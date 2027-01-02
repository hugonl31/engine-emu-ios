#include "game.hpp"
// function 13774
Value w129(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9490 = c.fn->held_()[0];   
(void)({ const Value t1565 = P15_9490; ({ const Value t1566[] = {({ const Value t1567[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx3_445, undefined, t1567, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t1565, NM(116), SITE(722), t1566, uint32_t(2)); }); });
return undefined;
}
// function 19934
Value w218(const Call& c) { (void)c;     Value h4_10218 = c[0]; Value v_10219 = c[1]; 
return Value((less(v_10219, Value(35.0), 1) || (std::fabs(num(h4_10218)) > (less(v_10219, Value(14.0), 1) ? 50.0 : 95.0))));
}
// function 20226
Value w225(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_10270 = c.fn->held_()[0]; const Value d_10269 = c.fn->held_()[1]; const Value tubes2_10272 = c.fn->held_()[2]; const Value tips_10271 = c.fn->held_()[3];  Value t_10282 = c[0]; Value n3_10283 = c[1]; 
if (truthy(({ Value t3095; t3095 = ({ const Value t3096 = get(out10_10270, NM(312), SITE(1491)); if (t3096.none()) goto L3094; ({ const Value t3097[] = {n3_10283}; invoke(t3096, NM(84), SITE(1492), t3097, uint32_t(1)); }); }); L3094: t3095; }))) {
return undefined;
}
Value l_10284 = ({ const Value t3098[] = {t_10282}; call(G.nums_674, undefined, t3098, uint32_t(1)); });
if (truthy(({ const Value t3099 = regex(TX(229), ""); ({ const Value t3100[] = {t_10282}; invoke(t3099, NM(72), SITE(1493), t3100, uint32_t(1)); }); }))) {
{
const Value t3107 = listOf(({ const Value t3105 = ({ const Value t3103 = ({ const Value t3101 = t_10282; ({ const Value t3102[] = {Value(2.0)}; invoke(t3101, NM(74), SITE(1494), t3102, uint32_t(1)); }); }); ({ const Value t3104[] = {TX(1)}; invoke(t3103, NM(20), SITE(1495), t3104, uint32_t(1)); }); }); ({ const Value t3106[] = {global(NM(305), SITE(1496))}; invoke(t3105, NM(16), SITE(1497), t3106, uint32_t(1)); }); })); Value x_10302 = element(t3107, 0.0); Value y_10303 = element(t3107, 1.0); Value w_10304 = element(t3107, 2.0); Value h4_10305 = element(t3107, 3.0);
(void)(l_10284 = listed({listed({Value((num(x_10302) - (num(w_10304) / 2.0))), Value((num(y_10303) - (num(h4_10305) / 2.0)))}), listed({add(x_10302, Value((num(w_10304) / 2.0))), Value((num(y_10303) - (num(h4_10305) / 2.0)))}), listed({add(x_10302, Value((num(w_10304) / 2.0))), add(y_10303, Value((num(h4_10305) / 2.0)))}), listed({Value((num(x_10302) - (num(w_10304) / 2.0))), add(y_10303, Value((num(h4_10305) / 2.0)))})}));
}
}
if (less(lengthOf(l_10284, SITE(1498)), Value(3.0), 0)) {
return undefined;
}
Value X_10285 = ({ const Value t3108 = l_10284; ({ const Value t3109[] = {Value(function(w226, "", 1, {}, 2))}; invoke(t3108, NM(16), SITE(1499), t3109, uint32_t(1)); }); }); Value Y_10286 = ({ const Value t3110 = l_10284; ({ const Value t3111[] = {Value(function(w227, "", 1, {}, 2))}; invoke(t3110, NM(16), SITE(1500), t3111, uint32_t(1)); }); }); double x02_10287 = num(({ const Value t3112 = global(NM(14), SITE(1501)); ({ Arr* t3113 = array(1); spread(t3113, X_10285); const Value t3113r = invoke(t3112, NM(134), SITE(1502), t3113->a, uint32_t(t3113->n)); keep(t3113); t3113r; }); })); double x12_10288 = num(({ const Value t3114 = global(NM(14), SITE(1503)); ({ Arr* t3115 = array(1); spread(t3115, X_10285); const Value t3115r = invoke(t3114, NM(130), SITE(1504), t3115->a, uint32_t(t3115->n)); keep(t3115); t3115r; }); })); double y02_10289 = num(({ const Value t3116 = global(NM(14), SITE(1505)); ({ Arr* t3117 = array(1); spread(t3117, Y_10286); const Value t3117r = invoke(t3116, NM(134), SITE(1506), t3117->a, uint32_t(t3117->n)); keep(t3117); t3117r; }); })); double y12_10290 = num(({ const Value t3118 = global(NM(14), SITE(1507)); ({ Arr* t3119 = array(1); spread(t3119, Y_10286); const Value t3119r = invoke(t3118, NM(130), SITE(1508), t3119->a, uint32_t(t3119->n)); keep(t3119); t3119r; }); }));
if ((((((x12_10288 - x02_10287) > 60.0) || ((y12_10290 - y02_10289) > 13.0)) || (y12_10290 > 45.0)) || !truthy(({ const Value t3120 = get(d_10269, NM(313), SITE(1509)); ({ const Value t3121[] = {Value(function(w228, "", 1, {Value(x02_10287), Value(x12_10288), Value(y02_10289), Value(y12_10290)}, 2))}; invoke(t3120, NM(73), SITE(1510), t3121, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t3124 = ({ const Value t3123 = out10_10270; Value t3122 = get(t3123, NM(312), SITE(1511)); if (!truthy(t3122)) { t3122 = construct(global(NM(306), SITE(1513)), nullptr, uint32_t(0)); set(t3123, NM(312), t3122, SITE(1512)); } t3122; }); ({ const Value t3125[] = {n3_10283}; invoke(t3124, NM(307), SITE(1514), t3125, uint32_t(1)); }); });
double mx_10291 = ({ Value t3128 = ({ const Value t3126 = X_10285; ({ const Value t3127[] = {Value(function(w229, "", 2, {}, 2))}; invoke(t3126, NM(132), SITE(1515), t3127, uint32_t(1)); }); }); (num(t3128) / num(lengthOf(l_10284, SITE(1516)))); }); double my_10292 = ({ Value t3131 = ({ const Value t3129 = Y_10286; ({ const Value t3130[] = {Value(function(w230, "", 2, {}, 2))}; invoke(t3129, NM(132), SITE(1517), t3130, uint32_t(1)); }); }); (num(t3131) / num(lengthOf(l_10284, SITE(1518)))); });
double sx_10293 = 0.0; double sy_10294 = 0.0;
for (Walk t3132(l_10284); t3132.next();) { const Value t3133 = listOf(t3132.now()); Value x_10314 = element(t3133, 0.0); Value y_10315 = element(t3133, 1.0);
{
(void)(sx_10293 = ({ double t3134 = sx_10293; (t3134 + Jpow((num(x_10314) - mx_10291), 2.0)); }));
(void)(sy_10294 = ({ double t3136 = sy_10294; (t3136 + ({ double t3135 = (num(x_10314) - mx_10291); (t3135 * (num(y_10315) - my_10292)); })); }));
}
}
double lean6_10295 = Jmax((-0.7), Jmin(0.7, (truthy(sx_10293) ? ({ double t3137 = sy_10294; (t3137 / sx_10293); }) : 0.0))); double k_10296 = (1.0 / Jhypot(1.0, lean6_10295)); double nx_10297 = ((-lean6_10295) * k_10296); double ny_10298 = k_10296;
double lo_10299 = 1000000000.0; double hi_10300 = (-1000000000.0);
for (Walk t3138(l_10284); t3138.next();) { const Value t3139 = listOf(t3138.now()); Value x_10316 = element(t3139, 0.0); Value y_10317 = element(t3139, 1.0);
{
double v_10318 = ({ double t3140 = ((num(x_10316) - mx_10291) * nx_10297); (t3140 + ((num(y_10317) - my_10292) * ny_10298)); });
(void)(lo_10299 = Jmin(lo_10299, v_10318));
(void)(hi_10300 = Jmax(hi_10300, v_10318));
}
}
double yc_10301 = (my_10292 + ((x12_10288 - mx_10291) * lean6_10295));
(void)({ const Value t3141 = tubes2_10272; ({ const Value t3142[] = {made(SHAPE(27), {Value(Jmax(1.3, (({ double t3143 = hi_10300; (t3143 - lo_10299); }) * 0.36))), TX(178), ({ const Value t3144 = Value(function(w231, "", 1, {Value(x12_10288), Value(yc_10301)}, 2)); ({ const Value t3145[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_10288))))}; call(t3144, undefined, t3145, uint32_t(1)); }); })})}; invoke(t3141, NM(2), SITE(1519), t3142, uint32_t(1)); }); });
(void)({ const Value t3146 = tips_10271; ({ const Value t3147[] = {made(SHAPE(29), {t_10282, Value(mx_10291), Value(my_10292), Value(nx_10297), Value(ny_10298), Value(lo_10299), Value(hi_10300), Value(x02_10287), Value(x12_10288)})}; invoke(t3146, NM(2), SITE(1520), t3147, uint32_t(1)); }); });
return undefined;
}
// f3 23626
Value f263(Value x_10588, Value y_10589, double c2_10585, double d_10586) { 
return listed({Value(({ double t3685 = (num(x_10588) * c2_10585); (t3685 - (num(y_10589) * d_10586)); })), Value(({ double t3686 = (num(x_10588) * d_10586); (t3686 + (num(y_10589) * c2_10585)); }))});
}
// put7 24068
Value f304(Value q2_10852, Value f3_10853, Value w_10854, Value al_10855, Value base11_10805, Value ctx_10777, Value P15_10794, Value grey2_10816, Value edge8_10810, Value ink2_10796, double u_10803) { Globals& G = *now_; 
if (!truthy(q2_10852)) {
return undefined;
}
if (truthy(f3_10853)) {
{
(void)({ const Value t4324 = base11_10805; set(ctx_10777, NM(30), t4324, SITE(2410)); t4324; });
(void)({ const Value t4325 = f3_10853; set(ctx_10777, NM(27), t4325, SITE(2411)); t4325; });
(void)({ const Value t4326 = ctx_10777; ({ const Value t4327[] = {q2_10852}; invoke(t4326, NM(204), SITE(2412), t4327, uint32_t(1)); }); });
}
}
if (truthy(w_10854)) {
{
(void)f303(w_10854, al_10855, u_10803, ctx_10777, base11_10805);
(void)({ const Value t4328 = (truthy(P15_10794) ? (((equal(q2_10852, G.hat_696) || equal(q2_10852, G.visor_697)) || equal(q2_10852, G.peak_698)) ? grey2_10816 : edge8_10810) : ink2_10796); set(ctx_10777, NM(289), t4328, SITE(2413)); t4328; });
(void)({ const Value t4329 = ctx_10777; ({ const Value t4330[] = {q2_10852}; invoke(t4329, NM(291), SITE(2414), t4330, uint32_t(1)); }); });
}
}
return undefined;
}
// clip 37312
Value w373(const Call& c) { (void)c;   const Value q2_11270 = c.fn->held_()[0]; const Value near14_11272 = c.fn->held_()[1]; const double s2_11271 = num(c.fn->held_()[2]); const Value far8_11273 = c.fn->held_()[3];  Value c2_11285 = c[0]; Value kind3_11286 = c[1]; 
if (!truthy(get(q2_11270, NM(137), SITE(3486)))) {
(void)({ const Value t5791 = c2_11285; ({ const Value t5792[] = {f369(kind3_11286, near14_11272, s2_11271, far8_11273)}; invoke(t5791, NM(121), SITE(3487), t5792, uint32_t(1)); }); });
}
return undefined;
}
// dimBox 38159
Value w433(const Call& c) { (void)c;   Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11591 = c[0]; Value b_11592 = c[1]; Value w_11593 = c[2]; Value h4_11594 = c[3]; Value t6173 = c[4]; if (t6173.undef()) t6173 = Value(0.2); Value q2_11595 = t6173; 
(void)({ const Value t6174 = P15_11546->v; ({ const Value t6175[] = {listed({listed({a2_11591, b_11592}), listed({add(a2_11591, w_11593), b_11592}), listed({add(a2_11591, w_11593), add(b_11592, h4_11594)}), listed({a2_11591, add(b_11592, h4_11594)})}), q2_11595}; invoke(t6174, NM(215), SITE(3727), t6175, uint32_t(2)); }); });
return undefined;
}
// function 39867
Value w504(const Call& c) { (void)c;   const Value d_12277 = c.fn->held_()[0];  Value v_12301 = c[0]; 
return Value((num(v_12301) * (truthy(d_12277) ? 0.8 : 0.98)));
}
// church 41841
Value f542(Value K2_12581, Value x_12582, Value y_12583, Value m3_12584, Value o_12585) { Globals& G = *now_; 
const Value t8213 = K2_12581; needObject(t8213); Value c2_12586 = get(t8213, NM(186), SITE(5025)); Value css12_12587 = get(t8213, NM(479), SITE(5026)); Value mixc18_12588 = get(t8213, NM(480), SITE(5027)); Value L5_12589 = get(t8213, NM(207), SITE(5028)); Value mat5_12591 = ({ const Value t8215 = get(o_12585, NM(484), SITE(5029)); truthy(t8215) ? t8215 : ({ const Value t8214[] = {K2_12581}; call(G.near2_1288, undefined, t8214, uint32_t(1)); }); }); Value fl_12592 = ({ const Value t8216 = L5_12589; ({ const Value t8217[] = {f543(12.0, o_12585)}; invoke(t8216, NM(503), SITE(5030), t8217, uint32_t(1)); }); }); Value wall6_12593 = ({ const Value t8218[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_12591, undefined, t8218, uint32_t(1)); }); double top3_12594 = (15.0 + (5.0 * num(f543(1.0, o_12585)))); double w_12595 = 4.4; Value onion2_12596 = ({ const Value t8219 = get(o_12585, NM(609), SITE(5031)); !t8219.none() ? t8219 : Value(less(f543(2.0, o_12585), Value(0.5), 0)); }); Value cap5_12597 = ({ const Value t8220[] = {(truthy(onion2_12596) ? (less(f543(3.0, o_12585), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_12591, undefined, t8220, uint32_t(1)); }); Value ink2_12600 = ({ const Value t8221 = get(o_12585, NM(190), SITE(5032)); truthy(t8221) ? t8221 : get(K2_12581, NM(190), SITE(5033)); }); bool snow2_12601 = less(get(K2_12581, NM(559), SITE(5034)), Value(0.3), 1);
(void)({ const Value t8222 = ink2_12600; set(c2_12586, NM(289), t8222, SITE(5035)); t8222; });
(void)({ const double t8223 = (less(m3_12584, Value(2.5), 1) ? 1.0 : 0.7); set(c2_12586, NM(290), Value(t8223), SITE(5036)); t8223; });

(void)({ const Value t8224 = c2_12586; invoke(t8224, NM(119), SITE(5037), nullptr, uint32_t(0)); });
(void)({ const Value t8225 = c2_12586; ({ const Value t8226[] = {f544((w_12595 - 0.3), x_12582, m3_12584), Value(f545(6.4, y_12583, m3_12584)), Value((15.0 * num(m3_12584))), Value((6.8 * num(m3_12584)))}; invoke(t8225, NM(120), SITE(5038), t8226, uint32_t(4)); }); });
(void)f546(wall6_12593, c2_12586, wall6_12593, fl_12592, css12_12587);
(void)({ const Value t8227 = c2_12586; invoke(t8227, NM(119), SITE(5039), nullptr, uint32_t(0)); });
(void)({ const Value t8228 = c2_12586; ({ const Value t8229[] = {f544((w_12595 - 0.4), x_12582, m3_12584), Value(f545(6.2, y_12583, m3_12584))}; invoke(t8228, NM(326), SITE(5040), t8229, uint32_t(2)); }); });
(void)({ const Value t8230 = c2_12586; ({ const Value t8231[] = {f544(w_12595, x_12582, m3_12584), Value(f545(11.4, y_12583, m3_12584))}; invoke(t8230, NM(276), SITE(5041), t8231, uint32_t(2)); }); });
(void)({ const Value t8232 = c2_12586; ({ const Value t8233[] = {f544((w_12595 + 13.0), x_12582, m3_12584), Value(f545(11.4, y_12583, m3_12584))}; invoke(t8232, NM(276), SITE(5042), t8233, uint32_t(2)); }); });
(void)({ const Value t8234 = c2_12586; ({ const Value t8235[] = {f544((w_12595 + 15.4), x_12582, m3_12584), Value(f545(6.2, y_12583, m3_12584))}; invoke(t8234, NM(276), SITE(5043), t8235, uint32_t(2)); }); });
(void)f546((snow2_12601 ? ({ const Value t8236[] = {({ const Value t8237[] = {get(L5_12589, NM(104), SITE(5044)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L5_12589, NM(502), SITE(5045))))))}; call(mixc18_12588, undefined, t8237, uint32_t(3)); })}; call(css12_12587, undefined, t8236, uint32_t(1)); }) : ({ const Value t8238[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_12591, undefined, t8238, uint32_t(1)); })), c2_12586, wall6_12593, fl_12592, css12_12587);
if (less(m3_12584, Value(0.8), 1)) {
{
(void)({ const Value t8246 = ({ const Value t8239[] = {({ const Value t8240[] = {({ const Value t8241[] = {({ const Value t8242 = L5_12589; ({ const Value t8243[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t8242, NM(193), SITE(5046), t8243, uint32_t(1)); }); }), get(L5_12589, NM(104), SITE(5047)), Value(0.3)}; call(mixc18_12588, undefined, t8241, uint32_t(3)); }), G.WARM6_1283, Value((0.7 * num(({ const Value t8244 = L5_12589; ({ const Value t8245[] = {f543(13.0, o_12585), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t8244, NM(220), SITE(5048), t8245, uint32_t(4)); }); }))))}; call(mixc18_12588, undefined, t8240, uint32_t(3)); })}; call(css12_12587, undefined, t8239, uint32_t(1)); }); set(c2_12586, NM(27), t8246, SITE(5049)); t8246; });
{ double e_12608 = 0.0;
for (; (e_12608 < 4.0); (e_12608 = (e_12608 + 1.0))) {
{
(void)({ const Value t8248 = c2_12586; invoke(t8248, NM(119), SITE(5050), nullptr, uint32_t(0)); });
(void)({ const Value t8249 = c2_12586; ({ const Value t8250[] = {f544(((w_12595 + 2.0) + (e_12608 * 3.2)), x_12582, m3_12584), Value(f545(4.0, y_12583, m3_12584)), Value((0.9 * num(m3_12584))), Value((2.4 * num(m3_12584)))}; invoke(t8249, NM(120), SITE(5051), t8250, uint32_t(4)); }); });
(void)({ const Value t8251 = c2_12586; ({ const Value t8252[] = {f544(((w_12595 + 2.45) + (e_12608 * 3.2)), x_12582, m3_12584), Value(f545(4.0, y_12583, m3_12584)), Value((0.45 * num(m3_12584))), Value(M_PI), Value(0.0)}; invoke(t8251, NM(275), SITE(5052), t8252, uint32_t(5)); }); });
(void)({ const Value t8253 = c2_12586; invoke(t8253, NM(204), SITE(5053), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t8254 = c2_12586; invoke(t8254, NM(119), SITE(5054), nullptr, uint32_t(0)); });
(void)({ const Value t8255 = c2_12586; ({ const Value t8256[] = {f544(0.0, x_12582, m3_12584), Value(f545(top3_12594, y_12583, m3_12584)), Value((w_12595 * num(m3_12584))), Value(((top3_12594 + 0.4) * num(m3_12584)))}; invoke(t8255, NM(120), SITE(5055), t8256, uint32_t(4)); }); });
(void)f546(wall6_12593, c2_12586, wall6_12593, fl_12592, css12_12587);
(void)({ const Value t8257 = c2_12586; invoke(t8257, NM(119), SITE(5056), nullptr, uint32_t(0)); });
if (truthy(onion2_12596)) {
{
(void)({ const Value t8258 = c2_12586; ({ const Value t8259[] = {f544((-0.4), x_12582, m3_12584), Value(f545(top3_12594, y_12583, m3_12584))}; invoke(t8258, NM(326), SITE(5057), t8259, uint32_t(2)); }); });
(void)({ const Value t8260 = c2_12586; ({ const Value t8261[] = {f544((w_12595 + 0.4), x_12582, m3_12584), Value(f545(top3_12594, y_12583, m3_12584))}; invoke(t8260, NM(276), SITE(5058), t8261, uint32_t(2)); }); });
(void)({ const Value t8262 = c2_12586; ({ const Value t8263[] = {f544((w_12595 - 0.3), x_12582, m3_12584), Value(f545((top3_12594 + 0.8), y_12583, m3_12584))}; invoke(t8262, NM(276), SITE(5059), t8263, uint32_t(2)); }); });
(void)({ const Value t8264 = c2_12586; ({ const Value t8265[] = {f544((w_12595 + 1.2), x_12582, m3_12584), Value(f545((top3_12594 + 2.6), y_12583, m3_12584)), f544((w_12595 - 0.2), x_12582, m3_12584), Value(f545((top3_12594 + 4.0), y_12583, m3_12584)), f544(((w_12595 / 2.0) + 0.45), x_12582, m3_12584), Value(f545((top3_12594 + 4.9), y_12583, m3_12584))}; invoke(t8264, NM(338), SITE(5060), t8265, uint32_t(6)); }); });
(void)({ const Value t8266 = c2_12586; ({ const Value t8267[] = {f544(((w_12595 / 2.0) + 0.5), x_12582, m3_12584), Value(f545((top3_12594 + 6.0), y_12583, m3_12584))}; invoke(t8266, NM(276), SITE(5061), t8267, uint32_t(2)); }); });
(void)({ const Value t8268 = c2_12586; ({ const Value t8269[] = {f544(((w_12595 / 2.0) + 1.0), x_12582, m3_12584), Value(f545((top3_12594 + 6.8), y_12583, m3_12584)), f544(((w_12595 / 2.0) + 0.3), x_12582, m3_12584), Value(f545((top3_12594 + 7.4), y_12583, m3_12584)), f544((w_12595 / 2.0), x_12582, m3_12584), Value(f545((top3_12594 + 9.2), y_12583, m3_12584))}; invoke(t8268, NM(338), SITE(5062), t8269, uint32_t(6)); }); });
(void)({ const Value t8270 = c2_12586; ({ const Value t8271[] = {f544(((w_12595 / 2.0) - 0.3), x_12582, m3_12584), Value(f545((top3_12594 + 7.4), y_12583, m3_12584)), f544(((w_12595 / 2.0) - 1.0), x_12582, m3_12584), Value(f545((top3_12594 + 6.8), y_12583, m3_12584)), f544(((w_12595 / 2.0) - 0.5), x_12582, m3_12584), Value(f545((top3_12594 + 6.0), y_12583, m3_12584))}; invoke(t8270, NM(338), SITE(5063), t8271, uint32_t(6)); }); });
(void)({ const Value t8272 = c2_12586; ({ const Value t8273[] = {f544(((w_12595 / 2.0) - 0.45), x_12582, m3_12584), Value(f545((top3_12594 + 4.9), y_12583, m3_12584))}; invoke(t8272, NM(276), SITE(5064), t8273, uint32_t(2)); }); });
(void)({ const Value t8274 = c2_12586; ({ const Value t8275[] = {f544(0.2, x_12582, m3_12584), Value(f545((top3_12594 + 4.0), y_12583, m3_12584)), f544((-1.2), x_12582, m3_12584), Value(f545((top3_12594 + 2.6), y_12583, m3_12584)), f544(0.3, x_12582, m3_12584), Value(f545((top3_12594 + 0.8), y_12583, m3_12584))}; invoke(t8274, NM(338), SITE(5065), t8275, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t8276 = c2_12586; ({ const Value t8277[] = {f544((-0.5), x_12582, m3_12584), Value(f545(top3_12594, y_12583, m3_12584))}; invoke(t8276, NM(326), SITE(5066), t8277, uint32_t(2)); }); });
(void)({ const Value t8278 = c2_12586; ({ const Value t8279[] = {f544((w_12595 / 2.0), x_12582, m3_12584), Value(f545(((top3_12594 + 12.0) + (5.0 * num(f543(4.0, o_12585)))), y_12583, m3_12584))}; invoke(t8278, NM(276), SITE(5067), t8279, uint32_t(2)); }); });
(void)({ const Value t8280 = c2_12586; ({ const Value t8281[] = {f544((w_12595 + 0.5), x_12582, m3_12584), Value(f545(top3_12594, y_12583, m3_12584))}; invoke(t8280, NM(276), SITE(5068), t8281, uint32_t(2)); }); });
}
}
(void)f546(cap5_12597, c2_12586, wall6_12593, fl_12592, css12_12587);
double tip2_12603 = (truthy(onion2_12596) ? (top3_12594 + 9.2) : ((top3_12594 + 12.0) + (5.0 * num(f543(4.0, o_12585)))));
(void)({ const Value t8282 = c2_12586; invoke(t8282, NM(119), SITE(5069), nullptr, uint32_t(0)); });
(void)({ const Value t8283 = c2_12586; ({ const Value t8284[] = {f544((w_12595 / 2.0), x_12582, m3_12584), Value(f545(tip2_12603, y_12583, m3_12584))}; invoke(t8283, NM(326), SITE(5070), t8284, uint32_t(2)); }); });
(void)({ const Value t8285 = c2_12586; ({ const Value t8286[] = {f544((w_12595 / 2.0), x_12582, m3_12584), Value(f545((tip2_12603 + 1.7), y_12583, m3_12584))}; invoke(t8285, NM(276), SITE(5071), t8286, uint32_t(2)); }); });
if (less(m3_12584, Value(1.2), 1)) {
{
(void)({ const Value t8287 = c2_12586; ({ const Value t8288[] = {f544(((w_12595 / 2.0) - 0.5), x_12582, m3_12584), Value(f545((tip2_12603 + 1.1), y_12583, m3_12584))}; invoke(t8287, NM(326), SITE(5072), t8288, uint32_t(2)); }); });
(void)({ const Value t8289 = c2_12586; ({ const Value t8290[] = {f544(((w_12595 / 2.0) + 0.5), x_12582, m3_12584), Value(f545((tip2_12603 + 1.1), y_12583, m3_12584))}; invoke(t8289, NM(276), SITE(5073), t8290, uint32_t(2)); }); });
}
}
(void)({ const Value t8291 = c2_12586; invoke(t8291, NM(291), SITE(5074), nullptr, uint32_t(0)); });
if (less(m3_12584, Value(1.0), 1)) {
{
(void)({ const Value t8292 = c2_12586; invoke(t8292, NM(119), SITE(5075), nullptr, uint32_t(0)); });
(void)({ const Value t8293 = c2_12586; ({ const Value t8294[] = {f544((w_12595 / 2.0), x_12582, m3_12584), Value(f545((top3_12594 - 2.0), y_12583, m3_12584)), Value((1.1 * num(m3_12584))), Value(0.0), Value(G.TAU11_1281)}; invoke(t8293, NM(275), SITE(5076), t8294, uint32_t(5)); }); });
(void)({ const Value t8296 = ({ const Value t8295[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_12591, undefined, t8295, uint32_t(1)); }); set(c2_12586, NM(27), t8296, SITE(5077)); t8296; });
(void)({ const Value t8297 = c2_12586; invoke(t8297, NM(204), SITE(5078), nullptr, uint32_t(0)); });
(void)({ const double t8298 = 0.7; set(c2_12586, NM(290), Value(t8298), SITE(5079)); t8298; });
(void)({ const Value t8299 = c2_12586; invoke(t8299, NM(291), SITE(5080), nullptr, uint32_t(0)); });
double t_12609 = ({ double t8300 = (num(get(get(K2_12581, NM(268), SITE(5081)), NM(174), SITE(5082))) / 12.0); (t8300 * G.TAU11_1281); }); double u_12610 = ({ Value t8301 = get(get(K2_12581, NM(268), SITE(5083)), NM(174), SITE(5084)); (num(t8301) * G.TAU11_1281); });
(void)({ const Value t8302 = c2_12586; invoke(t8302, NM(119), SITE(5085), nullptr, uint32_t(0)); });
(void)({ const Value t8303 = c2_12586; ({ const Value t8304[] = {f544((w_12595 / 2.0), x_12582, m3_12584), Value(f545((top3_12594 - 2.0), y_12583, m3_12584))}; invoke(t8303, NM(326), SITE(5086), t8304, uint32_t(2)); }); });
(void)({ const Value t8305 = c2_12586; ({ const Value t8306[] = {({ Value t8307 = f544((w_12595 / 2.0), x_12582, m3_12584); add(t8307, Value(((std::sin(t_12609) * 0.6) * num(m3_12584)))); }), Value(({ double t8308 = f545((top3_12594 - 2.0), y_12583, m3_12584); (t8308 - ((std::cos(t_12609) * 0.6) * num(m3_12584))); }))}; invoke(t8305, NM(276), SITE(5087), t8306, uint32_t(2)); }); });
(void)({ const Value t8309 = c2_12586; ({ const Value t8310[] = {f544((w_12595 / 2.0), x_12582, m3_12584), Value(f545((top3_12594 - 2.0), y_12583, m3_12584))}; invoke(t8309, NM(326), SITE(5088), t8310, uint32_t(2)); }); });
(void)({ const Value t8311 = c2_12586; ({ const Value t8312[] = {({ Value t8313 = f544((w_12595 / 2.0), x_12582, m3_12584); add(t8313, Value(((std::sin(u_12610) * 0.9) * num(m3_12584)))); }), Value(({ double t8314 = f545((top3_12594 - 2.0), y_12583, m3_12584); (t8314 - ((std::cos(u_12610) * 0.9) * num(m3_12584))); }))}; invoke(t8311, NM(276), SITE(5089), t8312, uint32_t(2)); }); });
(void)({ const Value t8315 = TX(536); set(c2_12586, NM(289), t8315, SITE(5090)); t8315; });
(void)({ const Value t8316 = c2_12586; invoke(t8316, NM(291), SITE(5091), nullptr, uint32_t(0)); });
(void)({ const Value t8317 = ink2_12600; set(c2_12586, NM(289), t8317, SITE(5092)); t8317; });
(void)({ const Value t8322 = ({ const Value t8318[] = {({ const Value t8319[] = {({ const Value t8320 = L5_12589; ({ const Value t8321[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t8320, NM(193), SITE(5093), t8321, uint32_t(1)); }); }), get(L5_12589, NM(104), SITE(5094)), Value(0.3)}; call(mixc18_12588, undefined, t8319, uint32_t(3)); })}; call(css12_12587, undefined, t8318, uint32_t(1)); }); set(c2_12586, NM(27), t8322, SITE(5095)); t8322; });
(void)({ const Value t8323 = c2_12586; ({ const Value t8324[] = {f544(((w_12595 / 2.0) - 0.5), x_12582, m3_12584), Value(f545((top3_12594 - 4.0), y_12583, m3_12584)), m3_12584, Value((1.7 * num(m3_12584)))}; invoke(t8323, NM(46), SITE(5096), t8324, uint32_t(4)); }); });
(void)({ const Value t8325 = c2_12586; invoke(t8325, NM(119), SITE(5097), nullptr, uint32_t(0)); });
(void)({ const Value t8326 = c2_12586; ({ const Value t8327[] = {f544(((w_12595 / 2.0) - 0.7), x_12582, m3_12584), Value(f545(2.0, y_12583, m3_12584)), Value((1.4 * num(m3_12584))), Value((2.4 * num(m3_12584)))}; invoke(t8326, NM(120), SITE(5098), t8327, uint32_t(4)); }); });
(void)({ const Value t8328 = c2_12586; ({ const Value t8329[] = {f544((w_12595 / 2.0), x_12582, m3_12584), Value(f545(2.0, y_12583, m3_12584)), Value((0.7 * num(m3_12584))), Value(M_PI), Value(0.0)}; invoke(t8328, NM(275), SITE(5099), t8329, uint32_t(5)); }); });
(void)({ const Value t8331 = ({ const Value t8330[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_12591, undefined, t8330, uint32_t(1)); }); set(c2_12586, NM(27), t8331, SITE(5100)); t8331; });
(void)({ const Value t8332 = c2_12586; invoke(t8332, NM(204), SITE(5101), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 47945
Value w670(const Call& c) { (void)c;   const Value high4_13252 = c.fn->held_()[0]; const double y_13482 = num(c.fn->held_()[1]); const Value humps_13250 = c.fn->held_()[2]; const double m3_13241 = num(c.fn->held_()[3]); const Value X_13239 = c.fn->held_()[4]; const Value E2_13247 = c.fn->held_()[5]; const Value H7_13245 = c.fn->held_()[6]; const Value G23_13246 = c.fn->held_()[7];  Value u_13484 = c[0]; 
return Value(std::fabs(num(element(f637(add(Value(y_13482), u_13484), humps_13250, m3_13241, X_13239, E2_13247, H7_13245, G23_13246), 1.0))));
}
// function 47981
Value w675(const Call& c) { (void)c;   const Value out10_13228 = c.fn->held_()[0]; const Value L5_13225 = c.fn->held_()[1]; const Value zones_13281 = c.fn->held_()[2];  Value q2_13501 = c[0]; Value i_13502 = c[1]; 
if ((equal(get(q2_13501, NM(91), SITE(6221)), TX(613)) || equal(get(q2_13501, NM(91), SITE(6222)), TX(42)))) {
(void)({ Value t10192 = get(q2_13501, NM(7), SITE(6223)); f674(t10192, ({ const Value t10191 = ({ Value t10188; t10188 = ({ const Value t10190 = ({ Value t10189 = get(out10_13228, NM(703), SITE(6224)); element(t10189, add(i_13502, Value(1.0))); }); if (t10190.none()) goto L10187; get(t10190, NM(7), SITE(6225)); }); L10187: t10188; }); !t10191.none() ? t10191 : L5_13225; }), 80.0, zones_13281); });
}
return undefined;
}
// put7 48105
Value f746(Value s2_13721, Value p_13722, Value q2_13723, Value r4_13718) { Globals& G = *now_; 
Value A3_13724 = element(G.SHAPES_292, p_13722); Value B14_13725 = element(G.SHAPES_292, q2_13723);
if (({ Value t10499 = get(A3_13724, NM(126), SITE(6507)); !equal(t10499, get(B14_13725, NM(126), SITE(6508))); })) {
(void)({ const Value t10500 = r4_13718; ({ const Value t10501[] = {made(SHAPE(112), {Value((num(s2_13721) - num(({ const Value t10502[] = {p_13722, q2_13723}; call(G.taper_310, undefined, t10502, uint32_t(2)); })))), Value(1.0), get(A3_13724, NM(126), SITE(6509)), get(B14_13725, NM(126), SITE(6510))})}; invoke(t10500, NM(2), SITE(6511), t10501, uint32_t(1)); }); });
}
if (({ Value t10503 = get(A3_13724, NM(302), SITE(6512)); !equal(t10503, get(B14_13725, NM(302), SITE(6513))); })) {
(void)({ const Value t10504 = r4_13718; ({ const Value t10505[] = {made(SHAPE(112), {add(s2_13721, ({ const Value t10506[] = {p_13722, q2_13723}; call(G.taper_310, undefined, t10506, uint32_t(2)); })), Value((-1.0)), get(B14_13725, NM(302), SITE(6514)), get(A3_13724, NM(302), SITE(6515))})}; invoke(t10504, NM(2), SITE(6516), t10505, uint32_t(1)); }); });
}
return undefined;
}
// pressure 48152
double f760(Value h4_13767) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_13767)) / 288.15)), 5.25588));
}
// put7 49362
Value f830(double X2_14234, Value m4_14235, Value more8_14236, Value out10_14203, Value side8_14198, double n3_14214, double id_14213, Value w_14194, bool front7_14212, Value q2_14202) { 
double k2_14237 = f829(X2_14234, m4_14235, w_14194, side8_14198, front7_14212, q2_14202);
(void)({ const Value t11152 = out10_14203; ({ const Value t11153[] = {({ Obj* t11154 = object(8); t11154->put(NM(481), Value(X2_14234)); t11154->put(NM(271), side8_14198); t11154->put(NM(522), Value((30.0 + k2_14237))); t11154->put(NM(171), Value((num(side8_14198) * k2_14237))); t11154->put(NM(126), Value(n3_14214)); t11154->put(NM(532), Value(id_14213)); t11154->put(NM(370), Value(1.0)); copyInto(t11154, more8_14236); Value{t11154}; })}; invoke(t11152, NM(2), SITE(6965), t11153, uint32_t(1)); }); });
return undefined;
}
// driver 51840
Value f914(Value o_14947, Value k_14948, Value T6_14949, Value rnd5_14950) { Globals& G = *now_; 
Value c2_14951 = ({ const Value t12649 = ({ const Value t12648 = element(G.CAN_1716, k_14948); truthy(t12648) ? t12648 : ({ Value t12647 = G.CAN_1716; element(t12647, get(o_14947, NM(152), SITE(8199))); }); }); truthy(t12649) ? t12649 : get(G.CAN_1716, NM(849), SITE(8200)); }); Value heavy2_14952 = ({ const Value t12650 = G.HEAVY_1717; ({ const Value t12651[] = {k_14948}; invoke(t12650, NM(84), SITE(8201), t12651, uint32_t(1)); }); }); Value O2_14953 = (truthy(heavy2_14952) ? get(T6_14949, NM(850), SITE(8202)) : get(T6_14949, NM(159), SITE(8203))); double q2_14954 = Jmax((-2.2), num(({ const Value t12652[] = {rnd5_14950}; call(G.bell_1725, undefined, t12652, uint32_t(1)); })));
(void)({ const Value t12653 = element(c2_14951, 0.0); set(o_14947, NM(851), t12653, SITE(8204)); t12653; });
(void)({ const double t12654 = (num(element(c2_14951, 1.0)) / 3.6); set(o_14947, NM(13), Value(t12654), SITE(8205)); t12654; });
(void)({ const double t12660 = (num(({ const Value t12659 = ({ const Value t12658 = ({ Value t12656; t12656 = ({ const Value t12657 = get(T6_14949, NM(852), SITE(8206)); if (t12657.none()) goto L12655; element(t12657, k_14948); }); L12655: t12656; }); truthy(t12658) ? t12658 : element(G.CAP_1718, k_14948); }); truthy(t12659) ? t12659 : Value((num(element(c2_14951, 1.0)) * 0.97)); })) / 3.6); set(o_14947, NM(440), Value(t12660), SITE(8207)); t12660; });
(void)({ const Value t12661 = heavy2_14952; set(o_14947, NM(850), t12661, SITE(8208)); t12661; });
(void)({ const double t12664 = ({ Value t12663 = get(o_14947, NM(440), SITE(8209)); Jmin(num(t12663), (num(({ Value t12662 = element(c2_14951, 2.0); add(t12662, Value(((num(element(c2_14951, 3.0)) * ((q2_14954 > 0.0) ? 1.12 : 0.9)) * q2_14954))); })) / 3.6)); }); set(o_14947, NM(710), Value(t12664), SITE(8210)); t12664; });
if (truthy(({ const Value t12665 = get(T6_14949, NM(853), SITE(8211)); !truthy(t12665) ? t12665 : Value(!truthy(heavy2_14952)); }))) {
(void)({ const double t12668 = ({ Value t12667 = get(o_14947, NM(710), SITE(8212)); Jmax(num(t12667), ({ Value t12666 = get(o_14947, NM(440), SITE(8213)); Jmin(num(t12666), (num(get(T6_14949, NM(853), SITE(8214))) / 3.6)); })); }); set(o_14947, NM(710), Value(t12668), SITE(8215)); t12668; });
}
(void)({ const Value t12673 = ({ const Value t12669[] = {({ Value t12672 = element(O2_14953, 0.0); add(t12672, Value(({ Value t12671 = element(O2_14953, 1.0); (num(t12671) * num(({ const Value t12670[] = {rnd5_14950}; call(G.bell_1725, undefined, t12670, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_14953, 2.0)}; call(G.clamp4_264, undefined, t12669, uint32_t(3)); }); set(o_14947, NM(159), t12673, SITE(8216)); t12673; });
(void)({ const double t12675 = (truthy(heavy2_14952) ? 1.0 : ({ double t12674 = (1.1 + Jmin(1.2, (num(get(o_14947, NM(851), SITE(8217))) / 220.0))); (t12674 + (0.3 * num(call(rnd5_14950, undefined, nullptr, uint32_t(0))))); })); set(o_14947, NM(854), Value(t12675), SITE(8218)); t12675; });
(void)({ const double t12676 = (truthy(heavy2_14952) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_14950, undefined, nullptr, uint32_t(0)))))); set(o_14947, NM(855), Value(t12676), SITE(8219)); t12676; });
(void)({ const double t12677 = (truthy(heavy2_14952) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_14950, undefined, nullptr, uint32_t(0)))))); set(o_14947, NM(856), Value(t12677), SITE(8220)); t12677; });
(void)({ const double t12678 = (truthy(heavy2_14952) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_14950, undefined, nullptr, uint32_t(0)))))); set(o_14947, NM(359), Value(t12678), SITE(8221)); t12678; });
(void)({ const double t12679 = 4.6; set(o_14947, NM(271), Value(t12679), SITE(8222)); t12679; });
return o_14947;
}
// outline2 56863
Value f958(Value p_15405, double n3_15406) { if (missing(n3_15406)) n3_15406 = 22.0; 
Value out10_15407 = Value(array());
{ double i_15408 = 0.0;
for (; (i_15408 < n3_15406); (i_15408 = (i_15408 + 1.0))) {
{
double a2_15409 = ((i_15408 / n3_15406) * 6.283185); double c2_15410 = (std::cos(a2_15409) * num(get(p_15405, NM(4), SITE(8825)))); double s2_15411 = (std::sin(a2_15409) * num(get(p_15405, NM(85), SITE(8826))));
double lo_15412 = 0.0; double hi_15413 = 0.125;
{ double u_15414 = 1.0;
for (; (u_15414 > 0.0); (void)(u_15414 = (u_15414 - 0.125))) {
if (({ double t13560 = (c2_15410 * u_15414); double t13561 = (s2_15411 * u_15414); f956(p_15405, t13560, t13561, get(p_15405, NM(365), SITE(8827))); })) {
{
(void)(lo_15412 = u_15414);
(void)(hi_15413 = Jmin(1.0, (u_15414 + 0.125)));
break;
}
}
} }
{ double k_15415 = 0.0;
for (; (k_15415 < 3.0); (k_15415 = (k_15415 + 1.0))) {
{
double u_15416 = (({ double t13563 = lo_15412; (t13563 + hi_15413); }) / 2.0);
if (f956(p_15405, (c2_15410 * u_15416), (s2_15411 * u_15416), get(p_15405, NM(365), SITE(8828)))) {
(void)(lo_15412 = u_15416);
} else {
(void)(hi_15413 = u_15416);
}
}
} }
(void)({ const Value t13564 = out10_15407; ({ const Value t13565[] = {listed({Value((c2_15410 * lo_15412)), Value((s2_15411 * lo_15412))})}; invoke(t13564, NM(2), SITE(8829), t13565, uint32_t(1)); }); });
}
} }
return out10_15407;
}
// function 57734
Value w967(const Call& c) { (void)c;     Value q2_15493 = c[0]; 
return element(q2_15493, 3.0);
}
// st7 58986
Value f1098(Value l_15837, double w_15838, double w2_15839, bool near14_15690, double m3_15683, Box* c2_15674, bool close3_15691, Value q2_15680, Value rings4_15833) { Globals& G = *now_; if (missing(w2_15839)) w2_15839 = (w_15838 * 0.35); 
double n3_15840 = (near14_15690 ? 7.0 : 4.0); Value pts3_15842 = Value(array()); Value ws_15843 = Value(array());
{ double i_15846 = 0.0;
for (; (i_15846 <= n3_15840); (i_15846 = (i_15846 + 1.0))) {
{
(void)({ const Value t15281 = pts3_15842; ({ const Value t15282[] = {f1099((i_15846 / n3_15840), l_15837)}; invoke(t15281, NM(2), SITE(9727), t15282, uint32_t(1)); }); });
(void)({ const Value t15283 = ws_15843; ({ const Value t15284[] = {Value((num(({ const Value t15285[] = {({ const Value t15286[] = {Value(w_15838), Value(w2_15839), Value((i_15846 / n3_15840))}; call(G.mix3_265, undefined, t15286, uint32_t(3)); }), Value((0.9 / m3_15683))}; call(G.max5_1957, undefined, t15285, uint32_t(2)); })) / 2.0))}; invoke(t15283, NM(2), SITE(9728), t15284, uint32_t(1)); }); });
}
} }
(void)f1088(c2_15674->v, pts3_15842, ws_15843);
if ((((close3_15691 && !truthy(get(q2_15680, NM(1003), SITE(9729)))) && !equal(get(q2_15680, NM(1028), SITE(9730)), TX(941))) && !equal(get(q2_15680, NM(1028), SITE(9731)), TX(910)))) {
{ double i_15847 = 1.0;
for (; (i_15847 < 8.0); (i_15847 = (i_15847 + 1.0))) {
{
double t_15848 = (i_15847 / 9.0); Value p_15849 = f1099(t_15848, l_15837); double r4_15850 = (num(({ const Value t15288[] = {Value(w_15838), Value(w2_15839), Value(t_15848)}; call(G.mix3_265, undefined, t15288, uint32_t(3)); })) * 0.42);
(void)({ const Value t15289 = rings4_15833; ({ const Value t15290[] = {listed({Value((num(element(p_15849, 0.0)) - r4_15850)), Value((num(element(p_15849, 1.0)) - (r4_15850 * 0.4))), add(element(p_15849, 0.0), Value(r4_15850)), add(element(p_15849, 1.0), Value((r4_15850 * 0.4)))})}; invoke(t15289, NM(2), SITE(9732), t15290, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// face3 60841
Value f1158(Value c2_16334, Value K2_16335, Value q2_16336, Value skin4_16337, Value base11_16338) { Globals& G = *now_; 
double e_16339 = (truthy(get(q2_16336, NM(1022), SITE(11045))) ? 0.024 : 0.032);
(void)({ const Value t17414 = c2_16334; invoke(t17414, NM(119), SITE(11046), nullptr, uint32_t(0)); });
for (Walk t17415(listed({Value((-1.0)), Value(1.0)})); t17415.next();) { Value s2_16340 = t17415.now();
{
(void)({ const Value t17416 = c2_16334; ({ const Value t17417[] = {Value(((num(s2_16340) * (truthy(get(q2_16336, NM(1022), SITE(11047))) ? 0.078 : 0.082)) + e_16339)), Value(0.085)}; invoke(t17416, NM(326), SITE(11048), t17417, uint32_t(2)); }); });
(void)({ const Value t17418 = c2_16334; ({ const Value t17419[] = {Value((num(s2_16340) * (truthy(get(q2_16336, NM(1022), SITE(11049))) ? 0.078 : 0.082))), Value(0.085), Value((e_16339 * 0.8)), Value(e_16339), Value(0.0), Value(0.0), Value(G.TAU18_2005)}; invoke(t17418, NM(324), SITE(11050), t17419, uint32_t(7)); }); });
}
}
(void)({ const Value t17420 = K2_16335; invoke(t17420, NM(48), SITE(11051), nullptr, uint32_t(0)); });
(void)({ const Value t17421 = K2_16335; ({ const Value t17422[] = {(truthy(get(q2_16336, NM(1022), SITE(11052))) ? ({ const Value t17423[] = {base11_16338, TX(1040), Value(0.25)}; call(G.blend3_1968, undefined, t17423, uint32_t(3)); }) : ({ const Value t17424[] = {skin4_16337, base11_16338, Value(0.25)}; call(G.blend3_1968, undefined, t17424, uint32_t(3)); }))}; invoke(t17421, NM(204), SITE(11053), t17422, uint32_t(1)); }); });
if (truthy(get(q2_16336, NM(1022), SITE(11054)))) {
{
(void)({ const Value t17425 = c2_16334; invoke(t17425, NM(119), SITE(11055), nullptr, uint32_t(0)); });
double n3_16341 = 22.0;
{ double i_16342 = 0.0;
for (; (i_16342 <= n3_16341); (i_16342 = (i_16342 + 1.0))) {
{
double a2_16343 = ({ double t17427 = (i_16342 / n3_16341); (t17427 * G.TAU18_2005); }); double k_16344 = (truthy(double(i32(i_16342) & i32(1.0))) ? 1.1 : 0.97); double low9_16345 = (less(({ const Value t17428[] = {Value(a2_16343)}; call(G.sin6_2006, undefined, t17428, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t17429 = c2_16334; const Value t17430 = element(t17429, (truthy(i_16342) ? TX(257) : TX(258))); ({ const Value t17431[] = {Value(((num(({ const Value t17432[] = {Value(a2_16343)}; call(G.cos5_2007, undefined, t17432, uint32_t(1)); })) * 0.096) * k_16344)), Value((0.072 + (((num(({ const Value t17433[] = {Value(a2_16343)}; call(G.sin6_2006, undefined, t17433, uint32_t(1)); })) * 0.1) * k_16344) * low9_16345)))}; call(t17430, t17429, t17431, uint32_t(2)); }); });
}
} }
(void)({ const Value t17434 = c2_16334; invoke(t17434, NM(277), SITE(11056), nullptr, uint32_t(0)); });
(void)({ const Value t17435 = K2_16335; invoke(t17435, NM(48), SITE(11057), nullptr, uint32_t(0)); });
(void)({ const Value t17436 = K2_16335; ({ const Value t17437[] = {({ const Value t17438[] = {base11_16338, TX(1039), Value(0.2)}; call(G.blend3_1968, undefined, t17438, uint32_t(3)); })}; invoke(t17436, NM(204), SITE(11058), t17437, uint32_t(1)); }); });
}
}
(void)({ const Value t17439 = c2_16334; invoke(t17439, NM(119), SITE(11059), nullptr, uint32_t(0)); });
(void)({ const Value t17440 = c2_16334; ({ const Value t17441[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU18_2005)}; invoke(t17440, NM(324), SITE(11060), t17441, uint32_t(7)); }); });
if (!truthy(get(q2_16336, NM(1022), SITE(11061)))) {
(void)({ const Value t17442 = K2_16335; invoke(t17442, NM(48), SITE(11062), nullptr, uint32_t(0)); });
}
(void)({ const Value t17443 = K2_16335; ({ const Value t17444[] = {base11_16338}; invoke(t17443, NM(204), SITE(11063), t17444, uint32_t(1)); }); });
(void)({ const Value t17445 = c2_16334; invoke(t17445, NM(119), SITE(11064), nullptr, uint32_t(0)); });
(void)({ const Value t17446[] = {c2_16334, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace3_2015, undefined, t17446, uint32_t(2)); });
(void)({ const Value t17447 = K2_16335; ({ const Value t17448[] = {skin4_16337}; invoke(t17447, NM(204), SITE(11065), t17448, uint32_t(1)); }); });
(void)({ const Value t17449 = c2_16334; invoke(t17449, NM(119), SITE(11066), nullptr, uint32_t(0)); });
(void)({ const Value t17450 = c2_16334; ({ const Value t17451[] = {Value((-0.05)), Value(0.12)}; invoke(t17450, NM(326), SITE(11067), t17451, uint32_t(2)); }); });
(void)({ const Value t17452 = c2_16334; ({ const Value t17453[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t17452, NM(327), SITE(11068), t17453, uint32_t(4)); }); });
(void)({ const Value t17454 = c2_16334; ({ const Value t17455[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t17454, NM(327), SITE(11069), t17455, uint32_t(4)); }); });
(void)({ const Value t17456 = K2_16335; ({ const Value t17457[] = {({ const Value t17458[] = {base11_16338, TX(904), Value(0.5)}; call(G.blend3_1968, undefined, t17458, uint32_t(3)); }), Value(0.011)}; invoke(t17456, NM(451), SITE(11070), t17457, uint32_t(2)); }); });
for (Walk t17459(listed({Value((-1.0)), Value(1.0)})); t17459.next();) { Value s2_16346 = t17459.now();
(void)({ const Value t17460 = K2_16335; ({ const Value t17461[] = {Value((num(s2_16346) * 0.027)), Value(0.096), Value(0.0105), TX(1029)}; invoke(t17460, NM(287), SITE(11071), t17461, uint32_t(4)); }); });
}
if (truthy(get(K2_16335, NM(450), SITE(11072)))) {
{
(void)({ const Value t17462 = c2_16334; invoke(t17462, NM(119), SITE(11073), nullptr, uint32_t(0)); });
(void)({ const Value t17463 = c2_16334; ({ const Value t17464[] = {Value((-0.008)), Value(0.05)}; invoke(t17463, NM(326), SITE(11074), t17464, uint32_t(2)); }); });
(void)({ const Value t17465 = c2_16334; ({ const Value t17466[] = {Value((-0.004)), Value(0.044)}; invoke(t17465, NM(276), SITE(11075), t17466, uint32_t(2)); }); });
(void)({ const Value t17467 = c2_16334; ({ const Value t17468[] = {Value(0.008), Value(0.05)}; invoke(t17467, NM(326), SITE(11076), t17468, uint32_t(2)); }); });
(void)({ const Value t17469 = c2_16334; ({ const Value t17470[] = {Value(0.004), Value(0.044)}; invoke(t17469, NM(276), SITE(11077), t17470, uint32_t(2)); }); });
(void)({ const Value t17471 = K2_16335; ({ const Value t17472[] = {TX(1030), Value(0.006)}; invoke(t17471, NM(451), SITE(11078), t17472, uint32_t(2)); }); });
(void)({ const Value t17473 = c2_16334; invoke(t17473, NM(119), SITE(11079), nullptr, uint32_t(0)); });
(void)({ const Value t17474 = c2_16334; ({ const Value t17475[] = {Value((-0.024)), Value(0.024)}; invoke(t17474, NM(326), SITE(11080), t17475, uint32_t(2)); }); });
(void)({ const Value t17476 = c2_16334; ({ const Value t17477[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t17476, NM(327), SITE(11081), t17477, uint32_t(4)); }); });
(void)({ const Value t17478 = K2_16335; ({ const Value t17479[] = {TX(1031), Value(0.0055)}; invoke(t17478, NM(451), SITE(11082), t17479, uint32_t(2)); }); });
}
}
return undefined;
}
// hare 61083
Value f1166(Value c2_16416, Value x_16417, Value y_16418, Value m0_16419, Value o_16420) { Globals& G = *now_; 
Value K2_16421 = f1141(c2_16416, x_16417, y_16418, m0_16419, o_16420); const Value t17730 = K2_16421; needObject(t17730); Value id_16422 = get(t17730, NM(80), SITE(11204)); Value T6_16423 = get(t17730, NM(807), SITE(11205)); Value base11_16424 = get(t17730, NM(456), SITE(11206)); Value near14_16425 = get(t17730, NM(450), SITE(11207)); Value fine2_16426 = get(t17730, NM(285), SITE(11208)); Value close3_16427 = get(t17730, NM(1064), SITE(11209)); Value al_16428 = get(t17730, NM(265), SITE(11210)); Value eat_16429 = get(t17730, NM(1006), SITE(11211)); Value far8_16430 = get(t17730, NM(57), SITE(11212)); bool go4_16431 = ({ Value t17731 = get(o_16420, NM(784), SITE(11213)); !equal(t17731, ({ 0.0; undefined; })); }); double f3_16432 = (go4_16431 ? Jmod((Jmod(({ Value t17732 = get(o_16420, NM(784), SITE(11214)); (num(t17732) / G.TAU18_2005); }), 1.0) + 1.0), 1.0) : 0.0); double big4_16433 = (truthy(get(o_16420, NM(563), SITE(11215))) ? 1.0 : 0.62); Value tall2_16434 = (truthy(({ const Value t17734 = get(K2_16421, NM(1005), SITE(11217)); truthy(t17734) ? t17734 : eat_16429; })) ? Value(0.0) : (truthy(get(o_16420, NM(256), SITE(11216))) ? Value(0.0) : ({ const Value t17733[] = {T6_16423, id_16422, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_1993, undefined, t17733, uint32_t(8)); }))); Value belly_16435 = ({ const Value t17735[] = {base11_16424, TX(1060), Value(0.7)}; call(G.blend3_1968, undefined, t17735, uint32_t(3)); }); Value tip2_16436 = ({ const Value t17736[] = {base11_16424, TX(1061), Value(0.86)}; call(G.blend3_1968, undefined, t17736, uint32_t(3)); });
Value s2_16437 = (go4_16431 ? ({ const Value t17737[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t17738[] = {Value((f3_16432 * G.TAU18_2005))}; call(G.cos5_2007, undefined, t17738, uint32_t(1)); }))))), Value((0.4 + (0.6 * big4_16433)))}; call(G.mix3_265, undefined, t17737, uint32_t(3)); }) : Value(0.0)); double E2_16438 = (go4_16431 ? (0.5 - (0.5 * num(({ const Value t17739[] = {Value((f3_16432 * G.TAU18_2005))}; call(G.cos5_2007, undefined, t17739, uint32_t(1)); })))) : 0.0); double air_16439 = (go4_16431 ? (big4_16433 * (0.05 + (0.034 * num(({ const Value t17740[] = {Value(((f3_16432 * G.TAU18_2005) * 2.0))}; call(G.cos5_2007, undefined, t17740, uint32_t(1)); }))))) : 0.0); Value B14_16440 = ({ const Value t17744 = (go4_16431 ? ({ const Value t17741[] = {get(G.H__2032, NM(261), SITE(11218)), get(G.H__2032, NM(282), SITE(11219)), Value((E2_16438 * (0.45 + (0.55 * big4_16433))))}; call(G.between2_2016, undefined, t17741, uint32_t(3)); }) : (truthy(eat_16429) ? ({ const Value t17742[] = {get(G.H__2032, NM(244), SITE(11220)), get(G.H__2032, NM(433), SITE(11221)), eat_16429}; call(G.between2_2016, undefined, t17742, uint32_t(3)); }) : ({ const Value t17743[] = {get(G.H__2032, NM(244), SITE(11222)), get(G.H__2032, NM(145), SITE(11223)), tall2_16434}; call(G.between2_2016, undefined, t17743, uint32_t(3)); }))); ({ const Value t17745[] = {Value(function(w1167, "", 1, {Value(air_16439)}, 2))}; invoke(t17744, NM(16), SITE(11224), t17745, uint32_t(1)); }); }); Value st6_16441 = element(B14_16440, 3.0); Value fr_16442 = element(B14_16440, 7.0);


(void)f1169(1.0, c2_16416, go4_16431, B14_16440, fr_16442, tall2_16434, eat_16429, f3_16432, big4_16433);
(void)({ const Value t17746 = K2_16421; invoke(t17746, NM(48), SITE(11225), nullptr, uint32_t(0)); });
(void)({ const Value t17747 = K2_16421; ({ const Value t17748[] = {far8_16430}; invoke(t17747, NM(204), SITE(11226), t17748, uint32_t(1)); }); });
Value t_16445 = listed({Value((num(({ const Value t17749[] = {element(element(B14_16440, 1.0), 0.0), element(element(B14_16440, 2.0), 0.0), Value(0.3)}; call(G.mix3_265, undefined, t17749, uint32_t(3)); })) - 0.012)), ({ const Value t17750[] = {element(element(B14_16440, 1.0), 1.0), element(element(B14_16440, 2.0), 1.0), Value(0.3)}; call(G.mix3_265, undefined, t17750, uint32_t(3)); })});
(void)({ const Value t17751 = c2_16416; invoke(t17751, NM(119), SITE(11227), nullptr, uint32_t(0)); });
(void)({ const Value t17752 = c2_16416; ({ const Value t17753[] = {element(t_16445, 0.0), element(t_16445, 1.0), Value(0.04), Value(0.024), Value((go4_16431 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU18_2005)}; invoke(t17752, NM(324), SITE(11228), t17753, uint32_t(7)); }); });
(void)({ const Value t17754 = K2_16421; invoke(t17754, NM(48), SITE(11229), nullptr, uint32_t(0)); });
(void)({ const Value t17755 = K2_16421; ({ const Value t17756[] = {belly_16435}; invoke(t17755, NM(204), SITE(11230), t17756, uint32_t(1)); }); });
(void)({ const Value t17757 = c2_16416; invoke(t17757, NM(119), SITE(11231), nullptr, uint32_t(0)); });
(void)({ const Value t17758 = c2_16416; ({ const Value t17759[] = {Value((num(element(t_16445, 0.0)) - 0.002)), add(element(t_16445, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_16431 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU18_2005)}; invoke(t17758, NM(324), SITE(11232), t17759, uint32_t(7)); }); });
(void)({ const Value t17760 = K2_16421; ({ const Value t17761[] = {tip2_16436}; invoke(t17760, NM(204), SITE(11233), t17761, uint32_t(1)); }); });
Value N8_16446 = (go4_16431 ? listed({Value((num(element(fr_16442, 0.0)) - 0.012)), add(element(fr_16442, 1.0), Value(0.015))}) : listed({({ const Value t17762[] = {({ const Value t17763[] = {Value(0.128), Value(0.178), eat_16429}; call(G.mix3_265, undefined, t17763, uint32_t(3)); }), Value(0.042), tall2_16434}; call(G.mix3_265, undefined, t17762, uint32_t(3)); }), ({ const Value t17764[] = {({ const Value t17765[] = {Value(0.275), Value(0.165), eat_16429}; call(G.mix3_265, undefined, t17765, uint32_t(3)); }), Value(0.405), tall2_16434}; call(G.mix3_265, undefined, t17764, uint32_t(3)); })})); Value turn8_16447 = (go4_16431 ? Value(((-0.12) + (0.1 * E2_16438))) : ({ Value t17767 = ({ const Value t17766[] = {Value((-0.12)), Value((-0.72)), eat_16429}; call(G.mix3_265, undefined, t17766, uint32_t(3)); }); add(t17767, Value((0.06 * num(tall2_16434)))); }));
if ((go4_16431 || less(tall2_16434, Value(0.3), 0))) {
{
(void)f1169((go4_16431 ? 0.0 : 2.0), c2_16416, go4_16431, B14_16440, fr_16442, tall2_16434, eat_16429, f3_16432, big4_16433);
(void)({ const Value t17768 = K2_16421; invoke(t17768, NM(48), SITE(11234), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17769 = c2_16416; invoke(t17769, NM(119), SITE(11235), nullptr, uint32_t(0)); });
(void)({ const Value t17770[] = {c2_16416, B14_16440}; call(G.trace3_2015, undefined, t17770, uint32_t(2)); });
(void)({ const Value t17771 = K2_16421; invoke(t17771, NM(48), SITE(11236), nullptr, uint32_t(0)); });
(void)({ const Value t17772 = K2_16421; ({ const Value t17773[] = {base11_16424}; invoke(t17772, NM(204), SITE(11237), t17773, uint32_t(1)); }); });
(void)({ const Value t17774 = K2_16421; ({ const Value t17775[] = {Value(((0.3 + air_16439) + (num(tall2_16434) * 0.1))), Value(0.2), Value(0.13)}; invoke(t17774, NM(1067), SITE(11238), t17775, uint32_t(3)); }); });
if (truthy(fine2_16426)) {
{
(void)({ const Value t17776 = c2_16416; invoke(t17776, NM(119), SITE(11239), nullptr, uint32_t(0)); });
(void)({ const Value t17777[] = {c2_16416, listed({element(B14_16440, 9.0), listed({Value((num(({ const Value t17778[] = {element(element(B14_16440, 9.0), 0.0), element(element(B14_16440, 8.0), 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17778, uint32_t(3)); })) - 0.012)), add(({ const Value t17779[] = {element(element(B14_16440, 9.0), 1.0), element(element(B14_16440, 8.0), 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17779, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t17780[] = {element(element(B14_16440, 9.0), 0.0), element(element(B14_16440, 10.0), 0.0), Value(0.4)}; call(G.mix3_265, undefined, t17780, uint32_t(3)); }), add(({ const Value t17781[] = {element(element(B14_16440, 9.0), 1.0), element(element(B14_16440, 10.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17781, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t17782[] = {element(element(B14_16440, 10.0), 0.0), element(element(B14_16440, 11.0), 0.0), Value(0.4)}; call(G.mix3_265, undefined, t17782, uint32_t(3)); }), add(({ const Value t17783[] = {element(element(B14_16440, 10.0), 1.0), element(element(B14_16440, 11.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17783, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B14_16440, 11.0), 0.0)) - 0.05)), add(element(element(B14_16440, 11.0), 1.0), Value(0.012))}), element(B14_16440, 11.0), element(B14_16440, 10.0)})}; call(G.trace3_2015, undefined, t17777, uint32_t(2)); });
(void)({ const Value t17784 = K2_16421; ({ const Value t17785[] = {({ const Value t17786[] = {base11_16424, TX(1060), Value(0.55)}; call(G.blend3_1968, undefined, t17786, uint32_t(3)); })}; invoke(t17784, NM(204), SITE(11240), t17785, uint32_t(1)); }); });
}
}
if (!go4_16431) {
{
(void)({ const Value t17787 = c2_16416; invoke(t17787, NM(119), SITE(11241), nullptr, uint32_t(0)); });
(void)({ const Value t17788[] = {c2_16416, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace3_2015, undefined, t17788, uint32_t(2)); });
(void)({ const Value t17789 = K2_16421; ({ const Value t17790[] = {base11_16424}; invoke(t17789, NM(204), SITE(11242), t17790, uint32_t(1)); }); });
(void)({ const Value t17791 = K2_16421; ({ const Value t17792[] = {Value(0.24), Value(0.22)}; invoke(t17791, NM(1067), SITE(11243), t17792, uint32_t(2)); }); });
if (truthy(near14_16425)) {
{
(void)({ const Value t17793 = c2_16416; invoke(t17793, NM(119), SITE(11244), nullptr, uint32_t(0)); });
(void)({ const Value t17794 = c2_16416; ({ const Value t17795[] = {Value((-0.2)), Value(0.195)}; invoke(t17794, NM(326), SITE(11245), t17795, uint32_t(2)); }); });
(void)({ const Value t17796 = c2_16416; ({ const Value t17797[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t17796, NM(338), SITE(11246), t17797, uint32_t(6)); }); });
(void)({ const Value t17798 = c2_16416; ({ const Value t17799[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t17798, NM(327), SITE(11247), t17799, uint32_t(4)); }); });
(void)({ const Value t17800 = K2_16421; ({ const Value t17801[] = {TX(1062), Value(0.006)}; invoke(t17800, NM(451), SITE(11248), t17801, uint32_t(2)); }); });
}
}
}
}
if (!go4_16431) {
{
(void)f1169(2.0, c2_16416, go4_16431, B14_16440, fr_16442, tall2_16434, eat_16429, f3_16432, big4_16433);
if (less(tall2_16434, Value(0.3), 3)) {
(void)({ const Value t17802 = K2_16421; invoke(t17802, NM(48), SITE(11249), nullptr, uint32_t(0)); });
}
(void)({ const Value t17803 = K2_16421; ({ const Value t17804[] = {base11_16424}; invoke(t17803, NM(204), SITE(11250), t17804, uint32_t(1)); }); });
(void)({ const Value t17805 = K2_16421; ({ const Value t17806[] = {Value((0.24 + (num(tall2_16434) * 0.16))), Value(0.16)}; invoke(t17805, NM(1067), SITE(11251), t17806, uint32_t(2)); }); });
(void)f1169(0.0, c2_16416, go4_16431, B14_16440, fr_16442, tall2_16434, eat_16429, f3_16432, big4_16433);
(void)({ const Value t17807 = K2_16421; invoke(t17807, NM(48), SITE(11252), nullptr, uint32_t(0)); });
(void)({ const Value t17808 = K2_16421; ({ const Value t17809[] = {({ const Value t17810[] = {base11_16424, TX(1060), Value(0.12)}; call(G.blend3_1968, undefined, t17810, uint32_t(3)); })}; invoke(t17808, NM(204), SITE(11253), t17809, uint32_t(1)); }); });
if (truthy(({ const Value t17811 = near14_16425; !truthy(t17811) ? t17811 : Value(less(tall2_16434, Value(0.3), 0)); }))) {
{
(void)({ const Value t17812 = c2_16416; invoke(t17812, NM(119), SITE(11254), nullptr, uint32_t(0)); });
(void)({ const Value t17813 = c2_16416; ({ const Value t17814[] = {Value(0.085), Value(0.1)}; invoke(t17813, NM(326), SITE(11255), t17814, uint32_t(2)); }); });
(void)({ const Value t17815 = c2_16416; ({ const Value t17816[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t17815, NM(327), SITE(11256), t17816, uint32_t(4)); }); });
(void)({ const Value t17817 = K2_16421; ({ const Value t17818[] = {TX(1063), Value(0.006)}; invoke(t17817, NM(451), SITE(11257), t17818, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f1169(0.0, c2_16416, go4_16431, B14_16440, fr_16442, tall2_16434, eat_16429, f3_16432, big4_16433);
(void)({ const Value t17819 = K2_16421; ({ const Value t17820[] = {base11_16424}; invoke(t17819, NM(204), SITE(11258), t17820, uint32_t(1)); }); });
(void)({ const Value t17821 = K2_16421; ({ const Value t17822[] = {Value((0.24 + air_16439)), Value(0.16)}; invoke(t17821, NM(1067), SITE(11259), t17822, uint32_t(2)); }); });
}
}
(void)({ const Value t17823 = c2_16416; invoke(t17823, NM(119), SITE(11260), nullptr, uint32_t(0)); });
(void)({ Value t17828 = listed({listed({({ const Value t17824[] = {element(element(B14_16440, 5.0), 0.0), element(element(B14_16440, 7.0), 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17824, uint32_t(3)); }), ({ const Value t17825[] = {element(element(B14_16440, 5.0), 1.0), element(element(B14_16440, 8.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17825, uint32_t(3)); })}), listed({Value((num(({ const Value t17826[] = {element(fr_16442, 0.0), element(N8_16446, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17826, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t17827[] = {element(fr_16442, 1.0), element(N8_16446, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17827, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_16446, 0.0), Value(0.004)), add(element(N8_16446, 1.0), Value(0.018))})}); f1088(c2_16416, t17828, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t17829 = K2_16421; ({ const Value t17830[] = {base11_16424}; invoke(t17829, NM(204), SITE(11261), t17830, uint32_t(1)); }); });
(void)({ const Value t17831 = c2_16416; invoke(t17831, NM(35), SITE(11262), nullptr, uint32_t(0)); });
(void)({ const Value t17832 = c2_16416; ({ const Value t17833[] = {element(N8_16446, 0.0), element(N8_16446, 1.0)}; invoke(t17832, NM(187), SITE(11263), t17833, uint32_t(2)); }); });
(void)({ const Value t17834 = c2_16416; ({ const Value t17835[] = {turn8_16447}; invoke(t17834, NM(279), SITE(11264), t17835, uint32_t(1)); }); });
double hs_16448 = (truthy(get(K2_16421, NM(1065), SITE(11265))) ? 1.2 : 1.0);
(void)({ const Value t17836 = c2_16416; ({ const Value t17837[] = {Value(hs_16448), Value(hs_16448)}; invoke(t17836, NM(188), SITE(11266), t17837, uint32_t(2)); }); });
double fl_16449 = (truthy(near14_16425) ? (({ Value t17840 = ({ const Value t17838[] = {T6_16423, id_16422, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1993, undefined, t17838, uint32_t(8)); }); (num(t17840) * num(({ const Value t17839[] = {Value((num(T6_16423) * 30.0))}; call(G.sin6_2006, undefined, t17839, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_16451 = (go4_16431 ? (2.62 - (0.25 * E2_16438)) : ({ double t17843 = ({ Value t17842 = ({ const Value t17841[] = {Value(1.92), Value(2.15), eat_16429}; call(G.mix3_265, undefined, t17841, uint32_t(3)); }); (num(t17842) - (0.14 * num(tall2_16434))); }); (t17843 - (num(turn8_16447) * 0.8)); }));
(void)f1170(((A3_16451 - 0.26) - fl_16449), 0.016, K2_16421, o_16420, c2_16416, base11_16424, fine2_16426, tip2_16436, near14_16425);
if (truthy(fine2_16426)) {
{
(void)({ const double t17844 = (num(al_16428) * num(get(K2_16421, NM(452), SITE(11267)))); set(c2_16416, NM(30), Value(t17844), SITE(11268)); t17844; });
(void)({ const Value t17845 = get(K2_16421, NM(49), SITE(11269)); set(c2_16416, NM(289), t17845, SITE(11270)); t17845; });
(void)({ const double t17846 = (num(get(K2_16421, NM(1063), SITE(11271))) * 2.0); set(c2_16416, NM(290), Value(t17846), SITE(11272)); t17846; });
(void)({ const Value t17847 = c2_16416; ({ const Value t17848[] = {G.HH_2033}; invoke(t17847, NM(291), SITE(11273), t17848, uint32_t(1)); }); });
(void)({ const Value t17849 = al_16428; set(c2_16416, NM(30), t17849, SITE(11274)); t17849; });
}
}
(void)({ const Value t17850 = base11_16424; set(c2_16416, NM(27), t17850, SITE(11275)); t17850; });
(void)({ const Value t17851 = c2_16416; ({ const Value t17852[] = {G.HH_2033}; invoke(t17851, NM(204), SITE(11276), t17852, uint32_t(1)); }); });
if (truthy(fine2_16426)) {
{
(void)({ const Value t17853 = c2_16416; invoke(t17853, NM(119), SITE(11277), nullptr, uint32_t(0)); });
(void)({ const Value t17854[] = {c2_16416, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace3_2015, undefined, t17854, uint32_t(2)); });
(void)({ const Value t17855 = K2_16421; ({ const Value t17856[] = {belly_16435}; invoke(t17855, NM(204), SITE(11278), t17856, uint32_t(1)); }); });
(void)({ const Value t17857 = c2_16416; invoke(t17857, NM(119), SITE(11279), nullptr, uint32_t(0)); });
(void)({ const Value t17858 = c2_16416; ({ const Value t17859[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU18_2005)}; invoke(t17858, NM(324), SITE(11280), t17859, uint32_t(7)); }); });
(void)({ const Value t17860 = K2_16421; ({ const Value t17861[] = {({ const Value t17862[] = {base11_16424, TX(1060), Value(0.42)}; call(G.blend3_1968, undefined, t17862, uint32_t(3)); })}; invoke(t17860, NM(204), SITE(11281), t17861, uint32_t(1)); }); });
}
}
(void)f1170((A3_16451 + fl_16449), 0.0, K2_16421, o_16420, c2_16416, base11_16424, fine2_16426, tip2_16436, near14_16425);
(void)({ const Value t17863 = K2_16421; ({ const Value t17864[] = {Value(0.052), Value(0.036), Value(0.0132), TX(1064)}; invoke(t17863, NM(287), SITE(11282), t17864, uint32_t(4)); }); });
if (truthy(near14_16425)) {
{
(void)({ const Value t17865 = c2_16416; invoke(t17865, NM(119), SITE(11283), nullptr, uint32_t(0)); });
(void)({ const Value t17866 = c2_16416; ({ const Value t17867[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU18_2005)}; invoke(t17866, NM(324), SITE(11284), t17867, uint32_t(7)); }); });
(void)({ const Value t17868 = K2_16421; ({ const Value t17869[] = {TX(1065)}; invoke(t17868, NM(204), SITE(11285), t17869, uint32_t(1)); }); });
(void)({ const Value t17870 = c2_16416; invoke(t17870, NM(119), SITE(11286), nullptr, uint32_t(0)); });
(void)({ const Value t17871 = c2_16416; ({ const Value t17872[] = {Value(0.119), Value(0.004)}; invoke(t17871, NM(326), SITE(11287), t17872, uint32_t(2)); }); });
(void)({ const Value t17873 = c2_16416; ({ const Value t17874[] = {Value(0.112), Value(((-0.008) - (truthy(eat_16429) ? (0.004 * num(({ const Value t17875[] = {Value((num(T6_16423) * 22.0))}; call(G.sin6_2006, undefined, t17875, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t17873, NM(327), SITE(11288), t17874, uint32_t(4)); }); });
(void)({ const Value t17876 = K2_16421; ({ const Value t17877[] = {TX(1066), Value(0.004)}; invoke(t17876, NM(451), SITE(11289), t17877, uint32_t(2)); }); });
if (truthy(close3_16427)) {
{
(void)({ const Value t17878 = c2_16416; invoke(t17878, NM(119), SITE(11290), nullptr, uint32_t(0)); });
for (Walk t17879(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t17879.next();) { Value e_16494 = t17879.now();
{
(void)({ const Value t17880 = c2_16416; ({ const Value t17881[] = {Value(0.1), Value((0.0 + (num(e_16494) * 0.3)))}; invoke(t17880, NM(326), SITE(11291), t17881, uint32_t(2)); }); });
(void)({ const Value t17882 = c2_16416; ({ const Value t17883[] = {Value(0.12), add(Value((-0.012)), e_16494), Value(0.15), Value(((-0.016) + (num(e_16494) * 1.8)))}; invoke(t17882, NM(327), SITE(11292), t17883, uint32_t(4)); }); });
}
}
(void)({ const Value t17884 = K2_16421; ({ const Value t17885[] = {TX(1067), Value(0.0025)}; invoke(t17884, NM(451), SITE(11293), t17885, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t17886 = c2_16416; invoke(t17886, NM(40), SITE(11294), nullptr, uint32_t(0)); });
(void)({ const Value t17887 = c2_16416; invoke(t17887, NM(40), SITE(11295), nullptr, uint32_t(0)); });
return undefined;
}
Value w1166(const Call& c) { (void)c;  return Value(f1166(c[0], c[1], c[2], c[3], c[4])); }
// far8 62792
Value f1242(Value X_16976, Value i_16952) { Globals& G = *now_; 
double d_16977 = std::fabs((num(X_16976) - num(get(i_16952, NM(103), SITE(12206)))));
return ({ const Value t19227[] = {Value(25.3), ({ const Value t19228[] = {Value(d_16977)}; call(G.fork_1748, undefined, t19228, uint32_t(1)); }), ({ const Value t19229[] = {Value(d_16977), Value(54.0), Value(74.0)}; call(G.ease_267, undefined, t19229, uint32_t(3)); })}; call(G.mix3_265, undefined, t19227, uint32_t(3)); });
}
Value w1242(const Call& c) { (void)c; const Value i_16952 = c.fn->held_()[0]; return Value(f1242(c[0], i_16952)); }
// function 63724
Value w1314(const Call& c) { (void)c;   const Value look7_17267 = c.fn->held_()[0]; const Value K2_17255 = c.fn->held_()[1]; const Value P15_17268 = c.fn->held_()[2]; const Value r4_17269 = c.fn->held_()[3];  Value B14_17320 = c[0]; 
return ({ const Value t19944 = look7_17267; ({ const Value t19945[] = {K2_17255, B14_17320, P15_17268, r4_17269}; invoke(t19944, NM(830), SITE(12684), t19945, uint32_t(4)); }); });
}
// dark5 63761
Value f1324(Value q2_17379, Value mixc18_17359, Value L5_17360) { 
return ({ const Value t20084[] = {q2_17379, get(L5_17360, NM(104), SITE(12786)), Value((0.5 * (1.0 - num(get(L5_17360, NM(502), SITE(12787))))))}; call(mixc18_17359, undefined, t20084, uint32_t(3)); });
}
// function 64864
static Sleeper g1461(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17737 = c[0]; 
Value l_17738 = ({ const Value t21988[] = {S44_17737, listed({TX(1169), TX(1346), TX(1123)}), Value(3.0)}; call(G.group2_2157, undefined, t21988, uint32_t(3)); });
(void)(co_await Each{({ const Value t21989 = S44_17737; ({ Arr* t21990 = array(1); spread(t21990, ({ const Value t21991 = l_17738; ({ const Value t21992[] = {Value(function(w1462, "", 2, {S44_17737}, 2))}; invoke(t21991, NM(16), SITE(13951), t21992, uint32_t(1)); }); })); const Value t21990r = invoke(t21989, NM(292), SITE(13952), t21990->a, uint32_t(t21990->n)); keep(t21990); t21990r; }); })});
(void)({ const double t21993 = (-1.0); set(element(l_17738, 0.0), NM(370), Value(t21993), SITE(13953)); t21993; });
(void)({ const double t21994 = 1.0; set(element(l_17738, 1.0), NM(370), Value(t21994), SITE(13954)); t21994; });
{ double r4_17741 = 0.0;
for (; (r4_17741 < 4.0); (r4_17741 = (r4_17741 + 1.0))) {
{
Value s2_17742 = element(l_17738, Jmod(r4_17741, 3.0));
(void)(co_await Each{({ const Value t21996 = S44_17737; ({ Arr* t21997 = array(1); spread(t21997, ({ const Value t21998 = l_17738; ({ const Value t21999[] = {Value(function(w1463, "", 1, {s2_17742, S44_17737}, 2))}; invoke(t21998, NM(16), SITE(13955), t21999, uint32_t(1)); }); })); const Value t21997r = invoke(t21996, NM(292), SITE(13956), t21997->a, uint32_t(t21997->n)); keep(t21997); t21997r; }); })});
if (truthy(({ const Value t22000 = S44_17737; ({ const Value t22001[] = {Value(0.6)}; invoke(t22000, NM(124), SITE(13957), t22001, uint32_t(1)); }); }))) {
(void)({ const Value t22002 = S44_17737; ({ const Value t22003[] = {({ const Value t22004 = S44_17737; ({ const Value t22005[] = {TX(1392), TX(1492)}; invoke(t22004, NM(1137), SITE(13958), t22005, uint32_t(2)); }); }), Value((-18.0)), element(l_17738, Jmod((r4_17741 + 1.0), 3.0))}; invoke(t22002, NM(1122), SITE(13959), t22003, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t22006 = S44_17737; ({ const Value t22007[] = {TX(1423), Value((-16.0)), element(l_17738, 1.0)}; invoke(t22006, NM(1122), SITE(13960), t22007, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22008 = S44_17737; ({ Arr* t22009 = array(1); spread(t22009, ({ const Value t22010 = l_17738; ({ const Value t22011[] = {Value(function(w1464, "", 1, {}, 2))}; invoke(t22010, NM(16), SITE(13961), t22011, uint32_t(1)); }); })); const Value t22009r = invoke(t22008, NM(292), SITE(13962), t22009->a, uint32_t(t22009->n)); keep(t22009); t22009r; }); })});
(void)(co_await Each{({ const Value t22012 = S44_17737; ({ Arr* t22013 = array(1); spread(t22013, ({ const Value t22014 = l_17738; ({ const Value t22015[] = {Value(function(w1465, "", 1, {}, 2))}; invoke(t22014, NM(16), SITE(13963), t22015, uint32_t(1)); }); })); const Value t22013r = invoke(t22012, NM(292), SITE(13964), t22013->a, uint32_t(t22013->n)); keep(t22013); t22013r; }); })});
co_return undefined;
}
Value w1461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64922
Value w1474(const Call& c) { (void)c;   const Value S44_17758 = c.fn->held_()[0]; const Value s2_17759 = c.fn->held_()[1];  Value c2_17763 = c[0]; Value i_17764 = c[1]; 
return ({ const Value t22135 = c2_17763; ({ const Value t22136[] = {Value(({ Value t22137 = get(S44_17758, NM(7), SITE(14048)); (num(t22137) - ((num(s2_17759) * num(i_17764)) * 0.3)); })), get(c2_17763, NM(522), SITE(14049)), made(SHAPE(271), {Value(0.6)})}; invoke(t22135, NM(1136), SITE(14050), t22136, uint32_t(3)); }); });
}
// function 65030
static Sleeper g1495(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17805 = c[0]; 
Value s2_17806 = ({ const Value t22362 = S44_17805; ({ const Value t22363[] = {TX(13), TX(9)}; invoke(t22362, NM(1137), SITE(14211), t22363, uint32_t(2)); }); }); Value a2_17807 = ({ const Value t22364 = S44_17805; ({ const Value t22365[] = {TX(1346), s2_17806}; invoke(t22364, NM(1138), SITE(14212), t22365, uint32_t(2)); }); });
(void)({ const Value t22366 = TX(1326); set(a2_17807, NM(84), t22366, SITE(14213)); t22366; });
(void)({ const Value t22368 = ({ const Value t22367 = TX(278); set(a2_17807, NM(361), t22367, SITE(14214)); t22367; }); set(a2_17807, NM(698), t22368, SITE(14215)); t22368; });
(void)({ const Value t22371 = ({ const Value t22369 = S44_17805; ({ const Value t22370[] = {TX(891), TX(1164), TX(1502)}; invoke(t22369, NM(1137), SITE(14216), t22370, uint32_t(3)); }); }); set(a2_17807, NM(792), t22371, SITE(14217)); t22371; });
(void)(co_await Each{({ const Value t22372 = a2_17807; ({ const Value t22373[] = {get(S44_17805, NM(7), SITE(14218)), get(S44_17805, NM(522), SITE(14219)), made(SHAPE(293), {Value(1.0), Value(true)})}; invoke(t22372, NM(1136), SITE(14220), t22373, uint32_t(3)); }); })});
if (truthy(({ const Value t22374 = S44_17805; ({ const Value t22375[] = {Value(0.5)}; invoke(t22374, NM(124), SITE(14221), t22375, uint32_t(1)); }); }))) {
{
Value b_17808 = ({ const Value t22376 = S44_17805; ({ const Value t22377[] = {TX(1346), (equal(s2_17806, TX(13)) ? TX(9) : TX(13))}; invoke(t22376, NM(1138), SITE(14222), t22377, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22378 = b_17808; ({ const Value t22379[] = {({ Value t22380 = get(S44_17805, NM(7), SITE(14223)); add(t22380, Value((num(get(a2_17807, NM(370), SITE(14224))) * 1.1))); }), get(S44_17805, NM(522), SITE(14225))}; invoke(t22378, NM(1136), SITE(14226), t22379, uint32_t(2)); }); })});
(void)({ const double t22381 = (-num(get(a2_17807, NM(370), SITE(14227)))); set(b_17808, NM(370), Value(t22381), SITE(14228)); t22381; });
(void)(co_await Each{({ const Value t22382 = S44_17805; ({ const Value t22383[] = {({ const Value t22384 = a2_17807; ({ const Value t22385[] = {TX(278), Value(6.0)}; invoke(t22384, NM(1140), SITE(14229), t22385, uint32_t(2)); }); }), ({ const Value t22386 = b_17808; ({ const Value t22387[] = {TX(635), Value(6.0)}; invoke(t22386, NM(1140), SITE(14230), t22387, uint32_t(2)); }); })}; invoke(t22382, NM(292), SITE(14231), t22383, uint32_t(2)); }); })});
(void)({ const Value t22388 = S44_17805; ({ const Value t22389[] = {TX(1492), Value((-20.0)), b_17808}; invoke(t22388, NM(1122), SITE(14232), t22389, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22390 = b_17808; ({ const Value t22391[] = {TX(1183), Value(2.0)}; invoke(t22390, NM(1140), SITE(14233), t22391, uint32_t(2)); }); })});
(void)({ const Value t22392 = S44_17805; ({ const Value t22393[] = {({ const Value t22394 = b_17808; invoke(t22394, NM(143), SITE(14234), nullptr, uint32_t(0)); })}; invoke(t22392, NM(453), SITE(14235), t22393, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22395 = a2_17807; ({ const Value t22396[] = {Value((equal(s2_17806, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(276), {Value(true), Value(1.0)})}; invoke(t22395, NM(143), SITE(14236), t22396, uint32_t(2)); }); })});
co_return undefined;
}
Value w1495(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1495(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65556
static Sleeper g1575(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17980 = c[0]; 
Value l_17981 = ({ const Value t23597 = S44_17980; ({ const Value t23598[] = {TX(1582), get(S44_17980, NM(7), SITE(14993)), get(S44_17980, NM(522), SITE(14994))}; invoke(t23597, NM(411), SITE(14995), t23598, uint32_t(3)); }); }); Value a2_17982 = ({ const Value t23599 = S44_17980; ({ const Value t23600[] = {({ Obj* t23601 = object(6); copyInto(t23601, ({ const Value t23602 = S44_17980; ({ const Value t23603[] = {TX(1130)}; invoke(t23602, NM(425), SITE(14996), t23603, uint32_t(1)); }); })); t23601->put(NM(906), Value(0.0)); t23601->put(NM(297), Value(1.0)); t23601->put(NM(597), TX(654)); t23601->put(NM(588), TX(654)); t23601->put(NM(258), TX(654)); Value{t23601}; }), TX(13)}; invoke(t23599, NM(1138), SITE(14997), t23600, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23604 = a2_17982; ({ const Value t23605[] = {Value((num(get(S44_17980, NM(7), SITE(14998))) - 0.3)), get(S44_17980, NM(522), SITE(14999))}; invoke(t23604, NM(1136), SITE(15000), t23605, uint32_t(2)); }); })});
double t_17983 = 0.0;
while ((t_17983 < 1.0)) {
{
(void)(t_17983 = ({ double t23606 = t_17983; (t23606 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t23607 = (1.6 * t_17983); set(a2_17982, NM(145), Value(t23607), SITE(15001)); t23607; });
(void)({ const Value t23608 = TX(1379); set(a2_17982, NM(361), t23608, SITE(15002)); t23608; });
}
}
(void)({ const Value t23609 = TX(1081); set(a2_17982, NM(84), t23609, SITE(15003)); t23609; });
{ double i_17984 = 0.0;
for (; (i_17984 < 4.0); (i_17984 = (i_17984 + 1.0))) {
(void)(co_await Each{({ const Value t23611 = a2_17982; ({ const Value t23612[] = {TX(1142), ({ const Value t23613 = S44_17980; ({ const Value t23614[] = {Value(4.0), Value(7.0)}; invoke(t23613, NM(126), SITE(15004), t23614, uint32_t(2)); }); }), made(SHAPE(323), {Value(1.0), Value(true)})}; invoke(t23611, NM(1140), SITE(15005), t23612, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t23615 = S44_17980; ({ const Value t23616[] = {Value(0.5)}; invoke(t23615, NM(124), SITE(15006), t23616, uint32_t(1)); }); }))) {
{
Value b_17985 = ({ const Value t23617 = S44_17980; ({ const Value t23618[] = {TX(1440), add(get(S44_17980, NM(7), SITE(15007)), Value(0.6)), Value((num(get(S44_17980, NM(522), SITE(15008))) - 0.1))}; invoke(t23617, NM(411), SITE(15009), t23618, uint32_t(3)); }); });
(void)({ const Value t23619 = S44_17980; ({ const Value t23620[] = {TX(1425), Value((-12.0)), b_17985}; invoke(t23619, NM(1122), SITE(15010), t23620, uint32_t(3)); }); });
(void)({ const Value t23621 = S44_17980; ({ const Value t23622[] = {TX(1453), add(get(S44_17980, NM(7), SITE(15011)), Value(0.8)), Value((num(get(S44_17980, NM(522), SITE(15012))) - 0.1)), Value(120.0), made(SHAPE(287), {Value(0.7)})}; invoke(t23621, NM(1149), SITE(15013), t23622, uint32_t(5)); }); });
(void)({ const Value t23623 = ({ 0.0; undefined; }); set(a2_17982, NM(84), t23623, SITE(15014)); t23623; });
(void)(co_await Each{({ const Value t23624 = a2_17982; ({ const Value t23625[] = {TX(1386), Value(2.4), made(SHAPE(324), {Value(true)})}; invoke(t23624, NM(1140), SITE(15015), t23625, uint32_t(3)); }); })});
(void)({ const bool t23626 = true; set(b_17985, NM(1144), Value(t23626), SITE(15016)); t23626; });
}
}
(void)({ const Value t23627 = ({ 0.0; undefined; }); set(a2_17982, NM(84), t23627, SITE(15017)); t23627; });
while ((t_17983 > 0.0)) {
{
(void)(t_17983 = ({ double t23628 = t_17983; (t23628 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t23629 = Jmax(0.0, (1.6 * t_17983)); set(a2_17982, NM(145), Value(t23629), SITE(15018)); t23629; });
}
}
(void)({ const double t23630 = 0.0; set(a2_17982, NM(145), Value(t23630), SITE(15019)); t23630; });
(void)(co_await Each{({ const Value t23631 = a2_17982; ({ const Value t23632[] = {TX(1213), Value(3.0)}; invoke(t23631, NM(1140), SITE(15020), t23632, uint32_t(2)); }); })});
(void)({ const bool t23633 = true; set(l_17981, NM(1144), Value(t23633), SITE(15021)); t23633; });
(void)(co_await Each{({ const Value t23634 = a2_17982; ({ const Value t23635[] = {Value((-1.0))}; invoke(t23634, NM(143), SITE(15022), t23635, uint32_t(1)); }); })});
co_return undefined;
}
Value w1575(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1575(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65813
Value w1608(const Call& c) { (void)c;   const Value n3_18047 = c.fn->held_()[0]; const Value l_18048 = c.fn->held_()[1];  Value a2_18064 = c[0]; 
(void)({ const double t24256 = 0.0; set(a2_18064, NM(698), Value(t24256), SITE(15463)); t24256; });
(void)({ const Value t24257 = ((equal(n3_18047, Value(1.0)) || !equal(a2_18064, element(l_18048, 0.0))) ? TX(1599) : TX(1595)); set(a2_18064, NM(84), t24257, SITE(15464)); t24257; });
return undefined;
}
// function 66268
static Sleeper g1646(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_18147 = c.fn->held_()[0]; const Value S44_18146 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25083 = e_18147; ({ const Value t25084[] = {add(element(get(S44_18146, NM(545), SITE(16049)), 1.0), Value(6.0)), get(S44_18146, NM(522), SITE(16050)), made(SHAPE(271), {Value(1.2)})}; invoke(t25083, NM(1136), SITE(16051), t25084, uint32_t(3)); }); })});
(void)({ const bool t25085 = true; set(e_18147, NM(1144), Value(t25085), SITE(16052)); t25085; });
co_return undefined;
}
Value w1646(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1646(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 66688
static Sleeper g1693(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18255 = c[0]; Value l_18256 = c[1]; 
Value a2_18257 = ({ const Value t25841 = S44_18255; ({ const Value t25842[] = {l_18256}; invoke(t25841, NM(1137), SITE(16539), t25842, uint32_t(1)); }); });
(void)({ const Value t25843 = S44_18255; ({ const Value t25844[] = {TX(1510), Value((-26.0)), a2_18257}; invoke(t25843, NM(1122), SITE(16540), t25844, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25845 = a2_18257; ({ const Value t25846[] = {TX(1468), Value(2.0)}; invoke(t25845, NM(1140), SITE(16541), t25846, uint32_t(2)); }); })});
co_return undefined;
}
Value w1693(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1693(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67530
Value w1790(const Call& c) { (void)c;     Value a2_18553 = c[0]; Value i_18554 = c[1]; 
return Value(({ const double t27656 = (truthy(i_18554) ? (-1.0) : 1.0); set(a2_18553, NM(370), Value(t27656), SITE(17713)); t27656; }));
}
// visit 67871
static Sleeper g1826(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18662 = c[0]; Value car3_18663 = c[1]; 
Value N8_18664 = get(S44_18662, NM(219), SITE(18128)); Value work2_18665 = ({ const Value t28284 = listed({TX(1738), TX(772), TX(770), TX(1739), TX(1740)}); ({ const Value t28285[] = {get(get(car3_18663, NM(127), SITE(18129)), NM(152), SITE(18130))}; invoke(t28284, NM(443), SITE(18131), t28285, uint32_t(1)); }); }); Value who3_18666 = (truthy(({ const Value t28292 = work2_18665; !truthy(t28292) ? t28292 : ({ const Value t28290 = S44_18662; ({ const Value t28291[] = {Value(0.6)}; invoke(t28290, NM(124), SITE(18134), t28291, uint32_t(1)); }); }); })) ? ({ const Value t28286 = S44_18662; ({ const Value t28287[] = {TX(1130), TX(1139), TX(1445)}; invoke(t28286, NM(1137), SITE(18132), t28287, uint32_t(3)); }); }) : ({ const Value t28288 = S44_18662; ({ const Value t28289[] = {TX(1123), TX(1346), TX(1123), TX(1346), TX(53), TX(1122), TX(1169), TX(1372)}; invoke(t28288, NM(1137), SITE(18133), t28289, uint32_t(8)); }); })); Value d_18667 = ({ const Value t28293 = car3_18663; ({ const Value t28294[] = {who3_18666}; invoke(t28293, NM(143), SITE(18135), t28294, uint32_t(1)); }); }); Value others_18668 = (((equal(get(get(car3_18663, NM(127), SITE(18137)), NM(152), SITE(18138)), TX(259)) || equal(get(get(car3_18663, NM(127), SITE(18139)), NM(152), SITE(18140)), TX(1741))) || equal(get(get(car3_18663, NM(127), SITE(18141)), NM(152), SITE(18142)), TX(1618))) ? Value(0.0) : ({ const Value t28295 = S44_18662; ({ const Value t28296[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t28295, NM(1137), SITE(18136), t28296, uint32_t(7)); }); })); Value more8_18669 = Value(array());
{ double i_18672 = 0.0;
for (; less(Value(i_18672), others_18668, 0); (i_18672 = (i_18672 + 1.0))) {
(void)({ const Value t28298 = more8_18669; ({ const Value t28299[] = {({ const Value t28300 = S44_18662; ({ const Value t28301[] = {({ const Value t28302[] = {S44_18662, car3_18663, Value(i_18672), d_18667}; call(G.rider2_7567, undefined, t28302, uint32_t(4)); })}; invoke(t28300, NM(453), SITE(18143), t28301, uint32_t(1)); }); })}; invoke(t28298, NM(2), SITE(18144), t28299, uint32_t(1)); }); });
} }
if (truthy(({ const Value t28306 = ({ const Value t28305 = ({ const Value t28303 = S44_18662; ({ const Value t28304[] = {Value(0.22)}; invoke(t28303, NM(124), SITE(18145), t28304, uint32_t(1)); }); }); !truthy(t28305) ? t28305 : Value(!truthy(work2_18665)); }); !truthy(t28306) ? t28306 : Value(!truthy(get(get(S44_18662, NM(1093), SITE(18146)), NM(1135), SITE(18147)))); }))) {
(void)({ const Value t28307 = more8_18669; ({ const Value t28308[] = {({ const Value t28309 = S44_18662; ({ const Value t28310[] = {({ const Value t28311[] = {S44_18662, car3_18663}; call(G.walkies_7568, undefined, t28311, uint32_t(2)); })}; invoke(t28309, NM(453), SITE(18148), t28310, uint32_t(1)); }); })}; invoke(t28307, NM(2), SITE(18149), t28308, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t28312 = d_18667; ({ const Value t28313[] = {({ const Value t28314 = S44_18662; ({ const Value t28315[] = {TX(1182), TX(1511), TX(637), TX(509)}; invoke(t28314, NM(1137), SITE(18150), t28315, uint32_t(4)); }); }), ({ const Value t28316 = S44_18662; ({ const Value t28317[] = {Value(1.0), Value(3.0)}; invoke(t28316, NM(126), SITE(18151), t28317, uint32_t(2)); }); })}; invoke(t28312, NM(1140), SITE(18152), t28313, uint32_t(2)); }); })});
Value X_18670 = add(get(car3_18663, NM(158), SITE(18153)), Value(0.5)); Value F6_18671 = (less(get(car3_18663, NM(522), SITE(18156)), Value(18.0), 1) ? get(car3_18663, NM(271), SITE(18154)) : get(car3_18663, NM(271), SITE(18155)));
if (!equal(get(get(S44_18662, NM(1145), SITE(18157)), NM(83), SITE(18158)), TX(55))) {
{
(void)(co_await Each{({ const Value t28318 = d_18667; ({ const Value t28319[] = {X_18670, F6_18671}; invoke(t28318, NM(1136), SITE(18159), t28319, uint32_t(2)); }); })});
(void)({ const double t28320 = (-1.0); set(d_18667, NM(370), Value(t28320), SITE(18160)); t28320; });
(void)(co_await Each{({ const Value t28321 = d_18667; ({ const Value t28322[] = {TX(490), Value(1.5)}; invoke(t28321, NM(1140), SITE(18161), t28322, uint32_t(2)); }); })});
Value T6_18673 = ({ const Value t28323 = S44_18662; ({ const Value t28324[] = {Value(16.0), Value(44.0)}; invoke(t28323, NM(126), SITE(18162), t28324, uint32_t(2)); }); });
if (truthy(({ const Value t28325 = S44_18662; ({ const Value t28326[] = {Value(0.3)}; invoke(t28325, NM(124), SITE(18163), t28326, uint32_t(1)); }); }))) {
{
Value t0_18674 = get(S44_18662, NM(174), SITE(18164));
(void)(co_await Each{({ const Value t28327 = d_18667; ({ const Value t28328[] = {Value((num(get(car3_18663, NM(149), SITE(18165))) - 0.8)), F6_18671}; invoke(t28327, NM(1136), SITE(18166), t28328, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28329[] = {S44_18662, d_18667, car3_18663}; call(G.wash_7564, undefined, t28329, uint32_t(3)); })});
(void)(co_await Each{({ const Value t28330 = S44_18662; ({ const Value t28331[] = {Value(function(w1827, "", 0, {S44_18662, t0_18674, T6_18673}, 2)), Value(60.0)}; invoke(t28330, NM(1151), SITE(18167), t28331, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t28332 = S44_18662; ({ const Value t28333[] = {Value(0.2)}; invoke(t28332, NM(124), SITE(18168), t28333, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28334 = d_18667; ({ const Value t28335[] = {TX(490), Value((num(T6_18673) * 0.4)), made(SHAPE(182), {TX(1539)})}; invoke(t28334, NM(1140), SITE(18169), t28335, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28336 = d_18667; ({ const Value t28337[] = {Value((num(get(car3_18663, NM(149), SITE(18170))) - 0.4)), F6_18671}; invoke(t28336, NM(1136), SITE(18171), t28337, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28338[] = {S44_18662, d_18667, car3_18663}; call(G.oil_7565, undefined, t28338, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t28339 = d_18667; ({ const Value t28340[] = {TX(490), T6_18673, made(SHAPE(361), {TX(1539), Value(60.0)})}; invoke(t28339, NM(1140), SITE(18172), t28340, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t28341 = S44_18662; ({ const Value t28342[] = {Value(0.12)}; invoke(t28341, NM(124), SITE(18173), t28342, uint32_t(1)); }); }))) {
{
(void)({ const Value t28343 = S44_18662; ({ const Value t28344[] = {TX(1444), Value((-22.0)), d_18667}; invoke(t28343, NM(1122), SITE(18174), t28344, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28345 = d_18667; ({ const Value t28346[] = {TX(1386), Value(2.2)}; invoke(t28345, NM(1140), SITE(18175), t28346, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t28347 = S44_18662; ({ const Value t28348[] = {Value(0.1)}; invoke(t28347, NM(124), SITE(18176), t28348, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28349 = d_18667; ({ const Value t28350[] = {TX(1137), Value(2.0)}; invoke(t28349, NM(1140), SITE(18177), t28350, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t28351 = S44_18662; ({ const Value t28352[] = {Value(0.75)}; invoke(t28351, NM(124), SITE(18178), t28352, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28353 = d_18667; ({ const Value t28354[] = {({ const Value t28355 = S44_18662; ({ const Value t28356[] = {Value(9.0), Value(34.0)}; invoke(t28355, NM(126), SITE(18179), t28356, uint32_t(2)); }); })}; invoke(t28353, NM(606), SITE(18180), t28354, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t28357[] = {S44_18662, d_18667, car3_18663}; call(G.bought_7566, undefined, t28357, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t28358 = S44_18662; ({ const Value t28359[] = {Value(0.5)}; invoke(t28358, NM(124), SITE(18181), t28359, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28360 = d_18667; ({ const Value t28361[] = {({ const Value t28362 = S44_18662; ({ const Value t28363[] = {Value(14.0), Value(40.0)}; invoke(t28362, NM(126), SITE(18182), t28363, uint32_t(2)); }); })}; invoke(t28360, NM(606), SITE(18183), t28361, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t28364[] = {S44_18662, d_18667, ({ const Value t28365 = S44_18662; ({ const Value t28366[] = {Value(20.0), Value(60.0)}; invoke(t28365, NM(126), SITE(18184), t28366, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t28364, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t28367 = S44_18662; ({ const Value t28368[] = {Value(function(w1828, "", 0, {more8_18669}, 2)), Value(150.0)}; invoke(t28367, NM(1151), SITE(18185), t28368, uint32_t(2)); }); })});
if (truthy(({ const Value t28369 = S44_18662; ({ const Value t28370[] = {Value(0.15)}; invoke(t28369, NM(124), SITE(18186), t28370, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28371 = d_18667; ({ const Value t28372[] = {Value((num(get(car3_18663, NM(158), SITE(18187))) - 0.5)), F6_18671}; invoke(t28371, NM(1136), SITE(18188), t28372, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28373 = d_18667; ({ const Value t28374[] = {TX(1216), Value(1.6)}; invoke(t28373, NM(1140), SITE(18189), t28374, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28375 = d_18667; ({ const Value t28376[] = {TX(1213), Value(1.5)}; invoke(t28375, NM(1140), SITE(18190), t28376, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28377 = car3_18663; ({ const Value t28378[] = {d_18667}; invoke(t28377, NM(1147), SITE(18191), t28378, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t28379 = S44_18662; ({ const Value t28380[] = {Value(1.0)}; invoke(t28379, NM(859), SITE(18192), t28380, uint32_t(1)); }); })});
(void)({ const Value t28381 = car3_18663; invoke(t28381, NM(1148), SITE(18193), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t28382 = S44_18662; ({ const Value t28383[] = {Value(1.4)}; invoke(t28382, NM(859), SITE(18194), t28383, uint32_t(1)); }); })});
(void)({ const Value t28384 = car3_18663; invoke(t28384, NM(1149), SITE(18195), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1826(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1826(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69344
static Sleeper g1876(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18824 = c[0]; 
Value a2_18825 = ({ const Value t29340 = S44_18824; ({ const Value t29341[] = {TX(1730), Value((num(element(get(S44_18824, NM(545), SITE(18814)), 0.0)) - 2.0)), get(S44_18824, NM(522), SITE(18815)), made(SHAPE(273), {Value(1.0)})}; invoke(t29340, NM(411), SITE(18816), t29341, uint32_t(4)); }); }); Value b_18826 = ({ const Value t29342 = S44_18824; ({ const Value t29343[] = {TX(1730), add(element(get(S44_18824, NM(545), SITE(18817)), 1.0), Value(2.0)), add(get(S44_18824, NM(522), SITE(18818)), Value(0.06)), made(SHAPE(355), {Value((-1.0)), TX(1778)})}; invoke(t29342, NM(411), SITE(18819), t29343, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t29344 = S44_18824; ({ const Value t29345[] = {({ const Value t29346 = S44_18824; ({ const Value t29347[] = {a2_18825, Value((num(get(S44_18824, NM(7), SITE(18820))) - 0.55)), Value(1.3)}; invoke(t29346, NM(1184), SITE(18821), t29347, uint32_t(3)); }); }), ({ const Value t29348 = S44_18824; ({ const Value t29349[] = {b_18826, add(get(S44_18824, NM(7), SITE(18822)), Value(0.55)), Value(1.3)}; invoke(t29348, NM(1184), SITE(18823), t29349, uint32_t(3)); }); })}; invoke(t29344, NM(292), SITE(18824), t29345, uint32_t(2)); }); })});
{ double i_18827 = 0.0;
for (; ({ double t29353 = i_18827; less(Value(t29353), ({ const Value t29351 = S44_18824; ({ const Value t29352[] = {Value(2.0), Value(3.0)}; invoke(t29351, NM(1137), SITE(18825), t29352, uint32_t(2)); }); }), 0); }); (i_18827 = (i_18827 + 1.0))) {
{
(void)(co_await Each{({ const Value t29354 = S44_18824; ({ const Value t29355[] = {Value(0.7)}; invoke(t29354, NM(859), SITE(18826), t29355, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29356 = S44_18824; ({ const Value t29357[] = {({ const Value t29358 = S44_18824; ({ const Value t29359[] = {a2_18825, Value((num(get(S44_18824, NM(7), SITE(18827))) - 0.8)), Value(0.8), Value(true)}; invoke(t29358, NM(1184), SITE(18828), t29359, uint32_t(4)); }); }), ({ const Value t29360 = S44_18824; ({ const Value t29361[] = {b_18826, add(get(S44_18824, NM(7), SITE(18829)), Value(0.8)), Value(0.8), Value(true)}; invoke(t29360, NM(1184), SITE(18830), t29361, uint32_t(4)); }); })}; invoke(t29356, NM(292), SITE(18831), t29357, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29362 = S44_18824; ({ const Value t29363[] = {Value(0.5)}; invoke(t29362, NM(859), SITE(18832), t29363, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29364 = S44_18824; ({ const Value t29365[] = {({ const Value t29366 = S44_18824; ({ const Value t29367[] = {a2_18825, Value((num(get(S44_18824, NM(7), SITE(18833))) - 0.5)), Value(0.8)}; invoke(t29366, NM(1184), SITE(18834), t29367, uint32_t(3)); }); }), ({ const Value t29368 = S44_18824; ({ const Value t29369[] = {b_18826, add(get(S44_18824, NM(7), SITE(18835)), Value(0.5)), Value(0.8)}; invoke(t29368, NM(1184), SITE(18836), t29369, uint32_t(3)); }); })}; invoke(t29364, NM(292), SITE(18837), t29365, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t29370 = S44_18824; ({ const Value t29371[] = {Value(1.4)}; invoke(t29370, NM(859), SITE(18838), t29371, uint32_t(1)); }); })});
(void)({ const double t29372 = (num(get(S44_18824, NM(522), SITE(18839))) - 0.2); set(b_18826, NM(522), Value(t29372), SITE(18840)); t29372; });
(void)(co_await Each{({ const Value t29373 = S44_18824; ({ const Value t29374[] = {b_18826, Value((num(element(get(S44_18824, NM(545), SITE(18841)), 0.0)) - 2.0)), Value(1.3)}; invoke(t29373, NM(1184), SITE(18842), t29374, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29375 = S44_18824; ({ const Value t29376[] = {Value(0.4)}; invoke(t29375, NM(859), SITE(18843), t29376, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29377 = S44_18824; ({ const Value t29378[] = {a2_18825, add(element(get(S44_18824, NM(545), SITE(18844)), 1.0), Value(2.0)), Value(1.3)}; invoke(t29377, NM(1184), SITE(18845), t29378, uint32_t(3)); }); })});
(void)({ const bool t29380 = ({ const bool t29379 = true; set(b_18826, NM(1144), Value(t29379), SITE(18846)); t29379; }); set(a2_18825, NM(1144), Value(t29380), SITE(18847)); t29380; });
co_return undefined;
}
Value w1876(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1876(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 72315
Value w1959(const Call& c) { (void)c;   const Value C7_19147 = c.fn->held_()[0]; const Value c2_19138 = c.fn->held_()[1]; const Value q2_19144 = c.fn->held_()[2];   
(void)({ const Value t30522 = get(C7_19147, NM(116), SITE(19791)); set(c2_19138, NM(27), t30522, SITE(19792)); t30522; });
(void)({ const Value t30523 = c2_19138; ({ const Value t30524[] = {get(q2_19144, NM(129), SITE(19793))}; invoke(t30523, NM(204), SITE(19794), t30524, uint32_t(1)); }); });
return undefined;
}
// Yb 79311
double f2095(Value e_20763, Value X_20764, Value q2_20697, double mid6_20723, Value dip2_20722, Value sd_20720) { Globals& G = *now_; 
return ({ double t33701 = ({ double t33698 = ({ double t33697 = (num(e_20763) * 1.35); (t33697 + (0.7 * num(({ const Value t33696[] = {get(q2_20697, NM(532), SITE(21659)), e_20763}; call(G.hash_268, undefined, t33696, uint32_t(2)); })))); }); (t33698 + ((num(X_20764) - mid6_20723) * num(dip2_20722))); }); (t33701 + (0.5 * num(({ const Value t33699[] = {sd_20720, Value(995.0), Value(({ double t33700 = (num(X_20764) / 14.0); (t33700 + (num(e_20763) * 0.3)); }))}; call(G.noise_269, undefined, t33699, uint32_t(3)); })))); });
}
// function 80171
Value w2151(const Call& c) { Globals& G = *now_; (void)c;   const Value world_21092 = c.fn->held_()[0]; const double l_21209 = num(c.fn->held_()[1]); const double n3_21205 = num(c.fn->held_()[2]);  Value X_21210 = c[0]; 
return Value(({ double t34281 = ({ Value t34280 = ({ const Value t34277[] = {({ const Value t34278 = world_21092; ({ const Value t34279[] = {X_21210}; invoke(t34278, NM(661), SITE(22094), t34279, uint32_t(1)); }); })}; call(G.base_295, undefined, t34277, uint32_t(1)); }); (num(t34280) - G.OURS_289); }); (t34281 + (G.LANE_288 * (l_21209 - n3_21205))); }));
}
// at19 82594
Value f2285(double u_22522, Value v2_22523, Value w__22524, double al_22525, Value g_22502, Value sky4_22498, Value body3_22496, Value rim4_22497, double full_22499, double hide_22501) { Globals& G = *now_; 
return ({ const Value t37468 = g_22502; ({ const Value t37469[] = {Value(u_22522), ({ const Value t37470[] = {({ const Value t37471[] = {sky4_22498, ({ const Value t37472[] = {body3_22496, rim4_22497, v2_22523}; call(G.mixc3_2579, undefined, t37472, uint32_t(3)); }), Value((full_22499 * num(w__22524)))}; call(G.mixc3_2579, undefined, t37471, uint32_t(3)); }), Value((al_22525 * hide_22501))}; call(G.css2_2578, undefined, t37470, uint32_t(2)); })}; invoke(t37468, NM(45), SITE(24022), t37469, uint32_t(2)); }); });
}
// pt 85182
Value f2462(double u_23920, double w__23921, Value x_23873, double K2_23916, double S44_23915, double m3_23868, Value y_23874) { 
return listed({add(x_23873, Value((((u_23920 * K2_23916) - (w__23921 * S44_23915)) * m3_23868))), Value((num(y_23874) - (((4.0 + (u_23920 * S44_23915)) + (w__23921 * K2_23916)) * m3_23868)))});
}
// stroll2 85311
Value f2467(Value q2_23964, Value reach9_23965, Value speed_23966, Value look7_23967, Value pet2_23968, Value friend2_23969, Box* time_22194, Box* folk4_22404, Box* animal_22406, Box* note2_22285, Box* c2_22179, Box* PX_22215, Value box11_22180, Box* right3_22214, Box* WX_22238, Box* f3_22200, Box* dz_22192, Box* PY_22216, Value world_22181, Box* land3_22197, Box* tone3_22280, Box* L5_22237, Box* line10_22276, Box* airy2_22278, Box* carX_22210, Box* s2_22202, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* v_22189, Box* vel_22188, Box* k_22199, Box* H0_22209, Box* yh_22212, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* lives_22400, Box* herd_22408, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { 
double T7_23970 = ((num(reach9_23965) * 2.0) / num(speed_23966)); double u_23971 = Jmod(num(({ double t41122 = (num(time_22194->v) / T7_23970); add(Value(t41122), ({ const Value t41120 = q2_23964; ({ const Value t41121[] = {Value(1.0)}; invoke(t41120, NM(61), SITE(26070), t41121, uint32_t(1)); }); })); })), 2.0); double go4_23972 = ((u_23971 < 1.0) ? u_23971 : (2.0 - u_23971)); double dir_23973 = ((u_23971 < 1.0) ? 1.0 : (-1.0)); Value X12_23974 = ({ Value t41123 = get(q2_23964, NM(103), SITE(26071)); add(t41123, Value((((go4_23972 - 0.5) * 2.0) * num(reach9_23965)))); }); double walk6_23975 = ({ double t41124 = ((((go4_23972 * num(reach9_23965)) * 2.0) / 0.72) * M_PI); (t41124 * (truthy(get(look7_23967, NM(152), SITE(26073))) ? (1.0 / num(get(look7_23967, NM(152), SITE(26072)))) : 1.0)); });
(void)({ Value t41126 = get(q2_23964, NM(522), SITE(26074)); f2465(X12_23974, t41126, ({ Obj* t41125 = object(5); copyInto(t41125, look7_23967); t41125->put(NM(784), Value(walk6_23975)); t41125->put(NM(370), Value(dir_23973)); t41125->put(NM(1139), pet2_23968); t41125->put(NM(80), add(Value(700000.0), get(q2_23964, NM(532), SITE(26075)))); Value{t41125}; }), note2_22285, c2_22179, PX_22215, box11_22180, right3_22214, WX_22238, f3_22200, dz_22192, PY_22216, world_22181, land3_22197, tone3_22280, L5_22237, line10_22276, airy2_22278, time_22194, carX_22210, s2_22202, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); });
if (truthy(friend2_23969)) {
(void)({ double t41128 = (num(X12_23974) - (dir_23973 * 1.1)); Value t41129 = get(q2_23964, NM(522), SITE(26076)); f2465(Value(t41128), t41129, ({ Obj* t41127 = object(5); copyInto(t41127, friend2_23969); t41127->put(NM(784), Value((walk6_23975 + 1.0))); t41127->put(NM(370), Value(dir_23973)); t41127->put(NM(152), Value(0.97)); t41127->put(NM(80), add(Value(800000.0), get(q2_23964, NM(532), SITE(26077)))); Value{t41127}; }), note2_22285, c2_22179, PX_22215, box11_22180, right3_22214, WX_22238, f3_22200, dz_22192, PY_22216, world_22181, land3_22197, tone3_22280, L5_22237, line10_22276, airy2_22278, time_22194, carX_22210, s2_22202, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); });
}
if (truthy(pet2_23968)) {
(void)({ Value t41133 = add(X12_23974, Value((dir_23973 * 1.5))); Value t41134 = get(q2_23964, NM(522), SITE(26078)); f2468(pet2_23968, t41133, t41134, made(SHAPE(482), {Value(dir_23973), Value((walk6_23975 * 1.8)), ({ Value t41132 = listed({TX(2024), TX(2025), TX(2026)}); element(t41132, double(i32((num(({ const Value t41130 = q2_23964; ({ const Value t41131[] = {Value(6.0)}; invoke(t41130, NM(61), SITE(26079), t41131, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_22194->v) * 5.0))}), note2_22285, c2_22179, PX_22215, box11_22180, right3_22214, f3_22200, dz_22192, PY_22216, world_22181, land3_22197, tone3_22280, L5_22237, airy2_22278, time_22194, line10_22276, WX_22238, here3_22207, carX_22210, s2_22202, yh_22212, H0_22209, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); });
}
return undefined;
}
Value w2467(const Call& c) { (void)c; Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_22285 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box11_22180 = c.fn->held_()[6]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22181 = c.fn->held_()[12]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st6_22182 = c.fn->held_()[20]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2467(c[0], c[1], c[2], c[3], c[4], c[5], time_22194, folk4_22404, animal_22406, note2_22285, c2_22179, PX_22215, box11_22180, right3_22214, WX_22238, f3_22200, dz_22192, PY_22216, world_22181, land3_22197, tone3_22280, L5_22237, line10_22276, airy2_22278, carX_22210, s2_22202, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, lives_22400, herd_22408, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)); }
// jag 85371
double f2478(Value X_24058, double e_24059, Value world_22181) { Globals& G = *now_; if (missing(e_24059)) e_24059 = 0.0; 
return ({ double t41443 = (0.55 * num(({ const Value t41441[] = {get(world_22181, NM(516), SITE(26262)), Value((985.0 + e_24059)), Value((num(X_24058) / 7.0))}; call(G.noise_269, undefined, t41441, uint32_t(3)); }))); (t41443 + (0.3 * num(({ const Value t41442[] = {get(world_22181, NM(516), SITE(26263)), Value((990.0 + e_24059)), Value((num(X_24058) / 2.3))}; call(G.noise_269, undefined, t41442, uint32_t(3)); })))); });
}
// function 85800
Value w2505(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22181 = c.fn->held_()[3]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_24187 = c[0]; Value i_24188 = c[1]; 
return ({ const Value t41669 = c2_22179->v; const Value t41670 = element(t41669, (truthy(i_24188) ? TX(257) : TX(258))); ({ const Value t41671[] = {f2590(X_24187, Value(f2503(X_24187, world_22181)), carX_22210, s2_22202, f3_22200, dz_22192), Value(({ Value t41674 = ({ const Value t41672 = world_22181; ({ const Value t41673[] = {X_24187}; invoke(t41672, NM(42), SITE(26386), t41673, uint32_t(1)); }); }); f2591(t41674, Value(f2503(X_24187, world_22181)), yh_22212, H0_22209, f3_22200, dz_22192); }))}; call(t41670, t41669, t41671, uint32_t(2)); }); });
}
// function 88147
Value w2749(const Call& c) { (void)c;   const Value c2_25496 = c.fn->held_()[0];  Value p_25516 = c[0]; Value n3_25517 = c[1]; 
return ({ const Value t44375 = c2_25496; const Value t44376 = element(t44375, (truthy(n3_25517) ? TX(257) : TX(258))); ({ Arr* t44377 = array(1); spread(t44377, p_25516); const Value t44377r = call(t44376, t44375, t44377->a, uint32_t(t44377->n)); keep(t44377); t44377r; }); });
}
// long4 88597
Value f2761(double a2_25594, double w2_25595, double H7_25596, double R6_25597, Value wall6_25598, Value roof6_25599, Value walls2_25573, Value dim15_25568, Value css12_25562, Value mixc18_25563, Value K2_25556, Value o_25560, Value L5_25564, Value c2_25561, Value X_25570, Value Yb_25571, Value x_25557, Value m3_25559, Value y_25558) { 
(void)({ const Value t44469 = walls2_25573; ({ const Value t44470[] = {listed({Value(a2_25594), Value(w2_25595), Value(H7_25596), Value(0.0)})}; invoke(t44469, NM(2), SITE(28195), t44470, uint32_t(1)); }); });
(void)({ Value t44471 = listed({listed({Value(a2_25594), Value(0.0)}), listed({Value(a2_25594), Value(H7_25596)}), listed({Value((a2_25594 + w2_25595)), Value(H7_25596)}), listed({Value((a2_25594 + w2_25595)), Value(0.0)})}); f2759(t44471, f2755(wall6_25598, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564), c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
(void)({ Value t44472 = listed({listed({Value((a2_25594 - 0.6)), Value((H7_25596 - 0.1))}), listed({Value((a2_25594 + 1.4)), Value((H7_25596 + R6_25597))}), listed({Value(((a2_25594 + w2_25595) - 1.4)), Value((H7_25596 + R6_25597))}), listed({Value(((a2_25594 + w2_25595) + 0.6)), Value((H7_25596 - 0.1))})}); f2759(t44472, f2756(roof6_25599, K2_25556, dim15_25568, css12_25562, mixc18_25563, o_25560, L5_25564), c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
return undefined;
}
// at19 90461
Value f2805(Value x_25874, Value Y_25849, Value x02_25846, Value SP_25848, Value N8_25845) { Globals& G = *now_; 
return element(Y_25849, ({ const Value t45062[] = {Value(Jround(((num(x_25874) - num(x02_25846)) / num(SP_25848)))), Value(0.0), Value((num(N8_25845) - 1.0))}; call(G.clamp4_264, undefined, t45062, uint32_t(3)); }));
}
// function 92539
Value w2909(const Call& c) { (void)c;   const double w_26581 = num(c.fn->held_()[0]); const double h4_26580 = num(c.fn->held_()[1]); const Value K4_26584 = c.fn->held_()[2];  Value e_26586 = c[0]; 
return listed({Value((((10.0 - (w_26581 / 2.0)) + 0.5) + (num(e_26586) * 1.07))), Value((h4_26580 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K4_26584, NM(507), SITE(29467))) * 2.0) - num(e_26586))))))});
}
// g 97361
double f2982(Value X_27089, Value K2_27065) { 
return ({ Value t47653 = ({ const Value t47649 = get(K2_27065, NM(515), SITE(30136)); ({ const Value t47650[] = {X_27089}; invoke(t47649, NM(42), SITE(30137), t47650, uint32_t(1)); }); }); (num(t47653) - num(({ const Value t47651 = get(K2_27065, NM(515), SITE(30138)); ({ const Value t47652[] = {get(K2_27065, NM(103), SITE(30139))}; invoke(t47651, NM(42), SITE(30140), t47652, uint32_t(1)); }); }))); });
}
// tint4 98343
Value f3008(Value q2_27296, Value K2_27286) { 
return ({ const Value t48058 = K2_27286; ({ const Value t48059[] = {({ const Value t48060 = K2_27286; ({ const Value t48061[] = {({ const Value t48062 = get(K2_27286, NM(207), SITE(30358)); ({ const Value t48063[] = {({ const Value t48064 = K2_27286; ({ const Value t48065[] = {q2_27296}; invoke(t48064, NM(1602), SITE(30359), t48065, uint32_t(1)); }); })}; invoke(t48062, NM(193), SITE(30360), t48063, uint32_t(1)); }); }), get(get(K2_27286, NM(207), SITE(30361)), NM(104), SITE(30362)), Value(0.15)}; invoke(t48060, NM(480), SITE(30363), t48061, uint32_t(3)); }); })}; invoke(t48058, NM(479), SITE(30364), t48059, uint32_t(1)); }); });
}
Value w3008(const Call& c) { (void)c; const Value K2_27286 = c.fn->held_()[0]; return Value(f3008(c[0], K2_27286)); }
// function 98344
Value w3009(const Call& c) { (void)c;   const Value K2_27286 = c.fn->held_()[0]; const Value load_27291 = c.fn->held_()[1];  Value P16_27297 = c[0]; 
(void)({ const Value t48066 = P16_27297; ({ const Value t48067[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K2_27286, NM(190), SITE(30365)), Value(1.4)}; invoke(t48066, NM(210), SITE(30366), t48067, uint32_t(3)); }); });
(void)({ const Value t48068[] = {P16_27297}; call(load_27291, undefined, t48068, uint32_t(1)); });
return undefined;
}
// dark5 99701
bool f3020(Value c2_27354) { 
return less(({ Value t48271 = ({ Value t48270 = element(c2_27354, 0.0); add(t48270, element(c2_27354, 1.0)); }); add(t48271, element(c2_27354, 2.0)); }), Value(470.0), 0);
}
// at19 103373
Value f3165(double q2_28505, double n3_28506, double id_28458) { 
return ({ const Value t50656 = global(NM(122), SITE(31923)); ({ const Value t50657[] = {made(SHAPE(6), {Value(n3_28506)}), Value(function(w3166, "", 2, {Value(n3_28506), Value(q2_28505), Value(id_28458)}, 2))}; invoke(t50656, NM(123), SITE(31924), t50657, uint32_t(2)); }); });
}
// function 103894
Value w3196(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_28801 = c.fn->held_()[0]; const Value y_28811 = c.fn->held_()[1]; const double h4_28808 = num(c.fn->held_()[2]); const double m3_28800 = num(c.fn->held_()[3]); const Value x_28810 = c.fn->held_()[4]; const double w_28809 = num(c.fn->held_()[5]); const Value ink2_28802 = c.fn->held_()[6]; const Value sd_28798 = c.fn->held_()[7]; Box* i_28804 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_28786 = c.fn->held_()[9]; const Value L5_28794 = c.fn->held_()[10]; const Value css12_28795 = c.fn->held_()[11];  Value K3_28814 = c[0]; 
const Value t51267 = K3_28814; needObject(t51267); Value c3_28815 = get(t51267, NM(186), SITE(32284)); Value lit8_28816 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t51268 = 0.7; set(c3_28815, NM(290), Value(t51268), SITE(32285)); t51268; });
(void)({ const Value t51269 = element(q0_28801, double(i32((num(f3194(4.0, sd_28798, z_28786, i_28804)) * 4.0)) | i32(0.0))); set(c3_28815, NM(27), t51269, SITE(32286)); t51269; });
(void)({ const Value t51270 = c3_28815; invoke(t51270, NM(119), SITE(32287), nullptr, uint32_t(0)); });
double top3_28817 = (num(y_28811) - (h4_28808 * m3_28800));
if ((less(f3194(5.0, sd_28798, z_28786, i_28804), Value(0.25), 0) && (h4_28808 > 60.0))) {
{
(void)({ const Value t51271 = c3_28815; ({ const Value t51272[] = {x_28810, y_28811}; invoke(t51271, NM(326), SITE(32288), t51272, uint32_t(2)); }); });
(void)({ const Value t51273 = c3_28815; ({ const Value t51274[] = {x_28810, Value((top3_28817 + (8.0 * m3_28800)))}; invoke(t51273, NM(276), SITE(32289), t51274, uint32_t(2)); }); });
(void)({ const Value t51275 = c3_28815; ({ const Value t51276[] = {add(x_28810, Value(((w_28809 * m3_28800) * 0.3))), Value(top3_28817)}; invoke(t51275, NM(276), SITE(32290), t51276, uint32_t(2)); }); });
(void)({ const Value t51277 = c3_28815; ({ const Value t51278[] = {add(x_28810, Value((w_28809 * m3_28800))), Value(top3_28817)}; invoke(t51277, NM(276), SITE(32291), t51278, uint32_t(2)); }); });
(void)({ const Value t51279 = c3_28815; ({ const Value t51280[] = {add(x_28810, Value((w_28809 * m3_28800))), y_28811}; invoke(t51279, NM(276), SITE(32292), t51280, uint32_t(2)); }); });
}
} else {
if ((less(f3194(5.0, sd_28798, z_28786, i_28804), Value(0.5), 0) && (h4_28808 > 60.0))) {
{
(void)({ const Value t51281 = c3_28815; ({ const Value t51282[] = {x_28810, y_28811}; invoke(t51281, NM(326), SITE(32293), t51282, uint32_t(2)); }); });
(void)({ const Value t51283 = c3_28815; ({ const Value t51284[] = {x_28810, Value((top3_28817 + (14.0 * m3_28800)))}; invoke(t51283, NM(276), SITE(32294), t51284, uint32_t(2)); }); });
(void)({ const Value t51285 = c3_28815; ({ const Value t51286[] = {add(x_28810, Value(((w_28809 * m3_28800) * 0.18))), Value((top3_28817 + (14.0 * m3_28800)))}; invoke(t51285, NM(276), SITE(32295), t51286, uint32_t(2)); }); });
(void)({ const Value t51287 = c3_28815; ({ const Value t51288[] = {add(x_28810, Value(((w_28809 * m3_28800) * 0.18))), Value(top3_28817)}; invoke(t51287, NM(276), SITE(32296), t51288, uint32_t(2)); }); });
(void)({ const Value t51289 = c3_28815; ({ const Value t51290[] = {add(x_28810, Value(((w_28809 * m3_28800) * 0.82))), Value(top3_28817)}; invoke(t51289, NM(276), SITE(32297), t51290, uint32_t(2)); }); });
(void)({ const Value t51291 = c3_28815; ({ const Value t51292[] = {add(x_28810, Value(((w_28809 * m3_28800) * 0.82))), Value((top3_28817 + (14.0 * m3_28800)))}; invoke(t51291, NM(276), SITE(32298), t51292, uint32_t(2)); }); });
(void)({ const Value t51293 = c3_28815; ({ const Value t51294[] = {add(x_28810, Value((w_28809 * m3_28800))), Value((top3_28817 + (14.0 * m3_28800)))}; invoke(t51293, NM(276), SITE(32299), t51294, uint32_t(2)); }); });
(void)({ const Value t51295 = c3_28815; ({ const Value t51296[] = {add(x_28810, Value((w_28809 * m3_28800))), y_28811}; invoke(t51295, NM(276), SITE(32300), t51296, uint32_t(2)); }); });
}
} else {
(void)({ const Value t51297 = c3_28815; ({ const Value t51298[] = {x_28810, Value(top3_28817), Value((w_28809 * m3_28800)), Value((h4_28808 * m3_28800))}; invoke(t51297, NM(120), SITE(32301), t51298, uint32_t(4)); }); });
}
}
(void)({ const Value t51299 = c3_28815; invoke(t51299, NM(204), SITE(32302), nullptr, uint32_t(0)); });
if (((h4_28808 * m3_28800) > 9.0)) {
{
(void)({ const Value t51300 = ink2_28802; set(c3_28815, NM(289), t51300, SITE(32303)); t51300; });
(void)({ const Value t51301 = c3_28815; invoke(t51301, NM(291), SITE(32304), nullptr, uint32_t(0)); });
}
}
double rows6_28818 = Jmin(16.0, double(i32(((h4_28808 * m3_28800) / 4.4)) | i32(0.0))); double cols3_28819 = Jmin(5.0, double(i32(((w_28809 * m3_28800) / 3.4)) | i32(0.0)));
{ double e_28820 = 0.0;
for (; (e_28820 < rows6_28818); (e_28820 = (e_28820 + 1.0))) {
{ double k_28821 = 0.0;
for (; (k_28821 < cols3_28819); (k_28821 = (k_28821 + 1.0))) {
{
Value v_28822 = ({ const Value t51304[] = {sd_28798, add(Value((num(i_28804->v) * 31.0)), z_28786), Value(e_28820), Value(k_28821)}; call(G.hash_268, undefined, t51304, uint32_t(4)); });
if (less(v_28822, Value(0.5), 0)) {
(void)({ const Value t51305 = element(lit8_28816, (less(v_28822, Value(0.34), 0) ? 0.0 : (less(v_28822, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t51306[] = {listed({add(x_28810, Value((((w_28809 * m3_28800) * (k_28821 + 0.5)) / cols3_28819))), Value((top3_28817 + (((h4_28808 * m3_28800) * (e_28820 + 0.6)) / (rows6_28818 + 0.6))))})}; invoke(t51305, NM(2), SITE(32305), t51306, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_28808 > 120.0) && less(get(L5_28794, NM(65), SITE(32306)), Value(0.01), 1))) {
{
(void)({ const Value t51308 = ({ const Value t51307[] = {G.RED13_3277, get(L5_28794, NM(65), SITE(32307))}; call(css12_28795, undefined, t51307, uint32_t(2)); }); set(c3_28815, NM(27), t51308, SITE(32308)); t51308; });
(void)({ const Value t51309 = c3_28815; ({ const Value t51310[] = {Value((num(add(x_28810, Value(((w_28809 * m3_28800) / 2.0)))) - 0.8)), Value((top3_28817 - 1.4)), Value(1.6), Value(1.6)}; invoke(t51309, NM(46), SITE(32309), t51310, uint32_t(4)); }); });
}
}
if (less(get(L5_28794, NM(65), SITE(32310)), Value(0.01), 1)) {
for (Walk t51311(({ const Value t51313 = listed({G.WARM16_3275, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_3193, NM(1042), SITE(32311))}); invoke(t51313, NM(71), SITE(32312), nullptr, uint32_t(0)); })); t51311.next();) { const Value t51312 = listOf(t51311.now()); Value e_28823 = element(t51312, 0.0); Value q2_28824 = element(t51312, 1.0);
{
(void)({ const Value t51314 = c3_28815; invoke(t51314, NM(119), SITE(32313), nullptr, uint32_t(0)); });
for (Walk t51315(element(lit8_28816, e_28823)); t51315.next();) { const Value t51316 = listOf(t51315.now()); Value x2_28825 = element(t51316, 0.0); Value y2_28826 = element(t51316, 1.0);
(void)({ const Value t51317 = c3_28815; ({ const Value t51318[] = {Value((num(x2_28825) - 0.6)), Value((num(y2_28826) - 0.6)), Value(1.25), Value(1.25)}; invoke(t51317, NM(120), SITE(32314), t51318, uint32_t(4)); }); });
}
(void)({ const Value t51323 = ({ const Value t51319[] = {q2_28824, Value(({ double t51322 = (0.8 * num(get(L5_28794, NM(65), SITE(32315)))); (t51322 * num(({ const Value t51320 = L5_28794; ({ const Value t51321[] = {Value(0.5), Value(0.5)}; invoke(t51320, NM(154), SITE(32316), t51321, uint32_t(2)); }); }))); }))}; call(css12_28795, undefined, t51319, uint32_t(2)); }); set(c3_28815, NM(27), t51323, SITE(32317)); t51323; });
(void)({ const Value t51324 = c3_28815; invoke(t51324, NM(204), SITE(32318), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_28786, Value(600.0), 0)) {
{
(void)({ const Value t51325 = c3_28815; invoke(t51325, NM(119), SITE(32319), nullptr, uint32_t(0)); });
for (Walk t51326(lit8_28816); t51326.next();) { Value l_28827 = t51326.now();
for (Walk t51327(l_28827); t51327.next();) { const Value t51328 = listOf(t51327.now()); Value x2_28828 = element(t51328, 0.0); Value y2_28829 = element(t51328, 1.0);
(void)({ const Value t51329 = c3_28815; ({ const Value t51330[] = {Value((num(x2_28828) - 0.7)), Value((num(y2_28829) - 0.6)), Value(1.4), Value(1.0)}; invoke(t51329, NM(120), SITE(32320), t51330, uint32_t(4)); }); });
}
}
(void)({ const Value t51332 = ({ const Value t51331[] = {G.BLACK13_3276, Value(0.22)}; call(css12_28795, undefined, t51331, uint32_t(2)); }); set(c3_28815, NM(27), t51332, SITE(32321)); t51332; });
(void)({ const Value t51333 = c3_28815; invoke(t51333, NM(204), SITE(32322), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 105561
Value w3238(const Call& c) { (void)c;   const Value c2_29167 = c.fn->held_()[0];   
return ({ const Value t52155 = c2_29167; invoke(t52155, NM(204), SITE(32738), nullptr, uint32_t(0)); });
}
// ok2 109891
bool f3294(double X_29739, Value K2_29715) { Globals& G = *now_; 
return less(({ const Value t53266[] = {K2_29715, Value(X_29739), TX(2239)}; call(G.share5_3469, undefined, t53266, uint32_t(3)); }), Value(0.6), 1);
}
// function 112369
Value w3362(const Call& c) { (void)c;     Value __30405 = c[0]; Value e_30406 = c[1]; 
return listed({Value((3.0 + (num(e_30406) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_30406) * 1.6)))))});
}
// avenue2 117292
Value f3454(Value K2_31123, Value Q6_31124, Value z_31125, double share9_31126) { Globals& G = *now_; if (missing(share9_31126)) share9_31126 = 0.6; 
if (truthy(get(K2_31123, NM(1728), SITE(35196)))) {
{
(void)({ const Value t56391 = K2_31123; ({ const Value t56392[] = {TX(2303), made(SHAPE(554), {z_31125, Value(share9_31126)})}; invoke(t56391, NM(1728), SITE(35197), t56392, uint32_t(2)); }); });
return undefined;
}
}
const Value t56393 = K2_31123; needObject(t56393); Value c2_31127 = get(t56393, NM(186), SITE(35198)); Value time_31128 = get(t56393, NM(507), SITE(35199)); const Value t56395 = listOf(({ const Value t56394[] = {K2_31123, z_31125, Value(4.0)}; call(G.span3_3705, undefined, t56394, uint32_t(3)); })); Value x02_31129 = element(t56395, 0.0); Value x12_31130 = element(t56395, 1.0); double G23_31131 = 17.0;
for (Walk t56396(listed({Value(1.0), Value((-1.0))})); t56396.next();) { Value d_31132 = t56396.now();
{
double v_31133 = (num(d_31132) * (11.0 + (3.0 * num(({ const Value t56397[] = {get(Q6_31124, NM(516), SITE(35200)), Value(double(i32(num(z_31125)) | i32(0.0))), add(d_31132, Value(2.0))}; call(G.hash_268, undefined, t56397, uint32_t(3)); }))))); double off3_31134 = (v_31133 * num(time_31128)); Value l_31135 = Value(array());
{ double i_31137 = std::floor(((num(x02_31129) - off3_31134) / G23_31131));
for (; ({ double t56399 = i_31137; (t56399 <= std::ceil(((num(x12_31130) - off3_31134) / G23_31131))); }); (i_31137 = (i_31137 + 1.0))) {
{
if (less(({ const Value t56400[] = {get(Q6_31124, NM(516), SITE(35201)), add(Value(7210.0), d_31132), Value(double(i32(num(z_31125)) | i32(0.0))), Value(i_31137)}; call(G.hash_268, undefined, t56400, uint32_t(4)); }), Value(share9_31126), 1)) {
continue;
}
double X_31138 = ({ double t56402 = ((i_31137 * G23_31131) + off3_31134); (t56402 + (6.0 * num(({ const Value t56401[] = {get(Q6_31124, NM(516), SITE(35202)), Value(7212.0), Value(i_31137)}; call(G.hash_268, undefined, t56401, uint32_t(3)); })))); });
if ((less(Value(X_31138), add(({ const Value t56403 = Q6_31124; ({ const Value t56404[] = {z_31125}; invoke(t56403, NM(60), SITE(35203), t56404, uint32_t(1)); }); }), Value(4.0)), 0) || (X_31138 > (num(({ const Value t56405 = Q6_31124; ({ const Value t56406[] = {z_31125}; invoke(t56405, NM(129), SITE(35204), t56406, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t56407 = l_31135; ({ const Value t56408[] = {({ const Value t56409 = K2_31123; ({ const Value t56410[] = {Value(X_31138), z_31125}; invoke(t56409, NM(523), SITE(35205), t56410, uint32_t(2)); }); }), ({ const Value t56411 = K2_31123; ({ const Value t56412[] = {add(({ const Value t56413 = Q6_31124; ({ const Value t56414[] = {Value(X_31138)}; invoke(t56413, NM(611), SITE(35206), t56414, uint32_t(1)); }); }), Value(0.8)), Value((num(z_31125) - num(d_31132)))}; invoke(t56411, NM(524), SITE(35207), t56412, uint32_t(2)); }); })}; invoke(t56407, NM(2), SITE(35208), t56408, uint32_t(2)); }); });
}
} }
(void)({ const Value t56417 = ({ const Value t56415 = K2_31123; ({ const Value t56416[] = {(less(d_31132, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t56415, NM(479), SITE(35209), t56416, uint32_t(2)); }); }); set(c2_31127, NM(27), t56417, SITE(35210)); t56417; });
double e_31136 = Jmax(1.2, ({ double t56418 = (0.7 * num(get(K2_31123, NM(116), SITE(35211)))); (t56418 / num(add(z_31125, get(K2_31123, NM(517), SITE(35212))))); }));
{ double i_31139 = 0.0;
for (; ({ double t56420 = i_31139; less(Value(t56420), lengthOf(l_31135, SITE(35213)), 0); }); (void)(i_31139 = (i_31139 + 2.0))) {
(void)({ const Value t56421 = c2_31127; ({ const Value t56422[] = {element(l_31135, i_31139), element(l_31135, (i_31139 + 1.0)), Value((e_31136 * 1.5)), Value(e_31136)}; invoke(t56421, NM(46), SITE(35214), t56422, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 117716
Value w3498(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31320 = c.fn->held_()[0]; const double X_31396 = num(c.fn->held_()[1]); const double z_31398 = num(c.fn->held_()[2]); const Value K2_31308 = c.fn->held_()[3]; const Value c2_31311 = c.fn->held_()[4]; const Value time_31313 = c.fn->held_()[5]; const Value Q6_31309 = c.fn->held_()[6]; const Value seen4_31318 = c.fn->held_()[7];   
(void)f3481(TX(2319), Value(X_31396), Value(z_31398), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_3732, seen4_31318, K2_31308, Q6_31309);
double m3_31410 = ({ Value t57069 = get(K2_31308, NM(116), SITE(35634)); (num(t57069) / num(add(Value(z_31398), get(K2_31308, NM(517), SITE(35635))))); });
(void)({ const Value t57072 = ({ const Value t57070 = K2_31308; ({ const Value t57071[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t57070, NM(479), SITE(35636), t57071, uint32_t(2)); }); }); set(c2_31311, NM(289), t57072, SITE(35637)); t57072; });
(void)({ const double t57073 = 1.0; set(c2_31311, NM(290), Value(t57073), SITE(35638)); t57073; });
(void)({ const Value t57074 = c2_31311; invoke(t57074, NM(119), SITE(35639), nullptr, uint32_t(0)); });
{ double e_31411 = 0.0;
for (; (e_31411 < 7.0); (e_31411 = (e_31411 + 1.0))) {
{
double a2_31412 = ({ double t57077 = ((e_31411 - 3.0) * 0.4); (t57077 * (0.9 + (0.1 * std::sin(({ double t57076 = (num(time_31313) * 3.0); (t57076 + e_31411); }))))); }); Value x_31413 = ({ const Value t57078 = K2_31308; ({ const Value t57079[] = {Value(X_31396), Value(z_31398)}; invoke(t57078, NM(523), SITE(35640), t57079, uint32_t(2)); }); }); Value y_31414 = ({ const Value t57080 = K2_31308; ({ const Value t57081[] = {add(({ const Value t57082 = Q6_31309; ({ const Value t57083[] = {Value(X_31396)}; invoke(t57082, NM(611), SITE(35641), t57083, uint32_t(1)); }); }), Value(2.3)), Value(z_31398)}; invoke(t57080, NM(524), SITE(35642), t57081, uint32_t(2)); }); });
(void)({ const Value t57084 = c2_31311; ({ const Value t57085[] = {x_31413, y_31414}; invoke(t57084, NM(326), SITE(35643), t57085, uint32_t(2)); }); });
(void)({ const Value t57086 = c2_31311; ({ const Value t57087[] = {add(x_31413, Value(((a2_31412 * 0.7) * m3_31410))), Value((num(y_31414) - (1.3 * m3_31410))), add(x_31413, Value(((a2_31412 * 1.9) * m3_31410))), add(y_31414, Value((1.6 * m3_31410)))}; invoke(t57086, NM(327), SITE(35644), t57087, uint32_t(4)); }); });
}
} }
(void)({ const Value t57088 = c2_31311; invoke(t57088, NM(291), SITE(35645), nullptr, uint32_t(0)); });
return undefined;
}
// css 118761
Value w3622(const Call& c) { (void)c;      
return TX(2);
}
// due 118834
Value f3636(Value seed2_32192, Value kind3_32193, Value time_32194) { Globals& G = *now_; 
Value q2_32195 = element(G.SKY3_3756, kind3_32193); Value k_32196 = element(G.NO_3757, kind3_32193); double n3_32197 = std::floor((num(time_32194) / num(get(q2_32195, NM(1755), SITE(36802))))); Value r4_32198 = Value(function(w3637, "r4", 1, {seed2_32192, k_32196, Value(n3_32197)}, 2));
if (({ Value t58997 = f3637(Value(0.0), seed2_32192, k_32196, n3_32197); less(t58997, get(q2_32195, NM(87), SITE(36803)), 1); })) {
return null;
}
Value last4_32199 = ({ Arr* t58998 = array(2); spread(t58998, get(q2_32195, NM(1294), SITE(36804))); t58998->push(f3637(Value(1.0), seed2_32192, k_32196, n3_32197)); const Value t58998r = call(G.mix3_265, undefined, t58998->a, uint32_t(t58998->n)); keep(t58998); t58998r; }); double t_32200 = ({ double t59000 = ((num(time_32194) - (n3_32197 * num(get(q2_32195, NM(1755), SITE(36805))))) - 4.0); (t59000 - ({ Value t58999 = f3637(Value(2.0), seed2_32192, k_32196, n3_32197); (num(t58999) * ((num(get(q2_32195, NM(1755), SITE(36806))) - num(last4_32199)) - 8.0)); })); });
return (((t_32200 < 0.0) || less(Value(t_32200), last4_32199, 1)) ? null : made(SHAPE(583), {Value(n3_32197), Value(t_32200), last4_32199, Value((t_32200 / num(last4_32199))), r4_32198}));
}
// fb2 118999
double f3647(double k_32296, double x_32297, double y_32298, Value sd_32289) { Globals& G = *now_; 
double v_32299 = 0.0; double a2_32300 = 0.55;
{ double o_32301 = 0.0;
for (; (o_32301 < 4.0); (o_32301 = (o_32301 + 1.0))) {
{
double q3_32302 = Jpow(2.0, o_32301); double u_32303 = ((std::cos(x_32297) * 2.1) * q3_32302); double z_32304 = ((std::sin(x_32297) * 2.1) * q3_32302);
(void)(v_32299 = ({ double t59215 = v_32299; (t59215 + (({ double t59214 = a2_32300; (t59214 * num(({ Value t59213 = ({ const Value t59211[] = {sd_32289, Value((k_32296 + o_32301)), Value(((u_32303 * 1.7) + ((y_32298 * 2.3) * q3_32302)))}; call(G.noise_269, undefined, t59211, uint32_t(3)); }); add(t59213, ({ const Value t59212[] = {sd_32289, Value(((k_32296 + o_32301) + 9.0)), Value((((z_32304 * 1.9) - ((y_32298 * 1.7) * q3_32302)) + 40.0))}; call(G.noise_269, undefined, t59212, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_32300 = (a2_32300 * 0.5));
}
} }
return v_32299;
}
// function 120884
Value w3714(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32896 = c.fn->held_()[0];  Value v_32908 = c[0]; 
return ({ const Value t60560 = K2_32896; ({ const Value t60561[] = {({ const Value t60562 = K2_32896; ({ const Value t60563[] = {({ const Value t60564[] = {v_32908}; call(G.hx6_3869, undefined, t60564, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t60562, NM(480), SITE(37709), t60563, uint32_t(3)); }); })}; invoke(t60560, NM(479), SITE(37710), t60561, uint32_t(1)); }); });
}
// function 121034
Value w3730(const Call& c) { (void)c;   const double X_33059 = num(c.fn->held_()[0]);  Value i2_33062 = c[0]; 
return Value((equal(get(i2_33062, NM(83), SITE(37905)), TX(54)) && (std::fabs((X_33059 - num(get(i2_33062, NM(103), SITE(37906))))) < 130.0)));
}
// frontsCity 124190
Value f3931(Value K2_34511) { Globals& G = *now_; 
Value l_34512 = ({ const Value t64157 = listed({Value((num(get(K2_34511, NM(613), SITE(39683))) - 40.0)), get(K2_34511, NM(103), SITE(39684)), add(get(K2_34511, NM(614), SITE(39685)), Value(40.0))}); ({ const Value t64158[] = {Value(function(w3932, "", 1, {K2_34511}, 2))}; invoke(t64157, NM(16), SITE(39686), t64158, uint32_t(1)); }); });
if (truthy(({ const Value t64159 = l_34512; ({ const Value t64160[] = {TX(2394)}; invoke(t64159, NM(443), SITE(39687), t64160, uint32_t(1)); }); }))) {
(void)({ Value t64161 = listed({TX(2394)}); Value t64162 = get(G.cellOf_4011, NM(740), SITE(39688)); f3808(K2_34511, 62.0, 16.0, t64161, t64162, made(SHAPE(514), {Value(true)})); });
}
return undefined;
}
Value w3931(const Call& c) { (void)c;  return Value(f3931(c[0])); }
// belltower 124826
Value f3978(Value K2_34851, Value P15_34852, double x_34853, Value s2_34854) { Globals& G = *now_; 
Value f3_34855 = ({ const Value t65170[] = {K2_34851}; call(G.near6_3195, undefined, t65170, uint32_t(1)); }); Value wood5_34856 = ({ const Value t65171[] = {element(G.WOOD5_4025, 1.0)}; call(f3_34855, undefined, t65171, uint32_t(1)); });
(void)({ const Value t65172 = P15_34852; ({ const Value t65173[] = {Value((x_34853 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t65174[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34855, undefined, t65174, uint32_t(1)); })}; invoke(t65172, NM(488), SITE(40139), t65173, uint32_t(5)); }); });
(void)({ const Value t65175 = P15_34852; ({ const Value t65176[] = {listed({listed({listed({Value((x_34853 - 2.2)), Value(0.8)}), listed({Value((x_34853 - 1.8)), Value(4.2)})}), listed({listed({Value((x_34853 + 2.2)), Value(0.8)}), listed({Value((x_34853 + 1.8)), Value(4.2)})}), listed({listed({Value((x_34853 - 2.0)), Value(3.6)}), listed({Value((x_34853 + 2.0)), Value(3.6)})})}), wood5_34856, Value(Jmax(1.4, (0.3 * num(get(P15_34852, NM(302), SITE(40140))))))}; invoke(t65175, NM(210), SITE(40141), t65176, uint32_t(3)); }); });
(void)({ const Value t65177 = P15_34852; ({ const Value t65178[] = {listed({listed({Value((x_34853 - 0.75)), Value(1.7)}), listed({Value((x_34853 - 0.7)), Value(3.0), Value((x_34853 - 0.4)), Value(3.4)}), listed({Value(x_34853), Value(3.6), Value((x_34853 + 0.4)), Value(3.4)}), listed({Value((x_34853 + 0.7)), Value(3.0), Value((x_34853 + 0.75)), Value(1.7)})}), ({ const Value t65179[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_34855, undefined, t65179, uint32_t(1)); })}; invoke(t65177, NM(722), SITE(40142), t65178, uint32_t(2)); }); });
double u_34857 = Jmod(num(({ double t65181 = (num(get(K2_34851, NM(507), SITE(40143))) / 24.0); add(Value(t65181), ({ const Value t65180[] = {s2_34854, Value(3.0)}; call(G.hash_268, undefined, t65180, uint32_t(2)); })); })), 1.0); double sw_34858 = ((u_34857 < 0.05) ? (std::sin(((u_34857 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t65182 = P15_34852; ({ const Value t65183[] = {listed({listed({listed({Value(((x_34853 - 2.6) + sw_34858)), Value(2.2)}), listed({Value(((x_34853 - 1.2) + sw_34858)), Value(2.2)})})}), ({ const Value t65184[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_34855, undefined, t65184, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_34852, NM(302), SITE(40144))))))}; invoke(t65182, NM(210), SITE(40145), t65183, uint32_t(3)); }); });
(void)({ const Value t65185[] = {K2_34851, P15_34852, Value(x_34853), Value(4.4), Value(4.1), Value(2.1), ({ const Value t65186[] = {({ Value t65188 = G.TILE5_4024; element(t65188, ({ const Value t65187[] = {s2_34854, Value(3.0)}; call(G.mod2_3982, undefined, t65187, uint32_t(2)); })); })}; call(f3_34855, undefined, t65186, uint32_t(1)); }), made(SHAPE(623), {Value(1.1)})}; call(G.roof4_3937, undefined, t65185, uint32_t(8)); });
return undefined;
}
// X 125228
double f4013(double u_35163, double a2_35146, Value L__35154, Value w_35150) { Globals& G = *now_; 
return ((a2_35146 + 0.15) + ({ double t66169 = (num(L__35154) * u_35163); (t66169 * num(({ const Value t66168[] = {Value(0.42), Value(1.0), w_35150}; call(G.mix3_265, undefined, t66168, uint32_t(3)); }))); }));
}
// function 129456
Value w4054(const Call& c) { (void)c;     Value q2_35551 = c[0]; 
return Value((truthy(get(q2_35551, NM(1679), SITE(41058))) ? 1.0 : 0.0));
}
// fieldAt 129545
Value f4075(Value sc_35688, Value X_35689, Value z_35690, Value side8_35691) { Globals& G = *now_; 
Value S44_35692 = f4074(sc_35688, X_35689, z_35690, ({ const Value t67094[] = {z_35690}; call(G.rowOf2_4189, undefined, t67094, uint32_t(1)); }), side8_35691);
if (truthy(S44_35692)) {
return S44_35692;
}
Value n3_35693 = ({ const Value t67095[] = {z_35690}; call(G.rowOf2_4189, undefined, t67095, uint32_t(1)); }); Value w_35694 = get(sc_35688, NM(4), SITE(41146)); Value RG_35695 = get(get(sc_35688, NM(104), SITE(41147)), NM(619), SITE(41148)); Value T6_35696 = ({ const Value t67096 = f4051(sc_35688, X_35689, z_35690, n3_35693, side8_35691); truthy(t67096) ? t67096 : f4070(sc_35688, X_35689, z_35690, side8_35691); });
if (truthy(T6_35696)) {
return T6_35696;
}
Value r4_35697 = f4048(sc_35688, X_35689, n3_35693, side8_35691);
if (truthy(r4_35697)) {
return made(SHAPE(657), {element(r4_35697, 0.0), element(r4_35697, 1.0), Value(1.0), element(r4_35697, 2.0), element(r4_35697, 3.0), ({ Value t67097 = add(Value(((Jround((num(element(r4_35697, 2.0)) * 4.0)) * 64.0) + 26.0)), n3_35693); add(t67097, Value((less(side8_35691, Value(0.0), 1) ? 13.0 : 0.0))); })});
}
if (less(element(G.Z4_4184, n3_35693), Value(1000.0), 3)) {
return null;
}
double W9_35698 = ((num(element(G.Z4_4184, n3_35693)) * 0.42) + 26.0); double off3_35699 = (W9_35698 * num(({ const Value t67098[] = {get(w_35694, NM(516), SITE(41149)), Value(949.0), n3_35693}; call(G.hash_268, undefined, t67098, uint32_t(3)); }))); double i_35700 = std::floor(((num(X_35689) - off3_35699) / W9_35698)); double k_35701 = (i_35700 + (less(side8_35691, Value(0.0), 1) ? G.OTHER2_4185 : 0.0)); double X0_35702 = ((i_35700 * W9_35698) + off3_35699); const Value t67101 = listOf(({ const Value t67099 = w_35694; ({ const Value t67100[] = {Value(X0_35702)}; invoke(t67099, NM(658), SITE(41150), t67100, uint32_t(1)); }); })); Value ka_35703 = element(t67101, 0.0); Value kb_35704 = element(t67101, 1.0); Value t_35705 = element(t67101, 2.0); Value R6_35706 = element(RG_35695, (less(({ const Value t67102[] = {get(w_35694, NM(516), SITE(41151)), Value(951.0), Value(k_35701), n3_35693}; call(G.hash_268, undefined, t67102, uint32_t(4)); }), t_35705, 0) ? kb_35704 : ka_35703)); Value l_35707 = get(R6_35706, NM(1081), SITE(41152));
if ((!truthy(({ Value t67104; t67104 = ({ const Value t67105 = l_35707; if (t67105.none()) goto L67103; lengthOf(t67105, SITE(41153)); }); L67103: t67104; })) || ({ Value t67107 = ({ const Value t67106[] = {get(w_35694, NM(516), SITE(41154)), add(Value(950.0), n3_35693), Value(k_35701)}; call(G.hash_268, undefined, t67106, uint32_t(3)); }); less(t67107, get(R6_35706, NM(1539), SITE(41155)), 1); }))) {
return null;
}
if (({ double t67109 = (num(X_35689) - X0_35702); (t67109 > (W9_35698 * (less(({ const Value t67108[] = {get(w_35694, NM(516), SITE(41156)), Value(955.0), Value(k_35701), n3_35693}; call(G.hash_268, undefined, t67108, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_35708 = ({ const Value t67110 = sc_35688; ({ const Value t67111[] = {element(l_35707, double(i32(({ Value t67113 = ({ const Value t67112[] = {get(w_35694, NM(516), SITE(41157)), Value(952.0), Value(k_35701), n3_35693}; call(G.hash_268, undefined, t67112, uint32_t(4)); }); (num(t67113) * num(lengthOf(l_35707, SITE(41158)))); })) | i32(0.0)))}; invoke(t67110, NM(219), SITE(41159), t67111, uint32_t(1)); }); });
return (truthy(({ const Value t67121 = global(NM(122), SITE(41167)); ({ const Value t67122[] = {q2_35708}; invoke(t67121, NM(773), SITE(41168), t67122, uint32_t(1)); }); })) ? made(SHAPE(658), {({ const Value t67114[] = {get(get(w_35694, NM(104), SITE(41160)), NM(80), SITE(41161)), ({ const Value t67115 = sc_35688; ({ const Value t67116[] = {q2_35708}; invoke(t67115, NM(575), SITE(41162), t67116, uint32_t(1)); }); }), ({ const Value t67117 = get(sc_35688, NM(560), SITE(41163)); !t67117.none() ? t67117 : Value(200.0); }), ({ const Value t67118[] = {get(w_35694, NM(516), SITE(41164)), Value(956.0), Value(k_35701), n3_35693}; call(G.hash_268, undefined, t67118, uint32_t(4)); }), ({ const Value t67119[] = {get(w_35694, NM(516), SITE(41165)), Value(957.0), Value(k_35701), n3_35693}; call(G.hash_268, undefined, t67119, uint32_t(4)); })}; call(G.mown_1608, undefined, t67114, uint32_t(5)); }), Value(X0_35702), Value((X0_35702 + (W9_35698 * (less(({ const Value t67120[] = {get(w_35694, NM(516), SITE(41166)), Value(955.0), Value(k_35701), n3_35693}; call(G.hash_268, undefined, t67120, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55)))), add(Value(((k_35701 + 50000.0) * 64.0)), n3_35693)}) : null);
}
// W9 129859
Value f4119(double e_36056, Value X_36027, Value z_36026) { 
return listed({Value((Jmod(num(X_36027), 4000.0) + e_36056)), z_36026});
}
// function 130098
Value w4147(const Call& c) { (void)c;     Value n3_36276 = c[0]; Value e_36277 = c[1]; 
return add(n3_36276, Value((!equal(get(e_36277, NM(729), SITE(41807)), null) ? 1.0 : 0.0)));
}
// function 130583
Value w4255(const Call& c) { (void)c;   Box* m3_36919 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value sd_36896 = c.fn->held_()[1]; Box* s2_36899 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36898 = c.fn->held_()[3];  Value e_36921 = c[0]; 
return f4249(({ Value t69119 = add(Value(10.0), e_36921); add(t69119, Value((50.0 * num(m3_36919->v)))); }), sd_36896, s2_36899, side8_36898);
}
// g 134995
Value w4484(const Call& c) { Globals& G = *now_; (void)c;   Box* i_38741 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_38742 = c.fn->held_()[1];  Value e_38747 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t72048 = array(4); t72048->push(i_38741->v); t72048->push(j_38742); t72048->push(Value(661.0)); spread(t72048, e_38747); const Value t72048r = call(G.hash_268, undefined, t72048->a, uint32_t(t72048->n)); keep(t72048); t72048r; })) - 0.5)));
}
// function 135146
Value w4503(const Call& c) { (void)c;   const Value t_38857 = c.fn->held_()[0];  Value v_38858 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_38858) - 1.0) * num(t_38857)))));
}
// beam2 135616
Value f4556(Value p_39362, Value q2_39363, double w_39364, Value c2_39365, Value a2_39315, Value m3_39319, Value L5_39311) { 

(void)({ const Value t72943 = L5_39311; ({ const Value t72944[] = {f4557(p_39362, 0.0, (-w_39364), 0.0, a2_39315, m3_39319), f4557(p_39362, 0.0, w_39364, 0.0, a2_39315, m3_39319), f4557(q2_39363, 0.0, w_39364, 0.0, a2_39315, m3_39319), f4557(q2_39363, 0.0, (-w_39364), 0.0, a2_39315, m3_39319), c2_39365, Value(3.0)}; invoke(t72943, NM(767), SITE(44680), t72944, uint32_t(6)); }); });
(void)({ const Value t72945 = L5_39311; ({ const Value t72946[] = {f4557(p_39362, (-w_39364), 0.0, 0.0, a2_39315, m3_39319), f4557(p_39362, w_39364, 0.0, 0.0, a2_39315, m3_39319), f4557(q2_39363, w_39364, 0.0, 0.0, a2_39315, m3_39319), f4557(q2_39363, (-w_39364), 0.0, 0.0, a2_39315, m3_39319), f4555(c2_39365, 0.84), Value(3.0)}; invoke(t72945, NM(767), SITE(44681), t72946, uint32_t(6)); }); });
(void)({ const Value t72947 = L5_39311; ({ const Value t72948[] = {f4557(p_39362, 0.0, 0.0, (-w_39364), a2_39315, m3_39319), f4557(p_39362, 0.0, 0.0, w_39364, a2_39315, m3_39319), f4557(q2_39363, 0.0, 0.0, w_39364, a2_39315, m3_39319), f4557(q2_39363, 0.0, 0.0, (-w_39364), a2_39315, m3_39319), f4555(c2_39365, 0.92), Value(3.0)}; invoke(t72947, NM(767), SITE(44682), t72948, uint32_t(6)); }); });
return undefined;
}
// function 137558
Value w4586(const Call& c) { (void)c;     Value a2_39601 = c[0]; Value b_39602 = c[1]; 
return Value(({ double t73549 = ({ Value t73547 = get(a2_39601, NM(4), SITE(45252)); (num(t73547) * num(get(a2_39601, NM(140), SITE(45253)))); }); (t73549 - ({ Value t73548 = get(b_39602, NM(4), SITE(45254)); (num(t73548) * num(get(b_39602, NM(140), SITE(45255)))); })); }));
}
// wall22 138135
Value f4673(Value q2_40032, Value x_40033, Value sx_40034, Value n3_40035, Value col2_40036, bool tall2_39989, Box* B14_39777, Value s2_39765, Value U2_39755, Value c0_39749, Value c1_39750, Box* D11_39778, Value win3_39990, Value nc_39993, Value y02_39991, Value dy_39992, Value V5_39747, Box* at19_39771, Value card5_39744, double W9_39753, double T6_39754) { Globals& G = *now_; 
if (tall2_39989) {
{
Value uv_40037 = Value(function(w4674, "uv", 3, {Value(reinterpret_cast<uint64_t>(B14_39777), 0), s2_39765, U2_39755, sx_40034, c0_39749, c1_39750, card5_39744, Value(W9_39753), Value(T6_39754)}, 2)); double k_40038 = std::ceil(((num(D11_39778->v) / num(get(s2_39765, NM(4), SITE(45984)))) - 0.05));
if ((k_40038 < 2.0)) {
(void)f4659(q2_40032, G.SKIN7_4536, col2_40036, n3_40035, uv_40037, undefined, V5_39747, at19_39771);
} else {
{ double i_40043 = 0.0;
for (; (i_40043 < k_40038); (i_40043 = (i_40043 + 1.0))) {
{
Value b0_40044 = add(B14_39777->v, Value(((num(D11_39778->v) * i_40043) / k_40038))); Value b1_40045 = add(B14_39777->v, Value(((num(D11_39778->v) * (i_40043 + 1.0)) / k_40038))); Value ys_40046 = ({ const Value t74332 = q2_40032; ({ const Value t74333[] = {Value(function(w4675, "", 1, {}, 2))}; invoke(t74332, NM(16), SITE(45985), t74333, uint32_t(1)); }); }); double lo_40047 = num(({ const Value t74334 = global(NM(14), SITE(45986)); ({ Arr* t74335 = array(1); spread(t74335, ys_40046); const Value t74335r = invoke(t74334, NM(134), SITE(45987), t74335->a, uint32_t(t74335->n)); keep(t74335); t74335r; }); })); double hi_40048 = num(({ const Value t74336 = global(NM(14), SITE(45988)); ({ Arr* t74337 = array(1); spread(t74337, ys_40046); const Value t74337r = invoke(t74336, NM(130), SITE(45989), t74337->a, uint32_t(t74337->n)); keep(t74337); t74337r; }); }));
(void)({ Value t74338 = listed({listed({x_40033, Value(lo_40047), b0_40044}), listed({x_40033, Value(lo_40047), b1_40045}), listed({x_40033, Value(hi_40048), b1_40045}), listed({x_40033, Value(hi_40048), b0_40044})}); double t74339 = G.SKIN7_4536; f4659(t74338, t74339, col2_40036, n3_40035, Value(function(w4676, "", 3, {U2_39755, s2_39765, c0_39749, c1_39750, b0_40044, b1_40045, card5_39744, Value(W9_39753), Value(T6_39754)}, 2)), undefined, V5_39747, at19_39771); });
}
} }
}
}
} else {
(void)({ double t74340 = (truthy(win3_39990) ? G.WALL5_4537 : G.PLAIN6_4539); f4659(q2_40032, t74340, col2_40036, n3_40035, Value(function(w4677, "", 3, {sx_40034, Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(reinterpret_cast<uint64_t>(D11_39778), 0), nc_39993, y02_39991, dy_39992}, 2)), win3_39990, V5_39747, at19_39771); });
}
return undefined;
}
// at 138692
Value w4762(const Call& c) { (void)c;   const Value at19_40524 = c.fn->held_()[0]; const double y02_40552 = num(c.fn->held_()[1]); const Value off3_40517 = c.fn->held_()[2]; const Value cols3_40522 = c.fn->held_()[3]; const Value sc_40513 = c.fn->held_()[4]; const Value mid6_40516 = c.fn->held_()[5]; const double sg_40518 = num(c.fn->held_()[6]); const Value out10_40515 = c.fn->held_()[7];  Value x_40553 = c[0]; Value y_40554 = c[1]; Value b_40555 = c[2]; 
Value q2_40556 = f4758(x_40553, b_40555, off3_40517, cols3_40522, sc_40513, mid6_40516, sg_40518, out10_40515);
return listed({element(q2_40556, 0.0), add(Value(y02_40552), y_40554), element(q2_40556, 1.0)});
}
// T6 138754
double f4775(Value y_40637, Value c2_40622) { 
return ({ double t75183 = (num(get(c2_40622, NM(369), SITE(46759))) - num(y_40637)); (t75183 / ({ Value t75182 = get(c2_40622, NM(369), SITE(46760)); (num(t75182) - num(get(c2_40622, NM(368), SITE(46761)))); })); });
}
// g 139706
Value f4815(Value pts3_40906, Value col_40907, Value tone3_40900, Value c2_40895, Value x_40896, double e_40904, Value y_40897, Value m3_40898) { 
(void)({ const Value t75874 = ({ const Value t75873[] = {col_40907}; call(tone3_40900, undefined, t75873, uint32_t(1)); }); set(c2_40895, NM(27), t75874, SITE(47251)); t75874; });
(void)({ const Value t75875 = c2_40895; invoke(t75875, NM(119), SITE(47252), nullptr, uint32_t(0)); });
(void)({ const Value t75876 = pts3_40906; ({ const Value t75877[] = {Value(function(w4816, "", 2, {c2_40895, x_40896, Value(e_40904), y_40897, m3_40898}, 2))}; invoke(t75876, NM(21), SITE(47253), t75877, uint32_t(1)); }); });
(void)({ const Value t75878 = c2_40895; invoke(t75878, NM(277), SITE(47254), nullptr, uint32_t(0)); });
(void)({ const Value t75879 = c2_40895; invoke(t75879, NM(204), SITE(47255), nullptr, uint32_t(0)); });
return undefined;
}
// face7 140454
Value f4907(Value X0_41497, Value X1_41498, Value o0_41499, Value o1_41500, Value y02_41501, Value y12_41502, Value c2_41503, double k_41504, Value L5_41464, Value out10_41465, Value cache2_41470, Value sc_41463) { if (missing(k_41504)) k_41504 = 3.0; 
return ({ const Value t77067 = L5_41464; ({ const Value t77068[] = {f4904(X0_41497, o0_41499, y02_41501, out10_41465, cache2_41470, sc_41463), f4904(X1_41498, o1_41500, y02_41501, out10_41465, cache2_41470, sc_41463), f4904(X1_41498, o1_41500, y12_41502, out10_41465, cache2_41470, sc_41463), f4904(X0_41497, o0_41499, y12_41502, out10_41465, cache2_41470, sc_41463), c2_41503, Value(k_41504)}; invoke(t77067, NM(767), SITE(47926), t77068, uint32_t(6)); }); });
}
// hh 140799
double f4947(Value X_41820, double H7_41799, Value a0_41811, Value b0_41812) { Globals& G = *now_; 
return (H7_41799 * num(({ const Value t77400[] = {Value(({ double t77401 = (num(X_41820) - num(a0_41811)); Jmin(t77401, (num(b0_41812) - num(X_41820))); })), Value(0.0), Value(190.0)}; call(G.ease_267, undefined, t77400, uint32_t(3)); })));
}
Value w4947(const Call& c) { (void)c; const double H7_41799 = num(c.fn->held_()[0]); const Value a0_41811 = c.fn->held_()[1]; const Value b0_41812 = c.fn->held_()[2]; return Value(f4947(c[0], H7_41799, a0_41811, b0_41812)); }
// function 144296
Value w5046(const Call& c) { (void)c;     Value v_42374 = c[0]; 
return Value((-num(v_42374)));
}
// prof 144797
Value f5129(Value z_42869, Value O2_42803, Value len3_42562, Box* topH_42599, Value base11_42807, Value E2_42547, Box* hem_42813, Value roof6_42808, Value bay4_42809) { Globals& G = *now_; 
const Value t79393 = listOf(({ const Value t79390 = O2_42803; ({ const Value t79391[] = {({ const Value t79392[] = {z_42869, Value(1.0), Value((num(len3_42562) - 1.0))}; call(G.clamp4_264, undefined, t79392, uint32_t(3)); })}; invoke(t79390, NM(81), SITE(49313), t79391, uint32_t(1)); }); })); Value t_42870 = element(t79393, 0.0); Value b_42871 = element(t79393, 1.0);
(void)(t_42870 = ({ const Value t79398 = ({ Value t79395; t79395 = ({ const Value t79396 = topH_42599->v; if (t79396.none()) goto L79394; ({ const Value t79397[] = {z_42869}; call(t79396, undefined, t79397, uint32_t(1)); }); }); L79394: t79395; }); !t79398.none() ? t79398 : t_42870; }));
(void)(b_42871 = Value(Jmax(num(base11_42807), ({ Value t79399 = b_42871; Jmin(num(t79399), (num(t_42870) - 6.0)); }))));
if (truthy(({ const Value t79402 = get(E2_42547, NM(905), SITE(49314)); !truthy(t79402) ? t79402 : Value(less(z_42869, element(({ const Value t79400 = get(E2_42547, NM(905), SITE(49315)); ({ const Value t79401[] = {Value((-1.0))}; invoke(t79400, NM(81), SITE(49316), t79401, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_42871 = Value(({ double t79404 = (num(t_42870) - 6.0); Jmin(t79404, num(({ const Value t79403[] = {get(E2_42547, NM(905), SITE(49317)), z_42869}; call(G.line6_4765, undefined, t79403, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t79405 = hem_42813->v; !truthy(t79405) ? t79405 : Value(less(z_42869, add(element(hem_42813->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_42871 = ({ const Value t79406[] = {Value(({ Value t79407 = b_42871; Jmin(num(t79407), num(element(hem_42813->v, 1.0))); })), b_42871, ({ const Value t79408[] = {Value(((num(z_42869) - num(element(hem_42813->v, 0.0))) / 26.0))}; call(G.clamp4_264, undefined, t79408, uint32_t(1)); })}; call(G.mix3_265, undefined, t79406, uint32_t(3)); }));
}
}
(void)(t_42870 = Value(Jmin(({ Value t79409 = t_42870; Jmax(num(t79409), num(add(b_42871, Value(5.0)))); }), num(roof6_42808))));
if (truthy(({ const Value t79412 = get(E2_42547, NM(1253), SITE(49318)); !truthy(t79412) ? t79412 : Value(less(z_42869, element(({ const Value t79410 = get(E2_42547, NM(1253), SITE(49319)); ({ const Value t79411[] = {Value((-1.0))}; invoke(t79410, NM(81), SITE(49320), t79411, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_42870 = Value(({ Value t79415 = t_42870; Jmin(num(t79415), ({ Value t79414 = add(b_42871, Value(5.0)); Jmax(num(t79414), num(({ const Value t79413[] = {get(E2_42547, NM(1253), SITE(49321)), z_42869}; call(G.line6_4765, undefined, t79413, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t79417 = ({ const Value t79416 = get(E2_42547, NM(191), SITE(49322)); !truthy(t79416) ? t79416 : Value(less(z_42869, element(get(E2_42547, NM(191), SITE(49323)), 0.0), 1)); }); !truthy(t79417) ? t79417 : Value(less(z_42869, element(get(E2_42547, NM(191), SITE(49324)), 1.0), 0)); }))) {
(void)(t_42870 = Value(({ Value t79418 = t_42870; Jmax(num(t79418), num(element(get(E2_42547, NM(191), SITE(49325)), 2.0))); })));
}
if (truthy(({ const Value t79420 = ({ const Value t79419 = bay4_42809; !truthy(t79419) ? t79419 : Value(less(z_42869, element(bay4_42809, 0.0), 1)); }); !truthy(t79420) ? t79420 : Value(less(z_42869, element(bay4_42809, 1.0), 0)); }))) {
(void)(t_42870 = Value(({ Value t79421 = t_42870; Jmin(num(t79421), num(get(get(E2_42547, NM(1956), SITE(49326)), NM(13), SITE(49327)))); })));
}
return listed({t_42870, b_42871});
}
// f3 144846
Value w5147(const Call& c) { (void)c;   const double tw_42566 = num(c.fn->held_()[0]); const double kE_42568 = num(c.fn->held_()[1]); const double S44_42556 = num(c.fn->held_()[2]); const double sideY_42565 = num(c.fn->held_()[3]); const double th2_42567 = num(c.fn->held_()[4]); const double TT_42558 = num(c.fn->held_()[5]);  Value p_42932 = c[0]; 
return ({ Value t79557 = element(p_42932, 0.0); f5116(t79557, element(p_42932, 1.0), Value(0.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); });
}
// out_ 145191
Value w5215(const Call& c) { (void)c;     Value a2_43346 = c[0]; Value b_43347 = c[1]; Value d_43348 = c[2]; Value n4_43349 = c[3]; 
Value e_43350 = ({ const Value t79815 = b_43347; ({ const Value t79816[] = {Value(function(w5216, "", 2, {a2_43346}, 2))}; invoke(t79815, NM(16), SITE(49509), t79816, uint32_t(1)); }); }); Value f3_43351 = ({ const Value t79817 = d_43348; ({ const Value t79818[] = {Value(function(w5217, "", 2, {a2_43346}, 2))}; invoke(t79817, NM(16), SITE(49510), t79818, uint32_t(1)); }); });
return Value((({ double t79832 = ({ double t79827 = ({ double t79822 = ({ double t79821 = ({ Value t79819 = element(e_43350, 1.0); (num(t79819) * num(element(f3_43351, 2.0))); }); (t79821 - ({ Value t79820 = element(e_43350, 2.0); (num(t79820) * num(element(f3_43351, 1.0))); })); }); (t79822 * num(element(n4_43349, 0.0))); }); (t79827 + ({ double t79826 = ({ double t79825 = ({ Value t79823 = element(e_43350, 2.0); (num(t79823) * num(element(f3_43351, 0.0))); }); (t79825 - ({ Value t79824 = element(e_43350, 0.0); (num(t79824) * num(element(f3_43351, 2.0))); })); }); (t79826 * num(element(n4_43349, 1.0))); })); }); (t79832 + ({ double t79831 = ({ double t79830 = ({ Value t79828 = element(e_43350, 0.0); (num(t79828) * num(element(f3_43351, 1.0))); }); (t79830 - ({ Value t79829 = element(e_43350, 1.0); (num(t79829) * num(element(f3_43351, 0.0))); })); }); (t79831 * num(element(n4_43349, 2.0))); })); }) >= 0.0));
}
// function 145309
Value w5257(const Call& c) { (void)c;   Box* topH_42599 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len3_42562 = c.fn->held_()[1]; const Value m3_43556 = c.fn->held_()[2]; const Value liftH_42597 = c.fn->held_()[3]; const Value Ol_42570 = c.fn->held_()[4];  Value __43560 = c[0]; Value i_43561 = c[1]; 
return Value((num(f5255(((num(i_43561) * 5.0) + 0.5), topH_42599, len3_42562, m3_43556, liftH_42597, Ol_42570)) / 100.0));
}
// P15 154881
Value f5382(Value X_44549, Value Y_44550, Value cx_44538, Value k_44537, Value cy_44539) { 
return listed({add(cx_44538, Value((num(X_44549) * num(k_44537)))), Value((num(cy_44539) - (num(Y_44550) * num(k_44537))))});
}
// voice 156826
Value f5433(Value car3_44802, Value opt_44803, Value launch_44804, Value pos_44805, Value finish2_44806) { Globals& G = *now_; 
double n3_44807 = ((num(lengthOf(pos_44805, SITE(51239))) - 1.0) * 2.0); Value rpm_44808 = Value(array()); Value gas_44809 = Value(array()); double K2_44810 = (30.0 / M_PI); Value start3_44811 = ({ Value t82446 = get(car3_44802, NM(2025), SITE(51240)); add(t82446, Value((num(launch_44804) * ({ Value t82445 = get(car3_44802, NM(2006), SITE(51241)); (num(t82445) - num(get(car3_44802, NM(2025), SITE(51242)))); })))); });
double g_44812 = 0.0; double swap4_44813 = 0.0; double from4_44814 = 0.0;

{ double k_44817 = 0.0;
for (; (k_44817 <= n3_44807); (k_44817 = (k_44817 + 1.0))) {
{
double v_44818 = Jmax(0.0, f5434(k_44817, pos_44805)); Value gone2_44819 = ({ const Value t82448[] = {pos_44805, Value((k_44817 / 2.0))}; call(G.at15_5195, undefined, t82448, uint32_t(2)); }); bool past_44820 = less(gone2_44819, finish2_44806, 3);
double r4_44821 = ((v_44818 * num(({ Value t82449 = get(car3_44802, NM(2026), SITE(51243)); element(t82449, g_44812); }))) * K2_44810);
if ((((!past_44820 && ({ double t82450 = g_44812; (t82450 < (num(lengthOf(get(car3_44802, NM(2026), SITE(51244)), SITE(51245))) - 1.0)); })) && ({ double t82452 = r4_44821; less(Value(t82452), ({ const Value t82451 = element(opt_44803, g_44812); truthy(t82451) ? t82451 : Value((num(get(car3_44802, NM(2006), SITE(51246))) * 0.97)); }), 1); })) && !truthy(swap4_44813))) {
{
(void)(from4_44814 = r4_44821);
(g_44812 = (g_44812 + 1.0));
(void)(swap4_44813 = Jmax(2.0, Jround((num(add(get(car3_44802, NM(224), SITE(51247)), Value(0.1))) * 20.0))));
(void)(r4_44821 = ((v_44818 * num(({ Value t82453 = get(car3_44802, NM(2026), SITE(51248)); element(t82453, g_44812); }))) * K2_44810));
}
}
if (((past_44820 && (g_44812 > 0.0)) && ({ double t82454 = r4_44821; (t82454 < (num(get(car3_44802, NM(2006), SITE(51249))) * 0.35)); }))) {
{
(g_44812 = (g_44812 - 1.0));
(void)(r4_44821 = ((v_44818 * num(({ Value t82455 = get(car3_44802, NM(2026), SITE(51250)); element(t82455, g_44812); }))) * K2_44810));
}
}
if (truthy(swap4_44813)) {
{
double left_44822 = ({ double t82456 = swap4_44813; (t82456 / Jmax(2.0, Jround((num(add(get(car3_44802, NM(224), SITE(51251)), Value(0.1))) * 20.0)))); });
(void)(r4_44821 = ({ double t82458 = r4_44821; (t82458 + ((({ double t82457 = from4_44814; (t82457 - r4_44821); }) * left_44822) * 0.8)); }));
(swap4_44813 = (swap4_44813 - 1.0));
(void)({ const Value t82459 = gas_44809; ({ const Value t82460[] = {Value(0.05)}; invoke(t82459, NM(2), SITE(51252), t82460, uint32_t(1)); }); });
}
} else {
(void)({ const Value t82461 = gas_44809; ({ const Value t82462[] = {Value((past_44820 ? 0.0 : 1.0))}; invoke(t82461, NM(2), SITE(51253), t82462, uint32_t(1)); }); });
}
if (((g_44812 == 0.0) && !past_44820)) {
(void)(r4_44821 = ({ double t82463 = r4_44821; Jmax(t82463, (num(start3_44811) * Jmax(0.8, (1.0 - (k_44817 * 0.01))))); }));
}
(void)({ const Value t82464 = rpm_44808; ({ const Value t82465[] = {Value(({ Value t82466 = get(car3_44802, NM(2025), SITE(51254)); Jmax(num(t82466), r4_44821); }))}; invoke(t82464, NM(2), SITE(51255), t82465, uint32_t(1)); }); });
}
} }
return made(SHAPE(800), {rpm_44808, gas_44809});
}
// function 172073
Value w5572(const Call& c) { Globals& G = *now_; (void)c;   const Value now5_45805 = c.fn->held_()[0];  Value t2_45815 = c[0]; 
return Value((less(get(t2_45815, NM(81), SITE(52946)), now5_45805, 2) && ({ Value t84347 = get(t2_45815, NM(126), SITE(52947)); less(t84347, lengthOf(get(({ Value t84346 = G.DOOMED_131; element(t84346, get(t2_45815, NM(152), SITE(52948))); }), NM(2177), SITE(52949)), SITE(52950)), 0); })));
}
// function 172108
Value w5578(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45829 = c.fn->held_()[0]; const Value s2_45828 = c.fn->held_()[1];  Value k2_45836 = c[0]; 
return ({ const bool t84383 = ({ Value t84382 = get(element(G.KITS_130, k2_45836), NM(6), SITE(52983)); equal(t84382, get(c2_45829, NM(532), SITE(52984))); }); !t84383 ? Value(t84383) : element(f5605(s2_45828), k2_45836); });
}
// q2 173871
Value f5777(Value wear5_46455, Value s2_46453) { Globals& G = *now_; 
return ({ const Value t85959[] = {Value(({ double t85961 = (100.0 - (num(wear5_46455) * num(({ const Value t85960[] = {s2_46453, Value(35.0), Value(85.0)}; call(G.between5_5762, undefined, t85960, uint32_t(3)); })))); (t85961 - (5.0 * f5762(s2_46453))); })), Value(12.0), Value(97.0)}; call(G.clamp43_5752, undefined, t85959, uint32_t(3)); });
}
// out8 174199
Value f5815(Value s2_46581, Value id_46582, Value trip4_46583) { Globals& G = *now_; 
Value j_46584 = (!looseEqual(get(trip4_46583, NM(2148), SITE(54810)), null) ? ({ const Value t86324 = get(s2_46581, NM(670), SITE(54808)); ({ const Value t86325[] = {Value(function(w5816, "", 1, {trip4_46583}, 2))}; invoke(t86324, NM(208), SITE(54809), t86325, uint32_t(1)); }); }) : null); bool theirs2_46585 = equal(({ Value t86327; t86327 = ({ const Value t86328 = j_46584; if (t86328.none()) goto L86326; get(t86328, NM(152), SITE(54811)); }); L86326: t86327; }), TX(2744)); Value c2_46586 = (theirs2_46585 ? get(j_46584, NM(1146), SITE(54812)) : ({ const Value t86329[] = {s2_46581, id_46582}; call(G.own8_5871, undefined, t86329, uint32_t(2)); })); double far8_46587 = Jmax(0.0, ({ const double t86330 = num(get(trip4_46583, NM(1628), SITE(54813))); truthy(t86330) ? t86330 : 0.0; }));
(void)({ const Value t86331[] = {({ const Value t86334 = c2_46586; !truthy(t86334) ? t86334 : ({ const bool t86333 = theirs2_46585; t86333 ? Value(t86333) : ({ const Value t86332[] = {s2_46581, c2_46586}; call(G.ready6_5868, undefined, t86332, uint32_t(2)); }); }); }), TX(3422)}; call(G.need2_5943, undefined, t86331, uint32_t(2)); });
Value did_46588 = ({ const Value t86337 = ({ const Value t86335 = G.ROADDO_5897; ({ const Value t86336[] = {Value(function(w5817, "", 1, {}, 2))}; invoke(t86335, NM(16), SITE(54814), t86336, uint32_t(1)); }); }); ({ const Value t86338[] = {Value(function(w5818, "", 1, {trip4_46583}, 2))}; invoke(t86337, NM(70), SITE(54815), t86338, uint32_t(1)); }); }); Value at19_46589 = ({ const Value t86343 = get(trip4_46583, NM(1580), SITE(54816)); !truthy(t86343) ? t86343 : ({ Value t86340; t86340 = ({ const Value t86342 = ({ Value t86341 = G.LAND2_5901; element(t86341, get(trip4_46583, NM(1580), SITE(54817))); }); if (t86342.none()) goto L86339; get(t86342, NM(1580), SITE(54818)); }); L86339: t86340; }); }); Value land3_46590 = ({ const Value t86344[] = {(truthy(at19_46589) ? get(trip4_46583, NM(1580), SITE(54819)) : get(trip4_46583, NM(104), SITE(54820)))}; call(G.landOf3_5903, undefined, t86344, uint32_t(1)); }); Value price2_46591 = ({ const Value t86345[] = {s2_46581, land3_46590}; call(G.fuelPrice_5904, undefined, t86345, uint32_t(2)); }); bool there2_46592 = (!!truthy(at19_46589) && (far8_46587 >= 6.0)); Value done2_46593 = ({ const Value t86346 = j_46584; !truthy(t86346) ? t86346 : Value(less(Value(far8_46587), get(j_46584, NM(1628), SITE(54821)), 3)); }); bool short2_46594 = (far8_46587 < 2.0); Value feel0_46595 = ({ const Value t86347 = get(c2_46586, NM(2201), SITE(54822)); truthy(t86347) ? t86347 : Value(0.0); }); Value start3_46596 = f5907(s2_46581, c2_46586); double w0_46597 = f5778(c2_46586); Value odo0_46598 = ({ const Value t86348 = get(c2_46586, NM(2164), SITE(54823)); truthy(t86348) ? t86348 : Value(0.0); });
if (!short2_46594) {
{
(void)({ const Value t86349[] = {Value(less(get(s2_46581, NM(2188), SITE(54824)), Value(0.0), 1)), TX(3200)}; call(G.need2_5943, undefined, t86349, uint32_t(2)); });
(void)({ const Value t86350[] = {s2_46581}; call(G.evening_5945, undefined, t86350, uint32_t(1)); });
}
}
double pump_46599 = (Jmax(0.0, ({ const double t86351 = num(get(trip4_46583, NM(2321), SITE(54825))); truthy(t86351) ? t86351 : 0.0; })) * num(price2_46591)); double rate_46600 = (num(({ const Value t86352[] = {(((far8_46587 > 1.0) && less(get(trip4_46583, NM(2263), SITE(54828)), Value(0.0), 1)) ? Value(((num(get(trip4_46583, NM(2263), SITE(54826))) / far8_46587) * 100.0)) : ({ const Value t86353[] = {get(c2_46586, NM(532), SITE(54827))}; call(G.thirst2_5905, undefined, t86353, uint32_t(1)); })), Value((0.8 * num(({ const Value t86354[] = {get(c2_46586, NM(532), SITE(54829))}; call(G.thirst2_5905, undefined, t86354, uint32_t(1)); })))), Value((1.5 * num(({ const Value t86355[] = {get(c2_46586, NM(532), SITE(54830))}; call(G.thirst2_5905, undefined, t86355, uint32_t(1)); }))))}; call(G.clamp43_5752, undefined, t86352, uint32_t(3)); })) / 100.0);
Value way4_46601 = (short2_46594 ? Value(far8_46587) : (there2_46592 ? Value((num(get(at19_46589, NM(1628), SITE(54831))) * 2.0)) : (truthy(done2_46593) ? get(j_46584, NM(2312), SITE(54832)) : ({ const Value t86356[] = {Value(far8_46587)}; call(G.wayOf_5908, undefined, t86356, uint32_t(1)); })))); double rest5_46602 = Jmax(0.0, (num(way4_46601) - far8_46587)); double bill_46603 = 0.0;
if (!truthy(({ const bool t86357 = theirs2_46585; !t86357 ? Value(t86357) : done2_46593; }))) {
{
double room9_46617 = Jmax(0.0, (num(get(s2_46581, NM(2121), SITE(54833))) - pump_46599)); double cost_46618 = ((rest5_46602 * rate_46600) * num(price2_46591));
if ((cost_46618 > room9_46617)) {
(void)(rest5_46602 = std::floor((room9_46617 / (rate_46600 * num(price2_46591)))));
}
(void)(way4_46601 = Value((far8_46587 + rest5_46602)));
(void)(bill_46603 = Jround((pump_46599 + ((rest5_46602 * rate_46600) * num(price2_46591)))));
if (truthy(bill_46603)) {
(void)f5774(s2_46581, Value((-bill_46603)), TX(54));
}
}
}
if ((!looseEqual(get(trip4_46583, NM(752), SITE(54834)), null) && !theirs2_46585)) {
(void)({ const double t86359 = Jmax(0.0, num(({ const Value t86358[] = {Value(num(get(trip4_46583, NM(752), SITE(54835))))}; call(G.r2_5753, undefined, t86358, uint32_t(1)); }))); set(c2_46586, NM(685), Value(t86359), SITE(54836)); t86359; });
}
double k_46605 = ({ double t86362 = ({ Value t86360 = way4_46601; (num(t86360) / G.EVENINGKM_5906); }); (t86362 * num(({ Value t86361 = G.LEVELWEAR_5807; element(t86361, get(s2_46581, NM(677), SITE(54837))); }))); });
(void)f5820(TX(1567), ({ double t86369 = ({ double t86367 = ({ double t86365 = ((0.16 * k_46605) * num(({ const Value t86363[] = {c2_46586, TX(3028)}; call(G.wearOf_5839, undefined, t86363, uint32_t(2)); }))); (t86365 * num(({ const Value t86364[] = {c2_46586}; call(G.mixWear_5852, undefined, t86364, uint32_t(1)); }))); }); (t86367 * num(({ const Value t86366 = get(c2_46586, NM(2153), SITE(54838)); truthy(t86366) ? t86366 : Value(1.0); }))); }); (t86369 * num(({ const Value t86368[] = {c2_46586}; call(G.spare3_5892, undefined, t86368, uint32_t(1)); }))); }), c2_46586);
(void)f5820(TX(3006), ({ double t86372 = ((0.12 * k_46605) * num(({ const Value t86370[] = {c2_46586, TX(178)}; call(G.wearOf_5839, undefined, t86370, uint32_t(2)); }))); (t86372 * num(({ const Value t86371[] = {c2_46586}; call(G.spare3_5892, undefined, t86371, uint32_t(1)); }))); }), c2_46586);
(void)f5820(TX(3007), (0.2 * k_46605), c2_46586);
if (truthy(get(({ Value t86373 = G.CARS6_5767; element(t86373, get(c2_46586, NM(532), SITE(54839))); }), NM(2151), SITE(54840)))) {
(void)f5820(TX(2876), (0.15 * k_46605), c2_46586);
}
(void)({ const double t86375 = Jmax(0.0, ({ Value t86374 = get(c2_46586, NM(2001), SITE(54841)); (num(t86374) - f5819(TX(1567), get(trip4_46583, NM(2001), SITE(54842)), start3_46596)); })); set(c2_46586, NM(2001), Value(t86375), SITE(54843)); t86375; });
(void)({ const double t86377 = Jmax(0.0, ({ Value t86376 = get(c2_46586, NM(2008), SITE(54844)); (num(t86376) - f5819(TX(3006), get(trip4_46583, NM(2008), SITE(54845)), start3_46596)); })); set(c2_46586, NM(2008), Value(t86377), SITE(54846)); t86377; });
if (truthy(({ const Value t86379 = get(trip4_46583, NM(2154), SITE(54847)); !truthy(t86379) ? t86379 : get(({ Value t86378 = G.CARS6_5767; element(t86378, get(c2_46586, NM(532), SITE(54848))); }), NM(2151), SITE(54849)); }))) {
(void)({ const double t86380 = 0.0; set(c2_46586, NM(2154), Value(t86380), SITE(54850)); t86380; });
}
(void)({ Value t86387 = get(c2_46586, NM(1845), SITE(54859)); ({ const double t86386 = (truthy(get(trip4_46583, NM(2260), SITE(54858))) ? 0.0 : ({ double t86385 = Jmin(num(get(get(c2_46586, NM(1845), SITE(54851)), NM(12), SITE(54852))), 1.0); Jmax(t86385, ({ double t86384 = ({ Value t86383 = get(get(c2_46586, NM(1845), SITE(54853)), NM(12), SITE(54854)); (num(t86383) - (({ Value t86382 = way4_46601; (num(t86382) / num(({ Value t86381 = G.TYREKM2_5909; element(t86381, get(get(c2_46586, NM(1845), SITE(54855)), NM(83), SITE(54856))); }))); }) * 100.0)); }); (t86384 - (f5819(TX(3303), get(trip4_46583, NM(1845), SITE(54857)), start3_46596) * 0.5)); })); })); set(t86387, NM(12), Value(t86386), SITE(54860)); t86386; }); });
if (!looseEqual(get(c2_46586, NM(2164), SITE(54861)), null)) {
(void)({ const double t86389 = Jround(num(({ Value t86388 = get(c2_46586, NM(2164), SITE(54862)); add(t86388, way4_46601); }))); set(c2_46586, NM(2164), Value(t86389), SITE(54863)); t86389; });
}
Value fell_46607 = (truthy(({ const Value t86393 = ({ const bool t86392 = !theirs2_46585; !t86392 ? Value(t86392) : get(c2_46586, NM(2161), SITE(54865)); }); !truthy(t86393) ? t86393 : Value((((far8_46587 > 0.05) || less(get(c2_46586, NM(2001), SITE(54866)), Value(0.0), 2)) || less(get(c2_46586, NM(2008), SITE(54867)), Value(0.0), 2))); })) ? ({ const Value t86390 = G.W8_6022; ({ const Value t86391[] = {s2_46581, c2_46586, TX(3063)}; invoke(t86390, NM(2139), SITE(54864), t86391, uint32_t(3)); }); }) : TX(2)); Value broke_46608 = (truthy(fell_46607) ? ({ const Value t86396 = get(({ Value t86394 = G.DOOMED_131; element(t86394, get(c2_46586, NM(2161), SITE(54868))); }), NM(1946), SITE(54869)); truthy(t86396) ? t86396 : get(({ Value t86395 = G.DOOMED_131; element(t86395, get(c2_46586, NM(2161), SITE(54870))); }), NM(225), SITE(54871)); }) : (less(get(c2_46586, NM(2001), SITE(54873)), Value(0.0), 2) ? TX(1567) : (less(get(c2_46586, NM(2008), SITE(54872)), Value(0.0), 2) ? TX(3006) : TX(2)))); Value lines7_46609 = Value(array()); double q2_46610 = (1.0 - std::exp(((-far8_46587) / 5.0)));
if (!short2_46594) {
{
(void)({ const Value t86397[] = {c2_46586, Value((((0.16 * q2_46610) * (0.4 + (0.1 * num(lengthOf(did_46588, SITE(54874)))))) * (there2_46592 ? 1.5 : 1.0)))}; call(G.learn_5889, undefined, t86397, uint32_t(2)); });
if (!theirs2_46585) {
(void)f5795(s2_46581, c2_46586, Value(({ double t86398 = (1.5 * num(way4_46601)); (t86398 / G.EVENINGKM_5906); })));
}
}
}
if ((less(get(c2_46586, NM(1628), SITE(54875)), Value(800.0), 0) && !short2_46594)) {
{
double hard_46623 = ({ const double t86399 = num(get(trip4_46583, NM(203), SITE(54876))); truthy(t86399) ? t86399 : 0.0; });
(void)({ const Value t86400 = c2_46586; const Value t86402 = get(t86400, NM(1628), SITE(54877)); const Value t86403 = add(t86402, Value(({ Value t86405 = way4_46601; (num(t86405) * num(({ const Value t86404[] = {Value((1.0 - (hard_46623 * 1.5)))}; call(G.clamp43_5752, undefined, t86404, uint32_t(1)); }))); }))); set(t86400, NM(1628), t86403, SITE(54878)); t86403; });
if ((hard_46623 > 0.5)) {
{
(void)({ const double t86406 = Jmax(5.0, (num(get(c2_46586, NM(2001), SITE(54879))) - 6.0)); set(c2_46586, NM(2001), Value(t86406), SITE(54880)); t86406; });
(void)({ const Value t86407 = lines7_46609; ({ const Value t86408[] = {TX(3423)}; invoke(t86407, NM(2), SITE(54881), t86408, uint32_t(1)); }); });
}
} else {
if (((hard_46623 < 0.12) && less(lengthOf(did_46588, SITE(54882)), Value(2.0), 1))) {
(void)({ const Value t86410 = add(({ const Value t86409 = get(c2_46586, NM(211), SITE(54883)); truthy(t86409) ? t86409 : Value(0.0); }), Value(1.0)); set(c2_46586, NM(211), t86410, SITE(54884)); t86410; });
}
}
if (less(get(c2_46586, NM(1628), SITE(54885)), Value(800.0), 3)) {
{
(void)({ const double t86411 = 9999.0; set(c2_46586, NM(1628), Value(t86411), SITE(54886)); t86411; });
if (less(get(c2_46586, NM(211), SITE(54887)), Value(1.0), 1)) {
{
(void)({ const double t86413 = Jmin(num(({ const Value t86412 = get(c2_46586, NM(2153), SITE(54888)); truthy(t86412) ? t86412 : Value(1.0); })), 0.9); set(c2_46586, NM(2153), Value(t86413), SITE(54889)); t86413; });
(void)({ const Value t86414 = lines7_46609; ({ const Value t86415[] = {TX(3424)}; invoke(t86414, NM(2), SITE(54890), t86415, uint32_t(1)); }); });
}
} else {
(void)({ const Value t86416 = lines7_46609; ({ const Value t86417[] = {TX(3425)}; invoke(t86416, NM(2), SITE(54891), t86417, uint32_t(1)); }); });
}
(void)({ const double t86418 = 0.0; set(c2_46586, NM(211), Value(t86418), SITE(54892)); t86418; });
}
} else {
(void)({ const Value t86419 = lines7_46609; ({ const Value t86420[] = {glue({Value(Jround((800.0 - num(get(c2_46586, NM(1628), SITE(54893)))))), TX(3426)})}; invoke(t86419, NM(2), SITE(54894), t86420, uint32_t(1)); }); });
}
}
}
Value news2_46611 = Value(array());
if ((!theirs2_46585 && !short2_46594)) {
for (Walk t86421(get(c2_46586, NM(2147), SITE(54895))); t86421.next();) { Value x_46624 = t86421.now();
{
if (truthy(({ const Value t86423 = get(x_46624, NM(833), SITE(54896)); truthy(t86423) ? t86423 : Value(!truthy(({ const Value t86422[] = {c2_46586, x_46624}; call(G.plain11_5898, undefined, t86422, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_46625 = ({ const Value t86425 = get(({ Value t86424 = G.FAULTS_5789; element(t86424, get(x_46624, NM(116), SITE(54897))); }), NM(1126), SITE(54898)); ({ const Value t86426[] = {Value(function(w5821, "", 1, {did_46588}, 2))}; invoke(t86425, NM(73), SITE(54899), t86426, uint32_t(1)); }); }); Value was_46626 = get(x_46624, NM(2131), SITE(54900));
if (truthy(shown3_46625)) {
{
(void)({ const bool t86427 = true; set(x_46624, NM(2131), Value(t86427), SITE(54901)); t86427; });
(void)({ const Value t86431 = ({ const Value t86428[] = {({ Value t86430 = ({ const Value t86429 = get(x_46624, NM(126), SITE(54902)); truthy(t86429) ? t86429 : Value(0.0); }); add(t86430, Value((less(get(c2_46586, NM(2201), SITE(54904)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_46586, NM(2201), SITE(54903)))) / 100.0)) * Jmin(1.0, (q2_46610 * 1.3)))))); })}; call(G.r2_5753, undefined, t86428, uint32_t(1)); }); set(x_46624, NM(126), t86431, SITE(54905)); t86431; });
if (less(get(x_46624, NM(126), SITE(54906)), Value(1.0), 3)) {
{
(void)({ const bool t86432 = true; set(x_46624, NM(833), Value(t86432), SITE(54907)); t86432; });
(void)({ const Value t86433 = news2_46611; ({ const Value t86434[] = {made(SHAPE(928), {({ const Value t86435[] = {s2_46581, c2_46586, x_46624}; call(G.spell3_5900, undefined, t86435, uint32_t(3)); }), Value(1.0)})}; invoke(t86433, NM(2), SITE(54908), t86434, uint32_t(1)); }); });
}
} else {
if (!truthy(was_46626)) {
(void)({ const Value t86436 = news2_46611; ({ const Value t86437[] = {made(SHAPE(929), {get(({ const Value t86438[] = {get(x_46624, NM(116), SITE(54909)), get(c2_46586, NM(532), SITE(54910))}; call(G.faultOf_5799, undefined, t86438, uint32_t(2)); }), NM(186), SITE(54911))})}; invoke(t86436, NM(2), SITE(54912), t86437, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_46626) && !truthy(get(x_46624, NM(2323), SITE(54913)))) && less(get(c2_46586, NM(2201), SITE(54914)), Value(20.0), 3))) {
{
(void)({ const bool t86439 = true; set(x_46624, NM(2323), Value(t86439), SITE(54915)); t86439; });
(void)({ const Value t86440 = news2_46611; ({ const Value t86441[] = {made(SHAPE(929), {get(({ const Value t86442[] = {get(x_46624, NM(116), SITE(54916)), get(c2_46586, NM(532), SITE(54917))}; call(G.faultOf_5799, undefined, t86442, uint32_t(2)); }), NM(2324), SITE(54918))})}; invoke(t86440, NM(2), SITE(54919), t86441, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t86447 = ({ const bool t86445 = ((((!theirs2_46585 && !truthy(broke_46608)) && less(get(c2_46586, NM(1628), SITE(54920)), Value(800.0), 3)) && less(get(c2_46586, NM(2201), SITE(54921)), Value(20.0), 3)) && (far8_46587 >= 5.0)); !t86445 ? Value(t86445) : ({ const Value t86443 = did_46588; ({ const Value t86444[] = {TX(3427)}; invoke(t86443, NM(443), SITE(54922), t86444, uint32_t(1)); }); }); }); !truthy(t86447) ? t86447 : Value(less(({ const Value t86446 = get(c2_46586, NM(328), SITE(54923)); truthy(t86446) ? t86446 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t86449 = add(({ const Value t86448 = get(c2_46586, NM(328), SITE(54924)); truthy(t86448) ? t86448 : Value(0.0); }), Value(1.0)); set(c2_46586, NM(328), t86449, SITE(54925)); t86449; });
(void)({ const Value t86450 = lines7_46609; ({ const Value t86451[] = {glue({TX(3428), ({ const Value t86452[] = {Value(({ Value t86454 = element(get(({ Value t86453 = G.T5_5772; element(t86453, get(c2_46586, NM(532), SITE(54926))); }), NM(2022), SITE(54927)), 2.0); (num(t86454) * G.TRIM2_5891); })), Value(2.0)}; call(G.sec5_5758, undefined, t86452, uint32_t(2)); }), TX(2838), (less(get(c2_46586, NM(328), SITE(54928)), Value(2.0), 1) ? TX(3429) : TX(2884))})}; invoke(t86450, NM(2), SITE(54929), t86451, uint32_t(1)); }); });
}
}
Value deed_46612 = null;
if ((there2_46592 && !truthy(broke_46608))) {
{
(void)({ Value t86457 = get(s2_46581, NM(2158), SITE(54932)); ({ const Value t86456 = made(SHAPE(930), {({ const Value t86455[] = {s2_46581}; call(G.stamp2_5870, undefined, t86455, uint32_t(1)); }), get(trip4_46583, NM(1580), SITE(54930)), get(c2_46586, NM(80), SITE(54931))}); set(t86457, NM(2325), t86456, SITE(54933)); t86456; }); });
(void)(deed_46612 = made(SHAPE(931), {Value(true), glue({TX(3430), get(at19_46589, NM(91), SITE(54934)), TX(3431)})}));
(void)({ const Value t86458[] = {s2_46581, glue({({ const Value t86459[] = {get(c2_46586, NM(532), SITE(54935)), TX(3432), TX(3433)}; call(G.by2_5784, undefined, t86459, uint32_t(3)); }), TX(67), ({ const Value t86460[] = {get(c2_46586, NM(532), SITE(54936))}; call(G.the_5777, undefined, t86460, uint32_t(1)); }), TX(3104), get(at19_46589, NM(91), SITE(54937)), TX(2835), get(at19_46589, NM(1628), SITE(54938)), TX(3434), (equal(get(({ Value t86461 = G.CARS6_5767; element(t86461, get(c2_46586, NM(532), SITE(54939))); }), NM(83), SITE(54940)), TX(776)) ? TX(3435) : TX(1297)), TX(3436)})}; call(G.note_5833, undefined, t86458, uint32_t(2)); });
}
} else {
if (truthy(at19_46589)) {
(void)(deed_46612 = made(SHAPE(931), {Value(false), TX(3437)}));
}
}
if (truthy(j_46584)) {
{
(void)({ const Value t86464 = ({ const Value t86462 = get(s2_46581, NM(670), SITE(54941)); ({ const Value t86463[] = {Value(function(w5822, "", 1, {j_46584}, 2))}; invoke(t86462, NM(70), SITE(54942), t86463, uint32_t(1)); }); }); set(s2_46581, NM(670), t86464, SITE(54943)); t86464; });
if (truthy(({ const Value t86465 = done2_46593; !truthy(t86465) ? t86465 : Value(!truthy(broke_46608)); }))) {
{
double hurt_46629 = f5819(TX(1567), get(trip4_46583, NM(2001), SITE(54944)), start3_46596); double lost2_46630 = ((theirs2_46585 && (hurt_46629 > 5.0)) ? Jround(({ Value t86467 = get(c2_46586, NM(2286), SITE(54945)); Jmin(num(t86467), (((hurt_46629 / 100.0) * num(get(({ Value t86466 = G.CARS6_5767; element(t86466, get(c2_46586, NM(532), SITE(54946))); }), NM(2149), SITE(54947)))) * 0.5)); })) : 0.0);
(void)f5774(s2_46581, get(j_46584, NM(1085), SITE(54948)), TX(3438));
(void)({ const Value t86468[] = {s2_46581, Value(0.6)}; call(G.known3_5837, undefined, t86468, uint32_t(2)); });
(void)({ const Value t86470 = add(({ const Value t86469 = get(s2_46581, NM(2326), SITE(54949)); truthy(t86469) ? t86469 : Value(0.0); }), Value(1.0)); set(s2_46581, NM(2326), t86470, SITE(54950)); t86470; });
if (equal(get(s2_46581, NM(2326), SITE(54951)), Value(1.0))) {
(void)({ const Value t86471 = lines7_46609; ({ const Value t86472[] = {TX(3439)}; invoke(t86471, NM(2), SITE(54952), t86472, uint32_t(1)); }); });
}
if (equal(get(s2_46581, NM(2326), SITE(54953)), Value(4.0))) {
(void)({ const Value t86473 = lines7_46609; ({ const Value t86474[] = {TX(3440)}; invoke(t86473, NM(2), SITE(54954), t86474, uint32_t(1)); }); });
}
if ((lost2_46630 > 20.0)) {
{
(void)f5774(s2_46581, Value((-lost2_46630)), TX(3304));
(void)({ const Value t86475 = lines7_46609; ({ const Value t86476[] = {glue({TX(3441), ({ const Value t86477[] = {Value(lost2_46630)}; call(G.money_5756, undefined, t86477, uint32_t(1)); }), TX(2884)})}; invoke(t86475, NM(2), SITE(54955), t86476, uint32_t(1)); }); });
}
}
if (truthy(get(j_46584, NM(1914), SITE(54956)))) {
{
Value m3_46631 = ({ Value t86478 = get(s2_46581, NM(2181), SITE(54957)); element(t86478, get(j_46584, NM(1914), SITE(54958))); });
(void)({ const double t86479 = Jmax(0.0, (num(get(m3_46631, NM(2297), SITE(54959))) - 1.0)); set(m3_46631, NM(2297), Value(t86479), SITE(54960)); t86479; });
if (truthy(({ const Value t86480[] = {s2_46581, Value(0.25)}; call(G.hit_5763, undefined, t86480, uint32_t(2)); }))) {
{
(void)({ const bool t86481 = true; set(m3_46631, NM(2300), Value(t86481), SITE(54961)); t86481; });
(void)({ const Value t86482 = lines7_46609; ({ const Value t86483[] = {glue({get(({ Value t86484 = G.RIVALS_5820; element(t86484, get(j_46584, NM(1914), SITE(54962))); }), NM(126), SITE(54963)), TX(3442)})}; invoke(t86482, NM(2), SITE(54964), t86483, uint32_t(1)); }); });
}
}
}
}
(void)(deed_46612 = made(SHAPE(931), {Value(true), glue({TX(3443), ({ const Value t86485[] = {get(j_46584, NM(1085), SITE(54965))}; call(G.money_5756, undefined, t86485, uint32_t(1)); }), TX(2884)})}));
(void)({ const Value t86486[] = {s2_46581, (theirs2_46585 ? ({ const Value t86487[] = {s2_46581, TX(3444), listed({glue({TX(3445), ({ const Value t86488[] = {get(c2_46586, NM(532), SITE(54966))}; call(G.a_5785, undefined, t86488, uint32_t(1)); }), TX(3446), ({ const Value t86489[] = {get(j_46584, NM(1085), SITE(54967))}; call(G.money_5756, undefined, t86489, uint32_t(1)); }), TX(3447)}), glue({get(j_46584, NM(425), SITE(54968)), TX(3448), ({ const Value t86490[] = {get(c2_46586, NM(532), SITE(54969))}; call(G.a_5785, undefined, t86490, uint32_t(1)); }), TX(3449), get(j_46584, NM(2312), SITE(54970)), TX(3450), ({ const Value t86491[] = {get(j_46584, NM(1085), SITE(54971))}; call(G.money_5756, undefined, t86491, uint32_t(1)); }), TX(3451)}), glue({TX(3452), ({ const Value t86492[] = {get(c2_46586, NM(532), SITE(54972))}; call(G.a_5785, undefined, t86492, uint32_t(1)); }), TX(3453), ({ const Value t86493[] = {get(j_46584, NM(1085), SITE(54973))}; call(G.money_5756, undefined, t86493, uint32_t(1)); }), TX(3454)})})}; call(G.say3_5765, undefined, t86487, uint32_t(3)); }) : ({ const Value t86494[] = {s2_46581, TX(3455), listed({glue({TX(3456), get(j_46584, NM(603), SITE(54974)), TX(3449), get(({ Value t86495 = G.RIVALS_5820; element(t86495, get(j_46584, NM(1914), SITE(54975))); }), NM(126), SITE(54976)), TX(3039), ({ const Value t86496[] = {get(j_46584, NM(1085), SITE(54977))}; call(G.money_5756, undefined, t86496, uint32_t(1)); }), TX(3457)}), glue({({ const Value t86497[] = {get(j_46584, NM(603), SITE(54978))}; call(G.cap3_5830, undefined, t86497, uint32_t(1)); }), TX(67), ({ const Value t86500 = ({ Value t86499 = made(SHAPE(932), {TX(3458), TX(3459)}); element(t86499, ({ const Value t86498[] = {get(c2_46586, NM(532), SITE(54979))}; call(G.kindOf8_5780, undefined, t86498, uint32_t(1)); })); }); truthy(t86500) ? t86500 : TX(3460); }), TX(2835), get(j_46584, NM(2312), SITE(54980)), TX(3450), ({ const Value t86501[] = {get(j_46584, NM(1085), SITE(54981))}; call(G.money_5756, undefined, t86501, uint32_t(1)); }), TX(3461), get(({ Value t86502 = G.RIVALS_5820; element(t86502, get(j_46584, NM(1914), SITE(54982))); }), NM(126), SITE(54983)), TX(2884)})})}; call(G.say3_5765, undefined, t86494, uint32_t(3)); })), TX(3062)}; call(G.note_5833, undefined, t86486, uint32_t(3)); });
}
} else {
{
(void)({ const Value t86503[] = {s2_46581, Value((-1.5))}; call(G.known3_5837, undefined, t86503, uint32_t(2)); });
(void)({ const double t86505 = Jmax(0.0, (num(({ const Value t86504 = get(s2_46581, NM(2326), SITE(54984)); truthy(t86504) ? t86504 : Value(0.0); })) - 3.0)); set(s2_46581, NM(2326), Value(t86505), SITE(54985)); t86505; });
(void)(deed_46612 = made(SHAPE(931), {Value(false), glue({(theirs2_46585 ? TX(3462) : glue({get(({ Value t86506 = G.RIVALS_5820; element(t86506, get(j_46584, NM(1914), SITE(54986))); }), NM(126), SITE(54987)), TX(3463)})), TX(3464)})}));
if (truthy(({ const bool t86507 = theirs2_46585; !t86507 ? Value(t86507) : broke_46608; }))) {
{
double b_46632 = Jround(num(get(c2_46586, NM(2286), SITE(54988))));
(void)f5774(s2_46581, Value((-b_46632)), TX(3304));
(void)({ const Value t86508 = lines7_46609; ({ const Value t86509[] = {glue({TX(3210), broke_46608, TX(3465), ({ const Value t86510[] = {Value(b_46632)}; call(G.money_5756, undefined, t86510, uint32_t(1)); }), TX(3466)})}; invoke(t86508, NM(2), SITE(54989), t86509, uint32_t(1)); }); });
}
}
(void)({ const Value t86511[] = {s2_46581, (theirs2_46585 ? glue({TX(3467), ({ const Value t86512[] = {get(c2_46586, NM(532), SITE(54990))}; call(G.a_5785, undefined, t86512, uint32_t(1)); }), TX(3468)}) : glue({get(({ Value t86513 = G.RIVALS_5820; element(t86513, get(j_46584, NM(1914), SITE(54991))); }), NM(126), SITE(54992)), TX(3469), get(j_46584, NM(603), SITE(54993)), TX(2884)})), TX(3031)}; call(G.note_5833, undefined, t86511, uint32_t(3)); });
}
}
}
}
if ((!theirs2_46585 && !short2_46594)) {
{
Value t_46633 = ({ const Value t86514 = G.W8_6022; ({ const Value t86515[] = {s2_46581, c2_46586}; invoke(t86514, NM(446), SITE(54994), t86515, uint32_t(2)); }); });
if (truthy(t_46633)) {
(void)({ const Value t86516 = lines7_46609; ({ const Value t86517[] = {t_46633}; invoke(t86516, NM(2), SITE(54995), t86517, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t86518 = broke_46608; !truthy(t86518) ? t86518 : Value(!theirs2_46585); }))) {
{
(void)f5774(s2_46581, Value((-G.TOW3_5816)), TX(3304));
(void)({ const Value t86519 = lines7_46609; ({ const Value t86520[] = {glue({({ const Value t86521 = fell_46607; truthy(t86521) ? t86521 : glue({TX(3210), broke_46608, TX(3470)}); }), TX(3471), ({ const Value t86522[] = {Value(G.TOW3_5816)}; call(G.money_5756, undefined, t86522, uint32_t(1)); }), TX(2884)})}; invoke(t86519, NM(2), SITE(54996), t86520, uint32_t(1)); }); });
if (!truthy(fell_46607)) {
(void)({ const Value t86523[] = {s2_46581, glue({TX(3210), broke_46608, TX(2938), ({ const Value t86524[] = {get(c2_46586, NM(532), SITE(54997))}; call(G.the_5777, undefined, t86524, uint32_t(1)); }), TX(3472), ({ const Value t86525[] = {Value(G.TOW3_5816)}; call(G.money_5756, undefined, t86525, uint32_t(1)); }), TX(3473)}), TX(3031)}; call(G.note_5833, undefined, t86523, uint32_t(3)); });
}
}
}
bool dog3_46613 = less(get(get(s2_46581, NM(2158), SITE(54998)), NM(2327), SITE(54999)), Value(0.0), 1);
if ((((!truthy(j_46584) && !truthy(broke_46608)) && !short2_46594) && !truthy(at19_46589))) {
{
Value named_46634 = ({ const Value t86526 = news2_46611; ({ const Value t86527[] = {Value(function(w5823, "", 1, {}, 2))}; invoke(t86526, NM(208), SITE(55000), t86527, uint32_t(1)); }); });
if (truthy(named_46634)) {
(void)({ const Value t86528[] = {s2_46581, glue({({ const Value t86529[] = {get(c2_46586, NM(532), SITE(55001)), TX(3432), TX(3433)}; call(G.by2_5784, undefined, t86529, uint32_t(3)); }), TX(67), Value(Jround(num(way4_46601))), TX(3474), get(named_46634, NM(174), SITE(55002))}), TX(3062)}; call(G.note_5833, undefined, t86528, uint32_t(3)); });
} else {
if (truthy(({ const Value t86530[] = {s2_46581, Value(0.4)}; call(G.hit_5763, undefined, t86530, uint32_t(2)); }))) {
(void)({ const Value t86531[] = {s2_46581, ({ const Value t86532[] = {s2_46581, TX(3063), ({ Arr* t86533 = array(4); t86533->push(glue({TX(3475), ({ const Value t86534[] = {get(c2_46586, NM(532), SITE(55003))}; call(G.the_5777, undefined, t86534, uint32_t(1)); }), TX(3476), Value(Jround(num(way4_46601))), TX(3477)})); t86533->push(glue({Value(Jround(num(way4_46601))), TX(3478)})); t86533->push(glue({TX(3479), ({ const Value t86535[] = {get(c2_46586, NM(532), SITE(55004))}; call(G.The_5778, undefined, t86535, uint32_t(1)); }), TX(3480), ({ const Value t86536[] = {get(c2_46586, NM(532), SITE(55005)), TX(3481), TX(3482)}; call(G.by2_5784, undefined, t86536, uint32_t(3)); }), TX(2884)})); spread(t86533, ((dog3_46613 && !truthy(({ const Value t86537[] = {get(c2_46586, NM(532), SITE(55006))}; call(G.bikey_5781, undefined, t86537, uint32_t(1)); }))) ? listed({TX(3483), TX(3484)}) : Value(array()))); Value{t86533}; })}; call(G.say3_5765, undefined, t86532, uint32_t(3)); })}; call(G.note_5833, undefined, t86531, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t86539 = (((!short2_46594 && !truthy(broke_46608)) && !truthy(get(s2_46581, NM(244), SITE(55007)))) && less(get(trip4_46583, NM(2321), SITE(55008)), Value(1.0), 1)); !t86539 ? Value(t86539) : ({ const Value t86538[] = {s2_46581, Value(0.5)}; call(G.hit_5763, undefined, t86538, uint32_t(2)); }); }))) {
(void)f5803(s2_46581, c2_46586);
}
if ((((short2_46594 && !truthy(broke_46608)) && !truthy(bill_46603)) && !truthy(j_46584))) {
return undefined;
}
(void)({ const Value t86557 = made(SHAPE(933), {Value(1.0), get(c2_46586, NM(532), SITE(55009)), (truthy(({ const Value t86541 = j_46584; !truthy(t86541) ? t86541 : Value(!truthy(({ const Value t86540 = done2_46593; !truthy(t86540) ? t86540 : Value(!truthy(broke_46608)); }))); })) ? TX(3485) : (theirs2_46585 ? TX(3486) : (there2_46592 ? TX(3487) : TX(3488)))), ({ const Value t86542[] = {get(s2_46581, NM(2254), SITE(55010))}; call(G.added_5834, undefined, t86542, uint32_t(1)); }), ({ const Value t86543[] = {Value(far8_46587)}; call(G.r2_5753, undefined, t86543, uint32_t(1)); }), Value(Jround(num(way4_46601))), (truthy(({ const Value t86545 = j_46584; !truthy(t86545) ? t86545 : Value(!truthy(({ const Value t86544 = done2_46593; !truthy(t86544) ? t86544 : Value(!truthy(broke_46608)); }))); })) ? get(j_46584, NM(2312), SITE(55011)) : Value(0.0)), did_46588, feel0_46595, (theirs2_46585 ? null : get(c2_46586, NM(2201), SITE(55012))), news2_46611, lines7_46609, deed_46612, ({ const Value t86546 = get(c2_46586, NM(2164), SITE(55013)); truthy(t86546) ? t86546 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_46597 - f5778(c2_46586))))), Value((({ Value t86549 = ({ const Value t86547[] = {c2_46586}; call(G.feelAt_5888, undefined, t86547, uint32_t(1)); }); less(t86549, ({ const Value t86548[] = {made(SHAPE(934), {feel0_46595})}; call(G.feelAt_5888, undefined, t86548, uint32_t(1)); }), 1); }) && !theirs2_46585)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t86551; t86551 = ({ const Value t86556 = ({ Value t86555 = G.SITS4_5936; element(t86555, ({ Value t86553; t86553 = ({ const Value t86554 = get(s2_46581, NM(244), SITE(55014)); if (t86554.none()) goto L86552; get(t86554, NM(152), SITE(55015)); }); L86552: t86553; })); }); if (t86556.none()) goto L86550; get(t86556, NM(670), SITE(55016)); }); L86550: t86551; }), Value(1.0)))}); set(s2_46581, NM(2222), t86557, SITE(55017)); t86557; });
return undefined;
}
// whoSells 174358
Value f5827(Value s2_46650, Value i_46651, Value mood_46652) { Globals& G = *now_; 
Value all6_46653 = ({ const Value t86604 = ({ const Value t86602 = element(G.SELLER_5923, mood_46652); ({ const Value t86603[] = {Value(function(w5828, "", 1, {i_46651}, 2))}; invoke(t86602, NM(70), SITE(55046), t86603, uint32_t(1)); }); }); ({ const Value t86605[] = {Value(function(w5829, "", 1, {}, 2))}; invoke(t86604, NM(16), SITE(55047), t86605, uint32_t(1)); }); }); Value had_46654 = ({ const Value t86607 = get(s2_46650, NM(2158), SITE(55050)); Value t86606 = get(t86607, NM(2333), SITE(55048)); if (!truthy(t86606)) { t86606 = Value(array()); set(t86607, NM(2333), t86606, SITE(55049)); } t86606; }); Value here3_46655 = ({ const Value t86608 = get(s2_46650, NM(1318), SITE(55051)); ({ const Value t86609[] = {Value(function(w5830, "", 1, {}, 2))}; invoke(t86608, NM(16), SITE(55052), t86609, uint32_t(1)); }); }); Value fresh5_46656 = ({ const Value t86610 = all6_46653; ({ const Value t86611[] = {Value(function(w5831, "", 1, {here3_46655, had_46654}, 2))}; invoke(t86610, NM(70), SITE(55053), t86611, uint32_t(1)); }); }); Value some2_46657 = (truthy(lengthOf(fresh5_46656, SITE(55055))) ? fresh5_46656 : ({ const Value t86612 = all6_46653; ({ const Value t86613[] = {Value(function(w5832, "", 1, {here3_46655, had_46654}, 2))}; invoke(t86612, NM(70), SITE(55054), t86613, uint32_t(1)); }); })); Value from4_46658 = ({ const Value t86614[] = {s2_46650, (truthy(lengthOf(some2_46657, SITE(55056))) ? some2_46657 : all6_46653)}; call(G.pick4_5761, undefined, t86614, uint32_t(2)); });
(void)({ const Value t86615 = had_46654; ({ const Value t86616[] = {from4_46658}; invoke(t86615, NM(2), SITE(55057), t86616, uint32_t(1)); }); });
if (less(lengthOf(had_46654, SITE(55058)), Value(12.0), 1)) {
(void)({ const Value t86617 = had_46654; invoke(t86617, NM(224), SITE(55059), nullptr, uint32_t(0)); });
}
return from4_46658;
}
// function 176381
Value w5950(const Call& c) { Globals& G = *now_; (void)c;     Value p_47121 = c[0]; 
return (equal(get(p_47121, NM(1145), SITE(57083)), Value(1.0)) ? glue({get(({ Value t88573 = G.CLASSES_5803; element(t88573, get(p_47121, NM(2310), SITE(57075))); }), NM(91), SITE(57076)), TX(3903), get(p_47121, NM(2289), SITE(57077)), TX(3904)}) : glue({({ const Value t88574[] = {({ const Value t88575[] = {get(p_47121, NM(1145), SITE(57078))}; call(G.nth_5988, undefined, t88575, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88574, uint32_t(1)); }), TX(3788), get(({ Value t88576 = G.CLASSES_5803; element(t88576, get(p_47121, NM(2310), SITE(57079))); }), NM(91), SITE(57080)), TX(3905), get(p_47121, NM(2289), SITE(57081)), TX(3906), get(p_47121, NM(177), SITE(57082)), TX(3907)}));
}
// function 176550
Value w5979(const Call& c) { (void)c;     Value x_47192 = c[0]; 
return get(x_47192, NM(442), SITE(57393));
}
// function 177369
Value w6021(const Call& c) { (void)c;   const Value i_47255 = c.fn->held_()[0]; const Value A3_47258 = c.fn->held_()[1]; const double S44_47259 = num(c.fn->held_()[2]); const Value coat3_47256 = c.fn->held_()[3];  Value p3_47302 = c[0]; 
return ({ const Value t89261 = p3_47302; ({ const Value t89262[] = {i_47255, Value(((-num(get(({ const Value t89263 = get(A3_47258, NM(236), SITE(57657)); ({ const Value t89264[] = {Value((-1.0))}; invoke(t89263, NM(81), SITE(57658), t89264, uint32_t(1)); }); }), NM(7), SITE(57659)))) * S44_47259)), Value(((-num(get(({ const Value t89265 = get(A3_47258, NM(236), SITE(57660)); ({ const Value t89266[] = {Value((-1.0))}; invoke(t89265, NM(81), SITE(57661), t89266, uint32_t(1)); }); }), NM(61), SITE(57662)))) * S44_47259)), Value(S44_47259), made(SHAPE(989), {coat3_47256, Value((num(lengthOf(get(A3_47258, NM(236), SITE(57663)), SITE(57664))) - 1.0))})}; invoke(t89261, NM(1146), SITE(57665), t89262, uint32_t(5)); }); });
}
// lift3 178171
Value f6094(Value p_47567, Value G23_47568, Value up6_47569, Value near14_47570) { Globals& G = *now_; 
double top3_47571 = Jmax(0.06, (num(add(up6_47569, get(G23_47568, NM(813), SITE(57989)))) - 0.13)); double a2_47572 = (truthy(near14_47570) ? 0.0 : 0.05); Value c2_47573 = (truthy(near14_47570) ? TX(4199) : TX(421)); double y_47574 = (truthy(near14_47570) ? 0.0 : 0.02);
(void)({ const Value t89808 = p_47567; ({ const Value t89809[] = {Value((num(get(G23_47568, NM(186), SITE(57990))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1843), Value(1.0)}; invoke(t89808, NM(61), SITE(57991), t89809, uint32_t(6)); }); });
if (less(up6_47569, Value(0.02), 1)) {
(void)({ const Value t89810 = p_47567; ({ const Value t89811[] = {Value(((num(get(G23_47568, NM(186), SITE(57992))) - 0.065) + a2_47572)), Value(y_47574), Value(0.13), Value((top3_47571 - 0.05)), ({ const Value t89812 = p_47567; ({ const Value t89813[] = {Value((num(get(G23_47568, NM(186), SITE(57993))) - 0.065)), Value(0.0), add(get(G23_47568, NM(186), SITE(57994)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near14_47570) ? TX(4200) : TX(4201))}), listed({Value(0.35), (truthy(near14_47570) ? TX(4202) : TX(4203))}), listed({Value(1.0), (truthy(near14_47570) ? TX(4204) : TX(23))})}; invoke(t89812, NM(127), SITE(57995), t89813, uint32_t(7)); }); })}; invoke(t89810, NM(61), SITE(57996), t89811, uint32_t(5)); }); });
}
if (less(up6_47569, Value(0.3), 1)) {
(void)({ const Value t89814 = p_47567; ({ const Value t89815[] = {TX(4205), get(G23_47568, NM(186), SITE(57997)), Value((top3_47571 - 0.03)), Value(0.05), TX(376), TX(11), Value(600.0)}; invoke(t89814, NM(174), SITE(57998), t89815, uint32_t(7)); }); });
}
const Value t89818 = listOf(listed({Value(({ Value t89816 = get(G23_47568, NM(186), SITE(57999)); (num(t89816) - Jmin(0.92, (num(get(G23_47568, NM(435), SITE(58000))) * 0.33))); })), ({ Value t89817 = get(G23_47568, NM(186), SITE(58001)); add(t89817, Value(Jmin(0.92, (num(get(G23_47568, NM(435), SITE(58002))) * 0.33)))); })})); Value s2_47575 = element(t89818, 0.0); Value e_47576 = element(t89818, 1.0);
(void)({ const Value t89819 = p_47567; ({ const Value t89820[] = {Value((num(s2_47575) - 0.05)), Value((top3_47571 - 0.075)), Value(((num(e_47576) - num(s2_47575)) + 0.1)), Value(0.085), (truthy(near14_47570) ? TX(4206) : TX(4207)), Value(1.0), Value(0.015)}; invoke(t89819, NM(61), SITE(58003), t89820, uint32_t(7)); }); });
if (less(up6_47569, Value(0.02), 1)) {
for (Walk t89821(listed({s2_47575, e_47576})); t89821.next();) { Value q2_47577 = t89821.now();
{
(void)({ const Value t89822 = p_47567; ({ const Value t89823[] = {Value((num(q2_47577) - 0.035)), Value(top3_47571), Value(0.07), Value(Jmax(0.02, ((num(add(up6_47569, get(G23_47568, NM(813), SITE(58004)))) - top3_47571) - 0.02))), TX(1843)}; invoke(t89822, NM(61), SITE(58005), t89823, uint32_t(5)); }); });
(void)({ const Value t89824 = p_47567; ({ const Value t89825[] = {Value((num(q2_47577) - 0.06)), Value((num(add(up6_47569, get(G23_47568, NM(813), SITE(58006)))) - 0.035)), Value(0.12), Value(0.035), TX(681), Value(1.0), Value(0.01)}; invoke(t89824, NM(61), SITE(58007), t89825, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t89827 = ({ const Value t89826 = near14_47570; !truthy(t89826) ? t89826 : Value(equal(get(G23_47568, NM(83), SITE(58008)), TX(776))); }); !truthy(t89827) ? t89827 : Value(less(up6_47569, Value(0.02), 1)); }))) {
for (Walk t89828(listed({listed({Value((num(get(get(G23_47568, NM(149), SITE(58009)), NM(7), SITE(58010))) - 0.2)), Value((num(get(G23_47568, NM(227), SITE(58011))) * 0.6)), e_47576}), listed({add(get(get(G23_47568, NM(158), SITE(58012)), NM(7), SITE(58013)), Value(0.2)), Value((num(get(G23_47568, NM(227), SITE(58014))) * 0.56)), s2_47575})})); t89828.next();) { const Value t89829 = listOf(t89828.now()); Value a3_47578 = element(t89829, 0.0); Value b_47579 = element(t89829, 1.0); Value q2_47580 = element(t89829, 2.0);
{
Value y2_47581 = add(up6_47569, b_47579); double m3_47582 = 0.42; Value X_47583 = ({ const Value t89830[] = {a3_47578, q2_47580, Value(m3_47582)}; call(G.mix17_6057, undefined, t89830, uint32_t(3)); }); Value Y_47584 = ({ const Value t89831[] = {y2_47581, Value((top3_47571 - 0.02)), Value(m3_47582)}; call(G.mix17_6057, undefined, t89831, uint32_t(3)); }); double r4_47585 = ({ double t89832 = ((top3_47571 - 0.02) - num(y2_47581)); std::atan2(t89832, (num(q2_47580) - num(a3_47578))); });
(void)({ const Value t89833 = p_47567; ({ const Value t89834[] = {listed({listed({a3_47578, y2_47581}), listed({q2_47580, Value((top3_47571 - 0.02))})}), TX(4208), Value(0.036)}; invoke(t89833, NM(117), SITE(58015), t89834, uint32_t(3)); }); });
(void)({ const Value t89835 = p_47567; ({ const Value t89836[] = {listed({listed({a3_47578, y2_47581}), listed({q2_47580, Value((top3_47571 - 0.02))})}), TX(4209), Value(0.024)}; invoke(t89835, NM(117), SITE(58016), t89836, uint32_t(3)); }); });
(void)({ const Value t89837 = p_47567; ({ const Value t89838[] = {X_47583, Y_47584, Value(function(w6095, "", 1, {}, 2)), Value(r4_47585)}; invoke(t89837, NM(638), SITE(58017), t89838, uint32_t(4)); }); });
(void)({ const Value t89839 = p_47567; ({ const Value t89840[] = {a3_47578, y2_47581, Value(0.014), TX(1867), Value(0.7)}; invoke(t89839, NM(171), SITE(58018), t89840, uint32_t(5)); }); });
(void)({ const Value t89841 = p_47567; ({ const Value t89842[] = {q2_47580, Value((top3_47571 - 0.02)), Value(0.014), TX(1867), Value(0.7)}; invoke(t89841, NM(171), SITE(58019), t89842, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 179019
Value w6172(const Call& c) { (void)c;     Value p2_47882 = c[0]; 
(void)({ const Value t90441 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4313)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(4151)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4314)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4315)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4316)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4317)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4318)})}); ({ const Value t90442[] = {Value(function(w6173, "", 2, {p2_47882}, 2))}; invoke(t90441, NM(21), SITE(58373), t90442, uint32_t(1)); }); });
return undefined;
}
// function 179212
Value w6194(const Call& c) { Globals& G = *now_; (void)c;   const double w_47920 = num(c.fn->held_()[0]); const double h4_47921 = num(c.fn->held_()[1]); const Value lo_47928 = c.fn->held_()[2]; const Value up6_47927 = c.fn->held_()[3]; const Value wet7_47925 = c.fn->held_()[4]; const Value z_47929 = c.fn->held_()[5]; const Value t_47923 = c.fn->held_()[6]; const Value s2_47922 = c.fn->held_()[7]; const Value d_47924 = c.fn->held_()[8];  Value p2_47934 = c[0]; 
(void)({ const Value t90614 = p2_47934; ({ const Value t90615[] = {Value(0.0), Value(0.0), Value(w_47920), Value(h4_47921), ({ const Value t90616 = p2_47934; ({ const Value t90617[] = {Value(0.0), Value((h4_47921 * 0.3)), Value(0.0), Value(h4_47921), listed({Value(0.0), ({ const Value t90618[] = {lo_47928}; call(G.css10_6144, undefined, t90618, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t90619[] = {up6_47927}; call(G.css10_6144, undefined, t90619, uint32_t(1)); })})}; invoke(t90616, NM(127), SITE(58448), t90617, uint32_t(6)); }); }), Value(0.0)}; invoke(t90614, NM(61), SITE(58449), t90615, uint32_t(6)); }); });
(void)({ const Value t90620 = p2_47934; ({ const Value t90621[] = {glue({TX(4368), Value((h4_47921 * 0.34)), TX(393), Value((w_47920 * 0.4)), TX(67), Value((h4_47921 * 0.52)), TX(67), Value(w_47920), TX(67), Value((h4_47921 * 0.36)), TX(4369)}), f6190((equal(wet7_47925, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_47924), Value(0.0)}; invoke(t90620, NM(473), SITE(58450), t90621, uint32_t(3)); }); });
(void)({ const Value t90622 = p2_47934; ({ const Value t90623[] = {glue({TX(4368), Value((h4_47921 * 0.25)), TX(393), Value((w_47920 * 0.6)), TX(67), Value((h4_47921 * 0.33)), TX(67), Value(w_47920), TX(67), Value((h4_47921 * 0.22)), TX(4369)}), f6190((equal(wet7_47925, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_47929, TX(4370)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_47924), Value(0.0)}; invoke(t90622, NM(473), SITE(58451), t90623, uint32_t(3)); }); });
(void)({ const Value t90624 = p2_47934; ({ const Value t90625[] = {Value((w_47920 * 0.72)), Value((h4_47921 * 0.2)), Value(function(w6195, "", 1, {z_47929, t_47923, d_47924}, 2))}; invoke(t90624, NM(638), SITE(58452), t90625, uint32_t(3)); }); });
(void)({ const Value t90626 = p2_47934; ({ const Value t90627[] = {listed({listed({Value(0.0), Value((h4_47921 * 0.47))}), listed({Value((w_47920 * 0.62)), Value((h4_47921 * 0.46))})}), f6190(listed({Value(200.0), Value(200.0), Value(196.0)}), d_47924), Value(0.006)}; invoke(t90626, NM(117), SITE(58453), t90627, uint32_t(3)); }); });
if (!truthy(wet7_47925)) {
(void)({ const Value t90628 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t90629[] = {Value(function(w6196, "", 2, {p2_47934, Value(h4_47921), t_47923, d_47924}, 2))}; invoke(t90628, NM(21), SITE(58454), t90629, uint32_t(1)); }); });
}
(void)({ const Value t90630 = p2_47934; ({ const Value t90631[] = {({ const Value t90632[] = {Value((w_47920 * 0.1)), Value((w_47920 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_47923) * 0.11)))))}; call(G.mix21_6101, undefined, t90632, uint32_t(3)); }), Value((h4_47921 * 0.1)), Value(function(w6198, "", 1, {t_47923, d_47924}, 2)), Value(0.0), Value(((std::cos((num(t_47923) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t90630, NM(638), SITE(58455), t90631, uint32_t(6)); }); });
if (({ Value t90633 = get(s2_47922, NM(2439), SITE(58456)); !equal(t90633, ({ 0.0; undefined; })); })) {
{
double u_47947 = (Jmod(num(t_47923), 26.0) / 9.0);
if ((u_47947 < 1.0)) {
(void)({ const Value t90634 = p2_47934; ({ const Value t90635[] = {({ const Value t90636[] = {Value((-0.2)), Value((w_47920 + 0.2)), Value(u_47947)}; call(G.mix21_6101, undefined, t90636, uint32_t(3)); }), Value(((h4_47921 * 0.8) + (0.03 * std::sin((num(t_47923) * 1.3))))), Value(function(w6199, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_47923) * 3.0))))}; invoke(t90634, NM(638), SITE(58457), t90635, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t90637 = get(s2_47922, NM(2440), SITE(58458)); !truthy(t90637) ? t90637 : Value(!equal(wet7_47925, Value(1.0))); }))) {
(void)({ const Value t90638 = p2_47934; ({ const Value t90639[] = {Value((w_47920 * 0.3)), Value((h4_47921 * 0.15)), Value(function(w6200, "", 1, {}, 2))}; invoke(t90638, NM(638), SITE(58459), t90639, uint32_t(3)); }); });
}
if ((less(d_47924, Value(0.35), 0) && !truthy(wet7_47925))) {
{ double n3_47952 = 0.0;
for (; (n3_47952 < 8.0); (n3_47952 = (n3_47952 + 1.0))) {
(void)({ const Value t90641 = p2_47934; ({ const Value t90642[] = {Value(((Jmod((n3_47952 * 37.0), 100.0) / 100.0) * w_47920)), Value((h4_47921 * (0.6 + (Jmod((n3_47952 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(4084), Value(((0.35 - num(d_47924)) * 2.0)), TX(22)}), Value(0.0)}; invoke(t90641, NM(61), SITE(58460), t90642, uint32_t(6)); }); });
} }
}
if (equal(wet7_47925, Value(1.0))) {
{ double n3_47953 = 0.0;
for (; (n3_47953 < 30.0); (n3_47953 = (n3_47953 + 1.0))) {
{
double a2_47954 = ((Jmod((n3_47953 * 61.0), 100.0) / 100.0) * w_47920); double b_47955 = (h4_47921 - Jmod(({ double t90644 = ((Jmod((n3_47953 * 37.0), 100.0) / 100.0) * h4_47921); (t90644 + (num(t_47923) * 2.6)); }), h4_47921));
(void)({ const Value t90645 = p2_47934; ({ const Value t90646[] = {listed({listed({Value(a2_47954), Value(b_47955)}), listed({Value((a2_47954 - 0.008)), Value((b_47955 - 0.05))})}), TX(4086), Value(0.004)}; invoke(t90645, NM(117), SITE(58461), t90646, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_47925, Value(2.0))) {
{ double n3_47956 = 0.0;
for (; (n3_47956 < 30.0); (n3_47956 = (n3_47956 + 1.0))) {
(void)({ const Value t90648 = p2_47934; ({ const Value t90649[] = {Value(Jmod(({ double t90651 = ((Jmod((n3_47956 * 61.0), 100.0) / 100.0) * w_47920); (t90651 + (0.03 * std::sin(({ double t90650 = (num(t_47923) * 0.8); (t90650 + n3_47956); })))); }), w_47920)), Value((h4_47921 - Jmod(({ double t90652 = ((Jmod((n3_47956 * 37.0), 100.0) / 100.0) * h4_47921); (t90652 + (num(t_47923) * 0.22)); }), h4_47921))), Value(0.012), Value(0.012), TX(4087), Value(0.0)}; invoke(t90648, NM(61), SITE(58462), t90649, uint32_t(6)); }); });
} }
}
if (equal(wet7_47925, Value(3.0))) {
(void)({ const Value t90653 = p2_47934; ({ const Value t90654[] = {Value(0.0), Value(0.0), Value(w_47920), Value(h4_47921), ({ const Value t90655[] = {({ const Value t90656[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_47924}; call(G.mixc16_6143, undefined, t90656, uint32_t(3)); }), Value(0.6)}; call(G.css10_6144, undefined, t90655, uint32_t(2)); }), Value(0.0)}; invoke(t90653, NM(61), SITE(58463), t90654, uint32_t(6)); }); });
}
return undefined;
}
// function 181295
Value w6350(const Call& c) { Globals& G = *now_; (void)c;     Value i_48433 = c[0]; 
return listed({Value((std::cos(((num(i_48433) * num(G.TAU76_6240)) / 6.0)) * 0.016)), Value((std::sin(((num(i_48433) * num(G.TAU76_6240)) / 6.0)) * 0.016))});
}
// function 181961
Value w6404(const Call& c) { Globals& G = *now_; (void)c;   const Value l_48573 = c.fn->held_()[0];  Value p2_48580 = c[0]; 
(void)({ const Value t92631 = p2_48580; ({ const Value t92632[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4701), G.INK14_6241, Value(0.004)}; invoke(t92631, NM(61), SITE(59518), t92632, uint32_t(7)); }); });
(void)({ const Value t92633 = l_48573; ({ const Value t92634[] = {Value(function(w6405, "", 2, {p2_48580}, 2))}; invoke(t92633, NM(21), SITE(59519), t92634, uint32_t(1)); }); });
(void)({ const Value t92635 = p2_48580; ({ const Value t92636[] = {Value(0.095), Value(0.05), Value(0.02), TX(4450), G.INK14_6241, Value(0.004)}; invoke(t92635, NM(171), SITE(59520), t92636, uint32_t(6)); }); });
return undefined;
}
// function 182043
Value w6415(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48616 = c.fn->held_()[0]; const double t1_48611 = num(c.fn->held_()[1]); const Value G23_48608 = c.fn->held_()[2]; const Value f3_48613 = c.fn->held_()[3];  Value p_48627 = c[0]; 
double j_48628 = (0.012 * std::sin((num(t_48616) * 34.0)));
if (less(t_48616, Value(t1_48611), 1)) {
{
for (Walk t92685(listed({listed({add(get(G23_48608, NM(166), SITE(59549)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G23_48608, NM(166), SITE(59550))) - 0.1)), Value(0.015)}), listed({add(get(f3_48613, NM(7), SITE(59551)), Value(0.5)), Value(0.018)})})); t92685.next();) { const Value t92686 = listOf(t92685.now()); Value q2_48629 = element(t92686, 0.0); Value b_48630 = element(t92686, 1.0);
(void)({ const Value t92687 = p_48627; ({ const Value t92688[] = {listed({listed({q2_48629, Value(0.0)}), listed({add(q2_48629, Value(0.06)), Value(0.0)}), listed({add(q2_48629, Value(0.04)), Value((num(b_48630) * 2.0))})}), TX(1831), G.INK14_6241, Value(0.006)}; invoke(t92687, NM(124), SITE(59552), t92688, uint32_t(4)); }); });
}
(void)({ const Value t92689 = p_48627; ({ const Value t92690[] = {Value((({ Value t92691 = get(f3_48613, NM(7), SITE(59553)); (num(t92691) - num(get(f3_48613, NM(61), SITE(59554)))); }) - 0.1)), Value(0.03), Value(function(w6416, "", 1, {}, 2))}; invoke(t92689, NM(638), SITE(59555), t92690, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t92692[] = {t_48616, Value(1.0), Value(12.4)}; call(G.on7_6243, undefined, t92692, uint32_t(3)); }))) {
(void)({ const Value t92693 = p_48627; ({ const Value t92694[] = {Value((num(get(G23_48608, NM(166), SITE(59556))) - 0.5)), add(get(G23_48608, NM(2419), SITE(59557)), Value(0.02)), Value(function(w6417, "", 1, {Value(j_48628)}, 2))}; invoke(t92693, NM(638), SITE(59558), t92694, uint32_t(3)); }); });
}
return undefined;
}
// fx 182064
Value w6424(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48647 = c.fn->held_()[0]; const bool v_48638 = truthy(c.fn->held_()[1]); const Value G23_48637 = c.fn->held_()[2]; const Value d_48635 = c.fn->held_()[3]; const double dx_48648 = num(c.fn->held_()[4]); const double dead2_48640 = num(c.fn->held_()[5]);  Value x__48653 = c[0]; Value V5_48654 = c[1]; 
if ((less(t_48647, Value(4.5), 0) || !v_48638)) {
(void)({ const Value t92716[] = {x__48653, V5_48654, G23_48637, get(d_48635, NM(532), SITE(59583)), t_48647, Value(dx_48648), (v_48638 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_48638 ? (0.7 * (1.0 - num(({ const Value t92717[] = {t_48647, Value(2.5), Value(4.5)}; call(G.S37_6242, undefined, t92717, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_6274, undefined, t92716, uint32_t(8)); });
}
if (truthy(({ const bool t92719 = !v_48638; !t92719 ? Value(t92719) : ({ const Value t92718[] = {t_48647, Value((dead2_48640 + 0.5)), Value(4.0)}; call(G.on7_6243, undefined, t92718, uint32_t(3)); }); }))) {
(void)({ const Value t92720[] = {x__48653, ({ const Value t92721 = V5_48654; ({ const Value t92722[] = {Value(((num(get(G23_48637, NM(166), SITE(59584))) - 0.3) + dx_48648))}; invoke(t92721, NM(481), SITE(59585), t92722, uint32_t(1)); }); }), Value(({ Value t92723 = get(V5_48654, NM(8), SITE(59586)); (num(t92723) - (0.05 * num(get(V5_48654, NM(152), SITE(59587))))); })), get(V5_48654, NM(152), SITE(59588)), t_48647, Value(14.0), Value(0.8)}; call(G.sparks2_6062, undefined, t92720, uint32_t(7)); });
}
return undefined;
}
// function 182139
Value w6450(const Call& c) { Globals& G = *now_; (void)c;   const Value u_48732 = c.fn->held_()[0]; const Value G23_48722 = c.fn->held_()[1]; const double x02_48727 = num(c.fn->held_()[2]); const double f3_48733 = num(c.fn->held_()[3]); const bool run9_48731 = truthy(c.fn->held_()[4]); const Value t_48730 = c.fn->held_()[5]; const double j_48736 = num(c.fn->held_()[6]);  Value p_48739 = c[0]; 
if (less(u_48732, Value(1.0), 0)) {
(void)({ const Value t92819 = p_48739; ({ const Value t92820[] = {({ const Value t92821[] = {Value((num(get(G23_48722, NM(394), SITE(59653))) - 0.2)), Value(x02_48727), Value(f3_48733)}; call(G.mix24_6237, undefined, t92821, uint32_t(3)); }), Value((num(({ const Value t92822[] = {Value(0.39), Value(0.0), Value(f3_48733)}; call(G.mix24_6237, undefined, t92822, uint32_t(3)); })) - 0.03)), Value(function(w6451, "", 1, {Value(run9_48731), t_48730}, 2)), Value(0.035)}; invoke(t92819, NM(638), SITE(59654), t92820, uint32_t(4)); }); });
} else {
(void)({ const Value t92823[] = {p_48739, Value(x02_48727), made(SHAPE(1073), {Value(run9_48731), t_48730}), Value((j_48736 * 0.6))}; call(G.dropped_6269, undefined, t92823, uint32_t(4)); });
}
return undefined;
}
// function 182283
Value w6502(const Call& c) { (void)c;   const Value X_48870 = c.fn->held_()[0]; const bool second4_48879 = truthy(c.fn->held_()[1]); const double s2_48880 = num(c.fn->held_()[2]); const Value t_48878 = c.fn->held_()[3];  Value p_48891 = c[0]; 
return ({ const Value t93085 = p_48891; ({ const Value t93086[] = {X_48870, Value((-0.14)), Value(function(w6503, "", 1, {Value(second4_48879), Value(s2_48880), t_48878}, 2))}; invoke(t93085, NM(638), SITE(59855), t93086, uint32_t(3)); }); });
}
// pipe4 182790
Value f6608(Value c2_49311) { Globals& G = *now_; 
const Value t93881 = c2_49311; needObject(t93881); Value G23_49312 = get(t93881, NM(678), SITE(60330)); bool lift6_49313 = equal(get(c2_49311, NM(425), SITE(60331)), TX(3161)); double up6_49314 = (lift6_49313 ? 1.55 : 0.0); double F6_49315 = (lift6_49313 ? 0.0 : (-G.DEEP5_6048)); double X_49316 = (lift6_49313 ? (({ Value t93882 = get(get(G23_49312, NM(158), SITE(60332)), NM(7), SITE(60333)); (num(t93882) - num(get(get(G23_49312, NM(158), SITE(60334)), NM(61), SITE(60335)))); }) - 0.02) : (num(get(G23_49312, NM(186), SITE(60336))) - 1.25)); double y02_49317 = (num(add(Value(up6_49314), get(G23_49312, NM(813), SITE(60337)))) - 0.08); double mx_49318 = (X_49316 + 0.75); Value HITS_49319 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(1005), {TX(4241), listed({Value((X_49316 + 0.3)), Value((lift6_49313 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_49311, NM(425), SITE(60338)), TX(4241)})}), ({ Arr* t93883 = array(3); spread(t93883, ({ const Value t93884[] = {HITS_49319, TX(4246)}; call(G.cue_6082, undefined, t93884, uint32_t(2)); })); t93883->push(listed({Value(1.28), TX(4247)})); spread(t93883, ({ const Value t93885[] = {({ const Value t93886[] = {Value(2.82), Value(4.6)}; call(G.backs2_6078, undefined, t93886, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93885, uint32_t(2)); })); Value{t93883}; }), Value(function(w6609, "at", 1, {c2_49311, Value(mx_49318), Value(F6_49315), Value(y02_49317), Value(X_49316), HITS_49319, Value(up6_49314), Value(lift6_49313)}, 0))});
}
Value w6608(const Call& c) { (void)c;  return Value(f6608(c[0])); }
// function 185521
Value w6717(const Call& c) { (void)c;   const Value c2_49784 = c.fn->held_()[0];  Value q2_49785 = c[0]; 
return Value(({ Value t94764 = get(q2_49785, NM(80), SITE(60963)); equal(t94764, get(c2_49784, NM(80), SITE(60964))); }));
}
// crease 190081
Value f6789(double x_50106, Value y_50107, Value p_50089) { 
return ({ const Value t95368 = p_50089; ({ const Value t95369[] = {listed({listed({Value(x_50106), Value((num(y_50107) - 0.006))}), listed({Value((x_50106 + 0.004)), add(y_50107, Value(0.006))})}), TX(5016), Value(0.0022)}; invoke(t95368, NM(117), SITE(61458), t95369, uint32_t(3)); }); });
}
// CRASH2 191376
Value f6791(double held6_50121) { 
return made(SHAPE(1194), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(4247), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4722), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(5022), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w6792, "back", 3, {Value(held6_50121)}, 2)), Value(function(w6795, "live", 3, {Value(held6_50121)}, 2)), Value(function(w6797, "over", 1, {Value(held6_50121)}, 2))});
}
// function 197390
Value w6889(const Call& c) { (void)c;     Value q2_50406 = c[0]; 
return get(q2_50406, NM(532), SITE(62796));
}
// still 198790
Value w6923(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S43_6810, NM(233), SITE(64204)), NM(2584), SITE(64205))));
}
// core 25
Value w6946(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_229;
}
// num 77
Value w6959(const Call& c) { (void)c; Value self = c.self;    Value kind3_50599 = c[0]; Value v_50600 = c[1]; Value t98015 = c[2]; if (t98015.undef()) t98015 = Value(0.0); Value d_50601 = t98015; 
return ({ const Value t98022 = ({ const Value t98018 = ({ const Value t98016 = self; ({ const Value t98017[] = {kind3_50599, v_50600}; invoke(t98016, NM(267), SITE(64303), t98017, uint32_t(2)); }); }); ({ const Value t98019[] = {({ const Value t98020 = self; ({ const Value t98021[] = {kind3_50599, d_50601}; invoke(t98020, NM(2680), SITE(64304), t98021, uint32_t(2)); }); })}; invoke(t98018, NM(437), SITE(64305), t98019, uint32_t(1)); }); }); ({ const Value t98023[] = {regex(TX(5371), ""), TX(2)}; invoke(t98022, NM(1662), SITE(64306), t98023, uint32_t(2)); }); });
}
// slab 715
Value w7026(const Call& c) { (void)c;      
return Value((less(global(NM(9), SITE(64941)), Value(700.0), 0) ? 240.0 : 262.0));
}
// dusk 844
Value w7059(const Call& c) { Globals& G = *now_; (void)c;     Value x_50926 = c[0]; Value w_50927 = c[1]; Value y02_50928 = c[2]; Value y12_50929 = c[3]; Value a2_50930 = c[4]; 
if (less(a2_50930, Value(0.015), 0)) {
return undefined;
}
Value q2_50931 = ({ const Value t98869 = x_50926; ({ const Value t98870[] = {Value(0.0), y02_50928, Value(0.0), y12_50929}; invoke(t98869, NM(301), SITE(65108), t98870, uint32_t(4)); }); });
(void)({ const Value t98871 = q2_50931; ({ const Value t98872[] = {Value(0.0), TX(5443)}; invoke(t98871, NM(45), SITE(65109), t98872, uint32_t(2)); }); });
(void)({ const Value t98873 = q2_50931; ({ const Value t98874[] = {Value(0.45), glue({TX(21), ({ const Value t98875 = Value((num(a2_50930) * 0.7)); ({ const Value t98876[] = {Value(3.0)}; invoke(t98875, NM(437), SITE(65110), t98876, uint32_t(1)); }); }), TX(22)})}; invoke(t98873, NM(45), SITE(65111), t98874, uint32_t(2)); }); });
(void)({ const Value t98877 = q2_50931; ({ const Value t98878[] = {Value(1.0), glue({TX(21), ({ const Value t98879 = a2_50930; ({ const Value t98880[] = {Value(3.0)}; invoke(t98879, NM(437), SITE(65112), t98880, uint32_t(1)); }); }), TX(22)})}; invoke(t98877, NM(45), SITE(65113), t98878, uint32_t(2)); }); });
(void)({ const Value t98881 = q2_50931; set(x_50926, NM(27), t98881, SITE(65114)); t98881; });
(void)({ const Value t98882 = x_50926; ({ const Value t98883[] = {Value(0.0), y02_50928, w_50927, Value((num(y12_50929) - num(y02_50928)))}; invoke(t98882, NM(46), SITE(65115), t98883, uint32_t(4)); }); });
if (less(get(G.HUD_71, NM(394), SITE(65116)), Value(0.0), 1)) {
{
Value p_50932 = ({ const Value t98884 = x_50926; ({ const Value t98885[] = {Value(0.0), y12_50929, Value(0.0), add(y12_50929, get(G.HUD_71, NM(394), SITE(65117)))}; invoke(t98884, NM(301), SITE(65118), t98885, uint32_t(4)); }); });
(void)({ const Value t98886 = p_50932; ({ const Value t98887[] = {Value(0.0), glue({TX(21), ({ const Value t98888 = a2_50930; ({ const Value t98889[] = {Value(3.0)}; invoke(t98888, NM(437), SITE(65119), t98889, uint32_t(1)); }); }), TX(22)})}; invoke(t98886, NM(45), SITE(65120), t98887, uint32_t(2)); }); });
(void)({ const Value t98890 = p_50932; ({ const Value t98891[] = {Value(1.0), glue({TX(21), ({ const Value t98892 = Value((num(a2_50930) * 0.4)); ({ const Value t98893[] = {Value(3.0)}; invoke(t98892, NM(437), SITE(65121), t98893, uint32_t(1)); }); }), TX(22)})}; invoke(t98890, NM(45), SITE(65122), t98891, uint32_t(2)); }); });
(void)({ const Value t98894 = p_50932; set(x_50926, NM(27), t98894, SITE(65123)); t98894; });
(void)({ const Value t98895 = x_50926; ({ const Value t98896[] = {Value(0.0), y12_50929, w_50927, get(G.HUD_71, NM(394), SITE(65124))}; invoke(t98895, NM(46), SITE(65125), t98896, uint32_t(4)); }); });
}
}
return undefined;
}
// live 1634
Value w7180(const Call& c) { (void)c;   const Value clamp67_51404 = c.fn->held_()[0]; const Value press3_51409 = c.fn->held_()[1]; const Value U2_51413 = c.fn->held_()[2]; const Value oilT2_51406 = c.fn->held_()[3]; const Value oilP2_51405 = c.fn->held_()[4]; const Value water5_51407 = c.fn->held_()[5];  Value p_51544 = c[0]; Value S44_51545 = c[1]; Value D11_51546 = c[2]; Value v_51547 = c[3]; 
Value t_51548 = get(v_51547, NM(174), SITE(66146)); Value B14_51549 = ({ const Value t100060[] = {({ const Value t100061[] = {t_51548, D11_51546}; call(press3_51409, undefined, t100061, uint32_t(2)); })}; call(clamp67_51404, undefined, t100060, uint32_t(1)); }); Value rows6_51550 = listed({listed({TX(5505), ({ const Value t100065 = ({ const Value t100062 = U2_51413; ({ const Value t100063[] = {TX(5388), Value(Jmax(0.0, num(({ const Value t100064 = get(t_51548, NM(2070), SITE(66147)); truthy(t100064) ? t100064 : Value(0.0); }))))}; invoke(t100062, NM(267), SITE(66148), t100063, uint32_t(2)); }); }); ({ const Value t100066[] = {({ const Value t100067 = U2_51413; ({ const Value t100068[] = {TX(5388), Value(2.0)}; invoke(t100067, NM(2680), SITE(66149), t100068, uint32_t(2)); }); })}; invoke(t100065, NM(437), SITE(66150), t100066, uint32_t(1)); }); }), B14_51549, TX(5557)}), listed({TX(4147), Value(toStr(Value(Jround(num(({ const Value t100069 = U2_51413; ({ const Value t100070[] = {TX(5297), get(t_51548, NM(2544), SITE(66151))}; invoke(t100069, NM(267), SITE(66152), t100070, uint32_t(2)); }); })))))), ({ const Value t100071[] = {t_51548}; call(oilT2_51406, undefined, t100071, uint32_t(1)); }), (less(({ const Value t100072 = get(t_51548, NM(2544), SITE(66153)); truthy(t100072) ? t100072 : Value(0.0); }), Value(135.0), 1) ? TX(5558) : TX(5559))}), listed({TX(5560), ({ const Value t100076 = ({ const Value t100073 = U2_51413; ({ const Value t100074[] = {TX(5388), ({ const Value t100075 = get(t_51548, NM(2711), SITE(66154)); truthy(t100075) ? t100075 : Value(0.0); })}; invoke(t100073, NM(267), SITE(66155), t100074, uint32_t(2)); }); }); ({ const Value t100077[] = {({ const Value t100078 = U2_51413; ({ const Value t100079[] = {TX(5388), Value(1.0)}; invoke(t100078, NM(2680), SITE(66156), t100079, uint32_t(2)); }); })}; invoke(t100076, NM(437), SITE(66157), t100077, uint32_t(1)); }); }), ({ const Value t100080[] = {t_51548}; call(oilP2_51405, undefined, t100080, uint32_t(1)); }), (truthy(({ const Value t100082 = get(t_51548, NM(2543), SITE(66158)); !truthy(t100082) ? t100082 : Value(less(({ const Value t100081 = get(t_51548, NM(2711), SITE(66159)); truthy(t100081) ? t100081 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5558) : TX(5559))}), listed({TX(5495), Value(toStr(Value(Jround(num(({ const Value t100083 = U2_51413; ({ const Value t100084[] = {TX(5297), get(t_51548, NM(2710), SITE(66160))}; invoke(t100083, NM(267), SITE(66161), t100084, uint32_t(2)); }); })))))), ({ const Value t100085[] = {t_51548}; call(water5_51407, undefined, t100085, uint32_t(1)); }), (less(({ const Value t100086 = get(t_51548, NM(2710), SITE(66162)); truthy(t100086) ? t100086 : Value(0.0); }), Value(112.0), 1) ? TX(5558) : TX(5559))}), listed({TX(518), Value(toStr(Value(Jround((100.0 * num(({ const Value t100087 = get(t_51548, NM(820), SITE(66163)); truthy(t100087) ? t100087 : Value(0.0); }))))))), ({ const Value t100088 = get(t_51548, NM(820), SITE(66164)); truthy(t100088) ? t100088 : Value(0.0); }), TX(5561)})});
if (truthy(({ const Value t100089 = get(v_51547, NM(220), SITE(66165)); !truthy(t100089) ? t100089 : Value(less(get(p_51544, NM(152), SITE(66166)), Value(0.68), 0)); }))) {
(void)({ const Value t100092 = ({ const Value t100090 = rows6_51550; ({ const Value t100091[] = {Value(0.0), Value(4.0)}; invoke(t100090, NM(74), SITE(66167), t100091, uint32_t(2)); }); }); ({ const Value t100093[] = {Value(function(w7181, "", 2, {p_51544, clamp67_51404}, 2))}; invoke(t100092, NM(21), SITE(66168), t100093, uint32_t(1)); }); });
} else {
if (truthy(get(v_51547, NM(220), SITE(66169)))) {
(void)({ const Value t100094 = rows6_51550; ({ const Value t100095[] = {Value(function(w7182, "", 2, {p_51544, clamp67_51404}, 2))}; invoke(t100094, NM(21), SITE(66170), t100095, uint32_t(1)); }); });
}
}
(void)({ const Value t100096 = p_51544; ({ const Value t100097[] = {get(v_51547, NM(38), SITE(66171)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t100098 = v_51547; ({ const Value t100099[] = {TX(5562), TX(5563)}; invoke(t100098, NM(190), SITE(66172), t100099, uint32_t(2)); }); }), TX(5564), made(SHAPE(1301), {Value(18.0)})}; invoke(t100096, NM(2754), SITE(66173), t100097, uint32_t(7)); }); });
(void)({ const Value t100100 = p_51544; ({ const Value t100101[] = {get(v_51547, NM(1119), SITE(66174)), Value((-43.0)), Value(58.0), Value(15.0), TX(5562), TX(5564), made(SHAPE(1302), {Value(3.0), Value(34.0)})}; invoke(t100100, NM(2754), SITE(66175), t100101, uint32_t(7)); }); });
(void)({ const Value t100102 = p_51544; ({ const Value t100103[] = {get(v_51547, NM(2755), SITE(66176)), Value((-43.0)), Value(71.4), Value(6.6), TX(5565), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t100102, NM(39), SITE(66177), t100103, uint32_t(6)); }); });
(void)({ const Value t100104 = p_51544; ({ const Value t100105[] = {Value((-56.0)), Value(0.0), ({ const Value t100106 = p_51544; ({ const Value t100107[] = {S44_51545, get(v_51547, NM(0), SITE(66178))}; invoke(t100106, NM(1510), SITE(66179), t100107, uint32_t(2)); }); }), TX(5566), Value(84.0), Value(4.6), TX(5567), Value(0.0)}; invoke(t100104, NM(1520), SITE(66180), t100105, uint32_t(8)); }); });
(void)({ const Value t100108 = p_51544; ({ const Value t100109[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5568)}; invoke(t100108, NM(349), SITE(66181), t100109, uint32_t(4)); }); });
(void)({ const Value t100110 = p_51544; ({ const Value t100111[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5569)}; invoke(t100110, NM(48), SITE(66182), t100111, uint32_t(5)); }); });
return undefined;
}
// function 2373
Value w7232(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51897 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_51902 = c.fn->held_()[3]; const Value hub2_51903 = c.fn->held_()[4];  Value f3_51904 = c[0]; Value i_51905 = c[1]; 
const Value t101168 = listOf(element(get(self, NM(1262), SITE(66792)), i_51905)); Value X_51906 = element(t101168, 0.0); Value y_51907 = element(t101168, 1.0);
(void)({ const Value t101169 = p_51897; ({ const Value t101170[] = {X_51906, add(y_51907, Value(4.0)), ({ const Value t101171[] = {Value(((-60.0) + (120.0 * num(({ const Value t101172[] = {f3_51904, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t101172, uint32_t(3)); })))))}; call(clk2_51402, undefined, t101171, uint32_t(1)); }), TX(5537), Value(23.0), Value(2.6), N8_51902, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t101169, NM(1520), SITE(66793), t101170, uint32_t(9)); }); });
(void)({ const Value t101173 = p_51897; ({ const Value t101174[] = {X_51906, add(y_51907, Value(4.0)), Value(5.4), hub2_51903}; invoke(t101173, NM(349), SITE(66794), t101174, uint32_t(4)); }); });
return undefined;
}
// live 2923
Value w7277(const Call& c) { (void)c; Value self = c.self;  const Value water5_51407 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2];  Value p_52252 = c[0]; Value S44_52253 = c[1]; Value D11_52254 = c[2]; Value v_52255 = c[3]; 
Value t_52256 = get(v_52255, NM(174), SITE(67269)); Value N8_52257 = TX(5980); Value R03_52258 = TX(5981); Value off3_52259 = TX(5982); Value on14_52260 = listed({Value(!!truthy(get(t_52256, NM(2712), SITE(67270)))), ({ const Value t101992 = get(v_52255, NM(220), SITE(67271)); !truthy(t101992) ? t101992 : Value(less(({ const Value t101991 = get(t_52256, NM(2710), SITE(67272)); !t101991.none() ? t101991 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t101994 = get(v_52255, NM(220), SITE(67273)); !truthy(t101994) ? t101994 : Value(less(({ const Value t101993 = get(t_52256, NM(2711), SITE(67274)); truthy(t101993) ? t101993 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t101995 = get(self, NM(207), SITE(67275)); ({ const Value t101996[] = {Value(function(w7278, "", 2, {p_52252, v_52255, on14_52260}, 2))}; invoke(t101995, NM(21), SITE(67276), t101996, uint32_t(1)); }); });
(void)({ const Value t101997 = p_52252; ({ const Value t101998[] = {get(v_52255, NM(1119), SITE(67277)), Value(110.0), Value(39.0), Value(21.0), R03_52258, off3_52259, made(SHAPE(1333), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t101997, NM(2754), SITE(67278), t101998, uint32_t(7)); }); });
(void)({ const Value t101999 = p_52252; ({ const Value t102000[] = {(truthy(get(v_52255, NM(220), SITE(67280))) ? Value(Jround(num(({ const Value t102001 = get(t_52256, NM(2596), SITE(67279)); !t102001.none() ? t102001 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R03_52258, off3_52259, made(SHAPE(1333), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t101999, NM(2754), SITE(67281), t102000, uint32_t(7)); }); });
(void)({ const Value t102002 = p_52252; ({ const Value t102003[] = {get(v_52255, NM(38), SITE(67282)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t102004 = v_52255; ({ const Value t102005[] = {R03_52258, TX(5983)}; invoke(t102004, NM(190), SITE(67283), t102005, uint32_t(2)); }); }), off3_52259, made(SHAPE(1334), {Value(20.0), Value(0.08)})}; invoke(t102002, NM(2754), SITE(67284), t102003, uint32_t(7)); }); });
(void)({ const Value t102006 = p_52252; ({ const Value t102007[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t102008[] = {t_52256}; call(water5_51407, undefined, t102008, uint32_t(1)); }), TX(5984)}; invoke(t102006, NM(2753), SITE(67285), t102007, uint32_t(7)); }); });
(void)({ const Value t102009 = p_52252; ({ const Value t102010[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t102011[] = {Value((num(({ const Value t102012 = get(t_52256, NM(2711), SITE(67286)); truthy(t102012) ? t102012 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp67_51404, undefined, t102011, uint32_t(3)); }), TX(5984)}; invoke(t102009, NM(2753), SITE(67287), t102010, uint32_t(7)); }); });
(void)({ const Value t102013 = p_52252; ({ const Value t102014[] = {Value((-120.0)), Value((-30.0)), ({ const Value t102015[] = {Value(((-60.0) + (240.0 * num(({ const Value t102016[] = {Value((num((truthy(get(v_52255, NM(220), SITE(67289))) ? ({ const Value t102017 = get(t_52256, NM(2070), SITE(67288)); truthy(t102017) ? t102017 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp67_51404, undefined, t102016, uint32_t(3)); })))))}; call(clk2_51402, undefined, t102015, uint32_t(1)); }), TX(5537), Value(44.0), Value(4.0), N8_52257, Value(9.0)}; invoke(t102013, NM(1520), SITE(67290), t102014, uint32_t(8)); }); });
(void)({ const Value t102018 = p_52252; ({ const Value t102019[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5985)}; invoke(t102018, NM(349), SITE(67291), t102019, uint32_t(4)); }); });
(void)({ const Value t102020 = p_52252; ({ const Value t102021[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5595)}; invoke(t102020, NM(48), SITE(67292), t102021, uint32_t(5)); }); });
(void)({ const Value t102022 = p_52252; ({ const Value t102023[] = {Value(76.0), Value(2.0), ({ const Value t102024 = p_52252; ({ const Value t102025[] = {S44_52253, get(v_52255, NM(0), SITE(67293))}; invoke(t102024, NM(1510), SITE(67294), t102025, uint32_t(2)); }); }), TX(5537), Value(76.0), Value(6.0), N8_52257, Value(15.0)}; invoke(t102022, NM(1520), SITE(67295), t102023, uint32_t(8)); }); });
(void)({ const Value t102026 = p_52252; ({ const Value t102027[] = {Value(76.0), Value(2.0), Value(14.0), TX(5985)}; invoke(t102026, NM(349), SITE(67296), t102027, uint32_t(4)); }); });
(void)({ const Value t102028 = p_52252; ({ const Value t102029[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5595)}; invoke(t102028, NM(48), SITE(67297), t102029, uint32_t(5)); }); });
return undefined;
}
// star 4544
Value w7379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52818 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52931 = box(c[0]); Value px3_52932 = c[1]; Value py2_52933 = c[2]; Value h4_52934 = c[3]; Value on14_52935 = c[4]; Value ghost2_52936 = c[5]; Value t103507 = c[6]; if (t103507.undef()) t103507 = Value(object()); Value o_52937 = t103507; 
if (truthy(({ const Value t103509 = get(self, NM(459), SITE(68170)); !truthy(t103509) ? t103509 : ({ const Value t103508[] = {on14_52935}; call(G.bright_150, undefined, t103508, uint32_t(1)); }); }))) {
(void)({ const Value t103510 = get(self, NM(459), SITE(68171)); ({ const Value t103511[] = {Value(function(w7380, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52931), 0), px3_52932, py2_52933, h4_52934, on14_52935, o_52937, self}, 2))}; invoke(t103510, NM(2), SITE(68172), t103511, uint32_t(1)); }); });
}
Value x_52938 = get(self, NM(7), SITE(68173)); Value n3_52939 = ({ const Value t103512 = get(o_52937, NM(1743), SITE(68174)); truthy(t103512) ? t103512 : Value(0.0); });
(void)(s2_52931->v = Value(toStr(s2_52931->v)));
if (truthy(n3_52939)) {
(void)(s2_52931->v = ({ const Value t103513 = s2_52931->v; ({ const Value t103514[] = {n3_52939, TX(67)}; invoke(t103513, NM(1203), SITE(68175), t103514, uint32_t(2)); }); }));
}
double w_52940 = (num(h4_52934) * 0.58); double g_52941 = (num(h4_52934) * 0.24); double th2_52942 = (num(h4_52934) * 0.095); double W9_52943 = ((num(lengthOf(s2_52931->v, SITE(68176))) * (w_52940 + g_52941)) - g_52941); double sl_52944 = 0.12;
(void)({ const Value t103515 = x_52938; invoke(t103515, NM(35), SITE(68177), nullptr, uint32_t(0)); });
(void)({ const Value t103516 = x_52938; ({ const Value t103517[] = {px3_52932, py2_52933}; invoke(t103516, NM(187), SITE(68178), t103517, uint32_t(2)); }); });
if (truthy(get(o_52937, NM(1961), SITE(68179)))) {
(void)({ const Value t103518 = x_52938; ({ const Value t103519[] = {Value(Jmin(1.0, ({ Value t103520 = get(o_52937, NM(1961), SITE(68180)); (num(t103520) / (W9_52943 + (num(h4_52934) * sl_52944))); }))), Value(1.0)}; invoke(t103518, NM(188), SITE(68181), t103519, uint32_t(2)); }); });
}
(void)({ const Value t103521 = x_52938; ({ const Value t103522[] = {Value(1.0), Value(0.0), Value((-sl_52944)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103521, NM(1536), SITE(68182), t103522, uint32_t(6)); }); });
(void)({ const double t103523 = th2_52942; set(x_52938, NM(290), Value(t103523), SITE(68183)); t103523; });
(void)({ const Value t103524 = TX(241); set(x_52938, NM(325), t103524, SITE(68184)); t103524; });
for (Walk t103525(listed({Value(0.0), Value(1.0)})); t103525.next();) { Value lit8_52945 = t103525.now();
{
Value col_52946 = (truthy(lit8_52945) ? on14_52935 : ghost2_52936);
if (!truthy(col_52946)) {
continue;
}
(void)({ const Value t103526 = col_52946; set(x_52938, NM(289), t103526, SITE(68185)); t103526; });
(void)({ const Value t103527 = x_52938; invoke(t103527, NM(119), SITE(68186), nullptr, uint32_t(0)); });
double p_52947 = ((-W9_52943) / 2.0);
for (Walk t103528(s2_52931->v); t103528.next();) { Value ch2_52948 = t103528.now();
{
double l_52949 = (p_52947 + (th2_52942 / 2.0)); double r4_52950 = ((p_52947 + w_52940) - (th2_52942 / 2.0)); double m3_52951 = ((l_52949 + r4_52950) / 2.0); double t_52952 = (((-num(h4_52934)) / 2.0) + (th2_52942 / 2.0)); double b_52953 = ((num(h4_52934) / 2.0) - (th2_52942 / 2.0)); double e_52954 = (th2_52942 * 0.7);
(void)f7382(TX(72), (l_52949 + e_52954), t_52952, (r4_52950 - e_52954), t_52952, lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(74), r4_52950, (t_52952 + e_52954), r4_52950, (-e_52954), lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(76), r4_52950, e_52954, r4_52950, (b_52953 - e_52954), lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(75), (l_52949 + e_52954), b_52953, (r4_52950 - e_52954), b_52953, lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(6147), l_52949, e_52954, l_52949, (b_52953 - e_52954), lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(250), l_52949, (t_52952 + e_52954), l_52949, (-e_52954), lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(199), (l_52949 + e_52954), 0.0, (m3_52951 - (e_52954 * 0.5)), 0.0, lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(199), (m3_52951 + (e_52954 * 0.5)), 0.0, (r4_52950 - e_52954), 0.0, lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(2687), (l_52949 + e_52954), (t_52952 + (e_52954 * 1.4)), (m3_52951 - (e_52954 * 0.6)), (-e_52954), lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(6148), (m3_52951 + (e_52954 * 0.6)), e_52954, (r4_52950 - e_52954), (b_52953 - (e_52954 * 1.4)), lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(247), (r4_52950 - e_52954), (t_52952 + (e_52954 * 1.4)), (m3_52951 + (e_52954 * 0.6)), (-e_52954), lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(247), (m3_52951 - (e_52954 * 0.6)), e_52954, (l_52949 + e_52954), (b_52953 - (e_52954 * 1.4)), lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(247), m3_52951, (t_52952 + e_52954), m3_52951, (-e_52954), lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(247), m3_52951, e_52954, m3_52951, (b_52953 - e_52954), lit8_52945, x_52938, ch2_52948);
(void)(p_52947 = (p_52947 + (w_52940 + g_52941)));
}
}
(void)({ const Value t103529 = x_52938; invoke(t103529, NM(291), SITE(68187), nullptr, uint32_t(0)); });
}
}
(void)({ Value t103531; t103531 = ({ const Value t103532 = _Pen_52818->v; const Value t103533 = get(t103532, NM(717), SITE(68188)); if (t103533.none()) goto L103530; ({ const Value t103534[] = {x_52938, ({ const Value t103535 = s2_52931->v; invoke(t103535, NM(328), SITE(68189), nullptr, uint32_t(0)); }), Value(((W9_52943 / 2.0) - ((num(lengthOf(({ const Value t103536 = s2_52931->v; invoke(t103536, NM(328), SITE(68190), nullptr, uint32_t(0)); }), SITE(68191))) * (w_52940 + g_52941)) - g_52941))), Value(((-num(h4_52934)) / 2.0)), Value(((num(lengthOf(({ const Value t103537 = s2_52931->v; invoke(t103537, NM(328), SITE(68192), nullptr, uint32_t(0)); }), SITE(68193))) * (w_52940 + g_52941)) - g_52941)), h4_52934}; call(t103533, t103532, t103534, uint32_t(6)); }); }); L103530: t103531; });
(void)({ const Value t103538 = x_52938; invoke(t103538, NM(40), SITE(68194), nullptr, uint32_t(0)); });
return undefined;
}
// lin 4969
Value w7437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_53270 = c[0]; Value y02_53271 = c[1]; Value x12_53272 = c[2]; Value y12_53273 = c[3]; Value s2_53274 = restArgs(c, 4); 
Value g_53275 = ({ Arr* t104090 = array(5); t104090->push(x02_53270); t104090->push(y02_53271); t104090->push(x12_53272); t104090->push(y12_53273); spread(t104090, s2_53274); const Value t104090r = call(superGet(HOMECLASS, NM(335), false, self), self, t104090->a, uint32_t(t104090->n)); keep(t104090); t104090r; });
Value h4_53276 = ({ const Value t104091[] = {element(s2_53274, 0.0)}; call(G.hue_149, undefined, t104091, uint32_t(1)); });
if (truthy(({ const Value t104092 = self; ({ const Value t104093[] = {element(s2_53274, 0.0)}; invoke(t104092, NM(1752), SITE(68565), t104093, uint32_t(1)); }); }))) {
(void)({ const Value t104094 = g_53275; set(self, NM(2772), t104094, SITE(68566)); t104094; });
} else {
if ((less(get(h4_53276, NM(117), SITE(68567)), Value(0.9), 1) && (({ Value t104095 = get(h4_53276, NM(61), SITE(68568)); (num(t104095) - num(get(h4_53276, NM(129), SITE(68569)))); }) > 6.0))) {
(void)({ const Value t104096 = g_53275; set(self, NM(947), t104096, SITE(68570)); t104096; });
}
}
return g_53275;
}
// back 5469
Value w7484(const Call& c) { Globals& G = *now_; (void)c;     Value p_53481 = c[0]; Value S44_53482 = c[1]; 
(void)({ const Value t104836 = p_53481; ({ const Value t104837[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(6317), TX(6318), Value(1.4)}; invoke(t104836, NM(509), SITE(69040), t104837, uint32_t(5)); }); });
for (Walk t104838(listed({Value((-1.0)), Value(1.0)})); t104838.next();) { Value m3_53483 = t104838.now();
{
(void)({ const Value t104839 = p_53481; ({ const Value t104840[] = {Value((num(m3_53483) * 84.0)), Value(40.0), Value(50.0), ({ const Value t104841 = p_53481; ({ const Value t104842[] = {Value((num(m3_53483) * 84.0)), Value(40.0), Value(50.0)}; invoke(t104841, NM(312), SITE(69041), t104842, uint32_t(3)); }); })}; invoke(t104839, NM(349), SITE(69042), t104840, uint32_t(4)); }); });
(void)({ const Value t104843 = p_53481; ({ const Value t104844[] = {Value((num(m3_53483) * 84.0)), Value(40.0), Value(46.0), TX(6319)}; invoke(t104843, NM(349), SITE(69043), t104844, uint32_t(4)); }); });
{ double i_53484 = 0.0;
for (; (i_53484 <= 8.0); (i_53484 = (i_53484 + 1.0))) {
{
Value a2_53485 = ({ const Value t104846[] = {Value((less(m3_53483, Value(0.0), 1) ? (28.0 + (i_53484 * 16.5)) : (332.0 - (i_53484 * 16.5))))}; call(G.clk_137, undefined, t104846, uint32_t(1)); }); double c2_53486 = std::cos(num(a2_53485)); double s2_53487 = std::sin(num(a2_53485));
(void)({ const Value t104847 = p_53481; ({ const Value t104848[] = {TX(5980), Value((truthy(Jmod(i_53484, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_53483) * 84.0) + (c2_53486 * 43.0))), Value((40.0 + (s2_53487 * 43.0))), Value(({ double t104849 = (num(m3_53483) * 84.0); (t104849 + (c2_53486 * (truthy(Jmod(i_53484, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_53487 * (truthy(Jmod(i_53484, 2.0)) ? 38.0 : 35.0))))}; invoke(t104847, NM(49), SITE(69044), t104848, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t104850 = p_53481; ({ const Value t104851[] = {TX(622), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_53481, NM(152), SITE(69045)))))), TX(5980)}; invoke(t104850, NM(626), SITE(69046), t104851, uint32_t(5)); }); });
(void)({ const Value t104852 = p_53481; ({ const Value t104853[] = {get(G.U_21, NM(126), SITE(69047)), Value(80.0), Value(69.0), Value(7.0), TX(5980), made(SHAPE(1303), {Value(1.0), Value(17.0)})}; invoke(t104852, NM(39), SITE(69048), t104853, uint32_t(6)); }); });
(void)({ const Value t104854 = p_53481; ({ const Value t104855[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t104856 = p_53481; ({ const Value t104857[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t104856, NM(312), SITE(69049), t104857, uint32_t(3)); }); })}; invoke(t104854, NM(349), SITE(69050), t104855, uint32_t(4)); }); });
(void)({ const Value t104858 = p_53481; ({ const Value t104859[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(6320)}; invoke(t104858, NM(349), SITE(69051), t104859, uint32_t(4)); }); });
(void)({ const Value t104860 = p_53481; ({ const Value t104861[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(6321), TX(6319)}; invoke(t104860, NM(930), SITE(69052), t104861, uint32_t(5)); }); });
(void)({ const Value t104862 = p_53481; ({ const Value t104863[] = {S44_53482, get(S44_53482, NM(24), SITE(69053)), get(S44_53482, NM(130), SITE(69054)), Value(80.0), Value(6.0), TX(6322)}; invoke(t104862, NM(1121), SITE(69055), t104863, uint32_t(6)); }); });
(void)({ const Value t104864 = p_53481; ({ const Value t104865[] = {S44_53482, Value(83.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(6323), TX(6323), TX(6324)})})}; invoke(t104864, NM(2748), SITE(69056), t104865, uint32_t(3)); }); });
(void)({ const Value t104866 = p_53481; ({ const Value t104867[] = {S44_53482, Value(58.0), Value(15.0), TX(6323), made(SHAPE(1298), {({ Obj* t104868 = object(3); copyInto(t104868, G.SANS_166); t104868->put(NM(174), Value(0.16)); t104868->put(NM(2725), Value(0.14)); Value{t104868}; }), TX(5589)})}; invoke(t104866, NM(2749), SITE(69057), t104867, uint32_t(5)); }); });
(void)({ const Value t104869 = p_53481; ({ const Value t104870[] = {add(add(TX(6278), get(S44_53482, NM(2750), SITE(69058))), TX(5427)), Value(0.0), Value(22.0), Value(8.0), TX(6325), made(SHAPE(1222), {Value(1.0)})}; invoke(t104869, NM(440), SITE(69059), t104870, uint32_t(6)); }); });
(void)({ const Value t104871 = p_53481; ({ const Value t104872[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(6326), TX(6327)}; invoke(t104871, NM(154), SITE(69060), t104872, uint32_t(7)); }); });
return undefined;
}
// live 6631
Value w7596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54008 = c[0]; Value S44_54009 = c[1]; Value D11_54010 = c[2]; Value v_54011 = c[3]; 
Value e_54012 = ({ const Value t106563 = self; ({ const Value t106564[] = {({ const Value t106565[] = {Value(({ Value t106566 = get(v_54011, NM(0), SITE(70158)); (num(t106566) / num(get(S44_54009, NM(130), SITE(70159)))); }))}; call(G.clamp2_136, undefined, t106565, uint32_t(1)); })}; invoke(t106563, NM(481), SITE(70160), t106564, uint32_t(1)); }); });
(void)({ const Value t106567 = p_54008; ({ const Value t106568[] = {Value((-139.0)), Value((-7.0)), add(e_54012, Value(139.0)), Value(20.0), ({ const Value t106569 = p_54008; ({ const Value t106570[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6630), TX(6204), TX(6631)}; invoke(t106569, NM(335), SITE(70161), t106570, uint32_t(7)); }); })}; invoke(t106567, NM(120), SITE(70162), t106568, uint32_t(5)); }); });
(void)({ const Value t106571 = p_54008; ({ const Value t106572[] = {TX(6632), Value(1.4), e_54012, Value((-7.0)), e_54012, Value(13.0)}; invoke(t106571, NM(49), SITE(70163), t106572, uint32_t(6)); }); });
(void)({ const Value t106573 = p_54008; ({ const Value t106574[] = {get(v_54011, NM(38), SITE(70164)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t106575 = v_54011; ({ const Value t106576[] = {TX(6626), TX(6633)}; invoke(t106575, NM(190), SITE(70165), t106576, uint32_t(2)); }); }), ({ Obj* t106577 = object(2); copyInto(t106577, G.SANS_166); t106577->put(NM(1961), Value(20.0)); Value{t106577}; })}; invoke(t106573, NM(2747), SITE(70166), t106574, uint32_t(6)); }); });
(void)({ const Value t106578 = p_54008; ({ const Value t106579[] = {get(v_54011, NM(1119), SITE(70167)), Value(15.5), Value(41.0), Value(17.0), TX(6626), ({ Obj* t106580 = object(2); copyInto(t106580, G.SANS_166); t106580->put(NM(1961), Value(52.0)); Value{t106580}; })}; invoke(t106578, NM(2747), SITE(70168), t106579, uint32_t(6)); }); });
(void)({ const Value t106581 = p_54008; ({ const Value t106582[] = {get(v_54011, NM(2755), SITE(70169)), Value(64.0), Value(47.0), Value(9.0), TX(6628), made(SHAPE(1301), {Value(34.0)})}; invoke(t106581, NM(39), SITE(70170), t106582, uint32_t(6)); }); });
return undefined;
}
// function 6880
Value w7619(const Call& c) { (void)c;   const Value S44_54116 = c.fn->held_()[0];  Value f3_54117 = c[0]; 
return (less(f3_54117, get(S44_54116, NM(24), SITE(70409)), 3) ? TX(6685) : TX(6686));
}
// function 6899
Value w7623(const Call& c) { (void)c;   const Value p_54123 = c.fn->held_()[0]; const Value x_54129 = c.fn->held_()[1]; const Value v_54126 = c.fn->held_()[2]; const Value f3_54130 = c.fn->held_()[3];  Value i_54131 = c[0]; Value q2_54132 = c[1]; 
return ({ const Value t106961 = p_54123; ({ const Value t106962[] = {add(x_54129, Value((num(i_54131) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t106964 = get(v_54126, NM(72), SITE(70427)); truthy(t106964) ? t106964 : ({ const Value t106963 = get(v_54126, NM(220), SITE(70428)); !truthy(t106963) ? t106963 : Value(less(q2_54132, f3_54130, 0)); }); })) ? TX(6682) : TX(6686))}; invoke(t106961, NM(120), SITE(70429), t106962, uint32_t(5)); }); });
}
// state 7384
Value w7662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54399 = c[0]; Value t_54400 = c[1]; Value L5_54401 = c[2]; Value left_54402 = c[3]; 
bool slides_54403 = (std::fabs(num(get(t_54400, NM(2222), SITE(71199)))) > 0.3); double turns_54404 = std::fabs(num(get(t_54400, NM(2788), SITE(71200))));
Value s2_54405 = (!truthy(get(t_54400, NM(449), SITE(71224))) ? null : (truthy(get(t_54400, NM(2630), SITE(71223))) ? listed({TX(6699), get(G.C_30, NM(32), SITE(71201))}) : (!truthy(get(t_54400, NM(2543), SITE(71222))) ? listed({TX(6700), get(G.C_30, NM(32), SITE(71202))}) : (truthy(get(t_54400, NM(2260), SITE(71221))) ? listed({TX(6701), get(G.C_30, NM(24), SITE(71203))}) : (truthy(get(t_54400, NM(2154), SITE(71220))) ? listed({TX(6702), get(G.C_30, NM(24), SITE(71204))}) : (truthy(get(t_54400, NM(1803), SITE(71219))) ? listed({TX(6703), get(G.C_30, NM(32), SITE(71205))}) : (truthy(get(t_54400, NM(2563), SITE(71218))) ? listed({TX(6704), TX(6705)}) : (truthy(get(t_54400, NM(2007), SITE(71217))) ? listed({TX(6706), get(G.C_30, NM(24), SITE(71206))}) : (((slides_54403 && (turns_54404 > 6.0)) && (turns_54404 > std::fabs(num(get(t_54400, NM(1992), SITE(71216)))))) ? listed({TX(6707), get(G.C_30, NM(32), SITE(71207))}) : (((slides_54403 && (std::fabs(num(get(t_54400, NM(1992), SITE(71214)))) > 5.0)) && (turns_54404 < std::fabs(num(get(t_54400, NM(1992), SITE(71215)))))) ? listed({TX(6708), get(G.C_30, NM(32), SITE(71208))}) : (truthy(get(t_54400, NM(2051), SITE(71213))) ? listed({TX(6709), get(G.C_30, NM(211), SITE(71209))}) : (((less(get(t_54400, NM(1520), SITE(71211)), Value(0.05), 1) && less(get(t_54400, NM(1992), SITE(71212)), Value(3.0), 1)) && !truthy(left_54402)) ? listed({TX(6710), get(G.C_30, NM(24), SITE(71210))}) : null))))))))))));
if (!truthy(s2_54405)) {
return undefined;
}
double room9_54406 = (({ Value t107637 = get(self, NM(2717), SITE(71225)); (num(t107637) - num(get(self, NM(1427), SITE(71226)))); }) - 12.0);
double q2_54408 = f7663(element(s2_54405, 0.0), x_54399, room9_54406);
if ((q2_54408 < 9.9)) {
{
Value k_54410 = ({ Value t107638 = G.SHORT2_179; element(t107638, element(s2_54405, 0.0)); });
if ((!truthy(k_54410) || ((q2_54408 = f7663(k_54410, x_54399, room9_54406)) < 9.9))) {
return undefined;
}
(void)({ const Value t107639 = k_54410; put(s2_54405, Value(0.0), t107639); t107639; });
}
}
(void)({ const Value t107641 = ({ const Value t107640[] = {Value(q2_54408), Value(600.0)}; call(G.F_31, undefined, t107640, uint32_t(2)); }); set(x_54399, NM(26), t107641, SITE(71227)); t107641; });
(void)({ const Value t107642 = (truthy(left_54402) ? TX(13) : TX(11)); set(x_54399, NM(31), t107642, SITE(71228)); t107642; });
(void)({ const Value t107643 = TX(2630); set(x_54399, NM(1897), t107643, SITE(71229)); t107643; });
(void)({ const Value t107645 = ((({ Value t107644 = element(s2_54405, 1.0); equal(t107644, get(G.C_30, NM(24), SITE(71230))); }) && less(get(x_54399, NM(25), SITE(71231)), Value(0.0), 1)) ? G.BLUSH_56 : element(s2_54405, 1.0)); set(x_54399, NM(27), t107645, SITE(71232)); t107645; });
(void)({ const Value t107646[] = {x_54399, element(s2_54405, 0.0), (truthy(left_54402) ? add(get(self, NM(1427), SITE(71233)), Value(6.0)) : Value((num(({ Value t107647 = get(self, NM(1427), SITE(71234)); add(t107647, get(self, NM(2717), SITE(71235))); })) / 2.0))), Value((num(get(L5_54401, NM(2096), SITE(71236))) - 3.0)), Value(2.0)}; call(G.ink_55, undefined, t107646, uint32_t(5)); });
(void)({ const Value t107648 = TX(13); set(x_54399, NM(31), t107648, SITE(71237)); t107648; });
return undefined;
}
// parts 7477
Value w7674(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54460 = c[0]; 
Value q2_54461 = ({ const Value t107736 = G.RGBA_194; ({ const Value t107737[] = {s2_54460}; invoke(t107736, NM(75), SITE(71303), t107737, uint32_t(1)); }); });
if (!truthy(q2_54461)) {
{
if (less(get(G.RGBA_194, NM(111), SITE(71304)), Value(4000.0), 1)) {
(void)({ const Value t107738 = G.RGBA_194; invoke(t107738, NM(478), SITE(71305), nullptr, uint32_t(0)); });
}
(void)({ const Value t107739 = G.RGBA_194; ({ const Value t107740[] = {s2_54460, (q2_54461 = (equal(element(s2_54460, 0.0), TX(1791)) ? ({ Arr* t107741 = array(2); spread(t107741, ({ const Value t107742[] = {s2_54460}; call(G.rgb_192, undefined, t107742, uint32_t(1)); })); t107741->push(Value(1.0)); Value{t107741}; }) : ({ const Value t107749 = ({ const Value t107747 = ({ const Value t107743 = s2_54460; ({ const Value t107744[] = {add(({ const Value t107745 = s2_54460; ({ const Value t107746[] = {TX(251)}; invoke(t107745, NM(229), SITE(71306), t107746, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t107743, NM(74), SITE(71307), t107744, uint32_t(2)); }); }); ({ const Value t107748[] = {TX(1)}; invoke(t107747, NM(20), SITE(71308), t107748, uint32_t(1)); }); }); ({ const Value t107750[] = {global(NM(305), SITE(71309))}; invoke(t107749, NM(16), SITE(71310), t107750, uint32_t(1)); }); })))}; invoke(t107739, NM(76), SITE(71311), t107740, uint32_t(2)); }); });
}
}
return q2_54461;
}
// function 8006
Value w7736(const Call& c) { (void)c;     Value c2_54691 = c[0]; 
return listed({get(c2_54691, NM(152), SITE(71617)), Value(({ Value t108131 = get(c2_54691, NM(7), SITE(71618)); (num(t108131) - num(get(c2_54691, NM(61), SITE(71619)))); })), ({ Value t108132 = get(c2_54691, NM(7), SITE(71620)); add(t108132, get(c2_54691, NM(61), SITE(71621))); })});
}
// function 8243
Value w7772(const Call& c) { (void)c;     Value c2_54830 = c[0]; 
return listed({get(c2_54830, NM(7), SITE(71994)), get(c2_54830, NM(485), SITE(71995)), get(c2_54830, NM(61), SITE(71996)), ({ const Value t108500 = ({ const Value t108499 = get(c2_54830, NM(126), SITE(71997)); truthy(t108499) ? t108499 : ({ Value t108497; t108497 = ({ const Value t108498 = get(c2_54830, NM(2795), SITE(71998)); if (t108498.none()) goto L108496; element(t108498, 0.0); }); L108496: t108497; }); }); truthy(t108500) ? t108500 : get(c2_54830, NM(190), SITE(71999)); })});
}
// function 8950
Value w7864(const Call& c) { (void)c;     Value a2_55213 = c[0]; const Value t109585 = listOf(c[1]); Value g_55214 = element(t109585, 2.0); 
return add(a2_55213, g_55214);
}
// draw 10510
Value w7974(const Call& c) { (void)c;     Value x_55907 = c[0]; Value w_55908 = c[1]; Value h4_55909 = c[2]; 
Value g_55910 = ({ const Value t110876 = x_55907; ({ const Value t110877[] = {Value(0.0), Value(0.0), Value(0.0), h4_55909}; invoke(t110876, NM(301), SITE(73973), t110877, uint32_t(4)); }); });
(void)({ const Value t110878 = listed({listed({TX(6878), Value(0.0)}), listed({TX(6879), Value(0.34)}), listed({TX(6880), Value(0.47)}), listed({TX(6881), Value(0.53)}), listed({TX(6882), Value(0.75)}), listed({TX(6883), Value(1.0)})}); ({ const Value t110879[] = {Value(function(w7975, "", 1, {g_55910}, 2))}; invoke(t110878, NM(21), SITE(73974), t110879, uint32_t(1)); }); });
(void)({ const Value t110880 = g_55910; set(x_55907, NM(27), t110880, SITE(73975)); t110880; });
(void)({ const Value t110881 = x_55907; ({ const Value t110882[] = {Value(0.0), Value(0.0), w_55908, h4_55909}; invoke(t110881, NM(46), SITE(73976), t110882, uint32_t(4)); }); });
return undefined;
}
// end 10734
Value w8014(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56052 = c[0]; Value w_56053 = c[1]; Value h4_56054 = c[2]; 
(void)({ const Value t111131 = P15_56052; ({ const Value t111132[] = {({ const Value t111133[] = {Value((-4.0)), Value((-4.0)), add(w_56053, Value(4.0)), add(h4_56054, Value(4.0))}; call(G.bx_400, undefined, t111133, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t111131, NM(116), SITE(74071), t111132, uint32_t(2)); }); });
Value d_56055 = ({ const Value t111134[] = {Value((num(w_56053) / 2.0)), Value((num(h4_56054) * 0.45)), Value(14.5), Value(17.5)}; call(G.ov_401, undefined, t111134, uint32_t(4)); });
(void)({ const Value t111135 = P15_56052; ({ const Value t111136[] = {d_56055, G.HOG_408}; invoke(t111135, NM(116), SITE(74072), t111136, uint32_t(2)); }); });
(void)({ const Value t111137 = P15_56052; ({ const Value t111138[] = {d_56055, Value(6.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t111137, NM(127), SITE(74073), t111138, uint32_t(4)); }); });
(void)({ const Value t111139 = P15_56052; ({ const Value t111140[] = {glue({TX(89), Value((num(w_56053) / 2.0)), TX(6912), Value((num(w_56053) / 2.0)), TX(6913)}), Value(1.6), TX(70), Value(0.4)}; invoke(t111139, NM(117), SITE(74074), t111140, uint32_t(4)); }); });
(void)({ const Value t111141 = P15_56052; ({ const Value t111142[] = {glue({TX(89), Value((num(w_56053) / 2.0)), TX(6914)}), Value(1.8), listed({Value(176.0), Value(108.0), Value(102.0)}), Value(1.0)}; invoke(t111141, NM(117), SITE(74075), t111142, uint32_t(4)); }); });
{ double e_56056 = 1.0;
for (; (e_56056 < 4.0); (e_56056 = (e_56056 + 1.0))) {
(void)({ const Value t111144 = P15_56052; ({ const Value t111145[] = {glue({TX(89), Value(((num(w_56053) * e_56056) / 4.0)), TX(6915), Value(((num(w_56053) * e_56056) / 4.0)), TX(1), add(h4_56054, Value(2.0))}), Value(1.6), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t111144, NM(117), SITE(74076), t111145, uint32_t(4)); }); });
} }
(void)({ const Value t111146 = P15_56052; ({ const Value t111147[] = {glue({TX(122), Value((num(h4_56054) * 0.5)), TX(69), w_56053, TX(1), Value((num(h4_56054) * 0.5))}), Value(1.6), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t111146, NM(117), SITE(74077), t111147, uint32_t(4)); }); });
(void)({ const Value t111148 = P15_56052; ({ const Value t111149[] = {({ const Value t111150[] = {Value((num(w_56053) / 2.0)), Value((num(h4_56054) / 2.0)), Value(((num(w_56053) / 2.0) - 1.6)), Value(((num(h4_56054) / 2.0) - 1.6))}; call(G.ov_401, undefined, t111150, uint32_t(4)); }), Value(3.4), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t111148, NM(117), SITE(74078), t111149, uint32_t(4)); }); });
return undefined;
}
// p 11032
Value f8036(Value x_56153, double y_56154, Value z_56155, Value y12_56147, Value y02_56144, Value x12_56146, Value lift6_56150) { 
return listed({x_56153, add((truthy(y_56154) ? y12_56147 : y02_56144), (equal(x_56153, x12_56146) ? lift6_56150 : Value(0.0))), z_56155});
}
// c2 11328
Value f8085(Value a2_56330, Value b_56331, double t_56332) { Globals& G = *now_; 
return ({ const Value t111605[] = {({ const Value t111606[] = {a2_56330, b_56331, Value(t_56332)}; call(G.I_443, undefined, t111606, uint32_t(3)); })}; call(G.N2_442, undefined, t111605, uint32_t(1)); });
}
// back 11666
Value w8111(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56418 = c[0]; 
(void)({ const Value t111829[] = {P15_56418, TX(6946)}; call(G.line_468, undefined, t111829, uint32_t(2)); });
(void)({ const Value t111830 = P15_56418; ({ const Value t111831[] = {({ const Value t111832[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan_447, undefined, t111832, uint32_t(5)); }), TX(281), Value(0.75)}; invoke(t111830, NM(116), SITE(74276), t111831, uint32_t(3)); }); });
(void)({ const Value t111833 = P15_56418; ({ const Value t111834[] = {({ const Value t111835[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan_447, undefined, t111835, uint32_t(5)); }), TX(119)}; invoke(t111833, NM(116), SITE(74277), t111834, uint32_t(2)); }); });
(void)({ const Value t111836 = P15_56418; ({ const Value t111837[] = {({ const Value t111838[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx3_445, undefined, t111838, uint32_t(5)); }), TX(6947)}; invoke(t111836, NM(129), SITE(74278), t111837, uint32_t(2)); }); });
(void)({ const Value t111839[] = {P15_56418, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(6948), Value(true), Value(2.4), TX(6947)}; call(G.lam_7283, undefined, t111839, uint32_t(6)); });
(void)({ const Value t111840 = P15_56418; ({ const Value t111841[] = {TX(287), ({ const Value t111842[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx3_445, undefined, t111842, uint32_t(5)); })}; invoke(t111840, NM(133), SITE(74279), t111841, uint32_t(2)); }); });
(void)({ const Value t111843 = P15_56418; ({ const Value t111844[] = {({ const Value t111845[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx3_445, undefined, t111845, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t111843, NM(116), SITE(74280), t111844, uint32_t(3)); }); });
return undefined;
}
// lid 11936
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56459 = c[0]; 
(void)({ const Value t112088[] = {P15_56459, G.WAGON_475, ({ const Value t112089 = get(get(P15_56459, NM(171), SITE(74349)), NM(829), SITE(74350)); truthy(t112089) ? t112089 : TX(716); })}; call(G.livery_478, undefined, t112088, uint32_t(3)); });
return undefined;
}
// function 13178
Value w8224(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56680 = c.fn->held_()[0];   
return ({ const Value t113549 = P15_56680; ({ const Value t113550[] = {({ const Value t113551[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx3_445, undefined, t113551, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t113549, NM(116), SITE(74771), t113550, uint32_t(2)); }); });
}
// nose 13397
Value w8241(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56707 = c[0]; 
(void)({ Value t113762 = ({ const Value t113761[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_444, undefined, t113761, uint32_t(4)); }); f97(P15_56707, t113762, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t113763 = P15_56707; ({ const Value t113764[] = {({ const Value t113765[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov3_446, undefined, t113765, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t113763, NM(128), SITE(74828), t113764, uint32_t(4)); }); });
(void)({ const Value t113766 = P15_56707; ({ const Value t113767[] = {TX(143), ({ const Value t113768[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_444, undefined, t113768, uint32_t(4)); })}; invoke(t113766, NM(133), SITE(74829), t113767, uint32_t(2)); }); });
Value d_56708 = ({ const Value t113769[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113769, uint32_t(7)); });
(void)({ const Value t113770[] = {P15_56707, d_56708, Value(64.0), Value(86.0)}; call(G.hole_470, undefined, t113770, uint32_t(4)); });
(void)({ const Value t113771[] = {P15_56707, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(116), Value(0.85), Value(2.2)}; call(G.slats_469, undefined, t113771, uint32_t(9)); });
(void)({ const Value t113772 = P15_56707; ({ const Value t113773[] = {d_56708, Value(1.1), TX(116), Value(0.8)}; invoke(t113772, NM(117), SITE(74830), t113773, uint32_t(4)); }); });
(void)({ const Value t113774[] = {P15_56707, ({ const Value t113775[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t113775, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole_470, undefined, t113774, uint32_t(4)); });
(void)({ const Value t113776 = P15_56707; ({ const Value t113777[] = {({ const Value t113778[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov3_446, undefined, t113778, uint32_t(4)); }), TX(70)}; invoke(t113776, NM(129), SITE(74831), t113777, uint32_t(2)); }); });
(void)f107(P15_56707, 68.0, 36.0, 3.6);
return undefined;
}
// back 13430
Value w8242(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56709 = c[0]; 
(void)({ const Value t113779[] = {P15_56709, TX(7072)}; call(G.line_468, undefined, t113779, uint32_t(2)); });
(void)({ const Value t113780 = P15_56709; ({ const Value t113781[] = {({ const Value t113782[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan_447, undefined, t113782, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t113780, NM(116), SITE(74832), t113781, uint32_t(3)); }); });
(void)({ const Value t113783[] = {P15_56709, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(7073), Value(true), Value(2.6), TX(6947)}; call(G.lam_7283, undefined, t113783, uint32_t(6)); });
(void)({ const Value t113784 = P15_56709; ({ const Value t113785[] = {TX(287), ({ const Value t113786[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx3_445, undefined, t113786, uint32_t(5)); })}; invoke(t113784, NM(133), SITE(74833), t113785, uint32_t(2)); }); });
(void)({ const Value t113787 = P15_56709; ({ const Value t113788[] = {({ const Value t113789[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx3_445, undefined, t113789, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t113787, NM(116), SITE(74834), t113788, uint32_t(3)); }); });
(void)f116(P15_56709);
(void)({ const Value t113790[] = {P15_56709, Value(76.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7287, undefined, t113790, uint32_t(5)); });
return undefined;
}
// back 13695
Value w8266(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56768 = c[0]; 
(void)f127(P15_56768, 1.0);
(void)({ const Value t114025[] = {P15_56768, Value(100.0), Value(125.0)}; call(G.deck_529, undefined, t114025, uint32_t(3)); });
for (Walk t114026(listed({Value(58.0)})); t114026.next();) { Value x_56769 = t114026.now();
{
Value r4_56770 = ({ const Value t114027[] = {listed({Value((num(x_56769) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_56769, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_56769, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_56769) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_444, undefined, t114027, uint32_t(4)); });
(void)({ const Value t114028 = P15_56768; ({ const Value t114029[] = {r4_56770, Value(5.0), TX(119), Value(1.0)}; invoke(t114028, NM(128), SITE(74903), t114029, uint32_t(4)); }); });
{ double y_56771 = 128.0;
for (; (y_56771 < 194.0); (void)(y_56771 = (y_56771 + 11.0))) {
(void)({ const Value t114031 = P15_56768; ({ const Value t114032[] = {glue({TX(89), Value((num(x_56769) - 31.0)), TX(1), Value(y_56771), TX(69), add(x_56769, Value(31.0)), TX(1), Value(y_56771)}), Value(3.4), TX(119), Value(1.0)}; invoke(t114031, NM(128), SITE(74904), t114032, uint32_t(4)); }); });
} }
(void)({ const Value t114033 = P15_56768; ({ const Value t114034[] = {r4_56770, Value(0.8), TX(129), Value(0.5)}; invoke(t114033, NM(128), SITE(74905), t114034, uint32_t(4)); }); });
}
}
(void)({ const Value t114035 = P15_56768; ({ const Value t114036[] = {({ const Value t114037[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx3_445, undefined, t114037, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t114035, NM(129), SITE(74906), t114036, uint32_t(2)); }); });
{ double i_56772 = 0.0;
for (; (i_56772 < 4.0); (i_56772 = (i_56772 + 1.0))) {
(void)({ const Value t114039 = P15_56768; ({ const Value t114040[] = {({ const Value t114041[] = {listed({Value(110.0), Value((130.0 + (i_56772 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_56772 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_56772 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_56772 * 13.0)))})}; call(G.pp_444, undefined, t114041, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t114039, NM(129), SITE(74907), t114040, uint32_t(2)); }); });
} }
(void)f118(P15_56768, 104.0, made(SHAPE(1422), {Value(0.0)}));
return undefined;
}
// face 15858
Value w8421(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57198 = c[0]; 
(void)f146(P15_57198);
(void)({ const Value t116408 = P15_57198; ({ const Value t116409[] = {({ const Value t116410[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx3_445, undefined, t116410, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116408, NM(116), SITE(75727), t116409, uint32_t(3)); }); });
return undefined;
}
// bonnet 16931
Value w8489(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57423 = c[0]; 
Value d_57424 = ({ const Value t118213[] = {TX(7590)}; call(G.s_576, undefined, t118213, uint32_t(1)); });
(void)({ const Value t118214 = P15_57423; ({ const Value t118215[] = {d_57424}; invoke(t118214, NM(116), SITE(76324), t118215, uint32_t(1)); }); });
(void)({ const Value t118216 = P15_57423; ({ const Value t118217[] = {d_57424, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118216, NM(127), SITE(76325), t118217, uint32_t(4)); }); });
return undefined;
}
// function 19338
Value w8552(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_57874 = c.fn->held_()[0];  Value x_57875 = c[0]; 
double i_57876 = 0.0;
while ((({ double t121318 = i_57876; (t121318 < (num(lengthOf(P15_57874, SITE(77426))) - 2.0)); }) && less(x_57875, element(element(P15_57874, (i_57876 + 1.0)), 0.0), 1))) {
(i_57876 = (i_57876 + 1.0));
}
const Value t121319 = listOf(element(P15_57874, i_57876)); Value a2_57877 = element(t121319, 0.0); Value p_57878 = element(t121319, 1.0); const Value t121320 = listOf(element(P15_57874, (i_57876 + 1.0))); Value b_57879 = element(t121320, 0.0); Value q2_57880 = element(t121320, 1.0); Value t_57881 = ({ const Value t121321[] = {Value(({ double t121322 = (num(x_57875) - num(a2_57877)); (t121322 / (num(b_57879) - num(a2_57877))); }))}; call(G.clamp5_610, undefined, t121321, uint32_t(1)); });
return add(p_57878, Value(({ double t121323 = (((num(q2_57880) - num(p_57878)) * num(t_57881)) * num(t_57881)); (t121323 * (3.0 - (2.0 * num(t_57881)))); })));
}
// LEG 19718
Value w8569(const Call& c) { Globals& G = *now_; (void)c;     Value l_57946 = c[0]; 
return listed({({ const Value t121442[] = {({ const Value t121443[] = {get(l_57946, NM(246), SITE(77485)), get(l_57946, NM(250), SITE(77486)), Value(0.02)}; call(G.at2_635, undefined, t121443, uint32_t(3)); }), Value(10.2), Value(9.4)}; call(G.st_636, undefined, t121442, uint32_t(3)); }), ({ const Value t121444[] = {({ const Value t121445[] = {get(l_57946, NM(246), SITE(77487)), get(l_57946, NM(250), SITE(77488)), Value(0.35)}; call(G.at2_635, undefined, t121445, uint32_t(3)); }), Value(9.3), Value(8.6)}; call(G.st_636, undefined, t121444, uint32_t(3)); }), ({ const Value t121446[] = {({ const Value t121447[] = {get(l_57946, NM(246), SITE(77489)), get(l_57946, NM(250), SITE(77490)), Value(0.75)}; call(G.at2_635, undefined, t121447, uint32_t(3)); }), Value(7.5), Value(7.0)}; call(G.st_636, undefined, t121446, uint32_t(3)); }), ({ const Value t121448[] = {({ const Value t121449[] = {get(l_57946, NM(246), SITE(77491)), get(l_57946, NM(250), SITE(77492)), Value(0.95)}; call(G.at2_635, undefined, t121449, uint32_t(3)); }), Value(6.7), Value(6.4)}; call(G.st_636, undefined, t121448, uint32_t(3)); }), ({ const Value t121450[] = {({ const Value t121451[] = {get(l_57946, NM(250), SITE(77493)), get(l_57946, NM(262), SITE(77494)), Value(0.08)}; call(G.at2_635, undefined, t121451, uint32_t(3)); }), Value(6.5), Value(6.2)}; call(G.st_636, undefined, t121450, uint32_t(3)); }), ({ const Value t121452[] = {({ const Value t121453[] = {get(l_57946, NM(250), SITE(77495)), get(l_57946, NM(262), SITE(77496)), Value(0.3)}; call(G.at2_635, undefined, t121453, uint32_t(3)); }), Value(6.3), Value(5.9)}; call(G.st_636, undefined, t121452, uint32_t(3)); }), ({ const Value t121454[] = {({ const Value t121455[] = {get(l_57946, NM(250), SITE(77497)), get(l_57946, NM(262), SITE(77498)), Value(0.62)}; call(G.at2_635, undefined, t121455, uint32_t(3)); }), Value(5.3), Value(5.0)}; call(G.st_636, undefined, t121454, uint32_t(3)); }), ({ const Value t121456[] = {({ const Value t121457[] = {get(l_57946, NM(250), SITE(77499)), get(l_57946, NM(262), SITE(77500)), Value(0.92)}; call(G.at2_635, undefined, t121457, uint32_t(3)); }), Value(4.5), Value(4.4)}; call(G.st_636, undefined, t121456, uint32_t(3)); })});
}
// function 23955
Value w8657(const Call& c) { (void)c;     Value v_58212 = c[0]; 
return Value((num(v_58212) / 100.0));
}
// bonnet 26411
Value w8760(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58600 = c[0]; 
Value b_58601 = ({ const Value t124360[] = {TX(8571)}; call(G.shut_739, undefined, t124360, uint32_t(1)); });
(void)({ const Value t124361 = P15_58600; ({ const Value t124362[] = {b_58601, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124361, NM(127), SITE(78646), t124362, uint32_t(4)); }); });
(void)({ const Value t124363 = P15_58600; ({ const Value t124364[] = {({ const Value t124365[] = {TX(8572)}; call(G.run2_740, undefined, t124365, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124363, NM(117), SITE(78647), t124364, uint32_t(4)); }); });
(void)({ const Value t124366 = P15_58600; ({ const Value t124367[] = {({ const Value t124368[] = {TX(8573)}; call(G.run2_740, undefined, t124368, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124366, NM(117), SITE(78648), t124367, uint32_t(4)); }); });
return undefined;
}
// draw 26875
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58667 = c[0]; 
Value c2_58668 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t125356[] = {P15_58667, Value(7.0), Value(26.0)}; call(G.stalks_751, undefined, t125356, uint32_t(3)); });
(void)({ const Value t125357 = P15_58667; ({ const Value t125358[] = {({ const Value t125359[] = {TX(8768)}; call(G.half_737, undefined, t125359, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t125357, NM(127), SITE(78968), t125358, uint32_t(4)); }); });
(void)({ const Value t125360 = P15_58667; ({ const Value t125361[] = {({ const Value t125362[] = {TX(8769)}; call(G.arch_738, undefined, t125362, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125360, NM(117), SITE(78969), t125361, uint32_t(4)); }); });
(void)({ const Value t125363 = P15_58667; ({ const Value t125364[] = {({ const Value t125365[] = {TX(8770)}; call(G.arch_738, undefined, t125365, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125363, NM(117), SITE(78970), t125364, uint32_t(4)); }); });
for (Walk t125366(listed({Value((-1.0)), Value(1.0)})); t125366.next();) { Value k_58669 = t125366.now();
{
Value d_58670 = ({ const Value t125367[] = {glue({Value((3.0 * num(k_58669))), TX(8771), Value((9.0 * num(k_58669))), TX(8771), Value((15.4 * num(k_58669))), TX(8772), Value((12.6 * num(k_58669))), TX(8773), Value((7.0 * num(k_58669))), TX(8774)})}; call(G.shut_739, undefined, t125367, uint32_t(1)); });
(void)({ const Value t125368 = P15_58667; ({ const Value t125369[] = {d_58670, c2_58668}; invoke(t125368, NM(116), SITE(78971), t125369, uint32_t(2)); }); });
(void)({ const Value t125370 = P15_58667; ({ const Value t125371[] = {d_58670, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t125370, NM(127), SITE(78972), t125371, uint32_t(4)); }); });
(void)({ const Value t125372 = P15_58667; ({ const Value t125373[] = {d_58670, Value(0.3), TX(70), Value(0.5)}; invoke(t125372, NM(117), SITE(78973), t125373, uint32_t(4)); }); });
}
}
(void)({ const Value t125374[] = {P15_58667, Value(19.4), Value(2.3), c2_58668}; call(G.rim_748, undefined, t125374, uint32_t(4)); });
(void)({ const Value t125375 = P15_58667; ({ const Value t125376[] = {({ const Value t125377[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov4_741, undefined, t125377, uint32_t(3)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125375, NM(117), SITE(78974), t125376, uint32_t(4)); }); });
return undefined;
}
// front 26950
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58677 = c[0]; 
Value b_58678 = ({ const Value t125487[] = {G.E15_775}; call(G.half_737, undefined, t125487, uint32_t(1)); });
(void)({ const Value t125488 = P15_58677; ({ const Value t125489[] = {b_58678}; invoke(t125488, NM(116), SITE(79014), t125489, uint32_t(1)); }); });
(void)({ const Value t125490 = P15_58677; ({ const Value t125491[] = {b_58678, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.6), TX(1974), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t125490, NM(127), SITE(79015), t125491, uint32_t(4)); }); });
(void)({ const Value t125492 = P15_58677; ({ const Value t125493[] = {b_58678, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.08), TX(1974), Value(0.1)}), listed({Value(0.92), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t125492, NM(131), SITE(79016), t125493, uint32_t(4)); }); });
(void)({ const Value t125494 = P15_58677; ({ const Value t125495[] = {b_58678, Value(0.9), TX(123), Value(0.75)}; invoke(t125494, NM(117), SITE(79017), t125495, uint32_t(4)); }); });
(void)({ const Value t125496 = P15_58677; ({ const Value t125497[] = {({ const Value t125498[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box4_742, undefined, t125498, uint32_t(4)); }), TX(116)}; invoke(t125496, NM(129), SITE(79018), t125497, uint32_t(2)); }); });
(void)({ const Value t125499[] = {P15_58677, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME2_755, undefined, t125499, uint32_t(5)); });
(void)({ const Value t125500 = P15_58677; ({ const Value t125501[] = {({ const Value t125502[] = {TX(8783)}; call(G.shut_739, undefined, t125502, uint32_t(1)); }), TX(116)}; invoke(t125500, NM(129), SITE(79019), t125501, uint32_t(2)); }); });
(void)({ const Value t125503[] = {P15_58677, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME2_755, undefined, t125503, uint32_t(5)); });
(void)({ const Value t125504 = P15_58677; ({ const Value t125505[] = {TX(8784), Value(0.7), TX(70), Value(0.6)}; invoke(t125504, NM(128), SITE(79020), t125505, uint32_t(4)); }); });
{ double y_58687 = 111.0;
for (; (y_58687 < 270.0); (void)(y_58687 = (y_58687 + 25.6))) {
(void)({ const Value t125507 = P15_58677; ({ const Value t125508[] = {glue({TX(8785), ({ const Value t125509[] = {Value(y_58687)}; call(G.R_733, undefined, t125509, uint32_t(1)); }), TX(8786)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t125507, NM(128), SITE(79021), t125508, uint32_t(4)); }); });
} }
(void)({ const Value t125510 = P15_58677; ({ const Value t125511[] = {({ const Value t125512[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box4_742, undefined, t125512, uint32_t(5)); }), TX(128)}; invoke(t125510, NM(129), SITE(79022), t125511, uint32_t(2)); }); });
(void)({ const Value t125513 = P15_58677; ({ const Value t125514[] = {({ const Value t125515[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box4_742, undefined, t125515, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t125513, NM(135), SITE(79023), t125514, uint32_t(4)); }); });
(void)({ const Value t125516 = P15_58677; ({ const Value t125517[] = {({ const Value t125518[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box4_742, undefined, t125518, uint32_t(4)); }), TX(70)}; invoke(t125516, NM(116), SITE(79024), t125517, uint32_t(2)); }); });
(void)({ const Value t125519 = P15_58677; ({ const Value t125520[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t125519, NM(150), SITE(79025), t125520, uint32_t(3)); }); });
Value c2_58679 = ({ const Value t125521[] = {TX(8787)}; call(G.half_737, undefined, t125521, uint32_t(1)); });
(void)({ const Value t125522 = P15_58677; ({ const Value t125523[] = {c2_58679}; invoke(t125522, NM(116), SITE(79026), t125523, uint32_t(1)); }); });
(void)({ const Value t125524 = P15_58677; ({ const Value t125525[] = {c2_58679, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.5), TX(1974), Value(0.2)}), listed({Value(0.9), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125524, NM(127), SITE(79027), t125525, uint32_t(4)); }); });
(void)({ const Value t125526 = P15_58677; ({ const Value t125527[] = {c2_58679, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.08), TX(1974), Value(0.1)}), listed({Value(0.92), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t125526, NM(131), SITE(79028), t125527, uint32_t(4)); }); });
(void)({ const Value t125528 = P15_58677; ({ const Value t125529[] = {c2_58679, Value(0.8), TX(123), Value(0.75)}; invoke(t125528, NM(117), SITE(79029), t125529, uint32_t(4)); }); });
(void)({ const Value t125530 = P15_58677; ({ const Value t125531[] = {({ const Value t125532[] = {TX(8788)}; call(G.shut_739, undefined, t125532, uint32_t(1)); }), TX(70)}; invoke(t125530, NM(129), SITE(79030), t125531, uint32_t(2)); }); });
(void)({ const Value t125533 = P15_58677; ({ const Value t125534[] = {({ const Value t125535[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box4_742, undefined, t125535, uint32_t(4)); }), TX(70)}; invoke(t125533, NM(116), SITE(79031), t125534, uint32_t(2)); }); });
(void)({ const Value t125536 = P15_58677; ({ const Value t125537[] = {TX(8789), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t125536, NM(117), SITE(79032), t125537, uint32_t(4)); }); });
(void)({ const Value t125538 = P15_58677; ({ const Value t125539[] = {({ const Value t125540[] = {TX(8790)}; call(G.shut_739, undefined, t125540, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(273)}), listed({Value(1.0), G.PANE2_745})})}; invoke(t125538, NM(135), SITE(79033), t125539, uint32_t(4)); }); });
for (Walk t125541(listed({Value((-60.0)), Value(14.0)})); t125541.next();) { Value x_58688 = t125541.now();
(void)({ const Value t125542 = P15_58677; ({ const Value t125543[] = {glue({TX(89), x_58688, TX(8791), add(x_58688, Value(34.0)), TX(8792)}), Value(1.1), TX(70), Value(0.9)}; invoke(t125542, NM(117), SITE(79034), t125543, uint32_t(4)); }); });
}
Value v_58680 = ({ const Value t125544[] = {TX(8793)}; call(G.half_737, undefined, t125544, uint32_t(1)); });
(void)({ const Value t125545 = P15_58677; ({ const Value t125546[] = {v_58680, TX(116)}; invoke(t125545, NM(116), SITE(79035), t125546, uint32_t(2)); }); });
(void)({ const Value t125547 = P15_58677; ({ const Value t125548[] = {v_58680, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125547, NM(127), SITE(79036), t125548, uint32_t(4)); }); });
(void)({ const Value t125549 = P15_58677; ({ const Value t125550[] = {v_58680, Value(0.6), TX(70), Value(0.6)}; invoke(t125549, NM(117), SITE(79037), t125550, uint32_t(4)); }); });
for (Walk t125551(listed({Value(0.0), Value(30.0), Value(60.0)})); t125551.next();) { Value x_58689 = t125551.now();
{
Value q2_58690 = ({ const Value t125552[] = {x_58689, Value((276.4 - (num(x_58689) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov4_741, undefined, t125552, uint32_t(4)); });
(void)({ const Value t125553 = P15_58677; const Value t125554 = element(t125553, (truthy(x_58689) ? TX(74) : TX(250))); ({ const Value t125555[] = {q2_58690, (truthy(({ const Value t125556[] = {P15_58677}; call(G.LIT2_752, undefined, t125556, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(149))}; call(t125554, t125553, t125555, uint32_t(2)); }); });
(void)({ const Value t125557 = P15_58677; const Value t125558 = element(t125557, (truthy(x_58689) ? TX(7381) : TX(2564))); ({ const Value t125559[] = {q2_58690, Value(0.5), TX(70), Value(0.6)}; call(t125558, t125557, t125559, uint32_t(4)); }); });
}
}
(void)({ const Value t125560 = P15_58677; ({ const Value t125561[] = {({ const Value t125562[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125562, uint32_t(3)); }), TX(116)}; invoke(t125560, NM(129), SITE(79038), t125561, uint32_t(2)); }); });
(void)({ const Value t125563 = P15_58677; ({ const Value t125564[] = {({ const Value t125565[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125565, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125563, NM(135), SITE(79039), t125564, uint32_t(4)); }); });
(void)({ const Value t125566 = P15_58677; ({ const Value t125567[] = {({ const Value t125568[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov4_741, undefined, t125568, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t125566, NM(129), SITE(79040), t125567, uint32_t(2)); }); });
(void)({ const Value t125569 = P15_58677; ({ const Value t125570[] = {({ const Value t125571[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125571, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t125569, NM(128), SITE(79041), t125570, uint32_t(4)); }); });
(void)({ const Value t125572 = P15_58677; ({ const Value t125573[] = {TX(8794), Value(1.8), TX(116), Value(1.0)}; invoke(t125572, NM(128), SITE(79042), t125573, uint32_t(4)); }); });
(void)({ const Value t125574 = P15_58677; ({ const Value t125575[] = {TX(8795), Value(1.8), TX(116), Value(1.0)}; invoke(t125574, NM(128), SITE(79043), t125575, uint32_t(4)); }); });
(void)({ const Value t125576 = P15_58677; ({ const Value t125577[] = {({ const Value t125578[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125578, uint32_t(5)); }), TX(116)}; invoke(t125576, NM(129), SITE(79044), t125577, uint32_t(2)); }); });
(void)({ const Value t125579[] = {P15_58677, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME2_755, undefined, t125579, uint32_t(5)); });
(void)({ const Value t125580 = P15_58677; ({ const Value t125581[] = {({ const Value t125582[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125582, uint32_t(5)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t125580, NM(128), SITE(79045), t125581, uint32_t(4)); }); });
(void)({ const Value t125583 = P15_58677; ({ const Value t125584[] = {({ const Value t125585[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box4_742, undefined, t125585, uint32_t(5)); }), TX(116)}; invoke(t125583, NM(129), SITE(79046), t125584, uint32_t(2)); }); });
(void)({ const Value t125586[] = {P15_58677, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME2_755, undefined, t125586, uint32_t(5)); });
(void)({ const Value t125587 = P15_58677; ({ const Value t125588[] = {({ const Value t125589[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box4_742, undefined, t125589, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t125587, NM(129), SITE(79047), t125588, uint32_t(2)); }); });
{ double y_58691 = 176.0;
for (; (y_58691 < 190.0); (void)(y_58691 = (y_58691 + 2.6))) {
(void)({ const Value t125591 = P15_58677; ({ const Value t125592[] = {glue({TX(8796), ({ const Value t125593[] = {Value(y_58691)}; call(G.R_733, undefined, t125593, uint32_t(1)); }), TX(8797)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t125591, NM(128), SITE(79048), t125592, uint32_t(4)); }); });
} }
(void)({ const Value t125594 = P15_58677; ({ const Value t125595[] = {({ const Value t125596[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box4_742, undefined, t125596, uint32_t(5)); }), TX(128)}; invoke(t125594, NM(129), SITE(79049), t125595, uint32_t(2)); }); });
(void)({ const Value t125597 = P15_58677; ({ const Value t125598[] = {({ const Value t125599[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box4_742, undefined, t125599, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125597, NM(135), SITE(79050), t125598, uint32_t(4)); }); });
for (Walk t125600(listed({Value(118.0), Value(141.0), Value(174.0)})); t125600.next();) { Value y_58692 = t125600.now();
(void)({ const Value t125601 = P15_58677; ({ const Value t125602[] = {glue({TX(8798), y_58692, TX(8799)}), Value(0.8), TX(70), Value(0.5)}; invoke(t125601, NM(128), SITE(79051), t125602, uint32_t(4)); }); });
}
Value h4_58681 = ({ const Value t125603[] = {TX(8800)}; call(G.half_737, undefined, t125603, uint32_t(1)); });
(void)({ const Value t125604 = P15_58677; ({ const Value t125605[] = {h4_58681}; invoke(t125604, NM(116), SITE(79052), t125605, uint32_t(1)); }); });
(void)({ const Value t125606 = P15_58677; ({ const Value t125607[] = {h4_58681, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.8), TX(1974), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125606, NM(127), SITE(79053), t125607, uint32_t(4)); }); });
(void)({ const Value t125608 = P15_58677; ({ const Value t125609[] = {h4_58681, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.06), TX(113), Value(0.3)}), listed({Value(0.12), TX(1974), Value(0.1)}), listed({Value(0.88), TX(1974), Value(0.1)}), listed({Value(0.94), TX(113), Value(0.3)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t125608, NM(131), SITE(79054), t125609, uint32_t(4)); }); });
(void)({ const Value t125610 = P15_58677; ({ const Value t125611[] = {h4_58681, Value(0.7), TX(123), Value(0.75)}; invoke(t125610, NM(117), SITE(79055), t125611, uint32_t(4)); }); });
Value w_58682 = ({ const Value t125612[] = {TX(8801)}; call(G.shut_739, undefined, t125612, uint32_t(1)); });
(void)({ const Value t125613 = P15_58677; ({ const Value t125614[] = {w_58682}; invoke(t125613, NM(129), SITE(79056), t125614, uint32_t(1)); }); });
(void)({ const Value t125615 = P15_58677; ({ const Value t125616[] = {w_58682, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.5), TX(1974), Value(0.2)}), listed({Value(0.85), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125615, NM(135), SITE(79057), t125616, uint32_t(4)); }); });
(void)({ const Value t125617 = P15_58677; ({ const Value t125618[] = {w_58682, Value(0.7), TX(123), Value(0.75)}; invoke(t125617, NM(128), SITE(79058), t125618, uint32_t(4)); }); });
Value g_58683 = ({ const Value t125619[] = {TX(8802)}; call(G.half_737, undefined, t125619, uint32_t(1)); });
(void)({ const Value t125620 = P15_58677; ({ const Value t125621[] = {g_58683, TX(116)}; invoke(t125620, NM(116), SITE(79059), t125621, uint32_t(2)); }); });
(void)({ const Value t125622 = P15_58677; ({ const Value t125623[] = {g_58683, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(92)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(116)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(92)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t125622, NM(131), SITE(79060), t125623, uint32_t(4)); }); });
(void)({ const Value t125624 = P15_58677; ({ const Value t125625[] = {g_58683, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.88), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125624, NM(127), SITE(79061), t125625, uint32_t(4)); }); });
(void)({ const Value t125626 = P15_58677; ({ const Value t125627[] = {g_58683, Value(0.7), TX(70), Value(0.6)}; invoke(t125626, NM(117), SITE(79062), t125627, uint32_t(4)); }); });
Value n3_58684 = ({ const Value t125628[] = {TX(8803)}; call(G.half_737, undefined, t125628, uint32_t(1)); });
(void)({ const Value t125629 = P15_58677; ({ const Value t125630[] = {n3_58684, TX(70)}; invoke(t125629, NM(116), SITE(79063), t125630, uint32_t(2)); }); });
(void)({ const Value t125631 = P15_58677; ({ const Value t125632[] = {n3_58684, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t125631, NM(127), SITE(79064), t125632, uint32_t(4)); }); });
{ double y_58693 = 88.0;
for (; (y_58693 < 186.0); (void)(y_58693 = (y_58693 + 1.9))) {
(void)({ const Value t125634 = P15_58677; ({ const Value t125635[] = {glue({TX(8804), ({ const Value t125636[] = {Value(y_58693)}; call(G.R_733, undefined, t125636, uint32_t(1)); }), TX(8805)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t125634, NM(117), SITE(79065), t125635, uint32_t(4)); }); });
} }
{ double x_58694 = 1.9;
for (; (x_58694 < 49.0); (void)(x_58694 = (x_58694 + 1.9))) {
(void)({ const Value t125638 = P15_58677; ({ const Value t125639[] = {glue({TX(89), ({ const Value t125640[] = {Value(x_58694)}; call(G.R_733, undefined, t125640, uint32_t(1)); }), TX(8806), Value(((x_58694 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t125638, NM(128), SITE(79066), t125639, uint32_t(4)); }); });
} }
for (Walk t125641(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t125641.next();) { Value x_58695 = t125641.now();
{
(void)({ const Value t125642 = P15_58677; ({ const Value t125643[] = {glue({TX(89), x_58695, TX(8807)}), Value(2.4), TX(70), Value(0.6)}; invoke(t125642, NM(128), SITE(79067), t125643, uint32_t(4)); }); });
(void)({ const Value t125644 = P15_58677; ({ const Value t125645[] = {glue({TX(89), x_58695, TX(8807)}), Value(1.9), TX(128), Value(1.0)}; invoke(t125644, NM(128), SITE(79068), t125645, uint32_t(4)); }); });
(void)({ const Value t125646 = P15_58677; ({ const Value t125647[] = {glue({TX(89), Value((num(x_58695) - 0.3)), TX(8807)}), Value(0.6), TX(92), Value(0.5)}; invoke(t125646, NM(128), SITE(79069), t125647, uint32_t(4)); }); });
}
}
(void)({ const Value t125648 = P15_58677; ({ const Value t125649[] = {n3_58684, Value(0.5), TX(70), Value(0.8)}; invoke(t125648, NM(117), SITE(79070), t125649, uint32_t(4)); }); });
(void)({ const Value t125650 = P15_58677; ({ const Value t125651[] = {({ const Value t125652[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov4_741, undefined, t125652, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t125650, NM(116), SITE(79071), t125651, uint32_t(2)); }); });
(void)({ const Value t125653 = P15_58677; ({ const Value t125654[] = {({ const Value t125655[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov4_741, undefined, t125655, uint32_t(4)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125653, NM(117), SITE(79072), t125654, uint32_t(4)); }); });
Value o_58685 = ({ const Value t125656[] = {TX(8808)}; call(G.shut_739, undefined, t125656, uint32_t(1)); });
(void)({ const Value t125657 = P15_58677; ({ const Value t125658[] = {o_58685, TX(116)}; invoke(t125657, NM(129), SITE(79073), t125658, uint32_t(2)); }); });
(void)({ const Value t125659 = P15_58677; ({ const Value t125660[] = {o_58685, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125659, NM(135), SITE(79074), t125660, uint32_t(4)); }); });
(void)({ const Value t125661 = P15_58677; ({ const Value t125662[] = {o_58685, Value(0.6), TX(70), Value(0.6)}; invoke(t125661, NM(128), SITE(79075), t125662, uint32_t(4)); }); });
(void)({ const Value t125663 = P15_58677; ({ const Value t125664[] = {({ const Value t125665[] = {TX(8809)}; call(G.shut_739, undefined, t125665, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t125663, NM(129), SITE(79076), t125664, uint32_t(2)); }); });
(void)({ const Value t125666 = P15_58677; ({ const Value t125667[] = {TX(7020), ({ const Value t125668[] = {TX(8810)}; call(G.shut_739, undefined, t125668, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t125666, NM(133), SITE(79077), t125667, uint32_t(3)); }); });
(void)({ const Value t125669 = P15_58677; ({ const Value t125670[] = {TX(117), ({ const Value t125671[] = {TX(8811)}; call(G.shut_739, undefined, t125671, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t125669, NM(133), SITE(79078), t125670, uint32_t(3)); }); });
(void)({ const Value t125672 = P15_58677; ({ const Value t125673[] = {TX(143), ({ const Value t125674[] = {TX(8812)}; call(G.shut_739, undefined, t125674, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t125672, NM(133), SITE(79079), t125673, uint32_t(3)); }); });
(void)({ const Value t125675 = P15_58677; ({ const Value t125676[] = {({ const Value t125677[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov4_741, undefined, t125677, uint32_t(3)); }), Value(0.4), TX(119), Value(0.5)}; invoke(t125675, NM(128), SITE(79080), t125676, uint32_t(4)); }); });
(void)({ const Value t125678 = P15_58677; ({ const Value t125679[] = {({ const Value t125680[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov4_741, undefined, t125680, uint32_t(3)); }), Value(0.4), TX(119), Value(0.5)}; invoke(t125678, NM(128), SITE(79081), t125679, uint32_t(4)); }); });
(void)({ const Value t125681 = P15_58677; ({ const Value t125682[] = {({ const Value t125683[] = {TX(8813)}; call(G.shut_739, undefined, t125683, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125681, NM(135), SITE(79082), t125682, uint32_t(4)); }); });
Value u_58686 = ({ const Value t125684[] = {TX(8814)}; call(G.half_737, undefined, t125684, uint32_t(1)); });
(void)({ const Value t125685 = P15_58677; ({ const Value t125686[] = {u_58686, TX(116)}; invoke(t125685, NM(116), SITE(79083), t125686, uint32_t(2)); }); });
(void)({ const Value t125687 = P15_58677; ({ const Value t125688[] = {u_58686, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(92)})})}; invoke(t125687, NM(127), SITE(79084), t125688, uint32_t(4)); }); });
(void)({ const Value t125689 = P15_58677; ({ const Value t125690[] = {u_58686, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.08), TX(70), Value(0.0)}), listed({Value(0.92), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t125689, NM(131), SITE(79085), t125690, uint32_t(4)); }); });
(void)({ const Value t125691 = P15_58677; ({ const Value t125692[] = {u_58686, Value(0.7), TX(70), Value(0.65)}; invoke(t125691, NM(117), SITE(79086), t125692, uint32_t(4)); }); });
(void)({ const Value t125693 = P15_58677; ({ const Value t125694[] = {({ const Value t125695[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t125695, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125693, NM(129), SITE(79087), t125694, uint32_t(2)); }); });
(void)({ const Value t125696 = P15_58677; ({ const Value t125697[] = {({ const Value t125698[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t125698, uint32_t(5)); }), Value(0.5), TX(128), Value(0.8)}; invoke(t125696, NM(128), SITE(79088), t125697, uint32_t(4)); }); });
for (Walk t125699(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t125699.next();) { const Value t125700 = listOf(t125699.now()); Value x_58696 = element(t125700, 0.0); Value y_58697 = element(t125700, 1.0);
(void)({ const Value t125701 = P15_58677; ({ const Value t125702[] = {({ const Value t125703[] = {x_58696, y_58697, Value(1.0)}; call(G.ov4_741, undefined, t125703, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t125701, NM(129), SITE(79089), t125702, uint32_t(2)); }); });
}
(void)({ const Value t125704 = P15_58677; ({ const Value t125705[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t125704, NM(136), SITE(79090), t125705, uint32_t(4)); }); });
return undefined;
}
// dash 28009
Value w8841(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58922 = c[0]; 
(void)({ const Value t126619 = P15_58922; ({ const Value t126620[] = {({ const Value t126621[] = {TX(8948)}; call(G.run2_740, undefined, t126621, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t126619, NM(128), SITE(79443), t126620, uint32_t(4)); }); });
(void)({ const Value t126622 = P15_58922; ({ const Value t126623[] = {({ const Value t126624[] = {TX(8949)}; call(G.run2_740, undefined, t126624, uint32_t(1)); }), Value(1.1), TX(70), Value(0.9)}; invoke(t126622, NM(117), SITE(79444), t126623, uint32_t(4)); }); });
(void)({ const Value t126625 = P15_58922; ({ const Value t126626[] = {({ const Value t126627[] = {TX(8950)}; call(G.shut_739, undefined, t126627, uint32_t(1)); }), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t126625, NM(116), SITE(79445), t126626, uint32_t(2)); }); });
(void)({ const Value t126628 = P15_58922; ({ const Value t126629[] = {({ const Value t126630[] = {TX(8951)}; call(G.run2_740, undefined, t126630, uint32_t(1)); }), Value(1.3), TX(70), Value(1.0)}; invoke(t126628, NM(117), SITE(79446), t126629, uint32_t(4)); }); });
for (Walk t126631(listed({listed({Value((-8.3)), Value(8.0)}), listed({Value(8.1), Value(8.0)})})); t126631.next();) { const Value t126632 = listOf(t126631.now()); Value x_58925 = element(t126632, 0.0); Value r4_58926 = element(t126632, 1.0);
{
(void)({ const Value t126633 = P15_58922; ({ const Value t126634[] = {({ const Value t126635[] = {x_58925, Value((-26.6)), add(r4_58926, Value(0.5)), add(r4_58926, Value(0.6))}; call(G.ov4_741, undefined, t126635, uint32_t(4)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t126633, NM(116), SITE(79447), t126634, uint32_t(2)); }); });
(void)({ const Value t126636 = P15_58922; ({ const Value t126637[] = {({ const Value t126638[] = {x_58925, Value((-26.6)), add(r4_58926, Value(0.5)), add(r4_58926, Value(0.6))}; call(G.ov4_741, undefined, t126638, uint32_t(4)); }), Value((-35.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126636, NM(127), SITE(79448), t126637, uint32_t(4)); }); });
(void)({ const Value t126639 = P15_58922; ({ const Value t126640[] = {({ const Value t126641[] = {x_58925, Value((-26.6)), add(r4_58926, Value(0.5)), add(r4_58926, Value(0.6))}; call(G.ov4_741, undefined, t126641, uint32_t(4)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126639, NM(117), SITE(79449), t126640, uint32_t(4)); }); });
}
}
(void)({ const Value t126642 = P15_58922; ({ const Value t126643[] = {({ const Value t126644[] = {Value(12.6), Value((-74.0)), Value(7.4), Value(30.0)}; call(G.box4_742, undefined, t126644, uint32_t(4)); }), listed({Value(150.0), Value(143.0), Value(130.0)})}; invoke(t126642, NM(129), SITE(79450), t126643, uint32_t(2)); }); });
(void)({ const Value t126645[] = {P15_58922, ({ const Value t126646[] = {Value(12.6), Value((-74.0)), Value(7.4), Value(30.0)}; call(G.box4_742, undefined, t126646, uint32_t(4)); }), Value(12.6), Value(20.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; call(G.side22_789, undefined, t126645, uint32_t(5)); });
Value y_58923 = ({ const Value t126647[] = {TX(8952)}; call(G.half_737, undefined, t126647, uint32_t(1)); });
(void)({ const Value t126648 = P15_58922; ({ const Value t126649[] = {y_58923, listed({Value(128.0), Value(131.0), Value(131.0)})}; invoke(t126648, NM(116), SITE(79451), t126649, uint32_t(2)); }); });
(void)({ const Value t126650 = P15_58922; ({ const Value t126651[] = {y_58923, Value((-51.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t126650, NM(127), SITE(79452), t126651, uint32_t(4)); }); });
(void)({ const Value t126652 = P15_58922; ({ const Value t126653[] = {y_58923, Value(0.45), TX(70), Value(0.8)}; invoke(t126652, NM(117), SITE(79453), t126653, uint32_t(4)); }); });
(void)({ const Value t126654 = P15_58922; ({ const Value t126655[] = {({ const Value t126656[] = {Value(16.6), Value((-45.4)), Value(3.6), Value(3.2)}; call(G.ov4_741, undefined, t126656, uint32_t(4)); }), listed({Value(172.0), Value(176.0), Value(178.0)})}; invoke(t126654, NM(129), SITE(79454), t126655, uint32_t(2)); }); });
(void)({ const Value t126657 = P15_58922; ({ const Value t126658[] = {({ const Value t126659[] = {Value(16.6), Value((-45.4)), Value(3.6), Value(3.2)}; call(G.ov4_741, undefined, t126659, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t126657, NM(128), SITE(79455), t126658, uint32_t(4)); }); });
(void)({ const Value t126660 = P15_58922; ({ const Value t126661[] = {({ const Value t126662[] = {Value(16.6), Value((-45.0)), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t126662, uint32_t(4)); }), listed({Value(42.0), Value(84.0), Value(168.0)})}; invoke(t126660, NM(129), SITE(79456), t126661, uint32_t(2)); }); });
(void)({ const Value t126663 = P15_58922; ({ const Value t126664[] = {({ const Value t126665[] = {Value(16.6), Value((-45.0)), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t126665, uint32_t(4)); }), Value((-47.0)), Value((-43.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126663, NM(135), SITE(79457), t126664, uint32_t(4)); }); });
Value t_58924 = ({ const Value t126666[] = {TX(8953)}; call(G.half_737, undefined, t126666, uint32_t(1)); });
(void)({ const Value t126667 = P15_58922; ({ const Value t126668[] = {t_58924}; invoke(t126667, NM(116), SITE(79458), t126668, uint32_t(1)); }); });
(void)({ const Value t126669 = P15_58922; ({ const Value t126670[] = {t_58924, Value((-90.0)), Value((-50.6)), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t126669, NM(127), SITE(79459), t126670, uint32_t(4)); }); });
(void)({ const Value t126671 = P15_58922; ({ const Value t126672[] = {t_58924, Value(0.45), TX(123), Value(0.7)}; invoke(t126671, NM(117), SITE(79460), t126672, uint32_t(4)); }); });
(void)({ const Value t126673 = P15_58922; ({ const Value t126674[] = {({ const Value t126675[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126675, uint32_t(4)); }), listed({Value(182.0), Value(187.0), Value(190.0)})}; invoke(t126673, NM(116), SITE(79461), t126674, uint32_t(2)); }); });
(void)({ const Value t126676 = P15_58922; ({ const Value t126677[] = {({ const Value t126678[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126678, uint32_t(4)); }), Value((-68.0)), Value((-56.8)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t126676, NM(127), SITE(79462), t126677, uint32_t(4)); }); });
(void)({ const Value t126679 = P15_58922; ({ const Value t126680[] = {({ const Value t126681[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126681, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t126679, NM(117), SITE(79463), t126680, uint32_t(4)); }); });
(void)({ const Value t126682 = P15_58922; ({ const Value t126683[] = {({ const Value t126684[] = {Value(0.0), Value((-62.4)), Value(5.0), Value(3.7)}; call(G.ov4_741, undefined, t126684, uint32_t(4)); }), Value(0.35), TX(70), Value(0.4)}; invoke(t126682, NM(117), SITE(79464), t126683, uint32_t(4)); }); });
(void)({ const Value t126685 = P15_58922; ({ const Value t126686[] = {({ const Value t126687[] = {Value(0.0), Value((-62.4)), Value(1.5), Value(1.1)}; call(G.ov4_741, undefined, t126687, uint32_t(4)); }), TX(70), Value(0.7)}; invoke(t126685, NM(116), SITE(79465), t126686, uint32_t(3)); }); });
return undefined;
}
// rear 28307
Value w8865(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59043 = c[0]; 
Value D11_59044 = ({ const Value t127019[] = {G.B9_813}; call(G.sym_803, undefined, t127019, uint32_t(1)); });
(void)({ const Value t127020 = P15_59043; ({ const Value t127021[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t127020, NM(150), SITE(79571), t127021, uint32_t(3)); }); });
(void)({ const Value t127022[] = {P15_59043, Value(124.0), Value(13.0), Value(27.0)}; call(G.under2_809, undefined, t127022, uint32_t(4)); });
(void)({ const Value t127023 = P15_59043; ({ const Value t127024[] = {D11_59044}; invoke(t127023, NM(116), SITE(79572), t127024, uint32_t(1)); }); });
(void)({ const Value t127025[] = {P15_59043, D11_59044, Value(84.7), Value(21.0), Value(142.5)}; call(G.round6_807, undefined, t127025, uint32_t(5)); });
(void)({ const Value t127026[] = {P15_59043, D11_59044, Value(57.0), Value(61.0), Value(65.5), TX(113), Value(0.6)}; call(G.band3_808, undefined, t127026, uint32_t(7)); });
(void)({ const Value t127027[] = {P15_59043, D11_59044, Value(41.0), Value(47.0), Value(57.0), TX(281), Value(0.34)}; call(G.band3_808, undefined, t127027, uint32_t(7)); });
(void)({ const Value t127028[] = {P15_59043, D11_59044, Value(35.5), Value(40.0), Value(40.8), TX(113), Value(0.4)}; call(G.band3_808, undefined, t127028, uint32_t(7)); });
(void)({ const Value t127029[] = {P15_59043, TX(8986), TX(8987), Value(97.0), Value(127.0)}; call(G.pane3_810, undefined, t127029, uint32_t(5)); });
(void)({ const Value t127030 = P15_59043; ({ const Value t127031[] = {TX(8988), TX(70), Value(0.55)}; invoke(t127030, NM(116), SITE(79573), t127031, uint32_t(3)); }); });
Value S44_59045 = TX(8989);
(void)({ const Value t127032 = P15_59043; ({ const Value t127033[] = {S44_59045}; invoke(t127032, NM(116), SITE(79574), t127033, uint32_t(1)); }); });
(void)({ const Value t127034 = P15_59043; ({ const Value t127035[] = {S44_59045, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.3)}), listed({Value(0.75), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t127034, NM(127), SITE(79575), t127035, uint32_t(4)); }); });
(void)({ const Value t127036 = P15_59043; ({ const Value t127037[] = {TX(8990), Value(0.5), TX(123), Value(0.75)}; invoke(t127036, NM(117), SITE(79576), t127037, uint32_t(4)); }); });
(void)({ const Value t127038 = P15_59043; ({ const Value t127039[] = {TX(8991), Value(0.35), TX(123), Value(0.35)}; invoke(t127038, NM(117), SITE(79577), t127039, uint32_t(4)); }); });
(void)({ const Value t127040 = P15_59043; ({ const Value t127041[] = {({ const Value t127042[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box5_806, undefined, t127042, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t127040, NM(116), SITE(79578), t127041, uint32_t(3)); }); });
(void)({ const Value t127043 = P15_59043; ({ const Value t127044[] = {TX(287), ({ const Value t127045[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box5_806, undefined, t127045, uint32_t(5)); })}; invoke(t127043, NM(133), SITE(79579), t127044, uint32_t(2)); }); });
(void)({ const Value t127046 = P15_59043; ({ const Value t127047[] = {TX(8992), Value(0.9), TX(70), Value(1.0)}; invoke(t127046, NM(117), SITE(79580), t127047, uint32_t(4)); }); });
(void)({ const Value t127048 = P15_59043; ({ const Value t127049[] = {TX(8993), Value(0.7), TX(70), Value(0.9)}; invoke(t127048, NM(117), SITE(79581), t127049, uint32_t(4)); }); });
(void)({ const Value t127050 = P15_59043; ({ const Value t127051[] = {({ const Value t127052[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_805, undefined, t127052, uint32_t(3)); }), TX(70)}; invoke(t127050, NM(116), SITE(79582), t127051, uint32_t(2)); }); });
(void)({ const Value t127053 = P15_59043; ({ const Value t127054[] = {TX(8994), Value(0.55), TX(123), Value(0.85)}; invoke(t127053, NM(128), SITE(79583), t127054, uint32_t(4)); }); });
(void)({ const Value t127055 = P15_59043; ({ const Value t127056[] = {TX(8995), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127055, NM(135), SITE(79584), t127056, uint32_t(4)); }); });
Value H7_59046 = ({ const Value t127057[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box5_806, undefined, t127057, uint32_t(5)); });
(void)({ const Value t127058 = P15_59043; ({ const Value t127059[] = {H7_59046}; invoke(t127058, NM(116), SITE(79585), t127059, uint32_t(1)); }); });
(void)({ const Value t127060 = P15_59043; ({ const Value t127061[] = {H7_59046, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t127060, NM(127), SITE(79586), t127061, uint32_t(4)); }); });
(void)({ const Value t127062 = P15_59043; ({ const Value t127063[] = {TX(8996), Value(0.5), TX(123), Value(0.7)}; invoke(t127062, NM(117), SITE(79587), t127063, uint32_t(4)); }); });
(void)({ const Value t127064 = P15_59043; ({ const Value t127065[] = {H7_59046, Value(0.35), TX(123), Value(0.4)}; invoke(t127064, NM(117), SITE(79588), t127065, uint32_t(4)); }); });
(void)({ const Value t127066 = P15_59043; ({ const Value t127067[] = {({ const Value t127068[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_805, undefined, t127068, uint32_t(3)); }), TX(123)}; invoke(t127066, NM(116), SITE(79589), t127067, uint32_t(2)); }); });
(void)({ const Value t127069 = P15_59043; ({ const Value t127070[] = {({ const Value t127071[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box5_806, undefined, t127071, uint32_t(5)); }), TX(70)}; invoke(t127069, NM(116), SITE(79590), t127070, uint32_t(2)); }); });
(void)({ const Value t127072 = P15_59043; ({ const Value t127073[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t127072, NM(136), SITE(79591), t127073, uint32_t(4)); }); });
Value L5_59047 = TX(8997);
(void)({ const Value t127074 = P15_59043; ({ const Value t127075[] = {L5_59047, TX(70)}; invoke(t127074, NM(129), SITE(79592), t127075, uint32_t(2)); }); });
(void)({ const Value t127076 = P15_59043; ({ const Value t127077[] = {TX(60), L5_59047, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t127076, NM(133), SITE(79593), t127077, uint32_t(3)); }); });
(void)({ const Value t127078 = P15_59043; ({ const Value t127079[] = {L5_59047, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.62), TX(70), Value(0.22)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t127078, NM(135), SITE(79594), t127079, uint32_t(4)); }); });
(void)({ const Value t127080 = P15_59043; ({ const Value t127081[] = {TX(143), TX(8998), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t127080, NM(133), SITE(79595), t127081, uint32_t(3)); }); });
(void)({ const Value t127082 = P15_59043; ({ const Value t127083[] = {({ const Value t127084[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_805, undefined, t127084, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t127082, NM(129), SITE(79596), t127083, uint32_t(2)); }); });
(void)({ const Value t127085 = P15_59043; ({ const Value t127086[] = {TX(144), ({ const Value t127087[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_805, undefined, t127087, uint32_t(3)); })}; invoke(t127085, NM(133), SITE(79597), t127086, uint32_t(2)); }); });
for (Walk t127088(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t127088.next();) { Value y_59048 = t127088.now();
(void)({ const Value t127089 = P15_59043; ({ const Value t127090[] = {glue({TX(8999), y_59048, TX(9000), y_59048}), Value(0.35), TX(129), Value(0.6)}; invoke(t127089, NM(128), SITE(79598), t127090, uint32_t(4)); }); });
}
(void)({ const Value t127091 = P15_59043; ({ const Value t127092[] = {TX(9001), Value(0.3), TX(70), Value(0.5)}; invoke(t127091, NM(128), SITE(79599), t127092, uint32_t(4)); }); });
(void)({ const Value t127093 = P15_59043; ({ const Value t127094[] = {L5_59047, Value(0.5), TX(123), Value(0.8)}; invoke(t127093, NM(128), SITE(79600), t127094, uint32_t(4)); }); });
(void)({ const Value t127095 = P15_59043; ({ const Value t127096[] = {TX(9002), Value(0.5), TX(123), Value(0.8)}; invoke(t127095, NM(128), SITE(79601), t127096, uint32_t(4)); }); });
(void)({ const Value t127097 = P15_59043; ({ const Value t127098[] = {TX(9003), Value(0.5), TX(123), Value(0.7)}; invoke(t127097, NM(117), SITE(79602), t127098, uint32_t(4)); }); });
(void)({ const Value t127099 = P15_59043; ({ const Value t127100[] = {TX(9004), Value(0.45), TX(123), Value(0.4)}; invoke(t127099, NM(117), SITE(79603), t127100, uint32_t(4)); }); });
(void)({ const Value t127101 = P15_59043; ({ const Value t127102[] = {TX(9005), TX(70)}; invoke(t127101, NM(116), SITE(79604), t127102, uint32_t(2)); }); });
(void)({ const Value t127103 = P15_59043; ({ const Value t127104[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t127103, NM(153), SITE(79605), t127104, uint32_t(5)); }); });
(void)({ const Value t127105 = P15_59043; ({ const Value t127106[] = {TX(9006), Value(0.5), TX(123), Value(0.6)}; invoke(t127105, NM(128), SITE(79606), t127106, uint32_t(4)); }); });
return undefined;
}
// bonnet 28891
Value w8883(const Call& c) { (void)c;     Value P15_59151 = c[0]; 
(void)({ const Value t127964 = P15_59151; ({ const Value t127965[] = {TX(9220), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127964, NM(127), SITE(79961), t127965, uint32_t(4)); }); });
(void)({ const Value t127966 = P15_59151; ({ const Value t127967[] = {TX(9221), Value(0.4), TX(123), Value(0.6)}; invoke(t127966, NM(117), SITE(79962), t127967, uint32_t(4)); }); });
(void)({ const Value t127968 = P15_59151; ({ const Value t127969[] = {TX(9222), Value(0.4), TX(123), Value(0.35)}; invoke(t127968, NM(117), SITE(79963), t127969, uint32_t(4)); }); });
return undefined;
}
// bonnet 31729
Value w9019(const Call& c) { (void)c;     Value P15_59908 = c[0]; 
Value N8_59909 = TX(10179);
(void)({ const Value t132779 = P15_59908; ({ const Value t132780[] = {N8_59909, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132779, NM(127), SITE(81849), t132780, uint32_t(4)); }); });
(void)({ const Value t132781 = P15_59908; ({ const Value t132782[] = {TX(10180), Value(0.4), TX(123), Value(0.6)}; invoke(t132781, NM(117), SITE(81850), t132782, uint32_t(4)); }); });
(void)({ const Value t132783 = P15_59908; ({ const Value t132784[] = {TX(10181), Value(0.9), TX(281), Value(0.3)}; invoke(t132783, NM(117), SITE(81851), t132784, uint32_t(4)); }); });
(void)({ const Value t132785 = P15_59908; ({ const Value t132786[] = {TX(10182), Value(0.4), TX(123), Value(0.4)}; invoke(t132785, NM(117), SITE(81852), t132786, uint32_t(4)); }); });
for (Walk t132787(listed({Value(6.0), Value(46.0)})); t132787.next();) { Value x_59910 = t132787.now();
(void)({ const Value t132788 = P15_59908; ({ const Value t132789[] = {glue({TX(89), Value((num(x_59910) - 6.0)), TX(10183), add(x_59910, Value(6.0)), TX(10183), add(x_59910, Value(7.0)), TX(10184), Value((num(x_59910) - 7.0)), TX(10185)}), TX(70), Value(0.55)}; invoke(t132788, NM(116), SITE(81853), t132789, uint32_t(3)); }); });
}
return undefined;
}
// p 32920
Value f9055(double r4_60247, double t_60248, double c2_60243, double s2_60244) { 
return glue({({ const Value t134916 = Value(((r4_60247 * c2_60243) - (t_60248 * s2_60244))); ({ const Value t134917[] = {Value(2.0)}; invoke(t134916, NM(437), SITE(82691), t134917, uint32_t(1)); }); }), TX(1), ({ const Value t134918 = Value(((r4_60247 * s2_60244) + (t_60248 * c2_60243))); ({ const Value t134919[] = {Value(2.0)}; invoke(t134918, NM(437), SITE(82692), t134919, uint32_t(1)); }); })});
}
// door 36754
Value w9328(const Call& c) { (void)c;     Value D11_61637 = c[0]; 
(void)({ const Value t141497 = D11_61637; ({ const Value t141498[] = {({ const Value t141499 = D11_61637; ({ const Value t141500[] = {Value(0.0), Value(60.0)}; invoke(t141499, NM(1274), SITE(85075), t141500, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t141497, NM(127), SITE(85076), t141498, uint32_t(2)); }); });
Value I2_61638 = TX(11425);
(void)({ const Value t141501 = D11_61637; ({ const Value t141502[] = {I2_61638, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t141501, NM(116), SITE(85077), t141502, uint32_t(2)); }); });
(void)({ const Value t141503 = D11_61637; ({ const Value t141504[] = {I2_61638, listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.7), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t141503, NM(127), SITE(85078), t141504, uint32_t(2)); }); });
(void)({ const Value t141505 = D11_61637; ({ const Value t141506[] = {I2_61638, Value(0.5), TX(70), Value(0.8)}; invoke(t141505, NM(48), SITE(85079), t141506, uint32_t(4)); }); });
(void)({ const Value t141507 = D11_61637; ({ const Value t141508[] = {TX(11495), Value(0.5), TX(70), Value(0.7)}; invoke(t141507, NM(117), SITE(85080), t141508, uint32_t(4)); }); });
(void)({ const Value t141509 = D11_61637; ({ const Value t141510[] = {TX(11496), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t141509, NM(117), SITE(85081), t141510, uint32_t(4)); }); });
(void)({ const Value t141511 = D11_61637; ({ const Value t141512[] = {({ const Value t141513 = D11_61637; ({ const Value t141514[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t141513, NM(488), SITE(85082), t141514, uint32_t(5)); }); }), TX(70)}; invoke(t141511, NM(116), SITE(85083), t141512, uint32_t(2)); }); });
(void)({ const Value t141515 = D11_61637; ({ const Value t141516[] = {TX(11497), Value(1.4), TX(128), Value(1.0), Value(2.0)}; invoke(t141515, NM(117), SITE(85084), t141516, uint32_t(5)); }); });
(void)({ const Value t141517 = D11_61637; ({ const Value t141518[] = {TX(11498), Value(1.2), TX(70), Value(1.0), Value(3.0)}; invoke(t141517, NM(117), SITE(85085), t141518, uint32_t(5)); }); });
return undefined;
}
// door 36804
Value w9330(const Call& c) { (void)c;     Value D11_61642 = c[0]; 
(void)({ const Value t141544 = D11_61642; ({ const Value t141545[] = {TX(11502), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t141544, NM(116), SITE(85097), t141545, uint32_t(2)); }); });
(void)({ const Value t141546 = D11_61642; ({ const Value t141547[] = {TX(11503), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t141546, NM(117), SITE(85098), t141547, uint32_t(4)); }); });
(void)({ const Value t141548 = D11_61642; ({ const Value t141549[] = {TX(11502), Value(0.35), TX(70), Value(0.8)}; invoke(t141548, NM(48), SITE(85099), t141549, uint32_t(4)); }); });
(void)({ const Value t141550 = D11_61642; ({ const Value t141551[] = {({ const Value t141552 = D11_61642; ({ const Value t141553[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t141552, NM(488), SITE(85100), t141553, uint32_t(5)); }); }), TX(70)}; invoke(t141550, NM(116), SITE(85101), t141551, uint32_t(2)); }); });
(void)({ const Value t141554 = D11_61642; ({ const Value t141555[] = {TX(11504), TX(116), Value(0.85), Value(1.6)}; invoke(t141554, NM(116), SITE(85102), t141555, uint32_t(4)); }); });
(void)({ const Value t141556 = D11_61642; ({ const Value t141557[] = {TX(11505), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141556, NM(116), SITE(85103), t141557, uint32_t(4)); }); });
(void)({ const Value t141558 = D11_61642; ({ const Value t141559[] = {TX(11506), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t141558, NM(117), SITE(85104), t141559, uint32_t(5)); }); });
(void)({ const Value t141560 = D11_61642; ({ const Value t141561[] = {TX(11507), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t141560, NM(116), SITE(85105), t141561, uint32_t(4)); }); });
(void)({ const Value t141562 = D11_61642; ({ const Value t141563[] = {TX(11508), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t141562, NM(117), SITE(85106), t141563, uint32_t(5)); }); });
return undefined;
}
// door 37093
Value w9344(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61690 = c[0]; 
Value I2_61691 = TX(11561);
(void)({ const Value t141899 = D11_61690; ({ const Value t141900[] = {I2_61691, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t141899, NM(116), SITE(85265), t141900, uint32_t(2)); }); });
(void)({ const Value t141901 = D11_61690; ({ const Value t141902[] = {I2_61691, Value(0.4), TX(70), Value(0.7)}; invoke(t141901, NM(48), SITE(85266), t141902, uint32_t(4)); }); });
(void)({ const Value t141903 = D11_61690; ({ const Value t141904[] = {({ const Value t141905 = D11_61690; ({ const Value t141906[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t141905, NM(488), SITE(85267), t141906, uint32_t(5)); }); }), TX(70)}; invoke(t141903, NM(116), SITE(85268), t141904, uint32_t(2)); }); });
(void)({ const Value t141907 = D11_61690; ({ const Value t141908[] = {({ const Value t141909 = D11_61690; ({ const Value t141910[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t141909, NM(488), SITE(85269), t141910, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141907, NM(116), SITE(85270), t141908, uint32_t(4)); }); });
(void)({ const Value t141911 = D11_61690; ({ const Value t141912[] = {TX(11562), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141911, NM(116), SITE(85271), t141912, uint32_t(4)); }); });
(void)({ const Value t141913 = D11_61690; ({ const Value t141914[] = {TX(11563), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t141913, NM(117), SITE(85272), t141914, uint32_t(5)); }); });
(void)({ const Value t141915 = D11_61690; ({ const Value t141916[] = {TX(11564), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t141915, NM(116), SITE(85273), t141916, uint32_t(4)); }); });
(void)({ const Value t141917 = D11_61690; ({ const Value t141918[] = {TX(11564), Value(0.4), TX(70), Value(0.8)}; invoke(t141917, NM(48), SITE(85274), t141918, uint32_t(4)); }); });
(void)({ const Value t141919[] = {D11_61690, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_968, undefined, t141919, uint32_t(4)); });
return undefined;
}
// mirrored 37661
Value w9383(const Call& c) { (void)c;     Value t_61859 = c[0]; Value X_61860 = c[1]; Value W9_61861 = c[2]; 
return Value(((num(({ Value t142388 = get(t_61859, NM(60), SITE(85563)); add(t142388, get(t_61859, NM(129), SITE(85564))); })) - num(X_61860)) - num(W9_61861)));
}
// function 38937
Value w9451(const Call& c) { (void)c;   const Value b_62112 = c.fn->held_()[0];  Value q2_62122 = c[0]; 
return ({ Value t142785 = get(b_62112, NM(103), SITE(85891)); add(t142785, Value((num(q2_62122) * num(get(b_62112, NM(295), SITE(85892)))))); });
}
// over2 39638
Value w9505(const Call& c) { (void)c;     Value terrace4_62457 = c[0]; 
return Value(function(w9506, "", 9, {terrace4_62457}, 2));
}
// zu 40566
Value f9598(Value u_62939, double z0_62912, Value B14_62911) { Globals& G = *now_; 
return ({ const Value t144870[] = {Value(z0_62912), B14_62911, u_62939}; call(G.mix3_265, undefined, t144870, uint32_t(3)); });
}
// second3 41137
Value w9652(const Call& c) { (void)c;     Value i_63177 = c[0]; Value l_63178 = c[1]; 
return ({ const Value t145382 = ({ const bool t145378 = (Jmod(num(({ const Value t145377 = get(i_63177, NM(716), SITE(87584)); !t145377.none() ? t145377 : ({ const Value t145376 = get(i_63177, NM(516), SITE(87585)); truthy(t145376) ? t145376 : Value(0.0); }); })), 2.0) == 0.0); t145378 ? Value(t145378) : get(i_63177, NM(177), SITE(87586)); }); !truthy(t145382) ? t145382 : element(({ const Value t145381 = ({ const Value t145379 = l_63178; ({ const Value t145380[] = {Value(function(w9653, "", 1, {i_63177}, 2))}; invoke(t145379, NM(208), SITE(87587), t145380, uint32_t(1)); }); }); truthy(t145381) ? t145381 : listed({TX(2)}); }), 0.0); });
}
// larkOf 41168
Value w9668(const Call& c) { Globals& G = *now_; (void)c;     Value i_63202 = c[0]; 
return (equal(({ const Value t145450[] = {TX(531), i_63202}; call(G.kindOf2_1242, undefined, t145450, uint32_t(2)); }), TX(532)) ? TX(11667) : (truthy(Jmod(num(({ const Value t145449 = get(i_63202, NM(516), SITE(87626)); truthy(t145449) ? t145449 : Value(0.0); })), 2.0)) ? TX(11668) : TX(11669)));
}
// n 41658
Value w9753(const Call& c) { (void)c;     Value r4_63550 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t146432[] = {Value(4.0)}; call(r4_63550, undefined, t146432, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// function 41933
Value w9768(const Call& c) { (void)c;   const Value c2_63594 = c.fn->held_()[0]; const Value x_63588 = c.fn->held_()[1]; const Value m3_63590 = c.fn->held_()[2]; const Value y_63589 = c.fn->held_()[3];  const Value t146505 = listOf(c[0]); Value a2_63603 = element(t146505, 0.0); Value b_63604 = element(t146505, 1.0); Value i_63605 = c[1]; 
return ({ const Value t146506 = c2_63594; const Value t146507 = element(t146506, (truthy(i_63605) ? TX(257) : TX(258))); ({ const Value t146508[] = {f9765(a2_63603, x_63588, m3_63590), Value(f9766(b_63604, y_63589, m3_63590))}; call(t146507, t146506, t146508, uint32_t(2)); }); });
}
// foot8 42276
double f9815(Value a2_63883, Value i_63857, Value K2_63856, double w_63867) { Globals& G = *now_; 
return (({ double t147286 = f9814(a2_63883, K2_63856, i_63857, w_63867); (t147286 + (1.5 * num(({ const Value t147285[] = {get(i_63857, NM(516), SITE(88809)), Value(7.0), Value((num(a2_63883) * 6.0))}; call(G.noise_269, undefined, t147285, uint32_t(3)); })))); }) - 1.0);
}
Value w9815(const Call& c) { (void)c; const Value i_63857 = c.fn->held_()[0]; const Value K2_63856 = c.fn->held_()[1]; const double w_63867 = num(c.fn->held_()[2]); return Value(f9815(c[0], i_63857, K2_63856, w_63867)); }
// langlauf 42856
Value w9845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64086 = c[0]; Value q2_64087 = c[1]; Value T6_64088 = c[2]; 
const Value t147853 = K2_64086; needObject(t147853); Value c2_64089 = get(t147853, NM(186), SITE(89246)); Value css12_64090 = get(t147853, NM(479), SITE(89247)); Value L5_64091 = get(t147853, NM(207), SITE(89248));
{ double j_64092 = 0.0;
for (; ({ double t147857 = j_64092; (t147857 < (2.0 + (num(({ const Value t147855 = T6_64088; ({ const Value t147856[] = {Value(1.0)}; invoke(t147855, NM(61), SITE(89249), t147856, uint32_t(1)); }); })) * 3.0))); }); (j_64092 = (j_64092 + 1.0))) {
{
Value a2_64093 = ({ const Value t147858[] = {K2_64086, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t147859 = T6_64088; ({ const Value t147860[] = {Value(j_64092)}; invoke(t147859, NM(61), SITE(89250), t147860, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t147861 = T6_64088; ({ const Value t147862[] = {Value((j_64092 + 4.0))}; invoke(t147861, NM(61), SITE(89251), t147862, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t147858, uint32_t(5)); }); Value X_64094 = ({ Value t147863 = get(q2_64087, NM(103), SITE(89252)); add(t147863, get(a2_64093, NM(7), SITE(89253))); }); const Value t147866 = listOf(({ const Value t147864 = T6_64088; ({ const Value t147865[] = {X_64094}; invoke(t147864, NM(81), SITE(89254), t147865, uint32_t(1)); }); })); Value x_64095 = element(t147866, 0.0); Value y_64096 = element(t147866, 1.0); Value m3_64097 = get(T6_64088, NM(302), SITE(89255));
(void)({ const Value t147867 = K2_64086; ({ const Value t147868[] = {X_64094, get(q2_64087, NM(522), SITE(89256)), ({ Obj* t147869 = object(7); copyInto(t147869, ({ const Value t147870 = K2_64086; ({ const Value t147871[] = {({ Value t147872 = get(q2_64087, NM(532), SITE(89257)); add(t147872, Value(j_64092)); })}; invoke(t147870, NM(578), SITE(89258), t147871, uint32_t(1)); }); })); t147869->put(NM(784), Value((num(get(a2_64093, NM(762), SITE(89259))) * 1.15))); t147869->put(NM(370), get(a2_64093, NM(370), SITE(89260))); t147869->put(NM(84), TX(1074)); t147869->put(NM(297), Value(3.0)); t147869->put(NM(597), ({ Value t147874 = G.HATS_1298; element(t147874, Jmod(double(i32(num(({ Value t147873 = get(q2_64087, NM(532), SITE(89261)); add(t147873, Value(j_64092)); }))) & i32(7.0)), 5.0)); })); t147869->put(NM(790), get(({ const Value t147875 = K2_64086; ({ const Value t147876[] = {({ Value t147877 = get(q2_64087, NM(532), SITE(89262)); add(t147877, Value(j_64092)); })}; invoke(t147875, NM(578), SITE(89263), t147876, uint32_t(1)); }); }), NM(588), SITE(89264))); Value{t147869}; })}; invoke(t147867, NM(579), SITE(89265), t147868, uint32_t(3)); }); });
(void)({ const Value t147883 = ({ const Value t147878[] = {({ const Value t147879 = K2_64086; ({ const Value t147880[] = {({ const Value t147881 = L5_64091; ({ const Value t147882[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t147881, NM(193), SITE(89266), t147882, uint32_t(1)); }); }), get(L5_64091, NM(49), SITE(89267)), Value(0.2)}; invoke(t147879, NM(480), SITE(89268), t147880, uint32_t(3)); }); })}; call(css12_64090, undefined, t147878, uint32_t(1)); }); set(c2_64089, NM(289), t147883, SITE(89269)); t147883; });
(void)({ const double t147884 = Jmax(1.0, (0.06 * num(m3_64097))); set(c2_64089, NM(290), Value(t147884), SITE(89270)); t147884; });
(void)({ const Value t147885 = c2_64089; invoke(t147885, NM(119), SITE(89271), nullptr, uint32_t(0)); });
(void)({ const Value t147886 = c2_64089; ({ const Value t147887[] = {Value((num(x_64095) - (0.9 * num(m3_64097)))), add(y_64096, Value(0.5))}; invoke(t147886, NM(326), SITE(89272), t147887, uint32_t(2)); }); });
(void)({ const Value t147888 = c2_64089; ({ const Value t147889[] = {add(x_64095, Value((0.9 * num(m3_64097)))), add(y_64096, Value(0.5))}; invoke(t147888, NM(276), SITE(89273), t147889, uint32_t(2)); }); });
(void)({ const Value t147890 = c2_64089; invoke(t147890, NM(291), SITE(89274), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 44905
Value w9962(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_65093 = c.fn->held_()[0]; const Value T6_65095 = c.fn->held_()[1]; const Value g_65096 = c.fn->held_()[2]; const Value i_65094 = c.fn->held_()[3];   
return ({ const Value t151204[] = {f419(K2_65093, T6_65095, made(SHAPE(1566), {Value((num(g_65096) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_65094, NM(516), SITE(91425))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_1034}; call(G.kirk_1326, undefined, t151204, uint32_t(4)); });
}
// has 45309
Value w10016(const Call& c) { (void)c;     Value R6_65439 = c[0]; 
return get(R6_65439, NM(2929), SITE(91856));
}
// function 45796
Value w10047(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65569 = c[0]; Value i_65570 = c[1]; Value T6_65571 = c[2]; 
Value key7_65572 = ({ Value t152150 = add(get(get(K2_65569, NM(515), SITE(92005)), NM(516), SITE(92006)), TX(115)); add(t152150, get(i_65570, NM(103), SITE(92007))); });
Value g_65573 = ({ const Value t152151 = G.capes_1376; ({ const Value t152152[] = {key7_65572}; invoke(t152151, NM(75), SITE(92008), t152152, uint32_t(1)); }); });
if (!truthy(g_65573)) {
{
(void)(g_65573 = made(SHAPE(999), {Value(1.0)}));
Value eye5_65575 = add(({ const Value t152153 = get(K2_65569, NM(515), SITE(92009)); ({ const Value t152154[] = {get(i_65570, NM(103), SITE(92010))}; invoke(t152153, NM(42), SITE(92011), t152154, uint32_t(1)); }); }), Value(4.6));
{ double e_65576 = 0.0;
for (; truthy(({ const bool t152156 = (e_65576 < 60.0); !t152156 ? Value(t152156) : get(g_65573, NM(1291), SITE(92012)); })); (e_65576 = (e_65576 + 1.0))) {
{
Value X_65577 = ({ Value t152158 = get(i_65570, NM(103), SITE(92013)); add(t152158, Value((({ double t152157 = (truthy(double(i32(e_65576) & i32(1.0))) ? 1.0 : (-1.0)); (t152157 * double(i32(e_65576) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_65578 = ({ Value t152159 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t152159, Jmod(double(i32(e_65576) >> (u32(1.0) & 31)), 4.0)); }); Value h4_65579 = ({ const Value t152160 = get(K2_65569, NM(104), SITE(92014)); ({ const Value t152161[] = {X_65577, z_65578}; invoke(t152160, NM(81), SITE(92015), t152161, uint32_t(2)); }); });
if (less(h4_65579, Value(22.0), 0)) {
continue;
}
bool ok2_65580 = true;
{ double p_65581 = 54.0;
for (; (({ double t152163 = p_65581; (t152163 < (num(z_65578) - 30.0)); }) && ok2_65580); (void)(p_65581 = (p_65581 * 1.1))) {
if (({ double t152167 = ({ double t152166 = (num(({ const Value t152164 = get(K2_65569, NM(104), SITE(92016)); ({ const Value t152165[] = {X_65577, Value(p_65581)}; invoke(t152164, NM(81), SITE(92017), t152165, uint32_t(2)); }); })) - num(eye5_65575)); (t152166 / p_65581); }); (t152167 > (((num(h4_65579) - num(eye5_65575)) / num(z_65578)) + 0.004)); })) {
(void)(ok2_65580 = false);
}
} }
if (ok2_65580) {
(void)(g_65573 = made(SHAPE(1572), {X_65577, z_65578}));
}
}
} }
if (less(get(G.capes_1376, NM(111), SITE(92018)), Value(200.0), 1)) {
(void)({ const Value t152168 = G.capes_1376; invoke(t152168, NM(478), SITE(92019), nullptr, uint32_t(0)); });
}
(void)({ const Value t152169 = G.capes_1376; ({ const Value t152170[] = {key7_65572, g_65573}; invoke(t152169, NM(76), SITE(92020), t152170, uint32_t(2)); }); });
}
}
if (truthy(get(g_65573, NM(1291), SITE(92021)))) {
return undefined;
}
double m3_65574 = ({ Value t152172 = get(K2_65569, NM(116), SITE(92022)); (num(t152172) / num(({ Value t152171 = get(g_65573, NM(522), SITE(92023)); add(t152171, get(K2_65569, NM(517), SITE(92024))); }))); });
(void)({ const Value t152173 = G.sights3_1321; ({ const Value t152174[] = {K2_65569, ({ Obj* t152175 = object(3); copyInto(t152175, i_65570); t152175->put(NM(103), get(g_65573, NM(481), SITE(92025))); t152175->put(NM(522), get(g_65573, NM(522), SITE(92026))); Value{t152175}; }), ({ Obj* t152176 = object(5); copyInto(t152176, T6_65571); t152176->put(NM(481), ({ const Value t152177 = K2_65569; ({ const Value t152178[] = {get(g_65573, NM(481), SITE(92027)), get(g_65573, NM(522), SITE(92028))}; invoke(t152177, NM(523), SITE(92029), t152178, uint32_t(2)); }); })); t152176->put(NM(8), add(({ const Value t152179 = K2_65569; ({ const Value t152180[] = {({ const Value t152181 = get(K2_65569, NM(104), SITE(92030)); ({ const Value t152182[] = {get(g_65573, NM(481), SITE(92031)), get(g_65573, NM(522), SITE(92032))}; invoke(t152181, NM(81), SITE(92033), t152182, uint32_t(2)); }); }), get(g_65573, NM(522), SITE(92034))}; invoke(t152179, NM(524), SITE(92035), t152180, uint32_t(2)); }); }), Value(1.0))); t152176->put(NM(302), Value(m3_65574)); t152176->put(NM(484), ({ const Value t152183[] = {K2_65569, get(g_65573, NM(522), SITE(92036))}; call(G.near22_1344, undefined, t152183, uint32_t(2)); })); Value{t152176}; })}; invoke(t152173, NM(2932), SITE(92037), t152174, uint32_t(3)); }); });
return undefined;
}
// dusk 45833
Value w10056(const Call& c) { (void)c;     Value e_65599 = c[0]; 
return Value(less(get(e_65599, NM(65), SITE(92052)), Value(0.25), 1));
}
// allotment 46350
Value w10088(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65687 = c[0]; Value q2_65688 = c[1]; Value T6_65689 = c[2]; 
{ double e_65690 = 0.0;
for (; (e_65690 < 3.0); (e_65690 = (e_65690 + 1.0))) {
{
const Value t152329 = listOf(({ const Value t152326 = T6_65689; ({ const Value t152327[] = {({ Value t152328 = get(q2_65688, NM(103), SITE(92131)); add(t152328, Value(((e_65690 - 1.0) * 9.0))); })}; invoke(t152326, NM(81), SITE(92132), t152327, uint32_t(1)); }); })); Value x_65691 = element(t152329, 0.0); Value y_65692 = element(t152329, 1.0); Value P15_65693 = f419(K2_65687, ({ Obj* t152330 = object(3); copyInto(t152330, T6_65689); t152330->put(NM(7), x_65691); t152330->put(NM(8), y_65692); Value{t152330}; }), undefined); double s2_65694 = ({ double t152331 = (num(get(q2_65688, NM(532), SITE(92133))) * 5.0); (t152331 + e_65690); }); Value sum5_65695 = ({ const Value t152332 = get(K2_65687, NM(1483), SITE(92134)); !t152332.none() ? t152332 : Value((1.0 - num(get(K2_65687, NM(294), SITE(92135))))); });
(void)({ const Value t152333 = P15_65693; ({ const Value t152334[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t152336 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t152336, double(i32((num(({ const Value t152335[] = {Value(s2_65694), Value(1.0)}; call(G.hash_268, undefined, t152335, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t152333, NM(494), SITE(92136), t152334, uint32_t(8)); }); });
(void)({ const Value t152337 = P15_65693; ({ const Value t152338[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_65694)}; invoke(t152337, NM(495), SITE(92137), t152338, uint32_t(9)); }); });
(void)({ const Value t152339 = P15_65693; ({ const Value t152340[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t152339, NM(488), SITE(92138), t152340, uint32_t(5)); }); });
if (less(sum5_65695, Value(0.4), 1)) {
{
{ double u_65696 = 0.0;
for (; (u_65696 < 5.0); (u_65696 = (u_65696 + 1.0))) {
{
(void)({ const Value t152342 = P15_65693; ({ const Value t152343[] = {listed({listed({listed({Value((2.2 + (u_65696 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_65696 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t152342, NM(210), SITE(92139), t152343, uint32_t(3)); }); });
(void)({ const Value t152344 = P15_65693; ({ const Value t152345[] = {Value((2.2 + (u_65696 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t152344, NM(490), SITE(92140), t152345, uint32_t(6)); }); });
}
} }
(void)({ const Value t152346[] = {P15_65693, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_1393, undefined, t152346, uint32_t(5)); });
}
}
(void)({ const Value t152347 = P15_65693; ({ const Value t152348[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t152347, NM(488), SITE(92141), t152348, uint32_t(5)); }); });
if (less(({ const Value t152349[] = {Value(s2_65694), Value(2.0)}; call(G.hash_268, undefined, t152349, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t152350 = P15_65693; ({ const Value t152351[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P15_65693, NM(190), SITE(92142)), Value(1.0)}; invoke(t152350, NM(210), SITE(92143), t152351, uint32_t(3)); }); });
(void)({ const Value t152352 = P15_65693; ({ const Value t152353[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t152354 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t152354, double(i32(e_65690) & i32(1.0))); })}; invoke(t152352, NM(487), SITE(92144), t152353, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t152357 = ({ const Value t152355[] = {K2_65687}; call(G.out_1386, undefined, t152355, uint32_t(1)); }); !truthy(t152357) ? t152357 : ({ const Value t152356[] = {K2_65687}; call(G.warm3_1387, undefined, t152356, uint32_t(1)); }); }))) {
{
(void)({ const Value t152358[] = {K2_65687, q2_65688, Value((2.9 - 9.0)), made(SHAPE(1575), {TX(1080), TX(1393), Value(2.0), TX(11743)})}; call(G.one4_1388, undefined, t152358, uint32_t(4)); });
(void)({ const Value t152359[] = {K2_65687, q2_65688, Value(6.0), made(SHAPE(1576), {TX(1324), TX(1501)}), Value(1.0)}; call(G.one4_1388, undefined, t152359, uint32_t(5)); });
}
}
return undefined;
}
// tram 46693
Value w10116(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65875 = c[0]; Value q2_65876 = c[1]; Value T6_65877 = c[2]; 
Value g_65878 = ({ const Value t152837[] = {K2_65875, Value(190.0), Value(8.5), Value((num(({ const Value t152838 = T6_65877; ({ const Value t152839[] = {Value(1.0)}; invoke(t152838, NM(61), SITE(92435), t152839, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152837, uint32_t(4)); }); Value X_65879 = ({ Value t152840 = get(q2_65876, NM(103), SITE(92436)); add(t152840, get(g_65878, NM(7), SITE(92437))); }); Value q1_65880 = ({ Value t152841 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t152841, Jmod(std::fabs(num(get(q2_65876, NM(532), SITE(92438)))), 3.0)); }); const Value t152842 = K2_65875; needObject(t152842); Value c2_65881 = get(t152842, NM(186), SITE(92439)); double n3_65882 = 3.0; Value hold4_65883 = get(g_65878, NM(370), SITE(92440));
{ double e_65888 = 0.0;
for (; (e_65888 < n3_65882); (e_65888 = (e_65888 + 1.0))) {
{
double Xm_65889 = (num(X_65879) - ((e_65888 - 1.0) * 9.6)); const Value t152846 = listOf(({ const Value t152844 = T6_65877; ({ const Value t152845[] = {Value(Xm_65889)}; invoke(t152844, NM(81), SITE(92441), t152845, uint32_t(1)); }); })); Value x_65890 = element(t152846, 0.0); Value y_65891 = element(t152846, 1.0);
if ((less(x_65890, Value((num(get(get(K2_65875, NM(488), SITE(92442)), NM(7), SITE(92443))) - 60.0)), 0) || less(x_65890, add(get(K2_65875, NM(526), SITE(92444)), Value(60.0)), 1))) {
continue;
}
Value P15_65892 = ({ Value t152848 = ({ Obj* t152847 = object(3); copyInto(t152847, T6_65877); t152847->put(NM(7), x_65890); t152847->put(NM(8), y_65891); Value{t152847}; }); f419(K2_65875, t152848, made(SHAPE(273), {hold4_65883})); }); bool front7_65893 = (e_65888 == 0.0);
(void)({ const Value t152849 = P15_65892; ({ const Value t152850[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front7_65893 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front7_65893 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front7_65893 ? 4.7 : 4.6)), Value(0.35)})}), q1_65880}; invoke(t152849, NM(487), SITE(92445), t152850, uint32_t(2)); }); });
(void)({ const Value t152851 = P15_65892; ({ const Value t152852[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t152851, NM(488), SITE(92446), t152852, uint32_t(6)); }); });
(void)({ const Value t152853 = P15_65892; ({ const Value t152854[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(514), {Value(1.0)})}; invoke(t152853, NM(495), SITE(92447), t152854, uint32_t(10)); }); });
if (front7_65893) {
{
(void)({ const Value t152855 = P15_65892; ({ const Value t152856[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t152855, NM(487), SITE(92448), t152856, uint32_t(2)); }); });
(void)({ const Value t152857 = P15_65892; ({ const Value t152858[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t152857, NM(133), SITE(92449), t152858, uint32_t(6)); }); });
}
}
if ((e_65888 == 1.0)) {
(void)({ const Value t152859 = P15_65892; ({ const Value t152860[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P15_65892, NM(190), SITE(92450)), Value(1.0)}; invoke(t152859, NM(210), SITE(92451), t152860, uint32_t(3)); }); });
}
}
} }
(void)({ c2_65881; undefined; });
const Value t152863 = listOf(({ const Value t152861 = T6_65877; ({ const Value t152862[] = {Value((num(get(q2_65876, NM(103), SITE(92452))) - 40.0))}; invoke(t152861, NM(81), SITE(92453), t152862, uint32_t(1)); }); })); Value a2_65884 = element(t152863, 0.0); Value y02_65885 = element(t152863, 1.0); const Value t152866 = listOf(({ const Value t152864 = T6_65877; ({ const Value t152865[] = {add(get(q2_65876, NM(103), SITE(92454)), Value(40.0))}; invoke(t152864, NM(81), SITE(92455), t152865, uint32_t(1)); }); })); Value b_65886 = element(t152866, 0.0); Value y12_65887 = element(t152866, 1.0);
(void)({ const Value t152867 = c2_65881; invoke(t152867, NM(119), SITE(92456), nullptr, uint32_t(0)); });
(void)({ const Value t152868 = c2_65881; ({ const Value t152869[] = {a2_65884, add(y02_65885, Value(0.5))}; invoke(t152868, NM(326), SITE(92457), t152869, uint32_t(2)); }); });
(void)({ const Value t152870 = c2_65881; ({ const Value t152871[] = {b_65886, add(y12_65887, Value(0.5))}; invoke(t152870, NM(276), SITE(92458), t152871, uint32_t(2)); }); });
(void)({ const Value t152874 = ({ const Value t152872 = T6_65877; ({ const Value t152873[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t152872, NM(204), SITE(92459), t152873, uint32_t(1)); }); }); set(c2_65881, NM(289), t152874, SITE(92460)); t152874; });
(void)({ const double t152875 = 1.0; set(c2_65881, NM(290), Value(t152875), SITE(92461)); t152875; });
(void)({ const Value t152876 = c2_65881; invoke(t152876, NM(291), SITE(92462), nullptr, uint32_t(0)); });
return undefined;
}
// verge_ 48993
Value w10257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66480 = c[0]; Value side8_66481 = c[1]; 
Value v_66482 = ({ const Value t154204 = self; ({ const Value t154205[] = {s2_66480, side8_66481}; invoke(t154204, NM(2943), SITE(93338), t154205, uint32_t(2)); }); });
if (truthy(({ const Value t154206 = get(get(self, NM(4), SITE(93339)), NM(457), SITE(93340)); truthy(t154206) ? t154206 : Value(less(v_66482, Value(0.2), 2)); }))) {
return v_66482;
}
Value r4_66483 = ({ const Value t154207 = self; ({ const Value t154208[] = {Value((num(s2_66480) - 5.0)), add(s2_66480, Value(5.0)), side8_66481}; invoke(t154207, NM(2449), SITE(93341), t154208, uint32_t(3)); }); });
return (equal(r4_66483, null) ? v_66482 : Value(Jmax(0.2, Jmin(num(v_66482), (num(r4_66483) - 0.2)))));
}
// reach 49020
Value w10260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66497 = c[0]; Value side8_66498 = c[1]; Value t154247 = c[2]; if (t154247.undef()) t154247 = Value(false); Value free4_66499 = t154247; 
return ({ const Value t154248[] = {(truthy(free4_66499) ? ({ const Value t154250 = self; Value t154249 = get(t154250, NM(678), SITE(93371)); if (!truthy(t154249)) { t154249 = construct(global(NM(653), SITE(93373)), nullptr, uint32_t(0)); set(t154250, NM(678), t154249, SITE(93372)); } t154249; }) : ({ const Value t154252 = self; Value t154251 = get(t154252, NM(514), SITE(93374)); if (!truthy(t154251)) { t154251 = construct(global(NM(653), SITE(93376)), nullptr, uint32_t(0)); set(t154252, NM(514), t154251, SITE(93375)); } t154251; })), Value(({ double t154253 = (std::floor((num(s2_66497) / 10.0)) * 2.0); (t154253 + (less(side8_66498, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w10261, "", 0, {s2_66497, side8_66498, free4_66499, self}, 2))}; call(G.keep_1522, undefined, t154248, uint32_t(3)); });
}
// edge8 49890
Value w10346(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_67026 = c[0]; 
return ({ const Value t155192 = self; ({ const Value t155193[] = {X_67026}; invoke(t155192, NM(452), SITE(94047), t155193, uint32_t(1)); }); });
}
// beside 52011
Value w10499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67498 = c[0]; Value s2_67499 = c[1]; Value v_67500 = c[2]; Value here3_67501 = c[3]; Value off3_67502 = c[4]; 
Value T6_67503 = get(self, NM(807), SITE(94801)); double me_67504 = Jmax(0.0, num(({ const Value t156183 = T6_67503; ({ const Value t156184[] = {get(T6_67503, NM(143), SITE(94802))}; invoke(t156183, NM(159), SITE(94803), t156184, uint32_t(1)); }); })));
for (Walk t156185(get(T6_67503, NM(117), SITE(94804))); t156185.next();) { Value o2_67510 = t156185.now();
if (truthy(({ const bool t156189 = (((less(get(o2_67510, NM(370), SITE(94805)), Value(0.0), 1) && !truthy(get(o2_67510, NM(838), SITE(94806)))) && !truthy(get(o2_67510, NM(757), SITE(94807)))) && !truthy(get(o2_67510, NM(2980), SITE(94808)))); !t156189 ? Value(t156189) : ({ const Value t156188 = get(o2_67510, NM(765), SITE(94809)); truthy(t156188) ? t156188 : ({ const Value t156187 = ({ const Value t156186 = get(o2_67510, NM(1481), SITE(94810)); !truthy(t156186) ? t156186 : get(get(get(T6_67503, NM(4), SITE(94811)), NM(104), SITE(94812)), NM(710), SITE(94813)); }); !truthy(t156187) ? t156187 : Value(less(v_67500, Value(45.0), 1)); }); }); }))) {
{
double d2_67511 = (num(get(o2_67510, NM(103), SITE(94814))) - num(s2_67499)); bool by3_67512 = ((((std::fabs(d2_67511) < 15.0) && less(v_67500, Value(25.0), 1)) && !truthy(off3_67502)) && (std::fabs((num(get(o2_67510, NM(81), SITE(94815))) - me_67504)) > 0.45));
(void)({ const Value t156193 = (by3_67512 ? add(({ const Value t156190 = get(o2_67510, NM(2041), SITE(94816)); truthy(t156190) ? t156190 : Value(0.0); }), dt_67498) : Value(Jmax(0.0, ({ Value t156192 = ({ const Value t156191 = get(o2_67510, NM(2041), SITE(94817)); truthy(t156191) ? t156191 : Value(0.0); }); (num(t156192) - (num(dt_67498) * 2.0)); })))); set(o2_67510, NM(2041), t156193, SITE(94818)); t156193; });
if (truthy(({ const Value t156201 = ({ const Value t156200 = ({ const Value t156199 = ({ const Value t156198 = ({ const Value t156197 = ({ const Value t156195 = ({ const Value t156194 = get(self, NM(654), SITE(94819)); truthy(t156194) ? t156194 : get(o2_67510, NM(2506), SITE(94820)); }); truthy(t156195) ? t156195 : off3_67502; }); truthy(t156197) ? t156197 : Value(({ Value t156196 = get(T6_67503, NM(507), SITE(94821)); less(t156196, get(self, NM(2349), SITE(94822)), 0); })); }); truthy(t156198) ? t156198 : Value(less(v_67500, Value(25.0), 0)); }); truthy(t156199) ? t156199 : Value((std::fabs(d2_67511) > 35.0)); }); truthy(t156200) ? t156200 : Value((std::fabs((num(get(o2_67510, NM(296), SITE(94823))) - num(v_67500))) > 9.0)); }); truthy(t156201) ? t156201 : get(self, NM(2993), SITE(94824)); }))) {
continue;
}
bool may_67513 = (equal(get(here3_67501, NM(708), SITE(94825)), Value(0.0)) || (!truthy(get(get(get(T6_67503, NM(4), SITE(94826)), NM(104), SITE(94827)), NM(710), SITE(94828))) && equal(get(o2_67510, NM(765), SITE(94829)), TX(11836))));
if (((!may_67513 || !((less(get(self, NM(808), SITE(94830)), Value(0.5), 1) && less(get(o2_67510, NM(1245), SITE(94831)), Value(2.0), 1)) || less(get(o2_67510, NM(2041), SITE(94832)), Value(1.5), 1))) || (less(get(o2_67510, NM(3003), SITE(94833)), Value(100000000.0), 0) && ({ Value t156202 = get(o2_67510, NM(3003), SITE(94834)); less(t156202, Value((num(v_67500) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t156207 = made(SHAPE(1629), {o2_67510, ({ const Value t156203 = self; ({ const Value t156204[] = {Value(2000.0), Value(6000.0)}; invoke(t156203, NM(638), SITE(94835), t156204, uint32_t(2)); }); }), ({ const Value t156205 = self; ({ const Value t156206[] = {Value(6.0), Value(10.0)}; invoke(t156205, NM(638), SITE(94836), t156206, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_67500}); set(self, NM(654), t156207, SITE(94837)); t156207; });
(void)({ const Value t156209 = o2_67510; Value t156208 = get(t156209, NM(1122), SITE(94838)); if (!truthy(t156208)) { t156208 = get(o2_67510, NM(1481), SITE(94840)); set(t156209, NM(1122), t156208, SITE(94839)); } t156208; });
({ const Value t156210 = get(self, NM(1973), SITE(94841)); const Value t156212 = get(t156210, NM(654), SITE(94842)); const double t156213 = (num(t156212) + 1.0); set(t156210, NM(654), Value(t156213), SITE(94843)); t156213; });
}
}
}
Value r4_67505 = get(self, NM(654), SITE(94844));
(void)({ const bool t156214 = !!truthy(r4_67505); set(self, NM(2994), Value(t156214), SITE(94845)); t156214; });
if (!truthy(r4_67505)) {
return undefined;
}
Value o_67506 = get(r4_67505, NM(171), SITE(94846)); double d_67507 = (num(get(o_67506, NM(103), SITE(94847))) - num(s2_67499));
(void)({ const Value t156215 = r4_67505; const Value t156217 = get(t156215, NM(174), SITE(94848)); const Value t156218 = add(t156217, dt_67498); set(t156215, NM(174), t156218, SITE(94849)); t156218; });
(void)({ const Value t156219 = r4_67505; const Value t156221 = get(t156219, NM(12), SITE(94850)); const double t156222 = (num(t156221) - (num(v_67500) * num(dt_67498))); set(t156219, NM(12), Value(t156222), SITE(94851)); t156222; });
(void)({ const Value t156223 = ((std::fabs(d_67507) > 70.0) ? add(get(r4_67505, NM(1580), SITE(94852)), dt_67498) : Value(0.0)); set(r4_67505, NM(1580), t156223, SITE(94853)); t156223; });
(void)({ const double t156224 = Jmax(num(get(r4_67505, NM(296), SITE(94854))), num(v_67500)); set(r4_67505, NM(296), Value(t156224), SITE(94855)); t156224; });
if ((!truthy(get(r4_67505, NM(271), SITE(94856))) && (less(get(T6_67503, NM(1322), SITE(94857)), Value(7.0), 0) || (equal(get(T6_67503, NM(809), SITE(94858)), Value(1.0)) && (me_67504 < 0.5))))) {
(void)({ const double t156226 = ((((d_67507 > (-3.0)) && ({ Value t156225 = get(o_67506, NM(440), SITE(94859)); less(t156225, add(v_67500, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r4_67505, NM(271), Value(t156226), SITE(94860)); t156226; });
} else {
if (truthy(({ const Value t156228 = ({ const Value t156227 = get(r4_67505, NM(271), SITE(94861)); !truthy(t156227) ? t156227 : Value(less(get(T6_67503, NM(1322), SITE(94862)), Value(9.0), 1)); }); !truthy(t156228) ? t156228 : Value((std::fabs((num(get(T6_67503, NM(809), SITE(94863))) - me_67504)) < 0.1)); }))) {
(void)({ const double t156229 = 0.0; set(r4_67505, NM(271), Value(t156229), SITE(94864)); t156229; });
}
}
Value x_67508 = ({ const Value t156230 = get(r4_67505, NM(271), SITE(94865)); truthy(t156230) ? t156230 : Value(((4.5 * std::sin((num(get(r4_67505, NM(174), SITE(94866))) * 0.42))) + 1.5)); });
(void)({ const Value t156234 = ({ Value t156233 = ({ Value t156232 = ({ const Value t156231[] = {Value((0.11 * (num(x_67508) - d_67507))), Value((-2.4)), Value(2.4)}; call(G.clamp4_264, undefined, t156231, uint32_t(3)); }); add(t156232, Value((0.6 * (num(v_67500) - num(get(o_67506, NM(296), SITE(94867))))))); }); add(t156233, Value((0.5 * num(get(self, NM(808), SITE(94868)))))); }); set(o_67506, NM(2707), t156234, SITE(94869)); t156234; });
(void)({ const bool t156235 = (equal(get(o_67506, NM(753), SITE(94870)), Value(1.0)) && (me_67504 < 0.5)); set(o_67506, NM(1132), Value(t156235), SITE(94871)); t156235; });
if (truthy(({ const bool t156239 = ((!truthy(get(r4_67505, NM(2253), SITE(94872))) && ({ Value t156236 = get(o_67506, NM(2041), SITE(94873)); less(t156236, get(r4_67505, NM(1328), SITE(94874)), 3); })) && !truthy(get(r4_67505, NM(271), SITE(94875)))); !t156239 ? Value(t156239) : ({ const Value t156237 = get(T6_67503, NM(1454), SITE(94876)); ({ const Value t156238[] = {o_67506, Value(3.0), TX(3435)}; invoke(t156237, NM(2966), SITE(94877), t156238, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t156240 = true; set(r4_67505, NM(2253), Value(t156240), SITE(94878)); t156240; });
(void)({ const double t156241 = 0.5; set(o_67506, NM(66), Value(t156241), SITE(94879)); t156241; });
(void)({ const double t156242 = 2.2; set(o_67506, NM(822), Value(t156242), SITE(94880)); t156242; });
({ const Value t156243 = get(self, NM(1973), SITE(94881)); const Value t156245 = get(t156243, NM(432), SITE(94882)); const double t156246 = (num(t156245) + 1.0); set(t156243, NM(432), Value(t156246), SITE(94883)); t156246; });
(void)({ const double t156250 = ({ Value t156249 = get(r4_67505, NM(12), SITE(94884)); Jmin(num(t156249), num(({ const Value t156247 = self; ({ const Value t156248[] = {Value(1200.0), Value(3500.0)}; invoke(t156247, NM(638), SITE(94885), t156248, uint32_t(2)); }); }))); }); set(r4_67505, NM(12), Value(t156250), SITE(94886)); t156250; });
(void)({ const Value t156254 = ({ Value t156253 = get(T6_67503, NM(507), SITE(94887)); add(t156253, ({ const Value t156251 = self; ({ const Value t156252[] = {Value(240.0), Value(540.0)}; invoke(t156251, NM(638), SITE(94888), t156252, uint32_t(2)); }); })); }); set(self, NM(2349), t156254, SITE(94889)); t156254; });
}
}
bool sign4_67509 = (less(get(o_67506, NM(3003), SITE(94890)), Value(100000000.0), 0) && ({ double t156258 = std::sqrt(({ double t156257 = Jpow(num(get(o_67506, NM(3003), SITE(94891))), 2.0); (t156257 + ({ double t156256 = (2.0 * num(get(o_67506, NM(856), SITE(94892)))); (t156256 * Jmax(0.0, ({ Value t156255 = get(o_67506, NM(3004), SITE(94893)); (num(t156255) - num(get(o_67506, NM(103), SITE(94894)))); }))); })); })); less(Value(t156258), add(get(o_67506, NM(296), SITE(94895)), Value(3.0)), 0); }));
if (truthy(({ const Value t156268 = ({ const Value t156265 = ({ const Value t156264 = ({ const Value t156263 = ({ const Value t156262 = ({ const Value t156261 = ({ const bool t156260 = sign4_67509; t156260 ? Value(t156260) : ({ const Value t156259 = get(here3_67501, NM(708), SITE(94896)); !truthy(t156259) ? t156259 : get(get(get(T6_67503, NM(4), SITE(94897)), NM(104), SITE(94898)), NM(710), SITE(94899)); }); }); truthy(t156261) ? t156261 : Value(less(get(r4_67505, NM(12), SITE(94900)), Value(0.0), 0)); }); truthy(t156262) ? t156262 : Value(less(get(r4_67505, NM(1580), SITE(94901)), Value(3.0), 1)); }); truthy(t156263) ? t156263 : Value(less(v_67500, Value(22.0), 0)); }); truthy(t156264) ? t156264 : Value((less(v_67500, Value((num(get(r4_67505, NM(296), SITE(94902))) - 5.0)), 0) && !truthy(get(r4_67505, NM(271), SITE(94903))))); }); truthy(t156265) ? t156265 : off3_67502; }); truthy(t156268) ? t156268 : Value(!truthy(({ const Value t156266 = get(T6_67503, NM(117), SITE(94904)); ({ const Value t156267[] = {o_67506}; invoke(t156266, NM(443), SITE(94905), t156267, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t156269 = ({ 0.0; undefined; }); set(o_67506, NM(2707), t156269, SITE(94906)); t156269; });
(void)({ const bool t156270 = false; set(o_67506, NM(1132), Value(t156270), SITE(94907)); t156270; });
(void)({ const bool t156271 = true; set(o_67506, NM(2506), Value(t156271), SITE(94908)); t156271; });
Value to2_67514 = ((({ double t156272 = (num(get(o_67506, NM(13), SITE(94909))) * 0.95); less(Value(t156272), add(v_67500, Value(7.0)), 1); }) && (d_67507 > (-8.0))) ? add(v_67500, Value(9.0)) : Value((num(v_67500) - 7.0))); double lim9_67515 = (num(get(here3_67501, NM(708), SITE(94910))) / 3.6);
if ((!sign4_67509 && less(get(r4_67505, NM(1580), SITE(94911)), Value(3.0), 2))) {
{
(void)({ const double t156273 = Jmin(num(get(o_67506, NM(440), SITE(94912))), num(to2_67514)); set(o_67506, NM(710), Value(t156273), SITE(94913)); t156273; });
if (truthy(({ const double t156274 = lim9_67515; !truthy(t156274) ? Value(t156274) : Value(equal(get(o_67506, NM(765), SITE(94914)), TX(11836))); }))) {
(void)({ const Value t156276 = ({ const Value t156275[] = {Value((num(to2_67514) / lim9_67515)), Value(1.0), Value(2.4)}; call(G.clamp4_264, undefined, t156275, uint32_t(3)); }); set(o_67506, NM(159), t156276, SITE(94915)); t156276; });
}
}
}
(void)({ const double t156277 = 0.0; set(o_67506, NM(1315), Value(t156277), SITE(94916)); t156277; });
(void)({ const Value t156278 = null; set(self, NM(654), t156278, SITE(94917)); t156278; });
(void)({ const bool t156279 = false; set(self, NM(2994), Value(t156279), SITE(94918)); t156279; });
(void)({ const double t156281 = ({ Value t156280 = get(self, NM(2349), SITE(94919)); Jmax(num(t156280), num(add(get(T6_67503, NM(507), SITE(94920)), Value(60.0)))); }); set(self, NM(2349), Value(t156281), SITE(94921)); t156281; });
}
}
return undefined;
}
// frame 54699
Value w10746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68857 = c[0]; Value v_68858 = c[1]; Value off3_68859 = c[2]; 
Value T6_68860 = get(self, NM(807), SITE(98521)); Value m3_68861 = ({ const Value t159813[] = {T6_68860}; call(G.mine2_1791, undefined, t159813, uint32_t(1)); }); Value was_68862 = get(self, NM(8), SITE(98522));
(void)({ const Value t159814 = get(m3_68861, NM(8), SITE(98523)); set(self, NM(8), t159814, SITE(98524)); t159814; });
if ((!equal(was_68862, null) && less(dt_68857, Value(0.0), 1))) {
(void)({ const Value t159815 = self; const Value t159817 = get(t159815, NM(125), SITE(98525)); const Value t159818 = add(t159817, Value(({ double t159821 = ({ Value t159820 = ({ const Value t159819[] = {Value(((num(get(m3_68861, NM(8), SITE(98526))) - num(was_68862)) / num(dt_68857))), Value((-6.0)), Value(6.0)}; call(G.clamp4_264, undefined, t159819, uint32_t(3)); }); (num(t159820) - num(get(self, NM(125), SITE(98527)))); }); (t159821 * Jmin(1.0, (num(dt_68857) * 6.0))); }))); set(t159815, NM(125), t159818, SITE(98528)); t159818; });
}
if (truthy(({ const bool t159823 = less(get(T6_68860, NM(224), SITE(98529)), Value(6.0), 1); t159823 ? Value(t159823) : ({ const Value t159822 = off3_68859; !truthy(t159822) ? t159822 : Value(!less(get(T6_68860, NM(224), SITE(98530)), Value(0.0), 1)); }); }))) {
{
(void)({ const double t159825 = ({ const double t159824 = G.GONE_1829; set(self, NM(1322), Value(t159824), SITE(98531)); t159824; }); set(self, NM(12), Value(t159825), SITE(98532)); t159825; });
(void)({ const bool t159826 = false; set(self, NM(1163), Value(t159826), SITE(98533)); t159826; });
return undefined;
}
}
(void)({ const double t159830 = ({ Value t159829 = ({ Value t159828 = get(m3_68861, NM(4), SITE(98534)); add(t159828, Value(({ Value t159827 = get(m3_68861, NM(140), SITE(98535)); (num(t159827) * std::fabs(std::sin(num(get(m3_68861, NM(60), SITE(98536)))))); }))); }); (num(t159829) - num(get(m3_68861, NM(8), SITE(98537)))); }); set(self, NM(12), Value(t159830), SITE(98538)); t159830; });
(void)({ const double t159834 = ({ double t159833 = ({ Value t159831 = get(self, NM(12), SITE(98539)); (num(t159831) - (2.0 * num(get(m3_68861, NM(4), SITE(98540))))); }); (t159833 - ({ double t159832 = (2.0 * num(get(m3_68861, NM(140), SITE(98541)))); (t159832 * std::fabs(std::sin(num(get(m3_68861, NM(60), SITE(98542)))))); })); }); set(self, NM(526), Value(t159834), SITE(98543)); t159834; });
(void)({ const double t159837 = ({ Value t159836 = get(self, NM(12), SITE(98544)); Jmax(num(t159836), Jmin(1.0, num(({ Value t159835 = get(self, NM(12), SITE(98545)); add(t159835, Value((Jmax(0.0, (-num(get(self, NM(125), SITE(98546))))) * 1.4))); })))); }); set(self, NM(1322), Value(t159837), SITE(98547)); t159837; });
(void)({ const Value t159839 = ((std::fabs(num(v_68858)) < 0.05) ? add(({ const Value t159838 = get(self, NM(1851), SITE(98548)); truthy(t159838) ? t159838 : Value(0.0); }), dt_68857) : Value(0.0)); set(self, NM(1851), t159839, SITE(98549)); t159839; });
(void)({ const bool t159840 = ((less(v_68858, Value(7.0), 0) || less(get(T6_68860, NM(143), SITE(98550)), Value((-0.35)), 0)) || less(get(T6_68860, NM(224), SITE(98551)), Value(0.05), 1)); set(self, NM(1163), Value(t159840), SITE(98552)); t159840; });
return undefined;
}
// slimmer 55073
Value w10775(const Call& c) { Globals& G = *now_; (void)c;     Value o_69006 = c[0]; 
return Value(less(({ const Value t160268[] = {o_69006}; call(G.halfOf_1802, undefined, t160268, uint32_t(1)); }), Value(0.5), 0));
}
// twin 55240
Value w10795(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69081 = c[0]; 
Value same_69082 = Value(function(w10796, "same", 1, {o_69081}, 2));
return ({ const Value t160580 = ({ const Value t160576 = get(self, NM(117), SITE(99281)); ({ const Value t160577[] = {same_69082}; invoke(t160576, NM(73), SITE(99282), t160577, uint32_t(1)); }); }); truthy(t160580) ? t160580 : ({ const Value t160578 = get(self, NM(1144), SITE(99283)); ({ const Value t160579[] = {same_69082}; invoke(t160578, NM(73), SITE(99284), t160579, uint32_t(1)); }); }); });
}
// clear 56367
Value w10855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69547 = c[0]; Value v_69548 = c[1]; 
Value l_69549 = get(self, NM(117), SITE(101527));
{ double i_69550 = (num(lengthOf(l_69549, SITE(101528))) - 1.0);
for (; (i_69550 >= 0.0); (i_69550 = (i_69550 - 1.0))) {
{
Value o_69551 = element(l_69549, i_69550); double d_69552 = (num(get(o_69551, NM(103), SITE(101529))) - num(s2_69547));
if (truthy(({ const Value t162314 = ({ const Value t162313 = ({ const bool t162312 = less(get(o_69551, NM(370), SITE(101530)), Value(0.0), 0); t162312 ? Value(t162312) : get(o_69551, NM(757), SITE(101531)); }); truthy(t162313) ? t162313 : Value(less(get(o_69551, NM(81), SITE(101532)), Value(0.4), 0)); }); truthy(t162314) ? t162314 : get(o_69551, NM(765), SITE(101533)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(1520), SITE(101534)), NM(220), SITE(101535))) && (d_69552 > (G.SIGHT_1858 + 20.0))) && less(v_69548, add(get(o_69551, NM(296), SITE(101536)), Value(2.0)), 1)) && ((d_69552 / (num(v_69548) - num(get(o_69551, NM(296), SITE(101537))))) < 6.0))) {
{
for (Walk t162315(l_69549); t162315.next();) { Value q2_69553 = t162315.now();
if (((((!equal(q2_69553, o_69551) && less(get(q2_69553, NM(370), SITE(101538)), Value(0.0), 1)) && less(get(q2_69553, NM(81), SITE(101539)), Value(0.5), 0)) && !truthy(get(q2_69553, NM(757), SITE(101540)))) && ({ double t162319 = std::fabs(({ Value t162316 = get(q2_69553, NM(103), SITE(101541)); (num(t162316) - num(get(o_69551, NM(103), SITE(101542)))); })); (t162319 < ({ double t162318 = ((num(({ Value t162317 = get(q2_69553, NM(85), SITE(101543)); add(t162317, get(o_69551, NM(85), SITE(101544))); })) / 2.0) + 12.0); (t162318 + ((num(v_69548) - num(get(o_69551, NM(296), SITE(101545)))) * 0.5)); })); }))) {
{
(void)({ const Value t162320 = l_69549; ({ const Value t162321[] = {Value(i_69550), Value(1.0)}; invoke(t162320, NM(540), SITE(101546), t162321, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t162322(l_69549); t162322.next();) { Value o_69554 = t162322.now();
{
(void)({ const double t162323 = 0.0; set(o_69554, NM(2), Value(t162323), SITE(101547)); t162323; });
if (truthy(({ const Value t162325 = ({ const bool t162324 = less(get(o_69554, NM(370), SITE(101548)), Value(0.0), 0); t162324 ? Value(t162324) : get(o_69554, NM(757), SITE(101549)); }); truthy(t162325) ? t162325 : Value(less(get(o_69554, NM(81), SITE(101550)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(143), SITE(101551)), Value(0.6), 1) || less(get(self, NM(1322), SITE(101552)), Value(7.0), 1))) {
{
if ((((less(get(o_69554, NM(103), SITE(101553)), s2_69547, 1) && less(get(self, NM(143), SITE(101554)), Value(0.6), 1)) && less(v_69548, get(o_69554, NM(296), SITE(101555)), 1)) && (({ double t162326 = (num(get(o_69554, NM(103), SITE(101556))) - num(s2_69547)); (t162326 / (num(v_69548) - num(get(o_69554, NM(296), SITE(101557))))); }) < 6.0))) {
(void)({ const double t162327 = 5.0; set(o_69554, NM(2), Value(t162327), SITE(101558)); t162327; });
}
continue;
}
}
double d_69555 = (num(get(o_69554, NM(103), SITE(101559))) - num(s2_69547));
if ((((d_69555 > 0.0) && less(v_69548, get(o_69554, NM(296), SITE(101560)), 1)) && ((d_69555 / (num(v_69548) - num(get(o_69554, NM(296), SITE(101561))))) < 6.0))) {
(void)({ const double t162328 = 5.0; set(o_69554, NM(2), Value(t162328), SITE(101562)); t162328; });
} else {
if (((std::fabs(d_69555) < ((num(({ Value t162329 = get(o_69554, NM(85), SITE(101563)); add(t162329, get(self, NM(85), SITE(101564))); })) / 2.0) + 9.0)) && ({ Value t162330 = get(o_69554, NM(2707), SITE(101565)); equal(t162330, ({ 0.0; undefined; })); }))) {
(void)({ const double t162334 = (((((d_69555 > 0.0) || ({ Value t162331 = get(o_69554, NM(296), SITE(101566)); less(t162331, add(v_69548, Value(4.0)), 1); })) && ({ Value t162332 = get(o_69554, NM(440), SITE(101567)); less(t162332, add(v_69548, Value(3.0)), 1); })) && ({ Value t162333 = get(o_69554, NM(2537), SITE(101568)); less(t162333, Value((num(v_69548) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_69554, NM(2), Value(t162334), SITE(101569)); t162334; });
}
}
}
}
return undefined;
}
// keep 56943
Value w10877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_69627 = c[0]; Value k_69628 = c[1]; Value f3_69629 = c[2]; Value most2_69630 = c[3]; 
Value v_69631 = ({ const Value t162461 = m3_69627; ({ const Value t162462[] = {k_69628}; invoke(t162461, NM(75), SITE(101677), t162462, uint32_t(1)); }); });
if (({ Value t162463 = v_69631; equal(t162463, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_69627, NM(111), SITE(101678)), most2_69630, 1)) {
(void)({ const Value t162464 = m3_69627; invoke(t162464, NM(478), SITE(101679), nullptr, uint32_t(0)); });
}
(void)({ const Value t162465 = m3_69627; ({ const Value t162466[] = {k_69628, (v_69631 = call(f3_69629, undefined, nullptr, uint32_t(0)))}; invoke(t162465, NM(76), SITE(101680), t162466, uint32_t(2)); }); });
}
}
return v_69631;
}
// pit3 57106
Value w10924(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value j_69738 = c.fn->held_()[0]; const Value out10_69739 = c.fn->held_()[1]; const Value area6_69748 = c.fn->held_()[2];  Value k_69820 = c[0]; Value X_69821 = c[1]; Value o_69822 = c[2]; Value B14_69823 = c[3]; Value t162852 = c[4]; if (t162852.undef()) t162852 = Value(object()); Value more8_69824 = t162852; 
const Value t162853 = listOf(f957(B14_69823)); Value len3_69825 = element(t162853, 0.0); Value wide4_69826 = element(t162853, 1.0); Value q2_69827 = ({ Obj* t162854 = object(15); t162854->put(NM(152), k_69820); t162854->put(NM(532), Value(({ double t162855 = (num(j_69738) * 16.0); (t162855 + Jmod(num(lengthOf(out10_69739, SITE(101906))), 16.0)); }))); t162854->put(NM(103), X_69821); t162854->put(NM(7), Value((-num(o_69822)))); t162854->put(NM(85), len3_69825); t162854->put(NM(4), wide4_69826); t162854->put(NM(365), B14_69823); t162854->put(NM(129), B14_69823); t162854->put(NM(280), Value((-1.0))); t162854->put(NM(1328), Value(0.5)); t162854->put(NM(516), Value((40.0 * num(({ const Value t162856 = self; ({ const Value t162857[] = {Value(212.0), j_69738, lengthOf(out10_69739, SITE(101907))}; invoke(t162856, NM(140), SITE(101908), t162857, uint32_t(3)); }); }))))); t162854->put(NM(460), Value(0.0)); t162854->put(NM(64), Value(0.0)); t162854->put(NM(472), Value(0.0)); copyInto(t162854, more8_69824); Value{t162854}; }); Value f3_69828 = (equal(k_69820, Value(0.0)) ? listed({Value(0.55), Value(0.54), Value(0.52)}) : (equal(k_69820, Value(1.0)) ? get(q2_69827, NM(472), SITE(101909)) : (equal(k_69820, Value(2.0)) ? Value((1.0 - (0.3 * num(get(q2_69827, NM(472), SITE(101910)))))) : ({ const Value t162861 = ({ Value t162860 = ({ const Value t162858 = self; ({ const Value t162859[] = {X_69821}; invoke(t162858, NM(1538), SITE(101911), t162859, uint32_t(1)); }); }); element(t162860, (num(k_69820) - 3.0)); }); ({ const Value t162862[] = {Value(function(w10925, "", 1, {q2_69827}, 2))}; invoke(t162861, NM(16), SITE(101912), t162862, uint32_t(1)); }); }))));
(void)({ Value t162865 = ({ const Value t162863 = f958(q2_69827, MISSING); ({ const Value t162864[] = {Value(function(w10926, "", 1, {X_69821, o_69822}, 2))}; invoke(t162863, NM(16), SITE(101913), t162864, uint32_t(1)); }); }); f10913(t162865, f3_69828, made(SHAPE(1694), {Value((less(k_69820, Value(3.0), 0) ? 1.0 : 3.0)), Value((equal(k_69820, Value(1.0)) ? 1.0 : 0.0)), q2_69827}), out10_69739); });
return undefined;
}
// function 57214
Value w10944(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const double S03_69742 = num(c.fn->held_()[0]); const Value on14_69768 = c.fn->held_()[1]; const double dry6_69936 = num(c.fn->held_()[2]); const Value free4_69750 = c.fn->held_()[3]; const Value N8_69743 = c.fn->held_()[4]; const Value near14_69751 = c.fn->held_()[5]; const Value far8_69752 = c.fn->held_()[6]; const Value pit3_69757 = c.fn->held_()[7];  Value h4_69937 = c[0]; 
double X_69938 = (S03_69742 + ({ Value t163075 = ({ const Value t163074[] = {Value(0.0)}; call(h4_69937, undefined, t163074, uint32_t(1)); }); (num(t163075) * G.CELL8_1903); })); double l_69939 = (6.0 + (20.0 * Jpow(num(({ const Value t163076[] = {Value(1.0)}; call(h4_69937, undefined, t163076, uint32_t(1)); })), 1.4))); double side8_69940 = (less(({ const Value t163077[] = {Value(2.0)}; call(h4_69937, undefined, t163077, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t163080 = f10930(Value(X_69938), Value((X_69938 + l_69939)), free4_69750, N8_69743); !truthy(t163080) ? t163080 : Value(!truthy(({ const Value t163078 = self; ({ const Value t163079[] = {Value(X_69938), Value((X_69938 + l_69939)), Value(side8_69940)}; invoke(t163078, NM(762), SITE(101945), t163079, uint32_t(3)); }); }))); }))) {
(void)({ double t163083 = (0.4 + (0.9 * num(({ const Value t163081[] = {Value(3.0)}; call(h4_69937, undefined, t163081, uint32_t(1)); })))); f10928(4.0, X_69938, l_69939, t163083, side8_69940, h4_69937, made(SHAPE(1491), {Value((0.75 + ((0.25 * num(({ const Value t163082[] = {Value(5.0)}; call(h4_69937, undefined, t163082, uint32_t(1)); }))) * dry6_69936)))}), near14_69751, far8_69752, pit3_69757); });
}
return undefined;
}
// work 57454
Value w11004(const Call& c) { Globals& G = *now_; (void)c;     Value t_70197 = c[0]; 
return made(SHAPE(1706), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t163493[] = {Value((num(t_70197) * 4.0))}; call(G.sin4_1932, undefined, t163493, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t163494[] = {Value(((num(t_70197) * 4.0) + 0.5))}; call(G.sin4_1932, undefined, t163494, uint32_t(1)); })))))}), Value(0.3)});
}
// selfie 57580
Value w11069(const Call& c) { Globals& G = *now_; (void)c;     Value t_70278 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.5), Value(0.24)}), G.E_1946, Value(((-0.12) + (0.08 * num(({ const Value t163633[] = {Value((num(t_70278) * 2.0))}; call(G.sin4_1932, undefined, t163633, uint32_t(1)); })))))});
}
// pray 57632
Value w11100(const Call& c) { Globals& G = *now_; (void)c;     Value t_70316 = c[0]; 
return made(SHAPE(1746), {Value(0.3), Value((0.9 * num(({ const Value t163700[] = {t_70316, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_1943, undefined, t163700, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// B_ 59976
Value w11140(const Call& c) { (void)c;     Value b_70461 = c[0]; Value h4_70462 = c[1]; Value hf_70463 = c[2]; Value n3_70464 = c[3]; Value bill_70465 = c[4]; Value leg3_70466 = c[5]; Value tail4_70467 = c[6]; Value span7_70468 = c[7]; Value chord_70469 = c[8]; Value hz_70470 = c[9]; Value cols3_70471 = c[10]; Value o_70472 = c[11]; 
return ({ Obj* t163944 = object(13); t163944->put(NM(129), b_70461); t163944->put(NM(140), h4_70462); t163944->put(NM(1051), hf_70463); t163944->put(NM(126), n3_70464); t163944->put(NM(1052), bill_70465); t163944->put(NM(407), leg3_70466); t163944->put(NM(394), tail4_70467); t163944->put(NM(604), span7_70468); t163944->put(NM(1060), chord_70469); t163944->put(NM(2706), hz_70470); t163944->put(NM(1047), cols3_70471); t163944->put(NM(655), Value((num(element(leg3_70466, 1.0)) * 1.1))); copyInto(t163944, o_70472); Value{t163944}; });
}
// inside13 61878
Value f11214(Value S44_70700, Value k_70703) { 
return lengthOf(({ const Value t164498 = get(S44_70700, NM(117), SITE(102600)); ({ const Value t164499[] = {Value(function(w11215, "", 1, {k_70703}, 2))}; invoke(t164498, NM(70), SITE(102601), t164499, uint32_t(1)); }); }), SITE(102602));
}
// part3 62402
Value f11238(double a2_70841, double b_70842, double y02_70843, double y12_70844, Value c2_70845, Value B14_70813, Value x_70835, double w_70829, Value P15_70815, double t_70830, Value n3_70837) { 
return ({ const Value t164981 = B14_70813; ({ const Value t164982[] = {listed({listed({add(x_70835, Value((w_70829 * a2_70841))), Value((y02_70843 + f11237(a2_70841, t_70830, n3_70837)))}), listed({add(x_70835, Value((w_70829 * b_70842))), Value((y02_70843 + f11237(b_70842, t_70830, n3_70837)))}), listed({add(x_70835, Value((w_70829 * b_70842))), Value((y12_70844 + f11237(b_70842, t_70830, n3_70837)))}), listed({add(x_70835, Value((w_70829 * a2_70841))), Value((y12_70844 + f11237(a2_70841, t_70830, n3_70837)))})}), ({ const Value t164983[] = {c2_70845}; call(P15_70815, undefined, t164983, uint32_t(1)); }), Value(false)}; invoke(t164981, NM(509), SITE(102880), t164982, uint32_t(3)); }); });
}
// wordSize 62752
Value w11264(const Call& c) { (void)c;     Value S44_71016 = c[0]; 
return Value(((({ Value t165517 = get(S44_71016, NM(129), SITE(103111)); (num(t165517) - num(get(S44_71016, NM(60), SITE(103112)))); }) < 8.0) ? 0.8 : 1.0));
}
// laneZ 62787
Value w11267(const Call& c) { Globals& G = *now_; (void)c;     Value d_71019 = c[0]; Value off3_71020 = c[1]; 
return Value((30.0 - num(({ const Value t165523[] = {d_71019, off3_71020}; call(G.lat_1751, undefined, t165523, uint32_t(2)); }))));
}
// function 69097
Value w11504(const Call& c) { (void)c;   const Value S44_71790 = c.fn->held_()[0]; const Value who3_71791 = c.fn->held_()[1]; const Value from4_71793 = c.fn->held_()[2]; const Value gap3_71794 = c.fn->held_()[3];  Value __71795 = c[0]; Value i_71796 = c[1]; 
Value a2_71797 = ({ const Value t169458 = S44_71790; ({ const Value t169459[] = {(truthy(({ const Value t169462 = global(NM(122), SITE(106186)); ({ const Value t169463[] = {who3_71791}; invoke(t169462, NM(773), SITE(106187), t169463, uint32_t(1)); }); })) ? ({ const Value t169460 = S44_71790; ({ const Value t169461[] = {who3_71791}; invoke(t169460, NM(1137), SITE(106185), t169461, uint32_t(1)); }); }) : who3_71791), from4_71793}; invoke(t169458, NM(1138), SITE(106188), t169459, uint32_t(2)); }); });
(void)({ const Value t169464 = a2_71797; const Value t169466 = get(t169464, NM(7), SITE(106189)); const double t169467 = (num(t169466) - ((num(get(a2_71797, NM(370), SITE(106190))) * num(i_71796)) * num(gap3_71794))); set(t169464, NM(7), Value(t169467), SITE(106191)); t169467; });
return a2_71797;
}
// r 70054
Value w11532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1093), SITE(106523)), NM(1391), SITE(106524));
}
// TAU 72922
Value w11826(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU29_2421);
}
// radio 72964
Value w11868(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_2470;
}
// function 74165
Value w11959(const Call& c) { (void)c;     Value r4_73911 = c[0]; Value i_73912 = c[1]; 
(void)({ const Value t173847 = i_73912; set(r4_73911, NM(1291), t173847, SITE(109107)); t173847; });
return undefined;
}
// rise 74480
Value w11980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74023 = c[0]; Value now5_74024 = c[1]; 
if (!truthy(get(q2_74023, NM(129), SITE(109473)))) {
return Value(0.0);
}
if (({ Value t174202 = get(q2_74023, NM(3183), SITE(109474)); equal(t174202, get(q2_74023, NM(628), SITE(109475))); })) {
return ({ const Value t174203[] = {Value(({ double t174205 = ({ Value t174204 = get(self, NM(507), SITE(109476)); (num(t174204) - num(get(q2_74023, NM(123), SITE(109477)))); }); (t174205 / num(get(get(q2_74023, NM(1072), SITE(109478)), NM(529), SITE(109479)))); }))}; call(G.clamp4_264, undefined, t174203, uint32_t(1)); });
}
Value to2_74025 = (({ Value t174211 = get(q2_74023, NM(3183), SITE(109485)); less(t174211, Value(G.FORMS3_2355), 1); }) ? ({ const Value t174206[] = {get(q2_74023, NM(584), SITE(109480))}; call(G.clamp4_264, undefined, t174206, uint32_t(1)); }) : ({ const Value t174207[] = {Value(({ double t174210 = ({ Value t174208 = get(q2_74023, NM(428), SITE(109481)); (num(t174208) - num(get(q2_74023, NM(628), SITE(109482)))); }); (t174210 / ({ Value t174209 = get(q2_74023, NM(3183), SITE(109483)); (num(t174209) - num(get(q2_74023, NM(628), SITE(109484)))); })); }))}; call(G.clamp4_264, undefined, t174207, uint32_t(1)); }));
return (truthy(now5_74024) ? to2_74025 : Value(Jmin(num(to2_74025), num(({ Value t174214 = get(q2_74023, NM(125), SITE(109486)); add(t174214, Value((num(({ const Value t174212[] = {Value(({ Value t174213 = get(self, NM(507), SITE(109487)); (num(t174213) - num(get(q2_74023, NM(3185), SITE(109488)))); })), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t174212, uint32_t(3)); })) * 0.12))); })))));
}
// washing 76107
Value w12073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74483 = c[0]; Value e_74484 = c[1]; Value c2_74485 = c[2]; Value P15_74486 = c[3]; Value t_74487 = c[4]; 
double f3_74488 = std::sin(num(({ double t175875 = (num(t_74487) * 9.0); add(Value(t175875), get(e_74484, NM(80), SITE(111068))); }))); double g_74489 = std::sin((num(t_74487) * 6.3));
(void)({ const Value t175876 = c2_74485; ({ const Value t175877[] = {Value(({ double t175878 = (0.5 * std::sin((num(t_74487) * 2.1))); (t175878 + ((num(t_74487) * num(get(e_74484, NM(412), SITE(111069)))) * 0.25)); }))}; invoke(t175876, NM(279), SITE(111070), t175877, uint32_t(1)); }); });
(void)({ const Value t175879 = self; ({ const Value t175880[] = {c2_74485, P15_74486, Value(double(i32((num(get(e_74484, NM(1206), SITE(111071))) * 5.0)) | i32(0.0))), Value(f3_74488), Value(g_74489)}; invoke(t175879, NM(3231), SITE(111072), t175880, uint32_t(5)); }); });
return undefined;
}
// xAt 76810
Value f12125(Value h4_74789, Value K2_74757, Value q2_74758, Value time_74764, Value z_74766) { Globals& G = *now_; 
return ({ const Value t177014 = K2_74757; ({ const Value t177015[] = {({ Value t177025 = ({ Value t177021 = ({ Value t177016 = get(q2_74758, NM(481), SITE(111938)); add(t177016, Value(((num(get(q2_74758, NM(1966), SITE(111939))) * num(h4_74789)) * 0.55))); }); add(t177021, Value(({ double t177020 = (22.0 * num(({ const Value t177017[] = {Value(7.0), Value(1.0), Value(({ double t177018 = (num(h4_74789) / 120.0); (t177018 + (num(time_74764) * 0.16)); }))}; call(G.noise_269, undefined, t177017, uint32_t(3)); }))); (t177020 * num(({ const Value t177019[] = {h4_74789, Value(0.0), Value(80.0)}; call(G.ease_267, undefined, t177019, uint32_t(3)); }))); }))); }); add(t177025, Value(({ double t177024 = (6.0 * std::sin(({ double t177022 = (num(h4_74789) / 38.0); (t177022 - (num(time_74764) * 1.3)); }))); (t177024 * num(({ const Value t177023[] = {h4_74789, Value(0.0), Value(40.0)}; call(G.ease_267, undefined, t177023, uint32_t(3)); }))); }))); }), z_74766}; invoke(t177014, NM(523), SITE(111940), t177015, uint32_t(2)); }); });
}
// W 76965
Value w12140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(111999)), NM(668), SITE(112000));
}
// begin 76969
Value w12141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_74857 = c[0]; Value L5_74858 = c[1]; Value time_74859 = c[2]; Value s2_74860 = c[3]; 
Value dt_74861 = (equal(get(self, NM(507), SITE(112002)), null) ? Value(0.0) : ({ const Value t177123[] = {Value((num(time_74859) - num(get(self, NM(507), SITE(112001))))), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t177123, uint32_t(3)); }));
if ((less(dt_74861, Value(0.0), 1) && less(dt_74861, Value(0.2), 0))) {
{
(void)({ const Value t177127 = ({ Value t177126 = ({ const Value t177124 = get(self, NM(1173), SITE(112003)); !t177124.none() ? t177124 : Value((1.0 / 60.0)); }); add(t177126, Value(((num(dt_74861) - num(({ const Value t177125 = get(self, NM(1173), SITE(112004)); !t177125.none() ? t177125 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(1173), t177127, SITE(112005)); t177127; });
(void)({ const Value t177130 = ({ const Value t177128[] = {({ Value t177129 = get(self, NM(819), SITE(112006)); add(t177129, Value(((less(get(self, NM(1173), SITE(112007)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_74861)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_264, undefined, t177128, uint32_t(3)); }); set(self, NM(819), t177130, SITE(112008)); t177130; });
}
}
(void)({ const Value t177131 = dt_74861; set(self, NM(2649), t177131, SITE(112009)); t177131; });
(void)({ const Value t177132 = time_74859; set(self, NM(507), t177132, SITE(112010)); t177132; });
(void)({ const Value t177133 = s2_74860; set(self, NM(103), t177133, SITE(112011)); t177133; });
(void)({ const Value t177134 = here3_74857; set(self, NM(504), t177134, SITE(112012)); t177134; });
(void)({ const Value t177135 = L5_74858; set(self, NM(207), t177135, SITE(112013)); t177135; });
(void)({ const Value t177136 = self; const Value t177138 = get(t177136, NM(1308), SITE(112014)); const Value t177139 = add(t177138, Value((num(get(here3_74857, NM(505), SITE(112015))) * num(dt_74861)))); set(t177136, NM(1308), t177139, SITE(112016)); t177139; });
(void)({ const Value t177140 = self; const Value t177142 = get(t177140, NM(1800), SITE(112017)); const Value t177143 = add(t177142, Value((num(dt_74861) * (less(get(here3_74857, NM(1111), SITE(112020)), Value(0.5), 1) ? (1.3 + ({ double t177144 = (1.1 * num(get(here3_74857, NM(1111), SITE(112018)))); (t177144 * num(get(here3_74857, NM(1286), SITE(112019)))); })) : 8.5)))); set(t177140, NM(1800), t177143, SITE(112021)); t177143; });
Value day17_74862 = get(L5_74858, NM(502), SITE(112022)); double r4_74863 = ({ Value t177145 = get(here3_74857, NM(542), SITE(112023)); (num(t177145) * (1.0 - num(get(here3_74857, NM(1111), SITE(112024))))); }); double sn_74864 = ({ Value t177146 = get(here3_74857, NM(542), SITE(112025)); (num(t177146) * num(get(here3_74857, NM(1111), SITE(112026)))); });
Value heavy2_74865 = ({ const Value t177147[] = {here3_74857}; call(G.heavyOf_2419, undefined, t177147, uint32_t(1)); }); Value sand3_74866 = get(here3_74857, NM(564), SITE(112027)); Value fog_74867 = ({ const Value t177148[] = {get(here3_74857, NM(1255), SITE(112028)), Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t177148, uint32_t(3)); });
(void)({ const Value t177149 = heavy2_74865; set(self, NM(850), t177149, SITE(112029)); t177149; });
(void)({ const Value t177150 = fog_74867; set(self, NM(1067), t177150, SITE(112030)); t177150; });
(void)({ day17_74862; undefined; });
(void)({ r4_74863; undefined; });
(void)({ sand3_74866; undefined; });
(void)({ const Value t177151 = get(here3_74857, NM(915), SITE(112031)); set(self, NM(3242), t177151, SITE(112032)); t177151; });
(void)({ const double t177155 = ({ double t177154 = Jpow(num(({ const Value t177152[] = {Value((({ double t177153 = std::fabs(num(get(here3_74857, NM(505), SITE(112033)))); Jmax(t177153, (0.5 * num(get(here3_74857, NM(541), SITE(112034))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_264, undefined, t177152, uint32_t(3)); })), 1.3); (t177154 * (less(get(here3_74857, NM(505), SITE(112035)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2056), Value(t177155), SITE(112036)); t177155; });
(void)({ const double t177156 = sn_74864; set(self, NM(3243), Value(t177156), SITE(112037)); t177156; });
(void)({ const Value t177158 = ({ const Value t177157 = get(here3_74857, NM(1274), SITE(112038)); truthy(t177157) ? t177157 : Value(0.0); }); set(self, NM(1274), t177158, SITE(112039)); t177158; });
{
Value q2_74868 = get(get(get(get(self, NM(4), SITE(112040)), NM(668), SITE(112041)), NM(611), SITE(112042)), NM(493), SITE(112043));
(void)({ const double t177160 = (1.0 + (num(({ const Value t177159[] = {q2_74868, Value(2.0), Value(22.0)}; call(G.ease_267, undefined, t177159, uint32_t(3)); })) * 0.9)); set(self, NM(1543), Value(t177160), SITE(112044)); t177160; });
(void)({ const double t177162 = (1.1 * num(({ const Value t177161[] = {q2_74868, Value(2.0), Value(24.0)}; call(G.ease_267, undefined, t177161, uint32_t(3)); }))); set(self, NM(627), Value(t177162), SITE(112045)); t177162; });
}
{
double a2_74869 = ({ const double t177164 = (-std::cos(num(({ const Value t177163 = get(get(self, NM(1013), SITE(112046)), NM(123), SITE(112047)); !t177163.none() ? t177163 : Value(0.0); })))); set(self, NM(1009), Value(t177164), SITE(112048)); t177164; }); Value b_74870 = ({ const Value t177165 = get(self, NM(2954), SITE(112049)); !t177165.none() ? t177165 : Value(0.0); });
(void)({ const Value t177168 = add(b_74870, Value(({ double t177167 = ((Jsign(({ const double t177166 = a2_74869; truthy(t177166) ? t177166 : 1.0; })) * Jmax(std::fabs(a2_74869), 0.45)) - num(b_74870)); (t177167 * (truthy(dt_74861) ? (1.0 - std::exp(((-num(dt_74861)) / 2.0))) : 1.0)); }))); set(self, NM(2954), t177168, SITE(112050)); t177168; });
}
(void)({ const Value t177169 = get(self, NM(110), SITE(112051)); ({ const Value t177170[] = {dt_74861, here3_74857}; invoke(t177169, NM(1315), SITE(112052), t177170, uint32_t(2)); }); });
(void)({ const bool t177171 = true; set(self, NM(1398), Value(t177171), SITE(112053)); t177171; });
return undefined;
}
// soilWet 80262
Value w12436(const Call& c) { (void)c;     Value w_76713 = c[0]; 
return Value(equal(get(get(w_76713, NM(104), SITE(114646)), NM(80), SITE(114647)), TX(527)));
}
// hex5 80638
Value w12438(const Call& c) { (void)c;     Value s2_76722 = c[0]; 
return ({ const Value t180800 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t180801[] = {Value(function(w12439, "", 1, {s2_76722}, 2))}; invoke(t180800, NM(16), SITE(114654), t180801, uint32_t(1)); }); });
}
// river3 87147
Value w12566(const Call& c) { (void)c;     Value K2_77405 = c[0]; 
return ({ const Value t182216 = get(({ Value t182214 = get(K2_77405, NM(619), SITE(115467)); element(t182214, get(K2_77405, NM(620), SITE(115468))); }), NM(676), SITE(115469)); truthy(t182216) ? t182216 : get(({ Value t182215 = get(K2_77405, NM(619), SITE(115470)); element(t182215, get(K2_77405, NM(622), SITE(115471))); }), NM(676), SITE(115472)); });
}
// function 87758
Value w12615(const Call& c) { (void)c;   const Value a2_77831 = c.fn->held_()[0]; const double flat12_77834 = num(c.fn->held_()[1]);  Value q2_77844 = c[0]; 
return Value((({ Value t183407 = element(q2_77844, 0.0); less(t183407, add(a2_77831, Value((flat12_77834 * 0.4))), 1); }) && less(element(q2_77844, 1.0), Value((-15.0)), 1)));
}
// behind2 88347
Value w12680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78187 = c[0]; 
for (Walk t184363(get(K2_78187, NM(450), SITE(116783))); t184363.next();) { Value i_78188 = t184363.now();
if (equal(get(i_78188, NM(83), SITE(116784)), TX(587))) {
{
if (equal(get(i_78188, NM(603), SITE(116785)), TX(12339))) {
(void)({ const Value t184364[] = {K2_78187, i_78188, Value(7.0), Value(100.0)}; call(G.lift_2753, undefined, t184364, uint32_t(4)); });
}
}
}
}
return undefined;
}
// on14 88561
bool f12722(double i_78388, Value N8_78317, Value d_78371, Box* e_78384) { 
return (less(Value(i_78388), N8_78317, 0) && ({ Value t184710 = element(d_78371, i_78388); less(t184710, Value((0.03 + (0.05 * num(e_78384->v)))), 1); }));
}
// warm6 89055
Value w12768(const Call& c) { (void)c;     Value K2_78506 = c[0]; 
return Value(less(get(get(K2_78506, NM(504), SITE(117136)), NM(608), SITE(117137)), Value(11.0), 1));
}
// netboats 89085
Value w12777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78545 = c[0]; Value q2_78546 = c[1]; Value T6_78547 = c[2]; 
Value P15_78548 = f419(K2_78545, T6_78547, undefined);
{ double e_78550 = 0.0;
for (; (e_78550 < 2.0); (e_78550 = (e_78550 + 1.0))) {
{
double a2_78551 = ((-5.0) + (e_78550 * 5.4)); Value c2_78552 = ({ Value t184934 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t184934, Jmod(double(i32(num(({ double t184933 = e_78550; add(Value(t184933), get(q2_78546, NM(532), SITE(117167))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t184935 = P15_78548; ({ const Value t184936[] = {listed({listed({Value((a2_78551 - 2.2)), Value(0.95)}), listed({Value((a2_78551 - 1.6)), Value(0.0)}), listed({Value((a2_78551 + 1.5)), Value(0.0)}), listed({Value((a2_78551 + 2.4)), Value(1.1)}), listed({Value((a2_78551 + 0.4)), Value(0.78)})}), c2_78552}; invoke(t184935, NM(487), SITE(117168), t184936, uint32_t(2)); }); });
(void)({ const Value t184937 = P15_78548; ({ const Value t184938[] = {listed({listed({listed({Value((a2_78551 - 2.1)), Value(0.82)}), listed({Value((a2_78551 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t184937, NM(210), SITE(117169), t184938, uint32_t(3)); }); });
}
} }
(void)({ const Value t184939 = P15_78548; ({ const Value t184940[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t184939, NM(210), SITE(117170), t184940, uint32_t(3)); }); });
Value l_78549 = Value(array());
{ double e_78553 = 0.0;
for (; (e_78553 <= 12.0); (e_78553 = (e_78553 + 1.0))) {
(void)({ const Value t184942 = l_78549; ({ const Value t184943[] = {listed({listed({Value((4.0 + (e_78553 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_78553 * 0.4))), Value((0.55 + (0.2 * std::sin(e_78553))))})})}; invoke(t184942, NM(2), SITE(117171), t184943, uint32_t(1)); }); });
} }
(void)({ const Value t184944 = P15_78548; ({ const Value t184945[] = {l_78549, ({ const Value t184946 = K2_78545; ({ const Value t184947[] = {({ const Value t184948 = get(K2_78545, NM(207), SITE(117172)); ({ const Value t184949[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t184948, NM(193), SITE(117173), t184949, uint32_t(1)); }); }), Value(0.8)}; invoke(t184946, NM(479), SITE(117174), t184947, uint32_t(2)); }); }), Value(0.8)}; invoke(t184944, NM(210), SITE(117175), t184945, uint32_t(3)); }); });
if (truthy(({ const Value t184950[] = {K2_78545}; call(G.out4_2813, undefined, t184950, uint32_t(1)); }))) {
{
(void)({ const Value t184951[] = {K2_78545, q2_78546, Value(7.0), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(2.0), TX(843)})}; call(G.one6_2816, undefined, t184951, uint32_t(4)); });
(void)({ const Value t184952 = K2_78545; ({ const Value t184953[] = {add(get(q2_78546, NM(103), SITE(117176)), Value(8.4)), get(q2_78546, NM(522), SITE(117177)), ({ const Value t184954[] = {K2_78545, get(q2_78546, NM(532), SITE(117178)), made(SHAPE(273), {Value((-1.0))})}; call(G.kids_1040, undefined, t184954, uint32_t(3)); })}; invoke(t184952, NM(579), SITE(117179), t184953, uint32_t(3)); }); });
}
}
return undefined;
}
// skirack 89523
Value w12819(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78795 = c[0]; Value q2_78796 = c[1]; Value T6_78797 = c[2]; 
if (!truthy(({ const Value t185537[] = {K2_78795}; call(G.snowy3_2815, undefined, t185537, uint32_t(1)); }))) {
return undefined;
}
Value P15_78798 = f419(K2_78795, T6_78797, undefined);
(void)({ const Value t185538 = P15_78798; ({ const Value t185539[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t185538, NM(210), SITE(117528), t185539, uint32_t(3)); }); });
{ double e_78799 = 0.0;
for (; (e_78799 < 11.0); (e_78799 = (e_78799 + 1.0))) {
(void)({ const Value t185541 = P15_78798; ({ const Value t185542[] = {listed({listed({listed({Value(((-2.7) + (e_78799 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_78799 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_78799 * 0.5))), Value(1.85)})})}), ({ Value t185543 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t185543, double(i32(e_78799) & i32(3.0))); }), Value(1.6)}; invoke(t185541, NM(210), SITE(117529), t185542, uint32_t(3)); }); });
} }
if (truthy(({ const Value t185544[] = {K2_78795}; call(G.out4_2813, undefined, t185544, uint32_t(1)); }))) {
(void)({ const Value t185545[] = {K2_78795, q2_78796, Value(4.0), made(SHAPE(1590), {Value((-1.0)), TX(1082), Value(3.0), TX(11737)})}; call(G.one6_2816, undefined, t185545, uint32_t(4)); });
}
return undefined;
}
// P24 89968
Value w12855(const Call& c) { (void)c;     Value t_78900 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_78900 : ({ const Value t185780[] = {t_78900}; construct(global(NM(274), SITE(117662)), t185780, uint32_t(1)); }));
}
// Y 89973
double f12861(Value b_78915, Value y_78907, Value m3_78908) { 
return (num(y_78907) - (num(b_78915) * num(m3_78908)));
}
Value w12861(const Call& c) { (void)c; const Value y_78907 = c.fn->held_()[0]; const Value m3_78908 = c.fn->held_()[1]; return Value(f12861(c[0], y_78907, m3_78908)); }
// saguaro 90080
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79002 = c[0]; 
Value m3_79003 = listed({({ const Value t185947[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk2_2858, undefined, t185947, uint32_t(4)); })}); double n3_79004 = (1.0 + double(i32((num(({ const Value t185948[] = {s2_79002, Value(1.0)}; call(G.hash_268, undefined, t185948, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_79005 = 0.0;
for (; (i_79005 < n3_79004); (i_79005 = (i_79005 + 1.0))) {
{
double d_79006 = (truthy(double(i32(i_79005) & i32(1.0))) ? 1.0 : (-1.0)); double y_79007 = (0.3 + (0.26 * num(({ const Value t185950[] = {s2_79002, Value(i_79005), Value(2.0)}; call(G.hash_268, undefined, t185950, uint32_t(3)); })))); double r4_79008 = (0.1 + (0.05 * num(({ const Value t185951[] = {s2_79002, Value(i_79005), Value(3.0)}; call(G.hash_268, undefined, t185951, uint32_t(3)); })))); double top3_79009 = Jmin(0.94, ((y_79007 + 0.22) + (0.3 * num(({ const Value t185952[] = {s2_79002, Value(i_79005), Value(4.0)}; call(G.hash_268, undefined, t185952, uint32_t(3)); }))))); double w_79010 = 0.031;
(void)({ const Value t185953 = m3_79003; ({ const Value t185954[] = {listed({listed({Value(0.0), Value((y_79007 - w_79010))}), listed({Value(((d_79006 * r4_79008) * 0.7)), Value((y_79007 - w_79010))}), listed({Value((d_79006 * (r4_79008 + w_79010))), Value((y_79007 + 0.06))}), listed({Value((d_79006 * (r4_79008 + w_79010))), Value((top3_79009 - w_79010))}), listed({Value((d_79006 * (r4_79008 + (w_79010 * 0.6)))), Value(top3_79009)}), listed({Value((d_79006 * (r4_79008 - (w_79010 * 0.6)))), Value(top3_79009)}), listed({Value((d_79006 * (r4_79008 - w_79010))), Value((top3_79009 - w_79010))}), listed({Value((d_79006 * (r4_79008 - w_79010))), Value((y_79007 + 0.07))}), listed({Value(((d_79006 * r4_79008) * 0.5)), Value((y_79007 + w_79010))}), listed({Value(0.0), Value((y_79007 + w_79010))})})}; invoke(t185953, NM(2), SITE(117770), t185954, uint32_t(1)); }); });
}
} }
return ({ const Value t185955[] = {m3_79003}; call(G.many_2855, undefined, t185955, uint32_t(1)); });
}
// at8 91205
Value w12955(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79488 = c[0]; Value q2_79489 = c[1]; Value T6_79490 = c[2]; 
return ({ const Value t187494[] = {K2_79488, get(T6_79490, NM(7), SITE(118661)), get(T6_79490, NM(8), SITE(118662)), get(T6_79490, NM(302), SITE(118663)), get(T6_79490, NM(190), SITE(118664)), Value((less(({ const Value t187495 = T6_79490; ({ const Value t187496[] = {Value(41.0)}; invoke(t187495, NM(61), SITE(118665), t187496, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2849, undefined, t187494, uint32_t(6)); });
}
// d 91224
Value f12961(Value q2_79526, Value K2_79513, Value L5_79519) { 
return ({ const Value t187576 = K2_79513; ({ const Value t187577[] = {({ const Value t187578 = K2_79513; ({ const Value t187579[] = {({ const Value t187580 = L5_79519; ({ const Value t187581[] = {({ const Value t187582 = K2_79513; ({ const Value t187583[] = {q2_79526}; invoke(t187582, NM(1602), SITE(118732), t187583, uint32_t(1)); }); })}; invoke(t187580, NM(193), SITE(118733), t187581, uint32_t(1)); }); }), get(L5_79519, NM(104), SITE(118734)), Value((0.2 * num(get(L5_79519, NM(65), SITE(118735)))))}; invoke(t187578, NM(480), SITE(118736), t187579, uint32_t(3)); }); })}; invoke(t187576, NM(479), SITE(118737), t187577, uint32_t(1)); }); });
}
// cells2 92489
Value w13086(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80105 = c[0]; Value type_80106 = c[1]; Value z_80107 = c[2]; Value G23_80108 = c[3]; Value key7_80109 = c[4]; Value f3_80110 = c[5]; 
double m3_80111 = ({ Value t188843 = get(K2_80105, NM(116), SITE(119519)); (num(t188843) / num(add(z_80107, get(K2_80105, NM(517), SITE(119520))))); }); Value sd_80112 = get(get(K2_80105, NM(515), SITE(119521)), NM(516), SITE(119522)); Value xl_80113 = ({ const Value t188844 = K2_80105; ({ const Value t188845[] = {get(K2_80105, NM(103), SITE(119523)), z_80107}; invoke(t188844, NM(523), SITE(119524), t188845, uint32_t(2)); }); }); double a2_80114 = (std::floor((({ Value t188846 = get(K2_80105, NM(103), SITE(119525)); (num(t188846) - ((num(xl_80113) - num(get(get(K2_80105, NM(488), SITE(119526)), NM(7), SITE(119527)))) / m3_80111)); }) / num(G23_80108))) - 1.0); double b_80115 = std::ceil((num(({ Value t188847 = get(K2_80105, NM(103), SITE(119528)); add(t188847, Value(((num(get(K2_80105, NM(526), SITE(119529))) - num(xl_80113)) / m3_80111))); })) / num(G23_80108))); Value ink2_80116 = ({ const Value t188848 = K2_80105; ({ const Value t188849[] = {get(K2_80105, NM(49), SITE(119530)), Value(0.75)}; invoke(t188848, NM(479), SITE(119531), t188849, uint32_t(2)); }); });
{ Box* i_80117 = box(Value(a2_80114));
for (bool t188850 = false;; t188850 = true) { if (t188850) { i_80117 = box(i_80117->v); (i_80117->v = Value((num(i_80117->v) + 1.0)));
 } if (!less(i_80117->v, Value(b_80115), 2)) break;
{
double X_80118 = (num(i_80117->v) * num(G23_80108)); Value t_80119 = ({ const Value t188851[] = {K2_80105, Value(X_80118), add(Value(X_80118), G23_80108)}; call(G.homeAt_996, undefined, t188851, uint32_t(3)); });
if (truthy(({ const bool t188857 = ((!truthy(t_80119) || !equal(({ const Value t188852[] = {K2_80105, t_80119}; call(G.typeOf_2946, undefined, t188852, uint32_t(2)); }), type_80106)) || !truthy(({ const Value t188853 = K2_80105; ({ const Value t188854[] = {Value((X_80118 + (num(G23_80108) / 2.0))), Value(((num(G23_80108) / 2.0) + 18.0))}; invoke(t188853, NM(530), SITE(119532), t188854, uint32_t(2)); }); }))); t188857 ? Value(t188857) : ({ const Value t188855 = get(K2_80105, NM(450), SITE(119533)); ({ const Value t188856[] = {Value(function(w13087, "", 1, {Value(X_80118), G23_80108}, 2))}; invoke(t188855, NM(73), SITE(119534), t188856, uint32_t(1)); }); }); }))) {
continue;
}
Value r4_80120 = Value(function(w13088, "r4", 1, {sd_80112, key7_80109, Value(reinterpret_cast<uint64_t>(i_80117), 0)}, 2)); Value x_80121 = ({ const Value t188858 = K2_80105; ({ const Value t188859[] = {Value(X_80118), z_80107}; invoke(t188858, NM(523), SITE(119535), t188859, uint32_t(2)); }); }); Value y_80122 = add(({ const Value t188860 = K2_80105; ({ const Value t188861[] = {({ const Value t188862 = get(K2_80105, NM(515), SITE(119536)); ({ const Value t188863[] = {Value((X_80118 + (num(G23_80108) / 2.0)))}; invoke(t188862, NM(42), SITE(119537), t188863, uint32_t(1)); }); }), z_80107}; invoke(t188860, NM(524), SITE(119538), t188861, uint32_t(2)); }); }), Value(2.0));
Value on14_80123 = ({ const Value t188864[] = {K2_80105, i_80117->v}; call(G.flick2_2853, undefined, t188864, uint32_t(2)); });
(void)({ const Value t188865 = K2_80105; ({ const Value t188866[] = {glue({type_80106, on14_80123, TX(115), i_80117->v}), x_80121, y_80122, Value(m3_80111), listed({Value((-4.0)), Value(26.0), add(G23_80108, Value(5.0)), Value(2.5)}), Value(function(w13089, "", 2, {f3_80110, r4_80120, Value(reinterpret_cast<uint64_t>(i_80117), 0), Value(X_80118), on14_80123}, 2)), Value(function(w13090, "", 1, {x_80121, y_80122, Value(m3_80111), ink2_80116, r4_80120}, 2))}; invoke(t188865, NM(400), SITE(119539), t188866, uint32_t(7)); }); });
}
} }
return undefined;
}
// night 92694
Value w13098(const Call& c) { (void)c;     Value e_80144 = c[0]; 
return Value(less(get(e_80144, NM(65), SITE(119569)), Value(0.75), 1));
}
// species 92770
Value w13110(const Call& c) { (void)c;     Value r4_80165 = c[0]; 
return (less(r4_80165, Value(0.74), 0) ? listed({TX(12809), Value(3.6), Value(9.5)}) : (less(r4_80165, Value(0.86), 0) ? listed({TX(12632), Value(1.0), Value(2.2)}) : (less(r4_80165, Value(0.94), 0) ? listed({TX(12633), Value(0.8), Value(1.7)}) : listed({TX(2569), Value(2.0), Value(4.0)}))));
}
// fireview 94590
Value w13238(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80838 = c[0]; Value i_80839 = c[1]; Value T6_80840 = c[2]; 
Value P15_80841 = ({ const Value t190578[] = {K2_80838, T6_80840, made(SHAPE(965), {({ const Value t190579 = K2_80838; ({ const Value t190580[] = {Value(0.75), get(T6_80840, NM(302), SITE(120562))}; invoke(t190579, NM(34), SITE(120563), t190580, uint32_t(2)); }); })})}; call(G.kit3_3002, undefined, t190578, uint32_t(3)); });
(void)({ const Value t190581 = P15_80841; ({ const Value t190582[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t190583 = K2_80838; ({ const Value t190584[] = {({ const Value t190585 = K2_80838; ({ const Value t190586[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K2_80838, NM(511), SITE(120564)))))}; invoke(t190585, NM(480), SITE(120565), t190586, uint32_t(3)); }); }), Value(0.8)}; invoke(t190583, NM(512), SITE(120566), t190584, uint32_t(2)); }); }), Value(false)}; invoke(t190581, NM(487), SITE(120567), t190582, uint32_t(3)); }); });
{ double e_80842 = 0.0;
for (; (e_80842 < 12.0); (e_80842 = (e_80842 + 1.0))) {
{
double a2_80843 = ((-52.0) + (e_80842 * 9.4)); double b_80844 = (6.0 - (std::fabs(a2_80843) * 0.26));
if ((std::fabs(a2_80843) > 11.0)) {
(void)({ const Value t190588 = P15_80841; ({ const Value t190589[] = {Value(a2_80843), Value((b_80844 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t190590[] = {get(i_80839, NM(516), SITE(120568)), Value(e_80842)}; call(G.hash_268, undefined, t190590, uint32_t(2)); }))))), TX(499), Value(e_80842)}; invoke(t190588, NM(500), SITE(120569), t190589, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t190591 = P15_80841; ({ const Value t190592[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t190591, NM(497), SITE(120570), t190592, uint32_t(5)); }); });
(void)({ const Value t190593 = P15_80841; ({ const Value t190594[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t190593, NM(488), SITE(120571), t190594, uint32_t(5)); }); });
(void)({ const Value t190595 = P15_80841; ({ const Value t190596[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t190595, NM(488), SITE(120572), t190596, uint32_t(5)); }); });
(void)({ const Value t190597 = P15_80841; ({ const Value t190598[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_80839, NM(516), SITE(120573)), made(SHAPE(514), {Value(1.0)})}; invoke(t190597, NM(495), SITE(120574), t190598, uint32_t(10)); }); });
(void)({ const Value t190599 = P15_80841; ({ const Value t190600[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t190601 = P15_80841; ({ const Value t190602[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t190601, NM(491), SITE(120575), t190602, uint32_t(1)); }); })}; invoke(t190599, NM(487), SITE(120576), t190600, uint32_t(2)); }); });
(void)({ const Value t190603 = P15_80841; ({ const Value t190604[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P15_80841, NM(190), SITE(120577)), Value(0.9)}; invoke(t190603, NM(210), SITE(120578), t190604, uint32_t(3)); }); });
return undefined;
}
// one7 95266
Value w13307(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81249 = c[0]; Value q2_81250 = c[1]; Value d_81251 = c[2]; Value o_81252 = c[3]; Value t191769 = c[4]; if (t191769.undef()) t191769 = Value(0.0); Value i_81253 = t191769; 
if (equal(get(o_81252, NM(361), SITE(121265)), TX(1324))) {
(void)({ const Value t191770[] = {K2_81249, add(get(q2_81250, NM(103), SITE(121266)), d_81251), get(q2_81250, NM(522), SITE(121267)), ({ const Value t191771 = get(o_81252, NM(370), SITE(121268)); truthy(t191771) ? t191771 : Value(1.0); }), add(get(q2_81250, NM(532), SITE(121269)), i_81253)}; call(G.chair_3022, undefined, t191770, uint32_t(5)); });
}
(void)({ const Value t191772 = K2_81249; ({ const Value t191773[] = {add(get(q2_81250, NM(103), SITE(121270)), d_81251), get(q2_81250, NM(522), SITE(121271)), ({ Obj* t191774 = object(2); copyInto(t191774, ({ const Value t191775 = K2_81249; ({ const Value t191776[] = {add(Value((num(get(q2_81250, NM(532), SITE(121272))) * 3.0)), i_81253)}; invoke(t191775, NM(578), SITE(121273), t191776, uint32_t(1)); }); })); copyInto(t191774, o_81252); Value{t191774}; })}; invoke(t191772, NM(579), SITE(121274), t191773, uint32_t(3)); }); });
return undefined;
}
// slottour 95511
Value w13341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81446 = c[0]; Value q2_81447 = c[1]; Value T6_81448 = c[2]; 
(void)({ const Value t192182[] = {K2_81446, q2_81447, Value(0.0), TX(1738), Value(5.6), TX(12602)}; call(G.lying2_3033, undefined, t192182, uint32_t(6)); });
if (!truthy(({ const Value t192183[] = {K2_81446}; call(G.out5_3025, undefined, t192183, uint32_t(1)); }))) {
return undefined;
}
{ double e_81449 = 0.0;
for (; (e_81449 < 6.0); (e_81449 = (e_81449 + 1.0))) {
(void)({ const Value t192185[] = {K2_81446, q2_81447, Value((4.0 + (e_81449 * 0.95))), made(SHAPE(1969), {Value((truthy(e_81449) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_81449) & i32(1.0))) ? 2.0 : 1.0)), ((e_81449 == 2.0) ? TX(1079) : ((e_81449 == 4.0) ? TX(510) : ({ 0.0; undefined; }))), Value(((e_81449 == 5.0) ? 0.7 : 1.0))}), Value(e_81449)}; call(G.one7_3028, undefined, t192185, uint32_t(5)); });
} }
return undefined;
}
// w 96733
Value f13475(double y_82225) { Globals& G = *now_; 
return ((y_82225 < 57.0) ? ({ const Value t194161[] = {Value(31.0), Value(17.0), Value(Jpow((y_82225 / 57.0), 0.8))}; call(G.mix3_265, undefined, t194161, uint32_t(3)); }) : ((y_82225 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t194162[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t194163[] = {Value(y_82225), Value(58.0), Value(150.0)}; call(G.ease_267, undefined, t194163, uint32_t(3)); })), 0.7))}; call(G.mix3_265, undefined, t194162, uint32_t(3)); })));
}
// tuft2 97963
Value w13564(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82742 = c[0]; 
Value L5_82743 = Value(array()); double n3_82744 = 15.0;
{ double i_82745 = 0.0;
for (; (i_82745 < n3_82744); (i_82745 = (i_82745 + 1.0))) {
{
double u_82746 = (((({ double t195172 = i_82745; (t195172 + (0.7 * (num(({ const Value t195171[] = {s2_82742, Value(i_82745)}; call(G.hash_268, undefined, t195171, uint32_t(2)); })) - 0.5))); }) / (n3_82744 - 1.0)) * 2.0) - 1.0); double r4_82747 = (0.55 + ((0.45 * num(({ const Value t195173[] = {s2_82742, Value(i_82745), Value(2.0)}; call(G.hash_268, undefined, t195173, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_82746))))); double x_82748 = (u_82746 * (0.34 + (0.3 * num(({ const Value t195174[] = {s2_82742, Value(i_82745), Value(3.0)}; call(G.hash_268, undefined, t195174, uint32_t(3)); }))))); double y_82749 = (r4_82747 * (1.0 - ((0.28 * u_82746) * u_82746))); double b_82750 = (u_82746 * 0.2); double w_82751 = 0.026;
(void)({ const Value t195175 = L5_82743; ({ const Value t195176[] = {listed({listed({Value((b_82750 - w_82751)), Value(0.0)}), listed({Value(((b_82750 + ((x_82748 - b_82750) * 0.22)) - (w_82751 * 0.8))), Value((y_82749 * 0.6))}), listed({Value((x_82748 - (Jsign(u_82746) * 0.01))), Value(y_82749)}), listed({Value(((b_82750 + ((x_82748 - b_82750) * 0.22)) + (w_82751 * 0.8))), Value((y_82749 * 0.58))}), listed({Value((b_82750 + w_82751)), Value(0.0)})})}; invoke(t195175, NM(2), SITE(123310), t195176, uint32_t(1)); }); });
}
} }
return ({ const Value t195177[] = {({ const Value t195178[] = {L5_82743}; call(G.many2_3078, undefined, t195178, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far4_3082, undefined, t195177, uint32_t(2)); });
}
// grow3 98003
Value f13571(double x_82784, double y_82785, double a2_82786, double r4_82787, double deep4_82788, Value W9_82781, Value L5_82780, Value s2_82778) { Globals& G = *now_; 
double X_82789 = (x_82784 + (std::sin(a2_82786) * r4_82787)); double Y_82790 = (y_82785 + (std::cos(a2_82786) * r4_82787));
(void)({ const Value t195218 = W9_82781; ({ const Value t195219[] = {({ const Value t195220[] = {Value(x_82784), Value(y_82785), Value(X_82789), Value(Y_82790), Value((0.012 + (0.009 * deep4_82788))), Value((0.009 + (0.007 * deep4_82788)))}; call(G.stick2_3079, undefined, t195220, uint32_t(6)); })}; invoke(t195218, NM(2), SITE(123318), t195219, uint32_t(1)); }); });
if (truthy(deep4_82788)) {
for (Walk t195221(listed({Value((-1.0)), Value(1.0)})); t195221.next();) { Value d_82791 = t195221.now();
(void)f13571(X_82789, Y_82790, ((a2_82786 * 0.8) + (num(d_82791) * (0.34 + (0.12 * num(f13570(lengthOf(W9_82781, SITE(123319)), s2_82778)))))), (r4_82787 * 0.74), (deep4_82788 - 1.0), W9_82781, L5_82780, s2_82778);
}
} else {
{ double e_82792 = 0.0;
for (; (e_82792 < 7.0); (e_82792 = (e_82792 + 1.0))) {
{
double q2_82793 = ((-1.6) + ((3.2 * e_82792) / 6.0));
(void)({ const Value t195223 = L5_82780; ({ const Value t195224[] = {listed({listed({Value((X_82789 - 0.012)), Value(Y_82790)}), listed({Value((X_82789 + (std::sin(q2_82793) * 0.1))), Value((Y_82790 + (std::cos(q2_82793) * 0.09)))}), listed({Value((X_82789 + 0.012)), Value(Y_82790)})})}; invoke(t195223, NM(2), SITE(123320), t195224, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// pinnacles 99572
Value w13789(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83804 = c[0]; Value i_83805 = c[1]; Value T6_83806 = c[2]; 
if (!truthy(({ const Value t197985[] = {K2_83804, i_83805, Value((-200.0)), Value(200.0)}; call(G.wide2_3142, undefined, t197985, uint32_t(4)); }))) {
return undefined;
}
Value P15_83807 = ({ const Value t197986[] = {K2_83804, i_83805, T6_83806}; call(G.at9_3141, undefined, t197986, uint32_t(3)); }); Value rock3_83808 = ({ const Value t197987 = T6_83806; ({ const Value t197988[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t197987, NM(484), SITE(125124), t197988, uint32_t(1)); }); }); Value veg_83809 = ({ const Value t197989 = T6_83806; ({ const Value t197990[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t197989, NM(484), SITE(125125), t197990, uint32_t(1)); }); });
{ double e_83810 = 0.0;
for (; (e_83810 < 5.0); (e_83810 = (e_83810 + 1.0))) {
{
double x_83811 = ({ double t197994 = ((e_83810 - 2.0) * 62.0); (t197994 + (20.0 * num(({ const Value t197992 = T6_83806; ({ const Value t197993[] = {Value(e_83810)}; invoke(t197992, NM(61), SITE(125126), t197993, uint32_t(1)); }); })))); }); double h4_83812 = (80.0 + (110.0 * num(({ const Value t197995 = T6_83806; ({ const Value t197996[] = {Value((e_83810 + 5.0))}; invoke(t197995, NM(61), SITE(125127), t197996, uint32_t(1)); }); })))); double w_83813 = (22.0 + (14.0 * num(({ const Value t197997 = T6_83806; ({ const Value t197998[] = {Value((e_83810 + 10.0))}; invoke(t197997, NM(61), SITE(125128), t197998, uint32_t(1)); }); }))));
(void)({ const Value t197999 = P15_83807; ({ const Value t198000[] = {listed({listed({Value((x_83811 - (w_83813 * 1.9))), Value((-8.0))}), listed({Value((x_83811 - w_83813)), Value((h4_83812 * 0.34))}), listed({Value((x_83811 - (w_83813 * 0.8))), Value((h4_83812 * 0.7))}), listed({Value((x_83811 - (w_83813 * 0.46))), Value((h4_83812 * 0.93))}), listed({Value((x_83811 + (w_83813 * 0.1))), Value(h4_83812)}), listed({Value((x_83811 + (w_83813 * 0.56))), Value((h4_83812 * 0.9))}), listed({Value((x_83811 + (w_83813 * 0.8))), Value((h4_83812 * 0.62))}), listed({Value((x_83811 + (w_83813 * 1.1))), Value((h4_83812 * 0.3))}), listed({Value((x_83811 + (w_83813 * 2.0))), Value((-8.0))})}), rock3_83808}; invoke(t197999, NM(487), SITE(125129), t198000, uint32_t(2)); }); });
(void)({ const Value t198001 = P15_83807; ({ const Value t198002[] = {listed({listed({Value((x_83811 + (w_83813 * 0.1))), Value(h4_83812)}), listed({Value((x_83811 + (w_83813 * 0.56))), Value((h4_83812 * 0.9))}), listed({Value((x_83811 + (w_83813 * 0.8))), Value((h4_83812 * 0.62))}), listed({Value((x_83811 + (w_83813 * 1.1))), Value((h4_83812 * 0.3))}), listed({Value((x_83811 + (w_83813 * 0.5))), Value((h4_83812 * 0.3))}), listed({Value((x_83811 + (w_83813 * 0.3))), Value((h4_83812 * 0.66))})}), ({ const Value t198003[] = {K2_83804}; call(G.SKIRT_3138, undefined, t198003, uint32_t(1)); }), Value(false)}; invoke(t198001, NM(487), SITE(125130), t198002, uint32_t(3)); }); });
(void)({ const Value t198004 = P15_83807; ({ const Value t198005[] = {({ const Value t198006 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t198007[] = {Value(function(w13790, "", 1, {Value(x_83811), Value(w_83813), Value(h4_83812)}, 2))}; invoke(t198006, NM(16), SITE(125131), t198007, uint32_t(1)); }); }), ({ const Value t198008[] = {K2_83804}; call(G.SKIRT_3138, undefined, t198008, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P15_83807, NM(302), SITE(125132))))))}; invoke(t198004, NM(210), SITE(125133), t198005, uint32_t(3)); }); });
(void)({ const Value t198009 = P15_83807; ({ const Value t198010[] = {listed({listed({Value((x_83811 - (w_83813 * 1.9))), Value((-8.0))}), listed({Value((x_83811 - (w_83813 * 1.1))), Value((h4_83812 * 0.3))}), listed({Value((x_83811 - (w_83813 * 0.3))), Value((h4_83812 * 0.2))}), listed({Value((x_83811 + (w_83813 * 0.4))), Value((h4_83812 * 0.32))}), listed({Value((x_83811 + (w_83813 * 1.1))), Value((h4_83812 * 0.26))}), listed({Value((x_83811 + (w_83813 * 2.0))), Value((-8.0))})}), veg_83809, Value(false)}; invoke(t198009, NM(487), SITE(125134), t198010, uint32_t(3)); }); });
(void)({ const Value t198011 = P15_83807; ({ const Value t198012[] = {listed({listed({Value((x_83811 - (w_83813 * 0.5))), Value((h4_83812 * 0.9))}), listed({Value((x_83811 - (w_83813 * 0.1))), Value((h4_83812 * 1.03))}), listed({Value((x_83811 + (w_83813 * 0.4))), Value((h4_83812 * 0.98))}), listed({Value((x_83811 + (w_83813 * 0.5))), Value((h4_83812 * 0.9))})}), veg_83809, Value(false)}; invoke(t198011, NM(487), SITE(125135), t198012, uint32_t(3)); }); });
}
} }
return undefined;
}
// airstrip 99635
Value w13797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83851 = c[0]; Value i_83852 = c[1]; Value T6_83853 = c[2]; 
if (!truthy(({ const Value t198135[] = {K2_83851, i_83852, Value((-30.0)), Value(30.0)}; call(G.wide2_3142, undefined, t198135, uint32_t(4)); }))) {
return undefined;
}
Value P15_83854 = ({ const Value t198136[] = {K2_83851, i_83852, T6_83853, Value((-4.0))}; call(G.at9_3141, undefined, t198136, uint32_t(4)); }); Value w_83855 = ({ const Value t198137 = T6_83853; ({ const Value t198138[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t198137, NM(484), SITE(125208), t198138, uint32_t(1)); }); }); Value r4_83856 = ({ const Value t198139 = T6_83853; ({ const Value t198140[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t198139, NM(484), SITE(125209), t198140, uint32_t(1)); }); });
(void)({ const Value t198141 = P15_83854; ({ const Value t198142[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T6_83853, NM(49), SITE(125210)), Value(1.4)}; invoke(t198141, NM(210), SITE(125211), t198142, uint32_t(3)); }); });
for (Walk t198143(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t198143.next();) { const Value t198144 = listOf(t198143.now()); Value a2_83858 = element(t198144, 0.0); Value b_83859 = element(t198144, 1.0);
(void)({ const Value t198145 = P15_83854; ({ const Value t198146[] = {a2_83858, b_83859, Value(0.3), ({ const Value t198147 = T6_83853; ({ const Value t198148[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t198147, NM(484), SITE(125212), t198148, uint32_t(1)); }); }), Value(true)}; invoke(t198145, NM(349), SITE(125213), t198146, uint32_t(5)); }); });
}
(void)({ const Value t198149 = P15_83854; ({ const Value t198150[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_83855}; invoke(t198149, NM(487), SITE(125214), t198150, uint32_t(2)); }); });
(void)({ const Value t198151 = P15_83854; ({ const Value t198152[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t198153 = T6_83853; ({ const Value t198154[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t198153, NM(484), SITE(125215), t198154, uint32_t(1)); }); })}; invoke(t198151, NM(487), SITE(125216), t198152, uint32_t(2)); }); });
(void)({ const Value t198155 = P15_83854; ({ const Value t198156[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r4_83856}; invoke(t198155, NM(487), SITE(125217), t198156, uint32_t(2)); }); });
(void)({ const Value t198157 = P15_83854; ({ const Value t198158[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T6_83853, NM(49), SITE(125218)), Value(1.4)}; invoke(t198157, NM(210), SITE(125219), t198158, uint32_t(3)); }); });
(void)({ const Value t198159 = P15_83854; ({ const Value t198160[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T6_83853, NM(49), SITE(125220)), Value(1.2)}; invoke(t198159, NM(210), SITE(125221), t198160, uint32_t(3)); }); });
double s2_83857 = ({ double t198162 = Jsign(({ const double t198161 = (-num(get(get(K2_83851, NM(504), SITE(125222)), NM(505), SITE(125223)))); truthy(t198161) ? t198161 : 1.0; })); (t198162 * Jmin(1.0, (num(get(get(K2_83851, NM(504), SITE(125224)), NM(541), SITE(125225))) / 7.0))); });
(void)({ const Value t198163 = P15_83854; ({ const Value t198164[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_83857))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_83857)))))}), listed({Value((14.0 + (2.8 * s2_83857))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_83857)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t198165 = T6_83853; ({ const Value t198166[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t198165, NM(484), SITE(125226), t198166, uint32_t(1)); }); })}; invoke(t198163, NM(487), SITE(125227), t198164, uint32_t(2)); }); });
(void)({ const Value t198167[] = {K2_83851, P15_83854, get(T6_83853, NM(484), SITE(125228)), get(i_83852, NM(516), SITE(125229)), made(SHAPE(2062), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_7711, undefined, t198167, uint32_t(5)); });
return undefined;
}
// pots 100586
Value w13885(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84180 = c[0]; 
const Value t199121 = S44_84180; needObject(t199121); Value P15_84181 = get(t199121, NM(892), SITE(125825)); Value mat5_84182 = get(t199121, NM(484), SITE(125826)); Value r4_84183 = get(t199121, NM(61), SITE(125827));
{ double e_84189 = 0.0;
for (; (e_84189 < 5.0); (e_84189 = (e_84189 + 1.0))) {
(void)({ double t199125 = ((-1.9) + (e_84189 * 0.84)); f13886(t199125, 0.0, 0.78, ({ Value t199124 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t199124, Jmod(num(({ double t199123 = e_84189; add(Value(t199123), get(S44_84180, NM(532), SITE(125828))); })), 3.0)); }), P15_84181, mat5_84182); });
} }
{ double e_84190 = 0.0;
for (; (e_84190 < 3.0); (e_84190 = (e_84190 + 1.0))) {
(void)({ double t199128 = ((-1.3) + (e_84190 * 0.92)); f13886(t199128, 0.7, 0.62, ({ Value t199127 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t199127, e_84190); }), P15_84181, mat5_84182); });
} }
(void)({ const Value t199129 = S44_84180; ({ const Value t199130[] = {Value(function(w13887, "", 0, {P15_84181, mat5_84182}, 2))}; invoke(t199129, NM(233), SITE(125829), t199130, uint32_t(1)); }); });
(void)({ const Value t199131[] = {S44_84180, Value(1.3)}; call(G.seller_3176, undefined, t199131, uint32_t(2)); });
(void)({ const Value t199132[] = {S44_84180, listed({Value((-2.7))})}; call(G.buyers_3177, undefined, t199132, uint32_t(2)); });
if (less(({ const Value t199133[] = {Value(4.0)}; call(r4_84183, undefined, t199133, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t199134[] = {S44_84180, Value(0.8), ({ const Value t199135 = S44_84180; ({ const Value t199136[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199135, NM(1137), SITE(125830), t199136, uint32_t(2)); }); })}; call(G.sunshade_7732, undefined, t199134, uint32_t(3)); });
}
return undefined;
}
// reed2 101196
Value w13964(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84567 = c[0]; 
Value m3_84568 = Value(array());
{ double i_84569 = 0.0;
for (; (i_84569 < 11.0); (i_84569 = (i_84569 + 1.0))) {
{
double a2_84570 = ({ double t199913 = ((-0.62) + ((1.24 * i_84569) / 10.0)); (t199913 + (0.12 * (num(({ const Value t199912[] = {s2_84567, Value(i_84569)}; call(G.hash_268, undefined, t199912, uint32_t(2)); })) - 0.5))); }); double L5_84571 = (0.62 + (0.3 * num(({ const Value t199914[] = {s2_84567, Value(i_84569), Value(2.0)}; call(G.hash_268, undefined, t199914, uint32_t(3)); })))); double x_84572 = (std::sin(a2_84570) * L5_84571); double y_84573 = (std::cos(a2_84570) * L5_84571);
(void)({ const Value t199915 = m3_84568; ({ const Value t199916[] = {listed({listed({Value(((a2_84570 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_84572 * 0.55) - 0.008)), Value((y_84573 * 0.62))}), listed({Value((x_84572 * 1.12)), Value(y_84573)}), listed({Value(((x_84572 * 0.55) + 0.014)), Value((y_84573 * 0.6))}), listed({Value(((a2_84570 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t199915, NM(2), SITE(126206), t199916, uint32_t(1)); }); });
if ((Jmod(i_84569, 3.0) == 1.0)) {
(void)({ const Value t199917 = m3_84568; ({ const Value t199918[] = {({ const Value t199919[] = {add(s2_84567, Value(i_84569)), Value((x_84572 * 0.8)), Value(Jmin(0.97, (y_84573 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_3211, undefined, t199919, uint32_t(7)); }), ({ const Value t199920[] = {Value((a2_84570 * 0.08)), Value(0.0), Value((x_84572 * 0.8)), Value((y_84573 + 0.06)), Value(0.005)}; call(G.stick3_3208, undefined, t199920, uint32_t(5)); })}; invoke(t199917, NM(2), SITE(126207), t199918, uint32_t(2)); }); });
}
}
} }
return ({ const Value t199921[] = {m3_84568}; call(G.many3_3207, undefined, t199921, uint32_t(1)); });
}
// waterfall 102033
Value w14013(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84742 = c[0]; Value i_84743 = c[1]; Value T6_84744 = c[2]; 
const Value t200250 = T6_84744; needObject(t200250); Value r4_84745 = get(t200250, NM(61), SITE(126403)); Value P15_84746 = ({ const Value t200251[] = {K2_84742, get(T6_84744, NM(481), SITE(126404)), add(get(T6_84744, NM(8), SITE(126405)), Value(1.0)), get(T6_84744, NM(302), SITE(126406)), get(T6_84744, NM(49), SITE(126407))}; call(G.pen5_3198, undefined, t200251, uint32_t(5)); }); const Value t200252 = K2_84742; needObject(t200252); Value c2_84747 = get(t200252, NM(186), SITE(126408)); Value css12_84748 = get(t200252, NM(479), SITE(126409)); Value L5_84749 = get(t200252, NM(207), SITE(126410)); Value time_84750 = get(t200252, NM(507), SITE(126411)); double H7_84751 = (26.0 + (14.0 * num(({ const Value t200253[] = {Value(1.0)}; call(r4_84745, undefined, t200253, uint32_t(1)); })))); double W9_84752 = (118.0 + (46.0 * num(({ const Value t200254[] = {Value(4.0)}; call(r4_84745, undefined, t200254, uint32_t(1)); })))); double full_84753 = (0.6 + (0.4 * num(get(get(K2_84742, NM(504), SITE(126412)), NM(729), SITE(126413))))); double n3_84755 = (truthy(G.FINE2_3209) ? 44.0 : 24.0); Value wood5_84756 = ({ const Value t200255 = T6_84744; ({ const Value t200256[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t200255, NM(484), SITE(126414), t200256, uint32_t(1)); }); }); Value wood22_84757 = ({ const Value t200257 = T6_84744; ({ const Value t200258[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t200257, NM(484), SITE(126415), t200258, uint32_t(1)); }); }); Value deep4_84758 = ({ const Value t200259 = T6_84744; ({ const Value t200260[] = {listed({Value(58.0), Value(72.0), Value(46.0)})}; invoke(t200259, NM(484), SITE(126416), t200260, uint32_t(1)); }); }); Value face7_84759 = ({ const Value t200261 = T6_84744; ({ const Value t200262[] = {listed({Value(118.0), Value(110.0), Value(96.0)})}; invoke(t200261, NM(484), SITE(126417), t200262, uint32_t(1)); }); }); Value white2_84760 = ({ const Value t200263[] = {({ const Value t200264 = K2_84742; ({ const Value t200265[] = {get(L5_84749, NM(506), SITE(126418)), G.WHITE14_3188, Value((0.3 + (0.5 * num(get(L5_84749, NM(502), SITE(126419))))))}; invoke(t200264, NM(480), SITE(126420), t200265, uint32_t(3)); }); }), Value(0.94)}; call(css12_84748, undefined, t200263, uint32_t(2)); });
double side8_84761 = (less(({ const Value t200266[] = {Value(5.0)}; call(r4_84745, undefined, t200266, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value hill2_84763 = Value(array());
{ double e_84775 = 0.0;
for (; (e_84775 <= n3_84755); (e_84775 = (e_84775 + 1.0))) {
{
double u_84776 = (((e_84775 / n3_84755) * 2.0) - 1.0); Value k_84777 = ({ const Value t200268[] = {Value((1.0 - std::fabs(u_84776))), Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t200268, uint32_t(3)); });
(void)({ const Value t200269 = hill2_84763; ({ const Value t200270[] = {listed({Value(((u_84776 * W9_84752) + ((num(({ const Value t200271[] = {Value((100.0 + e_84775))}; call(r4_84745, undefined, t200271, uint32_t(1)); })) - 0.5) * 1.6))), Value(({ double t200275 = ({ double t200272 = f14014((u_84776 * W9_84752), K2_84742, i_84743); (t200272 + f14015(u_84776, H7_84751, side8_84761, i_84743)); }); (t200275 + (num(k_84777) * (2.4 + ({ double t200274 = (truthy(double(i32(e_84775) & i32(1.0))) ? 2.6 : 0.4); (t200274 * num(({ const Value t200273[] = {Value((140.0 + e_84775))}; call(r4_84745, undefined, t200273, uint32_t(1)); }))); })))); }))})}; invoke(t200269, NM(2), SITE(126421), t200270, uint32_t(1)); }); });
}
} }
{ double e_84778 = n3_84755;
for (; (e_84778 >= 0.0); (void)(e_84778 = (e_84778 - 3.0))) {
{
double a2_84779 = ((((e_84778 / n3_84755) * 2.0) - 1.0) * W9_84752);
(void)({ const Value t200277 = hill2_84763; ({ const Value t200278[] = {listed({Value(a2_84779), Value((f14014(a2_84779, K2_84742, i_84743) - 1.0))})}; invoke(t200277, NM(2), SITE(126422), t200278, uint32_t(1)); }); });
}
} }
(void)({ const double t200279 = 0.8; set(get(K2_84742, NM(186), SITE(126423)), NM(290), Value(t200279), SITE(126424)); t200279; });
(void)({ const Value t200280 = P15_84746; ({ const Value t200281[] = {hill2_84763, wood5_84756}; invoke(t200280, NM(487), SITE(126425), t200281, uint32_t(2)); }); });
{ double e_84780 = 0.0;
for (; (e_84780 < 18.0); (e_84780 = (e_84780 + 1.0))) {
{
double u_84781 = (((num(({ double t200284 = e_84780; add(Value(t200284), ({ const Value t200283[] = {Value((200.0 + e_84780))}; call(r4_84745, undefined, t200283, uint32_t(1)); })); })) / 18.0) * 1.3) - 0.65); double a2_84782 = (u_84781 * W9_84752);
if ((std::fabs(a2_84782) < 15.0)) {
continue;
}
(void)({ const Value t200285 = P15_84746; ({ const Value t200286[] = {({ const Value t200287[] = {({ Value t200288 = get(i_84743, NM(516), SITE(126426)); add(t200288, Value(e_84780)); }), Value(a2_84782), Value((({ double t200291 = f14014(a2_84782, K2_84742, i_84743); (t200291 + ({ double t200290 = f14015(u_84781, H7_84751, side8_84761, i_84743); (t200290 * (0.12 + (0.74 * num(({ const Value t200289[] = {Value((220.0 + e_84780))}; call(r4_84745, undefined, t200289, uint32_t(1)); }))))); })); }) + 1.0)), Value((4.0 + (4.0 * num(({ const Value t200292[] = {Value((240.0 + e_84780))}; call(r4_84745, undefined, t200292, uint32_t(1)); }))))), Value((2.0 + (1.6 * num(({ const Value t200293[] = {Value((260.0 + e_84780))}; call(r4_84745, undefined, t200293, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_3211, undefined, t200287, uint32_t(7)); }), (truthy(Jmod(e_84780, 3.0)) ? wood22_84757 : deep4_84758), Value(false)}; invoke(t200285, NM(487), SITE(126427), t200286, uint32_t(3)); }); });
}
} }
double top3_84764 = f14015(0.0, H7_84751, side8_84761, i_84743); Value rock3_84766 = Value(array()); double R6_84767 = (8.0 + (5.0 * num(({ const Value t200294[] = {Value(6.0)}; call(r4_84745, undefined, t200294, uint32_t(1)); }))));
{ double e_84784 = 0.0;
for (; (e_84784 <= 7.0); (e_84784 = (e_84784 + 1.0))) {
{
double v_84785 = (e_84784 / 7.0);
(void)({ const Value t200296 = rock3_84766; ({ const Value t200297[] = {listed({Value((-((R6_84767 * (0.62 + (0.8 * v_84785))) + (2.4 * (num(({ const Value t200298[] = {Value((20.0 + e_84784))}; call(r4_84745, undefined, t200298, uint32_t(1)); })) - 0.5))))), Value(((top3_84764 * (1.0 - v_84785)) - 0.4))})}; invoke(t200296, NM(2), SITE(126428), t200297, uint32_t(1)); }); });
}
} }
{ double e_84786 = 7.0;
for (; (e_84786 >= 0.0); (e_84786 = (e_84786 - 1.0))) {
{
double v_84787 = (e_84786 / 7.0);
(void)({ const Value t200300 = rock3_84766; ({ const Value t200301[] = {listed({Value(((R6_84767 * (0.56 + (0.9 * v_84787))) + (2.4 * (num(({ const Value t200302[] = {Value((30.0 + e_84786))}; call(r4_84745, undefined, t200302, uint32_t(1)); })) - 0.5)))), Value(((top3_84764 * (1.0 - v_84787)) - 0.4))})}; invoke(t200300, NM(2), SITE(126429), t200301, uint32_t(1)); }); });
}
} }
(void)({ const Value t200303 = P15_84746; ({ const Value t200304[] = {rock3_84766, face7_84759}; invoke(t200303, NM(487), SITE(126430), t200304, uint32_t(2)); }); });
Value l_84768 = Value(array());
{ double e_84788 = 0.0;
for (; (e_84788 < 10.0); (e_84788 = (e_84788 + 1.0))) {
{
double v_84789 = (0.1 + (0.085 * e_84788)); double d_84790 = (truthy(double(i32(e_84788) & i32(1.0))) ? 1.0 : (-1.0)); double a2_84791 = (d_84790 * (3.0 + ((R6_84767 - 3.0) * num(({ const Value t200306[] = {Value((40.0 + e_84788))}; call(r4_84745, undefined, t200306, uint32_t(1)); }))))); double b_84792 = (top3_84764 * (1.0 - v_84789));
(void)({ const Value t200307 = l_84768; ({ const Value t200308[] = {(truthy(Jmod(e_84788, 3.0)) ? listed({listed({Value(a2_84791), Value(b_84792)}), listed({Value((a2_84791 + (d_84790 * (3.0 + (3.0 * num(({ const Value t200309[] = {Value((50.0 + e_84788))}; call(r4_84745, undefined, t200309, uint32_t(1)); }))))))), Value((b_84792 - (0.7 * num(({ const Value t200310[] = {Value((60.0 + e_84788))}; call(r4_84745, undefined, t200310, uint32_t(1)); })))))})}) : listed({listed({Value(a2_84791), Value(b_84792)}), listed({Value((a2_84791 + (1.4 * (num(({ const Value t200311[] = {Value((50.0 + e_84788))}; call(r4_84745, undefined, t200311, uint32_t(1)); })) - 0.5)))), Value((b_84792 - (top3_84764 * 0.2)))})}))}; invoke(t200307, NM(2), SITE(126431), t200308, uint32_t(1)); }); });
}
} }
(void)({ const Value t200312 = P15_84746; ({ const Value t200313[] = {l_84768, ({ const Value t200314[] = {G.BLACK12_3190, Value(0.3)}; call(css12_84748, undefined, t200314, uint32_t(2)); }), Value(1.0)}; invoke(t200312, NM(210), SITE(126432), t200313, uint32_t(3)); }); });
Value L__84770 = Value(array()); Value R_2_84771 = Value(array());
for (Walk t200315(row({0.0, 0.12, 0.35, 0.38, 0.55, 0.69, 0.72, 0.88, 1.0})); t200315.next();) { Value v_84794 = t200315.now();
{
(void)({ const Value t200316 = L__84770; ({ const Value t200317[] = {listed({Value(({ double t200318 = f14016(v_84794, i_84743); (t200318 - f14017(v_84794, full_84753)); })), Value(((top3_84764 * (1.0 - num(v_84794))) + 0.2))})}; invoke(t200316, NM(2), SITE(126433), t200317, uint32_t(1)); }); });
(void)({ const Value t200319 = R_2_84771; ({ const Value t200320[] = {listed({Value(({ double t200321 = f14016(v_84794, i_84743); (t200321 + (f14017(v_84794, full_84753) * 1.08)); })), Value(((top3_84764 * (1.0 - num(v_84794))) + 0.2))})}; invoke(t200319, NM(1190), SITE(126434), t200320, uint32_t(1)); }); });
}
}
(void)({ const Value t200322 = P15_84746; ({ const Value t200323[] = {({ const Value t200324 = L__84770; ({ const Value t200325[] = {R_2_84771}; invoke(t200324, NM(358), SITE(126435), t200325, uint32_t(1)); }); }), white2_84760, Value(false)}; invoke(t200322, NM(487), SITE(126436), t200323, uint32_t(3)); }); });
Value s2_84772 = Value(array());
{ double g_84795 = 0.0;
for (; (g_84795 < 9.0); (g_84795 = (g_84795 + 1.0))) {
{
double u_84796 = ((((g_84795 + 0.5) / 9.0) * 2.0) - 1.0); double v_84797 = Jmod(num(({ double t200328 = (num(time_84750) * 0.3); add(Value(t200328), ({ const Value t200327[] = {Value(g_84795), Value(3.0)}; call(G.hash_268, undefined, t200327, uint32_t(2)); })); })), 1.0); double z_84798 = Jmin(1.0, (v_84797 + 0.1));
(void)({ const Value t200329 = s2_84772; ({ const Value t200330[] = {listed({listed({Value(({ double t200331 = f14016(Value(v_84797), i_84743); (t200331 + ((u_84796 * f14017(Value(v_84797), full_84753)) * 0.85)); })), Value((top3_84764 * (1.0 - v_84797)))}), listed({Value(({ double t200332 = f14016(Value(z_84798), i_84743); (t200332 + ((u_84796 * f14017(Value(z_84798), full_84753)) * 0.85)); })), Value((top3_84764 * (1.0 - z_84798)))})})}; invoke(t200329, NM(2), SITE(126437), t200330, uint32_t(1)); }); });
}
} }
(void)({ const Value t200333 = P15_84746; ({ const Value t200334[] = {s2_84772, ({ const Value t200335[] = {({ const Value t200336 = K2_84742; ({ const Value t200337[] = {get(L5_84749, NM(506), SITE(126438)), get(L5_84749, NM(104), SITE(126439)), Value(0.3)}; invoke(t200336, NM(480), SITE(126440), t200337, uint32_t(3)); }); }), Value(0.4)}; call(css12_84748, undefined, t200335, uint32_t(2)); }), Value(0.8)}; invoke(t200333, NM(210), SITE(126441), t200334, uint32_t(3)); }); });
(void)({ const Value t200338 = P15_84746; ({ const Value t200339[] = {({ const Value t200340[] = {get(i_84743, NM(516), SITE(126442)), Value(0.6), Value(0.2), Value((7.0 * full_84753)), Value(0.9), Value(13.0), Value(0.3)}; call(G.blob2_3211, undefined, t200340, uint32_t(7)); }), white2_84760, Value(false)}; invoke(t200338, NM(487), SITE(126443), t200339, uint32_t(3)); }); });
{ double e_84799 = 0.0;
for (; (e_84799 < 4.0); (e_84799 = (e_84799 + 1.0))) {
{
Value u_84800 = f379(time_84750, 0.07, e_84799, Value(4.0), undefined);
(void)({ const Value t200345 = ({ const Value t200342[] = {({ const Value t200343 = K2_84742; ({ const Value t200344[] = {get(L5_84749, NM(506), SITE(126444)), G.WHITE14_3188, Value((0.5 * num(get(L5_84749, NM(502), SITE(126445)))))}; invoke(t200343, NM(480), SITE(126446), t200344, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_84800) * M_PI))))}; call(css12_84748, undefined, t200342, uint32_t(2)); }); set(c2_84747, NM(27), t200345, SITE(126447)); t200345; });
(void)({ const Value t200346 = c2_84747; invoke(t200346, NM(119), SITE(126448), nullptr, uint32_t(0)); });
(void)({ const Value t200347 = c2_84747; ({ const Value t200348[] = {({ const Value t200349 = P15_84746; ({ const Value t200350[] = {Value(({ double t200351 = ((e_84799 - 1.5) * 3.4); (t200351 + (num(u_84800) * 3.0)); }))}; invoke(t200349, NM(481), SITE(126449), t200350, uint32_t(1)); }); }), ({ const Value t200352 = P15_84746; ({ const Value t200353[] = {Value((1.2 + (num(u_84800) * 5.0)))}; invoke(t200352, NM(485), SITE(126450), t200353, uint32_t(1)); }); }), Value(({ double t200354 = (3.0 + (num(u_84800) * 5.0)); (t200354 * num(get(T6_84744, NM(302), SITE(126451)))); })), Value(({ double t200355 = (1.4 + (num(u_84800) * 2.4)); (t200355 * num(get(T6_84744, NM(302), SITE(126452)))); })), Value(0.0), Value(0.0), Value(G.TAU41_3187)}; invoke(t200347, NM(324), SITE(126453), t200348, uint32_t(7)); }); });
(void)({ const Value t200356 = c2_84747; invoke(t200356, NM(204), SITE(126454), nullptr, uint32_t(0)); });
}
} }
{ double e_84801 = 0.0;
for (; (e_84801 < 8.0); (e_84801 = (e_84801 + 1.0))) {
{
double d_84802 = (truthy(double(i32(e_84801) & i32(1.0))) ? 1.0 : (-1.0)); double v_84803 = (double(i32(e_84801) >> (u32(1.0) & 31)) / 3.0);
(void)({ const Value t200358 = P15_84746; ({ const Value t200359[] = {({ const Value t200360[] = {({ Value t200361 = add(get(i_84743, NM(516), SITE(126455)), Value(40.0)); add(t200361, Value(e_84801)); }), Value((d_84802 * ((R6_84767 * (0.7 + (0.85 * v_84803))) + 2.0))), Value((((top3_84764 * (1.0 - v_84803)) * 0.96) + 1.0)), Value((3.4 + (1.8 * num(({ const Value t200362[] = {Value((80.0 + e_84801))}; call(r4_84745, undefined, t200362, uint32_t(1)); }))))), add(Value(2.0), ({ const Value t200363[] = {Value((90.0 + e_84801))}; call(r4_84745, undefined, t200363, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_3211, undefined, t200360, uint32_t(7)); }), (truthy(Jmod(e_84801, 3.0)) ? wood22_84757 : wood5_84756), Value(false)}; invoke(t200358, NM(487), SITE(126456), t200359, uint32_t(3)); }); });
}
} }
return undefined;
}
// ledboards 102667
Value w14057(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85216 = c[0]; Value i_85217 = c[1]; Value T6_85218 = c[2]; 
const Value t201770 = T6_85218; needObject(t201770); Value r4_85219 = get(t201770, NM(61), SITE(127369)); Value P15_85220 = ({ const Value t201771[] = {K2_85216, get(T6_85218, NM(481), SITE(127370)), add(get(T6_85218, NM(8), SITE(127371)), Value(1.0)), get(T6_85218, NM(302), SITE(127372)), get(T6_85218, NM(49), SITE(127373))}; call(G.pen5_3198, undefined, t201771, uint32_t(5)); }); Value mat5_85221 = ({ const Value t201772[] = {K2_85216}; call(G.near6_3195, undefined, t201772, uint32_t(1)); }); const Value t201773 = K2_85216; needObject(t201773); Value c2_85222 = get(t201773, NM(186), SITE(127374)); Value css12_85223 = get(t201773, NM(479), SITE(127375)); Value L5_85224 = get(t201773, NM(207), SITE(127376)); Value time_85225 = get(t201773, NM(507), SITE(127377)); Value q2_85226 = ({ Value t201775 = G.NEON3_3193; element(t201775, ({ Value t201774 = G.COLS4_3194; element(t201774, Jmod(num(get(i_85217, NM(516), SITE(127378))), 7.0)); })); }); Value q22_85227 = ({ Value t201777 = G.NEON3_3193; element(t201777, ({ Value t201776 = G.COLS4_3194; element(t201776, Jmod(num(add(get(i_85217, NM(516), SITE(127379)), Value(3.0))), 7.0)); })); }); double H7_85228 = 9.0; double W9_85229 = 15.0; double on14_85230 = (0.45 + (0.55 * num(get(L5_85224, NM(65), SITE(127380)))));
(void)({ const double t201778 = 1.0; set(c2_85222, NM(290), Value(t201778), SITE(127381)); t201778; });
(void)({ const Value t201779 = P15_85220; ({ const Value t201780[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H7_85228), ({ const Value t201781[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_85221, undefined, t201781, uint32_t(1)); })}; invoke(t201779, NM(488), SITE(127382), t201780, uint32_t(5)); }); });
(void)({ const Value t201782 = P15_85220; ({ const Value t201783[] = {Value((((-W9_85229) / 2.0) - 0.3)), Value((H7_85228 - 0.3)), Value((W9_85229 + 0.6)), Value(7.6), ({ const Value t201784[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_85221, undefined, t201784, uint32_t(1)); })}; invoke(t201782, NM(488), SITE(127383), t201783, uint32_t(5)); }); });
(void)({ const Value t201785[] = {K2_85216, ({ const Value t201786 = P15_85220; ({ const Value t201787[] = {Value(0.0)}; invoke(t201786, NM(481), SITE(127384), t201787, uint32_t(1)); }); }), ({ const Value t201788 = P15_85220; ({ const Value t201789[] = {Value((H7_85228 + 3.5))}; invoke(t201788, NM(485), SITE(127385), t201789, uint32_t(1)); }); }), Value((17.0 * num(get(T6_85218, NM(302), SITE(127386))))), q2_85226, Value((0.3 * num(get(L5_85224, NM(65), SITE(127387)))))}; call(G.glow3_3199, undefined, t201785, uint32_t(6)); });
(void)({ const Value t201790 = c2_85222; invoke(t201790, NM(35), SITE(127388), nullptr, uint32_t(0)); });
(void)({ const Value t201791 = c2_85222; invoke(t201791, NM(119), SITE(127389), nullptr, uint32_t(0)); });
(void)({ const Value t201792 = c2_85222; ({ const Value t201793[] = {({ const Value t201794 = P15_85220; ({ const Value t201795[] = {Value(((-W9_85229) / 2.0))}; invoke(t201794, NM(481), SITE(127390), t201795, uint32_t(1)); }); }), ({ const Value t201796 = P15_85220; ({ const Value t201797[] = {Value((H7_85228 + 7.0))}; invoke(t201796, NM(485), SITE(127391), t201797, uint32_t(1)); }); }), Value((W9_85229 * num(get(T6_85218, NM(302), SITE(127392))))), Value((7.0 * num(get(T6_85218, NM(302), SITE(127393)))))}; invoke(t201792, NM(120), SITE(127394), t201793, uint32_t(4)); }); });
(void)({ const Value t201798 = c2_85222; invoke(t201798, NM(121), SITE(127395), nullptr, uint32_t(0)); });
(void)({ const Value t201802 = ({ const Value t201799[] = {({ const Value t201800 = K2_85216; ({ const Value t201801[] = {G.BLACK12_3190, q2_85226, Value((0.16 * on14_85230))}; invoke(t201800, NM(480), SITE(127396), t201801, uint32_t(3)); }); })}; call(css12_85223, undefined, t201799, uint32_t(1)); }); set(c2_85222, NM(27), t201802, SITE(127397)); t201802; });
(void)({ const Value t201803 = c2_85222; ({ const Value t201804[] = {({ const Value t201805 = P15_85220; ({ const Value t201806[] = {Value(((-W9_85229) / 2.0))}; invoke(t201805, NM(481), SITE(127398), t201806, uint32_t(1)); }); }), ({ const Value t201807 = P15_85220; ({ const Value t201808[] = {Value((H7_85228 + 7.0))}; invoke(t201807, NM(485), SITE(127399), t201808, uint32_t(1)); }); }), Value((W9_85229 * num(get(T6_85218, NM(302), SITE(127400))))), Value((7.0 * num(get(T6_85218, NM(302), SITE(127401)))))}; invoke(t201803, NM(46), SITE(127402), t201804, uint32_t(4)); }); });
double k_85231 = Jmod(std::floor(num(({ double t201809 = (num(time_85225) / 7.0); add(Value(t201809), get(i_85217, NM(516), SITE(127403))); }))), 3.0); double u_85232 = Jmod((num(time_85225) / 7.0), 1.0);
if ((k_85231 == 0.0)) {
{
Value x_85233 = ({ const Value t201810[] = {Value((-10.0)), Value(10.0), Value(u_85232)}; call(G.mix3_265, undefined, t201810, uint32_t(3)); });
(void)({ const Value t201811 = P15_85220; ({ const Value t201812[] = {listed({listed({Value((num(x_85233) - 3.0)), Value((H7_85228 + 3.5))}), listed({Value((num(x_85233) - 1.0)), Value((H7_85228 + 6.2)), add(x_85233, Value(2.4)), Value((H7_85228 + 3.6))}), listed({Value((num(x_85233) - 1.0)), Value((H7_85228 + 1.0)), Value((num(x_85233) - 3.0)), Value((H7_85228 + 3.5))})}), ({ const Value t201813[] = {q22_85227, Value(on14_85230)}; call(css12_85223, undefined, t201813, uint32_t(2)); }), Value(false)}; invoke(t201811, NM(722), SITE(127404), t201812, uint32_t(3)); }); });
(void)({ const Value t201814 = P15_85220; ({ const Value t201815[] = {listed({listed({Value((num(x_85233) - 2.6)), Value((H7_85228 + 3.5))}), listed({Value((num(x_85233) - 4.6)), Value((H7_85228 + 5.2))}), listed({Value((num(x_85233) - 4.2)), Value((H7_85228 + 3.5))}), listed({Value((num(x_85233) - 4.6)), Value((H7_85228 + 1.9))})}), ({ const Value t201816[] = {q22_85227, Value(on14_85230)}; call(css12_85223, undefined, t201816, uint32_t(2)); }), Value(false)}; invoke(t201814, NM(487), SITE(127405), t201815, uint32_t(3)); }); });
(void)({ const Value t201817 = P15_85220; ({ const Value t201818[] = {add(x_85233, Value(1.2)), Value((H7_85228 + 4.0)), Value(0.3), ({ const Value t201819[] = {G.BLACK12_3190, Value(0.9)}; call(css12_85223, undefined, t201819, uint32_t(2)); })}; invoke(t201817, NM(349), SITE(127406), t201818, uint32_t(4)); }); });
{ double e_85234 = 0.0;
for (; (e_85234 < 6.0); (e_85234 = (e_85234 + 1.0))) {
{
const Value t201821 = listOf(f380(time_85225, Value(0.13), Value(e_85234), Value(53.0))); Value u2_85235 = element(t201821, 0.0); Value r5_85236 = element(t201821, 1.0);
(void)({ const Value t201822 = P15_85220; ({ const Value t201823[] = {Value(((-7.0) + (14.0 * num(({ const Value t201824[] = {Value(1.0)}; call(r5_85236, undefined, t201824, uint32_t(1)); }))))), Value((H7_85228 + (7.0 * num(u2_85235)))), Value((0.14 + (0.14 * num(({ const Value t201825[] = {Value(2.0)}; call(r5_85236, undefined, t201825, uint32_t(1)); }))))), ({ const Value t201826[] = {G.WHITE14_3188, Value((0.5 * on14_85230))}; call(css12_85223, undefined, t201826, uint32_t(2)); })}; invoke(t201822, NM(349), SITE(127407), t201823, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_85231 == 1.0)) {
{
double o_85237 = std::sin((u_85232 * M_PI));
{ double e_85238 = 0.0;
for (; (e_85238 < 8.0); (e_85238 = (e_85238 + 1.0))) {
{
double a2_85239 = ({ double t201829 = (({ double t201828 = e_85238; (t201828 * G.TAU41_3187); }) / 8.0); (t201829 + (num(time_85225) * 0.2)); });
(void)({ const Value t201830 = P15_85220; ({ const Value t201831[] = {listed({listed({Value(0.0), Value((H7_85228 + 3.5))}), listed({Value(((std::cos((a2_85239 - 0.3)) * 3.0) * o_85237)), Value(((H7_85228 + 3.5) + ((std::sin((a2_85239 - 0.3)) * 3.0) * o_85237))), Value(((std::cos(a2_85239) * 3.4) * o_85237)), Value(((H7_85228 + 3.5) + ((std::sin(a2_85239) * 3.4) * o_85237)))}), listed({Value(((std::cos((a2_85239 + 0.3)) * 3.0) * o_85237)), Value(((H7_85228 + 3.5) + ((std::sin((a2_85239 + 0.3)) * 3.0) * o_85237))), Value(0.0), Value((H7_85228 + 3.5))})}), ({ const Value t201832[] = {(truthy(double(i32(e_85238) & i32(1.0))) ? q2_85226 : q22_85227), Value(on14_85230)}; call(css12_85223, undefined, t201832, uint32_t(2)); }), Value(false)}; invoke(t201830, NM(722), SITE(127408), t201831, uint32_t(3)); }); });
}
} }
(void)({ const Value t201833 = P15_85220; ({ const Value t201834[] = {Value(0.0), Value((H7_85228 + 3.5)), Value(0.8), ({ const Value t201835[] = {get(G.NEON3_3193, NM(1116), SITE(127409)), Value(on14_85230)}; call(css12_85223, undefined, t201835, uint32_t(2)); })}; invoke(t201833, NM(349), SITE(127410), t201834, uint32_t(4)); }); });
}
} else {
{
Value t_85240 = ({ const Value t201836[] = {K2_85216, get(i_85217, NM(103), SITE(127411)), get(i_85217, NM(516), SITE(127412))}; call(G.shopAt_3242, undefined, t201836, uint32_t(3)); });
(void)({ const Value t201837 = P15_85220; ({ const Value t201838[] = {t_85240, ({ const Value t201839[] = {Value(12.0), Value((-12.0)), Value(u_85232)}; call(G.mix3_265, undefined, t201839, uint32_t(3)); }), Value((H7_85228 + 2.2)), Value(3.4), ({ const Value t201840[] = {({ const Value t201841 = K2_85216; ({ const Value t201842[] = {q2_85226, G.WHITE14_3188, Value(0.4)}; invoke(t201841, NM(480), SITE(127413), t201842, uint32_t(3)); }); }), Value(on14_85230)}; call(css12_85223, undefined, t201840, uint32_t(2)); })}; invoke(t201837, NM(39), SITE(127414), t201838, uint32_t(5)); }); });
(void)({ const Value t201843 = P15_85220; ({ const Value t201844[] = {Value(((-W9_85229) / 2.0)), Value((H7_85228 + 1.0)), Value((W9_85229 * u_85232)), Value(0.4), ({ const Value t201845[] = {q22_85227, Value(on14_85230)}; call(css12_85223, undefined, t201845, uint32_t(2)); }), Value(false)}; invoke(t201843, NM(488), SITE(127415), t201844, uint32_t(6)); }); });
}
}
}
if (less(get(T6_85218, NM(302), SITE(127416)), Value(4.0), 1)) {
{
(void)({ const Value t201846 = c2_85222; invoke(t201846, NM(119), SITE(127417), nullptr, uint32_t(0)); });
{ double e_85241 = 1.0;
for (; (e_85241 < 30.0); (e_85241 = (e_85241 + 1.0))) {
{
(void)({ const Value t201848 = c2_85222; ({ const Value t201849[] = {({ const Value t201850 = P15_85220; ({ const Value t201851[] = {Value((((-W9_85229) / 2.0) + (e_85241 * 0.5)))}; invoke(t201850, NM(481), SITE(127418), t201851, uint32_t(1)); }); }), ({ const Value t201852 = P15_85220; ({ const Value t201853[] = {Value(H7_85228)}; invoke(t201852, NM(485), SITE(127419), t201853, uint32_t(1)); }); })}; invoke(t201848, NM(326), SITE(127420), t201849, uint32_t(2)); }); });
(void)({ const Value t201854 = c2_85222; ({ const Value t201855[] = {({ const Value t201856 = P15_85220; ({ const Value t201857[] = {Value((((-W9_85229) / 2.0) + (e_85241 * 0.5)))}; invoke(t201856, NM(481), SITE(127421), t201857, uint32_t(1)); }); }), ({ const Value t201858 = P15_85220; ({ const Value t201859[] = {Value((H7_85228 + 7.0))}; invoke(t201858, NM(485), SITE(127422), t201859, uint32_t(1)); }); })}; invoke(t201854, NM(276), SITE(127423), t201855, uint32_t(2)); }); });
}
} }
(void)({ const Value t201861 = ({ const Value t201860[] = {G.BLACK12_3190, Value(0.28)}; call(css12_85223, undefined, t201860, uint32_t(2)); }); set(c2_85222, NM(289), t201861, SITE(127424)); t201861; });
(void)({ const double t201862 = 0.6; set(c2_85222, NM(290), Value(t201862), SITE(127425)); t201862; });
(void)({ const Value t201863 = c2_85222; invoke(t201863, NM(291), SITE(127426), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t201864 = c2_85222; invoke(t201864, NM(40), SITE(127427), nullptr, uint32_t(0)); });
(void)({ r4_85219; undefined; });
return undefined;
}
// scooterpark 105257
Value w14222(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86540 = c[0]; Value q2_86541 = c[1]; Value T6_86542 = c[2]; 
{ Box* j_86544 = box(Value(1.0));
for (bool t205615 = false;; t205615 = true) { if (t205615) { j_86544 = box(j_86544->v); (j_86544->v = Value((num(j_86544->v) - 1.0)));
 } if (!less(j_86544->v, Value(0.0), 3)) break;
{
const Value t205618 = listOf(({ const Value t205616[] = {K2_86540, get(q2_86541, NM(103), SITE(129829)), ({ Value t205617 = get(q2_86541, NM(522), SITE(129830)); add(t205617, Value((num(j_86544->v) * 1.9))); })}; call(G.foot4_3249, undefined, t205616, uint32_t(3)); })); Value x02_86545 = element(t205618, 0.0); Value y02_86546 = element(t205618, 1.0); Value m0_86547 = element(t205618, 2.0);
(void)({ const Value t205619[] = {K2_86540, glue({TX(12374), Value(Jround(num(get(q2_86541, NM(103), SITE(129831))))), TX(115), j_86544->v}), x02_86545, y02_86546, m0_86547, listed({Value(6.0), Value(2.6), Value(7.0), Value(1.2)}), Value(function(w14223, "", 1, {T6_86542, Value(reinterpret_cast<uint64_t>(j_86544), 0), q2_86541}, 2)), Value(function(w14224, "", 0, {}, 2))}; call(G.kept8_2634, undefined, t205619, uint32_t(8)); });
}
} }
(void)({ const Value t205620 = K2_86540; ({ const Value t205621[] = {Value((num(get(q2_86541, NM(103), SITE(129832))) - 6.8)), get(q2_86541, NM(522), SITE(129833)), ({ Obj* t205622 = object(5); copyInto(t205622, ({ const Value t205623 = K2_86540; ({ const Value t205624[] = {get(q2_86541, NM(532), SITE(129834))}; invoke(t205623, NM(578), SITE(129835), t205624, uint32_t(1)); }); })); t205622->put(NM(588), TX(1670)); t205622->put(NM(370), Value(1.0)); t205622->put(NM(297), Value(1.0)); t205622->put(NM(597), TX(13186)); Value{t205622}; })}; invoke(t205620, NM(579), SITE(129836), t205621, uint32_t(3)); }); });
Value P15_86543 = ({ const Value t205625[] = {K2_86540, Value(({ Value t205626 = get(T6_86542, NM(7), SITE(129837)); (num(t205626) - (7.6 * num(get(T6_86542, NM(302), SITE(129838))))); })), get(T6_86542, NM(8), SITE(129839)), get(T6_86542, NM(302), SITE(129840)), get(T6_86542, NM(190), SITE(129841))}; call(G.pen5_3198, undefined, t205625, uint32_t(5)); });
(void)({ const Value t205627 = P15_86543; ({ const Value t205628[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T6_86542, NM(190), SITE(129842)), Value(1.2)}; invoke(t205627, NM(210), SITE(129843), t205628, uint32_t(3)); }); });
(void)({ const Value t205629 = P15_86543; ({ const Value t205630[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t205631 = T6_86542; ({ const Value t205632[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t205631, NM(204), SITE(129844), t205632, uint32_t(1)); }); })}; invoke(t205629, NM(487), SITE(129845), t205630, uint32_t(2)); }); });
return undefined;
}
// dragonboat 105338
Value w14230(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86603 = c[0]; Value q2_86604 = c[1]; Value T6_86605 = c[2]; 
Value river4_86606 = ({ const Value t205805 = ({ Value t205802; t205802 = ({ const Value t205804 = get(({ Value t205803 = get(K2_86603, NM(619), SITE(129959)); element(t205803, get(K2_86603, NM(620), SITE(129960))); }), NM(676), SITE(129961)); if (t205804.none()) goto L205801; get(t205804, NM(677), SITE(129962)); }); L205801: t205802; }); truthy(t205805) ? t205805 : Value(0.0); }); Value z_86607 = get(q2_86604, NM(522), SITE(129963)); double dir_86608 = (less(({ const Value t205806 = T6_86605; ({ const Value t205807[] = {Value(1.0)}; invoke(t205806, NM(61), SITE(129964), t205807, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86609 = (Jmod((Jmod(({ double t205810 = (num(get(K2_86603, NM(507), SITE(129965))) * 3.4); (t205810 + (num(({ const Value t205808 = T6_86605; ({ const Value t205809[] = {Value(2.0)}; invoke(t205808, NM(61), SITE(129966), t205809, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_86610 = ({ Value t205811 = get(K2_86603, NM(116), SITE(129967)); (num(t205811) / num(add(z_86607, get(K2_86603, NM(517), SITE(129968))))); }); Value P15_86611 = ({ const Value t205812[] = {K2_86603, ({ const Value t205813 = K2_86603; ({ const Value t205814[] = {add(get(q2_86604, NM(103), SITE(129969)), Value((dir_86608 * u_86609))), z_86607}; invoke(t205813, NM(523), SITE(129970), t205814, uint32_t(2)); }); }), ({ const Value t205815 = K2_86603; ({ const Value t205816[] = {river4_86606, z_86607}; invoke(t205815, NM(524), SITE(129971), t205816, uint32_t(2)); }); }), Value(m3_86610), get(T6_86605, NM(190), SITE(129972)), Value(dir_86608)}; call(G.pen5_3198, undefined, t205812, uint32_t(6)); }); Value f3_86612 = get(T6_86605, NM(204), SITE(129973)); double b_86613 = (num(get(K2_86603, NM(507), SITE(129974))) * 5.4); const Value t205817 = K2_86603; needObject(t205817); Value c2_86614 = get(t205817, NM(186), SITE(129975)); Value a2_86615 = get(c2_86614, NM(30), SITE(129976));
(void)({ const double t205819 = (num(a2_86615) * num(({ const Value t205818[] = {Value(std::fabs(u_86609)), Value(64.0), Value(54.0)}; call(G.ease_267, undefined, t205818, uint32_t(3)); }))); set(c2_86614, NM(30), Value(t205819), SITE(129977)); t205819; });
(void)({ const double t205820 = 0.9; set(c2_86614, NM(290), Value(t205820), SITE(129978)); t205820; });
(void)({ const Value t205821[] = {K2_86603, ({ const Value t205822 = P15_86611; ({ const Value t205823[] = {Value(0.0)}; invoke(t205822, NM(481), SITE(129979), t205823, uint32_t(1)); }); }), ({ const Value t205824 = P15_86611; ({ const Value t205825[] = {Value(0.0)}; invoke(t205824, NM(485), SITE(129980), t205825, uint32_t(1)); }); }), Value((19.0 * m3_86610)), Value((0.8 * m3_86610))}; call(G.mirrorOf_3255, undefined, t205821, uint32_t(5)); });
(void)({ const Value t205826 = P15_86611; ({ const Value t205827[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t205828[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_86612, undefined, t205828, uint32_t(1)); })}; invoke(t205826, NM(722), SITE(129981), t205827, uint32_t(2)); }); });
(void)({ const Value t205829 = P15_86611; ({ const Value t205830[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t205831[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_86612, undefined, t205831, uint32_t(1)); }), Value(1.2)}; invoke(t205829, NM(210), SITE(129982), t205830, uint32_t(3)); }); });
(void)({ const Value t205832 = P15_86611; ({ const Value t205833[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t205834[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_86612, undefined, t205834, uint32_t(1)); })}; invoke(t205832, NM(722), SITE(129983), t205833, uint32_t(2)); }); });
(void)({ const Value t205835 = P15_86611; ({ const Value t205836[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t205837[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_86612, undefined, t205837, uint32_t(1)); }), Value(1.4)}; invoke(t205835, NM(210), SITE(129984), t205836, uint32_t(3)); }); });
(void)({ const Value t205838 = P15_86611; ({ const Value t205839[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t205840[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_86612, undefined, t205840, uint32_t(1)); }), Value(false)}; invoke(t205838, NM(349), SITE(129985), t205839, uint32_t(5)); }); });
{ double e_86616 = 0.0;
for (; (e_86616 < 9.0); (e_86616 = (e_86616 + 1.0))) {
{
double x_86617 = ((-6.4) + (e_86616 * 1.45)); double s2_86618 = (std::sin(b_86613) * 0.3);
(void)({ const Value t205842 = P15_86611; ({ const Value t205843[] = {listed({listed({Value((x_86617 - 0.2)), Value(0.5)}), listed({Value(((x_86617 - 0.08) + (s2_86618 * 0.5))), Value(1.24)}), listed({Value(((x_86617 + 0.22) + (s2_86618 * 0.5))), Value(1.24)}), listed({Value((x_86617 + 0.22)), Value(0.5)})}), ({ const Value t205844[] = {(truthy(double(i32(e_86616) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_86612, undefined, t205844, uint32_t(1)); }), Value(false)}; invoke(t205842, NM(487), SITE(129986), t205843, uint32_t(3)); }); });
(void)({ const Value t205845 = P15_86611; ({ const Value t205846[] = {Value(((x_86617 + 0.1) + (s2_86618 * 0.6))), Value(1.42), Value(0.13), ({ const Value t205847[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86612, undefined, t205847, uint32_t(1)); }), Value(false)}; invoke(t205845, NM(349), SITE(129987), t205846, uint32_t(5)); }); });
(void)({ const Value t205848 = P15_86611; ({ const Value t205849[] = {listed({listed({listed({Value(((x_86617 + 0.2) + (s2_86618 * 0.5))), Value(1.1)}), listed({Value(((x_86617 + 0.5) + (s2_86618 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_86613))))))})})}), get(T6_86605, NM(190), SITE(129988)), Value(1.0)}; invoke(t205848, NM(210), SITE(129989), t205849, uint32_t(3)); }); });
}
} }
(void)({ const Value t205850 = a2_86615; set(c2_86614, NM(30), t205850, SITE(129990)); t205850; });
return undefined;
}
// cape 105433
Value w14245(const Call& c) { Globals& G = *now_; (void)c;     Value X_86656 = c[0]; Value z_86657 = c[1]; Value base11_86658 = c[2]; Value k_86659 = c[3]; Value sd_86660 = c[4]; Value w_86661 = c[5]; Value land3_86662 = c[6]; 
Value n3_86663 = ({ const Value t205888[] = {sd_86660, k_86659, X_86656, z_86657}; call(G.roll2_3321, undefined, t205888, uint32_t(4)); }); double off3_86664 = Jmax(0.0, (num(z_86657) - 45.0)); Value side8_86665 = ({ const Value t205889[] = {sd_86660, Value(616.0), Value((num(X_86656) / 5200.0))}; call(G.noise_269, undefined, t205889, uint32_t(3)); }); Value low9_86666 = ({ Value t205891 = add(base11_86658, Value(((num(({ const Value t205890[] = {Value(off3_86664), Value(10.0), Value(220.0)}; call(G.ease_267, undefined, t205890, uint32_t(3)); })) * 3.0) * num(n3_86663)))); add(t205891, Value(((Jmin(off3_86664, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_86663)))))); });
if (less(z_86657, Value(2400.0), 0)) {
return low9_86666;
}
Value a2_86667 = ({ const Value t205892[] = {sd_86660, k_86659, Value((num(X_86656) / ((num(z_86657) * 0.2) + 700.0)))}; call(G.ridge4_3322, undefined, t205892, uint32_t(3)); }); Value b_86668 = ({ const Value t205893[] = {sd_86660, add(k_86659, Value(40.0)), Value((num(X_86656) / ((num(z_86657) * 0.06) + 190.0)))}; call(G.ridge4_3322, undefined, t205893, uint32_t(3)); }); double high4_86669 = (less(z_86657, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side8_86665))));
double top3_86670 = high4_86669; double most2_86671 = 9999.0;
if (less(z_86657, Value(20000.0), 0)) {
{
for (Walk t205894(({ const Value t205895 = get(land3_86662, NM(561), SITE(130016)); ({ const Value t205896[] = {Value((num(X_86656) - 6000.0)), add(X_86656, Value(6000.0))}; invoke(t205895, NM(100), SITE(130017), t205896, uint32_t(2)); }); })); t205894.next();) { Value q2_86672 = t205894.now();
if (equal(get(q2_86672, NM(83), SITE(130018)), TX(2275))) {
{
double a3_86673 = ({ double t205897 = std::fabs((num(X_86656) - num(get(q2_86672, NM(103), SITE(130019))))); (t205897 / num(get(q2_86672, NM(295), SITE(130020)))); });
if (less(z_86657, get(q2_86672, NM(58), SITE(130021)), 0)) {
(void)(most2_86671 = ({ double t205902 = most2_86671; Jmin(t205902, num(({ Value t205901 = ({ Value t205899 = ({ Value t205898 = add(get(q2_86672, NM(207), SITE(130022)), Value(0.6)); add(t205898, Value(((num(get(q2_86672, NM(58), SITE(130023))) - num(z_86657)) * 0.07))); }); add(t205899, Value(((Jmax(0.0, (a3_86673 - 1.0)) * num(get(q2_86672, NM(295), SITE(130024)))) * 0.22))); }); add(t205901, Value((1800.0 * num(({ const Value t205900[] = {Value(a3_86673), Value(1.6), Value(3.2)}; call(G.ease_267, undefined, t205900, uint32_t(3)); }))))); }))); }));
} else {
(void)(top3_86670 = ({ double t205904 = top3_86670; (t205904 * num(({ const Value t205903[] = {Value(a3_86673), Value(0.85), Value(1.55)}; call(G.ease_267, undefined, t205903, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t205909 = most2_86671; Jmin(t205909, num(add(low9_86666, Value(({ double t205908 = ({ double t205906 = top3_86670; (t205906 * num(({ const Value t205905[] = {Value(std::log(num(z_86657))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_267, undefined, t205905, uint32_t(3)); }))); }); (t205908 * ({ double t205907 = (0.34 + (0.56 * Jpow(num(a2_86667), 1.6))); (t205907 + (((0.22 * num(b_86668)) * num(b_86668)) * num(a2_86667))); })); }))))); }));
}
// snowline 108057
Value w14421(const Call& c) { Globals& G = *now_; (void)c;     Value d_87619 = c[0]; 
return Value(((less(d_87619, Value(150.0), 1) && less(d_87619, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t208348[] = {Value(std::fabs((num(d_87619) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_267, undefined, t208348, uint32_t(3)); })))) : 9000.0));
}
// species 108992
Value w14533(const Call& c) { (void)c;     Value r4_87982 = c[0]; 
return (less(r4_87982, Value(0.56), 0) ? listed({TX(34), Value(6.0), Value(13.0)}) : (less(r4_87982, Value(0.7), 0) ? listed({TX(2566), Value(5.0), Value(9.0)}) : (less(r4_87982, Value(0.84), 0) ? listed({TX(13314), Value(1.2), Value(2.8)}) : listed({TX(1494), Value(2.4), Value(4.0)}))));
}
// function 110393
Value w14618(const Call& c) { (void)c;     Value x_88429 = c[0]; 
return listed({listed({x_88429, Value(5.4)}), listed({x_88429, Value(9.0)})});
}
// function 111025
Value w14669(const Call& c) { (void)c;     Value __88827 = c[0]; Value e_88828 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_88828) * 0.175))), Value((1.6 - (num(e_88828) * 0.025)))}), listed({Value(((-0.7) + (num(e_88828) * 0.175))), Value((2.5 - (num(e_88828) * 0.025)))})});
}
// iguana 111249
Value w14693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89017 = c[0]; Value q2_89018 = c[1]; Value T6_89019 = c[2]; 
Value P15_89020 = ({ const Value t212245[] = {K2_89017, T6_89019}; call(G.small6_3446, undefined, t212245, uint32_t(2)); });
(void)({ const Value t212246 = P15_89020; ({ const Value t212247[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t212248 = T6_89019; ({ const Value t212249[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t212248, NM(204), SITE(133707), t212249, uint32_t(1)); }); })}; invoke(t212246, NM(488), SITE(133708), t212247, uint32_t(5)); }); });
(void)({ const Value t212250 = K2_89017; ({ const Value t212251[] = {TX(1055), get(q2_89018, NM(103), SITE(133709)), get(q2_89018, NM(522), SITE(133710)), made(SHAPE(2125), {({ const Value t212252 = P15_89020; ({ const Value t212253[] = {Value(0.5)}; invoke(t212252, NM(485), SITE(133711), t212253, uint32_t(1)); }); }), Value((less(({ const Value t212254 = T6_89019; ({ const Value t212255[] = {Value(1.0)}; invoke(t212254, NM(61), SITE(133712), t212255, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t212256 = get(q2_89018, NM(532), SITE(133713)); truthy(t212256) ? t212256 : Value(1.0); }), (less(({ const Value t212257 = T6_89019; ({ const Value t212258[] = {Value(2.0)}; invoke(t212257, NM(61), SITE(133714), t212258, uint32_t(1)); }); }), Value(0.5), 0) ? TX(13415) : TX(13416))})}; invoke(t212250, NM(1161), SITE(133715), t212251, uint32_t(4)); }); });
return undefined;
}
// buildsite 112732
Value w14789(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89585 = c[0]; Value i_89586 = c[1]; Value T6_89587 = c[2]; 
Value P15_89588 = ({ const Value t213781[] = {K2_89585, i_89586, T6_89587}; call(G.PT3_3509, undefined, t213781, uint32_t(3)); }); const Value t213782 = T6_89587; needObject(t213782); Value mat5_89589 = get(t213782, NM(484), SITE(134671)); Value r4_89590 = get(t213782, NM(61), SITE(134672)); Value con_89591 = ({ const Value t213783[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_89589, undefined, t213783, uint32_t(1)); }); double done2_89592 = (11.0 + double(i32((num(({ const Value t213784[] = {Value(1.0)}; call(r4_89590, undefined, t213784, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_89593 = 24.0;
(void)({ const Value t213785 = P15_89588; ({ const Value t213786[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_89593 * 3.4)), ({ const Value t213787[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_89589, undefined, t213787, uint32_t(1)); })}; invoke(t213785, NM(488), SITE(134673), t213786, uint32_t(5)); }); });
(void)({ const Value t213788[] = {K2_89585, P15_89588, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_89593 * 3.4) - 7.0)), Value(7.0), Value((n3_89593 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_89586, NM(516), SITE(134674)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_3517, undefined, t213788, uint32_t(12)); });
(void)({ const Value t213789 = P15_89588; ({ const Value t213790[] = {({ const Value t213791 = global(NM(122), SITE(134675)); ({ const Value t213792[] = {made(SHAPE(6), {Value((n3_89593 - 2.0))}), Value(function(w14790, "", 2, {}, 2))}; invoke(t213791, NM(123), SITE(134676), t213792, uint32_t(2)); }); }), ({ const Value t213793[] = {G.CREAM5_3507}; call(mat5_89589, undefined, t213793, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P15_89588, NM(302), SITE(134677))))))}; invoke(t213789, NM(210), SITE(134678), t213790, uint32_t(3)); }); });
{ double e_89601 = 0.0;
for (; (e_89601 < done2_89592); (e_89601 = (e_89601 + 1.0))) {
{
double y_89602 = (e_89601 * 3.4);
(void)({ const Value t213795 = P15_89588; ({ const Value t213796[] = {Value(6.0), Value((y_89602 + 3.0)), Value(24.0), Value(0.45), con_89591}; invoke(t213795, NM(488), SITE(134679), t213796, uint32_t(5)); }); });
(void)({ const Value t213797 = P15_89588; ({ const Value t213798[] = {({ const Value t213799 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t213800[] = {Value(function(w14791, "", 1, {Value(y_89602)}, 2))}; invoke(t213799, NM(16), SITE(134680), t213800, uint32_t(1)); }); }), con_89591, Value(Jmax(1.2, (0.7 * num(get(P15_89588, NM(302), SITE(134681))))))}; invoke(t213797, NM(210), SITE(134682), t213798, uint32_t(3)); }); });
if ((e_89601 < (done2_89592 - 5.0))) {
(void)({ const Value t213801 = P15_89588; ({ const Value t213802[] = {Value(6.4), Value((y_89602 + 0.1)), Value(23.2), Value(2.9), ({ const Value t213803 = K2_89585; ({ const Value t213804[] = {({ const Value t213805 = K2_89585; ({ const Value t213806[] = {({ const Value t213807 = get(K2_89585, NM(207), SITE(134683)); ({ const Value t213808[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t213807, NM(193), SITE(134684), t213808, uint32_t(1)); }); }), get(get(K2_89585, NM(207), SITE(134685)), NM(506), SITE(134686)), Value(0.2)}; invoke(t213805, NM(480), SITE(134687), t213806, uint32_t(3)); }); })}; invoke(t213803, NM(479), SITE(134688), t213804, uint32_t(1)); }); }), Value(false)}; invoke(t213801, NM(488), SITE(134689), t213802, uint32_t(6)); }); });
} else {
if ((e_89601 < (done2_89592 - 2.0))) {
(void)({ const Value t213809 = P15_89588; ({ const Value t213810[] = {Value(6.2), Value((y_89602 + 0.1)), Value(11.0), Value(2.8), ({ const Value t213811[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_89589, undefined, t213811, uint32_t(1)); }), Value(false)}; invoke(t213809, NM(488), SITE(134690), t213810, uint32_t(6)); }); });
}
}
}
} }
double X_89594 = 34.0; double H7_89595 = ((done2_89592 * 3.4) + 24.0); Value crane3_89596 = ({ const Value t213812[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_89589, undefined, t213812, uint32_t(1)); });
(void)({ const Value t213813 = P15_89588; ({ const Value t213814[] = {({ Arr* t213815 = array(3); t213815->push(listed({listed({Value((X_89594 - 0.9)), Value(0.0)}), listed({Value((X_89594 - 0.9)), Value(H7_89595)})})); t213815->push(listed({listed({Value((X_89594 + 0.9)), Value(0.0)}), listed({Value((X_89594 + 0.9)), Value(H7_89595)})})); spread(t213815, ({ const Value t213816 = global(NM(122), SITE(134691)); ({ const Value t213817[] = {made(SHAPE(6), {Value(double(i32((H7_89595 / 3.0)) | i32(0.0)))}), Value(function(w14792, "", 2, {Value(X_89594)}, 2))}; invoke(t213816, NM(123), SITE(134692), t213817, uint32_t(2)); }); })); Value{t213815}; }), crane3_89596, Value(1.0)}; invoke(t213813, NM(210), SITE(134693), t213814, uint32_t(3)); }); });
double g_89597 = (1.0 + (0.16 * std::sin(num(({ double t213818 = (num(get(K2_89585, NM(507), SITE(134694))) * 0.05); add(Value(t213818), get(i_89586, NM(516), SITE(134695))); }))))); double a2_89598 = (X_89594 - (44.0 * g_89597));
(void)({ const Value t213819 = P15_89588; ({ const Value t213820[] = {listed({listed({listed({Value(a2_89598), Value(H7_89595)}), listed({Value((X_89594 + 13.0)), Value(H7_89595)})}), listed({listed({Value(a2_89598), Value(H7_89595)}), listed({Value(X_89594), Value((H7_89595 + 7.0))})}), listed({listed({Value((X_89594 + 13.0)), Value(H7_89595)}), listed({Value(X_89594), Value((H7_89595 + 7.0))})}), listed({listed({Value(X_89594), Value(H7_89595)}), listed({Value(X_89594), Value((H7_89595 + 7.0))})}), listed({listed({Value(a2_89598), Value((H7_89595 + 1.4))}), listed({Value(X_89594), Value((H7_89595 + 1.4))})})}), crane3_89596, Value(1.4)}; invoke(t213819, NM(210), SITE(134696), t213820, uint32_t(3)); }); });
(void)({ const Value t213821 = P15_89588; ({ const Value t213822[] = {Value((X_89594 + 9.0)), Value((H7_89595 - 3.0)), Value(4.0), Value(3.0), con_89591}; invoke(t213821, NM(488), SITE(134697), t213822, uint32_t(5)); }); });
(void)({ const Value t213823 = P15_89588; ({ const Value t213824[] = {listed({listed({listed({Value((a2_89598 + 14.0)), Value(H7_89595)}), listed({Value((a2_89598 + 14.0)), Value(((H7_89595 - 16.0) - (6.0 * std::sin((num(get(K2_89585, NM(507), SITE(134698))) * 0.1)))))})})}), ({ const Value t213825[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_89589, undefined, t213825, uint32_t(1)); }), Value(0.8)}; invoke(t213823, NM(210), SITE(134699), t213824, uint32_t(3)); }); });
(void)({ const Value t213826 = P15_89588; ({ const Value t213827[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t213828[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89589, undefined, t213828, uint32_t(1)); })}; invoke(t213826, NM(488), SITE(134700), t213827, uint32_t(5)); }); });
(void)({ const Value t213829 = P15_89588; ({ const Value t213830[] = {TX(13457), Value(4.0), Value(0.8), Value(1.2), ({ const Value t213831 = K2_89585; ({ const Value t213832[] = {G.WHITE18_3500, Value(0.95)}; invoke(t213831, NM(479), SITE(134701), t213832, uint32_t(2)); }); })}; invoke(t213829, NM(39), SITE(134702), t213830, uint32_t(5)); }); });
(void)({ const Value t213833[] = {K2_89585, P15_89588, listed({listed({Value(X_89594), Value((H7_89595 + 7.0))}), listed({Value(a2_89598), Value(H7_89595)}), listed({Value((X_89594 + 13.0)), Value(H7_89595)})}), G.RED15_3503}; call(G.lampRow_3258, undefined, t213833, uint32_t(4)); });
(void)({ const Value t213834[] = {K2_89585, P15_89588, ({ const Value t213835 = global(NM(122), SITE(134703)); ({ const Value t213836[] = {made(SHAPE(6), {Value(done2_89592)}), Value(function(w14793, "", 2, {}, 2))}; invoke(t213835, NM(123), SITE(134704), t213836, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_3258, undefined, t213834, uint32_t(4)); });
return undefined;
}
// stonefort 112857
Value w14805(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89673 = c[0]; Value i_89674 = c[1]; Value T6_89675 = c[2]; 
Value P15_89676 = ({ const Value t214071[] = {K2_89673, T6_89675}; call(G.P04_3508, undefined, t214071, uint32_t(2)); }); const Value t214072 = T6_89675; needObject(t214072); Value mat5_89677 = get(t214072, NM(484), SITE(134822)); Value r4_89678 = get(t214072, NM(61), SITE(134823)); Value st6_89679 = ({ const Value t214073[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_89677, undefined, t214073, uint32_t(1)); }); Value dk_89680 = ({ const Value t214074[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_89677, undefined, t214074, uint32_t(1)); }); Value g_89681 = ({ const Value t214075[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_89677, undefined, t214075, uint32_t(1)); });
(void)({ const Value t214076 = P15_89676; ({ const Value t214077[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_89681, Value(false)}; invoke(t214076, NM(487), SITE(134824), t214077, uint32_t(3)); }); });
(void)({ const Value t214078 = P15_89676; ({ const Value t214079[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_89680}; invoke(t214078, NM(487), SITE(134825), t214079, uint32_t(2)); }); });
for (Walk t214080(listed({Value((-1.0)), Value(1.0)})); t214080.next();) { Value d_89683 = t214080.now();
{
(void)({ const Value t214081 = P15_89676; ({ const Value t214082[] = {listed({listed({Value((num(d_89683) * 24.0)), Value(0.4)}), listed({Value((num(d_89683) * 27.0)), Value(10.0)}), listed({Value((num(d_89683) * 50.0)), Value(10.0)}), listed({Value((num(d_89683) * 55.0)), Value(0.4)})}), st6_89679}; invoke(t214081, NM(487), SITE(134826), t214082, uint32_t(2)); }); });
(void)({ const Value t214083 = P15_89676; ({ const Value t214084[] = {listed({listed({Value((num(d_89683) * 50.0)), Value(10.0)}), listed({Value((num(d_89683) * 55.0)), Value(0.4)}), listed({Value((num(d_89683) * 58.0)), Value(0.4)}), listed({Value((num(d_89683) * 53.0)), Value(10.0)})}), dk_89680}; invoke(t214083, NM(487), SITE(134827), t214084, uint32_t(2)); }); });
(void)({ const Value t214085 = P15_89676; ({ const Value t214086[] = {Value((less(d_89683, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_89680}; invoke(t214085, NM(488), SITE(134828), t214086, uint32_t(5)); }); });
(void)({ const Value t214087 = P15_89676; ({ const Value t214088[] = {({ const Value t214089[] = {P15_89676, Value((num(d_89683) * 29.0)), Value((num(d_89683) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__3548, undefined, t214089, uint32_t(6)); }), st6_89679, Value(Jmax(1.6, (1.8 * num(get(P15_89676, NM(302), SITE(134829))))))}; invoke(t214087, NM(210), SITE(134830), t214088, uint32_t(3)); }); });
double x_89684 = (num(d_89683) * 50.6);
(void)({ const Value t214090 = P15_89676; ({ const Value t214091[] = {Value((x_89684 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st6_89679}; invoke(t214090, NM(488), SITE(134831), t214091, uint32_t(5)); }); });
(void)({ const Value t214092 = P15_89676; ({ const Value t214093[] = {Value((x_89684 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t214094[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_89677, undefined, t214094, uint32_t(1)); }), Value(false)}; invoke(t214092, NM(488), SITE(134832), t214093, uint32_t(6)); }); });
(void)({ const Value t214095 = P15_89676; ({ const Value t214096[] = {listed({listed({Value((x_89684 - 1.8)), Value(13.0)}), listed({Value((x_89684 - 1.4)), Value(15.0), Value(x_89684), Value(15.2)}), listed({Value((x_89684 + 1.4)), Value(15.0), Value((x_89684 + 1.8)), Value(13.0)})}), st6_89679}; invoke(t214095, NM(722), SITE(134833), t214096, uint32_t(2)); }); });
(void)({ const Value t214097 = P15_89676; ({ const Value t214098[] = {Value(x_89684), Value(15.5), Value(0.35), st6_89679}; invoke(t214097, NM(349), SITE(134834), t214098, uint32_t(4)); }); });
}
}
(void)({ const Value t214099 = P15_89676; ({ const Value t214100[] = {({ const Value t214101[] = {P15_89676, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__3548, undefined, t214101, uint32_t(6)); }), dk_89680, Value(Jmax(1.6, (1.8 * num(get(P15_89676, NM(302), SITE(134835))))))}; invoke(t214099, NM(210), SITE(134836), t214100, uint32_t(3)); }); });
if (less(get(P15_89676, NM(302), SITE(134837)), Value(1.0), 1)) {
{ double e_89685 = 0.0;
for (; (e_89685 < 22.0); (e_89685 = (e_89685 + 1.0))) {
{
double x_89686 = ((num(({ const Value t214103[] = {Value(e_89685)}; call(r4_89678, undefined, t214103, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t214104 = P15_89676; ({ const Value t214105[] = {listed({listed({listed({Value(x_89686), Value((1.0 + (7.0 * num(({ const Value t214106[] = {Value((e_89685 + 30.0))}; call(r4_89678, undefined, t214106, uint32_t(1)); })))))}), listed({Value((x_89686 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t214107[] = {Value((e_89685 + 30.0))}; call(r4_89678, undefined, t214107, uint32_t(1)); })))))})})}), ({ const Value t214108[] = {K2_89673, Value(0.12)}; call(G.dark3_3510, undefined, t214108, uint32_t(2)); }), Value(0.9)}; invoke(t214104, NM(210), SITE(134838), t214105, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t214109 = P15_89676; ({ const Value t214110[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t214111[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_89677, undefined, t214111, uint32_t(1)); })}; invoke(t214109, NM(488), SITE(134839), t214110, uint32_t(5)); }); });
(void)({ const Value t214112 = P15_89676; ({ const Value t214113[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st6_89679}; invoke(t214112, NM(487), SITE(134840), t214113, uint32_t(2)); }); });
(void)({ const Value t214114 = P15_89676; ({ const Value t214115[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t214116[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_89677, undefined, t214116, uint32_t(1)); })}; invoke(t214114, NM(488), SITE(134841), t214115, uint32_t(5)); }); });
(void)({ const Value t214117 = P15_89676; ({ const Value t214118[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t214119[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89677, undefined, t214119, uint32_t(1)); }), Value(1.5)}; invoke(t214117, NM(210), SITE(134842), t214118, uint32_t(3)); }); });
double s2_89682 = (0.3 * std::sin((num(get(K2_89673, NM(507), SITE(134843))) * 2.2)));
(void)({ const Value t214120 = P15_89676; ({ const Value t214121[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_89682))}), listed({Value(18.0), Value((20.8 - (s2_89682 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_89682 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_89682))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t214122[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_89677, undefined, t214122, uint32_t(1)); })}; invoke(t214120, NM(487), SITE(134844), t214121, uint32_t(2)); }); });
(void)({ const Value t214123 = P15_89676; ({ const Value t214124[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t214125[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_89677, undefined, t214125, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P15_89676, NM(302), SITE(134845))))))}; invoke(t214123, NM(210), SITE(134846), t214124, uint32_t(3)); }); });
for (Walk t214126(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t214126.next();) { Value x_89687 = t214126.now();
(void)({ const Value t214127 = P15_89676; ({ const Value t214128[] = {listed({listed({listed({x_89687, Value(10.6)}), listed({add(x_89687, Value(2.6)), Value(11.2)})})}), ({ const Value t214129[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_89677, undefined, t214129, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P15_89676, NM(302), SITE(134847))))))}; invoke(t214127, NM(210), SITE(134848), t214128, uint32_t(3)); }); });
}
(void)({ const Value t214130[] = {K2_89673, P15_89676, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t214130, uint32_t(6)); });
if (less(get(get(K2_89673, NM(207), SITE(134849)), NM(65), SITE(134850)), Value(0.01), 1)) {
for (Walk t214131(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t214131.next();) { Value x_89688 = t214131.now();
(void)({ const Value t214132[] = {K2_89673, ({ const Value t214133 = P15_89676; ({ const Value t214134[] = {x_89688}; invoke(t214133, NM(481), SITE(134851), t214134, uint32_t(1)); }); }), ({ const Value t214135 = P15_89676; ({ const Value t214136[] = {Value(4.0)}; invoke(t214135, NM(485), SITE(134852), t214136, uint32_t(1)); }); }), Value((16.0 * num(get(P15_89676, NM(302), SITE(134853))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K2_89673, NM(207), SITE(134854)), NM(65), SITE(134855)))))}; call(G.glow3_3199, undefined, t214132, uint32_t(6)); });
}
}
if (truthy(({ const Value t214137[] = {K2_89673}; call(G.day13_3513, undefined, t214137, uint32_t(1)); }))) {
{ double e_89689 = 0.0;
for (; (e_89689 < 5.0); (e_89689 = (e_89689 + 1.0))) {
(void)({ const Value t214139 = K2_89673; ({ const Value t214140[] = {Value(({ double t214143 = (num(get(i_89674, NM(103), SITE(134856))) - 14.0); (t214143 + ({ double t214142 = (e_89689 * 6.0); (t214142 * num(({ const Value t214141[] = {Value((70.0 + e_89689))}; call(r4_89678, undefined, t214141, uint32_t(1)); }))); })); })), Value(({ double t214144 = (num(get(i_89674, NM(522), SITE(134857))) - 3.0); (t214144 - e_89689); })), ({ Obj* t214145 = object(3); copyInto(t214145, ({ const Value t214146 = K2_89673; ({ const Value t214147[] = {({ Value t214148 = get(i_89674, NM(516), SITE(134858)); add(t214148, Value(e_89689)); })}; invoke(t214146, NM(578), SITE(134859), t214147, uint32_t(1)); }); })); t214145->put(NM(370), Value((less(({ const Value t214149[] = {Value((80.0 + e_89689))}; call(r4_89678, undefined, t214149, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t214145->put(NM(84), ((e_89689 == 2.0) ? TX(1079) : ({ 0.0; undefined; }))); Value{t214145}; })}; invoke(t214139, NM(579), SITE(134860), t214140, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 113216
Value w14831(const Call& c) { (void)c;     Value __89917 = c[0]; Value k_89918 = c[1]; 
return listed({Value(((-7.6) + (num(k_89918) * 0.66))), Value((truthy(double(i32(num(k_89918)) & i32(1.0))) ? 2.66 : 2.9))});
}
// bigdish 113582
Value w14870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90176 = c[0]; Value i_90177 = c[1]; Value T6_90178 = c[2]; 
Value P15_90179 = ({ const Value t215786[] = {K2_90176, T6_90178}; call(G.P04_3508, undefined, t215786, uint32_t(2)); }); const Value t215787 = T6_90178; needObject(t215787); Value mat5_90180 = get(t215787, NM(484), SITE(135693)); Value m3_90181 = get(t215787, NM(302), SITE(135694)); Value w_90182 = ({ const Value t215788[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_90180, undefined, t215788, uint32_t(1)); }); Value g_90183 = ({ const Value t215789[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_90180, undefined, t215789, uint32_t(1)); }); double a2_90184 = (0.5 + (0.24 * std::sin(num(({ double t215790 = (num(get(K2_90176, NM(507), SITE(135695))) * 0.01); add(Value(t215790), get(i_90177, NM(516), SITE(135696))); }))))); const Value t215791 = K2_90176; needObject(t215791); Value c2_90185 = get(t215791, NM(186), SITE(135697));
(void)({ const Value t215792 = P15_90179; ({ const Value t215793[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t215794[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_90180, undefined, t215794, uint32_t(1)); })}; invoke(t215792, NM(488), SITE(135698), t215793, uint32_t(5)); }); });
(void)({ const Value t215795 = P15_90179; ({ const Value t215796[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t215797[] = {K2_90176, Value(0.4)}; call(G.pane7_3197, undefined, t215797, uint32_t(2)); })}; invoke(t215795, NM(488), SITE(135699), t215796, uint32_t(5)); }); });
(void)({ const Value t215798 = P15_90179; ({ const Value t215799[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_90183}; invoke(t215798, NM(487), SITE(135700), t215799, uint32_t(2)); }); });
(void)({ const Value t215800 = c2_90185; invoke(t215800, NM(35), SITE(135701), nullptr, uint32_t(0)); });
(void)({ const Value t215801 = c2_90185; ({ const Value t215802[] = {({ const Value t215803 = P15_90179; ({ const Value t215804[] = {Value(0.0)}; invoke(t215803, NM(481), SITE(135702), t215804, uint32_t(1)); }); }), ({ const Value t215805 = P15_90179; ({ const Value t215806[] = {Value(12.2)}; invoke(t215805, NM(485), SITE(135703), t215806, uint32_t(1)); }); })}; invoke(t215801, NM(187), SITE(135704), t215802, uint32_t(2)); }); });
(void)({ const Value t215807 = c2_90185; ({ const Value t215808[] = {Value((-a2_90184))}; invoke(t215807, NM(279), SITE(135705), t215808, uint32_t(1)); }); });
Value D11_90186 = ({ const Value t215809[] = {K2_90176, Value(0.0), Value(0.0), Value((num(m3_90181) * 0.62)), get(T6_90178, NM(49), SITE(135706))}; call(G.pen5_3198, undefined, t215809, uint32_t(5)); });
(void)({ const Value t215810 = D11_90186; ({ const Value t215811[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_90182}; invoke(t215810, NM(722), SITE(135707), t215811, uint32_t(2)); }); });
(void)({ const Value t215812 = D11_90186; ({ const Value t215813[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_90183}; invoke(t215812, NM(722), SITE(135708), t215813, uint32_t(2)); }); });
(void)({ const Value t215814 = D11_90186; ({ const Value t215815[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_90183, Value(1.2)}; invoke(t215814, NM(210), SITE(135709), t215815, uint32_t(3)); }); });
(void)({ const Value t215816 = D11_90186; ({ const Value t215817[] = {Value(0.0), Value(13.0), Value(0.8), w_90182}; invoke(t215816, NM(349), SITE(135710), t215817, uint32_t(4)); }); });
(void)({ const Value t215818 = D11_90186; ({ const Value t215819[] = {({ const Value t215820 = global(NM(122), SITE(135711)); ({ const Value t215821[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14871, "", 2, {}, 2))}; invoke(t215820, NM(123), SITE(135712), t215821, uint32_t(2)); }); }), g_90183, Value(1.0)}; invoke(t215818, NM(210), SITE(135713), t215819, uint32_t(3)); }); });
(void)({ const Value t215822 = c2_90185; invoke(t215822, NM(40), SITE(135714), nullptr, uint32_t(0)); });
(void)({ const Value t215823 = P15_90179; ({ const Value t215824[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_90183, Value(1.0)}; invoke(t215823, NM(210), SITE(135715), t215824, uint32_t(3)); }); });
(void)({ const Value t215825[] = {K2_90176, P15_90179, listed({listed({Value(0.0), Value(5.0)})}), G.WARM19_3501, Value(1.0), Value(4.0)}; call(G.lampRow_3258, undefined, t215825, uint32_t(6)); });
return undefined;
}
// night6 114427
Value w14963(const Call& c) { (void)c;     Value e_90668 = c[0]; 
return Value(less(get(e_90668, NM(65), SITE(136509)), Value(0.7), 1));
}
// tiles2 116280
Value w15130(const Call& c) { (void)c;     Value B14_91284 = c[0]; Value l_91285 = c[1]; Value q2_91286 = c[2]; 
(void)({ const Value t218159 = B14_91284; ({ const Value t218160[] = {l_91285, q2_91286, Value(0.5)}; invoke(t218159, NM(487), SITE(137085), t218160, uint32_t(3)); }); });
const Value t218161 = B14_91284; needObject(t218161); Value c2_91287 = get(t218161, NM(186), SITE(137086)); Value xs_91288 = ({ const Value t218162 = l_91285; ({ const Value t218163[] = {Value(function(w15131, "", 1, {}, 2))}; invoke(t218162, NM(16), SITE(137087), t218163, uint32_t(1)); }); }); Value ys_91289 = ({ const Value t218164 = l_91285; ({ const Value t218165[] = {Value(function(w15132, "", 1, {}, 2))}; invoke(t218164, NM(16), SITE(137088), t218165, uint32_t(1)); }); }); double x02_91290 = num(({ const Value t218166 = global(NM(14), SITE(137089)); ({ Arr* t218167 = array(1); spread(t218167, xs_91288); const Value t218167r = invoke(t218166, NM(134), SITE(137090), t218167->a, uint32_t(t218167->n)); keep(t218167); t218167r; }); })); double x12_91291 = num(({ const Value t218168 = global(NM(14), SITE(137091)); ({ Arr* t218169 = array(1); spread(t218169, xs_91288); const Value t218169r = invoke(t218168, NM(130), SITE(137092), t218169->a, uint32_t(t218169->n)); keep(t218169); t218169r; }); })); double y02_91292 = num(({ const Value t218170 = global(NM(14), SITE(137093)); ({ Arr* t218171 = array(1); spread(t218171, ys_91289); const Value t218171r = invoke(t218170, NM(134), SITE(137094), t218171->a, uint32_t(t218171->n)); keep(t218171); t218171r; }); })); double y12_91293 = num(({ const Value t218172 = global(NM(14), SITE(137095)); ({ Arr* t218173 = array(1); spread(t218173, ys_91289); const Value t218173r = invoke(t218172, NM(130), SITE(137096), t218173->a, uint32_t(t218173->n)); keep(t218173); t218173r; }); }));
(void)({ const Value t218174 = c2_91287; invoke(t218174, NM(35), SITE(137097), nullptr, uint32_t(0)); });
(void)({ const Value t218175 = B14_91284; ({ const Value t218176[] = {l_91285}; invoke(t218175, NM(314), SITE(137098), t218176, uint32_t(1)); }); });
(void)({ const Value t218177 = c2_91287; invoke(t218177, NM(277), SITE(137099), nullptr, uint32_t(0)); });
(void)({ const Value t218178 = c2_91287; invoke(t218178, NM(121), SITE(137100), nullptr, uint32_t(0)); });
{ double y_91296 = (y02_91292 + 0.34);
for (; (y_91296 < y12_91293); (void)(y_91296 = (y_91296 + 0.34))) {
(void)({ const Value t218180 = B14_91284; ({ const Value t218181[] = {listed({listed({Value(x02_91290), Value(y_91296)}), listed({Value(x12_91291), Value(y_91296)})}), null, Value(0.0), Value(0.22)}; invoke(t218180, NM(49), SITE(137101), t218181, uint32_t(4)); }); });
} }
(void)({ const Value t218182 = c2_91287; invoke(t218182, NM(40), SITE(137102), nullptr, uint32_t(0)); });
return undefined;
}
// bed 116496
Value w15152(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91427 = c[0]; Value w_91428 = c[1]; Value h4_91429 = c[2]; Value sd_91430 = c[3]; 
(void)({ const Value t218478 = B14_91427; ({ const Value t218479[] = {Value(((-num(w_91428)) / 2.0)), Value(0.0), w_91428, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t218478, NM(488), SITE(137207), t218479, uint32_t(5)); }); });
{ double i_91431 = 0.0;
for (; ({ double t218481 = i_91431; (t218481 < ((num(w_91428) / 0.5) - 0.5)); }); (i_91431 = (i_91431 + 1.0))) {
{
double x_91432 = ({ double t218482 = (((-num(w_91428)) / 2.0) + 0.3); (t218482 + (i_91431 * 0.5)); }); double k_91433 = Jmod(num(sd_91430), 4.0);
if ((k_91433 == 0.0)) {
{
(void)({ const Value t218483 = B14_91427; ({ const Value t218484[] = {Value(x_91432), Value(0.44), Value(0.2), element(G.LEAFS_3654, 1.0)}; invoke(t218483, NM(349), SITE(137208), t218484, uint32_t(4)); }); });
(void)({ const Value t218485 = B14_91427; ({ const Value t218486[] = {Value(x_91432), Value(0.5), Value(0.12), element(G.LEAFS_3654, 3.0)}; invoke(t218485, NM(349), SITE(137209), t218486, uint32_t(4)); }); });
}
} else {
if ((k_91433 == 1.0)) {
{
(void)({ const Value t218487 = B14_91427; ({ const Value t218488[] = {listed({listed({Value(x_91432), Value(0.3)}), listed({Value(x_91432), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t218487, NM(49), SITE(137210), t218488, uint32_t(3)); }); });
(void)({ const Value t218489 = B14_91427; ({ const Value t218490[] = {Value((x_91432 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_91430, Value(i_91431)), Value(1.0)}; invoke(t218489, NM(97), SITE(137211), t218490, uint32_t(6)); }); });
(void)({ const Value t218491 = B14_91427; ({ const Value t218492[] = {Value((x_91432 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t218491, NM(349), SITE(137212), t218492, uint32_t(4)); }); });
(void)({ const Value t218493 = B14_91427; ({ const Value t218494[] = {Value((x_91432 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t218493, NM(349), SITE(137213), t218494, uint32_t(4)); }); });
}
} else {
if ((k_91433 == 2.0)) {
{
(void)({ const Value t218495 = B14_91427; ({ const Value t218496[] = {listed({listed({Value(x_91432), Value(0.3)}), listed({Value((x_91432 - 0.12)), Value(0.75)})}), element(G.LEAFS_3654, 3.0), Value(0.06)}; invoke(t218495, NM(49), SITE(137214), t218496, uint32_t(3)); }); });
(void)({ const Value t218497 = B14_91427; ({ const Value t218498[] = {listed({listed({Value(x_91432), Value(0.3)}), listed({Value((x_91432 + 0.12)), Value(0.8)})}), element(G.LEAFS_3654, 3.0), Value(0.06)}; invoke(t218497, NM(49), SITE(137215), t218498, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t218499 = B14_91427; ({ const Value t218500[] = {Value(x_91432), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t218499, NM(349), SITE(137216), t218500, uint32_t(4)); }); });
(void)({ const Value t218501 = B14_91427; ({ const Value t218502[] = {Value((x_91432 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_3654, 0.0)}; invoke(t218501, NM(349), SITE(137217), t218502, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// s 118749
Value w15279(const Call& c) { (void)c;     Value X_91855 = c[0]; 
return X_91855;
}
// samples 121653
Value w15474(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92906 = c[0]; Value q2_92907 = c[1]; Value T6_92908 = c[2]; 
Value P15_92909 = ({ const Value t222276[] = {K2_92906, T6_92908}; call(G.small8_3863, undefined, t222276, uint32_t(2)); }); Value f3_92910 = get(T6_92908, NM(204), SITE(139510));
(void)({ const Value t222277 = T6_92908; ({ const Value t222278[] = {get(T6_92908, NM(7), SITE(139511)), get(T6_92908, NM(8), SITE(139512)), Value(1.0)}; invoke(t222277, NM(239), SITE(139513), t222278, uint32_t(3)); }); });
(void)({ const Value t222279 = P15_92909; ({ const Value t222280[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t222281[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_92910, undefined, t222281, uint32_t(1)); })}; invoke(t222279, NM(488), SITE(139514), t222280, uint32_t(5)); }); });
(void)({ const Value t222282 = P15_92909; ({ const Value t222283[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t222282, NM(210), SITE(139515), t222283, uint32_t(1)); }); });
(void)({ const Value t222284 = P15_92909; ({ const Value t222285[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t222286[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_92910, undefined, t222286, uint32_t(1)); })}; invoke(t222284, NM(722), SITE(139516), t222285, uint32_t(2)); }); });
(void)({ const Value t222287[] = {K2_92906, get(q2_92907, NM(103), SITE(139517)), get(q2_92907, NM(522), SITE(139518)), made(SHAPE(2203), {Value(1.0), TX(1080), Value((-0.24)), ({ Value t222288 = G.HUE2_3871; element(t222288, double(i32(num(get(q2_92907, NM(532), SITE(139519)))) & i32(3.0))); })})}; call(G.who_3872, undefined, t222287, uint32_t(4)); });
if (less(({ const Value t222289 = q2_92907; ({ const Value t222290[] = {Value(2.0)}; invoke(t222289, NM(61), SITE(139520), t222290, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t222291[] = {K2_92906, add(get(q2_92907, NM(103), SITE(139521)), Value(5.0)), get(q2_92907, NM(522), SITE(139522)), made(SHAPE(1574), {Value((-1.0)), TX(1417)})}; call(G.who_3872, undefined, t222291, uint32_t(4)); });
}
return undefined;
}
// at19 122529
Value w15582(const Call& c) { (void)c;   const Value P15_93425 = c.fn->held_()[0]; const Value a2_93426 = c.fn->held_()[1]; const Value h4_93427 = c.fn->held_()[2]; const Value w_93432 = c.fn->held_()[3]; const Value y02_93431 = c.fn->held_()[4];  const Value t223224 = listOf(c[0]); Value x_93439 = element(t223224, 0.0); Value y_93440 = element(t223224, 1.0); 
return listed({({ const Value t223225 = P15_93425; ({ const Value t223226[] = {add(a2_93426, Value(((num(x_93439) * num(h4_93427)) * num(w_93432))))}; invoke(t223225, NM(481), SITE(139934), t223226, uint32_t(1)); }); }), ({ const Value t223227 = P15_93425; ({ const Value t223228[] = {add(y02_93431, Value((num(y_93440) * num(h4_93427))))}; invoke(t223227, NM(485), SITE(139935), t223228, uint32_t(1)); }); })});
}
// function 125777
Value w15725(const Call& c) { (void)c;     Value __94331 = c[0]; Value q2_94332 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_94332) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_94332) * 2.5))), Value(0.9)})});
}
// ring3 126444
Value w15781(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94702 = c[0]; Value P15_94703 = c[1]; Value a2_94704 = c[2]; Value b_94705 = c[3]; Value n3_94706 = c[4]; Value t226228 = c[5]; if (t226228.undef()) t226228 = Value(0.3); Value r4_94707 = t226228; 
(void)({ const Value t226229 = P15_94703; ({ const Value t226230[] = {a2_94704, b_94705, r4_94707, ({ const Value t226232 = ({ const Value t226231[] = {K2_94702}; call(G.near6_3195, undefined, t226231, uint32_t(1)); }); ({ const Value t226233[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t226232, undefined, t226233, uint32_t(1)); }); })}; invoke(t226229, NM(349), SITE(141477), t226230, uint32_t(4)); }); });
(void)({ const Value t226234 = P15_94703; ({ const Value t226235[] = {a2_94704, b_94705, Value((num(r4_94707) * 0.76)), ({ const Value t226237 = ({ const Value t226236[] = {K2_94702}; call(G.near6_3195, undefined, t226236, uint32_t(1)); }); ({ const Value t226238[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t226237, undefined, t226238, uint32_t(1)); }); }), Value(false)}; invoke(t226234, NM(349), SITE(141478), t226235, uint32_t(5)); }); });
(void)({ const Value t226239 = P15_94703; ({ const Value t226240[] = {Value(toStr(n3_94706)), a2_94704, Value((num(b_94705) - (num(r4_94707) * 0.36))), Value((num(r4_94707) * 0.98)), ({ const Value t226242 = ({ const Value t226241[] = {K2_94702}; call(G.near6_3195, undefined, t226241, uint32_t(1)); }); ({ const Value t226243[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t226242, undefined, t226243, uint32_t(1)); }); })}; invoke(t226239, NM(39), SITE(141479), t226240, uint32_t(5)); }); });
return undefined;
}
// kiosk 126902
Value w15832(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95040 = c[0]; Value q2_95041 = c[1]; Value T6_95042 = c[2]; 
(void)({ const Value t227239[] = {K2_95040, ({ const Value t227240[] = {K2_95040, T6_95042}; call(G.at11_4075, undefined, t227240, uint32_t(2)); }), Value(3.0), TX(13766), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_95041, NM(532), SITE(142053))}; call(G.stand4_4082, undefined, t227239, uint32_t(7)); });
return undefined;
}
// catsharbour 127220
Value w15868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95274 = c[0]; Value q2_95275 = c[1]; Value T6_95276 = c[2]; 
(void)({ const Value t227967 = G.littles12_4095; ({ const Value t227968[] = {K2_95274, q2_95275, T6_95276}; invoke(t227967, NM(3387), SITE(142501), t227968, uint32_t(3)); }); });
Value P15_95277 = ({ const Value t227969[] = {K2_95274, T6_95276}; call(G.at11_4075, undefined, t227969, uint32_t(2)); }); Value f3_95278 = ({ const Value t227970[] = {K2_95274}; call(G.near6_3195, undefined, t227970, uint32_t(1)); });
(void)({ const Value t227971 = P15_95277; ({ const Value t227972[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t227973[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_95278, undefined, t227973, uint32_t(1)); })}; invoke(t227971, NM(488), SITE(142502), t227972, uint32_t(5)); }); });
(void)({ const Value t227974 = P15_95277; ({ const Value t227975[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t227976[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_95278, undefined, t227976, uint32_t(1)); }), Value(1.6)}; invoke(t227974, NM(210), SITE(142503), t227975, uint32_t(3)); }); });
{ double e_95279 = 0.0;
for (; (e_95279 < 2.0); (e_95279 = (e_95279 + 1.0))) {
(void)({ const Value t227978 = K2_95274; ({ const Value t227979[] = {TX(1723), ({ Value t227980 = add(get(q2_95275, NM(103), SITE(142504)), Value(2.9)); add(t227980, Value((e_95279 * 0.6))); }), get(q2_95275, NM(522), SITE(142505)), made(SHAPE(1933), {Value((-1.0)), ({ Value t227981 = listed({TX(654), TX(13735)}); element(t227981, e_95279); })})}; invoke(t227978, NM(1161), SITE(142506), t227979, uint32_t(4)); }); });
} }
return undefined;
}
// N35 127893
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95595 = c[0]; Value k_95596 = c[1]; Value X_95597 = c[2]; Value a2_95598 = c[3]; Value b_95599 = c[4]; Value c2_95600 = c[5]; 
return Value(({ double t228765 = ({ double t228763 = (num(({ const Value t228761[] = {sd_95595, k_95596, Value((num(X_95597) / num(a2_95598)))}; call(G.noise_269, undefined, t228761, uint32_t(3)); })) * 0.6); (t228763 + (num(({ const Value t228762[] = {sd_95595, add(k_95596, Value(40.0)), Value((num(X_95597) / num(b_95599)))}; call(G.noise_269, undefined, t228762, uint32_t(3)); })) * 0.27)); }); (t228765 + (num(({ const Value t228764[] = {sd_95595, add(k_95596, Value(80.0)), Value((num(X_95597) / num(c2_95600)))}; call(G.noise_269, undefined, t228764, uint32_t(3)); })) * 0.13)); }));
}
// back 128721
Value w15985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_95776 = c[0]; 
while (less(get(self, NM(302), SITE(143039)), m3_95776, 1)) {
{
double N8_95777 = 1000.0; double m0_95778 = (num(get(self, NM(302), SITE(143040))) - N8_95777);
if (less(add(get(self, NM(171), SITE(143041)), Value(m0_95778)), Value(1.0), 0)) {
(void)({ const Value t229053 = self; ({ const Value t229054[] = {Value((N8_95777 + (G.BLOCK2_4155 * 4.0))), Value(0.0)}; invoke(t229053, NM(647), SITE(143042), t229054, uint32_t(2)); }); });
}
Value i0_95779 = add(get(self, NM(171), SITE(143043)), Value(m0_95778)); Value s2_95780 = ({ Value t229055 = get(self, NM(461), SITE(143044)); add(t229055, Value((m0_95778 * G.STEP10_4154))); });
(void)({ const Value t229056 = ({ const Value t229060 = self; ({ const Value t229061[] = {s2_95780}; invoke(t229060, NM(1143), SITE(143047), t229061, uint32_t(1)); }); }); const Value t229057 = listOf(t229056); ({ const Value t229058 = element(t229057, 0.0); put(get(self, NM(1510), SITE(143045)), i0_95779, t229058); t229058; }); ({ const Value t229059 = element(t229057, 1.0); put(get(self, NM(1204), SITE(143046)), i0_95779, t229059); t229059; }); t229056; });
{ double n3_95781 = 1.0;
for (; (n3_95781 < N8_95777); (n3_95781 = (n3_95781 + 1.0))) {
{
Value i_95782 = add(i0_95779, Value(n3_95781));
Value a0_95783 = ({ Value t229063 = get(self, NM(1510), SITE(143048)); element(t229063, (num(i_95782) - 1.0)); }); Value want_95784 = ({ const Value t229064 = self; ({ const Value t229065[] = {add(s2_95780, Value(({ double t229066 = n3_95781; (t229066 * G.STEP10_4154); })))}; invoke(t229064, NM(3390), SITE(143049), t229065, uint32_t(1)); }); }); Value was_95785 = ({ const Value t229067 = self; ({ const Value t229068[] = {Value(({ Value t229070 = add(s2_95780, Value(({ double t229069 = n3_95781; (t229069 * G.STEP10_4154); }))); (num(t229070) - G.STEP10_4154); }))}; invoke(t229067, NM(3390), SITE(143050), t229068, uint32_t(1)); }); });
(void)({ Value t229075 = get(self, NM(1204), SITE(143053)); ({ const Value t229074 = (truthy(get(self, NM(1754), SITE(143052))) ? ({ const Value t229071[] = {a0_95783, want_95784, was_95785}; call(G.steer2_4166, undefined, t229071, uint32_t(3)); }) : ({ const Value t229072[] = {({ Value t229073 = get(self, NM(1204), SITE(143051)); element(t229073, (num(i_95782) - 1.0)); }), a0_95783, want_95784, was_95785}; call(G.turn3_4160, undefined, t229072, uint32_t(4)); })); put(t229075, i_95782, t229074); t229074; }); });
(void)({ Value t229080 = get(self, NM(1510), SITE(143056)); ({ const Value t229079 = ({ Value t229078 = ({ Value t229076 = get(self, NM(1510), SITE(143054)); element(t229076, (num(i_95782) - 1.0)); }); add(t229078, Value(({ Value t229077 = element(get(self, NM(1204), SITE(143055)), i_95782); (num(t229077) * G.STEP10_4154); }))); }); put(t229080, i_95782, t229079); t229079; }); });
}
} }
{ Value i_95786 = add(i0_95779, Value(N8_95777));
for (; less(i_95786, i0_95779, 1); (i_95786 = Value((num(i_95786) - 1.0)))) {
{
double a2_95787 = (num(({ Value t229084 = ({ Value t229082 = get(self, NM(1510), SITE(143057)); element(t229082, i_95786); }); add(t229084, ({ Value t229083 = get(self, NM(1510), SITE(143058)); element(t229083, (num(i_95786) - 1.0)); })); })) / 2.0);
(void)({ Value t229088 = get(self, NM(481), SITE(143060)); double t229089 = (num(i_95786) - 1.0); ({ const double t229087 = ({ Value t229086 = ({ Value t229085 = get(self, NM(481), SITE(143059)); element(t229085, i_95786); }); (num(t229086) - (std::sin(a2_95787) * G.STEP10_4154)); }); put(t229088, Value(t229089), Value(t229087)); t229087; }); });
(void)({ Value t229093 = get(self, NM(883), SITE(143062)); double t229094 = (num(i_95786) - 1.0); ({ const Value t229092 = ({ Value t229091 = ({ Value t229090 = get(self, NM(883), SITE(143061)); element(t229090, i_95786); }); add(t229091, Value((std::cos(a2_95787) * G.STEP10_4154))); }); put(t229093, Value(t229094), t229092); t229092; }); });
if (truthy(get(self, NM(1754), SITE(143063)))) {
{
(void)({ Value t229098 = get(self, NM(892), SITE(143065)); double t229099 = (num(i_95786) - 1.0); ({ const double t229097 = ({ Value t229096 = ({ Value t229095 = get(self, NM(892), SITE(143064)); element(t229095, i_95786); }); (num(t229096) - (a2_95787 * G.STEP10_4154)); }); put(t229098, Value(t229099), Value(t229097)); t229097; }); });
(void)({ Value t229111 = get(self, NM(1262), SITE(143070)); double t229112 = (num(i_95786) - 1.0); ({ const double t229110 = ({ double t229109 = ({ Value t229103 = ({ Value t229100 = get(self, NM(1262), SITE(143066)); element(t229100, i_95786); }); (num(t229103) - ({ Value t229102 = ({ Value t229101 = get(self, NM(892), SITE(143067)); element(t229101, (num(i_95786) - 1.0)); }); (num(t229102) * G.STEP10_4154); })); }); (t229109 - (({ double t229108 = ({ Value t229107 = ({ double t229106 = (2.0 * num(({ Value t229104 = get(self, NM(1510), SITE(143068)); element(t229104, (num(i_95786) - 1.0)); }))); add(Value(t229106), ({ Value t229105 = get(self, NM(1510), SITE(143069)); element(t229105, i_95786); })); }); (num(t229107) * G.STEP10_4154); }); (t229108 * G.STEP10_4154); }) / 6.0)); }); put(t229111, Value(t229112), Value(t229110)); t229110; }); });
(void)({ Value t229120 = get(self, NM(861), SITE(143074)); double t229121 = (num(i_95786) - 1.0); ({ const double t229119 = ({ Value t229118 = ({ Value t229113 = get(self, NM(861), SITE(143071)); element(t229113, i_95786); }); (num(t229118) - ({ double t229117 = (num(({ Value t229116 = ({ Value t229114 = get(self, NM(481), SITE(143072)); element(t229114, i_95786); }); add(t229116, ({ Value t229115 = get(self, NM(481), SITE(143073)); element(t229115, (num(i_95786) - 1.0)); })); })) / 2.0); (t229117 * G.STEP10_4154); })); }); put(t229120, Value(t229121), Value(t229119)); t229119; }); });
(void)({ Value t229129 = get(self, NM(806), SITE(143078)); double t229130 = (num(i_95786) - 1.0); ({ const double t229128 = ({ Value t229127 = ({ Value t229122 = get(self, NM(806), SITE(143075)); element(t229122, i_95786); }); (num(t229127) - ({ double t229126 = (num(({ Value t229125 = ({ Value t229123 = get(self, NM(883), SITE(143076)); element(t229123, i_95786); }); add(t229125, ({ Value t229124 = get(self, NM(883), SITE(143077)); element(t229124, (num(i_95786) - 1.0)); })); })) / 2.0); (t229126 * G.STEP10_4154); })); }); put(t229129, Value(t229130), Value(t229128)); t229128; }); });
}
}
}
} }
(void)({ const double t229131 = m0_95778; set(self, NM(302), Value(t229131), SITE(143079)); t229131; });
}
}
return undefined;
}
// sum 128814
Value w15991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95814 = c[0]; 
const Value t229219 = ({ const Value t229217 = self; ({ const Value t229218[] = {s2_95814}; invoke(t229217, NM(3391), SITE(143147), t229218, uint32_t(1)); }); }); needObject(t229219); Value i_95815 = get(t229219, NM(532), SITE(143148)); Value u_95816 = get(t229219, NM(125), SITE(143149)); Value a2_95817 = element(get(self, NM(1510), SITE(143150)), i_95815);
return ({ Value t229224 = element(get(self, NM(1262), SITE(143151)), i_95815); add(t229224, Value((num(u_95816) * num(({ Value t229223 = element(get(self, NM(892), SITE(143152)), i_95815); add(t229223, Value((num(u_95816) * ({ double t229222 = (num(a2_95817) / 2.0); (t229222 + ({ double t229221 = (num(u_95816) * (num(({ Value t229220 = get(self, NM(1510), SITE(143153)); element(t229220, add(i_95815, Value(1.0))); })) - num(a2_95817))); (t229221 / (6.0 * G.STEP10_4154)); })); })))); }))))); });
}
// tools 129000
Value w16019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95947 = c[0]; Value f3_95948 = c[1]; Value t229417 = c[2]; if (t229417.undef()) t229417 = Value(900.0); Value w_95949 = t229417; Value t229418 = c[3]; if (t229418.undef()) t229418 = Value(3.0); Value scale_95950 = t229418; 
(void)({ const Value t229419 = get(self, NM(256), SITE(143298)); invoke(t229419, NM(35), SITE(143299), nullptr, uint32_t(0)); });
{ Finally fin_229420([&] {
(void)({ const Value t229421 = get(self, NM(256), SITE(143300)); invoke(t229421, NM(40), SITE(143301), nullptr, uint32_t(0)); });
});
{
return ({ const Value t229422 = self; ({ const Value t229423[] = {get(self, NM(256), SITE(143302)), w_95949, Value(300.0), made(SHAPE(2236), {s2_95947, scale_95950}), f3_95948}; invoke(t229422, NM(2041), SITE(143303), t229423, uint32_t(5)); }); });
}
}
}
// at12 129720
Value w16080(const Call& c) { Globals& G = *now_; (void)c;     Value w_96197 = c[0]; Value X_96198 = c[1]; 
return ({ const Value t229824 = ({ const Value t229823[] = {w_96197, X_96198}; call(G.near8_4211, undefined, t229823, uint32_t(2)); }); ({ const Value t229825[] = {Value(function(w16081, "", 1, {X_96198}, 2))}; invoke(t229824, NM(208), SITE(143674), t229825, uint32_t(1)); }); });
}
// g 131312
Value f16169(double y02_96704, double y12_96705, Value c2_96706, double d_96707, Value L5_96666, Value a2_96668, Value m3_96670, Value q2_96700, Value r4_96701, Value y_96677, Value p_96698, Value o_96699) { if (missing(d_96707)) d_96707 = 0.0; 
return ({ const Value t230567 = L5_96666; ({ const Value t230568[] = {({ const Value t230569[] = {add(m3_96670, q2_96700), Value((num(r4_96701) - d_96707)), add(y_96677, Value(y02_96704))}; call(a2_96668, undefined, t230569, uint32_t(3)); }), ({ const Value t230570[] = {add(m3_96670, p_96698), Value((num(o_96699) - d_96707)), add(y_96677, Value(y02_96704))}; call(a2_96668, undefined, t230570, uint32_t(3)); }), ({ const Value t230571[] = {add(m3_96670, p_96698), Value((num(o_96699) - d_96707)), add(y_96677, Value(y12_96705))}; call(a2_96668, undefined, t230571, uint32_t(3)); }), ({ const Value t230572[] = {add(m3_96670, q2_96700), Value((num(r4_96701) - d_96707)), add(y_96677, Value(y12_96705))}; call(a2_96668, undefined, t230572, uint32_t(3)); }), c2_96706, Value(3.0)}; invoke(t230567, NM(767), SITE(144079), t230568, uint32_t(6)); }); });
}
// around 131494
Value w16187(const Call& c) { (void)c;     Value x02_96797 = c[0]; Value x12_96798 = c[1]; Value o0_96799 = c[2]; Value o1_96800 = c[3]; Value y_96801 = c[4]; 
return made(SHAPE(43), {listed({listed({x02_96797, o0_96799}), listed({x12_96798, o0_96799}), listed({x12_96798, o1_96800}), listed({x02_96797, o1_96800})}), y_96801});
}
// r4 131913
Value f16224(Value n3_97010, Value i_97011, Value l_97002) { Globals& G = *now_; if (missing(i_97011)) i_97011 = Value(0.0); 
return ({ const Value t230994[] = {get(l_97002, NM(516), SITE(144369)), n3_97010, i_97011}; call(G.hash_268, undefined, t230994, uint32_t(3)); });
}
Value w16224(const Call& c) { (void)c; const Value l_97002 = c.fn->held_()[0]; return Value(f16224(c[0], c[1], l_97002)); }
// metro 131930
Value w16226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_97023 = c[0]; const Value t231007 = c[1]; needObject(t231007); Value h4_97024 = get(t231007, NM(140), SITE(144377)); Value o_97025 = get(t231007, NM(171), SITE(144378)); Value T6_97026 = c[2]; Value E2_97027 = c[3]; Value s2_97028 = c[4]; Value time_97029 = c[5]; 
for (Walk t231008(listed({Value(0.0), Value(1.0)})); t231008.next();) { Value k_97030 = t231008.now();
{
Value t_97031 = ({ Value t231009 = get(l_97023, NM(60), SITE(144379)); f534(t231009, get(l_97023, NM(129), SITE(144380)), k_97030, time_97029); });
if (!truthy(t_97031)) {
continue;
}

(void)({ const Value t231010 = get(t_97031, NM(178), SITE(144381)); set(self, NM(417), t231010, SITE(144382)); t231010; });
{ double j_97041 = 0.0;
for (; ({ double t231012 = j_97041; less(Value(t231012), get(G.METRO_1280, NM(556), SITE(144383)), 0); }); (j_97041 = (j_97041 + 1.0))) {
{
Value X_97042 = ({ Value t231015 = get(t_97031, NM(7), SITE(144384)); add(t231015, Value(({ double t231014 = ((less(get(t_97031, NM(370), SITE(144386)), Value(0.0), 1) ? ({ double t231013 = (num(get(G.METRO_1280, NM(556), SITE(144385))) - 1.0); (t231013 - j_97041); }) : j_97041) + 0.5); (t231014 * num(get(G.METRO_1280, NM(207), SITE(144387)))); }))); });
if ((less(X_97042, Value((num(s2_97028) - 60.0)), 0) || less(X_97042, add(s2_97028, Value(1900.0)), 1))) {
continue;
}
Value f3_97043 = f16227(add(X_97042, Value((num(get(t_97031, NM(370), SITE(144388))) * 9.85))), h4_97024, o_97025, l_97023, T6_97026, k_97030, E2_97027); Value b_97044 = f16227(Value((num(X_97042) - (num(get(t_97031, NM(370), SITE(144389))) * 9.85))), h4_97024, o_97025, l_97023, T6_97026, k_97030, E2_97027);
if (truthy(({ const Value t231016 = f3_97043; !truthy(t231016) ? t231016 : b_97044; }))) {
(void)({ const Value t231017 = self; ({ const Value t231018[] = {TX(13827), Value(j_97041), get(G.METRO_1280, NM(556), SITE(144390)), f3_97043, b_97044, Value(function(w16228, "", 0, {}, 2)), Value((num(X_97042) - num(s2_97028))), Value(0.0)}; invoke(t231017, NM(2935), SITE(144391), t231018, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// nevada 135843
Value w16456(const Call& c) { (void)c;     Value R6_98424 = c[0]; 
return (truthy(get(R6_98424, NM(837), SITE(145943))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R6_98424, NM(1665), SITE(145942)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// function 136209
Value w16511(const Call& c) { (void)c;   const Value s2_98678 = c.fn->held_()[0];  Value q2_98680 = c[0]; 
return Value((less(s2_98678, Value((num(get(q2_98680, NM(60), SITE(146349))) - 2.0)), 1) && less(s2_98678, add(get(q2_98680, NM(129), SITE(146350)), Value(2.0)), 0)));
}
// band7 136294
Value f16528(Value l_98765, Value oa_98766, Value ua_98767, Value ob_98768, Value ub_98769, Value col_98770, Value k_98771, Value F6_98747, Value L5_98738, Value pt_98749, Value W9_98750, Value cache2_98746, Value sc_98737, Value out10_98739, Value S03_98744) { 
{ double i_98772 = 0.0;
for (; ({ double t234795 = (i_98772 + 1.0); less(Value(t234795), lengthOf(l_98765, SITE(146497)), 0); }); (i_98772 = (i_98772 + 1.0))) {
{
Value a2_98773 = f16525(element(l_98765, i_98772), cache2_98746, sc_98737, out10_98739); Value b_98774 = f16525(element(l_98765, (i_98772 + 1.0)), cache2_98746, sc_98737, out10_98739); Value c2_98776 = (equal(Value(kindOf(col_98770)), TX(505)) ? ({ const Value t234796[] = {a2_98773, b_98774}; call(col_98770, undefined, t234796, uint32_t(2)); }) : col_98770);
if (!truthy(c2_98776)) {
continue;
}
Value va_98777 = ({ Value t234797 = f16529(oa_98766, a2_98773); add(t234797, Value((num(f16529(ua_98767, a2_98773)) * 0.7))); }); Value vb_98778 = ({ Value t234798 = f16529(ob_98768, a2_98773); add(t234798, Value((num(f16529(ub_98769, a2_98773)) * 0.7))); });
(void)({ const Value t234799 = L5_98738; ({ Arr* t234800 = array(7); t234800->push(({ Value t234801 = f16529(oa_98766, a2_98773); f16526(a2_98773, t234801, f16529(ua_98767, a2_98773), out10_98739); })); t234800->push(({ Value t234802 = f16529(oa_98766, b_98774); f16526(b_98774, t234802, f16529(ua_98767, b_98774), out10_98739); })); t234800->push(({ Value t234803 = f16529(ob_98768, b_98774); f16526(b_98774, t234803, f16529(ub_98769, b_98774), out10_98739); })); t234800->push(({ Value t234804 = f16529(ob_98768, a2_98773); f16526(a2_98773, t234804, f16529(ub_98769, a2_98773), out10_98739); })); t234800->push(c2_98776); t234800->push(k_98771); spread(t234800, (equal(k_98771, Value(18.0)) ? Value(array()) : listed({f16527(a2_98773, va_98777, S03_98744), f16527(b_98774, va_98777, S03_98744), f16527(b_98774, vb_98778, S03_98744), f16527(a2_98773, vb_98778, S03_98744)}))); const Value t234800r = invoke(t234799, NM(767), SITE(146498), t234800->a, uint32_t(t234800->n)); keep(t234800); t234800r; }); });
}
} }
return undefined;
}
Value w16528(const Call& c) { (void)c; const Value F6_98747 = c.fn->held_()[0]; const Value L5_98738 = c.fn->held_()[1]; const Value pt_98749 = c.fn->held_()[2]; const Value W9_98750 = c.fn->held_()[3]; const Value cache2_98746 = c.fn->held_()[4]; const Value sc_98737 = c.fn->held_()[5]; const Value out10_98739 = c.fn->held_()[6]; const Value S03_98744 = c.fn->held_()[7]; return Value(f16528(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_98747, L5_98738, pt_98749, W9_98750, cache2_98746, sc_98737, out10_98739, S03_98744)); }
// function 136411
Value w16566(const Call& c) { (void)c;     Value f3_98908 = c[0]; 
return add(get(f3_98908, NM(770), SITE(146599)), Value(1.36));
}
// function 136830
Value w16660(const Call& c) { (void)c;   const Value h4_99481 = c.fn->held_()[0];  Value s2_99502 = c[0]; 
return Value((less(s2_99502, add(get(h4_99481, NM(60), SITE(147029)), Value(24.0)), 1) && less(s2_99502, Value((num(get(h4_99481, NM(129), SITE(147030))) - 24.0)), 0)));
}
// o 136901
Value w16702(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99615 = c.fn->held_()[0]; const Value z_99617 = c.fn->held_()[1];  Value f3_99624 = c[0]; 
return ({ const Value t235969 = self; ({ const Value t235970[] = {get(Q6_99615, NM(271), SITE(147109)), f3_99624, z_99617}; invoke(t235969, NM(651), SITE(147110), t235970, uint32_t(3)); }); });
}
// data 137901
Value w16801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t236783[] = {get(self, NM(129), SITE(147860)), Value(0.0), Value((num(get(self, NM(126), SITE(147861))) * 32.0))}; construct(global(NM(77), SITE(147862)), t236783, uint32_t(3)); });
}
// sheet4 138451
Value w16813(const Call& c) { Globals& G = *now_; (void)c;     Value w_100195 = c[0]; Value h4_100196 = c[1]; 
double W9_100197 = Jmax(64.0, (std::ceil((num(w_100195) / 64.0)) * 64.0)); double H7_100198 = Jmax(64.0, (std::ceil((num(h4_100196) / 64.0)) * 64.0)); double k_100199 = ((W9_100197 * 4096.0) + H7_100198);
Value c2_100200 = ({ const Value t236845 = G.scratch_4546; ({ const Value t236846[] = {Value(k_100199)}; invoke(t236845, NM(75), SITE(147897), t236846, uint32_t(1)); }); });
if (!truthy(c2_100200)) {
{
Value e_100201 = ({ const Value t236847 = global(NM(5), SITE(147898)); ({ const Value t236848[] = {TX(19)}; invoke(t236847, NM(41), SITE(147899), t236848, uint32_t(1)); }); });
(void)({ const double t236849 = W9_100197; set(e_100201, NM(29), Value(t236849), SITE(147900)); t236849; });
(void)({ const double t236850 = H7_100198; set(e_100201, NM(42), Value(t236850), SITE(147901)); t236850; });
(void)({ const Value t236851 = G.scratch_4546; ({ const Value t236852[] = {Value(k_100199), (c2_100200 = ({ const Value t236853 = e_100201; ({ const Value t236854[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t236853, NM(43), SITE(147902), t236854, uint32_t(2)); }); }))}; invoke(t236851, NM(76), SITE(147903), t236852, uint32_t(2)); }); });
}
}
return c2_100200;
}
// word3 138831
Value w16850(const Call& c) { Globals& G = *now_; (void)c;     Value pos_100234 = c[0]; Value help_100235 = c[1]; Value bike3_100236 = c[2]; Value foot8_100237 = c[3]; 
Value b_100238 = ({ const Value t236903[] = {pos_100234}; call(G.beams2_4561, undefined, t236903, uint32_t(1)); });
if (less(pos_100234, Value(G.ASTRAY_4560), 1)) {
return listed({TX(13897), TX(5299)});
}
if (truthy(get(b_100238, NM(159), SITE(147961)))) {
return listed({glue({(equal(help_100235, Value(2.0)) ? glue({({ const Value t236904 = G.U_21; ({ const Value t236905[] = {TX(2639), pos_100234, Value(1.0)}; invoke(t236904, NM(103), SITE(147962), t236905, uint32_t(3)); }); }), TX(2640)}) : TX(13898)), TX(13899), (truthy(bike3_100236) ? TX(13900) : (truthy(foot8_100237) ? TX(13901) : TX(11825)))}), TX(5299)});
}
if (truthy(get(b_100238, NM(1621), SITE(147963)))) {
return null;
}
if (truthy(get(b_100238, NM(1894), SITE(147964)))) {
return listed({TX(13902), TX(2)});
}
return listed({(equal(help_100235, Value(2.0)) ? glue({TX(13903), ({ const Value t236906 = G.U_21; ({ const Value t236907[] = {TX(2639), Value((-num(pos_100234))), Value(1.0)}; invoke(t236906, NM(103), SITE(147965), t236907, uint32_t(3)); }); })}) : (equal(help_100235, Value(1.0)) ? TX(13904) : TX(13905))), TX(2)});
}
// function 140860
Value w16918(const Call& c) { (void)c;   const Value X_100504 = c.fn->held_()[0];  Value K2_100505 = c[0]; 
return f3835(K2_100505, X_100504, 880.0);
}
// f0 141439
Value w16977(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_100758 = c.fn->held_()[0]; const Value z_100760 = c.fn->held_()[1];  Value X_100774 = c[0]; 
return (less(side8_100758, Value(0.0), 0) ? ({ const Value t238206 = self; ({ const Value t238207[] = {X_100774, z_100760}; invoke(t238206, NM(12), SITE(148894), t238207, uint32_t(2)); }); }) : ({ const Value t238208 = self; ({ const Value t238209[] = {X_100774, z_100760}; invoke(t238208, NM(526), SITE(148895), t238209, uint32_t(2)); }); }));
}
// f3 141562
Value f16992(Value l_100854, Value X_100851, Value z_100852, Value side8_100849, Value d_100853) { 
(void)({ const double t238386 = 0.0; set(l_100854, NM(3270), Value(t238386), SITE(149062)); t238386; });
Value v_100857 = ({ const Value t238387 = l_100854; ({ const Value t238388[] = {X_100851, z_100852, side8_100849}; invoke(t238387, NM(531), SITE(149063), t238388, uint32_t(3)); }); }); Value fan2_100858 = (less(v_100857, Value(9.0), 1) ? get(l_100854, NM(3270), SITE(149064)) : Value(0.0)); double r4_100859 = (2.5 + (num(d_100853) * 0.04));
return listed({v_100857, ({ const Value t238389 = l_100854; ({ const Value t238390[] = {Value((num(X_100851) - 3.0)), z_100852, side8_100849}; invoke(t238389, NM(531), SITE(149065), t238390, uint32_t(3)); }); }), ({ const Value t238391 = l_100854; ({ const Value t238392[] = {add(X_100851, Value(3.0)), z_100852, side8_100849}; invoke(t238391, NM(531), SITE(149066), t238392, uint32_t(3)); }); }), ({ const Value t238393 = l_100854; ({ const Value t238394[] = {X_100851, Value((num(z_100852) - r4_100859)), side8_100849}; invoke(t238393, NM(531), SITE(149067), t238394, uint32_t(3)); }); }), ({ const Value t238395 = l_100854; ({ const Value t238396[] = {X_100851, add(z_100852, Value(r4_100859)), side8_100849}; invoke(t238395, NM(531), SITE(149068), t238396, uint32_t(3)); }); }), fan2_100858});
}
// get 141939
Value f17054(Value s2_101252, Value K2_101244, Value line10_101128, Value span7_101172, Value fine2_101103, Value D11_101102, Value side8_101171) { 
Value l_101253 = ({ const Value t239446 = K2_101244; ({ const Value t239447[] = {f17051(s2_101252, fine2_101103, D11_101102, side8_101171)}; invoke(t239446, NM(75), SITE(149978), t239447, uint32_t(1)); }); });
if (!truthy(l_101253)) {
{
Value p_101254 = ({ const Value t239448[] = {s2_101252}; call(line10_101128, undefined, t239448, uint32_t(1)); });
(void)({ const Value t239449 = K2_101244; ({ const Value t239450[] = {f17051(s2_101252, fine2_101103, D11_101102, side8_101171), (l_101253 = ({ const Value t239452 = ({ const Value t239451[] = {p_101254}; call(span7_101172, undefined, t239451, uint32_t(1)); }); ({ const Value t239453[] = {Value(function(w17055, "", 1, {}, 2))}; invoke(t239452, NM(16), SITE(149979), t239453, uint32_t(1)); }); }))}; invoke(t239449, NM(76), SITE(149980), t239450, uint32_t(2)); }); });
}
}
return l_101253;
}
// throws 143264
Value w17263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102467 = c[0]; Value put7_102468 = c[1]; Value half6_102469 = c[2]; Value lean6_102470 = c[3]; Value deep4_102471 = c[4]; Value u_102472 = c[5]; 
Value c2_102473 = get(i_102467, NM(778), SITE(152260)); Value T6_102474 = ({ Value t241682; t241682 = ({ const Value t241683 = get(c2_102473, NM(568), SITE(152261)); if (t241683.none()) goto L241681; get(t241683, NM(663), SITE(152262)); }); L241681: t241682; });
if (truthy(({ const bool t241684 = !truthy(T6_102474); t241684 ? Value(t241684) : get(self, NM(548), SITE(152263)); }))) {
return undefined;
}
Value V5_102475 = Value(array()); Value h4_102476 = get(T6_102474, NM(140), SITE(152264)); double n3_102477 = std::ceil((num(half6_102469) / 10.0)); double low9_102478 = Jmax(0.0, num(get(c2_102473, NM(368), SITE(152265)))); double v0_102479 = (less(get(c2_102473, NM(368), SITE(152269)), Value(0.0), 0) ? ({ Value t241686 = get(c2_102473, NM(369), SITE(152266)); (num(t241686) / ({ Value t241685 = get(c2_102473, NM(369), SITE(152267)); (num(t241685) - num(get(c2_102473, NM(368), SITE(152268)))); })); }) : 1.0);
{ double e_102482 = 0.0;
for (; (e_102482 < n3_102477); (e_102482 = (e_102482 + 1.0))) {
{
double a3_102483 = ({ double t241689 = (-num(half6_102469)); (t241689 + (({ double t241688 = (2.0 * num(half6_102469)); (t241688 * e_102482); }) / n3_102477)); }); double b_102484 = (a3_102483 + ((2.0 * num(half6_102469)) / n3_102477));
if ((less(({ const Value t241690[] = {Value(a3_102483)}; call(u_102472, undefined, t241690, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t241691[] = {Value(b_102484)}; call(u_102472, undefined, t241691, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t241692(listed({listed({Value(a3_102483), Value(v0_102479)}), listed({Value(b_102484), Value(v0_102479)}), listed({Value(b_102484), Value(0.0)}), listed({Value(a3_102483), Value(v0_102479)}), listed({Value(b_102484), Value(0.0)}), listed({Value(a3_102483), Value(0.0)})})); t241692.next();) { const Value t241693 = listOf(t241692.now()); Value x_102485 = element(t241693, 0.0); Value v_102486 = element(t241693, 1.0);
(void)({ const Value t241694 = V5_102475; ({ Arr* t241695 = array(6); spread(t241695, ({ const Value t241696[] = {x_102485, Value(0.0)}; call(put7_102468, undefined, t241696, uint32_t(2)); })); t241695->push(({ const Value t241697[] = {x_102485}; call(u_102472, undefined, t241697, uint32_t(1)); })); t241695->push(v_102486); t241695->push(Value(0.0)); t241695->push((truthy(v_102486) ? Value(low9_102478) : get(c2_102473, NM(369), SITE(152270)))); spread(t241695, lean6_102470); const Value t241695r = invoke(t241694, NM(2), SITE(152271), t241695->a, uint32_t(t241695->n)); keep(t241695); t241695r; }); });
}
}
} }
for (Walk t241698(get(T6_102474, NM(162), SITE(152272))); t241698.next();) { const Value t241699 = listOf(t241698.now()); Value m3_102487 = element(t241699, 0.0); Value H7_102488 = element(t241699, 1.0);
{
if (less(Value(std::fabs(num(m3_102487))), half6_102469, 1)) {
continue;
}
Value q2_102489 = ({ const Value t241700[] = {m3_102487, Value(0.0)}; call(put7_102468, undefined, t241700, uint32_t(2)); }); double a3_102490 = ({ Value t241701 = get(c2_102473, NM(321), SITE(152273)); Jmax(num(t241701), (num(m3_102487) - 3.0)); }); double b_102491 = ({ Value t241702 = get(c2_102473, NM(322), SITE(152274)); Jmin(num(t241702), num(add(m3_102487, Value(3.0)))); }); double vt_102492 = Jmax(0.0, ({ double t241704 = ((num(get(c2_102473, NM(369), SITE(152275))) - num(H7_102488)) - 1.0); (t241704 / ({ Value t241703 = get(c2_102473, NM(369), SITE(152276)); (num(t241703) - num(get(c2_102473, NM(368), SITE(152277)))); })); })); double ht_102493 = ({ Value t241706 = get(c2_102473, NM(369), SITE(152278)); (num(t241706) - (vt_102492 * ({ Value t241705 = get(c2_102473, NM(369), SITE(152279)); (num(t241705) - num(get(c2_102473, NM(368), SITE(152280)))); }))); });
for (Walk t241707(listed({listed({Value(a3_102490), Value(1.0)}), listed({Value(b_102491), Value(1.0)}), listed({Value(b_102491), Value(0.0)}), listed({Value(a3_102490), Value(1.0)}), listed({Value(b_102491), Value(0.0)}), listed({Value(a3_102490), Value(0.0)})})); t241707.next();) { const Value t241708 = listOf(t241707.now()); Value x_102494 = element(t241708, 0.0); Value v_102495 = element(t241708, 1.0);
(void)({ const Value t241709 = V5_102475; ({ Arr* t241710 = array(6); spread(t241710, q2_102489); t241710->push(({ const Value t241711[] = {x_102494}; call(u_102472, undefined, t241711, uint32_t(1)); })); t241710->push(Value((truthy(v_102495) ? v0_102479 : vt_102492))); t241710->push(Value((num(x_102494) - num(m3_102487)))); t241710->push(Value((truthy(v_102495) ? low9_102478 : ht_102493))); spread(t241710, lean6_102470); const Value t241710r = invoke(t241709, NM(2), SITE(152281), t241710->a, uint32_t(t241710->n)); keep(t241710); t241710r; }); });
}
}
}

double a2_102481 = 0.0;
{ double e_102502 = 1.0;
for (; ({ double t241713 = e_102502; less(Value(t241713), lengthOf(h4_102476, SITE(152282)), 2); }); (e_102502 = (e_102502 + 1.0))) {
{
if (((({ double t241714 = e_102502; less(Value(t241714), lengthOf(h4_102476, SITE(152283)), 0); }) && (std::fabs(({ Value t241715 = element(h4_102476, e_102502); (num(t241715) - num(element(h4_102476, a2_102481))); })) < 0.5)) && (({ double t241716 = e_102502; (t241716 - a2_102481); }) < 12.0))) {
continue;
}
double m0_102503 = ({ double t241719 = (-num(half6_102469)); Jmax(t241719, num(({ Value t241718 = get(T6_102474, NM(321), SITE(152284)); add(t241718, Value(({ double t241717 = a2_102481; (t241717 * num(get(T6_102474, NM(655), SITE(152285)))); }))); }))); }); double m1_102504 = Jmin(num(half6_102469), num(({ Value t241721 = get(T6_102474, NM(321), SITE(152286)); add(t241721, Value(({ double t241720 = e_102502; (t241720 * num(get(T6_102474, NM(655), SITE(152287)))); }))); }))); Value H7_102505 = element(h4_102476, a2_102481);
if ((less(H7_102505, Value(2.4), 1) && (m1_102504 > m0_102503))) {
{
(void)({ Value t241724 = ({ const Value t241722[] = {Value(m0_102503), Value(0.0)}; call(put7_102468, undefined, t241722, uint32_t(2)); }); f17264(t241724, ({ const Value t241723[] = {Value(m1_102504), Value(0.0)}; call(put7_102468, undefined, t241723, uint32_t(2)); }), H7_102505, H7_102505, V5_102475, lean6_102470); });
for (Walk t241725(listed({listed({Value(m0_102503), element(h4_102476, (a2_102481 - 1.0))}), listed({Value(m1_102504), element(h4_102476, e_102502)})})); t241725.next();) { const Value t241726 = listOf(t241725.now()); Value m3_102506 = element(t241726, 0.0); Value near14_102507 = element(t241726, 1.0);
if (!less(near14_102507, Value((num(H7_102505) - 1.5)), 1)) {
(void)({ Value t241729 = ({ const Value t241727[] = {m3_102506, Value(0.0)}; call(put7_102468, undefined, t241727, uint32_t(2)); }); f17264(t241729, ({ const Value t241728[] = {m3_102506, deep4_102471}; call(put7_102468, undefined, t241728, uint32_t(2)); }), H7_102505, H7_102505, V5_102475, lean6_102470); });
}
}
}
}
(void)(a2_102481 = e_102502);
}
} }
if (truthy(lengthOf(V5_102475, SITE(152288)))) {
(void)({ const Value t241733 = ({ const Value t241730 = get(self, NM(537), SITE(152289)); ({ const Value t241731[] = {TX(198), ({ const Value t241732[] = {V5_102475}; construct(global(NM(205), SITE(152290)), t241732, uint32_t(1)); })}; invoke(t241730, NM(1890), SITE(152291), t241731, uint32_t(2)); }); }); set(i_102467, NM(234), t241733, SITE(152292)); t241733; });
}
return undefined;
}
// u 143315
double f17270(Value m3_102562, Value c2_102551) { 
return ({ double t241859 = (num(m3_102562) - num(get(c2_102551, NM(321), SITE(152418)))); (t241859 / ({ Value t241858 = get(c2_102551, NM(322), SITE(152419)); (num(t241858) - num(get(c2_102551, NM(321), SITE(152420)))); })); });
}
Value w17270(const Call& c) { (void)c; const Value c2_102551 = c.fn->held_()[0]; return Value(f17270(c[0], c2_102551)); }
// need3 145361
double f17370(double q2_103024, Value b2_103025, Value h4_103017, Value y02_103019) { 
double a3_103026 = (-9.0);
{ double i_103027 = 3.0;
for (; ({ double t243069 = i_103027; less(Value(t243069), lengthOf(get(h4_103017, NM(663), SITE(153607)), SITE(153608)), 0); }); (i_103027 = (i_103027 + 1.0))) {
(void)(a3_103026 = ({ double t243072 = a3_103026; Jmax(t243072, (num(({ double t243071 = (q2_103024 * num(add(Value((i_103027 * 0.05)), b2_103025))); add(Value(t243071), ({ Value t243070 = get(h4_103017, NM(663), SITE(153609)); element(t243070, i_103027); })); })) - num(y02_103019))); }));
} }
return a3_103026;
}
// function 145473
Value w17406(const Call& c) { (void)c;   const Value s2_103160 = c.fn->held_()[0];  Value v_103162 = c[0]; 
return Value((num(v_103162) * num(s2_103160)));
}
// V5 146806
double f17574(Value y_103886) { 
return ({ double t244986 = ((744.0 + (280.0 * (1.0 - (num(y_103886) / 5.6)))) / 1024.0); (t244986 + (less(y_103886, Value(5.5), 1) ? 0.0012 : (less(y_103886, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// drop 146960
Value w17587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(174), SITE(155396)))) {
(void)({ const Value t245191 = get(self, NM(537), SITE(155397)); ({ const Value t245192[] = {get(self, NM(174), SITE(155398))}; invoke(t245191, NM(1144), SITE(155399), t245192, uint32_t(1)); }); });
}
(void)({ const Value t245193 = null; set(self, NM(174), t245193, SITE(155400)); t245193; });
(void)({ const Value t245194 = TX(2); set(self, NM(221), t245194, SITE(155401)); t245194; });
(void)({ const Value t245195 = null; set(self, NM(186), t245195, SITE(155402)); t245195; });
return undefined;
}
// throws 147046
Value w17592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_104036 = c[0]; 
if ((!truthy(get(self, NM(3602), SITE(155495))) || !truthy(get(self, NM(174), SITE(155496))))) {
return undefined;
}
const Value t245343 = self; needObject(t245343); Value gl_104037 = get(t245343, NM(537), SITE(155497));
(void)({ const Value t245344 = gl_104037; ({ const Value t245345[] = {TX(624), ({ const Value t245346 = get(self, NM(3603), SITE(155498)); ({ const Value t245347[] = {Value(function(w17593, "", 2, {eye5_104036}, 2))}; invoke(t245346, NM(16), SITE(155499), t245347, uint32_t(1)); }); })}; invoke(t245344, NM(76), SITE(155500), t245345, uint32_t(2)); }); });
(void)({ const Value t245348 = gl_104037; ({ const Value t245349[] = {get(self, NM(174), SITE(155501))}; invoke(t245348, NM(1137), SITE(155502), t245349, uint32_t(1)); }); });
(void)({ const Value t245350 = gl_104037; ({ const Value t245351[] = {TX(198), get(self, NM(103), SITE(155503)), get(self, NM(3602), SITE(155504))}; invoke(t245350, NM(780), SITE(155505), t245351, uint32_t(3)); }); });
return undefined;
}
// function 148230
Value w17650(const Call& c) { (void)c;   const Value st6_104428 = c.fn->held_()[0]; const Value o_104419 = c.fn->held_()[1]; const Value t_104408 = c.fn->held_()[2]; const Value aside7_104425 = c.fn->held_()[3]; const Value own__104427 = c.fn->held_()[4]; const bool past_104421 = truthy(c.fn->held_()[5]); const Value tail4_104410 = c.fn->held_()[6]; const Value l_104409 = c.fn->held_()[7]; const Value s2_104405 = c.fn->held_()[8]; const Value bad_104426 = c.fn->held_()[9];  Value p_104430 = c[0]; Value n3_104431 = c[1]; 
Value q2_104432 = ({ const Value t246611 = element(st6_104428, n3_104431); truthy(t246611) ? t246611 : element(st6_104428, 0.0); }); Value X_104433 = ({ Value t246613 = get(q2_104432, NM(481), SITE(156658)); add(t246613, Value(({ Value t246612 = get(o_104419, NM(370), SITE(156659)); (num(t246612) * num((truthy(get(o_104419, NM(1518), SITE(156661))) ? Value(0.0) : get(p_104430, NM(58), SITE(156660))))); }))); }); Value at19_104434 = ({ const Value t246614 = t_104408; ({ const Value t246615[] = {X_104433, Value(object())}; invoke(t246614, NM(81), SITE(156662), t246615, uint32_t(2)); }); }); Value lat2_104435 = add(aside7_104425, Value((truthy(n3_104431) ? ({ Value t246616 = get(own__104427, NM(394), SITE(156663)); (num(t246616) * num(get(o_104419, NM(370), SITE(156664)))); }) : 0.0)));
(void)({ const Value t246617 = (past_104421 ? tail4_104410 : l_104409); ({ const Value t246618[] = {made(SHAPE(2410), {o_104419, p_104430, n3_104431, Value((num(X_104433) - num(s2_104405))), ({ Value t246619 = get(at19_104434, NM(7), SITE(156665)); add(t246619, Value((std::cos(num(get(at19_104434, NM(60), SITE(156666)))) * num(lat2_104435)))); }), ({ Value t246621 = get(q2_104432, NM(140), SITE(156667)); add(t246621, Value(({ double t246620 = (num(X_104433) - num(get(q2_104432, NM(481), SITE(156668)))); (t246620 * std::tan(num(get(q2_104432, NM(60), SITE(156669))))); }))); }), ({ Value t246622 = get(at19_104434, NM(522), SITE(156670)); add(t246622, Value((std::sin(num(get(at19_104434, NM(60), SITE(156671)))) * num(lat2_104435)))); }), ({ Value t246629 = ({ Value t246624 = ({ Value t246623 = get(at19_104434, NM(60), SITE(156672)); add(t246623, Value((less(get(o_104419, NM(370), SITE(156673)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t246624, (truthy(n3_104431) ? get(own__104427, NM(864), SITE(156674)) : get(own__104427, NM(857), SITE(156675)))); }); add(t246629, ({ const Value t246628 = ({ Value t246626; t246626 = ({ const Value t246627 = bad_104426; if (t246627.none()) goto L246625; get(t246627, NM(857), SITE(156676)); }); L246625: t246626; }); truthy(t246628) ? t246628 : Value(0.0); })); }), ({ Value t246636 = ({ double t246631 = ({ Value t246630 = get(q2_104432, NM(60), SITE(156677)); (num(t246630) * num(get(o_104419, NM(370), SITE(156678)))); }); add(Value(t246631), (truthy(n3_104431) ? Value(0.0) : get(own__104427, NM(865), SITE(156679)))); }); add(t246636, ({ const Value t246635 = ({ Value t246633; t246633 = ({ const Value t246634 = bad_104426; if (t246634.none()) goto L246632; get(t246634, NM(380), SITE(156680)); }); L246632: t246633; }); truthy(t246635) ? t246635 : Value(0.0); })); }), ({ double t246642 = ({ Value t246637 = get(own__104427, NM(374), SITE(156681)); (num(t246637) * (truthy(n3_104431) ? 0.6 : 1.0)); }); add(Value(t246642), ({ const Value t246641 = ({ Value t246639; t246639 = ({ const Value t246640 = bad_104426; if (t246640.none()) goto L246638; get(t246640, NM(374), SITE(156682)); }); L246638: t246639; }); truthy(t246641) ? t246641 : Value(0.0); })); })})}; invoke(t246617, NM(2), SITE(156683), t246618, uint32_t(1)); }); });
if (truthy(bad_104426)) {
{
Value e_104436 = ({ const Value t246643 = (past_104421 ? tail4_104410 : l_104409); ({ const Value t246644[] = {Value((-1.0))}; invoke(t246643, NM(81), SITE(156684), t246644, uint32_t(1)); }); });
(void)({ const Value t246645 = e_104436; const Value t246647 = get(t246645, NM(8), SITE(156685)); const Value t246648 = add(t246647, get(bad_104426, NM(145), SITE(156686))); set(t246645, NM(8), t246648, SITE(156687)); t246648; });
(void)({ const Value t246651 = ({ const Value t246649 = get(o_104419, NM(1572), SITE(156688)); ({ const Value t246650[] = {p_104430}; invoke(t246649, NM(3632), SITE(156689), t246650, uint32_t(1)); }); }); set(e_104436, NM(2060), t246651, SITE(156690)); t246651; });
}
}
return undefined;
}
// function 148287
Value w17660(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st6_104482 = c.fn->held_()[0]; const Value o_104477 = c.fn->held_()[1]; const Value t_104468 = c.fn->held_()[2]; const Value s2_104465 = c.fn->held_()[3]; const Value v_104471 = c.fn->held_()[4];  Value p_104483 = c[0]; Value n3_104484 = c[1]; 
Value q2_104485 = ({ const Value t246707 = element(st6_104482, n3_104484); truthy(t246707) ? t246707 : element(st6_104482, 0.0); }); Value X_104486 = ({ Value t246709 = get(q2_104485, NM(481), SITE(156758)); add(t246709, Value((truthy(get(o_104477, NM(1518), SITE(156761))) ? 0.0 : ({ Value t246708 = get(o_104477, NM(370), SITE(156759)); (num(t246708) * num(get(p_104483, NM(58), SITE(156760)))); })))); }); Value at19_104487 = ({ const Value t246710 = t_104468; ({ const Value t246711[] = {X_104486, Value(object())}; invoke(t246710, NM(81), SITE(156762), t246711, uint32_t(2)); }); });
(void)({ const Value t246712 = get(self, NM(117), SITE(156763)); ({ const Value t246713[] = {made(SHAPE(2410), {o_104477, p_104483, n3_104484, Value((num(X_104486) - num(s2_104465))), ({ Value t246715 = get(at19_104487, NM(7), SITE(156764)); add(t246715, Value(({ double t246714 = std::cos(num(get(at19_104487, NM(60), SITE(156765)))); (t246714 * num(get(v_104471, NM(651), SITE(156766)))); }))); }), ({ Value t246717 = get(q2_104485, NM(140), SITE(156767)); add(t246717, Value(({ double t246716 = (num(X_104486) - num(get(q2_104485, NM(481), SITE(156768)))); (t246716 * std::tan(num(get(q2_104485, NM(60), SITE(156769))))); }))); }), ({ Value t246719 = get(at19_104487, NM(522), SITE(156770)); add(t246719, Value(({ double t246718 = std::sin(num(get(at19_104487, NM(60), SITE(156771)))); (t246718 * num(get(v_104471, NM(651), SITE(156772)))); }))); }), ({ Value t246720 = get(at19_104487, NM(60), SITE(156773)); add(t246720, Value((less(get(o_104477, NM(370), SITE(156774)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t246721 = get(q2_104485, NM(60), SITE(156775)); (num(t246721) * num(get(o_104477, NM(370), SITE(156776)))); })), Value(0.0)})}; invoke(t246712, NM(2), SITE(156777), t246713, uint32_t(1)); }); });
return undefined;
}
// function 149738
Value w17791(const Call& c) { (void)c;   const Value W9_105169 = c.fn->held_()[0];  Value v_105176 = c[0]; 
return Value((num(v_105176) / num(get(W9_105169, NM(563), SITE(158596)))));
}
// function 149889
Value w17803(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_105309 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t249111 = listOf(c[0]); Value x_105320 = element(t249111, 0.0); Value o_105321 = element(t249111, 1.0); 
return ({ const Value t249112 = get(self, NM(1565), SITE(158911)); ({ const Value t249113[] = {add(get(i_105309->v, NM(103), SITE(158912)), x_105320), o_105321}; invoke(t249112, NM(1059), SITE(158913), t249113, uint32_t(2)); }); });
}
// street_ 150044
Value w17820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_105446 = c[0]; Value L5_105447 = c[1]; Value t249387 = c[2]; if (t249387.undef()) t249387 = Value(0.0); Value v_105448 = t249387; 
Value at19_105449 = ({ const Value t249389 = self; Value t249388 = get(t249389, NM(3710), SITE(159158)); if (!truthy(t249388)) { t249388 = ({ const Value t249390[] = {Value(80.0)}; construct(global(NM(205), SITE(159160)), t249390, uint32_t(1)); }); set(t249389, NM(3710), t249388, SITE(159159)); } t249388; }); Value col_105450 = ({ const Value t249392 = self; Value t249391 = get(t249392, NM(3711), SITE(159161)); if (!truthy(t249391)) { t249391 = ({ const Value t249393[] = {Value(80.0)}; construct(global(NM(205), SITE(159163)), t249393, uint32_t(1)); }); set(t249392, NM(3711), t249391, SITE(159162)); } t249391; }); Value on14_105451 = ({ const Value t249394[] = {get(L5_105447, NM(65), SITE(159164)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t249394, uint32_t(3)); }); Value fast_105452 = ({ const Value t249395[] = {Value(std::fabs(num(v_105448))), Value(42.0), Value(62.0)}; call(G.ease_267, undefined, t249395, uint32_t(3)); }); Value l_105453 = Value(array());
if (less(on14_105451, Value(0.01), 1)) {
for (Walk t249396(({ const Value t249397 = get(get(self, NM(173), SITE(159165)), NM(450), SITE(159166)); invoke(t249397, NM(1419), SITE(159167), nullptr, uint32_t(0)); })); t249396.next();) { Value q2_105456 = t249396.now();
{
if ((({ Value t249398 = get(q2_105456, NM(103), SITE(159168)); less(t249398, add(s2_105446, Value(320.0)), 1); }) || ({ Value t249400 = ({ Value t249399 = get(q2_105456, NM(103), SITE(159169)); add(t249399, Value(G.PIECE_4692)); }); less(t249400, Value((num(s2_105446) - 70.0)), 0); }))) {
continue;
}
double x_105457 = ({ Value t249401 = get(q2_105456, NM(7), SITE(159170)); (num(t249401) - num(element(get(self, NM(287), SITE(159171)), 0.0))); }); double y_105458 = ({ Value t249402 = get(q2_105456, NM(8), SITE(159172)); (num(t249402) - num(element(get(self, NM(287), SITE(159173)), 1.0))); }); double z_105459 = ({ Value t249403 = get(q2_105456, NM(522), SITE(159174)); (num(t249403) - num(element(get(self, NM(287), SITE(159175)), 2.0))); });
for (Walk t249404(get(q2_105456, NM(197), SITE(159176))); t249404.next();) { Value e_105460 = t249404.now();
if (truthy(get(e_105460, NM(1819), SITE(159177)))) {
{
Value X_105461 = add(element(get(e_105460, NM(124), SITE(159178)), 0.0), Value(x_105457)); Value Y_105462 = add(element(get(e_105460, NM(124), SITE(159179)), 1.0), Value(y_105458)); Value Z7_105463 = add(element(get(e_105460, NM(124), SITE(159180)), 2.0), Value(z_105459)); double d_105464 = Jhypot(num(X_105461), num(Z7_105463)); double a2_105465 = ({ double t249405 = (num(X_105461) * num(element(get(self, NM(1823), SITE(159181)), 0.0))); (t249405 + (num(Z7_105463) * num(element(get(self, NM(1823), SITE(159182)), 2.0)))); });
(void)({ const Value t249406 = l_105453; ({ const Value t249407[] = {listed({Value(d_105464), e_105460, X_105461, Y_105462, Z7_105463, Value(({ double t249410 = (1.0 - num(({ const Value t249408[] = {Value(d_105464), Value(210.0), Value(300.0)}; call(G.ease_267, undefined, t249408, uint32_t(3)); }))); (t249410 * (1.0 - num(({ const Value t249409[] = {Value((-a2_105465)), Value(30.0), Value(62.0)}; call(G.ease_267, undefined, t249409, uint32_t(3)); })))); }))})}; invoke(t249406, NM(2), SITE(159183), t249407, uint32_t(1)); }); });
}
}
}
}
}
}
(void)({ const Value t249411 = l_105453; ({ const Value t249412[] = {Value(function(w17821, "", 2, {}, 2))}; invoke(t249411, NM(78), SITE(159184), t249412, uint32_t(1)); }); });
Value next3_105454 = ({ const Value t249416 = ({ Value t249414; t249414 = ({ const Value t249415 = element(l_105453, 20.0); if (t249415.none()) goto L249413; element(t249415, 0.0); }); L249413: t249414; }); !t249416.none() ? t249416 : Value(1000000000.0); });
double n3_105455 = 0.0;
for (Walk t249417(l_105453); t249417.next();) { const Value t249418 = listOf(t249417.now()); Value d_105468 = element(t249418, 0.0); Value e_105469 = element(t249418, 1.0); Value X_105470 = element(t249418, 2.0); Value Y_105471 = element(t249418, 3.0); Value Z7_105472 = element(t249418, 4.0); Value w_105473 = element(t249418, 5.0);
{
double k_105474 = ((n3_105455 < 20.0) ? (num(w_105473) * (1.0 - num(({ const Value t249419[] = {d_105468, Value((0.8 * num(next3_105454))), next3_105454}; call(G.ease_267, undefined, t249419, uint32_t(3)); })))) : 0.0);
(void)({ const double t249420 = k_105474; set(e_105469, NM(66), Value(t249420), SITE(159185)); t249420; });
if ((k_105474 < 0.004)) {
continue;
}
(void)({ const Value t249421 = at19_105449; ({ const Value t249422[] = {listed({X_105470, Y_105471, Z7_105472, Value(({ double t249423 = (((1.05 - (0.6 * num(fast_105452))) * num(on14_105451)) * k_105474); (t249423 * num(get(e_105469, NM(1819), SITE(159186)))); }))}), Value((n3_105455 * 4.0))}; invoke(t249421, NM(76), SITE(159187), t249422, uint32_t(2)); }); });
(void)({ const Value t249424 = col_105450; ({ const Value t249425[] = {({ Arr* t249426 = array(2); spread(t249426, get(e_105469, NM(186), SITE(159188))); t249426->push(Value(({ double t249428 = Jpow(({ Value t249427 = element(get(e_105469, NM(124), SITE(159189)), 1.0); (num(t249427) - num(element(get(e_105469, NM(769), SITE(159190)), 1.0))); }), 2.0); (t249428 * (1.0 + (1.4 * num(fast_105452)))); }))); Value{t249426}; }), Value((({ const double t249429 = n3_105455; n3_105455 = (t249429 + 1.0); t249429; }) * 4.0))}; invoke(t249424, NM(76), SITE(159191), t249425, uint32_t(2)); }); });
}
}
return made(SHAPE(2439), {Value(n3_105455), at19_105449, col_105450});
}
// hop 151850
Value w17974(const Call& c) { Globals& G = *now_; (void)c;     Value o_106412 = c[0]; Value u_106413 = c[1]; 
double h4_106414 = (std::fabs(std::sin(((num(u_106413) * G.TAU63_5032) * 1.05))) * 0.07);
(void)({ const Value t251436[] = {o_106412, Value(((G.STAND2_5056 - 0.03) + h4_106414)), Value(10.0), Value(18.0), TX(14029), TX(14029)}; call(G.pose3_5072, undefined, t251436, uint32_t(6)); });
(void)({ const double t251437 = (G.AN_5052 + h4_106414); put(o_106412, Value(4.0), Value(t251437)); t251437; });
(void)({ const double t251438 = 0.24; put(o_106412, Value(6.0), Value(t251438)); t251438; });
(void)({ const double t251439 = (0.5 + h4_106414); put(o_106412, Value(7.0), Value(t251439)); t251439; });
(void)({ const double t251440 = ((-20.0) * G.D6_5033); put(o_106412, Value(8.0), Value(t251440)); t251440; });
return undefined;
}
// function 154073
Value w18111(const Call& c) { (void)c;     Value h4_107331 = c[0]; 
return h4_107331;
}
// P15 154676
Value f18149(double u_107708, double v_107709, double w_107710, Value E12_107711, Value E2_107712, Value E32_107713, double dx_107683, double dy_107684, double dz_107685) { 
return listed({Value(({ double t255458 = ({ double t255457 = (dx_107683 + (num(element(E12_107711, 0.0)) * u_107708)); (t255457 + (num(element(E2_107712, 0.0)) * v_107709)); }); (t255458 + (num(element(E32_107713, 0.0)) * w_107710)); })), Value(({ double t255460 = ({ double t255459 = (dy_107684 + (num(element(E12_107711, 1.0)) * u_107708)); (t255459 + (num(element(E2_107712, 1.0)) * v_107709)); }); (t255460 + (num(element(E32_107713, 1.0)) * w_107710)); })), Value(({ double t255462 = ({ double t255461 = (dz_107685 + (num(element(E12_107711, 2.0)) * u_107708)); (t255461 + (num(element(E2_107712, 2.0)) * v_107709)); }); (t255462 + (num(element(E32_107713, 2.0)) * w_107710)); }))});
}
// show4 156358
Value w18318(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side8_108474 = c.fn->held_()[0]; const Value at19_108473 = c.fn->held_()[1]; const Value beside8_108475 = c.fn->held_()[2];  Value d_108483 = c[0]; 
if (truthy(element(side8_108474, d_108483))) {
return undefined;
}
Value c2_108484 = ({ const Value t257860 = global(NM(5), SITE(166684)); ({ const Value t257861[] = {TX(19)}; invoke(t257860, NM(41), SITE(166685), t257861, uint32_t(1)); }); });
(void)({ Value t257863 = get(c2_108484, NM(22), SITE(166686)); ({ const Value t257862 = add(Value((num(d_108483) * 108.0)), TX(5114)); set(t257863, NM(12), t257862, SITE(166687)); t257862; }); });
(void)({ const Value t257864 = call(at19_108473, undefined, nullptr, uint32_t(0)); ({ const Value t257865[] = {c2_108484}; invoke(t257864, NM(2565), SITE(166688), t257865, uint32_t(1)); }); });
const Value t257866 = get(self, NM(3876), SITE(166689)); needObject(t257866); Value cars6_108485 = get(t257866, NM(1516), SITE(166690)); Value i_108486 = ({ const Value t257867[] = {d_108483}; call(beside8_108475, undefined, t257867, uint32_t(1)); });
(void)({ const Value t257868 = G.U_21; ({ const Value t257869[] = {null, element(cars6_108485, i_108486)}; invoke(t257868, NM(76), SITE(166691), t257869, uint32_t(2)); }); });
(void)({ const Value t257870 = self; ({ const Value t257871[] = {c2_108484, i_108486}; invoke(t257870, NM(271), SITE(166692), t257871, uint32_t(2)); }); });
(void)({ const Value t257872 = G.U_21; ({ const Value t257873[] = {null, element(cars6_108485, get(self, NM(532), SITE(166693)))}; invoke(t257872, NM(76), SITE(166694), t257873, uint32_t(2)); }); });
(void)({ const Value t257874 = c2_108484; put(side8_108474, d_108483, t257874); t257874; });
return undefined;
}
// function 160362
Value w18814(const Call& c) { Globals& G = *now_; (void)c;     Value e_109955 = c[0]; 
return Value((({ Value t263313 = ({ Value t263311 = ({ const Value t263305[] = {e_109955, TX(572), TX(512), TX(513), TX(581), TX(52), TX(14454), TX(2106), TX(14459), TX(2248), TX(11654), TX(14472), TX(2111), TX(777), TX(2275), TX(14483)}; call(G.at16_5367, undefined, t263305, uint32_t(16)); }); add(t263311, ({ const Value t263310 = ({ const Value t263306 = e_109955; ({ const Value t263307[] = {TX(14484), Value(1600.0)}; invoke(t263306, NM(2429), SITE(171604), t263307, uint32_t(2)); }); }); truthy(t263310) ? t263310 : ({ const Value t263308 = e_109955; ({ const Value t263309[] = {TX(12684), Value(1200.0)}; invoke(t263308, NM(2429), SITE(171605), t263309, uint32_t(2)); }); }); })); }); (num(t263313) * num(({ const Value t263312[] = {e_109955}; call(G.work_5370, undefined, t263312, uint32_t(1)); }))); }) * 0.7));
}
// lim4 160467
Value w18900(const Call& c) { (void)c;     Value x_110044 = c[0]; Value t263764 = c[1]; if (t263764.undef()) t263764 = Value(0.0); Value a2_110045 = t263764; Value t263765 = c[2]; if (t263765.undef()) t263765 = Value(1.0); Value b_110046 = t263765; 
return (less(x_110044, a2_110045, 0) ? a2_110045 : (less(x_110044, b_110046, 1) ? b_110046 : x_110044));
}
// function 160517
Value w18909(const Call& c) { (void)c;     Value e_110058 = c[0]; 
return Value((({ double t263837 = ({ Value t263834 = ({ const Value t263830 = e_110058; ({ const Value t263831[] = {TX(2057), TX(14445)}; invoke(t263830, NM(81), SITE(171844), t263831, uint32_t(2)); }); }); (num(t263834) * num(({ const Value t263832 = e_110058; ({ const Value t263833[] = {Value((-2.0)), Value(3.0)}; invoke(t263832, NM(624), SITE(171845), t263833, uint32_t(2)); }); }))); }); (t263837 * num(({ const Value t263835 = e_110058; ({ const Value t263836[] = {Value(78.0), Value(265.0)}; invoke(t263835, NM(652), SITE(171846), t263836, uint32_t(2)); }); }))); }) * 0.7));
}
// function 160636
Value w19021(const Call& c) { Globals& G = *now_; (void)c;     Value e_110170 = c[0]; 
return Value(({ double t264627 = ({ double t264625 = ({ double t264622 = ({ Value t264620 = ({ const Value t264616 = e_110170; ({ const Value t264617[] = {Value(196.0), Value(280.0)}; invoke(t264616, NM(652), SITE(172277), t264617, uint32_t(2)); }); }); (num(t264620) * (0.5 + (0.5 * num(({ const Value t264618 = e_110170; ({ const Value t264619[] = {Value(51.0)}; invoke(t264618, NM(96), SITE(172278), t264619, uint32_t(1)); }); }))))); }); (t264622 * num(({ Value t264621 = get(e_110170, NM(426), SITE(172279)); add(t264621, get(e_110170, NM(549), SITE(172280))); }))); }); (t264625 * num(({ const Value t264623 = e_110170; ({ const Value t264624[] = {TX(265), TX(179), TX(14445), TX(14449), TX(486)}; invoke(t264623, NM(81), SITE(172281), t264624, uint32_t(5)); }); }))); }); (t264627 * num(({ const Value t264626[] = {get(e_110170, NM(608), SITE(172282)), Value(9.0), Value(14.0)}; call(G.up4_5387, undefined, t264626, uint32_t(3)); }))); }));
}
// function 160640
Value w19032(const Call& c) { (void)c;     Value e_110181 = c[0]; 
return Value(({ double t264709 = ({ Value t264706 = ({ const Value t264702 = e_110181; ({ const Value t264703[] = {Value(2.0), Value(10.0)}; invoke(t264702, NM(624), SITE(172321), t264703, uint32_t(2)); }); }); (num(t264706) * num(({ const Value t264704 = e_110181; ({ const Value t264705[] = {TX(34)}; invoke(t264704, NM(81), SITE(172322), t264705, uint32_t(1)); }); }))); }); (t264709 * num(({ const Value t264707 = e_110181; ({ const Value t264708[] = {Value(38.0)}; invoke(t264707, NM(96), SITE(172323), t264708, uint32_t(1)); }); }))); }));
}
// function 161019
Value w19094(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_110374 = c[0]; 
return ({ const Value t265533 = element(element(G.VOX_5393, v2_110374), 0.0); ({ const Value t265534[] = {get(get(self, NM(472), SITE(173060)), NM(104), SITE(173061))}; invoke(t265533, NM(443), SITE(173062), t265534, uint32_t(1)); }); });
}
// own9 161052
Value w19104(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C7_110383 = c.fn->held_()[0];  Value k_110405 = c[0]; Value n4_110406 = c[1]; 
Value B14_110407 = ({ const Value t265607 = self; ({ const Value t265608[] = {k_110405}; invoke(t265607, NM(4111), SITE(173127), t265608, uint32_t(1)); }); });
return element(B14_110407, ({ double t265611 = double(i32(({ Value t265610 = ({ const Value t265609[] = {get(C7_110383, NM(516), SITE(173128)), n4_110406}; call(G.hash_268, undefined, t265609, uint32_t(2)); }); (num(t265610) * num(lengthOf(B14_110407, SITE(173129)))); })) | i32(0.0)); Jmod(t265611, num(lengthOf(B14_110407, SITE(173130)))); }));
}
// stop 162549
Value w19257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_111041 = get(self, NM(219), SITE(175320));
(void)({ const Value t267869 = null; set(self, NM(219), t267869, SITE(175321)); t267869; });
if (!truthy(n3_111041)) {
return undefined;
}
(void)({ const bool t267870 = true; set(n3_111041, NM(2373), Value(t267870), SITE(175322)); t267870; });
{ try {
(void)({ Value t267873; t267873 = ({ const Value t267874 = get(n3_111041, NM(1076), SITE(175323)); if (t267874.none()) goto L267872; invoke(t267874, NM(1159), SITE(175324), nullptr, uint32_t(0)); }); L267872: t267873; });
(void)({ Value t267876; t267876 = ({ const Value t267877 = get(n3_111041, NM(1076), SITE(175325)); if (t267877.none()) goto L267875; invoke(t267877, NM(3908), SITE(175326), nullptr, uint32_t(0)); }); L267875: t267876; });
}
 catch (Thrown& t267871) { (void)t267871; 
} }
return undefined;
}
// constructor 162658
Value w19264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_111084 = c[0]; Value t267968 = c[1]; if (t267968.undef()) t267968 = get(global(NM(14), SITE(175414)), NM(1392), SITE(175415)); Value rnd5_111085 = t267968; 
(void)({ const Value t267969 = host5_111084; set(self, NM(140), t267969, SITE(175416)); t267969; });
(void)({ const Value t267970 = rnd5_111085; set(self, NM(1391), t267970, SITE(175417)); t267970; });
(void)({ const Value t267971 = made(SHAPE(2652), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(76), t267971, SITE(175418)); t267971; });
(void)({ const Value t267972 = Value(array()); set(self, NM(1195), t267972, SITE(175419)); t267972; });
(void)({ const Value t267973 = Value(object()); set(self, NM(296), t267973, SITE(175420)); t267973; });
(void)({ const Value t267974 = self; invoke(t267974, NM(4175), SITE(175421), nullptr, uint32_t(0)); });
(void)({ const double t267975 = 0.0; set(self, NM(1151), Value(t267975), SITE(175422)); t267975; });
(void)({ const Value t267977 = ({ const Value t267976 = global(NM(218), SITE(175423)); invoke(t267976, NM(219), SITE(175424), nullptr, uint32_t(0)); }); set(self, NM(2349), t267977, SITE(175425)); t267977; });
(void)({ const Value t267978 = Value(array()); set(self, NM(2104), t267978, SITE(175426)); t267978; });
return self;
}
// function 162897
Value w19325(const Call& c) { (void)c;   const Value ago_111236 = c.fn->held_()[0]; const Value old3_111237 = c.fn->held_()[1]; const Value past_111234 = c.fn->held_()[2]; const double rare4_111235 = num(c.fn->held_()[3]);  Value c2_111257 = c[0]; 
return Value(less(Value(f19323(c2_111257, past_111234, rare4_111235)), old3_111237, 3));
}
// function 162940
Value w19336(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_111273 = c.fn->held_()[0];  Value q2_111285 = c[0]; 
return lengthOf(({ const Value t268602 = self; ({ const Value t268603[] = {q2_111285, fig_111273}; invoke(t268602, NM(762), SITE(175881), t268603, uint32_t(2)); }); }), SITE(175882));
}
// marta 163364
Value w19398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111468 = c[0]; 
const Value t269143 = get(self, NM(296), SITE(176436)); needObject(t269143); Value k_111469 = get(t269143, NM(152), SITE(176437)); Value X_111470 = get(t269143, NM(481), SITE(176438)); Value g_111471 = get(get(self, NM(296), SITE(176439)), NM(8), SITE(176440)); Value m3_111472 = get(self, NM(1785), SITE(176441)); bool home2_111473 = (!truthy(lengthOf(get(m3_111472, NM(779), SITE(176442)), SITE(176443))) && !truthy(get(m3_111472, NM(762), SITE(176444)))); Value a2_111474 = ({ const Value t269144[] = {get(m3_111472, NM(7), SITE(176445))}; call(X_111470, undefined, t269144, uint32_t(1)); }); double y_111475 = (num(g_111471) - (truthy(get(m3_111472, NM(1964), SITE(176446))) ? 0.0 : (0.03 * num(k_111469)))); bool pad3_111476 = (equal(get(m3_111472, NM(361), SITE(176447)), TX(31)) && home2_111473); bool on14_111477 = less(get(self, NM(4102), SITE(176448)), Value(0.0), 1);
(void)({ double t269145 = (0.3 * num(k_111469)); double t269146 = Jmax(2.0, (0.06 * num(k_111469))); f2046(x_111468, a2_111474, Value(y_111475), Value(t269145), Value(t269146), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t269149 = (num(k_111469) * 0.98); f959(x_111468, a2_111474, Value(y_111475), Value(t269149), ({ Obj* t269147 = object(8); t269147->put(NM(361), (pad3_111476 ? TX(509) : (equal(get(m3_111472, NM(361), SITE(176450)), TX(4216)) ? TX(929) : get(m3_111472, NM(361), SITE(176449))))); t269147->put(NM(370), (truthy(lengthOf(get(m3_111472, NM(779), SITE(176452)), SITE(176453))) ? ({ const Value t269148 = get(m3_111472, NM(370), SITE(176451)); truthy(t269148) ? t269148 : Value((-1.0)); }) : Value((-1.0)))); t269147->put(NM(507), get(self, NM(507), SITE(176454))); t269147->put(NM(174), get(self, NM(507), SITE(176455))); copyInto(t269147, G.MARTA_5453); t269147->put(NM(918), Value((on14_111477 ? 2.0 : 1.0))); copyInto(t269147, (truthy(get(m3_111472, NM(762), SITE(176457))) ? made(SHAPE(2676), {get(m3_111472, NM(655), SITE(176456))}) : Value(0.0))); copyInto(t269147, (truthy(get(m3_111472, NM(84), SITE(176462))) ? made(SHAPE(185), {get(m3_111472, NM(84), SITE(176458)), (equal(get(m3_111472, NM(84), SITE(176459)), TX(4621)) ? TX(881) : TX(828))}) : (pad3_111476 ? made(SHAPE(2677), {TX(4621), TX(881), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_111472, NM(361), SITE(176461)), TX(4216)) ? made(SHAPE(1159), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_111472, NM(361), SITE(176460)), TX(1076)) ? made(SHAPE(185), {TX(1078), TX(2781)}) : Value(0.0)))))); Value{t269147}; })); });
return undefined;
}
// line10 163716
Value f19419(Value l_111641, Value n3_111642, Value c2_111643, double lw_111644, Value x_111609, Value P15_111624) { 
(void)({ const Value t269670 = c2_111643; set(x_111609, NM(289), t269670, SITE(176800)); t269670; });
(void)({ const double t269671 = lw_111644; set(x_111609, NM(290), Value(t269671), SITE(176801)); t269671; });
(void)({ const Value t269672 = TX(225); set(x_111609, NM(303), t269672, SITE(176802)); t269672; });
(void)({ const Value t269673 = x_111609; invoke(t269673, NM(119), SITE(176803), nullptr, uint32_t(0)); });
bool on14_111645 = false;
for (Walk t269674(l_111641); t269674.next();) { const Value t269675 = listOf(t269674.now()); Value r4_111646 = element(t269675, 0.0); Value q2_111647 = element(t269675, 1.0);
{
Value p_111648 = ({ const Value t269676[] = {r4_111646, (truthy(n3_111642) ? Value(f19418(q2_111647, r4_111646)) : q2_111647), n3_111642}; call(P15_111624, undefined, t269676, uint32_t(3)); });
if (on14_111645) { (void)({ const Value t269677 = x_111609; ({ Arr* t269678 = array(1); spread(t269678, p_111648); const Value t269678r = invoke(t269677, NM(276), SITE(176804), t269678->a, uint32_t(t269678->n)); keep(t269678); t269678r; }); });
 } else { (void)({ const Value t269679 = x_111609; ({ Arr* t269680 = array(1); spread(t269680, p_111648); const Value t269680r = invoke(t269679, NM(326), SITE(176805), t269680->a, uint32_t(t269680->n)); keep(t269680); t269680r; }); });
 }
(void)(on14_111645 = true);
}
}
(void)({ const Value t269681 = x_111609; invoke(t269681, NM(291), SITE(176806), nullptr, uint32_t(0)); });
return undefined;
}
// one11 163847
Value w19430(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_111696 = c.fn->held_()[0]; const Value X_111687 = c.fn->held_()[1]; const Value o_111695 = c.fn->held_()[2]; const Value g_111688 = c.fn->held_()[3]; const Value k_111686 = c.fn->held_()[4]; const Value x_111685 = c.fn->held_()[5];  Value a2_111698 = c[0]; Value ya_111699 = c[1]; Value b_111700 = c[2]; Value far8_111701 = c[3]; 
double way4_111702 = (Jsign((num(a2_111698) - num(b_111700))) * num(u_111696)); double L5_111703 = Jhypot((num(a2_111698) - num(b_111700)), num(ya_111699)); double sag_111704 = ((way4_111702 < 0.0) ? std::sqrt(((0.375 * L5_111703) * (0.0015 - way4_111702))) : (0.024 * std::exp(((-way4_111702) * 90.0)))); Value tight2_111705 = ({ const Value t269811[] = {Value((way4_111702 / 0.05))}; call(G.clamp29_5442, undefined, t269811, uint32_t(1)); }); double hum2_111706 = ({ double t269813 = (num(tight2_111705) * 0.8); (t269813 * std::sin(({ double t269812 = (num(get(self, NM(507), SITE(176928))) * 173.0); (t269812 + (num(b_111700) * 9.0)); }))); }); Value xa_111707 = ({ const Value t269814[] = {add(a2_111698, o_111695)}; call(X_111687, undefined, t269814, uint32_t(1)); }); double y02_111708 = (num(g_111688) - (num(ya_111699) * num(k_111686))); Value xb_111709 = ({ const Value t269815[] = {b_111700}; call(X_111687, undefined, t269815, uint32_t(1)); }); double mx_111710 = (num(add(xa_111707, xb_111709)) / 2.0); double my_111711 = ({ Value t269817 = add(g_111688, Value(1.2)); Jmin(num(t269817), (({ double t269816 = (num(add(Value(y02_111708), g_111688)) / 2.0); (t269816 + ((2.0 * sag_111704) * num(k_111686))); }) + hum2_111706)); }); double q2_111712 = (((way4_111702 < 0.0) && less(Value(my_111711), g_111688, 1)) ? 1.1 : 1.0);
for (Walk t269818(listed({listed({TX(14606), Value((truthy(far8_111701) ? 2.4 : 3.2))}), listed({(truthy(far8_111701) ? TX(14607) : (less(tight2_111705, Value(0.5), 1) ? TX(14608) : TX(14609))), Value(((truthy(far8_111701) ? 1.2 : 1.8) * q2_111712))})})); t269818.next();) { const Value t269819 = listOf(t269818.now()); Value c2_111717 = element(t269819, 0.0); Value l_111718 = element(t269819, 1.0);
{
(void)({ const Value t269820 = c2_111717; set(x_111685, NM(289), t269820, SITE(176929)); t269820; });
(void)({ const Value t269821 = l_111718; set(x_111685, NM(290), t269821, SITE(176930)); t269821; });
(void)({ const Value t269822 = x_111685; invoke(t269822, NM(119), SITE(176931), nullptr, uint32_t(0)); });
(void)({ const Value t269823 = x_111685; ({ const Value t269824[] = {xa_111707, Value(y02_111708)}; invoke(t269823, NM(326), SITE(176932), t269824, uint32_t(2)); }); });
(void)({ const Value t269825 = x_111685; ({ const Value t269826[] = {Value(mx_111710), Value(my_111711), xb_111709, Value((num(g_111688) - 1.5))}; invoke(t269825, NM(327), SITE(176933), t269826, uint32_t(4)); }); });
(void)({ const Value t269827 = x_111685; invoke(t269827, NM(291), SITE(176934), nullptr, uint32_t(0)); });
}
}
if (truthy(far8_111701)) {
return undefined;
}
double f3_111713 = 0.7; double h4_111714 = (1.0 - f3_111713); double rx_111715 = ({ double t269828 = (((h4_111714 * h4_111714) * num(xa_111707)) + (((2.0 * h4_111714) * f3_111713) * mx_111710)); (t269828 + ((f3_111713 * f3_111713) * num(xb_111709))); }); double ry_111716 = ((((h4_111714 * h4_111714) * y02_111708) + (((2.0 * h4_111714) * f3_111713) * my_111711)) + ((f3_111713 * f3_111713) * (num(g_111688) - 1.5)));
(void)({ const Value t269829 = x_111685; invoke(t269829, NM(35), SITE(176935), nullptr, uint32_t(0)); });
(void)({ const Value t269830 = x_111685; ({ const Value t269831[] = {Value(rx_111715), Value(ry_111716)}; invoke(t269830, NM(187), SITE(176936), t269831, uint32_t(2)); }); });
(void)({ const Value t269832 = x_111685; ({ const Value t269833[] = {Value(({ double t269835 = ((h4_111714 * (my_111711 - y02_111708)) + (f3_111713 * ((num(g_111688) - 1.5) - my_111711))); std::atan2(t269835, ({ double t269834 = (h4_111714 * (mx_111710 - num(xa_111707))); (t269834 + (f3_111713 * (num(xb_111709) - mx_111710))); })); }))}; invoke(t269832, NM(279), SITE(176937), t269833, uint32_t(1)); }); });
(void)({ const Value t269836 = TX(14063); set(x_111685, NM(27), t269836, SITE(176938)); t269836; });
(void)({ const Value t269837 = G.INK8_5445; set(x_111685, NM(289), t269837, SITE(176939)); t269837; });
(void)({ const double t269838 = 0.7; set(x_111685, NM(290), Value(t269838), SITE(176940)); t269838; });
(void)({ const Value t269839 = x_111685; invoke(t269839, NM(119), SITE(176941), nullptr, uint32_t(0)); });
(void)({ const Value t269840 = x_111685; ({ const Value t269841[] = {Value(((-0.08) * num(k_111686))), Value(((-0.055) * num(k_111686))), Value((0.16 * num(k_111686))), Value((0.1 * num(k_111686)))}; invoke(t269840, NM(120), SITE(176942), t269841, uint32_t(4)); }); });
(void)({ const Value t269842 = x_111685; invoke(t269842, NM(204), SITE(176943), nullptr, uint32_t(0)); });
(void)({ const Value t269843 = x_111685; invoke(t269843, NM(291), SITE(176944), nullptr, uint32_t(0)); });
(void)({ const Value t269844 = x_111685; invoke(t269844, NM(40), SITE(176945), nullptr, uint32_t(0)); });
(void)({ const Value t269845 = TX(14594); set(x_111685, NM(289), t269845, SITE(176946)); t269845; });
(void)({ const double t269846 = 1.4; set(x_111685, NM(290), Value(t269846), SITE(176947)); t269846; });
(void)({ const Value t269847 = x_111685; invoke(t269847, NM(119), SITE(176948), nullptr, uint32_t(0)); });
(void)({ const Value t269848 = x_111685; ({ const Value t269849[] = {xb_111709, Value((num(g_111688) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_111686)))), Value(M_PI), Value(G.TAU66_5443)}; invoke(t269848, NM(275), SITE(176949), t269849, uint32_t(5)); }); });
(void)({ const Value t269850 = x_111685; invoke(t269850, NM(291), SITE(176950), nullptr, uint32_t(0)); });
return undefined;
}
// function 164405
Value w19467(const Call& c) { (void)c;     Value v_111909 = c[0]; 
return ({ const Value t270600 = ({ const Value t270598 = Value(num(v_111909)); ({ const Value t270599[] = {Value(16.0)}; invoke(t270598, NM(1202), SITE(177565), t270599, uint32_t(1)); }); }); ({ const Value t270601[] = {Value(2.0), TX(10)}; invoke(t270600, NM(1203), SITE(177566), t270601, uint32_t(2)); }); });
}
// q_ 164791
double f19531(Value v_112249) { 
return (Jround((num(v_112249) / 10.0)) * 10.0);
}
Value w19531(const Call& c) { (void)c;  return Value(f19531(c[0])); }
// smoke 166851
Value w19705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t273668; t273668 = ({ const Value t273670 = ({ const Value t273669 = get(self, NM(807), SITE(180452)); if (t273669.none()) goto L273667; get(t273669, NM(732), SITE(180453)); }); if (t273670.none()) goto L273667; ({ const Value t273671[] = {Value(function(w19706, "", 1, {}, 2))}; invoke(t273670, NM(16), SITE(180454), t273671, uint32_t(1)); }); }); L273667: t273668; });
}
// tail 166855
Value w19707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_113141 = get(self, NM(150), SITE(180456));
return (truthy(get(W9_113141, NM(610), SITE(180459))) ? get(W9_113141, NM(857), SITE(180457)) : get(W9_113141, NM(394), SITE(180458)));
}
// block 167200
Value w19726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113300 = c[0]; Value side8_113301 = c[1]; Value T6_113302 = c[2]; 
if (!truthy(({ Value t274048; t274048 = ({ const Value t274049 = get(T6_113302, NM(518), SITE(180790)); if (t274049.none()) goto L274047; get(t274049, NM(1156), SITE(180791)); }); L274047: t274048; }))) {
return null;
}
Value M7_113303 = get(self, NM(2953), SITE(180792)); double k_113304 = ({ double t274050 = (std::floor((num(s2_113300) / 4.0)) * 2.0); (t274050 + (less(side8_113301, Value(0.0), 1) ? 1.0 : 0.0)); });
if ((!equal(get(self, NM(4222), SITE(180793)), T6_113302) || less(get(M7_113303, NM(111), SITE(180794)), Value(800.0), 1))) {
{
(void)({ const Value t274051 = M7_113303; invoke(t274051, NM(478), SITE(180795), nullptr, uint32_t(0)); });
(void)({ const Value t274052 = T6_113302; set(self, NM(4222), t274052, SITE(180796)); t274052; });
}
}
Value b_113305 = ({ const Value t274053 = M7_113303; ({ const Value t274054[] = {Value(k_113304)}; invoke(t274053, NM(75), SITE(180797), t274054, uint32_t(1)); }); });
if (({ Value t274055 = b_113305; equal(t274055, ({ 0.0; undefined; })); })) {
(void)({ const Value t274056 = M7_113303; ({ const Value t274057[] = {Value(k_113304), (b_113305 = ({ const Value t274058 = get(T6_113302, NM(518), SITE(180798)); ({ const Value t274059[] = {Value(((std::floor((num(s2_113300) / 4.0)) * 4.0) + 2.0)), side8_113301}; invoke(t274058, NM(1156), SITE(180799), t274059, uint32_t(2)); }); }))}; invoke(t274056, NM(76), SITE(180800), t274057, uint32_t(2)); }); });
}
return b_113305;
}
// fit 167218
Value w19728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113310 = c[0]; 
Value g_113311 = get(get(self, NM(3870), SITE(180810)), NM(3876), SITE(180811)); Value i_113312 = ({ const Value t274067 = g_113311; invoke(t274067, NM(1146), SITE(180812), nullptr, uint32_t(0)); }); Value kg_113313 = ({ const Value t274069 = get(({ const Value t274068 = g_113311; invoke(t274068, NM(2444), SITE(180813), nullptr, uint32_t(0)); }), NM(2529), SITE(180814)); truthy(t274069) ? t274069 : Value(1400.0); }); Value key7_113314 = add(add(i_113312, TX(115)), kg_113313);
if (equal(get(self, NM(1146), SITE(180815)), key7_113314)) {
return undefined;
}
(void)({ const Value t274070 = key7_113314; set(self, NM(1146), t274070, SITE(180816)); t274070; });
Value b_113315 = ({ const Value t274071[] = {i_113312}; call(G.bodyOf_127, undefined, t274071, uint32_t(1)); });
(void)({ const Value t274073 = ({ const Value t274072[] = {b_113315, kg_113313}; call(G.shoes_5270, undefined, t274072, uint32_t(2)); }); set(self, NM(273), t274073, SITE(180817)); t274073; });
(void)({ const Value t274075 = ({ const Value t274074[] = {i_113312, b_113315}; call(G.airOf2_5287, undefined, t274074, uint32_t(2)); }); set(self, NM(732), t274075, SITE(180818)); t274075; });
(void)({ const Value t274076 = b_113315; set(self, NM(6), t274076, SITE(180819)); t274076; });
(void)({ const Value t274077 = get(self, NM(150), SITE(180820)); ({ const Value t274078[] = {get(self, NM(273), SITE(180821))}; invoke(t274077, NM(1961), SITE(180822), t274078, uint32_t(1)); }); });
Value A3_113316 = ({ const Value t274079 = element(G.ART2_708, b_113315); truthy(t274079) ? t274079 : element(G.ART2_708, 21.0); });
(void)({ const Value t274080 = global(NM(50), SITE(180823)); ({ const Value t274081[] = {get(self, NM(1077), SITE(180824)), made(SHAPE(2721), {lengthOf(A3_113316, SITE(180825)), kg_113313, Value((2.0 * num(({ const Value t274082[] = {made(SHAPE(2722), {(truthy(({ const Value t274083 = G.BIKES4_5269; ({ const Value t274084[] = {b_113315}; invoke(t274083, NM(84), SITE(180826), t274084, uint32_t(1)); }); })) ? TX(259) : TX(2)), lengthOf(A3_113316, SITE(180827)), Value(equal(b_113315, Value(15.0)))})}; call(G.halfOf_1802, undefined, t274082, uint32_t(1)); }))))})}; invoke(t274080, NM(55), SITE(180828), t274081, uint32_t(2)); }); });
return undefined;
}
// clamp35 167386
Value w19734(const Call& c) { (void)c;     Value x_113375 = c[0]; Value t274509 = c[1]; if (t274509.undef()) t274509 = Value(0.0); Value a2_113376 = t274509; Value t274510 = c[2]; if (t274510.undef()) t274510 = Value(1.0); Value b_113377 = t274510; 
return (less(x_113375, a2_113376, 0) ? a2_113376 : (less(x_113375, b_113377, 1) ? b_113377 : x_113375));
}
// ease16 167461
Value w19741(const Call& c) { Globals& G = *now_; (void)c;     Value x_113418 = c[0]; Value a2_113419 = c[1]; Value b_113420 = c[2]; 
(void)(x_113418 = ({ const Value t274641[] = {Value(({ double t274642 = (num(x_113418) - num(a2_113419)); (t274642 / (num(b_113420) - num(a2_113419))); }))}; call(G.clamp36_5562, undefined, t274641, uint32_t(1)); }));
return Value(({ double t274644 = ({ Value t274643 = x_113418; (num(t274643) * num(x_113418)); }); (t274644 * (3.0 - (2.0 * num(x_113418)))); }));
}
// hit 167478
Value w19744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_113422 = c[0]; 
double r4_113423 = (std::fabs(num(a2_113422)) / G.TOP12_5576); Value most2_113424 = ({ const Value t274650[] = {Value(r4_113423), ({ const Value t274651[] = {get(self, NM(522), SITE(181337)), get(self, NM(129), SITE(181338))}; call(G.hypot7_5570, undefined, t274651, uint32_t(2)); })}; call(G.max12_5568, undefined, t274650, uint32_t(2)); });
(void)({ const Value t274652 = self; const Value t274654 = get(t274652, NM(129), SITE(181339)); const Value t274655 = add(t274654, Value((Jsign(num(a2_113422)) * r4_113423))); set(t274652, NM(129), t274655, SITE(181340)); t274655; });
if (less(({ const Value t274656[] = {get(self, NM(522), SITE(181341)), get(self, NM(129), SITE(181342))}; call(G.hypot7_5570, undefined, t274656, uint32_t(2)); }), most2_113424, 1)) {
(void)({ const double t274662 = ({ double t274661 = Jsign(num(get(self, NM(129), SITE(181343)))); (t274661 * num(({ const Value t274657[] = {({ const Value t274658[] = {Value(0.0), Value(({ double t274660 = (num(most2_113424) * num(most2_113424)); (t274660 - ({ Value t274659 = get(self, NM(522), SITE(181344)); (num(t274659) * num(get(self, NM(522), SITE(181345)))); })); }))}; call(G.max12_5568, undefined, t274658, uint32_t(2)); })}; call(G.sqrt5_5564, undefined, t274657, uint32_t(1)); }))); }); set(self, NM(129), Value(t274662), SITE(181346)); t274662; });
}
return undefined;
}
// function 167744
Value w19766(const Call& c) { (void)c;   const Value type_113515 = c.fn->held_()[0];  Value g2_113524 = c[0]; 
return Value(equal(element(g2_113524, 0.0), type_113515));
}
// function 167902
Value w19781(const Call& c) { (void)c;   const Value w_113553 = c.fn->held_()[0];  Value d_113554 = c[0]; 
return ({ const Value t275229 = w_113553; ({ const Value t275230[] = {d_113554}; invoke(t275229, NM(1339), SITE(181996), t275230, uint32_t(1)); }); });
}
// hold 168045
Value w19804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_113579 = c[0]; Value x_113580 = c[1]; 
if (truthy(({ const bool t275364 = !truthy(x_113580); !t275364 ? Value(t275364) : get(self, NM(2653), SITE(182155)); }))) {
(void)({ const Value t275365 = get(self, NM(2653), SITE(182156)); ({ const Value t275366[] = {src_113579, Value(0.0)}; invoke(t275365, NM(737), SITE(182157), t275366, uint32_t(2)); }); });
}
if ((!truthy(get(self, NM(2540), SITE(182158))) && !truthy(get(self, NM(2652), SITE(182159))))) {
return Value(false);
}
(void)({ const Value t275370 = ({ const Value t275368 = self; Value t275367 = get(t275368, NM(2653), SITE(182160)); if (!truthy(t275367)) { t275367 = ({ const Value t275369[] = {self}; construct(G.Reins_5554, t275369, uint32_t(1)); }); set(t275368, NM(2653), t275367, SITE(182161)); } t275367; }); ({ const Value t275371[] = {src_113579, x_113580}; invoke(t275370, NM(737), SITE(182162), t275371, uint32_t(2)); }); });
return Value(true);
}
// function 168830
Value w19877(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  Box* X0_114007 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_114005 = num(c.fn->held_()[1]); const Value on14_114006 = c.fn->held_()[2]; const Value W9_114003 = c.fn->held_()[3]; Box* done2_114008 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* wedge2_113901 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value inside13_113895 = c.fn->held_()[6]; const Value y2_113999 = c.fn->held_()[7]; const Value soft9_113891 = c.fn->held_()[8]; const Value x_113866 = c.fn->held_()[9]; const double e_113893 = num(c.fn->held_()[10]); Box* pour_113908 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* fuel2_113909 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* level2_113911 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const double free4_114004 = num(c.fn->held_()[14]);  const Value t277227 = listOf(c[0]); Value s2_114019 = element(t277227, 0.0); Value bright3_114020 = element(t277227, 2.0); Value sign4_114021 = element(t277227, 3.0); Value k_114022 = c[1]; 
Value X_114023 = X0_114007->v;
if (truthy(({ const Value t277234 = ({ const Value t277231 = ({ const bool t277228 = (less(k_114022, Value(0.0), 1) && less(k_114022, Value(n3_114005), 0)); !t277228 ? Value(t277228) : s2_114019; }); !truthy(t277231) ? t277231 : ({ const Value t277229[] = {listed({X_114023, ({ Value t277230 = X_114023; add(t277230, element(W9_114003, k_114022)); })})}; call(on14_114006, undefined, t277229, uint32_t(1)); }); }); !truthy(t277234) ? t277234 : Value(!truthy(({ const Value t277232[] = {listed({done2_114008->v, ({ Value t277233 = done2_114008->v; add(t277233, element(W9_114003, k_114022)); })})}; call(on14_114006, undefined, t277232, uint32_t(1)); }))); }))) {
(void)(X_114023 = done2_114008->v);
}
if (truthy(s2_114019)) {
(void)(done2_114008->v = add(({ Value t277235 = X_114023; add(t277235, element(W9_114003, k_114022)); }), Value(12.0)));
}
if (truthy(({ const Value t277240 = ({ const bool t277236 = equal(sign4_114021, wedge2_113901->v); !t277236 ? Value(t277236) : inside13_113895; }); !truthy(t277240) ? t277240 : ({ const Value t277237 = get(self, NM(1603), SITE(184482)); ({ const Value t277238[] = {X_114023, Value((num(y2_113999) - 10.0)), ({ Value t277239 = X_114023; add(t277239, element(W9_114003, k_114022)); }), add(y2_113999, Value(1.0))}; invoke(t277237, NM(176), SITE(184483), t277238, uint32_t(4)); }); }); }))) {
(void)(s2_114019 = TX(2));
}
(void)({ const Value t277241 = (equal(Value(kindOf(bright3_114020)), TX(495)) ? bright3_114020 : (truthy(bright3_114020) ? get(G.C_30, NM(39), SITE(184484)) : soft9_113891)); set(x_113866, NM(27), t277241, SITE(184485)); t277241; });
if (equal(k_114022, Value(n3_114005))) {
{
(void)({ const Value t277242 = TX(9); set(x_113866, NM(31), t277242, SITE(184486)); t277242; });
(void)({ const Value t277243[] = {x_113866, s2_114019, Value(e_113893), y2_113999}; call(G.ink_55, undefined, t277243, uint32_t(4)); });
(void)({ const Value t277244 = TX(13); set(x_113866, NM(31), t277244, SITE(184487)); t277244; });
}
} else {
{
if (truthy(({ const Value t277245 = sign4_114021; !truthy(t277245) ? t277245 : s2_114019; }))) {
(void)({ const Value t277246[] = {X_114023, y2_113999}; call(sign4_114021, undefined, t277246, uint32_t(2)); });
}
if (truthy(({ const Value t277247 = pour_113908->v; !truthy(t277247) ? t277247 : Value(equal(s2_114019, fuel2_113909->v)); }))) {
{
(void)({ const Value t277248[] = {X_114023, y2_113999}; call(level2_113911->v, undefined, t277248, uint32_t(2)); });
(void)({ const Value t277249 = TX(12); set(x_113866, NM(27), t277249, SITE(184488)); t277249; });
}
}
(void)({ const Value t277250[] = {x_113866, s2_114019, ({ Value t277251 = X_114023; add(t277251, Value((truthy(sign4_114021) ? 16.0 : 0.0))); }), y2_113999}; call(G.ink_55, undefined, t277250, uint32_t(4)); });
}
}
(void)(X0_114007->v = ({ Value t277252 = X0_114007->v; add(t277252, add(element(W9_114003, k_114022), Value((free4_114004 / n3_114005)))); }));
return undefined;
}
// function 168912
Value w19884(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114046 = c[0]; 
return listed({glue({element(q2_114046, 0.0), TX(67), element(q2_114046, 1.0), TX(67), element(q2_114046, 2.0)}), glue({element(q2_114046, 0.0), TX(67), element(q2_114046, 4.0), TX(67), element(q2_114046, 2.0)}), Value(2.0), (({ Value t277281 = element(q2_114046, 3.0); equal(t277281, get(G.C_30, NM(39), SITE(184510))); }) ? Value(0.0) : element(q2_114046, 3.0))});
}
// k 170663
Value w20063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114736 = c[0]; 
return Value((less(x_114736, Value(0.0), 2) ? 0.0 : ({ Value t279078 = get(self, NM(126), SITE(186073)); Jmin(num(t279078), double(i32((num(x_114736) / G.STEP17_5652)) | i32(0.0))); })));
}
// cap2 172200
Value w20143(const Call& c) { (void)c;     Value t_115115 = c[0]; 
return ({ Value t280330 = ({ const Value t280327 = element(t_115115, 0.0); invoke(t280327, NM(1697), SITE(187550), nullptr, uint32_t(0)); }); add(t280330, ({ const Value t280328 = t_115115; ({ const Value t280329[] = {Value(1.0)}; invoke(t280328, NM(74), SITE(187551), t280329, uint32_t(1)); }); })); });
}
// lines 172335
Value w20185(const Call& c) { (void)c;      
return listed({listed({TX(248), TX(15084)}), listed({TX(2), TX(15085)}), listed({TX(3493), TX(15086), TX(15087)}), listed({TX(248), TX(2394)}), listed({TX(2650), TX(15088), TX(15089)}), listed({TX(3493), TX(15090), TX(15087)}), listed({TX(2), TX(15091)}), listed({TX(3493), TX(15092), TX(6779)}), listed({TX(3493), TX(15093), TX(6779)}), listed({TX(2650), TX(15094), TX(14952)}), listed({TX(3493), TX(15095), TX(15096)}), listed({TX(3493), TX(15097), TX(15098)})});
}
// none 172499
Value w20235(const Call& c) { (void)c;     Value x_115202 = c[0]; Value D11_115203 = c[1]; 
(void)f5673(x_115202, TX(2), D11_115203);
return (equal(get(get(x_115202, NM(116), SITE(187635)), NM(2210), SITE(187636)), TX(3233)) ? TX(15312) : TX(15313));
}
// lines 172686
Value w20298(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15514)}), listed({TX(3248), TX(15515), TX(15516)}), listed({TX(248), TX(15517)}), listed({TX(3248), TX(15518), TX(6779)}), listed({TX(3248), TX(15519), TX(6779)}), listed({TX(3248), TX(15520), TX(15521)})});
}
// only 172822
Value w20329(const Call& c) { (void)c;     Value x_115287 = c[0]; 
return Value(equal(get(get(x_115287, NM(116), SITE(187738)), NM(142), SITE(187739)), TX(2595)));
}
// night9 173091
Value w20411(const Call& c) { (void)c;     Value x_115368 = c[0]; 
return Value(equal(({ Value t280505; t280505 = ({ const Value t280506 = get(get(x_115368, NM(103), SITE(187912)), NM(2212), SITE(187913)); if (t280506.none()) goto L280504; get(t280506, NM(101), SITE(187914)); }); L280504: t280505; }), TX(3239)));
}
// function 174073
Value w20549(const Call& c) { (void)c;     Value h4_115627 = c[0]; 
return ({ const bool t280892 = less(get(h4_115627, NM(126), SITE(188171)), Value(0.0), 1); !t280892 ? Value(t280892) : get(h4_115627, NM(91), SITE(188172)); });
}
// title 174535
Value w20660(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115756 = c[0]; 
return glue({TX(16005), ({ const Value t281147[] = {({ Value t281149; t281149 = ({ const Value t281152 = ({ const Value t281150 = get(s2_115756, NM(1516), SITE(188370)); ({ const Value t281151[] = {Value(function(w20661, "", 1, {s2_115756}, 2))}; invoke(t281150, NM(208), SITE(188371), t281151, uint32_t(1)); }); }); if (t281152.none()) goto L281148; get(t281152, NM(532), SITE(188372)); }); L281148: t281149; })}; call(G.ride5_5782, undefined, t281147, uint32_t(1)); })});
}
// text 174535
Value w20662(const Call& c) { (void)c;      
return TX(16006);
}
// title 174539
Value w20675(const Call& c) { (void)c;      
return TX(16013);
}
// b 174540
Value w20684(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115770 = c[0]; 
return listed({({ const Value t281178[] = {({ Value t281180; t281180 = ({ const Value t281183 = ({ const Value t281181 = get(s2_115770, NM(1516), SITE(188402)); ({ const Value t281182[] = {Value(function(w20685, "", 1, {s2_115770}, 2))}; invoke(t281181, NM(208), SITE(188403), t281182, uint32_t(1)); }); }); if (t281183.none()) goto L281179; get(t281183, NM(532), SITE(188404)); }); L281179: t281180; }), TX(16018), TX(16019)}; call(G.by2_5784, undefined, t281178, uint32_t(3)); }), TX(16020)});
}
// between 175395
Value w20789(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116052 = c[0]; Value k_116053 = c[1]; 
Value e_116054 = get(s2_116052, NM(2255), SITE(189264));
Value c2_116055 = ({ const Value t282341[] = {s2_116052}; call(G.carOf2_5967, undefined, t282341, uint32_t(1)); }); Value p_116056 = ({ const Value t282342[] = {s2_116052, get(e_116054, NM(2347), SITE(189265))}; call(G.person5_5875, undefined, t282342, uint32_t(2)); }); bool ear_116057 = (equal(k_116053, TX(2584)) && less(({ const Value t282343 = get(c2_116055, NM(2201), SITE(189266)); truthy(t282343) ? t282343 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t282344[] = {({ const Value t282347 = ({ const Value t282346 = ({ const Value t282345 = e_116054; !truthy(t282345) ? t282345 : Value(equal(get(e_116054, NM(1913), SITE(189267)), TX(3638))); }); !truthy(t282346) ? t282346 : get(e_116054, NM(1445), SITE(189268)); }); !truthy(t282347) ? t282347 : Value(!truthy((ear_116057 ? get(e_116054, NM(2074), SITE(189269)) : get(e_116054, NM(2138), SITE(189270))))); }), TX(16221)}; call(G.need2_5943, undefined, t282344, uint32_t(2)); });
if (!ear_116057) {
(void)({ const Value t282348 = k_116053; set(e_116054, NM(2138), t282348, SITE(189271)); t282348; });
}
if (equal(k_116053, TX(16222))) {
(void)({ const bool t282349 = true; set(e_116054, NM(2355), Value(t282349), SITE(189272)); t282349; });
}
if (equal(k_116053, TX(2584))) {
{
for (Walk t282350(get(c2_116055, NM(2147), SITE(189273))); t282350.next();) { Value x_116058 = t282350.now();
{
(void)({ const bool t282351 = true; set(x_116058, NM(2131), Value(t282351), SITE(189274)); t282351; });
if (less(({ const Value t282352 = get(c2_116055, NM(2201), SITE(189275)); truthy(t282352) ? t282352 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t282353 = true; set(x_116058, NM(833), Value(t282353), SITE(189276)); t282353; });
}
}
}
(void)({ const bool t282354 = true; set(e_116054, NM(2074), Value(t282354), SITE(189277)); t282354; });
}
}
if (equal(k_116053, TX(5388))) {
(void)({ const bool t282355 = true; set(e_116054, NM(2065), Value(t282355), SITE(189278)); t282355; });
}
if (equal(k_116053, TX(14042))) {
(void)({ const Value t282361 = glue({({ const Value t282356[] = {s2_116052, get(e_116054, NM(2347), SITE(189279))}; call(G.nameOf2_5876, undefined, t282356, uint32_t(2)); }), TX(16223), ({ const Value t282357[] = {Value(({ Value t282360 = ({ Value t282359 = get(({ Value t282358 = G.T5_5772; element(t282358, get(p_116056, NM(532), SITE(189280))); }), NM(2022), SITE(189281)); element(t282359, get(e_116054, NM(1458), SITE(189282))); }); (num(t282360) * num(get(p_116056, NM(442), SITE(189283)))); }))}; call(G.sec5_5758, undefined, t282357, uint32_t(1)); }), TX(16224), (less(get(p_116056, NM(1600), SITE(189285)), Value(0.06), 0) ? TX(5099) : (less(get(p_116056, NM(1600), SITE(189284)), Value(0.1), 0) ? TX(16225) : TX(3557))), TX(2884)}); set(e_116054, NM(2356), t282361, SITE(189286)); t282361; });
}
return undefined;
}
// function 176630
Value w20887(const Call& c) { (void)c;     Value x_116253 = c[0]; 
return get(x_116253, NM(779), SITE(189780));
}
// event 176650
Value w20905(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116279 = c[0]; Value key7_116280 = c[1]; 
Value q2_116281 = f5871(s2_116279, key7_116280);
if (!truthy(q2_116281)) {
return ({ const Value t282894 = G.V4_6021; ({ const Value t282895[] = {s2_116279}; invoke(t282894, NM(2136), SITE(189839), t282895, uint32_t(1)); }); });
}
Value refs_116282 = ({ const Value t282896[] = {s2_116279}; call(G.refsOf_6008, undefined, t282896, uint32_t(1)); }); Value g_116283 = Value(array());
if (truthy(get(q2_116281, NM(1128), SITE(189840)))) {
(void)({ const Value t282897 = g_116283; ({ const Value t282898[] = {made(SHAPE(2857), {get(q2_116281, NM(1128), SITE(189841)), TX(2), listed({({ const Value t282899[] = {glue({TX(16335), ({ const Value t282900[] = {get(q2_116281, NM(1128), SITE(189842))}; call(G.carName_5773, undefined, t282900, uint32_t(1)); })}), listed({TX(16336), key7_116280, TX(3637)}), made(SHAPE(2858), {TX(16337), Value(true)})}; call(G.ch_6013, undefined, t282899, uint32_t(3)); })})})}; invoke(t282897, NM(2), SITE(189843), t282898, uint32_t(1)); }); });
}
if (truthy(get(q2_116281, NM(127), SITE(189844)))) {
{
Value r4_116284 = ({ Value t282901 = G.RIVALS_5820; element(t282901, get(get(q2_116281, NM(127), SITE(189845)), NM(1914), SITE(189846))); }); Value m3_116285 = ({ Value t282902 = get(s2_116279, NM(2181), SITE(189847)); element(t282902, get(get(q2_116281, NM(127), SITE(189848)), NM(1914), SITE(189849))); }); double k_116286 = num(element(({ const Value t282903 = key7_116280; ({ const Value t282904[] = {TX(115)}; invoke(t282903, NM(20), SITE(189850), t282904, uint32_t(1)); }); }), 1.0));
(void)({ const Value t282905 = g_116283; ({ const Value t282906[] = {made(SHAPE(2859), {get(r4_116284, NM(126), SITE(189851)), glue({get(r4_116284, NM(126), SITE(189852)), TX(2835), ({ const Value t282907[] = {get(r4_116284, NM(532), SITE(189853))}; call(G.carName_5773, undefined, t282907, uint32_t(1)); })}), glue({get(r4_116284, NM(49), SITE(189854)), TX(16338), ({ const Value t282908[] = {r4_116284}; call(G.his_5829, undefined, t282908, uint32_t(1)); }), TX(67), ({ const Value t282909[] = {get(r4_116284, NM(532), SITE(189855))}; call(G.ride5_5782, undefined, t282909, uint32_t(1)); }), TX(16193), ({ const Value t282910[] = {get(get(q2_116281, NM(127), SITE(189856)), NM(2338), SITE(189857))}; call(G.sec5_5758, undefined, t282910, uint32_t(1)); }), TX(16339), (truthy(get(m3_116285, NM(446), SITE(189867))) ? glue({TX(16340), ({ const Value t282911[] = {(({ Value t282917 = get(m3_116285, NM(446), SITE(189864)); less(t282917, Value((num(element(get(({ Value t282916 = G.T5_5772; element(t282916, get(r4_116284, NM(532), SITE(189865))); }), NM(2022), SITE(189866)), 0.0)) * 1.3)), 1); }) ? Value(({ double t282915 = ({ Value t282913 = get(m3_116285, NM(446), SITE(189858)); (num(t282913) * num(element(get(({ Value t282912 = G.T5_5772; element(t282912, get(r4_116284, NM(532), SITE(189859))); }), NM(2022), SITE(189860)), 0.0))); }); (t282915 / num(element(get(({ Value t282914 = G.T5_5772; element(t282914, get(r4_116284, NM(532), SITE(189861))); }), NM(2022), SITE(189862)), 2.0))); })) : get(m3_116285, NM(446), SITE(189863)))}; call(G.sec5_5758, undefined, t282911, uint32_t(1)); }), TX(2884)}) : TX(2)), TX(67), (truthy(({ Value t282918 = get(m3_116285, NM(4), SITE(189871)); add(t282918, get(m3_116285, NM(117), SITE(189872))); })) ? glue({TX(14375), get(m3_116285, NM(117), SITE(189868)), TX(2835), (equal(get(r4_116284, NM(4348), SITE(189869)), TX(250)) ? TX(15940) : TX(15941)), TX(67), get(m3_116285, NM(4), SITE(189870)), TX(2884)}) : TX(16341)), (truthy(get(m3_116285, NM(2300), SITE(189876))) ? add(({ Value t282924 = add(add(TX(67), ({ const Value t282919[] = {({ const Value t282920[] = {r4_116284}; call(G.he_5828, undefined, t282920, uint32_t(1)); })}; call(G.cap3_5830, undefined, t282919, uint32_t(1)); })), TX(16342)); add(t282924, ({ const Value t282921[] = {Value(({ Value t282923 = element(get(({ Value t282922 = G.T5_5772; element(t282922, get(r4_116284, NM(532), SITE(189873))); }), NM(2022), SITE(189874)), 0.0); (num(t282923) * num(get(r4_116284, NM(442), SITE(189875)))); }))}; call(G.sec5_5758, undefined, t282921, uint32_t(1)); })); }), TX(2884)) : TX(2)), (truthy(get(get(q2_116281, NM(127), SITE(189879)), NM(1291), SITE(189880))) ? add(add(TX(16343), get(get(q2_116281, NM(127), SITE(189877)), NM(1291), SITE(189878))), TX(16344)) : TX(2))}), get(r4_116284, NM(532), SITE(189881)), ({ Arr* t282925 = array(3); t282925->push(({ const Value t282926[] = {TX(16345), listed({TX(14850), Value(k_116286), TX(3027)}), made(SHAPE(860), {TX(16346), (less(get(get(q2_116281, NM(127), SITE(189882)), NM(2193), SITE(189883)), Value(2.0), 3) ? TX(16347) : TX(2))})}; call(G.ch_6013, undefined, t282926, uint32_t(3)); })); spread(t282925, (truthy(get(get(q2_116281, NM(127), SITE(189889)), NM(1042), SITE(189890))) ? Value(array()) : listed({({ const Value t282927[] = {TX(16348), listed({TX(14850), Value(k_116286), TX(16349)}), made(SHAPE(945), {(less(get(get(q2_116281, NM(127), SITE(189887)), NM(2193), SITE(189888)), Value(2.0), 3) ? TX(16347) : (({ double t282928 = (num(get(get(q2_116281, NM(127), SITE(189884)), NM(2319), SITE(189885))) * 2.0); less(Value(t282928), get(m3_116285, NM(2248), SITE(189886)), 1); }) ? TX(16216) : TX(2)))})}; call(G.ch_6013, undefined, t282927, uint32_t(3)); })}))); t282925->push(({ const Value t282929[] = {TX(16350), listed({TX(3059), Value(k_116286)})}; call(G.ch_6013, undefined, t282929, uint32_t(2)); })); Value{t282925}; })})}; invoke(t282905, NM(2), SITE(189891), t282906, uint32_t(1)); }); });
}
}
for (Walk t282930((truthy(get(q2_116281, NM(1128), SITE(189892))) ? Value(array()) : refs_116282)); t282930.next();) { Value ref_116287 = t282930.now();
{
Value m3_116288 = f5879(s2_116279, key7_116280, ref_116287);
if (truthy(({ const bool t282933 = !truthy(get(m3_116288, NM(1146), SITE(189893))); t282933 ? Value(t282933) : ({ const Value t282931 = regex(TX(16351), ""); ({ const Value t282932[] = {get(m3_116288, NM(442), SITE(189894))}; invoke(t282931, NM(72), SITE(189895), t282932, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_116289 = get(m3_116288, NM(1146), SITE(189896)); bool own__116290 = (!truthy(get(c2_116289, NM(2182), SITE(189897))) && !truthy(get(m3_116288, NM(2009), SITE(189898)))); Value txt_116291 = glue({(truthy(get(m3_116288, NM(2009), SITE(189904))) ? glue({get(({ Value t282934 = G.RIVALS_5820; element(t282934, get(get(m3_116288, NM(2009), SITE(189899)), NM(1914), SITE(189900))); }), NM(126), SITE(189901)), TX(16352), ({ const Value t282935[] = {get(get(m3_116288, NM(2009), SITE(189902)), NM(2286), SITE(189903))}; call(G.money_5756, undefined, t282935, uint32_t(1)); }), TX(16353)}) : TX(2)), (equal(get(q2_116281, NM(83), SITE(189906)), TX(3552)) ? ({ const Value t282936[] = {s2_116279, c2_116289, get(q2_116281, NM(1458), SITE(189905))}; call(G.hopeOf_6006, undefined, t282936, uint32_t(3)); }) : TX(2)), TX(16354), ({ const Value t282937[] = {({ const Value t282938[] = {c2_116289, get(q2_116281, NM(1458), SITE(189907)), get(q2_116281, NM(611), SITE(189908))}; call(G.expected_5864, undefined, t282938, uint32_t(3)); })}; call(G.sec5_5758, undefined, t282937, uint32_t(1)); }), TX(2838), ({ Value t282940 = made(SHAPE(2860), {TX(2), TX(16355), TX(16356), TX(16357)}); element(t282940, ({ const Value t282939[] = {c2_116289, get(q2_116281, NM(1458), SITE(189909)), get(q2_116281, NM(611), SITE(189910))}; call(G.basis_5866, undefined, t282939, uint32_t(3)); })); }), TX(16358), ({ const Value t282941[] = {get(c2_116289, NM(2001), SITE(189911))}; call(G.cond_6012, undefined, t282941, uint32_t(1)); }), TX(2835), ({ const Value t282943 = ({ const Value t282942[] = {get(c2_116289, NM(532), SITE(189912)), get(get(c2_116289, NM(1845), SITE(189913)), NM(83), SITE(189914))}; call(G.tyreName_5787, undefined, t282942, uint32_t(2)); }); invoke(t282943, NM(2208), SITE(189915), nullptr, uint32_t(0)); }), TX(16359), Value(Jround(num(get(get(c2_116289, NM(1845), SITE(189916)), NM(12), SITE(189917))))), TX(16360), (truthy(({ const Value t282945 = get(q2_116281, NM(127), SITE(189922)); !truthy(t282945) ? t282945 : get(get(q2_116281, NM(127), SITE(189923)), NM(1148), SITE(189924)); })) ? glue({TX(67), (less(get(get(q2_116281, NM(127), SITE(189918)), NM(1148), SITE(189919)), Value(0.0), 1) ? TX(16361) : TX(16362)), TX(67), ({ const Value t282944[] = {Value(std::fabs(num(get(get(q2_116281, NM(127), SITE(189920)), NM(1148), SITE(189921)))))}; call(G.sec5_5758, undefined, t282944, uint32_t(1)); }), TX(2940)}) : TX(2))}); Value ch__116292 = Value(array());
Value fee_116293 = (truthy(get(m3_116288, NM(2009), SITE(189926))) ? Value(0.0) : get(m3_116288, NM(2344), SITE(189925))); Value r4_116294 = Value(toStr(ref_116287));
if (!truthy(get(m3_116288, NM(2345), SITE(189927)))) {
(void)({ const Value t282946 = ch__116292; ({ const Value t282947[] = {({ const Value t282948[] = {(truthy(({ const bool t282949 = equal(get(q2_116281, NM(502), SITE(189928)), TX(3237)); !t282949 ? Value(t282949) : get(q2_116281, NM(127), SITE(189929)); })) ? TX(16363) : TX(3329)), listed({TX(16336), key7_116280, r4_116294}), made(SHAPE(2861), {fee_116293, get(m3_116288, NM(442), SITE(189930)), Value((equal(get(q2_116281, NM(502), SITE(189931)), TX(3237)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_116281, NM(127), SITE(189937))) ? (truthy(get(get(q2_116281, NM(127), SITE(189934)), NM(1042), SITE(189935))) ? TX(16364) : glue({TX(16365), ({ const Value t282950[] = {get(get(q2_116281, NM(127), SITE(189932)), NM(2319), SITE(189933))}; call(G.money_5756, undefined, t282950, uint32_t(1)); }), TX(2884)})) : ({ const Value t282951[] = {get(m3_116288, NM(815), SITE(189936))}; call(G.partsText_5977, undefined, t282951, uint32_t(1)); }))})}; call(G.ch_6013, undefined, t282948, uint32_t(3)); })}; invoke(t282946, NM(2), SITE(189938), t282947, uint32_t(1)); }); });
}
if ((((own__116290 && !truthy(get(q2_116281, NM(127), SITE(189939)))) && !equal(get(q2_116281, NM(83), SITE(189940)), TX(3554))) && !truthy(({ const Value t282952 = regex(TX(16366), ""); ({ const Value t282953[] = {get(m3_116288, NM(442), SITE(189941))}; invoke(t282952, NM(72), SITE(189942), t282953, uint32_t(1)); }); })))) {
(void)({ const Value t282954 = ch__116292; ({ const Value t282955[] = {({ const Value t282956[] = {TX(16367), listed({TX(16336), key7_116280, r4_116294, Value(1.0)}), made(SHAPE(2862), {add(fee_116293, ({ const Value t282957[] = {s2_116279, c2_116289}; call(G.premiumOf_5968, undefined, t282957, uint32_t(2)); })), get(m3_116288, NM(2345), SITE(189943)), ({ const Value t282960 = get(m3_116288, NM(442), SITE(189944)); truthy(t282960) ? t282960 : (({ Value t282959 = get(s2_116279, NM(2288), SITE(189945)); less(t282959, ({ const Value t282958[] = {s2_116279}; call(G.stamp2_5870, undefined, t282958, uint32_t(1)); }), 1); }) ? TX(3635) : TX(2)); }), glue({({ const Value t282961[] = {({ Arr* t282962 = array(2); spread(t282962, get(m3_116288, NM(815), SITE(189946))); t282962->push(listed({TX(16368), ({ const Value t282963[] = {s2_116279, c2_116289}; call(G.premiumOf_5968, undefined, t282963, uint32_t(2)); })})); Value{t282962}; })}; call(G.partsText_5977, undefined, t282961, uint32_t(1)); }), TX(3039), (truthy(get(m3_116288, NM(2345), SITE(189947))) ? TX(16369) : TX(2)), TX(16370), ({ const Value t282964[] = {({ const Value t282965[] = {s2_116279, c2_116289}; call(G.riskOf_5969, undefined, t282965, uint32_t(2)); })}; call(G.money_5756, undefined, t282964, uint32_t(1)); }), TX(16371)})})}; call(G.ch_6013, undefined, t282956, uint32_t(3)); })}; invoke(t282954, NM(2), SITE(189948), t282955, uint32_t(1)); }); });
}
for (Walk t282966((truthy(({ const Value t282967 = regex(TX(3969), ""); ({ const Value t282968[] = {get(m3_116288, NM(442), SITE(189950))}; invoke(t282967, NM(72), SITE(189951), t282968, uint32_t(1)); }); })) ? get(m3_116288, NM(2123), SITE(189949)) : Value(array()))); t282966.next();) { Value k_116295 = t282966.now();
(void)({ const Value t282969 = ch__116292; ({ const Value t282970[] = {({ const Value t282971[] = {get(element(G.GEAR_5872, k_116295), NM(91), SITE(189952)), listed({TX(2785), k_116295, get(c2_116289, NM(80), SITE(189953))}), made(SHAPE(2863), {get(element(G.GEAR_5872, k_116295), NM(718), SITE(189954)), ({ const Value t282972 = get(element(G.GEAR_5872, k_116295), NM(2188), SITE(189955)); truthy(t282972) ? t282972 : Value(0.0); }), glue({TX(16372), get(element(G.GEAR_5872, k_116295), NM(2307), SITE(189956)), TX(2884)})})}; call(G.ch_6013, undefined, t282971, uint32_t(3)); })}; invoke(t282969, NM(2), SITE(189957), t282970, uint32_t(1)); }); });
}
(void)({ const Value t282973 = g_116283; ({ const Value t282974[] = {made(SHAPE(2864), {get(c2_116289, NM(532), SITE(189958)), ({ const Value t282975[] = {c2_116289}; call(G.coatOf2_5846, undefined, t282975, uint32_t(1)); }), get(c2_116289, NM(80), SITE(189959)), (truthy(get(m3_116288, NM(442), SITE(189961))) ? Value((-1.0)) : (truthy(get(m3_116288, NM(2009), SITE(189960))) ? Value(0.0) : ({ const Value t282976[] = {c2_116289, q2_116281}; call(G.suits3_6007, undefined, t282976, uint32_t(2)); }))), (truthy(get(m3_116288, NM(2009), SITE(189969))) ? glue({get(({ Value t282977 = G.RIVALS_5820; element(t282977, get(get(m3_116288, NM(2009), SITE(189962)), NM(1914), SITE(189963))); }), NM(126), SITE(189964)), TX(3410), ({ const Value t282978[] = {get(c2_116289, NM(532), SITE(189965))}; call(G.carName_5773, undefined, t282978, uint32_t(1)); })}) : (truthy(get(c2_116289, NM(2182), SITE(189968))) ? glue({({ const Value t282979[] = {get(c2_116289, NM(532), SITE(189966))}; call(G.carName_5773, undefined, t282979, uint32_t(1)); }), TX(16373)}) : ({ const Value t282980[] = {get(c2_116289, NM(532), SITE(189967))}; call(G.ours2_5776, undefined, t282980, uint32_t(1)); }))), add(txt_116291, (truthy(({ const Value t282981[] = {s2_116279, q2_116281, c2_116289}; call(G.isThere_5975, undefined, t282981, uint32_t(3)); })) ? TX(16374) : TX(2))), ch__116292})}; invoke(t282973, NM(2), SITE(189970), t282974, uint32_t(1)); }); });
}
}
(void)({ const Value t282982 = g_116283; ({ const Value t282983[] = {Value(function(w20906, "", 2, {}, 2))}; invoke(t282982, NM(78), SITE(189971), t282983, uint32_t(1)); }); });
if (truthy(get(q2_116281, NM(1580), SITE(189972)))) {
{
for (Walk t282984(get(s2_116279, NM(1516), SITE(189973))); t282984.next();) { Value c2_116298 = t282984.now();
if (truthy(({ const Value t282989 = ({ const Value t282987 = ({ const Value t282985[] = {get(c2_116298, NM(532), SITE(189974))}; call(G.roadable_5843, undefined, t282985, uint32_t(1)); }); !truthy(t282987) ? t282987 : ({ const Value t282986[] = {s2_116279, c2_116298}; call(G.ready6_5868, undefined, t282986, uint32_t(2)); }); }); !truthy(t282989) ? t282989 : Value(!truthy(({ const Value t282988[] = {s2_116279, q2_116281, c2_116298}; call(G.isThere_5975, undefined, t282988, uint32_t(3)); }))); }))) {
(void)({ Value t282991; t282991 = ({ const Value t282995 = ({ const Value t282994 = ({ const Value t282992 = g_116283; ({ const Value t282993[] = {Value(function(w20907, "", 1, {c2_116298}, 2))}; invoke(t282992, NM(208), SITE(189975), t282993, uint32_t(1)); }); }); if (t282994.none()) goto L282990; get(t282994, NM(2183), SITE(189976)); }); ({ const Value t282996[] = {made(SHAPE(2865), {TX(16375), get(c2_116298, NM(80), SITE(189977)), get(q2_116281, NM(1580), SITE(189978)), Value(1.0), glue({({ const Value t282997[] = {Value((num(get(q2_116281, NM(1628), SITE(189979))) * 2.0))}; call(G.kms_6011, undefined, t282997, uint32_t(1)); }), TX(16376), ({ const Value t282998[] = {({ const Value t282999[] = {s2_116279, c2_116298, Value((num(get(q2_116281, NM(1628), SITE(189980))) * 2.0)), get(q2_116281, NM(1580), SITE(189981))}; call(G.fuelBill_5910, undefined, t282999, uint32_t(4)); })}; call(G.money_5756, undefined, t282998, uint32_t(1)); }), TX(16377), ({ const Value t283000[] = {Value(6.0)}; call(G.kms_6011, undefined, t283000, uint32_t(1)); }), TX(16378)}), (truthy(get(s2_116279, NM(2188), SITE(189982))) ? TX(2) : TX(3200))})}; invoke(t282995, NM(2), SITE(189983), t282996, uint32_t(1)); }); }); L282990: t282991; });
}
}
}
}
if ((!truthy(lengthOf(g_116283, SITE(189984))) || (!truthy(lengthOf(refs_116282, SITE(189985))) && !truthy(get(q2_116281, NM(1128), SITE(189986)))))) {
(void)({ const Value t283001 = g_116283; ({ const Value t283002[] = {made(SHAPE(850), {TX(16379), TX(16380), listed({({ const Value t283003[] = {TX(16381), listed({TX(3946)})}; call(G.go_6014, undefined, t283003, uint32_t(2)); }), ({ const Value t283004[] = {TX(16382), listed({TX(3946)})}; call(G.go_6014, undefined, t283004, uint32_t(2)); })})})}; invoke(t283001, NM(2), SITE(189987), t283002, uint32_t(1)); }); });
}
return made(SHAPE(2866), {TX(3933), get(q2_116281, NM(91), SITE(189988)), get(q2_116281, NM(502), SITE(189989)), ({ const Value t283006 = glue({get(q2_116281, NM(39), SITE(189990)), TX(67), ({ const Value t283005[] = {q2_116281, s2_116279}; call(G.paid_6018, undefined, t283005, uint32_t(2)); })}); invoke(t283006, NM(328), SITE(189991), nullptr, uint32_t(0)); }), listed({listed({TX(16383), (truthy(get(q2_116281, NM(2249), SITE(189993))) ? ({ const Value t283007[] = {get(q2_116281, NM(2249), SITE(189992))}; call(G.money_5756, undefined, t283007, uint32_t(1)); }) : TX(305))}), listed({TX(3965), ({ const Value t283008[] = {get(s2_116279, NM(2121), SITE(189994))}; call(G.money_5756, undefined, t283008, uint32_t(1)); })})}), g_116283});
}
// function 176747
Value w20958(const Call& c) { (void)c;     Value x_116403 = c[0]; 
return get(get(x_116403, NM(779), SITE(190633)), NM(758), SITE(190634));
}
// function 176749
Value w20962(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116380 = c.fn->held_()[0];  Value t_116409 = c[0]; 
return ({ const Value t283734[] = {({ const Value t283735[] = {get(c2_116380, NM(532), SITE(190653)), t_116409}; call(G.tyreName_5787, undefined, t283735, uint32_t(2)); }), listed({TX(3303), get(c2_116380, NM(80), SITE(190654)), t_116409}), made(SHAPE(2893), {({ const Value t283736[] = {get(c2_116380, NM(532), SITE(190655)), t_116409, get(get(c2_116380, NM(815), SITE(190656)), NM(62), SITE(190657))}; call(G.tyrePrice_5949, undefined, t283736, uint32_t(3)); }), glue({get(element(G.TYRES2_5786, t_116409), NM(717), SITE(190658)), TX(16602), get(element(G.TYRES2_5786, t_116409), NM(1093), SITE(190659)), TX(16603)})})}; call(G.ch_6013, undefined, t283734, uint32_t(3)); });
}
// hold 176862
Value w21031(const Call& c) { Globals& G = *now_; (void)c;     Value s0_116522 = c[0]; Value res_116523 = c[1]; 
Value s2_116524 = ({ const Value t284097[] = {s0_116522}; call(global(NM(2203), SITE(191050)), undefined, t284097, uint32_t(1)); });
(void)({ const Value t284098 = G.WAY6_6023; ({ const Value t284099[] = {s2_116524, res_116523}; invoke(t284098, NM(737), SITE(191051), t284099, uint32_t(2)); }); });
return s2_116524;
}
// short 176875
Value w21043(const Call& c) { Globals& G = *now_; (void)c;     Value i_116545 = c[0]; 
return ({ const Value t284127[] = {i_116545}; call(G.shortK_5859, undefined, t284127, uint32_t(1)); });
}
// function 176916
Value w21056(const Call& c) { (void)c;   const Value S44_116567 = c.fn->held_()[0];  Value k_116571 = c[0]; 
return listed({k_116571, element(get(S44_116567, NM(2548), SITE(191152)), k_116571)});
}
// function 177202
Value w21097(const Call& c) { (void)c;     Value p_116705 = c[0]; 
return Value(less(p_116705, Value(0.305), 1));
}
// title 177212
Value w21098(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_116708 = get(get(get(self, NM(3876), SITE(191746)), NM(863), SITE(191747)), NM(654), SITE(191748));
return (truthy(get(r4_116708, NM(762), SITE(191771))) ? get(r4_116708, NM(91), SITE(191749)) : (truthy(get(r4_116708, NM(670), SITE(191770))) ? (truthy(({ Value t284640; t284640 = ({ const Value t284641 = get(r4_116708, NM(147), SITE(191752)); if (t284641.none()) goto L284639; get(t284641, NM(107), SITE(191753)); }); L284639: t284640; })) ? get(get(r4_116708, NM(147), SITE(191750)), NM(107), SITE(191751)) : TX(16759)) : (truthy(get(get(r4_116708, NM(563), SITE(191768)), NM(2211), SITE(191769))) ? glue({TX(16760), get(get(get(r4_116708, NM(563), SITE(191754)), NM(2211), SITE(191755)), NM(91), SITE(191756)), (truthy(get(get(r4_116708, NM(563), SITE(191764)), NM(211), SITE(191765))) ? ({ const Value t284642 = self; ({ const Value t284643[] = {get(r4_116708, NM(563), SITE(191757))}; invoke(t284642, NM(177), SITE(191758), t284643, uint32_t(1)); }); }) : (truthy(get(get(r4_116708, NM(563), SITE(191762)), NM(2306), SITE(191763))) ? glue({TX(16761), ({ const Value t284644 = get(get(r4_116708, NM(563), SITE(191759)), NM(2306), SITE(191760)); ({ const Value t284645[] = {Value(2.0)}; invoke(t284644, NM(437), SITE(191761), t284645, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r4_116708, NM(563), SITE(191766)), NM(502), SITE(191767)), TX(16762)))));
}
// hear 177240
Value w21105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_116736 = c[0]; Value broke_116737 = c[1]; Value hand7_116738 = c[2]; 
const Value t284723 = get(self, NM(3876), SITE(191878)); needObject(t284723); Value S44_116739 = get(t284723, NM(863), SITE(191879)); Value host5_116740 = get(t284723, NM(2428), SITE(191880));
if (!truthy(car3_116736)) {
return ({ const Value t284724 = self; invoke(t284724, NM(2349), SITE(191881), nullptr, uint32_t(0)); });
}
if (truthy(get(S44_116739, NM(654), SITE(191882)))) {
return undefined;
}
if (!truthy(get(self, NM(1316), SITE(191883)))) {
(void)({ const Value t284725 = self; ({ const Value t284726[] = {made(SHAPE(2926), {Value(true), car3_116736, Value(true)})}; invoke(t284725, NM(137), SITE(191884), t284726, uint32_t(1)); }); });
}
(void)({ const Value t284727 = car3_116736; set(get(S44_116739, NM(654), SITE(191885)), NM(1146), t284727, SITE(191886)); t284727; });
(void)({ const Value t284728 = get(car3_116736, NM(532), SITE(191887)); set(S44_116739, NM(532), t284728, SITE(191888)); t284728; });
(void)({ const Value t284729 = ({ 0.0; undefined; }); set(S44_116739, NM(2542), t284729, SITE(191889)); t284729; });
(void)({ const Value t284730 = TX(2387); set(S44_116739, NM(1230), t284730, SITE(191890)); t284730; });
if (truthy(hand7_116738)) {
(void)({ const Value t284732 = ({ Obj* t284731 = object(2); copyInto(t284731, get(S44_116739, NM(2548), SITE(191891))); t284731->put(NM(743), Value(2.0)); Value{t284731}; }); set(S44_116739, NM(2548), t284732, SITE(191892)); t284732; });
}
(void)({ const Value t284733 = get(self, NM(3876), SITE(191893)); invoke(t284733, NM(3972), SITE(191894), nullptr, uint32_t(0)); });
(void)({ const Value t284734[] = {get(self, NM(221), SITE(191896))}; call(global(NM(2556), SITE(191895)), undefined, t284734, uint32_t(1)); });
(void)({ const Value t284735 = host5_116740; ({ const Value t284736[] = {TX(2824), made(SHAPE(107), {Value(true)})}; invoke(t284735, NM(2539), SITE(191897), t284736, uint32_t(2)); }); });
if (truthy(hand7_116738)) {
{
(void)({ const Value t284737 = host5_116740; ({ const Value t284738[] = {TX(3010), made(SHAPE(1211), {Value(72.0), Value(0.0)})}; invoke(t284737, NM(2539), SITE(191898), t284738, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_116741 = ({ const Value t284739 = global(NM(218), SITE(191899)); invoke(t284739, NM(219), SITE(191900), nullptr, uint32_t(0)); });
(void)({ const Value t284740 = host5_116740; ({ const Value t284741[] = {TX(3010), made(SHAPE(1211), {Value(72.0), Value(0.0)})}; invoke(t284740, NM(2539), SITE(191901), t284741, uint32_t(2)); }); });
(void)({ const Value t284742[] = {Value(function(w21106, "", 0, {host5_116740, self}, 2)), Value(500.0)}; call(global(NM(223), SITE(191902)), undefined, t284742, uint32_t(2)); });
(void)({ const Value t284744 = ({ const Value t284743[] = {Value(function(w21107, "", 0, {host5_116740, t0_116741, broke_116737, S44_116739, car3_116736, self}, 2)), Value(60.0)}; call(global(NM(2559), SITE(191903)), undefined, t284743, uint32_t(2)); }); set(self, NM(221), t284744, SITE(191904)); t284744; });
return undefined;
}
// lathe 178729
Value w21297(const Call& c) { Globals& G = *now_; (void)c;     Value p_117112 = c[0]; Value t_117113 = c[1]; Value t285590 = c[2]; if (t285590.undef()) t285590 = Value(object()); Value s2_117114 = t285590; 
(void)({ const Value t285591 = p_117112; ({ const Value t285592[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t285591, NM(239), SITE(192752), t285592, uint32_t(3)); }); });
(void)({ const Value t285593 = p_117112; ({ const Value t285594[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t285595 = p_117112; ({ const Value t285596[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16831)}), listed({Value(1.0), TX(16832)})}; invoke(t285595, NM(127), SITE(192753), t285596, uint32_t(6)); }); })}; invoke(t285593, NM(61), SITE(192754), t285594, uint32_t(5)); }); });
(void)({ const Value t285597 = p_117112; ({ const Value t285598[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16833)}; invoke(t285597, NM(61), SITE(192755), t285598, uint32_t(5)); }); });
(void)({ const Value t285599 = p_117112; ({ const Value t285600[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16833)}; invoke(t285599, NM(61), SITE(192756), t285600, uint32_t(5)); }); });
(void)({ const Value t285601 = p_117112; ({ const Value t285602[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_6116}; invoke(t285601, NM(171), SITE(192757), t285602, uint32_t(4)); }); });
(void)({ const Value t285603 = p_117112; ({ const Value t285604[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_6116}; invoke(t285603, NM(171), SITE(192758), t285604, uint32_t(4)); }); });
(void)({ const Value t285605 = p_117112; ({ const Value t285606[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16834)}; invoke(t285605, NM(61), SITE(192759), t285606, uint32_t(5)); }); });
(void)({ const Value t285607 = p_117112; ({ const Value t285608[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16835)}; invoke(t285607, NM(61), SITE(192760), t285608, uint32_t(5)); }); });
for (Walk t285609(listed({Value(0.12), Value(0.9)})); t285609.next();) { Value a2_117118 = t285609.now();
(void)({ const Value t285610 = p_117112; ({ const Value t285611[] = {a2_117118, Value(0.735), Value(0.12), Value(0.07), TX(16836)}; invoke(t285610, NM(61), SITE(192761), t285611, uint32_t(5)); }); });
}
(void)({ const Value t285612 = p_117112; ({ const Value t285613[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16837)}; invoke(t285612, NM(61), SITE(192762), t285613, uint32_t(5)); }); });
(void)({ const Value t285614 = p_117112; ({ const Value t285615[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16838), Value(0.008)}; invoke(t285614, NM(117), SITE(192763), t285615, uint32_t(3)); }); });
(void)({ const Value t285616 = p_117112; ({ const Value t285617[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t285618 = p_117112; ({ const Value t285619[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16839)}), listed({Value(1.0), TX(16840)})}; invoke(t285618, NM(127), SITE(192764), t285619, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t285616, NM(61), SITE(192765), t285617, uint32_t(7)); }); });
(void)({ const Value t285620 = p_117112; ({ const Value t285621[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16841), Value(1.0), Value(0.02)}; invoke(t285620, NM(61), SITE(192766), t285621, uint32_t(7)); }); });
(void)({ const Value t285622 = p_117112; ({ const Value t285623[] = {TX(16842), Value(0.19), Value(0.99), Value(0.036), TX(12179)}; invoke(t285622, NM(174), SITE(192767), t285623, uint32_t(5)); }); });
(void)({ const Value t285624 = p_117112; ({ const Value t285625[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_6103}; invoke(t285624, NM(171), SITE(192768), t285625, uint32_t(4)); }); });
(void)({ const Value t285626 = p_117112; ({ const Value t285627[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_6103}; invoke(t285626, NM(171), SITE(192769), t285627, uint32_t(4)); }); });
double w_117115 = (truthy(get(s2_117114, NM(610), SITE(192770))) ? (num(t_117113) * 31.0) : 0.4); double r4_117116 = 0.062;
(void)({ const Value t285628 = p_117112; ({ const Value t285629[] = {Value(0.36), Value((0.975 - r4_117116)), Value(0.07), Value((2.0 * r4_117116)), TX(6465), Value(1.0), Value(0.008)}; invoke(t285628, NM(61), SITE(192771), t285629, uint32_t(7)); }); });
{ double n3_117119 = 0.0;
for (; (n3_117119 < 3.0); (n3_117119 = (n3_117119 + 1.0))) {
{
double y_117120 = (0.975 + ((std::sin((w_117115 + (({ double t285631 = n3_117119; (t285631 * num(G.TAU73_6099)); }) / 3.0))) * r4_117116) * 0.72));
if ((std::cos((w_117115 + (({ double t285632 = n3_117119; (t285632 * num(G.TAU73_6099)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t285633 = p_117112; ({ const Value t285634[] = {Value(0.425), Value((y_117120 - 0.012)), Value(0.03), Value(0.024), TX(12079)}; invoke(t285633, NM(61), SITE(192772), t285634, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t285635 = p_117112; ({ const Value t285636[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_117114, NM(610), SITE(192773))) ? TX(4534) : TX(16843)), Value(1.0)}; invoke(t285635, NM(61), SITE(192774), t285636, uint32_t(6)); }); });
if (truthy(get(s2_117114, NM(610), SITE(192775)))) {
(void)({ const Value t285637 = p_117112; ({ const Value t285638[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_117115))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_117115))))})}), TX(4380), Value(0.006)}; invoke(t285637, NM(117), SITE(192776), t285638, uint32_t(3)); }); });
}
double X_117117 = (truthy(get(s2_117114, NM(610), SITE(192777))) ? (0.56 - (0.1 * Jmod((num(t_117113) * 0.16), 1.0))) : 0.62);
(void)({ const Value t285639 = p_117112; ({ const Value t285640[] = {Value((X_117117 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16844)}; invoke(t285639, NM(61), SITE(192778), t285640, uint32_t(5)); }); });
(void)({ const Value t285641 = p_117112; ({ const Value t285642[] = {Value(X_117117), Value(0.905), Value(0.1), Value(0.07), TX(4290)}; invoke(t285641, NM(61), SITE(192779), t285642, uint32_t(5)); }); });
(void)({ const Value t285643 = p_117112; ({ const Value t285644[] = {listed({listed({Value(X_117117), Value(0.965)}), listed({Value((X_117117 - 0.035)), Value(0.968)})}), TX(4069), Value(0.016)}; invoke(t285643, NM(117), SITE(192780), t285644, uint32_t(3)); }); });
(void)({ const Value t285645 = p_117112; ({ const Value t285646[] = {Value(X_117117), Value(0.77), Value(0.15), Value(0.085), TX(16845)}; invoke(t285645, NM(61), SITE(192781), t285646, uint32_t(5)); }); });
(void)({ const Value t285647 = p_117112; ({ const Value t285648[] = {Value((X_117117 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL13_6120, Value(0.01)}; invoke(t285647, NM(171), SITE(192782), t285648, uint32_t(6)); }); });
(void)({ const Value t285649 = p_117112; ({ const Value t285650[] = {Value((X_117117 + 0.05)), Value(0.81), Value(0.01), G.STEEL13_6120, Value(0.0)}; invoke(t285649, NM(171), SITE(192783), t285650, uint32_t(5)); }); });
(void)({ const Value t285651 = p_117112; ({ const Value t285652[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16846), Value(1.0), Value(0.02)}; invoke(t285651, NM(61), SITE(192784), t285652, uint32_t(7)); }); });
(void)({ const Value t285653 = p_117112; ({ const Value t285654[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL13_6120}; invoke(t285653, NM(61), SITE(192785), t285654, uint32_t(5)); }); });
(void)({ const Value t285655 = p_117112; ({ const Value t285656[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL13_6120, Value(0.01)}; invoke(t285655, NM(171), SITE(192786), t285656, uint32_t(6)); }); });
(void)({ const Value t285657 = p_117112; ({ const Value t285658[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(4290), Value(0.016)}; invoke(t285657, NM(496), SITE(192787), t285658, uint32_t(3)); }); });
(void)({ const Value t285659 = p_117112; ({ const Value t285660[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN9_6117}; invoke(t285659, NM(124), SITE(192788), t285660, uint32_t(2)); }); });
if (truthy(get(s2_117114, NM(610), SITE(192789)))) {
{
(void)({ const Value t285661 = p_117112; ({ const Value t285662[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t285661, NM(470), SITE(192790), t285662, uint32_t(6)); }); });
{ double n3_117121 = 0.0;
for (; (n3_117121 < 4.0); (n3_117121 = (n3_117121 + 1.0))) {
{
Value u_117122 = f379(t_117113, 1.3, n3_117121, Value(4.0), undefined);
(void)({ const Value t285664 = p_117112; ({ const Value t285665[] = {Value(((X_117117 - 0.03) + (num(u_117122) * 0.05))), Value((0.95 - (num(u_117122) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_117121) & i32(1.0))))), Value(n3_117121), Value((n3_117121 + 4.4)), TX(16847), Value(0.005)}; invoke(t285664, NM(275), SITE(192791), t285665, uint32_t(7)); }); });
}
} }
}
}
{ double n3_117123 = 0.0;
for (; (n3_117123 < 7.0); (n3_117123 = (n3_117123 + 1.0))) {
(void)({ const Value t285667 = p_117112; ({ const Value t285668[] = {Value((0.4 + (n3_117123 * 0.045))), Value(0.745), Value(0.013), Value(n3_117123), Value((n3_117123 + 4.0)), TX(16848), Value(0.004)}; invoke(t285667, NM(275), SITE(192792), t285668, uint32_t(7)); }); });
} }
return undefined;
}
// function 179292
Value w21341(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117265 = c.fn->held_()[0];  Value m3_117266 = c[0]; Value n3_117267 = c[1]; 
Value o_117268 = ({ const Value t286085 = ({ Value t286084 = get(c2_117265, NM(103), SITE(193028)); element(t286084, add(TX(1784), n3_117267)); }); !t286085.none() ? t286085 : Value(1.0); }); double a2_117269 = ({ double t286090 = (0.012 * std::sin(({ double t286086 = (num(get(c2_117265, NM(174), SITE(193029))) * 0.9); (t286086 + (num(n3_117267) * 2.0)); }))); (t286090 + (({ Value t286089 = ({ const Value t286088 = ({ Value t286087 = get(c2_117265, NM(103), SITE(193030)); element(t286087, add(TX(3357), n3_117267)); }); truthy(t286088) ? t286088 : Value(0.0); }); (num(t286089) * std::sin((num(get(c2_117265, NM(174), SITE(193031))) * 5.0))); }) * 0.3)); });
(void)({ const Value t286091 = get(c2_117265, NM(124), SITE(193032)); ({ const Value t286092[] = {({ const Value t286093 = c2_117265; ({ const Value t286094[] = {m3_117266}; invoke(t286093, NM(481), SITE(193033), t286094, uint32_t(1)); }); }), Value(({ Value t286096 = get(get(c2_117265, NM(806), SITE(193034)), NM(456), SITE(193035)); (num(t286096) - ({ double t286095 = (G.HIGH8_6108 - 0.1); (t286095 * num(get(get(c2_117265, NM(806), SITE(193036)), NM(152), SITE(193037)))); })); })), Value(function(w21342, "", 1, {o_117268, Value(a2_117269)}, 2))}; invoke(t286091, NM(81), SITE(193038), t286092, uint32_t(3)); }); });
return undefined;
}
// function 179708
Value w21435(const Call& c) { (void)c;     Value c2_117510 = c[0]; 
return ({ const Value t286702 = get(c2_117510, NM(1193), SITE(193510)); truthy(t286702) ? t286702 : get(get(c2_117510, NM(678), SITE(193511)), NM(589), SITE(193512)); });
}
// function 180493
Value w21556(const Call& c) { (void)c;   Box* n3_117700 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_117701 = c[0]; 
return ({ const Value t287283 = p2_117701; ({ const Value t287284[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_117700->v)) & i32(1.0))) ? TX(17059) : TX(4290)), Value(0.017)}; invoke(t287283, NM(117), SITE(193948), t287284, uint32_t(3)); }); });
}
// function 180929
Value w21584(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117781 = c.fn->held_()[0];  Value p_117782 = c[0]; 
return ({ const Value t287476[] = {p_117782, get(c2_117781, NM(174), SITE(194075)), get(c2_117781, NM(103), SITE(194076))}; call(G.boiler_6208, undefined, t287476, uint32_t(3)); });
}
// function 180943
Value w21591(const Call& c) { (void)c;     Value c2_117791 = c[0]; 
return ({ const Value t287501 = c2_117791; ({ const Value t287502[] = {TX(4092), Value(function(w21592, "", 1, {c2_117791}, 2))}; invoke(t287501, NM(2445), SITE(194109), t287502, uint32_t(2)); }); });
}
// function 181201
Value w21640(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117915 = c[0]; 
const Value t287859 = c2_117915; needObject(t287859); Value P15_117916 = get(t287859, NM(892), SITE(194391)); Value x_117917 = add(get(get(get(P15_117916, NM(81), SITE(194392)), NM(1090), SITE(194393)), NM(7), SITE(194394)), Value(0.9)); Value w_117918 = ({ const Value t287860[] = {TX(3155), get(P15_117916, NM(690), SITE(194395)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t287860, uint32_t(3)); });
(void)({ const Value t287863 = ({ const Value t287861 = w_117918; ({ const Value t287862[] = {x_117917, Value(1.0)}; invoke(t287861, NM(1136), SITE(194396), t287862, uint32_t(2)); }); }); ({ const Value t287864[] = {Value(1.0)}; invoke(t287863, NM(169), SITE(194397), t287864, uint32_t(1)); }); });
Value t0_117919 = get(w_117918, NM(174), SITE(194398));
(void)({ const Value t287873 = ({ const Value t287871 = ({ const Value t287869 = ({ const Value t287867 = ({ const Value t287865 = w_117918; ({ const Value t287866[] = {TX(286), Value(3.2), made(SHAPE(2968), {TX(1231), made(SHAPE(1090), {listed({Value(0.12), Value(0.34)})})})}; invoke(t287865, NM(1140), SITE(194399), t287866, uint32_t(3)); }); }); ({ const Value t287868[] = {TX(509), Value(0.8)}; invoke(t287867, NM(1140), SITE(194400), t287868, uint32_t(2)); }); }); ({ const Value t287870[] = {TX(1213), Value(1.8), made(SHAPE(1041), {made(SHAPE(1065), {Value((-0.3))})})}; invoke(t287869, NM(1140), SITE(194401), t287870, uint32_t(3)); }); }); ({ const Value t287872[] = {get(P15_117916, NM(690), SITE(194402)), Value(1.0)}; invoke(t287871, NM(1136), SITE(194403), t287872, uint32_t(2)); }); }); invoke(t287873, NM(101), SITE(194404), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117918, NM(174), SITE(194405)), Value(array()), Value(array()), Value(function(w21641, "at", 1, {w_117918}, 2))});
}
// kin4 181269
Value w21673(const Call& c) { Globals& G = *now_; (void)c;     Value d_117966 = c[0]; 
return Value(equal(get(({ Value t288011 = G.DOOMED_131; element(t288011, get(d_117966, NM(152), SITE(194488))); }), NM(1633), SITE(194489)), TX(3071)));
}
// function 181552
Value w21698(const Call& c) { (void)c;   const Value c2_118046 = c.fn->held_()[0]; const double a2_118047 = num(c.fn->held_()[1]);  Value p_118048 = c[0]; 
return ({ const Value t288313 = p_118048; ({ const Value t288314[] = {Value(0.0), Value(0.0), Value(function(w21699, "", 1, {c2_118046}, 2)), Value(a2_118047)}; invoke(t288313, NM(638), SITE(194650), t288314, uint32_t(4)); }); });
}
// at 183535
Value w21910(const Call& c) { (void)c;   const Value h4_118640 = c.fn->held_()[0]; const Value k_118639 = c.fn->held_()[1];  Value t_118643 = c[0]; 
return made(SHAPE(2953), {({ const Value t289574 = h4_118640; ({ const Value t289575[] = {t_118643}; invoke(t289574, NM(81), SITE(195521), t289575, uint32_t(1)); }); }), listed({({ const Value t289576 = k_118639; ({ const Value t289577[] = {t_118643}; invoke(t289576, NM(81), SITE(195522), t289577, uint32_t(1)); }); })})});
}
// read7 184132
Value f22005(Value b_118875, Value c2_118858) { 
return ({ const Value t290245[] = {Value(function(w22006, "", 2, {c2_118858, b_118875}, 2))}; construct(global(NM(3257), SITE(196110)), t290245, uint32_t(1)); });
}
// function 185132
Value w22178(const Call& c) { (void)c;   const Value id_119366 = c.fn->held_()[0];  Value q2_119372 = c[0]; 
return Value(({ Value t292063 = get(q2_119372, NM(80), SITE(197921)); equal(t292063, Value(num(id_119366))); }));
}
// sound 185844
Value w22286(const Call& c) { (void)c;   const Value snd_119651 = c.fn->held_()[0];  Value q2_119653 = restArgs(c, 0); 
return ({ Value t292657; t292657 = ({ const Value t292658 = snd_119651; if (t292658.none()) goto L292656; ({ Arr* t292659 = array(1); spread(t292659, q2_119653); const Value t292659r = invoke(t292658, NM(1112), SITE(198420), t292659->a, uint32_t(t292659->n)); keep(t292659); t292659r; }); }); L292656: t292657; });
}
// cam 186173
Value w22338(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119847 = c[0]; 
return made(SHAPE(288), {Value((0.62 + (0.1 * std::sin((num(get(c2_119847, NM(807), SITE(198677))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t293103[] = {get(c2_119847, NM(174), SITE(198678)), Value(4.2), Value(9.0)}; call(G.st3_6442, undefined, t293103, uint32_t(3)); })))))});
}
// function 187550
Value w22508(const Call& c) { Globals& G = *now_; (void)c;   const Value b_120589 = c.fn->held_()[0]; const double h4_120585 = num(c.fn->held_()[1]); Box* z_120619 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_120583 = num(c.fn->held_()[3]);  Value p2_120621 = c[0]; 
Value u_120622 = ({ const Value t295265[] = {Value(0.052), Value((-0.098)), b_120589}; call(G.mix34_6496, undefined, t295265, uint32_t(3)); });
(void)({ const Value t295266 = p2_120621; ({ const Value t295267[] = {listed({listed({u_120622, Value((((-h4_120585) / 2.0) - 0.0015))}), listed({add(u_120622, Value(0.002)), Value((less(z_120619->v, Value((th2_120583 - 0.004)), 1) ? ((h4_120585 / 2.0) + 0.001) : ((-h4_120585) / 2.0)))})}), (less(z_120619->v, Value((th2_120583 - 0.004)), 1) ? TX(17719) : TX(17720)), Value(0.0062)}; invoke(t295266, NM(117), SITE(200347), t295267, uint32_t(3)); }); });
return undefined;
}
// function 187631
Value w22524(const Call& c) { (void)c;     Value k_120693 = c[0]; 
return listed({k_120693, listed({TX(17734), TX(17735)})});
}
// wall 187814
Value w22548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_120740 = c[0]; Value b_120741 = c[1]; Value d_120742 = c[2]; 
Value k_120743 = get(self, NM(152), SITE(200528));
(void)({ const Value t295493 = TX(17626); set(x_120740, NM(27), t295493, SITE(200529)); t295493; });
(void)({ const Value t295494 = x_120740; ({ const Value t295495[] = {Value(0.0), Value(0.0), get(b_120741, NM(29), SITE(200530)), get(b_120741, NM(42), SITE(200531))}; invoke(t295494, NM(46), SITE(200532), t295495, uint32_t(4)); }); });
{ double a2_120744 = 0.0;
for (; (a2_120744 < 1.0); (void)(a2_120744 = (a2_120744 + 0.06))) {
{
(void)({ const Value t295497 = TX(17738); set(x_120740, NM(27), t295497, SITE(200533)); t295497; });
(void)({ const Value t295498 = x_120740; ({ const Value t295499[] = {Value((a2_120744 * num(k_120743))), Value(0.0), Value((0.028 * num(k_120743))), get(b_120741, NM(42), SITE(200534))}; invoke(t295498, NM(46), SITE(200535), t295499, uint32_t(4)); }); });
}
} }
{ double i_120745 = 0.0;
for (; (i_120745 < 260.0); (i_120745 = (i_120745 + 1.0))) {
{
(void)({ const Value t295501 = (truthy(Jmod(i_120745, 2.0)) ? TX(17739) : TX(17740)); set(x_120740, NM(27), t295501, SITE(200536)); t295501; });
(void)({ const Value t295502 = x_120740; ({ const Value t295503[] = {Value(({ Value t295505 = ({ const Value t295504[] = {Value(1.0), Value(i_120745)}; call(G.hash_268, undefined, t295504, uint32_t(2)); }); (num(t295505) * num(get(b_120741, NM(29), SITE(200537)))); })), Value(({ Value t295507 = ({ const Value t295506[] = {Value(2.0), Value(i_120745)}; call(G.hash_268, undefined, t295506, uint32_t(2)); }); (num(t295507) * num(get(b_120741, NM(42), SITE(200538)))); })), Value(((2.0 + (4.0 * num(({ const Value t295508[] = {Value(3.0), Value(i_120745)}; call(G.hash_268, undefined, t295508, uint32_t(2)); })))) * num(d_120742))), Value((1.1 * num(d_120742)))}; invoke(t295502, NM(46), SITE(200539), t295503, uint32_t(4)); }); });
}
} }
return undefined;
}
// line 187932
Value w22561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_120800 = c[0]; 
return Value(({ double t295687 = G.LINE4_6532; (t295687 - (0.018 * std::sin((num(u_120800) * M_PI)))); }));
}
// function 187994
Value w22571(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_120830 = c.fn->held_()[0]; const Value h4_120831 = c.fn->held_()[1]; const Value i_120825 = c.fn->held_()[2]; const Value what_120823 = c.fn->held_()[3]; const Value size2_120821 = c.fn->held_()[4]; const Value v_120824 = c.fn->held_()[5];  Value p2_120834 = c[0]; 
(void)({ const Value t295786 = p2_120834; ({ const Value t295787[] = {({ Arr* t295788 = array(5); t295788->push(listed({Value(((-num(w_120830)) / 2.0)), Value(0.006)})); t295788->push(listed({Value((num(w_120830) / 2.0)), Value(0.006)})); t295788->push(listed({Value((num(w_120830) / 2.0)), Value(((-num(h4_120831)) + 0.004))})); spread(t295788, ({ const Value t295789 = global(NM(122), SITE(200756)); ({ const Value t295790[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w22572, "", 2, {w_120830, h4_120831}, 2))}; invoke(t295789, NM(123), SITE(200757), t295790, uint32_t(2)); }); })); t295788->push(listed({Value(((-num(w_120830)) / 2.0)), Value(((-num(h4_120831)) + 0.004))})); Value{t295788}; }), ({ Value t295791 = listed({TX(17779), TX(17780), TX(17781)}); element(t295791, Jmod(num(i_120825), 3.0)); }), G.INK19_6520, Value(0.0014)}; invoke(t295786, NM(124), SITE(200758), t295787, uint32_t(4)); }); });
(void)({ const Value t295792 = self; ({ const Value t295793[] = {p2_120834, (equal(what_120823, TX(17777)) ? TX(17782) : ({ const Value t295794 = get(self, NM(473), SITE(200759)); ({ const Value t295795[] = {what_120823}; invoke(t295794, NM(477), SITE(200760), t295795, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_120821, Value((num(w_120830) * 0.92)), TX(17783), Value(600.0)}; invoke(t295792, NM(39), SITE(200761), t295793, uint32_t(8)); }); });
(void)({ const Value t295796 = self; ({ const Value t295797[] = {p2_120834, ({ Value t295800 = (less(v_120824, Value(0.0), 1) ? TX(2974) : (equal(what_120823, TX(17777)) ? TX(2) : TX(5096))); add(t295800, ({ const Value t295798 = get(self, NM(473), SITE(200762)); ({ const Value t295799[] = {Value(std::fabs(num(v_120824)))}; invoke(t295798, NM(2121), SITE(200763), t295799, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_120821) * 1.12)), Value((num(w_120830) * 0.92)), (less(v_120824, Value(0.0), 1) ? TX(17784) : TX(17785)), Value(700.0)}; invoke(t295796, NM(39), SITE(200764), t295797, uint32_t(8)); }); });
for (Walk t295801(listed({Value((-0.004)), Value(0.004)})); t295801.next();) { Value d_120837 = t295801.now();
(void)({ const Value t295802 = p2_120834; ({ const Value t295803[] = {Value((num(d_120837) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_120837, Value(0.0), 0) ? TX(17786) : TX(17787)), G.INK19_6520, Value(0.002), Value(0.0012)}; invoke(t295802, NM(61), SITE(200765), t295803, uint32_t(8)); }); });
}
(void)({ const Value t295804 = p2_120834; ({ const Value t295805[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(12100), Value(0.0)}; invoke(t295804, NM(61), SITE(200766), t295805, uint32_t(6)); }); });
return undefined;
}
// function 188082
Value w22588(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_120888 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_120889 = c[0]; 
return ({ const Value t295950 = self; ({ const Value t295951[] = {p2_120889, i_120888->v}; invoke(t295950, NM(1052), SITE(200862), t295951, uint32_t(2)); }); });
}
// function 188810
Value w22679(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_121333 = truthy(c.fn->held_()[0]); const Value on14_121334 = c.fn->held_()[1];  Value p4_121339 = c[0]; 
(void)({ const Value t296991 = p4_121339; ({ const Value t296992[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t296993 = p4_121339; ({ const Value t296994[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17924)}), listed({Value(1.0), TX(17925)})}; invoke(t296993, NM(127), SITE(201394), t296994, uint32_t(6)); }); }), G.INK21_6567, Value(0.03)}; invoke(t296991, NM(61), SITE(201395), t296992, uint32_t(7)); }); });
(void)({ const Value t296995 = p4_121339; ({ const Value t296996[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_121333 ? TX(17926) : TX(17927)), G.INK21_6567, Value(0.03)}; invoke(t296995, NM(61), SITE(201396), t296996, uint32_t(7)); }); });
if (!dead2_121333) {
{
(void)({ const Value t296997 = p4_121339; ({ const Value t296998[] = {TX(17928), Value(0.28), Value(0.3), Value(0.11), TX(17929), TX(11), Value(600.0)}; invoke(t296997, NM(174), SITE(201397), t296998, uint32_t(7)); }); });
(void)({ const Value t296999 = p4_121339; ({ const Value t297000[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17930), Value(0.0)}; invoke(t296999, NM(61), SITE(201398), t297000, uint32_t(6)); }); });
}
} else {
if (less(on14_121334, Value(0.0), 1)) {
(void)({ const Value t297001 = p4_121339; ({ const Value t297002[] = {Value((0.28 - (0.18 * num(on14_121334)))), Value(0.33), Value((0.36 * num(on14_121334))), Value(0.008), TX(17931), Value(0.0)}; invoke(t297001, NM(61), SITE(201399), t297002, uint32_t(6)); }); });
}
}
(void)({ const Value t297003 = p4_121339; ({ const Value t297004[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5764), Value(0.02)}; invoke(t297003, NM(117), SITE(201400), t297004, uint32_t(3)); }); });
return undefined;
}
// chair2 190290
Value w22898(const Call& c) { (void)c;     Value p_121983 = c[0]; Value a2_121984 = c[1]; Value t298580 = c[2]; if (t298580.undef()) t298580 = Value(1.0); Value dir_121985 = t298580; Value t298581 = c[3]; if (t298581.undef()) t298581 = TX(17879); Value c2_121986 = t298581; 
(void)({ const Value t298582 = p_121983; ({ const Value t298583[] = {Value((num(a2_121984) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_121986}; invoke(t298582, NM(61), SITE(202116), t298583, uint32_t(5)); }); });
for (Walk t298584(listed({Value((-0.18)), Value(0.2)})); t298584.next();) { Value x_121987 = t298584.now();
(void)({ const Value t298585 = p_121983; ({ const Value t298586[] = {Value((num(add(a2_121984, x_121987)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_121986}; invoke(t298585, NM(61), SITE(202117), t298586, uint32_t(5)); }); });
}
(void)({ const Value t298587 = p_121983; ({ const Value t298588[] = {Value(((num(a2_121984) - (num(dir_121985) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_121986}; invoke(t298587, NM(61), SITE(202118), t298588, uint32_t(5)); }); });
return undefined;
}
// function 190398
Value w22918(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122051 = c.fn->held_()[0];  Value p2_122053 = c[0]; 
return ({ const Value t298793[] = {p2_122053, t_122051, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_6582, undefined, t298793, uint32_t(6)); });
}
// function 190572
Value w22947(const Call& c) { Globals& G = *now_; (void)c;     Value p_122129 = c[0]; Value w_122130 = c[1]; Value h4_122131 = c[2]; 
(void)({ const Value t298982[] = {p_122129, w_122130, add(h4_122131, Value(0.1)), Value((-0.05))}; call(G.board9_6599, undefined, t298982, uint32_t(4)); });
(void)({ const Value t298983 = p_122129; ({ const Value t298984[] = {Value(0.2), Value(0.02), Value(function(w22948, "", 1, {}, 2)), Value(0.05)}; invoke(t298983, NM(638), SITE(202334), t298984, uint32_t(4)); }); });
(void)({ const Value t298985 = p_122129; ({ const Value t298986[] = {Value(0.1), Value(0.2), Value(function(w22949, "", 1, {}, 2))}; invoke(t298985, NM(638), SITE(202335), t298986, uint32_t(3)); }); });
(void)({ const Value t298987 = p_122129; ({ const Value t298988[] = {Value(0.075), Value(0.06), Value(function(w22950, "", 1, {}, 2)), Value(0.3)}; invoke(t298987, NM(638), SITE(202336), t298988, uint32_t(4)); }); });
return undefined;
}
// tape 190648
Value w22960(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299109[] = {Value(1.7), Value(0.1), Value(function(w22961, "", 4, {}, 2)), made(SHAPE(3142), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(18240), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT3_6665, undefined, t299109, uint32_t(4)); });
}
// live 191023
Value w23028(const Call& c) { Globals& G = *now_; (void)c;     Value p_122304 = c[0]; Value t_122305 = c[1]; Value q3_122306 = c[2]; 
(void)({ const Value t299621[] = {p_122304, G.BERTS_6662, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14949), made(SHAPE(3106), {t_122305, TX(1080), made(SHAPE(3165), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t299622[] = {Value((num(t_122305) * 6.0))}; call(G.sin12_6625, undefined, t299622, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t299623[] = {Value((num(t_122305) * 6.0))}; call(G.cos11_6626, undefined, t299623, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2651), ({ Obj* t299624 = object(2); t299624->put(NM(174), t_122305); copyInto(t299624, (truthy(({ const Value t299625 = q3_122306; ({ const Value t299626[] = {TX(2651), t_122305}; invoke(t299625, NM(2515), SITE(202595), t299626, uint32_t(2)); }); })) ? made(SHAPE(636), {TX(1468)}) : made(SHAPE(1928), {TX(1467), TX(1078)}))); Value{t299624}; })})}), made(SHAPE(637), {Value(1.0)})}; call(G.inside12_6650, undefined, t299621, uint32_t(6)); });
return undefined;
}
// tint 191062
Value w23033(const Call& c) { (void)c;     Value c2_122325 = c[0]; 
return c2_122325;
}
// there 191186
Value w23056(const Call& c) { (void)c;      
return f6798(2.0);
}
// function 191743
Value w23153(const Call& c) { (void)c;     Value p_122684 = c[0]; Value w_122685 = c[1]; Value h4_122686 = c[2]; 
(void)({ const Value t300652 = p_122684; ({ const Value t300653[] = {Value((-0.1)), Value((-0.1)), add(w_122685, Value(0.2)), add(h4_122686, Value(0.2)), TX(18518), Value(0.0)}; invoke(t300652, NM(61), SITE(203060), t300653, uint32_t(6)); }); });
(void)({ const Value t300654 = p_122684; ({ const Value t300655[] = {Value(0.78), Value((num(h4_122686) * 0.3)), Value(0.86), Value((num(h4_122686) * 0.56)), ({ const Value t300656 = p_122684; ({ const Value t300657[] = {Value(0.0), Value((num(h4_122686) * 0.3)), Value(0.0), Value((num(h4_122686) * 0.86)), listed({Value(0.0), TX(18304)}), listed({Value(0.35), TX(18305)}), listed({Value(1.0), TX(18306)})}; invoke(t300656, NM(127), SITE(203061), t300657, uint32_t(7)); }); }), TX(18300), Value(0.08), Value(0.04)}; invoke(t300654, NM(61), SITE(203062), t300655, uint32_t(8)); }); });
(void)({ const Value t300658 = p_122684; ({ const Value t300659[] = {listed({listed({Value(0.76), Value((num(h4_122686) * 0.88))}), listed({Value(1.0), Value((num(h4_122686) * 0.88))}), listed({Value(0.86), Value((num(h4_122686) * 0.28))}), listed({Value(0.76), Value((num(h4_122686) * 0.28))})}), TX(18519)}; invoke(t300658, NM(124), SITE(203063), t300659, uint32_t(2)); }); });
(void)({ const Value t300660 = p_122684; ({ const Value t300661[] = {Value((-0.1)), Value((num(h4_122686) * 0.14)), add(w_122685, Value(0.2)), Value(0.03), TX(17879)}; invoke(t300660, NM(61), SITE(203064), t300661, uint32_t(5)); }); });
return undefined;
}
// function 192083
Value w23226(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122916 = c[0]; 
return ({ const Value t301201 = p2_122916; ({ const Value t301202[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1867), G.INK22_6622, Value(0.002)}; invoke(t301201, NM(472), SITE(203326), t301202, uint32_t(7)); }); });
}
// from4 192527
Value f23303(Value lines7_123151, Value at19_123152, Value name_123146, Value l_123149) { 
for (Walk t301836(lines7_123151); t301836.next();) { Value q2_123153 = t301836.now();
if (equal(element(q2_123153, 0.0), TX(248))) {
(void)(at19_123152 = element(q2_123153, 1.0));
} else {
if (truthy(({ const Value t301837 = element(q2_123153, 0.0); !truthy(t301837) ? t301837 : Value(equal(at19_123152, name_123146)); }))) {
(void)({ const Value t301838 = l_123149; ({ const Value t301839[] = {element(q2_123153, 0.0)}; invoke(t301838, NM(307), SITE(203784), t301839, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 192569
Value w23311(const Call& c) { (void)c;     Value q2_123168 = c[0]; 
return element(q2_123168, 0.0);
}
// map 192773
Value w23346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123240 = c[0]; Value time_123241 = c[1]; 
Value q2_123242 = ({ const Value t302166 = self; ({ const Value t302167[] = {get(get(v_123240, NM(1831), SITE(204166)), NM(80), SITE(204167))}; invoke(t302166, NM(1831), SITE(204168), t302167, uint32_t(1)); }); }); Value c2_123243 = get(q2_123242, NM(1831), SITE(204169)); Value P15_123244 = ({ const Value t302168[] = {get(q2_123242, NM(562), SITE(204170)), Value(210.0), Value(76.0), Value(9.0)}; call(G.LINE5_6700, undefined, t302168, uint32_t(4)); }); Value a2_123245 = element(P15_123244, 0.0); Value z_123246 = ({ const Value t302169 = P15_123244; ({ const Value t302170[] = {Value((-1.0))}; invoke(t302169, NM(81), SITE(204171), t302170, uint32_t(1)); }); }); double lo_123247 = num(({ const Value t302171 = global(NM(14), SITE(204172)); ({ Arr* t302172 = array(1); spread(t302172, get(q2_123242, NM(1469), SITE(204173))); const Value t302172r = invoke(t302171, NM(134), SITE(204174), t302172->a, uint32_t(t302172->n)); keep(t302172); t302172r; }); })); double hi_123248 = num(({ const Value t302173 = global(NM(14), SITE(204175)); ({ Arr* t302174 = array(1); spread(t302174, get(q2_123242, NM(1469), SITE(204176))); const Value t302174r = invoke(t302173, NM(130), SITE(204177), t302174->a, uint32_t(t302174->n)); keep(t302174); t302174r; }); })); double n3_123249 = (num(lengthOf(get(q2_123242, NM(1469), SITE(204178)), SITE(204179))) - 1.0); Value H7_123250 = ({ const Value t302175 = get(q2_123242, NM(1469), SITE(204180)); ({ const Value t302176[] = {Value(function(w23347, "", 2, {Value(n3_123249), Value(lo_123247), Value(hi_123248)}, 2))}; invoke(t302175, NM(16), SITE(204181), t302176, uint32_t(1)); }); }); double up6_123252 = f23348(1.0, q2_123242); double down5_123253 = f23348((-1.0), q2_123242); Value h4_123254 = get(self, NM(140), SITE(204182));
Value when2_123255 = ({ const Value t302183 = ({ const Value t302181 = listed({({ const Value t302178 = ({ Value t302177 = G.WEATHERS_2361; element(t302177, get(c2_123243, NM(2475), SITE(204183))); }); invoke(t302178, NM(2208), SITE(204184), nullptr, uint32_t(0)); }), ({ Value t302179 = G.SEASON2_6695; element(t302179, get(c2_123243, NM(1468), SITE(204185))); }), ({ Value t302180 = G.HOUR_6694; element(t302180, get(c2_123243, NM(633), SITE(204186))); })}); ({ const Value t302182[] = {global(NM(332), SITE(204187))}; invoke(t302181, NM(70), SITE(204188), t302182, uint32_t(1)); }); }); ({ const Value t302184[] = {TX(67)}; invoke(t302183, NM(17), SITE(204189), t302184, uint32_t(1)); }); }); Value flag3_123256 = ({ const Value t302187 = ({ const Value t302185 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t302186[] = {Value(function(w23350, "", 1, {z_123246}, 2))}; invoke(t302185, NM(16), SITE(204190), t302186, uint32_t(1)); }); }); ({ const Value t302188[] = {TX(2)}; invoke(t302187, NM(17), SITE(204191), t302188, uint32_t(1)); }); });
return glue({TX(18666), ({ const Value t302189[] = {P15_123244}; call(G.PTS_6701, undefined, t302189, uint32_t(1)); }), TX(18667), ({ const Value t302190 = element(a2_123245, 0.0); ({ const Value t302191[] = {Value(1.0)}; invoke(t302190, NM(437), SITE(204192), t302191, uint32_t(1)); }); }), TX(2986), ({ const Value t302192 = element(a2_123245, 1.0); ({ const Value t302193[] = {Value(1.0)}; invoke(t302192, NM(437), SITE(204193), t302193, uint32_t(1)); }); }), TX(18668), ({ const Value t302194 = Value((num(element(z_123246, 0.0)) - 1.2)); ({ const Value t302195[] = {Value(1.0)}; invoke(t302194, NM(437), SITE(204194), t302195, uint32_t(1)); }); }), TX(2988), ({ const Value t302196 = Value((num(element(z_123246, 1.0)) - 14.0)); ({ const Value t302197[] = {Value(1.0)}; invoke(t302196, NM(437), SITE(204195), t302197, uint32_t(1)); }); }), TX(18669), flag3_123256, TX(18670), ({ const Value t302198[] = {H7_123250}; call(G.PTS_6701, undefined, t302198, uint32_t(1)); }), TX(18671), ({ const Value t302199[] = {get(c2_123243, NM(85), SITE(204196))}; call(G.lengthOf_5480, undefined, t302199, uint32_t(1)); }), TX(14835), ({ const Value t302200[] = {get(q2_123242, NM(2090), SITE(204197))}; call(h4_123254, undefined, t302200, uint32_t(1)); }), TX(18672), ((down5_123253 > up6_123252) ? glue({({ const Value t302201 = G.U_21; ({ const Value t302202[] = {TX(2639), Value(down5_123253), Value(0.0)}; invoke(t302201, NM(103), SITE(204198), t302202, uint32_t(3)); }); }), TX(18673)}) : glue({({ const Value t302203 = G.U_21; ({ const Value t302204[] = {TX(2639), Value(up6_123252), Value(0.0)}; invoke(t302203, NM(103), SITE(204199), t302204, uint32_t(3)); }); }), TX(18674)})), TX(66), (truthy(time_123241) ? glue({TX(18675), ({ const Value t302205[] = {time_123241, Value(0.0)}; call(G.clock6_6698, undefined, t302205, uint32_t(2)); }), TX(18676)}) : TX(2)), TX(18677), ({ const Value t302206[] = {get(c2_123243, NM(2274), SITE(204200))}; call(h4_123254, undefined, t302206, uint32_t(1)); }), TX(18678), ({ const Value t302207[] = {when2_123255}; call(h4_123254, undefined, t302207, uint32_t(1)); }), TX(2884), (truthy(get(c2_123243, NM(629), SITE(204201))) ? TX(18679) : TX(2)), TX(18680)});
}
// done 192810
Value w23367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123310 = c[0]; 
Value V5_123311 = get(self, NM(296), SITE(204342)); Value h4_123312 = get(self, NM(140), SITE(204343)); Value r4_123313 = get(v_123310, NM(1320), SITE(204344)); Value main_123314 = element(get(element(get(v_123310, NM(2186), SITE(204345)), 0.0), NM(2183), SITE(204346)), 0.0); Value out10_123315 = listed({({ const Value t302360 = self; ({ const Value t302361[] = {v_123310, (truthy(get(r4_123313, NM(2271), SITE(204350))) ? TX(1804) : (truthy(get(r4_123313, NM(143), SITE(204349))) ? TX(3302) : (equal(get(r4_123313, NM(1145), SITE(204348)), Value(1.0)) ? TX(3307) : (truthy(get(r4_123313, NM(2269), SITE(204347))) ? TX(18726) : TX(3308))))), made(SHAPE(3236), {get(v_123310, NM(1914), SITE(204351)), Value(equal(({ Value t302363; t302363 = ({ const Value t302364 = get(v_123310, NM(2217), SITE(204352)); if (t302364.none()) goto L302362; get(t302364, NM(152), SITE(204353)); }); L302362: t302363; }), TX(3248))), get(r4_123313, NM(2271), SITE(204354))})}; invoke(t302360, NM(1962), SITE(204355), t302361, uint32_t(3)); }); }), glue({TX(18693), ({ const Value t302365[] = {get(v_123310, NM(39), SITE(204356))}; call(h4_123312, undefined, t302365, uint32_t(1)); }), TX(2804)})});
if (truthy(({ const Value t302366 = get(v_123310, NM(1914), SITE(204357)); !truthy(t302366) ? t302366 : get(v_123310, NM(2265), SITE(204358)); }))) {
(void)({ const Value t302367 = out10_123315; ({ const Value t302368[] = {({ const Value t302369 = V5_123311; ({ const Value t302370[] = {get(v_123310, NM(1914), SITE(204359)), get(v_123310, NM(2265), SITE(204360))}; invoke(t302369, NM(69), SITE(204361), t302370, uint32_t(2)); }); })}; invoke(t302367, NM(2), SITE(204362), t302368, uint32_t(1)); }); });
}
(void)({ const Value t302371 = out10_123315; ({ const Value t302372[] = {({ const Value t302373 = self; ({ const Value t302374[] = {get(v_123310, NM(2217), SITE(204363))}; invoke(t302373, NM(2251), SITE(204364), t302374, uint32_t(1)); }); })}; invoke(t302371, NM(2), SITE(204365), t302372, uint32_t(1)); }); });
Value first4_123316 = ({ Value t302376; t302376 = ({ const Value t302379 = ({ const Value t302377 = get(r4_123313, NM(871), SITE(204366)); ({ const Value t302378[] = {Value(function(w23368, "", 1, {}, 2))}; invoke(t302377, NM(208), SITE(204367), t302378, uint32_t(1)); }); }); if (t302379.none()) goto L302375; get(t302379, NM(507), SITE(204368)); }); L302375: t302376; }); Value list5_123317 = (!truthy(lengthOf(get(r4_123313, NM(871), SITE(204372)), SITE(204373))) ? TX(2) : glue({TX(18727), ({ const Value t302382 = ({ const Value t302380 = get(r4_123313, NM(871), SITE(204369)); ({ const Value t302381[] = {Value(function(w23369, "", 1, {h4_123312, v_123310, first4_123316}, 2))}; invoke(t302380, NM(16), SITE(204370), t302381, uint32_t(1)); }); }); ({ const Value t302383[] = {TX(2)}; invoke(t302382, NM(17), SITE(204371), t302383, uint32_t(1)); }); }), TX(2860)}));
Value bill_123318 = Value(array()); Value spent_123320 = ({ Value t302385 = ({ Value t302384 = get(r4_123313, NM(685), SITE(204374)); add(t302384, get(r4_123313, NM(1892), SITE(204375))); }); add(t302385, get(r4_123313, NM(2270), SITE(204376))); }); double all6_123321 = (num(get(r4_123313, NM(2269), SITE(204377))) - num(spent_123320));
if (truthy(get(r4_123313, NM(2269), SITE(204378)))) {
(void)({ Value t302389 = glue({({ const Value t302386[] = {({ Value t302387 = G.NTH2_5732; element(t302387, get(r4_123313, NM(1145), SITE(204379))); })}; call(G.cap4_6697, undefined, t302386, uint32_t(1)); }), TX(18728)}); Value t302390 = add(TX(2974), ({ const Value t302388[] = {get(r4_123313, NM(2269), SITE(204380))}; call(G.___6696, undefined, t302388, uint32_t(1)); })); f23370(t302389, t302390, (truthy(get(v_123310, NM(2152), SITE(204381))) ? TX(18729) : TX(2)), Value(1.0), bill_123318, h4_123312); });
}
if (truthy(get(r4_123313, NM(685), SITE(204382)))) {
(void)f23370(TX(5198), add(TX(5096), ({ const Value t302391[] = {get(r4_123313, NM(685), SITE(204383))}; call(G.___6696, undefined, t302391, uint32_t(1)); })), undefined, undefined, bill_123318, h4_123312);
}
if (truthy(get(r4_123313, NM(1052), SITE(204384)))) {
(void)({ Value t302400 = (truthy(lengthOf(get(r4_123313, NM(2162), SITE(204389)), SITE(204390))) ? ({ Value t302396 = glue({TX(18730), ({ const Value t302394 = ({ const Value t302392 = get(r4_123313, NM(2162), SITE(204385)); ({ const Value t302393[] = {Value(function(w23371, "", 1, {}, 2))}; invoke(t302392, NM(16), SITE(204386), t302393, uint32_t(1)); }); }); ({ const Value t302395[] = {TX(18731)}; invoke(t302394, NM(17), SITE(204387), t302395, uint32_t(1)); }); })}); add(t302396, (less(get(r4_123313, NM(2267), SITE(204388)), Value(4.0), 3) ? TX(18732) : TX(2))); }) : TX(18733)); Value t302401 = add(TX(5096), ({ const Value t302397[] = {get(r4_123313, NM(1892), SITE(204391))}; call(G.___6696, undefined, t302397, uint32_t(1)); })); f23370(t302400, t302401, (truthy(get(r4_123313, NM(1078), SITE(204394))) ? glue({({ const Value t302398[] = {get(r4_123313, NM(1052), SITE(204392))}; call(G.___6696, undefined, t302398, uint32_t(1)); }), TX(18734), ({ const Value t302399[] = {get(r4_123313, NM(1078), SITE(204393))}; call(G.___6696, undefined, t302399, uint32_t(1)); })}) : TX(2)), undefined, bill_123318, h4_123312); });
}
if (truthy(get(r4_123313, NM(2270), SITE(204395)))) {
(void)f23370(TX(18735), add(TX(5096), ({ const Value t302402[] = {get(r4_123313, NM(2270), SITE(204396))}; call(G.___6696, undefined, t302402, uint32_t(1)); })), undefined, undefined, bill_123318, h4_123312);
}
if (less(lengthOf(bill_123318, SITE(204397)), Value(1.0), 1)) {
(void)({ const Value t302403 = bill_123318; ({ const Value t302404[] = {glue({TX(18736), ((all6_123321 < 0.0) ? TX(5096) : TX(2974)), ({ const Value t302405[] = {Value(std::fabs(all6_123321))}; call(G.___6696, undefined, t302405, uint32_t(1)); }), TX(2857)})}; invoke(t302403, NM(2), SITE(204398), t302404, uint32_t(1)); }); });
}
if (truthy(lengthOf(bill_123318, SITE(204399)))) {
(void)({ const Value t302406 = out10_123315; ({ const Value t302407[] = {glue({TX(18737), ({ const Value t302408 = bill_123318; ({ const Value t302409[] = {TX(2)}; invoke(t302408, NM(17), SITE(204400), t302409, uint32_t(1)); }); }), TX(2860)})}; invoke(t302406, NM(2), SITE(204401), t302407, uint32_t(1)); }); });
}
Value f3_123322 = ({ const Value t302416 = listed({(truthy(get(r4_123313, NM(507), SITE(204405))) ? listed({(truthy(({ const Value t302410 = get(r4_123313, NM(2086), SITE(204402)); !truthy(t302410) ? t302410 : get(r4_123313, NM(584), SITE(204403)); })) ? TX(18738) : TX(18739)), ({ const Value t302411[] = {get(r4_123313, NM(507), SITE(204404))}; call(G.clock6_6698, undefined, t302411, uint32_t(1)); })}) : null), (truthy(({ const Value t302413 = get(r4_123313, NM(2086), SITE(204407)); !truthy(t302413) ? t302413 : get(r4_123313, NM(584), SITE(204408)); })) ? listed({TX(3092), ({ const Value t302412[] = {get(r4_123313, NM(584), SITE(204406))}; call(G.clock6_6698, undefined, t302412, uint32_t(1)); })}) : null), (truthy(get(r4_123313, NM(13), SITE(204411))) ? listed({TX(2837), ({ const Value t302414 = G.U_21; ({ const Value t302415[] = {TX(5422), get(r4_123313, NM(13), SITE(204409)), Value(0.0)}; invoke(t302414, NM(103), SITE(204410), t302415, uint32_t(3)); }); })}) : null), (truthy(get(r4_123313, NM(2267), SITE(204413))) ? listed({TX(18740), glue({Value((100.0 - num(get(r4_123313, NM(2267), SITE(204412))))), TX(18741)})}) : null), (truthy(get(r4_123313, NM(1985), SITE(204415))) ? listed({TX(18742), get(r4_123313, NM(1985), SITE(204414))}) : null), (truthy(get(r4_123313, NM(2268), SITE(204416))) ? listed({TX(18743), TX(18744)}) : null)}); ({ const Value t302417[] = {global(NM(332), SITE(204417))}; invoke(t302416, NM(70), SITE(204418), t302417, uint32_t(1)); }); });
if (truthy(lengthOf(f3_123322, SITE(204419)))) {
(void)({ const Value t302418 = out10_123315; ({ const Value t302419[] = {({ const Value t302420 = V5_123311; ({ const Value t302421[] = {f3_123322}; invoke(t302420, NM(1998), SITE(204420), t302421, uint32_t(1)); }); })}; invoke(t302418, NM(2), SITE(204421), t302419, uint32_t(1)); }); });
}
(void)({ const Value t302422 = out10_123315; ({ const Value t302423[] = {list5_123317}; invoke(t302422, NM(2), SITE(204422), t302423, uint32_t(1)); }); });
return made(SHAPE(3233), {get(v_123310, NM(107), SITE(204423)), get(v_123310, NM(1643), SITE(204424)), ({ const Value t302424 = out10_123315; ({ const Value t302425[] = {TX(2)}; invoke(t302424, NM(17), SITE(204425), t302425, uint32_t(1)); }); }), ({ const Value t302426 = V5_123311; ({ const Value t302427[] = {main_123314}; invoke(t302426, NM(2191), SITE(204426), t302427, uint32_t(1)); }); })});
}
// leaves5 192873
Value w23375(const Call& c) { Globals& G = *now_; (void)c;     Value o_123352 = c[0]; Value c2_123353 = c[1]; 
return (equal(get(o_123352, NM(1468), SITE(204452)), Value(3.0)) ? element(G.AUTUMN_6736, 0.0) : (equal(get(o_123352, NM(1468), SITE(204451)), Value(1.0)) ? TX(18748) : c2_123353));
}
// leave 193689
Value w23528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t303541 = get(self, NM(4493), SITE(205029)); invoke(t303541, NM(1149), SITE(205030), nullptr, uint32_t(0)); });
return undefined;
}
// back 193711
Value w23533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(744), SITE(205048)), NM(220), SITE(205049)))) {
{
(void)({ const Value t303559 = get(self, NM(744), SITE(205050)); invoke(t303559, NM(1064), SITE(205051), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2251), SITE(205052)), NM(220), SITE(205053)))) {
return ({ const Value t303560 = get(self, NM(2251), SITE(205054)); invoke(t303560, NM(158), SITE(205055), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t303562 = !truthy(get(self, NM(103), SITE(205056))); !t303562 ? Value(t303562) : ({ const Value t303561 = get(self, NM(4493), SITE(205057)); invoke(t303561, NM(4498), SITE(205058), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_123803 = ({ const Value t303563 = get(self, NM(547), SITE(205059)); ({ const Value t303564[] = {TX(18910)}; invoke(t303563, NM(2586), SITE(205060), t303564, uint32_t(1)); }); });
(void)({ Value t303566; t303566 = ({ const Value t303567 = b_123803; if (t303567.none()) goto L303565; invoke(t303567, NM(4495), SITE(205061), nullptr, uint32_t(0)); }); L303565: t303566; });
return Value(!!truthy(b_123803));
}
// info 194109
Value w23612(const Call& c) { (void)c;   const Value all6_123971 = c.fn->held_()[0];  Value i_123975 = c[0]; 
return ({ const Value t304291 = all6_123971; ({ const Value t304292[] = {Value(function(w23613, "", 1, {i_123975}, 2))}; invoke(t304291, NM(208), SITE(205884), t304292, uint32_t(1)); }); });
}
// function 194369
Value w23730(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_124218 = c.fn->held_()[0];  const Value t305173 = listOf(c[0]); Value w_124228 = element(t305173, 0.0); Value t_124229 = element(t305173, 1.0); 
return ({ const Value t305174 = get(self, NM(296), SITE(206756)); ({ const Value t305175[] = {({ const Value t305176[] = {get(q2_124218, NM(80), SITE(206757)), w_124228, t_124229}; call(G.lineId_5730, undefined, t305176, uint32_t(3)); })}; invoke(t305174, NM(84), SITE(206758), t305175, uint32_t(1)); }); });
}
// racing 194692
Value w23767(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6810, NM(1230), SITE(206957)), TX(52)) && !truthy(({ Value t305346; t305346 = ({ const Value t305347 = get(G.S43_6810, NM(654), SITE(206958)); if (t305347.none()) goto L305345; get(t305347, NM(2194), SITE(206959)); }); L305345: t305346; }))));
}
// function 195266
Value w23806(const Call& c) { (void)c;     Value p_124341 = c[0]; 
return ({ const Value t305790 = p_124341; invoke(t305790, NM(11), SITE(207332), nullptr, uint32_t(0)); });
}
// anim 197262
Value w24152(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6810, NM(233), SITE(209166)), NM(2584), SITE(209167));
}
// function 197552
Value w24220(const Call& c) { (void)c;   const Value k_124834 = c.fn->held_()[0];  Value b_124835 = c[0]; 
return ({ const Value t308060 = get(b_124835, NM(18), SITE(209398)); ({ const Value t308061[] = {TX(2613), Value(equal(get(get(b_124835, NM(105), SITE(209399)), NM(1136), SITE(209400)), k_124834))}; invoke(t308060, NM(19), SITE(209401), t308061, uint32_t(2)); }); });
}
// here2 197721
Value w24239(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124863 = call(G.things20_7171, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t308233 = G.focusOn_7172; !truthy(t308233) ? t308233 : ({ const Value t308231 = l_124863; ({ const Value t308232[] = {G.focusOn_7172}; invoke(t308231, NM(443), SITE(209524), t308232, uint32_t(1)); }); }); })) ? G.focusOn_7172 : null);
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)w129, "traffic.js:380 function"},
{(const void*)w218, "bones.js:90 function"},
{(const void*)w225, "carpipes.js:23 function"},
{(const void*)f263, "carart.js:1396 f3"},
{(const void*)f304, "carart.js:1513 put7"},
{(const void*)w373, "sides.js:11 clip"},
{(const void*)w433, "germanykit.js:18 dimBox"},
{(const void*)w504, "germanyview.js:122 function"},
{(const void*)f542, "alpsview.js:26 church"},
{(const void*)w670, "road.js:144 function"},
{(const void*)w675, "road.js:160 function"},
{(const void*)f746, "road.js:192 put7"},
{(const void*)f760, "road.js:205 pressure"},
{(const void*)f830, "townfolk.js:37 put7"},
{(const void*)f914, "roaddrivers.js:72 driver"},
{(const void*)f958, "blobs.js:10 outline2"},
{(const void*)w967, "figure.js:156 function"},
{(const void*)f1098, "fauna.js:159 st7"},
{(const void*)f1158, "wildkin.js:79 face3"},
{(const void*)f1166, "wildkin.js:114 hare"}, {(const void*)w1166, "wildkin.js:114 hare"},
{(const void*)f1242, "roadstop.js:16 far8"}, {(const void*)w1242, "roadstop.js:16 far8"},
{(const void*)w1314, "restplace.js:49 function"},
{(const void*)f1324, "restplace.js:64 dark5"},
{(const void*)g1461, "stationlocal.js:125 function"}, {(const void*)w1461, "stationlocal.js:125 function"},
{(const void*)w1474, "stationlocal.js:128 function"},
{(const void*)g1495, "stationlocal.js:140 function"}, {(const void*)w1495, "stationlocal.js:140 function"},
{(const void*)g1575, "stationwild.js:25 function"}, {(const void*)w1575, "stationwild.js:25 function"},
{(const void*)w1608, "stationwild.js:39 function"},
{(const void*)g1646, "stationwild.js:56 function"}, {(const void*)w1646, "stationwild.js:56 function"},
{(const void*)g1693, "stationrest.js:44 each"}, {(const void*)w1693, "stationrest.js:44 each"},
{(const void*)w1790, "stationmoonrest.js:32 function"},
{(const void*)g1826, "stationplays.js:34 visit"}, {(const void*)w1826, "stationplays.js:34 visit"},
{(const void*)g1876, "stationmoon.js:28 function"}, {(const void*)w1876, "stationmoon.js:28 function"},
{(const void*)w1959, "africabeasts.js:107 function"},
{(const void*)f2095, "roadcut.js:22 Yb"},
{(const void*)w2151, "roadpaint.js:38 function"},
{(const void*)f2285, "roadview.js:258 at19"},
{(const void*)f2462, "roadview.js:642 pt"},
{(const void*)f2467, "roadview.js:655 stroll2"}, {(const void*)w2467, "roadview.js:655 stroll2"},
{(const void*)f2478, "roadview.js:671 jag"},
{(const void*)w2505, "roadview.js:745 function"},
{(const void*)w2749, "alpsvillage.js:35 function"},
{(const void*)f2761, "alpsland.js:51 long4"},
{(const void*)f2805, "nevadaview.js:118 at19"},
{(const void*)w2909, "nevadaland.js:158 function"},
{(const void*)f2982, "nevadacity.js:160 g"},
{(const void*)f3008, "africalittles.js:20 tint4"}, {(const void*)w3008, "africalittles.js:20 tint4"},
{(const void*)w3009, "africalittles.js:21 function"},
{(const void*)f3020, "africaview.js:87 dark5"},
{(const void*)f3165, "asiaview.js:429 at19"},
{(const void*)w3196, "asiaplaces.js:70 function"},
{(const void*)w3238, "africaplaces.js:45 function"},
{(const void*)f3294, "floridaview.js:90 ok2"},
{(const void*)w3362, "floridaplaces.js:98 function"},
{(const void*)f3454, "mooncity.js:50 avenue2"},
{(const void*)w3498, "mooncity.js:108 function"},
{(const void*)w3622, "mooncity.js:247 css"},
{(const void*)f3636, "moonsky.js:24 due"},
{(const void*)f3647, "moonsky.js:56 fb2"},
{(const void*)w3714, "dreamview.js:18 function"},
{(const void*)w3730, "dreamview.js:51 function"},
{(const void*)f3931, "japantokyo.js:234 frontsCity"}, {(const void*)w3931, "japantokyo.js:234 frontsCity"},
{(const void*)f3978, "japansights.js:54 belltower"},
{(const void*)f4013, "japanplaces.js:11 X"},
{(const void*)w4054, "coarse.js:25 function"},
{(const void*)f4075, "coarse.js:67 fieldAt"},
{(const void*)f4119, "bridges.js:49 W9"},
{(const void*)w4147, "earth.js:65 function"},
{(const void*)w4255, "gorge.js:75 function"},
{(const void*)w4484, "sites.js:337 g"},
{(const void*)w4503, "mend.js:15 function"},
{(const void*)f4556, "stop.js:37 beam2"},
{(const void*)w4586, "form3.js:39 function"},
{(const void*)f4673, "form3.js:134 wall22"},
{(const void*)w4762, "houses.js:43 at"},
{(const void*)f4775, "houses.js:56 T6"},
{(const void*)f4815, "cast.js:50 g"},
{(const void*)f4907, "gate.js:27 face7"},
{(const void*)f4947, "tokyo.js:34 hh"}, {(const void*)w4947, "tokyo.js:34 hh"},
{(const void*)w5046, "skin.js:32 function"},
{(const void*)f5129, "solid.js:68 prof"},
{(const void*)w5147, "solid.js:73 f3"},
{(const void*)w5215, "solid.js:134 out_"},
{(const void*)w5257, "solid.js:154 function"},
{(const void*)f5382, "crash.js:136 P15"},
{(const void*)f5433, "rival.js:27 voice"},
{(const void*)w5572, "builder.js:88 function"},
{(const void*)w5578, "builder.js:104 function"},
{(const void*)f5777, "career.js:198 q2"},
{(const void*)f5815, "career.js:369 out8"},
{(const void*)f5827, "career.js:414 whoSells"},
{(const void*)w5950, "career.js:881 function"},
{(const void*)w5979, "career.js:929 function"},
{(const void*)w6021, "shopcal.js:15 function"},
{(const void*)f6094, "shopcar.js:53 lift3"},
{(const void*)w6172, "shopollie.js:66 function"},
{(const void*)w6194, "shopollie.js:89 function"},
{(const void*)w6350, "shopshed.js:17 function"},
{(const void*)w6404, "shopshed.js:173 function"},
{(const void*)w6415, "shopshed.js:193 function"},
{(const void*)w6424, "shopshed.js:201 fx"},
{(const void*)w6450, "shopshed.js:233 function"},
{(const void*)w6502, "shopshed.js:280 function"},
{(const void*)f6608, "shopacts.js:87 pipe4"}, {(const void*)w6608, "shopacts.js:87 pipe4"},
{(const void*)w6717, "shopdeal.js:115 function"},
{(const void*)f6789, "storynear.js:89 crease"},
{(const void*)f6791, "storyart.js:153 CRASH2"},
{(const void*)w6889, "main.js:566 function"},
{(const void*)w6923, "main.js:815 still"},
{(const void*)w6946, "clocks.js:1 core"},
{(const void*)w6959, "units.js:22 num"},
{(const void*)w7026, "draw.js:179 slab"},
{(const void*)w7059, "draw.js:228 dusk"},
{(const void*)w7180, "dials2.js:37 live"},
{(const void*)w7232, "dials2.js:182 function"},
{(const void*)w7277, "dials2.js:303 live"},
{(const void*)w7379, "dials.js:65 star"},
{(const void*)w7437, "dials.js:145 lin"},
{(const void*)w7484, "dials.js:248 back"},
{(const void*)w7596, "dials.js:434 live"},
{(const void*)w7619, "dials.js:462 function"},
{(const void*)w7623, "dials.js:464 function"},
{(const void*)w7662, "dials.js:597 state"},
{(const void*)w7674, "clocks.js:8 parts"},
{(const void*)w7736, "clocks.js:215 function"},
{(const void*)w7772, "clocks.js:268 function"},
{(const void*)w7864, "ready.js:21 function"},
{(const void*)w7974, "paint.js:85 draw"},
{(const void*)w8014, "loads.js:29 end"},
{(const void*)f8036, "threewheel.js:13 p"},
{(const void*)f8085, "traffic.js:13 c2"},
{(const void*)w8111, "traffic.js:87 back"},
{(const void*)w8130, "traffic.js:129 lid"},
{(const void*)w8224, "traffic.js:290 function"},
{(const void*)w8241, "traffic.js:321 nose"},
{(const void*)w8242, "traffic.js:324 back"},
{(const void*)w8266, "traffic.js:371 back"},
{(const void*)w8421, "traffic.js:645 face"},
{(const void*)w8489, "eight.js:271 bonnet"},
{(const void*)w8552, "bodylight.js:6 function"},
{(const void*)w8569, "bones.js:21 LEG"},
{(const void*)w8657, "carart.js:1469 function"},
{(const void*)w8760, "young.js:368 bonnet"},
{(const void*)w8780, "young.js:539 draw"},
{(const void*)w8782, "young.js:562 front"},
{(const void*)w8841, "bikes.js:478 dash"},
{(const void*)w8865, "street.js:53 rear"},
{(const void*)w8883, "street.js:246 bonnet"},
{(const void*)w9019, "cars3.js:82 bonnet"},
{(const void*)f9055, "cars3.js:398 p"},
{(const void*)w9328, "icons.js:42 door"},
{(const void*)w9330, "icons.js:54 door"},
{(const void*)w9344, "cars2.js:15 door"},
{(const void*)w9383, "built.js:28 mirrored"},
{(const void*)w9451, "water.js:57 function"},
{(const void*)w9505, "germanyview.js:88 over2"},
{(const void*)f9598, "germanydom.js:67 zu"},
{(const void*)w9652, "pumproofs.js:23 second3"},
{(const void*)w9668, "pumproofs.js:37 larkOf"},
{(const void*)w9753, "trains.js:8 n"},
{(const void*)w9768, "alpsview.js:33 function"},
{(const void*)f9815, "alpsview.js:85 foot8"}, {(const void*)w9815, "alpsview.js:85 foot8"},
{(const void*)w9845, "alpsview.js:143 langlauf"},
{(const void*)w9962, "germanysights.js:177 function"},
{(const void*)w10016, "germanyland.js:69 has"},
{(const void*)w10047, "germanyland.js:175 function"},
{(const void*)w10056, "germanyregions.js:7 dusk"},
{(const void*)w10088, "germanylittles.js:20 allotment"},
{(const void*)w10116, "germanylittles.js:74 tram"},
{(const void*)w10257, "roadside.js:105 verge_"},
{(const void*)w10260, "roadside.js:114 reach"},
{(const void*)w10346, "townside.js:85 edge8"},
{(const void*)w10499, "roadfast.js:34 beside"},
{(const void*)w10746, "roadpast.js:13 frame"},
{(const void*)w10775, "traffic.js:14 slimmer"},
{(const void*)w10795, "traffic.js:49 twin"},
{(const void*)w10855, "traffic.js:271 clear"},
{(const void*)w10877, "roadage.js:50 keep"},
{(const void*)w10924, "roadage.js:99 pit3"},
{(const void*)w10944, "roadage.js:130 function"},
{(const void*)w11004, "figure.js:26 work"},
{(const void*)w11069, "figure.js:92 selfie"},
{(const void*)w11100, "figure.js:123 pray"},
{(const void*)w11140, "fauna.js:251 B_"},
{(const void*)f11214, "stationroom.js:47 inside13"},
{(const void*)f11238, "stationkinds.js:57 part3"},
{(const void*)w11264, "stationkinds.js:153 wordSize"},
{(const void*)w11267, "roadstop.js:11 laneZ"},
{(const void*)w11504, "stationmoon.js:7 function"},
{(const void*)w11532, "stationlife.js:72 r"},
{(const void*)w11826, "shopthings.js:1 TAU"},
{(const void*)w11868, "shopthings.js:1 radio"},
{(const void*)w11959, "clouds.js:95 function"},
{(const void*)w11980, "clouds.js:172 rise"},
{(const void*)w12073, "wild.js:58 washing"},
{(const void*)f12125, "wild.js:145 xAt"},
{(const void*)w12140, "weatherview.js:30 W"},
{(const void*)w12141, "weatherview.js:32 begin"},
{(const void*)w12436, "roadpaint.js:54 soilWet"},
{(const void*)w12438, "light.js:10 hex5"},
{(const void*)w12566, "alpssights.js:4 river3"},
{(const void*)w12615, "alpssights.js:80 function"},
{(const void*)w12680, "alpsvillage.js:79 behind2"},
{(const void*)f12722, "alpsland.js:42 on14"},
{(const void*)w12768, "alpslittles.js:4 warm6"},
{(const void*)w12777, "alpslittles.js:15 netboats"},
{(const void*)w12819, "alpslittles.js:85 skirack"},
{(const void*)w12855, "nevadaview.js:7 P24"},
{(const void*)f12861, "nevadaview.js:12 Y"}, {(const void*)w12861, "nevadaview.js:12 Y"},
{(const void*)w12878, "nevadaview.js:31 saguaro"},
{(const void*)w12955, "nevadaview.js:254 at8"},
{(const void*)f12961, "nevadaview.js:260 d"},
{(const void*)w13086, "nevadaland.js:147 cells2"},
{(const void*)w13098, "nevadaregions.js:6 night"},
{(const void*)w13110, "nevadaregions.js:17 species"},
{(const void*)w13238, "nevadasights.js:100 fireview"},
{(const void*)w13307, "nevadalittles.js:12 one7"},
{(const void*)w13341, "nevadalittles.js:58 slottour"},
{(const void*)f13475, "nevadacity.js:48 w"},
{(const void*)w13564, "africaplants.js:27 tuft2"},
{(const void*)f13571, "africaplants.js:32 grow3"},
{(const void*)w13789, "africaview.js:69 pinnacles"},
{(const void*)w13797, "africaview.js:75 airstrip"},
{(const void*)w13885, "africamarket.js:33 pots"},
{(const void*)w13964, "asiaview.js:55 reed2"},
{(const void*)w14013, "asiaview.js:240 waterfall"},
{(const void*)w14057, "asiaview.js:335 ledboards"},
{(const void*)w14222, "asiaplaces.js:243 scooterpark"},
{(const void*)w14230, "asiaplaces.js:252 dragonboat"},
{(const void*)w14245, "africaplaces.js:19 cape"},
{(const void*)w14421, "africa.js:169 snowline"},
{(const void*)w14533, "asia.js:64 species"},
{(const void*)w14618, "floridaview.js:166 function"},
{(const void*)w14669, "floridaview.js:228 function"},
{(const void*)w14693, "floridaview.js:253 iguana"},
{(const void*)w14789, "floridaplaces.js:158 buildsite"},
{(const void*)w14805, "floridaplaces.js:170 stonefort"},
{(const void*)w14831, "floridaplaces.js:202 function"},
{(const void*)w14870, "floridaplaces.js:235 bigdish"},
{(const void*)w14963, "florida.js:5 night6"},
{(const void*)w15130, "moontown.js:16 tiles2"},
{(const void*)w15152, "moontown.js:51 bed"},
{(const void*)w15279, "mooncity.js:240 s"},
{(const void*)w15474, "dreamview.js:157 samples"},
{(const void*)w15582, "japankit.js:116 at19"},
{(const void*)w15725, "japanplaces.js:63 function"},
{(const void*)w15781, "japanlittles.js:29 ring3"},
{(const void*)w15832, "japanlittles.js:88 kiosk"},
{(const void*)w15868, "japanlittles.js:123 catsharbour"},
{(const void*)w15936, "japan.js:6 N35"},
{(const void*)w15985, "track.js:26 back"},
{(const void*)w15991, "track.js:41 sum"},
{(const void*)w16019, "stamps.js:17 tools"},
{(const void*)w16080, "bridges.js:8 at12"},
{(const void*)f16169, "roofs.js:78 g"},
{(const void*)w16187, "roofs.js:136 around"},
{(const void*)f16224, "rails.js:62 r4"}, {(const void*)w16224, "rails.js:62 r4"},
{(const void*)w16226, "rails.js:68 metro"},
{(const void*)w16456, "backs.js:6 nevada"},
{(const void*)w16511, "moon.js:26 function"},
{(const void*)f16528, "moon.js:48 band7"}, {(const void*)w16528, "moon.js:48 band7"},
{(const void*)w16566, "moon.js:76 function"},
{(const void*)w16660, "moon.js:155 function"},
{(const void*)w16702, "moon.js:162 o"},
{(const void*)w16801, "form3.js:97 data"},
{(const void*)w16813, "houses.js:3 sheet4"},
{(const void*)w16850, "lineup.js:8 word3"},
{(const void*)w16918, "skyline.js:10 function"},
{(const void*)w16977, "scene.js:104 f0"},
{(const void*)f16992, "scene.js:131 f3"},
{(const void*)f17054, "scene.js:207 get"},
{(const void*)w17263, "scene.js:442 throws"},
{(const void*)f17270, "scene.js:456 u"}, {(const void*)w17270, "scene.js:456 u"},
{(const void*)f17370, "solid.js:167 need3"},
{(const void*)w17406, "out.js:31 function"},
{(const void*)f17574, "moonview.js:77 V5"},
{(const void*)w17587, "folk.js:7 drop"},
{(const void*)w17592, "folk.js:26 throws"},
{(const void*)w17650, "others.js:46 function"},
{(const void*)w17660, "others.js:56 function"},
{(const void*)w17791, "view.js:111 function"},
{(const void*)w17803, "view.js:146 function"},
{(const void*)w17820, "view.js:185 street_"},
{(const void*)w17974, "scene.js:143 hop"},
{(const void*)w18111, "scene.js:644 function"},
{(const void*)f18149, "crash.js:95 P15"},
{(const void*)w18318, "garage.js:33 show4"},
{(const void*)w18814, "surroundlife.js:153 function"},
{(const void*)w18900, "surround.js:6 lim4"},
{(const void*)w18909, "surround.js:42 function"},
{(const void*)w19021, "surround.js:160 function"},
{(const void*)w19032, "surround.js:164 function"},
{(const void*)w19094, "surround.js:246 function"},
{(const void*)w19104, "surround.js:253 own9"},
{(const void*)w19257, "radio.js:46 stop"},
{(const void*)w19264, "announcer.js:21 constructor"},
{(const void*)w19325, "announcer.js:82 function"},
{(const void*)w19336, "announcer.js:94 function"},
{(const void*)w19398, "stage.js:68 marta"},
{(const void*)f19419, "stage.js:119 line10"},
{(const void*)w19430, "stage.js:134 one11"},
{(const void*)w19467, "venue.js:43 function"},
{(const void*)f19531, "venue.js:128 q_"}, {(const void*)w19531, "venue.js:128 q_"},
{(const void*)w19705, "reins.js:41 smoke"},
{(const void*)w19707, "reins.js:43 tail"},
{(const void*)w19726, "reins.js:95 block"},
{(const void*)w19728, "reins.js:98 fit"},
{(const void*)w19734, "offroad.js:4 clamp35"},
{(const void*)w19741, "jolt.js:6 ease16"},
{(const void*)w19744, "jolt.js:13 hit"},
{(const void*)w19766, "tour.js:26 function"},
{(const void*)w19781, "tour.js:52 function"},
{(const void*)w19804, "tour.js:85 hold"},
{(const void*)w19877, "tour.js:263 function"},
{(const void*)w19884, "tour.js:276 function"},
{(const void*)w20063, "track.js:19 k"},
{(const void*)w20143, "story.js:22 cap2"},
{(const void*)w20185, "story.js:101 lines"},
{(const void*)w20235, "story.js:195 none"},
{(const void*)w20298, "story.js:301 lines"},
{(const void*)w20329, "story.js:353 only"},
{(const void*)w20411, "story.js:505 night9"},
{(const void*)w20549, "career.js:300 function"},
{(const void*)w20660, "career.js:498 title"},
{(const void*)w20662, "career.js:498 text"},
{(const void*)w20675, "career.js:502 title"},
{(const void*)w20684, "career.js:503 b"},
{(const void*)w20789, "career.js:632 between"},
{(const void*)w20887, "career.js:970 function"},
{(const void*)w20905, "career.js:980 event"},
{(const void*)w20958, "career.js:1024 function"},
{(const void*)w20962, "career.js:1025 function"},
{(const void*)w21031, "career.js:1073 hold"},
{(const void*)w21043, "career.js:1075 short"},
{(const void*)w21056, "careerrun.js:26 function"},
{(const void*)w21097, "careerrun.js:104 function"},
{(const void*)w21098, "careerrun.js:110 title"},
{(const void*)w21105, "careerrun.js:126 hear"},
{(const void*)w21297, "shopollie.js:23 lathe"},
{(const void*)w21341, "shopollie.js:103 function"},
{(const void*)w21435, "shopollie.js:188 function"},
{(const void*)w21556, "shophome.js:36 function"},
{(const void*)w21584, "shophome.js:92 function"},
{(const void*)w21591, "shophome.js:95 function"},
{(const void*)w21640, "shophome.js:137 function"},
{(const void*)w21673, "shopshed.js:6 kin4"},
{(const void*)w21698, "shopshed.js:57 function"},
{(const void*)w21910, "shoplife.js:39 at"},
{(const void*)f22005, "shopsound.js:30 read7"},
{(const void*)w22178, "shopview.js:40 function"},
{(const void*)w22286, "shopfilm.js:37 sound"},
{(const void*)w22338, "firstplaces.js:61 cam"},
{(const void*)w22508, "firstevening.js:181 function"},
{(const void*)w22524, "tin.js:12 function"},
{(const void*)w22548, "tin.js:55 wall"},
{(const void*)w22561, "tin.js:84 line"},
{(const void*)w22571, "tin.js:99 function"},
{(const void*)w22588, "tin.js:115 function"},
{(const void*)w22679, "weekcard.js:84 function"},
{(const void*)w22898, "storyart.js:41 chair2"},
{(const void*)w22918, "storyart.js:63 function"},
{(const void*)w22947, "storyart.js:91 function"},
{(const void*)w22960, "storyart.js:95 tape"},
{(const void*)w23028, "storyart.js:127 live"},
{(const void*)w23033, "storyart.js:131 tint"},
{(const void*)w23056, "storyart.js:138 there"},
{(const void*)w23153, "storyart.js:191 function"},
{(const void*)w23226, "storyart.js:215 function"},
{(const void*)f23303, "storyview.js:32 from4"},
{(const void*)w23311, "storyview.js:43 function"},
{(const void*)w23346, "roadpages.js:30 map"},
{(const void*)w23367, "roadpages.js:52 done"},
{(const void*)w23375, "roadcards.js:24 leaves5"},
{(const void*)w23528, "careerview.js:79 leave"},
{(const void*)w23533, "careerview.js:84 back"},
{(const void*)w23612, "careerview.js:182 info"},
{(const void*)w23730, "storyvoice.js:25 function"},
{(const void*)w23767, "main.js:92 racing"},
{(const void*)w23806, "main.js:221 function"},
{(const void*)w24152, "main.js:548 anim"},
{(const void*)w24220, "main.js:589 function"},
{(const void*)w24239, "main.js:621 here2"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
