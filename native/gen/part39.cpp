#include "game.hpp"
// shift 8317
Value w96(const Call& c) { (void)c;   Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7196 = c[0]; Value f3_7197 = c[1]; 
(void)(ox_7191->v = add(ox_7191->v, a2_7196));
(void)call(f3_7197, undefined, nullptr, uint32_t(0));
(void)(ox_7191->v = Value((num(ox_7191->v) - num(a2_7196))));
return undefined;
}
// heavens 17515
Value f411(Value year_9287, Value day0_9288, Value t_9289, double lat2_9290, double lon_9291, double zone_9292) { Globals& G = *now_; if (missing(lon_9291)) lon_9291 = 10.0; if (missing(zone_9292)) zone_9292 = 1.0; 
Value day17_9293 = add(day0_9288, Value(std::floor((num(t_9289) / 24.0)))); double hr_9294 = (num(t_9289) - (std::floor((num(t_9289) / 24.0)) * 24.0)); double y_9295 = ({ double t5049 = ((2.0 * G.PI2_538) / 365.0); (t5049 * ((num(day17_9293) - 1.0) + ((hr_9294 - 12.0) / 24.0))); });
double eq_9296 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_9295))) - (0.032077 * std::sin(y_9295))) - (0.014615 * std::cos((2.0 * y_9295)))) - (0.040849 * std::sin((2.0 * y_9295)))));
double dec_9297 = ((((((0.006918 - (0.399912 * std::cos(y_9295))) + (0.070257 * std::sin(y_9295))) - (0.006758 * std::cos((2.0 * y_9295)))) + (0.000907 * std::sin((2.0 * y_9295)))) - (0.002697 * std::cos((3.0 * y_9295)))) + (0.00148 * std::sin((3.0 * y_9295))));
double ha_9298 = (((((((hr_9294 * 60.0) + eq_9296) + (4.0 * lon_9291)) - (60.0 * zone_9292)) / 4.0) - 180.0) * G.RAD2_539); Value sun_9299 = ({ const Value t5050[] = {Value(ha_9298), Value(dec_9297), Value(lat2_9290)}; call(G.altaz_551, undefined, t5050, uint32_t(3)); });
double d_9300 = ((num(add(Value(((num(({ const Value t5051 = global(NM(491), SITE(3264)); ({ const Value t5052[] = {year_9287, Value(0.0), Value(1.0)}; invoke(t5051, NM(492), SITE(3265), t5052, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_9293)) - 1.0) + ((hr_9294 - zone_9292) / 24.0)); double L2_9302 = f412(Value((218.316 + (13.176396 * d_9300)))); double M7_9303 = f412(Value((134.963 + (13.064993 * d_9300)))); double F6_9304 = f412(Value((93.272 + (13.22935 * d_9300)))); double lam2_9305 = (L2_9302 + ((6.289 * G.RAD2_539) * std::sin(M7_9303))); double bet_9306 = ((5.128 * G.RAD2_539) * std::sin(F6_9304)); double e_9307 = (23.439 * G.RAD2_539);
double ra_9308 = std::atan2(((std::sin(lam2_9305) * std::cos(e_9307)) - (std::tan(bet_9306) * std::sin(e_9307))), std::cos(lam2_9305)); double md_9309 = std::asin(((std::sin(bet_9306) * std::cos(e_9307)) + ((std::cos(bet_9306) * std::sin(e_9307)) * std::sin(lam2_9305)))); double lst_9310 = f412(Value(((280.46062 + (360.98564737 * d_9300)) + lon_9291)));
double g_9311 = f412(Value((357.528 + (0.9856003 * d_9300)))); double slon_9312 = ({ double t5054 = ({ double t5053 = f412(Value((280.46 + (0.9856474 * d_9300)))); (t5053 + ((1.915 * G.RAD2_539) * std::sin(g_9311))); }); (t5054 + ((0.02 * G.RAD2_539) * std::sin((2.0 * g_9311)))); }); double el2_9313 = std::acos(num(({ const Value t5055[] = {Value((std::cos(bet_9306) * std::cos((lam2_9305 - slon_9312)))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t5055, uint32_t(3)); }))); bool wax_9314 = (std::sin((lam2_9305 - slon_9312)) > 0.0);
Value orbit_9315 = Value(function(w413, "orbit", 1, {Value(d_9300)}, 2)); Value E2_9316 = ({ const Value t5056[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_9315, undefined, t5056, uint32_t(1)); });
Value planets_9317 = ({ const Value t5057 = G.PLANETS_549; ({ const Value t5058[] = {Value(function(w414, "", 1, {orbit_9315, E2_9316, Value(e_9307), Value(lst_9310), Value(lat2_9290)}, 2))}; invoke(t5057, NM(41), SITE(3266), t5058, uint32_t(1)); }); });
return made(SHAPE(65), {sun_9299, ({ Obj* t5059 = object(3); copyInto(t5059, ({ const Value t5060[] = {Value((lst_9310 - ra_9308)), Value(md_9309), Value(lat2_9290)}; call(G.altaz_551, undefined, t5060, uint32_t(3)); })); t5059->put(NM(190), Value(((1.0 - std::cos(el2_9313)) / 2.0))); t5059->put(NM(495), Value(wax_9314)); Value{t5059}; }), planets_9317, Value(lst_9310), Value(lat2_9290)});
}
// guitar 23087
Value w580(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value L2_10193 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value disc_10201 = c.fn->held_()[3]; const Value o_10203 = c.fn->held_()[4]; const Value line8_10198 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7];   
Value a2_10250 = listed({add(element(S37_10202, 0.0), Value(0.02)), Value((num(element(S37_10202, 1.0)) - 0.42))}); Value b_10251 = L2_10193;
(void)({ Value t7584 = listed({a2_10250, listed({add(element(b_10251, 0.0), Value(0.16)), add(element(b_10251, 1.0), Value(0.08))})}); f516(t7584, 0.05, ({ const Value t7583[] = {TX(398)}; call(tint4_10197, undefined, t7583, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7585[] = {add(element(a2_10250, 0.0), Value(0.02)), add(element(a2_10250, 1.0), Value(0.0)), Value(0.17), ({ const Value t7586[] = {({ const Value t7587 = get(o_10203, NM(131), SITE(5053)); truthy(t7587) ? t7587 : TX(399); })}; call(tint4_10197, undefined, t7586, uint32_t(1)); })}; call(disc_10201, undefined, t7585, uint32_t(4)); });
(void)({ const Value t7588[] = {add(element(a2_10250, 0.0), Value(0.17)), add(element(a2_10250, 1.0), Value(0.06)), Value(0.125), ({ const Value t7589[] = {({ const Value t7590 = get(o_10203, NM(131), SITE(5054)); truthy(t7590) ? t7590 : TX(399); })}; call(tint4_10197, undefined, t7589, uint32_t(1)); })}; call(disc_10201, undefined, t7588, uint32_t(4)); });
(void)({ const Value t7591[] = {add(element(a2_10250, 0.0), Value(0.11)), add(element(a2_10250, 1.0), Value(0.04)), Value(0.045), ({ const Value t7592[] = {TX(400)}; call(tint4_10197, undefined, t7592, uint32_t(1)); }), Value(false)}; call(disc_10201, undefined, t7591, uint32_t(5)); });
return undefined;
}
// gongs 23148
Value w594(const Call& c) { (void)c;   const Value tint4_10197 = c.fn->held_()[0]; const Value disc_10201 = c.fn->held_()[1]; const Value line8_10198 = c.fn->held_()[2]; const Value c2_10194 = c.fn->held_()[3]; const Value w_10195 = c.fn->held_()[4]; const Value area5_10200 = c.fn->held_()[5];   
(void)({ Value t7667 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f516(t7667, 0.03, ({ const Value t7666[] = {TX(413)}; call(tint4_10197, undefined, t7666, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7669 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f516(t7669, 0.03, ({ const Value t7668[] = {TX(413)}; call(tint4_10197, undefined, t7668, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)f515(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t7670[] = {TX(414)}; call(tint4_10197, undefined, t7670, uint32_t(1)); }), undefined, area5_10200);
{ double i_10256 = 0.0;
for (; (i_10256 < 4.0); (i_10256 = (i_10256 + 1.0))) {
(void)({ const Value t7672[] = {Value((0.2 + (i_10256 * 0.15))), Value(0.6), Value(0.065), ({ const Value t7673[] = {TX(415)}; call(tint4_10197, undefined, t7673, uint32_t(1)); })}; call(disc_10201, undefined, t7672, uint32_t(4)); });
} }
return undefined;
}
// function 24124
Value w644(const Call& c) { (void)c;   Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_10284 = c.fn->held_()[1]; const Value line8_10298 = c.fn->held_()[2]; const double lw_10297 = num(c.fn->held_()[3]);   
(void)({ const Value t8781 = c2_10279->v; invoke(t8781, NM(141), SITE(5703), nullptr, uint32_t(0)); });
(void)({ const Value t8782 = c2_10279->v; ({ const Value t8783[] = {Value((-0.22)), Value(0.99)}; invoke(t8782, NM(148), SITE(5704), t8783, uint32_t(2)); }); });
(void)({ const Value t8784 = c2_10279->v; ({ const Value t8785[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t8784, NM(329), SITE(5705), t8785, uint32_t(4)); }); });
(void)({ const Value t8786 = c2_10279->v; ({ const Value t8787[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t8786, NM(329), SITE(5706), t8787, uint32_t(4)); }); });
(void)({ const Value t8788 = c2_10279->v; ({ const Value t8789[] = {Value(0.19), Value(1.16)}; invoke(t8788, NM(147), SITE(5707), t8789, uint32_t(2)); }); });
(void)({ const Value t8790 = c2_10279->v; ({ const Value t8791[] = {Value(0.22), Value(1.02)}; invoke(t8790, NM(147), SITE(5708), t8791, uint32_t(2)); }); });
(void)({ const Value t8792 = c2_10279->v; ({ const Value t8793[] = {Value(0.14), Value(0.74)}; invoke(t8792, NM(147), SITE(5709), t8793, uint32_t(2)); }); });
(void)({ const Value t8794 = c2_10279->v; ({ const Value t8795[] = {Value((-0.14)), Value(0.74)}; invoke(t8794, NM(147), SITE(5710), t8795, uint32_t(2)); }); });
(void)({ const Value t8796 = c2_10279->v; invoke(t8796, NM(146), SITE(5711), nullptr, uint32_t(0)); });
(void)({ Value t8800 = c2_10279->v; ({ const Value t8799 = (truthy(get(o_10284, NM(263), SITE(5713))) ? ({ const Value t8797 = o_10284; ({ const Value t8798[] = {TX(492)}; invoke(t8797, NM(263), SITE(5712), t8798, uint32_t(1)); }); }) : TX(492)); set(t8800, NM(49), t8799, SITE(5714)); t8799; }); });
(void)({ const Value t8801 = c2_10279->v; invoke(t8801, NM(143), SITE(5715), nullptr, uint32_t(0)); });
(void)({ const Value t8802 = line8_10298; set(c2_10279->v, NM(140), t8802, SITE(5716)); t8802; });
(void)({ const double t8803 = lw_10297; set(c2_10279->v, NM(144), Value(t8803), SITE(5717)); t8803; });
(void)({ const Value t8804 = c2_10279->v; invoke(t8804, NM(145), SITE(5718), nullptr, uint32_t(0)); });
(void)({ const Value t8805 = c2_10279->v; invoke(t8805, NM(141), SITE(5719), nullptr, uint32_t(0)); });
(void)({ const Value t8806 = c2_10279->v; ({ const Value t8807[] = {Value(0.0), Value(0.76)}; invoke(t8806, NM(148), SITE(5720), t8807, uint32_t(2)); }); });
(void)({ const Value t8808 = c2_10279->v; ({ const Value t8809[] = {Value(0.02), Value(0.5)}; invoke(t8808, NM(147), SITE(5721), t8809, uint32_t(2)); }); });
(void)({ const double t8810 = 0.02; set(c2_10279->v, NM(144), Value(t8810), SITE(5722)); t8810; });
(void)({ Value t8814 = c2_10279->v; ({ const Value t8813 = (truthy(get(o_10284, NM(263), SITE(5724))) ? ({ const Value t8811 = o_10284; ({ const Value t8812[] = {TX(493)}; invoke(t8811, NM(263), SITE(5723), t8812, uint32_t(1)); }); }) : TX(493)); set(t8814, NM(140), t8813, SITE(5725)); t8813; }); });
(void)({ const Value t8815 = c2_10279->v; invoke(t8815, NM(145), SITE(5726), nullptr, uint32_t(0)); });
return undefined;
}
// s2 25570
Value f682(double off3_10991, double S37_10992, bool go4_10966, double f3_10982, double ph_10967) { Globals& G = *now_; 
if (!go4_10966) {
return listed({Value((truthy(f3_10982) ? 0.025 : 0.0)), Value(0.0)});
}
double p_10993 = Jmod((ph_10967 + off3_10991), 1.0);
return ((p_10993 < 0.62) ? listed({Value((S37_10992 * (1.0 - ((2.0 * p_10993) / 0.62)))), Value(0.0)}) : listed({Value((S37_10992 * ((-1.0) + ((2.0 * (p_10993 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t10708[] = {Value((((p_10993 - 0.62) / 0.38) * num(G.PI5_785)))}; call(G.sin4_780, undefined, t10708, uint32_t(1)); }))))}));
}
// boxes 27414
Value f764(Value K_11617, Value i_11618, Value ink_11619) { 
const Value t12321 = K_11617; needObject(t12321); Value c2_11620 = get(t12321, NM(110), SITE(7876)); Value world_11621 = get(t12321, NM(101), SITE(7877)); Value css11_11622 = get(t12321, NM(198), SITE(7878)); Value mixc14_11623 = get(t12321, NM(199), SITE(7879)); Value PX_11624 = get(t12321, NM(268), SITE(7880)); Value PY_11625 = get(t12321, NM(269), SITE(7881)); Value f3_11626 = get(t12321, NM(166), SITE(7882)); Value dz_11627 = get(t12321, NM(257), SITE(7883)); Value line8_11628 = get(t12321, NM(204), SITE(7884));
return Value(function(w766, "", 1, {f3_11626, dz_11627, PX_11624, i_11618, PY_11625, K_11617, c2_11620, css11_11622, ink_11619, mixc14_11623, line8_11628, world_11621}, 2));
}
// function 28860
Value w882(const Call& c) { (void)c;   const Value S37_12115 = c.fn->held_()[0];   
return ({ const Value t13905 = get(S37_12115, NM(168), SITE(8822)); ({ const Value t13906[] = {Value(function(w883, "", 1, {}, 2))}; invoke(t13905, NM(276), SITE(8823), t13906, uint32_t(1)); }); });
}
// function 28914
static Sleeper g899(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12147 = c[0]; 
Value s2_12148 = ({ const Value t14033 = S37_12147; ({ const Value t14034[] = {Value((-1.0)), Value(1.0)}; invoke(t14033, NM(899), SITE(8899), t14034, uint32_t(2)); }); }); Value f3_12149 = ({ const Value t14035 = S37_12147; ({ const Value t14036[] = {TX(448), null, made(SHAPE(188), {(less(s2_12148, Value(0.0), 1) ? Value((num(element(get(S37_12147, NM(296), SITE(8900)), 0.0)) - 1.0)) : add(element(get(S37_12147, NM(296), SITE(8901)), 1.0), Value(1.0))), get(S37_12147, NM(88), SITE(8902)), TX(956)})}; invoke(t14035, NM(901), SITE(8903), t14036, uint32_t(3)); }); }); Value b_12150 = ({ const Value t14037 = S37_12147; ({ const Value t14038[] = {TX(315), get(S37_12147, NM(0), SITE(8904)), get(S37_12147, NM(88), SITE(8905))}; invoke(t14037, NM(907), SITE(8906), t14038, uint32_t(3)); }); });
(void)({ const Value t14039 = s2_12148; set(f3_12149, NM(96), t14039, SITE(8907)); t14039; });
(void)(co_await Each{({ const Value t14040 = f3_12149; ({ const Value t14041[] = {Value(({ Value t14042 = get(S37_12147, NM(0), SITE(8908)); (num(t14042) - (num(s2_12148) * 1.5)); })), get(S37_12147, NM(88), SITE(8909)), made(SHAPE(175), {Value(0.9)})}; invoke(t14040, NM(898), SITE(8910), t14041, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14043 = S37_12147; ({ const Value t14044[] = {Value(2.0)}; invoke(t14043, NM(835), SITE(8911), t14044, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14045 = f3_12149; ({ const Value t14046[] = {Value(({ Value t14047 = get(S37_12147, NM(0), SITE(8912)); (num(t14047) - (num(s2_12148) * 0.4)); })), get(S37_12147, NM(88), SITE(8913)), made(SHAPE(175), {Value(0.4)})}; invoke(t14045, NM(898), SITE(8914), t14046, uint32_t(3)); }); })});
(void)({ const double t14048 = 1.0; set(f3_12149, NM(738), Value(t14048), SITE(8915)); t14048; });
(void)({ const Value t14049 = S37_12147; ({ const Value t14050[] = {TX(957), Value((-26.0)), f3_12149}; invoke(t14049, NM(882), SITE(8916), t14050, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14051 = S37_12147; ({ const Value t14052[] = {({ const Value t14053 = S37_12147; ({ const Value t14054[] = {Value(5.0), Value(10.0)}; invoke(t14053, NM(97), SITE(8917), t14054, uint32_t(2)); }); })}; invoke(t14051, NM(835), SITE(8918), t14052, uint32_t(1)); }); })});
(void)({ const double t14055 = 0.0; set(f3_12149, NM(738), Value(t14055), SITE(8919)); t14055; });
(void)({ const bool t14056 = true; set(b_12150, NM(908), Value(t14056), SITE(8920)); t14056; });
(void)(co_await Each{({ const Value t14057 = f3_12149; ({ const Value t14058[] = {(less(s2_12148, Value(0.0), 1) ? add(element(get(S37_12147, NM(296), SITE(8921)), 1.0), Value(1.0)) : Value((num(element(get(S37_12147, NM(296), SITE(8922)), 0.0)) - 1.0))), get(S37_12147, NM(88), SITE(8923)), made(SHAPE(175), {Value(3.0)})}; invoke(t14057, NM(898), SITE(8924), t14058, uint32_t(3)); }); })});
(void)({ const bool t14059 = true; set(f3_12149, NM(908), Value(t14059), SITE(8925)); t14059; });
co_return undefined;
}
Value w899(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g899(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29050
Value w924(const Call& c) { (void)c;     Value S37_12198 = c[0]; 
return ({ Obj* t14324 = object(5); copyInto(t14324, ({ const Value t14325 = S37_12198; ({ const Value t14326[] = {TX(16)}; invoke(t14325, NM(889), SITE(9097), t14326, uint32_t(1)); }); })); t14324->put(NM(121), Value(2.0)); t14324->put(NM(125), Value(2.0)); t14324->put(NM(126), TX(982)); t14324->put(NM(10), ({ 0.0; undefined; })); Value{t14324}; });
}
// function 29487
static Sleeper g996(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_12343 = c.fn->held_()[0]; const Value S37_12341 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15257 = e_12343; ({ const Value t15258[] = {add(element(get(S37_12341, NM(296), SITE(9759)), 1.0), Value(5.0)), get(e_12343, NM(88), SITE(9760)), made(SHAPE(175), {Value(0.9)})}; invoke(t15257, NM(898), SITE(9761), t15258, uint32_t(3)); }); })});
(void)({ const bool t15259 = true; set(e_12343, NM(908), Value(t15259), SITE(9762)); t15259; });
co_return undefined;
}
Value w996(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g996(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonhop 29643
static Sleeper g1023(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12398 = c[0]; Value a2_12399 = c[1]; Value x_12400 = c[2]; 
double d_12401 = (less(x_12400, get(a2_12399, NM(0), SITE(10002)), 1) ? 1.0 : (-1.0));
(void)({ const double t15610 = d_12401; set(a2_12399, NM(96), Value(t15610), SITE(10003)); t15610; });
while ((((num(x_12400) - num(get(a2_12399, NM(0), SITE(10004)))) * d_12401) > 0.0)) {
{
{ double n3_12403 = 0.0;
for (; truthy(({ const bool t15614 = (n3_12403 < 600.0); !t15614 ? Value(t15614) : ({ const Value t15612 = get(S37_12398, NM(852), SITE(10005)); ({ const Value t15613[] = {add(get(a2_12399, NM(0), SITE(10006)), Value((d_12401 * 1.7))), get(a2_12399, NM(88), SITE(10007)), get(a2_12399, NM(0), SITE(10008)), get(a2_12399, NM(88), SITE(10009))}; invoke(t15612, NM(921), SITE(10010), t15613, uint32_t(4)); }); }); })); (n3_12403 = (n3_12403 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_12402 = 0.0;
(void)({ const Value t15615 = TX(940); set(a2_12399, NM(95), t15615, SITE(10011)); t15615; });
while ((t_12402 < 1.0)) {
{
Value dt_12404 = (co_await Rest{undefined});
(void)(t_12402 = ({ double t15616 = t_12402; (t15616 + (num(dt_12404) / 1.5)); }));
(void)({ const Value t15617 = a2_12399; const Value t15619 = get(t15617, NM(0), SITE(10012)); const Value t15620 = add(t15619, Value(((d_12401 * 0.9) * num(dt_12404)))); set(t15617, NM(0), t15620, SITE(10013)); t15620; });
(void)({ const double t15622 = ({ double t15621 = (3.0 * t_12402); (t15621 * (1.0 - t_12402)); }); set(a2_12399, NM(616), Value(t15622), SITE(10014)); t15622; });
}
}
(void)({ const double t15623 = 0.0; set(a2_12399, NM(616), Value(t15623), SITE(10015)); t15623; });
(void)({ const Value t15624 = TX(51); set(a2_12399, NM(95), t15624, SITE(10016)); t15624; });
(void)(co_await Each{({ const Value t15625 = S37_12398; ({ const Value t15626[] = {Value(0.25)}; invoke(t15625, NM(835), SITE(10017), t15626, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1023(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1023(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29662
static Sleeper g1024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_12040 = c.fn->held_()[0]; Value S37_12405 = c[0]; 
Value a2_12406 = ({ const Value t15627 = S37_12405; ({ const Value t15628[] = {({ const Value t15629 = S37_12405; ({ const Value t15630[] = {TX(669), ({ Obj* t15631 = object(2); copyInto(t15631, CREW_12040); t15631->put(NM(634), ({ 0.0; undefined; })); Value{t15631}; })}; invoke(t15629, NM(889), SITE(10018), t15630, uint32_t(2)); }); }), TX(677)}; invoke(t15627, NM(900), SITE(10019), t15628, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15632 = a2_12406; ({ const Value t15633[] = {get(S37_12405, NM(0), SITE(10020)), get(S37_12405, NM(88), SITE(10021)), made(SHAPE(185), {Value(true)})}; invoke(t15632, NM(898), SITE(10022), t15633, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15634 = a2_12406; ({ const Value t15635[] = {TX(898), Value(1.7)}; invoke(t15634, NM(902), SITE(10023), t15635, uint32_t(2)); }); })});
(void)({ const Value t15636 = S37_12405; ({ const Value t15637[] = {TX(697), Value((-24.0)), a2_12406, Value(0.6)}; invoke(t15636, NM(882), SITE(10024), t15637, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15638 = a2_12406; ({ const Value t15639[] = {TX(682), ({ const Value t15640 = S37_12405; ({ const Value t15641[] = {Value(5.0), Value(8.0)}; invoke(t15640, NM(97), SITE(10025), t15641, uint32_t(2)); }); }), made(SHAPE(98), {TX(771)})}; invoke(t15638, NM(902), SITE(10026), t15639, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15642 = a2_12406; ({ const Value t15643[] = {TX(459), Value(1.6)}; invoke(t15642, NM(902), SITE(10027), t15643, uint32_t(2)); }); })});
if (truthy(({ const Value t15644 = S37_12405; ({ const Value t15645[] = {Value(0.5)}; invoke(t15644, NM(584), SITE(10028), t15645, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t15646 = a2_12406; ({ const Value t15647[] = {TX(909), Value(3.0), made(SHAPE(98), {TX(683)})}; invoke(t15646, NM(902), SITE(10029), t15647, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t15648 = a2_12406; ({ const Value t15649[] = {TX(898), Value(1.7)}; invoke(t15648, NM(902), SITE(10030), t15649, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15650 = a2_12406; ({ const Value t15651[] = {TX(898), Value(1.7)}; invoke(t15650, NM(902), SITE(10031), t15651, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15652 = a2_12406; ({ const Value t15653[] = {TX(677), made(SHAPE(185), {Value(true)})}; invoke(t15652, NM(904), SITE(10032), t15653, uint32_t(2)); }); })});
co_return undefined;
}
Value w1024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29905
static Sleeper g1064(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12488 = c[0]; 
const Value t16216 = listOf(({ const Value t16215[] = {S37_12488, Value(function(w1065, "", 2, {}, 2)), Value(2.0)}; call(G.group2_971, undefined, t16215, uint32_t(3)); })); Value w_12489 = element(t16216, 0.0); Value m3_12490 = element(t16216, 1.0);
(void)(co_await Each{({ const Value t16217 = S37_12488; ({ const Value t16218[] = {({ const Value t16219 = w_12489; ({ const Value t16220[] = {add(get(S37_12488, NM(0), SITE(10360)), Value(0.5)), get(S37_12488, NM(88), SITE(10361))}; invoke(t16219, NM(898), SITE(10362), t16220, uint32_t(2)); }); }), ({ const Value t16221 = m3_12490; ({ const Value t16222[] = {Value((num(get(S37_12488, NM(0), SITE(10363))) - 0.5)), get(S37_12488, NM(88), SITE(10364))}; invoke(t16221, NM(898), SITE(10365), t16222, uint32_t(2)); }); })}; invoke(t16217, NM(240), SITE(10366), t16218, uint32_t(2)); }); })});
(void)({ const double t16223 = (-1.0); set(w_12489, NM(96), Value(t16223), SITE(10367)); t16223; });
(void)({ const double t16224 = 1.0; set(m3_12490, NM(96), Value(t16224), SITE(10368)); t16224; });
(void)(co_await Each{({ const Value t16225 = m3_12490; ({ const Value t16226[] = {TX(978), Value(2.0)}; invoke(t16225, NM(902), SITE(10369), t16226, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16227 = S37_12488; ({ const Value t16228[] = {({ const Value t16229 = m3_12490; ({ const Value t16230[] = {TX(1105), Value(5.0), made(SHAPE(98), {TX(1033)})}; invoke(t16229, NM(902), SITE(10370), t16230, uint32_t(3)); }); }), ({ const Value t16231 = w_12489; ({ const Value t16232[] = {TX(916), Value(5.0)}; invoke(t16231, NM(902), SITE(10371), t16232, uint32_t(2)); }); })}; invoke(t16227, NM(240), SITE(10372), t16228, uint32_t(2)); }); })});
if (truthy(({ const Value t16233 = S37_12488; ({ const Value t16234[] = {Value(0.8)}; invoke(t16233, NM(584), SITE(10373), t16234, uint32_t(1)); }); }))) {
{
(void)({ const Value t16235 = S37_12488; ({ const Value t16236[] = {TX(781), Value((-16.0)), w_12489}; invoke(t16235, NM(882), SITE(10374), t16236, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16237 = S37_12488; ({ const Value t16238[] = {({ const Value t16239 = m3_12490; ({ const Value t16240[] = {TX(781), Value(2.0)}; invoke(t16239, NM(902), SITE(10375), t16240, uint32_t(2)); }); }), ({ const Value t16241 = w_12489; ({ const Value t16242[] = {TX(940), Value(2.0)}; invoke(t16241, NM(902), SITE(10376), t16242, uint32_t(2)); }); })}; invoke(t16237, NM(240), SITE(10377), t16238, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16243 = w_12489; ({ const Value t16244[] = {Value((num(get(S37_12488, NM(0), SITE(10378))) - 0.1)), get(S37_12488, NM(88), SITE(10379)), made(SHAPE(185), {Value(true)})}; invoke(t16243, NM(898), SITE(10380), t16244, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16245 = S37_12488; ({ const Value t16246[] = {({ const Value t16247 = m3_12490; ({ const Value t16248[] = {TX(1106), Value(4.0)}; invoke(t16247, NM(902), SITE(10381), t16248, uint32_t(2)); }); }), ({ const Value t16249 = w_12489; ({ const Value t16250[] = {TX(1106), Value(4.0)}; invoke(t16249, NM(902), SITE(10382), t16250, uint32_t(2)); }); })}; invoke(t16245, NM(240), SITE(10383), t16246, uint32_t(2)); }); })});
(void)({ const Value t16251 = S37_12488; ({ const Value t16252[] = {TX(955), Value((-18.0)), m3_12490}; invoke(t16251, NM(882), SITE(10384), t16252, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16253 = S37_12488; ({ const Value t16254[] = {({ const Value t16255 = w_12489; ({ const Value t16256[] = {Value(1.0)}; invoke(t16255, NM(904), SITE(10385), t16256, uint32_t(1)); }); }), ({ const Value t16257 = m3_12490; ({ const Value t16258[] = {Value(1.0)}; invoke(t16257, NM(904), SITE(10386), t16258, uint32_t(1)); }); })}; invoke(t16253, NM(240), SITE(10387), t16254, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t16259 = w_12489; ({ const Value t16260[] = {TX(782), Value(2.4)}; invoke(t16259, NM(902), SITE(10388), t16260, uint32_t(2)); }); })});
(void)({ const Value t16261 = S37_12488; ({ const Value t16262[] = {({ const Value t16263 = w_12489; ({ const Value t16264[] = {Value(1.0), made(SHAPE(175), {Value(1.9)})}; invoke(t16263, NM(904), SITE(10389), t16264, uint32_t(2)); }); })}; invoke(t16261, NM(291), SITE(10390), t16262, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16265 = m3_12490; ({ const Value t16266[] = {TX(1105), Value(3.0)}; invoke(t16265, NM(902), SITE(10391), t16266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16267 = m3_12490; ({ const Value t16268[] = {TX(856), Value(0.1)}; invoke(t16267, NM(902), SITE(10392), t16268, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16269 = m3_12490; ({ const Value t16270[] = {TX(1107), Value(4.0)}; invoke(t16269, NM(902), SITE(10393), t16270, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16271 = m3_12490; ({ const Value t16272[] = {TX(676), Value(2.0)}; invoke(t16271, NM(902), SITE(10394), t16272, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16273 = m3_12490; ({ const Value t16274[] = {Value(12.0)}; invoke(t16273, NM(337), SITE(10395), t16274, uint32_t(1)); }); })});
(void)({ const Value t16275 = TX(684); set(m3_12490, NM(10), t16275, SITE(10396)); t16275; });
(void)(co_await Each{({ const Value t16276 = m3_12490; ({ const Value t16277[] = {TX(664), Value(6.0), made(SHAPE(98), {TX(684)})}; invoke(t16276, NM(902), SITE(10397), t16277, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16278 = m3_12490; ({ const Value t16279[] = {Value((-1.0))}; invoke(t16278, NM(904), SITE(10398), t16279, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1064(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1064(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30022
static Sleeper g1079(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12523 = c[0]; 
Value a2_12524 = ({ const Value t16497 = S37_12523; ({ const Value t16498[] = {({ Obj* t16499 = object(8); copyInto(t16499, ({ const Value t16500 = S37_12523; ({ const Value t16501[] = {TX(662)}; invoke(t16500, NM(889), SITE(10552), t16501, uint32_t(1)); }); })); t16499->put(NM(628), TX(962)); t16499->put(NM(112), TX(1114)); t16499->put(NM(113), TX(1114)); t16499->put(NM(636), TX(314)); t16499->put(NM(122), Value(0.0)); t16499->put(NM(123), Value(0.0)); t16499->put(NM(125), Value(0.0)); Value{t16499}; }), TX(677)}; invoke(t16497, NM(900), SITE(10553), t16498, uint32_t(2)); }); });
(void)({ const Value t16502 = TX(613); set(a2_12524, NM(10), t16502, SITE(10554)); t16502; });
(void)(co_await Each{({ const Value t16503 = a2_12524; ({ const Value t16504[] = {get(S37_12523, NM(0), SITE(10555)), get(S37_12523, NM(88), SITE(10556))}; invoke(t16503, NM(898), SITE(10557), t16504, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16505 = a2_12524; ({ const Value t16506[] = {TX(664), Value(6.0), made(SHAPE(98), {TX(613)})}; invoke(t16505, NM(902), SITE(10558), t16506, uint32_t(3)); }); })});
(void)({ const Value t16507 = ({ 0.0; undefined; }); set(a2_12524, NM(10), t16507, SITE(10559)); t16507; });
Value k_12525 = ({ const Value t16508 = S37_12523; ({ const Value t16509[] = {TX(934), TX(32)}; invoke(t16508, NM(900), SITE(10560), t16509, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16510 = k_12525; ({ const Value t16511[] = {add(get(S37_12523, NM(0), SITE(10561)), Value(1.0)), get(S37_12523, NM(88), SITE(10562)), made(SHAPE(185), {Value(true)})}; invoke(t16510, NM(898), SITE(10563), t16511, uint32_t(3)); }); })});
(void)({ const double t16512 = 1.0; set(a2_12524, NM(96), Value(t16512), SITE(10564)); t16512; });
(void)(co_await Each{({ const Value t16513 = S37_12523; ({ const Value t16514[] = {({ const Value t16515 = k_12525; ({ const Value t16516[] = {TX(916), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t16515, NM(902), SITE(10565), t16516, uint32_t(3)); }); }), ({ const Value t16517 = a2_12524; ({ const Value t16518[] = {TX(752), Value(2.6)}; invoke(t16517, NM(902), SITE(10566), t16518, uint32_t(2)); }); })}; invoke(t16513, NM(240), SITE(10567), t16514, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16519 = S37_12523; ({ const Value t16520[] = {({ const Value t16521 = a2_12524; ({ const Value t16522[] = {TX(780), Value(3.0)}; invoke(t16521, NM(902), SITE(10568), t16522, uint32_t(2)); }); }), ({ const Value t16523 = k_12525; ({ const Value t16524[] = {TX(780), Value(3.0)}; invoke(t16523, NM(902), SITE(10569), t16524, uint32_t(2)); }); })}; invoke(t16519, NM(240), SITE(10570), t16520, uint32_t(2)); }); })});
(void)({ const Value t16525 = S37_12523; ({ const Value t16526[] = {TX(948), Value((-16.0)), k_12525}; invoke(t16525, NM(882), SITE(10571), t16526, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16527 = S37_12523; ({ const Value t16528[] = {({ const Value t16529 = k_12525; ({ const Value t16530[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t16529, NM(904), SITE(10572), t16530, uint32_t(2)); }); }), ({ const Value t16531 = a2_12524; ({ const Value t16532[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t16531, NM(904), SITE(10573), t16532, uint32_t(2)); }); })}; invoke(t16527, NM(240), SITE(10574), t16528, uint32_t(2)); }); })});
co_return undefined;
}
Value w1079(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1079(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30973
static Sleeper g1182(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12753 = c[0]; 
Value b_12754 = ({ const Value t18462 = S37_12753; ({ const Value t18463[] = {TX(1096), null, made(SHAPE(236), {Value((num(element(get(S37_12753, NM(296), SITE(11951)), 0.0)) - 3.0)), get(S37_12753, NM(88), SITE(11952)), Value(3.0)})}; invoke(t18462, NM(901), SITE(11953), t18463, uint32_t(3)); }); }); Value k_12755 = ({ const Value t18464 = S37_12753; ({ const Value t18465[] = {TX(934), TX(35)}; invoke(t18464, NM(900), SITE(11954), t18465, uint32_t(2)); }); });
(void)({ const Value t18466 = k_12755; const Value t18468 = get(t18466, NM(0), SITE(11955)); const double t18469 = (num(t18468) - 5.0); set(t18466, NM(0), Value(t18469), SITE(11956)); t18469; });
(void)({ const Value t18470 = TX(924); set(k_12755, NM(10), t18470, SITE(11957)); t18470; });
(void)({ const Value t18471 = S37_12753; ({ const Value t18472[] = {TX(440), Value((-12.0)), b_12754}; invoke(t18471, NM(882), SITE(11958), t18472, uint32_t(3)); }); });
(void)({ const Value t18473 = S37_12753; ({ const Value t18474[] = {({ const Value t18475 = k_12755; ({ const Value t18476[] = {Value((num(get(S37_12753, NM(0), SITE(11959))) - 3.0)), get(S37_12753, NM(88), SITE(11960)), made(SHAPE(185), {Value(true)})}; invoke(t18475, NM(898), SITE(11961), t18476, uint32_t(3)); }); })}; invoke(t18473, NM(291), SITE(11962), t18474, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18477 = b_12754; ({ const Value t18478[] = {get(S37_12753, NM(0), SITE(11963)), get(S37_12753, NM(88), SITE(11964)), made(SHAPE(175), {Value(1.6)})}; invoke(t18477, NM(898), SITE(11965), t18478, uint32_t(3)); }); })});
(void)({ const double t18479 = 1.0; set(b_12754, NM(738), Value(t18479), SITE(11966)); t18479; });
Value a2_12756 = ({ const Value t18480 = S37_12753; ({ const Value t18481[] = {TX(897), TX(32)}; invoke(t18480, NM(900), SITE(11967), t18481, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18482 = a2_12756; ({ const Value t18483[] = {add(get(S37_12753, NM(0), SITE(11968)), Value(3.0)), get(S37_12753, NM(88), SITE(11969))}; invoke(t18482, NM(898), SITE(11970), t18483, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18484 = a2_12756; ({ const Value t18485[] = {TX(916), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t18484, NM(902), SITE(11971), t18485, uint32_t(3)); }); })});
(void)({ const double t18486 = 0.0; set(b_12754, NM(738), Value(t18486), SITE(11972)); t18486; });
Value p_12757 = ({ const Value t18487 = S37_12753; ({ const Value t18488[] = {TX(5), Value((num(get(b_12754, NM(0), SITE(11973))) - 1.2)), get(S37_12753, NM(88), SITE(11974)), Value(200.0), made(SHAPE(190), {Value(2.6)})}; invoke(t18487, NM(913), SITE(11975), t18488, uint32_t(5)); }); });
(void)({ p_12757; undefined; });
(void)({ const Value t18489 = S37_12753; ({ const Value t18490[] = {TX(948), Value((-14.0)), k_12755}; invoke(t18489, NM(882), SITE(11976), t18490, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18491 = S37_12753; ({ const Value t18492[] = {({ const Value t18493 = a2_12756; ({ const Value t18494[] = {TX(913), Value(3.0)}; invoke(t18493, NM(902), SITE(11977), t18494, uint32_t(2)); }); }), ({ const Value t18495 = k_12755; ({ const Value t18496[] = {TX(782), Value(3.0)}; invoke(t18495, NM(902), SITE(11978), t18496, uint32_t(2)); }); })}; invoke(t18491, NM(240), SITE(11979), t18492, uint32_t(2)); }); })});
(void)({ const Value t18497 = S37_12753; ({ const Value t18498[] = {({ const Value t18499 = a2_12756; ({ const Value t18500[] = {Value(1.0)}; invoke(t18499, NM(904), SITE(11980), t18500, uint32_t(1)); }); })}; invoke(t18497, NM(291), SITE(11981), t18498, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18501 = S37_12753; ({ const Value t18502[] = {({ const Value t18503 = Value(function(w1183, "", 0, {b_12754, S37_12753}, 0)); call(t18503, undefined, nullptr, uint32_t(0)); }), ({ const Value t18504 = Value(function(w1184, "", 0, {S37_12753, k_12755}, 0)); call(t18504, undefined, nullptr, uint32_t(0)); })}; invoke(t18501, NM(240), SITE(11982), t18502, uint32_t(2)); }); })});
co_return undefined;
}
Value w1182(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1182(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 32296
static Sleeper g1331(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13190 = c[0]; Value a2_13191 = c[1]; Value secs_13192 = c[2]; 
Value t_13193 = secs_13192;
while (less(t_13193, Value(0.0), 1)) {
{
Value s2_13194 = ({ const Value t21201 = S37_13190; ({ const Value t21202[] = {Value(2.5), Value(7.0)}; invoke(t21201, NM(97), SITE(13683), t21202, uint32_t(2)); }); }); Value k_13195 = ({ const Value t21203 = S37_13190; ({ const Value t21204[] = {TX(50), TX(50), TX(49), TX(49), TX(752), TX(931), TX(978), TX(1207), TX(720), TX(725), TX(672)}; invoke(t21203, NM(899), SITE(13684), t21204, uint32_t(11)); }); });
(void)(t_13193 = Value((num(t_13193) - num(s2_13194))));
if (truthy(({ const bool t21205 = less(get(get(S37_13190, NM(919), SITE(13685)), NM(927), SITE(13686)), Value(0.55), 1); !t21205 ? Value(t21205) : get(S37_13190, NM(825), SITE(13687)); }))) {
{
(void)({ const Value t21206 = a2_13191; ({ const Value t21207[] = {get(S37_13190, NM(825), SITE(13688))}; invoke(t21206, NM(70), SITE(13689), t21207, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21208 = a2_13191; ({ const Value t21209[] = {({ const Value t21210 = S37_13190; ({ const Value t21211[] = {TX(806), TX(752), TX(916), TX(459)}; invoke(t21210, NM(899), SITE(13690), t21211, uint32_t(4)); }); }), Value(2.4)}; invoke(t21208, NM(902), SITE(13691), t21209, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_13195, TX(1207))) {
(void)({ const Value t21212 = a2_13191; ({ const Value t21213[] = {TX(1207), Value((-24.0))}; invoke(t21212, NM(947), SITE(13692), t21213, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t21214 = a2_13191; ({ const Value t21215[] = {k_13195, ((equal(k_13195, TX(1207)) || equal(k_13195, TX(720))) ? Value(3.3) : s2_13194), made(SHAPE(204), {((equal(k_13195, TX(49)) || equal(k_13195, TX(725))) ? TX(49) : get(a2_13191, NM(10), SITE(13693))), (truthy(({ const Value t21216 = S37_13190; ({ const Value t21217[] = {Value(0.3)}; invoke(t21216, NM(584), SITE(13696), t21217, uint32_t(1)); }); })) ? Value((-num(get(a2_13191, NM(96), SITE(13694))))) : get(a2_13191, NM(96), SITE(13695)))})}; invoke(t21214, NM(902), SITE(13697), t21215, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33657
static Sleeper g1361(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13324 = c[0]; 
const Value t21951 = listOf(({ const Value t21950[] = {S37_13324, TX(662), Value(2.0)}; call(G.group4_997, undefined, t21950, uint32_t(3)); })); Value a2_13325 = element(t21951, 0.0); Value b_13326 = element(t21951, 1.0); Value g_13327 = ({ const Value t21952 = S37_13324; ({ const Value t21953[] = {TX(753), add(get(S37_13324, NM(0), SITE(14154)), Value(0.4)), get(S37_13324, NM(88), SITE(14155)), made(SHAPE(241), {Value(0.9)})}; invoke(t21952, NM(907), SITE(14156), t21953, uint32_t(4)); }); });
(void)({ const bool t21954 = true; set(g_13327, NM(931), Value(t21954), SITE(14157)); t21954; });
(void)(co_await Each{({ const Value t21955 = S37_13324; ({ const Value t21956[] = {({ const Value t21957 = a2_13325; ({ const Value t21958[] = {add(get(S37_13324, NM(0), SITE(14158)), Value(0.2)), get(S37_13324, NM(88), SITE(14159)), G.slow2_996}; invoke(t21957, NM(898), SITE(14160), t21958, uint32_t(3)); }); }), ({ const Value t21959 = b_13326; ({ const Value t21960[] = {Value((num(get(S37_13324, NM(0), SITE(14161))) - 1.0)), get(S37_13324, NM(88), SITE(14162)), G.slow2_996}; invoke(t21959, NM(898), SITE(14163), t21960, uint32_t(3)); }); })}; invoke(t21955, NM(240), SITE(14164), t21956, uint32_t(2)); }); })});
(void)({ const bool t21961 = false; set(g_13327, NM(931), Value(t21961), SITE(14165)); t21961; });
(void)(co_await Each{({ const Value t21962 = a2_13325; ({ const Value t21963[] = {TX(916), Value(1.2)}; invoke(t21962, NM(902), SITE(14166), t21963, uint32_t(2)); }); })});
(void)({ const double t21964 = 1.0; set(b_13326, NM(96), Value(t21964), SITE(14167)); t21964; });
(void)(co_await Each{({ const Value t21965 = S37_13324; ({ const Value t21966[] = {({ const Value t21967 = a2_13325; ({ const Value t21968[] = {TX(780), Value(2.0)}; invoke(t21967, NM(902), SITE(14168), t21968, uint32_t(2)); }); }), ({ const Value t21969 = b_13326; ({ const Value t21970[] = {Value((num(get(S37_13324, NM(0), SITE(14169))) - 0.45)), get(S37_13324, NM(88), SITE(14170)), made(SHAPE(185), {Value(true)})}; invoke(t21969, NM(898), SITE(14171), t21970, uint32_t(3)); }); })}; invoke(t21965, NM(240), SITE(14172), t21966, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21971 = S37_13324; ({ const Value t21972[] = {({ const Value t21973 = a2_13325; ({ const Value t21974[] = {TX(50), Value(6.0)}; invoke(t21973, NM(902), SITE(14173), t21974, uint32_t(2)); }); }), ({ const Value t21975 = b_13326; ({ const Value t21976[] = {TX(779), Value(6.0)}; invoke(t21975, NM(902), SITE(14174), t21976, uint32_t(2)); }); })}; invoke(t21971, NM(240), SITE(14175), t21972, uint32_t(2)); }); })});
(void)({ const bool t21977 = true; set(g_13327, NM(908), Value(t21977), SITE(14176)); t21977; });
(void)(co_await Each{({ const Value t21978 = S37_13324; ({ const Value t21979[] = {({ const Value t21980 = a2_13325; ({ const Value t21981[] = {TX(672), Value(2.0)}; invoke(t21980, NM(902), SITE(14177), t21981, uint32_t(2)); }); }), ({ const Value t21982 = b_13326; ({ const Value t21983[] = {TX(752), Value(2.0)}; invoke(t21982, NM(902), SITE(14178), t21983, uint32_t(2)); }); })}; invoke(t21978, NM(240), SITE(14179), t21979, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21984 = S37_13324; ({ const Value t21985[] = {({ const Value t21986 = a2_13325; ({ const Value t21987[] = {TX(1101), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t21986, NM(902), SITE(14180), t21987, uint32_t(3)); }); }), ({ const Value t21988 = b_13326; ({ const Value t21989[] = {TX(1101), Value(2.0)}; invoke(t21988, NM(902), SITE(14181), t21989, uint32_t(2)); }); })}; invoke(t21984, NM(240), SITE(14182), t21985, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21990 = S37_13324; ({ const Value t21991[] = {({ const Value t21992 = a2_13325; ({ const Value t21993[] = {G.slow2_996}; invoke(t21992, NM(426), SITE(14183), t21993, uint32_t(1)); }); }), ({ const Value t21994 = b_13326; ({ const Value t21995[] = {G.slow2_996}; invoke(t21994, NM(426), SITE(14184), t21995, uint32_t(1)); }); })}; invoke(t21990, NM(240), SITE(14185), t21991, uint32_t(2)); }); })});
co_return undefined;
}
Value w1361(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1361(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33872
Value w1393(const Call& c) { (void)c;     Value a2_13397 = c[0]; 
(void)({ const Value t22477 = ({ 0.0; undefined; }); set(a2_13397, NM(10), t22477, SITE(14516)); t22477; });
(void)({ const Value t22478 = a2_13397; const Value t22480 = get(t22478, NM(0), SITE(14517)); const double t22481 = (num(t22480) - 1.4); set(t22478, NM(0), Value(t22481), SITE(14518)); t22481; });
return undefined;
}
// wall4 38806
Value f1508(double dx_14228, double dy_14229, Value f3_14230, double v_14231, Value c2_14203, Value A3_14205, Value q2_14204) { if (missing(v_14231)) v_14231 = 1.0; 
(void)({ const Value t24443 = c2_14203; invoke(t24443, NM(54), SITE(16006), nullptr, uint32_t(0)); });
(void)({ const double t24444 = (num(A3_14205) * v_14231); set(c2_14203, NM(163), Value(t24444), SITE(16007)); t24444; });
(void)({ const Value t24445 = c2_14203; ({ const Value t24446[] = {Value(dx_14228), Value(dy_14229)}; invoke(t24445, NM(165), SITE(16008), t24446, uint32_t(2)); }); });
(void)({ const Value t24447 = f3_14230; set(c2_14203, NM(49), t24447, SITE(16009)); t24447; });
(void)({ const Value t24448 = c2_14203; ({ const Value t24449[] = {get(q2_14204, NM(94), SITE(16010)), TX(201)}; invoke(t24448, NM(143), SITE(16011), t24449, uint32_t(2)); }); });
(void)({ const Value t24450 = c2_14203; invoke(t24450, NM(61), SITE(16012), nullptr, uint32_t(0)); });
return undefined;
}
// function 41471
Value w1536(const Call& c) { (void)c;     Value t_14469 = c[0]; 
return ({ const Value t24899 = t_14469; invoke(t24899, NM(1037), SITE(16349), nullptr, uint32_t(0)); });
}
// function 41860
Value w1585(const Call& c) { (void)c;     const Value t25394 = listOf(c[0]); Value n3_14739 = element(t25394, 0.0); Value s2_14740 = element(t25394, 1.0); 
return listed({n3_14739, f1562(s2_14740)});
}
// ring5 42615
Value f1625(Value a3_15022, Value b_15023, Value ctx_14749) { Globals& G = *now_; 
(void)({ const Value t26534 = ctx_14749; invoke(t26534, NM(141), SITE(17569), nullptr, uint32_t(0)); });
(void)({ const Value t26535 = ctx_14749; ({ const Value t26536[] = {Value(0.0), Value(0.0), a3_15022, Value(0.0), Value(G.TAU21_1139)}; invoke(t26535, NM(158), SITE(17570), t26536, uint32_t(5)); }); });
(void)({ const Value t26537 = ctx_14749; ({ const Value t26538[] = {b_15023, Value(0.0)}; invoke(t26537, NM(148), SITE(17571), t26538, uint32_t(2)); }); });
(void)({ const Value t26539 = ctx_14749; ({ const Value t26540[] = {Value(0.0), Value(0.0), b_15023, Value(0.0), Value(G.TAU21_1139)}; invoke(t26539, NM(158), SITE(17572), t26540, uint32_t(5)); }); });
return undefined;
}
// function 42989
Value w1640(const Call& c) { (void)c;   const Value ctx_14749 = c.fn->held_()[0];  Value e_15100 = c[0]; Value n3_15101 = c[1]; 
return ({ const Value t26932 = ctx_14749; const Value t26933 = element(t26932, (truthy(n3_15101) ? TX(89) : TX(90))); ({ Arr* t26934 = array(1); spread(t26934, e_15100); const Value t26934r = call(t26933, t26932, t26934->a, uint32_t(t26934->n)); keep(t26934); t26934r; }); });
}
// function 43069
Value w1646(const Call& c) { (void)c;     Value t_15119 = c[0]; 
return ({ const Value t26944[] = {element(({ const Value t26945 = t_15119; ({ const Value t26946[] = {TX(25)}; invoke(t26945, NM(45), SITE(17858), t26946, uint32_t(1)); }); }), 1.0)}; call(global(NM(1057), SITE(17857)), undefined, t26944, uint32_t(1)); });
}
// function 50170
Value w1842(const Call& c) { Globals& G = *now_; (void)c;   Box* l_16989 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_16990 = c[0]; 
return ({ Value t30248 = ({ const Value t30246[] = {q2_16990}; call(G.base_39, undefined, t30246, uint32_t(1)); }); add(t30248, Value(({ double t30247 = G.LANE_32; (t30247 * (num(l_16989->v) - 0.5)); }))); });
}
// sunLines 51164
Value f1911(Value K_17570) { Globals& G = *now_; 
double d_17571 = ({ Value t31273 = get(get(get(K_17570, NM(295), SITE(20083)), NM(230), SITE(20084)), NM(301), SITE(20085)); (num(t31273) - num(get(K_17570, NM(296), SITE(20086)))); });
(void)(d_17571 = ({ double t31276 = d_17571; (t31276 - ({ double t31275 = G.TAU31_1527; (t31275 * Jround(({ double t31274 = d_17571; (t31274 / G.TAU31_1527); }))); })); }));
Value el2_17572 = get(get(get(K_17570, NM(295), SITE(20087)), NM(230), SITE(20088)), NM(298), SITE(20089)); double co_17573 = std::cos(d_17571); double near13_17574 = (Jsign(({ const double t31277 = co_17573; truthy(t31277) ? t31277 : 1.0; })) * Jmax(0.04, std::fabs(co_17573)));
return made(SHAPE(338), {({ Value t31281 = ({ Value t31279 = get(get(K_17570, NM(212), SITE(20090)), NM(0), SITE(20091)); add(t31279, Value((({ Value t31278 = get(K_17570, NM(272), SITE(20092)); (num(t31278) - num(get(get(K_17570, NM(212), SITE(20093)), NM(0), SITE(20094)))); }) / 2.0))); }); add(t31281, Value((({ Value t31280 = get(K_17570, NM(166), SITE(20095)); (num(t31280) * std::sin(d_17571)); }) / near13_17574))); }), Value(({ Value t31284 = get(K_17570, NM(587), SITE(20096)); (num(t31284) - (({ Value t31283 = get(K_17570, NM(166), SITE(20097)); (num(t31283) * std::tan(num(({ const Value t31282[] = {el2_17572, Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t31282, uint32_t(3)); })))); }) / near13_17574)); })), Value((near13_17574 * std::cos(num(el2_17572)))), el2_17572});
}
// tone 54292
Value w2049(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18992 = c.fn->held_()[1]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17717 = c.fn->held_()[5]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_19003 = c[0]; 
return ({ const Value t35723[] = {({ const Value t35724[] = {f2174(z_18992, ({ const Value t35725 = L2_17771->v; ({ const Value t35726[] = {v2_19003}; invoke(t35725, NM(237), SITE(22920), t35726, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(22921)), Value((0.35 * num(get(L2_17771->v, NM(189), SITE(22922)))))}; call(G.mixc_1468, undefined, t35724, uint32_t(3)); })}; call(G.css_1467, undefined, t35723, uint32_t(1)); });
}
// high4 54765
double f2087(Value X_19221, Value up__19209, Value tip2_19211) { 
return (num(up__19209) * num((truthy(tip2_19211) ? ({ const Value t36272[] = {X_19221}; call(tip2_19211, undefined, t36272, uint32_t(1)); }) : Value(1.0))));
}
// mountain 54830
Value f2093(Value t_19247, Value world_17716, Box* X02_17846, Box* X12_17847, Box* L2_17771, Box* c2_17714, Box* PX_17750, Box* bot_17748, Box* ground4_17804, Box* PY_17751, Box* s2_17737, Box* pale2_17806, Box* v_17724, Box* k_17734, Box* smear_17812, Box* carX_17745, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744, Box* now3_17793, Box* RG_17728, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* doy_17760) { Globals& G = *now_; 
double TZ2_19248 = 29.0;
Value a2_19249 = get(t_19247, NM(64), SITE(23238)); Value b_19250 = get(t_19247, NM(65), SITE(23239)); double xa_19252 = Jmax(num(X02_17846->v), (num(a2_19249) - 8.0)); double xb_19253 = Jmin(num(X12_17847->v), num(add(b_19250, Value(8.0))));
if ((xb_19253 <= xa_19252)) {
return undefined;
}
double n3_19254 = Jmax(2.0, std::ceil(((xb_19253 - xa_19252) / 2.5)));
Value top2_19255 = f2092(t_19247, X02_17846, X12_17847, PX_17750, PY_17751, world_17716, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744); Value stone2_19256 = ({ const Value t36310[] = {({ const Value t36311 = L2_17771->v; ({ const Value t36312[] = {f2167(TX(1743), now3_17793, RG_17728, ra_17766, rb_17767, rt_17768, doy_17760)}; invoke(t36311, NM(237), SITE(23240), t36312, uint32_t(1)); }); }), G.BLACK7_1546, Value(0.62)}; call(G.mixc_1468, undefined, t36310, uint32_t(3)); }); Value rock4_19257 = ({ const Value t36313[] = {stone2_19256}; call(G.css_1467, undefined, t36313, uint32_t(1)); });
(void)({ const Value t36314 = c2_17714->v; invoke(t36314, NM(141), SITE(23241), nullptr, uint32_t(0)); });
(void)({ const Value t36315 = top2_19255; ({ const Value t36316[] = {Value(function(w2095, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; invoke(t36315, NM(12), SITE(23242), t36316, uint32_t(1)); }); });
(void)({ const Value t36317 = c2_17714->v; ({ const Value t36318[] = {f2154(Value(xb_19253), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727), add(bot_17748->v, Value(2.0))}; invoke(t36317, NM(147), SITE(23243), t36318, uint32_t(2)); }); });
(void)({ const Value t36319 = c2_17714->v; ({ const Value t36320[] = {f2154(Value(xa_19252), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727), add(bot_17748->v, Value(2.0))}; invoke(t36319, NM(147), SITE(23244), t36320, uint32_t(2)); }); });
(void)({ const Value t36321 = c2_17714->v; invoke(t36321, NM(146), SITE(23245), nullptr, uint32_t(0)); });
(void)({ const Value t36322 = rock4_19257; set(c2_17714->v, NM(49), t36322, SITE(23246)); t36322; });
(void)({ const Value t36323[] = {Value(function(w2096, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.row_318, undefined, t36323, uint32_t(1)); });
(void)({ Value t36327 = c2_17714->v; ({ const Value t36326 = ({ const Value t36324[] = {({ const Value t36325[] = {stone2_19256, ground4_17804->v, Value(0.35)}; call(G.mixc_1468, undefined, t36325, uint32_t(3)); }), Value(0.5)}; call(G.css_1467, undefined, t36324, uint32_t(2)); }); set(t36327, NM(140), t36326, SITE(23247)); t36326; }); });
(void)({ const double t36328 = 1.2; set(c2_17714->v, NM(144), Value(t36328), SITE(23248)); t36328; });
(void)({ const Value t36329 = c2_17714->v; invoke(t36329, NM(141), SITE(23249), nullptr, uint32_t(0)); });
(void)({ const Value t36330 = top2_19255; ({ const Value t36331[] = {Value(function(w2097, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; invoke(t36330, NM(12), SITE(23250), t36331, uint32_t(1)); }); });
(void)({ const Value t36332 = c2_17714->v; invoke(t36332, NM(145), SITE(23251), nullptr, uint32_t(0)); });
(void)({ const Value t36333 = c2_17714->v; invoke(t36333, NM(54), SITE(23252), nullptr, uint32_t(0)); });
(void)({ const Value t36334 = c2_17714->v; invoke(t36334, NM(141), SITE(23253), nullptr, uint32_t(0)); });
(void)({ const Value t36335 = top2_19255; ({ const Value t36336[] = {Value(function(w2098, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; invoke(t36335, NM(12), SITE(23254), t36336, uint32_t(1)); }); });
(void)({ const Value t36337 = c2_17714->v; ({ const Value t36338[] = {f2154(Value(xb_19253), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727), add(bot_17748->v, Value(2.0))}; invoke(t36337, NM(147), SITE(23255), t36338, uint32_t(2)); }); });
(void)({ const Value t36339 = c2_17714->v; ({ const Value t36340[] = {f2154(Value(xa_19252), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727), add(bot_17748->v, Value(2.0))}; invoke(t36339, NM(147), SITE(23256), t36340, uint32_t(2)); }); });
(void)({ const Value t36341 = c2_17714->v; invoke(t36341, NM(146), SITE(23257), nullptr, uint32_t(0)); });
(void)({ const Value t36342 = c2_17714->v; invoke(t36342, NM(262), SITE(23258), nullptr, uint32_t(0)); });

double y02_19260 = (std::floor(((({ double t36343 = (num(f2094(s2_17737->v, world_17716)) - 4.0); (t36343 - f2100(s2_17737->v, world_17716, a2_19249)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t36344 = c2_17714->v; invoke(t36344, NM(141), SITE(23259), nullptr, uint32_t(0)); });
{ double y_19278 = (y02_19260 - 1.0);
for (; (y_19278 < (y02_19260 + 22.0)); (y_19278 = (y_19278 + 1.0))) {
{
if (less(({ const Value t36346[] = {get(world_17716, NM(86), SITE(23260)), Value(688.0), Value(y_19278)}; call(G.hash_29, undefined, t36346, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_19279 = 0.0;
for (; (i_19279 <= n3_19254); (i_19279 = (i_19279 + 1.0))) {
{
double X_19280 = (xa_19252 + (((xb_19253 - xa_19252) * i_19279) / n3_19254));
(void)({ const Value t36348 = c2_17714->v; const Value t36349 = element(t36348, (truthy(i_19279) ? TX(89) : TX(90))); ({ const Value t36350[] = {f2154(Value(X_19280), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2099(y_19278, X_19280, PY_17751, world_17716, TZ2_19248, a2_19249, yh_17747, H0_17744, f3_17735, dz_17727))}; call(t36349, t36348, t36350, uint32_t(2)); }); });
}
} }
{ double i_19281 = n3_19254;
for (; (i_19281 >= 0.0); (i_19281 = (i_19281 - 1.0))) {
{
double X_19282 = (xa_19252 + (((xb_19253 - xa_19252) * i_19281) / n3_19254));
(void)({ const Value t36352 = c2_17714->v; ({ const Value t36353[] = {f2154(Value(X_19282), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2099(({ double t36355 = (y_19278 + 0.35); (t36355 + (0.6 * num(({ const Value t36354[] = {get(world_17716, NM(86), SITE(23261)), Value(689.0), Value(y_19278)}; call(G.hash_29, undefined, t36354, uint32_t(3)); })))); }), X_19282, PY_17751, world_17716, TZ2_19248, a2_19249, yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t36352, NM(147), SITE(23262), t36353, uint32_t(2)); }); });
}
} }
(void)({ const Value t36356 = c2_17714->v; invoke(t36356, NM(146), SITE(23263), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t36360 = c2_17714->v; ({ const Value t36359 = ({ const Value t36357[] = {({ const Value t36358[] = {stone2_19256, pale2_17806->v, Value(0.17)}; call(G.mixc_1468, undefined, t36358, uint32_t(3)); }), Value(0.8)}; call(G.css_1467, undefined, t36357, uint32_t(2)); }); set(t36360, NM(49), t36359, SITE(23264)); t36359; }); });
(void)({ const Value t36361 = c2_17714->v; invoke(t36361, NM(143), SITE(23265), nullptr, uint32_t(0)); });
(void)({ Value t36366 = c2_17714->v; ({ const Value t36365 = ({ const Value t36362[] = {({ const Value t36363[] = {get(L2_17771->v, NM(204), SITE(23266)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc_1468, undefined, t36363, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t36364[] = {Value((num(v_17724->v) / 90.0))}; call(G.clamp_25, undefined, t36364, uint32_t(1)); }))))))}; call(G.css_1467, undefined, t36362, uint32_t(2)); }); set(t36366, NM(140), t36365, SITE(23267)); t36365; }); });
(void)({ const double t36367 = 0.7; set(c2_17714->v, NM(144), Value(t36367), SITE(23268)); t36367; });
(void)({ const Value t36368 = c2_17714->v; invoke(t36368, NM(141), SITE(23269), nullptr, uint32_t(0)); });
{ double y_19283 = (-3.0);
for (; (y_19283 < 8.0); (y_19283 = (y_19283 + 1.0))) {
{
bool pen7_19284 = false;
{ double i_19285 = 0.0;
for (; (i_19285 <= n3_19254); (i_19285 = (i_19285 + 1.0))) {
{
double X_19286 = (xa_19252 + (((xb_19253 - xa_19252) * i_19285) / n3_19254)); Value H6_19287 = ({ Value t36374 = ({ Value t36373 = ({ Value t36371 = add(f2094(s2_17737->v, world_17716), Value(9.0)); add(t36371, Value((y_19283 * 4.6))); }); add(t36373, Value((3.4 * num(({ const Value t36372[] = {get(world_17716, NM(86), SITE(23270)), Value((680.0 + y_19283)), Value((X_19286 / 46.0))}; call(G.noise_30, undefined, t36372, uint32_t(3)); }))))); }); add(t36374, Value((0.06 * (X_19286 - num(s2_17737->v))))); });
if (less(({ const Value t36375[] = {get(world_17716, NM(86), SITE(23271)), Value((690.0 + y_19283)), Value((X_19286 / 26.0))}; call(G.noise_30, undefined, t36375, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_19284 = false);
continue;
}
}
Value p_19288 = listed({f2154(Value(X_19286), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(H6_19287, Value(TZ2_19248), yh_17747, H0_17744, f3_17735, dz_17727))});
if (pen7_19284) { (void)({ const Value t36376 = c2_17714->v; ({ Arr* t36377 = array(1); spread(t36377, p_19288); const Value t36377r = invoke(t36376, NM(147), SITE(23272), t36377->a, uint32_t(t36377->n)); keep(t36377); t36377r; }); });
 } else { (void)({ const Value t36378 = c2_17714->v; ({ Arr* t36379 = array(1); spread(t36379, p_19288); const Value t36379r = invoke(t36378, NM(148), SITE(23273), t36379->a, uint32_t(t36379->n)); keep(t36379); t36379r; }); });
 }
(void)(pen7_19284 = true);
}
} }
}
} }
(void)({ const Value t36380 = c2_17714->v; invoke(t36380, NM(145), SITE(23274), nullptr, uint32_t(0)); });
(void)({ const Value t36381 = c2_17714->v; invoke(t36381, NM(61), SITE(23275), nullptr, uint32_t(0)); });
double ia_19261 = Jmax(num(a2_19249), num(X02_17846->v)); double ib_19262 = Jmin(num(b_19250), num(X12_17847->v));
if ((ib_19262 <= ia_19261)) {
return undefined;
}
double q2_19263 = Jmax(2.0, std::ceil(((ib_19262 - ia_19261) / 4.0))); double roof4_19264 = 6.2;
(void)({ const Value t36382 = c2_17714->v; invoke(t36382, NM(141), SITE(23276), nullptr, uint32_t(0)); });
{ double i_19289 = 0.0;
for (; (i_19289 <= q2_19263); (i_19289 = (i_19289 + 1.0))) {
{
double X_19290 = (ia_19261 + (((ib_19262 - ia_19261) * i_19289) / q2_19263));
(void)({ const Value t36384 = c2_17714->v; ({ const Value t36385[] = {f2154(Value(X_19290), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(add(({ const Value t36386 = world_17716; ({ const Value t36387[] = {Value(X_19290)}; invoke(t36386, NM(344), SITE(23277), t36387, uint32_t(1)); }); }), Value(roof4_19264)), Value(TZ2_19248), yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t36384, NM(147), SITE(23278), t36385, uint32_t(2)); }); });
}
} }
{ double i_19291 = q2_19263;
for (; (i_19291 >= 0.0); (i_19291 = (i_19291 - 1.0))) {
{
double X_19292 = (ia_19261 + (((ib_19262 - ia_19261) * i_19291) / q2_19263));
(void)({ const Value t36389 = c2_17714->v; ({ const Value t36390[] = {f2154(Value(X_19292), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(Value((num(({ const Value t36391 = world_17716; ({ const Value t36392[] = {Value(X_19292)}; invoke(t36391, NM(344), SITE(23279), t36392, uint32_t(1)); }); })) - 0.4)), Value(TZ2_19248), yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t36389, NM(147), SITE(23280), t36390, uint32_t(2)); }); });
}
} }
(void)({ const Value t36393 = c2_17714->v; invoke(t36393, NM(146), SITE(23281), nullptr, uint32_t(0)); });
Value warm14_19265 = ((Jmod(num(get(t_19247, NM(11), SITE(23282))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t36397 = c2_17714->v; ({ const Value t36396 = ({ const Value t36394[] = {({ const Value t36395[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm14_19265, Value(0.13)}; call(G.mixc_1468, undefined, t36395, uint32_t(3)); })}; call(G.css_1467, undefined, t36394, uint32_t(1)); }); set(t36397, NM(49), t36396, SITE(23283)); t36396; }); });
(void)({ const Value t36398 = c2_17714->v; invoke(t36398, NM(143), SITE(23284), nullptr, uint32_t(0)); });
(void)({ Value t36402 = c2_17714->v; ({ const Value t36401 = ({ const Value t36399[] = {({ const Value t36400[] = {get(L2_17771->v, NM(204), SITE(23285)), warm14_19265, Value(0.3)}; call(G.mixc_1468, undefined, t36400, uint32_t(3)); }), Value(0.9)}; call(G.css_1467, undefined, t36399, uint32_t(2)); }); set(t36402, NM(140), t36401, SITE(23286)); t36401; }); });
(void)({ const double t36403 = 1.0; set(c2_17714->v, NM(144), Value(t36403), SITE(23287)); t36403; });
(void)({ const Value t36404 = c2_17714->v; invoke(t36404, NM(145), SITE(23288), nullptr, uint32_t(0)); });
double calm2_19266 = (1.0 / (1.0 + Jpow((num(v_17724->v) / 14.0), 2.0))); double gap3_19267 = 12.0;
(void)({ Value t36407 = c2_17714->v; ({ const Value t36406 = ({ const Value t36405[] = {warm14_19265, Value((0.9 - (0.35 * (1.0 - calm2_19266))))}; call(G.css_1467, undefined, t36405, uint32_t(2)); }); set(t36407, NM(49), t36406, SITE(23289)); t36406; }); });
(void)({ Value t36410 = c2_17714->v; ({ const Value t36409 = ({ const Value t36408[] = {warm14_19265, Value(((0.16 * calm2_19266) + 0.02))}; call(G.css_1467, undefined, t36408, uint32_t(2)); }); set(t36410, NM(140), t36409, SITE(23290)); t36409; }); });
{ double X_19293 = (std::ceil((ia_19261 / gap3_19267)) * gap3_19267);
for (; (X_19293 < ib_19262); (void)(X_19293 = (X_19293 + gap3_19267))) {
{
Value x_19294 = f2154(Value(X_19293), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727); double y_19295 = f2155(Value((num(add(({ const Value t36412 = world_17716; ({ const Value t36413[] = {Value(X_19293)}; invoke(t36412, NM(344), SITE(23291), t36413, uint32_t(1)); }); }), Value(roof4_19264))) - 0.7)), Value(TZ2_19248), yh_17747, H0_17744, f3_17735, dz_17727); double W8_19296 = ({ double t36415 = (gap3_19267 * num(k_17734->v)); Jmin(t36415, ({ double t36414 = ((2.2 * num(k_17734->v)) * 0.5); (t36414 + ((num(smear_17812->v) * num(k_17734->v)) * 2.2)); })); });
(void)({ Value t36417 = c2_17714->v; ({ const double t36416 = (1.0 / (1.0 + ((W8_19296 / ((9.0 * num(k_17734->v)) / 6.0)) * 0.35))); set(t36417, NM(163), Value(t36416), SITE(23292)); t36416; }); });
(void)({ const Value t36418 = c2_17714->v; ({ const Value t36419[] = {Value((num(x_19294) - (W8_19296 / 2.0))), Value(y_19295), Value(W8_19296), Value(1.4)}; invoke(t36418, NM(243), SITE(23293), t36419, uint32_t(4)); }); });
(void)({ const double t36420 = calm2_19266; set(c2_17714->v, NM(163), Value(t36420), SITE(23294)); t36420; });
Value g_19297 = ({ const Value t36421 = c2_17714->v; ({ const Value t36422[] = {x_19294, Value(y_19295), Value(0.0), x_19294, Value(y_19295), Value((5.6 * num(k_17734->v)))}; invoke(t36421, NM(244), SITE(23295), t36422, uint32_t(6)); }); });
(void)({ const Value t36423 = g_19297; ({ const Value t36424[] = {Value(0.0), ({ const Value t36425[] = {warm14_19265, Value(0.2)}; call(G.css_1467, undefined, t36425, uint32_t(2)); })}; invoke(t36423, NM(234), SITE(23296), t36424, uint32_t(2)); }); });
(void)({ const Value t36426 = g_19297; ({ const Value t36427[] = {Value(1.0), ({ const Value t36428[] = {warm14_19265, Value(0.0)}; call(G.css_1467, undefined, t36428, uint32_t(2)); })}; invoke(t36426, NM(234), SITE(23297), t36427, uint32_t(2)); }); });
Value old3_19298 = get(c2_17714->v, NM(49), SITE(23298));
(void)({ const Value t36429 = g_19297; set(c2_17714->v, NM(49), t36429, SITE(23299)); t36429; });
(void)({ const Value t36430 = c2_17714->v; ({ const Value t36431[] = {Value((num(x_19294) - (5.6 * num(k_17734->v)))), Value(y_19295), Value((11.2 * num(k_17734->v))), Value(((roof4_19264 - 0.7) * num(k_17734->v)))}; invoke(t36430, NM(243), SITE(23300), t36431, uint32_t(4)); }); });
(void)({ const Value t36432 = old3_19298; set(c2_17714->v, NM(49), t36432, SITE(23301)); t36432; });
}
} }
(void)({ const double t36433 = 1.0; set(c2_17714->v, NM(163), Value(t36433), SITE(23302)); t36433; });
for (Walk t36434(listed({listed({a2_19249, Value(1.0)}), listed({b_19250, Value((-1.0))})})); t36434.next();) { const Value t36435 = listOf(t36434.now()); Value X_19299 = element(t36435, 0.0); Value d_19300 = element(t36435, 1.0);
if ((less(X_19299, X02_17846->v, 1) && less(X_19299, X12_17847->v, 0))) {
{
Value x_19301 = f2154(X_19299, Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727); double y_19302 = f2155(({ const Value t36436 = world_17716; ({ const Value t36437[] = {X_19299}; invoke(t36436, NM(344), SITE(23303), t36437, uint32_t(1)); }); }), Value(TZ2_19248), yh_17747, H0_17744, f3_17735, dz_17727);
(void)({ Value t36441 = c2_17714->v; ({ const Value t36440 = ({ const Value t36438[] = {({ const Value t36439[] = {get(L2_17771->v, NM(63), SITE(23304)), get(L2_17771->v, NM(204), SITE(23305)), Value(0.45)}; call(G.mixc_1468, undefined, t36439, uint32_t(3)); })}; call(G.css_1467, undefined, t36438, uint32_t(1)); }); set(t36441, NM(49), t36440, SITE(23306)); t36440; }); });
(void)({ const Value t36442 = c2_17714->v; ({ const Value t36443[] = {(less(d_19300, Value(0.0), 1) ? Value((num(x_19301) - (0.9 * num(k_17734->v)))) : x_19301), Value((y_19302 - ((roof4_19264 + 1.6) * num(k_17734->v)))), Value((0.9 * num(k_17734->v))), Value(((roof4_19264 + 1.6) * num(k_17734->v)))}; invoke(t36442, NM(243), SITE(23307), t36443, uint32_t(4)); }); });
}
}
}
return undefined;
}
// lobe2 55301
Value f2136(Value x_19527, double y_19528, Value dir_19529, double R3_19530, double h5_19531, double turn5_19532, double a2_19533, Value own9_19534, Box* c2_17714) { Globals& G = *now_; 
if ((a2_19533 < 0.004)) {
return undefined;
}
(void)({ const Value t37147 = c2_17714->v; invoke(t37147, NM(54), SITE(23770), nullptr, uint32_t(0)); });
(void)({ const Value t37148 = c2_17714->v; ({ const Value t37149[] = {x_19527, Value(y_19528)}; invoke(t37148, NM(165), SITE(23771), t37149, uint32_t(2)); }); });
(void)({ const Value t37150 = c2_17714->v; ({ const Value t37151[] = {dir_19529, Value(1.0)}; invoke(t37150, NM(137), SITE(23772), t37151, uint32_t(2)); }); });
(void)({ const Value t37152 = c2_17714->v; ({ const Value t37153[] = {Value(turn5_19532)}; invoke(t37152, NM(531), SITE(23773), t37153, uint32_t(1)); }); });
(void)({ const Value t37154 = c2_17714->v; ({ const Value t37155[] = {Value((R3_19530 / 2.0)), Value(h5_19531)}; invoke(t37154, NM(137), SITE(23774), t37155, uint32_t(2)); }); });
Value g_19535 = ({ const Value t37156 = c2_17714->v; ({ const Value t37157[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t37156, NM(244), SITE(23775), t37157, uint32_t(6)); }); });
for (Walk t37158(G.BEAM_1535); t37158.next();) { const Value t37159 = listOf(t37158.now()); Value t_19536 = element(t37159, 0.0); Value q2_19537 = element(t37159, 1.0);
(void)({ const Value t37160 = g_19535; ({ const Value t37161[] = {t_19536, ({ const Value t37162[] = {G.LAMP2_1545, Value((a2_19533 * num(q2_19537)))}; call(G.css_1467, undefined, t37162, uint32_t(2)); })}; invoke(t37160, NM(234), SITE(23776), t37161, uint32_t(2)); }); });
}
(void)({ const Value t37163 = g_19535; set(c2_17714->v, NM(49), t37163, SITE(23777)); t37163; });
if (!truthy(own9_19534)) {
{
(void)({ const Value t37164 = c2_17714->v; invoke(t37164, NM(141), SITE(23778), nullptr, uint32_t(0)); });
(void)({ const Value t37165 = c2_17714->v; ({ const Value t37166[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t37165, NM(235), SITE(23779), t37166, uint32_t(4)); }); });
}
}
(void)({ const Value t37167 = c2_17714->v; invoke(t37167, NM(143), SITE(23780), nullptr, uint32_t(0)); });
(void)({ const Value t37168 = c2_17714->v; invoke(t37168, NM(61), SITE(23781), nullptr, uint32_t(0)); });
return undefined;
}
// function 57496
Value w2306(const Call& c) { (void)c;     Value l_20456 = c[0]; 
return Value(equal(l_20456, TX(1860)));
}
// porch 60346
Value f2372(double h4_20898, Value col_20899, Value P14_20871, double W8_20877, Value trim_20880, Value mat5_20873, Value L2_20875, Value K_20870, Value c2_20876) { Globals& G = *now_; 
(void)({ const Value t39848 = P14_20871; ({ const Value t39849[] = {listed({listed({Value((-0.4)), Value(h4_20898)}), listed({Value((-0.1)), Value((h4_20898 + 0.75))}), listed({Value((W8_20877 + 0.1)), Value((h4_20898 + 0.75))}), listed({Value((W8_20877 + 0.4)), Value(h4_20898)})}), col_20899}; invoke(t39848, NM(211), SITE(25508), t39849, uint32_t(2)); }); });
Value l_20900 = Value(array());
{ double e_20901 = 0.0;
for (; (e_20901 <= 3.0); (e_20901 = (e_20901 + 1.0))) {
(void)({ const Value t39851 = l_20900; ({ const Value t39852[] = {listed({listed({Value((0.15 + ((e_20901 * (W8_20877 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_20901 * (W8_20877 - 0.3)) / 3.0))), Value(h4_20898)})})}; invoke(t39851, NM(5), SITE(25509), t39852, uint32_t(1)); }); });
} }
(void)({ const Value t39853 = P14_20871; ({ const Value t39854[] = {l_20900, trim_20880, Value(Jmax(1.3, (0.16 * num(get(P14_20871, NM(200), SITE(25510))))))}; invoke(t39853, NM(213), SITE(25511), t39854, uint32_t(3)); }); });
(void)({ const Value t39855 = P14_20871; ({ const Value t39856[] = {Value((-0.3)), Value(0.0), Value((W8_20877 + 0.6)), Value(0.26), ({ const Value t39857[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_20873, undefined, t39857, uint32_t(1)); })}; invoke(t39855, NM(212), SITE(25512), t39856, uint32_t(5)); }); });
if (less(get(L2_20875, NM(189), SITE(25513)), Value(0.01), 1)) {
{
(void)({ const Value t39860 = ({ const Value t39858 = K_20870; ({ const Value t39859[] = {G.WARM8_1724, Value((0.1 * num(get(L2_20875, NM(189), SITE(25514)))))}; invoke(t39858, NM(198), SITE(25515), t39859, uint32_t(2)); }); }); set(c2_20876, NM(49), t39860, SITE(25516)); t39860; });
(void)({ const Value t39861 = c2_20876; ({ const Value t39862[] = {({ const Value t39863 = P14_20871; ({ const Value t39864[] = {Value(0.0)}; invoke(t39863, NM(90), SITE(25517), t39864, uint32_t(1)); }); }), ({ const Value t39865 = P14_20871; ({ const Value t39866[] = {Value(h4_20898)}; invoke(t39865, NM(207), SITE(25518), t39866, uint32_t(1)); }); }), Value((W8_20877 * num(get(P14_20871, NM(200), SITE(25519))))), Value((h4_20898 * num(get(P14_20871, NM(200), SITE(25520)))))}; invoke(t39861, NM(243), SITE(25521), t39862, uint32_t(4)); }); });
}
}
return undefined;
}
// r 60991
Value f2412(double n3_21243, double s2_21233) { Globals& G = *now_; 
return ({ const Value t40417[] = {Value(s2_21233), Value(n3_21243)}; call(G.hash_29, undefined, t40417, uint32_t(2)); });
}
// stucco 61301
Value f2446(Value P14_21416, double w_21417, double s2_21418, bool big3_21419) { Globals& G = *now_; 
Value q2_21421 = ({ Value t40813 = G.STUCCO_1834; element(t40813, double(i32((num(f2447(1.0, s2_21418)) * 5.0)) | i32(0.0))); }); Value t_21422 = ({ Value t40814 = G.ROOFS3_1835; element(t40814, double(i32((num(f2447(2.0, s2_21418)) * 4.0)) | i32(0.0))); }); bool two6_21423 = (big3_21419 || less(f2447(3.0, s2_21418), Value(0.5), 0)); double H6_21424 = (two6_21423 ? 6.0 : 3.1); double g_21425 = 5.6;
(void)({ const Value t40815 = P14_21416; ({ const Value t40816[] = {Value(0.0), Value((-0.3)), Value((w_21417 - g_21425)), Value((H6_21424 + 0.3)), q2_21421}; invoke(t40815, NM(212), SITE(26082), t40816, uint32_t(5)); }); });
(void)f2448(0.0, H6_21424, (w_21417 - g_21425), 1.5, 2.0, P14_21416, t_21422);
(void)({ const Value t40817 = P14_21416; ({ const Value t40818[] = {Value((w_21417 - g_21425)), Value((-0.3)), Value(g_21425), Value(3.2), q2_21421}; invoke(t40817, NM(212), SITE(26083), t40818, uint32_t(5)); }); });
(void)f2448(((w_21417 - g_21425) - 0.2), 2.9, (g_21425 + 0.2), 1.2, 1.5, P14_21416, t_21422);
(void)({ const Value t40819 = P14_21416; ({ const Value t40820[] = {Value(((w_21417 - g_21425) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t40819, NM(212), SITE(26084), t40820, uint32_t(5)); }); });
(void)({ const Value t40821 = P14_21416; ({ const Value t40822[] = {({ const Value t40823 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t40824[] = {Value(function(w2451, "", 1, {Value(w_21417), Value(g_21425)}, 2))}; invoke(t40823, NM(41), SITE(26085), t40824, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t40821, NM(213), SITE(26086), t40822, uint32_t(3)); }); });
(void)({ const Value t40825 = P14_21416; ({ const Value t40826[] = {Value((w_21417 - 0.4)), Value(2.4), Value(2.0)}; invoke(t40825, NM(225), SITE(26087), t40826, uint32_t(3)); }); });
double n3_21427 = Jmax(1.0, double(i32((((w_21417 - g_21425) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_21438 = 0.0;
for (; (f3_21438 < (two6_21423 ? 2.0 : 1.0)); (f3_21438 = (f3_21438 + 1.0))) {
(void)({ const Value t40828 = P14_21416; ({ const Value t40829[] = {Value((0.9 + (truthy(f3_21438) ? 0.0 : 2.2))), Value((0.9 + (f3_21438 * 2.9))), Value((truthy(f3_21438) ? (n3_21427 + 1.0) : n3_21427)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_21418 * 3.0) + f3_21438)), made(SHAPE(27), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t40828, NM(222), SITE(26088), t40829, uint32_t(10)); }); });
} }
(void)({ const Value t40830 = P14_21416; ({ const Value t40831[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t40832 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t40832, double(i32((num(f2447(5.0, s2_21418)) * 2.0)) | i32(0.0))); })}; invoke(t40830, NM(211), SITE(26089), t40831, uint32_t(2)); }); });
if (less(f2447(6.0, s2_21418), Value(0.4), 0)) {
(void)({ const Value t40833 = P14_21416; ({ const Value t40834[] = {listed({listed({listed({Value(((w_21417 - g_21425) - 1.2)), Value((H6_21424 + 1.4))}), listed({Value(((w_21417 - g_21425) - 1.2)), Value((H6_21424 + 2.0))})})}), get(P14_21416, NM(205), SITE(26090)), Value(1.0)}; invoke(t40833, NM(213), SITE(26091), t40834, uint32_t(3)); }); });
}
return undefined;
}
// function 72445
Value w2726(const Call& c) { (void)c;   const double a2_23607 = num(c.fn->held_()[0]); const double w_23584 = num(c.fn->held_()[1]);  Value y_23609 = c[0]; 
return listed({listed({Value(a2_23607), y_23609}), listed({Value((a2_23607 + (w_23584 * 0.2))), y_23609})});
}
// groves3 78385
Value f2820(Value K_24548, Value n3_24549, Value z_24550, Value i0_24551, Value N8_24552, Value x02_24553, Value dx_24554, Value SP_24555, Value Y_24556) { Globals& G = *now_; 
const Value t47404 = K_24548; needObject(t47404); Value c2_24557 = get(t47404, NM(110), SITE(30006)); Value css11_24558 = get(t47404, NM(198), SITE(30007)); Value L2_24559 = get(t47404, NM(154), SITE(30008)); Value world_24560 = get(t47404, NM(101), SITE(30009)); Value PX_24561 = get(t47404, NM(268), SITE(30010)); Value PY_24562 = get(t47404, NM(269), SITE(30011)); Value land_24563 = get(t47404, NM(63), SITE(30012)); Value f3_24564 = get(t47404, NM(166), SITE(30013)); Value dz_24565 = get(t47404, NM(257), SITE(30014)); Value G15_24566 = element(G.ROWS_2_2345, z_24550); double m3_24567 = (num(f3_24564) / num(add(z_24550, dz_24565))); double a2_24568 = (std::floor(((num(i0_24551) * num(dx_24554)) / num(G15_24566))) - 1.0); double b_24569 = (std::ceil(((num(add(i0_24551, N8_24552)) * num(dx_24554)) / num(G15_24566))) + 1.0); Value leaf4_24570 = ({ const Value t47405 = K_24548; ({ const Value t47406[] = {z_24550, ({ const Value t47407 = L2_24559; ({ const Value t47408[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t47407, NM(237), SITE(30015), t47408, uint32_t(1)); }); })}; invoke(t47405, NM(256), SITE(30016), t47406, uint32_t(2)); }); }); double d_24571 = Jmod(num(({ Value t47409 = get(world_24560, NM(327), SITE(30017)); add(t47409, Value((num(get(get(K_24548, NM(103), SITE(30018)), NM(104), SITE(30019))) / 24.0))); })), 365.0); double ripe_24572 = (((d_24571 > 300.0) || (d_24571 < 40.0)) ? 1.0 : ((d_24571 < 150.0) ? 0.7 : 0.12)); Value dots2_24573 = Value(array());
(void)({ const Value t47410 = c2_24557; invoke(t47410, NM(141), SITE(30020), nullptr, uint32_t(0)); });
double any2_24574 = 0.0;
{ double i_24575 = a2_24568;
for (; (i_24575 <= b_24569); (i_24575 = (i_24575 + 1.0))) {
{
double X_24576 = (i_24575 * num(G15_24566));
if ((((less(({ const Value t47412[] = {get(world_24560, NM(86), SITE(30021)), Value(1743.0), Value(i_24575), n3_24549}; call(G.hash_29, undefined, t47412, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t47413[] = {K_24548, Value(X_24576), TX(2031)}; call(G.share3_2340, undefined, t47413, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t47414[] = {K_24548, Value(X_24576), z_24550}; call(G.planted2_2346, undefined, t47414, uint32_t(3)); }))) || less(({ const Value t47415 = land_24563; ({ const Value t47416[] = {Value(X_24576), z_24550}; invoke(t47415, NM(278), SITE(30022), t47416, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_24550, Value(100.0), 0) && !truthy(({ const Value t47417 = K_24548; ({ const Value t47418[] = {Value(X_24576), Value(26.0)}; invoke(t47417, NM(277), SITE(30023), t47418, uint32_t(2)); }); })))) {
continue;
}
double j_24577 = Jround((X_24576 / num(dx_24554))); Value h0_24578 = ({ Value t47421 = get(element(get(land_24563, NM(586), SITE(30024)), n3_24549), NM(167), SITE(30025)); element(t47421, ({ const Value t47419 = land_24563; ({ const Value t47420[] = {n3_24549, f3_24564, Value(j_24577)}; invoke(t47419, NM(1363), SITE(30026), t47420, uint32_t(3)); }); })); }); Value x_24579 = ({ const Value t47422[] = {Value(X_24576), z_24550}; call(PX_24561, undefined, t47422, uint32_t(2)); }); Value y_24580 = add(({ const Value t47423[] = {h0_24578, z_24550}; call(PY_24562, undefined, t47423, uint32_t(2)); }), Value(1.5)); double R3_24581 = ((1.9 + (0.5 * num(({ const Value t47424[] = {Value(i_24575), Value(4.0), n3_24549}; call(G.hash_29, undefined, t47424, uint32_t(3)); })))) * m3_24567);
if ((less(x_24579, Value((num(get(get(K_24548, NM(212), SITE(30027)), NM(0), SITE(30028))) - (R3_24581 * 2.0))), 0) || less(x_24579, add(get(K_24548, NM(272), SITE(30029)), Value((R3_24581 * 2.0))), 1))) {
continue;
}
(any2_24574 = (any2_24574 + 1.0));
Value g_24582 = ({ Value t47426 = G.BUSH_2347; element(t47426, ({ double t47425 = Jmod(num(add(Value((i_24575 * 7.0)), n3_24549)), 6.0); (t47425 + ((Jmod(num(add(Value((i_24575 * 7.0)), n3_24549)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_24550, Value(400.0), 1)) {
{
(void)({ const Value t47427 = c2_24557; ({ const Value t47428[] = {add(x_24579, Value((R3_24581 * 1.1))), y_24580}; invoke(t47427, NM(148), SITE(30030), t47428, uint32_t(2)); }); });
(void)({ const Value t47429 = c2_24557; ({ const Value t47430[] = {x_24579, Value((num(y_24580) - (R3_24581 * 0.9))), Value((R3_24581 * 1.1)), Value(R3_24581), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t47429, NM(142), SITE(30031), t47430, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t47431 = c2_24557; ({ Arr* t47432 = array(1); spread(t47432, f2821(0.0, x_24579, g_24582, R3_24581, y_24580)); const Value t47432r = invoke(t47431, NM(148), SITE(30032), t47432->a, uint32_t(t47432->n)); keep(t47432); t47432r; }); });
{ double e_24585 = 1.0;
for (; (e_24585 < 14.0); (e_24585 = (e_24585 + 1.0))) {
{
Value p_24586 = f2821(e_24585, x_24579, g_24582, R3_24581, y_24580); Value q2_24587 = f2821((e_24585 + 1.0), x_24579, g_24582, R3_24581, y_24580);
(void)({ const Value t47434 = c2_24557; ({ const Value t47435[] = {element(p_24586, 0.0), element(p_24586, 1.0), Value((num(({ Value t47436 = element(p_24586, 0.0); add(t47436, element(q2_24587, 0.0)); })) / 2.0)), Value((num(({ Value t47437 = element(p_24586, 1.0); add(t47437, element(q2_24587, 1.0)); })) / 2.0))}; invoke(t47434, NM(329), SITE(30033), t47435, uint32_t(4)); }); });
}
} }
(void)({ const Value t47438 = c2_24557; ({ Arr* t47439 = array(1); spread(t47439, f2821(14.0, x_24579, g_24582, R3_24581, y_24580)); const Value t47439r = invoke(t47438, NM(147), SITE(30034), t47439->a, uint32_t(t47439->n)); keep(t47439); t47439r; }); });
(void)({ const Value t47440 = c2_24557; ({ Arr* t47441 = array(3); t47441->push(x_24579); t47441->push(add(y_24580, Value((0.06 * R3_24581)))); spread(t47441, f2821(0.0, x_24579, g_24582, R3_24581, y_24580)); const Value t47441r = invoke(t47440, NM(329), SITE(30035), t47441->a, uint32_t(t47441->n)); keep(t47441); t47441r; }); });
}
}
if (less(z_24550, Value(300.0), 0)) {
{ double e_24588 = 0.0;
for (; ({ double t47443 = e_24588; (t47443 < ((less(z_24550, Value(100.0), 0) ? 9.0 : 4.0) * ripe_24572)); }); (e_24588 = (e_24588 + 1.0))) {
{
double q2_24589 = ({ Value t47445 = ({ const Value t47444[] = {Value(i_24575), Value(e_24588), Value(11.0)}; call(G.hash_29, undefined, t47444, uint32_t(3)); }); (num(t47445) * G.TAU41_2303); }); double p_24590 = (0.25 + (0.65 * num(({ const Value t47446[] = {Value(i_24575), Value(e_24588), Value(12.0)}; call(G.hash_29, undefined, t47446, uint32_t(3)); }))));
(void)({ const Value t47447 = dots2_24573; ({ const Value t47448[] = {listed({add(x_24579, Value(((std::cos(q2_24589) * R3_24581) * p_24590))), Value(((num(y_24580) - R3_24581) + ((std::sin(q2_24589) * R3_24581) * p_24590)))})}; invoke(t47447, NM(5), SITE(30036), t47448, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_24574)) {
return undefined;
}
(void)({ const Value t47450 = ({ const Value t47449[] = {leaf4_24570}; call(css11_24558, undefined, t47449, uint32_t(1)); }); set(c2_24557, NM(49), t47450, SITE(30037)); t47450; });
(void)({ const Value t47451 = c2_24557; invoke(t47451, NM(143), SITE(30038), nullptr, uint32_t(0)); });
(void)({ const Value t47457 = ({ const Value t47452[] = {({ const Value t47453 = K_24548; ({ const Value t47454[] = {get(K_24548, NM(204), SITE(30039)), get(L2_24559, NM(246), SITE(30040)), Value((num(({ const Value t47455 = K_24548; ({ const Value t47456[] = {z_24550}; invoke(t47455, NM(264), SITE(30041), t47456, uint32_t(1)); }); })) * 0.8))}; invoke(t47453, NM(199), SITE(30042), t47454, uint32_t(3)); }); }), Value(0.34)}; call(css11_24558, undefined, t47452, uint32_t(2)); }); set(c2_24557, NM(140), t47457, SITE(30043)); t47457; });
(void)({ const double t47458 = 0.8; set(c2_24557, NM(144), Value(t47458), SITE(30044)); t47458; });
(void)({ const Value t47459 = c2_24557; invoke(t47459, NM(145), SITE(30045), nullptr, uint32_t(0)); });
if (truthy(({ const Value t47460 = lengthOf(dots2_24573, SITE(30046)); !truthy(t47460) ? t47460 : Value(less(get(L2_24559, NM(231), SITE(30047)), Value(0.03), 1)); }))) {
{
Value w_24591 = ({ const Value t47461[] = {Value((0.2 * m3_24567)), Value(1.0), Value(2.6)}; call(G.clamp_25, undefined, t47461, uint32_t(3)); });
(void)({ const Value t47467 = ({ const Value t47462[] = {({ const Value t47463 = K_24548; ({ const Value t47464[] = {z_24550, ({ const Value t47465 = L2_24559; ({ const Value t47466[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t47465, NM(237), SITE(30048), t47466, uint32_t(1)); }); })}; invoke(t47463, NM(256), SITE(30049), t47464, uint32_t(2)); }); }), Value(0.95)}; call(css11_24558, undefined, t47462, uint32_t(2)); }); set(c2_24557, NM(49), t47467, SITE(30050)); t47467; });
for (Walk t47468(dots2_24573); t47468.next();) { const Value t47469 = listOf(t47468.now()); Value x_24592 = element(t47469, 0.0); Value y_24593 = element(t47469, 1.0);
(void)({ const Value t47470 = c2_24557; ({ const Value t47471[] = {Value((num(x_24592) - (num(w_24591) / 2.0))), Value((num(y_24593) - (num(w_24591) / 2.0))), w_24591, w_24591}; invoke(t47470, NM(243), SITE(30051), t47471, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 79999
Value w2839(const Call& c) { (void)c;   const double X_24688 = num(c.fn->held_()[0]); const double G15_24682 = num(c.fn->held_()[1]); const Value wide4_24679 = c.fn->held_()[2];  Value q2_24692 = c[0]; 
return Value(((equal(get(q2_24692, NM(9), SITE(30197)), TX(165)) && less(get(q2_24692, NM(88), SITE(30198)), Value(90.0), 0)) && ({ double t47676 = std::fabs(((X_24688 + (G15_24682 / 2.0)) - num(get(q2_24692, NM(64), SITE(30199))))); less(Value(t47676), add(({ const Value t47675 = element(wide4_24679, get(q2_24692, NM(149), SITE(30200))); truthy(t47675) ? t47675 : Value(12.0); }), Value((G15_24682 * 0.4))), 0); })));
}
// boards8 80618
Value f2872(Value K_24981, Value n3_24982, Value z_24983, Value i0_24984, Value N8_24985, Value x02_24986, Value dx_24987, Value SP_24988, Value Y_24989) { Globals& G = *now_; 
const Value t48281 = K_24981; needObject(t48281); Value c2_24990 = get(t48281, NM(110), SITE(30501)); Value css11_24991 = get(t48281, NM(198), SITE(30502)); Value mixc14_24992 = get(t48281, NM(199), SITE(30503)); Value L2_24993 = get(t48281, NM(154), SITE(30504)); Value tone3_24994 = get(t48281, NM(256), SITE(30505)); Value world_24995 = get(t48281, NM(101), SITE(30506)); Value f3_24996 = get(t48281, NM(166), SITE(30507)); Value dz_24997 = get(t48281, NM(257), SITE(30508)); Value PX_24998 = get(t48281, NM(268), SITE(30509)); Value PY_24999 = get(t48281, NM(269), SITE(30510)); double m3_25000 = (num(f3_24996) / num(add(z_24983, dz_24997))); double F6_25001 = 260.0; Value sd_25002 = get(world_24995, NM(86), SITE(30511)); double D9_25003 = (less(z_24983, Value(200.0), 1) ? 5.0 : 2.6); double a2_25005 = std::floor(((num(i0_24984) * num(dx_24987)) / D9_25003)); double b_25006 = std::ceil(((num(add(i0_24984, N8_24985)) * num(dx_24987)) / D9_25003));
for (Walk t48282(listed({Value(1.0), Value(0.0)})); t48282.next();) { Value pale2_25008 = t48282.now();
{
Value post2_25009 = Value(array()); Value rail2_25010 = Value(array());
{ double i_25012 = a2_25005;
for (; (i_25012 < b_25006); (i_25012 = (i_25012 + 1.0))) {
{
double X_25013 = (i_25012 * D9_25003); double j_25014 = std::floor((X_25013 / F6_25001));
if (((((!equal(Value((less(({ const Value t48284[] = {sd_25002, add(Value(1770.0), n3_24982), Value(j_25014)}; call(G.hash_29, undefined, t48284, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_25008) || less(({ const Value t48285[] = {sd_25002, add(Value(1773.0), n3_24982), Value(j_25014)}; call(G.hash_29, undefined, t48285, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t48286[] = {K_24981, Value(X_25013), TX(2047)}; call(G.share4_2409, undefined, t48286, uint32_t(3)); }), Value(0.6), 0)) || (less(z_24983, Value(130.0), 0) && !truthy(({ const Value t48287 = K_24981; ({ const Value t48288[] = {Value(X_25013), Value(24.0)}; invoke(t48287, NM(277), SITE(30512), t48288, uint32_t(2)); }); })))) || less(({ const Value t48289 = get(K_24981, NM(63), SITE(30513)); ({ const Value t48290[] = {Value(X_25013), z_24983}; invoke(t48289, NM(278), SITE(30514), t48290, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_25015 = ({ const Value t48291[] = {Value(X_25013), z_24983}; call(PX_24998, undefined, t48291, uint32_t(2)); }); Value y_25016 = f2873(X_25013, PY_24999, K_24981, z_24983);
if ((less(x_25015, Value((num(get(get(K_24981, NM(212), SITE(30515)), NM(0), SITE(30516))) - 20.0)), 0) || less(x_25015, add(get(K_24981, NM(272), SITE(30517)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t48292 = post2_25009; ({ const Value t48293[] = {listed({x_25015, y_25016})}; invoke(t48292, NM(5), SITE(30518), t48293, uint32_t(1)); }); });
if ((less(({ const Value t48294[] = {sd_25002, add(Value(1776.0), n3_24982), Value(double(i32(i_25012) >> (u32(5.0) & 31)))}; call(G.hash_29, undefined, t48294, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t48295 = K_24981; ({ const Value t48296[] = {Value((X_25013 + D9_25003)), Value(24.0)}; invoke(t48295, NM(277), SITE(30519), t48296, uint32_t(2)); }); })) && less(z_24983, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t48297 = rail2_25010; ({ const Value t48298[] = {listed({x_25015, y_25016, ({ const Value t48299[] = {Value((X_25013 + D9_25003)), z_24983}; call(PX_24998, undefined, t48299, uint32_t(2)); }), f2873((X_25013 + D9_25003), PY_24999, K_24981, z_24983)})}; invoke(t48297, NM(5), SITE(30520), t48298, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_25009, SITE(30521)))) {
continue;
}
Value col_25011 = ({ const Value t48300[] = {({ const Value t48301[] = {z_24983, ({ const Value t48302 = L2_24993; ({ const Value t48303[] = {(truthy(pale2_25008) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t48302, NM(237), SITE(30522), t48303, uint32_t(1)); }); })}; call(tone3_24994, undefined, t48301, uint32_t(2)); }), get(L2_24993, NM(63), SITE(30523)), Value((0.1 + (0.4 * (1.0 - num(get(L2_24993, NM(231), SITE(30524)))))))}; call(mixc14_24992, undefined, t48300, uint32_t(3)); });
(void)({ const Value t48304 = c2_24990; invoke(t48304, NM(141), SITE(30525), nullptr, uint32_t(0)); });
for (Walk t48305(rail2_25010); t48305.next();) { const Value t48306 = listOf(t48305.now()); Value x_25017 = element(t48306, 0.0); Value y_25018 = element(t48306, 1.0); Value x2_25019 = element(t48306, 2.0); Value y2_25020 = element(t48306, 3.0);
for (Walk t48307((less(z_24983, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t48307.next();) { Value h4_25021 = t48307.now();
{
(void)({ const Value t48308 = c2_24990; ({ const Value t48309[] = {x_25017, Value((num(y_25018) - (num(h4_25021) * m3_25000)))}; invoke(t48308, NM(148), SITE(30526), t48309, uint32_t(2)); }); });
(void)({ const Value t48310 = c2_24990; ({ const Value t48311[] = {x2_25019, Value((num(y2_25020) - (num(h4_25021) * m3_25000)))}; invoke(t48310, NM(147), SITE(30527), t48311, uint32_t(2)); }); });
}
}
}
(void)({ const Value t48313 = ({ const Value t48312[] = {col_25011, Value(0.95)}; call(css11_24991, undefined, t48312, uint32_t(2)); }); set(c2_24990, NM(140), t48313, SITE(30528)); t48313; });
(void)({ const double t48314 = Jmax(0.8, (0.15 * m3_25000)); set(c2_24990, NM(144), Value(t48314), SITE(30529)); t48314; });
(void)({ const Value t48315 = c2_24990; invoke(t48315, NM(145), SITE(30530), nullptr, uint32_t(0)); });
(void)({ const Value t48316 = c2_24990; invoke(t48316, NM(141), SITE(30531), nullptr, uint32_t(0)); });
for (Walk t48317(post2_25009); t48317.next();) { const Value t48318 = listOf(t48317.now()); Value x_25022 = element(t48318, 0.0); Value y_25023 = element(t48318, 1.0);
{
(void)({ const Value t48319 = c2_24990; ({ const Value t48320[] = {x_25022, y_25023}; invoke(t48319, NM(148), SITE(30532), t48320, uint32_t(2)); }); });
(void)({ const Value t48321 = c2_24990; ({ const Value t48322[] = {x_25022, Value((num(y_25023) - (1.5 * m3_25000)))}; invoke(t48321, NM(147), SITE(30533), t48322, uint32_t(2)); }); });
}
}
(void)({ const double t48323 = Jmax(0.9, (0.14 * m3_25000)); set(c2_24990, NM(144), Value(t48323), SITE(30534)); t48323; });
(void)({ const Value t48324 = c2_24990; invoke(t48324, NM(145), SITE(30535), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 85521
Value f2955(double n3_25698, Value Q_25683, Value z_25684, Box* i_25692) { Globals& G = *now_; 
return ({ const Value t50082[] = {get(Q_25683, NM(86), SITE(31553)), Value((7120.0 + n3_25698)), Value(double(i32(num(z_25684)) | i32(0.0))), i_25692->v}; call(G.hash_29, undefined, t50082, uint32_t(4)); });
}
// r 86652
Value f3081(double n3_26487, Value Q_26473, Value z_26474, Box* i_26480) { Globals& G = *now_; 
return ({ const Value t52050[] = {get(Q_26473, NM(86), SITE(32711)), Value((7650.0 + n3_26487)), z_26474, i_26480->v}; call(G.hash_29, undefined, t52050, uint32_t(4)); });
}
// add10 87100
Value f3132(Value Q_26820, Value X02_26815, Value X12_26816, Value world_26817, Value out8_26814, Value K_26813) { Globals& G = *now_; 
{ Box* X_26821 = box(Value((std::ceil(((Jmax(num(X02_26815), num(({ const Value t52822 = Q_26820; ({ const Value t52823[] = {Value(37.0)}; invoke(t52822, NM(75), SITE(33253), t52823, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t52821 = false;; t52821 = true) { if (t52821) { X_26821 = box(X_26821->v); (void)(X_26821->v = add(X_26821->v, Value(32.0)));
 } if (!({ Value t52826 = X_26821->v; less(t52826, Value((Jmin(num(X12_26816), num(({ const Value t52824 = Q_26820; ({ const Value t52825[] = {Value(37.0)}; invoke(t52824, NM(76), SITE(33254), t52825, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t52829 = X_26821->v; less(t52829, add(({ const Value t52827 = Q_26820; ({ const Value t52828[] = {Value(37.0)}; invoke(t52827, NM(75), SITE(33255), t52828, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t52832 = X_26821->v; less(t52832, Value((num(({ const Value t52830 = Q_26820; ({ const Value t52831[] = {Value(37.0)}; invoke(t52830, NM(76), SITE(33256), t52831, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t52833[] = {world_26817, X_26821->v}; call(G.lockAt_2484, undefined, t52833, uint32_t(2)); })))) {
(void)({ const Value t52834 = out8_26814; ({ const Value t52835[] = {listed({Value(37.3), Value(function(w3133, "", 0, {K_26813, Value(reinterpret_cast<uint64_t>(X_26821), 0), Q_26820}, 2))})}; invoke(t52834, NM(5), SITE(33257), t52835, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 91348
Value w3324(const Call& c) { (void)c;     Value q2_28327 = c[0]; 
return Value((equal(get(q2_28327, NM(9), SITE(35178)), TX(165)) && less(get(q2_28327, NM(88), SITE(35179)), Value(90.0), 0)));
}
// office_ 91904
Value f3373(Value K_28712, Value P14_28713, Value a2_28714, Value w_28715, Value s2_28716, Value X_28717, Value fl_28718, Value Z6_28719) { Globals& G = *now_; if (missing(Z6_28719)) Z6_28719 = Value(G.FZ_2854); 
const Value t56891 = K_28712; needObject(t56891); Value L2_28720 = get(t56891, NM(154), SITE(35655)); Value f3_28721 = ({ const Value t56892[] = {K_28712}; call(G.near6_2075, undefined, t56892, uint32_t(1)); }); double h4_28723 = 3.5; double g_28724 = 5.0; double top2_28725 = (g_28724 + (num(fl_28718) * h4_28723)); bool glass3_28726 = less(f3374(1.0, s2_28716), Value(0.5), 0); Value ti_28727 = (glass3_28726 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t56893 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t56893, double(i32((num(f3374(2.0, s2_28716)) * 4.0)) | i32(0.0))); })); Value body3_28728 = (glass3_28726 ? ({ const Value t56894 = K_28712; ({ const Value t56895[] = {({ const Value t56896 = K_28712; ({ const Value t56897[] = {({ const Value t56898 = K_28712; ({ const Value t56899[] = {({ const Value t56900 = L2_28720; ({ const Value t56901[] = {ti_28727}; invoke(t56900, NM(237), SITE(35656), t56901, uint32_t(1)); }); }), get(L2_28720, NM(246), SITE(35657)), Value((0.4 * num(get(L2_28720, NM(231), SITE(35658)))))}; invoke(t56898, NM(199), SITE(35659), t56899, uint32_t(3)); }); }), get(L2_28720, NM(63), SITE(35660)), Value(0.14)}; invoke(t56896, NM(199), SITE(35661), t56897, uint32_t(3)); }); })}; invoke(t56894, NM(198), SITE(35662), t56895, uint32_t(1)); }); }) : ({ const Value t56902[] = {ti_28727}; call(f3_28721, undefined, t56902, uint32_t(1)); }));
(void)({ const Value t56903[] = {K_28712, P14_28713, X_28717, a2_28714, w_28715, Value(top2_28725), Z6_28719, Value(16.0), ({ const Value t56904[] = {({ const Value t56905 = ti_28727; ({ const Value t56906[] = {Value(function(w3375, "", 1, {}, 2))}; invoke(t56905, NM(41), SITE(35663), t56906, uint32_t(1)); }); })}; call(f3_28721, undefined, t56904, uint32_t(1)); })}; call(G.flank2_2862, undefined, t56903, uint32_t(9)); });
(void)({ const Value t56907 = P14_28713; ({ const Value t56908[] = {a2_28714, Value(0.0), w_28715, Value(top2_28725), body3_28728}; invoke(t56907, NM(212), SITE(35664), t56908, uint32_t(5)); }); });
if (glass3_28726) {
{
(void)({ const Value t56909[] = {K_28712, P14_28713, a2_28714, Value(g_28724), w_28715, Value((num(fl_28718) * h4_28723)), Value(Jround((num(w_28715) / 1.6))), fl_28718, s2_28716, made(SHAPE(529), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_2808, undefined, t56909, uint32_t(10)); });
}
} else {
if (less(f3374(3.0, s2_28716), Value(0.5), 0)) {
(void)({ const Value t56910[] = {K_28712, P14_28713, add(a2_28714, Value(0.6)), Value(g_28724), Value((num(w_28715) - 1.2)), Value((num(fl_28718) * h4_28723)), Value(Jround((num(w_28715) / 2.4))), fl_28718, s2_28716, made(SHAPE(527), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_2808, undefined, t56910, uint32_t(10)); });
} else {
(void)({ const Value t56911[] = {K_28712, P14_28713, add(a2_28714, Value(0.3)), Value(g_28724), Value((num(w_28715) - 0.6)), Value((num(fl_28718) * h4_28723)), Value(Jround((num(w_28715) / 1.8))), fl_28718, s2_28716, made(SHAPE(527), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_2808, undefined, t56911, uint32_t(10)); });
}
}
(void)({ const Value t56912 = P14_28713; ({ const Value t56913[] = {a2_28714, Value(0.0), w_28715, Value(g_28724), ({ const Value t56914[] = {(glass3_28726 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t56915 = ti_28727; ({ const Value t56916[] = {Value(function(w3376, "", 1, {}, 2))}; invoke(t56915, NM(41), SITE(35665), t56916, uint32_t(1)); }); }))}; call(f3_28721, undefined, t56914, uint32_t(1)); })}; invoke(t56912, NM(212), SITE(35666), t56913, uint32_t(5)); }); });
(void)({ const Value t56917 = P14_28713; ({ const Value t56918[] = {add(a2_28714, Value(1.0)), Value(0.2), Value((num(w_28715) - 2.0)), Value((g_28724 - 1.2)), ({ const Value t56919 = K_28712; ({ const Value t56920[] = {({ const Value t56921 = K_28712; ({ const Value t56922[] = {({ const Value t56923 = K_28712; ({ const Value t56924[] = {({ const Value t56925 = L2_28720; ({ const Value t56926[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t56925, NM(237), SITE(35667), t56926, uint32_t(1)); }); }), get(L2_28720, NM(246), SITE(35668)), Value(0.2)}; invoke(t56923, NM(199), SITE(35669), t56924, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t56927[] = {K_28712}; call(G.eve3_2801, undefined, t56927, uint32_t(1)); }))) + 0.08))}; invoke(t56921, NM(199), SITE(35670), t56922, uint32_t(3)); }); })}; invoke(t56919, NM(198), SITE(35671), t56920, uint32_t(1)); }); })}; invoke(t56917, NM(212), SITE(35672), t56918, uint32_t(5)); }); });
if (less(get(P14_28713, NM(200), SITE(35673)), Value(4.0), 1)) {
(void)({ const Value t56928 = P14_28713; ({ const Value t56929[] = {({ const Value t56930 = global(NM(136), SITE(35674)); ({ const Value t56931[] = {made(SHAPE(10), {Value(Jround((num(w_28715) / 3.0)))}), Value(function(w3377, "", 2, {a2_28714, w_28715, Value(g_28724)}, 2))}; invoke(t56930, NM(80), SITE(35675), t56931, uint32_t(2)); }); }), ({ const Value t56932[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_28721, undefined, t56932, uint32_t(1)); }), Value(1.0)}; invoke(t56928, NM(213), SITE(35676), t56929, uint32_t(3)); }); });
}
(void)({ Value t56934 = add(a2_28714, Value(1.0)); double t56935 = (num(w_28715) - 2.0); f229(K_28712, P14_28713, t56934, 0.2, t56935, (g_28724 - 1.2), s2_28716, ({ const Value t56933[] = {K_28712}; call(G.eve3_2801, undefined, t56933, uint32_t(1)); })); });
(void)({ const Value t56936 = P14_28713; ({ const Value t56937[] = {add(a2_28714, Value((num(w_28715) * 0.4))), Value(2.7), Value((num(w_28715) * 0.2)), Value(0.3), ({ const Value t56938[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_28721, undefined, t56938, uint32_t(1)); })}; invoke(t56936, NM(212), SITE(35677), t56937, uint32_t(5)); }); });
(void)({ const Value t56939 = P14_28713; ({ const Value t56940[] = {({ const Value t56941[] = {get(G.WORD_2798, NM(1622), SITE(35678)), s2_28716}; call(G.turnOf_2853, undefined, t56941, uint32_t(2)); }), add(a2_28714, Value((num(w_28715) / 2.0))), Value((g_28724 - 0.82)), Value(0.6), ({ const Value t56942 = K_28712; ({ const Value t56943[] = {({ const Value t56944 = K_28712; ({ const Value t56945[] = {({ const Value t56946 = L2_28720; ({ const Value t56947[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t56946, NM(237), SITE(35679), t56947, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t56948[] = {K_28712}; call(G.eve3_2801, undefined, t56948, uint32_t(1)); }))))}; invoke(t56944, NM(199), SITE(35680), t56945, uint32_t(3)); }); })}; invoke(t56942, NM(198), SITE(35681), t56943, uint32_t(1)); }); }), TX(34)}; invoke(t56939, NM(60), SITE(35682), t56940, uint32_t(6)); }); });
(void)({ const Value t56949 = P14_28713; ({ const Value t56950[] = {Value((num(a2_28714) - 0.1)), Value(top2_28725), add(w_28715, Value(0.2)), Value(0.8), ({ const Value t56951[] = {(glass3_28726 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t56952 = ti_28727; ({ const Value t56953[] = {Value(function(w3378, "", 1, {}, 2))}; invoke(t56952, NM(41), SITE(35683), t56953, uint32_t(1)); }); }))}; call(f3_28721, undefined, t56951, uint32_t(1)); })}; invoke(t56949, NM(212), SITE(35684), t56950, uint32_t(5)); }); });
if (less(f3374(6.0, s2_28716), Value(0.5), 0)) {
(void)({ const Value t56954 = P14_28713; ({ const Value t56955[] = {add(a2_28714, Value((num(w_28715) * 0.25))), Value((top2_28725 + 0.8)), Value((num(w_28715) * 0.5)), Value(2.6), ({ const Value t56956[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_28721, undefined, t56956, uint32_t(1)); })}; invoke(t56954, NM(212), SITE(35685), t56955, uint32_t(5)); }); });
}
return undefined;
}
Value w3373(const Call& c) { (void)c;  return Value(f3373(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 97630
Value w3597(const Call& c) { (void)c;   const double sun_30359 = num(c.fn->held_()[0]); Box* e_30355 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_30356 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_30331 = c.fn->held_()[3];  Value v_30362 = c[0]; 
return Value(({ double t60985 = (num(v_30362) * sun_30359); (t60985 * (0.94 + (0.12 * num(({ Value t60984 = add(Value(30.0), e_30355->v); f3594(t60984, i_30356->v, seed2_30331); }))))); }));
}
// hill 98352
Value f3630(Value w_30588, Value X_30589, Value d_30590, Value h4_30591, Value side7_30592) { Globals& G = *now_; 
for (Walk t61284(({ const Value t61285[] = {w_30588, X_30589}; call(G.near9_3094, undefined, t61285, uint32_t(2)); })); t61284.next();) { Value t_30593 = t61284.now();
{
double e0_30594 = ({ double t61286 = (num(X_30589) - num(get(t_30593, NM(64), SITE(37794)))); Jmin(t61286, (num(get(t_30593, NM(65), SITE(37795))) - num(X_30589))); });
if (((((e0_30594 < (-G.REACH5_3088)) || less(d_30590, Value(300.0), 1)) || (less(d_30590, Value(0.0), 0) && (e0_30594 < 0.0))) || ((e0_30594 < 0.0) && less(d_30590, Value((num(({ const Value t61287[] = {Value(e0_30594)}; call(G.wing_3095, undefined, t61287, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H6_30595 = ({ const Value t61288 = w_30588; ({ const Value t61289[] = {X_30589}; invoke(t61288, NM(344), SITE(37796), t61289, uint32_t(1)); }); }); Value far6_30596 = ({ const Value t61290[] = {Value(std::fabs(num(d_30590))), Value(7.0), Value(46.0)}; call(G.ease_28, undefined, t61290, uint32_t(3)); }); double n3_30597 = (({ double t61291 = (num(X_30589) - num(get(t_30593, NM(64), SITE(37797)))); (t61291 < (num(get(t_30593, NM(65), SITE(37798))) - num(X_30589))); }) ? 0.0 : 5.0); double e_30598 = (e0_30594 + (num(far6_30596) * ({ double t61294 = (9.0 * num(({ const Value t61292[] = {get(w_30588, NM(86), SITE(37799)), add(Value((1180.0 + n3_30597)), side7_30592), Value((num(d_30590) / 34.0))}; call(G.noise_30, undefined, t61292, uint32_t(3)); }))); (t61294 + (3.0 * num(({ const Value t61293[] = {get(w_30588, NM(86), SITE(37800)), add(Value((1190.0 + n3_30597)), side7_30592), Value((num(d_30590) / 9.0))}; call(G.noise_30, undefined, t61293, uint32_t(3)); })))); }))); double most_30599 = Jmin(64.0, (14.0 + (0.16 * ({ Value t61295 = get(t_30593, NM(65), SITE(37801)); (num(t61295) - num(get(t_30593, NM(64), SITE(37802)))); }))));
double y_30600 = ((e_30598 >= 0.0) ? ({ double t61303 = (G.TOP5_3087 + (most_30599 * (1.0 - std::exp((((-e_30598) * 0.72) / most_30599))))); (t61303 + ({ Value t61302 = ({ const Value t61296[] = {Value(e_30598), Value(4.0), Value(40.0)}; call(G.ease_28, undefined, t61296, uint32_t(3)); }); (num(t61302) * ({ double t61301 = (4.0 * num(({ const Value t61297[] = {get(w_30588, NM(86), SITE(37803)), add(Value(1200.0), side7_30592), Value(({ double t61298 = (num(X_30589) / 47.0); (t61298 + (num(d_30590) / 60.0)); }))}; call(G.noise_30, undefined, t61297, uint32_t(3)); }))); (t61301 + (1.3 * num(({ const Value t61299[] = {get(w_30588, NM(86), SITE(37804)), Value(1203.0), Value(({ double t61300 = (num(X_30589) / 15.0); (t61300 + (num(d_30590) / 11.0)); }))}; call(G.noise_30, undefined, t61299, uint32_t(3)); })))); })); })); }) : ({ double t61304 = G.TOP5_3087; (t61304 * Jpow(Jmax(0.0, (1.0 + (e_30598 / G.RUN2_3086))), 1.12)); }));
if ((y_30600 <= 0.0)) {
continue;
}
Value up6_30601 = ({ const Value t61305[] = {add(H6_30595, Value(y_30600)), Value(({ Value t61306 = h4_30591; Jmin(num(t61306), num(add(H6_30595, Value(y_30600)))); })), ({ const Value t61307[] = {Value(std::fabs(num(d_30590))), Value(60.0), Value(250.0)}; call(G.ease_28, undefined, t61307, uint32_t(3)); })}; call(G.mix_26, undefined, t61305, uint32_t(3)); });
(void)(h4_30591 = Value((((e_30598 >= 0.0) && (e0_30594 >= 0.0)) ? Jmax(num(up6_30601), num(({ const Value t61308[] = {up6_30601, h4_30591, ({ const Value t61309[] = {Value(std::fabs(num(d_30590))), Value(60.0), Value(250.0)}; call(G.ease_28, undefined, t61309, uint32_t(3)); })}; call(G.mix_26, undefined, t61308, uint32_t(3)); }))) : ({ Value t61312 = h4_30591; Jmax(num(t61312), num(({ const Value t61310[] = {h4_30591, up6_30601, ({ const Value t61311[] = {Value(y_30600), Value(0.0), Value(2.4)}; call(G.ease_28, undefined, t61311, uint32_t(3)); })}; call(G.mix_26, undefined, t61310, uint32_t(3)); }))); }))));
}
}
return h4_30591;
}
// F6 98396
Value f3635(Value e_30661, Value C4_30634, Value sc_30626, Value m3_30630, Value dir_30631, Value out8_30628) { 
Value p_30662 = ({ const Value t61492 = C4_30634; ({ const Value t61493[] = {e_30661}; invoke(t61492, NM(159), SITE(37889), t61493, uint32_t(1)); }); });
if (!truthy(p_30662)) {
{
(void)(p_30662 = ({ const Value t61494 = sc_30626; ({ const Value t61495[] = {add(m3_30630, Value((num(dir_30631) * num(e_30661)))), out8_30628}; invoke(t61494, NM(156), SITE(37890), t61495, uint32_t(2)); }); }));
(void)({ const Value t61496 = C4_30634; ({ const Value t61497[] = {e_30661, p_30662}; invoke(t61496, NM(162), SITE(37891), t61497, uint32_t(2)); }); });
}
}
return p_30662;
}
// function 99902
Value w3733(const Call& c) { (void)c;   const Value q2_31281 = c.fn->held_()[0]; const Value r_31282 = c.fn->held_()[1];  Value v_31285 = c[0]; 
return Value((({ double t62391 = (num(element(q2_31281, 1.0)) - num(v_31285)); (t62391 * (num(element(r_31282, 1.0)) - num(v_31285))); }) < 0.0));
}
// shape8 101747
Value f3763(Value notes_31591, Value H6_31592) { Globals& G = *now_; if (missing(H6_31592)) H6_31592 = Value(object()); 
Value l_31593 = Value(array()); Value L2_31594 = ({ const Value t62887 = notes_31591; ({ const Value t62888[] = {Value(function(w3764, "", 1, {H6_31592}, 2))}; invoke(t62887, NM(4), SITE(38551), t62888, uint32_t(1)); }); });
for (Walk t62889(L2_31594); t62889.next();) { Value q2_31600 = t62889.now();
{
(void)({ const Value t62900 = ({ const bool t62899 = !truthy(get(H6_31592, NM(25), SITE(38552))); !t62899 ? Value(t62899) : ({ const Value t62898 = ({ const Value t62892 = ({ const Value t62890[] = {get(q2_31600, NM(110), SITE(38553))}; call(G.green3_3218, undefined, t62890, uint32_t(1)); }); !truthy(t62892) ? t62892 : ({ const Value t62891 = get(q2_31600, NM(40), SITE(38554)); truthy(t62891) ? t62891 : Value(less(lengthOf(get(q2_31600, NM(584), SITE(38555)), SITE(38556)), Value(14.0), 1)); }); }); truthy(t62898) ? t62898 : ({ const Value t62897 = ({ const Value t62894 = ({ const Value t62893[] = {get(q2_31600, NM(110), SITE(38557))}; call(G.leafy__3219, undefined, t62893, uint32_t(1)); }); !truthy(t62894) ? t62894 : Value(less(get(q2_31600, NM(30), SITE(38558)), Value(14.0), 0)); }); !truthy(t62897) ? t62897 : ({ const bool t62896 = less(lengthOf(get(q2_31600, NM(584), SITE(38559)), SITE(38560)), Value(5.0), 1); t62896 ? Value(t62896) : ({ const Value t62895 = get(q2_31600, NM(40), SITE(38561)); !truthy(t62895) ? t62895 : Value(less(get(q2_31600, NM(611), SITE(38562)), Value(1.0), 1)); }); }); }); }); }); set(q2_31600, NM(830), t62900, SITE(38563)); t62900; });
(void)({ const Value t62906 = ({ const Value t62905 = ({ const Value t62903 = ({ const Value t62902 = ({ const Value t62901[] = {get(q2_31600, NM(110), SITE(38564))}; call(G.green3_3218, undefined, t62901, uint32_t(1)); }); !truthy(t62902) ? t62902 : Value(less(get(q2_31600, NM(167), SITE(38565)), Value(1.2), 0)); }); !truthy(t62903) ? t62903 : Value(less(get(q2_31600, NM(611), SITE(38566)), Value(0.6), 0)); }); truthy(t62905) ? t62905 : Value(((((((({ Value t62904 = get(q2_31600, NM(30), SITE(38567)); less(t62904, Value((5.0 * num(get(q2_31600, NM(167), SITE(38568))))), 1); }) && less(get(q2_31600, NM(611), SITE(38569)), Value(0.8), 0)) && less(get(q2_31600, NM(167), SITE(38570)), Value(5.0), 0)) && less(lengthOf(get(q2_31600, NM(584), SITE(38571)), SITE(38572)), Value(9.0), 0)) && less(get(q2_31600, NM(143), SITE(38573)), Value(0.97), 0)) && less(get(q2_31600, NM(612), SITE(38574)), Value(5.0), 0)) && !truthy(get(H6_31592, NM(429), SITE(38575))))); }); set(q2_31600, NM(1255), t62906, SITE(38576)); t62906; });
Value t_31601 = ({ const Value t62907[] = {get(q2_31600, NM(584), SITE(38577)), ({ Value t62908 = get(q2_31600, NM(611), SITE(38578)); add(t62908, Value((num(get(q2_31600, NM(167), SITE(38579))) * 0.93))); })}; call(G.span5_3213, undefined, t62907, uint32_t(2)); }); Value b_31602 = ({ const Value t62909[] = {get(q2_31600, NM(584), SITE(38580)), ({ Value t62910 = get(q2_31600, NM(611), SITE(38581)); add(t62910, Value((num(get(q2_31600, NM(167), SITE(38582))) * 0.07))); })}; call(G.span5_3213, undefined, t62909, uint32_t(2)); });
(void)({ const double t62912 = (truthy(t_31601) ? ({ Value t62911 = element(t_31601, 1.0); (num(t62911) - num(element(t_31601, 0.0))); }) : 0.0); set(q2_31600, NM(38), Value(t62912), SITE(38583)); t62912; });
(void)({ const Value t62914 = (truthy(b_31602) ? Value(({ Value t62913 = element(b_31602, 1.0); (num(t62913) - num(element(b_31602, 0.0))); })) : get(q2_31600, NM(30), SITE(38584))); set(q2_31600, NM(429), t62914, SITE(38585)); t62914; });
(void)({ const double t62916 = (truthy(t_31601) ? ({ Value t62915 = element(t_31601, 0.0); (num(t62915) - num(get(q2_31600, NM(304), SITE(38586)))); }) : (num(get(q2_31600, NM(30), SITE(38587))) / 2.0)); set(q2_31600, NM(180), Value(t62916), SITE(38588)); t62916; });
(void)({ const double t62918 = (truthy(t_31601) ? ({ Value t62917 = get(q2_31600, NM(610), SITE(38589)); (num(t62917) - num(element(t_31601, 1.0))); }) : (num(get(q2_31600, NM(30), SITE(38590))) / 2.0)); set(q2_31600, NM(1673), Value(t62918), SITE(38591)); t62918; });
}
}

Value roofs_31596 = construct(global(NM(375), SITE(38592)), nullptr, uint32_t(0));
if (!truthy(get(H6_31592, NM(1674), SITE(38593)))) {
(void)({ const Value t62919 = L2_31594; ({ const Value t62920[] = {Value(function(w3766, "", 2, {notes_31591, L2_31594, roofs_31596}, 2))}; invoke(t62919, NM(12), SITE(38594), t62920, uint32_t(1)); }); });
}

for (Walk t62921(L2_31594); t62921.next();) { Value q2_31625 = t62921.now();
{
if (truthy(({ const Value t62923 = ({ const Value t62922 = get(q2_31625, NM(1675), SITE(38595)); truthy(t62922) ? t62922 : get(q2_31625, NM(830), SITE(38596)); }); truthy(t62923) ? t62923 : get(q2_31625, NM(1255), SITE(38597)); }))) {
continue;
}
Value roof4_31626 = ({ const Value t62924 = roofs_31596; ({ const Value t62925[] = {q2_31625}; invoke(t62924, NM(159), SITE(38598), t62925, uint32_t(1)); }); }); double mid6_31627 = (num(({ Value t62926 = get(q2_31625, NM(304), SITE(38599)); add(t62926, get(q2_31625, NM(610), SITE(38600))); })) / 2.0); bool foot7_31628 = ({ Value t62928 = get(q2_31625, NM(611), SITE(38601)); less(t62928, ({ const Value t62927 = get(H6_31592, NM(173), SITE(38602)); !t62927.none() ? t62927 : Value(1.35); }), 0); });
if (truthy(get(q2_31625, NM(1676), SITE(38603)))) {
{
Value s2_31632 = ({ const Value t62929[] = {q2_31625, null, TX(2375)}; call(G.make4_3222, undefined, t62929, uint32_t(3)); });
(void)({ const bool t62930 = true; set(s2_31632, NM(547), Value(t62930), SITE(38604)); t62930; });
(void)({ const Value t62931 = l_31593; ({ const Value t62932[] = {s2_31632}; invoke(t62931, NM(5), SITE(38605), t62932, uint32_t(1)); }); });
continue;
}
}
Value on13_31629 = ({ const Value t62933 = l_31593; ({ const Value t62934[] = {Value(function(w3770, "", 1, {q2_31625, Value(mid6_31627)}, 2))}; invoke(t62933, NM(1677), SITE(38606), t62934, uint32_t(1)); }); });
if (truthy(({ const Value t62937 = on13_31629; !truthy(t62937) ? t62937 : Value(!truthy(({ const Value t62936 = ({ const Value t62935 = roof4_31626; !truthy(t62935) ? t62935 : Value(foot7_31628); }); !truthy(t62936) ? t62936 : Value(less(get(q2_31625, NM(30), SITE(38607)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_31625, NM(30), SITE(38608)), Value(0.25), 1) && less(get(q2_31625, NM(30), SITE(38609)), Value(4.0), 0)) && less(get(q2_31625, NM(167), SITE(38610)), Value(0.4), 1)) && less(get(q2_31625, NM(167), SITE(38611)), Value(3.4), 0)) && less(lengthOf(get(q2_31625, NM(584), SITE(38612)), SITE(38613)), Value(7.0), 0)) && ({ Value t62938 = get(q2_31625, NM(30), SITE(38614)); less(t62938, Value((num(get(on13_31629, NM(30), SITE(38615))) * 0.6)), 0); })) && less(({ const Value t62939[] = {get(q2_31625, NM(110), SITE(38616)), get(on13_31629, NM(110), SITE(38617))}; call(G.far4_3217, undefined, t62939, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_31625, NM(143), SITE(38618)), Value(0.8), 1)) && !({ Value t62940 = get(q2_31625, NM(611), SITE(38619)); less(t62940, add(get(on13_31629, NM(611), SITE(38620)), Value(0.35)), 0); }))) {
(void)({ const Value t62941 = get(on13_31629, NM(222), SITE(38621)); ({ const Value t62942[] = {q2_31625}; invoke(t62941, NM(5), SITE(38622), t62942, uint32_t(1)); }); });
}
if (((({ Value t62943 = get(q2_31625, NM(30), SITE(38623)); less(t62943, Value((0.8 * num(get(on13_31629, NM(30), SITE(38624))))), 1); }) && ({ Value t62944 = get(q2_31625, NM(167), SITE(38625)); less(t62944, Value((0.4 * num(get(on13_31629, NM(167), SITE(38626))))), 0); })) && less(get(q2_31625, NM(143), SITE(38627)), Value(0.9), 1))) {
(void)({ const Value t62946 = add(({ const Value t62945 = get(on13_31629, NM(817), SITE(38628)); truthy(t62945) ? t62945 : Value(0.0); }), Value(1.0)); set(on13_31629, NM(817), t62946, SITE(38629)); t62946; });
}
({ const Value t62947 = on13_31629; const Value t62949 = get(t62947, NM(1561), SITE(38630)); const double t62950 = (num(t62949) + 1.0); set(t62947, NM(1561), Value(t62950), SITE(38631)); t62950; });
continue;
}
}
if (((less(get(q2_31625, NM(143), SITE(38632)), Value(0.5), 0) && less(lengthOf(get(q2_31625, NM(584), SITE(38633)), SITE(38634)), Value(4.0), 1)) && less(get(q2_31625, NM(30), SITE(38635)), Value(2.0), 1))) {
{
Value s2_31634 = ({ const Value t62951 = l_31593; ({ const Value t62952[] = {Value(function(w3771, "", 1, {q2_31625}, 2))}; invoke(t62951, NM(1677), SITE(38636), t62952, uint32_t(1)); }); });
if (truthy(({ const Value t62953 = s2_31634; !truthy(t62953) ? t62953 : Value(!truthy(get(s2_31634, NM(1150), SITE(38637)))); }))) {
{
(void)({ const Value t62954 = q2_31625; set(s2_31634, NM(1150), t62954, SITE(38638)); t62954; });
continue;
}
}
}
}
if (foot7_31628) {
{
if (!f3765(q2_31625)) {
{
if ((((less(get(q2_31625, NM(30), SITE(38639)), Value(0.9), 1) && less(get(q2_31625, NM(30), SITE(38640)), Value(2.2), 0)) && less(get(q2_31625, NM(167), SITE(38641)), Value(5.0), 1)) && less(get(q2_31625, NM(143), SITE(38642)), Value(0.5), 1))) {
(void)({ const Value t62955 = l_31593; ({ const Value t62956[] = {({ const Value t62957[] = {q2_31625, null, TX(1761)}; call(G.make4_3222, undefined, t62957, uint32_t(3)); })}; invoke(t62955, NM(5), SITE(38643), t62956, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t62958 = l_31593; ({ const Value t62959[] = {({ const Value t62960[] = {q2_31625, roof4_31626, TX(51)}; call(G.make4_3222, undefined, t62960, uint32_t(3)); })}; invoke(t62958, NM(5), SITE(38644), t62959, uint32_t(1)); }); });
continue;
}
}
Value under10_31630 = ({ const Value t62961 = l_31593; ({ const Value t62962[] = {Value(function(w3772, "", 1, {q2_31625}, 2))}; invoke(t62961, NM(1677), SITE(38645), t62962, uint32_t(1)); }); });
const Value t62963 = listOf(f3769(mid6_31627, l_31593)); Value t_31631 = element(t62963, 0.0);
if (truthy(({ const Value t62966 = ({ const Value t62965 = ({ const Value t62964 = under10_31630; !truthy(t62964) ? t62964 : Value(less(get(q2_31625, NM(30), SITE(38646)), Value(0.35), 1)); }); !truthy(t62965) ? t62965 : Value(less(get(q2_31625, NM(167), SITE(38647)), Value(0.5), 1)); }); !truthy(t62966) ? t62966 : Value(less(get(q2_31625, NM(143), SITE(38648)), Value(0.4), 1)); }))) {
{
if ((({ Value t62967 = get(q2_31625, NM(612), SITE(38649)); less(t62967, Value((num(t_31631) - 0.15)), 0); }) && !truthy(({ const Value t62972 = ({ const Value t62970 = ({ const Value t62969 = ({ const Value t62968 = get(under10_31630, NM(217), SITE(38650)); !truthy(t62968) ? t62968 : Value(less(get(q2_31625, NM(30), SITE(38651)), Value(0.8), 1)); }); !truthy(t62969) ? t62969 : Value(less(get(q2_31625, NM(30), SITE(38652)), Value(7.0), 0)); }); !truthy(t62970) ? t62970 : Value(less(get(q2_31625, NM(167), SITE(38653)), Value(0.7), 1)); }); !truthy(t62972) ? t62972 : Value(({ Value t62971 = get(q2_31625, NM(612), SITE(38654)); less(t62971, add(get(under10_31630, NM(612), SITE(38655)), Value(0.3)), 1); })); })))) {
{
({ const Value t62973 = under10_31630; const Value t62975 = get(t62973, NM(1561), SITE(38656)); const double t62976 = (num(t62975) + 1.0); set(t62973, NM(1561), Value(t62976), SITE(38657)); t62976; });
continue;
}
}
if (((((((((!truthy(get(under10_31630, NM(217), SITE(38658))) && equal(lengthOf(get(q2_31625, NM(584), SITE(38659)), SITE(38660)), Value(4.0))) && equal(lengthOf(get(under10_31630, NM(584), SITE(38661)), SITE(38662)), Value(4.0))) && less(get(q2_31625, NM(143), SITE(38663)), Value(0.97), 1)) && less(get(under10_31630, NM(143), SITE(38664)), Value(0.97), 1)) && less(({ const Value t62977[] = {Value(({ Value t62978 = get(q2_31625, NM(304), SITE(38665)); (num(t62978) - num(get(under10_31630, NM(304), SITE(38666)))); }))}; call(G.abs10_3211, undefined, t62977, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t62979[] = {Value(({ Value t62980 = get(q2_31625, NM(610), SITE(38667)); (num(t62980) - num(get(under10_31630, NM(610), SITE(38668)))); }))}; call(G.abs10_3211, undefined, t62979, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t62981[] = {Value(({ Value t62982 = get(q2_31625, NM(611), SITE(38669)); (num(t62982) - num(get(under10_31630, NM(612), SITE(38670)))); }))}; call(G.abs10_3211, undefined, t62981, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t62983[] = {get(q2_31625, NM(110), SITE(38671)), get(under10_31630, NM(110), SITE(38672))}; call(G.far4_3217, undefined, t62983, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t62984 = under10_31630; needObject(t62984); Value x02_31638 = get(t62984, NM(304), SITE(38673)); Value x12_31639 = get(t62984, NM(610), SITE(38674)); Value y02_31640 = get(t62984, NM(611), SITE(38675));
(void)({ const Value t62985 = listed({listed({x02_31638, y02_31640}), listed({x12_31639, y02_31640}), listed({x12_31639, get(q2_31625, NM(612), SITE(38676))}), listed({x02_31638, get(q2_31625, NM(612), SITE(38677))})}); set(under10_31630, NM(584), t62985, SITE(38678)); t62985; });
(void)({ const Value t62986 = get(q2_31625, NM(612), SITE(38679)); set(under10_31630, NM(612), t62986, SITE(38680)); t62986; });
(void)({ const double t62987 = (num(get(q2_31625, NM(612), SITE(38681))) - num(y02_31640)); set(under10_31630, NM(167), Value(t62987), SITE(38682)); t62987; });
(void)({ const double t62989 = ({ Value t62988 = get(under10_31630, NM(30), SITE(38683)); (num(t62988) * num(get(under10_31630, NM(167), SITE(38684)))); }); set(under10_31630, NM(575), Value(t62989), SITE(38685)); t62989; });
(void)({ const Value t62991 = add(({ const Value t62990 = get(under10_31630, NM(817), SITE(38686)); truthy(t62990) ? t62990 : Value(0.0); }), Value(1.0)); set(under10_31630, NM(817), t62991, SITE(38687)); t62991; });
if (truthy(roof4_31626)) {
(void)({ const Value t62992 = roof4_31626; set(under10_31630, NM(217), t62992, SITE(38688)); t62992; });
}
continue;
}
}
Value s2_31637 = ({ const Value t62993[] = {q2_31625, roof4_31626, TX(2376)}; call(G.make4_3222, undefined, t62993, uint32_t(3)); });
(void)({ const Value t62994 = under10_31630; set(s2_31637, NM(1271), t62994, SITE(38689)); t62994; });
(void)({ const Value t62995 = l_31593; ({ const Value t62996[] = {s2_31637}; invoke(t62995, NM(5), SITE(38690), t62996, uint32_t(1)); }); });
continue;
}
}
if (((((less(get(q2_31625, NM(167), SITE(38691)), Value(2.6), 1) && less(get(q2_31625, NM(30), SITE(38692)), Value(2.4), 1)) && ({ Value t62997 = get(q2_31625, NM(30), SITE(38693)); less(t62997, Value((1.45 * num(get(q2_31625, NM(167), SITE(38694))))), 0); })) && less(get(q2_31625, NM(143), SITE(38695)), Value(0.55), 1)) && !truthy(get(H6_31592, NM(547), SITE(38696))))) {
{
(void)({ const Value t62998 = l_31593; ({ const Value t62999[] = {({ const Value t63000[] = {q2_31625, roof4_31626, TX(2095)}; call(G.make4_3222, undefined, t63000, uint32_t(3)); })}; invoke(t62998, NM(5), SITE(38697), t62999, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t63004 = ((less(get(q2_31625, NM(30), SITE(38698)), Value(1.4), 1) && ({ Value t63001 = get(q2_31625, NM(167), SITE(38699)); less(t63001, Value((truthy(get(H6_31592, NM(547), SITE(38700))) ? 0.3 : 0.8)), 1); })) && ({ Value t63002 = get(q2_31625, NM(143), SITE(38701)); less(t63002, Value((truthy(get(H6_31592, NM(547), SITE(38702))) ? 0.3 : 0.6)), 1); })); !t63004 ? Value(t63004) : ({ const Value t63003 = get(H6_31592, NM(547), SITE(38703)); truthy(t63003) ? t63003 : Value(!truthy(get(q2_31625, NM(40), SITE(38704)))); }); }))) {
{
Value s2_31641 = ({ const Value t63005[] = {q2_31625, null, TX(2375)}; call(G.make4_3222, undefined, t63005, uint32_t(3)); });
(void)({ const bool t63006 = true; set(s2_31641, NM(547), Value(t63006), SITE(38705)); t63006; });
(void)({ const Value t63007 = l_31593; ({ const Value t63008[] = {s2_31641}; invoke(t63007, NM(5), SITE(38706), t63008, uint32_t(1)); }); });
}
}
}
}
if (({ Value t63010 = lengthOf(l_31593, SITE(38707)); less(t63010, ({ const Value t63009 = get(H6_31592, NM(941), SITE(38708)); truthy(t63009) ? t63009 : Value(64.0); }), 1); })) {
{
Value base9_31642 = ({ const Value t63011[] = {({ const Value t63012 = l_31593; ({ const Value t63013[] = {Value(function(w3773, "", 1, {}, 2))}; invoke(t63012, NM(41), SITE(38709), t63013, uint32_t(1)); }); })}; construct(global(NM(433), SITE(38710)), t63011, uint32_t(1)); }); Value k_31643 = ({ const Value t63018 = ({ const Value t63016 = ({ const Value t63014 = l_31593; ({ const Value t63015[] = {Value(function(w3774, "", 1, {base9_31642}, 2))}; invoke(t63014, NM(4), SITE(38711), t63015, uint32_t(1)); }); }); ({ const Value t63017[] = {Value(function(w3775, "", 2, {}, 2))}; invoke(t63016, NM(21), SITE(38712), t63017, uint32_t(1)); }); }); ({ const Value t63019[] = {Value(0.0), Value(({ Value t63021 = lengthOf(l_31593, SITE(38713)); (num(t63021) - num(({ const Value t63020 = get(H6_31592, NM(941), SITE(38714)); truthy(t63020) ? t63020 : Value(64.0); }))); }))}; invoke(t63018, NM(197), SITE(38715), t63019, uint32_t(2)); }); });
Value out8_31644 = ({ const Value t63022[] = {k_31643}; construct(global(NM(433), SITE(38716)), t63022, uint32_t(1)); });
{ Value i_31649 = lengthOf(l_31593, SITE(38717));
for (; truthy(({ const double t63024 = num(i_31649); i_31649 = Value((t63024 - 1.0)); t63024; })); ) {
if (truthy(({ const Value t63025 = out8_31644; ({ const Value t63026[] = {element(l_31593, i_31649)}; invoke(t63025, NM(10), SITE(38718), t63026, uint32_t(1)); }); }))) {
(void)({ const Value t63027 = l_31593; ({ const Value t63028[] = {i_31649, Value(1.0)}; invoke(t63027, NM(292), SITE(38719), t63028, uint32_t(2)); }); });
}
} }
}
}
for (Walk t63029(l_31593); t63029.next();) { Value s2_31650 = t63029.now();
(void)f3776(s2_31650, H6_31592);
}
if (!truthy(get(H6_31592, NM(840), SITE(38720)))) {
{ Value i_31651 = lengthOf(l_31593, SITE(38721));
for (; truthy(({ const double t63031 = num(i_31651); i_31651 = Value((t63031 - 1.0)); t63031; })); ) {
{
Value s2_31652 = element(l_31593, i_31651); Value u_31653 = get(s2_31652, NM(1271), SITE(38722));
if (truthy(({ const Value t63037 = ({ const Value t63036 = ({ const Value t63034 = ({ const Value t63032 = u_31653; !truthy(t63032) ? t63032 : Value(!truthy(get(u_31653, NM(217), SITE(38723)))); }); !truthy(t63034) ? t63034 : Value(({ Value t63033 = get(s2_31652, NM(840), SITE(38724)); less(t63033, get(u_31653, NM(840), SITE(38725)), 1); })); }); !truthy(t63036) ? t63036 : Value(({ Value t63035 = get(s2_31652, NM(30), SITE(38726)); less(t63035, Value((0.82 * num(get(u_31653, NM(30), SITE(38727))))), 1); })); }); !truthy(t63037) ? t63037 : Value(equal(get(u_31653, NM(9), SITE(38728)), TX(2377))); }))) {
(void)({ const Value t63038 = get(s2_31652, NM(840), SITE(38729)); set(u_31653, NM(840), t63038, SITE(38730)); t63038; });
}
}
} }
}
for (Walk t63039(l_31593); t63039.next();) { Value s2_31654 = t63039.now();
if (equal(get(s2_31654, NM(1678), SITE(38731)), TX(2376))) {
(void)f3788(s2_31654);
}
}
(void)f3789(l_31593);
for (Walk t63040(({ const Value t63041 = l_31593; invoke(t63041, NM(197), SITE(38732), nullptr, uint32_t(0)); })); t63040.next();) { Value s2_31655 = t63040.now();
{
Value a2_31656 = f3777(s2_31655);
if (truthy(a2_31656)) {
(void)({ const Value t63042 = l_31593; ({ const Value t63043[] = {a2_31656}; invoke(t63042, NM(5), SITE(38733), t63043, uint32_t(1)); }); });
}
}
}
(void)f3778(l_31593);
Value f3_31598 = made(SHAPE(587), {l_31593, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t63044(l_31593); t63044.next();) { Value s2_31657 = t63044.now();
{
(void)({ const double t63046 = ({ Value t63045 = get(f3_31598, NM(304), SITE(38734)); Jmin(num(t63045), num(get(s2_31657, NM(304), SITE(38735)))); }); set(f3_31598, NM(304), Value(t63046), SITE(38736)); t63046; });
(void)({ const double t63048 = ({ Value t63047 = get(f3_31598, NM(610), SITE(38737)); Jmax(num(t63047), num(get(s2_31657, NM(610), SITE(38738)))); }); set(f3_31598, NM(610), Value(t63048), SITE(38739)); t63048; });
(void)({ const double t63050 = ({ Value t63049 = get(f3_31598, NM(1679), SITE(38740)); Jmin(num(t63049), num(get(s2_31657, NM(76), SITE(38741)))); }); set(f3_31598, NM(1679), Value(t63050), SITE(38742)); t63050; });
(void)({ const double t63053 = ({ Value t63052 = get(f3_31598, NM(1680), SITE(38743)); Jmax(num(t63052), num(({ Value t63051 = get(s2_31657, NM(76), SITE(38744)); add(t63051, get(s2_31657, NM(840), SITE(38745))); }))); }); set(f3_31598, NM(1680), Value(t63053), SITE(38746)); t63053; });
}
}
return f3_31598;
}
// function 101824
Value w3770(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_31625 = c.fn->held_()[0]; const double mid6_31627 = num(c.fn->held_()[1]);  Value s2_31633 = c[0]; 
return ({ const bool t63149 = (((({ Value t63141 = get(q2_31625, NM(304), SITE(38879)); less(t63141, Value((num(get(s2_31633, NM(304), SITE(38880))) - 0.35)), 1); }) && ({ Value t63142 = get(q2_31625, NM(610), SITE(38881)); less(t63142, add(get(s2_31633, NM(610), SITE(38882)), Value(0.35)), 0); })) && ({ Value t63143 = get(q2_31625, NM(611), SITE(38883)); less(t63143, Value((num(get(s2_31633, NM(611), SITE(38884))) - 0.5)), 1); })) && ({ Value t63144 = get(q2_31625, NM(612), SITE(38885)); less(t63144, add(get(s2_31633, NM(612), SITE(38886)), Value(0.25)), 0); })); !t63149 ? Value(t63149) : ({ const Value t63145[] = {get(s2_31633, NM(584), SITE(38887)), ({ const Value t63146[] = {Value(mid6_31627), add(get(s2_31633, NM(304), SITE(38888)), Value(0.02)), Value((num(get(s2_31633, NM(610), SITE(38889))) - 0.02))}; call(G.clamp_25, undefined, t63146, uint32_t(3)); }), Value(({ double t63148 = (num(({ Value t63147 = get(q2_31625, NM(611), SITE(38890)); add(t63147, get(q2_31625, NM(612), SITE(38891))); })) / 2.0); Jmin(t63148, (num(get(s2_31633, NM(612), SITE(38892))) - 0.05)); }))}; call(G.inside8_3215, undefined, t63145, uint32_t(3)); }); });
}
// function 102295
Value w3821(const Call& c) { (void)c;     Value v_31909 = c[0]; 
return element(v_31909, 1.0);
}
// fan3 102325
Value f3834(Value l_31952, double k_31953, Value c2_31954, Value n3_31955, Value uv_31956, Value w_31957, Value V3_31757, Box* at14_31781) { Globals& G = *now_; 
{ double i_31958 = 1.0;
for (; ({ double t63841 = (i_31958 + 1.0); less(Value(t63841), lengthOf(l_31952, SITE(39551)), 0); }); (i_31958 = (i_31958 + 1.0))) {
for (Walk t63842(listed({element(l_31952, 0.0), element(l_31952, i_31958), element(l_31952, (i_31958 + 1.0))})); t63842.next();) { Value q2_31959 = t63842.now();
(void)({ const Value t63843 = V3_31757; ({ const Value t63844[] = {({ Arr* t63845 = array(1); spread(t63845, q2_31959); const Value t63845r = call(at14_31781->v, undefined, t63845->a, uint32_t(t63845->n)); keep(t63845); t63845r; }), (truthy(uv_31956) ? ({ Arr* t63846 = array(1); spread(t63846, q2_31959); const Value t63846r = call(uv_31956, undefined, t63846->a, uint32_t(t63846->n)); keep(t63846); t63846r; }) : G.NIL_3238), c2_31954, Value(k_31953), n3_31955, w_31957}; invoke(t63843, NM(427), SITE(39552), t63844, uint32_t(6)); }); });
}
} }
return undefined;
}
// dl 102747
double f3903(Value x_32332, Value b_32333, double sn_32299, Value sg_32289, double cs2_32298) { 
return ({ double t64362 = (num(x_32332) * sn_32299); (t64362 + (num((less(sg_32289, Value(0.0), 0) ? Value((-num(b_32333))) : b_32333)) * cs2_32298)); });
}
// G15 104223
Value f4056(double i2_33292, double y_33293, Value side7_33257, double s0_33251, Value l_33263, Value P14_33246) { 
return listed({Value(f4053(i2_33292, s0_33251, l_33263, P14_33246)), Value((num(side7_33257) * y_33293))});
}
// pond2 104265
Value f4072(double X_33371, double z_33372, Value side7_33373, double r_33374, double b_33375, Value c2_33376, Value rim4_33377, Value L2_33295, Value sc_33294, Value out8_33298) { 
double M7_33378 = 12.0; double y_33379 = (0.12 + (z_33372 * 0.0012)); Value s2_33380 = f4066(X_33371, Value(z_33372), side7_33373, sc_33294, out8_33298); Value mid6_33381 = ({ const Value t65982 = s2_33380; ({ const Value t65983[] = {add(add(get(s2_33380, NM(167), SITE(41043)), Value(y_33379)), Value(0.06))}; invoke(t65982, NM(599), SITE(41044), t65983, uint32_t(1)); }); }); Value edge5_33382 = ({ const Value t65984 = global(NM(136), SITE(41045)); ({ const Value t65985[] = {made(SHAPE(10), {Value(M7_33378)}), Value(function(w4073, "", 2, {Value(M7_33378), Value(X_33371), Value(r_33374), Value(z_33372), Value(b_33375), side7_33373, Value(y_33379), sc_33294, out8_33298}, 2))}; invoke(t65984, NM(80), SITE(41046), t65985, uint32_t(2)); }); }); double at0_33383 = Jmod(X_33371, 4000.0);
for (Walk t65986(listed({listed({Value(1.0), rim4_33377, Value(0.0)}), listed({Value(0.9), c2_33376, Value(1.0)})})); t65986.next();) { const Value t65987 = listOf(t65986.now()); Value k_33390 = element(t65987, 0.0); Value col_33391 = element(t65987, 1.0); Value kind3_33392 = element(t65987, 2.0);
{
Value l_33393 = ({ const Value t65988 = edge5_33382; ({ const Value t65989[] = {Value(function(w4074, "", 1, {k_33390, mid6_33381, Value(at0_33383), side7_33373, Value(z_33372)}, 2))}; invoke(t65988, NM(41), SITE(41047), t65989, uint32_t(1)); }); });
{ double i_33399 = 1.0;
for (; ((i_33399 + 2.0) < M7_33378); (void)(i_33399 = (i_33399 + 2.0))) {
(void)({ const Value t65991 = L2_33295; ({ const Value t65992[] = {element(element(l_33393, 0.0), 0.0), element(element(l_33393, i_33399), 0.0), element(element(l_33393, (i_33399 + 1.0)), 0.0), element(element(l_33393, (i_33399 + 2.0)), 0.0), col_33391, kind3_33392, element(element(l_33393, 0.0), 1.0), element(element(l_33393, i_33399), 1.0), element(element(l_33393, (i_33399 + 1.0)), 1.0), element(element(l_33393, (i_33399 + 2.0)), 1.0)}; invoke(t65991, NM(1605), SITE(41048), t65992, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// sx 106377
Value f4098(Value z_33534, Value A3_33503) { 
return ({ Value t66270 = get(A3_33503, NM(0), SITE(41196)); add(t66270, Value((num(z_33534) * num(get(A3_33503, NM(117), SITE(41197)))))); });
}
// deep4 106614
double f4145(Value q2_33781, double k_33760) { 
return (({ Value t66437 = element(q2_33781, 1.0); (num(t66437) - num(element(q2_33781, 0.0))); }) / k_33760);
}
// function 107006
Value w4222(const Call& c) { (void)c;     Value v_34199 = c[0]; Value q2_34200 = c[1]; 
return add(v_34199, element(get(q2_34200, NM(584), SITE(41826)), 1.0));
}
// function 107098
Value w4247(const Call& c) { (void)c;   const Value a2_34286 = c.fn->held_()[0]; const double near13_34291 = num(c.fn->held_()[1]);  Value q2_34295 = c[0]; 
return Value((std::fabs(({ Value t67542 = element(q2_34295, 1.0); (num(t67542) - num(get(a2_34286, NM(108), SITE(41860)))); })) < (near13_34291 + 1.5)));
}
// function 107143
Value w4258(const Call& c) { (void)c;   const double zH_33848 = num(c.fn->held_()[0]); const Value Ol_33837 = c.fn->held_()[1]; const Value len_33829 = c.fn->held_()[2];  const Value t67579 = listOf(c[0]); Value y_34377 = element(t67579, 0.0); Value e_34378 = element(t67579, 1.0); 
return listed({add(Value(zH_33848), y_34377), add(f4171(add(Value(zH_33848), y_34377), Ol_33837, len_33829), e_34378), Value((num(f4171(add(Value(zH_33848), y_34377), Ol_33837, len_33829)) - 2.0))});
}
// see3 107287
double f4288(double a3_34593, double m3_34588, double y02_34589, Box* hood_33845, Value len_33829, Value Ol_33837) { 
double q2_34594 = 9.0;
{ double d_34595 = 0.15;
for (; (d_34595 < (m3_34588 - 0.02)); (void)(d_34595 = (d_34595 + 0.05))) {
(void)(q2_34594 = ({ double t67646 = q2_34594; Jmin(t67646, ({ double t67645 = ((y02_34589 + a3_34593) - f4287(Value(({ Value t67644 = get(hood_33845->v, NM(200), SITE(41900)); (num(t67644) - (d_34595 * 100.0)); })), len_33829, Ol_33837)); (t67645 / d_34595); })); }));
} }
return q2_34594;
}
// rl 107420
Value f4309(Value P14_34653, Value kind3_34654, Value x_34655, double y_34656, double r_34657, Value rim4_34658, Value col_34659) { Globals& G = *now_; if (missing(rim4_34658)) rim4_34658 = TX(1413); 
(void)({ const Value t67741 = P14_34653; ({ const Value t67742[] = {({ const Value t67743[] = {x_34655, Value(y_34656), Value((r_34657 + 1.4))}; call(G.ov_3414, undefined, t67743, uint32_t(3)); }), rim4_34658}; invoke(t67741, NM(76), SITE(41943), t67742, uint32_t(2)); }); });
(void)({ const Value t67744 = P14_34653; ({ const Value t67745[] = {({ const Value t67746[] = {x_34655, Value(y_34656), Value((r_34657 + 1.4))}; call(G.ov_3414, undefined, t67746, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t67744, NM(1753), SITE(41944), t67745, uint32_t(4)); }); });
Value e_34660 = ({ const Value t67747[] = {x_34655, Value(y_34656), Value(r_34657)}; call(G.ov_3414, undefined, t67747, uint32_t(3)); });
(void)({ const Value t67748 = P14_34653; ({ const Value t67749[] = {kind3_34654, e_34660, col_34659}; invoke(t67748, NM(225), SITE(41945), t67749, uint32_t(3)); }); });
if (truthy(({ const Value t67750[] = {P14_34653}; call(G.dim7_3422, undefined, t67750, uint32_t(1)); }))) {
(void)({ const Value t67751 = P14_34653; ({ const Value t67752[] = {e_34660, Value((y_34656 - r_34657)), Value((y_34656 + r_34657)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t67751, NM(1754), SITE(41946), t67752, uint32_t(4)); }); });
}
return undefined;
}
// run9 112350
Value f4369(double i_34947, Value side7_34948, Value shut3_34938, Value p_34937, Value n3_34939) { 
Value a2_34949 = f4367((i_34947 - 1.0), shut3_34938, p_34937, n3_34939); Value b_34950 = f4367(i_34947, shut3_34938, p_34937, n3_34939); Value c2_34951 = f4367((i_34947 + 1.0), shut3_34938, p_34937, n3_34939);
if (truthy(({ const Value t68834 = ({ const Value t68833 = get(b_34950, NM(1288), SITE(42418)); truthy(t68833) ? t68833 : Value(!truthy(a2_34949)); }); truthy(t68834) ? t68834 : Value(!truthy(c2_34951)); }))) {
return null;
}
double u_34952 = f4368(a2_34949, b_34950); double v_34953 = f4368(b_34950, c2_34951); double x_34954 = (({ Value t68835 = get(c2_34951, NM(0), SITE(42419)); (num(t68835) - num(get(a2_34949, NM(0), SITE(42420)))); }) / (u_34952 + v_34953)); double y_34955 = (({ Value t68836 = get(c2_34951, NM(33), SITE(42421)); (num(t68836) - num(get(a2_34949, NM(33), SITE(42422)))); }) / (u_34952 + v_34953));
return listed({Value(x_34954), Value(y_34955)});
}
// o 124578
Value f4372(double R3_34977, Value c2_34978, Value P14_34962) { 
return ({ const Value t68916 = P14_34962; ({ const Value t68917[] = {glue({TX(1625), Value((30.0 - R3_34977)), TX(2509), Value(R3_34977), TX(25), Value(R3_34977), TX(2510), Value((30.0 + R3_34977)), TX(2509), Value(R3_34977), TX(25), Value(R3_34977), TX(2510), Value((30.0 - R3_34977)), TX(2511)}), c2_34978}; invoke(t68916, NM(166), SITE(42451), t68917, uint32_t(2)); }); });
}
// function 124606
Value w4377(const Call& c) { (void)c;   const Value at14_34987 = c.fn->held_()[0];  Value q2_35009 = c[0]; 
return f4374(({ Arr* t68925 = array(1); spread(t68925, q2_35009); const Value t68925r = call(at14_34987, undefined, t68925->a, uint32_t(t68925->n)); keep(t68925); t68925r; }));
}
// even 125162
Value f4386(Value n3_35054, double m3_35055) { 
if (less(n3_35054, Value(m3_35055), 2)) {
return n3_35054;
}
{ double k_35056 = m3_35055;
for (; (k_35056 > 1.0); (k_35056 = (k_35056 - 1.0))) {
if ((Jmod(num(n3_35054), k_35056) == 0.0)) {
return Value(k_35056);
}
} }
return Value(0.0);
}
// roof3 130309
Value f4420(Value P14_35214, Value i_35215, double room7_35216, Value side7_35217) { 
double e_35218 = 47.4; double s2_35219 = (equal(side7_35217, TX(32)) ? 1.0 : (-1.0)); double y_35220 = (e_35218 + 2.6);
if ((room7_35216 < (e_35218 - 1.0))) {
return undefined;
}

(void)({ const Value t69168 = P14_35214; ({ const Value t69169[] = {glue({TX(2518), Value((e_35218 - 0.5)), TX(2519), Value((e_35218 + 0.4)), TX(2520), Value((e_35218 + 0.6)), TX(2521), Value((e_35218 + 0.6)), TX(2522), Value((e_35218 + 0.6)), TX(2523), Value((e_35218 + 0.4)), TX(2524), Value((e_35218 - 0.5)), TX(2427)}), Value((e_35218 - 1.0)), Value((e_35218 + 34.0)), listed({listed({Value(0.0), TX(2434)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t69168, NM(201), SITE(42617), t69169, uint32_t(4)); }); });
for (Walk t69170(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t69170.next();) { const Value t69171 = listOf(t69170.now()); Value a2_35224 = element(t69171, 0.0); Value b_35225 = element(t69171, 1.0);
{
Value v_35226 = f4421(a2_35224, b_35225, s2_35219, y_35220);
(void)({ const Value t69172 = P14_35214; ({ const Value t69173[] = {v_35226, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t69172, NM(166), SITE(42618), t69173, uint32_t(2)); }); });
(void)({ const Value t69174 = P14_35214; ({ const Value t69175[] = {v_35226, Value(y_35220), Value((y_35220 + 14.0)), listed({listed({Value(0.0), TX(1414), Value(0.42)}), listed({Value(0.16), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.34)})})}; invoke(t69174, NM(201), SITE(42619), t69175, uint32_t(4)); }); });
(void)({ const Value t69176 = P14_35214; ({ const Value t69177[] = {v_35226, Value(0.5), TX(1414), Value(0.75)}; invoke(t69176, NM(168), SITE(42620), t69177, uint32_t(4)); }); });
(void)({ const Value t69178 = P14_35214; ({ const Value t69179[] = {glue({TX(1625), Value(((num(a2_35224) - 3.0) * s2_35219)), TX(25), Value((y_35220 + 1.5)), TX(2426), Value((num(add(b_35225, Value(3.0))) * s2_35219)), TX(25), Value((y_35220 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t69178, NM(168), SITE(42621), t69179, uint32_t(4)); }); });
(void)({ const Value t69180 = P14_35214; ({ const Value t69181[] = {glue({TX(1625), Value(((num(a2_35224) - 6.0) * s2_35219)), TX(25), Value((y_35220 + 13.4)), TX(2426), Value((num(add(b_35225, Value(6.0))) * s2_35219)), TX(25), Value((y_35220 + 13.4))}), Value(0.9), TX(1414), Value(0.6)}; invoke(t69180, NM(168), SITE(42622), t69181, uint32_t(4)); }); });
}
}
return undefined;
}
// col 130761
Value f4424(Value c2_35248, double a2_35249, Value q2_35229) { if (missing(a2_35249)) a2_35249 = 1.0; 
return glue({TX(75), ({ const Value t69344 = ({ const Value t69342 = q2_35229; ({ const Value t69343[] = {c2_35248}; invoke(t69342, NM(256), SITE(42731), t69343, uint32_t(1)); }); }); ({ const Value t69345[] = {Value(function(w4425, "", 1, {}, 2))}; invoke(t69344, NM(41), SITE(42732), t69345, uint32_t(1)); }); }), TX(25), Value(a2_35249), TX(76)});
}
// function 134420
Value w4464(const Call& c) { (void)c;     Value v_35622 = c[0]; 
return Value((num(v_35622) * 0.8));
}
// function 143387
Value w4532(const Call& c) { (void)c;   Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_36044 = c[0]; 
return ({ const Value t70663 = listed({TX(2595), TX(2596)}); ({ const Value t70664[] = {get(element(FAULTS2_35932->v, get(x2_36044, NM(166), SITE(43603))), NM(1736), SITE(43604))}; invoke(t70663, NM(249), SITE(43605), t70664, uint32_t(1)); }); });
}
// unswap 143558
Value w4617(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_35968 = c.fn->held_()[0]; Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_35939 = c.fn->held_()[2]; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_35937 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_35936 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_35929 = c.fn->held_()[6];  Value s2_36281 = c[0]; Value id_36282 = c[1]; 
(void)({ const Value t71370[] = {s2_36281}; call(free4_35968, undefined, t71370, uint32_t(1)); });
Value c2_36283 = ({ const Value t71371[] = {s2_36281, id_36282}; call(own8_35943->v, undefined, t71371, uint32_t(2)); });
(void)({ const Value t71372[] = {({ const Value t71384 = ({ const Value t71380 = ({ const Value t71377 = ({ const Value t71376 = ({ Value t71374; t71374 = ({ const Value t71375 = c2_36283; if (t71375.none()) goto L71373; get(t71375, NM(365), SITE(44322)); }); L71373: t71374; }); !truthy(t71376) ? t71376 : get(c2_36283, NM(428), SITE(44323)); }); !truthy(t71377) ? t71377 : Value(!truthy(get(c2_36283, NM(1855), SITE(44324)))); }); !truthy(t71380) ? t71380 : Value(({ Value t71379 = get(c2_36283, NM(904), SITE(44325)); less(t71379, ({ const Value t71378[] = {s2_36281}; call(stamp3_35942->v, undefined, t71378, uint32_t(1)); }), 2); })); }); !truthy(t71384) ? t71384 : Value(!truthy(({ Value t71382; t71382 = ({ const Value t71383 = get(c2_36283, NM(1841), SITE(44326)); if (t71383.none()) goto L71381; get(t71383, NM(37), SITE(44327)); }); L71381: t71382; }))); }), TX(2655)}; call(need3_35939, undefined, t71372, uint32_t(2)); });
(void)({ const Value t71385[] = {Value(!truthy(get(c2_36283, NM(1886), SITE(44328)))), TX(2669)}; call(need3_35939, undefined, t71385, uint32_t(2)); });
(void)({ const Value t71386[] = {Value(less(lengthOf(f4573(s2_36281), SITE(44329)), Value(2.0), 0)), TX(2762)}; call(need3_35939, undefined, t71386, uint32_t(2)); });
(void)({ const Value t71387[] = {Value(less(get(s2_36281, NM(1885), SITE(44330)), Value(0.0), 1)), TX(2773)}; call(need3_35939, undefined, t71387, uint32_t(2)); });
double p_36284 = (truthy(f4578(c2_36283)) ? 0.0 : G.GASKETS_4322);
(void)({ const Value t71388[] = {s2_36281, Value(p_36284)}; call(cash3_35937->v, undefined, t71388, uint32_t(2)); });
if (truthy(p_36284)) {
(void)({ const Value t71389[] = {s2_36281, Value((-p_36284)), TX(2767)}; call(pay2_35936->v, undefined, t71389, uint32_t(3)); });
}
(void)({ const Value t71392 = ({ const Value t71390 = get(s2_36281, NM(1861), SITE(44331)); ({ const Value t71391[] = {Value(function(w4618, "", 1, {c2_36283}, 2))}; invoke(t71390, NM(4), SITE(44332), t71391, uint32_t(1)); }); }); set(s2_36281, NM(1861), t71392, SITE(44333)); t71392; });
(void)({ const Value t71393 = made(SHAPE(698), {TX(2586), TX(652), Value((truthy(f4578(c2_36283)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_36283, NM(1841), t71393, SITE(44334)); t71393; });
(void)({ const Value t71394 = get(K_35929, NM(1904), SITE(44335)); ({ const Value t71395[] = {s2_36281, id_36282}; invoke(t71394, NM(1905), SITE(44336), t71395, uint32_t(2)); }); });
return undefined;
}
// function 144328
Value w4684(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36485 = c.fn->held_()[0];  Value c2_36492 = c[0]; 
return ({ const Value t71990 = ({ const Value t71988[] = {get(c2_36492, NM(92), SITE(44807))}; call(G.roadable_4410, undefined, t71988, uint32_t(1)); }); !truthy(t71990) ? t71990 : ({ const Value t71989[] = {s2_36485, c2_36492}; call(G.ready6_4427, undefined, t71989, uint32_t(2)); }); });
}
// function 146539
Value w4838(const Call& c) { Globals& G = *now_; (void)c;     Value j_37040 = c[0]; 
return Value((!truthy(({ const Value t74247 = G.GONE_4087; ({ const Value t74248[] = {get(j_37040, NM(92), SITE(47081))}; invoke(t74247, NM(10), SITE(47082), t74248, uint32_t(1)); }); })) && !truthy(({ const Value t74249 = G.GONE_4087; ({ const Value t74250[] = {({ Value t74252; t74252 = ({ const Value t74253 = get(j_37040, NM(910), SITE(47083)); if (t74253.none()) goto L74251; get(t74253, NM(92), SITE(47084)); }); L74251: t74252; })}; invoke(t74249, NM(10), SITE(47085), t74250, uint32_t(1)); }); }))));
}
// yard 147363
Value f4888(Value p_37189, Value w_37190, Value h4_37191, Value s2_37192, Value t_37193, Value where_37194) { Globals& G = *now_; 
Value d_37195 = ({ const Value t74699[] = {({ const Value t74700 = get(s2_37192, NM(82), SITE(47450)); !t74700.none() ? t74700 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t74699, uint32_t(1)); }); Value dusk4_37196 = ({ const Value t74701[] = {Value((1.0 - (std::fabs((num(d_37195) - 0.45)) * 2.6)))}; call(G.clamp7_1328, undefined, t74701, uint32_t(1)); }); Value wet6_37197 = ({ const Value t74702 = get(s2_37192, NM(468), SITE(47451)); truthy(t74702) ? t74702 : Value(0.0); }); double grey_37198 = (truthy(wet6_37197) ? 0.7 : 0.0); Value up6_37199 = ({ const Value t74703[] = {({ const Value t74704[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_37195}; call(G.mixc11_4571, undefined, t74704, uint32_t(3)); }), ({ const Value t74705 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t74706[] = {Value(function(w4889, "", 1, {d_37195}, 2))}; invoke(t74705, NM(41), SITE(47452), t74706, uint32_t(1)); }); }), Value(grey_37198)}; call(G.mixc11_4571, undefined, t74703, uint32_t(3)); }); Value lo_37200 = ({ const Value t74707[] = {({ const Value t74708[] = {({ const Value t74709[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_37195}; call(G.mixc11_4571, undefined, t74709, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk4_37196) * (1.0 - grey_37198)))}; call(G.mixc11_4571, undefined, t74708, uint32_t(3)); }), ({ const Value t74710 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t74711[] = {Value(function(w4890, "", 1, {d_37195}, 2))}; invoke(t74710, NM(41), SITE(47453), t74711, uint32_t(1)); }); }), Value(grey_37198)}; call(G.mixc11_4571, undefined, t74707, uint32_t(3)); }); Value dim10_37201 = Value(function(w4891, "dim10", 1, {d_37195}, 2)); double g_37202 = (num(h4_37191) * 0.16);
(void)({ const Value t74712 = p_37189; ({ const Value t74713[] = {Value(0.0), Value(0.0), w_37190, h4_37191, Value(function(w4893, "", 1, {w_37190, h4_37191, lo_37200, up6_37199, d_37195, wet6_37197, t_37193, where_37194, Value(g_37202), dim10_37201, s2_37192}, 2))}; invoke(t74712, NM(262), SITE(47454), t74713, uint32_t(5)); }); });
Value bars5_37203 = (equal(where_37194, TX(2693)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_37229 = 1.0;
for (; ({ double t74715 = n3_37229; less(Value(t74715), element(bars5_37203, 0.0), 0); }); (n3_37229 = (n3_37229 + 1.0))) {
(void)({ const Value t74716 = p_37189; ({ const Value t74717[] = {Value((({ double t74718 = (num(w_37190) * n3_37229); (t74718 / num(element(bars5_37203, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_37191, TX(3512), Value(0.0)}; invoke(t74716, NM(108), SITE(47455), t74717, uint32_t(6)); }); });
} }
{ double n3_37230 = 1.0;
for (; ({ double t74720 = n3_37230; less(Value(t74720), element(bars5_37203, 1.0), 0); }); (n3_37230 = (n3_37230 + 1.0))) {
(void)({ const Value t74721 = p_37189; ({ const Value t74722[] = {Value(0.0), Value((({ double t74723 = (num(h4_37191) * n3_37230); (t74723 / num(element(bars5_37203, 1.0))); }) - 0.012)), w_37190, Value(0.024), TX(3512), Value(0.0)}; invoke(t74721, NM(108), SITE(47456), t74722, uint32_t(6)); }); });
} }
if (equal(where_37194, TX(2693))) {
{
(void)({ const Value t74724 = p_37189; ({ const Value t74725[] = {listed({listed({Value((num(w_37190) * 0.76)), Value((num(h4_37191) * 0.98))}), listed({Value((num(w_37190) * 0.84)), Value((num(h4_37191) * 0.8))}), listed({Value((num(w_37190) * 0.81)), Value((num(h4_37191) * 0.72))}), listed({Value((num(w_37190) * 0.93)), Value((num(h4_37191) * 0.53))})}), TX(3513), Value(0.006)}; invoke(t74724, NM(168), SITE(47457), t74725, uint32_t(3)); }); });
(void)({ const Value t74726 = p_37189; ({ const Value t74727[] = {listed({listed({Value((num(w_37190) * 0.84)), Value((num(h4_37191) * 0.8))}), listed({Value((num(w_37190) * 0.95)), Value((num(h4_37191) * 0.84))})}), TX(3514), Value(0.005)}; invoke(t74726, NM(168), SITE(47458), t74727, uint32_t(3)); }); });
(void)({ const Value t74728 = p_37189; ({ const Value t74729[] = {Value((num(w_37190) * 0.85)), Value((num(h4_37191) * 0.74)), Value(function(w4894, "", 1, {}, 2)), Value(0.5)}; invoke(t74728, NM(410), SITE(47459), t74729, uint32_t(4)); }); });
}
}
(void)({ const Value t74730 = p_37189; ({ const Value t74731[] = {listed({listed({Value((0.06 * num(w_37190))), Value((num(h4_37191) * 0.95))}), listed({Value((0.2 * num(w_37190))), Value((num(h4_37191) * 0.55))})}), TX(3515), Value(0.04)}; invoke(t74730, NM(168), SITE(47460), t74731, uint32_t(3)); }); });
return undefined;
}
// ground3 147625
Value f4944(Value x_37358, Value V3_37359, Value P14_37360, Value s2_37361, Value p_37362, Value R3_37363) { Globals& G = *now_; 
const Value t75073 = V3_37359; needObject(t75073); Value k_37364 = get(t75073, NM(117), SITE(47654)); Value X_37365 = get(t75073, NM(90), SITE(47655)); Value g_37366 = get(t75073, NM(33), SITE(47656)); Value w_37367 = get(t75073, NM(30), SITE(47657)); Value h4_37368 = get(t75073, NM(167), SITE(47658)); const Value t75074 = listOf(get(P14_37360, NM(353), SITE(47659))); Value a2_37369 = element(t75074, 0.0); Value b_37370 = element(t75074, 1.0);
Value G15_37371 = ({ const Value t75075 = x_37358; ({ const Value t75076[] = {Value(0.0), g_37366, Value(0.0), h4_37368}; invoke(t75075, NM(233), SITE(47660), t75076, uint32_t(4)); }); });
(void)({ const Value t75077 = G15_37371; ({ const Value t75078[] = {Value(0.0), TX(3602)}; invoke(t75077, NM(234), SITE(47661), t75078, uint32_t(2)); }); });
(void)({ const Value t75079 = G15_37371; ({ const Value t75080[] = {Value(0.5), TX(3603)}; invoke(t75079, NM(234), SITE(47662), t75080, uint32_t(2)); }); });
(void)({ const Value t75081 = G15_37371; ({ const Value t75082[] = {Value(1.0), TX(3604)}; invoke(t75081, NM(234), SITE(47663), t75082, uint32_t(2)); }); });
(void)({ const Value t75083 = G15_37371; set(x_37358, NM(49), t75083, SITE(47664)); t75083; });
(void)({ const Value t75084 = x_37358; ({ const Value t75085[] = {Value(0.0), g_37366, w_37367, Value((num(h4_37368) - num(g_37366)))}; invoke(t75084, NM(243), SITE(47665), t75085, uint32_t(4)); }); });
{ double n3_37373 = double(i32(((num(w_37367) * (num(h4_37368) - num(g_37366))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t75087 = n3_37373; n3_37373 = (t75087 - 1.0); t75087; })); ) {
{
(void)({ const Value t75089 = ({ Value t75088 = listed({TX(3605), TX(3606), TX(3607)}); element(t75088, Jmod(n3_37373, 3.0)); }); set(x_37358, NM(49), t75089, SITE(47666)); t75089; });
double r_37374 = (0.6 + (num(call(R3_37363, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t75090 = x_37358; ({ const Value t75091[] = {Value((num(call(R3_37363, undefined, nullptr, uint32_t(0))) * num(w_37367))), ({ Value t75093 = add(g_37366, Value((0.16 * num(k_37364)))); add(t75093, Value(({ Value t75092 = call(R3_37363, undefined, nullptr, uint32_t(0)); (num(t75092) * (num(h4_37368) - num(g_37366))); }))); }), Value((r_37374 * 1.7)), Value(r_37374)}; invoke(t75090, NM(243), SITE(47667), t75091, uint32_t(4)); }); });
}
} }
{ double n3_37375 = 0.0;
for (; (n3_37375 < 16.0); (n3_37375 = (n3_37375 + 1.0))) {
{
(void)({ const Value t75095 = glue({TX(75), Value(double(i32((120.0 + (num(call(R3_37363, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(25), Value(double(i32((108.0 + (num(call(R3_37363, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(3608)}); set(x_37358, NM(49), t75095, SITE(47668)); t75095; });
(void)({ const Value t75096 = x_37358; invoke(t75096, NM(141), SITE(47669), nullptr, uint32_t(0)); });
(void)({ const Value t75097 = x_37358; ({ const Value t75098[] = {Value((num(call(R3_37363, undefined, nullptr, uint32_t(0))) * num(w_37367))), add(g_37366, Value(((0.3 + (num(call(R3_37363, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_37364)))), Value(((0.02 + (num(call(R3_37363, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_37364))), Value(((0.015 + (num(call(R3_37363, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_37364))), call(R3_37363, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU67_4574}; invoke(t75097, NM(142), SITE(47670), t75098, uint32_t(7)); }); });
(void)({ const Value t75099 = x_37358; invoke(t75099, NM(143), SITE(47671), nullptr, uint32_t(0)); });
}
} }

(void)({ double t75100 = (num(a2_37369) - 0.75); f4945(Value(t75100), 0.52, Value(function(w4947, "", 1, {}, 2)), 0.3, MISSING, p_37362, X_37365, g_37366, k_37364); });
(void)({ double t75101 = (num(a2_37369) - 1.35); f4945(Value(t75101), 0.95, Value(function(w4948, "", 1, {}, 2)), 1.2, MISSING, p_37362, X_37365, g_37366, k_37364); });
(void)({ Value t75102 = add(b_37370, Value(0.55)); f4945(t75102, 0.66, Value(function(w4949, "", 1, {}, 2)), (-0.7), MISSING, p_37362, X_37365, g_37366, k_37364); });
(void)({ Value t75103 = add(b_37370, Value(1.3)); f4945(t75103, 1.12, Value(function(w4950, "", 1, {}, 2)), MISSING, MISSING, p_37362, X_37365, g_37366, k_37364); });
if (equal(get(s2_37361, NM(2065), SITE(47672)), TX(619))) {
(void)({ Value t75104 = add(b_37370, Value(0.95)); f4945(t75104, 0.4, Value(function(w4951, "", 1, {}, 2)), 1.1, MISSING, p_37362, X_37365, g_37366, k_37364); });
}
(void)(G15_37371 = ({ const Value t75105 = x_37358; ({ const Value t75106[] = {Value(0.0), g_37366, Value(0.0), add(g_37366, Value((0.16 * num(k_37364))))}; invoke(t75105, NM(233), SITE(47673), t75106, uint32_t(4)); }); }));
(void)({ const Value t75107 = G15_37371; ({ const Value t75108[] = {Value(0.0), TX(3609)}; invoke(t75107, NM(234), SITE(47674), t75108, uint32_t(2)); }); });
(void)({ const Value t75109 = G15_37371; ({ const Value t75110[] = {Value(1.0), TX(3610)}; invoke(t75109, NM(234), SITE(47675), t75110, uint32_t(2)); }); });
(void)({ const Value t75111 = G15_37371; set(x_37358, NM(49), t75111, SITE(47676)); t75111; });
(void)({ const Value t75112 = x_37358; ({ const Value t75113[] = {Value(0.0), g_37366, w_37367, Value((0.16 * num(k_37364)))}; invoke(t75112, NM(243), SITE(47677), t75113, uint32_t(4)); }); });
{ double n3_37392 = double(i32((num(w_37367) / 5.0)) | i32(0.0));
for (; truthy(({ const double t75115 = n3_37392; n3_37392 = (t75115 - 1.0); t75115; })); ) {
{
(void)({ const Value t75116 = (truthy(double(i32(n3_37392) & i32(1.0))) ? TX(3611) : TX(3612)); set(x_37358, NM(49), t75116, SITE(47678)); t75116; });
(void)({ const Value t75117 = x_37358; ({ const Value t75118[] = {Value((num(call(R3_37363, undefined, nullptr, uint32_t(0))) * num(w_37367))), ({ Value t75119 = add(g_37366, Value(2.0)); add(t75119, Value(((num(call(R3_37363, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_37364)))); }), Value(1.6), Value(1.0)}; invoke(t75117, NM(243), SITE(47679), t75118, uint32_t(4)); }); });
}
} }
(void)({ const Value t75120 = TX(3613); set(x_37358, NM(49), t75120, SITE(47680)); t75120; });
(void)({ const Value t75121 = x_37358; ({ const Value t75122[] = {Value(0.0), g_37366, w_37367, Value(1.0)}; invoke(t75121, NM(243), SITE(47681), t75122, uint32_t(4)); }); });
(void)({ const Value t75123 = p_37362; ({ const Value t75124[] = {({ const Value t75125[] = {a2_37369}; call(X_37365, undefined, t75125, uint32_t(1)); }), g_37366, Value(function(w4952, "", 1, {b_37370, a2_37369}, 2))}; invoke(t75123, NM(6), SITE(47682), t75124, uint32_t(3)); }); });
return undefined;
}
// function 147644
Value w4946(const Call& c) { (void)c;   const Value f3_37378 = c.fn->held_()[0]; const double rot_37379 = num(c.fn->held_()[1]); const double sc_37380 = num(c.fn->held_()[2]);  Value p2_37381 = c[0]; 
return ({ const Value t75129 = p2_37381; ({ const Value t75130[] = {Value(0.0), Value(0.0), f3_37378, Value(rot_37379), Value(sc_37380)}; invoke(t75129, NM(410), SITE(47684), t75130, uint32_t(5)); }); });
}
// lying3 148448
Value f4982(Value id_37539, Value c2_37540, Value ACTS2_37541) { 
const Value t75462 = c2_37540; needObject(t75462); Value G15_37542 = get(t75462, NM(404), SITE(47937));
if (truthy(get(G15_37542, NM(1114), SITE(47938)))) {
return null;
}
Value who4_37543 = get(c2_37540, NM(889), SITE(47939));
if ((equal(id_37539, TX(2571)) || equal(id_37539, TX(2572)))) {
return (equal(get(G15_37542, NM(9), SITE(47940)), TX(1275)) ? f4989(c2_37540, id_37539) : f4983(c2_37540, id_37539));
}
if (truthy(({ const bool t75463 = equal(id_37539, TX(3675)); !t75463 ? Value(t75463) : ACTS2_37541; }))) {
return f4995(c2_37540, ACTS2_37541);
}
if (equal(id_37539, TX(3676))) {
return f5001(c2_37540);
}
if (truthy(({ const Value t75466 = ({ const Value t75465 = ({ const bool t75464 = !equal(get(G15_37542, NM(9), SITE(47941)), TX(1275)); !t75464 ? Value(t75464) : get(G15_37542, NM(2062), SITE(47942)); }); !truthy(t75465) ? t75465 : Value((equal(id_37539, TX(1100)) || equal(id_37539, TX(2586)))); }); !truthy(t75466) ? t75466 : ACTS2_37541; }))) {
return f5008(c2_37540, id_37539, ACTS2_37541);
}
return null;
}
// idle2 149341
Value f5067(Value t_37823, Value P14_37824, Value s2_37825) { 
Value l_37826 = listed({listed({TX(664), made(SHAPE(101), {TX(613), TX(3818)})}), listed({TX(915), made(SHAPE(98), {TX(683)})}), listed({TX(752)}), listed({TX(51), made(SHAPE(98), {TX(771)})}), listed({TX(50)}), listed({TX(1044)}), listed({TX(978)})}); double q2_37827 = (num(t_37823) / 7.4); double i_37828 = std::floor(q2_37827); const Value t76133 = listOf(element(l_37826, ({ Value t76132 = add(Value((i_37828 * 3.0)), ({ const Value t76131 = get(s2_37825, NM(97), SITE(48266)); truthy(t76131) ? t76131 : Value(0.0); })); Jmod(num(t76132), num(lengthOf(l_37826, SITE(48267)))); }))); Value pose3_37829 = element(t76133, 0.0); Value o_37830 = element(t76133, 1.0);
return ({ Obj* t76134 = object(6); t76134->put(NM(889), TX(2731)); t76134->put(NM(0), get(P14_37824, NM(426), SITE(48268))); t76134->put(NM(95), pose3_37829); t76134->put(NM(104), Value(((q2_37827 - i_37828) * 7.4))); t76134->put(NM(96), Value(1.0)); copyInto(t76134, o_37830); Value{t76134}; });
}
Value w5067(const Call& c) { (void)c;  return Value(f5067(c[0], c[1], c[2])); }
// function 150460
Value w5144(const Call& c) { (void)c;   const double top2_38123 = num(c.fn->held_()[0]); const Value k_38114 = c.fn->held_()[1]; const Value s2_38112 = c.fn->held_()[2];  Value p2_38143 = c[0]; 
double u_38144 = (top2_38123 / num(k_38114));
if ((u_38144 > 0.3)) {
{
(void)({ const Value t77135 = p2_38143; ({ const Value t77136[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(3960)}; invoke(t77135, NM(108), SITE(48810), t77136, uint32_t(5)); }); });
(void)({ const Value t77137 = p2_38143; ({ const Value t77138[] = {TX(3961), Value((-1.59)), Value(0.26), Value(0.08), TX(3962)}; invoke(t77137, NM(104), SITE(48811), t77138, uint32_t(5)); }); });
(void)({ const Value t77139 = p2_38143; ({ const Value t77140[] = {TX(3963), Value((-1.59)), Value(0.18), Value(0.06), TX(3962)}; invoke(t77139, NM(104), SITE(48812), t77140, uint32_t(5)); }); });
(void)({ const Value t77141 = p2_38143; ({ const Value t77142[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(3964), Value(0.035)}; invoke(t77141, NM(223), SITE(48813), t77142, uint32_t(3)); }); });
for (Walk t77143(listed({Value((-0.9)), Value((-0.2))})); t77143.next();) { Value a2_38145 = t77143.now();
(void)({ const Value t77144 = p2_38143; ({ const Value t77145[] = {listed({listed({a2_38145, Value(0.16)}), listed({a2_38145, Value(0.28)})}), TX(3798), Value(0.03)}; invoke(t77144, NM(168), SITE(48814), t77145, uint32_t(3)); }); });
}
(void)({ const Value t77146 = p2_38143; ({ const Value t77147[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(3797)}; invoke(t77146, NM(108), SITE(48815), t77147, uint32_t(5)); }); });
(void)({ const Value t77148 = p2_38143; ({ const Value t77149[] = {TX(3965), TX(3966)}; invoke(t77148, NM(766), SITE(48816), t77149, uint32_t(2)); }); });
(void)({ const Value t77150 = p2_38143; ({ const Value t77151[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(3967), Value(0.012)}; invoke(t77150, NM(168), SITE(48817), t77151, uint32_t(3)); }); });
(void)({ const Value t77152 = p2_38143; ({ const Value t77153[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(3967), Value(0.012)}; invoke(t77152, NM(168), SITE(48818), t77153, uint32_t(3)); }); });
(void)({ const Value t77154 = p2_38143; ({ const Value t77155[] = {TX(3968), Value(0.94), Value(0.2), Value(0.06), TX(3969)}; invoke(t77154, NM(104), SITE(48819), t77155, uint32_t(5)); }); });
if (truthy(get(s2_38112, NM(2119), SITE(48820)))) {
(void)({ const Value t77156 = p2_38143; ({ const Value t77157[] = {Value((-2.3)), Value(0.1), Value(function(w5145, "", 1, {}, 2))}; invoke(t77156, NM(410), SITE(48821), t77157, uint32_t(3)); }); });
}
}
}
if ((u_38144 > 0.5)) {
{
(void)({ const Value t77158 = p2_38143; ({ const Value t77159[] = {Value((-3.0)), Value(0.13), Value(function(w5146, "", 1, {}, 2))}; invoke(t77158, NM(410), SITE(48822), t77159, uint32_t(3)); }); });
(void)({ const Value t77160 = p2_38143; ({ const Value t77161[] = {Value((-2.35)), Value(0.13), Value(function(w5147, "", 1, {}, 2))}; invoke(t77160, NM(410), SITE(48823), t77161, uint32_t(3)); }); });
for (Walk t77162(listed({Value(1.8), Value(2.5)})); t77162.next();) { Value a2_38151 = t77162.now();
(void)({ const Value t77163 = p2_38143; ({ const Value t77164[] = {a2_38151, Value(0.42), Value(0.29), Value(0.0), TX(1618), Value(0.016)}; invoke(t77163, NM(94), SITE(48824), t77164, uint32_t(6)); }); });
}
(void)({ const Value t77165 = p2_38143; ({ const Value t77166[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(3970), Value(0.022)}; invoke(t77165, NM(168), SITE(48825), t77166, uint32_t(3)); }); });
(void)({ const Value t77167 = p2_38143; ({ const Value t77168[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(3970), Value(0.022)}; invoke(t77167, NM(168), SITE(48826), t77168, uint32_t(3)); }); });
}
}
return undefined;
}
// function 150702
Value w5189(const Call& c) { (void)c;   const Value s2_38112 = c.fn->held_()[0];  Value p2_38219 = c[0]; 
(void)({ const Value t77424 = p2_38219; ({ const Value t77425[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t77424, NM(289), SITE(48955), t77425, uint32_t(3)); }); });
(void)({ const Value t77428 = listed({listed({TX(4046), Value(0.0), Value(0.0)}), listed({TX(4047), Value(0.02), Value(0.28)}), listed({({ Value t77427 = listed({TX(4048), TX(4049), TX(4050), TX(4051)}); element(t77427, Jmod(num(({ const Value t77426 = get(s2_38112, NM(2124), SITE(48956)); truthy(t77426) ? t77426 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t77429[] = {Value(function(w5190, "", 1, {p2_38219}, 2))}; invoke(t77428, NM(12), SITE(48957), t77429, uint32_t(1)); }); });
return undefined;
}
// diesel 151206
Value f5218(Value p_38301, Value s2_38302) { Globals& G = *now_; if (missing(s2_38302)) s2_38302 = Value(object()); 
(void)({ const Value t77632 = p_38301; ({ const Value t77633[] = {Value(0.0), Value(0.0), Value(function(w5219, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t77632, NM(410), SITE(49077), t77633, uint32_t(6)); }); });
double a2_38303 = (-0.66);
{ double n3_38306 = 0.0;
for (; (n3_38306 < 9.0); (n3_38306 = (n3_38306 + 1.0))) {
(void)({ const Value t77635 = p_38301; ({ const Value t77636[] = {Value(((a2_38303 + 0.06) + (n3_38306 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4098), Value(0.0)}; invoke(t77635, NM(108), SITE(49078), t77636, uint32_t(6)); }); });
} }
Value R3_38304 = ({ const Value t77637[] = {Value(9.0)}; call(G.rng6_4775, undefined, t77637, uint32_t(1)); });
if (!equal(get(s2_38302, NM(953), SITE(49079)), Value(0.0))) {
{ double n3_38307 = 0.0;
for (; (n3_38307 < 4.0); (n3_38307 = (n3_38307 + 1.0))) {
{
double x_38308 = (((a2_38303 + 0.19) + (n3_38307 * 0.135)) + 0.02);
(void)({ const Value t77639 = p_38301; ({ const Value t77640[] = {Value((x_38308 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R3_38304, undefined, nullptr, uint32_t(0)))))), TX(4087), Value(0.0)}; invoke(t77639, NM(108), SITE(49080), t77640, uint32_t(6)); }); });
{ double e_38309 = 0.0;
for (; (e_38309 < 7.0); (e_38309 = (e_38309 + 1.0))) {
{
double q2_38310 = ((x_38308 - 0.012) + (e_38309 * 0.008)); double h4_38311 = (0.06 + (0.11 * num(call(R3_38304, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t77642 = p_38301; ({ const Value t77643[] = {glue({TX(1625), Value(q2_38310), TX(4099), Value((q2_38310 + 0.01)), TX(190), Value((0.3 + (h4_38311 * 0.6))), TX(190), Value((q2_38310 + ((num(call(R3_38304, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(190), Value((0.3 + h4_38311))}), Value(0.0), (truthy(double(i32(e_38309) & i32(1.0))) ? TX(4100) : TX(4101)), Value(0.007)}; invoke(t77642, NM(766), SITE(49081), t77643, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t77644 = p_38301; ({ const Value t77645[] = {Value((a2_38303 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1647), Value(0.0), Value(0.01)}; invoke(t77644, NM(108), SITE(49082), t77645, uint32_t(7)); }); });
(void)({ const Value t77646 = p_38301; ({ const Value t77647[] = {glue({TX(1625), Value((a2_38303 + 1.05)), TX(4102), Value((a2_38303 + 1.17)), TX(4103)}), Value(0.0), TX(1647), Value(0.009)}; invoke(t77646, NM(766), SITE(49083), t77647, uint32_t(4)); }); });
(void)({ const Value t77648 = p_38301; ({ const Value t77649[] = {Value((a2_38303 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1658), Value(0.0)}; invoke(t77648, NM(108), SITE(49084), t77649, uint32_t(6)); }); });
{ double n3_38312 = 0.0;
for (; (n3_38312 < 12.0); (n3_38312 = (n3_38312 + 1.0))) {
{
double x_38313 = ((a2_38303 + 0.1) + (num(call(R3_38304, undefined, nullptr, uint32_t(0))) * 1.1)); double y_38314 = (0.675 + (num(call(R3_38304, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t77651 = p_38301; ({ const Value t77652[] = {listed({listed({Value(x_38313), Value(y_38314)}), listed({Value(((x_38313 + 0.03) + (num(call(R3_38304, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_38314 + ((num(call(R3_38304, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1646), Value(0.004)}; invoke(t77651, NM(168), SITE(49085), t77652, uint32_t(3)); }); });
}
} }
for (Walk t77653(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t77653.next();) { const Value t77654 = listOf(t77653.now()); Value n3_38315 = element(t77654, 0.0); Value x_38316 = element(t77654, 1.0);
(void)({ const Value t77655 = p_38301; ({ const Value t77656[] = {add(Value(a2_38303), x_38316), Value(0.71), Value(function(w5220, "", 1, {n3_38315}, 2))}; invoke(t77655, NM(410), SITE(49086), t77656, uint32_t(3)); }); });
}
return undefined;
}
// function 151736
Value w5238(const Call& c) { (void)c;   const Value t_38362 = c.fn->held_()[0]; const Value X_38358 = c.fn->held_()[1]; const Value u_38363 = c.fn->held_()[2];  Value p_38367 = c[0]; 
if (less(t_38362, Value(10.6), 1)) {
(void)({ const Value t77830 = p_38367; ({ const Value t77831[] = {add(X_38358, Value(1.62)), Value(0.0), Value(function(w5239, "", 1, {}, 2))}; invoke(t77830, NM(410), SITE(49160), t77831, uint32_t(3)); }); });
} else {
(void)({ const Value t77832 = p_38367; ({ const Value t77833[] = {X_38358, Value(0.12), Value(function(w5240, "", 1, {u_38363, t_38362}, 2))}; invoke(t77832, NM(410), SITE(49161), t77833, uint32_t(3)); }); });
}
return undefined;
}
// at 151814
Value w5261(const Call& c) { Globals& G = *now_; (void)c;   const double t1_38403 = num(c.fn->held_()[0]); const Value z_38408 = c.fn->held_()[1]; const Value r_38407 = c.fn->held_()[2]; const Value G15_38402 = c.fn->held_()[3]; const Value t2_38409 = c.fn->held_()[4]; const Value w_38406 = c.fn->held_()[5]; const Value d_38400 = c.fn->held_()[6]; const Value P14_38401 = c.fn->held_()[7]; const double run9_38404 = num(c.fn->held_()[8]);  Value t_38416 = c[0]; 
double dx_38417 = f5259(Jmin(num(t_38416), t1_38403), run9_38404, t1_38403); bool going2_38418 = less(t_38416, Value(t1_38403), 0); Value M7_38419 = listed({({ const Value t78000 = z_38408; ({ const Value t78001[] = {t_38416}; invoke(t78000, NM(6), SITE(49245), t78001, uint32_t(1)); }); }), ({ const Value t78002 = r_38407; ({ const Value t78003[] = {t_38416}; invoke(t78002, NM(6), SITE(49246), t78003, uint32_t(1)); }); })});
if (going2_38418) {
{
(void)({ const Value t78004 = M7_38419; ({ const Value t78005[] = {Value(function(w5262, "", 2, {G15_38402, Value(dx_38417)}, 2))}; invoke(t78004, NM(12), SITE(49247), t78005, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t78006[] = {t_38416, t2_38409, add(t2_38409, Value(1.4))}; call(G.on6_4774, undefined, t78006, uint32_t(3)); }))) {
(void)({ Value t78007 = element(M7_38419, 1.0); Value t78008 = add(element(w_38406, 0.0), Value(0.1)); Value t78009 = add(element(w_38406, 1.0), Value(0.06)); f4981(t78007, t78008, t78009, made(SHAPE(813), {Value(1.0)})); });
}
}
return made(SHAPE(845), {({ Obj* t78010 = object(5); t78010->put(NM(202), Value(dx_38417)); t78010->put(NM(521), Value((dx_38417 / num(get(get(G15_38402, NM(336), SITE(49248)), NM(108), SITE(49249)))))); t78010->put(NM(450), Value((dx_38417 / num(get(get(G15_38402, NM(336), SITE(49250)), NM(108), SITE(49251)))))); t78010->put(NM(438), Value(0.0)); copyInto(t78010, ({ const Value t78011[] = {d_38400}; call(G.low7_4795, undefined, t78011, uint32_t(1)); })); Value{t78010}; }), ({ const Value t78012 = M7_38419; ({ const Value t78013[] = {global(NM(481), SITE(49252))}; invoke(t78012, NM(4), SITE(49253), t78013, uint32_t(1)); }); }), made(SHAPE(846), {Value(1.0), Value((less(t_38416, Value((num(get(z_38408, NM(104), SITE(49254))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t78014[] = {d_38400, G15_38402, get(({ const Value t78015[] = {d_38400}; call(G.low7_4795, undefined, t78015, uint32_t(1)); }), NM(152), SITE(49255)), Value(dx_38417)}; call(G.ghost_4798, undefined, t78014, uint32_t(4)); })}), listed({Value(function(w5263, "", 1, {t_38416, t2_38409, G15_38402, z_38408, P14_38401}, 2))})});
}
// draw 152617
Value w5456(const Call& c) { (void)c;   const Value X_39114 = c.fn->held_()[0]; const double arm3_39112 = num(c.fn->held_()[1]); const double L2_39113 = num(c.fn->held_()[2]); const double pump_39107 = num(c.fn->held_()[3]); const Value y_39105 = c.fn->held_()[4]; const Value G15_39104 = c.fn->held_()[5]; const Value d_39108 = c.fn->held_()[6]; const Value out8_39110 = c.fn->held_()[7];  Value p_39115 = c[0]; Value i_39116 = c[1]; Value t79209 = c[2]; if (t79209.undef()) t79209 = Value(object()); Value s2_39117 = t79209; 
(void)({ const Value t79210 = p_39115; ({ const Value t79211[] = {X_39114, Value(0.0), Value(function(w5457, "", 1, {Value(arm3_39112), Value(L2_39113), Value(pump_39107), i_39116, y_39105, s2_39117, G15_39104}, 2)), Value(0.0), d_39108, Value(1.0)}; invoke(t79210, NM(410), SITE(50057), t79211, uint32_t(6)); }); });
if (!equal(i_39116, ({ 0.0; undefined; }))) {
(void)({ const Value t79212 = p_39115; ({ const Value t79213[] = {Value((num(X_39114) - (num(d_39108) * num(out8_39110)))), y_39105, Value(function(w5458, "", 1, {i_39116, s2_39117}, 2)), ({ const Value t79214 = get(s2_39117, NM(2111), SITE(50058)); truthy(t79214) ? t79214 : Value(0.0); })}; invoke(t79212, NM(410), SITE(50059), t79213, uint32_t(4)); }); });
}
return undefined;
}
// r1 27
Value w5735(const Call& c) { (void)c;     Value v_40164 = c[0]; 
return Value((Jround((num(v_40164) * 10.0)) / 10.0));
}
// function 30
Value w5737(const Call& c) { (void)c;     Value p_40168 = c[0]; Value q2_40169 = c[1]; 
return Value((num(p_40168) - num(q2_40169)));
}
// function 89
Value w5750(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t82290 = self; ({ const Value t82291[] = {TX(4668)}; invoke(t82290, NM(1934), SITE(52989), t82291, uint32_t(1)); }); });
}
// zero 674
Value w5828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t82841 = false; set(self, NM(81), Value(t82841), SITE(53454)); t82841; });
(void)({ const double t82852 = ({ const double t82851 = ({ const double t82850 = ({ const double t82849 = ({ const double t82848 = ({ const double t82847 = ({ const double t82846 = ({ const double t82845 = ({ const double t82844 = ({ const double t82843 = ({ const double t82842 = 0.0; set(self, NM(2395), Value(t82842), SITE(53455)); t82842; }); set(self, NM(150), Value(t82843), SITE(53456)); t82843; }); set(self, NM(510), Value(t82844), SITE(53457)); t82844; }); set(self, NM(5), Value(t82845), SITE(53458)); t82845; }); set(self, NM(438), Value(t82846), SITE(53459)); t82846; }); set(self, NM(1108), Value(t82847), SITE(53460)); t82847; }); set(self, NM(172), Value(t82848), SITE(53461)); t82848; }); set(self, NM(203), Value(t82849), SITE(53462)); t82849; }); set(self, NM(202), Value(t82850), SITE(53463)); t82850; }); set(self, NM(513), Value(t82851), SITE(53464)); t82851; }); set(self, NM(584), Value(t82852), SITE(53465)); t82852; });
(void)({ const double t82853 = 1.0; set(self, NM(312), Value(t82853), SITE(53466)); t82853; });
(void)({ const Value t82855 = ({ const Value t82854 = get(self, NM(2396), SITE(53467)); truthy(t82854) ? t82854 : Value(0.0); }); set(self, NM(2396), t82855, SITE(53468)); t82855; });
(void)({ const double t82856 = 9.0; set(self, NM(1117), Value(t82856), SITE(53469)); t82856; });
(void)({ const Value t82857 = null; set(self, NM(2273), t82857, SITE(53470)); t82857; });
(void)({ const double t82858 = 0.0; set(get(self, NM(168), SITE(53471)), NM(7), Value(t82858), SITE(53472)); t82858; });
return undefined;
}
// constructor 1505
Value w5888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t83906 = c[0]; if (t83906.undef()) t83906 = Value(0.7); Value hz_40855 = t83906; Value t83907 = c[1]; if (t83907.undef()) t83907 = Value(6.0); Value follow2_40856 = t83907; Value t83908 = c[2]; if (t83908.undef()) t83908 = Value(60.0); Value every_40857 = t83908; 
(void)({ const Value t83909 = hz_40855; set(self, NM(2440), t83909, SITE(54439)); t83909; });
(void)({ const Value t83910 = follow2_40856; set(self, NM(2441), t83910, SITE(54440)); t83910; });
(void)({ const Value t83911 = every_40857; set(self, NM(276), t83911, SITE(54441)); t83911; });
(void)({ const Value t83912 = Value(object()); set(self, NM(200), t83912, SITE(54442)); t83912; });
return self;
}
// function 1610
Value w5907(const Call& c) { (void)c;   const Value twice_40920 = c.fn->held_()[0];  Value i_40922 = c[0]; 
return Value(!truthy(({ const Value t84048 = twice_40920; ({ const Value t84049[] = {i_40922}; invoke(t84048, NM(249), SITE(54559), t84049, uint32_t(1)); }); })));
}
// function 1947
Value w5959(const Call& c) { (void)c;     Value d_41162 = c[0]; 
return get(d_41162, NM(29), SITE(54986));
}
// constructor 2023
Value w5972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_41214 = c[0]; 
(void)({ const Value t84644 = ({ const Value t84643[] = {el2_41214}; construct(G.Surface_130, t84643, uint32_t(1)); }); set(self, NM(64), t84644, SITE(55072)); t84644; });
return self;
}
// doomOf 4733
Value w6162(const Call& c) { Globals& G = *now_; (void)c;     Value place8_42524 = c[0]; 
return ({ const Value t87856 = ({ const Value t87854 = ({ const Value t87852 = global(NM(2), SITE(56942)); ({ const Value t87853[] = {G.DOOMED_164}; invoke(t87852, NM(421), SITE(56943), t87853, uint32_t(1)); }); }); ({ const Value t87855[] = {Value(function(w6163, "", 1, {place8_42524}, 2))}; invoke(t87854, NM(332), SITE(56944), t87855, uint32_t(1)); }); }); truthy(t87856) ? t87856 : TX(26); });
}
// volt 5218
Value w6215(const Call& c) { (void)c;     Value t_42900 = c[0]; 
return Value((truthy(get(t_42900, NM(2211), SITE(57360))) ? 0.72 : (truthy(get(t_42900, NM(1378), SITE(57359))) ? 0.52 : 0.0)));
}
// rowOf 6389
Value w6301(const Call& c) { (void)c;     Value n3_43375 = c[0]; Value f3_43376 = c[1]; 
{ double i_43377 = 0.0;
for (; less(Value(i_43377), n3_43375, 0); (i_43377 = (i_43377 + 1.0))) {
(void)({ const Value t90210[] = {Value(i_43377), Value(((i_43377 + 0.5) / num(n3_43375)))}; call(f3_43376, undefined, t90210, uint32_t(2)); });
} }
return undefined;
}
// function 9840
Value w6544(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_44504 = c.fn->held_()[0]; const Value b_44505 = c.fn->held_()[1]; const Value go4_44498 = c.fn->held_()[2];  Value q2_44508 = c[0]; 
return ({ const Value t92895[] = {element(a2_44504, q2_44508), element(b_44505, q2_44508), go4_44498}; call(G.mix_26, undefined, t92895, uint32_t(3)); });
}
// dykewalk 10128
Value w6568(const Call& c) { (void)c;     Value K_44651 = c[0]; Value q2_44652 = c[1]; Value T4_44653 = c[2]; 
if ((less(get(get(K_44651, NM(154), SITE(60664)), NM(328), SITE(60665)), Value((-4.0)), 1) && less(get(get(K_44651, NM(102), SITE(60666)), NM(83), SITE(60667)), Value(0.4), 0))) {
(void)({ const Value t93172 = K_44651; ({ const Value t93173[] = {q2_44652, Value(90.0), Value(1.3), ({ const Value t93174 = K_44651; ({ const Value t93175[] = {get(q2_44652, NM(92), SITE(60668))}; invoke(t93174, NM(330), SITE(60669), t93175, uint32_t(1)); }); }), (less(({ const Value t93176 = T4_44653; ({ const Value t93177[] = {Value(2.0)}; invoke(t93176, NM(108), SITE(60670), t93177, uint32_t(1)); }); }), Value(0.5), 0) ? TX(502) : null), (less(({ const Value t93180 = T4_44653; ({ const Value t93181[] = {Value(3.0)}; invoke(t93180, NM(108), SITE(60673), t93181, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t93178 = K_44651; ({ const Value t93179[] = {add(get(q2_44652, NM(92), SITE(60671)), Value(5.0))}; invoke(t93178, NM(330), SITE(60672), t93179, uint32_t(1)); }); }) : null)}; invoke(t93172, NM(1456), SITE(60674), t93173, uint32_t(6)); }); });
}
return undefined;
}
// function 10429
Value w6601(const Call& c) { (void)c;   const Value K_44804 = c.fn->held_()[0]; const Value mat5_44810 = c.fn->held_()[1]; const Value css11_44806 = c.fn->held_()[2]; const Value mixc14_44807 = c.fn->held_()[3]; const Value z_44805 = c.fn->held_()[4]; const Value L2_44808 = c.fn->held_()[5]; const double dark4_44809 = num(c.fn->held_()[6]);  Value q2_44813 = c[0]; 
return (less(get(K_44804, NM(307), SITE(60876)), Value(0.3), 1) ? f6600(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_44806, mixc14_44807, K_44804, z_44805, L2_44808, dark4_44809) : ({ const Value t93617[] = {({ const Value t93618[] = {({ const Value t93619 = K_44804; ({ const Value t93620[] = {z_44805, ({ const Value t93621 = L2_44808; ({ const Value t93622[] = {q2_44813}; invoke(t93621, NM(357), SITE(60873), t93622, uint32_t(1)); }); })}; invoke(t93619, NM(256), SITE(60874), t93620, uint32_t(2)); }); }), get(L2_44808, NM(63), SITE(60875)), Value(dark4_44809)}; call(mixc14_44807, undefined, t93618, uint32_t(3)); })}; call(css11_44806, undefined, t93617, uint32_t(1)); }));
}
// shape2 10433
Value w6603(const Call& c) { Globals& G = *now_; (void)c;     Value X_44816 = c[0]; Value z_44817 = c[1]; Value base9_44818 = c[2]; Value k_44819 = c[3]; Value sd_44820 = c[4]; Value w_44821 = c[5]; 
Value B12_44822 = ({ const Value t93624[] = {w_44821, X_44816}; call(G.far2_358, undefined, t93624, uint32_t(2)); }); Value q2_44823 = ({ const Value t93625[] = {sd_44820, add(Value(1440.0), k_44819), Value((num(X_44816) / ((num(z_44817) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t93625, uint32_t(3)); }); double up6_44824 = Jmax(0.0, ((num(base9_44818) - G.LEVEL_391) - 5.0));
if (less(z_44817, Value(62.0), 0)) {
return Value((num(base9_44818) - 0.5));
}
if (less(z_44817, Value(80.0), 0)) {
return Value((up6_44824 + ({ double t93626 = (G.LEVEL_391 + 1.4); Jmax(t93626, (Jmin(num(base9_44818), (G.LEVEL_391 + 5.0)) - 2.2)); })));
}
if (less(z_44817, B12_44822, 0)) {
return Value(((up6_44824 + G.LEVEL_391) - 4.0));
}
if (less(z_44817, Value(1000.0), 0)) {
return Value(({ double t93627 = ((up6_44824 + G.LEVEL_391) + 4.0); (t93627 + (0.4 * num(q2_44823))); }));
}
return Value(({ double t93631 = ({ double t93630 = ((up6_44824 + G.LEVEL_391) + 7.0); (t93630 + ({ double t93629 = (less(z_44817, Value(3000.0), 1) ? 34.0 : 7.0); (t93629 * num(add(Value(0.5), ({ const Value t93628[] = {sd_44820, add(Value(1441.0), k_44819), Value((num(X_44816) / ((num(z_44817) * 0.8) + 300.0)))}; call(G.noise_30, undefined, t93628, uint32_t(3)); })))); })); }); (t93631 + (2.0 * num(q2_44823))); }));
}
// at14 10676
double f6618(Value p_44897, Value l_44892, Value T4_44893) { 
return ({ double t93850 = ({ Value t93849 = get(p_44897, NM(0), SITE(61030)); (num(t93849) - num(get(element(l_44892, 0.0), NM(0), SITE(61031)))); }); (t93850 / num(get(T4_44893, NM(200), SITE(61032)))); });
}
// hut 11355
Value w6662(const Call& c) { Globals& G = *now_; (void)c;     Value K_45187 = c[0]; Value x_45188 = c[1]; Value y_45189 = c[2]; Value m3_45190 = c[3]; Value seed2_45191 = c[4]; Value mat5_45192 = c[5]; Value stone2_45193 = c[6]; 
const Value t94552 = K_45187; needObject(t94552); Value c2_45194 = get(t94552, NM(110), SITE(61484)); double w_45195 = (6.0 + (3.0 * num(({ const Value t94553[] = {seed2_45191, Value(1.0)}; call(G.hash_29, undefined, t94553, uint32_t(2)); }))));
(void)({ const Value t94554 = get(K_45187, NM(205), SITE(61485)); set(c2_45194, NM(140), t94554, SITE(61486)); t94554; });
(void)({ const double t94555 = (less(m3_45190, Value(3.0), 1) ? 1.0 : 0.7); set(c2_45194, NM(144), Value(t94555), SITE(61487)); t94555; });

(void)({ Value t94557 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_45195), Value(2.4)}), listed({Value(w_45195), Value((-0.3))})}); f6665(t94557, ({ const Value t94556[] = {(truthy(stone2_45193) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_45192, undefined, t94556, uint32_t(1)); }), c2_45194, x_45188, m3_45190, y_45189); });
(void)({ Value t94560 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_45195 - 0.2)), Value(4.3)}), listed({Value((w_45195 + 0.8)), Value(2.2)})}); f6665(t94560, (less(get(K_45187, NM(307), SITE(61488)), Value(0.3), 1) ? ({ const Value t94558[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_45192, undefined, t94558, uint32_t(1)); }) : ({ const Value t94559[] = {(truthy(stone2_45193) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_45192, undefined, t94559, uint32_t(1)); })), c2_45194, x_45188, m3_45190, y_45189); });
if (less(m3_45190, Value(1.0), 1)) {
{
(void)({ const Value t94568 = ({ const Value t94561 = K_45187; ({ const Value t94562[] = {({ const Value t94563[] = {K_45187, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t94564 = get(K_45187, NM(154), SITE(61489)); ({ const Value t94565[] = {({ const Value t94566[] = {seed2_45191, Value(2.0)}; call(G.hash_29, undefined, t94566, uint32_t(2)); }), ({ const Value t94567[] = {seed2_45191, Value(3.0)}; call(G.hash_29, undefined, t94567, uint32_t(2)); })}; invoke(t94564, NM(239), SITE(61490), t94565, uint32_t(2)); }); }))))}; call(G.lamp_429, undefined, t94563, uint32_t(3)); })}; invoke(t94561, NM(198), SITE(61491), t94562, uint32_t(1)); }); }); set(c2_45194, NM(49), t94568, SITE(61492)); t94568; });
(void)({ const Value t94569 = c2_45194; ({ const Value t94570[] = {f6663(Value((w_45195 * 0.22)), x_45188, m3_45190), Value(f6664(Value(1.7), y_45189, m3_45190)), Value((0.9 * num(m3_45190))), Value((0.8 * num(m3_45190)))}; invoke(t94569, NM(243), SITE(61493), t94570, uint32_t(4)); }); });
(void)({ const Value t94571 = c2_45194; ({ const Value t94572[] = {f6663(Value((w_45195 * 0.6)), x_45188, m3_45190), Value(f6664(Value(1.8), y_45189, m3_45190)), Value((1.0 * num(m3_45190))), Value((1.8 * num(m3_45190)))}; invoke(t94571, NM(243), SITE(61494), t94572, uint32_t(4)); }); });
if ((!truthy(stone2_45193) && less(m3_45190, Value(3.0), 1))) {
{
(void)({ const Value t94573 = c2_45194; invoke(t94573, NM(141), SITE(61495), nullptr, uint32_t(0)); });
{ double b_45206 = 0.4;
for (; (b_45206 < 2.3); (void)(b_45206 = (b_45206 + 0.4))) {
{
(void)({ const Value t94575 = c2_45194; ({ const Value t94576[] = {f6663(Value(0.0), x_45188, m3_45190), Value(f6664(Value(b_45206), y_45189, m3_45190))}; invoke(t94575, NM(148), SITE(61496), t94576, uint32_t(2)); }); });
(void)({ const Value t94577 = c2_45194; ({ const Value t94578[] = {f6663(Value(w_45195), x_45188, m3_45190), Value(f6664(Value(b_45206), y_45189, m3_45190))}; invoke(t94577, NM(147), SITE(61497), t94578, uint32_t(2)); }); });
}
} }
(void)({ const double t94579 = 0.5; set(c2_45194, NM(144), Value(t94579), SITE(61498)); t94579; });
(void)({ const Value t94580 = c2_45194; invoke(t94580, NM(145), SITE(61499), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_45195);
}
// alpvillage 11386
Value w6667(const Call& c) { (void)c;     Value K_45207 = c[0]; Value i_45208 = c[1]; Value T4_45209 = c[2]; 
const Value t94592 = T4_45209; needObject(t94592); Value m3_45210 = get(t94592, NM(200), SITE(61506)); Value r_45211 = get(t94592, NM(108), SITE(61507)); Value g_45212 = ({ const Value t94593 = K_45207; ({ const Value t94594[] = {Value(0.55), m3_45210}; invoke(t94593, NM(356), SITE(61508), t94594, uint32_t(2)); }); }); double mm_45213 = (num(m3_45210) * num(g_45212)); double n3_45214 = (8.0 + double(i32((num(({ const Value t94595[] = {Value(1.0)}; call(r_45211, undefined, t94595, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_45216 = Value(array());
{ double j_45218 = 0.0;
for (; (j_45218 < n3_45214); (j_45218 = (j_45218 + 1.0))) {
{
double a2_45219 = ({ double t94598 = ((j_45218 - (n3_45214 / 2.0)) * 12.5); (t94598 + (num(({ const Value t94597[] = {Value(2.0), Value(j_45218)}; call(r_45211, undefined, t94597, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_45219 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t94599 = l_45216; ({ const Value t94600[] = {listed({Value(a2_45219), Value(((num(({ const Value t94601[] = {Value(3.0), Value(j_45218)}; call(r_45211, undefined, t94601, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_45218)})}; invoke(t94599, NM(5), SITE(61509), t94600, uint32_t(1)); }); });
}
} }
(void)({ const Value t94602 = l_45216; ({ const Value t94603[] = {Value(function(w6669, "", 2, {}, 2))}; invoke(t94602, NM(21), SITE(61510), t94603, uint32_t(1)); }); });
(void)({ double t94604 = (num(get(T4_45209, NM(90), SITE(61511))) - (4.0 * mm_45213)); double t94605 = (f6668(0.0, T4_45209) - (3.0 * mm_45213)); f203(K_45207, Value(t94604), Value(t94605), Value((mm_45213 * 1.12)), made(SHAPE(1169), {get(i_45208, NM(86), SITE(61512)), get(T4_45209, NM(206), SITE(61513)), get(T4_45209, NM(204), SITE(61514))})); });
for (Walk t94606(l_45216); t94606.next();) { const Value t94607 = listOf(t94606.now()); Value a2_45222 = element(t94607, 0.0); Value up6_45223 = element(t94607, 1.0); Value j_45224 = element(t94607, 2.0);
(void)({ Value t94613 = ({ Value t94608 = get(T4_45209, NM(90), SITE(61515)); add(t94608, Value((num(a2_45222) * mm_45213))); }); double t94614 = (({ Value t94609 = get(T4_45209, NM(33), SITE(61516)); (num(t94609) - (num(up6_45223) * mm_45213)); }) + 1.5); double t94615 = (mm_45213 * (0.92 + (0.16 * num(({ const Value t94610[] = {Value(5.0), j_45224}; call(r_45211, undefined, t94610, uint32_t(2)); }))))); f197(K_45207, t94613, Value(t94614), Value(t94615), made(SHAPE(1170), {Value((8.0 + (6.0 * num(({ const Value t94611[] = {Value(4.0), j_45224}; call(r_45211, undefined, t94611, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t94612[] = {Value(6.0), j_45224}; call(r_45211, undefined, t94612, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_45208, NM(86), SITE(61517))) * 7.0)), j_45224), get(T4_45209, NM(206), SITE(61518)), get(T4_45209, NM(204), SITE(61519))})); });
}
return undefined;
}
// function 11430
Value w6675(const Call& c) { (void)c;   const Value c2_45243 = c.fn->held_()[0]; const Value X_45245 = c.fn->held_()[1]; const Value m3_45244 = c.fn->held_()[2]; const Value y_45246 = c.fn->held_()[3];  const Value t94718 = listOf(c[0]); Value a2_45252 = element(t94718, 0.0); Value b_45253 = element(t94718, 1.0); Value e_45254 = c[1]; 
return ({ const Value t94719 = c2_45243; const Value t94720 = element(t94719, (truthy(e_45254) ? TX(89) : TX(90))); ({ const Value t94721[] = {add(X_45245, Value((num(a2_45252) * num(m3_45244)))), Value((num(y_45246) - (num(b_45253) * num(m3_45244))))}; call(t94720, t94719, t94721, uint32_t(2)); }); });
}
// function 12156
Value w6730(const Call& c) { (void)c;   const Value T4_45615 = c.fn->held_()[0];  Value a2_45617 = c[0]; 
return ({ const Value t95705 = T4_45615; ({ const Value t95706[] = {a2_45617}; invoke(t95705, NM(143), SITE(62330), t95706, uint32_t(1)); }); });
}
// haydry 12159
Value w6731(const Call& c) { (void)c;     Value K_45618 = c[0]; Value q2_45619 = c[1]; Value T4_45620 = c[2]; 
const Value t95707 = K_45618; needObject(t95707); Value c2_45621 = get(t95707, NM(110), SITE(62331)); const Value t95708 = T4_45620; needObject(t95708); Value m3_45622 = get(t95708, NM(200), SITE(62332)); Value fill_45623 = get(t95708, NM(143), SITE(62333)); Value ink_45624 = get(t95708, NM(205), SITE(62334));
{ double j_45625 = 0.0;
for (; (j_45625 < 8.0); (j_45625 = (j_45625 + 1.0))) {
{
const Value t95716 = listOf(({ const Value t95710 = T4_45620; ({ const Value t95711[] = {({ Value t95715 = ({ Value t95712 = get(q2_45619, NM(64), SITE(62335)); add(t95712, Value(((j_45625 - 4.0) * 3.1))); }); add(t95715, Value((num(({ const Value t95713 = T4_45620; ({ const Value t95714[] = {Value(j_45625)}; invoke(t95713, NM(108), SITE(62336), t95714, uint32_t(1)); }); })) * 1.2))); })}; invoke(t95710, NM(6), SITE(62337), t95711, uint32_t(1)); }); })); Value x_45626 = element(t95716, 0.0); Value y_45627 = element(t95716, 1.0); double h4_45628 = ((1.5 + (0.3 * num(({ const Value t95717 = T4_45620; ({ const Value t95718[] = {Value((j_45625 + 9.0))}; invoke(t95717, NM(108), SITE(62338), t95718, uint32_t(1)); }); })))) * num(m3_45622));
(void)({ const Value t95719 = T4_45620; ({ const Value t95720[] = {x_45626, y_45627, Value(0.6)}; invoke(t95719, NM(289), SITE(62339), t95720, uint32_t(3)); }); });
(void)({ const Value t95722 = ({ const Value t95721[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_45623, undefined, t95721, uint32_t(1)); }); set(c2_45621, NM(49), t95722, SITE(62340)); t95722; });
(void)({ const Value t95723 = ink_45624; set(c2_45621, NM(140), t95723, SITE(62341)); t95723; });
(void)({ const double t95724 = 0.7; set(c2_45621, NM(144), Value(t95724), SITE(62342)); t95724; });
(void)({ const Value t95725 = c2_45621; invoke(t95725, NM(141), SITE(62343), nullptr, uint32_t(0)); });
(void)({ const Value t95726 = c2_45621; ({ const Value t95727[] = {Value((num(x_45626) - (0.6 * num(m3_45622)))), y_45627}; invoke(t95726, NM(148), SITE(62344), t95727, uint32_t(2)); }); });
(void)({ const Value t95728 = c2_45621; ({ const Value t95729[] = {Value((num(x_45626) - (0.75 * num(m3_45622)))), Value((num(y_45627) - (h4_45628 * 0.6))), Value((num(x_45626) - (0.1 * num(m3_45622)))), Value((num(y_45627) - h4_45628))}; invoke(t95728, NM(329), SITE(62345), t95729, uint32_t(4)); }); });
(void)({ const Value t95730 = c2_45621; ({ const Value t95731[] = {add(x_45626, Value((0.1 * num(m3_45622)))), Value((num(y_45627) - h4_45628))}; invoke(t95730, NM(147), SITE(62346), t95731, uint32_t(2)); }); });
(void)({ const Value t95732 = c2_45621; ({ const Value t95733[] = {add(x_45626, Value((0.75 * num(m3_45622)))), Value((num(y_45627) - (h4_45628 * 0.6))), add(x_45626, Value((0.6 * num(m3_45622)))), y_45627}; invoke(t95732, NM(329), SITE(62347), t95733, uint32_t(4)); }); });
(void)({ const Value t95734 = c2_45621; invoke(t95734, NM(146), SITE(62348), nullptr, uint32_t(0)); });
(void)({ const Value t95735 = c2_45621; invoke(t95735, NM(143), SITE(62349), nullptr, uint32_t(0)); });
(void)({ const Value t95736 = c2_45621; invoke(t95736, NM(54), SITE(62350), nullptr, uint32_t(0)); });
(void)({ const Value t95737 = c2_45621; const Value t95739 = get(t95737, NM(163), SITE(62351)); const double t95740 = (num(t95739) * 0.6); set(t95737, NM(163), Value(t95740), SITE(62352)); t95740; });
(void)({ const Value t95741 = c2_45621; invoke(t95741, NM(145), SITE(62353), nullptr, uint32_t(0)); });
(void)({ const Value t95742 = c2_45621; invoke(t95742, NM(61), SITE(62354), nullptr, uint32_t(0)); });
(void)({ const Value t95743 = c2_45621; invoke(t95743, NM(141), SITE(62355), nullptr, uint32_t(0)); });
(void)({ const Value t95744 = c2_45621; ({ const Value t95745[] = {x_45626, Value((num(y_45627) - h4_45628))}; invoke(t95744, NM(148), SITE(62356), t95745, uint32_t(2)); }); });
(void)({ const Value t95746 = c2_45621; ({ const Value t95747[] = {x_45626, Value(({ double t95748 = (num(y_45627) - h4_45628); (t95748 - (0.35 * num(m3_45622))); }))}; invoke(t95746, NM(147), SITE(62357), t95747, uint32_t(2)); }); });
(void)({ const Value t95749 = c2_45621; invoke(t95749, NM(145), SITE(62358), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_45618, NM(154), SITE(62359)), NM(328), SITE(62360)), Value((-2.5)), 1)) {
(void)({ const Value t95750 = K_45618; ({ const Value t95751[] = {add(get(q2_45619, NM(64), SITE(62361)), Value(14.0)), get(q2_45619, NM(88), SITE(62362)), ({ Obj* t95752 = object(6); copyInto(t95752, ({ const Value t95753 = K_45618; ({ const Value t95754[] = {get(q2_45619, NM(92), SITE(62363))}; invoke(t95753, NM(330), SITE(62364), t95754, uint32_t(1)); }); })); t95752->put(NM(95), TX(615)); t95752->put(NM(10), TX(616)); t95752->put(NM(125), Value(2.0)); t95752->put(NM(126), TX(6071)); t95752->put(NM(96), Value((-1.0))); Value{t95752}; })}; invoke(t95750, NM(107), SITE(62365), t95751, uint32_t(3)); }); });
}
return undefined;
}
// manor 13916
Value w6825(const Call& c) { (void)c;     Value K_46462 = c[0]; Value i_46463 = c[1]; Value T4_46464 = c[2]; 
Value P14_46465 = f92(K_46462, T4_46464, made(SHAPE(1161), {Value(1.0)})); Value wall4_46466 = ({ Value t98461 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t98461, double(i32((num(({ const Value t98459 = T4_46464; ({ const Value t98460[] = {Value(1.0)}; invoke(t98459, NM(108), SITE(64184), t98460, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t98462 = P14_46465; ({ const Value t98463[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall4_46466, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t98462, NM(133), SITE(64185), t98463, uint32_t(8)); }); });
(void)({ const Value t98464 = P14_46465; ({ const Value t98465[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_46463, NM(86), SITE(64186)), made(SHAPE(1196), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t98464, NM(222), SITE(64187), t98465, uint32_t(10)); }); });
(void)({ const Value t98466 = P14_46465; ({ const Value t98467[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall4_46466}; invoke(t98466, NM(212), SITE(64188), t98467, uint32_t(5)); }); });
(void)({ const Value t98468 = P14_46465; ({ const Value t98469[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t98468, NM(211), SITE(64189), t98469, uint32_t(2)); }); });
{ double e_46467 = 0.0;
for (; (e_46467 < 5.0); (e_46467 = (e_46467 + 1.0))) {
(void)({ const Value t98471 = P14_46465; ({ const Value t98472[] = {Value(((-6.9) + (e_46467 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t98471, NM(212), SITE(64190), t98472, uint32_t(5)); }); });
} }
(void)({ const Value t98473 = P14_46465; ({ const Value t98474[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_46463, NM(86), SITE(64191)), Value(1.0))}; invoke(t98473, NM(222), SITE(64192), t98474, uint32_t(9)); }); });
(void)({ const Value t98475 = P14_46465; ({ const Value t98476[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t98475, NM(212), SITE(64193), t98476, uint32_t(5)); }); });
(void)({ const Value t98477 = P14_46465; ({ const Value t98478[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t98477, NM(215), SITE(64194), t98478, uint32_t(4)); }); });
for (Walk t98479(listed({Value((-16.0)), Value(14.0)})); t98479.next();) { Value a2_46468 = t98479.now();
(void)({ const Value t98480 = P14_46465; ({ const Value t98481[] = {a2_46468, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t98480, NM(212), SITE(64195), t98481, uint32_t(5)); }); });
}
(void)({ const Value t98482 = P14_46465; ({ const Value t98483[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(72), Value(2.0)}; invoke(t98482, NM(229), SITE(64196), t98483, uint32_t(5)); }); });
(void)({ const Value t98484 = P14_46465; ({ const Value t98485[] = {Value(38.0), Value(0.0), Value(21.0), TX(72), Value(4.0)}; invoke(t98484, NM(229), SITE(64197), t98485, uint32_t(5)); }); });
(void)({ const Value t98486 = P14_46465; ({ const Value t98487[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(72), Value(5.0)}; invoke(t98486, NM(229), SITE(64198), t98487, uint32_t(5)); }); });
(void)({ const Value t98488 = P14_46465; ({ const Value t98489[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t98488, NM(220), SITE(64199), t98489, uint32_t(3)); }); });
if (less(get(T4_46464, NM(200), SITE(64200)), Value(1.2), 1)) {
(void)({ const Value t98490 = P14_46465; ({ const Value t98491[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_46462, NM(307), SITE(64201)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t98490, NM(216), SITE(64202), t98491, uint32_t(5)); }); });
}
return undefined;
}
// wood 14662
Value w6889(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46947 = c[0]; Value r_46948 = c[1]; Value s2_46949 = c[2]; 
{ double e_46950 = 0.0;
for (; (e_46950 < 9.0); (e_46950 = (e_46950 + 1.0))) {
(void)({ const Value t99810 = P14_46947; ({ const Value t99811[] = {Value(({ double t99813 = ((-40.0) + (e_46950 * 10.0)); (t99813 + (4.0 * num(({ const Value t99812[] = {s2_46949, Value(e_46950)}; call(G.hash_29, undefined, t99812, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t99814[] = {s2_46949, Value(e_46950), Value(1.0)}; call(G.hash_29, undefined, t99814, uint32_t(3)); }))))), (less(({ const Value t99815[] = {s2_46949, Value(e_46950), Value(2.0)}; call(G.hash_29, undefined, t99815, uint32_t(3)); }), Value(0.7), 0) ? TX(72) : TX(6110)), Value(e_46950)}; invoke(t99810, NM(229), SITE(64959), t99811, uint32_t(5)); }); });
} }
return undefined;
}
// function 14708
Value w6900(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_46989 = c.fn->held_()[0];  Value K_46990 = c[0]; Value n3_46991 = c[1]; Value z_46992 = c[2]; Value i0_46993 = c[3]; Value N8_46994 = c[4]; Value x02_46995 = c[5]; Value dx_46996 = c[6]; Value SP_46997 = c[7]; Value Y_46998 = c[8]; 
(void)({ const Value t99895[] = {K_46990, n3_46991, z_46992, i0_46993, N8_46994, x02_46995, dx_46996, SP_46997, Y_46998}; call(first3_46989, undefined, t99895, uint32_t(9)); });
Value sd_46999 = get(get(K_46990, NM(101), SITE(65045)), NM(86), SITE(65046));
if (truthy(({ const Value t99897 = ({ const Value t99896[] = {K_46990, TX(6111)}; call(G.has2_485, undefined, t99896, uint32_t(2)); }); !truthy(t99897) ? t99897 : Value((((equal(z_46992, Value(53.0)) || equal(z_46992, Value(68.0))) || equal(z_46992, Value(95.0))) || equal(z_46992, Value(150.0)))); }))) {
for (Walk t99898((equal(z_46992, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_46992, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_46992, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t99898.next();) { const Value t99899 = listOf(t99898.now()); Value zz_47000 = element(t99899, 0.0); Value e_47001 = element(t99899, 1.0);
(void)f126(K_46990, made(SHAPE(1202), {zz_47000, e_47001, Value(96.0), Value((less(zz_47000, Value(60.0), 0) ? 0.34 : 0.82)), zz_47000, Value(function(w6901, "has", 1, {}, 2)), ({ const Value t99900[] = {((equal(zz_47000, Value(84.0)) || equal(zz_47000, Value(61.0))) ? TX(6109) : TX(6112))}; call(G.fruit_474, undefined, t99900, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t99902 = ({ const Value t99901[] = {K_46990, TX(6113)}; call(G.has2_485, undefined, t99901, uint32_t(2)); }); !truthy(t99902) ? t99902 : Value(((equal(z_46992, Value(68.0)) || equal(z_46992, Value(95.0))) || equal(z_46992, Value(150.0)))); }))) {
for (Walk t99903((equal(z_46992, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_46992, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t99903.next();) { Value zz_47003 = t99903.now();
(void)f126(K_46990, made(SHAPE(1203), {zz_47003, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_47003, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w6902, "has", 1, {}, 2)), G.hops_475}));
}
}
for (Walk t99904(listed({listed({TX(6114), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6114), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6114), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(154), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(154), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(144), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(144), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t99904.next();) { const Value t99905 = listOf(t99904.now()); Value k_47005 = element(t99905, 0.0); Value zr_47006 = element(t99905, 1.0); Value zz_47007 = element(t99905, 2.0); Value G15_47008 = element(t99905, 3.0); Value sh3_47009 = element(t99905, 4.0);
if (truthy(({ const bool t99909 = equal(z_46992, zr_47006); !t99909 ? Value(t99909) : ({ const Value t99908 = element(({ Value t99906 = get(K_46990, NM(351), SITE(65047)); element(t99906, get(K_46990, NM(352), SITE(65048))); }), k_47005); truthy(t99908) ? t99908 : element(({ Value t99907 = get(K_46990, NM(351), SITE(65049)); element(t99907, get(K_46990, NM(354), SITE(65050))); }), k_47005); }); }))) {
(void)f126(K_46990, made(SHAPE(1159), {zz_47007, G15_47008, G15_47008, Value(0.0), sh3_47009, Value(function(w6903, "sure", 1, {K_46990, zz_47007, G15_47008}, 2)), add(Value(60.0), zz_47007), Value(60.0), Value(true), Value(function(w6904, "has", 1, {k_47005}, 2)), ({ const Value t99910[] = {k_47005}; call(G.behind_482, undefined, t99910, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t99912 = ({ const Value t99911[] = {K_46990, TX(154)}; call(G.has2_485, undefined, t99911, uint32_t(2)); }); !truthy(t99912) ? t99912 : Value(equal(z_46992, Value(53.0))); }))) {
(void)f126(K_46990, made(SHAPE(1204), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w6905, "has", 1, {}, 2)), G.quay_484}));
}
if (truthy(({ const Value t99914 = ({ const Value t99913[] = {K_46990, TX(2097)}; call(G.has2_485, undefined, t99913, uint32_t(2)); }); !truthy(t99914) ? t99914 : Value(equal(z_46992, Value(53.0))); }))) {
(void)f126(K_46990, made(SHAPE(1204), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w6906, "has", 1, {}, 2)), G.avenue_476}));
}
if (truthy(({ const Value t99917 = ({ const Value t99916 = ({ const Value t99915[] = {K_46990, TX(6115)}; call(G.has2_485, undefined, t99915, uint32_t(2)); }); !truthy(t99916) ? t99916 : Value(less(z_46992, Value(2000.0), 0)); }); !truthy(t99917) ? t99917 : Value(less(z_46992, Value(100.0), 1)); }))) {
{
Value on13_47014 = Value(function(w6907, "on13", 1, {sd_46999, K_46990}, 2)); Value col_47015 = element(made(SHAPE(419), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_46992);
if (truthy(({ const Value t99918 = col_47015; !truthy(t99918) ? t99918 : Value(f125(K_46990, z_46992, i0_46993, N8_46994, x02_46995, dx_46996, SP_46997, Y_46998, col_47015, on13_47014, 0.96)); }))) {
{
double m3_47018 = ({ Value t99919 = get(K_46990, NM(166), SITE(65051)); (num(t99919) / num(add(z_46992, get(K_46990, NM(257), SITE(65052))))); }); Value seams2_47019 = element(made(SHAPE(419), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_46992);
for (Walk t99920(seams2_47019); t99920.next();) { const Value t99921 = listOf(t99920.now()); Value b_47020 = element(t99921, 0.0); Value q2_47021 = element(t99921, 1.0); Value h4_47022 = element(t99921, 2.0);
{
const Value t99922 = K_46990; needObject(t99922); Value c2_47023 = get(t99922, NM(110), SITE(65053)); Value l_47024 = Value(array());
{ double i_47026 = 0.0;
for (; less(Value(i_47026), N8_46994, 0); (void)(i_47026 = (i_47026 + 2.0))) {
(void)({ const Value t99924 = l_47024; ({ const Value t99925[] = {listed({add(x02_46995, Value((i_47026 * num(SP_46997)))), ({ Value t99928 = element(Y_46998, i_47026); add(t99928, Value((num(add(b_47020, Value((2.2 * num(({ const Value t99926[] = {sd_46999, add(Value(1690.0), b_47020), Value(({ double t99927 = (num(add(i0_46993, Value(i_47026))) * num(dx_46996)); (t99927 / (num(z_46992) * 0.2)); }))}; call(G.noise_30, undefined, t99926, uint32_t(3)); })))))) * m3_47018))); })})}; invoke(t99924, NM(5), SITE(65054), t99925, uint32_t(1)); }); });
} }
Value g_47025 = ({ const Value t99929 = c2_47023; ({ const Value t99930[] = {x02_46995, Value(0.0), add(x02_46995, Value(((num(N8_46994) - 1.0) * num(SP_46997)))), Value(0.0)}; invoke(t99929, NM(233), SITE(65055), t99930, uint32_t(4)); }); });
{ double e_47027 = 0.0;
for (; (e_47027 <= 8.0); (e_47027 = (e_47027 + 1.0))) {
(void)({ const Value t99932 = g_47025; ({ const Value t99933[] = {Value((e_47027 / 8.0)), ({ const Value t99934 = K_46990; ({ const Value t99935[] = {({ const Value t99936 = K_46990; ({ const Value t99937[] = {z_46992, ({ const Value t99938 = K_46990; ({ const Value t99939[] = {({ const Value t99940 = get(K_46990, NM(154), SITE(65056)); ({ const Value t99941[] = {q2_47021}; invoke(t99940, NM(237), SITE(65057), t99941, uint32_t(1)); }); }), Value(0.6)}; invoke(t99938, NM(253), SITE(65058), t99939, uint32_t(2)); }); })}; invoke(t99936, NM(256), SITE(65059), t99937, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t99942[] = {Value(f6907(Value((num(add(i0_46993, Value(({ double t99943 = (e_47027 / 8.0); (t99943 * (num(N8_46994) - 1.0)); })))) * num(dx_46996))), sd_46999, K_46990))}; call(G.clamp_25, undefined, t99942, uint32_t(1)); }))))}; invoke(t99934, NM(198), SITE(65060), t99935, uint32_t(2)); }); })}; invoke(t99932, NM(234), SITE(65061), t99933, uint32_t(2)); }); });
} }
(void)({ const Value t99944 = c2_47023; invoke(t99944, NM(141), SITE(65062), nullptr, uint32_t(0)); });
(void)({ const Value t99945 = l_47024; ({ const Value t99946[] = {Value(function(w6909, "", 2, {c2_47023}, 2))}; invoke(t99945, NM(12), SITE(65063), t99946, uint32_t(1)); }); });
for (Walk t99947(({ const Value t99950 = ({ const Value t99949 = l_47024; invoke(t99949, NM(197), SITE(65064), nullptr, uint32_t(0)); }); invoke(t99950, NM(187), SITE(65065), nullptr, uint32_t(0)); })); t99947.next();) { const Value t99948 = listOf(t99947.now()); Value x_47031 = element(t99948, 0.0); Value y_47032 = element(t99948, 1.0);
(void)({ const Value t99951 = c2_47023; ({ const Value t99952[] = {x_47031, add(y_47032, Value((num(h4_47022) * m3_47018)))}; invoke(t99951, NM(147), SITE(65066), t99952, uint32_t(2)); }); });
}
(void)({ const Value t99953 = c2_47023; invoke(t99953, NM(146), SITE(65067), nullptr, uint32_t(0)); });
(void)({ const Value t99954 = g_47025; set(c2_47023, NM(49), t99954, SITE(65068)); t99954; });
(void)({ const Value t99955 = c2_47023; invoke(t99955, NM(143), SITE(65069), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t99956(G.CLIFFS_471); t99956.next();) { Value k_47033 = t99956.now();
if (truthy(({ const Value t99958 = ({ const Value t99957[] = {K_46990, k_47033}; call(G.has2_485, undefined, t99957, uint32_t(2)); }); !truthy(t99958) ? t99958 : element(get(element(G.CLIFFS_471, k_47033), NM(109), SITE(65070)), z_46992); }))) {
{
Value C4_47034 = element(G.CLIFFS_471, k_47033);
(void)f123(K_46990, n3_46991, z_46992, i0_46993, N8_46994, x02_46995, dx_46996, SP_46997, Y_46998, made(SHAPE(1205), {Value(function(w6910, "share", 2, {C4_47034, sd_46999, K_46990, k_47033}, 2)), element(get(C4_47034, NM(109), SITE(65071)), z_46992), get(C4_47034, NM(156), SITE(65072)), get(C4_47034, NM(261), SITE(65073)), element(get(C4_47034, NM(265), SITE(65074)), z_46992), get(C4_47034, NM(179), SITE(65075))}));
}
}
}
return undefined;
}
// function 16197
Value w7011(const Call& c) { (void)c;     Value a2_47515 = c[0]; 
return listed({listed({a2_47515, Value(2.9)}), listed({a2_47515, Value(3.9)})});
}
// W0 19170
double f7150(Value moto2_48014, Box* free4_48016, Value T4_48004, Value here3_48002, double wild3_48017, double lim9_48013, Box* over21_48015, double cap3_48010) { 
return ({ Value t102374 = (truthy(moto2_48014) ? free4_48016->v : Value((num(({ const Value t102372 = T4_48004; ({ const Value t102373[] = {here3_48002}; invoke(t102372, NM(460), SITE(66791), t102373, uint32_t(1)); }); })) * wild3_48017))); Jmin(Jmin(num(t102374), (truthy(lim9_48013) ? (lim9_48013 * num(over21_48015->v)) : 1000000000.0)), cap3_48010); });
}
// run 19301
Value w7159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48081 = c[0]; Value s2_48082 = c[1]; Value v_48083 = c[2]; 
Value T4_48084 = get(self, NM(809), SITE(66991)); Value c2_48085 = get(self, NM(2559), SITE(66992));
(void)({ const Value t102561 = c2_48085; const Value t102563 = get(t102561, NM(104), SITE(66993)); const Value t102564 = add(t102563, dt_48081); set(t102561, NM(104), t102564, SITE(66994)); t102564; });
(void)({ const Value t102567 = ({ const Value t102565 = get(c2_48085, NM(168), SITE(66995)); ({ const Value t102566[] = {Value(function(w7160, "", 1, {T4_48084}, 2))}; invoke(t102565, NM(4), SITE(66996), t102566, uint32_t(1)); }); }); set(c2_48085, NM(168), t102567, SITE(66997)); t102567; });
Value cops_48086 = ({ const Value t102568 = get(c2_48085, NM(168), SITE(66998)); ({ const Value t102569[] = {Value(function(w7161, "", 1, {}, 2))}; invoke(t102568, NM(4), SITE(66999), t102569, uint32_t(1)); }); }); Value last3_48087 = ({ Value t102570 = get(c2_48085, NM(168), SITE(67000)); element(t102570, (num(lengthOf(get(c2_48085, NM(168), SITE(67001)), SITE(67002))) - 1.0)); });
if (!truthy(lengthOf(cops_48086, SITE(67003)))) {
{
(void)({ const Value t102571 = null; set(self, NM(2559), t102571, SITE(67004)); t102571; });
return undefined;
}
}
for (Walk t102572(get(T4_48084, NM(168), SITE(67005))); t102572.next();) { Value o_48091 = t102572.now();
if (((({ Value t102573 = get(o_48091, NM(96), SITE(67006)); equal(t102573, get(c2_48085, NM(96), SITE(67007))); }) && !truthy(get(o_48091, NM(504), SITE(67008)))) && !truthy(get(o_48091, NM(502), SITE(67009))))) {
for (Walk t102574(get(c2_48085, NM(168), SITE(67010))); t102574.next();) { Value q2_48092 = t102574.now();
{
double x_48093 = ({ double t102576 = ({ Value t102575 = get(o_48091, NM(64), SITE(67011)); (num(t102575) - num(get(q2_48092, NM(64), SITE(67012)))); }); (t102576 * num(get(c2_48085, NM(96), SITE(67013)))); });
if (((x_48093 > (-14.0)) && (x_48093 < (num(get(q2_48092, NM(150), SITE(67014))) * 5.5)))) {
{
(void)({ const double t102578 = Jmax(num(({ const Value t102577 = get(o_48091, NM(2545), SITE(67015)); truthy(t102577) ? t102577 : Value(0.0); })), 0.8); set(o_48091, NM(2545), Value(t102578), SITE(67016)); t102578; });
break;
}
}
}
}
}
}

if (less(get(c2_48085, NM(96), SITE(67017)), Value(0.0), 0)) {
(void)f7162(get(c2_48085, NM(2101), SITE(67018)), c2_48085);
}
if (less(get(c2_48085, NM(96), SITE(67019)), Value(0.0), 1)) {
{
Value tail3_48099 = ({ const Value t102579 = cops_48086; ({ const Value t102580[] = {Value(function(w7163, "", 1, {s2_48082}, 2))}; invoke(t102579, NM(332), SITE(67020), t102580, uint32_t(1)); }); });
(void)({ const Value t102581 = (truthy(tail3_48099) ? add(get(c2_48085, NM(1367), SITE(67021)), dt_48081) : Value(0.0)); set(c2_48085, NM(1367), t102581, SITE(67022)); t102581; });
if ((!truthy(get(c2_48085, NM(833), SITE(67023))) && (({ Value t102582 = add(v_48083, Value(7.0)); less(t102582, get(c2_48085, NM(38), SITE(67024)), 1); }) || ({ Value t102584 = get(c2_48085, NM(1367), SITE(67025)); less(t102584, Value((truthy(({ const Value t102583 = tail3_48099; !truthy(t102583) ? t102583 : Value(((num(get(tail3_48099, NM(150), SITE(67026))) - num(v_48083)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t102585 = true; set(c2_48085, NM(833), Value(t102585), SITE(67027)); t102585; });
}
if (truthy(get(c2_48085, NM(833), SITE(67028)))) {
for (Walk t102586(get(c2_48085, NM(168), SITE(67029))); t102586.next();) { Value o_48101 = t102586.now();
{
if (({ Value t102588 = get(o_48101, NM(64), SITE(67030)); less(t102588, Value(({ double t102587 = (num(s2_48082) - 9.0); (t102587 - (Jpow(Jmax(0.0, (num(get(o_48101, NM(150), SITE(67031))) - num(v_48083))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t102589 = 1.0; set(o_48101, NM(908), Value(t102589), SITE(67032)); t102589; });
} else {
if (({ Value t102590 = get(o_48101, NM(64), SITE(67033)); less(t102590, Value((num(s2_48082) - 5.0)), 1); })) {
(void)({ const double t102591 = 0.0; set(o_48101, NM(908), Value(t102591), SITE(67034)); t102591; });
}
}
}
}
}
if (!truthy(get(c2_48085, NM(833), SITE(67035)))) {
{
Value V3_48102 = ({ const Value t102592[] = {Value(({ Value t102593 = get(c2_48085, NM(2101), SITE(67036)); Jmax(num(t102593), num(add(v_48083, Value(13.0)))); })), Value(25.0), get(c2_48085, NM(38), SITE(67037))}; call(G.clamp_25, undefined, t102592, uint32_t(3)); });
for (Walk t102594(get(c2_48085, NM(168), SITE(67038))); t102594.next();) { Value o_48103 = t102594.now();
if ((({ Value t102595 = get(o_48103, NM(64), SITE(67039)); less(t102595, add(s2_48082, Value(60.0)), 0); }) && !truthy(get(o_48103, NM(552), SITE(67040))))) {
(void)({ const Value t102597 = ({ const Value t102596 = V3_48102; set(o_48103, NM(570), t102596, SITE(67041)); t102596; }); set(o_48103, NM(450), t102597, SITE(67042)); t102597; });
}
}
(void)f7162(V3_48102, c2_48085);
}
}
if (truthy(({ const Value t102599 = get(c2_48085, NM(833), SITE(67043)); !truthy(t102599) ? t102599 : Value(({ Value t102598 = get(last3_48087, NM(64), SITE(67044)); less(t102598, Value((num(s2_48082) - 420.0)), 0); })); }))) {
{
for (Walk t102600(get(c2_48085, NM(168), SITE(67045))); t102600.next();) { Value o_48104 = t102600.now();
if (truthy(get(o_48104, NM(908), SITE(67046)))) {
(void)({ const double t102601 = 0.0; set(o_48104, NM(312), Value(t102601), SITE(67047)); t102601; });
}
}
}
}
if (truthy(({ const Value t102607 = ({ const Value t102602 = get(c2_48085, NM(168), SITE(67048)); ({ const Value t102603[] = {Value(function(w7164, "", 1, {s2_48082}, 2))}; invoke(t102602, NM(276), SITE(67049), t102603, uint32_t(1)); }); }); truthy(t102607) ? t102607 : ({ const bool t102606 = less(get(c2_48085, NM(104), SITE(67050)), Value(240.0), 1); !t102606 ? Value(t102606) : ({ const Value t102604 = get(c2_48085, NM(168), SITE(67051)); ({ const Value t102605[] = {Value(function(w7165, "", 1, {s2_48082}, 2))}; invoke(t102604, NM(276), SITE(67052), t102605, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t102609 = ({ const Value t102608 = self; invoke(t102608, NM(1250), SITE(67053), nullptr, uint32_t(0)); }); less(t102609, get(get(get(T4_48084, NM(809), SITE(67054)), NM(2559), SITE(67055)), NM(65), SITE(67056)), 0); })) {
(void)({ const Value t102610 = self; ({ const Value t102611[] = {s2_48082, v_48083, c2_48085}; invoke(t102610, NM(424), SITE(67057), t102611, uint32_t(3)); }); });
}
for (Walk t102612(get(c2_48085, NM(168), SITE(67058))); t102612.next();) { Value o_48107 = t102612.now();
{
Value i_48108 = ({ const Value t102613 = get(T4_48084, NM(168), SITE(67059)); ({ const Value t102614[] = {o_48107}; invoke(t102613, NM(334), SITE(67060), t102614, uint32_t(1)); }); });
if ((less(i_48108, Value(0.0), 3) && ({ Value t102615 = get(o_48107, NM(64), SITE(67061)); less(t102615, add(s2_48082, Value(200.0)), 1); }))) {
(void)({ const Value t102616 = get(T4_48084, NM(168), SITE(67062)); ({ const Value t102617[] = {i_48108, Value(1.0)}; invoke(t102616, NM(292), SITE(67063), t102617, uint32_t(2)); }); });
}
}
}
(void)({ const Value t102618 = null; set(self, NM(2559), t102618, SITE(67064)); t102618; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t102619 = get(c2_48085, NM(168), SITE(67065)); ({ const Value t102620[] = {Value(function(w7166, "", 1, {s2_48082}, 2))}; invoke(t102619, NM(276), SITE(67066), t102620, uint32_t(1)); }); }))) {
{
for (Walk t102621(get(c2_48085, NM(168), SITE(67067))); t102621.next();) { Value o_48110 = t102621.now();
{
Value i_48111 = ({ const Value t102622 = get(T4_48084, NM(168), SITE(67068)); ({ const Value t102623[] = {o_48110}; invoke(t102622, NM(334), SITE(67069), t102623, uint32_t(1)); }); });
if (less(i_48111, Value(0.0), 3)) {
(void)({ const Value t102624 = get(T4_48084, NM(168), SITE(67070)); ({ const Value t102625[] = {i_48111, Value(1.0)}; invoke(t102624, NM(292), SITE(67071), t102625, uint32_t(2)); }); });
}
}
}
(void)({ const Value t102626 = null; set(self, NM(2559), t102626, SITE(67072)); t102626; });
}
}
}
return undefined;
}
// function 19661
Value w7204(const Call& c) { (void)c;   const Value s2_48288 = c.fn->held_()[0]; const Value x_48298 = c.fn->held_()[1];  Value o_48304 = c[0]; 
return Value(((!truthy(get(o_48304, NM(502), SITE(67640))) && less(get(o_48304, NM(64), SITE(67641)), s2_48288, 1)) && ({ Value t103154 = get(o_48304, NM(64), SITE(67642)); less(t103154, add(x_48298, Value(120.0)), 0); })));
}
// road 20458
Value w7279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48690 = c[0]; Value v_48691 = c[1]; Value N8_48692 = c[2]; 
Value T4_48693 = get(self, NM(809), SITE(68509)); Value q2_48694 = get(T4_48693, NM(447), SITE(68510)); Value p_48695 = ((({ Value t104023 = get(T4_48693, NM(105), SITE(68512)); (num(t104023) - num(({ const Value t104022 = get(self, NM(6), SITE(68513)); !t104022.none() ? t104022 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(529), SITE(68511)) : null);
(void)({ const Value t104024 = get(T4_48693, NM(105), SITE(68514)); set(self, NM(6), t104024, SITE(68515)); t104024; });
(void)({ const Value t104025 = q2_48694; set(self, NM(529), t104025, SITE(68516)); t104025; });
if (truthy(({ const Value t104029 = ({ const Value t104027 = p_48695; !truthy(t104027) ? t104027 : Value((std::fabs(({ Value t104026 = get(q2_48694, NM(97), SITE(68517)); (num(t104026) - num(get(p_48695, NM(97), SITE(68518)))); })) > 0.000001)); }); !truthy(t104029) ? t104029 : Value((std::fabs(({ Value t104028 = get(q2_48694, NM(97), SITE(68519)); (num(t104028) - num(get(p_48695, NM(97), SITE(68520)))); })) < 0.9)); }))) {
{
double d2_48698 = ({ Value t104030 = get(q2_48694, NM(97), SITE(68521)); (num(t104030) - num(get(p_48695, NM(97), SITE(68522)))); });
if ((d2_48698 < 0.0)) {
{
Value f3_48699 = ({ const Value t104031[] = {Value((({ Value t104032 = get(T4_48693, NM(904), SITE(68523)); (num(t104032) - num(get(p_48695, NM(97), SITE(68524)))); }) + 1.0))}; call(G.clamp_25, undefined, t104031, uint32_t(1)); });
(void)({ const Value t104033 = T4_48693; const Value t104035 = get(t104033, NM(904), SITE(68525)); const Value t104036 = add(t104035, Value((d2_48698 * num(f3_48699)))); set(t104033, NM(904), t104036, SITE(68526)); t104036; });
}
} else {
if ((equal(get(self, NM(117), SITE(68527)), Value(0.0)) && !truthy(get(self, NM(362), SITE(68528))))) {
{
(void)({ const Value t104037 = null; set(self, NM(117), t104037, SITE(68529)); t104037; });
(void)({ const double t104038 = Jround((num(get(p_48695, NM(97), SITE(68530))) - 0.01)); set(self, NM(168), Value(t104038), SITE(68531)); t104038; });
}
}
}
}
}
if (!equal(N8_48692, get(self, NM(97), SITE(68532)))) {
{
if (((equal(get(self, NM(117), SITE(68533)), null) && ({ Value t104039 = get(self, NM(168), SITE(68534)); less(t104039, Value((num(N8_48692) - 1.0)), 1); })) && less(N8_48692, get(self, NM(97), SITE(68535)), 0))) {
(void)({ const double t104040 = (num(N8_48692) - 1.0); set(self, NM(168), Value(t104040), SITE(68536)); t104040; });
}
(void)({ const Value t104041 = N8_48692; set(self, NM(97), t104041, SITE(68537)); t104041; });
}
}
if ((equal(get(self, NM(117), SITE(68538)), null) && ({ Value t104042 = get(self, NM(168), SITE(68539)); less(t104042, Value((num(get(q2_48694, NM(97), SITE(68540))) - 0.5)), 1); }))) {
(void)({ const double t104043 = Jmax(0.0, (std::floor(num(add(get(q2_48694, NM(97), SITE(68541)), Value(0.02)))) - 1.0)); set(self, NM(168), Value(t104043), SITE(68542)); t104043; });
}
if (!equal(get(self, NM(117), SITE(68543)), null)) {
{
(void)({ const double t104047 = ({ Value t104046 = get(self, NM(117), SITE(68544)); Jmin(num(t104046), (num(({ const Value t104044 = self; ({ const Value t104045[] = {s2_48690, v_48691}; invoke(t104044, NM(1697), SITE(68545), t104045, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(117), Value(t104047), SITE(68546)); t104047; });
}
}
Value over21_48696 = get(self, NM(2606), SITE(68547)); Value d_48697 = (truthy(over21_48696) ? ({ const Value t104048 = self; ({ const Value t104049[] = {s2_48690, ({ const Value t104050 = self; ({ const Value t104051[] = {v_48691, Value(1.8)}; invoke(t104050, NM(377), SITE(68548), t104051, uint32_t(2)); }); })}; invoke(t104048, NM(485), SITE(68549), t104049, uint32_t(2)); }); }) : null);
(void)({ const Value t104052 = d_48697; set(self, NM(550), t104052, SITE(68550)); t104052; });
if (truthy(get(self, NM(362), SITE(68551)))) {
{
if ((equal(d_48697, null) || less(d_48697, ({ const Value t104053 = self; ({ const Value t104054[] = {v_48691}; invoke(t104053, NM(377), SITE(68552), t104054, uint32_t(1)); }); }), 1))) {
(void)({ const bool t104055 = false; set(self, NM(362), Value(t104055), SITE(68553)); t104055; });
} else {
if (equal(get(self, NM(117), SITE(68554)), null)) {
(void)({ const double t104056 = 0.0; set(self, NM(117), Value(t104056), SITE(68555)); t104056; });
}
}
}
} else {
if ((!equal(d_48697, null) && less(d_48697, ({ const Value t104057 = self; ({ const Value t104058[] = {v_48691}; invoke(t104057, NM(377), SITE(68556), t104058, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t104059 = get(T4_48693, NM(904), SITE(68557)); less(t104059, Value((num(get(q2_48694, NM(97), SITE(68558))) - 0.5)), 1); }) && less(d_48697, Value(Jmax(3.0, (num(v_48691) * 0.3))), 0))) {
{
(void)({ const bool t104060 = true; set(self, NM(362), Value(t104060), SITE(68559)); t104060; });
(void)({ const double t104062 = Jround(Jmax(0.0, ({ Value t104061 = get(T4_48693, NM(904), SITE(68560)); (num(t104061) - num(get(q2_48694, NM(97), SITE(68561)))); }))); set(self, NM(117), Value(t104062), SITE(68562)); t104062; });
}
} else {
if (!equal(get(self, NM(117), SITE(68563)), null)) {
{
(void)({ const Value t104063 = null; set(self, NM(117), t104063, SITE(68564)); t104063; });
(void)({ const double t104065 = Jmax(0.0, (Jmin(num(N8_48692), num(({ const Value t104064[] = {q2_48694, Value(1.0)}; call(G.lanesOf_44, undefined, t104064, uint32_t(2)); }))) - 1.0)); set(self, NM(168), Value(t104065), SITE(68565)); t104065; });
}
}
}
}
}
}
return undefined;
}
// phone 22214
Value w7366(const Call& c) { Globals& G = *now_; (void)c;     Value t_49356 = c[0]; 
return made(SHAPE(1282), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t106208[] = {Value((num(t_49356) * 7.0))}; call(G.sin2_708, undefined, t106208, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// yawn 22243
Value w7380(const Call& c) { Globals& G = *now_; (void)c;     Value t_49376 = c[0]; 
double a2_49377 = ({ Value t106248 = ({ const Value t106246[] = {t_49376, Value(0.2), Value(0.9)}; call(G.ease2_718, undefined, t106246, uint32_t(3)); }); (num(t106248) * (1.0 - num(({ const Value t106247[] = {t_49376, Value(2.4), Value(3.2)}; call(G.ease2_718, undefined, t106247, uint32_t(3)); })))); });
return made(SHAPE(1280), {Value(((-0.1) * a2_49377)), ({ const Value t106249[] = {G.D2_721, listed({Value(0.13), Value(0.08)}), Value(a2_49377)}; call(G.mid2_720, undefined, t106249, uint32_t(3)); }), ({ const Value t106250[] = {G.E_722, listed({Value((-0.22)), Value(0.4)}), Value(a2_49377)}; call(G.mid2_720, undefined, t106250, uint32_t(3)); }), Value(((-0.35) * a2_49377))});
}
// over 22413
Value w7476(const Call& c) { Globals& G = *now_; (void)c;     Value t_49491 = c[0]; 
return made(SHAPE(1280), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t106445[] = {Value((num(t_49491) * 6.0))}; call(G.sin2_708, undefined, t106445, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// weld 22416
Value w7479(const Call& c) { Globals& G = *now_; (void)c;     Value t_49494 = c[0]; 
return made(SHAPE(1289), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t106448[] = {Value((num(t_49494) * 21.0))}; call(G.sin2_708, undefined, t106448, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// sitAt 23387
Value w7500(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49575 = c[0]; 
return ({ const Value t106592 = q2_49575; Value t106591 = get(t106592, NM(6), SITE(71174)); if (t106591.none()) { t106591 = ({ Value t106601 = ({ const Value t106593[] = {Value(({ Value t106594 = element(get(q2_49575, NM(523), SITE(71176)), 1.0); (num(t106594) - num(element(get(q2_49575, NM(744), SITE(71177)), 1.0))); })), Value(({ Value t106595 = element(get(q2_49575, NM(744), SITE(71178)), 0.0); (num(t106595) - num(element(get(q2_49575, NM(523), SITE(71179)), 0.0))); }))}; call(G.atan2_734, undefined, t106593, uint32_t(2)); }); add(t106601, Value(std::asin(num(({ const Value t106596[] = {Value(({ double t106600 = (num(element(get(q2_49575, NM(744), SITE(71180)), 1.0)) - 0.17); (t106600 / num(({ const Value t106597[] = {Value(({ Value t106598 = element(get(q2_49575, NM(744), SITE(71181)), 0.0); (num(t106598) - num(element(get(q2_49575, NM(523), SITE(71182)), 0.0))); })), Value(({ Value t106599 = element(get(q2_49575, NM(523), SITE(71183)), 1.0); (num(t106599) - num(element(get(q2_49575, NM(744), SITE(71184)), 1.0))); }))}; call(G.hypot3_735, undefined, t106597, uint32_t(2)); }))); }))}; call(G.clamp_25, undefined, t106596, uint32_t(1)); }))))); }); set(t106592, NM(6), t106591, SITE(71175)); } t106591; });
}
// bay 26536
Value w7592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49983 = c[0]; Value side7_49984 = c[1]; 
for (Walk t107314(({ const Value t107315 = self; ({ const Value t107316[] = {s2_49983, add(s2_49983, Value(0.01)), side7_49984}; invoke(t107315, NM(1412), SITE(71627), t107316, uint32_t(3)); }); })); t107314.next();) { Value q2_49985 = t107314.now();
if (!truthy(get(q2_49985, NM(79), SITE(71628)))) {
return Value(({ Value t107322 = get(G.BAY_832, NM(271), SITE(71629)); (num(t107322) * ({ Value t107321 = ({ const Value t107317[] = {s2_49983, get(q2_49985, NM(75), SITE(71630)), ({ Value t107318 = get(q2_49985, NM(75), SITE(71631)); add(t107318, get(G.BAY_832, NM(311), SITE(71632))); })}; call(G.ease_28, undefined, t107317, uint32_t(3)); }); Jmin(num(t107321), (1.0 - num(({ const Value t107319[] = {s2_49983, Value(({ Value t107320 = get(q2_49985, NM(76), SITE(71633)); (num(t107320) - num(get(G.BAY_832, NM(311), SITE(71634)))); })), get(q2_49985, NM(76), SITE(71635))}; call(G.ease_28, undefined, t107319, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// function 33090
static Sleeper g7841(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50784 = c[0]; 
Value a2_50785 = ({ const Value t110845 = S37_50784; ({ const Value t110846[] = {TX(662), TX(35)}; invoke(t110845, NM(900), SITE(74482), t110846, uint32_t(2)); }); }); Value b_50786 = ({ const Value t110847 = S37_50784; ({ const Value t110848[] = {TX(876), TX(35)}; invoke(t110847, NM(900), SITE(74483), t110848, uint32_t(2)); }); });
(void)({ const Value t110849 = b_50786; const Value t110851 = get(t110849, NM(0), SITE(74484)); const double t110852 = (num(t110851) - 1.0); set(t110849, NM(0), Value(t110852), SITE(74485)); t110852; });
(void)(co_await Each{({ const Value t110853 = S37_50784; ({ const Value t110854[] = {({ const Value t110855 = a2_50785; ({ const Value t110856[] = {Value((num(get(S37_50784, NM(0), SITE(74486))) - 0.6)), get(S37_50784, NM(88), SITE(74487))}; invoke(t110855, NM(898), SITE(74488), t110856, uint32_t(2)); }); }), ({ const Value t110857 = b_50786; ({ const Value t110858[] = {add(get(S37_50784, NM(0), SITE(74489)), Value(0.6)), get(S37_50784, NM(88), SITE(74490))}; invoke(t110857, NM(898), SITE(74491), t110858, uint32_t(2)); }); })}; invoke(t110853, NM(240), SITE(74492), t110854, uint32_t(2)); }); })});
(void)({ const double t110859 = 1.0; set(a2_50785, NM(96), Value(t110859), SITE(74493)); t110859; });
(void)({ const double t110860 = (-1.0); set(b_50786, NM(96), Value(t110860), SITE(74494)); t110860; });
(void)({ const Value t110861 = S37_50784; ({ const Value t110862[] = {TX(913), Value((-20.0)), a2_50785}; invoke(t110861, NM(882), SITE(74495), t110862, uint32_t(3)); }); });
{ double i_50787 = 0.0;
for (; (i_50787 < 4.0); (i_50787 = (i_50787 + 1.0))) {
(void)(co_await Each{({ const Value t110864 = S37_50784; ({ const Value t110865[] = {({ const Value t110866 = a2_50785; ({ const Value t110867[] = {(truthy(double(i32(i_50787) & i32(1.0))) ? TX(913) : TX(931)), ({ const Value t110868 = S37_50784; ({ const Value t110869[] = {Value(2.0), Value(4.0)}; invoke(t110868, NM(97), SITE(74496), t110869, uint32_t(2)); }); })}; invoke(t110866, NM(902), SITE(74497), t110867, uint32_t(2)); }); }), ({ const Value t110870 = b_50786; ({ const Value t110871[] = {(truthy(double(i32(i_50787) & i32(1.0))) ? TX(752) : TX(913)), ({ const Value t110872 = S37_50784; ({ const Value t110873[] = {Value(2.0), Value(4.0)}; invoke(t110872, NM(97), SITE(74498), t110873, uint32_t(2)); }); })}; invoke(t110870, NM(902), SITE(74499), t110871, uint32_t(2)); }); })}; invoke(t110864, NM(240), SITE(74500), t110865, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t110874 = S37_50784; ({ const Value t110875[] = {Value(0.6)}; invoke(t110874, NM(584), SITE(74501), t110875, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t110876 = S37_50784; ({ const Value t110877[] = {({ const Value t110878 = a2_50785; ({ const Value t110879[] = {TX(782), Value(2.4)}; invoke(t110878, NM(902), SITE(74502), t110879, uint32_t(2)); }); }), ({ const Value t110880 = b_50786; ({ const Value t110881[] = {TX(931), Value(2.4), made(SHAPE(177), {Value(1.0)})}; invoke(t110880, NM(902), SITE(74503), t110881, uint32_t(3)); }); })}; invoke(t110876, NM(240), SITE(74504), t110877, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110882 = a2_50785; ({ const Value t110883[] = {Value((num(get(b_50786, NM(0), SITE(74505))) - 0.45)), get(S37_50784, NM(88), SITE(74506))}; invoke(t110882, NM(898), SITE(74507), t110883, uint32_t(2)); }); })});
(void)({ const double t110884 = (-1.0); set(b_50786, NM(96), Value(t110884), SITE(74508)); t110884; });
(void)(co_await Each{({ const Value t110885 = S37_50784; ({ const Value t110886[] = {({ const Value t110887 = a2_50785; ({ const Value t110888[] = {TX(1106), Value(3.5)}; invoke(t110887, NM(902), SITE(74509), t110888, uint32_t(2)); }); }), ({ const Value t110889 = b_50786; ({ const Value t110890[] = {TX(1106), Value(3.5)}; invoke(t110889, NM(902), SITE(74510), t110890, uint32_t(2)); }); })}; invoke(t110885, NM(240), SITE(74511), t110886, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110891 = S37_50784; ({ const Value t110892[] = {({ const Value t110893 = a2_50785; ({ const Value t110894[] = {Value(1.0)}; invoke(t110893, NM(904), SITE(74512), t110894, uint32_t(1)); }); }), ({ const Value t110895 = b_50786; ({ const Value t110896[] = {Value(1.0)}; invoke(t110895, NM(904), SITE(74513), t110896, uint32_t(1)); }); })}; invoke(t110891, NM(240), SITE(74514), t110892, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t110897 = S37_50784; ({ const Value t110898[] = {({ const Value t110899 = b_50786; ({ const Value t110900[] = {Value(1.0), made(SHAPE(175), {Value(1.9)})}; invoke(t110899, NM(904), SITE(74515), t110900, uint32_t(2)); }); })}; invoke(t110897, NM(291), SITE(74516), t110898, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110901 = a2_50785; ({ const Value t110902[] = {TX(916), Value(2.0)}; invoke(t110901, NM(902), SITE(74517), t110902, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110903 = a2_50785; ({ const Value t110904[] = {TX(752), Value(3.0)}; invoke(t110903, NM(902), SITE(74518), t110904, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110905 = a2_50785; ({ const Value t110906[] = {Value(1.0), made(SHAPE(175), {Value(1.8)})}; invoke(t110905, NM(904), SITE(74519), t110906, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w7841(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7841(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33258
Value w7862(const Call& c) { (void)c;   const Value q2_50837 = c.fn->held_()[0]; const Value S37_50828 = c.fn->held_()[1];   
return ({ const Value t111238 = ({ const Value t111237 = ({ const Value t111235 = q2_50837; ({ const Value t111236[] = {Value(function(w7863, "", 1, {}, 2))}; invoke(t111235, NM(276), SITE(74749), t111236, uint32_t(1)); }); }); truthy(t111237) ? t111237 : get(get(S37_50828, NM(919), SITE(74750)), NM(764), SITE(74751)); }); truthy(t111238) ? t111238 : Value(less(get(get(S37_50828, NM(919), SITE(74752)), NM(927), SITE(74753)), Value(0.6), 1)); });
}
// function 33464
static Sleeper g7883(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50901 = c[0]; 
Value l_50902 = Value(array());
{ double i_50904 = 0.0;
for (; (i_50904 < 4.0); (i_50904 = (i_50904 + 1.0))) {
{
Value a2_50905 = ({ const Value t111637 = S37_50901; ({ const Value t111638[] = {({ const Value t111639 = S37_50901; ({ const Value t111640[] = {TX(662), TX(876), TX(934), TX(661), TX(16), TX(708)}; invoke(t111639, NM(899), SITE(75041), t111640, uint32_t(6)); }); }), TX(35)}; invoke(t111637, NM(900), SITE(75042), t111638, uint32_t(2)); }); });
(void)({ const Value t111641 = a2_50905; const Value t111643 = get(t111641, NM(0), SITE(75043)); const double t111644 = (num(t111643) - (i_50904 * 0.8)); set(t111641, NM(0), Value(t111644), SITE(75044)); t111644; });
(void)({ const Value t111645 = l_50902; ({ const Value t111646[] = {a2_50905}; invoke(t111645, NM(5), SITE(75045), t111646, uint32_t(1)); }); });
}
} }
Value f3_50903 = ({ const Value t111647 = S37_50901; ({ const Value t111648[] = {({ const Value t111649 = S37_50901; ({ const Value t111650[] = {TX(662), TX(708)}; invoke(t111649, NM(899), SITE(75046), t111650, uint32_t(2)); }); }), TX(35)}; invoke(t111647, NM(900), SITE(75047), t111648, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t111651 = S37_50901; ({ Arr* t111652 = array(2); t111652->push(({ const Value t111653 = f3_50903; ({ const Value t111654[] = {add(get(S37_50901, NM(0), SITE(75048)), Value(2.4)), get(S37_50901, NM(88), SITE(75049))}; invoke(t111653, NM(898), SITE(75050), t111654, uint32_t(2)); }); })); spread(t111652, ({ const Value t111655 = l_50902; ({ const Value t111656[] = {Value(function(w7884, "", 2, {S37_50901}, 2))}; invoke(t111655, NM(41), SITE(75051), t111656, uint32_t(1)); }); })); const Value t111652r = invoke(t111651, NM(240), SITE(75052), t111652->a, uint32_t(t111652->n)); keep(t111652); t111652r; }); })});
(void)({ const double t111657 = (-1.0); set(f3_50903, NM(96), Value(t111657), SITE(75053)); t111657; });
(void)({ const Value t111658 = l_50902; ({ const Value t111659[] = {Value(function(w7885, "", 1, {}, 2))}; invoke(t111658, NM(12), SITE(75054), t111659, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111660 = S37_50901; ({ Arr* t111661 = array(2); t111661->push(({ const Value t111662 = f3_50903; ({ const Value t111663[] = {TX(610), Value(5.0), made(SHAPE(98), {TX(614)})}; invoke(t111662, NM(902), SITE(75055), t111663, uint32_t(3)); }); })); spread(t111661, ({ const Value t111664 = l_50902; ({ const Value t111665[] = {Value(function(w7886, "", 1, {S37_50901}, 2))}; invoke(t111664, NM(41), SITE(75056), t111665, uint32_t(1)); }); })); const Value t111661r = invoke(t111660, NM(240), SITE(75057), t111661->a, uint32_t(t111661->n)); keep(t111661); t111661r; }); })});
(void)({ const Value t111666 = S37_50901; ({ const Value t111667[] = {TX(1202), Value((-24.0)), f3_50903}; invoke(t111666, NM(882), SITE(75058), t111667, uint32_t(3)); }); });
if (truthy(({ const Value t111668 = S37_50901; ({ const Value t111669[] = {Value(0.4)}; invoke(t111668, NM(584), SITE(75059), t111669, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t111670 = element(l_50902, 0.0); ({ const Value t111671[] = {TX(1006), Value(2.0)}; invoke(t111670, NM(902), SITE(75060), t111671, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111672 = f3_50903; ({ const Value t111673[] = {TX(782), Value(2.0)}; invoke(t111672, NM(902), SITE(75061), t111673, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111674 = f3_50903; ({ const Value t111675[] = {TX(610), Value(3.0), made(SHAPE(98), {TX(614)})}; invoke(t111674, NM(902), SITE(75062), t111675, uint32_t(3)); }); })});
(void)({ const Value t111676 = S37_50901; ({ const Value t111677[] = {TX(1202), Value((-24.0)), f3_50903}; invoke(t111676, NM(882), SITE(75063), t111677, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t111678 = f3_50903; ({ const Value t111679[] = {TX(806), Value(1.6)}; invoke(t111678, NM(902), SITE(75064), t111679, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111680 = S37_50901; ({ Arr* t111681 = array(2); t111681->push(({ const Value t111682 = f3_50903; ({ const Value t111683[] = {Value(1.0)}; invoke(t111682, NM(904), SITE(75065), t111683, uint32_t(1)); }); })); spread(t111681, ({ const Value t111684 = l_50902; ({ const Value t111685[] = {Value(function(w7887, "", 1, {}, 2))}; invoke(t111684, NM(41), SITE(75066), t111685, uint32_t(1)); }); })); const Value t111681r = invoke(t111680, NM(240), SITE(75067), t111681->a, uint32_t(t111681->n)); keep(t111681); t111681r; }); })});
co_return undefined;
}
Value w7883(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7883(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stories 34955
Value w7990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t112893 = lengthOf(({ const Value t112889 = get(self, NM(2675), SITE(76140)); ({ const Value t112890[] = {Value(function(w7991, "", 1, {}, 2))}; invoke(t112889, NM(4), SITE(76141), t112890, uint32_t(1)); }); }), SITE(76142)); add(t112893, lengthOf(({ const Value t112891 = get(get(self, NM(1382), SITE(76143)), NM(168), SITE(76144)); ({ const Value t112892[] = {Value(function(w7992, "", 1, {}, 2))}; invoke(t112891, NM(4), SITE(76145), t112892, uint32_t(1)); }); }), SITE(76146))); });
}
// function 35211
Value w8049(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_51456 = c[0]; 
return ({ const Value t113382 = self; ({ const Value t113383[] = {a2_51456}; invoke(t113382, NM(831), SITE(76584), t113383, uint32_t(1)); }); });
}
// net 36188
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value x02_52148 = c[0]; Value x12_52149 = c[1]; Value y02_52150 = c[2]; Value y12_52151 = c[3]; Value g_52152 = c[4]; Value sd_52153 = c[5]; 
Value t_52154 = TX(26);
{ double j_52155 = 0.0; Value y_52156 = y02_52150;
for (; less(y_52156, y12_52151, 0); (void)(y_52156 = ({ Value t114836 = y_52156; add(t114836, Value((num(g_52152) * 0.86))); })), (j_52155 = (j_52155 + 1.0))) {
{ double i_52157 = 0.0; Value x_52158 = add(x02_52148, Value(((double(i32(j_52155) & i32(1.0)) * num(g_52152)) / 2.0)));
for (; less(x_52158, x12_52149, 0); (void)(x_52158 = add(x_52158, g_52152)), (i_52157 = (i_52157 + 1.0))) {
{
Value p_52159 = TX(26);
{ double e_52160 = 0.0;
for (; (e_52160 < 6.0); (e_52160 = (e_52160 + 1.0))) {
{
double a2_52161 = ((({ double t114840 = e_52160; (t114840 * G.TAU20_1055); }) / 6.0) + 0.5); double r_52162 = (num(g_52152) * (0.41 + (0.12 * num(({ const Value t114841[] = {sd_52153, Value(i_52157), Value(j_52155), Value(e_52160)}; call(G.hash_29, undefined, t114841, uint32_t(4)); })))));
(void)(p_52159 = ({ Value t114851 = p_52159; add(t114851, ({ Value t114850 = add(({ Value t114847 = (truthy(e_52160) ? TX(1878) : TX(1625)); add(t114847, ({ const Value t114845 = ({ Value t114844 = add(x_52158, Value((std::cos(a2_52161) * r_52162))); add(t114844, Value(({ double t114843 = (num(g_52152) * 0.12); (t114843 * (num(({ const Value t114842[] = {sd_52153, Value(i_52157), Value(j_52155)}; call(G.hash_29, undefined, t114842, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t114846[] = {Value(3.0)}; invoke(t114845, NM(157), SITE(77534), t114846, uint32_t(1)); }); })); }), TX(190)); add(t114850, ({ const Value t114848 = add(y_52156, Value((std::sin(a2_52161) * r_52162))); ({ const Value t114849[] = {Value(3.0)}; invoke(t114848, NM(157), SITE(77535), t114849, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_52154 = ({ Value t114852 = t_52154; add(t114852, add(p_52159, TX(3439))); }));
}
} }
} }
return t_52154;
}
// herds 37086
Value w8188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52326 = c[0]; Value b_52327 = c[1]; 
Value l_52328 = Value(array());
for (Walk t115176(({ const Value t115177 = get(self, NM(768), SITE(77847)); invoke(t115177, NM(1277), SITE(77848), nullptr, uint32_t(0)); })); t115176.next();) { Value g_52329 = t115176.now();
if (truthy(({ const Value t115182 = ({ const Value t115180 = ({ const Value t115178 = get(g_52329, NM(85), SITE(77849)); truthy(t115178) ? t115178 : get(g_52329, NM(1573), SITE(77850)); }); !truthy(t115180) ? t115180 : Value(less(({ Value t115179 = get(g_52329, NM(64), SITE(77851)); add(t115179, get(g_52329, NM(321), SITE(77852))); }), a2_52326, 1)); }); !truthy(t115182) ? t115182 : Value(less(Value(({ Value t115181 = get(g_52329, NM(64), SITE(77853)); (num(t115181) - num(get(g_52329, NM(321), SITE(77854)))); })), b_52327, 0)); }))) {
(void)({ const Value t115183 = l_52328; ({ const Value t115184[] = {made(SHAPE(1403), {get(g_52329, NM(64), SITE(77855)), get(g_52329, NM(321), SITE(77856)), get(g_52329, NM(85), SITE(77857)), get(g_52329, NM(1573), SITE(77858))})}; invoke(t115183, NM(5), SITE(77859), t115184, uint32_t(1)); }); });
}
}
return l_52328;
}
// function 37973
Value w8207(const Call& c) { (void)c;   const Value i_52386 = c.fn->held_()[0];  Value t_52387 = c[0]; 
Value m3_52388 = ({ const Value t115285 = t_52387; ({ const Value t115286[] = {regex(TX(6377), "")}; invoke(t115285, NM(1026), SITE(77955), t115286, uint32_t(1)); }); });
if (!truthy(m3_52388)) {
throw Thrown{({ const Value t115287[] = {add(add(add(TX(6378), i_52386), TX(2609)), t_52387)}; call(global(NM(1469), SITE(77956)), undefined, t115287, uint32_t(1)); })};
}
const Value t115295 = listOf(({ const Value t115293 = ({ const Value t115291 = ({ const Value t115289 = ({ const Value t115288 = element(m3_52388, 2.0); invoke(t115288, NM(1037), SITE(77957), nullptr, uint32_t(0)); }); ({ const Value t115290[] = {regex(TX(1378), "")}; invoke(t115289, NM(45), SITE(77958), t115290, uint32_t(1)); }); }); ({ const Value t115292[] = {global(NM(481), SITE(77959))}; invoke(t115291, NM(4), SITE(77960), t115292, uint32_t(1)); }); }); ({ const Value t115294[] = {global(NM(1024), SITE(77961))}; invoke(t115293, NM(41), SITE(77962), t115294, uint32_t(1)); }); })); Value t115296 = element(t115295, 0.0); if (t115296.undef()) t115296 = Value(0.0); Value k_52389 = t115296; Value t115297 = element(t115295, 1.0); if (t115297.undef()) t115297 = Value(10.0); Value reach6_52390 = t115297; Value t115298 = element(t115295, 2.0); if (t115298.undef()) t115298 = Value(1.0); Value soft9_52391 = t115298; Value t115299 = element(t115295, 3.0); if (t115299.undef()) t115299 = Value(0.15); Value a2_52392 = t115299; Value t115300 = element(t115295, 4.0); if (t115300.undef()) t115300 = Value(0.15); Value b_52393 = t115300;
return made(SHAPE(1405), {element(m3_52388, 1.0), k_52389, reach6_52390, (truthy(({ const Value t115301 = regex(TX(1342), ""); ({ const Value t115302[] = {element(m3_52388, 1.0)}; invoke(t115301, NM(196), SITE(77963), t115302, uint32_t(1)); }); })) ? reach6_52390 : soft9_52391), a2_52392, b_52393, element(m3_52388, 3.0)});
}
// draw 38505
Value w8220(const Call& c) { Globals& G = *now_; (void)c;     Value x_52454 = c[0]; Value w_52455 = c[1]; Value h4_52456 = c[2]; Value r_52457 = c[3]; 
(void)({ const Value t115390 = TX(6381); set(x_52454, NM(49), t115390, SITE(77998)); t115390; });
(void)({ const Value t115391 = x_52454; ({ const Value t115392[] = {Value(0.0), Value(0.0), w_52455, h4_52456}; invoke(t115391, NM(243), SITE(77999), t115392, uint32_t(4)); }); });
(void)({ const Value t115393[] = {x_52454, w_52455, h4_52456, r_52457, listed({TX(6382), TX(6383), TX(6384), TX(6385)}), Value(26.0), Value(0.35)}; call(G.cloudy_1118, undefined, t115393, uint32_t(7)); });
{ double i_52458 = 0.0;
for (; (i_52458 < 150.0); (i_52458 = (i_52458 + 1.0))) {
{
Value t_52459 = call(r_52457, undefined, nullptr, uint32_t(0)); double X_52460 = (num(w_52455) * num(t_52459)); double Y_52461 = ({ double t115397 = (num(h4_52456) * (0.62 - (0.3 * num(t_52459)))); (t115397 + ({ double t115396 = ({ double t115395 = (num(h4_52456) * 0.3); (t115395 * (num(call(r_52457, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t115396 * num(call(r_52457, undefined, nullptr, uint32_t(0)))); })); }); double R3_52462 = (num(h4_52456) * (0.05 + (0.16 * num(call(r_52457, undefined, nullptr, uint32_t(0)))))); Value g_52463 = ({ const Value t115398 = x_52454; ({ const Value t115399[] = {Value(X_52460), Value(Y_52461), Value(0.0), Value(X_52460), Value(Y_52461), Value(R3_52462)}; invoke(t115398, NM(244), SITE(78000), t115399, uint32_t(6)); }); });
(void)({ const Value t115400 = g_52463; ({ const Value t115401[] = {Value(0.0), TX(6386)}; invoke(t115400, NM(234), SITE(78001), t115401, uint32_t(2)); }); });
(void)({ const Value t115402 = g_52463; ({ const Value t115403[] = {Value(1.0), TX(6387)}; invoke(t115402, NM(234), SITE(78002), t115403, uint32_t(2)); }); });
(void)({ const Value t115404 = g_52463; set(x_52454, NM(49), t115404, SITE(78003)); t115404; });
(void)({ const Value t115405 = x_52454; ({ const Value t115406[] = {Value((X_52460 - R3_52462)), Value((Y_52461 - R3_52462)), Value((2.0 * R3_52462)), Value((2.0 * R3_52462))}; invoke(t115405, NM(243), SITE(78004), t115406, uint32_t(4)); }); });
}
} }
{ double i_52464 = 0.0;
for (; (i_52464 < 520.0); (i_52464 = (i_52464 + 1.0))) {
{
(void)({ const double t115408 = (0.3 + (0.7 * num(call(r_52457, undefined, nullptr, uint32_t(0))))); set(x_52454, NM(163), Value(t115408), SITE(78005)); t115408; });
(void)({ const Value t115410 = ({ Value t115409 = listed({TX(259), TX(6388), TX(6389)}); element(t115409, Jmod(i_52464, 3.0)); }); set(x_52454, NM(49), t115410, SITE(78006)); t115410; });
double s2_52465 = ((Jpow(num(call(r_52457, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t115411 = x_52454; invoke(t115411, NM(141), SITE(78007), nullptr, uint32_t(0)); });
(void)({ const Value t115412 = x_52454; ({ const Value t115413[] = {Value((num(call(r_52457, undefined, nullptr, uint32_t(0))) * num(w_52455))), Value((num(call(r_52457, undefined, nullptr, uint32_t(0))) * num(h4_52456))), Value(s2_52465), Value(0.0), Value(7.0)}; invoke(t115412, NM(158), SITE(78008), t115413, uint32_t(5)); }); });
(void)({ const Value t115414 = x_52454; invoke(t115414, NM(143), SITE(78009), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t115415 = 1.0; set(x_52454, NM(163), Value(t115415), SITE(78010)); t115415; });
return undefined;
}
// function 38871
Value w8253(const Call& c) { (void)c;     Value q2_52613 = c[0]; 
return ({ const Value t115719 = q2_52613; invoke(t115719, NM(1037), SITE(78154), nullptr, uint32_t(0)); });
}
// bezierCurveTo 41703
Value w8267(const Call& c) { (void)c;   Box* ox_52662 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_52663 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_52658 = c.fn->held_()[2]; const Value B12_52660 = c.fn->held_()[3]; const Value P14_52661 = c.fn->held_()[4];  Value a3_52683 = c[0]; Value b2_52684 = c[1]; Value c2_52685 = c[2]; Value d_52686 = c[3]; Value x_52687 = c[4]; Value y_52688 = c[5]; 
(void)({ Value t115850 = add(x_52687, ox_52662->v); f8264(t115850, add(y_52688, oy_52663->v), B12_52660, P14_52661); });
(void)({ const Value t115851 = p_52658; ({ const Value t115852[] = {add(a3_52683, ox_52662->v), add(b2_52684, oy_52663->v), add(c2_52685, ox_52662->v), add(d_52686, oy_52663->v), add(x_52687, ox_52662->v), add(y_52688, oy_52663->v)}; invoke(t115851, NM(340), SITE(78211), t115852, uint32_t(6)); }); });
return undefined;
}
// worn2 43316
Value w8379(const Call& c) { Globals& G = *now_; (void)c;     Value s2_52772 = c[0]; Value k_52773 = c[1]; 
double x_52774 = Jmod(num(s2_52772), G.LOOP_1198);
return Value(({ double t116071 = ({ double t116069 = (0.5 + (0.23 * num(({ const Value t116067[] = {Value(((x_52774 * 0.83) + (num(k_52773) * 2.1)))}; call(G.sin8_1190, undefined, t116067, uint32_t(1)); })))); (t116069 + (0.15 * num(({ const Value t116068[] = {Value(((x_52774 * 0.197) + (num(k_52773) * 4.3)))}; call(G.sin8_1190, undefined, t116068, uint32_t(1)); })))); }); (t116071 + (0.12 * num(({ const Value t116070[] = {Value(((x_52774 * 2.17) + (num(k_52773) * 1.3)))}; call(G.sin8_1190, undefined, t116070, uint32_t(1)); })))); }));
}
// function 43609
Value w8449(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_52912 = num(c.fn->held_()[0]); const Value on13_52935 = c.fn->held_()[1]; const Value near13_52921 = c.fn->held_()[2]; const Value far6_52922 = c.fn->held_()[3]; const Value j_52908 = c.fn->held_()[4]; const Value area5_52918 = c.fn->held_()[5]; const Value dusty2_53071 = c.fn->held_()[6]; const Value free4_52920 = c.fn->held_()[7]; const Value N8_52913 = c.fn->held_()[8]; const Value out8_52909 = c.fn->held_()[9];  Value h4_53074 = c[0]; 
double X_53075 = (S03_52912 + ({ Value t116665 = ({ const Value t116664[] = {Value(0.0)}; call(h4_53074, undefined, t116664, uint32_t(1)); }); (num(t116665) * G.CELL7_1181); })); double l_53076 = (6.0 + (20.0 * Jpow(num(({ const Value t116666[] = {Value(1.0)}; call(h4_53074, undefined, t116666, uint32_t(1)); })), 1.4))); double side7_53077 = (less(({ const Value t116667[] = {Value(2.0)}; call(h4_53074, undefined, t116667, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(f8435(Value(X_53075), Value((X_53075 + l_53076)), free4_52920, N8_52913))) {
(void)({ const Value t116668 = self; ({ const Value t116669[] = {Value(X_53075), Value(l_53076), Value((0.25 + (0.6 * num(({ const Value t116670[] = {Value(3.0)}; call(h4_53074, undefined, t116670, uint32_t(1)); }))))), Value(side7_53077), near13_52921, far6_52922, j_52908, ({ const Value t116671[] = {Value(4.0)}; call(h4_53074, undefined, t116671, uint32_t(1)); }), Value(function(w8450, "", 1, {area5_52918, dusty2_53071, out8_52909}, 2))}; invoke(t116668, NM(2689), SITE(78638), t116669, uint32_t(9)); }); });
}
return undefined;
}
// S4 43761
Value w8477(const Call& c) { (void)c;     Value t_53227 = c[0]; 
return Value(({ double t116936 = (num(t_53227) * num(t_53227)); (t116936 * (3.0 - (2.0 * num(t_53227)))); }));
}
// side2 44943
Value w8553(const Call& c) { Globals& G = *now_; (void)c;     Value v_53868 = c[0]; Value most_53869 = c[1]; 
(void)(v_53868 = Value(Jmin(num(v_53868), num(most_53869))));
for (Walk t117733(G.SIDES_1272); t117733.next();) { Value q2_53870 = t117733.now();
if (less(q2_53870, v_53868, 3)) {
return q2_53870;
}
}
return Value(640.0);
}
// function 45106
Value w8566(const Call& c) { (void)c;     Value __53934 = c[0]; Value i_53935 = c[1]; 
return Value((Jmod(num(i_53935), 32.0) == 0.0));
}
// puddle 45965
Value w8597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_54136 = c[0]; 
Value r_54137 = ({ const Value t118877[] = {get(self, NM(86), SITE(79949)), Value(2101.0), i_54136}; call(G.hash_29, undefined, t118877, uint32_t(3)); }); double a2_54138 = ({ double t118879 = (num(i_54136) * 26.0); (t118879 + (20.0 * num(({ const Value t118878[] = {get(self, NM(86), SITE(79950)), Value(2102.0), i_54136}; call(G.hash_29, undefined, t118878, uint32_t(3)); })))); }); double len_54139 = (2.2 + (7.0 * Jpow(num(({ const Value t118880[] = {get(self, NM(86), SITE(79951)), Value(2103.0), i_54136}; call(G.hash_29, undefined, t118880, uint32_t(3)); })), 2.0)));
return listed({Value(a2_54138), Value((a2_54138 + len_54139)), Value((0.6 + (9.0 * num(r_54137))))});
}
// when 46137
Value w8611(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54195 = c[0]; 
return ({ const Value t118998[] = {get(q2_54195, NM(103), SITE(80060)), Value(0.55), Value(0.9)}; call(G.ease_28, undefined, t118998, uint32_t(3)); });
}
// ground 46216
Value w8624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54241 = c[0]; Value X_54242 = c[1]; Value z_54243 = c[2]; 
return (less(z_54243, Value(52.0), 0) ? ({ const Value t119116 = get(self, NM(30), SITE(80196)); ({ const Value t119117[] = {X_54242}; invoke(t119116, NM(344), SITE(80197), t119117, uint32_t(1)); }); }) : ({ const Value t119118 = get(K_54241, NM(63), SITE(80198)); ({ const Value t119119[] = {X_54242, z_54243}; invoke(t119118, NM(6), SITE(80199), t119119, uint32_t(2)); }); }));
}
// paper 46356
Value w8634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54295 = c[0]; Value e_54296 = c[1]; Value c2_54297 = c[2]; Value P14_54298 = c[3]; Value t_54299 = c[4]; 
(void)({ const Value t119335 = ({ const Value t119334[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P14_54298, undefined, t119334, uint32_t(1)); }); set(c2_54297, NM(49), t119335, SITE(80347)); t119335; });
{ double i_54300 = 0.0;
for (; (i_54300 < 3.0); (i_54300 = (i_54300 + 1.0))) {
{
double a2_54301 = ({ double t119337 = (num(t_54299) * (5.0 + i_54300)); (t119337 + (i_54300 * 2.0)); }); double x_54302 = (((-i_54300) * 1.1) + (0.4 * std::sin((a2_54301 * 0.5)))); double y_54303 = (0.5 * std::sin(((a2_54301 * 0.7) + i_54300)));
(void)({ const Value t119338 = c2_54297; invoke(t119338, NM(141), SITE(80348), nullptr, uint32_t(0)); });
(void)({ const Value t119339 = c2_54297; ({ const Value t119340[] = {Value((x_54302 - (0.24 * std::cos(a2_54301)))), Value((y_54303 - 0.15))}; invoke(t119339, NM(148), SITE(80349), t119340, uint32_t(2)); }); });
(void)({ const Value t119341 = c2_54297; ({ const Value t119342[] = {Value((x_54302 + (0.24 * std::cos(a2_54301)))), Value(((y_54303 - 0.15) + (0.2 * std::sin(a2_54301))))}; invoke(t119341, NM(147), SITE(80350), t119342, uint32_t(2)); }); });
(void)({ const Value t119343 = c2_54297; ({ const Value t119344[] = {Value((x_54302 + (0.2 * std::cos(a2_54301)))), Value((y_54303 + 0.2))}; invoke(t119343, NM(147), SITE(80351), t119344, uint32_t(2)); }); });
(void)({ const Value t119345 = c2_54297; ({ const Value t119346[] = {Value((x_54302 - (0.24 * std::cos(a2_54301)))), Value(((y_54303 + 0.16) - (0.2 * std::sin(a2_54301))))}; invoke(t119345, NM(147), SITE(80352), t119346, uint32_t(2)); }); });
(void)({ const Value t119347 = c2_54297; invoke(t119347, NM(146), SITE(80353), nullptr, uint32_t(0)); });
(void)({ const Value t119348 = c2_54297; invoke(t119348, NM(143), SITE(80354), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 47441
Value w8727(const Call& c) { (void)c;   const Value R3_54806 = c.fn->held_()[0];  Value i_54863 = c[0]; 
return Value((num(element(get(R3_54806, NM(1369), SITE(81671)), i_54863)) - 0.7));
}
// p 48111
Value w8772(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55542 = c[0]; Value f3_55543 = c[1]; Value t122040 = c[2]; if (t122040.undef()) t122040 = Value(1.0); Value s2_55544 = t122040; Value lw_55545 = c[3]; 
Value x_55546 = get(self, NM(0), SITE(82551));
(void)({ const Value t122041 = x_55546; invoke(t122041, NM(141), SITE(82552), nullptr, uint32_t(0)); });
(void)({ const Value t122042 = q2_55542; ({ const Value t122043[] = {Value(function(w8773, "", 2, {x_55546}, 2))}; invoke(t122042, NM(12), SITE(82553), t122043, uint32_t(1)); }); });
(void)({ const Value t122044 = x_55546; invoke(t122044, NM(146), SITE(82554), nullptr, uint32_t(0)); });
if (truthy(f3_55543)) {
{
(void)({ const Value t122045 = f3_55543; set(x_55546, NM(49), t122045, SITE(82555)); t122045; });
(void)({ const Value t122046 = x_55546; invoke(t122046, NM(143), SITE(82556), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t122047 = self; ({ const Value t122048[] = {s2_55544, lw_55545}; invoke(t122047, NM(205), SITE(82557), t122048, uint32_t(2)); }); });
return undefined;
}
// plate2 48695
Value w8832(const Call& c) { (void)c;     Value p_55785 = c[0]; Value lines3_55786 = c[1]; Value t122748 = c[2]; if (t122748.undef()) t122748 = Value(object()); Value s2_55787 = t122748; 
Value w_55788 = ({ const Value t122749 = get(s2_55787, NM(30), SITE(82950)); truthy(t122749) ? t122749 : Value(0.74); }); Value h4_55789 = ({ const Value t122750 = get(s2_55787, NM(167), SITE(82951)); truthy(t122750) ? t122750 : Value(0.3); });
(void)({ const Value t122751 = p_55785; ({ const Value t122752[] = {Value(0.0), Value(0.0), w_55788, h4_55789, ({ const Value t122753 = get(s2_55787, NM(110), SITE(82952)); truthy(t122753) ? t122753 : TX(6592); }), ({ const Value t122754 = get(s2_55787, NM(192), SITE(82953)); truthy(t122754) ? t122754 : TX(6593); }), Value(0.015), Value(0.014)}; invoke(t122751, NM(108), SITE(82954), t122752, uint32_t(8)); }); });
for (Walk t122755(listed({Value(0.03), Value((num(w_55788) - 0.03))})); t122755.next();) { Value a2_55790 = t122755.now();
(void)({ const Value t122756 = p_55785; ({ const Value t122757[] = {a2_55790, Value((num(h4_55789) - 0.03)), Value(0.009), TX(6594), Value(0.0)}; invoke(t122756, NM(94), SITE(82955), t122757, uint32_t(5)); }); });
}
(void)({ const Value t122758 = lines3_55786; ({ const Value t122759[] = {Value(function(w8833, "", 1, {p_55785, w_55788}, 2))}; invoke(t122758, NM(12), SITE(82956), t122759, uint32_t(1)); }); });
return undefined;
}
// function 48864
Value w8870(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_55880 = c.fn->held_()[0]; const Value r_55879 = c.fn->held_()[1];  Value __55881 = c[0]; Value i_55882 = c[1]; 
return listed({Value((std::cos(((num(i_55882) * num(G.TAU28_1399)) / num(n3_55880))) * num(r_55879))), Value((std::sin(((num(i_55882) * num(G.TAU28_1399)) / num(n3_55880))) * num(r_55879)))});
}
// function 50547
Value w8971(const Call& c) { Globals& G = *now_; (void)c;     Value r_56330 = c[0]; 
Value o_56331 = Value(array());
{ double i_56332 = 1.0;
for (; ({ double t123840 = i_56332; less(Value(t123840), lengthOf(r_56330, SITE(83607)), 0); }); (void)(i_56332 = (i_56332 + 3.0))) {
(void)({ const Value t123841 = o_56331; ({ const Value t123842[] = {element(r_56330, i_56332), Value(({ Value t123844 = element(r_56330, (i_56332 + 1.0)); (num(t123844) * std::cos(({ Value t123843 = element(r_56330, (i_56332 + 2.0)); (num(t123843) * G.RAD6_1470); }))); })), Value(({ Value t123846 = element(r_56330, (i_56332 + 1.0)); (num(t123846) * std::sin(({ Value t123845 = element(r_56330, (i_56332 + 2.0)); (num(t123845) * G.RAD6_1470); }))); }))}; invoke(t123841, NM(5), SITE(83608), t123842, uint32_t(3)); }); });
} }
return o_56331;
}
// constructor 51033
Value w8997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t124002 = construct(global(NM(375), SITE(83692)), nullptr, uint32_t(0)); set(self, NM(200), t124002, SITE(83693)); t124002; });
(void)({ const Value t124003 = construct(global(NM(433), SITE(83694)), nullptr, uint32_t(0)); set(self, NM(1949), t124003, SITE(83695)); t124003; });
(void)({ const double t124004 = 0.0; set(self, NM(2778), Value(t124004), SITE(83696)); t124004; });
(void)({ const double t124005 = 0.0; set(self, NM(97), Value(t124005), SITE(83697)); t124005; });
(void)({ const Value t124006 = Value(array()); set(self, NM(2779), t124006, SITE(83698)); t124006; });
(void)({ const double t124007 = 0.0; set(self, NM(766), Value(t124007), SITE(83699)); t124007; });
(void)({ const double t124009 = ({ const double t124008 = 0.0; set(self, NM(303), Value(t124008), SITE(83700)); t124008; }); set(self, NM(20), Value(t124009), SITE(83701)); t124009; });
return self;
}
// constructor 51380
Value w9008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56454 = c[0]; 
(void)({ const Value t124144 = w_56454; set(self, NM(30), t124144, SITE(83831)); t124144; });
(void)({ const Value t124146 = ({ const Value t124145[] = {w_56454}; construct(G.Waters_330, t124145, uint32_t(1)); }); set(self, NM(309), t124146, SITE(83832)); t124146; });
(void)({ const Value t124147 = Value(array()); set(self, NM(303), t124147, SITE(83833)); t124147; });
(void)({ const Value t124148 = get(get(w_56454, NM(63), SITE(83834)), NM(371), SITE(83835)); set(self, NM(351), t124148, SITE(83836)); t124148; });
(void)({ const Value t124151 = ({ const Value t124149 = G.Z3_1537; ({ const Value t124150[] = {Value(function(w9009, "", 0, {}, 2))}; invoke(t124149, NM(41), SITE(83837), t124150, uint32_t(1)); }); }); set(self, NM(586), t124151, SITE(83838)); t124151; });
(void)({ const double t124152 = 0.0; set(self, NM(166), Value(t124152), SITE(83839)); t124152; });
return self;
}
// one 51455
Value w9019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_56503 = c[0]; Value X_56504 = c[1]; Value z_56505 = c[2]; Value base9_56506 = c[3]; Value k_56507 = c[4]; 
Value sd_56508 = get(get(self, NM(30), SITE(83923)), NM(86), SITE(83924)); Value R3_56509 = element(get(self, NM(351), SITE(83925)), kind3_56503);
if (truthy(get(R3_56509, NM(1768), SITE(83926)))) {
return ({ const Value t124234 = R3_56509; ({ const Value t124235[] = {X_56504, z_56505, base9_56506, k_56507, sd_56508, get(self, NM(30), SITE(83927)), self}; invoke(t124234, NM(1768), SITE(83928), t124235, uint32_t(7)); }); });
}
const Value t124236 = listOf(get(R3_56509, NM(63), SITE(83929))); Value a2_56510 = element(t124236, 0.0); Value M7_56511 = element(t124236, 1.0); double off3_56512 = Jmax(0.0, (num(z_56505) - 36.0)); double n3_56513 = ({ double t124241 = ({ double t124239 = (num(({ const Value t124237[] = {sd_56508, k_56507, Value((num(X_56504) / ((num(z_56505) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t124237, uint32_t(3)); })) * 0.62); (t124239 + (num(({ const Value t124238[] = {sd_56508, add(k_56507, Value(40.0)), Value((num(X_56504) / ((num(z_56505) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t124238, uint32_t(3)); })) * 0.25)); }); (t124241 + (num(({ const Value t124240[] = {sd_56508, add(k_56507, Value(80.0)), Value((num(X_56504) / ((num(z_56505) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t124240, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R3_56509, NM(396), SITE(83930)))) {
{
Value side7_56515 = ({ const Value t124242[] = {sd_56508, Value(610.0), Value((num(X_56504) / 2300.0))}; call(G.noise_30, undefined, t124242, uint32_t(3)); }); Value near13_56516 = add(add(base9_56506, Value((Jmin(off3_56512, 700.0) * (less(side7_56515, Value(0.0), 1) ? (0.22 * num(side7_56515)) : (0.75 * num(side7_56515)))))), Value(((off3_56512 * 0.05) * n3_56513))); double r_56517 = (1.0 - std::fabs(num(({ const Value t124243[] = {sd_56508, k_56507, Value((num(X_56504) / ((num(z_56505) * 0.33) + 2300.0)))}; call(G.noise_30, undefined, t124243, uint32_t(3)); })))); double r22_56518 = (1.0 - std::fabs(num(({ const Value t124244[] = {sd_56508, add(k_56507, Value(40.0)), Value((num(X_56504) / ((num(z_56505) * 0.12) + 640.0)))}; call(G.noise_30, undefined, t124244, uint32_t(3)); })))); double r32_56519 = (1.0 - std::fabs(num(({ const Value t124245[] = {sd_56508, add(k_56507, Value(60.0)), Value((num(X_56504) / ((num(z_56505) * 0.036) + 150.0)))}; call(G.noise_30, undefined, t124245, uint32_t(3)); })))); double peaks_56520 = ((((1380.0 + ((1250.0 * r_56517) * r_56517)) + ((520.0 * r22_56518) * r22_56518)) + ((170.0 * r32_56519) * r32_56519)) + (120.0 * n3_56513));
return ({ const Value t124246[] = {near13_56516, Value((Jmax(peaks_56520, 700.0) + (less(z_56505, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t124247[] = {Value(std::log(num(z_56505))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_28, undefined, t124247, uint32_t(3)); })}; call(G.mix_26, undefined, t124246, uint32_t(3)); });
}
}
double rise_56514 = (num(M7_56511) * (1.0 - std::exp((((-num(a2_56510)) * Jmax(4.0, off3_56512)) / num(M7_56511)))));
if (truthy(get(R3_56509, NM(458), SITE(83931)))) {
{
double q2_56521 = (1.0 - std::fabs(num(({ const Value t124248[] = {sd_56508, k_56507, Value((num(X_56504) / ((num(z_56505) * 0.5) + 600.0)))}; call(G.noise_30, undefined, t124248, uint32_t(3)); }))));
return Value(({ double t124260 = ({ Value t124251 = add(base9_56506, Value(({ double t124250 = (rise_56514 * ((1.5 * num(({ const Value t124249[] = {Value(q2_56521), Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t124249, uint32_t(3)); }))) + (0.12 * n3_56513))); (t124250 * (less(z_56505, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t124251) - ((off3_56512 * 0.0016) * (less(z_56505, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t124260 + ((less(z_56505, Value(1500.0), 1) && less(z_56505, Value(20000.0), 0)) ? ({ double t124259 = ({ double t124253 = (90.0 + (190.0 * num(({ const Value t124252[] = {k_56507, Value(3.0)}; call(G.hash_29, undefined, t124252, uint32_t(2)); })))); (t124253 * (less(z_56505, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t124259 * ({ double t124258 = (0.72 * num(({ const Value t124254[] = {({ const Value t124255[] = {sd_56508, add(k_56507, Value(300.0)), Value((num(X_56504) / ((num(z_56505) * 0.16) + 500.0)))}; call(G.noise_30, undefined, t124255, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_28, undefined, t124254, uint32_t(3)); }))); (t124258 + (0.28 * num(({ const Value t124256[] = {({ const Value t124257[] = {sd_56508, add(k_56507, Value(300.0)), Value((num(X_56504) / ((num(z_56505) * 0.16) + 500.0)))}; call(G.noise_30, undefined, t124257, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t124256, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t124261 = add(base9_56506, Value((rise_56514 * ((n3_56513 * 0.85) + 0.28)))); (num(t124261) - (num(z_56505) * 0.0006)); }));
}
// function 56423
Value w9109(const Call& c) { (void)c;   const Value T4_57129 = c.fn->held_()[0];  Value q2_57132 = c[0]; 
return Value(({ double t125686 = (num(element(q2_57132, 1.0)) - 0.8); (t125686 - (1.4 * num(({ const Value t125684 = T4_57129; ({ const Value t125685[] = {Value(5.0), add(element(q2_57132, 0.0), Value(50.0))}; invoke(t125684, NM(108), SITE(84744), t125685, uint32_t(2)); }); })))); }));
}
// r 56822
Value w9138(const Call& c) { (void)c;   const Value T4_57389 = c.fn->held_()[0]; const Value e_57390 = c.fn->held_()[1];  Value n3_57391 = c[0]; 
return (equal(n3_57391, Value(3.0)) ? ({ Value t126453 = ({ const Value t126451 = T4_57389; ({ const Value t126452[] = {Value(3.0)}; invoke(t126451, NM(108), SITE(85226), t126452, uint32_t(1)); }); }); add(t126453, Value((num(e_57390) * 0.5))); }) : ({ const Value t126454 = T4_57389; ({ const Value t126455[] = {n3_57391}; invoke(t126454, NM(108), SITE(85227), t126455, uint32_t(1)); }); }));
}
// summer 57572
Value w9242(const Call& c) { Globals& G = *now_; (void)c;     Value e_57844 = c[0]; 
return ({ const bool t127469 = (less(get(e_57844, NM(308), SITE(85867)), Value(135.0), 1) && less(get(e_57844, NM(308), SITE(85868)), Value(265.0), 0)); !t127469 ? Value(t127469) : ({ const Value t127468[] = {e_57844}; call(G.day2_1679, undefined, t127468, uint32_t(1)); }); });
}
// lemonstand 57887
Value w9277(const Call& c) { Globals& G = *now_; (void)c;     Value K_57933 = c[0]; Value q2_57934 = c[1]; Value T4_57935 = c[2]; 
Value P14_57936 = f92(K_57933, T4_57935, undefined);
(void)({ const Value t127568[] = {P14_57936, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_1700, undefined, t127568, uint32_t(5)); });
(void)({ const Value t127569[] = {P14_57936, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_1701, undefined, t127569, uint32_t(6)); });
(void)({ const Value t127570[] = {P14_57936, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_1701, undefined, t127570, uint32_t(6)); });
if (truthy(({ const Value t127571[] = {K_57933}; call(G.warm5_1695, undefined, t127571, uint32_t(1)); }))) {
(void)({ const Value t127572[] = {P14_57936, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_1701, undefined, t127572, uint32_t(6)); });
}
(void)({ const Value t127573[] = {P14_57936, TX(6872), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_1703, undefined, t127573, uint32_t(6)); });
if (truthy(({ const Value t127574[] = {K_57933}; call(G.out4_1694, undefined, t127574, uint32_t(1)); }))) {
{
(void)({ const Value t127575[] = {K_57933, q2_57934, Value((-2.9)), made(SHAPE(1500), {Value(1.0), Value(2.0), TX(6154)})}; call(G.one3_1697, undefined, t127575, uint32_t(4)); });
(void)({ const Value t127576[] = {K_57933, q2_57934, Value(3.1), made(SHAPE(181), {Value((-1.0)), TX(62)}), Value(1.0)}; call(G.one3_1697, undefined, t127576, uint32_t(5)); });
}
}
return undefined;
}
// function 59822
Value w9434(const Call& c) { (void)c;   const Value c2_58741 = c.fn->held_()[0]; const Value P14_58744 = c.fn->held_()[1];  Value p_58752 = c[0]; Value e_58753 = c[1]; 
return ({ const Value t129760 = c2_58741; const Value t129761 = element(t129760, (truthy(e_58753) ? TX(89) : TX(90))); ({ const Value t129762[] = {({ const Value t129763 = P14_58744; ({ const Value t129764[] = {element(p_58752, 0.0)}; invoke(t129763, NM(90), SITE(87225), t129764, uint32_t(1)); }); }), ({ const Value t129765 = P14_58744; ({ const Value t129766[] = {element(p_58752, 1.0)}; invoke(t129765, NM(207), SITE(87226), t129766, uint32_t(1)); }); })}; call(t129761, t129760, t129762, uint32_t(2)); }); });
}
// locals 60101
Value w9477(const Call& c) { Globals& G = *now_; (void)c;     Value K_58971 = c[0]; Value q2_58972 = c[1]; Value T4_58973 = c[2]; 
bool talk3_58974 = less(({ const Value t130391 = T4_58973; ({ const Value t130392[] = {Value(1.0)}; invoke(t130391, NM(108), SITE(87702), t130392, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_58974) {
{
{ double j_58975 = 0.0;
for (; ({ double t130396 = j_58975; (t130396 < (2.0 + double(i32((num(({ const Value t130394 = T4_58973; ({ const Value t130395[] = {Value(2.0)}; invoke(t130394, NM(108), SITE(87703), t130395, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_58975 = (j_58975 + 1.0))) {
(void)({ const Value t130397 = K_58971; ({ const Value t130398[] = {({ Value t130399 = get(q2_58972, NM(64), SITE(87704)); add(t130399, Value((j_58975 * 1.3))); }), get(q2_58972, NM(88), SITE(87705)), ({ Obj* t130400 = object(6); copyInto(t130400, ({ const Value t130401 = K_58971; ({ const Value t130402[] = {({ Value t130403 = get(q2_58972, NM(92), SITE(87706)); add(t130403, Value((j_58975 * 5.0))); })}; invoke(t130401, NM(330), SITE(87707), t130402, uint32_t(1)); }); })); t130400->put(NM(125), Value((less(({ const Value t130404 = T4_58973; ({ const Value t130405[] = {Value((10.0 + j_58975))}; invoke(t130404, NM(108), SITE(87708), t130405, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t130400->put(NM(126), ({ Value t130407 = G.HATS2_1768; element(t130407, Jmod(num(({ Value t130406 = get(q2_58972, NM(92), SITE(87709)); add(t130406, Value(j_58975)); })), 4.0)); })); t130400->put(NM(95), (((j_58975 == 1.0) && (std::sin((num(get(K_58971, NM(105), SITE(87710))) * 0.7)) > 0.7)) ? TX(949) : TX(51))); t130400->put(NM(10), ((j_58975 == 0.0) ? TX(613) : ({ 0.0; undefined; }))); t130400->put(NM(96), Value((truthy(j_58975) ? (-1.0) : 1.0))); Value{t130400}; })}; invoke(t130397, NM(107), SITE(87711), t130398, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t130408 = K_58971; ({ const Value t130409[] = {q2_58972, Value(26.0), Value(1.1), ({ const Value t130410[] = {K_58971, Value(Jmod(num(get(q2_58972, NM(92), SITE(87712))), 73.0))}; call(G.cowboy_1769, undefined, t130410, uint32_t(2)); }), (less(({ const Value t130411 = T4_58973; ({ const Value t130412[] = {Value(3.0)}; invoke(t130411, NM(108), SITE(87713), t130412, uint32_t(1)); }); }), Value(0.5), 0) ? TX(502) : null), (less(({ const Value t130416 = T4_58973; ({ const Value t130417[] = {Value(4.0)}; invoke(t130416, NM(108), SITE(87716), t130417, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t130413 = object(1); copyInto(t130413, ({ const Value t130414 = K_58971; ({ const Value t130415[] = {add(get(q2_58972, NM(92), SITE(87714)), Value(3.0))}; invoke(t130414, NM(330), SITE(87715), t130415, uint32_t(1)); }); })); Value{t130413}; }) : null)}; invoke(t130408, NM(1456), SITE(87717), t130409, uint32_t(6)); }); });
}
return undefined;
}
// wagons 60258
Value w9495(const Call& c) { Globals& G = *now_; (void)c;     Value K_59103 = c[0]; Value q2_59104 = c[1]; Value T4_59105 = c[2]; 
{ double j_59106 = 0.0;
for (; (j_59106 < 3.0); (j_59106 = (j_59106 + 1.0))) {
{
Value X_59107 = ({ Value t130785 = ({ Value t130784 = get(q2_59104, NM(64), SITE(87955)); add(t130784, Value((j_59106 * 9.0))); }); add(t130785, Value((3.0 * std::sin((num(get(K_59103, NM(105), SITE(87956))) * 0.01))))); }); const Value t130788 = listOf(({ const Value t130786 = T4_59105; ({ const Value t130787[] = {X_59107}; invoke(t130786, NM(6), SITE(87957), t130787, uint32_t(1)); }); })); Value x_59108 = element(t130788, 0.0); Value y_59109 = element(t130788, 1.0); Value P14_59110 = ({ const Value t130789[] = {K_59103, x_59108, y_59109, get(T4_59105, NM(200), SITE(87958)), get(T4_59105, NM(205), SITE(87959))}; call(G.pen4_1730, undefined, t130789, uint32_t(5)); });
(void)({ const Value t130790 = P14_59110; ({ const Value t130791[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t130792 = T4_59105; ({ const Value t130793[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t130792, NM(143), SITE(87960), t130793, uint32_t(1)); }); })}; invoke(t130790, NM(211), SITE(87961), t130791, uint32_t(2)); }); });
(void)({ const Value t130794 = P14_59110; ({ const Value t130795[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t130796 = T4_59105; ({ const Value t130797[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t130796, NM(143), SITE(87962), t130797, uint32_t(1)); }); })}; invoke(t130794, NM(211), SITE(87963), t130795, uint32_t(2)); }); });
(void)({ const Value t130798 = P14_59110; ({ const Value t130799[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t130800 = K_59103; ({ const Value t130801[] = {G.BLACK8_1725, Value(0.25)}; invoke(t130800, NM(198), SITE(87964), t130801, uint32_t(2)); }); }), Value(0.8)}; invoke(t130798, NM(213), SITE(87965), t130799, uint32_t(3)); }); });
for (Walk t130802(listed({Value((-1.3)), Value(1.2)})); t130802.next();) { Value a2_59111 = t130802.now();
{
(void)({ const Value t130803 = P14_59110; ({ const Value t130804[] = {a2_59111, Value(0.6), Value(0.6), null, Value(true)}; invoke(t130803, NM(215), SITE(87966), t130804, uint32_t(5)); }); });
(void)({ const Value t130805 = P14_59110; ({ const Value t130806[] = {({ const Value t130807 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t130808[] = {Value(function(w9496, "", 1, {a2_59111}, 2))}; invoke(t130807, NM(41), SITE(87967), t130808, uint32_t(1)); }); }), get(T4_59105, NM(205), SITE(87968)), Value(0.7)}; invoke(t130805, NM(213), SITE(87969), t130806, uint32_t(3)); }); });
}
}
(void)({ const Value t130809 = K_59103; ({ const Value t130810[] = {TX(967), add(X_59107, Value(3.9)), get(q2_59104, NM(88), SITE(87970)), made(SHAPE(1525), {Value(1.0), Value((truthy(j_59106) ? 1.0 : 0.0)), TX(6958), TX(560), ({ Value t130811 = get(K_59103, NM(105), SITE(87971)); add(t130811, Value(j_59106)); })})}; invoke(t130809, NM(926), SITE(87972), t130810, uint32_t(4)); }); });
(void)({ const Value t130812 = P14_59110; ({ const Value t130813[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t130814 = T4_59105; ({ const Value t130815[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t130814, NM(143), SITE(87973), t130815, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T4_59105, NM(200), SITE(87974))))))}; invoke(t130812, NM(213), SITE(87975), t130813, uint32_t(3)); }); });
}
} }
(void)({ const Value t130816 = K_59103; ({ const Value t130817[] = {Value((num(get(q2_59104, NM(64), SITE(87976))) - 4.0)), Value((num(get(q2_59104, NM(88), SITE(87977))) - 1.0)), ({ Obj* t130818 = object(2); copyInto(t130818, ({ const Value t130819[] = {K_59103, Value(Jmod(num(get(q2_59104, NM(92), SITE(87978))), 50.0))}; call(G.cowboy_1769, undefined, t130819, uint32_t(2)); })); t130818->put(NM(95), TX(949)); Value{t130818}; })}; invoke(t130816, NM(107), SITE(87979), t130817, uint32_t(3)); }); });
return undefined;
}
// jeffrey 60646
Value w9547(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t131156[] = {Value(6.0), G.jeffrey_1800}; call(G.set4_1795, undefined, t131156, uint32_t(2)); });
}
// function 60957
Value w9558(const Call& c) { Globals& G = *now_; (void)c;   const Value l_59365 = c.fn->held_()[0]; const Value q2_59366 = c.fn->held_()[1]; const Value w_59367 = c.fn->held_()[2];  Value K2_59369 = c[0]; Value P15_59370 = c[1]; 
return ({ const Value t131236[] = {K2_59369, P15_59370, l_59365, ({ const Value t131237[] = {K2_59369, q2_59366}; call(G.hue_1814, undefined, t131237, uint32_t(2)); }), w_59367}; call(G.lightLine_1815, undefined, t131236, uint32_t(5)); });
}
// function 61078
Value w9563(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59399 = c.fn->held_()[0]; const Value t_59400 = c.fn->held_()[1];  Value q2_59404 = c[0]; Value i_59405 = c[1]; 
return listed({({ const Value t131293[] = {get(get(K_59399, NM(101), SITE(88203)), NM(86), SITE(88204)), add(Value(1935.0), i_59405), Value(double(i32(num(get(t_59400, NM(64), SITE(88205)))) | i32(0.0)))}; call(G.hash_29, undefined, t131293, uint32_t(3)); }), q2_59404});
}
// species 61733
Value w9608(const Call& c) { (void)c;     Value r_59503 = c[0]; 
return (less(r_59503, Value(0.8), 0) ? listed({TX(7056), Value(0.8), Value(1.8)}) : listed({TX(7235), Value(3.0), Value(6.0)}));
}
// regions6 62140
Value w9628(const Call& c) { Globals& G = *now_; (void)c;     Value R3_59559 = c[0]; Value plain11_59560 = c[1]; 
const Value t131515 = R3_59559; needObject(t131515); Value basin2_59561 = get(t131515, NM(2815), SITE(88359)); Value mojave_59562 = get(t131515, NM(2816), SITE(88360)); Value town2_59563 = get(t131515, NM(79), SITE(88361)); Value interstate_59564 = get(t131515, NM(2810), SITE(88362)); Value strip4_59565 = get(t131515, NM(1150), SITE(88363)); Value suburb_59566 = get(t131515, NM(1628), SITE(88364));
return made(SHAPE(1543), {({ Obj* t131516 = object(27); copyInto(t131516, interstate_59564); t131516->put(NM(18), TX(7242)); t131516->put(NM(401), Value(640.0)); t131516->put(NM(24), Value(9000.0)); t131516->put(NM(454), Value(30.0)); t131516->put(NM(376), listed({Value(700.0), Value(1100.0)})); t131516->put(NM(455), Value(3.0)); t131516->put(NM(260), Value(4.0)); t131516->put(NM(1049), Value(false)); t131516->put(NM(420), Value(12.0)); t131516->put(NM(1518), Value(3600.0)); t131516->put(NM(1768), get(G.SHAPE3_1792, NM(368), SITE(88365))); t131516->put(NM(342), listed({Value(170.0), Value(142.0), Value(106.0)})); t131516->put(NM(829), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t131516->put(NM(62), Value(0.16)); t131516->put(NM(871), Value(0.3)); t131516->put(NM(1339), Value(0.0)); t131516->put(NM(183), listed({listed({TX(7056), Value(0.5), Value(1.0), Value(0.12)})})); t131516->put(NM(275), Value(900.0)); t131516->put(NM(435), Value(1500.0)); t131516->put(NM(562), TX(167)); t131516->put(NM(428), listed({listed({TX(44), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t131516->put(NM(872), Value(function(w9629, "species", 1, {}, 2))); t131516->put(NM(434), listed({listed({TX(7243), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7111), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(7244), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7041), Value(1700.0), Value(2700.0)}), listed({TX(7245), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(7243), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7110), Value(80.0), Value(110.0), Value(1.0)})})); t131516->put(NM(470), listed({listed({TX(6353), Value(3.0)}), listed({TX(6354), Value(1.6)}), listed({TX(6783), Value(1.0)}), listed({TX(6035), Value(1.0)})})); t131516->put(NM(1114), listed({listed({TX(1789), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1776), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_1865}), listed({TX(7016), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1791), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(957), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7246), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7247), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(7248), Value(1.0), Value(0.0), Value(0.0)})})); t131516->put(NM(1413), listed({listed({TX(7180), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_1862})})); Value{t131516}; }), ({ Obj* t131517 = object(14); copyInto(t131517, strip4_59565); t131517->put(NM(18), TX(7249)); t131517->put(NM(425), TX(15)); t131517->put(NM(2834), Value(true)); t131517->put(NM(551), Value(false)); t131517->put(NM(2057), Value(false)); t131517->put(NM(401), Value(610.0)); t131517->put(NM(416), Value(0.9)); t131517->put(NM(436), listed({Value(350.0), Value(600.0)})); t131517->put(NM(14), Value(1.7)); t131517->put(NM(1518), Value(480.0)); t131517->put(NM(434), listed({listed({TX(7250), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(155), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7251), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(7252), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(7250), Value(63.0), Value(68.0), Value(1.0)})})); t131517->put(NM(1114), listed({listed({TX(4340), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7098), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6043), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7100), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7101), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7102), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7103), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1791), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7016), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(610), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6770), Value(1.4), Value(0.0), Value(0.0)})})); t131517->put(NM(1413), listed({listed({TX(7105), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7104), Value(1.0), Value(0.0), Value(0.0)})})); Value{t131517}; }), ({ Obj* t131518 = object(53); t131518->put(NM(2785), Value(true)); copyInto(t131518, basin2_59561); t131518->put(NM(18), TX(7253)); t131518->put(NM(479), Value(0.2)); t131518->put(NM(458), Value(false)); t131518->put(NM(401), Value(G.RIM2_1851)); t131518->put(NM(24), Value(5200.0)); t131518->put(NM(454), Value(9.0)); t131518->put(NM(376), listed({Value(420.0), Value(640.0)})); t131518->put(NM(455), Value(2.0)); t131518->put(NM(260), Value(4.4)); t131518->put(NM(394), Value(60.0)); t131518->put(NM(395), Value(30.0)); t131518->put(NM(108), listed({Value(320.0), Value(1900.0)})); t131518->put(NM(416), Value(0.34)); t131518->put(NM(420), Value(16.0)); t131518->put(NM(245), Value(4.4)); t131518->put(NM(326), Value((-0.1))); t131518->put(NM(1446), Value(0.0)); t131518->put(NM(1514), TX(1925)); t131518->put(NM(1768), get(G.SHAPE4_1859, NM(192), SITE(88366))); t131518->put(NM(448), Value(72.0)); t131518->put(NM(860), TX(1738)); t131518->put(NM(441), Value(false)); t131518->put(NM(1390), Value(false)); t131518->put(NM(1405), Value(true)); t131518->put(NM(1049), Value(false)); t131518->put(NM(314), Value(false)); t131518->put(NM(402), Value(1500.0)); t131518->put(NM(400), made(SHAPE(1008), {Value(600.0)})); t131518->put(NM(1404), Value(3600.0)); t131518->put(NM(442), Value(true)); t131518->put(NM(636), Value(0.0)); t131518->put(NM(1330), listed({Value(128.0), Value(118.0), Value(92.0)})); t131518->put(NM(342), listed({Value(156.0), Value(142.0), Value(108.0)})); t131518->put(NM(829), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t131518->put(NM(1392), Value(0.0)); t131518->put(NM(315), listed({Value(206.0), Value(190.0), Value(160.0)})); t131518->put(NM(63), listed({Value(0.004), Value(60.0)})); t131518->put(NM(183), listed({listed({TX(1811), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(7057), Value(0.3), Value(0.6), Value(0.05)})})); t131518->put(NM(871), Value(1.15)); t131518->put(NM(62), Value(0.0)); t131518->put(NM(1339), Value(0.0)); t131518->put(NM(1389), listed({Value(170.0), Value(160.0), Value(108.0)})); t131518->put(NM(428), Value(array())); t131518->put(NM(872), Value(function(w9630, "species", 3, {}, 2))); t131518->put(NM(470), ({ const Value t131519 = listed({listed({TX(7089), Value(0.0)}), listed({TX(6783), Value(2.0)}), listed({TX(7071), Value(1.6)}), listed({TX(6035), Value(2.0)}), listed({TX(6354), Value(0.6)}), listed({TX(6034), Value(1.4)})}); ({ const Value t131520[] = {Value(1.0)}; invoke(t131519, NM(197), SITE(88367), t131520, uint32_t(1)); }); })); t131518->put(NM(434), listed({listed({TX(7254), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7255), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7254), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7256), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7254), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7257), Value(42.0), Value(43.0), Value(1.0)})})); t131518->put(NM(436), listed({Value(900.0), Value(1500.0)})); t131518->put(NM(275), Value(1100.0)); t131518->put(NM(435), Value(1300.0)); t131518->put(NM(1114), listed({listed({TX(7144), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_1862}), listed({TX(7145), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(7089), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_1865}), listed({TX(610), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1865}), listed({TX(7208), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_1865}), listed({TX(6770), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_1862}), listed({TX(1791), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7050), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_1863}), listed({TX(7248), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1865}), listed({TX(7072), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_1865})})); t131518->put(NM(1413), listed({listed({TX(7100), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1865})})); Value{t131518}; }), ({ Obj* t131521 = object(49); copyInto(t131521, mojave_59562); t131521->put(NM(18), TX(7258)); t131521->put(NM(479), Value(1.5)); t131521->put(NM(401), Value((G.RIVER_1852 + 5.4))); t131521->put(NM(24), Value(2400.0)); t131521->put(NM(454), Value(0.8)); t131521->put(NM(376), listed({Value(320.0), Value(460.0)})); t131521->put(NM(455), Value(1.6)); t131521->put(NM(260), Value(6.0)); t131521->put(NM(394), Value(50.0)); t131521->put(NM(395), Value(26.0)); t131521->put(NM(108), listed({Value(240.0), Value(1500.0)})); t131521->put(NM(416), Value(0.22)); t131521->put(NM(420), Value(20.0)); t131521->put(NM(245), Value(3.0)); t131521->put(NM(402), Value((G.RIVER_1852 + 4.5))); t131521->put(NM(326), Value((-0.5))); t131521->put(NM(400), made(SHAPE(1008), {Value(G.RIVER_1852)})); t131521->put(NM(316), G.BANK4_1860); t131521->put(NM(1514), TX(1887)); t131521->put(NM(1768), get(G.SHAPE4_1859, NM(400), SITE(88368))); t131521->put(NM(448), Value(72.0)); t131521->put(NM(860), TX(1738)); t131521->put(NM(441), Value(false)); t131521->put(NM(1049), Value(false)); t131521->put(NM(314), Value(false)); t131521->put(NM(442), Value(true)); t131521->put(NM(428), Value(array())); t131521->put(NM(161), listed({Value(50.0), Value(220.0)})); t131521->put(NM(1446), Value(0.0)); t131521->put(NM(1330), listed({Value(160.0), Value(100.0), Value(78.0)})); t131521->put(NM(1405), Value(true)); t131521->put(NM(275), Value(1000.0)); t131521->put(NM(435), Value(1500.0)); t131521->put(NM(342), listed({Value(178.0), Value(128.0), Value(98.0)})); t131521->put(NM(829), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t131521->put(NM(1392), Value(0.0)); t131521->put(NM(315), listed({Value(164.0), Value(96.0), Value(74.0)})); t131521->put(NM(63), listed({Value(0.01), Value(60.0)})); t131521->put(NM(183), listed({listed({TX(7056), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7058), Value(0.3), Value(0.7), Value(0.08)})})); t131521->put(NM(871), Value(0.5)); t131521->put(NM(62), Value(0.0)); t131521->put(NM(1339), Value(0.1)); t131521->put(NM(1389), listed({Value(170.0), Value(150.0), Value(96.0)})); t131521->put(NM(872), Value(function(w9631, "species", 1, {}, 2))); t131521->put(NM(470), listed({listed({TX(6783), Value(2.0)}), listed({TX(7071), Value(1.4)}), listed({TX(6034), Value(2.0)}), listed({TX(6035), Value(1.0)})})); t131521->put(NM(434), listed({listed({TX(7259), Value(110.0), Value(130.0)}), listed({TX(7260), Value(43.0), Value(44.0)}), listed({TX(7259), Value(110.0), Value(130.0)}), listed({TX(7260), Value(43.0), Value(44.0)})})); t131521->put(NM(1114), listed({listed({TX(7261), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_1862}), listed({TX(7069), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_1862}), listed({TX(7088), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_1865}), listed({TX(7131), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_1862}), listed({TX(7083), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(610), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_1865}), listed({TX(7068), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk3_1864}), listed({TX(7050), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_1863}), listed({TX(1791), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(767), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_1866})})); t131521->put(NM(1413), listed({listed({TX(7089), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_1865})})); Value{t131521}; })});
}
// rise 62331
double f9636(Value d_59593, double L2_59585, double R3_59586) { 
double a2_59594 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_59593)) - 105.0) / ((L2_59585 + R3_59586) - 105.0))));
return (5.0 + (((30.0 * a2_59594) * a2_59594) * (3.0 - (2.0 * a2_59594))));
}
// cliffhouse 62704
Value w9683(const Call& c) { Globals& G = *now_; (void)c;     Value K_59881 = c[0]; Value i_59882 = c[1]; Value T4_59883 = c[2]; 
Value P14_59884 = ({ const Value t132222[] = {K_59881, T4_59883, made(SHAPE(1195), {({ const Value t132223 = K_59881; ({ const Value t132224[] = {Value(0.95), get(T4_59883, NM(200), SITE(88755))}; invoke(t132223, NM(356), SITE(88756), t132224, uint32_t(2)); }); }), Value((less(({ const Value t132225 = T4_59883; ({ const Value t132226[] = {Value(1.0)}; invoke(t132225, NM(108), SITE(88757), t132226, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t132222, uint32_t(3)); }); Value s2_59885 = get(i_59882, NM(86), SITE(88758)); Value l_59886 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_59888 = 0.0;
for (; (e_59888 <= 10.0); (e_59888 = (e_59888 + 1.0))) {
(void)({ const Value t132228 = l_59886; ({ const Value t132229[] = {listed({Value(((-66.0) + (e_59888 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t132230[] = {s2_59885, Value(e_59888)}; call(G.hash_29, undefined, t132230, uint32_t(2)); })))))})}; invoke(t132228, NM(5), SITE(88759), t132229, uint32_t(1)); }); });
} }
(void)({ const Value t132231 = l_59886; ({ const Value t132232[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t132231, NM(5), SITE(88760), t132232, uint32_t(7)); }); });
(void)({ const Value t132233[] = {K_59881, P14_59884, l_59886, G.RED7_1881, Value(9.0), Value(0.28)}; call(G.beds_1891, undefined, t132233, uint32_t(6)); });
(void)({ const Value t132234 = P14_59884; ({ const Value t132235[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t132234, NM(211), SITE(88761), t132235, uint32_t(3)); }); });
Value st4_59887 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_59889 = 0.0;
for (; (e_59889 < 9.0); (e_59889 = (e_59889 + 1.0))) {
{
double a2_59890 = ((-40.0) + (e_59889 * 9.4)); double h4_59891 = (4.0 + (6.0 * num(({ const Value t132237[] = {s2_59885, Value(e_59889), Value(4.0)}; call(G.hash_29, undefined, t132237, uint32_t(3)); })))); double w_59892 = (6.0 + (2.6 * num(({ const Value t132238[] = {s2_59885, Value(e_59889), Value(5.0)}; call(G.hash_29, undefined, t132238, uint32_t(3)); }))));
if ((e_59889 == 3.0)) {
{
(void)({ const Value t132239 = P14_59884; ({ const Value t132240[] = {Value(a2_59890), Value(14.0), Value(6.0), Value(13.0), st4_59887, Value(5.0)}; invoke(t132239, NM(223), SITE(88762), t132240, uint32_t(6)); }); });
(void)({ const Value t132241 = P14_59884; ({ const Value t132242[] = {Value((a2_59890 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1200), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t132241, NM(222), SITE(88763), t132242, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t132243 = P14_59884; ({ const Value t132244[] = {Value(a2_59890), Value(14.0), Value(w_59892), Value(h4_59891), (truthy(double(i32(e_59889) & i32(1.0))) ? st4_59887 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t132243, NM(212), SITE(88764), t132244, uint32_t(5)); }); });
(void)({ const Value t132245 = P14_59884; ({ const Value t132246[] = {Value((a2_59890 + 1.4)), Value(15.4), Value(2.0), Value(((h4_59891 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1200), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t132245, NM(222), SITE(88765), t132246, uint32_t(10)); }); });
}
} }
(void)({ const Value t132247 = P14_59884; ({ const Value t132248[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t132247, NM(213), SITE(88766), t132248, uint32_t(3)); }); });
(void)({ const Value t132249 = P14_59884; ({ const Value t132250[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t132249, NM(220), SITE(88767), t132250, uint32_t(3)); }); });
return undefined;
}
// y 63531
Value f9755(double a2_60358) { Globals& G = *now_; 
return ((a2_60358 < 0.0) ? ({ const Value t133674[] = {Value(0.0), Value(36.0), ({ const Value t133675[] = {Value(a2_60358), Value((-66.0)), Value(0.0)}; call(G.ease_28, undefined, t133675, uint32_t(3)); })}; call(G.mix_26, undefined, t133674, uint32_t(3)); }) : ({ const Value t133676[] = {Value(38.0), Value(0.0), ({ const Value t133677[] = {Value(a2_60358), Value(24.0), Value(86.0)}; call(G.ease_28, undefined, t133677, uint32_t(3)); })}; call(G.mix_26, undefined, t133676, uint32_t(3)); }));
}
// horses 64959
Value w9923(const Call& c) { (void)c;     Value K_61289 = c[0]; Value q2_61290 = c[1]; 
(void)({ const Value t135952 = K_61289; ({ const Value t135953[] = {q2_61290, TX(967), made(SHAPE(1174), {Value(5.0), Value(18.0)})}; invoke(t135952, NM(1429), SITE(91082), t135953, uint32_t(3)); }); });
return undefined;
}
// javelinas 65040
Value w9931(const Call& c) { Globals& G = *now_; (void)c;     Value K_61336 = c[0]; Value q2_61337 = c[1]; Value T4_61338 = c[2]; 
(void)({ const Value t136125[] = {K_61336, q2_61337, TX(1289), Value((4.0 + double(i32((num(({ const Value t136126 = T4_61338; ({ const Value t136127[] = {Value(1.0)}; invoke(t136126, NM(108), SITE(91204), t136127, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1610), {listed({TX(7399), TX(7400)}), Value(0.72), TX(7401)})}; call(G.flock_1915, undefined, t136125, uint32_t(6)); });
return undefined;
}
// function 65115
Value w9948(const Call& c) { (void)c;   const Value f3_61416 = c.fn->held_()[0]; const Value n3_61415 = c.fn->held_()[1];  Value __61417 = c[0]; Value e_61418 = c[1]; 
return ({ const Value t136220[] = {Value((num(e_61418) / num(n3_61415)))}; call(f3_61416, undefined, t136220, uint32_t(1)); });
}
// neonyard 65480
Value w9971(const Call& c) { Globals& G = *now_; (void)c;     Value K_61624 = c[0]; Value i_61625 = c[1]; Value T4_61626 = c[2]; 
Value P14_61627 = ({ const Value t136904[] = {K_61624, T4_61626}; call(G.kit4_1921, undefined, t136904, uint32_t(2)); }); Value d_61628 = get(get(K_61624, NM(154), SITE(91661)), NM(189), SITE(91662));
(void)({ const Value t136905 = P14_61627; ({ const Value t136906[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t136905, NM(211), SITE(91663), t136906, uint32_t(3)); }); });

(void)f9972(TX(7412), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K_61624, P14_61627, d_61628);
(void)f9972(TX(1875), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K_61624, P14_61627, d_61628);
(void)({ const Value t136907 = P14_61627; ({ const Value t136908[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t136907, NM(213), SITE(91664), t136908, uint32_t(3)); }); });
(void)({ const Value t136909 = P14_61627; ({ const Value t136910[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t136909, NM(211), SITE(91665), t136910, uint32_t(2)); }); });
(void)({ const Value t136911[] = {K_61624, P14_61627, TX(7413), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_1727, NM(1516), SITE(91666)), ({ const Value t136912[] = {K_61624, Value(3.0)}; call(G.flick_1734, undefined, t136912, uint32_t(2)); })}; call(G.word_1928, undefined, t136911, uint32_t(8)); });
Value st4_61630 = ({ const Value t136913[] = {Value(16.0), Value(function(w9973, "", 1, {}, 2))}; call(G.ring_1930, undefined, t136913, uint32_t(2)); });
(void)({ const Value t136914 = P14_61627; ({ const Value t136915[] = {st4_61630, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t136914, NM(211), SITE(91667), t136915, uint32_t(2)); }); });
(void)({ const Value t136916[] = {K_61624, P14_61627, listed({st4_61630}), get(G.NEON2_1727, NM(876), SITE(91668)), Value(1.4)}; call(G.tube3_1732, undefined, t136916, uint32_t(5)); });
(void)f9972(TX(6544), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K_61624, P14_61627, d_61628);
(void)({ const Value t136917 = P14_61627; ({ const Value t136918[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t136917, NM(211), SITE(91669), t136918, uint32_t(2)); }); });
(void)({ const Value t136919 = P14_61627; ({ const Value t136920[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t136919, NM(211), SITE(91670), t136920, uint32_t(2)); }); });
(void)({ const Value t136921[] = {K_61624, P14_61627, TX(1870), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_1727, NM(1079), SITE(91671)), ({ const Value t136922[] = {K_61624, Value(9.0)}; call(G.flick_1734, undefined, t136922, uint32_t(2)); })}; call(G.word_1928, undefined, t136921, uint32_t(8)); });
(void)({ const Value t136923 = P14_61627; ({ const Value t136924[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t136923, NM(213), SITE(91672), t136924, uint32_t(3)); }); });
(void)({ const Value t136925 = P14_61627; ({ const Value t136926[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t136925, NM(211), SITE(91673), t136926, uint32_t(2)); }); });
{ double e_61642 = 0.0;
for (; (e_61642 < 8.0); (e_61642 = (e_61642 + 1.0))) {
(void)({ const Value t136928 = P14_61627; ({ const Value t136929[] = {Value((23.8 + (e_61642 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_61642 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t136930 = (num(get(K_61624, NM(105), SITE(91674))) * 2.6); (t136930 - e_61642); })))))}; invoke(t136928, NM(225), SITE(91675), t136929, uint32_t(5)); }); });
} }
(void)({ const Value t136931 = P14_61627; ({ const Value t136932[] = {({ Arr* t136933 = array(2); t136933->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t136933, ({ const Value t136934 = global(NM(136), SITE(91676)); ({ const Value t136935[] = {made(SHAPE(10), {Value(17.0)}), Value(function(w9974, "", 2, {}, 2))}; invoke(t136934, NM(80), SITE(91677), t136935, uint32_t(2)); }); })); Value{t136933}; }), ({ const Value t136936 = K_61624; ({ const Value t136937[] = {get(get(K_61624, NM(154), SITE(91678)), NM(204), SITE(91679)), Value(0.4)}; invoke(t136936, NM(198), SITE(91680), t136937, uint32_t(2)); }); }), Value(0.8)}; invoke(t136931, NM(213), SITE(91681), t136932, uint32_t(3)); }); });
(void)({ const Value t136938[] = {K_61624, i_61625, Value((num(get(i_61625, NM(88), SITE(91682))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(181), {Value(1.0), TX(614)})}), listed({Value((-4.6)), made(SHAPE(1208), {Value((-1.0)), TX(949)})}), listed({Value(9.0), made(SHAPE(177), {Value(1.0)})})})}; call(G.people4_1924, undefined, t136938, uint32_t(4)); });
return undefined;
}
// far3 66405
Value w10024(const Call& c) { (void)c;     Value g_61876 = c[0]; Value l_61877 = c[1]; 
(void)({ const Value t137436 = l_61877; set(g_61876, NM(312), t137436, SITE(91994)); t137436; });
return g_61876;
}
// umbrella4 66411
Value w10025(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61878 = c[0]; 
double lean5_61880 = (0.12 * (num(f10026(1.0, s2_61878)) - 0.5)); Value L2_61881 = Value(array()); Value W8_61882 = listed({({ const Value t137437[] = {Value(0.0), Value(0.0), Value((lean5_61880 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_1956, undefined, t137437, uint32_t(6)); })}); double n3_61883 = (3.0 + double(i32((num(f10026(2.0, s2_61878)) * 2.6)) | i32(0.0))); double y02_61884 = (0.74 + (0.06 * num(f10026(3.0, s2_61878))));
{ double i_61886 = 0.0;
for (; (i_61886 < n3_61883); (i_61886 = (i_61886 + 1.0))) {
{
double u_61887 = ((n3_61883 > 1.0) ? (((i_61886 / (n3_61883 - 1.0)) * 2.0) - 1.0) : 0.0); double x_61888 = (lean5_61880 + (u_61887 * (0.46 + (0.14 * num(f10026(4.0, s2_61878)))))); double y_61889 = ((y02_61884 - ((0.05 * u_61887) * u_61887)) + (0.06 * num(f10026((10.0 + i_61886), s2_61878))));
(void)({ const Value t137439 = W8_61882; ({ const Value t137440[] = {({ const Value t137441[] = {Value((lean5_61880 * 0.6)), Value(0.33), Value((x_61888 * 0.55)), Value((y02_61884 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_1956, undefined, t137441, uint32_t(6)); }), ({ const Value t137442[] = {Value((x_61888 * 0.55)), Value((y02_61884 - 0.16)), Value(x_61888), Value((y_61889 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_1956, undefined, t137442, uint32_t(6)); })}; invoke(t137439, NM(5), SITE(91995), t137440, uint32_t(2)); }); });
(void)({ const Value t137443 = L2_61881; ({ const Value t137444[] = {({ const Value t137445[] = {Value(({ double t137446 = (num(s2_61878) * 9.0); (t137446 + i_61886); })), Value(x_61888), Value(y_61889), Value((0.27 + (0.12 * num(f10026((20.0 + i_61886), s2_61878))))), Value((0.13 + (0.07 * num(f10026((30.0 + i_61886), s2_61878)))))}; call(G.cushion_1958, undefined, t137445, uint32_t(5)); })}; invoke(t137443, NM(5), SITE(91996), t137444, uint32_t(1)); }); });
}
} }
(void)({ const Value t137447 = L2_61881; ({ const Value t137448[] = {({ const Value t137449[] = {Value(((num(s2_61878) * 9.0) + 8.0)), Value(lean5_61880), Value((y02_61884 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion_1958, undefined, t137449, uint32_t(5)); })}; invoke(t137447, NM(5), SITE(91997), t137448, uint32_t(1)); }); });
return ({ const Value t137450[] = {({ const Value t137451[] = {L2_61881, W8_61882}; call(G.many2_1955, undefined, t137451, uint32_t(2)); }), G.flat3_1960}; call(G.far3_1959, undefined, t137450, uint32_t(2)); });
}
// function 66450
Value w10029(const Call& c) { (void)c;     const Value t137507 = listOf(c[0]); Value a2_61933 = element(t137507, 0.0); Value b_61934 = element(t137507, 1.0); 
return listed({a2_61933, Value((num(b_61934) - 0.008))});
}
// function 67190
Value w10164(const Call& c) { (void)c;   const Value K_62471 = c.fn->held_()[0]; const Value q2_62472 = c.fn->held_()[1];   
(void)({ const Value t138452 = K_62471; ({ const Value t138453[] = {add(get(q2_62472, NM(64), SITE(92491)), Value(7.0)), get(q2_62472, NM(88), SITE(92492)), ({ Obj* t138454 = object(4); copyInto(t138454, ({ const Value t138455 = K_62471; ({ const Value t138456[] = {get(q2_62472, NM(92), SITE(92493))}; invoke(t138455, NM(330), SITE(92494), t138456, uint32_t(1)); }); })); t138454->put(NM(117), Value(0.74)); t138454->put(NM(10), TX(924)); t138454->put(NM(96), Value((-1.0))); Value{t138454}; })}; invoke(t138452, NM(107), SITE(92495), t138453, uint32_t(3)); }); });
return undefined;
}
// deadpan 68145
Value w10271(const Call& c) { Globals& G = *now_; (void)c;     Value K_63087 = c[0]; Value i_63088 = c[1]; Value T4_63089 = c[2]; 
if (!truthy(({ const Value t140451[] = {K_63087, i_63088, Value((-46.0)), Value(46.0)}; call(G.wide2_2019, undefined, t140451, uint32_t(4)); }))) {
return undefined;
}
const Value t140452 = K_63087; needObject(t140452); Value c2_63090 = get(t140452, NM(110), SITE(93852));
(void)({ const Value t140453 = c2_63090; invoke(t140453, NM(141), SITE(93853), nullptr, uint32_t(0)); });
(void)({ const Value t140454 = c2_63090; ({ const Value t140455[] = {get(T4_63089, NM(90), SITE(93854)), add(get(T4_63089, NM(33), SITE(93855)), Value(1.0)), Value((46.0 * num(get(T4_63089, NM(200), SITE(93856))))), Value(Jmax(3.0, (1.3 * num(get(T4_63089, NM(200), SITE(93857)))))), Value(0.0), Value(0.0), Value(G.TAU36_1985)}; invoke(t140454, NM(142), SITE(93858), t140455, uint32_t(7)); }); });
(void)({ const Value t140458 = ({ const Value t140456 = T4_63089; ({ const Value t140457[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t140456, NM(206), SITE(93859), t140457, uint32_t(1)); }); }); set(c2_63090, NM(49), t140458, SITE(93860)); t140458; });
(void)({ const Value t140459 = c2_63090; invoke(t140459, NM(143), SITE(93861), nullptr, uint32_t(0)); });
{ Box* e_63091 = box(Value(0.0));
for (bool t140460 = false;; t140460 = true) { if (t140460) { e_63091 = box(e_63091->v); (e_63091->v = Value((num(e_63091->v) + 1.0)));
 } if (!less(e_63091->v, Value(7.0), 0)) break;
{
Value P14_63092 = ({ const Value t140461[] = {K_63087, i_63088, T4_63089, Value(({ double t140464 = ((-38.0) + (num(e_63091->v) * 12.0)); (t140464 + (8.0 * num(({ const Value t140462 = T4_63089; ({ const Value t140463[] = {e_63091->v}; invoke(t140462, NM(108), SITE(93862), t140463, uint32_t(1)); }); })))); }))}; call(G.at5_2018, undefined, t140461, uint32_t(4)); }); double h4_63094 = ({ double t140466 = (3.0 + ({ double t140465 = (4.4 * num(f10272(1.0, i_63088, e_63091))); (t140465 * num(f10272(1.0, i_63088, e_63091))); })); (t140466 + (1.2 * num(f10272(2.0, i_63088, e_63091)))); }); double d_63095 = (less(f10272(3.0, i_63088, e_63091), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_63096 = ({ const Value t140467 = T4_63089; ({ const Value t140468[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t140467, NM(206), SITE(93863), t140468, uint32_t(1)); }); }); double lean5_63097 = ((num(f10272(4.0, i_63088, e_63091)) - 0.5) * 1.5); Value l_63098 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean5_63097 * 0.3) + (0.2 * d_63095))), Value((h4_63094 * 0.4))}), listed({Value(((lean5_63097 * 0.8) - (0.2 * d_63095))), Value((h4_63094 * 0.74))}), listed({Value(lean5_63097), Value(h4_63094)})})});
{ double b_63100 = 0.0; double nb_63101 = (2.0 + double(i32((num(f10272(5.0, i_63088, e_63091)) * 4.0)) | i32(0.0)));
for (; (b_63100 < nb_63101); (b_63100 = (b_63100 + 1.0))) {
{
double o_63102 = (truthy(double(i32(b_63100) & i32(1.0))) ? (-d_63095) : d_63095); double y02_63103 = (h4_63094 * ({ double t140470 = (0.34 + (0.13 * b_63100)); (t140470 + (0.08 * num(f10272((10.0 + b_63100), i_63088, e_63091)))); })); double x02_63104 = (lean5_63097 * Jpow((y02_63103 / h4_63094), 1.3)); double r12_63105 = ({ double t140471 = (0.9 + (1.5 * num(f10272((20.0 + b_63100), i_63088, e_63091)))); (t140471 * (1.0 - (0.1 * b_63100))); }); double up6_63106 = (h4_63094 * (0.1 + (0.24 * num(f10272((30.0 + b_63100), i_63088, e_63091)))));
(void)({ const Value t140472 = l_63098; ({ const Value t140473[] = {listed({listed({Value(x02_63104), Value(y02_63103)}), listed({Value((x02_63104 + ((o_63102 * r12_63105) * 0.55))), Value((y02_63103 + (up6_63106 * 0.35)))}), listed({Value((x02_63104 + (o_63102 * r12_63105))), Value((y02_63103 + up6_63106))})})}; invoke(t140472, NM(5), SITE(93864), t140473, uint32_t(1)); }); });
if (less(f10272((40.0 + b_63100), i_63088, e_63091), Value(0.6), 0)) {
(void)({ const Value t140474 = l_63098; ({ const Value t140475[] = {listed({listed({Value((x02_63104 + ((o_63102 * r12_63105) * 0.55))), Value((y02_63103 + (up6_63106 * 0.35)))}), listed({Value((x02_63104 + ((o_63102 * r12_63105) * 1.35))), Value((y02_63103 + (up6_63106 * 0.45)))})})}; invoke(t140474, NM(5), SITE(93865), t140475, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t140476 = P14_63092; ({ const Value t140477[] = {listed({element(l_63098, 0.0)}), w_63096, Value(Jmax(1.6, ({ double t140478 = (0.2 + (0.16 * num(f10272(6.0, i_63088, e_63091)))); (t140478 * num(get(P14_63092, NM(200), SITE(93866)))); })))}; invoke(t140476, NM(213), SITE(93867), t140477, uint32_t(3)); }); });
(void)({ const Value t140479 = P14_63092; ({ const Value t140480[] = {({ const Value t140481 = l_63098; ({ const Value t140482[] = {Value(1.0)}; invoke(t140481, NM(197), SITE(93868), t140482, uint32_t(1)); }); }), w_63096, Value(Jmax(1.1, (0.15 * num(get(P14_63092, NM(200), SITE(93869))))))}; invoke(t140479, NM(213), SITE(93870), t140480, uint32_t(3)); }); });
if (less(f10272(7.0, i_63088, e_63091), Value(0.3), 0)) {
(void)({ const Value t140483 = P14_63092; ({ const Value t140484[] = {listed({listed({listed({Value((2.2 * d_63095)), Value(0.15)}), listed({Value((4.6 * d_63095)), Value(0.3)}), listed({Value((5.4 * d_63095)), Value(0.9)})})}), w_63096, Value(Jmax(1.2, (0.2 * num(get(P14_63092, NM(200), SITE(93871))))))}; invoke(t140483, NM(213), SITE(93872), t140484, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t140485 = T4_63089; ({ const Value t140486[] = {Value(3.0)}; invoke(t140485, NM(108), SITE(93873), t140486, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t140487[] = {K_63087, ({ const Value t140488[] = {K_63087, get(i_63088, NM(86), SITE(93874)), Value(0.0)}; call(G.day10_1981, undefined, t140488, uint32_t(3)); }), Value(function(w10273, "", 0, {K_63087, i_63088}, 2))}; call(G.show_1983, undefined, t140487, uint32_t(3)); });
}
return undefined;
}
// q2 68153
Value f10272(double n3_63099, Value i_63088, Box* e_63091) { Globals& G = *now_; 
return ({ const Value t140489[] = {get(i_63088, NM(86), SITE(93875)), Value((870.0 + n3_63099)), e_63091->v}; call(G.hash_29, undefined, t140489, uint32_t(3)); });
}
// pots 69122
Value w10364(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63440 = c[0]; 
const Value t141495 = S37_63440; needObject(t141495); Value P14_63441 = get(t141495, NM(614), SITE(94508)); Value mat5_63442 = get(t141495, NM(206), SITE(94509)); Value r_63443 = get(t141495, NM(108), SITE(94510));
{ double e_63449 = 0.0;
for (; (e_63449 < 5.0); (e_63449 = (e_63449 + 1.0))) {
(void)({ double t141499 = ((-1.9) + (e_63449 * 0.84)); f10365(t141499, 0.0, 0.78, ({ Value t141498 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t141498, Jmod(num(({ double t141497 = e_63449; add(Value(t141497), get(S37_63440, NM(92), SITE(94511))); })), 3.0)); }), P14_63441, mat5_63442); });
} }
{ double e_63450 = 0.0;
for (; (e_63450 < 3.0); (e_63450 = (e_63450 + 1.0))) {
(void)({ double t141502 = ((-1.3) + (e_63450 * 0.92)); f10365(t141502, 0.7, 0.62, ({ Value t141501 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t141501, e_63450); }), P14_63441, mat5_63442); });
} }
(void)({ const Value t141503 = S37_63440; ({ const Value t141504[] = {Value(function(w10366, "", 0, {P14_63441, mat5_63442}, 2))}; invoke(t141503, NM(1015), SITE(94512), t141504, uint32_t(1)); }); });
(void)({ const Value t141505[] = {S37_63440, Value(1.3)}; call(G.seller_2055, undefined, t141505, uint32_t(2)); });
(void)({ const Value t141506[] = {S37_63440, listed({Value((-2.7))})}; call(G.buyers_2056, undefined, t141506, uint32_t(2)); });
if (less(({ const Value t141507[] = {Value(4.0)}; call(r_63443, undefined, t141507, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t141508[] = {S37_63440, Value(0.8), ({ const Value t141509 = S37_63440; ({ const Value t141510[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141509, NM(899), SITE(94513), t141510, uint32_t(2)); }); })}; call(G.sunshade_5763, undefined, t141508, uint32_t(3)); });
}
return undefined;
}
// boat 70418
Value w10459(const Call& c) { (void)c;     Value K_63853 = c[0]; Value P14_63854 = c[1]; Value a2_63855 = c[2]; Value len_63856 = c[3]; Value q2_63857 = c[4]; Value t142392 = c[5]; if (t142392.undef()) t142392 = Value(object()); Value o_63858 = t142392; 
Value h4_63859 = ({ const Value t142393 = get(o_63858, NM(407), SITE(94991)); truthy(t142393) ? t142393 : Value(0.5); });
(void)({ const Value t142394 = P14_63854; ({ const Value t142395[] = {listed({listed({Value((num(a2_63855) - (num(len_63856) / 2.0))), Value((num(h4_63859) * 1.5))}), listed({Value((num(a2_63855) - (num(len_63856) * 0.38))), Value((-0.05)), a2_63855, Value((-0.1))}), listed({add(a2_63855, Value((num(len_63856) * 0.38))), Value((-0.05)), add(a2_63855, Value((num(len_63856) / 2.0))), Value((num(h4_63859) * 1.7))}), listed({add(a2_63855, Value((num(len_63856) * 0.36))), Value((num(h4_63859) * 0.75)), a2_63855, Value((num(h4_63859) * 0.7))}), listed({Value((num(a2_63855) - (num(len_63856) * 0.36))), Value((num(h4_63859) * 0.7)), Value((num(a2_63855) - (num(len_63856) / 2.0))), Value((num(h4_63859) * 1.5))})}), q2_63857}; invoke(t142394, NM(461), SITE(94992), t142395, uint32_t(2)); }); });
return undefined;
}
// horsemen 73455
Value w10657(const Call& c) { Globals& G = *now_; (void)c;     Value K_65523 = c[0]; Value q2_65524 = c[1]; Value T4_65525 = c[2]; 
double n3_65526 = (1.0 + double(i32((num(({ const Value t147381 = T4_65525; ({ const Value t147382[] = {Value(1.0)}; invoke(t147381, NM(108), SITE(98179), t147382, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_65527 = (less(({ const Value t147383 = T4_65525; ({ const Value t147384[] = {Value(2.0)}; invoke(t147383, NM(108), SITE(98180), t147384, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_65528 = less(({ const Value t147385 = T4_65525; ({ const Value t147386[] = {Value(3.0)}; invoke(t147385, NM(108), SITE(98181), t147386, uint32_t(1)); }); }), Value(0.45), 0); double u_65529 = (run9_65528 ? (Jmod((Jmod(({ double t147389 = (num(get(K_65523, NM(105), SITE(98182))) * 2.0); (t147389 + (num(({ const Value t147387 = T4_65525; ({ const Value t147388[] = {Value(4.0)}; invoke(t147387, NM(108), SITE(98183), t147388, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_65530 = 0.0;
for (; (j_65530 < n3_65526); (j_65530 = (j_65530 + 1.0))) {
{
Value X_65531 = ({ Value t147391 = get(q2_65524, NM(64), SITE(98184)); add(t147391, Value((dir_65527 * (u_65529 - (j_65530 * 3.4))))); }); const Value t147393 = listOf(({ const Value t147392[] = {K_65523, X_65531, get(q2_65524, NM(88), SITE(98185))}; call(G.foot4_2120, undefined, t147392, uint32_t(3)); })); Value x_65532 = element(t147393, 0.0); Value y_65533 = element(t147393, 1.0); Value m3_65534 = element(t147393, 2.0); Value P14_65535 = ({ const Value t147394[] = {K_65523, x_65532, y_65533, m3_65534, get(T4_65525, NM(205), SITE(98186)), Value(dir_65527)}; call(G.pen5_2078, undefined, t147394, uint32_t(6)); }); Value f3_65536 = get(T4_65525, NM(143), SITE(98187)); Value a2_65537 = get(get(K_65523, NM(110), SITE(98188)), NM(163), SITE(98189));
if (run9_65528) {
(void)({ Value t147397 = get(K_65523, NM(110), SITE(98190)); ({ const double t147396 = (num(a2_65537) * num(({ const Value t147395[] = {Value(std::fabs(u_65529)), Value(36.0), Value(31.0)}; call(G.ease_28, undefined, t147395, uint32_t(3)); }))); set(t147397, NM(163), Value(t147396), SITE(98191)); t147396; }); });
}
(void)({ const Value t147398 = K_65523; ({ const Value t147399[] = {TX(967), X_65531, get(q2_65524, NM(88), SITE(98192)), made(SHAPE(1694), {Value(dir_65527), (run9_65528 ? Value(((u_65529 * 1.5) + j_65530)) : ({ 0.0; undefined; })), Value((run9_65528 ? 0.0 : (truthy(j_65530) ? 0.8 : 0.1))), ({ Value t147401 = listed({TX(7612), TX(6150), TX(7613), TX(7614)}); element(t147401, Jmod(double(i32(num(({ Value t147400 = get(q2_65524, NM(92), SITE(98193)); add(t147400, Value(j_65530)); }))) & i32(255.0)), 4.0)); }), ({ Value t147402 = get(K_65523, NM(105), SITE(98194)); add(t147402, Value(j_65530)); }), Value(0.84)})}; invoke(t147398, NM(926), SITE(98195), t147399, uint32_t(4)); }); });
double b_65538 = (run9_65528 ? (0.03 * std::sin((u_65529 * 3.0))) : 0.0);
(void)({ const Value t147403 = P14_65535; ({ const Value t147404[] = {listed({listed({Value((-0.34)), Value((1.3 + b_65538))}), listed({Value(0.0), Value((1.18 + b_65538)), Value(0.34), Value((1.3 + b_65538))}), listed({Value(0.3), Value((0.82 + b_65538))}), listed({Value((-0.3)), Value((0.82 + b_65538))})}), ({ const Value t147405[] = {({ Value t147406 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t147406, Jmod(j_65530, 3.0)); })}; call(f3_65536, undefined, t147405, uint32_t(1)); })}; invoke(t147403, NM(461), SITE(98196), t147404, uint32_t(2)); }); });
if ((run9_65528 || !truthy(j_65530))) {
{
(void)({ const Value t147407 = P14_65535; ({ const Value t147408[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_65538))}), listed({Value(0.26), Value((1.08 + b_65538))}), listed({Value(0.16), Value((0.7 + b_65538))})})}), ({ const Value t147409[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_65536, undefined, t147409, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_65534))))}; invoke(t147407, NM(213), SITE(98197), t147408, uint32_t(3)); }); });
(void)({ const Value t147410 = P14_65535; ({ const Value t147411[] = {listed({listed({Value((-0.2)), Value((1.3 + b_65538))}), listed({Value((-0.2)), Value((1.92 + b_65538))}), listed({Value(0.12), Value((1.94 + b_65538))}), listed({Value(0.18), Value((1.3 + b_65538))})}), ({ const Value t147412[] = {({ Value t147414 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t147414, Jmod(double(i32(num(({ Value t147413 = get(q2_65524, NM(92), SITE(98198)); add(t147413, Value(j_65530)); }))) & i32(255.0)), 3.0)); })}; call(f3_65536, undefined, t147412, uint32_t(1)); })}; invoke(t147410, NM(211), SITE(98199), t147411, uint32_t(2)); }); });
(void)({ const Value t147415 = P14_65535; ({ const Value t147416[] = {Value(0.0), Value((2.1 + b_65538)), Value(0.13), ({ const Value t147417[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_65536, undefined, t147417, uint32_t(1)); })}; invoke(t147415, NM(215), SITE(98200), t147416, uint32_t(4)); }); });
(void)({ const Value t147418 = P14_65535; ({ const Value t147419[] = {listed({listed({Value((-0.15)), Value((2.08 + b_65538))}), listed({Value((-0.13)), Value((2.28 + b_65538))}), listed({Value(0.13), Value((2.28 + b_65538))}), listed({Value(0.15), Value((2.1 + b_65538))})}), ({ const Value t147420[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_65536, undefined, t147420, uint32_t(1)); })}; invoke(t147418, NM(211), SITE(98201), t147419, uint32_t(2)); }); });
(void)({ const Value t147421 = P14_65535; ({ const Value t147422[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_65538))}), listed({Value(0.5), Value((1.5 + b_65538))})})}), ({ const Value t147423[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_65536, undefined, t147423, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_65534))))}; invoke(t147421, NM(213), SITE(98202), t147422, uint32_t(3)); }); });
}
}
(void)({ const Value t147424 = a2_65537; set(get(K_65523, NM(110), SITE(98203)), NM(163), t147424, SITE(98204)); t147424; });
}
} }
return undefined;
}
// species 75601
Value w10841(const Call& c) { (void)c;     Value r_66712 = c[0]; 
return (less(r_66712, Value(0.22), 0) ? listed({TX(7647), Value(2.4), Value(4.4)}) : (less(r_66712, Value(0.4), 0) ? listed({TX(1963), Value(5.0), Value(9.0)}) : (less(r_66712, Value(0.56), 0) ? listed({TX(7517), Value(9.0), Value(17.0)}) : (less(r_66712, Value(0.7), 0) ? listed({TX(7485), Value(1.4), Value(2.3)}) : (less(r_66712, Value(0.8), 0) ? listed({TX(63), Value(4.0), Value(7.0)}) : (less(r_66712, Value(0.88), 0) ? listed({TX(7507), Value(1.4), Value(3.0)}) : listed({TX(7642), Value(1.8), Value(3.6)})))))));
}
// season 76479
Value w10869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_66742 = c[0]; Value d_66743 = c[1]; 
double k_66744 = Jround(num(d_66743));
if (equal(({ Value t150522; t150522 = ({ const Value t150523 = get(self, NM(2853), SITE(100033)); if (t150523.none()) goto L150521; get(t150523, NM(117), SITE(100034)); }); L150521: t150522; }), Value(k_66744))) {
return get(get(self, NM(2853), SITE(100035)), NM(168), SITE(100036));
}
Value g_66745 = ({ const Value t150524[] = {d_66743}; call(G.green2_2220, undefined, t150524, uint32_t(1)); }); Value l_66746 = ({ Obj* t150525 = object(1); copyInto(t150525, leaf4_66742); Value{t150525}; });
(void)f10870(TX(7642), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_66746, g_66745);
(void)f10870(TX(7510), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_66746, g_66745);
(void)f10870(TX(63), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_66746, g_66745);
(void)f10870(TX(2021), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_66746, g_66745);
(void)f10870(TX(1956), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_66746, g_66745);
(void)f10870(TX(7645), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_66746, g_66745);
(void)f10870(TX(7485), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_66746, g_66745);
(void)f10870(TX(7647), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_66746, g_66745);
(void)f10870(TX(7641), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_66746, g_66745);
(void)f10870(TX(7646), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_66746, g_66745);
(void)f10870(TX(7644), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_66746, g_66745);
(void)f10870(TX(1792), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_66746, g_66745);
(void)f10870(TX(79), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_66746, g_66745);
if (truthy(get(l_66746, NM(767), SITE(100037)))) {
(void)({ const Value t150527 = ({ const Value t150526[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_66745}; call(G.rgb3_2221, undefined, t150526, uint32_t(3)); }); set(l_66746, NM(767), t150527, SITE(100038)); t150527; });
}
if (truthy(({ const Value t150529 = ({ const Value t150528 = get(l_66746, NM(2854), SITE(100039)); !truthy(t150528) ? t150528 : Value(less(d_66743, Value(268.0), 1)); }); !truthy(t150529) ? t150529 : Value(less(d_66743, Value(322.0), 0)); }))) {
(void)({ const Value t150531 = ({ const Value t150530[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_66746, NM(2854), SITE(100040)), Value(((std::fabs((num(d_66743) - 295.0)) / 27.0) * 0.5))}; call(G.rgb3_2221, undefined, t150530, uint32_t(3)); }); set(l_66746, NM(2854), t150531, SITE(100041)); t150531; });
}
(void)({ const Value t150532 = made(SHAPE(729), {Value(k_66744), l_66746}); set(self, NM(2853), t150532, SITE(100042)); t150532; });
return l_66746;
}
// function 76922
Value w10931(const Call& c) { (void)c;     Value __66945 = c[0]; Value e_66946 = c[1]; 
return listed({Value(((-30.0) + (num(e_66946) * 6.0))), Value(6.8)});
}
// launch 78684
Value w11050(const Call& c) { Globals& G = *now_; (void)c;     Value K_67484 = c[0]; Value i_67485 = c[1]; Value T4_67486 = c[2]; 
const Value t152231 = K_67484; needObject(t152231); Value c2_67487 = get(t152231, NM(110), SITE(101005)); Value css11_67488 = get(t152231, NM(198), SITE(101006)); Value L2_67489 = get(t152231, NM(154), SITE(101007)); Value time_67490 = get(t152231, NM(105), SITE(101008)); Value z_67491 = get(i_67485, NM(88), SITE(101009)); double m3_67492 = (({ Value t152232 = get(K_67484, NM(166), SITE(101010)); (num(t152232) / num(add(z_67491, get(K_67484, NM(257), SITE(101011))))); }) * 1.9); Value P14_67493 = ({ const Value t152233[] = {K_67484, get(T4_67486, NM(90), SITE(101012)), ({ const Value t152234 = K_67484; ({ const Value t152235[] = {Value(3.0), z_67491}; invoke(t152234, NM(269), SITE(101013), t152235, uint32_t(2)); }); }), Value(m3_67492), get(T4_67486, NM(204), SITE(101014))}; call(G.pen5_2078, undefined, t152233, uint32_t(5)); }); double cyc2_67494 = Jmod(num(add(time_67490, Value(Jmod(num(get(i_67485, NM(86), SITE(101015))), 240.0)))), 240.0); double t_67495 = (cyc2_67494 - 96.0); Value grey_67496 = ({ const Value t152236 = T4_67486; ({ const Value t152237[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t152236, NM(206), SITE(101016), t152237, uint32_t(1)); }); });
if ((({ Value t152238 = get(T4_67486, NM(90), SITE(101017)); less(t152238, Value((num(get(get(K_67484, NM(212), SITE(101018)), NM(0), SITE(101019))) - 300.0)), 0); }) || ({ Value t152239 = get(T4_67486, NM(90), SITE(101020)); less(t152239, add(get(K_67484, NM(272), SITE(101021)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t152240 = 0.8; set(c2_67487, NM(144), Value(t152240), SITE(101022)); t152240; });
(void)({ const Value t152241 = P14_67493; ({ const Value t152242[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t152243 = T4_67486; ({ const Value t152244[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t152243, NM(206), SITE(101023), t152244, uint32_t(1)); }); })}; invoke(t152241, NM(211), SITE(101024), t152242, uint32_t(2)); }); });
(void)({ const Value t152245 = P14_67493; ({ const Value t152246[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey_67496}; invoke(t152245, NM(212), SITE(101025), t152246, uint32_t(5)); }); });
(void)({ const Value t152247 = P14_67493; ({ const Value t152248[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t152249 = T4_67486; ({ const Value t152250[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t152249, NM(206), SITE(101026), t152250, uint32_t(1)); }); })}; invoke(t152247, NM(212), SITE(101027), t152248, uint32_t(5)); }); });
(void)({ const Value t152251 = P14_67493; ({ const Value t152252[] = {({ Arr* t152253 = array(4); t152253->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t152253->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t152253, ({ const Value t152254 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t152255[] = {Value(function(w11051, "", 1, {}, 2))}; invoke(t152254, NM(41), SITE(101028), t152255, uint32_t(1)); }); })); t152253->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t152253}; }), ({ const Value t152256[] = {get(K_67484, NM(204), SITE(101029)), Value(0.7)}; call(css11_67488, undefined, t152256, uint32_t(2)); })}; invoke(t152251, NM(213), SITE(101030), t152252, uint32_t(2)); }); });

if ((t_67495 < 0.0)) {
{
(void)f11052(1.0, ({ const Value t152257[] = {Value(cyc2_67494), Value(0.0), Value(6.0)}; call(G.ease_28, undefined, t152257, uint32_t(3)); }), c2_67487, P14_67493, T4_67486);
if ((t_67495 > (-40.0))) {
{ double e_67509 = 0.0;
for (; (e_67509 < 4.0); (e_67509 = (e_67509 + 1.0))) {
{
Value u_67510 = f47(time_67490, 0.16, e_67509, Value(4.0), undefined);
(void)({ const Value t152259 = P14_67493; ({ const Value t152260[] = {Value(((-3.0) - (num(u_67510) * 14.0))), Value((7.0 + (num(u_67510) * 4.0))), Value((1.5 + (4.0 * num(u_67510)))), ({ const Value t152261[] = {({ const Value t152262 = K_67484; ({ const Value t152263[] = {get(L2_67489, NM(246), SITE(101031)), G.WHITE15_2304, Value((0.4 * num(get(L2_67489, NM(231), SITE(101032)))))}; invoke(t152262, NM(199), SITE(101033), t152263, uint32_t(3)); }); }), Value(({ double t152265 = (0.3 * (1.0 - num(u_67510))); (t152265 * num(({ const Value t152264[] = {Value(t_67495), Value((-40.0)), Value((-20.0))}; call(G.ease_28, undefined, t152264, uint32_t(3)); }))); }))}; call(css11_67488, undefined, t152261, uint32_t(2)); }), Value(false)}; invoke(t152259, NM(215), SITE(101034), t152260, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t152266[] = {K_67484, P14_67493, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE15_2304}; call(G.lampRow_2128, undefined, t152266, uint32_t(4)); });
return undefined;
}
}
double h4_67498 = ((2.2 * t_67495) * t_67495); double X_67499 = (((-t_67495) * t_67495) * 0.16); double live3_67500 = (1.0 - num(({ const Value t152267[] = {Value(t_67495), Value(16.0), Value(26.0)}; call(G.ease_28, undefined, t152267, uint32_t(3)); }))); double thin2_67501 = (1.0 - num(({ const Value t152268[] = {Value(t_67495), Value(40.0), Value(120.0)}; call(G.ease_28, undefined, t152268, uint32_t(3)); }))); double glow__67502 = Jmax(num(get(L2_67489, NM(189), SITE(101035))), 0.25); Value l_67503 = Value(array()); double n3_67504 = 16.0; double end_67505 = Jmin(h4_67498, 620.0);
{ double e_67511 = 0.0;
for (; (e_67511 <= n3_67504); (e_67511 = (e_67511 + 1.0))) {
{
double u_67512 = (e_67511 / n3_67504); double y_67513 = (end_67505 * u_67512); double q2_67514 = std::sqrt((Jmax(0.0, y_67513) / 2.2)); double wide4_67515 = (3.0 + ((1.6 * std::sqrt(Jmax(0.0, (t_67495 - q2_67514)))) * (1.0 + (0.4 * num(({ const Value t152270[] = {get(i_67485, NM(86), SITE(101036)), Value(5.0), Value((e_67511 * 1.7))}; call(G.noise_30, undefined, t152270, uint32_t(3)); })))))); double drift_67516 = (((t_67495 - q2_67514) * 0.5) * (0.4 + u_67512));
(void)({ const Value t152271 = l_67503; ({ const Value t152272[] = {listed({Value((((((-q2_67514) * q2_67514) * 0.16) + (drift_67516 * 1.6)) + (3.0 * num(({ const Value t152273[] = {get(i_67485, NM(86), SITE(101037)), Value(6.0), Value(((e_67511 * 0.8) + (t_67495 * 0.02)))}; call(G.noise_30, undefined, t152273, uint32_t(3)); }))))), Value(y_67513), Value(wide4_67515)})}; invoke(t152271, NM(5), SITE(101038), t152272, uint32_t(1)); }); });
}
} }
if ((thin2_67501 > 0.01)) {
{
(void)({ const Value t152274 = c2_67487; invoke(t152274, NM(141), SITE(101039), nullptr, uint32_t(0)); });
(void)({ const Value t152275 = l_67503; ({ const Value t152276[] = {Value(function(w11053, "", 2, {c2_67487, P14_67493}, 2))}; invoke(t152275, NM(12), SITE(101040), t152276, uint32_t(1)); }); });
for (Walk t152277(({ const Value t152279 = ({ const Value t152278 = l_67503; invoke(t152278, NM(197), SITE(101041), nullptr, uint32_t(0)); }); invoke(t152279, NM(187), SITE(101042), nullptr, uint32_t(0)); })); t152277.next();) { Value p_67520 = t152277.now();
(void)({ const Value t152280 = c2_67487; ({ const Value t152281[] = {({ const Value t152282 = P14_67493; ({ const Value t152283[] = {({ Value t152284 = element(p_67520, 0.0); add(t152284, element(p_67520, 2.0)); })}; invoke(t152282, NM(90), SITE(101043), t152283, uint32_t(1)); }); }), ({ const Value t152285 = P14_67493; ({ const Value t152286[] = {element(p_67520, 1.0)}; invoke(t152285, NM(207), SITE(101044), t152286, uint32_t(1)); }); })}; invoke(t152280, NM(147), SITE(101045), t152281, uint32_t(2)); }); });
}
(void)({ const Value t152287 = c2_67487; invoke(t152287, NM(146), SITE(101046), nullptr, uint32_t(0)); });
Value g_67517 = ({ const Value t152288 = c2_67487; ({ const Value t152289[] = {Value(0.0), ({ const Value t152290 = P14_67493; ({ const Value t152291[] = {Value(end_67505)}; invoke(t152290, NM(207), SITE(101047), t152291, uint32_t(1)); }); }), Value(0.0), ({ const Value t152292 = P14_67493; ({ const Value t152293[] = {Value(0.0)}; invoke(t152292, NM(207), SITE(101048), t152293, uint32_t(1)); }); })}; invoke(t152288, NM(233), SITE(101049), t152289, uint32_t(4)); }); });
(void)({ const Value t152294 = g_67517; ({ const Value t152295[] = {Value(0.0), ({ const Value t152296[] = {({ const Value t152297 = K_67484; ({ const Value t152298[] = {({ const Value t152299 = K_67484; ({ const Value t152300[] = {get(L2_67489, NM(246), SITE(101050)), G.WHITE15_2304, Value((0.45 * num(get(L2_67489, NM(231), SITE(101051)))))}; invoke(t152299, NM(199), SITE(101052), t152300, uint32_t(3)); }); }), listed({Value(255.0), Value(196.0), Value(130.0)}), Value((0.7 * live3_67500))}; invoke(t152297, NM(199), SITE(101053), t152298, uint32_t(3)); }); }), Value((0.75 * thin2_67501))}; call(css11_67488, undefined, t152296, uint32_t(2)); })}; invoke(t152294, NM(234), SITE(101054), t152295, uint32_t(2)); }); });
(void)({ const Value t152301 = g_67517; ({ const Value t152302[] = {Value(1.0), ({ const Value t152303[] = {({ const Value t152304 = K_67484; ({ const Value t152305[] = {get(L2_67489, NM(246), SITE(101055)), G.WHITE15_2304, Value((0.3 * num(get(L2_67489, NM(231), SITE(101056)))))}; invoke(t152304, NM(199), SITE(101057), t152305, uint32_t(3)); }); }), Value((0.4 * thin2_67501))}; call(css11_67488, undefined, t152303, uint32_t(2)); })}; invoke(t152301, NM(234), SITE(101058), t152302, uint32_t(2)); }); });
(void)({ const Value t152306 = g_67517; set(c2_67487, NM(49), t152306, SITE(101059)); t152306; });
(void)({ const Value t152307 = c2_67487; invoke(t152307, NM(143), SITE(101060), nullptr, uint32_t(0)); });
{ double e_67521 = 0.0;
for (; (e_67521 < 7.0); (e_67521 = (e_67521 + 1.0))) {
(void)({ const Value t152309 = P14_67493; ({ const Value t152310[] = {Value(({ double t152312 = (e_67521 - 3.0); (t152312 * (5.0 + (6.0 * num(({ const Value t152311[] = {Value(t_67495), Value(0.0), Value(12.0)}; call(G.ease_28, undefined, t152311, uint32_t(3)); }))))); })), Value((2.0 + (3.0 * num(({ const Value t152313[] = {Value(e_67521), Value(3.0)}; call(G.hash_29, undefined, t152313, uint32_t(2)); }))))), Value(({ double t152316 = (4.0 + (9.0 * num(({ const Value t152314[] = {Value(t_67495), Value(0.0), Value(14.0)}; call(G.ease_28, undefined, t152314, uint32_t(3)); })))); (t152316 * (0.7 + (0.5 * num(({ const Value t152315[] = {Value(e_67521), Value(4.0)}; call(G.hash_29, undefined, t152315, uint32_t(2)); }))))); })), ({ const Value t152317[] = {({ const Value t152318 = K_67484; ({ const Value t152319[] = {get(L2_67489, NM(246), SITE(101061)), G.WHITE15_2304, Value((0.35 * num(get(L2_67489, NM(231), SITE(101062)))))}; invoke(t152318, NM(199), SITE(101063), t152319, uint32_t(3)); }); }), Value((0.3 * thin2_67501))}; call(css11_67488, undefined, t152317, uint32_t(2)); }), Value(false)}; invoke(t152309, NM(215), SITE(101064), t152310, uint32_t(5)); }); });
} }
}
}
if ((live3_67500 > 0.01)) {
{
(void)f11052(h4_67498, Value(live3_67500), c2_67487, P14_67493, T4_67486);
(void)({ const Value t152320 = c2_67487; invoke(t152320, NM(54), SITE(101065), nullptr, uint32_t(0)); });
(void)({ const double t152321 = live3_67500; set(c2_67487, NM(163), Value(t152321), SITE(101066)); t152321; });
(void)({ const Value t152322 = P14_67493; ({ const Value t152323[] = {listed({listed({Value((X_67499 - 2.0)), Value(h4_67498)}), listed({Value((X_67499 - 1.4)), Value(((h4_67498 - 16.0) - (6.0 * num(({ const Value t152324[] = {Value(double(i32((num(time_67490) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_29, undefined, t152324, uint32_t(2)); })))))}), listed({Value(X_67499), Value(((h4_67498 - 26.0) - (8.0 * num(({ const Value t152325[] = {Value(double(i32((num(time_67490) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_29, undefined, t152325, uint32_t(2)); })))))}), listed({Value((X_67499 + 1.4)), Value((h4_67498 - 16.0))}), listed({Value((X_67499 + 2.0)), Value(h4_67498)})}), ({ const Value t152326[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css11_67488, undefined, t152326, uint32_t(1)); }), Value(false)}; invoke(t152322, NM(211), SITE(101067), t152323, uint32_t(3)); }); });
(void)({ const Value t152327 = c2_67487; invoke(t152327, NM(61), SITE(101068), nullptr, uint32_t(0)); });
(void)({ const Value t152328[] = {K_67484, ({ const Value t152329 = P14_67493; ({ const Value t152330[] = {Value(X_67499)}; invoke(t152329, NM(90), SITE(101069), t152330, uint32_t(1)); }); }), ({ const Value t152331 = P14_67493; ({ const Value t152332[] = {Value((h4_67498 - 6.0))}; invoke(t152331, NM(207), SITE(101070), t152332, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__67502))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_67500) * glow__67502))}; call(G.glow2_2079, undefined, t152328, uint32_t(6)); });
}
}
return undefined;
}
// airboat 79727
Value w11146(const Call& c) { Globals& G = *now_; (void)c;     Value K_68228 = c[0]; Value q2_68229 = c[1]; Value T4_68230 = c[2]; 
const Value t154709 = listOf(({ const Value t154705[] = {({ Value t154708 = get(K_68228, NM(105), SITE(102516)); add(t154708, Value((num(({ const Value t154706 = T4_68230; ({ const Value t154707[] = {Value(2.0)}; invoke(t154706, NM(108), SITE(102517), t154707, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_1874, undefined, t154705, uint32_t(4)); })); Value u_68231 = element(t154709, 0.0); Value off3_68232 = element(t154709, 1.0); Value h4_68233 = element(t154709, 2.0); Value z_68234 = add(get(q2_68229, NM(88), SITE(102518)), off3_68232); Value X_68235 = add(get(q2_68229, NM(64), SITE(102519)), u_68231); double m3_68236 = ({ Value t154710 = get(K_68228, NM(166), SITE(102520)); (num(t154710) / num(add(z_68234, get(K_68228, NM(257), SITE(102521))))); }); Value x_68237 = ({ const Value t154711 = K_68228; ({ const Value t154712[] = {X_68235, z_68234}; invoke(t154711, NM(268), SITE(102522), t154712, uint32_t(2)); }); });
if ((less(x_68237, Value((num(get(get(K_68228, NM(212), SITE(102523)), NM(0), SITE(102524))) - 60.0)), 0) || less(x_68237, add(get(K_68228, NM(272), SITE(102525)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t154713 = 0.9; set(get(K_68228, NM(110), SITE(102526)), NM(144), Value(t154713), SITE(102527)); t154713; });
(void)({ Value t154720 = ({ const Value t154714[] = {K_68228, x_68237, ({ const Value t154715 = K_68228; ({ const Value t154716[] = {({ const Value t154717 = get(K_68228, NM(63), SITE(102528)); ({ const Value t154718[] = {X_68235, z_68234}; invoke(t154717, NM(6), SITE(102529), t154718, uint32_t(2)); }); }), z_68234}; invoke(t154715, NM(269), SITE(102530), t154716, uint32_t(2)); }); }), Value(m3_68236), get(T4_68230, NM(205), SITE(102531)), ({ const Value t154719[] = {h4_68233, Value(0.4)}; call(G.broad_1875, undefined, t154719, uint32_t(2)); })}; call(G.pen5_2078, undefined, t154714, uint32_t(6)); }); Value t154721 = Value(function(w11147, "", 1, {T4_68230}, 2)); f2827(K_68228, t154720, t154721, get(q2_68229, NM(92), SITE(102532)), u_68231, true); });
(void)({ const double t154722 = 1.0; set(get(K_68228, NM(110), SITE(102533)), NM(163), Value(t154722), SITE(102534)); t154722; });
return undefined;
}
// S_2 79887
Value f11167(Value l_68379, double k_68376) { 
return ({ const Value t155132 = l_68379; ({ const Value t155133[] = {Value(function(w11168, "", 1, {Value(k_68376)}, 2))}; invoke(t155132, NM(41), SITE(102818), t155133, uint32_t(1)); }); });
}
// grandhotel 81281
Value w11247(const Call& c) { Globals& G = *now_; (void)c;     Value K_68832 = c[0]; Value i_68833 = c[1]; Value T4_68834 = c[2]; 
Value P14_68835 = ({ const Value t156378[] = {K_68832, i_68833, T4_68834}; call(G.PT3_2380, undefined, t156378, uint32_t(3)); }); const Value t156379 = T4_68834; needObject(t156379); Value mat5_68836 = get(t156379, NM(206), SITE(103515)); Value wall4_68837 = ({ const Value t156380[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_68836, undefined, t156380, uint32_t(1)); }); Value tile_68838 = ({ const Value t156381[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_68836, undefined, t156381, uint32_t(1)); }); Value terra_68839 = ({ const Value t156382[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_68836, undefined, t156382, uint32_t(1)); }); Value dk_68840 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t156383 = P14_68835; ({ const Value t156384[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall4_68837}; invoke(t156383, NM(212), SITE(103516), t156384, uint32_t(5)); }); });
(void)({ const Value t156385 = P14_68835; ({ const Value t156386[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile_68838}; invoke(t156385, NM(211), SITE(103517), t156386, uint32_t(2)); }); });
(void)({ const Value t156387[] = {K_68832, P14_68835, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_68840, Value(double(i32(num(get(i_68833, NM(86), SITE(103518)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_2388, undefined, t156387, uint32_t(12)); });
{ double e_68841 = 0.0;
for (; (e_68841 < 17.0); (e_68841 = (e_68841 + 1.0))) {
{
double x_68842 = ((-40.0) + (e_68841 * 5.0));
if ((std::fabs(x_68842) < 7.0)) {
continue;
}
(void)({ const Value t156389 = P14_68835; ({ const Value t156390[] = {listed({listed({Value((x_68842 - 1.6)), Value(0.2)}), listed({Value((x_68842 - 1.6)), Value(2.6)}), listed({Value((x_68842 - 1.5)), Value(4.2), Value(x_68842), Value(4.3)}), listed({Value((x_68842 + 1.5)), Value(4.2), Value((x_68842 + 1.6)), Value(2.6)}), listed({Value((x_68842 + 1.6)), Value(0.2)})}), ({ const Value t156391 = K_68832; ({ const Value t156392[] = {({ const Value t156393 = K_68832; ({ const Value t156394[] = {({ const Value t156395 = get(K_68832, NM(154), SITE(103519)); ({ const Value t156396[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t156395, NM(237), SITE(103520), t156396, uint32_t(1)); }); }), G.WARM15_2372, Value((0.6 * num(get(get(K_68832, NM(154), SITE(103521)), NM(189), SITE(103522)))))}; invoke(t156393, NM(199), SITE(103523), t156394, uint32_t(3)); }); })}; invoke(t156391, NM(198), SITE(103524), t156392, uint32_t(1)); }); })}; invoke(t156389, NM(461), SITE(103525), t156390, uint32_t(2)); }); });
}
} }
(void)({ const Value t156397 = P14_68835; ({ const Value t156398[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_68839, Value(false)}; invoke(t156397, NM(212), SITE(103526), t156398, uint32_t(6)); }); });
(void)({ const Value t156399 = P14_68835; ({ const Value t156400[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall4_68837}; invoke(t156399, NM(212), SITE(103527), t156400, uint32_t(5)); }); });
(void)({ const Value t156401 = P14_68835; ({ const Value t156402[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_68839}; invoke(t156401, NM(461), SITE(103528), t156402, uint32_t(2)); }); });
(void)({ const Value t156403 = P14_68835; ({ const Value t156404[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t156405 = K_68832; ({ const Value t156406[] = {({ const Value t156407 = K_68832; ({ const Value t156408[] = {({ const Value t156409 = get(K_68832, NM(154), SITE(103529)); ({ const Value t156410[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t156409, NM(237), SITE(103530), t156410, uint32_t(1)); }); }), G.WARM15_2372, Value((0.75 * num(get(get(K_68832, NM(154), SITE(103531)), NM(189), SITE(103532)))))}; invoke(t156407, NM(199), SITE(103533), t156408, uint32_t(3)); }); })}; invoke(t156405, NM(198), SITE(103534), t156406, uint32_t(1)); }); })}; invoke(t156403, NM(461), SITE(103535), t156404, uint32_t(2)); }); });
(void)({ const Value t156411 = P14_68835; ({ const Value t156412[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile_68838}; invoke(t156411, NM(461), SITE(103536), t156412, uint32_t(2)); }); });
(void)({ const Value t156413 = P14_68835; ({ const Value t156414[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall4_68837}; invoke(t156413, NM(212), SITE(103537), t156414, uint32_t(5)); }); });
(void)({ const Value t156415 = P14_68835; ({ const Value t156416[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile_68838}; invoke(t156415, NM(211), SITE(103538), t156416, uint32_t(2)); }); });
for (Walk t156417(listed({Value((-1.0)), Value(1.0)})); t156417.next();) { Value d_68843 = t156417.now();
{
double x_68844 = (num(d_68843) * 17.0);
(void)({ const Value t156418 = P14_68835; ({ const Value t156419[] = {Value((x_68844 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall4_68837}; invoke(t156418, NM(212), SITE(103539), t156419, uint32_t(5)); }); });
(void)({ const Value t156420 = P14_68835; ({ const Value t156421[] = {Value((x_68844 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t156422[] = {K_68832, Value(0.1)}; call(G.dark2_2381, undefined, t156422, uint32_t(2)); }), Value(false)}; invoke(t156420, NM(212), SITE(103540), t156421, uint32_t(6)); }); });
{ double e_68845 = 0.0;
for (; (e_68845 < 5.0); (e_68845 = (e_68845 + 1.0))) {
(void)({ const Value t156424 = P14_68835; ({ const Value t156425[] = {Value((x_68844 - 0.8)), Value((6.0 + (e_68845 * 5.6))), Value(1.6), Value(2.6), ({ const Value t156426[] = {K_68832, ({ const Value t156427[] = {get(i_68833, NM(86), SITE(103541)), Value(e_68845), d_68843}; call(G.hash_29, undefined, t156427, uint32_t(3)); })}; call(G.pane3_2077, undefined, t156426, uint32_t(2)); }), Value(false)}; invoke(t156424, NM(212), SITE(103542), t156425, uint32_t(6)); }); });
} }
(void)({ const Value t156428 = P14_68835; ({ const Value t156429[] = {Value((x_68844 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_68839}; invoke(t156428, NM(212), SITE(103543), t156429, uint32_t(5)); }); });
(void)({ const Value t156430 = P14_68835; ({ const Value t156431[] = {listed({listed({Value((x_68844 - 1.8)), Value(34.4)}), listed({Value((x_68844 - 1.8)), Value(36.0)}), listed({Value(x_68844), Value(38.0), Value((x_68844 + 1.8)), Value(36.0)}), listed({Value((x_68844 + 1.8)), Value(34.4)})}), ({ const Value t156432[] = {K_68832, Value(0.3)}; call(G.pane3_2077, undefined, t156432, uint32_t(2)); })}; invoke(t156430, NM(461), SITE(103544), t156431, uint32_t(2)); }); });
(void)({ const Value t156433 = P14_68835; ({ const Value t156434[] = {listed({listed({Value((x_68844 - 3.8)), Value(38.0)}), listed({Value((x_68844 - 1.6)), Value(43.0)}), listed({Value(x_68844), Value(48.6)}), listed({Value((x_68844 + 1.6)), Value(43.0)}), listed({Value((x_68844 + 3.8)), Value(38.0)})}), tile_68838}; invoke(t156433, NM(211), SITE(103545), t156434, uint32_t(2)); }); });
(void)({ const Value t156435 = P14_68835; ({ const Value t156436[] = {listed({listed({listed({Value(x_68844), Value(48.6)}), listed({Value(x_68844), Value(50.6)})})}), ({ const Value t156437[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_68836, undefined, t156437, uint32_t(1)); }), Value(1.1)}; invoke(t156435, NM(213), SITE(103546), t156436, uint32_t(3)); }); });
}
}
if (less(get(get(K_68832, NM(154), SITE(103547)), NM(189), SITE(103548)), Value(0.01), 1)) {
for (Walk t156438(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t156438.next();) { Value x_68846 = t156438.now();
(void)({ const Value t156439[] = {K_68832, ({ const Value t156440 = P14_68835; ({ const Value t156441[] = {x_68846}; invoke(t156440, NM(90), SITE(103549), t156441, uint32_t(1)); }); }), ({ const Value t156442 = P14_68835; ({ const Value t156443[] = {Value(34.0)}; invoke(t156442, NM(207), SITE(103550), t156443, uint32_t(1)); }); }), Value((13.0 * num(get(P14_68835, NM(200), SITE(103551))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K_68832, NM(154), SITE(103552)), NM(189), SITE(103553)))))}; call(G.glow2_2079, undefined, t156439, uint32_t(6)); });
}
}
for (Walk t156444(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t156444.next();) { Value x_68847 = t156444.now();
(void)({ double t156447 = double(i32(num(add(get(i_68833, NM(86), SITE(103554)), x_68847))) & i32(1023.0)); Value t156448 = ({ const Value t156445 = T4_68834; ({ const Value t156446[] = {G.LEAF2_2375}; invoke(t156445, NM(206), SITE(103555), t156446, uint32_t(1)); }); }); f2823(K_68832, P14_68835, x_68847, Value(12.0), Value(t156447), t156448, (truthy(double(i32(num(x_68847)) & i32(4.0))) ? TX(2033) : TX(2043))); });
}
(void)({ const Value t156449[] = {K_68832, P14_68835, ({ const Value t156450 = global(NM(136), SITE(103556)); ({ const Value t156451[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11248, "", 2, {}, 2))}; invoke(t156450, NM(80), SITE(103557), t156451, uint32_t(2)); }); }), G.WARM15_2372, Value(1.0), Value(2.0)}; call(G.lampRow_2128, undefined, t156449, uint32_t(6)); });
return undefined;
}
// peanuts 82412
Value w11364(const Call& c) { Globals& G = *now_; (void)c;     Value K_69659 = c[0]; Value q2_69660 = c[1]; Value T4_69661 = c[2]; 
Value P14_69662 = ({ const Value t159017[] = {K_69659, T4_69661}; call(G.S0_2421, undefined, t159017, uint32_t(2)); }); Value f3_69663 = get(T4_69661, NM(143), SITE(104931));
(void)({ const Value t159018 = T4_69661; ({ const Value t159019[] = {get(T4_69661, NM(0), SITE(104932)), get(T4_69661, NM(33), SITE(104933)), Value(2.0)}; invoke(t159018, NM(289), SITE(104934), t159019, uint32_t(3)); }); });
(void)({ const Value t159020 = P14_69662; ({ const Value t159021[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t159022[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_69663, undefined, t159022, uint32_t(1)); })}; invoke(t159020, NM(211), SITE(104935), t159021, uint32_t(2)); }); });
(void)({ const Value t159023 = P14_69662; ({ const Value t159024[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t159025[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_69663, undefined, t159025, uint32_t(1)); }), Value(1.2)}; invoke(t159023, NM(213), SITE(104936), t159024, uint32_t(3)); }); });
(void)({ const Value t159026 = P14_69662; ({ const Value t159027[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t159028[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_69663, undefined, t159028, uint32_t(1)); })}; invoke(t159026, NM(461), SITE(104937), t159027, uint32_t(2)); }); });
(void)({ const Value t159029 = P14_69662; ({ const Value t159030[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t159031[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_69663, undefined, t159031, uint32_t(1)); }), Value(1.4)}; invoke(t159029, NM(213), SITE(104938), t159030, uint32_t(3)); }); });
{ double e_69664 = 0.0;
for (; (e_69664 < 4.0); (e_69664 = (e_69664 + 1.0))) {
{
Value u_69665 = ({ Value t159033 = get(K_69659, NM(105), SITE(104939)); f47(t159033, 0.3, e_69664, Value(4.0), undefined); });
(void)({ Value t159042 = get(K_69659, NM(110), SITE(104940)); Value t159043 = ({ const Value t159034 = P14_69662; ({ const Value t159035[] = {Value((0.2 * std::sin(({ double t159036 = (e_69664 * 3.0); (t159036 + (num(u_69665) * 3.0)); }))))}; invoke(t159034, NM(90), SITE(104941), t159035, uint32_t(1)); }); }); Value t159044 = ({ const Value t159037 = P14_69662; ({ const Value t159038[] = {Value((1.15 + (num(u_69665) * 1.4)))}; invoke(t159037, NM(207), SITE(104942), t159038, uint32_t(1)); }); }); double t159045 = ({ double t159039 = (0.16 + (0.4 * num(u_69665))); (t159039 * num(get(T4_69661, NM(200), SITE(104943)))); }); Value t159046 = ({ const Value t159040 = K_69659; ({ const Value t159041[] = {get(get(K_69659, NM(154), SITE(104944)), NM(246), SITE(104945)), G.WHITE16_2371, Value(((0.6 * num(get(get(K_69659, NM(154), SITE(104946)), NM(231), SITE(104947)))) + 0.2))}; invoke(t159040, NM(199), SITE(104948), t159041, uint32_t(3)); }); }); double t159047 = (0.4 * (1.0 - num(u_69665))); f55(t159042, t159043, t159044, t159045, t159046, Value(t159047), Value(e_69664)); });
}
} }
(void)({ const Value t159048 = K_69659; ({ const Value t159049[] = {add(get(q2_69660, NM(64), SITE(104949)), Value(1.1)), get(q2_69660, NM(88), SITE(104950)), ({ Obj* t159050 = object(3); copyInto(t159050, ({ const Value t159051 = K_69659; ({ const Value t159052[] = {get(q2_69660, NM(92), SITE(104951))}; invoke(t159051, NM(330), SITE(104952), t159052, uint32_t(1)); }); })); t159050->put(NM(95), TX(615)); t159050->put(NM(96), Value((-1.0))); Value{t159050}; })}; invoke(t159048, NM(107), SITE(104953), t159049, uint32_t(3)); }); });
(void)({ const Value t159053 = P14_69662; ({ const Value t159054[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t159055[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_69663, undefined, t159055, uint32_t(1)); })}; invoke(t159053, NM(212), SITE(104954), t159054, uint32_t(5)); }); });
(void)({ const Value t159056 = P14_69662; ({ const Value t159057[] = {TX(7894), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t159058[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_69663, undefined, t159058, uint32_t(1)); })}; invoke(t159056, NM(60), SITE(104955), t159057, uint32_t(5)); }); });
(void)({ const Value t159059 = P14_69662; ({ const Value t159060[] = {TX(7895), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t159061[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_69663, undefined, t159061, uint32_t(1)); })}; invoke(t159059, NM(60), SITE(104956), t159060, uint32_t(5)); }); });
return undefined;
}
// species 83012
Value w11420(const Call& c) { (void)c;     Value r_69853 = c[0]; 
return (less(r_69853, Value(0.34), 0) ? listed({TX(7886), Value(6.0), Value(13.0)}) : (less(r_69853, Value(0.6), 0) ? listed({TX(2043), Value(4.0), Value(9.0)}) : (less(r_69853, Value(0.84), 0) ? listed({TX(7919), Value(1.4), Value(2.4)}) : listed({TX(2079), Value(2.0), Value(4.0)}))));
}
// function 83173
Value w11431(const Call& c) { (void)c;     Value e_69864 = c[0]; 
return Value(less(get(get(e_69864, NM(102), SITE(105179)), NM(83), SITE(105180)), Value(0.3), 0));
}
// r 84357
Value f11530(double i_70188, Value sd_70182) { Globals& G = *now_; 
return ({ const Value t159950[] = {sd_70182, Value(1.0), Value(i_70188)}; call(G.hash_29, undefined, t159950, uint32_t(3)); });
}
// market 84770
Value w11579(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70504 = c[0]; Value w_70505 = c[1]; Value h4_70506 = c[2]; Value sd_70507 = c[3]; Value n3_70508 = c[4]; 
Value S37_70509 = listed({listed({TX(7975), G.TEAL_2522}), listed({TX(7976), G.AMBER_2523}), listed({TX(7977), G.WARM17_2519}), listed({TX(7978), G.ROSE_2521}), listed({TX(7979), G.VIOLET_2524}), listed({TX(7980), G.AMBER_2523}), listed({TX(7981), G.WARM17_2519}), listed({TX(7982), G.ROSE_2521}), listed({TX(7983), G.AMBER_2523}), listed({TX(7984), G.TEAL_2522}), listed({TX(7985), G.COOL_2520}), listed({TX(7986), G.TEAL_2522}), listed({TX(7987), G.ROSE_2521}), listed({TX(2064), G.VIOLET_2524}), listed({TX(7988), G.COOL_2520}), listed({TX(7989), G.TEAL_2522}), listed({TX(7990), G.AMBER_2523}), listed({TX(7991), G.WARM17_2519}), listed({TX(7992), G.AMBER_2523}), listed({TX(7993), G.ROSE_2521}), listed({TX(7994), G.COOL_2520}), listed({TX(3749), G.VIOLET_2524})});
{ Box* s2_70510 = box(Value(0.0));
for (bool t160546 = false;; t160546 = true) { if (t160546) { s2_70510 = box(s2_70510->v); (s2_70510->v = Value((num(s2_70510->v) + 1.0)));
 } if (!less(s2_70510->v, Value(3.0), 0)) break;
{
double W8_70512 = 4.76; double x_70513 = ((-7.2) + (num(s2_70510->v) * 4.82)); double H6_70514 = ({ double t160547 = (num(h4_70506) - 1.4); (t160547 - (2.6 * num(f11580(1.0, sd_70507, s2_70510)))); }); Value wall4_70515 = ({ Value t160548 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t160548, std::floor((5.0 * num(f11580(2.0, sd_70507, s2_70510))))); }); const Value t160551 = listOf(({ const Value t160549[] = {S37_70509, ({ double t160550 = (num(n3_70508) * 3.0); add(Value(t160550), s2_70510->v); })}; call(G.nameAt_2552, undefined, t160549, uint32_t(2)); })); Value name_70516 = element(t160551, 0.0); Value q2_70517 = element(t160551, 1.0);
(void)({ const Value t160552 = B12_70504; ({ const Value t160553[] = {Value(x_70513), Value(0.0), Value(W8_70512), Value(H6_70514), wall4_70515}; invoke(t160552, NM(212), SITE(105804), t160553, uint32_t(5)); }); });
(void)({ const Value t160554 = B12_70504; ({ const Value t160555[] = {Value((x_70513 + 0.2)), Value(0.3), Value((W8_70512 - 0.4)), Value(2.6), ({ const Value t160556 = B12_70504; ({ const Value t160557[] = {G.WARM17_2519, Value(1.0), Value(0.5)}; invoke(t160556, NM(81), SITE(105805), t160557, uint32_t(3)); }); }), Value(0.6)}; invoke(t160554, NM(212), SITE(105806), t160555, uint32_t(6)); }); });
{ double e_70521 = 0.0;
for (; (e_70521 < 3.0); (e_70521 = (e_70521 + 1.0))) {
{
(void)({ const Value t160559 = B12_70504; ({ const Value t160560[] = {listed({listed({Value(((x_70513 + 0.3) + (e_70521 * 1.45))), Value(0.0)}), listed({Value(((x_70513 + 0.25) + (e_70521 * 1.45))), Value(0.8)}), listed({Value(((x_70513 + 1.6) + (e_70521 * 1.45))), Value(0.8)}), listed({Value(((x_70513 + 1.55) + (e_70521 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t160559, NM(211), SITE(105807), t160560, uint32_t(3)); }); });
{ double k_70522 = 0.0;
for (; (k_70522 < 7.0); (k_70522 = (k_70522 + 1.0))) {
(void)({ const Value t160562 = B12_70504; ({ const Value t160563[] = {Value(({ double t160564 = ((x_70513 + 0.4) + (e_70521 * 1.45)); (t160564 + (k_70522 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_70522) & i32(1.0))))), Value(0.13), ({ const Value t160565[] = {B12_70504, ({ Value t160567 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t160567, Jmod(num(add(({ double t160566 = e_70521; add(Value(t160566), s2_70510->v); }), sd_70507)), 5.0)); }), Value(0.75)}; call(G.dim_2545, undefined, t160565, uint32_t(3)); })}; invoke(t160562, NM(215), SITE(105808), t160563, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t160568 = B12_70504; ({ const Value t160569[] = {Value((x_70513 + 0.1)), Value(3.2), Value((W8_70512 - 0.2)), Value(0.8), (truthy(get(B12_70504, NM(97), SITE(105810))) ? ({ const Value t160570[] = {({ const Value t160571 = q2_70517; ({ const Value t160572[] = {Value(function(w11581, "", 1, {}, 2))}; invoke(t160571, NM(41), SITE(105809), t160572, uint32_t(1)); }); })}; call(G.css3_2544, undefined, t160570, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t160568, NM(212), SITE(105811), t160569, uint32_t(6)); }); });
(void)({ const Value t160573 = B12_70504; ({ const Value t160574[] = {name_70516, Value((x_70513 + (W8_70512 / 2.0))), Value(3.38), Value(0.52), q2_70517}; invoke(t160573, NM(60), SITE(105812), t160574, uint32_t(5)); }); });
Value A3_70518 = ({ Value t160575 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t160575, std::floor((4.0 * num(f11580(3.0, sd_70507, s2_70510))))); });
{ double e_70524 = 0.0;
for (; (e_70524 < 8.0); (e_70524 = (e_70524 + 1.0))) {
(void)({ const Value t160577 = B12_70504; ({ const Value t160578[] = {listed({listed({Value((x_70513 + ((e_70524 * W8_70512) / 8.0))), Value(3.15)}), listed({Value(((x_70513 - 0.15) + ((e_70524 * (W8_70512 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_70513 - 0.15) + (((e_70524 + 1.0) * (W8_70512 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_70513 + (((e_70524 + 1.0) * W8_70512) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_70524) & i32(1.0))) ? A3_70518 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t160577, NM(211), SITE(105813), t160578, uint32_t(3)); }); });
} }
double f3_70519 = Jmax(1.0, std::floor(((H6_70514 - 4.4) / 2.8)));
{ double i_70525 = 0.0;
for (; (i_70525 < f3_70519); (i_70525 = (i_70525 + 1.0))) {
{
(void)({ const Value t160580[] = {B12_70504, Value((x_70513 + 0.5)), Value((4.6 + (i_70525 * 2.8))), Value(1.4), Value(1.5), G.WARM17_2519, Value(less(f11580((10.0 + i_70525), sd_70507, s2_70510), Value(0.7), 0))}; call(G.win2_2546, undefined, t160580, uint32_t(7)); });
(void)({ const Value t160581[] = {B12_70504, Value((x_70513 + 2.8)), Value((4.6 + (i_70525 * 2.8))), Value(1.4), Value(1.5), G.WARM17_2519, Value(less(f11580((14.0 + i_70525), sd_70507, s2_70510), Value(0.7), 0))}; call(G.win2_2546, undefined, t160581, uint32_t(7)); });
if (less(f11580((18.0 + i_70525), sd_70507, s2_70510), Value(0.6), 0)) {
{
double y_70526 = (6.5 + (i_70525 * 2.8));
(void)({ const Value t160582 = B12_70504; ({ const Value t160583[] = {listed({listed({Value((x_70513 + 0.2)), Value(y_70526)}), listed({Value(((x_70513 + W8_70512) - 0.2)), Value((y_70526 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t160582, NM(204), SITE(105814), t160583, uint32_t(3)); }); });
{ double k_70527 = 0.0;
for (; (k_70527 < 6.0); (k_70527 = (k_70527 + 1.0))) {
(void)({ const Value t160585 = B12_70504; ({ const Value t160586[] = {Value(((x_70513 + 0.4) + (k_70527 * 0.7))), Value(((y_70526 - 0.62) - (0.1 * double(i32(k_70527) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t160587[] = {B12_70504, ({ Value t160589 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t160589, double(i32(num(({ double t160588 = k_70527; add(Value(t160588), s2_70510->v); }))) & i32(3.0))); })}; call(G.dim_2545, undefined, t160587, uint32_t(2)); }), Value(0.0)}; invoke(t160585, NM(212), SITE(105815), t160586, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f11580(4.0, sd_70507, s2_70510), Value(0.6), 0)) {
(void)({ const Value t160590 = B12_70504; ({ const Value t160591[] = {Value(x_70513), Value(H6_70514), Value(W8_70512), Value(0.9), add(sd_70507, s2_70510->v), Value(1.0)}; invoke(t160590, NM(25), SITE(105816), t160591, uint32_t(6)); }); });
} else {
{
(void)({ const Value t160592 = B12_70504; ({ const Value t160593[] = {Value((x_70513 + 1.0)), Value(H6_70514), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t160592, NM(212), SITE(105817), t160593, uint32_t(5)); }); });
(void)({ const Value t160594 = B12_70504; ({ const Value t160595[] = {Value((x_70513 + 1.2)), Value((H6_70514 + 0.3)), Value(1.2), Value(0.5), ({ const Value t160596 = B12_70504; ({ const Value t160597[] = {G.COOL_2520, Value(0.7), Value(0.3)}; invoke(t160596, NM(81), SITE(105818), t160597, uint32_t(3)); }); })}; invoke(t160594, NM(212), SITE(105819), t160595, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// garden 84855
Value w11585(const Call& c) { (void)c;     Value r_70552 = c[0]; 
return Value((less(r_70552, Value(0.45), 0) ? 8.0 : 5.2));
}
// easel 84972
Value w11605(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70608 = c[0]; 
(void)({ const Value t160840 = B12_70608; ({ const Value t160841[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST_2559, Value(0.05)}; invoke(t160840, NM(204), SITE(105917), t160841, uint32_t(3)); }); });
(void)({ const Value t160842 = B12_70608; ({ const Value t160843[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE17_2539, Value(0.4)}; invoke(t160842, NM(212), SITE(105918), t160843, uint32_t(6)); }); });
(void)({ const Value t160844 = B12_70608; ({ const Value t160845[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t160844, NM(212), SITE(105919), t160845, uint32_t(6)); }); });
(void)({ const Value t160846 = B12_70608; ({ const Value t160847[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t160846, NM(212), SITE(105920), t160847, uint32_t(6)); }); });
(void)({ const Value t160848 = B12_70608; ({ const Value t160849[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t160848, NM(215), SITE(105921), t160849, uint32_t(4)); }); });
return undefined;
}
// dive 85289
Value w11646(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70783 = c[0]; 
(void)({ const Value t161290 = E2_70783; ({ const Value t161291[] = {TX(8020), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t161290, NM(427), SITE(106237), t161291, uint32_t(5)); }); });
if ((!truthy(get(E2_70783, NM(231), SITE(106238))) || less(get(E2_70783, NM(903), SITE(106239)), Value(0.3), 0))) {
return undefined;
}
double T4_70784 = 9.0; double u_70785 = Jmod(num(({ Value t161294 = get(E2_70783, NM(104), SITE(106240)); add(t161294, Value((5.0 * num(({ const Value t161292 = E2_70783; ({ const Value t161293[] = {Value(4.0)}; invoke(t161292, NM(108), SITE(106241), t161293, uint32_t(1)); }); }))))); })), T4_70784); double F6_70786 = 3.9;
Value o_70787 = made(SHAPE(1769), {Value(1.0), TX(2115), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_70785 < 2.4)) {
(void)({ const Value t161295 = E2_70783; ({ const Value t161296[] = {Value(1.0), ({ const Value t161297[] = {Value((-0.4)), Value(2.0), ({ const Value t161298[] = {Value((u_70785 / 1.6))}; call(G.clamp_25, undefined, t161298, uint32_t(1)); })}; call(G.mix_26, undefined, t161297, uint32_t(3)); }), ({ Obj* t161299 = object(5); copyInto(t161299, o_70787); t161299->put(NM(95), ((u_70785 < 1.6) ? ({ 0.0; undefined; }) : TX(780))); t161299->put(NM(93), ((u_70785 < 1.6) ? Value((u_70785 * 5.0)) : ({ 0.0; undefined; }))); t161299->put(NM(96), Value(1.0)); t161299->put(NM(616), Value(7.55)); Value{t161299}; })}; invoke(t161295, NM(889), SITE(106242), t161296, uint32_t(3)); }); });
} else {
if ((u_70785 < (2.4 + F6_70786))) {
{
double q2_70788 = (u_70785 - 2.4); double y_70789 = ((7.55 + (1.2 * q2_70788)) - (((G.G6_2538 / 2.0) * q2_70788) * q2_70788)); const Value t161300 = get(E2_70783, NM(968), SITE(106243)); needObject(t161300); Value c2_70790 = get(t161300, NM(110), SITE(106244));
if ((y_70789 > (-0.6))) {
{
(void)({ const Value t161301 = c2_70790; invoke(t161301, NM(54), SITE(106245), nullptr, uint32_t(0)); });
(void)({ const Value t161302 = c2_70790; ({ const Value t161303[] = {({ const Value t161304 = get(E2_70783, NM(614), SITE(106246)); ({ const Value t161305[] = {Value((2.1 + (0.5 * q2_70788)))}; invoke(t161304, NM(90), SITE(106247), t161305, uint32_t(1)); }); }), ({ const Value t161306 = get(E2_70783, NM(614), SITE(106248)); ({ const Value t161307[] = {Value((y_70789 + 0.9))}; invoke(t161306, NM(207), SITE(106249), t161307, uint32_t(1)); }); })}; invoke(t161302, NM(165), SITE(106250), t161303, uint32_t(2)); }); });
(void)({ const Value t161308 = c2_70790; ({ const Value t161309[] = {Value((((q2_70788 / F6_70786) * M_PI) * 3.0))}; invoke(t161308, NM(531), SITE(106251), t161309, uint32_t(1)); }); });
(void)({ const Value t161310 = E2_70783; ({ const Value t161311[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_70783, NM(200), SITE(106252))))), ({ Obj* t161312 = object(3); copyInto(t161312, o_70787); t161312->put(NM(95), TX(780)); t161312->put(NM(96), Value(1.0)); Value{t161312}; })}; invoke(t161310, NM(1575), SITE(106253), t161311, uint32_t(4)); }); });
(void)({ const Value t161313 = c2_70790; invoke(t161313, NM(61), SITE(106254), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t161314 = E2_70783; ({ const Value t161315[] = {Value(2.0), Value((-1.6)), ({ Obj* t161316 = object(3); copyInto(t161316, o_70787); t161316->put(NM(95), TX(50)); t161316->put(NM(96), Value(1.0)); Value{t161316}; })}; invoke(t161314, NM(889), SITE(106255), t161315, uint32_t(3)); }); });
return undefined;
}
// ground 87119
Value w11726(const Call& c) { Globals& G = *now_; (void)c;   const Value w_70978 = c.fn->held_()[0]; const Value s2_70984 = c.fn->held_()[1]; const Value q2_70979 = c.fn->held_()[2]; const Value sum5_70983 = c.fn->held_()[3];  Value X_70998 = c[0]; 
return Value((num(({ const Value t161649 = w_70978; ({ const Value t161650[] = {({ const Value t161651[] = {Value(f11719(X_70998, sum5_70983)), get(q2_70979, NM(64), SITE(106510)), get(q2_70979, NM(65), SITE(106511))}; call(G.clamp_25, undefined, t161651, uint32_t(3)); })}; invoke(t161649, NM(344), SITE(106512), t161650, uint32_t(1)); }); })) - 0.35));
}
// seen 87608
Value w11744(const Call& c) { Globals& G = *now_; (void)c;     Value K_71039 = c[0]; 
return ({ const Value t161716 = ({ const Value t161715[] = {get(K_71039, NM(101), SITE(106553)), Value((num(get(K_71039, NM(99), SITE(106554))) - 30.0)), add(get(K_71039, NM(100), SITE(106555)), Value(30.0))}; call(G.locksNear_2485, undefined, t161715, uint32_t(3)); }); ({ const Value t161717[] = {Value(function(w11745, "", 1, {K_71039}, 2))}; invoke(t161716, NM(4), SITE(106556), t161717, uint32_t(1)); }); });
}
// mural 87759
Value w11758(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71114 = c[0]; Value w_71115 = c[1]; Value h4_71116 = c[2]; Value sd_71117 = c[3]; 
(void)({ const Value t161928[] = {B12_71114, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2658, undefined, t161928, uint32_t(3)); });
{ Box* i_71118 = box(Value(0.0));
for (bool t161929 = false;; t161929 = true) { if (t161929) { i_71118 = box(i_71118->v); (i_71118->v = Value((num(i_71118->v) + 1.0)));
 } if (!less(i_71118->v, Value(5.0), 0)) break;
{
double x_71119 = ((-5.1) + (num(i_71118->v) * 2.1)); double y_71120 = (1.9 + (0.3 * num(({ const Value t161930[] = {sd_71117, i_71118->v}; call(G.hash_29, undefined, t161930, uint32_t(2)); }))));
(void)({ const Value t161931 = B12_71114; ({ const Value t161932[] = {Value((x_71119 - 0.06)), Value((y_71120 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t161931, NM(212), SITE(106641), t161932, uint32_t(6)); }); });
(void)({ const Value t161933 = B12_71114; ({ const Value t161934[] = {Value(x_71119), Value(y_71120), Value(1.74), Value(1.38), ({ Value t161935 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t161935, Jmod(num(add(sd_71117, i_71118->v)), 5.0)); }), Value(0.0)}; invoke(t161933, NM(212), SITE(106642), t161934, uint32_t(6)); }); });
double t_71122 = Jmod(num(add(sd_71117, i_71118->v)), 5.0); Value bright2_71123 = ({ Value t161936 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t161936, std::floor((5.0 * num(f11759(1.0, sd_71117, i_71118))))); });
if (((t_71122 == 0.0) || (t_71122 == 3.0))) {
{
(void)({ const Value t161937 = B12_71114; ({ const Value t161938[] = {Value((x_71119 + 1.3)), Value((y_71120 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t161937, NM(215), SITE(106643), t161938, uint32_t(4)); }); });
(void)({ const Value t161939 = B12_71114; ({ const Value t161940[] = {listed({listed({Value(x_71119), Value(y_71120)}), listed({Value(x_71119), Value((y_71120 + 0.3))}), listed({Value((x_71119 + 1.74)), Value((y_71120 + 0.24))}), listed({Value((x_71119 + 1.74)), Value(y_71120)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t161939, NM(211), SITE(106644), t161940, uint32_t(3)); }); });
(void)({ const Value t161941 = B12_71114; ({ const Value t161942[] = {listed({listed({Value((x_71119 + 0.4)), Value((y_71120 + 0.3))}), listed({Value((x_71119 + 0.4)), Value((y_71120 + 0.8))}), listed({Value((x_71119 + 0.55)), Value((y_71120 + 1.1))}), listed({Value((x_71119 + 0.7)), Value((y_71120 + 0.8))}), listed({Value((x_71119 + 0.7)), Value((y_71120 + 0.3))})}), bright2_71123, Value(0.0)}; invoke(t161941, NM(211), SITE(106645), t161942, uint32_t(3)); }); });
}
} else {
if ((t_71122 == 1.0)) {
{
(void)({ const Value t161943 = B12_71114; ({ const Value t161944[] = {listed({listed({Value(x_71119), Value(y_71120)}), listed({Value(x_71119), Value((y_71120 + 0.3))}), listed({Value((x_71119 + 1.74)), Value((y_71120 + 0.3))}), listed({Value((x_71119 + 1.74)), Value(y_71120)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t161943, NM(211), SITE(106646), t161944, uint32_t(3)); }); });
(void)({ const Value t161945 = B12_71114; ({ const Value t161946[] = {Value((x_71119 + 0.3)), Value((y_71120 + 0.3)), Value(0.6), Value(0.4), bright2_71123, Value(0.0)}; invoke(t161945, NM(212), SITE(106647), t161946, uint32_t(6)); }); });
(void)({ const Value t161947 = B12_71114; ({ const Value t161948[] = {listed({listed({Value((x_71119 + 0.2)), Value((y_71120 + 0.7))}), listed({Value((x_71119 + 0.6)), Value((y_71120 + 1.05))}), listed({Value((x_71119 + 1.0)), Value((y_71120 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t161947, NM(211), SITE(106648), t161948, uint32_t(3)); }); });
(void)({ const Value t161949 = B12_71114; ({ const Value t161950[] = {Value((x_71119 + 1.4)), Value((y_71120 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t161949, NM(215), SITE(106649), t161950, uint32_t(4)); }); });
}
} else {
if ((t_71122 == 2.0)) {
{
(void)({ const Value t161951 = B12_71114; ({ const Value t161952[] = {Value((x_71119 + 0.3)), Value((y_71120 + 0.3)), Value(1.1), Value(0.3), bright2_71123, Value(0.0)}; invoke(t161951, NM(212), SITE(106650), t161952, uint32_t(6)); }); });
(void)({ const Value t161953 = B12_71114; ({ const Value t161954[] = {Value((x_71119 + 0.55)), Value((y_71120 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t161953, NM(215), SITE(106651), t161954, uint32_t(4)); }); });
(void)({ const Value t161955 = B12_71114; ({ const Value t161956[] = {Value((x_71119 + 1.15)), Value((y_71120 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t161955, NM(215), SITE(106652), t161956, uint32_t(4)); }); });
(void)({ const Value t161957 = B12_71114; ({ const Value t161958[] = {Value((x_71119 + 0.6)), Value((y_71120 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t161957, NM(212), SITE(106653), t161958, uint32_t(6)); }); });
}
} else {
{
for (Walk t161959(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t161959.next();) { const Value t161960 = listOf(t161959.now()); Value e_71125 = element(t161960, 0.0); Value k_71126 = element(t161960, 1.0);
{
(void)({ const Value t161961 = B12_71114; ({ const Value t161962[] = {listed({listed({add(Value(x_71119), e_71125), Value((y_71120 + 0.1))}), listed({add(Value(x_71119), e_71125), add(Value((y_71120 + 0.1)), k_71126)})}), bright2_71123, Value(0.1)}; invoke(t161961, NM(204), SITE(106654), t161962, uint32_t(3)); }); });
(void)({ const Value t161963 = B12_71114; ({ const Value t161964[] = {add(Value(x_71119), e_71125), add(Value((y_71120 + 0.2)), k_71126), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t161963, NM(215), SITE(106655), t161964, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t161965 = B12_71114; ({ const Value t161966[] = {add(add(TX(8039), Value((1.0 + Jmod(num(sd_71117), 4.0)))), TX(1098)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t161965, NM(60), SITE(106656), t161966, uint32_t(5)); }); });
(void)({ const Value t161967 = B12_71114; ({ const Value t161968[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_71117, Value(1.0)), Value(0.8)}; invoke(t161967, NM(25), SITE(106657), t161968, uint32_t(6)); }); });
(void)({ const Value t161969 = B12_71114; ({ const Value t161970[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t161969, NM(212), SITE(106658), t161970, uint32_t(5)); }); });
for (Walk t161971(listed({Value((-1.8)), Value(1.7)})); t161971.next();) { Value x_71127 = t161971.now();
(void)({ const Value t161972 = B12_71114; ({ const Value t161973[] = {x_71127, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t161972, NM(212), SITE(106659), t161973, uint32_t(5)); }); });
}
(void)({ const Value t161974[] = {B12_71114, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2657, undefined, t161974, uint32_t(2)); });
return undefined;
}
// cabin 87794
Value w11760(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71128 = c[0]; Value w_71129 = c[1]; Value h4_71130 = c[2]; Value sd_71131 = c[3]; 
(void)({ const Value t161976[] = {B12_71128, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2658, undefined, t161976, uint32_t(3)); });
(void)({ const Value t161977 = B12_71128; ({ const Value t161978[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t161979 = B12_71128; ({ const Value t161980[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t161979, NM(81), SITE(106660), t161980, uint32_t(3)); }); }), Value(0.8)}; invoke(t161977, NM(212), SITE(106661), t161978, uint32_t(6)); }); });
(void)({ const Value t161981 = B12_71128; ({ const Value t161982[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t161981, NM(212), SITE(106662), t161982, uint32_t(5)); }); });
(void)({ const Value t161983 = B12_71128; ({ const Value t161984[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t161983, NM(212), SITE(106663), t161984, uint32_t(5)); }); });
{ double e_71132 = 0.0;
for (; (e_71132 < 3.0); (e_71132 = (e_71132 + 1.0))) {
{
(void)({ const Value t161986 = B12_71128; ({ const Value t161987[] = {Value((1.3 + (e_71132 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t161986, NM(212), SITE(106664), t161987, uint32_t(6)); }); });
(void)({ const Value t161988 = B12_71128; ({ const Value t161989[] = {Value((1.36 + (e_71132 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t161990 = B12_71128; ({ const Value t161991[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t161990, NM(81), SITE(106665), t161991, uint32_t(3)); }); }), Value(0.0)}; invoke(t161988, NM(212), SITE(106666), t161989, uint32_t(6)); }); });
}
} }
(void)({ const Value t161992 = B12_71128; ({ const Value t161993[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t161992, NM(212), SITE(106667), t161993, uint32_t(6)); }); });
{ double e_71133 = 0.0;
for (; (e_71133 < 6.0); (e_71133 = (e_71133 + 1.0))) {
(void)({ const Value t161995 = B12_71128; ({ const Value t161996[] = {Value(((-3.68) + (Jmod(e_71133, 3.0) * 0.6))), Value((2.75 + ((e_71133 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t161997 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t161997, Jmod(num(add(Value(e_71133), sd_71131)), 3.0)); }), Value(0.0)}; invoke(t161995, NM(212), SITE(106668), t161996, uint32_t(6)); }); });
} }
(void)({ const Value t161998 = B12_71128; ({ const Value t161999[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_71131, Value(1.4)}; invoke(t161998, NM(25), SITE(106669), t161999, uint32_t(6)); }); });
(void)({ const Value t162000 = B12_71128; ({ const Value t162001[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t162000, NM(204), SITE(106670), t162001, uint32_t(3)); }); });
(void)({ const Value t162002 = B12_71128; ({ const Value t162003[] = {TX(8040), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t162002, NM(60), SITE(106671), t162003, uint32_t(5)); }); });
(void)({ const Value t162004[] = {B12_71128, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2657, undefined, t162004, uint32_t(2)); });
return undefined;
}
// height 88245
Value w11778(const Call& c) { (void)c;      
return Value(0.0);
}
// lander 89617
Value w11873(const Call& c) { Globals& G = *now_; (void)c;     Value K_71734 = c[0]; Value i_71735 = c[1]; Value T4_71736 = c[2]; 
Value P14_71737 = ({ const Value t163620[] = {K_71734, i_71735, T4_71736}; call(G.begin2_2736, undefined, t163620, uint32_t(3)); }); Value mat5_71738 = ({ const Value t163621[] = {K_71734, T4_71736}; call(G.matOf_2753, undefined, t163621, uint32_t(2)); }); const Value t163622 = K_71734; needObject(t163622); Value c2_71739 = get(t163622, NM(110), SITE(107635)); Value r_71740 = get(T4_71736, NM(108), SITE(107636));
(void)({ const Value t163623 = P14_71737; ({ const Value t163624[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t163623, NM(213), SITE(107637), t163624, uint32_t(3)); }); });
for (Walk t163625(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t163625.next();) { Value x_71741 = t163625.now();
(void)({ const Value t163626 = P14_71737; ({ const Value t163627[] = {listed({listed({Value((num(x_71741) - 0.5)), Value(0.12)}), listed({add(x_71741, Value(0.5)), Value(0.12)}), listed({add(x_71741, Value(0.3)), Value(0.0)}), listed({Value((num(x_71741) - 0.3)), Value(0.0)})}), ({ const Value t163628[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_71738, undefined, t163628, uint32_t(1)); })}; invoke(t163626, NM(211), SITE(107638), t163627, uint32_t(2)); }); });
}
(void)({ const Value t163629 = P14_71737; ({ const Value t163630[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t163631[] = {G.GOLD3_2734}; call(mat5_71738, undefined, t163631, uint32_t(1)); })}; invoke(t163629, NM(211), SITE(107639), t163630, uint32_t(2)); }); });
(void)({ const Value t163632 = P14_71737; ({ const Value t163633[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t163634 = T4_71736; ({ const Value t163635[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t163634, NM(206), SITE(107640), t163635, uint32_t(1)); }); }), Value(0.8)}; invoke(t163632, NM(213), SITE(107641), t163633, uint32_t(3)); }); });
(void)({ const Value t163636 = P14_71737; ({ const Value t163637[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t163638[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_71738, undefined, t163638, uint32_t(1)); })}; invoke(t163636, NM(211), SITE(107642), t163637, uint32_t(2)); }); });
(void)({ const Value t163639 = P14_71737; ({ const Value t163640[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t163641[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_71738, undefined, t163641, uint32_t(1)); })}; invoke(t163639, NM(211), SITE(107643), t163640, uint32_t(2)); }); });
(void)({ const Value t163642 = P14_71737; ({ const Value t163643[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t163644[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_71738, undefined, t163644, uint32_t(1)); })}; invoke(t163642, NM(211), SITE(107644), t163643, uint32_t(2)); }); });
(void)({ const Value t163645 = P14_71737; ({ const Value t163646[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t163647[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_71738, undefined, t163647, uint32_t(1)); })}; invoke(t163645, NM(211), SITE(107645), t163646, uint32_t(2)); }); });
(void)({ const Value t163648 = P14_71737; ({ const Value t163649[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t163648, NM(213), SITE(107646), t163649, uint32_t(1)); }); });
(void)({ const Value t163650 = P14_71737; ({ const Value t163651[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t163652[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_71738, undefined, t163652, uint32_t(1)); }), Value(true)}; invoke(t163650, NM(215), SITE(107647), t163651, uint32_t(5)); }); });
if (less(({ const Value t163653[] = {Value(1.0)}; call(r_71740, undefined, t163653, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t163654 = G.littles11_2758; ({ const Value t163655[] = {K_71734, made(SHAPE(1792), {Value(function(w11874, "r", 1, {r_71740}, 2)), get(i_71735, NM(86), SITE(107648))}), made(SHAPE(1793), {({ const Value t163656 = P14_71737; ({ const Value t163657[] = {Value(9.0)}; invoke(t163656, NM(90), SITE(107649), t163657, uint32_t(1)); }); }), ({ const Value t163658 = P14_71737; ({ const Value t163659[] = {Value(0.0)}; invoke(t163658, NM(207), SITE(107650), t163659, uint32_t(1)); }); }), get(P14_71737, NM(200), SITE(107651)), get(T4_71736, NM(204), SITE(107652))})}; invoke(t163654, NM(2880), SITE(107653), t163655, uint32_t(3)); }); });
}
for (Walk t163660(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t163660.next();) { const Value t163661 = listOf(t163660.now()); Value x_71743 = element(t163661, 0.0); Value s2_71744 = element(t163661, 1.0);
(void)({ const Value t163662[] = {K_71734, add(get(i_71735, NM(64), SITE(107654)), x_71743), ({ Value t163663 = get(i_71735, NM(88), SITE(107655)); add(t163663, Value((less(x_71743, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t163664 = object(2); t163664->put(NM(96), Value((truthy(double(i32(num(s2_71744)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t163664, ({ const Value t163665[] = {K_71734, get(i_71735, NM(64), SITE(107656)), add(Value(Jmod(num(get(i_71735, NM(86), SITE(107657))), 7.0)), s2_71744)}; call(G.leap2_2747, undefined, t163665, uint32_t(3)); })); Value{t163664}; })}; call(G.who_2746, undefined, t163662, uint32_t(4)); });
}
(void)({ c2_71739; undefined; });
return undefined;
}
// greenhouse 89853
Value w11895(const Call& c) { Globals& G = *now_; (void)c;     Value K_71907 = c[0]; Value i_71908 = c[1]; Value T4_71909 = c[2]; 
Value P14_71910 = ({ const Value t164132[] = {K_71907, i_71908, T4_71909}; call(G.begin2_2736, undefined, t164132, uint32_t(3)); }); Value mat5_71911 = ({ const Value t164133[] = {K_71907, T4_71909}; call(G.matOf_2753, undefined, t164133, uint32_t(2)); }); Value k_71912 = get(get(K_71907, NM(154), SITE(107908)), NM(189), SITE(107909));
for (Walk t164134(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t164134.next();) { const Value t164135 = listOf(t164134.now()); Value x_71913 = element(t164135, 0.0); Value R3_71914 = element(t164135, 1.0);
(void)f3256(K_71907, P14_71910, x_71913, R3_71914, made(SHAPE(1796), {mat5_71911, add(get(i_71908, NM(86), SITE(107910)), x_71913), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t164136 = P14_71910; ({ const Value t164137[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t164138[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_71911, undefined, t164138, uint32_t(1)); })}; invoke(t164136, NM(212), SITE(107911), t164137, uint32_t(5)); }); });
(void)({ const Value t164139 = P14_71910; ({ const Value t164140[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t164141[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_71911, undefined, t164141, uint32_t(1)); }), Value(true)}; invoke(t164139, NM(215), SITE(107912), t164140, uint32_t(5)); }); });
(void)({ const Value t164142 = P14_71910; ({ const Value t164143[] = {TX(8058), Value(30.0), Value(1.6), Value(1.3), ({ const Value t164144 = K_71907; ({ const Value t164145[] = {({ const Value t164146 = K_71907; ({ const Value t164147[] = {({ const Value t164148 = mat5_71911; ({ const Value t164149[] = {G.WHITE22_2726}; invoke(t164148, NM(1610), SITE(107913), t164149, uint32_t(1)); }); }), G.MINT2_2732, Value((0.7 * num(k_71912)))}; invoke(t164146, NM(199), SITE(107914), t164147, uint32_t(3)); }); }), Value(0.95)}; invoke(t164144, NM(198), SITE(107915), t164145, uint32_t(2)); }); })}; invoke(t164142, NM(60), SITE(107916), t164143, uint32_t(5)); }); });
(void)({ const Value t164150[] = {K_71907, add(get(i_71908, NM(64), SITE(107917)), Value(24.0)), Value((num(get(i_71908, NM(88), SITE(107918))) - 2.0)), made(SHAPE(1783), {Value((-1.0)), TX(615), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_2746, undefined, t164150, uint32_t(4)); });
return undefined;
}
// flank2 91363
Value w12037(const Call& c) { Globals& G = *now_; (void)c;     Value K_72639 = c[0]; Value P14_72640 = c[1]; Value o_72641 = restArgs(c, 2); 
return ({ const Value t165545[] = {K_72639, P14_72640, Value(function(w12038, "", 2, {o_72641}, 2))}; call(G.under2_1522, undefined, t165545, uint32_t(3)); });
}
// alley 92032
Value w12065(const Call& c) { Globals& G = *now_; (void)c;     Value K_72794 = c[0]; Value P14_72795 = c[1]; Value r_72796 = c[2]; Value i_72797 = c[3]; Value G15_72798 = c[4]; Value X_72799 = c[5]; 
Value u_72800 = ({ const Value t165748[] = {Value(1.0)}; call(r_72796, undefined, t165748, uint32_t(1)); }); double n3_72801 = ((std::fabs(num(i_72797)) * 4.0) + 5.0);
if (less(u_72800, Value(0.06), 0)) {
{
(void)({ const Value t165749[] = {K_72794, P14_72795, r_72796, i_72797, G15_72798, X_72799}; call(G.cornershrineOr_2884, undefined, t165749, uint32_t(6)); });
return undefined;
}
}
if (less(u_72800, Value(0.3), 0)) {
(void)({ const Value t165750[] = {K_72794, P14_72795, Value(0.3), Value((num(G15_72798) - 0.8)), Value(n3_72801), X_72799, Value((2.0 + double(i32((num(({ const Value t165751[] = {Value(2.0)}; call(r_72796, undefined, t165751, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_2879, undefined, t165750, uint32_t(7)); });
} else {
if (less(u_72800, Value(0.6), 0)) {
(void)({ const Value t165752[] = {K_72794, X_72799, G15_72798, Value(function(w12066, "", 0, {K_72794, P14_72795, G15_72798, Value(n3_72801), X_72799}, 2)), Value(function(w12067, "", 0, {K_72794, P14_72795, G15_72798, Value(n3_72801), X_72799}, 2))}; call(G.pair_2882, undefined, t165752, uint32_t(5)); });
} else {
(void)({ const Value t165753[] = {K_72794, X_72799, G15_72798, Value(function(w12068, "", 0, {K_72794, P14_72795, G15_72798, Value(n3_72801), X_72799}, 2)), Value(function(w12069, "", 0, {K_72794, P14_72795, G15_72798, Value(n3_72801), X_72799}, 2))}; call(G.pair_2882, undefined, t165753, uint32_t(5)); });
}
}
return undefined;
}
// function 94213
Value w12164(const Call& c) { Globals& G = *now_; (void)c;     Value __73513 = c[0]; Value e_73514 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_73514) * G.TAU52_2780) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_73514) * G.TAU52_2780) / 28.0)))))});
}
// towers 94736
Value w12218(const Call& c) { Globals& G = *now_; (void)c;     Value t_73836 = c[0]; 
return Value(Jmin(1.0, ({ double t168429 = ({ double t168427 = ({ double t168425 = (0.05 + (0.8 * num(({ const Value t168423[] = {t_73836, Value(8.4), Value(0.9)}; call(G.bump_2962, undefined, t168423, uint32_t(3)); })))); (t168425 + (0.8 * num(({ const Value t168424[] = {t_73836, Value(12.4), Value(0.8)}; call(G.bump_2962, undefined, t168424, uint32_t(3)); })))); }); (t168427 + (0.9 * num(({ const Value t168426[] = {t_73836, Value(18.4), Value(1.3)}; call(G.bump_2962, undefined, t168426, uint32_t(3)); })))); }); (t168429 + (0.3 * num(({ const Value t168428[] = {t_73836, Value(15.0), Value(3.0)}; call(G.bump_2962, undefined, t168428, uint32_t(3)); })))); })));
}
// fireworks 95410
Value w12289(const Call& c) { Globals& G = *now_; (void)c;     Value K_74305 = c[0]; Value q2_74306 = c[1]; Value T4_74307 = c[2]; 
const Value t169959 = K_74305; needObject(t169959); Value c2_74308 = get(t169959, NM(110), SITE(111021)); Value L2_74309 = get(t169959, NM(154), SITE(111022)); Value C4_74310 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t169960[] = {K_74305}; call(G.eve3_2801, undefined, t169960, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t169961 = c2_74308; invoke(t169961, NM(54), SITE(111023), nullptr, uint32_t(0)); });
(void)({ const Value t169962 = TX(290); set(c2_74308, NM(281), t169962, SITE(111024)); t169962; });
{ Box* j_74311 = box(Value(0.0));
for (bool t169963 = false;; t169963 = true) { if (t169963) { j_74311 = box(j_74311->v); (j_74311->v = Value((num(j_74311->v) + 1.0)));
 } if (!less(j_74311->v, Value(4.0), 0)) break;
{
Value p_74312 = ({ double t169967 = ({ Value t169965 = get(K_74305, NM(105), SITE(111025)); (num(t169965) / (3.4 + (0.7 * num(({ const Value t169964[] = {get(q2_74306, NM(92), SITE(111026)), j_74311->v}; call(G.hash_29, undefined, t169964, uint32_t(2)); }))))); }); add(Value(t169967), ({ const Value t169966[] = {get(q2_74306, NM(92), SITE(111027)), j_74311->v, Value(1.0)}; call(G.hash_29, undefined, t169966, uint32_t(3)); })); }); double k_74313 = std::floor(num(p_74312)); double u_74314 = (num(p_74312) - k_74313); Value X_74316 = ({ Value t169969 = get(T4_74307, NM(0), SITE(111028)); add(t169969, Value(({ double t169968 = ((num(f12290(1.0, q2_74306, j_74311, k_74313)) - 0.5) * 210.0); (t169968 * num(get(T4_74307, NM(200), SITE(111029)))); }))); }); double H6_74317 = ({ double t169970 = (90.0 + (130.0 * num(f12290(2.0, q2_74306, j_74311, k_74313)))); (t169970 * num(get(T4_74307, NM(200), SITE(111030)))); });
if (less(f12290(9.0, q2_74306, j_74311, k_74313), Value(0.2), 0)) {
continue;
}
if ((u_74314 < 0.25)) {
{
double e2_74327 = (u_74314 / 0.25);
(void)({ const Value t169974 = ({ const Value t169971 = K_74305; ({ const Value t169972[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t169973[] = {K_74305}; call(G.eve3_2801, undefined, t169973, uint32_t(1)); }))))}; invoke(t169971, NM(198), SITE(111031), t169972, uint32_t(2)); }); }); set(c2_74308, NM(49), t169974, SITE(111032)); t169974; });
(void)({ const Value t169975 = c2_74308; ({ const Value t169976[] = {Value((num(X_74316) - 0.7)), Value((num(get(T4_74307, NM(33), SITE(111033))) - (H6_74317 * (1.0 - Jpow((1.0 - e2_74327), 2.0))))), Value(1.4), Value(5.0)}; invoke(t169975, NM(243), SITE(111034), t169976, uint32_t(4)); }); });
continue;
}
}
double e_74318 = ((u_74314 - 0.25) / 0.75); double R3_74319 = (({ double t169977 = (34.0 + (40.0 * num(f12290(3.0, q2_74306, j_74311, k_74313)))); (t169977 * num(get(T4_74307, NM(200), SITE(111035)))); }) * (1.0 - Jpow((1.0 - e_74318), 3.0))); double a2_74320 = (Jpow((1.0 - e_74318), 1.2) * num(({ const Value t169978[] = {K_74305}; call(G.eve3_2801, undefined, t169978, uint32_t(1)); }))); Value col_74321 = element(C4_74310, double(i32((num(f12290(4.0, q2_74306, j_74311, k_74313)) * 6.0)) | i32(0.0))); Value col2_74322 = element(C4_74310, double(i32((num(f12290(5.0, q2_74306, j_74311, k_74313)) * 6.0)) | i32(0.0))); double n3_74323 = 26.0; bool will_74324 = less(f12290(6.0, q2_74306, j_74311, k_74313), Value(0.3), 0); double fall2_74325 = (((e_74318 * e_74318) * (will_74324 ? 40.0 : 16.0)) * num(get(T4_74307, NM(200), SITE(111036))));
if ((e_74318 < 0.3)) {
(void)({ const Value t169979[] = {K_74305, X_74316, Value((num(get(T4_74307, NM(33), SITE(111037))) - H6_74317)), Value(((R3_74319 * 1.6) + 8.0)), col_74321, Value(((0.5 * (1.0 - (e_74318 / 0.3))) * num(({ const Value t169980[] = {K_74305}; call(G.eve3_2801, undefined, t169980, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t169979, uint32_t(6)); });
}
for (Walk t169981(listed({listed({Value(1.0), col_74321}), listed({Value(0.62), col2_74322})})); t169981.next();) { const Value t169982 = listOf(t169981.now()); Value rr2_74328 = element(t169982, 0.0); Value qq_74329 = element(t169982, 1.0);
{
(void)({ const Value t169983 = c2_74308; invoke(t169983, NM(141), SITE(111038), nullptr, uint32_t(0)); });
{ double s2_74330 = 0.0;
for (; (s2_74330 < n3_74323); (s2_74330 = (s2_74330 + 1.0))) {
{
Value A3_74331 = ({ double t169986 = ({ double t169985 = (s2_74330 / n3_74323); (t169985 * G.TAU52_2780); }); add(Value(t169986), f12290(7.0, q2_74306, j_74311, k_74313)); }); Value x_74332 = add(X_74316, Value(((std::cos(num(A3_74331)) * R3_74319) * num(rr2_74328)))); double y_74333 = (({ double t169987 = (num(get(T4_74307, NM(33), SITE(111039))) - H6_74317); (t169987 - ((std::sin(num(A3_74331)) * R3_74319) * num(rr2_74328))); }) + fall2_74325);
(void)({ const Value t169988 = c2_74308; ({ const Value t169989[] = {add(X_74316, Value((((std::cos(num(A3_74331)) * R3_74319) * num(rr2_74328)) * (will_74324 ? 0.5 : 0.8)))), Value((({ double t169990 = (num(get(T4_74307, NM(33), SITE(111040))) - H6_74317); (t169990 - (((std::sin(num(A3_74331)) * R3_74319) * num(rr2_74328)) * (will_74324 ? 0.5 : 0.8))); }) + (fall2_74325 * 0.8)))}; invoke(t169988, NM(148), SITE(111041), t169989, uint32_t(2)); }); });
(void)({ const Value t169991 = c2_74308; ({ const Value t169992[] = {x_74332, Value(y_74333)}; invoke(t169991, NM(147), SITE(111042), t169992, uint32_t(2)); }); });
}
} }
(void)({ const Value t169995 = ({ const Value t169993 = K_74305; ({ const Value t169994[] = {qq_74329, Value(a2_74320)}; invoke(t169993, NM(198), SITE(111043), t169994, uint32_t(2)); }); }); set(c2_74308, NM(140), t169995, SITE(111044)); t169995; });
(void)({ const double t169996 = 1.3; set(c2_74308, NM(144), Value(t169996), SITE(111045)); t169996; });
(void)({ const Value t169997 = c2_74308; invoke(t169997, NM(145), SITE(111046), nullptr, uint32_t(0)); });
}
}
if (({ Value t169998 = get(get(K_74305, NM(102), SITE(111047)), NM(355), SITE(111048)); !equal(t169998, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t170001 = ({ const Value t169999 = K_74305; ({ const Value t170000[] = {col_74321, Value((0.1 * a2_74320))}; invoke(t169999, NM(198), SITE(111049), t170000, uint32_t(2)); }); }); set(c2_74308, NM(49), t170001, SITE(111050)); t170001; });
(void)({ const Value t170002 = c2_74308; ({ const Value t170003[] = {Value((num(X_74316) - 12.0)), ({ const Value t170004 = K_74305; ({ const Value t170005[] = {Value(0.0), get(q2_74306, NM(88), SITE(111051))}; invoke(t170004, NM(269), SITE(111052), t170005, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t170002, NM(243), SITE(111053), t170003, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t170006 = c2_74308; invoke(t170006, NM(61), SITE(111054), nullptr, uint32_t(0)); });
return undefined;
}
// netpile 95472
Value w12295(const Call& c) { Globals& G = *now_; (void)c;     Value K_74358 = c[0]; Value q2_74359 = c[1]; Value T4_74360 = c[2]; 
Value P14_74361 = ({ const Value t170070[] = {K_74358, T4_74360}; call(G.at7_2945, undefined, t170070, uint32_t(2)); }); Value f3_74362 = ({ const Value t170071[] = {K_74358}; call(G.near6_2075, undefined, t170071, uint32_t(1)); });
(void)({ const Value t170072 = T4_74360; ({ const Value t170073[] = {get(T4_74360, NM(0), SITE(111093)), get(T4_74360, NM(33), SITE(111094)), Value(1.6)}; invoke(t170072, NM(289), SITE(111095), t170073, uint32_t(3)); }); });
(void)({ const Value t170074 = P14_74361; ({ const Value t170075[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t170076[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_74362, undefined, t170076, uint32_t(1)); })}; invoke(t170074, NM(461), SITE(111096), t170075, uint32_t(2)); }); });
(void)({ const Value t170077 = P14_74361; ({ const Value t170078[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t170079[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_74362, undefined, t170079, uint32_t(1)); }), Value(0.8)}; invoke(t170077, NM(213), SITE(111097), t170078, uint32_t(3)); }); });
{ double e_74363 = 0.0;
for (; (e_74363 < 5.0); (e_74363 = (e_74363 + 1.0))) {
(void)({ const Value t170081 = P14_74361; ({ const Value t170082[] = {Value(((-1.0) + (e_74363 * 0.5))), Value((0.5 + (0.2 * double(i32(e_74363) & i32(1.0))))), Value(0.13), ({ const Value t170083[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_74362, undefined, t170083, uint32_t(1)); }), Value(false)}; invoke(t170081, NM(215), SITE(111098), t170082, uint32_t(5)); }); });
} }
{ double e_74364 = 0.0;
for (; (e_74364 < 3.0); (e_74364 = (e_74364 + 1.0))) {
(void)({ const Value t170085 = P14_74361; ({ const Value t170086[] = {Value((1.8 + (e_74364 * 0.1))), Value((e_74364 * 0.3)), Value(0.8), Value(0.28), ({ const Value t170087[] = {({ Value t170088 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t170088, e_74364); })}; call(f3_74362, undefined, t170087, uint32_t(1)); })}; invoke(t170085, NM(212), SITE(111099), t170086, uint32_t(5)); }); });
} }
(void)({ const Value t170089 = P14_74361; ({ const Value t170090[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t170091[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_74362, undefined, t170091, uint32_t(1)); })}; invoke(t170089, NM(215), SITE(111100), t170090, uint32_t(4)); }); });
return undefined;
}
// city3 96153
Value w12365(const Call& c) { Globals& G = *now_; (void)c;     Value X_74696 = c[0]; Value z_74697 = c[1]; Value base9_74698 = c[2]; Value k_74699 = c[3]; Value sd_74700 = c[4]; 
return Value(({ double t170886 = (num(base9_74698) - 0.5); (t170886 + (less(z_74697, Value(9000.0), 1) ? (260.0 * num(({ const Value t170885[] = {sd_74700, add(k_74699, Value(100.0)), X_74696, Value((num(z_74697) * 0.3))}; call(G.ribs2_2995, undefined, t170885, uint32_t(4)); }))) : 0.0)); }));
}
// species 96794
Value w12397(const Call& c) { (void)c;     Value r_74800 = c[0]; 
return (less(r_74800, Value(0.34), 0) ? listed({TX(2277), Value(5.0), Value(10.0)}) : (less(r_74800, Value(0.66), 0) ? listed({TX(8064), Value(7.0), Value(13.0)}) : (less(r_74800, Value(0.92), 0) ? listed({TX(2314), Value(11.0), Value(20.0)}) : listed({TX(2238), Value(5.0), Value(9.0)}))));
}
// size2 97270
Value f12431(double q2_74953) { Globals& G = *now_; 
return ({ const Value t171335 = ({ const Value t171333 = G.STEPS2_3040; ({ const Value t171334[] = {Value(function(w12432, "", 1, {Value(q2_74953)}, 2))}; invoke(t171333, NM(332), SITE(111802), t171334, uint32_t(1)); }); }); truthy(t171335) ? t171335 : Value(2048.0); });
}
// sh3 98032
Value f12484(Value q2_75157, double k_75158) { 
return ({ const Value t171796 = q2_75157; ({ const Value t171797[] = {Value(function(w12485, "", 1, {Value(k_75158)}, 2))}; invoke(t171796, NM(41), SITE(112157), t171797, uint32_t(1)); }); });
}
// styleOf 98387
Value w12522(const Call& c) { Globals& G = *now_; (void)c;     Value w_75436 = c[0]; Value t_75437 = c[1]; 
Value id_75438 = get(get(w_75436, NM(63), SITE(112307)), NM(1), SITE(112308)); bool big3_75439 = less(get(({ const Value t172015 = w_75436; ({ const Value t172016[] = {get(t_75437, NM(64), SITE(112309))}; invoke(t172015, NM(98), SITE(112310), t172016, uint32_t(1)); }); }), NM(485), SITE(112311)), Value(0.5), 1);
return (equal(id_75438, TX(643)) ? get(G.BUILD_3099, NM(1292), SITE(112312)) : (equal(id_75438, TX(11)) ? get(G.BUILD_3099, NM(2921), SITE(112313)) : (equal(id_75438, TX(41)) ? get(G.BUILD_3099, NM(2642), SITE(112314)) : (equal(id_75438, TX(60)) ? get(G.BUILD_3099, NM(2922), SITE(112315)) : (big3_75439 ? get(G.BUILD_3099, NM(2922), SITE(112316)) : (equal(id_75438, TX(19)) ? (less(({ const Value t172017[] = {get(w_75436, NM(86), SITE(112319)), Value(1210.0), Value(double(i32(num(get(t_75437, NM(64), SITE(112320)))) | i32(0.0)))}; call(G.hash_29, undefined, t172017, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD_3099, NM(2825), SITE(112317)) : get(G.BUILD_3099, NM(2922), SITE(112318))) : (less(({ const Value t172018[] = {get(w_75436, NM(86), SITE(112323)), Value(1210.0), Value(double(i32(num(get(t_75437, NM(64), SITE(112324)))) | i32(0.0)))}; call(G.hash_29, undefined, t172018, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD_3099, NM(2511), SITE(112321)) : get(G.BUILD_3099, NM(2922), SITE(112322)))))))));
}
// cones 99183
Value w12574(const Call& c) { Globals& G = *now_; (void)c;     Value K_75743 = c[0]; Value a2_75744 = c[1]; Value b_75745 = c[2]; 
{ double X_75746 = (std::ceil((num(a2_75744) / 8.0)) * 8.0);
for (; less(Value(X_75746), b_75745, 0); (void)(X_75746 = (X_75746 + 8.0))) {
{
(void)({ const Value t172555 = K_75743; ({ const Value t172556[] = {Value((X_75746 - 0.2)), Value((X_75746 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t172555, NM(317), SITE(112608), t172556, uint32_t(6)); }); });
(void)({ const Value t172557 = K_75743; ({ const Value t172558[] = {listed({listed({Value((X_75746 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_75746 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_75746 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_75746 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t172557, NM(625), SITE(112609), t172558, uint32_t(2)); }); });
(void)({ const Value t172559 = K_75743; ({ const Value t172560[] = {Value((X_75746 - 0.09)), Value((X_75746 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_3128, NM(307), SITE(112610))}; invoke(t172559, NM(317), SITE(112611), t172560, uint32_t(6)); }); });
(void)({ const Value t172561 = K_75743; ({ const Value t172562[] = {listed({listed({Value((X_75746 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_75746 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_75746 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_75746 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t172561, NM(625), SITE(112612), t172562, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 100478
Value w12650(const Call& c) { (void)c;   const Value s2_76101 = c.fn->held_()[0];  Value i_76103 = c[0]; 
return Value((less(s2_76101, Value((num(get(i_76103, NM(64), SITE(113338))) - 2.0)), 1) && less(s2_76101, add(get(i_76103, NM(65), SITE(113339)), Value(2.0)), 0)));
}
// kit 100546
Value w12658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_76181 = c[0]; 
Box* k_76182 = box(null);
{ try {
(void)({ const Value t173767 = get(self, NM(103), SITE(113372)); ({ const Value t173768[] = {s2_76181, Value(function(w12659, "", 1, {Value(reinterpret_cast<uint64_t>(k_76182), 0)}, 2))}; invoke(t173767, NM(1728), SITE(113373), t173768, uint32_t(2)); }); });
}
 catch (Thrown& t173766) { (void)t173766; 
} }
return k_76182->v;
}
// Q 100992
Value f12769(Value A3_76701, Value B12_76702, Value col_76703, Value L2_76601, Value pt_76603, double h1_76694) { 
return ({ const Value t174602 = L2_76601; ({ const Value t174603[] = {({ const Value t174604[] = {element(A3_76701, 0.0), element(A3_76701, 1.0), element(A3_76701, 2.0)}; call(pt_76603, undefined, t174604, uint32_t(3)); }), ({ const Value t174605[] = {element(B12_76702, 0.0), element(B12_76702, 1.0), element(A3_76701, 2.0)}; call(pt_76603, undefined, t174605, uint32_t(3)); }), ({ const Value t174606[] = {element(B12_76702, 0.0), element(B12_76702, 1.0), Value(h1_76694)}; call(pt_76603, undefined, t174606, uint32_t(3)); }), ({ const Value t174607[] = {element(A3_76701, 0.0), element(A3_76701, 1.0), Value(h1_76694)}; call(pt_76603, undefined, t174607, uint32_t(3)); }), col_76703, Value(3.0)}; invoke(t174602, NM(1605), SITE(113837), t174603, uint32_t(6)); }); });
}
// function 101196
Value w12839(const Call& c) { (void)c;   const Value o_77027 = c.fn->held_()[0];  Value f3_77032 = c[0]; 
return add(({ const Value t175005[] = {f3_77032}; call(o_77027, undefined, t175005, uint32_t(1)); }), Value(3.0));
}
// function 101199
Value w12843(const Call& c) { (void)c;   const Value o_77027 = c.fn->held_()[0]; const Value e_77035 = c.fn->held_()[1];  Value f3_77037 = c[0]; 
return add(({ const Value t175009[] = {f3_77037}; call(o_77027, undefined, t175009, uint32_t(1)); }), e_77035);
}
// function 101736
Value w12938(const Call& c) { (void)c;     Value q2_77545 = c[0]; 
return listed({element(q2_77545, 1.0), element(q2_77545, 0.0)});
}
// apartX 102464
Value w12967(const Call& c) { (void)c;     Value a2_77651 = c[0]; Value b_77652 = c[1]; 
return Value(({ double t175920 = ({ double t175916 = ({ Value t175914 = element(a2_77651, 0.0); (num(t175914) - num(element(b_77652, 2.0))); }); Jmax(Jmax(0.0, t175916), ({ Value t175915 = element(b_77652, 0.0); (num(t175915) - num(element(a2_77651, 2.0))); })); }); Jhypot(t175920, ({ double t175919 = ({ Value t175917 = element(a2_77651, 1.0); (num(t175917) - num(element(b_77652, 3.0))); }); Jmax(Jmax(0.0, t175919), ({ Value t175918 = element(b_77652, 1.0); (num(t175918) - num(element(a2_77651, 3.0))); })); })); }));
}
// blow 103207
Value w13012(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_77725 = c[0]; Value kind3_77726 = c[1]; 
double v_77727 = (num(kmh_77725) / 3.6); Value hard_77728 = ({ const Value t176028[] = {Value((num(kmh_77725) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp12_3269, undefined, t176028, uint32_t(3)); }); Value fold2_77729 = ({ const Value t176029[] = {Value((((num(kmh_77725) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t176030 = element(G.MOST11_3285, kind3_77726); !t176030.none() ? t176030 : Value(1.0); })}; call(G.clamp12_3269, undefined, t176029, uint32_t(3)); }); double mean_77730 = ({ double t176032 = G.G10_3268; (t176032 * num(({ const Value t176031[] = {Value((16.0 + ((num(kmh_77725) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp12_3269, undefined, t176031, uint32_t(3)); }))); }); double all6_77731 = Jmax(num(add(fold2_77729, Value(0.06))), ((v_77727 * v_77727) / (2.0 * mean_77730))); double give_77732 = (all6_77731 - num(fold2_77729)); Value e_77733 = ({ const Value t176033[] = {Value((0.33 - (num(fold2_77729) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp12_3269, undefined, t176033, uint32_t(3)); });
return made(SHAPE(1879), {Value(0.0), Value(v_77727), kmh_77725, hard_77728, fold2_77729, Value(give_77732), Value(all6_77731), Value(((M_PI * all6_77731) / (2.0 * v_77727))), Value(Jmin(1.6, ({ double t176034 = Jpow((v_77727 * num(e_77733)), 2.0); (t176034 / ((2.0 * 0.55) * G.G10_3268)); }))), e_77733, Value(0.0), Value(0.0), Value(0.0), Value((give_77732 * ((give_77732 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_77725, Value(25.0), 0) ? 0.0 : (less(kmh_77725, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_77728))))});
}
// function 104241
Value w13053(const Call& c) { (void)c;     Value q2_77903 = c[0]; 
return Value((truthy(get(q2_77903, NM(2981), SITE(115240))) ? 1.0 : 0.0));
}
// function 104422
Value w13065(const Call& c) { (void)c;     Value q2_77945 = c[0]; 
return q2_77945;
}
// function 107372
Value w13406(const Call& c) { (void)c;     const Value t180262 = listOf(c[0]); Value x_79746 = element(t180262, 0.0); Value y_79747 = element(t180262, 1.0); 
return listed({Value((-num(x_79746))), y_79747});
}
// function 107850
Value w13438(const Call& c) { (void)c;   const Value P14_79828 = c.fn->held_()[0]; const Value s2_79829 = c.fn->held_()[1];   
return f4323(P14_79828, Value((num(s2_79829) * 34.0)), Value(107.0), 1.0, TX(2434), undefined, undefined, undefined);
}
// function 108785
Value w13506(const Call& c) { (void)c;   const Value P14_80003 = c.fn->held_()[0];   
for (Walk t181608(listed({Value((-34.0)), Value((-2.0)), Value(24.0), Value(46.0)})); t181608.next();) { Value x_80004 = t181608.now();
(void)f4299(P14_80003, x_80004, Value((152.0 + Jmod(num(x_80004), 3.0))), Value(0.62), 0.4);
}
return undefined;
}
// nose 110563
Value w13647(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80322 = c[0]; 
(void)({ const Value t183368 = P14_80322; ({ const Value t183369[] = {({ const Value t183370[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx_3413, undefined, t183370, uint32_t(4)); }), TX(1414), Value(0.3)}; invoke(t183368, NM(166), SITE(119799), t183369, uint32_t(3)); }); });
(void)f4346(P14_80322, made(SHAPE(1949), {Value(124.0), Value(42.0), Value(386.0), TX(32), TX(2479), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(274.0), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2448), listed({Value(42.0), Value(106.0), TX(2448)}), ({ const Value t183371[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_3498, undefined, t183371, uint32_t(5)); }), Value(1.0)}));
for (Walk t183372(listed({Value(30.0), Value(60.0), Value(90.0)})); t183372.next();) { Value x_80323 = t183372.now();
(void)({ const Value t183373 = P14_80322; ({ const Value t183374[] = {({ const Value t183375[] = {Value((num(x_80323) - 5.0)), Value(374.0), add(x_80323, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx_3413, undefined, t183375, uint32_t(5)); }), TX(1416)}; invoke(t183373, NM(76), SITE(119800), t183374, uint32_t(2)); }); });
}
return undefined;
}
// function 110582
Value w13650(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80327 = c.fn->held_()[0];   
(void)({ const Value t183424 = P14_80327; ({ const Value t183425[] = {({ const Value t183426[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_3412, undefined, t183426, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t183424, NM(76), SITE(119816), t183425, uint32_t(3)); }); });
return undefined;
}
// back 110658
Value w13656(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80347 = c[0]; 
(void)({ const Value t183502[] = {P14_80347, TX(8513)}; call(G.line5_3436, undefined, t183502, uint32_t(2)); });
(void)({ const Value t183503 = P14_80347; ({ const Value t183504[] = {({ const Value t183505[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan2_3415, undefined, t183505, uint32_t(5)); }), TX(1406), Value(0.75)}; invoke(t183503, NM(166), SITE(119840), t183504, uint32_t(3)); }); });
(void)({ const Value t183506[] = {P14_80347, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(8326), Value(true), Value(2.4)}; call(G.lam_6156, undefined, t183506, uint32_t(5)); });
(void)({ const Value t183507 = P14_80347; ({ const Value t183508[] = {TX(1411), ({ const Value t183509[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx_3413, undefined, t183509, uint32_t(5)); })}; invoke(t183507, NM(225), SITE(119841), t183508, uint32_t(2)); }); });
(void)({ const Value t183510 = P14_80347; ({ const Value t183511[] = {({ const Value t183512[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx_3413, undefined, t183512, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t183510, NM(166), SITE(119842), t183511, uint32_t(3)); }); });
return undefined;
}
// first 110725
Value w13661(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80355 = c[0]; Value back4_80356 = c[1]; 
if (!truthy(back4_80356)) {
(void)f4354(P14_80355, 92.0, 88.0, 46.0, undefined);
} else {
{
(void)({ const Value t183558 = P14_80355; ({ const Value t183559[] = {({ const Value t183560[] = {Value(56.0), Value(20.0), Value(80.0), Value(110.0)}; call(G.bx_3413, undefined, t183560, uint32_t(4)); }), TX(2468)}; invoke(t183558, NM(76), SITE(119855), t183559, uint32_t(2)); }); });
(void)f4354(P14_80355, 92.0, 88.0, 46.0, undefined);
}
}
(void)({ const Value t183561 = P14_80355; ({ const Value t183562[] = {({ const Value t183563[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx_3413, undefined, t183563, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t183561, NM(166), SITE(119856), t183562, uint32_t(2)); }); });
(void)({ const Value t183564 = P14_80355; ({ const Value t183565[] = {({ const Value t183566[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx_3413, undefined, t183566, uint32_t(4)); }), TX(2434)}; invoke(t183564, NM(76), SITE(119857), t183565, uint32_t(2)); }); });
(void)({ const Value t183567 = P14_80355; ({ const Value t183568[] = {({ const Value t183569[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx_3413, undefined, t183569, uint32_t(5)); }), TX(2434)}; invoke(t183567, NM(166), SITE(119858), t183568, uint32_t(2)); }); });
(void)({ const Value t183570 = P14_80355; ({ const Value t183571[] = {({ const Value t183572[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3413, undefined, t183572, uint32_t(5)); }), TX(1416)}; invoke(t183570, NM(166), SITE(119859), t183571, uint32_t(2)); }); });
(void)({ const Value t183573 = P14_80355; ({ const Value t183574[] = {({ const Value t183575[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3413, undefined, t183575, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t183573, NM(201), SITE(119860), t183574, uint32_t(4)); }); });
return undefined;
}
// back 111628
Value w13713(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80531 = c[0]; 
(void)({ const Value t184807 = P14_80531; ({ const Value t184808[] = {({ const Value t184809[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3413, undefined, t184809, uint32_t(5)); }), TX(2479), Value(0.8)}; invoke(t184807, NM(166), SITE(120290), t184808, uint32_t(3)); }); });
(void)f4309(P14_80531, TX(23), Value(56.0), 76.0, 10.0, TX(2466), undefined);
(void)f4309(P14_80531, TX(1838), Value(56.0), 56.0, 4.6, TX(2434), undefined);
(void)({ const Value t184810 = P14_80531; ({ const Value t184811[] = {({ const Value t184812[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan2_3415, undefined, t184812, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.7)}; invoke(t184810, NM(168), SITE(120291), t184811, uint32_t(4)); }); });
(void)({ const Value t184813[] = {P14_80531, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents_3476, undefined, t184813, uint32_t(6)); });
(void)({ const Value t184814[] = {P14_80531, Value(29.0), Value(42.0), TX(2448), Value(73.0), Value(66.0)}; call(G.bump2_6159, undefined, t184814, uint32_t(6)); });
(void)({ const Value t184815 = P14_80531; ({ const Value t184816[] = {TX(1411), ({ const Value t184817[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx_3413, undefined, t184817, uint32_t(5)); })}; invoke(t184815, NM(225), SITE(120292), t184816, uint32_t(2)); }); });
return undefined;
}
// nose 111884
Value w13739(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80584 = c[0]; 
(void)({ const Value t185038[] = {P14_80584, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_3535, undefined, t185038, uint32_t(5)); });
(void)({ Value t185039 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4330(P14_80584, t185039, TX(35), made(SHAPE(639), {Value(216.0), Value(40.0), Value(1.2), Value(0.0), Value(3.4)})); });
(void)({ const Value t185040 = P14_80584; ({ const Value t185041[] = {TX(8615), Value(3.0), TX(1345), Value(1.0)}; invoke(t185040, NM(168), SITE(120354), t185041, uint32_t(4)); }); });
(void)({ Value t185043 = ({ const Value t185042[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx_3413, undefined, t185042, uint32_t(5)); }); f4310(P14_80584, t185043, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t185044 = P14_80584; ({ const Value t185045[] = {({ const Value t185046[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov_3414, undefined, t185046, uint32_t(3)); }), Value(0.7), TX(2466), Value(0.8)}; invoke(t185044, NM(1753), SITE(120355), t185045, uint32_t(4)); }); });
(void)({ const Value t185047 = P14_80584; ({ const Value t185048[] = {TX(1838), ({ const Value t185049[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx_3413, undefined, t185049, uint32_t(5)); })}; invoke(t185047, NM(225), SITE(120356), t185048, uint32_t(2)); }); });
(void)({ const Value t185050[] = {P14_80584, Value(82.0), Value(94.0), TX(2448), Value(102.0), Value(94.0)}; call(G.bump2_6159, undefined, t185050, uint32_t(6)); });
for (Walk t185051(listed({Value(30.0), Value(62.0)})); t185051.next();) { Value x_80585 = t185051.now();
{
(void)({ const Value t185052 = P14_80584; ({ const Value t185053[] = {({ const Value t185054[] = {Value((num(x_80585) - 7.0)), Value(288.0), add(x_80585, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx_3413, undefined, t185054, uint32_t(5)); }), TX(1414)}; invoke(t185052, NM(76), SITE(120357), t185053, uint32_t(2)); }); });
(void)({ const Value t185055 = P14_80584; ({ const Value t185056[] = {({ const Value t185057[] = {Value((num(x_80585) - 5.4)), Value(289.4), add(x_80585, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx_3413, undefined, t185057, uint32_t(5)); }), TX(1578)}; invoke(t185055, NM(76), SITE(120358), t185056, uint32_t(2)); }); });
}
}
return undefined;
}
// back 111977
Value w13746(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80601 = c[0]; 
(void)({ const Value t185143[] = {P14_80601, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_3535, undefined, t185143, uint32_t(5)); });
(void)({ const Value t185144 = P14_80601; ({ const Value t185145[] = {TX(8623), Value(1.6), TX(1406), Value(0.9)}; invoke(t185144, NM(168), SITE(120387), t185145, uint32_t(4)); }); });
(void)({ const Value t185146[] = {P14_80601, ({ const Value t185147[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan2_3415, undefined, t185147, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one5_3456, undefined, t185146, uint32_t(5)); });
(void)({ const Value t185148[] = {P14_80601, ({ const Value t185149[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0)}; call(G.pan2_3415, undefined, t185149, uint32_t(5)); }), Value(function(w13747, "", 0, {P14_80601}, 2))}; call(G.inside9_3420, undefined, t185148, uint32_t(3)); });
(void)({ const Value t185150 = P14_80601; ({ const Value t185151[] = {({ const Value t185152[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx_3413, undefined, t185152, uint32_t(5)); }), Value(0.8), TX(2429), Value(0.7)}; invoke(t185150, NM(168), SITE(120388), t185151, uint32_t(4)); }); });
(void)({ const Value t185153[] = {P14_80601, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents_3476, undefined, t185153, uint32_t(6)); });
(void)({ const Value t185154[] = {P14_80601, TX(23), ({ const Value t185155[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx_3413, undefined, t185155, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185154, uint32_t(3)); });
(void)({ const Value t185156[] = {P14_80601, TX(1838), ({ const Value t185157[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx_3413, undefined, t185157, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185156, uint32_t(3)); });
(void)({ const Value t185158 = P14_80601; ({ const Value t185159[] = {TX(1411), ({ const Value t185160[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx_3413, undefined, t185160, uint32_t(5)); })}; invoke(t185158, NM(225), SITE(120389), t185159, uint32_t(2)); }); });
(void)({ const Value t185161[] = {P14_80601, Value(66.0), Value(100.0), TX(2448), Value(125.0), Value(118.0)}; call(G.bump2_6159, undefined, t185161, uint32_t(6)); });
(void)({ const Value t185162 = P14_80601; ({ const Value t185163[] = {TX(2459), ({ const Value t185164[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx_3413, undefined, t185164, uint32_t(5)); })}; invoke(t185162, NM(225), SITE(120390), t185163, uint32_t(2)); }); });
(void)({ const Value t185165 = P14_80601; ({ const Value t185166[] = {({ const Value t185167[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx_3413, undefined, t185167, uint32_t(4)); }), TX(2434)}; invoke(t185165, NM(76), SITE(120391), t185166, uint32_t(2)); }); });
return undefined;
}
// draw 112546
Value w13801(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80731 = c[0]; 
(void)({ const Value t185897 = P14_80731; ({ const Value t185898[] = {({ const Value t185899[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3545, undefined, t185899, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t185897, NM(168), SITE(120624), t185898, uint32_t(4)); }); });
(void)({ const Value t185900 = P14_80731; ({ const Value t185901[] = {({ const Value t185902[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3545, undefined, t185902, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t185900, NM(168), SITE(120625), t185901, uint32_t(4)); }); });
(void)({ const Value t185903 = P14_80731; ({ const Value t185904[] = {({ const Value t185905[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3545, undefined, t185905, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t185903, NM(168), SITE(120626), t185904, uint32_t(4)); }); });
(void)({ const Value t185906 = P14_80731; ({ const Value t185907[] = {({ const Value t185908[] = {TX(8735)}; call(G.s_3542, undefined, t185908, uint32_t(1)); }), TX(2434)}; invoke(t185906, NM(76), SITE(120627), t185907, uint32_t(2)); }); });
(void)({ const Value t185909 = P14_80731; ({ const Value t185910[] = {({ const Value t185911[] = {TX(8736)}; call(G.s_3542, undefined, t185911, uint32_t(1)); }), TX(2466)}; invoke(t185909, NM(76), SITE(120628), t185910, uint32_t(2)); }); });
(void)({ const Value t185912 = P14_80731; ({ const Value t185913[] = {({ const Value t185914[] = {TX(8737)}; call(G.s_3542, undefined, t185914, uint32_t(1)); }), TX(1414)}; invoke(t185912, NM(76), SITE(120629), t185913, uint32_t(2)); }); });
(void)({ const Value t185915 = P14_80731; ({ const Value t185916[] = {({ const Value t185917[] = {TX(8738)}; call(G.s_3542, undefined, t185917, uint32_t(1)); }), TX(2466)}; invoke(t185915, NM(166), SITE(120630), t185916, uint32_t(2)); }); });
(void)({ const Value t185918 = P14_80731; ({ const Value t185919[] = {({ const Value t185920[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3545, undefined, t185920, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t185918, NM(166), SITE(120631), t185919, uint32_t(2)); }); });
(void)({ const Value t185921 = P14_80731; ({ const Value t185922[] = {({ const Value t185923[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3545, undefined, t185923, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t185921, NM(168), SITE(120632), t185922, uint32_t(4)); }); });
(void)({ const Value t185924 = P14_80731; ({ const Value t185925[] = {({ const Value t185926[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring3_3545, undefined, t185926, uint32_t(3)); }), Value(0.8), TX(1413), Value(0.95)}; invoke(t185924, NM(168), SITE(120633), t185925, uint32_t(4)); }); });
(void)({ const Value t185927 = P14_80731; ({ const Value t185928[] = {({ const Value t185929[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring3_3545, undefined, t185929, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t185927, NM(201), SITE(120634), t185928, uint32_t(4)); }); });
return undefined;
}
// bonnet 113032
Value w13814(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80823 = c[0]; 
Value d_80824 = ({ const Value t186925[] = {TX(8972)}; call(G.s_3542, undefined, t186925, uint32_t(1)); });
(void)({ const Value t186926 = P14_80823; ({ const Value t186927[] = {d_80824}; invoke(t186926, NM(166), SITE(120973), t186927, uint32_t(1)); }); });
(void)({ const Value t186928 = P14_80823; ({ const Value t186929[] = {d_80824, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t186928, NM(201), SITE(120974), t186929, uint32_t(4)); }); });
return undefined;
}
// function 118354
Value w14037(const Call& c) { (void)c;     const Value t197306 = listOf(c[0]); Value q2_82142 = element(t197306, 0.0); Value a2_82143 = element(t197306, 1.0); 
return listed({q2_82142, (less(a2_82143, Value(0.0), 0) ? TX(1557) : TX(1414)), Value(std::fabs(num(a2_82143)))});
}
// rear 122798
Value w14211(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83296 = c[0]; 
(void)({ const Value t205192 = P14_83296; ({ const Value t205193[] = {({ const Value t205194[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box6_3572, undefined, t205194, uint32_t(4)); }), TX(1414)}; invoke(t205192, NM(166), SITE(127618), t205193, uint32_t(2)); }); });
(void)({ const Value t205195 = P14_83296; ({ const Value t205196[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t205195, NM(518), SITE(127619), t205196, uint32_t(3)); }); });
(void)({ const Value t205197[] = {P14_83296, ({ const Value t205198[] = {G.E52r_3715}; call(G.half2_3567, undefined, t205198, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_3574, undefined, t205197, uint32_t(6)); });
Value V3_83297 = ({ const Value t205199[] = {TX(12503)}; call(G.half2_3567, undefined, t205199, uint32_t(1)); });
(void)({ const Value t205200 = P14_83296; ({ const Value t205201[] = {V3_83297, TX(1414)}; invoke(t205200, NM(166), SITE(127620), t205201, uint32_t(2)); }); });
(void)({ const Value t205202 = P14_83296; ({ const Value t205203[] = {({ const Value t205204[] = {TX(12504)}; call(G.half2_3567, undefined, t205204, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t205202, NM(201), SITE(127621), t205203, uint32_t(4)); }); });
(void)({ const Value t205205 = P14_83296; ({ const Value t205206[] = {({ const Value t205207[] = {TX(12505)}; call(G.half2_3567, undefined, t205207, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t205205, NM(166), SITE(127622), t205206, uint32_t(2)); }); });
for (Walk t205208(listed({Value(92.8), Value(93.8)})); t205208.next();) { Value y_83302 = t205208.now();
(void)({ const Value t205209 = P14_83296; ({ const Value t205210[] = {glue({TX(12506), y_83302, TX(12507)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t205209, NM(168), SITE(127623), t205210, uint32_t(4)); }); });
}
(void)({ const Value t205211 = P14_83296; ({ const Value t205212[] = {({ const Value t205213[] = {TX(12508)}; call(G.shut_3569, undefined, t205213, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(1345), Value(0.2)}), listed({Value(0.6), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t205211, NM(1754), SITE(127624), t205212, uint32_t(4)); }); });
(void)({ const Value t205214 = P14_83296; ({ const Value t205215[] = {({ const Value t205216[] = {TX(12509)}; call(G.run4_3570, undefined, t205216, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t205214, NM(1753), SITE(127625), t205215, uint32_t(4)); }); });
(void)({ const Value t205217 = P14_83296; ({ const Value t205218[] = {({ const Value t205219[] = {TX(12510)}; call(G.half2_3567, undefined, t205219, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1345), Value(0.45)}), listed({Value(0.45), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t205217, NM(201), SITE(127626), t205218, uint32_t(4)); }); });
for (Walk t205220(listed({Value(1.0)})); t205220.next();) { Value k_83303 = t205220.now();
{
Value d_83304 = ({ const Value t205221[] = {TX(12511)}; call(G.shut_3569, undefined, t205221, uint32_t(1)); });
(void)({ const Value t205222 = P14_83296; ({ const Value t205223[] = {d_83304}; invoke(t205222, NM(76), SITE(127627), t205223, uint32_t(1)); }); });
(void)({ const Value t205224 = P14_83296; ({ const Value t205225[] = {d_83304, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t205224, NM(1754), SITE(127628), t205225, uint32_t(4)); }); });
(void)({ const Value t205226 = P14_83296; ({ const Value t205227[] = {d_83304, Value(0.35), TX(2429), Value(0.6)}; invoke(t205226, NM(1753), SITE(127629), t205227, uint32_t(4)); }); });
(void)({ k_83303; undefined; });
}
}
(void)({ const Value t205228 = P14_83296; ({ const Value t205229[] = {({ const Value t205230[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box6_3572, undefined, t205230, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t205228, NM(166), SITE(127630), t205229, uint32_t(2)); }); });
for (Walk t205231(listed({Value(88.0), Value(89.4), Value(90.8)})); t205231.next();) { Value y_83305 = t205231.now();
(void)({ const Value t205232 = P14_83296; ({ const Value t205233[] = {glue({TX(12512), y_83305, TX(12513)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t205232, NM(168), SITE(127631), t205233, uint32_t(4)); }); });
}
Value K_83298 = ({ const Value t205234[] = {TX(12514)}; call(G.shut_3569, undefined, t205234, uint32_t(1)); });
(void)({ const Value t205235 = P14_83296; ({ const Value t205236[] = {K_83298, TX(1414)}; invoke(t205235, NM(76), SITE(127632), t205236, uint32_t(2)); }); });
{ double i_83306 = 1.0;
for (; (i_83306 < 6.0); (i_83306 = (i_83306 + 1.0))) {
(void)({ const Value t205238 = P14_83296; ({ const Value t205239[] = {glue({TX(1625), Value(((85.0 - (i_83306 * 2.4)) - 0.6)), TX(25), Value((83.6 + (i_83306 * 1.5))), TX(2426), Value((60.0 - (i_83306 * 0.5))), TX(25), Value((85.6 + (i_83306 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t205238, NM(1753), SITE(127633), t205239, uint32_t(4)); }); });
} }
(void)({ const Value t205240 = P14_83296; ({ const Value t205241[] = {K_83298, Value(0.4), TX(2429), Value(0.6)}; invoke(t205240, NM(1753), SITE(127634), t205241, uint32_t(4)); }); });
(void)({ const Value t205242 = P14_83296; ({ const Value t205243[] = {({ const Value t205244[] = {TX(12515)}; call(G.shut_3569, undefined, t205244, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t205242, NM(1754), SITE(127635), t205243, uint32_t(4)); }); });
(void)({ const Value t205245 = P14_83296; ({ const Value t205246[] = {({ const Value t205247[] = {TX(12516)}; call(G.half2_3567, undefined, t205247, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t205245, NM(168), SITE(127636), t205246, uint32_t(4)); }); });
Value A3_83299 = ({ const Value t205248[] = {TX(12517)}; call(G.shut_3569, undefined, t205248, uint32_t(1)); });
(void)({ const Value t205249 = P14_83296; ({ const Value t205250[] = {A3_83299, TX(1414)}; invoke(t205249, NM(76), SITE(127637), t205250, uint32_t(2)); }); });
Value B12_83300 = ({ const Value t205251[] = {TX(12518)}; call(G.shut_3569, undefined, t205251, uint32_t(1)); });
(void)({ const Value t205252 = P14_83296; ({ const Value t205253[] = {B12_83300, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t205252, NM(76), SITE(127638), t205253, uint32_t(2)); }); });
(void)({ const Value t205254 = P14_83296; ({ const Value t205255[] = {B12_83300, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.5), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t205254, NM(1754), SITE(127639), t205255, uint32_t(4)); }); });
{ double y_83307 = 56.0;
for (; (y_83307 < 77.0); (void)(y_83307 = (y_83307 + 1.4))) {
(void)({ const Value t205257 = P14_83296; ({ const Value t205258[] = {glue({TX(12519), Value(y_83307), TX(8728), Value(((y_83307 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(1414), Value(0.3)}; invoke(t205257, NM(1753), SITE(127640), t205258, uint32_t(4)); }); });
} }
(void)({ const Value t205259 = P14_83296; ({ const Value t205260[] = {TX(1838), ({ const Value t205261[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box6_3572, undefined, t205261, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t205259, NM(225), SITE(127641), t205260, uint32_t(3)); }); });
(void)({ const Value t205262 = P14_83296; ({ const Value t205263[] = {TX(23), ({ const Value t205264[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box6_3572, undefined, t205264, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t205262, NM(225), SITE(127642), t205263, uint32_t(3)); }); });
(void)({ const Value t205265 = P14_83296; ({ const Value t205266[] = {TX(2459), ({ const Value t205267[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box6_3572, undefined, t205267, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t205265, NM(225), SITE(127643), t205266, uint32_t(3)); }); });
(void)({ const Value t205268 = P14_83296; ({ const Value t205269[] = {({ const Value t205270[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box6_3572, undefined, t205270, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t205268, NM(76), SITE(127644), t205269, uint32_t(2)); }); });
(void)({ const Value t205271 = P14_83296; ({ const Value t205272[] = {({ const Value t205273[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box6_3572, undefined, t205273, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t205271, NM(76), SITE(127645), t205272, uint32_t(2)); }); });
for (Walk t205274(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t205274.next();) { const Value t205275 = listOf(t205274.now()); Value x_83308 = element(t205275, 0.0); Value w_83309 = element(t205275, 1.0);
{
(void)({ const Value t205276 = P14_83296; ({ const Value t205277[] = {({ const Value t205278[] = {x_83308, Value(62.2), w_83309, Value(8.8), Value(0.5)}; call(G.box6_3572, undefined, t205278, uint32_t(5)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t205276, NM(1753), SITE(127646), t205277, uint32_t(4)); }); });
(void)({ const Value t205279 = P14_83296; ({ const Value t205280[] = {({ const Value t205281[] = {x_83308, Value(62.2), w_83309, Value(8.8), Value(0.5)}; call(G.box6_3572, undefined, t205281, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(0.7), TX(1557), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t205279, NM(1754), SITE(127647), t205280, uint32_t(4)); }); });
{ double q2_83310 = 1.0;
for (; (q2_83310 < 5.0); (q2_83310 = (q2_83310 + 1.0))) {
(void)({ const Value t205283 = P14_83296; ({ const Value t205284[] = {glue({TX(1625), add(x_83308, Value(((q2_83310 * num(w_83309)) / 5.0))), TX(12520)}), Value(0.2), TX(1414), Value(0.3)}; invoke(t205283, NM(1753), SITE(127648), t205284, uint32_t(4)); }); });
} }
}
}
Value C4_83301 = ({ const Value t205285[] = {TX(12521)}; call(G.half2_3567, undefined, t205285, uint32_t(1)); });
(void)({ const Value t205286 = P14_83296; ({ const Value t205287[] = {C4_83301, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(1406), Value(0.16)}), listed({Value(0.7), TX(1345), Value(0.04)}), listed({Value(1.0), TX(1345), Value(0.2)})})}; invoke(t205286, NM(201), SITE(127649), t205287, uint32_t(4)); }); });
(void)({ const Value t205288 = P14_83296; ({ const Value t205289[] = {C4_83301, Value(0.45), TX(2429), Value(0.7)}; invoke(t205288, NM(168), SITE(127650), t205289, uint32_t(4)); }); });
(void)({ const Value t205290 = P14_83296; ({ const Value t205291[] = {({ const Value t205292[] = {TX(12522)}; call(G.shut_3569, undefined, t205292, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1748), Value(0.65)}), listed({Value(0.6), TX(1406), Value(0.4)}), listed({Value(1.0), TX(1406), Value(0.15)})})}; invoke(t205290, NM(1754), SITE(127651), t205291, uint32_t(4)); }); });
(void)({ const Value t205293 = P14_83296; ({ const Value t205294[] = {({ const Value t205295[] = {TX(12523)}; call(G.shut_3569, undefined, t205295, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.7), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t205293, NM(1754), SITE(127652), t205294, uint32_t(4)); }); });
(void)({ const Value t205296 = P14_83296; ({ const Value t205297[] = {({ const Value t205298[] = {TX(12524)}; call(G.run4_3570, undefined, t205298, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.55)}; invoke(t205296, NM(1753), SITE(127653), t205297, uint32_t(4)); }); });
(void)({ const Value t205299 = P14_83296; ({ const Value t205300[] = {({ const Value t205301[] = {TX(12525)}; call(G.half2_3567, undefined, t205301, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t205299, NM(166), SITE(127654), t205300, uint32_t(2)); }); });
(void)({ const Value t205302 = P14_83296; ({ const Value t205303[] = {({ const Value t205304[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box6_3572, undefined, t205304, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t205302, NM(166), SITE(127655), t205303, uint32_t(2)); }); });
{ double x_83311 = (-18.0);
for (; (x_83311 < 19.0); (void)(x_83311 = (x_83311 + 2.0))) {
(void)({ const Value t205306 = P14_83296; ({ const Value t205307[] = {glue({TX(1625), Value(x_83311), TX(12526)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t205306, NM(168), SITE(127656), t205307, uint32_t(4)); }); });
} }
(void)({ const Value t205308 = P14_83296; ({ const Value t205309[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t205308, NM(547), SITE(127657), t205309, uint32_t(4)); }); });
(void)({ const Value t205310 = P14_83296; ({ const Value t205311[] = {Value(38.4), Value(32.6), Value(4.4)}; invoke(t205310, NM(720), SITE(127658), t205311, uint32_t(3)); }); });
(void)({ const Value t205312 = P14_83296; ({ const Value t205313[] = {Value(28.8), Value(32.0), Value(4.4)}; invoke(t205312, NM(720), SITE(127659), t205313, uint32_t(3)); }); });
return undefined;
}
// draw 123144
Value w14220(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83371 = c[0]; 
(void)({ const Value t205921[] = {P14_83371, Value(3.6), Value(25.0)}; call(G.stalks_3581, undefined, t205921, uint32_t(3)); });
Value c2_83372 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t205922(listed({Value((-1.0)), Value(1.0)})); t205922.next();) { Value k_83374 = t205922.now();
(void)({ const Value t205923[] = {P14_83371, listed({listed({Value((num(k_83374) * 5.0)), Value(1.4)}), listed({Value((num(k_83374) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_83372}; call(G.spoke2_3579, undefined, t205923, uint32_t(5)); });
}
(void)({ const Value t205924[] = {P14_83371, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_83372}; call(G.spoke2_3579, undefined, t205924, uint32_t(5)); });
(void)({ const Value t205925[] = {P14_83371, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_83372}; call(G.spoke2_3579, undefined, t205925, uint32_t(5)); });
(void)({ const Value t205926[] = {P14_83371, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3578, undefined, t205926, uint32_t(4)); });
Value h4_83373 = ({ const Value t205927[] = {TX(12638)}; call(G.half2_3567, undefined, t205927, uint32_t(1)); });
(void)({ const Value t205928 = P14_83371; ({ const Value t205929[] = {h4_83373, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t205928, NM(201), SITE(127862), t205929, uint32_t(4)); }); });
(void)({ const Value t205930 = P14_83371; ({ const Value t205931[] = {h4_83373, Value(0.45), TX(1414), Value(0.8)}; invoke(t205930, NM(168), SITE(127863), t205931, uint32_t(4)); }); });
(void)({ const Value t205932 = P14_83371; ({ const Value t205933[] = {({ const Value t205934[] = {TX(12639)}; call(G.arch2_3568, undefined, t205934, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.6)}; invoke(t205932, NM(168), SITE(127864), t205933, uint32_t(4)); }); });
return undefined;
}
// function 124465
Value w14352(const Call& c) { (void)c;   const Value s2_84077 = c.fn->held_()[0];  Value v_84079 = c[0]; 
return Value((num(v_84079) * num(s2_84077)));
}
// function 126659
Value w14567(const Call& c) { (void)c;   const Value f3_85247 = c.fn->held_()[0]; const Value p_85249 = c.fn->held_()[1]; Box* i_85248 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t211194 = listOf(c[0]); Value u_85250 = element(t211194, 0.0); Value v_85251 = element(t211194, 1.0); Value k_85252 = c[1]; 
return ({ const Value t211195 = f3_85247; ({ const Value t211196[] = {({ Arr* t211197 = array(3); spread(t211197, p_85249); t211197->push(u_85250); t211197->push(v_85251); Value{t211197}; }), Value((num(add(Value((num(i_85248->v) * 6.0)), k_85252)) * 5.0))}; invoke(t211195, NM(162), SITE(131195), t211196, uint32_t(2)); }); });
}
// function 127166
Value w14618(const Call& c) { (void)c;   const Value s2_85468 = c.fn->held_()[0];  Value q3_85581 = c[0]; 
return ({ const Value t212320 = ({ const bool t212319 = less((truthy(get(q3_85581, NM(618), SITE(132178))) ? ({ Value t212318 = get(q3_85581, NM(90), SITE(132175)); add(t212318, get(q3_85581, NM(610), SITE(132176))); }) : get(q3_85581, NM(90), SITE(132177))), s2_85468, 1); !t212319 ? Value(t212319) : get(q3_85581, NM(104), SITE(132179)); }); !truthy(t212320) ? t212320 : get(q3_85581, NM(200), SITE(132180)); });
}
// at 128654
Value w14779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_86443 = c[0]; Value h4_86444 = c[1]; Value t214148 = c[2]; if (t214148.undef()) t214148 = Value(0.0); Value o_86445 = t214148; 
double z_86446 = Jmax(8.0, (num(get(self, NM(88), SITE(133850))) - num(b_86443))); double u0_86447 = (({ double t214149 = G.F4_3903; (t214149 * num(get(self, NM(30), SITE(133851)))); }) / z_86446);
return listed({Value((({ double t214150 = G.F4_3903; (t214150 * (num(get(self, NM(30), SITE(133852))) - num(o_86445))); }) / z_86446)), Value(({ Value t214153 = ({ const Value t214151 = self; ({ const Value t214152[] = {Value(u0_86447)}; invoke(t214151, NM(38), SITE(133853), t214152, uint32_t(1)); }); }); (num(t214153) - ((G.F4_3903 * num(h4_86444)) / z_86446)); }))});
}
// function 130567
Value w14940(const Call& c) { (void)c;   const Value cx_87061 = c.fn->held_()[0]; const Value D9_87039 = c.fn->held_()[1]; Box* q2_87036 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_87062 = num(c.fn->held_()[3]);  const Value t216724 = listOf(c[0]); Value X_87070 = element(t216724, 0.0); Value Y_87071 = element(t216724, 1.0); Value R4_87072 = element(t216724, 2.0); 
return listed({add(cx_87061, Value(({ double t216725 = (num(X_87070) - num(get(D9_87039, NM(0), SITE(135362)))); (t216725 * num(get(q2_87036->v, NM(117), SITE(135363)))); }))), Value((cy_87062 - ({ double t216726 = (num(Y_87071) - num(get(D9_87039, NM(33), SITE(135364)))); (t216726 * num(get(q2_87036->v, NM(117), SITE(135365)))); }))), Value((num(R4_87072) * num(get(q2_87036->v, NM(117), SITE(135366)))))});
}
// warm 133371
Value w15137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88205 = c[0]; Value ox_88206 = c[1]; Value y_88207 = c[2]; Value k_88208 = c[3]; Value from3_88209 = c[4]; 
Value S37_88210 = get(self, NM(9), SITE(137989)); double up6_88211 = ({ Value t220033 = get(get(self, NM(2975), SITE(137990)), NM(407), SITE(137991)); (num(t220033) * (equal(S37_88210, TX(1216)) ? 0.8 : (equal(S37_88210, TX(1275)) ? 0.72 : (equal(S37_88210, TX(8280)) ? 0.62 : 0.72)))); });
(void)({ const Value t220034 = get(self, NM(2208), SITE(137992)); ({ const Value t220035[] = {x_88205, add(ox_88206, Value((num(get(get(self, NM(110), SITE(137993)), NM(1842), SITE(137994))) * num(k_88208)))), Value((num(y_88207) - (up6_88211 * num(k_88208)))), k_88208, Value((equal(S37_88210, TX(1216)) ? 0.22 : 0.46)), from3_88209}; invoke(t220034, NM(279), SITE(137995), t220035, uint32_t(6)); }); });
return undefined;
}
// map 134818
Value w15260(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const Value menu_89012 = c.fn->held_()[0]; const Value x_89001 = c.fn->held_()[1]; const Value wide4_89008 = c.fn->held_()[2]; const Value w_89002 = c.fn->held_()[3]; const Value f3_89007 = c.fn->held_()[4]; const Value rival_88999 = c.fn->held_()[5]; const double crown3_89014 = num(c.fn->held_()[6]); const bool over21_89010 = truthy(c.fn->held_()[7]); const double mapH_89011 = num(c.fn->held_()[8]); const Value end_89005 = c.fn->held_()[9]; const Value FIN_89004 = c.fn->held_()[10]; const Value t_88998 = c.fn->held_()[11]; const Value h4_89003 = c.fn->held_()[12];   
if ((!truthy(menu_89012) && less(get(G.HUD_143, NM(1562), SITE(140177)), Value(2.0), 0))) {
{
(void)({ const Value t222298 = x_89001; invoke(t222298, NM(54), SITE(140178), nullptr, uint32_t(0)); });
double l_89041 = (truthy(wide4_89008) ? (num(w_89002) * 0.15) : (num(get(f3_89007, NM(168), SITE(140179))) - 6.0)); double r_89042 = (truthy(wide4_89008) ? ({ double t222302 = (num(w_89002) * 0.215); Jmax(t222302, num(add(({ double t222301 = (num(w_89002) - num(get(f3_89007, NM(275), SITE(140180)))); add(Value(t222301), ({ const Value t222299 = self; ({ const Value t222300[] = {x_89001, rival_88999}; invoke(t222299, NM(1939), SITE(140181), t222300, uint32_t(2)); }); })); }), Value(14.0)))); }) : (num(get(f3_89007, NM(108), SITE(140182))) - 6.0));
(void)({ const Value t222303 = x_89001; ({ const Value t222304[] = {Value(l_89041), Value((crown3_89014 + (over21_89010 ? 4.0 : 0.0)))}; invoke(t222303, NM(165), SITE(140183), t222304, uint32_t(2)); }); });
(void)({ const Value t222305 = self; ({ const Value t222306[] = {x_89001, Value(((num(w_89002) - l_89041) - r_89042)), Value((truthy(wide4_89008) ? 42.0 : mapH_89011)), end_89005, FIN_89004, t_88998, rival_88999, ({ const Value t222307 = wide4_89008; truthy(t222307) ? t222307 : Value(over21_89010); })}; invoke(t222305, NM(41), SITE(140184), t222306, uint32_t(8)); }); });
(void)({ const Value t222308 = x_89001; invoke(t222308, NM(61), SITE(140185), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t222319 = ({ const Value t222310 = ({ const Value t222309 = wide4_89008; !truthy(t222309) ? t222309 : Value(less(get(t_88998, NM(1717), SITE(140186)), Value(2.0), 3)); }); !truthy(t222310) ? t222310 : Value(less(get(G.HUD_143, NM(1562), SITE(140187)), Value(3.0), 0)); }); !truthy(t222319) ? t222319 : Value(!truthy(({ const Value t222318 = ({ const Value t222311 = get(get(global(NM(31), SITE(140188)), NM(32), SITE(140189)), NM(43), SITE(140190)); ({ const Value t222312[] = {TX(4642)}; invoke(t222311, NM(2240), SITE(140191), t222312, uint32_t(1)); }); }); !truthy(t222318) ? t222318 : ({ Value t222314; t222314 = ({ const Value t222315 = get(self, NM(1453), SITE(140192)); if (t222315.none()) goto L222313; ({ const Value t222316[] = {get(f3_89007, NM(168), SITE(140193)), Value(((num(h4_89003) - num(get(f3_89007, NM(3343), SITE(140194)))) - 2.0)), Value((num(({ Value t222317 = get(f3_89007, NM(168), SITE(140195)); add(t222317, Value(G.BIG_138)); })) - 4.0)), Value(((num(h4_89003) - num(get(f3_89007, NM(3343), SITE(140196)))) + 30.0))}; invoke(t222315, NM(1271), SITE(140197), t222316, uint32_t(4)); }); }); L222313: t222314; }); }))); }))) {
(void)({ double t222323 = Jround(({ double t222321 = std::fabs(num(({ const Value t222320 = get(t_88998, NM(1777), SITE(140198)); truthy(t222320) ? t222320 : Value(0.0); }))); (t222321 * num(get(G.U_107, NM(117), SITE(140199)))); })); Value t222324 = get(G.U_107, NM(97), SITE(140200)); Value t222325 = get(f3_89007, NM(168), SITE(140201)); double t222326 = ((num(h4_89003) - num(get(f3_89007, NM(3343), SITE(140202)))) + 28.0); f21(x_89001, t_88998, t222323, t222324, t222325, t222326, Value((less(get(t_88998, NM(2289), SITE(140203)), Value(0.0), 1) && ({ Value t222322 = get(t_88998, NM(28), SITE(140204)); less(t222322, Value((num(get(t_88998, NM(2289), SITE(140205))) * 0.985)), 1); })))); });
}
return undefined;
}
// function 135136
Value w15285(const Call& c) { (void)c;     Value h4_89157 = c[0]; 
return element(h4_89157, 0.0);
}
// function 135150
Value w15290(const Call& c) { (void)c;     Value c2_89163 = c[0]; 
return get(c2_89163, NM(92), SITE(140546));
}
// function 136908
Value w15535(const Call& c) { Globals& G = *now_; (void)c;     Value e_89765 = c[0]; 
return Value((({ Value t225280 = ({ const Value t225277[] = {e_89765, TX(1893), TX(1892), TX(800)}; call(G.at11_4146, undefined, t225277, uint32_t(4)); }); (num(t225280) * num(({ const Value t225278 = e_89765; ({ const Value t225279[] = {Value(0.0), Value(5.0)}; invoke(t225278, NM(357), SITE(142925), t225279, uint32_t(2)); }); }))); }) * 0.8));
}
// function 136945
Value w15569(const Call& c) { Globals& G = *now_; (void)c;     Value e_89799 = c[0]; 
return Value((({ Value t225505 = ({ Value t225502 = ({ const Value t225500[] = {e_89799, TX(168), TX(40), TX(13574), TX(13575), TX(13576)}; call(G.at11_4146, undefined, t225500, uint32_t(6)); }); add(t225502, Value((0.4 * num(({ const Value t225501[] = {e_89799, TX(13572), TX(13577)}; call(G.at11_4146, undefined, t225501, uint32_t(3)); }))))); }); (num(t225505) * num(({ const Value t225503 = e_89799; ({ const Value t225504[] = {Value((-1.0)), Value(4.0)}; invoke(t225503, NM(357), SITE(143030), t225504, uint32_t(2)); }); }))); }) * 0.9));
}
// function 136963
Value w15585(const Call& c) { (void)c;     Value e_89815 = c[0]; 
return Value((({ Value t225597 = ({ const Value t225593 = e_89815; ({ const Value t225594[] = {TX(3111), TX(7673), TX(175)}; invoke(t225593, NM(6), SITE(143078), t225594, uint32_t(3)); }); }); (num(t225597) * num(({ const Value t225595 = e_89815; ({ const Value t225596[] = {Value((-3.0)), Value(2.0)}; invoke(t225595, NM(357), SITE(143079), t225596, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137048
Value w15664(const Call& c) { (void)c;     Value e_89894 = c[0]; 
return Value(((equal(get(e_89894, NM(398), SITE(143353)), TX(144)) || equal(get(e_89894, NM(398), SITE(143354)), TX(1400))) ? 0.35 : 0.0));
}
// function 137178
Value w15736(const Call& c) { (void)c;     Value e_89974 = c[0]; 
return Value((({ double t226537 = ({ bool t226534 = less(get(e_89974, NM(167), SITE(143506)), Value(1700.0), 1); (double(t226534) * num(({ const Value t226532 = e_89974; ({ const Value t226533[] = {TX(13553), TX(1743)}; invoke(t226532, NM(6), SITE(143507), t226533, uint32_t(2)); }); }))); }); (t226537 * num(({ const Value t226535 = e_89974; ({ const Value t226536[] = {Value(0.0), Value(6.0)}; invoke(t226535, NM(357), SITE(143508), t226536, uint32_t(2)); }); }))); }) * 1.4));
}
// function 137180
Value w15738(const Call& c) { (void)c;     Value e_89976 = c[0]; 
return Value((({ Value t226557 = ({ Value t226554 = ({ Value t226551 = ({ const Value t226547 = e_89976; ({ const Value t226548[] = {TX(13553), TX(1743)}; invoke(t226547, NM(6), SITE(143514), t226548, uint32_t(2)); }); }); add(t226551, Value((0.5 * num(({ const Value t226549 = e_89976; ({ const Value t226550[] = {TX(184), TX(1811), TX(13554)}; invoke(t226549, NM(6), SITE(143515), t226550, uint32_t(3)); }); }))))); }); add(t226554, Value((equal(get(e_89976, NM(63), SITE(143517)), TX(12)) ? (0.12 * num(({ const Value t226552 = e_89976; ({ const Value t226553[] = {TX(1835)}; invoke(t226552, NM(6), SITE(143516), t226553, uint32_t(1)); }); }))) : 0.0))); }); (num(t226557) * num(({ const Value t226555 = e_89976; ({ const Value t226556[] = {Value((-1.0)), Value(4.0)}; invoke(t226555, NM(357), SITE(143518), t226556, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137193
Value w15750(const Call& c) { (void)c;     Value e_89988 = c[0]; 
return Value(({ double t226658 = ({ double t226657 = ({ double t226654 = ({ Value t226653 = ({ const Value t226649 = e_89988; ({ const Value t226650[] = {TX(13554), TX(184)}; invoke(t226649, NM(6), SITE(143575), t226650, uint32_t(2)); }); }); (num(t226653) * num(({ const Value t226651 = e_89988; ({ const Value t226652[] = {Value(0.0), Value(5.0)}; invoke(t226651, NM(357), SITE(143576), t226652, uint32_t(2)); }); }))); }); (t226654 * (equal(get(e_89988, NM(355), SITE(143577)), TX(7424)) ? 1.5 : 0.5)); }); (t226657 * num(add(Value(0.5), ({ const Value t226655 = e_89988; ({ const Value t226656[] = {Value(50.0), Value(210.0)}; invoke(t226655, NM(374), SITE(143578), t226656, uint32_t(2)); }); })))); }); (t226658 * (truthy(get(e_89988, NM(2914), SITE(143579))) ? 0.5 : 1.0)); }));
}
// function 137205
Value w15762(const Call& c) { (void)c;     Value e_90000 = c[0]; 
return Value(({ Value t226740 = ({ Value t226737 = ({ Value t226736 = get(e_90000, NM(300), SITE(143618)); add(t226736, Value((0.7 * num(get(e_90000, NM(3473), SITE(143619)))))); }); add(t226737, Value((0.5 * num(get(e_90000, NM(3472), SITE(143620)))))); }); (num(t226740) * (truthy(({ const Value t226738 = e_90000; ({ const Value t226739[] = {TX(40)}; invoke(t226738, NM(6), SITE(143621), t226739, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 137282
Value w15832(const Call& c) { Globals& G = *now_; (void)c;     Value e_90070 = c[0]; 
return Value(({ double t227207 = ({ double t227205 = ({ double t227202 = ({ Value t227197 = ({ const Value t227193 = e_90070; ({ const Value t227194[] = {Value(125.0), Value(200.0)}; invoke(t227193, NM(374), SITE(143879), t227194, uint32_t(2)); }); }); (num(t227197) * (0.4 + (0.6 * num(({ const Value t227195 = e_90070; ({ const Value t227196[] = {Value(43.0)}; invoke(t227195, NM(24), SITE(143880), t227196, uint32_t(1)); }); }))))); }); (t227202 * num(({ Value t227201 = ({ Value t227198 = get(e_90070, NM(3473), SITE(143881)); add(t227198, get(e_90070, NM(300), SITE(143882))); }); add(t227201, Value((0.3 * num(({ const Value t227199 = e_90070; ({ const Value t227200[] = {Value(20.0), Value(40.0)}; invoke(t227199, NM(357), SITE(143883), t227200, uint32_t(2)); }); }))))); }))); }); (t227205 * num(({ const Value t227203 = e_90070; ({ const Value t227204[] = {TX(198), TX(13551), TX(13547)}; invoke(t227203, NM(6), SITE(143884), t227204, uint32_t(3)); }); }))); }); (t227207 * num(({ const Value t227206[] = {get(e_90070, NM(84), SITE(143885)), Value(10.0), Value(15.0)}; call(G.up4_4166, undefined, t227206, uint32_t(3)); }))); }));
}
// scan 137479
Value w15876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90157 = c[0]; 
Value w_90158 = get(o_90157, NM(101), SITE(144249)); Value L2_90159 = Value(array());
if (truthy(({ Value t227693; t227693 = ({ const Value t227694 = w_90158; if (t227694.none()) goto L227692; get(t227694, NM(73), SITE(144250)); }); L227692: t227693; }))) {
for (Walk t227695(({ const Value t227696 = w_90158; ({ const Value t227697[] = {Value((num(get(self, NM(1716), SITE(144251))) - 6500.0)), add(get(self, NM(1716), SITE(144252)), Value(6500.0)), TX(165)}; invoke(t227696, NM(73), SITE(144253), t227697, uint32_t(3)); }); })); t227695.next();) { Value i_90160 = t227695.now();
(void)({ const Value t227698 = L2_90159; ({ const Value t227699[] = {i_90160}; invoke(t227698, NM(5), SITE(144254), t227699, uint32_t(1)); }); });
}
}
(void)({ const Value t227700 = L2_90159; set(self, NM(434), t227700, SITE(144255)); t227700; });
(void)({ const Value t227703 = ({ const Value t227701 = L2_90159; ({ const Value t227702[] = {Value(function(w15877, "", 1, {self}, 2))}; invoke(t227701, NM(4), SITE(144256), t227702, uint32_t(1)); }); }); set(self, NM(62), t227703, SITE(144257)); t227703; });
if (truthy(({ Value t227705; t227705 = ({ const Value t227706 = w_90158; if (t227706.none()) goto L227704; get(t227706, NM(73), SITE(144258)); }); L227704: t227705; }))) {
{
Value T4_90162 = element(({ const Value t227707 = w_90158; ({ const Value t227708[] = {Value((num(get(self, NM(1716), SITE(144259))) - 1500.0)), add(get(self, NM(1716), SITE(144260)), Value(1500.0)), TX(40)}; invoke(t227707, NM(73), SITE(144261), t227708, uint32_t(3)); }); }), 0.0);
if (truthy(T4_90162)) {
(void)({ const Value t227709 = get(self, NM(62), SITE(144262)); ({ const Value t227710[] = {made(SHAPE(2153), {({ const Value t227711[] = {get(self, NM(1716), SITE(144263)), get(T4_90162, NM(64), SITE(144264)), ({ const Value t227712 = get(T4_90162, NM(65), SITE(144265)); !t227712.none() ? t227712 : get(T4_90162, NM(64), SITE(144266)); })}; call(G.lim4_4165, undefined, t227711, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T4_90162, NM(64), SITE(144267))))) & i32(65535.0))), TX(175), get(T4_90162, NM(18), SITE(144268))})}; invoke(t227709, NM(5), SITE(144269), t227710, uint32_t(1)); }); });
}
(void)({ const Value t227715 = ({ const Value t227713 = w_90158; ({ const Value t227714[] = {Value((num(get(self, NM(1716), SITE(144270))) - 260.0)), add(get(self, NM(1716), SITE(144271)), Value(260.0)), TX(44)}; invoke(t227713, NM(73), SITE(144272), t227714, uint32_t(3)); }); }); set(self, NM(431), t227715, SITE(144273)); t227715; });
}
}
return undefined;
}
// old3 137642
Value w15902(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_90241 = c.fn->held_()[0];  Value k2_90261 = c[0]; 
return Value((num(t_90241) - num(({ const Value t228078 = ({ const Value t228076 = get(self, NM(2704), SITE(144626)); ({ const Value t228077[] = {k2_90261}; invoke(t228076, NM(159), SITE(144627), t228077, uint32_t(1)); }); }); !t228078.none() ? t228078 : Value((-1000000000.0)); }))));
}
// hush 138510
Value w16002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t229460(({ Arr* t229461 = array(1); spread(t229461, get(self, NM(1341), SITE(145945))); Value{t229461}; })); t229460.next();) { Value v_90645 = t229460.now();
(void)({ const Value t229462 = self; ({ const Value t229463[] = {v_90645, Value(0.15)}; invoke(t229462, NM(893), SITE(145946), t229463, uint32_t(2)); }); });
}
(void)({ const Value t229464 = Value(array()); set(self, NM(424), t229464, SITE(145947)); t229464; });
(void)({ const Value t229465 = self; ({ const Value t229466[] = {Value(0.15)}; invoke(t229465, NM(3522), SITE(145948), t229466, uint32_t(1)); }); });
for (Keys t229467(get(self, NM(261), SITE(145949))); t229467.next();) { Value k_90646 = t229467.now();
(void)({ const Value t229468 = self; ({ const Value t229469[] = {k_90646, Value(0.15)}; invoke(t229468, NM(3535), SITE(145950), t229469, uint32_t(2)); }); });
}
(void)({ const Value t229470 = null; set(self, NM(3519), t229470, SITE(145951)); t229470; });
(void)({ const Value t229471 = null; set(self, NM(74), t229471, SITE(145952)); t229471; });
(void)({ const Value t229472 = get(self, NM(1375), SITE(145953)); invoke(t229472, NM(161), SITE(145954), nullptr, uint32_t(0)); });
(void)({ const Value t229473 = get(self, NM(3521), SITE(145955)); invoke(t229473, NM(161), SITE(145956), nullptr, uint32_t(0)); });
(void)({ const Value t229474 = null; set(self, NM(1252), t229474, SITE(145957)); t229474; });
(void)({ const double t229475 = 0.0; set(self, NM(83), Value(t229475), SITE(145958)); t229475; });
(void)({ Value t229477; t229477 = ({ const Value t229478 = self; const Value t229479 = get(t229478, NM(1839), SITE(145959)); if (t229479.none()) goto L229476; ({ const Value t229480[] = {made(SHAPE(2204), {get(self, NM(104), SITE(145960)), Value(true)})}; call(t229479, t229478, t229480, uint32_t(1)); }); }); L229476: t229477; });
return undefined;
}
// mix 139009
Value w16049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_90878 = c[0]; 
Value f3_90879 = get(self, NM(3519), SITE(146645)); Value W8_90880 = Value(object()); bool cabin2_90881 = equal(get(self, NM(703), SITE(146646)), Value(2.0)); bool moon3_90882 = equal(get(self, NM(63), SITE(146647)), TX(1559));
double ear_90883 = (8.0 * num(get(get(self, NM(3521), SITE(146648)), NM(775), SITE(146649)))); Value level2_90884 = Value(function(w16050, "level2", 1, {Value(ear_90883), self}, 2));
if ((less(get(self, NM(101), SITE(146650)), Value(0.004), 1) && less(get(self, NM(826), SITE(146651)), Value(0.02), 1))) {
{
for (Walk t230200(get(get(self, NM(3521), SITE(146652)), NM(3477), SITE(146653))); t230200.next();) { const Value t230201 = listOf(t230200.now()); Value k_90892 = element(t230201, 0.0); Value spl_90893 = element(t230201, 1.0);
(void)({ const Value t230203 = ({ const Value t230202[] = {spl_90893}; call(level2_90884, undefined, t230202, uint32_t(1)); }); put(W8_90880, k_90892, t230203); t230203; });
}
for (Walk t230204(({ const Value t230205 = get(get(self, NM(3521), SITE(146654)), NM(3476), SITE(146655)); invoke(t230205, NM(1277), SITE(146656), nullptr, uint32_t(0)); })); t230204.next();) { Value d_90894 = t230204.now();
(void)({ Value t230211 = get(d_90894, NM(1), SITE(146661)); ({ const Value t230210 = ({ const Value t230206 = global(NM(2), SITE(146657)); ({ const Value t230207[] = {({ const Value t230208[] = {({ const Value t230209[] = {get(d_90894, NM(3501), SITE(146658))}; call(level2_90884, undefined, t230209, uint32_t(1)); })}; construct(global(NM(1024), SITE(146659)), t230208, uint32_t(1)); }), made(SHAPE(2212), {d_90894})}; invoke(t230206, NM(406), SITE(146660), t230207, uint32_t(2)); }); }); put(W8_90880, t230211, t230210); t230210; }); });
}
}
}
if (((less(get(self, NM(83), SITE(146662)), Value(0.01), 1) && !moon3_90882) && !truthy(get(self, NM(1697), SITE(146663))))) {
{
double r_90895 = Jpow(num(get(self, NM(83), SITE(146664))), 0.7);
if (cabin2_90881) {
{
(void)({ const double t230213 = (num(({ const Value t230212[] = {Value((-4.0))}; call(G.db2_4179, undefined, t230212, uint32_t(1)); })) * r_90895); set(W8_90880, NM(217), Value(t230213), SITE(146665)); t230213; });
(void)({ const double t230215 = (num(({ const Value t230214[] = {Value((-14.0))}; call(G.db2_4179, undefined, t230214, uint32_t(1)); })) * r_90895); set(W8_90880, NM(83), Value(t230215), SITE(146666)); t230215; });
}
} else {
(void)({ const double t230217 = (num(({ const Value t230216[] = {Value((-8.0))}; call(G.db2_4179, undefined, t230216, uint32_t(1)); })) * r_90895); set(W8_90880, NM(83), Value(t230217), SITE(146667)); t230217; });
}
}
}
if (truthy(({ Value t230219; t230219 = ({ const Value t230220 = f3_90879; if (t230220.none()) goto L230218; get(t230220, NM(81), SITE(146668)); }); L230218: t230219; }))) {
(void)({ const double t230225 = ({ Value t230224 = ({ const Value t230221[] = {Value((truthy(get(f3_90879, NM(502), SITE(146669))) ? (-11.0) : (-17.0)))}; call(G.db2_4179, undefined, t230221, uint32_t(1)); }); (num(t230224) * num(({ const Value t230222[] = {Value(((({ Value t230223 = get(self, NM(104), SITE(146670)); (num(t230223) - num(get(f3_90879, NM(2632), SITE(146671)))); }) - 0.4) / 1.2))}; call(G.lim5_4178, undefined, t230222, uint32_t(1)); }))); }); set(W8_90880, NM(859), Value(t230225), SITE(146672)); t230225; });
}
(void)({ const Value t230226 = W8_90880; set(self, NM(1387), t230226, SITE(146673)); t230226; });
if (!truthy(({ const Value t230227 = self; invoke(t230227, NM(768), SITE(146674), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t230228 = self; invoke(t230228, NM(3263), SITE(146675), nullptr, uint32_t(0)); });
if (less(({ const Value t230230 = add(({ const Value t230229 = get(self, NM(358), SITE(146676)); truthy(t230229) ? t230229 : Value(0.0); }), dt_90878); set(self, NM(358), t230230, SITE(146677)); t230230; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t230231 = 0.0; set(self, NM(358), Value(t230231), SITE(146678)); t230231; });
Value a2_90885 = get(get(self, NM(3433), SITE(146679)), NM(3434), SITE(146680));
Value q2_90886 = ({ const Value t230232 = get(get(self, NM(167), SITE(146681)), NM(919), SITE(146682)); truthy(t230232) ? t230232 : Value(object()); }); bool run9_90887 = (less(get(q2_90886, NM(2211), SITE(146683)), Value(0.0), 1) || equal(get(q2_90886, NM(2211), SITE(146684)), Value(true))); double loud_90888 = (run9_90887 ? ({ Value t230239 = ({ const Value t230233[] = {Value(({ Value t230236 = ({ const Value t230234 = get(q2_90886, NM(28), SITE(146685)); truthy(t230234) ? t230234 : Value(0.0); }); (num(t230236) / num(({ const Value t230235 = get(q2_90886, NM(1783), SITE(146686)); truthy(t230235) ? t230235 : Value(7000.0); }))); }))}; call(G.lim5_4178, undefined, t230233, uint32_t(1)); }); (num(t230239) * (0.25 + (0.75 * num(({ const Value t230237[] = {({ const Value t230238 = get(q2_90886, NM(2397), SITE(146687)); truthy(t230238) ? t230238 : Value(0.0); })}; call(G.lim5_4178, undefined, t230237, uint32_t(1)); }))))); }) : 0.0); double in__90889 = (equal(get(self, NM(703), SITE(146688)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t230240 = get(get(self, NM(904), SITE(146689)), NM(603), SITE(146690)); ({ const Value t230241[] = {Value(({ double t230244 = ({ double t230243 = (num(get(self, NM(2221), SITE(146691))) * in__90889); (t230243 * num(({ const Value t230242[] = {Value((-5.0))}; call(G.db2_4179, undefined, t230242, uint32_t(1)); }))); }); (t230244 * ((less(get(self, NM(320), SITE(146693)), Value(0.0), 1) && less(get(self, NM(320), SITE(146694)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(320), SITE(146692))), 0.7))) : 1.0)); })), a2_90885, Value(0.1)}; invoke(t230240, NM(3436), SITE(146695), t230241, uint32_t(3)); }); });
(void)({ const Value t230245 = get(get(self, NM(256), SITE(146696)), NM(3454), SITE(146697)); ({ const Value t230246[] = {Value((equal(get(self, NM(703), SITE(146698)), Value(2.0)) ? 1150.0 : 15500.0)), a2_90885, Value(0.12)}; invoke(t230245, NM(3436), SITE(146699), t230246, uint32_t(3)); }); });
(void)({ const Value t230247 = get(get(self, NM(2048), SITE(146700)), NM(603), SITE(146701)); ({ const Value t230248[] = {Value((({ Value t230250 = get(self, NM(101), SITE(146702)); (num(t230250) * num(({ const Value t230249[] = {Value((-4.0))}; call(G.db2_4179, undefined, t230249, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_90888)))), a2_90885, Value(0.15)}; invoke(t230247, NM(3436), SITE(146703), t230248, uint32_t(3)); }); });
for (Walk t230251(get(self, NM(1341), SITE(146704))); t230251.next();) { Value v_90896 = t230251.now();
if (truthy(({ const Value t230255 = ({ const Value t230254 = ({ const Value t230252 = get(v_90896, NM(3554), SITE(146705)); !truthy(t230252) ? t230252 : get(v_90896, NM(603), SITE(146706)); }); !truthy(t230254) ? t230254 : Value(({ Value t230253 = get(self, NM(104), SITE(146707)); less(t230253, get(v_90896, NM(1802), SITE(146708)), 1); })); }); !truthy(t230255) ? t230255 : Value(!truthy(get(v_90896, NM(2029), SITE(146709)))); }))) {
{
Value q3_90897 = ({ const Value t230256 = self; ({ const Value t230257[] = {v_90896}; invoke(t230256, NM(3551), SITE(146710), t230257, uint32_t(1)); }); }); Value N8_90898 = get(v_90896, NM(3554), SITE(146711));
if (truthy(({ const Value t230258 = get(v_90896, NM(3552), SITE(146712)); !truthy(t230258) ? t230258 : Value(less(a2_90885, Value((num(get(v_90896, NM(3552), SITE(146713))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t230259 = get(get(v_90896, NM(603), SITE(146714)), NM(603), SITE(146715)); ({ const Value t230260[] = {Value(({ Value t230262 = ({ const Value t230261[] = {get(q3_90897, NM(883), SITE(146716))}; call(G.db2_4179, undefined, t230261, uint32_t(1)); }); (num(t230262) * num(get(self, NM(826), SITE(146717)))); })), a2_90885, Value(0.09)}; invoke(t230259, NM(3436), SITE(146718), t230260, uint32_t(3)); }); });
(void)({ const Value t230263 = get(get(N8_90898, NM(166), SITE(146719)), NM(3454), SITE(146720)); ({ const Value t230264[] = {get(q3_90897, NM(166), SITE(146721)), a2_90885, Value(0.2)}; invoke(t230263, NM(3436), SITE(146722), t230264, uint32_t(3)); }); });
(void)({ const Value t230265 = get(get(N8_90898, NM(3553), SITE(146723)), NM(3454), SITE(146724)); ({ const Value t230266[] = {get(q3_90897, NM(166), SITE(146725)), a2_90885, Value(0.2)}; invoke(t230265, NM(3436), SITE(146726), t230266, uint32_t(3)); }); });
(void)({ Value t230268; t230268 = ({ const Value t230270 = ({ const Value t230269 = get(N8_90898, NM(97), SITE(146727)); if (t230269.none()) goto L230267; get(t230269, NM(718), SITE(146728)); }); ({ const Value t230271[] = {get(q3_90897, NM(718), SITE(146729)), a2_90885, Value(0.12)}; invoke(t230270, NM(3436), SITE(146730), t230271, uint32_t(3)); }); }); L230267: t230268; });
if (truthy(get(get(v_90896, NM(584), SITE(146731)), NM(2400), SITE(146732)))) {
(void)({ const Value t230272 = get(get(v_90896, NM(824), SITE(146733)), NM(3458), SITE(146734)); ({ const Value t230273[] = {get(q3_90897, NM(1569), SITE(146735)), a2_90885, Value(0.1)}; invoke(t230272, NM(3436), SITE(146736), t230273, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t230274 = self; ({ const Value t230275[] = {a2_90885}; invoke(t230274, NM(3563), SITE(146737), t230275, uint32_t(1)); }); });
Value n3_90890 = get(self, NM(183), SITE(146738));
(void)({ const Value t230276 = get(get(self, NM(350), SITE(146739)), NM(603), SITE(146740)); ({ const Value t230277[] = {Value((({ double t230282 = ({ Value t230281 = (truthy(get(self, NM(2223), SITE(146743))) ? ({ const Value t230278[] = {Value(({ double t230280 = ({ double t230279 = G.LOUD2_4182; (t230279 + (truthy(get(self, NM(2301), SITE(146741))) ? 6.0 : 0.0)); }); (t230280 + (33.2 * std::log10(num(get(self, NM(2223), SITE(146742)))))); }))}; call(G.db2_4179, undefined, t230278, uint32_t(1)); }) : Value(0.0)); (num(t230281) * Jpow(num(n3_90890), 1.2)); }); (t230282 * (truthy(get(self, NM(3530), SITE(146744))) ? 0.18 : 1.0)); }) / (1.0 + (run9_90887 ? (0.45 + (6.0 * loud_90888)) : 0.0)))), a2_90885, Value((run9_90887 ? 0.2 : 0.7))}; invoke(t230276, NM(3436), SITE(146745), t230277, uint32_t(3)); }); });
(void)({ const Value t230283 = get(get(self, NM(3547), SITE(146746)), NM(3454), SITE(146747)); ({ const Value t230284[] = {Value(({ Value t230286 = get(({ Value t230285 = G.HORN_4186; element(t230285, get(self, NM(63), SITE(146748))); }), NM(600), SITE(146749)); (num(t230286) * (0.3 + (0.85 * num(n3_90890)))); })), a2_90885, Value(0.3)}; invoke(t230283, NM(3436), SITE(146750), t230284, uint32_t(3)); }); });
for (Keys t230287(W8_90880); t230287.next();) { Value k_90899 = t230287.now();
if ((!truthy(element(get(self, NM(261), SITE(146751)), k_90899)) || ({ Value t230288 = get(element(get(self, NM(261), SITE(146752)), k_90899), NM(1537), SITE(146753)); less(t230288, get(self, NM(104), SITE(146754)), 0); }))) {
(void)({ const Value t230289 = self; ({ const Value t230290[] = {k_90899}; invoke(t230289, NM(3564), SITE(146755), t230290, uint32_t(1)); }); });
}
}
for (Keys t230291(get(self, NM(261), SITE(146756))); t230291.next();) { Value k_90900 = t230291.now();
{
Value b_90901 = element(get(self, NM(261), SITE(146757)), k_90900); double w_90902 = num(({ const Value t230292 = element(W8_90880, k_90900); truthy(t230292) ? t230292 : Value(0.0); })); Value dr_90903 = ({ Value t230294; t230294 = ({ const Value t230295 = element(W8_90880, k_90900); if (t230295.none()) goto L230293; get(t230295, NM(766), SITE(146758)); }); L230293: t230294; });
if (truthy(({ const Value t230296 = dr_90903; !truthy(t230296) ? t230296 : get(b_90901, NM(3554), SITE(146759)); }))) {
{
double dx_90904 = ({ Value t230297 = get(dr_90903, NM(0), SITE(146760)); (num(t230297) - num(get(get(self, NM(3521), SITE(146761)), NM(1716), SITE(146762)))); }); double d_90905 = Jmax(8.0, Jhypot(dx_90904, num(get(dr_90903, NM(88), SITE(146763))))); double q3_90906 = ({ double t230302 = ({ Value t230299 = get(get(get(self, NM(3521), SITE(146764)), NM(599), SITE(146765)), NM(84), SITE(146766)); f4495(Value(d_90905), t230299, ({ Value t230298 = G.HUMID_4189; element(t230298, get(self, NM(63), SITE(146767))); })); }); (t230302 * num(({ const Value t230300 = self; ({ const Value t230301[] = {Value(d_90905), Value(Jmod(num(get(dr_90903, NM(88), SITE(146768))), 7.0))}; invoke(t230300, NM(3550), SITE(146769), t230301, uint32_t(2)); }); }))); });
(void)({ const Value t230303 = get(get(get(b_90901, NM(3554), SITE(146770)), NM(166), SITE(146771)), NM(3454), SITE(146772)); ({ const Value t230304[] = {Value(q3_90906), a2_90885, Value(0.3)}; invoke(t230303, NM(3436), SITE(146773), t230304, uint32_t(3)); }); });
(void)({ const Value t230305 = get(get(get(b_90901, NM(3554), SITE(146774)), NM(3553), SITE(146775)), NM(3454), SITE(146776)); ({ const Value t230306[] = {Value(q3_90906), a2_90885, Value(0.3)}; invoke(t230305, NM(3436), SITE(146777), t230306, uint32_t(3)); }); });
(void)({ Value t230308; t230308 = ({ const Value t230310 = ({ const Value t230309 = get(get(b_90901, NM(3554), SITE(146778)), NM(97), SITE(146779)); if (t230309.none()) goto L230307; get(t230309, NM(718), SITE(146780)); }); ({ const Value t230311[] = {({ const Value t230312[] = {Value(({ double t230316 = (num(({ const Value t230313 = self; ({ const Value t230314[] = {Value(dx_90904), get(dr_90903, NM(88), SITE(146781))}; invoke(t230313, NM(3549), SITE(146782), t230314, uint32_t(2)); }); })) * 0.85); (t230316 * (1.0 - ({ Value t230315 = get(dr_90903, NM(271), SITE(146783)); (num(t230315) / num(add(add(Value(d_90905), get(dr_90903, NM(271), SITE(146784))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4178, undefined, t230312, uint32_t(3)); }), a2_90885, Value(0.2)}; invoke(t230310, NM(3436), SITE(146785), t230311, uint32_t(3)); }); }); L230307: t230308; });
if (truthy(get(dr_90903, NM(2400), SITE(146786)))) {
(void)({ const Value t230317 = get(get(get(b_90901, NM(3554), SITE(146787)), NM(64), SITE(146788)), NM(3458), SITE(146789)); ({ const Value t230318[] = {Value(({ double t230321 = ({ Value t230319 = get(dr_90903, NM(1569), SITE(146790)); (num(t230319) * G.SOUND_4181); }); (t230321 / ({ double t230320 = G.SOUND_4181; (t230320 + ((dx_90904 * num(get(dr_90903, NM(2400), SITE(146791)))) / d_90905)); })); })), a2_90885, Value(0.2)}; invoke(t230317, NM(3436), SITE(146792), t230318, uint32_t(3)); }); });
}
}
}
if ((w_90902 > 0.0)) {
(void)({ const double t230322 = 0.0; set(b_90901, NM(1782), Value(t230322), SITE(146793)); t230322; });
} else {
if (less(({ const Value t230324 = add(({ const Value t230323 = get(b_90901, NM(1782), SITE(146794)); truthy(t230323) ? t230323 : Value(0.0); }), Value(0.04)); set(b_90901, NM(1782), t230324, SITE(146795)); t230324; }), Value(2.0), 1)) {
{
(void)({ const Value t230325 = self; ({ const Value t230326[] = {k_90900, Value(0.4)}; invoke(t230325, NM(3535), SITE(146796), t230326, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t230328; t230328 = ({ const Value t230330 = ({ const Value t230329 = get(b_90901, NM(603), SITE(146797)); if (t230329.none()) goto L230327; get(t230329, NM(603), SITE(146798)); }); ({ const Value t230331[] = {Value(w_90902), a2_90885, Value((equal(k_90900, TX(197)) ? 0.12 : 0.8))}; invoke(t230330, NM(3436), SITE(146799), t230331, uint32_t(3)); }); }); L230327: t230328; });
if (truthy(get(b_90901, NM(1395), SITE(146800)))) {
(void)({ const Value t230332 = get(b_90901, NM(1395), SITE(146801)); ({ const Value t230333[] = {Value(function(w16051, "", 2, {k_90900, b_90901, a2_90885, self}, 2))}; invoke(t230332, NM(12), SITE(146802), t230333, uint32_t(1)); }); });
}
}
}
return undefined;
}
// side7 139245
Value f16075(Value n4_90973, Value p_90974, Value c2_90958) { 
if (!truthy(get(c2_90958, NM(3462), SITE(147018)))) {
return n4_90973;
}
Value s2_90975 = ({ const Value t230556 = c2_90958; invoke(t230556, NM(3462), SITE(147019), nullptr, uint32_t(0)); });
(void)({ const Value t230557 = p_90974; set(get(s2_90975, NM(718), SITE(147020)), NM(475), t230557, SITE(147021)); t230557; });
(void)({ const Value t230558 = n4_90973; ({ const Value t230559[] = {s2_90975}; invoke(t230558, NM(3444), SITE(147022), t230559, uint32_t(1)); }); });
return s2_90975;
}
// say5 139713
Value f16152(Value s3_91207) { 
return made(SHAPE(2235), {s3_91207});
}
// function 139789
Value w16156(const Call& c) { (void)c;     Value a2_91222 = c[0]; 
return get(a2_91222, NM(2443), SITE(147718));
}
// function 139847
Value w16167(const Call& c) { (void)c;   const Value n3_91260 = c.fn->held_()[0];  Value m3_91261 = c[0]; Value kw_91262 = c[1]; Value i_91263 = c[2]; 
Value v_91264 = (truthy(n3_91260) ? Value(({ double t231338 = ((num(kw_91262) * 30000.0) / M_PI); (t231338 / (num(i_91263) * 100.0)); })) : kw_91262);
return ((less(i_91263, Value(3.0), 1) && less(v_91264, element(m3_91261, 1.0), 1)) ? listed({Value((num(i_91263) * 100.0)), v_91264}) : m3_91261);
}
// tube7 140361
Value f16193(Value way2_91506, double r4_91507, Value x_91490, Value k_91492) { Globals& G = *now_; 
(void)({ const Value t232078 = TX(72); set(x_91490, NM(139), t232078, SITE(148318)); t232078; });
(void)({ const Value t232079 = TX(72); set(x_91490, NM(138), t232079, SITE(148319)); t232079; });
for (Walk t232080(listed({listed({G.INK8_4221, Value(r4_91507)}), listed({TX(13724), Value((r4_91507 - 1.8))}), listed({TX(13725), Value((r4_91507 * 0.3))})})); t232080.next();) { const Value t232081 = listOf(t232080.now()); Value c2_91508 = element(t232081, 0.0); Value l_91509 = element(t232081, 1.0);
{
(void)({ const Value t232082 = c2_91508; set(x_91490, NM(140), t232082, SITE(148320)); t232082; });
(void)({ const Value t232083 = l_91509; set(x_91490, NM(144), t232083, SITE(148321)); t232083; });
(void)call(way2_91506, undefined, nullptr, uint32_t(0));
(void)({ const Value t232084 = x_91490; invoke(t232084, NM(145), SITE(148322), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t232085 = TX(656); set(x_91490, NM(139), t232085, SITE(148323)); t232085; });
(void)({ const Value t232086 = TX(13726); set(x_91490, NM(140), t232086, SITE(148324)); t232086; });
(void)({ const double t232087 = (r4_91507 - 2.0); set(x_91490, NM(144), Value(t232087), SITE(148325)); t232087; });
(void)({ const Value t232088 = x_91490; ({ const Value t232089[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_91492))))})}; invoke(t232088, NM(1105), SITE(148326), t232089, uint32_t(1)); }); });
(void)call(way2_91506, undefined, nullptr, uint32_t(0));
(void)({ const Value t232090 = x_91490; invoke(t232090, NM(145), SITE(148327), nullptr, uint32_t(0)); });
(void)({ const Value t232091 = x_91490; ({ const Value t232092[] = {Value(array())}; invoke(t232091, NM(1105), SITE(148328), t232092, uint32_t(1)); }); });
return undefined;
}
// step 141728
Value w16324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t233920 = c[0]; needObject(t233920); Value world_92231 = get(t233920, NM(101), SITE(149998)); Value here3_92232 = get(t233920, NM(102), SITE(149999)); Value pos_92233 = get(t233920, NM(1716), SITE(150000)); Value v_92234 = get(t233920, NM(150), SITE(150001)); Value t233921 = get(t233920, NM(336), SITE(150002)); if (t233921.undef()) t233921 = Value(1.3); Value front6_92235 = t233921; Value t233922 = get(t233920, NM(2309), SITE(150003)); if (t233922.undef()) t233922 = Value(0.016); Value dt_92236 = t233922; Value T4_92237 = get(t233920, NM(560), SITE(150004)); Value t233923 = get(t233920, NM(307), SITE(150005)); if (t233923.undef()) t233923 = Value(0.0); Value white2_92238 = t233923; Value t233924 = get(t233920, NM(468), SITE(150006)); if (t233924.undef()) t233924 = Value(0.0); Value wet6_92239 = t233924; Value t233925 = get(t233920, NM(833), SITE(150007)); if (t233925.undef()) t233925 = Value(false); Value off3_92240 = t233925; Value t233926 = get(t233920, NM(844), SITE(150008)); if (t233926.undef()) t233926 = null; Value exit_92241 = t233926; Value send2_92242 = c[1]; 
if ((Jmod(num(get(self, NM(97), SITE(150009))), 240.0) == 239.0)) {
(void)({ const Value t233927 = Value(object()); set(self, NM(1939), t233927, SITE(150010)); t233927; });
}
Value say5_92243 = Value(function(w16325, "say5", 2, {send2_92242, self}, 2)); Value made4_92244 = get(here3_92232, NM(20), SITE(150011)); bool slabs2_92245 = (equal(made4_92244, TX(9)) && ({ Value t233928 = get(here3_92232, NM(464), SITE(150012)); !equal(t233928, ({ 0.0; undefined; })); })); Value away3_92246 = ({ const Value t233929 = off3_92240; truthy(t233929) ? t233929 : Value((less(get(T4_92237, NM(904), SITE(150013)), Value((-0.6)), 0) && (std::fabs(num(v_92234)) < 3.0))); });
(void)({ const Value t233930[] = {Value(110.0), (slabs2_92245 ? Value(1.0) : ({ const Value t233931 = element(G.GROUND_4274, made4_92244); !t233931.none() ? t233931 : Value(0.0); }))}; call(say5_92243, undefined, t233930, uint32_t(2)); });
Value at14_92247 = add(pos_92233, front6_92235); bool calm2_92248 = (((((!slabs2_92245 && !truthy(away3_92246)) && less(white2_92238, Value(0.4), 0)) && !equal(made4_92244, TX(5))) && !equal(made4_92244, TX(187))) && (std::fabs(num(v_92234)) > 2.0));
if (((({ Value t233932 = get(self, NM(172), SITE(150014)); !equal(t233932, ({ 0.0; undefined; })); }) && less(at14_92247, get(self, NM(172), SITE(150015)), 3)) && !truthy(get(self, NM(836), SITE(150016))))) {
(void)({ const bool t233934 = ({ const bool t233933 = true; set(self, NM(265), Value(t233933), SITE(150017)); t233933; }); set(self, NM(836), Value(t233934), SITE(150018)); t233934; });
}
if ((({ Value t233935 = get(self, NM(172), SITE(150019)); !equal(t233935, ({ 0.0; undefined; })); }) && ((less(at14_92247, add(get(self, NM(172), SITE(150020)), Value(14.0)), 1) || less(at14_92247, Value((num(get(self, NM(172), SITE(150021))) - 60.0)), 0)) || !calm2_92248))) {
(void)({ const Value t233936 = ({ 0.0; undefined; }); set(self, NM(172), t233936, SITE(150022)); t233936; });
}
if ((((calm2_92248 && ({ Value t233937 = get(self, NM(172), SITE(150023)); equal(t233937, ({ 0.0; undefined; })); })) && less(v_92234, Value(0.0), 1)) && !less(get(self, NM(438), SITE(150024)), Value(0.0), 1))) {
{
Value e_92258 = element(({ const Value t233939 = ({ const Value t233938[] = {world_92231}; call(G.ageOf_1206, undefined, t233938, uint32_t(1)); }); ({ const Value t233940[] = {add(at14_92247, Value(1.0)), ({ Value t233941 = add(at14_92247, Value(4.0)); add(t233941, Value((num(v_92234) * 0.2))); })}; invoke(t233939, NM(2852), SITE(150025), t233940, uint32_t(2)); }); }), 0.0);
if (!equal(e_92258, ({ 0.0; undefined; }))) {
{
(void)({ const Value t233942 = e_92258; set(self, NM(172), t233942, SITE(150026)); t233942; });
(void)({ const bool t233943 = false; set(self, NM(836), Value(t233943), SITE(150027)); t233943; });
(void)({ const double t233944 = 9.0; set(self, NM(438), Value(t233944), SITE(150028)); t233944; });
(void)({ const Value t233945[] = {Value(111.0), Value(40.0)}; call(say5_92243, undefined, t233945, uint32_t(2)); });
(void)({ const Value t233946[] = {Value(112.0), Value((num(e_92258) - num(at14_92247)))}; call(send2_92242, undefined, t233946, uint32_t(2)); });
}
}
}
}
(void)({ const double t233948 = Jmax(0.0, (num(({ const Value t233947 = get(self, NM(438), SITE(150029)); truthy(t233947) ? t233947 : Value(0.0); })) - num(dt_92236))); set(self, NM(438), Value(t233948), SITE(150030)); t233948; });
(void)({ const Value t233949[] = {Value(111.0), Value((slabs2_92245 ? G.JOINT2_4277 : (({ Value t233950 = get(self, NM(172), SITE(150031)); !equal(t233950, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say5_92243, undefined, t233949, uint32_t(2)); });
if ((slabs2_92245 && (({ Value t233951 = get(self, NM(464), SITE(150032)); !equal(t233951, get(here3_92232, NM(464), SITE(150033))); }) || (Jmod(num(get(self, NM(97), SITE(150034))), 90.0) == 0.0)))) {
{
double x_92259 = ({ Value t233952 = add(pos_92233, front6_92235); (num(t233952) - num(get(here3_92232, NM(464), SITE(150035)))); });
(void)({ const Value t233953[] = {Value(112.0), Value(({ double t233956 = G.JOINT2_4277; (t233956 - ({ double t233955 = ({ double t233954 = Jmod(x_92259, G.JOINT2_4277); (t233954 + G.JOINT2_4277); }); Jmod(t233955, G.JOINT2_4277); })); }))}; call(send2_92242, undefined, t233953, uint32_t(2)); });
}
}
{
Value j_92260 = (slabs2_92245 ? Value(std::floor(({ double t233958 = ({ Value t233957 = add(pos_92233, front6_92235); (num(t233957) - num(get(here3_92232, NM(464), SITE(150036)))); }); (t233958 / G.JOINT2_4277); }))) : ({ 0.0; undefined; }));
if (((!equal(j_92260, ({ 0.0; undefined; })) && ({ Value t233959 = get(self, NM(1091), SITE(150037)); !equal(t233959, ({ 0.0; undefined; })); })) && !equal(j_92260, get(self, NM(1091), SITE(150038))))) {
(void)({ const bool t233960 = true; set(self, NM(265), Value(t233960), SITE(150039)); t233960; });
}
(void)({ const Value t233961 = j_92260; set(self, NM(1091), t233961, SITE(150040)); t233961; });
}
(void)({ const Value t233962 = (slabs2_92245 ? get(here3_92232, NM(464), SITE(150041)) : ({ 0.0; undefined; })); set(self, NM(464), t233962, SITE(150042)); t233962; });
({ const Value t233963 = self; const Value t233965 = get(t233963, NM(97), SITE(150043)); const double t233966 = (num(t233965) + 1.0); set(t233963, NM(97), Value(t233966), SITE(150044)); t233966; });
Value wide4_92249 = (truthy(({ const Value t233967 = away3_92246; !truthy(t233967) ? t233967 : exit_92241; })) ? get(exit_92241, NM(1269), SITE(150045)) : Value(0.0)); Value out8_92250 = (less(wide4_92249, Value(0.0), 1) ? wide4_92249 : (truthy(({ const Value t233974 = ({ const Value t233973 = away3_92246; truthy(t233973) ? t233973 : get(here3_92232, NM(465), SITE(150048)); }); truthy(t233974) ? t233974 : get(here3_92232, NM(432), SITE(150049)); })) ? Value(0.0) : ({ const Value t233968[] = {Value((num(({ const Value t233972 = ({ Value t233970; t233970 = ({ const Value t233971 = get(T4_92237, NM(812), SITE(150046)); if (t233971.none()) goto L233969; get(t233971, NM(1272), SITE(150047)); }); L233969: t233970; }); truthy(t233972) ? t233972 : Value(0.0); })) / 0.9))}; call(G.clamp25_4276, undefined, t233968, uint32_t(1)); }))); Value kind3_92251 = (less(out8_92250, Value(0.0), 1) ? ({ const Value t233975[] = {world_92231, pos_92233, made(SHAPE(1482), {white2_92238, wet6_92239})}; call(G.verge2_5664, undefined, t233975, uint32_t(3)); }) : get(self, NM(9), SITE(150050)));
if (less(out8_92250, Value(0.0), 1)) {
{
(void)({ const Value t233976 = kind3_92251; set(self, NM(9), t233976, SITE(150051)); t233976; });
(void)({ const Value t233977[] = {Value(113.0), ({ const Value t233978 = element(G.BESIDE2_4275, kind3_92251); !t233978.none() ? t233978 : Value(4.0); })}; call(say5_92243, undefined, t233977, uint32_t(2)); });
}
}
(void)({ const Value t233979[] = {Value(114.0), Value((Jround((num(out8_92250) * 20.0)) / 20.0))}; call(say5_92243, undefined, t233979, uint32_t(2)); });
Value across2_92252 = (truthy(({ const Value t233981 = exit_92241; !truthy(t233981) ? t233981 : Value((std::fabs(num(get(exit_92241, NM(580), SITE(150054)))) > 0.5)); })) ? get(exit_92241, NM(580), SITE(150052)) : (truthy(away3_92246) ? Value(0.0) : ({ const Value t233980 = get(T4_92237, NM(2604), SITE(150053)); truthy(t233980) ? t233980 : Value(0.0); }))); double a2_92253 = ((std::fabs(num(v_92234)) < 8.0) ? 0.0 : std::fabs(num(across2_92252)));
(void)({ const Value t233982[] = {Value(115.0), Value(((a2_92253 < 2.0) ? 0.0 : (Jround((a2_92253 * 4.0)) / 4.0)))}; call(say5_92243, undefined, t233982, uint32_t(2)); });
{
Value to_92261 = ({ const Value t233983[] = {Value((num((truthy(({ const Value t233985 = exit_92241; !truthy(t233985) ? t233985 : Value((std::fabs(num(get(exit_92241, NM(580), SITE(150057)))) > 0.5)); })) ? get(exit_92241, NM(580), SITE(150055)) : Value((truthy(away3_92246) ? 0.0 : (-num(({ const Value t233984 = get(T4_92237, NM(2604), SITE(150056)); truthy(t233984) ? t233984 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp25_4276, undefined, t233983, uint32_t(3)); });
{ double q2_92262 = Jmin(0.1, num(dt_92236));
for (; (q2_92262 > 0.0); (void)(q2_92262 = (q2_92262 - 0.008))) {
{
double h4_92263 = Jmin(0.008, q2_92262);
(void)({ const Value t233987 = self; const Value t233989 = get(t233987, NM(3594), SITE(150058)); const Value t233990 = add(t233989, Value((({ double t233991 = (110.0 * (num(to_92261) - num(get(self, NM(620), SITE(150059))))); (t233991 - (9.0 * num(get(self, NM(3594), SITE(150060))))); }) * h4_92263))); set(t233987, NM(3594), t233990, SITE(150061)); t233990; });
(void)({ const Value t233992 = self; const Value t233994 = get(t233992, NM(620), SITE(150062)); const Value t233995 = add(t233994, Value((num(get(self, NM(3594), SITE(150063))) * h4_92263))); set(t233992, NM(620), t233995, SITE(150064)); t233995; });
}
} }
}
(void)({ const Value t233998 = ({ const Value t233996[] = {Value(({ double t233997 = (num(out8_92250) * ((equal(kind3_92251, TX(1728)) || equal(kind3_92251, TX(1726))) ? 0.6 : 1.0)); (t233997 + ((equal(made4_92244, TX(5)) || equal(made4_92244, TX(187))) ? 0.3 : 0.0)); }))}; call(G.clamp25_4276, undefined, t233996, uint32_t(1)); }); set(self, NM(2112), t233998, SITE(150065)); t233998; });
return self;
}
// end 141968
Value w16345(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* at14_92299 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_92300 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_92303 = c[0]; 
if (truthy(({ const Value t234231 = at14_92299->v; !truthy(t234231) ? t234231 : Value(({ Value t234230 = get(e_92303, NM(2252), SITE(150357)); equal(t234230, get(at14_92299->v, NM(1), SITE(150358))); })); }))) {
{
if ((!truthy(get(at14_92299->v, NM(1685), SITE(150359))) && (({ Value t234233 = ({ const Value t234232 = global(NM(1009), SITE(150360)); invoke(t234232, NM(919), SITE(150361), nullptr, uint32_t(0)); }); (num(t234233) - num(get(at14_92299->v, NM(104), SITE(150362)))); }) < 300.0))) {
{
Value n3_92304 = ({ const Value t234234 = global(NM(1009), SITE(150363)); invoke(t234234, NM(919), SITE(150364), nullptr, uint32_t(0)); });
if (((num(n3_92304) - num(tap_92300->v)) < 350.0)) {
{
(void)({ const double t234235 = Jmod(num(add(get(self, NM(1078), SITE(150365)), Value(1.0))), 3.0); set(self, NM(1078), Value(t234235), SITE(150366)); t234235; });
(void)(tap_92300->v = Value(0.0));
}
} else {
(void)(tap_92300->v = n3_92304);
}
}
}
(void)(at14_92299->v = null);
}
}
return undefined;
}
// out 142078
Value w16362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t234312 = ({ Value t234310; t234310 = ({ const Value t234311 = get(self, NM(852), SITE(150470)); if (t234311.none()) goto L234309; get(t234311, NM(1696), SITE(150471)); }); L234309: t234310; }); truthy(t234312) ? t234312 : null; });
}
// d 142445
double f16398(Value m4_92540, bool mph_92478) { 
return (num(m4_92540) / (mph_92478 ? 1609.34 : 1000.0));
}
// plain10 144280
Value w16599(const Call& c) { (void)c;     Value car3_93019 = c[0]; Value x_93020 = c[1]; 
return Value(({ Value t236255 = ({ const Value t236253 = get(x_93020, NM(201), SITE(152426)); !t236253.none() ? t236253 : Value(1.0); }); less(t236255, Value((0.35 - ((0.3 * num(({ const Value t236254 = get(car3_93019, NM(1900), SITE(152427)); truthy(t236254) ? t236254 : Value(0.0); }))) / 100.0))), 3); }));
}
// sit 145239
Value w16771(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93320 = c[0]; Value yes_93321 = c[1]; 
(void)({ const Value t237196[] = {s2_93320}; call(G.free2_4494, undefined, t237196, uint32_t(1)); });
Value q2_93322 = get(s2_93320, NM(746), SITE(153104));
(void)({ const Value t237197[] = {q2_93322, TX(14075)}; call(G.need2_4493, undefined, t237197, uint32_t(2)); });
(void)(yes_93321 = Value(num(yes_93321)));
if (equal(({ Value t237199; t237199 = ({ const Value t237201 = ({ Value t237200 = G.SITS2_4486; element(t237200, get(q2_93322, NM(117), SITE(153105))); }); if (t237201.none()) goto L237198; get(t237201, NM(391), SITE(153106)); }); L237198: t237199; }), Value(2.0))) {
{
(void)({ const Value t237202[] = {({ const bool t237206 = !truthy(yes_93321); t237206 ? Value(t237206) : ({ const Value t237204 = ({ Value t237203 = G.SITS2_4486; element(t237203, get(q2_93322, NM(117), SITE(153107))); }); ({ const Value t237205[] = {s2_93320}; invoke(t237204, NM(1196), SITE(153108), t237205, uint32_t(1)); }); }); }), (equal(get(q2_93322, NM(117), SITE(153109)), TX(2613)) ? TX(14076) : TX(14077))}; call(G.need2_4493, undefined, t237202, uint32_t(2)); });
(void)({ const Value t237207 = null; set(s2_93320, NM(746), t237207, SITE(153110)); t237207; });
(void)({ const Value t237208 = G.W7_4557; ({ const Value t237209[] = {s2_93320, q2_93322, yes_93321}; invoke(t237208, NM(1827), SITE(153111), t237209, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t237210[] = {({ const Value t237217 = ({ const bool t237213 = !truthy(yes_93321); t237213 ? Value(t237213) : ({ const Value t237211 = listed({TX(610), TX(14078), TX(14079)}); ({ const Value t237212[] = {get(q2_93322, NM(117), SITE(153112))}; invoke(t237211, NM(249), SITE(153113), t237212, uint32_t(1)); }); }); }); truthy(t237217) ? t237217 : ({ const Value t237215 = ({ Value t237214 = G.SITS2_4486; element(t237214, get(q2_93322, NM(117), SITE(153114))); }); ({ const Value t237216[] = {s2_93320}; invoke(t237215, NM(1196), SITE(153115), t237216, uint32_t(1)); }); }); }), TX(14080)}; call(G.need2_4493, undefined, t237210, uint32_t(2)); });
(void)({ const Value t237218 = null; set(s2_93320, NM(746), t237218, SITE(153116)); t237218; });
Value r_93323 = ({ const Value t237220 = get(q2_93322, NM(1), SITE(153117)); !truthy(t237220) ? t237220 : ({ Value t237219 = G.RIVALS_4387; element(t237219, get(q2_93322, NM(1), SITE(153118))); }); }); Value m3_93324 = ({ const Value t237222 = get(q2_93322, NM(1), SITE(153119)); !truthy(t237222) ? t237222 : ({ Value t237221 = get(s2_93320, NM(1877), SITE(153120)); element(t237221, get(q2_93322, NM(1), SITE(153121))); }); });
if (equal(get(q2_93322, NM(117), SITE(153122)), TX(14081))) {
{
if (truthy(yes_93321)) {
{
Value c2_93325 = ({ const Value t237225 = ({ const Value t237223 = get(s2_93320, NM(1375), SITE(153123)); ({ const Value t237224[] = {Value(function(w16772, "", 1, {}, 2))}; invoke(t237223, NM(332), SITE(153124), t237224, uint32_t(1)); }); }); truthy(t237225) ? t237225 : element(get(s2_93320, NM(1375), SITE(153125)), 0.0); });
if (truthy(c2_93325)) {
(void)({ Value t237227 = get(c2_93325, NM(1664), SITE(153128)); ({ const double t237226 = Jmax(5.0, (num(get(get(c2_93325, NM(1664), SITE(153126)), NM(37), SITE(153127))) - 10.0)); set(t237227, NM(37), Value(t237226), SITE(153129)); t237226; }); });
}
(void)({ const bool t237228 = true; set(m3_93324, NM(1947), Value(t237228), SITE(153130)); t237228; });
(void)({ const Value t237229[] = {s2_93320, glue({TX(14082), get(r_93323, NM(97), SITE(153131)), TX(14083), ({ const Value t237230[] = {({ const Value t237231[] = {r_93323}; call(G.he_4395, undefined, t237231, uint32_t(1)); })}; call(G.cap2_4397, undefined, t237230, uint32_t(1)); }), TX(14084)})}; call(G.note_4400, undefined, t237229, uint32_t(2)); });
}
} else {
{
({ const Value t237232 = m3_93324; const Value t237234 = get(t237232, NM(1944), SITE(153132)); const double t237235 = (num(t237234) + 1.0); set(t237232, NM(1944), Value(t237235), SITE(153133)); t237235; });
(void)({ const Value t237236[] = {s2_93320, glue({get(r_93323, NM(97), SITE(153134)), TX(14085)})}; call(G.note_4400, undefined, t237236, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t237237 = equal(get(q2_93322, NM(117), SITE(153135)), TX(610)); !t237237 ? Value(t237237) : yes_93321; }))) {
{
(void)({ const Value t237238[] = {s2_93320, Value(2.0)}; call(G.known2_4404, undefined, t237238, uint32_t(2)); });
Value c2_93327 = element(get(s2_93320, NM(1375), SITE(153136)), 0.0);
if (truthy(({ const Value t237239 = c2_93327; !truthy(t237239) ? t237239 : lengthOf(get(c2_93327, NM(1839), SITE(153137)), SITE(153138)); }))) {
(void)({ Value t237249 = get(s2_93320, NM(303), SITE(153146)); Value t237250 = get(c2_93327, NM(92), SITE(153147)); ({ const Value t237248 = ({ const Value t237240 = global(NM(39), SITE(153139)); ({ Arr* t237241 = array(3); t237241->push(({ const Value t237243 = ({ Value t237242 = get(s2_93320, NM(303), SITE(153140)); element(t237242, get(c2_93327, NM(92), SITE(153141))); }); !t237243.none() ? t237243 : Value(99.0); })); spread(t237241, ({ const Value t237246 = ({ const Value t237244 = get(c2_93327, NM(1839), SITE(153142)); ({ const Value t237245[] = {Value(function(w16773, "", 1, {}, 2))}; invoke(t237244, NM(4), SITE(153143), t237245, uint32_t(1)); }); }); ({ const Value t237247[] = {Value(function(w16774, "", 1, {}, 2))}; invoke(t237246, NM(41), SITE(153144), t237247, uint32_t(1)); }); })); t237241->push(Value(99.0)); const Value t237241r = invoke(t237240, NM(259), SITE(153145), t237241->a, uint32_t(t237241->n)); keep(t237241); t237241r; }); }); put(t237249, t237250, t237248); t237248; }); });
}
(void)({ const Value t237251[] = {s2_93320, ({ const Value t237252[] = {s2_93320, TX(14086), ({ Arr* t237253 = array(3); t237253->push(TX(14087)); t237253->push(TX(14088)); spread(t237253, (truthy(({ Value t237255; t237255 = lengthOf(({ const Value t237256 = c2_93327; if (t237256.none()) goto L237254; get(t237256, NM(1839), SITE(153148)); }), SITE(153149)); L237254: t237255; })) ? listed({TX(14089)}) : Value(array()))); Value{t237253}; })}; call(G.say2_4342, undefined, t237252, uint32_t(3)); })}; call(G.note_4400, undefined, t237251, uint32_t(2)); });
}
}
if (truthy(({ const bool t237257 = equal(get(q2_93322, NM(117), SITE(153150)), TX(14078)); !t237257 ? Value(t237257) : yes_93321; }))) {
{
(void)({ const Value t237258[] = {Value(!truthy(get(s2_93320, NM(1925), SITE(153151)))), TX(3073)}; call(G.need2_4493, undefined, t237258, uint32_t(2)); });
(void)({ const bool t237259 = true; set(s2_93320, NM(1925), Value(t237259), SITE(153152)); t237259; });
(void)f4660(s2_93320, Value(180.0), TX(3353));
(void)({ const Value t237260[] = {s2_93320, Value(3.0)}; call(G.known2_4404, undefined, t237260, uint32_t(2)); });
if ((Jmod(num(get(s2_93320, NM(1826), SITE(153153))), 2.0) == 0.0)) {
for (Walk t237261(({ const Value t237262 = global(NM(2), SITE(153154)); ({ const Value t237263[] = {G.CLASSES_4370}; invoke(t237262, NM(421), SITE(153155), t237263, uint32_t(1)); }); })); t237261.next();) { Value c2_93330 = t237261.now();
(void)f4679(s2_93320, c2_93330);
}
}
(void)({ const Value t237264[] = {s2_93320, TX(14090)}; call(G.note_4400, undefined, t237264, uint32_t(2)); });
}
}
if (equal(get(q2_93322, NM(117), SITE(153156)), TX(14079))) {
{
if (truthy(yes_93321)) {
{
(void)f4660(s2_93320, Value(250.0), TX(2619));
(void)({ Value t237267 = get(s2_93320, NM(1852), SITE(153157)); ({ const Value t237266 = ({ const Value t237265[] = {s2_93320}; call(G.stamp2_4429, undefined, t237265, uint32_t(1)); }); set(t237267, NM(2016), t237266, SITE(153158)); t237266; }); });
if (truthy(({ const Value t237268[] = {s2_93320, Value(0.25)}; call(G.hit_4340, undefined, t237268, uint32_t(2)); }))) {
{
(void)({ const Value t237269[] = {s2_93320, Value((-15.0))}; call(G.known2_4404, undefined, t237269, uint32_t(2)); });
(void)({ const Value t237271 = add(({ const Value t237270[] = {s2_93320}; call(G.stamp2_4429, undefined, t237270, uint32_t(1)); }), Value(8.0)); set(s2_93320, NM(1933), t237271, SITE(153159)); t237271; });
(void)({ const Value t237272[] = {s2_93320, TX(14091), TX(2598)}; call(G.note_4400, undefined, t237272, uint32_t(3)); });
}
} else {
(void)({ const Value t237273[] = {s2_93320, TX(14092)}; call(G.note_4400, undefined, t237273, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t237274 = Jmax(0.0, (num(get(m3_93324, NM(1944), SITE(153160))) - 1.0)); set(m3_93324, NM(1944), Value(t237274), SITE(153161)); t237274; });
(void)({ const Value t237275[] = {s2_93320, Value(1.0)}; call(G.known2_4404, undefined, t237275, uint32_t(2)); });
(void)({ const Value t237276[] = {s2_93320, TX(14093)}; call(G.note_4400, undefined, t237276, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t237277 = equal(get(q2_93322, NM(117), SITE(153162)), TX(2806)); !t237277 ? Value(t237277) : yes_93321; }))) {
{
Value c2_93331 = ({ const Value t237278 = get(s2_93320, NM(1375), SITE(153163)); ({ const Value t237279[] = {Value(function(w16775, "", 1, {s2_93320}, 2))}; invoke(t237278, NM(332), SITE(153164), t237279, uint32_t(1)); }); }); Value v_93332 = ({ const Value t237280[] = {Value(f4664(c2_93331))}; call(G.round52_4334, undefined, t237280, uint32_t(1)); });
(void)f4660(s2_93320, v_93332, TX(3166));
(void)({ const Value t237283 = ({ const Value t237281 = get(s2_93320, NM(1375), SITE(153165)); ({ const Value t237282[] = {Value(function(w16776, "", 1, {c2_93331}, 2))}; invoke(t237281, NM(4), SITE(153166), t237282, uint32_t(1)); }); }); set(s2_93320, NM(1375), t237283, SITE(153167)); t237283; });
(void)({ const Value t237286 = ({ const Value t237284 = get(s2_93320, NM(1861), SITE(153168)); ({ const Value t237285[] = {Value(function(w16777, "", 1, {c2_93331}, 2))}; invoke(t237284, NM(4), SITE(153169), t237285, uint32_t(1)); }); }); set(s2_93320, NM(1861), t237286, SITE(153170)); t237286; });
(void)({ const Value t237287[] = {s2_93320, glue({TX(2786), ({ const Value t237288[] = {get(c2_93331, NM(92), SITE(153171))}; call(G.the_4354, undefined, t237288, uint32_t(1)); }), TX(14094), ({ const Value t237289[] = {v_93332}; call(G.money_4333, undefined, t237289, uint32_t(1)); }), TX(14095)})}; call(G.note_4400, undefined, t237287, uint32_t(2)); });
}
}
if (truthy(({ const bool t237290 = equal(get(q2_93322, NM(117), SITE(153172)), TX(242)); !t237290 ? Value(t237290) : yes_93321; }))) {
{
(void)({ const Value t237291[] = {s2_93320, Value(120.0)}; call(G.cash_4496, undefined, t237291, uint32_t(2)); });
(void)f4660(s2_93320, Value((-120.0)), TX(2619));
Value c2_93336 = element(get(s2_93320, NM(1375), SITE(153173)), 0.0);
if (truthy(({ const Value t237292[] = {s2_93320, Value(0.55)}; call(G.hit_4340, undefined, t237292, uint32_t(2)); }))) {
{
Value kind3_93337 = ({ const Value t237293[] = {s2_93320, ({ const Value t237294[] = {get(c2_93336, NM(92), SITE(153174))}; call(G.kindsFor_4359, undefined, t237294, uint32_t(1)); })}; call(G.pick4_4338, undefined, t237293, uint32_t(2)); });
(void)({ const Value t237299 = ({ const Value t237297 = ({ Arr* t237295 = array(2); spread(t237295, get(c2_93336, NM(849), SITE(153175))); t237295->push(made(SHAPE(714), {kind3_93337, Value(Jround(num(({ const Value t237296[] = {s2_93320, Value(45.0), Value(90.0)}; call(G.between5_4339, undefined, t237296, uint32_t(3)); }))))})); Value{t237295}; }); ({ const Value t237298[] = {Value((-2.0))}; invoke(t237297, NM(197), SITE(153176), t237298, uint32_t(1)); }); }); set(c2_93336, NM(849), t237299, SITE(153177)); t237299; });
(void)({ const Value t237300[] = {s2_93320, glue({TX(14096), ({ const Value t237301 = get(element(G.TYRES2_4358, kind3_93337), NM(18), SITE(153178)); invoke(t237301, NM(1908), SITE(153179), nullptr, uint32_t(0)); }), TX(14097)}), TX(2630)}; call(G.note_4400, undefined, t237300, uint32_t(3)); });
}
} else {
(void)({ const Value t237302[] = {s2_93320, TX(14098)}; call(G.note_4400, undefined, t237302, uint32_t(2)); });
}
}
}
if (equal(get(q2_93322, NM(117), SITE(153180)), TX(934))) {
{
if (truthy(({ const Value t237303 = yes_93321; !truthy(t237303) ? t237303 : get(s2_93320, NM(1885), SITE(153181)); }))) {
{
(void)({ const Value t237304[] = {s2_93320}; call(G.evening_4495, undefined, t237304, uint32_t(1)); });
(void)({ const Value t237306 = ({ const Value t237305[] = {add(get(s2_93320, NM(1899), SITE(153182)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp29_4329, undefined, t237305, uint32_t(3)); }); set(s2_93320, NM(1899), t237306, SITE(153183)); t237306; });
(void)({ const bool t237307 = true; set(m3_93324, NM(1947), Value(t237307), SITE(153184)); t237307; });
(void)({ const Value t237308[] = {s2_93320, TX(14099)}; call(G.note_4400, undefined, t237308, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t237309 = equal(get(q2_93322, NM(117), SITE(153185)), TX(4366)); !t237309 ? Value(t237309) : yes_93321; }))) {
{
Value c2_93338 = ({ const Value t237312 = ({ const Value t237310 = get(s2_93320, NM(1375), SITE(153186)); ({ const Value t237311[] = {Value(function(w16778, "", 1, {s2_93320}, 2))}; invoke(t237310, NM(332), SITE(153187), t237311, uint32_t(1)); }); }); truthy(t237312) ? t237312 : element(get(s2_93320, NM(1375), SITE(153188)), 0.0); });
(void)f4660(s2_93320, Value(400.0), TX(2619));
(void)({ Value t237314 = get(c2_93338, NM(1664), SITE(153191)); ({ const double t237313 = Jmax(5.0, (num(get(get(c2_93338, NM(1664), SITE(153189)), NM(37), SITE(153190))) - 25.0)); set(t237314, NM(37), Value(t237313), SITE(153192)); t237313; }); });
(void)({ const double t237315 = Jmax(8.0, (num(get(c2_93338, NM(1845), SITE(153193))) - 14.0)); set(c2_93338, NM(1845), Value(t237315), SITE(153194)); t237315; });
(void)({ const Value t237316[] = {s2_93320, TX(14100)}; call(G.note_4400, undefined, t237316, uint32_t(2)); });
}
}
if (truthy(({ const bool t237317 = equal(get(q2_93322, NM(117), SITE(153195)), TX(8003)); !t237317 ? Value(t237317) : yes_93321; }))) {
{
(void)({ const Value t237318[] = {s2_93320}; call(G.evening_4495, undefined, t237318, uint32_t(1)); });
for (Walk t237319(({ const Value t237320 = global(NM(2), SITE(153196)); ({ const Value t237321[] = {G.RIVALS_4387}; invoke(t237320, NM(421), SITE(153197), t237321, uint32_t(1)); }); })); t237319.next();) { Value id_93340 = t237319.now();
{
Value p_93341 = element(G.RIVALS_4387, id_93340);
(void)({ Value t237326 = element(get(s2_93320, NM(1877), SITE(153201)), id_93340); ({ const Value t237325 = ({ const Value t237322[] = {Value(({ Value t237324 = element(get(({ Value t237323 = G.T3_4349; element(t237323, get(p_93341, NM(92), SITE(153198))); }), NM(1811), SITE(153199)), 0.0); (num(t237324) * num(get(p_93341, NM(833), SITE(153200)))); }))}; call(G.r2_4330, undefined, t237322, uint32_t(1)); }); set(t237326, NM(1106), t237325, SITE(153202)); t237325; }); });
}
}
(void)({ const Value t237327[] = {s2_93320, TX(14101)}; call(G.note_4400, undefined, t237327, uint32_t(2)); });
}
}
if (equal(get(q2_93322, NM(117), SITE(153203)), TX(14102))) {
{
if (truthy(yes_93321)) {
{
(void)({ const Value t237328[] = {s2_93320}; call(G.evening_4495, undefined, t237328, uint32_t(1)); });
(void)({ const bool t237329 = true; set(m3_93324, NM(1947), Value(t237329), SITE(153204)); t237329; });
(void)({ const double t237330 = Jmax(0.0, (num(get(m3_93324, NM(1944), SITE(153205))) - 1.0)); set(m3_93324, NM(1944), Value(t237330), SITE(153206)); t237330; });
(void)({ const Value t237331[] = {s2_93320, glue({TX(14103), get(r_93323, NM(97), SITE(153207)), TX(2606), ({ const Value t237332[] = {({ const Value t237333[] = {r_93323}; call(G.he_4395, undefined, t237333, uint32_t(1)); })}; call(G.cap2_4397, undefined, t237332, uint32_t(1)); }), TX(14104)})}; call(G.note_4400, undefined, t237331, uint32_t(2)); });
}
} else {
{
({ const Value t237334 = m3_93324; const Value t237336 = get(t237334, NM(1944), SITE(153208)); const double t237337 = (num(t237336) + 1.0); set(t237334, NM(1944), Value(t237337), SITE(153209)); t237337; });
(void)({ const Value t237338[] = {s2_93320, glue({get(r_93323, NM(97), SITE(153210)), TX(14105)})}; call(G.note_4400, undefined, t237338, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t237339 = equal(get(q2_93322, NM(117), SITE(153211)), TX(7109)); !t237339 ? Value(t237339) : yes_93321; }))) {
{
(void)({ const Value t237340[] = {s2_93320}; call(G.evening_4495, undefined, t237340, uint32_t(1)); });
(void)({ const Value t237341[] = {s2_93320, Value(2.5)}; call(G.known2_4404, undefined, t237341, uint32_t(2)); });
(void)({ const Value t237342[] = {s2_93320, ({ const Value t237343[] = {s2_93320, TX(7109), listed({TX(14106), TX(14107)})}; call(G.say2_4342, undefined, t237343, uint32_t(3)); })}; call(G.note_4400, undefined, t237342, uint32_t(2)); });
}
}
if (truthy(({ const bool t237344 = equal(get(q2_93322, NM(117), SITE(153212)), TX(12942)); !t237344 ? Value(t237344) : yes_93321; }))) {
{
Value c2_93342 = ({ const Value t237345 = get(s2_93320, NM(1375), SITE(153213)); ({ const Value t237346[] = {Value(function(w16779, "", 1, {s2_93320}, 2))}; invoke(t237345, NM(332), SITE(153214), t237346, uint32_t(1)); }); });
if (truthy(({ const Value t237347[] = {s2_93320, Value(0.25)}; call(G.hit_4340, undefined, t237347, uint32_t(2)); }))) {
{
(void)({ const double t237348 = Jmax(6.0, (num(get(c2_93342, NM(1817), SITE(153215))) - 9.0)); set(c2_93342, NM(1817), Value(t237348), SITE(153216)); t237348; });
(void)({ const Value t237349[] = {s2_93320, TX(14108), TX(2598)}; call(G.note_4400, undefined, t237349, uint32_t(3)); });
}
} else {
{
(void)({ const double t237350 = 0.8; set(c2_93342, NM(1846), Value(t237350), SITE(153217)); t237350; });
(void)({ const Value t237351[] = {s2_93320, TX(14109)}; call(G.note_4400, undefined, t237351, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_93322, NM(117), SITE(153218)), TX(502))) {
{
if (truthy(yes_93321)) {
{
(void)({ const Value t237352[] = {s2_93320, Value(60.0)}; call(G.cash_4496, undefined, t237352, uint32_t(2)); });
(void)f4660(s2_93320, Value((-60.0)), TX(2619));
(void)({ Value t237355 = get(s2_93320, NM(1852), SITE(153219)); ({ const Value t237354 = ({ const Value t237353[] = {s2_93320}; call(G.stamp2_4429, undefined, t237353, uint32_t(1)); }); set(t237355, NM(1980), t237354, SITE(153220)); t237354; }); });
(void)({ const Value t237356[] = {s2_93320, TX(14110), TX(2630)}; call(G.note_4400, undefined, t237356, uint32_t(3)); });
}
} else {
{
(void)({ const double t237357 = 0.0; set(get(s2_93320, NM(1852), SITE(153221)), NM(1980), Value(t237357), SITE(153222)); t237357; });
(void)({ const Value t237358[] = {s2_93320, TX(14111)}; call(G.note_4400, undefined, t237358, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t237359 = equal(get(q2_93322, NM(117), SITE(153223)), TX(936)); !t237359 ? Value(t237359) : yes_93321; }))) {
{
(void)({ const Value t237360[] = {s2_93320}; call(G.evening_4495, undefined, t237360, uint32_t(1)); });
(void)f4660(s2_93320, Value(170.0), TX(2619));
Value c2_93344 = ({ const Value t237361 = get(s2_93320, NM(1375), SITE(153224)); ({ const Value t237362[] = {Value(function(w16780, "", 1, {s2_93320}, 2))}; invoke(t237361, NM(332), SITE(153225), t237362, uint32_t(1)); }); });
(void)({ Value t237364 = get(c2_93344, NM(1664), SITE(153228)); ({ const double t237363 = Jmax(5.0, (num(get(get(c2_93344, NM(1664), SITE(153226)), NM(37), SITE(153227))) - 6.0)); set(t237364, NM(37), Value(t237363), SITE(153229)); t237363; }); });
if (truthy(get(c2_93344, NM(1859), SITE(153230)))) {
(void)({ const Value t237365 = c2_93344; const Value t237367 = get(t237365, NM(1859), SITE(153231)); const Value t237368 = add(t237367, Value(600.0)); set(t237365, NM(1859), t237368, SITE(153232)); t237368; });
}
(void)({ const bool t237369 = true; set(m3_93324, NM(1947), Value(t237369), SITE(153233)); t237369; });
(void)({ const Value t237370[] = {s2_93320, TX(14112)}; call(G.note_4400, undefined, t237370, uint32_t(2)); });
}
}
if (equal(get(q2_93322, NM(117), SITE(153234)), TX(645))) {
{
if (truthy(yes_93321)) {
{
(void)({ const Value t237371[] = {s2_93320, Value(90.0)}; call(G.cash_4496, undefined, t237371, uint32_t(2)); });
(void)f4660(s2_93320, Value((-90.0)), TX(2619));
(void)({ const double t237372 = 1.0; set(get(s2_93320, NM(1852), SITE(153235)), NM(957), Value(t237372), SITE(153236)); t237372; });
(void)({ const Value t237373[] = {s2_93320, TX(14113)}; call(G.note_4400, undefined, t237373, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t237374[] = {s2_93320, Value(0.3)}; call(G.hit_4340, undefined, t237374, uint32_t(2)); }))) {
{
double v_93346 = Jmin(260.0, Jmax(0.0, num(get(s2_93320, NM(864), SITE(153237)))));
(void)f4660(s2_93320, Value((-v_93346)), TX(2619));
(void)({ const Value t237375[] = {s2_93320, glue({TX(14114), ({ const Value t237376[] = {Value(v_93346)}; call(G.money_4333, undefined, t237376, uint32_t(1)); }), TX(14115)}), TX(2598)}; call(G.note_4400, undefined, t237375, uint32_t(3)); });
}
} else {
(void)({ const Value t237377[] = {s2_93320, TX(14116)}; call(G.note_4400, undefined, t237377, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_93322, NM(117), SITE(153238)), TX(14117))) {
{
Value c2_93347 = ({ const Value t237378 = get(s2_93320, NM(1375), SITE(153239)); ({ const Value t237379[] = {Value(function(w16781, "", 1, {s2_93320}, 2))}; invoke(t237378, NM(332), SITE(153240), t237379, uint32_t(1)); }); });
if (truthy(({ const Value t237380 = yes_93321; !truthy(t237380) ? t237380 : c2_93347; }))) {
{
for (Walk t237381(get(c2_93347, NM(1838), SITE(153241))); t237381.next();) { Value x_93350 = t237381.now();
(void)({ const bool t237383 = ({ const bool t237382 = true; set(x_93350, NM(1821), Value(t237382), SITE(153242)); t237382; }); set(x_93350, NM(1800), Value(t237383), SITE(153243)); t237383; });
}
if (truthy(({ const Value t237384[] = {s2_93320, Value(0.16)}; call(G.hit_4340, undefined, t237384, uint32_t(2)); }))) {
{
(void)({ const double t237385 = Jmax(40.0, (num(get(c2_93347, NM(32), SITE(153244))) - 12.0)); set(c2_93347, NM(32), Value(t237385), SITE(153245)); t237385; });
(void)({ const Value t237386[] = {s2_93320, glue({TX(14118), ({ const Value t237387[] = {get(c2_93347, NM(92), SITE(153246))}; call(G.the_4354, undefined, t237387, uint32_t(1)); }), TX(14119)}), TX(2598)}; call(G.note_4400, undefined, t237386, uint32_t(3)); });
}
} else {
(void)({ const Value t237388[] = {s2_93320, glue({TX(14118), ({ const Value t237389[] = {get(c2_93347, NM(92), SITE(153247))}; call(G.the_4354, undefined, t237389, uint32_t(1)); }), TX(14120)})}; call(G.note_4400, undefined, t237388, uint32_t(2)); });
}
}
} else {
(void)({ const Value t237390[] = {s2_93320, TX(14121)}; call(G.note_4400, undefined, t237390, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t237391 = equal(get(q2_93322, NM(117), SITE(153248)), TX(2836)); !t237391 ? Value(t237391) : yes_93321; }))) {
{
(void)({ const Value t237392 = get(s2_93320, NM(1861), SITE(153249)); ({ const Value t237393[] = {get(q2_93322, NM(201), SITE(153250))}; invoke(t237392, NM(5), SITE(153251), t237393, uint32_t(1)); }); });
(void)({ const Value t237394[] = {s2_93320, glue({TX(14122), get(r_93323, NM(97), SITE(153252)), TX(14123), ({ const Value t237395[] = {get(get(q2_93322, NM(201), SITE(153253)), NM(1969), SITE(153254))}; call(G.money_4333, undefined, t237395, uint32_t(1)); }), TX(14124)})}; call(G.note_4400, undefined, t237394, uint32_t(2)); });
}
}
if (truthy(({ const bool t237396 = equal(get(q2_93322, NM(117), SITE(153255)), TX(2838)); !t237396 ? Value(t237396) : yes_93321; }))) {
(void)({ const Value t237400 = ({ const Value t237398 = ({ Arr* t237397 = array(2); spread(t237397, get(s2_93320, NM(391), SITE(153256))); t237397->push(get(q2_93322, NM(333), SITE(153257))); Value{t237397}; }); ({ const Value t237399[] = {Value((-2.0))}; invoke(t237398, NM(197), SITE(153258), t237399, uint32_t(1)); }); }); set(s2_93320, NM(391), t237400, SITE(153259)); t237400; });
}
if (truthy(({ const bool t237401 = equal(get(q2_93322, NM(117), SITE(153260)), TX(2841)); !t237401 ? Value(t237401) : yes_93321; }))) {
{
(void)({ const Value t237402 = get(s2_93320, NM(1691), SITE(153261)); ({ const Value t237403[] = {get(q2_93322, NM(168), SITE(153262))}; invoke(t237402, NM(5), SITE(153263), t237403, uint32_t(1)); }); });
(void)({ const Value t237404[] = {s2_93320, glue({TX(14125), ({ const Value t237405[] = {get(get(get(q2_93322, NM(168), SITE(153264)), NM(910), SITE(153265)), NM(92), SITE(153266))}; call(G.a_4357, undefined, t237405, uint32_t(1)); }), TX(2606), ({ const Value t237406[] = {get(get(q2_93322, NM(168), SITE(153267)), NM(497), SITE(153268))}; call(G.money_4333, undefined, t237406, uint32_t(1)); }), TX(2645)})}; call(G.note_4400, undefined, t237404, uint32_t(2)); });
}
}
if (equal(get(q2_93322, NM(117), SITE(153269)), TX(2843))) {
(void)({ Value t237408 = get(s2_93320, NM(1852), SITE(153270)); ({ const double t237407 = 1.0; put(t237408, add(TX(309), get(s2_93320, NM(374), SITE(153271))), Value(t237407)); t237407; }); });
}
if (truthy(({ const bool t237409 = equal(get(q2_93322, NM(117), SITE(153272)), TX(2843)); !t237409 ? Value(t237409) : yes_93321; }))) {
{
(void)({ const Value t237410[] = {s2_93320, Value(1.0)}; call(G.known2_4404, undefined, t237410, uint32_t(2)); });
(void)({ const Value t237411[] = {s2_93320, TX(14126)}; call(G.note_4400, undefined, t237411, uint32_t(2)); });
}
}
if (truthy(({ const bool t237412 = equal(get(q2_93322, NM(117), SITE(153273)), TX(2837)); !t237412 ? Value(t237412) : yes_93321; }))) {
{
(void)({ const Value t237413[] = {s2_93320, Value(5.0)}; call(G.cash_4496, undefined, t237413, uint32_t(2)); });
(void)f4660(s2_93320, Value((-5.0)), TX(2619));
(void)({ const Value t237417 = ({ const Value t237414[] = {Value(({ Value t237416 = element(get(({ Value t237415 = G.T3_4349; element(t237415, get(r_93323, NM(92), SITE(153274))); }), NM(1811), SITE(153275)), 0.0); (num(t237416) * num(get(r_93323, NM(833), SITE(153276)))); }))}; call(G.r2_4330, undefined, t237414, uint32_t(1)); }); set(m3_93324, NM(1106), t237417, SITE(153277)); t237417; });
(void)({ const Value t237418[] = {s2_93320, glue({TX(14127), get(r_93323, NM(97), SITE(153278)), TX(14128), ({ const Value t237419[] = {get(m3_93324, NM(1106), SITE(153279))}; call(G.sec4_4335, undefined, t237419, uint32_t(1)); }), TX(14129), ({ const Value t237420[] = {r_93323}; call(G.he_4395, undefined, t237420, uint32_t(1)); }), TX(14130)})}; call(G.note_4400, undefined, t237418, uint32_t(2)); });
}
}
if (truthy(({ const bool t237421 = equal(get(q2_93322, NM(117), SITE(153280)), TX(2842)); !t237421 ? Value(t237421) : yes_93321; }))) {
{
(void)({ const Value t237423 = ({ const Value t237422[] = {add(get(s2_93320, NM(1899), SITE(153281)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp29_4329, undefined, t237422, uint32_t(3)); }); set(s2_93320, NM(1899), t237423, SITE(153282)); t237423; });
(void)({ const Value t237424[] = {s2_93320, Value(1.5)}; call(G.known2_4404, undefined, t237424, uint32_t(2)); });
(void)({ const Value t237425[] = {s2_93320, TX(14131)}; call(G.note_4400, undefined, t237425, uint32_t(2)); });
}
}
if (truthy(({ const bool t237426 = equal(get(q2_93322, NM(117), SITE(153283)), TX(2639)); !t237426 ? Value(t237426) : yes_93321; }))) {
{
(void)({ const Value t237427[] = {s2_93320, Value(400.0)}; call(G.cash_4496, undefined, t237427, uint32_t(2)); });
(void)f4660(s2_93320, Value((-400.0)), TX(2619));
(void)({ Value t237430 = get(s2_93320, NM(1852), SITE(153284)); ({ const Value t237429 = add(({ const Value t237428[] = {s2_93320}; call(G.stamp2_4429, undefined, t237428, uint32_t(1)); }), Value(4.0)); set(t237430, NM(1988), t237429, SITE(153285)); t237429; }); });
}
}
if (equal(get(q2_93322, NM(117), SITE(153286)), TX(4373))) {
{
if (truthy(yes_93321)) {
{
Value c2_93351 = ({ const Value t237435 = ({ const Value t237431 = get(s2_93320, NM(1375), SITE(153287)); ({ const Value t237432[] = {Value(function(w16783, "", 1, {s2_93320}, 2))}; invoke(t237431, NM(332), SITE(153288), t237432, uint32_t(1)); }); }); truthy(t237435) ? t237435 : ({ const Value t237433 = get(s2_93320, NM(1375), SITE(153289)); ({ const Value t237434[] = {Value(function(w16785, "", 1, {s2_93320}, 2))}; invoke(t237433, NM(332), SITE(153290), t237434, uint32_t(1)); }); }); });
if (truthy(({ const Value t237436 = c2_93351; !truthy(t237436) ? t237436 : get(s2_93320, NM(1885), SITE(153291)); }))) {
(void)({ const Value t237437 = G.A2_4497; ({ const Value t237438[] = {s2_93320, get(c2_93351, NM(1), SITE(153292))}; invoke(t237437, NM(70), SITE(153293), t237438, uint32_t(2)); }); });
}
(void)({ const double t237439 = Jmax(0.0, (num(get(m3_93324, NM(1944), SITE(153294))) - 1.0)); set(m3_93324, NM(1944), Value(t237439), SITE(153295)); t237439; });
}
}
}
}
return undefined;
}
// no 145481
Value w16789(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93372 = c[0]; Value k_93373 = c[1]; 
(void)({ const Value t237522[] = {s2_93372}; call(G.free2_4494, undefined, t237522, uint32_t(1)); });
Value g_93374 = ({ Value t237523 = get(s2_93372, NM(1861), SITE(153374)); element(t237523, num(k_93373)); });
(void)({ const Value t237524[] = {g_93374, TX(14133)}; call(G.need2_4493, undefined, t237524, uint32_t(2)); });
(void)({ const Value t237525 = get(s2_93372, NM(1861), SITE(153375)); ({ const Value t237526[] = {Value(num(k_93373)), Value(1.0)}; invoke(t237525, NM(292), SITE(153376), t237526, uint32_t(2)); }); });
if (less(get(({ Value t237527 = get(s2_93372, NM(1877), SITE(153377)); element(t237527, get(g_93374, NM(1718), SITE(153378))); }), NM(1944), SITE(153379)), Value(2.0), 1)) {
(void)({ const Value t237528 = ({ Value t237532 = get(s2_93372, NM(1877), SITE(153380)); element(t237532, get(g_93374, NM(1718), SITE(153381))); }); const Value t237530 = get(t237528, NM(1944), SITE(153382)); const Value t237531 = add(t237530, Value(1.0)); set(t237528, NM(1944), t237531, SITE(153383)); t237531; });
}
return undefined;
}
// gain 145855
Value w16835(const Call& c) { (void)c;     Value s2_93461 = c[0]; Value e_93462 = c[1]; Value id_93463 = c[2]; Value p_93464 = c[3]; 
Value l_93465 = ({ Value t237734; t237734 = ({ const Value t237736 = ({ Value t237735 = get(s2_93461, NM(1930), SITE(153583)); element(t237735, get(e_93462, NM(1960), SITE(153584))); }); if (t237736.none()) goto L237733; element(t237736, id_93463); }); L237733: t237734; }); double k_93466 = (std::ceil((num(get(s2_93461, NM(1826), SITE(153585))) / 2.0)) - 1.0);
if (truthy(l_93465)) {
(void)({ const Value t237738 = add(({ const Value t237737 = element(l_93465, k_93466); truthy(t237737) ? t237737 : Value(0.0); }), p_93464); put(l_93465, Value(k_93466), t237738); t237738; });
}
return undefined;
}
// function 147001
Value w17029(const Call& c) { (void)c;   const Value k_93865 = c.fn->held_()[0];  Value x2_93867 = c[0]; 
return ({ const bool t239351 = !truthy(get(x2_93867, NM(2234), SITE(155374))); !t239351 ? Value(t239351) : ({ const Value t239349 = get(x2_93867, NM(30), SITE(155375)); ({ const Value t239350[] = {k_93865}; invoke(t239349, NM(249), SITE(155376), t239350, uint32_t(1)); }); }); });
}
// count 147038
Value w17030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_93868 = c[0]; Value t_93869 = c[1]; 
if (truthy(({ const bool t239360 = (({ Value t239353 = ({ const Value t239352 = global(NM(1009), SITE(155377)); invoke(t239352, NM(919), SITE(155378), nullptr, uint32_t(0)); }); (num(t239353) - num(get(get(get(self, NM(3339), SITE(155379)), NM(575), SITE(155380)), NM(2215), SITE(155381)))); }) < 1200.0); t239360 ? Value(t239360) : ({ const Value t239359 = ({ const Value t239355 = get(r_93868, NM(391), SITE(155382)); !truthy(t239355) ? t239355 : Value(({ Value t239354 = get(r_93868, NM(3707), SITE(155383)); equal(t239354, ({ 0.0; undefined; })); })); }); !truthy(t239359) ? t239359 : Value((std::fabs(({ Value t239358 = get(t_93869, NM(2275), SITE(155384)); (num(t239358) - num(({ const Value t239356 = self; ({ const Value t239357[] = {r_93868}; invoke(t239356, NM(420), SITE(155385), t239357, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_93870 = (({ Value t239362 = get(r_93868, NM(3707), SITE(155388)); equal(t239362, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t239361 = get(t_93869, NM(2275), SITE(155386)); (num(t239361) - num(get(r_93868, NM(3707), SITE(155387)))); }));
if ((d_93870 < 0.0)) {
(void)({ const Value t239363 = r_93868; const Value t239365 = get(t239363, NM(1972), SITE(155389)); const double t239366 = (num(t239365) - d_93870); set(t239363, NM(1972), Value(t239366), SITE(155390)); t239366; });
} else {
(void)({ const Value t239367 = r_93868; const Value t239369 = get(t239367, NM(1971), SITE(155391)); const Value t239370 = add(t239369, Value(d_93870)); set(t239367, NM(1971), t239370, SITE(155392)); t239370; });
}
(void)({ const Value t239371 = get(t_93869, NM(2275), SITE(155393)); set(r_93868, NM(3707), t239371, SITE(155394)); t239371; });
return undefined;
}
// function 149258
Value w17309(const Call& c) { (void)c;     Value c2_94518 = c[0]; 
double u_94519 = (0.5 + (0.5 * std::sin((num(get(c2_94518, NM(104), SITE(156917))) * 0.23)))); Value q2_94520 = get(get(get(c2_94518, NM(614), SITE(156918)), NM(6), SITE(156919)), NM(3736), SITE(156920));
(void)({ const Value t241004 = get(c2_94518, NM(584), SITE(156921)); ({ const Value t241005[] = {({ const Value t241006 = c2_94518; ({ const Value t241007[] = {add(get(q2_94520, NM(0), SITE(156922)), Value(0.93))}; invoke(t241006, NM(90), SITE(156923), t241007, uint32_t(1)); }); }), Value(({ Value t241008 = get(get(c2_94518, NM(2101), SITE(156924)), NM(67), SITE(156925)); (num(t241008) - (2.95 * num(get(get(c2_94518, NM(2101), SITE(156926)), NM(117), SITE(156927))))); })), Value(function(w17310, "", 1, {Value(u_94519)}, 2))}; invoke(t241004, NM(6), SITE(156928), t241005, uint32_t(3)); }); });
return undefined;
}
// function 149608
Value w17386(const Call& c) { (void)c;      
return Value(1.0);
}
// RARE 149625
Value w17397(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_4766;
}
// function 150101
Value w17454(const Call& c) { (void)c;     Value p_94788 = c[0]; 
return ({ const Value t241671 = p_94788; ({ const Value t241672[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(14859), Value(0.0)}; invoke(t241671, NM(599), SITE(157444), t241672, uint32_t(6)); }); });
}
// function 151376
Value w17632(const Call& c) { (void)c;     Value p4_95229 = c[0]; 
(void)({ const Value t243055 = p4_95229; ({ const Value t243056[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(15041)}; invoke(t243055, NM(108), SITE(158379), t243056, uint32_t(5)); }); });
for (Walk t243057(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t243057.next();) { const Value t243058 = listOf(t243057.now()); Value a2_95230 = element(t243058, 0.0); Value b_95231 = element(t243058, 1.0);
(void)({ const Value t243059 = p4_95229; ({ const Value t243060[] = {a2_95230, b_95231, Value(0.018), TX(1643)}; invoke(t243059, NM(94), SITE(158380), t243060, uint32_t(4)); }); });
}
(void)({ const Value t243061 = p4_95229; ({ const Value t243062[] = {TX(4190), Value(0.0), Value(0.12), Value(0.04), TX(1692)}; invoke(t243061, NM(104), SITE(158381), t243062, uint32_t(5)); }); });
return undefined;
}
// key 151438
Value w17640(const Call& c) { (void)c;     Value s2_95249 = c[0]; 
return ({ const Value t243111 = listed({TX(4201), Value(Jround(num(get(s2_95249, NM(82), SITE(158407)))))}); invoke(t243111, NM(42), SITE(158408), nullptr, uint32_t(0)); });
}
// play 151698
Value w17705(const Call& c) { (void)c;   const Value d_95438 = c.fn->held_()[0];  Value c2_95439 = c[0]; 
return f5326(c2_95439, d_95438);
}
// function 153544
Value w17894(const Call& c) { (void)c;     Value c2_95949 = c[0]; 
return Value(!looseEqual(get(c2_95949, NM(2068), SITE(159492)), null));
}
// function 153550
Value w17900(const Call& c) { (void)c;     Value c2_95952 = c[0]; 
return Value((less(get(c2_95952, NM(82), SITE(159495)), Value(1.0), 3) && less(get(c2_95952, NM(82), SITE(159496)), Value(4.0), 0)));
}
// function 154029
Value w17956(const Call& c) { (void)c;   const Value I2_96069 = c.fn->held_()[0];  Value a2_96089 = c[0]; Value b_96090 = c[1]; 
return Value(({ Value t245064 = get(element(I2_96069, a2_96089), NM(3437), SITE(159884)); (num(t245064) - num(get(element(I2_96069, b_96090), NM(3437), SITE(159885)))); }));
}
// function 154052
Value w17960(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96072 = c.fn->held_()[0];  Value k_96097 = c[0]; 
return ({ const Value t245085[] = {({ const Value t245086 = get(s2_96072, NM(3385), SITE(159900)); truthy(t245086) ? t245086 : Value(object()); }), k_96097}; call(G.takes_4894, undefined, t245085, uint32_t(2)); });
}
// function 154556
Value w18027(const Call& c) { (void)c;   Box* X_96279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_96280 = c.fn->held_()[1];  Value q2_96283 = c[0]; 
double dx_96284 = ({ double t245916 = ({ Value t245913 = get(q2_96283, NM(0), SITE(160738)); (num(t245913) - num(X_96279->v)); }); Jmax(Jmax(t245916, 0.0), ({ double t245915 = ({ Value t245914 = X_96279->v; (num(t245914) - num(get(q2_96283, NM(0), SITE(160739)))); }); (t245915 - num(get(q2_96283, NM(30), SITE(160740)))); })); }); double dy_96285 = ({ double t245918 = (num(get(q2_96283, NM(33), SITE(160741))) - num(Y_96280)); Jmax(Jmax(t245918, 0.0), ({ double t245917 = (num(Y_96280) - num(get(q2_96283, NM(33), SITE(160742)))); (t245917 - num(get(q2_96283, NM(167), SITE(160743)))); })); });
return listed({Value(((Jhypot(dx_96284, dy_96285) * 40.0) + std::sqrt(({ Value t245919 = get(q2_96283, NM(30), SITE(160744)); (num(t245919) * num(get(q2_96283, NM(167), SITE(160745)))); })))), q2_96283, Value(Jhypot(dx_96284, dy_96285))});
}
// function 154597
Value w18036(const Call& c) { (void)c;      
return Value(0.02);
}
// function 154711
Value w18052(const Call& c) { (void)c;   const Value G15_96348 = c.fn->held_()[0]; const double up6_96356 = num(c.fn->held_()[1]);  Value p2_96390 = c[0]; 
return f4959(p2_96390, G15_96348, Value(up6_96356), Value(false));
}
// low9 155123
double f18139(double n3_96619, Value car3_96614) { Globals& G = *now_; 
return (Jround((num(({ const Value t246992[] = {Value(((n3_96619 - num(get(car3_96614, NM(32), SITE(161808)))) / n3_96619))}; call(G.clamp43_4913, undefined, t246992, uint32_t(1)); })) * 10.0)) / 10.0);
}
// look5 155280
Value w18169(const Call& c) { Globals& G = *now_; (void)c;     Value P14_96704 = c[0]; Value G15_96705 = c[1]; Value t247148 = c[2]; if (t247148.undef()) t247148 = Value(1.32); Value more7_96706 = t247148; 
Value a2_96707 = add(({ const Value t247149[] = {P14_96704}; call(G.spot4_4927, undefined, t247149, uint32_t(1)); }), more7_96706); double w_96708 = ((num(a2_96707) - num(get(G15_96705, NM(514), SITE(161931)))) + 0.35);
return listed({Value((num(add(get(G15_96705, NM(514), SITE(161932)), a2_96707)) / 2.0)), Value(1.15), ({ const Value t247150[] = {Value((({ Value t247151 = get(P14_96704, NM(272), SITE(161933)); (num(t247151) - num(get(P14_96704, NM(37), SITE(161934)))); }) / w_96708)), Value(1.0), Value(1.4)}; call(G.clamp43_4913, undefined, t247150, uint32_t(3)); })});
}
// function 155326
Value w18179(const Call& c) { Globals& G = *now_; (void)c;     Value p3_96731 = c[0]; 
return ({ const Value t247167 = p3_96731; ({ const Value t247168[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_4929, G.INK15_4916, Value(0.005)}; invoke(t247167, NM(108), SITE(161952), t247168, uint32_t(7)); }); });
}
// function 156504
Value w18340(const Call& c) { Globals& G = *now_; (void)c;   const Value r_97309 = c.fn->held_()[0]; const double a2_97307 = num(c.fn->held_()[1]); const Value c2_97304 = c.fn->held_()[2]; const Value w_97305 = c.fn->held_()[3];  Value x_97313 = c[0]; Value k_97314 = c[1]; 
(void)({ const Value t248635 = x_97313; ({ const Value t248636[] = {Value(0.0), Value(((-num(r_97309)) * num(k_97314)))}; invoke(t248635, NM(165), SITE(162843), t248636, uint32_t(2)); }); });
(void)({ const Value t248637 = x_97313; ({ const Value t248638[] = {Value((-a2_97307))}; invoke(t248637, NM(531), SITE(162844), t248638, uint32_t(1)); }); });
(void)({ const Value t248639 = x_97313; ({ const Value t248640[] = {Value(0.0), Value((num(r_97309) * num(k_97314)))}; invoke(t248639, NM(165), SITE(162845), t248640, uint32_t(2)); }); });
Value q2_97315 = ({ const Value t248641[] = {x_97313, k_97314}; construct(G.Pen2_1335, t248641, uint32_t(2)); });
(void)({ const Value t248642 = x_97313; ({ const Value t248643[] = {k_97314, Value((-num(k_97314)))}; invoke(t248642, NM(137), SITE(162846), t248643, uint32_t(2)); }); });
(void)({ const Value t248644 = q2_97315; ({ const Value t248645[] = {get(get(get(c2_97304, NM(766), SITE(162847)), NM(1887), SITE(162848)), NM(92), SITE(162849)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1477), {get(get(get(c2_97304, NM(766), SITE(162850)), NM(1887), SITE(162851)), NM(1002), SITE(162852)), Value(2.0), Value(((-({ Value t248646 = (truthy(get(w_97305, NM(450), SITE(162855))) ? get(w_97305, NM(100), SITE(162853)) : get(w_97305, NM(90), SITE(162854))); (num(t248646) - num(get(w_97305, NM(99), SITE(162856)))); })) / num(r_97309)))})}; invoke(t248644, NM(910), SITE(162857), t248645, uint32_t(5)); }); });
return undefined;
}
// things 157327
Value w18424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249852 = self; invoke(t249852, NM(179), SITE(163979), nullptr, uint32_t(0)); });
(void)({ const Value t249853 = self; invoke(t249853, NM(1983), SITE(163980), nullptr, uint32_t(0)); });
(void)({ const Value t249854 = self; invoke(t249854, NM(677), SITE(163981), nullptr, uint32_t(0)); });
return undefined;
}
// function 157496
Value w18466(const Call& c) { (void)c;     Value k_97881 = c[0]; 
return listed({k_97881, listed({TX(15613), TX(3447)})});
}
// constructor 157745
Value w18495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_97964 = c[0]; 
(void)({ const Value t250340[] = {app_97964, TX(15631), listed({TX(683), TX(941), TX(663), TX(4153), TX(4148)})}; superCall(self, c.fn, t250340, uint32_t(3), fresh); });
return self;
}
// function 157773
Value w18501(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97981 = c.fn->held_()[0]; const Value h4_97982 = c.fn->held_()[1]; const Value c2_97983 = c.fn->held_()[2]; const Value e_97984 = c.fn->held_()[3];  Value p3_97985 = c[0]; 
(void)({ const Value t250426 = p3_97985; ({ const Value t250427[] = {Value(0.0), Value((num(w_97981) * 1.4)), Value(0.45), Value(0.007)}; invoke(t250426, NM(289), SITE(164370), t250427, uint32_t(4)); }); });
(void)({ const Value t250428 = p3_97985; ({ const Value t250429[] = {Value((-num(w_97981))), Value(0.0), Value((2.0 * num(w_97981))), h4_97982, ({ const Value t250430 = p3_97985; ({ const Value t250431[] = {Value((-num(w_97981))), Value(0.0), w_97981, Value(0.0), listed({Value(0.0), TX(15639)}), listed({Value(0.35), c2_97983}), listed({Value(1.0), TX(15640)})}; invoke(t250430, NM(201), SITE(164371), t250431, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t250428, NM(108), SITE(164372), t250429, uint32_t(8)); }); });
(void)({ const Value t250432 = p3_97985; ({ const Value t250433[] = {Value(((-num(w_97981)) - 0.002)), Value((num(h4_97982) - 0.004)), Value(((2.0 * num(w_97981)) + 0.004)), Value(0.016), ({ const Value t250434 = p3_97985; ({ const Value t250435[] = {Value((-num(w_97981))), Value(0.0), w_97981, Value(0.0), listed({Value(0.0), TX(15641)}), listed({Value(0.35), e_97984}), listed({Value(1.0), TX(15642)})}; invoke(t250434, NM(201), SITE(164373), t250435, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t250432, NM(108), SITE(164374), t250433, uint32_t(8)); }); });
(void)({ const Value t250436 = p3_97985; ({ const Value t250437[] = {Value(0.0), add(h4_97982, Value(0.018)), Value(0.008), e_97984, G.INK19_5048, Value(0.0014)}; invoke(t250436, NM(94), SITE(164375), t250437, uint32_t(6)); }); });
(void)({ const Value t250438 = p3_97985; ({ const Value t250439[] = {Value(((-num(w_97981)) + 0.001)), Value(0.012), Value(((2.0 * num(w_97981)) - 0.002)), Value(0.006), e_97984, Value(0.0)}; invoke(t250438, NM(108), SITE(164376), t250439, uint32_t(6)); }); });
return undefined;
}
// bill 157890
Value w18519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98046 = c[0]; Value n3_98047 = c[1]; 
Value c2_98048 = ({ Value t250603 = listed({listed({TX(15578), TX(15579)}), listed({TX(15673), TX(15674)}), listed({TX(15675), TX(15676)})}); element(t250603, Jmod(num(n3_98047), 3.0)); });
(void)({ const Value t250604 = p_98046; ({ const Value t250605[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t250606 = p_98046; ({ const Value t250607[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_98048, 1.0)}), listed({Value(0.5), element(c2_98048, 0.0)}), listed({Value(1.0), element(c2_98048, 1.0)})}; invoke(t250606, NM(201), SITE(164490), t250607, uint32_t(7)); }); }), TX(15677), Value(0.001), Value(0.0014)}; invoke(t250604, NM(108), SITE(164491), t250605, uint32_t(8)); }); });
(void)({ const Value t250608 = p_98046; ({ const Value t250609[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(15678), Value(0.002), Value(0.0012)}; invoke(t250608, NM(108), SITE(164492), t250609, uint32_t(8)); }); });
(void)({ const Value t250610 = p_98046; ({ const Value t250611[] = {TX(4814), Value(0.0), Value((-0.026)), Value(0.02), TX(15584)}; invoke(t250610, NM(104), SITE(164493), t250611, uint32_t(5)); }); });
(void)({ const Value t250612 = p_98046; ({ const Value t250613[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(15581), TX(15580), Value(0.001)}; invoke(t250612, NM(94), SITE(164494), t250613, uint32_t(6)); }); });
return undefined;
}
// back 158822
Value w18649(const Call& c) { Globals& G = *now_; (void)c;     Value p_98577 = c[0]; Value w_98578 = c[1]; Value h4_98579 = c[2]; 
return ({ const Value t251870[] = {p_98577, w_98578, h4_98579, made(SHAPE(2582), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_5119, undefined, t251870, uint32_t(4)); });
}
// function 159189
Value w18709(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98745 = c[0]; 
(void)({ const Value t252301 = p2_98745; ({ const Value t252302[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t252301, NM(289), SITE(165330), t252302, uint32_t(3)); }); });
(void)({ const Value t252303[] = {p2_98745, Value(1.0)}; call(G.lying_1344, undefined, t252303, uint32_t(2)); });
return undefined;
}
// tint 159356
Value w18740(const Call& c) { (void)c;     Value c2_98818 = c[0]; 
return c2_98818;
}
// steps_ 160157
Value w18883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_99120 = c[0]; 
return glue({TX(16047), ({ const Value t253698[] = {get(g_99120, NM(1865), SITE(166441))}; call(G.h3_5140, undefined, t253698, uint32_t(1)); }), TX(16048), ({ const Value t253701 = ({ const Value t253699 = get(g_99120, NM(602), SITE(166442)); ({ const Value t253700[] = {Value(function(w18884, "", 1, {}, 2))}; invoke(t253699, NM(41), SITE(166443), t253700, uint32_t(1)); }); }); ({ const Value t253702[] = {TX(26)}; invoke(t253701, NM(42), SITE(166444), t253702, uint32_t(1)); }); }), TX(16049)});
}
// function 160588
Value w19008(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t254506 = equal(get(G.S36_5175, NM(1000), SITE(167271)), TX(15)); !t254506 ? Value(t254506) : ({ Value t254504; t254504 = ({ const Value t254505 = G.place7_5176; if (t254505.none()) goto L254503; get(t254505, NM(102), SITE(167272)); }); L254503: t254504; }); })) ? get(G.place7_5176, NM(1944), SITE(167270)) : null);
}
// function 161101
Value w19037(const Call& c) { (void)c;   const Value el2_99406 = c.fn->held_()[0]; Box* id_99409 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value down5_99407 = c.fn->held_()[2];  Value e_99410 = c[0]; 
(void)({ const Value t254817 = e_99410; invoke(t254817, NM(2251), SITE(167514), nullptr, uint32_t(0)); });
if (truthy(get(el2_99406, NM(2285), SITE(167515)))) {
return undefined;
}
(void)(id_99409->v = get(e_99410, NM(2252), SITE(167516)));
(void)({ const Value t254818 = get(el2_99406, NM(43), SITE(167517)); ({ const Value t254819[] = {TX(4453)}; invoke(t254818, NM(437), SITE(167518), t254819, uint32_t(1)); }); });
{ try {
(void)({ const Value t254821 = el2_99406; ({ const Value t254822[] = {id_99409->v}; invoke(t254821, NM(2253), SITE(167519), t254822, uint32_t(1)); }); });
}
 catch (Thrown& t254820) { (void)t254820; 
} }
(void)call(down5_99407, undefined, nullptr, uint32_t(0));
return undefined;
}
// cycMic 161489
Value w19119(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t255129 = G.S36_5175; ({ const double t255128 = Jmod(num(add(get(G.S36_5175, NM(703), SITE(167827)), Value(1.0))), 3.0); set(t255129, NM(703), Value(t255128), SITE(167828)); t255128; }); });
(void)({ const Value t255130 = G.store4_4106; ({ const Value t255131[] = {TX(984), get(G.S36_5175, NM(703), SITE(167829))}; invoke(t255130, NM(162), SITE(167830), t255131, uint32_t(2)); }); });
(void)f5656();
(void)f5693();
(void)call(G.showEar_5282, undefined, nullptr, uint32_t(0));
return undefined;
}
// worth2 161803
Value w19225(const Call& c) { (void)c;     Value i_99603 = c[0]; 
return Value((!equal(get(get(i_99603, NM(2256), SITE(168370)), NM(64), SITE(168371)), TX(734)) ? num(get(i_99603, NM(475), SITE(168366))) : (less(get(i_99603, NM(475), SITE(168369)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t255692 = Value(Jpow(2.0, num(get(i_99603, NM(475), SITE(168367))))); ({ const Value t255693[] = {Value(3.0)}; invoke(t255692, NM(157), SITE(168368), t255693, uint32_t(1)); }); })))));
}
// function 162298
Value w19295(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t256078 = G.held5_5356; invoke(t256078, NM(161), SITE(168702), nullptr, uint32_t(0)); });
(void)({ const Value t256079[] = {Value(0.0)}; call(G.setGas_5222, undefined, t256079, uint32_t(1)); });
(void)({ const Value t256080[] = {Value(0.0)}; call(G.setBrake_5223, undefined, t256080, uint32_t(1)); });
(void)call(G.aUp_5263, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5273, undefined, nullptr, uint32_t(0));
(void)f5682(Value(false));
(void)({ const Value t256081[] = {Value(false)}; call(G.horn2_5244, undefined, t256081, uint32_t(1)); });
(void)call(G.lampUp_5248, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 162396
Value w19341(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_5288, undefined, nullptr, uint32_t(0));
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)w96, "germanykit.js:8 shift"},
{(const void*)f411, "road.js:220 heavens"},
{(const void*)w580, "figure.js:198 guitar"},
{(const void*)w594, "figure.js:200 gongs"},
{(const void*)w644, "fauna.js:216 function"},
{(const void*)f682, "wildkin.js:96 s2"},
{(const void*)f764, "roadstop.js:32 boxes"},
{(const void*)w882, "stationlocal.js:64 function"},
{(const void*)g899, "stationlocal.js:75 function"}, {(const void*)w899, "stationlocal.js:75 function"},
{(const void*)w924, "stationlocal.js:93 function"},
{(const void*)g996, "stationlocal.js:132 function"}, {(const void*)w996, "stationlocal.js:132 function"},
{(const void*)g1023, "stationlocal.js:152 moonhop"}, {(const void*)w1023, "stationlocal.js:152 moonhop"},
{(const void*)g1024, "stationlocal.js:155 function"}, {(const void*)w1024, "stationlocal.js:155 function"},
{(const void*)g1064, "stationwild.js:18 function"}, {(const void*)w1064, "stationwild.js:18 function"},
{(const void*)g1079, "stationwild.js:23 function"}, {(const void*)w1079, "stationwild.js:23 function"},
{(const void*)g1182, "stationwild.js:63 function"}, {(const void*)w1182, "stationwild.js:63 function"},
{(const void*)g1331, "stationplays.js:24 idle"}, {(const void*)w1331, "stationplays.js:24 idle"},
{(const void*)g1361, "stationmoon.js:18 function"}, {(const void*)w1361, "stationmoon.js:18 function"},
{(const void*)w1393, "stationmoon.js:31 function"},
{(const void*)f1508, "carvents.js:51 wall4"},
{(const void*)w1536, "carart.js:1217 function"},
{(const void*)w1585, "carart.js:1301 function"},
{(const void*)f1625, "carart.js:1411 ring5"},
{(const void*)w1640, "carart.js:1448 function"},
{(const void*)w1646, "carart.js:1463 function"},
{(const void*)w1842, "roadpaint.js:69 function"},
{(const void*)f1911, "lightview.js:16 sunLines"},
{(const void*)w2049, "roadview.js:497 tone"},
{(const void*)f2087, "roadview.js:587 high4"},
{(const void*)f2093, "roadview.js:595 mountain"},
{(const void*)f2136, "roadview.js:666 lobe2"},
{(const void*)w2306, "alpsland.js:65 function"},
{(const void*)f2372, "nevadaview.js:318 porch"},
{(const void*)f2412, "nevadaland.js:104 r"},
{(const void*)f2446, "nevadaland.js:164 stucco"},
{(const void*)w2726, "asiaplaces.js:94 function"},
{(const void*)f2820, "floridaview.js:115 groves3"},
{(const void*)w2839, "floridaview.js:314 function"},
{(const void*)f2872, "floridaplaces.js:78 boards8"},
{(const void*)f2955, "mooncity.js:31 r"},
{(const void*)f3081, "mooncity.js:180 r"},
{(const void*)f3132, "mooncity.js:234 add10"},
{(const void*)w3324, "japantokyo.js:13 function"},
{(const void*)f3373, "japantokyo.js:137 office_"}, {(const void*)w3373, "japantokyo.js:137 office_"},
{(const void*)w3597, "coarse.js:47 function"},
{(const void*)f3630, "portal.js:11 hill"},
{(const void*)f3635, "portal.js:33 F6"},
{(const void*)w3733, "mend.js:18 function"},
{(const void*)f3763, "form3.js:14 shape8"},
{(const void*)w3770, "form3.js:24 function"},
{(const void*)w3821, "form3.js:137 function"},
{(const void*)f3834, "form3.js:104 fan3"},
{(const void*)f3903, "houses.js:16 dl"},
{(const void*)f4056, "cliffs.js:14 G15"},
{(const void*)f4072, "wetland.js:16 pond2"},
{(const void*)f4098, "skin.js:18 sx"},
{(const void*)f4145, "solid.js:18 deep4"},
{(const void*)w4222, "solid.js:70 function"},
{(const void*)w4247, "solid.js:84 function"},
{(const void*)w4258, "solid.js:94 function"},
{(const void*)f4288, "solid.js:127 see3"},
{(const void*)f4309, "traffic.js:31 rl"},
{(const void*)f4369, "eight.js:7 run9"},
{(const void*)f4372, "out.js:76 o"},
{(const void*)w4377, "out.js:83 function"},
{(const void*)f4386, "rows.js:8 even"},
{(const void*)f4420, "sides.js:14 roof3"},
{(const void*)f4424, "fork.js:14 col"},
{(const void*)w4464, "crash.js:144 function"},
{(const void*)w4532, "builder.js:28 function"},
{(const void*)w4617, "builder.js:53 unswap"},
{(const void*)w4684, "career.js:331 function"},
{(const void*)w4838, "career.js:843 function"},
{(const void*)f4888, "shopyard.js:6 yard"},
{(const void*)f4944, "shoprudy.js:45 ground3"},
{(const void*)w4946, "shoprudy.js:48 function"},
{(const void*)f4982, "shopunder.js:11 lying3"},
{(const void*)f5067, "shopollie.js:127 idle2"}, {(const void*)w5067, "shopollie.js:127 idle2"},
{(const void*)w5144, "shophome.js:48 function"},
{(const void*)w5189, "shophome.js:68 function"},
{(const void*)f5218, "shopshed.js:22 diesel"},
{(const void*)w5238, "shopshed.js:130 function"},
{(const void*)w5261, "shopshed.js:164 at"},
{(const void*)w5456, "shopacts.js:62 draw"},
{(const void*)w5735, "report.js:6 r1"},
{(const void*)w5737, "report.js:7 function"},
{(const void*)w5750, "report.js:18 function"},
{(const void*)w5828, "motion.js:38 zero"},
{(const void*)w5888, "draw.js:81 constructor"},
{(const void*)w5907, "draw.js:119 function"},
{(const void*)w5959, "draw.js:225 function"},
{(const void*)w5972, "draw.js:248 constructor"},
{(const void*)w6162, "swaps.js:420 doomOf"},
{(const void*)w6215, "dials.js:111 volt"},
{(const void*)w6301, "dials.js:328 rowOf"},
{(const void*)w6544, "germanyview.js:86 function"},
{(const void*)w6568, "germanyview.js:130 dykewalk"},
{(const void*)w6601, "germanydom.js:6 function"},
{(const void*)w6603, "germanydom.js:8 shape2"},
{(const void*)f6618, "germanydom.js:42 at14"},
{(const void*)w6662, "alpsview.js:33 hut"},
{(const void*)w6667, "alpsview.js:37 alpvillage"},
{(const void*)w6675, "alpsview.js:41 function"},
{(const void*)w6730, "alpsview.js:130 function"},
{(const void*)w6731, "alpsview.js:131 haydry"},
{(const void*)w6825, "germanysights.js:114 manor"},
{(const void*)w6889, "germanyland.js:51 wood"},
{(const void*)w6900, "germanyland.js:63 function"},
{(const void*)w7011, "germanylittles.js:94 function"},
{(const void*)f7150, "roadfast.js:29 W0"},
{(const void*)w7159, "roadfast.js:54 run"},
{(const void*)w7204, "roadclose.js:53 function"},
{(const void*)w7279, "roadhand.js:28 road"},
{(const void*)w7366, "figure.js:14 phone"},
{(const void*)w7380, "figure.js:28 yawn"},
{(const void*)w7476, "figure.js:126 over"},
{(const void*)w7479, "figure.js:129 weld"},
{(const void*)w7500, "fauna.js:107 sitAt"},
{(const void*)w7592, "roadside.js:94 bay"},
{(const void*)g7841, "stationplays.js:97 function"}, {(const void*)w7841, "stationplays.js:97 function"},
{(const void*)w7862, "stationplays.js:106 function"},
{(const void*)g7883, "stationplays.js:121 function"}, {(const void*)w7883, "stationplays.js:121 function"},
{(const void*)w7990, "stationlife.js:148 stories"},
{(const void*)w8049, "stationlife.js:212 function"},
{(const void*)w8158, "africabeasts.js:8 net"},
{(const void*)w8188, "roadherd.js:56 herds"},
{(const void*)w8207, "carforms.js:378 function"},
{(const void*)w8220, "paint.js:75 draw"},
{(const void*)w8253, "carpipes.js:18 function"},
{(const void*)w8267, "carart.js:1267 bezierCurveTo"},
{(const void*)w8379, "roadage.js:42 worn2"},
{(const void*)w8449, "roadage.js:122 function"},
{(const void*)w8477, "cloudpaint.js:6 S4"},
{(const void*)w8553, "clouds.js:109 side2"},
{(const void*)w8566, "clouds.js:143 function"},
{(const void*)w8597, "weather.js:132 puddle"},
{(const void*)w8611, "wild.js:15 when"},
{(const void*)w8624, "wild.js:44 ground"},
{(const void*)w8634, "wild.js:65 paper"},
{(const void*)w8727, "weatherview.js:83 function"},
{(const void*)w8772, "shopthings.js:28 p"},
{(const void*)w8832, "shopthings.js:117 plate2"},
{(const void*)w8870, "shopwrecks.js:6 function"},
{(const void*)w8971, "light.js:47 function"},
{(const void*)w8997, "stills.js:15 constructor"},
{(const void*)w9008, "roadview.js:40 constructor"},
{(const void*)w9019, "roadview.js:59 one"},
{(const void*)w9109, "alpssights.js:59 function"},
{(const void*)w9138, "alpssights.js:105 r"},
{(const void*)w9242, "alpsregions.js:5 summer"},
{(const void*)w9277, "alpslittles.js:17 lemonstand"},
{(const void*)w9434, "nevadaview.js:227 function"},
{(const void*)w9477, "nevadaview.js:277 locals"},
{(const void*)w9495, "nevadaview.js:297 wagons"},
{(const void*)w9547, "nevadaland.js:31 jeffrey"},
{(const void*)w9558, "nevadaland.js:98 function"},
{(const void*)w9563, "nevadaland.js:121 function"},
{(const void*)w9608, "nevadaregions.js:50 species"},
{(const void*)w9628, "nevadathird.js:5 regions6"},
{(const void*)f9636, "lap.js:12 rise"},
{(const void*)w9683, "nevadasights.js:53 cliffhouse"},
{(const void*)f9755, "nevadasights.js:137 y"},
{(const void*)w9923, "nevadalittles.js:175 horses"},
{(const void*)w9931, "nevadalittles.js:187 javelinas"},
{(const void*)w9948, "nevadacity.js:14 function"},
{(const void*)w9971, "nevadacity.js:77 neonyard"},
{(const void*)w10024, "africaplants.js:8 far3"},
{(const void*)w10025, "africaplants.js:9 umbrella4"},
{(const void*)w10029, "africaplants.js:14 function"},
{(const void*)w10164, "africalittles.js:68 function"},
{(const void*)w10271, "africaview.js:70 deadpan"},
{(const void*)f10272, "africaview.js:70 q2"},
{(const void*)w10364, "africamarket.js:33 pots"},
{(const void*)w10459, "asiaview.js:196 boat"},
{(const void*)w10657, "asiaplaces.js:225 horsemen"},
{(const void*)w10841, "africa.js:75 species"},
{(const void*)w10869, "africa.js:193 season"},
{(const void*)w10931, "asiabazaar.js:68 function"},
{(const void*)w11050, "floridaview.js:157 launch"},
{(const void*)w11146, "floridaview.js:265 airboat"},
{(const void*)f11167, "floridaview.js:290 S_2"},
{(const void*)w11247, "floridaplaces.js:174 grandhotel"},
{(const void*)w11364, "floridaplaces.js:294 peanuts"},
{(const void*)w11420, "florida.js:45 species"},
{(const void*)w11431, "florida.js:65 function"},
{(const void*)f11530, "moonstamp.js:54 r"},
{(const void*)w11579, "moontown.js:39 market"},
{(const void*)w11585, "moontown.js:45 garden"},
{(const void*)w11605, "moontown.js:63 easel"},
{(const void*)w11646, "moontown.js:113 dive"},
{(const void*)w11726, "mooncity.js:242 ground"},
{(const void*)w11744, "moonlockview.js:13 seen"},
{(const void*)w11758, "moonlockview.js:28 mural"},
{(const void*)w11760, "moonlockview.js:30 cabin"},
{(const void*)w11778, "moonlockview.js:118 height"},
{(const void*)w11873, "dreamview.js:103 lander"},
{(const void*)w11895, "dreamview.js:123 greenhouse"},
{(const void*)w12037, "japantokyo.js:21 flank2"},
{(const void*)w12065, "japantokyo.js:155 alley"},
{(const void*)w12164, "japanplaces.js:73 function"},
{(const void*)w12218, "japanlittles.js:40 towers"},
{(const void*)w12289, "japanlittles.js:116 fireworks"},
{(const void*)w12295, "japanlittles.js:121 netpile"},
{(const void*)w12365, "japan.js:11 city3"},
{(const void*)w12397, "japan.js:94 species"},
{(const void*)f12431, "stamps.js:27 size2"},
{(const void*)f12484, "rails.js:28 sh3"},
{(const void*)w12522, "portal.js:28 styleOf"},
{(const void*)w12574, "sites.js:71 cones"},
{(const void*)w12650, "close.js:23 function"},
{(const void*)w12658, "close.js:41 kit"},
{(const void*)f12769, "moon.js:108 Q"},
{(const void*)w12839, "moon.js:146 function"},
{(const void*)w12843, "moon.js:146 function"},
{(const void*)w12938, "form3.js:9 function"},
{(const void*)w12967, "form3.js:149 apartX"},
{(const void*)w13012, "loose.js:26 blow"},
{(const void*)w13053, "wetland.js:6 function"},
{(const void*)w13065, "scene.js:25 function"},
{(const void*)w13406, "traffic.js:15 function"},
{(const void*)w13438, "traffic.js:105 function"},
{(const void*)w13506, "traffic.js:249 function"},
{(const void*)w13647, "traffic.js:476 nose"},
{(const void*)w13650, "traffic.js:484 function"},
{(const void*)w13656, "traffic.js:496 back"},
{(const void*)w13661, "traffic.js:503 first"},
{(const void*)w13713, "traffic.js:605 back"},
{(const void*)w13739, "traffic.js:639 nose"},
{(const void*)w13746, "traffic.js:649 back"},
{(const void*)w13801, "eight.js:95 draw"},
{(const void*)w13814, "eight.js:270 bonnet"},
{(const void*)w14037, "street.js:505 function"},
{(const void*)w14211, "cars2.js:337 rear"},
{(const void*)w14220, "cars2.js:442 draw"},
{(const void*)w14352, "out.js:31 function"},
{(const void*)w14567, "fall.js:8 function"},
{(const void*)w14618, "view.js:65 function"},
{(const void*)w14779, "room.js:23 at"},
{(const void*)w14940, "cab.js:54 function"},
{(const void*)w15137, "scene.js:603 warm"},
{(const void*)w15260, "strip.js:37 map"},
{(const void*)w15285, "order.js:5 function"},
{(const void*)w15290, "order.js:15 function"},
{(const void*)w15535, "surroundlife.js:56 function"},
{(const void*)w15569, "surroundlife.js:92 function"},
{(const void*)w15585, "surroundlife.js:109 function"},
{(const void*)w15664, "surroundlife.js:193 function"},
{(const void*)w15736, "surround.js:57 function"},
{(const void*)w15738, "surround.js:59 function"},
{(const void*)w15750, "surround.js:72 function"},
{(const void*)w15762, "surround.js:84 function"},
{(const void*)w15832, "surround.js:160 function"},
{(const void*)w15876, "surround.js:209 scan"},
{(const void*)w15902, "surround.js:241 old3"},
{(const void*)w16002, "station.js:148 hush"},
{(const void*)w16049, "station.js:232 mix"},
{(const void*)f16075, "radio.js:53 side7"},
{(const void*)f16152, "stage.js:45 say5"},
{(const void*)w16156, "stage.js:60 function"},
{(const void*)w16167, "stage.js:74 function"},
{(const void*)f16193, "stage.js:142 tube7"},
{(const void*)w16324, "roadfeel.js:9 step"},
{(const void*)w16345, "tour.js:43 end"},
{(const void*)w16362, "tour.js:66 out"},
{(const void*)f16398, "tour.js:168 d"},
{(const void*)w16599, "career.js:301 plain10"},
{(const void*)w16771, "career.js:559 sit"},
{(const void*)w16789, "career.js:586 no"},
{(const void*)w16835, "career.js:689 gain"},
{(const void*)w17029, "careerrun.js:58 function"},
{(const void*)w17030, "careerrun.js:70 count"},
{(const void*)w17309, "shopollie.js:112 function"},
{(const void*)w17386, "shopollie.js:192 function"},
{(const void*)w17397, "shophome.js:1 RARE"},
{(const void*)w17454, "shopdrive.js:62 function"},
{(const void*)w17632, "shopshed.js:52 function"},
{(const void*)w17640, "shopshed.js:55 key"},
{(const void*)w17705, "shopshed.js:115 play"},
{(const void*)w17894, "shoplife.js:56 function"},
{(const void*)w17900, "shoplife.js:57 function"},
{(const void*)w17956, "shopsound.js:31 function"},
{(const void*)w17960, "shopsound.js:33 function"},
{(const void*)w18027, "shop.js:59 function"},
{(const void*)w18036, "shop.js:64 function"},
{(const void*)w18052, "shop.js:90 function"},
{(const void*)f18139, "shopdeal.js:16 low9"},
{(const void*)w18169, "shopdeal.js:58 look5"},
{(const void*)w18179, "shopdeal.js:83 function"},
{(const void*)w18340, "firstplaces.js:158 function"},
{(const void*)w18424, "firstevening.js:163 things"},
{(const void*)w18466, "tin.js:12 function"},
{(const void*)w18495, "tin.js:68 constructor"},
{(const void*)w18501, "tin.js:78 function"},
{(const void*)w18519, "tin.js:104 bill"},
{(const void*)w18649, "weekcard.js:103 back"},
{(const void*)w18709, "weekcard.js:140 function"},
{(const void*)w18740, "weekcard.js:163 tint"},
{(const void*)w18883, "careerview.js:156 steps_"},
{(const void*)w19008, "main.js:84 function"},
{(const void*)w19037, "main.js:207 function"},
{(const void*)w19119, "main.js:267 cycMic"},
{(const void*)w19225, "main.js:362 worth2"},
{(const void*)w19295, "main.js:429 function"},
{(const void*)w19341, "main.js:444 function"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
