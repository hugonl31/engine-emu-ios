#include "game.hpp"
// P15 10748
Value f99(double a2_8854, double b_8855, Value x_8842, double ax2_8847, double w_8846, Box* nx_8849, double z_8845, Value y_8843, double ay2_8848, Box* ny_8850) { 
return listed({({ Value t1044 = add(x_8842, Value(((ax2_8847 * a2_8854) * w_8846))); add(t1044, Value(((num(nx_8849->v) * b_8855) * z_8845))); }), ({ Value t1045 = add(y_8843, Value(((ay2_8848 * a2_8854) * w_8846))); add(t1045, Value(((num(ny_8850->v) * b_8855) * z_8845))); })});
}
// function 11087
Value w135(const Call& c) { (void)c; Value self = c.self;  Box* cur_8985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_8984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_8983 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_9094 = c[0]; Value y_9095 = c[1]; Value r_9096 = c[2]; Value s2_9097 = c[3]; Value t_9098 = c[4]; Value a2_9099 = c[5]; Value b_9100 = c[6]; Value q2_9101 = c[7]; 
double d_9102 = (num(b_9100) - num(a2_9099));
if (truthy(({ const Value t1304 = q2_9101; !truthy(t1304) ? t1304 : Value((d_9102 > 0.0)); }))) {
(void)(d_9102 = (d_9102 - (2.0 * M_PI)));
}
if ((!truthy(q2_9101) && (d_9102 < 0.0))) {
(void)(d_9102 = (d_9102 + (2.0 * M_PI)));
}
if ((std::fabs(d_9102) > (2.0 * M_PI))) {
(void)(d_9102 = (2.0 * M_PI));
}
double N9_9103 = Jmax(3.0, std::ceil((std::fabs(d_9102) / 0.5))); double ct_9104 = std::cos(num(t_9098)); double st6_9105 = std::sin(num(t_9098));
if (!truthy(cur_8985->v)) {
(void)({ const Value t1305 = subs_8984->v; ({ const Value t1306[] = {(cur_8985->v = Value(array()))}; invoke(t1305, NM(2), SITE(891), t1306, uint32_t(1)); }); });
}
{ double i_9106 = 0.0;
for (; (i_9106 <= N9_9103); (i_9106 = (i_9106 + 1.0))) {
{
Value e_9107 = add(a2_9099, Value((({ double t1308 = d_9102; (t1308 * i_9106); }) / N9_9103))); double u_9108 = (num(r_9096) * std::cos(num(e_9107))); double v_9109 = (num(s2_9097) * std::sin(num(e_9107)));
(void)({ double t1309 = (num(add(x_9094, Value((u_9108 * ct_9104)))) - (v_9109 * st6_9105)); f116(self, Value(t1309), add(add(y_9095, Value((u_9108 * st6_9105))), Value((v_9109 * ct_9104))), Value(1.0), cur_8985, subs_8984, M7_8983); });
}
} }
if ((less(r_9096, Value(0.0), 1) && (std::fabs(d_9102) > 6.2))) {
(void)({ const double t1310 = 1.0; set(cur_8985->v, NM(262), Value(t1310), SITE(892)); t1310; });
}
return undefined;
}
// function 11111
Value w138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_8994 = c.fn->held_()[0];  Value t_9114 = c[0]; Value q2_9115 = c[1]; 
if ((equal(Value(kindOf(q2_9115)), TX(112)) && (equal(q2_9115, TX(113)) || less(element(({ const Value t1316[] = {q2_9115}; call(G.colourOf_455, undefined, t1316, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t1317 = G.SOFT_453; ({ const Value t1318[] = {self}; invoke(t1317, NM(241), SITE(895), t1318, uint32_t(1)); }); });
}
(void)({ const Value t1319 = stop2_8994; ({ const Value t1320[] = {self, t_9114, q2_9115}; invoke(t1319, NM(237), SITE(896), t1320, uint32_t(3)); }); });
return undefined;
}
// function 13413
Value w236(const Call& c) { (void)c;     Value __9978 = c[0]; Value e_9979 = c[1]; 
return listed({Value((38.0 + (num(e_9979) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// bend4 20351
Value f324(double rad3_10680, Value angle_10681, double way4_10682, Value F7_10651, Box* side8_10657, Value d_10646, Box* x_10655, double stop2_10654, Box* over24_10658, Value arcs_10652, Box* psi_10656, Value L5_10647, Value turn7_10648, Value calm2_10653) { Globals& G = *now_; 
double e_10683 = f323(MISSING, x_10655, L5_10647, psi_10656, turn7_10648); double late3_10684 = f323(700.0, x_10655, L5_10647, psi_10656, turn7_10648);
(void)(side8_10657->v = (truthy(way4_10682) ? Value((way4_10682 * num(side8_10657->v))) : (truthy(({ const Value t4562 = d_10646; ({ const Value t4563[] = {Value(0.72)}; invoke(t4562, NM(424), SITE(2908), t4563, uint32_t(1)); }); })) ? Value((-num(side8_10657->v))) : side8_10657->v)));
if (({ double t4565 = f325(F7_10651, side8_10657, e_10683, late3_10684); (t4565 < Jmax(0.3, ((1.12 * num(({ const Value t4564[] = {Value(rad3_10680)}; call(G.rampOf_807, undefined, t4564, uint32_t(1)); }))) / rad3_10680))); })) {
(void)(side8_10657->v = Value((-num(side8_10657->v))));
} else {
if ((std::fabs(e_10683) > (0.6 * num(get(F7_10651, NM(430), SITE(2909)))))) {
(void)(side8_10657->v = Value((-Jsign(e_10683))));
}
}
(void)(angle_10681 = Value(({ Value t4566 = angle_10681; Jmin(num(t4566), f325(F7_10651, side8_10657, e_10683, late3_10684)); })));
Value r_10686 = Value(rad3_10680); double len4_10687 = 0.0; Value ramp2_10688 = Value(0.0);
{ double i_10689 = 0.0;
for (; (i_10689 < 4.0); (i_10689 = (i_10689 + 1.0))) {
{
(void)(ramp2_10688 = ({ const Value t4568[] = {r_10686}; call(G.rampOf_807, undefined, t4568, uint32_t(1)); }));
(void)(len4_10687 = ({ Value t4572 = ({ double t4571 = ({ double t4570 = ({ Value t4569 = angle_10681; Jmin(num(t4569), (620.0 / num(r_10686))); }); (t4570 * num(r_10686)); }); add(Value(t4571), ramp2_10688); }); Jmax(num(t4572), (2.1 * num(ramp2_10688))); }));
Value m3_10690 = ({ Value t4574 = x_10655->v; f321(t4574, ({ Value t4573 = x_10655->v; add(t4573, Value(len4_10687)); }), calm2_10653); });
if (less(r_10686, m3_10690, 3)) {
break;
}
(void)(r_10686 = m3_10690);
}
} }
if (less(({ Value t4575 = x_10655->v; add(t4575, Value(len4_10687)); }), Value(stop2_10654), 1)) {
{
(void)(over24_10658->v = Value(true));
return undefined;
}
}
(void)({ const Value t4576 = arcs_10652; ({ const Value t4577[] = {made(SHAPE(50), {x_10655->v, Value(len4_10687), ramp2_10688, Value(({ Value t4578 = side8_10657->v; (num(t4578) / num(r_10686)); })), psi_10656->v, r_10686})}; invoke(t4576, NM(2), SITE(2910), t4577, uint32_t(1)); }); });
(void)(psi_10656->v = ({ Value t4582 = psi_10656->v; add(t4582, Value(({ double t4581 = ({ Value t4579 = side8_10657->v; (num(t4579) / num(r_10686)); }); (t4581 * ({ double t4580 = len4_10687; (t4580 - num(ramp2_10688)); })); }))); }));
(void)(x_10655->v = ({ Value t4583 = x_10655->v; add(t4583, Value(len4_10687)); }));
return undefined;
}
// Y 22661
double f549(double r_11934, Value high4_11888, double cm_11891) { 
return (num(high4_11888) - (r_11934 * cm_11891));
}
// wall6 23698
Value f597(double dx_12313, double dy_12314, Value f3_12315, double v_12316, Value c2_12288, Value A3_12290, Value q2_12289) { if (missing(v_12316)) v_12316 = 1.0; 
(void)({ const Value t7136 = c2_12288; invoke(t7136, NM(35), SITE(4493), nullptr, uint32_t(0)); });
(void)({ const double t7137 = (num(A3_12290) * v_12316); set(c2_12288, NM(30), Value(t7137), SITE(4494)); t7137; });
(void)({ const Value t7138 = c2_12288; ({ const Value t7139[] = {Value(dx_12313), Value(dy_12314)}; invoke(t7138, NM(201), SITE(4495), t7139, uint32_t(2)); }); });
(void)({ const Value t7140 = f3_12315; set(c2_12288, NM(27), t7140, SITE(4496)); t7140; });
(void)({ const Value t7141 = c2_12288; ({ const Value t7142[] = {get(q2_12289, NM(143), SITE(4497)), TX(288)}; invoke(t7141, NM(182), SITE(4498), t7142, uint32_t(2)); }); });
(void)({ const Value t7143 = c2_12288; invoke(t7143, NM(40), SITE(4499), nullptr, uint32_t(0)); });
return undefined;
}
// function 23784
Value w601(const Call& c) { (void)c;     Value q2_12362 = c[0]; 
return element(q2_12362, 1.0);
}
// ray 26474
Value f647(Value P15_12684, double t_12685, double r0_12686, Value w0_12687, Value r12_12688, Value w1_12689) { 
double c2_12690 = std::cos(t_12685); double s2_12691 = std::sin(t_12685);
(void)({ const Value t7866 = P15_12684; ({ Arr* t7867 = array(1); spread(t7867, f648(Value(r0_12686), w0_12687, c2_12690, s2_12691)); const Value t7867r = invoke(t7866, NM(187), SITE(4960), t7867->a, uint32_t(t7867->n)); keep(t7867); t7867r; }); });
(void)({ const Value t7868 = P15_12684; ({ Arr* t7869 = array(1); spread(t7869, f648(r12_12688, w1_12689, c2_12690, s2_12691)); const Value t7869r = invoke(t7868, NM(186), SITE(4961), t7869->a, uint32_t(t7869->n)); keep(t7869); t7869r; }); });
return undefined;
}
// function 27661
Value w719(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_13117 = c.fn->held_()[0]; const double r_13114 = num(c.fn->held_()[1]); const Value base11_12860 = c.fn->held_()[2]; const Value ctx_12832 = c.fn->held_()[3]; const Value lv_12845 = c.fn->held_()[4]; const Value tone3_12850 = c.fn->held_()[5]; const Value line10_13121 = c.fn->held_()[6]; const bool fine2_13122 = truthy(c.fn->held_()[7]); const Value P15_12849 = c.fn->held_()[8]; const double u_12858 = num(c.fn->held_()[9]);   
Value col_13142 = (truthy(get(m3_13117, NM(669), SITE(6170))) ? TX(513) : f724(P15_12849));
(void)f714(Value(r_13114), Value((r_13114 - num(get(m3_13117, NM(227), SITE(6171))))), ctx_12832);
(void)({ const Value t9384 = base11_12860; set(ctx_12832, NM(30), t9384, SITE(6172)); t9384; });
(void)({ const Value t9388 = f715(listed({({ const Value t9385[] = {col_13142, TX(398), Value(0.55)}; call(G.mix4_1031, undefined, t9385, uint32_t(3)); }), col_13142, ({ const Value t9386[] = {col_13142, TX(453), Value(0.45)}; call(G.mix4_1031, undefined, t9386, uint32_t(3)); }), ({ const Value t9387[] = {col_13142, TX(398), Value(0.1)}; call(G.mix4_1031, undefined, t9387, uint32_t(3)); })}), Value(r_13114), ctx_12832, tone3_12850); set(ctx_12832, NM(27), t9388, SITE(6173)); t9388; });
(void)({ const Value t9389 = ctx_12832; ({ const Value t9390[] = {TX(288)}; invoke(t9389, NM(182), SITE(6174), t9390, uint32_t(1)); }); });
if (truthy(({ const Value t9391 = get(m3_13117, NM(671), SITE(6175)); !truthy(t9391) ? t9391 : lv_12845; }))) {
{
(void)({ const Value t9392 = ctx_12832; invoke(t9392, NM(180), SITE(6176), nullptr, uint32_t(0)); });
(void)({ const Value t9393 = ctx_12832; ({ const Value t9394[] = {Value(0.0), Value(0.0), Value((r_13114 - 0.55)), Value(0.0), Value(G.TAU12_997)}; invoke(t9393, NM(196), SITE(6177), t9394, uint32_t(5)); }); });
(void)({ const double t9395 = 0.7; set(ctx_12832, NM(183), Value(t9395), SITE(6178)); t9395; });
(void)({ const Value t9397 = ({ const Value t9396[] = {get(m3_13117, NM(671), SITE(6179))}; call(tone3_12850, undefined, t9396, uint32_t(1)); }); set(ctx_12832, NM(179), t9397, SITE(6180)); t9397; });
(void)({ const Value t9398 = ctx_12832; invoke(t9398, NM(184), SITE(6181), nullptr, uint32_t(0)); });
(void)f714(Value(r_13114), Value((r_13114 - num(get(m3_13117, NM(227), SITE(6182))))), ctx_12832);
}
}
(void)f677(Value(0.7), Value(0.8), u_12858, ctx_12832, base11_12860);
(void)({ const Value t9401 = (less(({ const Value t9400[] = {col_13142}; call(G.lumOf_1041, undefined, t9400, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t9399[] = {TX(507)}; call(tone3_12850, undefined, t9399, uint32_t(1)); }) : line10_13121); set(ctx_12832, NM(179), t9401, SITE(6183)); t9401; });
(void)({ const Value t9402 = ctx_12832; invoke(t9402, NM(184), SITE(6184), nullptr, uint32_t(0)); });
(void)({ const Value t9403 = base11_12860; set(ctx_12832, NM(30), t9403, SITE(6185)); t9403; });
(void)({ const Value t9404 = ctx_12832; invoke(t9404, NM(180), SITE(6186), nullptr, uint32_t(0)); });
(void)({ const Value t9405 = ctx_12832; ({ const Value t9406[] = {Value(0.0), Value(0.0), get(m3_13117, NM(672), SITE(6187)), Value(0.0), Value(G.TAU12_997)}; invoke(t9405, NM(196), SITE(6188), t9406, uint32_t(5)); }); });
(void)({ const Value t9409 = ({ Value t9408 = element(({ Value t9407 = G.STUFF_1010; element(t9407, get(m3_13117, NM(673), SITE(6189))); }), 0.0); f715(t9408, get(m3_13117, NM(672), SITE(6190)), ctx_12832, tone3_12850); }); set(ctx_12832, NM(27), t9409, SITE(6191)); t9409; });
(void)({ const Value t9410 = ctx_12832; invoke(t9410, NM(182), SITE(6192), nullptr, uint32_t(0)); });
(void)f677(Value(0.6), Value(0.8), u_12858, ctx_12832, base11_12860);
(void)({ const Value t9411 = line10_13121; set(ctx_12832, NM(179), t9411, SITE(6193)); t9411; });
(void)({ const Value t9412 = ctx_12832; invoke(t9412, NM(184), SITE(6194), nullptr, uint32_t(0)); });
if (fine2_13122) {
{
(void)({ const Value t9413 = ctx_12832; invoke(t9413, NM(180), SITE(6195), nullptr, uint32_t(0)); });
(void)({ const Value t9414 = ctx_12832; ({ const Value t9415[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_13117, NM(672), SITE(6196))) * 0.4))), Value(0.0), Value(G.TAU12_997)}; invoke(t9414, NM(196), SITE(6197), t9415, uint32_t(5)); }); });
(void)({ const Value t9416 = base11_12860; set(ctx_12832, NM(30), t9416, SITE(6198)); t9416; });
(void)({ const Value t9418 = ({ const Value t9417[] = {TX(482)}; call(tone3_12850, undefined, t9417, uint32_t(1)); }); set(ctx_12832, NM(27), t9418, SITE(6199)); t9418; });
(void)({ const Value t9419 = ctx_12832; invoke(t9419, NM(182), SITE(6200), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// line10 28595
Value f755(Value Xa_13429, Value Ha_13430, Value Xb_13431, Value Hb_13432) { 
double g3_13433 = ({ double t10129 = (num(Hb_13432) - num(Ha_13430)); (t10129 / (num(Xb_13431) - num(Xa_13429))); });
return listed({Value(g3_13433), Value(function(w756, "", 1, {Ha_13430, Value(g3_13433), Xa_13429}, 2))});
}
// function 29578
Value w777(const Call& c) { (void)c;     Value e_13649 = c[0]; 
return Value((!equal(element(e_13649, 0.0), TX(657)) && !equal(element(e_13649, 0.0), TX(658))));
}
// boardAt 29817
Value f788(Value w_13717, Value s2_13718, Value town2_13719) { Globals& G = *now_; 
Value id_13720 = ({ const Value t10861[] = {w_13717, s2_13718}; call(G.kitAt_1159, undefined, t10861, uint32_t(2)); }); Value B13_13721 = element(G.BOARD_1185, id_13720);
if (!truthy(B13_13721)) {
return null;
}
const Value t10866 = listOf((truthy(({ const Value t10865 = ({ const bool t10862 = !truthy(town2_13719); !t10862 ? Value(t10862) : get(B13_13721, NM(803), SITE(7324)); }); !truthy(t10865) ? t10865 : Value(less(get(({ const Value t10863 = w_13717; ({ const Value t10864[] = {s2_13718}; invoke(t10863, NM(147), SITE(7325), t10864, uint32_t(1)); }); }), NM(544), SITE(7326)), Value(0.5), 1)); })) ? get(B13_13721, NM(803), SITE(7321)) : (truthy(town2_13719) ? get(B13_13721, NM(130), SITE(7322)) : get(B13_13721, NM(456), SITE(7323))))); Value fill_13722 = element(t10866, 0.0); Value ink2_13723 = element(t10866, 1.0); Value rim4_13724 = element(t10866, 2.0);
return made(SHAPE(141), {fill_13722, ink2_13723, rim4_13724, Value(!!truthy(get(B13_13721, NM(240), SITE(7327))))});
}
// at18 34263
double f810(double k_13924, Value K2_13835, Value row8_13838, double i0_13839, double j_13915, double side8_13871, double g_13852) { 
return ({ Value t11435 = get(K2_13835, NM(814), SITE(7751)); (num(t11435) - (({ Value t11434 = ({ const Value t11432 = row8_13838; ({ const Value t11433[] = {Value(((i0_13839 + j_13915) + (side8_13871 * k_13924)))}; invoke(t11432, NM(54), SITE(7752), t11433, uint32_t(1)); }); }); (num(t11434) - num(get(K2_13835, NM(815), SITE(7753)))); }) * g_13852)); });
}
// broom 35326
Value w876(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3]; const Value line10_14204 = c.fn->held_()[4]; const Value c2_14200 = c.fn->held_()[5]; const Value w_14201 = c.fn->held_()[6];   
(void)({ Value t12338 = listed({listed({Value((num(x_14211) - 0.06)), add(y_14212, Value(0.5))}), listed({add(x_14211, Value(0.16)), Value(0.06)})}); f848(t12338, 0.03, ({ const Value t12337[] = {TX(729)}; call(tint4_14203, undefined, t12337, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ const Value t12339[] = {listed({listed({add(x_14211, Value(0.1)), Value(0.12)}), listed({add(x_14211, Value(0.2)), Value(0.12)}), listed({add(x_14211, Value(0.3)), Value(0.0)}), listed({add(x_14211, Value(0.06)), Value(0.0)})}), ({ const Value t12340[] = {TX(730)}; call(tint4_14203, undefined, t12340, uint32_t(1)); })}; call(area5_14206, undefined, t12339, uint32_t(2)); });
return undefined;
}
// drumPump 40316
Value f1104(Value K2_15655, Value B13_15656, Value T6_15657, double x_15658, double n3_15659, Value filling_15660) { 
Value P15_15661 = get(T6_15657, NM(832), SITE(11256));
(void)({ const Value t17323 = listed({Value((-0.42)), Value(0.42)}); ({ const Value t17324[] = {Value(function(w1105, "", 2, {P15_15661, filling_15660, K2_15655, Value(n3_15659), B13_15656, Value(x_15658)}, 2))}; invoke(t17323, NM(21), SITE(11257), t17324, uint32_t(1)); }); });
return undefined;
}
// filler 41092
Value f1146(Value K2_15888, Value i_15889, Value me_15890, Value s2_15891, Value len3_15892, Value ahead3_15893) { Globals& G = *now_; if (missing(ahead3_15893)) ahead3_15893 = Value(false); 
if ((!truthy(me_15890) || (!equal(get(me_15890, NM(559), SITE(11589)), TX(107)) && !truthy(({ const bool t17808 = equal(get(me_15890, NM(559), SITE(11590)), TX(1007)); !t17808 ? Value(t17808) : get(me_15890, NM(218), SITE(11591)); }))))) {
return null;
}
const Value t17809 = K2_15888; needObject(t17809); Value c2_15894 = get(t17809, NM(160), SITE(11592)); Value z_15895 = ({ const Value t17810[] = {({ const Value t17811 = get(me_15890, NM(742), SITE(11593)); !t17811.none() ? t17811 : get(G.STOP_824, NM(742), SITE(11594)); })}; call(G.nozzle_1463, undefined, t17810, uint32_t(1)); }); Value car3_15896 = add(z_15895, Value((less(z_15895, Value(18.2), 1) ? 0.55 : (-0.55)))); const Value t17813 = listOf(({ const Value t17812[] = {len3_15892}; call(G.capOf_1559, undefined, t17812, uint32_t(1)); })); Value x_15897 = element(t17813, 0.0); Value near14_15898 = element(t17813, 1.0); double px3_15899 = ({ Value t17815 = ({ const Value t17814[] = {i_15889, get(me_15890, NM(1060), SITE(11595))}; call(G.dockAt_830, undefined, t17814, uint32_t(2)); }); (num(t17815) - num(get(i_15889, NM(78), SITE(11596)))); });
return listed({z_15895, Value(function(w1147, "", 0, {K2_15888, z_15895, i_15889, s2_15891, x_15897, Value(px3_15899), ahead3_15893, car3_15896, near14_15898, c2_15894, me_15890}, 2))});
}
// function 41224
Value w1165(const Call& c) { (void)c;   const Value c2_15972 = c.fn->held_()[0]; const Value K2_15970 = c.fn->held_()[1]; const Value i_15971 = c.fn->held_()[2]; const Value key7_15996 = c.fn->held_()[3]; const Value B13_16003 = c.fn->held_()[4]; const double x_16004 = num(c.fn->held_()[5]); const double w_16005 = num(c.fn->held_()[6]); const double up6_16000 = num(c.fn->held_()[7]); const Value draw4_16001 = c.fn->held_()[8]; const Value ink2_15979 = c.fn->held_()[9]; const Value z_15997 = c.fn->held_()[10];   
(void)({ const Value t18027 = c2_15972; invoke(t18027, NM(35), SITE(11763), nullptr, uint32_t(0)); });
(void)({ const Value t18028 = K2_15970; ({ const Value t18029[] = {glue({TX(42), Value(Jround(num(get(i_15971, NM(78), SITE(11764))))), TX(129), key7_15996}), ({ const Value t18030 = B13_16003; ({ const Value t18031[] = {Value(x_16004)}; invoke(t18030, NM(114), SITE(11765), t18031, uint32_t(1)); }); }), ({ const Value t18032 = B13_16003; ({ const Value t18033[] = {Value(0.0), Value(x_16004)}; invoke(t18032, NM(271), SITE(11766), t18033, uint32_t(2)); }); }), get(B13_16003, NM(265), SITE(11767)), listed({Value((-w_16005)), Value(up6_16000), Value(w_16005), Value(1.6)}), Value(function(w1166, "", 2, {draw4_16001}, 2)), Value(function(w1167, "", 1, {i_15971, ink2_15979, z_15997}, 2))}; invoke(t18028, NM(710), SITE(11768), t18029, uint32_t(7)); }); });
(void)({ const Value t18034 = c2_15972; invoke(t18034, NM(40), SITE(11769), nullptr, uint32_t(0)); });
return undefined;
}
// function 42452
static Sleeper g1337(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_16470 = c.fn->held_()[0]; const Value S37_16468 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20262 = m3_16470; ({ const Value t20263[] = {add(element(get(S37_16468, NM(348), SITE(13137)), 1.0), Value(1.0)), get(m3_16470, NM(139), SITE(13138)), made(SHAPE(258), {Value(3.0)})}; invoke(t20262, NM(1089), SITE(13139), t20263, uint32_t(3)); }); })});
(void)({ const bool t20264 = true; set(m3_16470, NM(1097), Value(t20264), SITE(13140)); t20264; });
co_return undefined;
}
Value w1337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42638
Value w1370(const Call& c) { (void)c;     Value a2_16539 = c[0]; 
return ({ const Value t20688 = ({ 0.0; undefined; }); set(a2_16539, NM(58), t20688, SITE(13442)); t20688; });
}
// function 42988
Value w1427(const Call& c) { (void)c;     Value q2_16659 = c[0]; 
return Value(equal(get(q2_16659, NM(1105), SITE(13937)), TX(1477)));
}
// function 43795
static Sleeper g1510(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_16863 = c.fn->held_()[0]; const Value S37_16859 = c.fn->held_()[1]; const Value i_16864 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t23235 = a2_16863; ({ const Value t23236[] = {({ Value t23237 = add(get(S37_16859, NM(7), SITE(15155)), Value(4.0)); add(t23237, Value((num(i_16864) * 0.8))); }), get(G.Z_1607, NM(142), SITE(15156))}; invoke(t23235, NM(1089), SITE(15157), t23236, uint32_t(2)); }); })});
(void)({ const double t23238 = (-1.0); set(a2_16863, NM(145), Value(t23238), SITE(15158)); t23238; });
(void)(co_await Each{({ const Value t23239 = a2_16863; ({ const Value t23240[] = {({ const Value t23241 = S37_16859; ({ const Value t23242[] = {TX(974), TX(1286), TX(828)}; invoke(t23241, NM(1090), SITE(15159), t23242, uint32_t(3)); }); }), Value(12.0), made(SHAPE(169), {(truthy(({ const Value t23243 = S37_16859; ({ const Value t23244[] = {Value(0.5)}; invoke(t23243, NM(254), SITE(15160), t23244, uint32_t(1)); }); })) ? TX(68) : ({ 0.0; undefined; }))})}; invoke(t23239, NM(1093), SITE(15161), t23240, uint32_t(3)); }); })});
co_return undefined;
}
Value w1510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// h4 53115
Value f1890(double q3_19073, Value H6_19040, Box* i_19062, Value z_19039) { Globals& G = *now_; 
return ({ const Value t30778[] = {get(H6_19040, NM(137), SITE(20207)), Value((3400.0 + q3_19073)), i_19062->v, z_19039}; call(G.hash_264, undefined, t30778, uint32_t(4)); });
}
// valley2 53135
Value f1891(Value K2_19078, Value H6_19079, Value a2_19080, Value was_19081, Value z_19082) { Globals& G = *now_; 
if ((less(z_19082, Value(480.0), 0) || less(was_19081, Value(16000.0), 1))) {
return undefined;
}
const Value t30779 = K2_19078; needObject(t30779); Value c2_19083 = get(t30779, NM(160), SITE(20208)); Value css12_19084 = get(t30779, NM(263), SITE(20209)); Value mixc17_19085 = get(t30779, NM(264), SITE(20210)); Value L5_19086 = get(t30779, NM(192), SITE(20211)); Value box11_19087 = get(t30779, NM(113), SITE(20212)); Value right2_19088 = get(t30779, NM(327), SITE(20213)); Value s2_19089 = get(t30779, NM(78), SITE(20214)); Value PX_19090 = get(t30779, NM(323), SITE(20215)); Value PY_19091 = get(t30779, NM(324), SITE(20216)); Value f3_19092 = get(t30779, NM(202), SITE(20217)); Value dz_19093 = get(t30779, NM(314), SITE(20218)); Value world_19094 = get(t30779, NM(150), SITE(20219)); Value land2_19095 = get(t30779, NM(79), SITE(20220)); Value here3_19096 = get(t30779, NM(151), SITE(20221)); Value bot_19097 = get(t30779, NM(321), SITE(20222)); double zz_19098 = std::sqrt((num(was_19081) * num(z_19082))); double m3_19099 = (num(f3_19092) / num(add(Value(zz_19098), dz_19093))); double G21_19100 = 2600.0; Value eye5_19101 = ({ const Value t30780 = get(K2_19078, NM(815), SITE(20223)); !t30780.none() ? t30780 : get(here3_19096, NM(42), SITE(20224)); }); Value x02_19102 = ({ const Value t30781[] = {s2_19089, Value(zz_19098)}; call(PX_19090, undefined, t30781, uint32_t(2)); });

Value P15_19105 = Value(array());
double y02_19106 = 1000000000.0; double y12_19107 = (-1000000000.0);
{ double x_19122 = (num(get(box11_19087, NM(7), SITE(20225))) - 20.0);
for (; ({ double t30783 = x_19122; less(Value(t30783), add(right2_19088, Value(40.0)), 2); }); (void)(x_19122 = (x_19122 + 20.0))) {
{
Value X_19123 = add(s2_19089, Value(((x_19122 - num(x02_19102)) / m3_19099))); Value y_19124 = ({ const Value t30784[] = {Value(({ double t30786 = f1893(X_19123, G21_19100, zz_19098, H6_19079, z_19082, eye5_19101, land2_19095); (t30786 + ((2.2 + (zz_19098 * 0.0006)) * num(({ const Value t30785[] = {get(H6_19079, NM(137), SITE(20226)), Value(3451.0), Value((num(X_19123) / 170.0)), z_19082}; call(G.noise_265, undefined, t30785, uint32_t(4)); })))); })), Value(zz_19098)}; call(PY_19091, undefined, t30784, uint32_t(2)); });
(void)({ const Value t30787 = P15_19105; ({ const Value t30788[] = {Value(x_19122), y_19124}; invoke(t30787, NM(2), SITE(20227), t30788, uint32_t(2)); }); });
(void)(y02_19106 = Jmin(y02_19106, num(y_19124)));
(void)(y12_19107 = Jmax(y12_19107, num(y_19124)));
}
} }
if (({ double t30790 = y02_19106; less(Value(t30790), ({ const Value t30789 = bot_19097; !t30789.none() ? t30789 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_19108 = ({ const Value t30791[] = {({ const Value t30792[] = {get(L5_19086, NM(303), SITE(20228)), get(L5_19086, NM(363), SITE(20229)), Value(0.3)}; call(mixc17_19085, undefined, t30792, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L5_19086, NM(293), SITE(20230))))))}; call(mixc17_19085, undefined, t30791, uint32_t(3)); }); double soft9_19109 = Jmax(3.0, (16.0 * m3_19099)); Value g_19110 = ({ const Value t30793 = c2_19083; ({ const Value t30794[] = {Value(0.0), Value(y02_19106), Value(0.0), Value((y12_19107 + soft9_19109))}; invoke(t30793, NM(295), SITE(20231), t30794, uint32_t(4)); }); }); double k_19111 = ({ double t30798 = (0.9 * num(({ const Value t30795[] = {a2_19080, Value(0.05), Value(0.6)}; call(G.ease_263, undefined, t30795, uint32_t(3)); }))); (t30798 * (1.0 - num(({ const Value t30796[] = {({ const Value t30797 = get(here3_19096, NM(1209), SITE(20232)); truthy(t30797) ? t30797 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_263, undefined, t30796, uint32_t(3)); })))); });
(void)({ const Value t30799 = g_19110; ({ const Value t30800[] = {Value(0.0), ({ const Value t30801[] = {({ const Value t30802[] = {col_19108, element(({ const Value t30803 = L5_19086; ({ const Value t30804[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t30803, NM(207), SITE(20233), t30804, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc17_19085, undefined, t30802, uint32_t(3)); }), Value((0.55 * k_19111))}; call(css12_19084, undefined, t30801, uint32_t(2)); })}; invoke(t30799, NM(45), SITE(20234), t30800, uint32_t(2)); }); });
(void)({ const Value t30805 = g_19110; ({ const Value t30806[] = {Value(1.0), ({ const Value t30807[] = {col_19108, Value(k_19111)}; call(css12_19084, undefined, t30807, uint32_t(2)); })}; invoke(t30805, NM(45), SITE(20235), t30806, uint32_t(2)); }); });
(void)({ const Value t30808 = g_19110; set(c2_19083, NM(27), t30808, SITE(20236)); t30808; });
(void)({ const Value t30809 = c2_19083; invoke(t30809, NM(180), SITE(20237), nullptr, uint32_t(0)); });
(void)({ const Value t30810 = c2_19083; ({ const Value t30811[] = {element(P15_19105, 0.0), element(P15_19105, 1.0)}; invoke(t30810, NM(187), SITE(20238), t30811, uint32_t(2)); }); });
{ double i_19125 = 2.0;
for (; ({ double t30813 = i_19125; less(Value(t30813), lengthOf(P15_19105, SITE(20239)), 0); }); (void)(i_19125 = (i_19125 + 2.0))) {
(void)({ const Value t30814 = c2_19083; ({ const Value t30815[] = {element(P15_19105, i_19125), element(P15_19105, (i_19125 + 1.0))}; invoke(t30814, NM(186), SITE(20240), t30815, uint32_t(2)); }); });
} }
double foot8_19112 = ({ Value t30817 = ({ const Value t30816 = bot_19097; !t30816.none() ? t30816 : Value(1000000000.0); }); Jmin(num(t30817), ((y12_19107 + (90.0 * m3_19099)) + 12.0)); });
(void)({ const Value t30818 = c2_19083; ({ const Value t30819[] = {add(right2_19088, Value(40.0)), Value(foot8_19112)}; invoke(t30818, NM(186), SITE(20241), t30819, uint32_t(2)); }); });
(void)({ const Value t30820 = c2_19083; ({ const Value t30821[] = {Value((num(get(box11_19087, NM(7), SITE(20242))) - 20.0)), Value(foot8_19112)}; invoke(t30820, NM(186), SITE(20243), t30821, uint32_t(2)); }); });
(void)({ const Value t30822 = c2_19083; invoke(t30822, NM(185), SITE(20244), nullptr, uint32_t(0)); });
(void)({ const Value t30823 = c2_19083; invoke(t30823, NM(182), SITE(20245), nullptr, uint32_t(0)); });
return undefined;
}
// function 53917
Value w1903(const Call& c) { (void)c;     Value q2_19165 = c[0]; 
return listed({get(q2_19165, NM(120), SITE(20317)), get(q2_19165, NM(536), SITE(20318))});
}
// h4 58102
Value f2009(double e_19884, Value hash3_19869, Value m3_19878, Box* i_19879) { 
return ({ const Value t32384[] = {get(get(m3_19878, NM(402), SITE(21169)), NM(141), SITE(21170)), Value((1760.0 + e_19884)), i_19879->v}; call(hash3_19869, undefined, t32384, uint32_t(3)); });
}
// function 58187
Value w2023(const Call& c) { (void)c;   const Value z_19973 = c.fn->held_()[0]; const Value w_19974 = c.fn->held_()[1]; const Value noise4_19946 = c.fn->held_()[2]; const Value sd_19950 = c.fn->held_()[3];  Value X_19977 = c[0]; 
return ({ Value t32543 = add(z_19973, w_19974); add(t32543, Value((0.16 * num(({ const Value t32542[] = {sd_19950, Value((1750.0 + double(i32(num(z_19973)) | i32(0.0)))), Value((num(X_19977) / 19.0))}; call(noise4_19946, undefined, t32542, uint32_t(3)); }))))); });
}
// dashes 58266
Value f2035(Value z_20074, Value k_20075, double a2_20076, Value on13_20077, double w_20078, double lag_20079, Value kinds4_20029, Value parts5_20025, Value smear_20006, Value v_20008, Value c2_19997, Value at18_20022, Value X02_20011, Value dX_20013, Value M7_20010, Value bare6_20023, Value world_20000, Value PX_19998, Value PY_19999, Value H6_20015, Value css12_20001, Value A_3_20024, Value Q6_20009, Value mixc17_20002, Value WHITE36_20004, Value L5_20003, Value BLACK23_20005, Value white2_20020) { Globals& G = *now_; if (missing(w_20078)) w_20078 = 1.0; if (missing(lag_20079)) lag_20079 = 0.0; 
for (Walk t32688(kinds4_20029); t32688.next();) { Value kind3_20080 = t32688.now();
for (Walk t32689(parts5_20025); t32689.next();) { Value u_20081 = t32689.now();
{
if (truthy(({ const bool t32691 = equal(get(get(u_20081, NM(164), SITE(21346)), NM(57), SITE(21347)), TX(29)); t32691 ? Value(t32691) : ({ const double t32690 = lag_20079; !truthy(t32690) ? Value(t32690) : Value(!equal(get(get(u_20081, NM(164), SITE(21348)), NM(57), SITE(21349)), TX(33))); }); }))) {
continue;
}
const Value t32692 = listOf(((w_20078 == 1.0) ? get(kind3_20080, NM(433), SITE(21350)) : get(kind3_20080, NM(558), SITE(21351)))); Value on__20082 = element(t32692, 0.0); Value off__20083 = element(t32692, 1.0); Value per_20084 = add(on__20082, off__20083); double soft9_20085 = (num(smear_20006) * 0.8); double thin3_20086 = ({ double t32694 = (num(on__20082) / num(add(on__20082, Value((soft9_20085 * 1.4))))); (t32694 * (1.0 - (0.45 * num(({ const Value t32693[] = {Value((num(v_20008) / 95.0))}; call(G.clamp11_2004, undefined, t32693, uint32_t(1)); }))))); }); Value l_20087 = ({ double t32695 = (num(get(u_20081, NM(126), SITE(21352))) - num(on__20082)); f2032(w_20078, Value(t32695), add(get(u_20081, NM(127), SITE(21353)), on__20082), smear_20006, A_3_20024); });
bool any2_20088 = false;
(void)({ const Value t32696 = c2_19997; invoke(t32696, NM(180), SITE(21354), nullptr, uint32_t(0)); });
{ double j_20089 = std::floor((num(get(u_20081, NM(126), SITE(21355))) / num(per_20084)));
for (; ({ double t32698 = (j_20089 * num(per_20084)); less(Value(t32698), get(u_20081, NM(127), SITE(21356)), 0); }); (j_20089 = (j_20089 + 1.0))) {
{
Value X_20090 = add(Value((j_20089 * num(per_20084))), (truthy(lag_20079) ? on__20082 : Value(0.0))); Value mid__20091 = add(X_20090, Value((num(on__20082) / 2.0)));
if ((less(mid__20091, get(u_20081, NM(126), SITE(21357)), 0) || less(mid__20091, get(u_20081, NM(127), SITE(21358)), 3))) {
continue;
}
Value A3_20092 = f2030(mid__20091, Q6_20009, X02_20011, dX_20013, M7_20010); Value i_20093 = ({ const Value t32699[] = {Value(Jround(((num(mid__20091) - num(X02_20011)) / num(dX_20013)))), Value(0.0), M7_20010}; call(G.clamp11_2004, undefined, t32699, uint32_t(3)); });
if (truthy(({ const Value t32702 = ({ const Value t32700 = element(bare6_20023, i_20093); truthy(t32700) ? t32700 : Value((less(lengthOf(kinds4_20029, SITE(21359)), Value(1.0), 1) && !equal(f780(world_20000, mid__20091), kind3_20080))); }); truthy(t32702) ? t32702 : Value(!truthy(({ const Value t32701[] = {A3_20092, i_20093}; call(on13_20077, undefined, t32701, uint32_t(2)); }))); }))) {
continue;
}
Value Z6_20094 = ({ const Value t32703[] = {A3_20092}; call(z_20074, undefined, t32703, uint32_t(1)); });
double from3_20095 = (num(X_20090) - soft9_20085);
for (Walk t32704(({ Arr* t32706 = array(2); spread(t32706, l_20087); t32706->push(listed({add(add(X_20090, on__20082), Value(soft9_20085)), Value(1000000000000.0)})); Value{t32706}; })); t32704.next();) { const Value t32705 = listOf(t32704.now()); Value g0_20096 = element(t32705, 0.0); Value g1_20097 = element(t32705, 1.0);
{
if ((less(g1_20097, Value(from3_20095), 2) || less(g0_20096, add(add(X_20090, on__20082), Value(soft9_20085)), 1))) {
continue;
}
if (less(g0_20096, Value((from3_20095 + 0.1)), 1)) {
{
(void)({ const Value t32707 = c2_19997; ({ const Value t32708[] = {({ const Value t32709[] = {Value(from3_20095), Z6_20094}; call(PX_19998, undefined, t32709, uint32_t(2)); }), ({ const Value t32710[] = {({ const Value t32711[] = {Value(from3_20095)}; call(H6_20015, undefined, t32711, uint32_t(1)); }), Z6_20094}; call(PY_19999, undefined, t32710, uint32_t(2)); })}; invoke(t32707, NM(187), SITE(21360), t32708, uint32_t(2)); }); });
(void)({ const Value t32712 = c2_19997; ({ const Value t32713[] = {({ const Value t32714[] = {g0_20096, Z6_20094}; call(PX_19998, undefined, t32714, uint32_t(2)); }), ({ const Value t32715[] = {({ const Value t32716[] = {g0_20096}; call(H6_20015, undefined, t32716, uint32_t(1)); }), Z6_20094}; call(PY_19999, undefined, t32715, uint32_t(2)); })}; invoke(t32712, NM(186), SITE(21361), t32713, uint32_t(2)); }); });
(void)(any2_20088 = true);
}
}
(void)(from3_20095 = Jmax(from3_20095, num(g1_20097)));
}
}
}
} }
if (!any2_20088) {
continue;
}
(void)({ const Value t32718 = ({ const Value t32717[] = {f2029(k_20075, mixc17_20002, WHITE36_20004, L5_20003, BLACK23_20005, white2_20020), Value(((a2_20076 * thin3_20086) * f2031(get(get(u_20081, NM(164), SITE(21362)), NM(297), SITE(21363)))))}; call(css12_20001, undefined, t32717, uint32_t(2)); }); set(c2_19997, NM(179), t32718, SITE(21364)); t32718; });
(void)({ const double t32719 = 1.5; set(c2_19997, NM(183), Value(t32719), SITE(21365)); t32719; });
(void)({ const Value t32720 = c2_19997; invoke(t32720, NM(184), SITE(21366), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 58380
Value w2081(const Call& c) { (void)c;     Value q2_20184 = c[0]; 
return Value((f2070(q2_20184) + 0.6));
}
// crossings 58455
Value f2091(Value K2_20229, Value R5_20230, Value col_20231) { Globals& G = *now_; 
const Value t32848 = K2_20229; needObject(t32848); Value c2_20232 = get(t32848, NM(160), SITE(21455)); Value PX_20233 = get(t32848, NM(323), SITE(21456)); Value PY_20234 = get(t32848, NM(324), SITE(21457)); Value world_20235 = get(t32848, NM(150), SITE(21458)); Value css12_20236 = get(t32848, NM(263), SITE(21459)); Value near14_20237 = get(t32848, NM(218), SITE(21460)); Value smear_20238 = get(t32848, NM(398), SITE(21461)); Value H6_20239 = get(world_20235, NM(42), SITE(21462));
for (Walk t32849(near14_20237); t32849.next();) { Value i_20245 = t32849.now();
{
if (((!equal(get(i_20245, NM(57), SITE(21463)), TX(234)) || ({ Value t32850 = get(i_20245, NM(78), SITE(21464)); less(t32850, Value((num(get(R5_20230, NM(148), SITE(21465))) - 14.0)), 0); })) || ({ Value t32851 = get(i_20245, NM(78), SITE(21466)); less(t32851, add(get(R5_20230, NM(149), SITE(21467)), Value(14.0)), 1); }))) {
continue;
}
Value q2_20246 = ({ const Value t32852 = world_20235; ({ const Value t32853[] = {get(i_20245, NM(78), SITE(21468))}; invoke(t32852, NM(147), SITE(21469), t32853, uint32_t(1)); }); }); Value a2_20247 = ({ const Value t32854[] = {q2_20246}; call(G.nearOf_278, undefined, t32854, uint32_t(1)); }); Value b_20248 = ({ const Value t32855[] = {q2_20246}; call(G.farOf_279, undefined, t32855, uint32_t(1)); }); double m3_20249 = ({ double t32858 = ({ double t32857 = G.OURS_269; (t32857 + ({ double t32856 = G.LANE_268; (t32856 * (num(get(q2_20246, NM(146), SITE(21470))) - 0.5)); })); }); (t32858 + (num(get(q2_20246, NM(1385), SITE(21471))) / 2.0)); });
(void)({ const Value t32859 = c2_20232; invoke(t32859, NM(180), SITE(21472), nullptr, uint32_t(0)); });
(void)({ double t32860 = (num(get(i_20245, NM(78), SITE(21473))) - 3.4); Value t32861 = add(get(i_20245, NM(78), SITE(21474)), Value(3.4)); double t32862 = (num(b_20248) - 0.1); f2092(Value(t32860), t32861, Value(t32862), add(b_20248, Value(5.0)), c2_20232, PX_20233, PY_20234, H6_20239); });
(void)({ const Value t32864 = ({ const Value t32863[] = {get(R5_20230, NM(1383), SITE(21475))}; call(css12_20236, undefined, t32863, uint32_t(1)); }); set(c2_20232, NM(27), t32864, SITE(21476)); t32864; });
(void)({ const Value t32865 = c2_20232; invoke(t32865, NM(182), SITE(21477), nullptr, uint32_t(0)); });
(void)({ const Value t32866 = c2_20232; invoke(t32866, NM(180), SITE(21478), nullptr, uint32_t(0)); });
{ Value z_20250 = add(a2_20247, Value(0.5));
for (; ({ Value t32868 = z_20250; less(t32868, Value((num(b_20248) - 0.4)), 0); }); (void)(z_20250 = add(z_20250, Value(1.0)))) {
{
(void)({ double t32871 = ({ double t32869 = (num(get(i_20245, NM(78), SITE(21479))) - 7.0); (t32869 - (num(smear_20238) * 0.2)); }); double t32872 = ({ double t32870 = (num(get(i_20245, NM(78), SITE(21480))) - 4.2); (t32870 + (num(smear_20238) * 0.2)); }); Value t32873 = z_20250; f2092(Value(t32871), Value(t32872), t32873, add(z_20250, Value(0.5)), c2_20232, PX_20233, PY_20234, H6_20239); });
(void)({ double t32876 = ({ Value t32874 = add(get(i_20245, NM(78), SITE(21481)), Value(4.2)); (num(t32874) - (num(smear_20238) * 0.2)); }); Value t32877 = ({ Value t32875 = add(get(i_20245, NM(78), SITE(21482)), Value(7.0)); add(t32875, Value((num(smear_20238) * 0.2))); }); Value t32878 = z_20250; f2092(Value(t32876), t32877, t32878, add(z_20250, Value(0.5)), c2_20232, PX_20233, PY_20234, H6_20239); });
}
} }
(void)({ double t32879 = (num(get(i_20245, NM(78), SITE(21483))) - 8.6); double t32880 = (num(get(i_20245, NM(78), SITE(21484))) - 8.1); f2092(Value(t32879), Value(t32880), add(a2_20247, Value(0.3)), Value((m3_20249 - 0.2)), c2_20232, PX_20233, PY_20234, H6_20239); });
(void)({ Value t32881 = add(get(i_20245, NM(78), SITE(21485)), Value(8.1)); Value t32882 = add(get(i_20245, NM(78), SITE(21486)), Value(8.6)); f2092(t32881, t32882, Value((m3_20249 + 0.2)), Value((num(b_20248) - 0.3)), c2_20232, PX_20233, PY_20234, H6_20239); });
(void)({ const Value t32884 = ({ const Value t32883[] = {col_20231, Value((0.8 / (1.0 + (num(smear_20238) * 0.3))))}; call(css12_20236, undefined, t32883, uint32_t(2)); }); set(c2_20232, NM(27), t32884, SITE(21487)); t32884; });
(void)({ const Value t32885 = c2_20232; invoke(t32885, NM(182), SITE(21488), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fan 59486
Value f2136(Value c2_20855, double n3_20856, double frame5_20857_p, Value tone3_20858, Value set8_20859) { Globals& G = *now_; Box* frame5_20857 = box(Value(frame5_20857_p)); if (missing(tone3_20858)) tone3_20858 = Value(function(w2137, "tone3", 1, {}, 2)); if (missing(set8_20859)) set8_20859 = null; 
Value q2_20861 = (truthy(({ const Value t34026 = set8_20859; !truthy(t34026) ? t34026 : element(G.MIX2_2098, set8_20859); })) ? ({ const Value t34025[] = {set8_20859, Value(n3_20856)}; call(G.of2_2100, undefined, t34025, uint32_t(2)); }) : null); Value HAS__20862 = (truthy(q2_20861) ? get(q2_20861, NM(58), SITE(21974)) : element(G.HAS2_2094, n3_20856));
if ((equal(frame5_20857->v, Value(3.0)) && (equal(HAS__20862, TX(344)) || equal(HAS__20862, TX(252))))) {
(void)(frame5_20857->v = Value(1.0));
}
Value worn0_20863 = (truthy(q2_20861) ? get(q2_20861, NM(502), SITE(21975)) : TX(1868)); Value does_20864 = (truthy(q2_20861) ? get(q2_20861, NM(1409), SITE(21976)) : ({ const Value t34027 = element(G.HOME2_2103, n3_20856); truthy(t34027) ? t34027 : TX(1317); }));
Value skins_20868 = (truthy(q2_20861) ? get(q2_20861, NM(131), SITE(21977)) : G.SKIN4_2090); Value skin4_20869 = (truthy(q2_20861) ? element(skins_20868, ({ double t34028 = double(i32((num(f2141(1.0, n3_20856)) * 97.0)) | i32(0.0)); Jmod(t34028, num(lengthOf(skins_20868, SITE(21978)))); })) : ({ Value t34029 = G.SKIN4_2090; element(t34029, double(i32((num(f2141(1.0, n3_20856)) * 5.0)) | i32(0.0))); })); bool dark5_20870 = less(element(skin4_20869, 0.0), Value(190.0), 0); Value hair_20871 = (truthy(({ Value t34035; t34035 = ({ const Value t34036 = q2_20861; if (t34036.none()) goto L34034; get(t34036, NM(87), SITE(21981)); }); L34034: t34035; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t34033 = G.HAIR3_2091; element(t34033, (truthy(q2_20861) ? ((dark5_20870 || ({ Value t34031 = get(q2_20861, NM(131), SITE(21979)); equal(t34031, get(G.FROM_2097, NM(1371), SITE(21980))); })) ? Value((less(f2141(2.0, n3_20856), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t34030 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t34030, double(i32((num(f2141(2.0, n3_20856)) * 5.0)) | i32(0.0))); })) : (less(element(skin4_20869, 0.0), Value(160.0), 0) ? ({ Value t34032 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t34032, double(i32((num(f2141(2.0, n3_20856)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f2141(2.0, n3_20856)) * 6.0)) | i32(0.0)))))); })); Value top3_20872 = (truthy(q2_20861) ? get(q2_20861, NM(126), SITE(21982)) : element(G.TOP3_2093, n3_20856)); Value legs_20873 = (equal(worn0_20863, TX(1869)) ? skin4_20869 : (truthy(q2_20861) ? get(q2_20861, NM(127), SITE(21983)) : ({ Value t34037 = G.LEGS5_2092; element(t34037, double(i32((num(f2141(3.0, n3_20856)) * 4.0)) | i32(0.0))); }))); bool up6_20874 = (less(frame5_20857->v, Value(0.0), 1) && !equal(does_20864, TX(1870))); Value has10_20875 = HAS__20862; double big4_20876 = (truthy(({ Value t34040; t34040 = ({ const Value t34041 = q2_20861; if (t34041.none()) goto L34039; get(t34041, NM(86), SITE(21984)); }); L34039: t34040; })) ? 0.74 : ({ double t34038 = (0.94 + (0.1 * num(f2141(4.0, n3_20856)))); (t34038 * (equal(has10_20875, TX(1871)) ? 0.9 : 1.0)); })); Value L5_20877 = Value(array()); bool fem_20878 = (truthy(q2_20861) ? (!!truthy(({ Value t34042 = G.FEM_2102; element(t34042, get(q2_20861, NM(502), SITE(21985))); })) || ((!truthy(get(q2_20861, NM(87), SITE(21986))) && !truthy(get(q2_20861, NM(616), SITE(21987)))) && less(f2141(5.0, n3_20856), Value(0.3), 0))) : less(f2141(5.0, n3_20856), Value(0.42), 0)); double d_20879 = (equal(frame5_20857->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_20880 = (truthy(q2_20861) ? get(q2_20861, NM(502), SITE(21988)) : TX(1868));
double hip_20884 = (up6_20874 ? 0.86 : 0.46); double sh3_20885 = (hip_20884 + 0.54); double head6_20886 = (sh3_20885 + 0.23); double lean5_20887 = (up6_20874 ? ((0.05 * d_20879) * (less(frame5_20857->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_20889 = (equal(worn4_20880, TX(1872)) ? skin4_20869 : top3_20872);
Value hand7_20890 = Value(array());
if ((equal(has10_20875, TX(344)) && up6_20874)) {
{
double x02_20921 = ((0.27 * d_20879) + lean5_20887); double y02_20922 = (head6_20886 + 0.1); double y12_20923 = (head6_20886 + 0.5); Value q0_20924 = (truthy(q2_20861) ? get(q2_20861, NM(132), SITE(21989)) : element(G.CLOTH3_2095, n3_20856));
(void)({ Value t34043 = listed({listed({Value((x02_20921 * 0.8)), Value((y02_20922 - 0.1))}), listed({Value(x02_20921), Value(y12_20923)})}); f2142(t34043, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L5_20877); });

if (equal(q0_20924, TX(1873))) {
{ double i_20928 = 0.0;
for (; (i_20928 < 4.0); (i_20928 = (i_20928 + 1.0))) {
{ double j_20929 = 0.0;
for (; (j_20929 < 3.0); (j_20929 = (j_20929 + 1.0))) {
(void)({ Value t34051 = listed({({ double t34046 = (i_20928 / 4.0); f2147(t34046, (j_20929 / 3.0), x02_20921, d_20879, y12_20923, frame5_20857); }), ({ double t34047 = ((i_20928 + 1.0) / 4.0); f2147(t34047, (j_20929 / 3.0), x02_20921, d_20879, y12_20923, frame5_20857); }), ({ double t34048 = ((i_20928 + 1.0) / 4.0); f2147(t34048, ((j_20929 + 1.0) / 3.0), x02_20921, d_20879, y12_20923, frame5_20857); }), ({ double t34049 = (i_20928 / 4.0); f2147(t34049, ((j_20929 + 1.0) / 3.0), x02_20921, d_20879, y12_20923, frame5_20857); })}); f2144(t34051, (truthy(Jmod(({ double t34050 = i_20928; (t34050 + j_20929); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L5_20877); });
} }
} }
} else {
(void)f2144(listed({f2147(0.0, 0.0, x02_20921, d_20879, y12_20923, frame5_20857), f2147(0.33, 0.0, x02_20921, d_20879, y12_20923, frame5_20857), f2147(0.66, 0.0, x02_20921, d_20879, y12_20923, frame5_20857), f2147(1.0, 0.0, x02_20921, d_20879, y12_20923, frame5_20857), f2147(1.0, 1.0, x02_20921, d_20879, y12_20923, frame5_20857), f2147(0.66, 1.0, x02_20921, d_20879, y12_20923, frame5_20857), f2147(0.33, 1.0, x02_20921, d_20879, y12_20923, frame5_20857), f2147(0.0, 1.0, x02_20921, d_20879, y12_20923, frame5_20857)}), q0_20924, L5_20877);
}
}
}
if (equal(has10_20875, TX(1874))) {
{
double x02_20930 = 0.12; double y02_20931 = (head6_20886 + 0.2); double r_20932 = 0.42; Value col_20933 = get(q2_20861, NM(127), SITE(21990));
(void)({ Value t34052 = listed({listed({Value(0.24), Value((hip_20884 + 0.32))}), listed({Value((x02_20930 + 0.03)), Value((y02_20931 + 0.24))})}); f2142(t34052, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L5_20877); });
{ double i_20934 = 0.0;
for (; (i_20934 < 6.0); (i_20934 = (i_20934 + 1.0))) {
{
double a2_20935 = (i_20934 / 6.0); double b_20936 = ((i_20934 + 1.0) / 6.0);
(void)({ Value t34054 = listed({f2148(a2_20935, (0.12 - (0.1 * double(i32(i_20934) & i32(1.0)))), x02_20930, r_20932, y02_20931), f2148(b_20936, (0.12 - (0.1 * double(i32(i_20934) & i32(1.0)))), x02_20930, r_20932, y02_20931), f2148(b_20936, 1.0, x02_20930, r_20932, y02_20931), f2148(a2_20935, 1.0, x02_20930, r_20932, y02_20931)}); f2144(t34054, (truthy(double(i32(i_20934) & i32(1.0))) ? col_20933 : f2139(col_20933, 0.84)), L5_20877); });
}
} }
}
}
if (up6_20874) {
{
for (Walk t34055(listed({Value((-1.0)), Value(1.0)})); t34055.next();) { Value s2_20940 = t34055.now();
{
(void)f2142(listed({listed({Value((num(s2_20940) * 0.09)), Value(hip_20884)}), listed({Value((num(s2_20940) * 0.1)), Value(((equal(worn4_20880, TX(1875)) || equal(worn4_20880, TX(668))) ? 0.42 : 0.04))})}), 0.15, legs_20873, L5_20877);
if ((equal(worn4_20880, TX(1875)) || equal(worn4_20880, TX(668)))) {
(void)f2142(listed({listed({Value((num(s2_20940) * 0.1)), Value(0.4)}), listed({Value((num(s2_20940) * 0.1)), Value(0.06)})}), 0.09, skin4_20869, L5_20877);
}
(void)({ Value t34057 = listed({listed({Value((num(s2_20940) * 0.11)), Value(0.03)}), listed({Value((num(s2_20940) * 0.14)), Value(0.03)})}); f2142(t34057, 0.09, (truthy(({ const Value t34056 = q2_20861; !truthy(t34056) ? t34056 : Value(dark5_20870); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L5_20877); });
}
}
}
} else {
for (Walk t34058(listed({Value((-1.0)), Value(1.0)})); t34058.next();) { Value s2_20941 = t34058.now();
(void)f2142(listed({listed({Value((num(s2_20941) * 0.1)), Value((hip_20884 - 0.02))}), listed({Value((num(s2_20941) * 0.12)), Value(0.04)})}), 0.16, legs_20873, L5_20877);
}
}
if (equal(worn4_20880, TX(1875))) {
(void)f2144(listed({listed({Value((-0.2)), Value((hip_20884 + 0.02))}), listed({Value(0.2), Value((hip_20884 + 0.02))}), listed({Value(0.22), Value((up6_20874 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_20874 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_20874 ? 0.46 : 0.14))})}), legs_20873, L5_20877);
}
if (truthy(element(G.LONG5_2101, worn4_20880))) {
{
Value k_20942 = (equal(worn4_20880, TX(1876)) ? top3_20872 : (equal(worn4_20880, TX(1869)) ? top3_20872 : legs_20873)); double w0_20943 = (equal(worn4_20880, TX(1869)) ? 0.3 : 0.24); double y02_20944 = ((equal(worn4_20880, TX(1869)) && up6_20874) ? 0.4 : 0.05);
(void)f2144(listed({listed({Value((-0.18)), Value((hip_20884 + 0.06))}), listed({Value(0.18), Value((hip_20884 + 0.06))}), listed({Value(w0_20943), Value(y02_20944)}), listed({Value((-w0_20943)), Value(y02_20944)})}), k_20942, L5_20877);
if (!equal(worn4_20880, TX(1869))) {
{
(void)({ Value t34059 = listed({listed({Value(((-w0_20943) + 0.005)), Value((y02_20944 + 0.09))}), listed({Value((w0_20943 - 0.005)), Value((y02_20944 + 0.09))}), listed({Value(w0_20943), Value(y02_20944)}), listed({Value((-w0_20943)), Value(y02_20944)})}); f2144(t34059, f2139((equal(worn4_20880, TX(1877)) ? get(q2_20861, NM(126), SITE(21991)) : get(q2_20861, NM(127), SITE(21992))), 0.95), L5_20877); });
if ((equal(worn4_20880, TX(1877)) || equal(worn4_20880, TX(1878)))) {
{
for (Walk t34060(listed({Value(0.36), Value(0.62)})); t34060.next();) { Value y_20945 = t34060.now();
if (less(y_20945, Value(hip_20884), 0)) {
(void)({ Value t34061 = listed({listed({Value(((-0.19) - (0.04 * (hip_20884 - num(y_20945))))), Value(((num(y_20945) * hip_20884) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_20884 - num(y_20945))))), Value(((num(y_20945) * hip_20884) / 0.86))})}); f2142(t34061, 0.025, (equal(worn4_20880, TX(1877)) ? get(G.HUE2_2096, NM(1410), SITE(21993)) : get(q2_20861, NM(126), SITE(21994))), L5_20877); });
}
}
}
}
}
} else {
(void)({ Value t34062 = listed({listed({Value((-0.17)), Value((hip_20884 + 0.1))}), listed({Value(0.17), Value((hip_20884 + 0.1))})}); f2142(t34062, 0.05, get(q2_20861, NM(127), SITE(21995)), L5_20877); });
}
if ((y02_20944 > 0.2)) {
for (Walk t34063(listed({Value((-1.0)), Value(1.0)})); t34063.next();) { Value s2_20946 = t34063.now();
(void)f2142(listed({listed({Value((num(s2_20946) * 0.1)), Value(y02_20944)}), listed({Value((num(s2_20946) * 0.11)), Value(0.06)})}), 0.08, skin4_20869, L5_20877);
}
}
}
}
Value blouse_20892 = (equal(worn4_20880, TX(1876)) ? get(q2_20861, NM(127), SITE(21996)) : (equal(worn4_20880, TX(1877)) ? get(q2_20861, NM(126), SITE(21997)) : top3_20872));
(void)f2144(listed({listed({Value((-0.17)), Value((hip_20884 - 0.05))}), listed({Value(0.17), Value((hip_20884 - 0.05))}), listed({Value((0.22 + f2145(sh3_20885, lean5_20887, hip_20884))), Value(sh3_20885)}), listed({Value((0.1 + f2145(sh3_20885, lean5_20887, hip_20884))), Value((sh3_20885 + 0.06))}), listed({Value(((-0.1) + f2145(sh3_20885, lean5_20887, hip_20884))), Value((sh3_20885 + 0.06))}), listed({Value(((-0.22) + f2145(sh3_20885, lean5_20887, hip_20884))), Value(sh3_20885)})}), blouse_20892, L5_20877);
if ((equal(worn4_20880, TX(1879)) || equal(worn4_20880, TX(1880)))) {
{
double y_20947 = (up6_20874 ? (hip_20884 - 0.36) : 0.16);
(void)f2144(listed({listed({Value((-0.17)), Value((hip_20884 + 0.04))}), listed({Value(0.17), Value((hip_20884 + 0.04))}), listed({Value(0.22), Value(y_20947)}), listed({Value((-0.22)), Value(y_20947)})}), top3_20872, L5_20877);
(void)({ Value t34064 = listed({listed({Value(0.0), Value((sh3_20885 + 0.02))}), listed({Value(0.0), Value((sh3_20885 - 0.2))})}); f2142(t34064, 0.022, f2139(top3_20872, 0.7), L5_20877); });
}
}
if (equal(worn4_20880, TX(1881))) {
{
(void)({ Value t34065 = listed({listed({Value(0.0), Value((sh3_20885 + 0.02))}), listed({Value(0.0), Value((hip_20884 - 0.02))})}); f2142(t34065, 0.024, f2139(top3_20872, 0.55), L5_20877); });
(void)({ Value t34066 = listed({listed({Value((-0.17)), Value((hip_20884 + 0.02))}), listed({Value(0.17), Value((hip_20884 + 0.02))})}); f2142(t34066, 0.05, f2139(top3_20872, 0.8), L5_20877); });
}
}
if (equal(worn4_20880, TX(1882))) {
{
(void)({ Value t34067 = listed({listed({Value((-0.15)), Value((sh3_20885 - 0.02))}), listed({Value(0.15), Value((sh3_20885 - 0.02))}), listed({Value(0.17), Value((sh3_20885 + 0.1))}), listed({Value((-0.17)), Value((sh3_20885 + 0.1))})}); f2144(t34067, f2139(top3_20872, 0.8), L5_20877); });
(void)({ Value t34068 = listed({listed({Value((-0.1)), Value((hip_20884 + 0.14))}), listed({Value(0.1), Value((hip_20884 + 0.14))})}); f2142(t34068, 0.1, f2139(top3_20872, 0.86), L5_20877); });
}
}
if (equal(worn4_20880, TX(668))) {
{
(void)({ Value t34069 = listed({listed({Value(0.0), Value(sh3_20885)}), listed({Value(0.0), Value((hip_20884 + 0.22))})}); f2142(t34069, 0.05, get(q2_20861, NM(127), SITE(21998)), L5_20877); });
}
}
if (truthy(({ const Value t34071 = ({ const bool t34070 = equal(worn4_20880, TX(1868)); !t34070 ? Value(t34070) : q2_20861; }); !truthy(t34071) ? t34071 : Value(less(f2141(8.0, n3_20856), Value(0.5), 0)); }))) {
(void)({ Value t34072 = listed({listed({Value(0.0), Value((sh3_20885 + 0.02))}), listed({Value(0.0), Value(hip_20884)})}); f2142(t34072, 0.018, f2139(top3_20872, 0.72), L5_20877); });
}
if (equal(worn4_20880, TX(1876))) {
{
(void)f2144(listed({listed({Value(0.18), Value(hip_20884)}), listed({Value(0.05), Value((hip_20884 - 0.02))}), listed({Value(((-0.21) + f2145(sh3_20885, lean5_20887, hip_20884))), Value((sh3_20885 - 0.04))}), listed({Value(((-0.17) + f2145(sh3_20885, lean5_20887, hip_20884))), Value((sh3_20885 + 0.05))}), listed({Value(((-0.05) + f2145(sh3_20885, lean5_20887, hip_20884))), Value((sh3_20885 + 0.05))})}), top3_20872, L5_20877);
(void)({ Value t34073 = listed({listed({Value(0.12), Value(hip_20884)}), listed({Value(((-0.12) + f2145(sh3_20885, lean5_20887, hip_20884))), Value((sh3_20885 + 0.02))})}); f2142(t34073, 0.025, get(q2_20861, NM(127), SITE(21999)), L5_20877); });
}
}
if (equal(worn4_20880, TX(1880))) {
{
(void)({ Value t34074 = listed({listed({Value((-0.13)), Value((sh3_20885 - 0.3))}), listed({Value((-0.12)), Value(sh3_20885)}), listed({Value(0.0), Value((sh3_20885 - 0.08))}), listed({Value(0.12), Value(sh3_20885)}), listed({Value(0.13), Value((sh3_20885 - 0.3))})}); f2142(t34074, 0.055, get(q2_20861, NM(127), SITE(22000)), L5_20877); });
}
}
if (equal(has10_20875, TX(1874))) {
{
(void)f2146(1.0, 0.29, (sh3_20885 - 0.22), 0.22, (hip_20884 + 0.36), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
(void)f2146((-1.0), (-0.27), (sh3_20885 - 0.3), (-0.1), (hip_20884 + 0.04), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
}
} else {
if (equal(has10_20875, TX(1871))) {
{
(void)f2146((-1.0), (-0.27), (sh3_20885 - 0.1), (-0.12), (sh3_20885 + 0.02), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
(void)f2146(1.0, 0.27, (sh3_20885 - 0.1), 0.12, (sh3_20885 + 0.02), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
}
} else {
if (!up6_20874) {
{
if (equal(has10_20875, TX(1883))) {
{
(void)f2146((-1.0), (-0.24), (sh3_20885 - 0.28), (-0.06), (sh3_20885 - 0.02), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
(void)f2146(1.0, 0.24, (sh3_20885 - 0.28), 0.06, (sh3_20885 - 0.02), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
}
} else {
if ((equal(has10_20875, TX(294)) || equal(has10_20875, TX(1861)))) {
{
(void)f2146((-1.0), (-0.27), (sh3_20885 - 0.3), (-0.1), (hip_20884 + 0.04), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
(void)f2146(1.0, 0.27, (sh3_20885 - 0.26), 0.11, (sh3_20885 - 0.1), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
const Value t34075 = listOf(element(hand7_20890, 1.0)); Value x_20948 = element(t34075, 0.0); Value y_20949 = element(t34075, 1.0);
if (equal(has10_20875, TX(294))) {
(void)({ Value t34076 = listed({listed({Value((num(x_20948) - 0.045)), add(y_20949, Value(0.03))}), listed({add(x_20948, Value(0.045)), add(y_20949, Value(0.03))}), listed({add(x_20948, Value(0.05)), add(y_20949, Value(0.13))}), listed({Value((num(x_20948) - 0.05)), add(y_20949, Value(0.13))})}); f2144(t34076, listed({Value(176.0), Value(112.0), Value(62.0)}), L5_20877); });
} else {
(void)({ Value t34077 = listed({listed({Value((num(x_20948) - 0.02)), y_20949}), listed({add(x_20948, Value(0.02)), y_20949}), listed({add(x_20948, Value(0.16)), add(y_20949, Value(0.16))}), listed({x_20948, add(y_20949, Value(0.22))}), listed({Value((num(x_20948) - 0.16)), add(y_20949, Value(0.16))})}); f2144(t34077, get(q2_20861, NM(127), SITE(22001)), L5_20877); });
}
}
} else {
if (truthy(({ const bool t34078 = less(f2141(9.0, n3_20856), Value(0.3), 0); !t34078 ? Value(t34078) : q2_20861; }))) {
{
(void)f2142(listed({listed({Value((-0.19)), Value((sh3_20885 - 0.06))}), listed({Value((-0.25)), Value((sh3_20885 - 0.28))}), listed({Value(0.1), Value((sh3_20885 - 0.24))})}), 0.1, sleeve2_20889, L5_20877);
(void)({ Value t34079 = listed({listed({Value(0.19), Value((sh3_20885 - 0.06))}), listed({Value(0.25), Value((sh3_20885 - 0.3))}), listed({Value((-0.08)), Value((sh3_20885 - 0.2))})}); f2142(t34079, 0.1, f2139(sleeve2_20889, 0.92), L5_20877); });
}
} else {
{
(void)f2146((-1.0), (-0.27), (sh3_20885 - 0.3), (-0.1), (hip_20884 + 0.04), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
(void)f2146(1.0, 0.27, (sh3_20885 - 0.3), 0.1, (hip_20884 + 0.04), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
}
}
}
}
}
} else {
if ((equal(does_20864, TX(1884)) && !((equal(has10_20875, TX(344)) || equal(has10_20875, TX(387))) || equal(has10_20875, TX(252))))) {
{
double o_20950 = (less(f2141(10.0, n3_20856), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f2146(o_20950, ((o_20950 * 0.3) + (0.04 * d_20879)), (sh3_20885 + 0.13), ((o_20950 * 0.25) + (0.1 * d_20879)), (head6_20886 + 0.24), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
(void)f2146((-o_20950), ((-o_20950) * 0.28), (sh3_20885 - 0.26), ((-o_20950) * 0.13), (equal(frame5_20857->v, Value(3.0)) ? (sh3_20885 - 0.06) : (hip_20884 + 0.08)), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
}
} else {
if ((equal(does_20864, TX(828)) && less(frame5_20857->v, Value(3.0), 0))) {
{
(void)f2146(1.0, 0.3, (sh3_20885 + 0.0), 0.47, ((sh3_20885 + 0.06) + (0.03 * d_20879)), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
(void)f2146((-1.0), (-0.28), (sh3_20885 - 0.26), (-0.14), (hip_20884 + 0.06), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
}
} else {
if ((equal(frame5_20857->v, Value(3.0)) || equal(does_20864, TX(1332)))) {
{
if (equal(has10_20875, TX(387))) {
{
(void)f2146((-1.0), (-0.32), (sh3_20885 + 0.12), (-0.3), (head6_20886 + 0.24), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
(void)f2146(1.0, 0.32, (sh3_20885 + 0.12), 0.3, (head6_20886 + 0.24), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
}
} else {
{
double w_20951 = (equal(frame5_20857->v, Value(1.0)) ? 0.13 : 0.05); double y_20952 = ((equal(does_20864, TX(1332)) && less(frame5_20857->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f2146((-1.0), (-0.3), (sh3_20885 - 0.14), (-w_20951), (sh3_20885 + y_20952), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
(void)f2146(1.0, 0.3, (sh3_20885 - 0.14), w_20951, (sh3_20885 + y_20952), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
}
}
}
} else {
if (equal(has10_20875, TX(387))) {
{
(void)f2146((-1.0), ((-0.3) + (0.05 * d_20879)), (sh3_20885 + 0.14), ((-0.3) + (0.09 * d_20879)), (head6_20886 + 0.2), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
(void)f2146(1.0, (0.3 + (0.05 * d_20879)), (sh3_20885 + 0.14), (0.3 + (0.09 * d_20879)), (head6_20886 + 0.2), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
}
} else {
if ((equal(has10_20875, TX(344)) || equal(has10_20875, TX(252)))) {
{
(void)f2146(d_20879, (0.3 * d_20879), (sh3_20885 + 0.12), ((0.23 * d_20879) + lean5_20887), (head6_20886 + 0.14), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
(void)f2146((-d_20879), ((-0.29) * d_20879), (sh3_20885 - 0.24), ((-0.22) * d_20879), (hip_20884 + 0.1), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
}
} else {
{
double k_20953 = (truthy(({ Value t34081; t34081 = ({ const Value t34082 = q2_20861; if (t34082.none()) goto L34080; get(t34082, NM(86), SITE(22002)); }); L34080: t34081; })) ? 0.8 : 1.0);
(void)f2146((-1.0), ((-0.31) + (0.05 * d_20879)), (sh3_20885 + (0.16 * k_20953)), ((-0.27) + (0.12 * d_20879)), (head6_20886 + (0.26 * k_20953)), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
(void)f2146(1.0, (0.31 + (0.05 * d_20879)), (sh3_20885 + (0.16 * k_20953)), (0.27 + (0.12 * d_20879)), (head6_20886 + (0.26 * k_20953)), sh3_20885, sleeve2_20889, worn4_20880, top3_20872, skin4_20869, hand7_20890, lean5_20887, hip_20884, L5_20877, n3_20856);
}
}
}
}
}
}
}
}
}
if ((equal(has10_20875, TX(387)) && up6_20874)) {
{
const Value t34083 = listOf(hand7_20890); Value a2_20954 = element(t34083, 0.0); Value b_20955 = element(t34083, 1.0); Value q1_20956 = element(G.CLOTH3_2095, n3_20856);
{ double i_20957 = 0.0;
for (; (i_20957 < 6.0); (i_20957 = (i_20957 + 1.0))) {
{
double u_20958 = (i_20957 / 6.0); double v_20959 = ((i_20957 + 1.0) / 6.0);
(void)({ Value t34085 = listed({listed({f2150(u_20958, a2_20954, b_20955), Value((f2149(u_20958, a2_20954, b_20955) + 0.06))}), listed({f2150(v_20959, a2_20954, b_20955), Value((f2149(v_20959, a2_20954, b_20955) + 0.06))}), listed({f2150(v_20959, a2_20954, b_20955), Value((f2149(v_20959, a2_20954, b_20955) - 0.06))}), listed({f2150(u_20958, a2_20954, b_20955), Value((f2149(u_20958, a2_20954, b_20955) - 0.06))})}); f2144(t34085, (truthy(Jmod(i_20957, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_20956), L5_20877); });
}
} }
}
} else {
if (equal(has10_20875, TX(387))) {
(void)({ Value t34086 = listed({listed({Value((-0.09)), Value((sh3_20885 + 0.05))}), listed({Value(0.0), Value((sh3_20885 - 0.02))}), listed({Value(0.09), Value((sh3_20885 + 0.05))})}); f2142(t34086, 0.08, element(G.CLOTH3_2095, n3_20856), L5_20877); });
}
}
if (equal(has10_20875, TX(1871))) {
{
double y_20964 = (sh3_20885 + 0.1); Value t_20965 = element(listed({get(q2_20861, NM(127), SITE(22003)), get(G.HUE2_2096, NM(1411), SITE(22004)), get(G.HUE2_2096, NM(988), SITE(22005))}), Jmod(n3_20856, 3.0)); double w_20966 = (less(frame5_20857->v, Value(0.0), 1) ? 1.0 : 0.0); double H6_20967 = (head6_20886 + 0.29);
(void)f2144(listed({listed({Value((-0.12)), Value(y_20964)}), listed({Value(0.12), Value(y_20964)}), listed({Value(0.13), Value((H6_20967 - 0.1))}), listed({Value((-0.13)), Value((H6_20967 - 0.1))})}), t_20965, L5_20877);
for (Walk t34087(listed({Value((-1.0)), Value(1.0)})); t34087.next();) { Value e_20968 = t34087.now();
{
double hy2_20969 = (truthy(w_20966) ? ((H6_20967 + 0.15) + ((0.05 * num(e_20968)) * d_20879)) : (less(e_20968, Value(0.0), 1) ? (head6_20886 + 0.08) : (H6_20967 - 0.02)));
(void)f2142(listed({listed({Value((num(e_20968) * 0.11)), Value((H6_20967 - 0.13))}), listed({Value((num(e_20968) * 0.22)), Value((H6_20967 - (truthy(w_20966) ? 0.04 : 0.16)))}), listed({Value((num(e_20968) * (truthy(w_20966) ? 0.21 : (less(e_20968, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_20969)})}), 0.06, skin4_20869, L5_20877);
}
}
(void)f2143(0.0, H6_20967, 0.09, 0.105, skin4_20869, L5_20877);
(void)({ Value t34088 = listed({listed({Value((-0.1)), Value(H6_20967)}), listed({Value((-0.085)), Value((H6_20967 + 0.09))}), listed({Value(0.0), Value((H6_20967 + 0.13))}), listed({Value(0.085), Value((H6_20967 + 0.09))}), listed({Value(0.1), Value(H6_20967)}), listed({Value(0.06), Value((H6_20967 + 0.05))}), listed({Value((-0.06)), Value((H6_20967 + 0.05))})}); f2144(t34088, element(G.HAIR3_2091, (truthy(Jmod(n3_20856, 2.0)) ? 3.0 : 0.0)), L5_20877); });
}
}
double hx7_20893 = (f2145(head6_20886, lean5_20887, hip_20884) * 1.1); Value hat4_20894 = ({ Value t34090; t34090 = ({ const Value t34091 = q2_20861; if (t34091.none()) goto L34089; get(t34091, NM(616), SITE(22006)); }); L34089: t34090; }); Value on13_20895 = ({ Value t34093; t34093 = ({ const Value t34094 = q2_20861; if (t34094.none()) goto L34092; get(t34094, NM(132), SITE(22007)); }); L34092: t34093; });
if ((equal(hat4_20894, TX(1885)) || equal(hat4_20894, TX(1886)))) {
{
(void)f2143(hx7_20893, (head6_20886 + 0.02), 0.155, 0.185, on13_20895, L5_20877);
(void)f2144(listed({listed({Value((hx7_20893 - 0.15)), Value(head6_20886)}), listed({Value((hx7_20893 + 0.15)), Value(head6_20886)}), listed({Value((0.2 + f2145(sh3_20885, lean5_20887, hip_20884))), Value((sh3_20885 - 0.03))}), listed({Value(((-0.2) + f2145(sh3_20885, lean5_20887, hip_20884))), Value((sh3_20885 - 0.03))})}), on13_20895, L5_20877);
}
} else {
if (fem_20878) {
(void)f2143(hx7_20893, (head6_20886 - 0.03), 0.135, 0.165, hair_20871, L5_20877);
}
}
(void)f2142(listed({listed({Value(f2145(sh3_20885, lean5_20887, hip_20884)), Value((sh3_20885 + 0.02))}), listed({Value(hx7_20893), Value((head6_20886 - 0.06))})}), 0.09, skin4_20869, L5_20877);
(void)f2143(hx7_20893, head6_20886, 0.105, 0.13, skin4_20869, L5_20877);
(void)({ Value t34095 = listed({listed({Value((hx7_20893 - 0.115)), Value(head6_20886)}), listed({Value((hx7_20893 - 0.11)), Value((head6_20886 + 0.09))}), listed({Value((hx7_20893 - 0.05)), Value((head6_20886 + 0.15))}), listed({Value((hx7_20893 + 0.05)), Value((head6_20886 + 0.15))}), listed({Value((hx7_20893 + 0.11)), Value((head6_20886 + 0.09))}), listed({Value((hx7_20893 + 0.115)), Value(head6_20886)}), listed({Value((hx7_20893 + 0.08)), Value((head6_20886 + 0.055))}), listed({Value((hx7_20893 - 0.08)), Value((head6_20886 + 0.055))})}); f2144(t34095, (equal(hat4_20894, TX(1886)) ? on13_20895 : hair_20871), L5_20877); });
if (truthy(({ const Value t34099 = ({ const Value t34098 = ({ const Value t34097 = ({ const Value t34096 = q2_20861; !truthy(t34096) ? t34096 : Value(!fem_20878); }); !truthy(t34097) ? t34097 : Value(!truthy(get(q2_20861, NM(86), SITE(22008)))); }); !truthy(t34098) ? t34098 : Value(dark5_20870); }); !truthy(t34099) ? t34099 : Value(less(f2141(11.0, n3_20856), Value(0.55), 0)); }))) {
(void)f2142(listed({listed({Value((hx7_20893 - 0.045)), Value((head6_20886 - 0.035))}), listed({Value((hx7_20893 + 0.045)), Value((head6_20886 - 0.035))})}), 0.024, hair_20871, L5_20877);
}
if (truthy(({ const Value t34103 = ({ Value t34101; t34101 = ({ const Value t34102 = q2_20861; if (t34102.none()) goto L34100; get(t34102, NM(87), SITE(22009)); }); L34100: t34101; }); !truthy(t34103) ? t34103 : Value(!fem_20878); }))) {
(void)f2144(listed({listed({Value((hx7_20893 - 0.07)), Value((head6_20886 - 0.07))}), listed({Value((hx7_20893 + 0.07)), Value((head6_20886 - 0.07))}), listed({Value((hx7_20893 + 0.04)), Value((head6_20886 - 0.14))}), listed({Value((hx7_20893 - 0.04)), Value((head6_20886 - 0.14))})}), hair_20871, L5_20877);
}
if (equal(hat4_20894, TX(1887))) {
{
(void)f2143(hx7_20893, (head6_20886 + 0.115), 0.15, 0.1, on13_20895, L5_20877);
(void)({ Value t34104 = listed({listed({Value((hx7_20893 - 0.12)), Value((head6_20886 + 0.07))}), listed({Value((hx7_20893 + 0.02)), Value((head6_20886 + 0.15))}), listed({Value((hx7_20893 + 0.12)), Value((head6_20886 + 0.16))})}); f2142(t34104, 0.03, f2139(on13_20895, 0.84), L5_20877); });
(void)({ Value t34105 = listed({listed({Value((hx7_20893 + 0.12)), Value((head6_20886 + 0.07))}), listed({Value((hx7_20893 - 0.03)), Value((head6_20886 + 0.13))}), listed({Value((hx7_20893 - 0.11)), Value((head6_20886 + 0.16))})}); f2142(t34105, 0.03, f2139(on13_20895, 0.92), L5_20877); });
}
} else {
if (equal(hat4_20894, TX(1885))) {
(void)f2144(listed({listed({Value((hx7_20893 - 0.125)), Value((head6_20886 - 0.02))}), listed({Value((hx7_20893 - 0.12)), Value((head6_20886 + 0.1))}), listed({Value((hx7_20893 - 0.05)), Value((head6_20886 + 0.17))}), listed({Value((hx7_20893 + 0.05)), Value((head6_20886 + 0.17))}), listed({Value((hx7_20893 + 0.12)), Value((head6_20886 + 0.1))}), listed({Value((hx7_20893 + 0.125)), Value((head6_20886 - 0.02))}), listed({Value((hx7_20893 + 0.09)), Value((head6_20886 + 0.085))}), listed({Value((hx7_20893 - 0.09)), Value((head6_20886 + 0.085))})}), on13_20895, L5_20877);
} else {
if (equal(hat4_20894, TX(1878))) {
{
(void)f2144(listed({listed({Value((hx7_20893 - 0.125)), Value((head6_20886 + 0.05))}), listed({Value((hx7_20893 - 0.13)), Value((head6_20886 + 0.14))}), listed({Value((hx7_20893 - 0.04)), Value((head6_20886 + 0.22))}), listed({Value((hx7_20893 + 0.06)), Value((head6_20886 + 0.21))}), listed({Value((hx7_20893 + 0.13)), Value((head6_20886 + 0.13))}), listed({Value((hx7_20893 + 0.125)), Value((head6_20886 + 0.05))})}), on13_20895, L5_20877);
(void)({ Value t34106 = listed({listed({Value((hx7_20893 - 0.12)), Value((head6_20886 + 0.07))}), listed({Value((hx7_20893 + 0.12)), Value((head6_20886 + 0.09))})}); f2142(t34106, 0.03, f2139(on13_20895, 0.8), L5_20877); });
}
} else {
if (equal(hat4_20894, TX(1888))) {
{
(void)f2144(listed({listed({Value((hx7_20893 - 0.12)), Value((head6_20886 + 0.04))}), listed({Value((hx7_20893 - 0.11)), Value((head6_20886 + 0.14))}), listed({Value(hx7_20893), Value((head6_20886 + 0.2))}), listed({Value((hx7_20893 + 0.11)), Value((head6_20886 + 0.14))}), listed({Value((hx7_20893 + 0.12)), Value((head6_20886 + 0.04))})}), on13_20895, L5_20877);
(void)({ Value t34107 = listed({listed({Value((hx7_20893 - 0.11)), Value((head6_20886 + 0.055))}), listed({Value((hx7_20893 + 0.11)), Value((head6_20886 + 0.055))})}); f2142(t34107, 0.045, f2139(on13_20895, 0.84), L5_20877); });
}
} else {
if (equal(hat4_20894, TX(1889))) {
(void)f2142(listed({listed({Value((hx7_20893 - 0.11)), Value((head6_20886 + 0.07))}), listed({Value((hx7_20893 + 0.11)), Value((head6_20886 + 0.07))})}), 0.04, on13_20895, L5_20877);
} else {
if ((equal(hat4_20894, TX(263)) || equal(hat4_20894, TX(1890)))) {
{
double w_20970 = (equal(hat4_20894, TX(1890)) ? 0.25 : 0.2);
if ((equal(hat4_20894, TX(1890)) && equal(element(element(G.MIX2_2098, set8_20859), 0.0), TX(1891)))) {
(void)f2144(listed({listed({Value((hx7_20893 - w_20970)), Value((head6_20886 + 0.04))}), listed({Value(hx7_20893), Value((head6_20886 + 0.22))}), listed({Value((hx7_20893 + w_20970)), Value((head6_20886 + 0.04))})}), on13_20895, L5_20877);
} else {
{
(void)f2144(listed({listed({Value((hx7_20893 - 0.11)), Value((head6_20886 + 0.07))}), listed({Value((hx7_20893 - 0.09)), Value((head6_20886 + 0.18))}), listed({Value((hx7_20893 + 0.09)), Value((head6_20886 + 0.18))}), listed({Value((hx7_20893 + 0.11)), Value((head6_20886 + 0.07))})}), on13_20895, L5_20877);
(void)({ Value t34108 = listed({listed({Value((hx7_20893 - w_20970)), Value((head6_20886 + 0.065))}), listed({Value((hx7_20893 + w_20970)), Value((head6_20886 + 0.065))})}); f2142(t34108, 0.04, f2139(on13_20895, 0.94), L5_20877); });
(void)({ Value t34109 = listed({listed({Value((hx7_20893 - 0.1)), Value((head6_20886 + 0.095))}), listed({Value((hx7_20893 + 0.1)), Value((head6_20886 + 0.095))})}); f2142(t34109, 0.025, f2139(on13_20895, 0.6), L5_20877); });
}
}
}
}
}
}
}
}
}
bool cap5_20896 = (truthy(q2_20861) ? equal(hat4_20894, TX(358)) : (equal(has10_20875, TX(252)) ? (!up6_20874 || equal(frame5_20857->v, Value(3.0))) : less(f2141(7.0, n3_20856), Value(0.34), 0)));
if (cap5_20896) {
{
Value k_20971 = (truthy(q2_20861) ? on13_20895 : element(G.TOP3_2093, Jmod(((n3_20856 * 5.0) + 3.0), 16.0)));
(void)f2144(listed({listed({Value((hx7_20893 - 0.12)), Value((head6_20886 + 0.05))}), listed({Value((hx7_20893 - 0.1)), Value((head6_20886 + 0.14))}), listed({Value(hx7_20893), Value((head6_20886 + 0.18))}), listed({Value((hx7_20893 + 0.1)), Value((head6_20886 + 0.14))}), listed({Value((hx7_20893 + 0.12)), Value((head6_20886 + 0.05))})}), k_20971, L5_20877);
(void)f2142(listed({listed({Value((hx7_20893 - 0.1)), Value((head6_20886 + 0.055))}), listed({Value((hx7_20893 + 0.1)), Value((head6_20886 + 0.055))})}), 0.035, k_20971, L5_20877);
}
}
if (((equal(has10_20875, TX(252)) && up6_20874) && less(frame5_20857->v, Value(3.0), 0))) {
{
const Value t34110 = listOf(element(hand7_20890, 0.0)); Value x_20972 = element(t34110, 0.0); Value y_20973 = element(t34110, 1.0);
(void)({ Value t34111 = listed({listed({Value((num(x_20972) - 0.1)), add(y_20973, Value(0.02))}), listed({Value((num(x_20972) - 0.08)), add(y_20973, Value(0.12))}), listed({add(x_20972, Value(0.06)), add(y_20973, Value(0.13))}), listed({add(x_20972, Value(0.1)), add(y_20973, Value(0.02))})}); f2144(t34111, element(G.TOP3_2093, Jmod(((n3_20856 * 5.0) + 3.0), 16.0)), L5_20877); });
}
}
if (truthy(({ const bool t34113 = equal(has10_20875, TX(1883)); !t34113 ? Value(t34113) : ({ const bool t34112 = !up6_20874; t34112 ? Value(t34112) : q2_20861; }); }))) {
{
const Value t34114 = listOf(hand7_20890); Value a2_20974 = element(t34114, 0.0); Value b_20975 = element(t34114, 1.0);
if (!up6_20874) {
(void)({ Value t34115 = listed({listed({Value((-0.08)), element(a2_20974, 1.0)}), listed({Value(0.08), element(b_20975, 1.0)}), listed({Value(0.08), add(element(a2_20974, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_20974, 1.0), Value(0.09))})}); f2144(t34115, listed({Value(28.0), Value(30.0), Value(34.0)}), L5_20877); });
}
}
} else {
if ((!equal(hat4_20894, TX(1885)) || up6_20874)) {
(void)f2143(hx7_20893, (head6_20886 - 0.055), 0.03, (up6_20874 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L5_20877);
}
}
if (equal(has10_20875, TX(1871))) {
for (Walk t34116(listed({Value((-1.0)), Value(1.0)})); t34116.next();) { Value e_20976 = t34116.now();
{
(void)({ Value t34117 = listed({listed({Value((num(e_20976) * 0.1)), Value((sh3_20885 + 0.1))}), listed({Value((num(e_20976) * 0.13)), Value((sh3_20885 - 0.16))})}); f2142(t34117, 0.08, get(G.HUE2_2096, NM(1412), SITE(22010)), L5_20877); });
(void)f2142(listed({listed({Value((num(e_20976) * 0.13)), Value((sh3_20885 - 0.16))}), listed({Value((num(e_20976) * 0.12)), Value((sh3_20885 - 0.22))})}), 0.07, skin4_20869, L5_20877);
}
}
}
(void)({ const Value t34118 = c2_20855; invoke(t34118, NM(35), SITE(22011), nullptr, uint32_t(0)); });
(void)({ const Value t34119 = c2_20855; ({ const Value t34120[] = {Value(big4_20876), Value(big4_20876)}; invoke(t34119, NM(176), SITE(22012), t34120, uint32_t(2)); }); });
(void)({ const Value t34122 = ({ const Value t34121 = TX(91); set(c2_20855, NM(177), t34121, SITE(22013)); t34121; }); set(c2_20855, NM(178), t34122, SITE(22014)); t34122; });
for (Walk t34123(listed({Value(0.0), Value(1.0)})); t34123.next();) { Value pass2_20977 = t34123.now();
for (Walk t34124(L5_20877); t34124.next();) { const Value t34125 = listOf(t34124.now()); Value k_20978 = element(t34125, 0.0); Value p_20979 = element(t34125, 1.0); Value w_20980 = element(t34125, 2.0); Value col_20981 = element(t34125, 3.0);
{
(void)({ const Value t34127 = ({ const Value t34126 = (truthy(pass2_20977) ? f2138(col_20981, tone3_20858) : f2138(G.INK6_2088, tone3_20858)); set(c2_20855, NM(179), t34126, SITE(22015)); t34126; }); set(c2_20855, NM(27), t34127, SITE(22016)); t34127; });
double g_20982 = (truthy(pass2_20977) ? 0.0 : 0.034);
(void)({ const Value t34128 = c2_20855; invoke(t34128, NM(180), SITE(22017), nullptr, uint32_t(0)); });
if (equal(k_20978, Value(1.0))) {
{
(void)({ const Value t34129 = c2_20855; ({ const Value t34130[] = {element(p_20979, 0.0), element(p_20979, 1.0), add(element(p_20979, 2.0), Value((g_20982 / 2.0))), add(element(p_20979, 3.0), Value((g_20982 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU34_2089)}; invoke(t34129, NM(181), SITE(22018), t34130, uint32_t(7)); }); });
(void)({ const Value t34131 = c2_20855; invoke(t34131, NM(182), SITE(22019), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t34132 = p_20979; ({ const Value t34133[] = {Value(function(w2151, "", 2, {c2_20855}, 2))}; invoke(t34132, NM(21), SITE(22020), t34133, uint32_t(1)); }); });
if (equal(k_20978, Value(0.0))) {
{
(void)({ const Value t34134 = add(w_20980, Value(g_20982)); set(c2_20855, NM(183), t34134, SITE(22021)); t34134; });
(void)({ const Value t34135 = c2_20855; invoke(t34135, NM(184), SITE(22022), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t34136 = c2_20855; invoke(t34136, NM(185), SITE(22023), nullptr, uint32_t(0)); });
(void)({ const Value t34137 = c2_20855; invoke(t34137, NM(182), SITE(22024), nullptr, uint32_t(0)); });
if (truthy(g_20982)) {
{
(void)({ const double t34138 = g_20982; set(c2_20855, NM(183), Value(t34138), SITE(22025)); t34138; });
(void)({ const Value t34139 = c2_20855; invoke(t34139, NM(184), SITE(22026), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t34140 = c2_20855; invoke(t34140, NM(40), SITE(22027), nullptr, uint32_t(0)); });
return undefined;
}
// plate6 61753
Value f2182(Value X_21170, Value l_21171, Value o_21172, Value w_21173, Value out10_21055) { 
Value c2_21174 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t34558 = listed({listed({Value((num(X_21170) - 0.12)), Value((num(o_21172) - 0.1))}), listed({add(add(X_21170, l_21171), Value(0.1)), Value((num(o_21172) - 0.08))}), listed({add(add(X_21170, l_21171), Value(0.08)), add(add(o_21172, w_21173), Value(0.1))}), listed({Value((num(X_21170) - 0.1)), add(add(o_21172, w_21173), Value(0.08))})}); f2172(t34558, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_21055); });
(void)f2172(listed({listed({X_21170, o_21172}), listed({add(X_21170, l_21171), add(o_21172, Value(0.05))}), listed({Value((num(add(X_21170, l_21171)) - 0.05)), add(o_21172, w_21173)}), listed({add(X_21170, Value(0.04)), Value((num(add(o_21172, w_21173)) - 0.04))})}), c2_21174, 4.0, undefined, out10_21055);
(void)({ Value t34559 = listed({add(X_21170, Value((num(l_21171) * 0.48))), o_21172}); Value t34560 = listed({add(X_21170, Value((num(l_21171) * 0.5))), add(o_21172, w_21173)}); f2173(t34559, t34560, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_21055); });
(void)({ Value t34561 = listed({add(X_21170, Value((num(l_21171) * 0.5))), add(o_21172, Value((num(w_21173) * 0.4)))}); Value t34562 = listed({add(X_21170, Value((num(l_21171) * 0.8))), add(o_21172, Value((num(w_21173) * 0.62)))}); f2173(t34561, t34562, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_21055); });
(void)({ Value t34563 = listed({add(X_21170, Value((num(l_21171) * 0.8))), add(o_21172, Value((num(w_21173) * 0.62)))}); Value t34564 = listed({add(X_21170, l_21171), add(o_21172, Value((num(w_21173) * 0.55)))}); f2173(t34563, t34564, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_21055); });
(void)({ Value t34565 = listed({listed({add(X_21170, Value((num(l_21171) * 0.1))), add(o_21172, Value((num(w_21173) * 0.2)))}), listed({add(X_21170, Value((num(l_21171) * 0.34))), add(o_21172, Value((num(w_21173) * 0.16)))}), listed({add(X_21170, Value((num(l_21171) * 0.3))), add(o_21172, Value((num(w_21173) * 0.6)))}), listed({add(X_21170, Value((num(l_21171) * 0.14))), add(o_21172, Value((num(w_21173) * 0.5)))})}); f2172(t34565, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_21055); });
return undefined;
}
// own9 62007
bool f2212(Value X_21393, Value a2_21365, Value b_21366) { 
return (less(X_21393, a2_21365, 3) && less(X_21393, b_21366, 0));
}
// lumps 64018
Value f2279(Value l_22233, Value col_22234, double up6_22235, Box* c2_21661, Box* tone3_21761, Value z_22187, Box* frost_21751, Box* L5_21718, Box* snowy7_21750, Box* white2_21712, Box* ground7_21754, Box* airy2_21759, Value st6_21664, Box* here3_21689) { Globals& G = *now_; 
(void)({ const Value t37261 = c2_21661->v; invoke(t37261, NM(180), SITE(23864), nullptr, uint32_t(0)); });
for (Walk t37262(l_22233); t37262.next();) { const Value t37263 = listOf(t37262.now()); Value x_22236 = element(t37263, 0.0); Value y_22237 = element(t37263, 1.0); Value w2_22238 = element(t37263, 2.0); Value h5_22239 = element(t37263, 3.0);
{
(void)({ const Value t37264 = c2_21661->v; ({ const Value t37265[] = {Value((num(x_22236) - num(w2_22238))), add(y_22237, Value((num(w2_22238) * 0.1)))}; invoke(t37264, NM(187), SITE(23865), t37265, uint32_t(2)); }); });
(void)({ const Value t37266 = c2_21661->v; ({ const Value t37267[] = {Value((num(x_22236) - (num(w2_22238) * (0.8 + (0.2 * num(({ const Value t37268[] = {Value(4.0)}; call(h5_22239, undefined, t37268, uint32_t(1)); }))))))), Value((num(y_22237) - ({ double t37270 = (num(w2_22238) * up6_22235); (t37270 * (0.5 + (0.3 * num(({ const Value t37269[] = {Value(5.0)}; call(h5_22239, undefined, t37269, uint32_t(1)); }))))); })))}; invoke(t37266, NM(186), SITE(23866), t37267, uint32_t(2)); }); });
(void)({ const Value t37271 = c2_21661->v; ({ const Value t37272[] = {Value((num(x_22236) - (num(w2_22238) * 0.2))), Value((num(y_22237) - ({ double t37274 = (num(w2_22238) * up6_22235); (t37274 * (0.9 + (0.3 * num(({ const Value t37273[] = {Value(6.0)}; call(h5_22239, undefined, t37273, uint32_t(1)); }))))); })))}; invoke(t37271, NM(186), SITE(23867), t37272, uint32_t(2)); }); });
(void)({ const Value t37275 = c2_21661->v; ({ const Value t37276[] = {add(x_22236, Value((num(w2_22238) * 0.5))), Value((num(y_22237) - ({ double t37278 = (num(w2_22238) * up6_22235); (t37278 * (0.8 + (0.2 * num(({ const Value t37277[] = {Value(7.0)}; call(h5_22239, undefined, t37277, uint32_t(1)); }))))); })))}; invoke(t37275, NM(186), SITE(23868), t37276, uint32_t(2)); }); });
(void)({ const Value t37279 = c2_21661->v; ({ const Value t37280[] = {add(x_22236, w2_22238), add(y_22237, Value((num(w2_22238) * 0.1)))}; invoke(t37279, NM(186), SITE(23869), t37280, uint32_t(2)); }); });
(void)({ const Value t37281 = c2_21661->v; invoke(t37281, NM(185), SITE(23870), nullptr, uint32_t(0)); });
}
}
(void)({ Value t37286 = c2_21661->v; ({ const Value t37285 = ({ const Value t37282[] = {f2549(z_22187, f2545(({ const Value t37283 = L5_21718->v; ({ const Value t37284[] = {col_22234}; invoke(t37283, NM(297), SITE(23871), t37284, uint32_t(1)); }); }), Value(0.6), snowy7_21750, white2_21712), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689)}; call(G.css2_2023, undefined, t37282, uint32_t(1)); }); set(t37286, NM(27), t37285, SITE(23872)); t37285; }); });
(void)({ const Value t37287 = c2_21661->v; invoke(t37287, NM(182), SITE(23873), nullptr, uint32_t(0)); });
return undefined;
}
// at18 64412
Value f2321(Value p_22551, Value t_22552, Value E2_22523, Value n3_22514, Box* land2_21679, Value b_22519, double turn8_22527, Box* f3_21682, Box* dz_21674, Box* WX_21719, Value FRONT4_21804) { Globals& G = *now_; 
Value A4_22553 = element(E2_22523, ((num(p_22551) - num(n3_22514)) + 1.0)); Value B14_22554 = element(E2_22523, ((num(p_22551) - num(n3_22514)) + 2.0));
if ((!truthy(A4_22553) || !truthy(B14_22554))) {
return null;
}
Value za_22555 = f2316(p_22551, FRONT4_21804); Value zb_22556 = f2316(add(p_22551, Value(1.0)), FRONT4_21804); Value zz_22557 = ({ const Value t37914[] = {za_22555, zb_22556, t_22552}; call(G.mix3_261, undefined, t37914, uint32_t(3)); });
return listed({({ Value t37920 = ({ Value t37916 = ({ const Value t37915[] = {element(A4_22553, 0.0), element(B14_22554, 0.0), t_22552}; call(G.mix3_261, undefined, t37915, uint32_t(3)); }); add(t37916, Value((((turn8_22527 * std::sin((std::log(num(zz_22557)) * 3.4))) * num(f3_21682->v)) / num(zz_22557)))); }); add(t37920, Value(({ double t37919 = ((less(zz_22557, Value(53.0), 0) ? 0.0 : ({ Value t37918 = f2322(zz_22557, land2_21679, b_22519); (num(t37918) - num(({ const Value t37917[] = {f2322(za_22555, land2_21679, b_22519), f2322(zb_22556, land2_21679, b_22519), t_22552}; call(G.mix3_261, undefined, t37917, uint32_t(3)); }))); })) * num(f3_21682->v)); (t37919 / num(add(zz_22557, dz_21674->v))); }))); }), ({ const Value t37921[] = {element(A4_22553, 1.0), element(B14_22554, 1.0), t_22552}; call(G.mix3_261, undefined, t37921, uint32_t(3)); }), Value(({ double t37922 = ((4.0 * num((truthy(WX_21719->v) ? get(WX_21719->v, NM(1524), SITE(24171)) : Value(1.0)))) * num(f3_21682->v)); (t37922 / num(add(zz_22557, dz_21674->v))); }))});
}
// fronts14 64616
Value f2340(Box* f3_21682, Box* dz_21674, Box* s2_21684, Box* carX_21692, Value box11_21662, Box* right2_21696, Box* smear_21762, Value world_21663, Box* near14_21805, Box* clearOf_21812, Box* PX_21697, Box* PY_21698, Box* line10_21757, Box* c2_21661, Box* L5_21718, Box* hour_21736, Box* win3_21740, Box* yh_21694, Box* H0_21691, Value st6_21664, Box* keep4_21772, Box* big4_21765, Box* turn7_21678, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Box* land2_21679, Box* v_21671, Box* vel_21670, Box* k_21681, Box* bot_21695, Box* X02_21796, Box* X12_21797, Box* pale2_21756, Box* white2_21712, Box* here3_21689, Box* here__21716, Box* time_21676, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* thick_21737, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* RG_21675, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* tone3_21761, Box* across3_21837, Box* airy2_21759, Box* frost_21751, Box* dry6_21752, Box* ground7_21754, Box* rock3_21755, Box* ride6_21917, Box* veh_21919, Box* folk4_21872, Box* lives_21868, Box* herd_21876, Box* animal_21874, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* headlamp_21921, Box* kit__21768) { Globals& G = *now_; 
double z_22667 = 60.0; double m3_22668 = (num(f3_21682->v) / num(add(Value(z_22667), dz_21674->v))); double G21_22669 = 17.0; double a2_22670 = std::floor((((num(s2_21684->v) - ((num(carX_21692->v) - num(get(box11_21662, NM(7), SITE(24309)))) / m3_22668)) - 30.0) / G21_22669)); double b_22671 = std::ceil((num(add(add(s2_21684->v, Value(((num(right2_21696->v) - num(carX_21692->v)) / m3_22668))), Value(12.0))) / G21_22669)); double blur3_22672 = (num(smear_21762->v) * m3_22668);
{ Box* i_22673 = box(Value(a2_22670));
for (bool t38152 = false;; t38152 = true) { if (t38152) { i_22673 = box(i_22673->v); (i_22673->v = Value((num(i_22673->v) + 1.0)));
 } if (!less(i_22673->v, Value(b_22671), 2)) break;
{
double X_22674 = (num(i_22673->v) * G21_22669); Value t_22676 = ({ const Value t38153[] = {made(SHAPE(459), {world_21663, near14_21805->v}), Value(X_22674)}; call(G.homeAt_380, undefined, t38153, uint32_t(2)); });
if (((!truthy(t_22676) || less(f2341(0.0, world_21663, i_22673), Value(0.66), 1)) || !f2581(Value((X_22674 + 8.0)), Value(24.0), near14_21805))) {
continue;
}
double W9_22677 = ((10.0 + (6.0 * num(f2341(1.0, world_21663, i_22673)))) * m3_22668); double fl_22678 = (1.0 + double(i32((num(f2341(2.0, world_21663, i_22673)) * 3.0)) | i32(0.0))); double H6_22679 = (((fl_22678 * 2.9) + 0.8) * m3_22668); Value x_22680 = f2528(Value(X_22674), Value(z_22667), carX_21692, s2_21684, f3_21682, dz_21674); double y_22681 = (f2529(({ const Value t38154 = world_21663; ({ const Value t38155[] = {Value((X_22674 + 7.0))}; invoke(t38154, NM(42), SITE(24310), t38155, uint32_t(1)); }); }), Value(z_22667), yh_21694, H0_21691, f3_21682, dz_21674) + 2.0); Value gable_22682 = f2341(3.0, world_21663, i_22673); double roof6_22683 = (less(gable_22682, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2341(4.0, world_21663, i_22673)))) * m3_22668) : (0.5 * m3_22668)); Value wall6_22684 = ({ Value t38156 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t38156, double(i32((num(f2341(5.0, world_21663, i_22673)) * 5.0)) | i32(0.0))); }); Value ink2_22685 = ({ const Value t38157[] = {line10_21757->v, Value(0.55)}; call(G.css2_2023, undefined, t38157, uint32_t(2)); });
(void)({ const Value t38158 = ink2_22685; set(c2_21661->v, NM(179), t38158, SITE(24311)); t38158; });
(void)({ const double t38159 = 1.0; set(c2_21661->v, NM(183), Value(t38159), SITE(24312)); t38159; });
if (truthy(({ const Value t38160 = get(get(world_21663, NM(79), SITE(24313)), NM(412), SITE(24314)); !truthy(t38160) ? t38160 : Value(less(f2341(9.0, world_21663, i_22673), Value(0.42), 0)); }))) {
{
(void)({ const Value t38161 = get(world_21663, NM(79), SITE(24315)); ({ const Value t38162[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), x_22680, Value(y_22681), Value(m3_22668), made(SHAPE(460), {Value((7.4 + (2.0 * num(f2341(1.0, world_21663, i_22673))))), Value(2.0), ({ Value t38163 = get(world_21663, NM(137), SITE(24316)); add(t38163, Value((num(i_22673->v) * 7.0))); })})}; invoke(t38161, NM(412), SITE(24317), t38162, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t38164 = c2_21661->v; invoke(t38164, NM(180), SITE(24318), nullptr, uint32_t(0)); });
(void)({ const Value t38165 = c2_21661->v; ({ const Value t38166[] = {x_22680, Value((y_22681 - H6_22679)), Value(W9_22677), Value(H6_22679)}; invoke(t38165, NM(245), SITE(24319), t38166, uint32_t(4)); }); });
(void)({ Value t38172 = c2_21661->v; ({ const Value t38171 = ({ const Value t38167[] = {({ const Value t38168[] = {({ const Value t38169 = L5_21718->v; ({ const Value t38170[] = {wall6_22684}; invoke(t38169, NM(297), SITE(24320), t38170, uint32_t(1)); }); }), get(L5_21718->v, NM(79), SITE(24321)), Value(0.2)}; call(G.mixc2_2024, undefined, t38168, uint32_t(3)); })}; call(G.css2_2023, undefined, t38167, uint32_t(1)); }); set(t38172, NM(27), t38171, SITE(24322)); t38171; }); });
(void)({ const Value t38173 = c2_21661->v; invoke(t38173, NM(182), SITE(24323), nullptr, uint32_t(0)); });
(void)({ const Value t38174 = c2_21661->v; invoke(t38174, NM(184), SITE(24324), nullptr, uint32_t(0)); });
(void)({ const Value t38175 = c2_21661->v; invoke(t38175, NM(180), SITE(24325), nullptr, uint32_t(0)); });
if (less(gable_22682, Value(0.3), 0)) {
{
(void)({ const Value t38176 = c2_21661->v; ({ const Value t38177[] = {Value((num(x_22680) - (0.4 * m3_22668))), Value((y_22681 - H6_22679))}; invoke(t38176, NM(187), SITE(24326), t38177, uint32_t(2)); }); });
(void)({ const Value t38178 = c2_21661->v; ({ const Value t38179[] = {add(x_22680, Value((W9_22677 / 2.0))), Value(((y_22681 - H6_22679) - (roof6_22683 * 1.3)))}; invoke(t38178, NM(186), SITE(24327), t38179, uint32_t(2)); }); });
(void)({ const Value t38180 = c2_21661->v; ({ const Value t38181[] = {add(add(x_22680, Value(W9_22677)), Value((0.4 * m3_22668))), Value((y_22681 - H6_22679))}; invoke(t38180, NM(186), SITE(24328), t38181, uint32_t(2)); }); });
}
} else {
if (less(gable_22682, Value(0.75), 0)) {
{
(void)({ const Value t38182 = c2_21661->v; ({ const Value t38183[] = {Value((num(x_22680) - (0.4 * m3_22668))), Value((y_22681 - H6_22679))}; invoke(t38182, NM(187), SITE(24329), t38183, uint32_t(2)); }); });
(void)({ const Value t38184 = c2_21661->v; ({ const Value t38185[] = {add(x_22680, Value((0.9 * m3_22668))), Value(((y_22681 - H6_22679) - roof6_22683))}; invoke(t38184, NM(186), SITE(24330), t38185, uint32_t(2)); }); });
(void)({ const Value t38186 = c2_21661->v; ({ const Value t38187[] = {Value((num(add(x_22680, Value(W9_22677))) - (0.9 * m3_22668))), Value(((y_22681 - H6_22679) - roof6_22683))}; invoke(t38186, NM(186), SITE(24331), t38187, uint32_t(2)); }); });
(void)({ const Value t38188 = c2_21661->v; ({ const Value t38189[] = {add(add(x_22680, Value(W9_22677)), Value((0.4 * m3_22668))), Value((y_22681 - H6_22679))}; invoke(t38188, NM(186), SITE(24332), t38189, uint32_t(2)); }); });
Value q2_22690 = add(x_22680, Value((W9_22677 * 0.72)));
(void)({ const Value t38190 = c2_21661->v; ({ const Value t38191[] = {q2_22690, Value(((y_22681 - H6_22679) - (roof6_22683 * 0.8)))}; invoke(t38190, NM(187), SITE(24333), t38191, uint32_t(2)); }); });
(void)({ const Value t38192 = c2_21661->v; ({ const Value t38193[] = {q2_22690, Value((((y_22681 - H6_22679) - roof6_22683) - (1.0 * m3_22668)))}; invoke(t38192, NM(186), SITE(24334), t38193, uint32_t(2)); }); });
(void)({ const Value t38194 = c2_21661->v; ({ const Value t38195[] = {add(q2_22690, Value((0.8 * m3_22668))), Value((((y_22681 - H6_22679) - roof6_22683) - (1.0 * m3_22668)))}; invoke(t38194, NM(186), SITE(24335), t38195, uint32_t(2)); }); });
(void)({ const Value t38196 = c2_21661->v; ({ const Value t38197[] = {add(q2_22690, Value((0.8 * m3_22668))), Value(((y_22681 - H6_22679) - (roof6_22683 * 0.8)))}; invoke(t38196, NM(186), SITE(24336), t38197, uint32_t(2)); }); });
}
} else {
(void)({ const Value t38198 = c2_21661->v; ({ const Value t38199[] = {Value((num(x_22680) - (0.2 * m3_22668))), Value(((y_22681 - H6_22679) - roof6_22683)), Value((W9_22677 + (0.4 * m3_22668))), Value(roof6_22683)}; invoke(t38198, NM(245), SITE(24337), t38199, uint32_t(4)); }); });
}
}
(void)({ const Value t38200 = c2_21661->v; invoke(t38200, NM(185), SITE(24338), nullptr, uint32_t(0)); });
(void)({ Value t38206 = c2_21661->v; ({ const Value t38205 = ({ const Value t38201[] = {({ const Value t38202[] = {({ const Value t38203 = L5_21718->v; ({ const Value t38204[] = {(less(gable_22682, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t38203, NM(405), SITE(24339), t38204, uint32_t(1)); }); }), get(L5_21718->v, NM(79), SITE(24340)), Value(0.2)}; call(G.mixc2_2024, undefined, t38202, uint32_t(3)); })}; call(G.css2_2023, undefined, t38201, uint32_t(1)); }); set(t38206, NM(27), t38205, SITE(24341)); t38205; }); });
(void)({ const Value t38207 = c2_21661->v; invoke(t38207, NM(182), SITE(24342), nullptr, uint32_t(0)); });
(void)({ const Value t38208 = c2_21661->v; invoke(t38208, NM(184), SITE(24343), nullptr, uint32_t(0)); });
double nw_22686 = Jmax(2.0, Jround(((W9_22677 / m3_22668) / 3.0))); bool shopF_22687 = less(f2341(6.0, world_21663, i_22673), Value(0.4), 0); double open__22688 = ({ double t38212 = ({ Value t38211 = ({ const Value t38209[] = {get(L5_21718->v, NM(378), SITE(24344)), f2341(8.0, world_21663, i_22673), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_2059, undefined, t38209, uint32_t(5)); }); (num(t38211) * (1.0 - (0.8 * num(({ const Value t38210[] = {hour_21736->v, add(Value(22.0), f2341(9.0, world_21663, i_22673)), add(Value(22.1), f2341(9.0, world_21663, i_22673))}; call(G.ease_263, undefined, t38210, uint32_t(3)); }))))); }); (t38212 * (less(hour_21736->v, add(Value(5.0), f2341(9.0, world_21663, i_22673)), 0) ? 0.2 : 1.0)); });
{ double u_22691 = 0.0;
for (; (u_22691 < fl_22678); (u_22691 = (u_22691 + 1.0))) {
{ double j_22692 = 0.0;
for (; (j_22692 < nw_22686); (j_22692 = (j_22692 + 1.0))) {
{
double wx_22693 = (num(add(x_22680, Value(((W9_22677 * (j_22692 + 0.5)) / nw_22686)))) - (0.55 * m3_22668)); double wy_22694 = (y_22681 - (((u_22691 * 2.9) + 2.3) * m3_22668)); Value on13_22695 = ({ const Value t38215[] = {({ const Value t38216[] = {i_22673->v, Value(j_22692), Value((u_22691 + 7.0))}; call(G.hash_264, undefined, t38216, uint32_t(3)); }), ({ const Value t38217[] = {i_22673->v, Value(j_22692), Value((u_22691 + 8.0))}; call(G.hash_264, undefined, t38217, uint32_t(3)); })}; call(win3_21740->v, undefined, t38215, uint32_t(2)); });
if ((!truthy(u_22691) && shopF_22687)) {
continue;
}
(void)({ Value t38224 = c2_21661->v; ({ const Value t38223 = ({ const Value t38218[] = {({ const Value t38219[] = {({ const Value t38220[] = {({ const Value t38221 = L5_21718->v; ({ const Value t38222[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t38221, NM(297), SITE(24345), t38222, uint32_t(1)); }); }), get(L5_21718->v, NM(79), SITE(24346)), Value(0.3)}; call(G.mixc2_2024, undefined, t38220, uint32_t(3)); }), G.WARM10_2165, Value((0.85 * num(on13_22695)))}; call(G.mixc2_2024, undefined, t38219, uint32_t(3)); })}; call(G.css2_2023, undefined, t38218, uint32_t(1)); }); set(t38224, NM(27), t38223, SITE(24347)); t38223; }); });
(void)({ const Value t38225 = c2_21661->v; ({ const Value t38226[] = {Value(wx_22693), Value(wy_22694), Value((1.1 * m3_22668)), Value((1.35 * m3_22668))}; invoke(t38225, NM(46), SITE(24348), t38226, uint32_t(4)); }); });
if (truthy(({ const bool t38227 = (blur3_22672 < 9.0); !t38227 ? Value(t38227) : Value(u_22691); }))) {
(void)({ const Value t38228 = c2_21661->v; ({ const Value t38229[] = {Value(wx_22693), Value(wy_22694), Value((1.1 * m3_22668)), Value((1.35 * m3_22668))}; invoke(t38228, NM(389), SITE(24349), t38229, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_22687) {
{
(void)({ Value t38235 = c2_21661->v; ({ const Value t38234 = ({ const Value t38230[] = {({ const Value t38231[] = {({ const Value t38232 = L5_21718->v; ({ const Value t38233[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t38232, NM(297), SITE(24350), t38233, uint32_t(1)); }); }), G.WARM10_2165, Value((0.55 * open__22688))}; call(G.mixc2_2024, undefined, t38231, uint32_t(3)); })}; call(G.css2_2023, undefined, t38230, uint32_t(1)); }); set(t38235, NM(27), t38234, SITE(24351)); t38234; }); });
(void)({ const Value t38236 = c2_21661->v; ({ const Value t38237[] = {add(x_22680, Value((0.6 * m3_22668))), Value((y_22681 - (2.4 * m3_22668))), Value((W9_22677 - (1.2 * m3_22668))), Value((2.0 * m3_22668))}; invoke(t38236, NM(46), SITE(24352), t38237, uint32_t(4)); }); });
(void)({ Value t38243 = c2_21661->v; ({ const Value t38242 = ({ const Value t38238[] = {({ const Value t38239 = L5_21718->v; ({ const Value t38240[] = {({ Value t38241 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t38241, double(i32((num(f2341(7.0, world_21663, i_22673)) * 3.0)) | i32(0.0))); })}; invoke(t38239, NM(297), SITE(24353), t38240, uint32_t(1)); }); })}; call(G.css2_2023, undefined, t38238, uint32_t(1)); }); set(t38243, NM(27), t38242, SITE(24354)); t38242; }); });
(void)({ const Value t38244 = c2_21661->v; invoke(t38244, NM(180), SITE(24355), nullptr, uint32_t(0)); });
(void)({ const Value t38245 = c2_21661->v; ({ const Value t38246[] = {add(x_22680, Value((0.4 * m3_22668))), Value((y_22681 - (2.9 * m3_22668)))}; invoke(t38245, NM(187), SITE(24356), t38246, uint32_t(2)); }); });
(void)({ const Value t38247 = c2_21661->v; ({ const Value t38248[] = {Value((num(add(x_22680, Value(W9_22677))) - (0.4 * m3_22668))), Value((y_22681 - (2.9 * m3_22668)))}; invoke(t38247, NM(186), SITE(24357), t38248, uint32_t(2)); }); });
(void)({ const Value t38249 = c2_21661->v; ({ const Value t38250[] = {add(x_22680, Value(W9_22677)), Value((y_22681 - (2.3 * m3_22668)))}; invoke(t38249, NM(186), SITE(24358), t38250, uint32_t(2)); }); });
(void)({ const Value t38251 = c2_21661->v; ({ const Value t38252[] = {x_22680, Value((y_22681 - (2.3 * m3_22668)))}; invoke(t38251, NM(186), SITE(24359), t38252, uint32_t(2)); }); });
(void)({ const Value t38253 = c2_21661->v; invoke(t38253, NM(182), SITE(24360), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2340(const Call& c) { (void)c; Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_21662 = c.fn->held_()[4]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_21663 = c.fn->held_()[7]; Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st6_21664 = c.fn->held_()[19]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2340(f3_21682, dz_21674, s2_21684, carX_21692, box11_21662, right2_21696, smear_21762, world_21663, near14_21805, clearOf_21812, PX_21697, PY_21698, line10_21757, c2_21661, L5_21718, hour_21736, win3_21740, yh_21694, H0_21691, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, land2_21679, v_21671, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, kit__21768)); }
// function 64910
Value w2362(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38676 = c2_21661->v; invoke(t38676, NM(182), SITE(24631), nullptr, uint32_t(0)); });
}
// footLow 65023
Value f2376(Value what_22940, Value X_22941, Value z_22942, Value st6_21664, Box* land2_21679) { Globals& G = *now_; 
Value w2_22943 = (truthy(get(st6_21664, NM(272), SITE(24711))) ? Value(0.0) : element(G.SPAN3_2197, what_22940));
if (!truthy(w2_22943)) {
return ({ const Value t38808 = land2_21679->v; ({ const Value t38809[] = {X_22941, z_22942}; invoke(t38808, NM(54), SITE(24712), t38809, uint32_t(2)); }); });
}
double low9_22944 = 1000000000.0;
{ double e_22945 = (-4.0);
for (; (e_22945 <= 4.0); (e_22945 = (e_22945 + 1.0))) {
(void)(low9_22944 = ({ double t38813 = low9_22944; Jmin(t38813, num(({ const Value t38811 = land2_21679->v; ({ const Value t38812[] = {add(X_22941, Value(((e_22945 * num(w2_22943)) / 4.0))), z_22942}; invoke(t38811, NM(54), SITE(24713), t38812, uint32_t(2)); }); }))); }));
} }
return Value(low9_22944);
}
// function 65470
Value w2390(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_22948 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W9_23098 = num(c.fn->held_()[2]); const double m3_22947 = num(c.fn->held_()[3]); Box* y_22949 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T7_23099 = num(c.fn->held_()[5]);  const Value t39478 = listOf(c[0]); Value a2_23101 = element(t39478, 0.0); Value b_23102 = element(t39478, 1.0); Value j_23103 = c[1]; 
return ({ const Value t39479 = c2_21661->v; const Value t39480 = element(t39479, (truthy(j_23103) ? TX(116) : TX(117))); ({ const Value t39481[] = {({ Value t39482 = X_22948->v; add(t39482, Value((((num(a2_23101) * W9_23098) * 0.5) * m3_22947))); }), Value(({ Value t39483 = y_22949->v; (num(t39483) - ((num(b_23102) * T7_23099) * m3_22947)); }))}; call(t39480, t39479, t39481, uint32_t(2)); }); });
}
// cutOf 66323
Value f2457(Value t_23509, Box* X02_21796, Box* X12_21797, Box* PX_21697, Box* PY_21698, Value world_21663, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
double TZ2_23510 = 29.0; Value a2_23511 = get(t_23509, NM(78), SITE(25730)); Value b_23512 = get(t_23509, NM(76), SITE(25731)); double xa_23513 = Jmax(num(X02_21796->v), (num(a2_23511) - 8.0)); double xb_23514 = Jmin(num(X12_21797->v), num(add(b_23512, Value(8.0))));
if ((xb_23514 <= xa_23513)) {
return null;
}
double n3_23515 = Jmax(2.0, std::ceil(((xb_23514 - xa_23513) / 2.5))); Value top3_23516 = Value(array());
{ double i_23517 = 0.0;
for (; (i_23517 <= n3_23515); (i_23517 = (i_23517 + 1.0))) {
{
double X_23518 = (xa_23513 + (((xb_23514 - xa_23513) * i_23517) / n3_23515)); double q2_23519 = (less(Value(X_23518), a2_23511, 0) ? ((X_23518 - num(a2_23511)) + 8.0) : (less(Value(X_23518), b_23512, 1) ? (num(add(b_23512, Value(8.0))) - X_23518) : 0.0));
(void)({ const Value t40590 = top3_23516; ({ const Value t40591[] = {listed({f2528(Value(X_23518), Value(TZ2_23510), carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(({ Value t40597 = ({ const Value t40592 = world_21663; ({ const Value t40593[] = {Value(X_23518)}; invoke(t40592, NM(42), SITE(25732), t40593, uint32_t(1)); }); }); add(t40597, Value(((less(Value(X_23518), a2_23511, 0) || less(Value(X_23518), b_23512, 1)) ? (q2_23519 * 0.95) : ({ double t40596 = (8.0 + (({ double t40594 = (X_23518 - num(a2_23511)); Jmin(t40594, (num(b_23512) - X_23518)); }) * 1.15)); (t40596 + (2.2 * num(({ const Value t40595[] = {get(world_21663, NM(137), SITE(25733)), Value(670.0), Value((X_23518 / 9.0))}; call(G.noise_265, undefined, t40595, uint32_t(3)); })))); })))); }), Value(TZ2_23510), yh_21694, H0_21691, f3_21682, dz_21674))})}; invoke(t40590, NM(2), SITE(25734), t40591, uint32_t(1)); }); });
}
} }
return top3_23516;
}
// tone 66834
Value w2497(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_23792 = num(c.fn->held_()[0]); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_23788 = c.fn->held_()[2]; Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_23787 = c.fn->held_()[4]; Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st6_21664 = c.fn->held_()[7]; Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q3_23817 = c[0]; 
return ({ const Value t41478[] = {f2493(q3_23817, kin6_23792, tone3_21761, z_23788, L5_21718, o_23787, ground7_21754, airy2_21759, st6_21664, here3_21689)}; call(G.hexOf2_2152, undefined, t41478, uint32_t(1)); });
}
// climb 66917
double f2506(double z_23858, Box* PY_21698, Value world_21663, Value X3_23852, Value H02_23853, Box* PX_21697, Value X_23850, Box* yh_21694, Box* H0_21691, Box* f3_21682, Box* dz_21674, Box* carX_21692, Box* s2_21684) { 
return ({ double t41574 = ({ double t41572 = f2529(({ const Value t41570 = world_21663; ({ const Value t41571[] = {X3_23852}; invoke(t41570, NM(42), SITE(26360), t41571, uint32_t(1)); }); }), Value(z_23858), yh_21694, H0_21691, f3_21682, dz_21674); (t41572 - f2529(H02_23853, Value(z_23858), yh_21694, H0_21691, f3_21682, dz_21674)); }); std::atan2(t41574, ({ Value t41573 = f2528(X3_23852, Value(z_23858), carX_21692, s2_21684, f3_21682, dz_21674); (num(t41573) - num(f2528(X_23850, Value(z_23858), carX_21692, s2_21684, f3_21682, dz_21674))); })); });
}
// fade 63047
double f2548(Value z_24121, Box* airy2_21759, Box* L5_21718, Value st6_21664, Box* here3_21689) { Globals& G = *now_; 
return ({ double t42149 = (f2547(z_24121, st6_21664, here3_21689) * 0.92); (t42149 + ({ double t42148 = ({ double t42147 = (0.2 * num(get(L5_21718->v, NM(293), SITE(26670)))); (t42147 * num(({ const Value t42146[] = {z_24121, Value(200.0), Value(9000.0)}; call(G.ease_263, undefined, t42146, uint32_t(3)); }))); }); (t42148 * (1.0 - f2547(z_24121, st6_21664, here3_21689))); })); });
}
// part_ 63732
Value f2606(Value k2_24366, Value way4_24367, double u2_24357, double q2_24358) { Globals& G = *now_; 
double u_24368 = (u2_24357 + (num(k2_24366) * q2_24358)); double m3_24369 = Jround(u_24368);
return ({ const Value t42480[] = {Value(((less(way4_24367, Value(0.0), 1) ? ((u_24368 - m3_24369) + 0.5) : ((m3_24369 + 0.5) - u_24368)) / q2_24358)), Value(0.001), Value(1.0)}; call(G.clamp4_260, undefined, t42480, uint32_t(3)); });
}
// googie 71040
Value f2752(Value K2_25219, Value P15_25220, double a2_25221, Value o_25222) { Globals& G = *now_; 
const Value t43997 = K2_25219; needObject(t43997); Value c2_25223 = get(t43997, NM(160), SITE(27969)); Value L5_25224 = get(t43997, NM(192), SITE(27970)); Value mat5_25225 = ({ const Value t43998[] = {K2_25219}; call(G.near5_2357, undefined, t43998, uint32_t(1)); }); Value n3_25226 = ({ Value t43999 = G.COLS2_2389; element(t43999, Jmod(num(get(o_25222, NM(137), SITE(27971))), 6.0)); }); Value n22_25227 = ({ Value t44000 = G.COLS2_2389; element(t44000, Jmod(num(add(get(o_25222, NM(137), SITE(27972)), Value(3.0))), 6.0)); }); Value on13_25228 = ({ const Value t44001[] = {K2_25219, get(o_25222, NM(137), SITE(27973))}; call(G.flick_2363, undefined, t44001, uint32_t(2)); }); Value H6_25229 = ({ const Value t44002 = get(o_25222, NM(203), SITE(27974)); truthy(t44002) ? t44002 : Value(13.0); }); Value panel_25230 = ({ const Value t44003[] = {({ Value t44004 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t44004, double(i32(num(get(o_25222, NM(137), SITE(27975)))) & i32(3.0))); })}; call(mat5_25225, undefined, t44003, uint32_t(1)); }); Value cream_25231 = ({ const Value t44005[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_25225, undefined, t44005, uint32_t(1)); });
(void)({ const Value t44006 = P15_25220; ({ const Value t44007[] = {Value((a2_25221 - 1.3)), Value(0.0), Value(0.34), Value((num(H6_25229) - 1.0)), ({ const Value t44008[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25225, undefined, t44008, uint32_t(1)); })}; invoke(t44006, NM(113), SITE(27976), t44007, uint32_t(5)); }); });
(void)({ const Value t44009 = P15_25220; ({ const Value t44010[] = {Value((a2_25221 + 1.0)), Value(0.0), Value(0.34), add(H6_25229, Value(0.6)), ({ const Value t44011[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25225, undefined, t44011, uint32_t(1)); })}; invoke(t44009, NM(113), SITE(27977), t44010, uint32_t(5)); }); });
(void)({ const Value t44012[] = {K2_25219, ({ const Value t44013 = P15_25220; ({ const Value t44014[] = {Value(a2_25221)}; invoke(t44013, NM(114), SITE(27978), t44014, uint32_t(1)); }); }), ({ const Value t44015 = P15_25220; ({ const Value t44016[] = {Value((num(H6_25229) - 2.6))}; invoke(t44015, NM(271), SITE(27979), t44016, uint32_t(1)); }); }), Value((11.0 * num(get(P15_25220, NM(265), SITE(27980))))), element(G.NEON2_2356, n3_25226), Value(((0.34 * num(get(L5_25224, NM(224), SITE(27981)))) * num(on13_25228)))}; call(G.glow2_2360, undefined, t44012, uint32_t(6)); });
(void)({ const Value t44017 = P15_25220; ({ const Value t44018[] = {listed({listed({Value((a2_25221 - 5.2)), Value((num(H6_25229) - 1.5))}), listed({Value((a2_25221 - 4.4)), Value((num(H6_25229) - 0.1))}), listed({Value((a2_25221 + 4.6)), add(H6_25229, Value(1.1))}), listed({Value((a2_25221 + 5.6)), Value((num(H6_25229) - 0.2))}), listed({Value((a2_25221 + 4.9)), Value((num(H6_25229) - 1.5))}), listed({Value((a2_25221 - 1.0)), Value((num(H6_25229) - 2.9))})}), panel_25230}; invoke(t44017, NM(275), SITE(27982), t44018, uint32_t(2)); }); });
(void)({ const Value t44019[] = {K2_25219, P15_25220, get(o_25222, NM(65), SITE(27983)), Value((a2_25221 + 0.1)), Value((num(H6_25229) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_25222, NM(65), SITE(27984)), SITE(27985))))))), get(G.NEON2_2356, NM(358), SITE(27986)), on13_25228}; call(G.neonText_2362, undefined, t44019, uint32_t(8)); });
(void)({ const Value t44020 = P15_25220; ({ const Value t44021[] = {Value((a2_25221 - 3.6)), Value((num(H6_25229) - 5.4)), Value(7.2), Value(2.3), cream_25231}; invoke(t44020, NM(113), SITE(27987), t44021, uint32_t(5)); }); });
(void)({ const Value t44022[] = {K2_25219, P15_25220, ({ const Value t44023 = get(o_25222, NM(1621), SITE(27988)); truthy(t44023) ? t44023 : TX(2027); }), Value(a2_25221), Value((num(H6_25229) - 4.95)), Value(1.7), element(G.NEON2_2356, n3_25226), on13_25228}; call(G.neonText_2362, undefined, t44022, uint32_t(8)); });
(void)({ const Value t44024 = P15_25220; ({ const Value t44025[] = {Value((a2_25221 - 2.6)), Value((num(H6_25229) - 7.0)), Value(5.2), Value(1.2), ({ const Value t44026[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_25225, undefined, t44026, uint32_t(1)); })}; invoke(t44024, NM(113), SITE(27989), t44025, uint32_t(5)); }); });
(void)({ const Value t44027[] = {K2_25219, P15_25220, ({ const Value t44029 = get(o_25222, NM(1622), SITE(27990)); truthy(t44029) ? t44029 : ({ Value t44028 = listed({TX(2028), TX(2029), TX(2030), TX(2031)}); element(t44028, Jmod(num(get(o_25222, NM(137), SITE(27991))), 4.0)); }); }), Value(a2_25221), Value((num(H6_25229) - 6.7)), Value(0.8), element(G.NEON2_2356, n22_25227)}; call(G.neonText_2362, undefined, t44027, uint32_t(7)); });
Value A3_25232 = listed({listed({Value((a2_25221 + 5.6)), Value((num(H6_25229) - 1.2))}), listed({Value((a2_25221 + 6.6)), Value((num(H6_25229) - 3.6))}), listed({Value((a2_25221 + 5.2)), Value((num(H6_25229) - 6.6))}), listed({Value((a2_25221 + 1.4)), Value((num(H6_25229) - 8.6))}), listed({Value((a2_25221 - 3.0)), Value((num(H6_25229) - 9.4))})});
(void)({ const Value t44030[] = {K2_25219, P15_25220, listed({A3_25232}), get(G.NEON2_2356, NM(1069), SITE(27992)), Value(1.5)}; call(G.tube4_2361, undefined, t44030, uint32_t(5)); });
(void)({ const Value t44031[] = {K2_25219, P15_25220, listed({listed({listed({Value((a2_25221 - 1.6)), Value((num(H6_25229) - 8.4))}), listed({Value((a2_25221 - 3.2)), Value((num(H6_25229) - 9.4))}), listed({Value((a2_25221 - 1.8)), Value((num(H6_25229) - 10.4))})})}), get(G.NEON2_2356, NM(1069), SITE(27993)), Value(1.5)}; call(G.tube4_2361, undefined, t44031, uint32_t(5)); });
if ((less(get(L5_25224, NM(224), SITE(27994)), Value(0.01), 1) && less(get(P15_25220, NM(265), SITE(27995)), Value(3.0), 1))) {
{ double e_25235 = 0.0;
for (; (e_25235 < 12.0); (e_25235 = (e_25235 + 1.0))) {
{
double u_25236 = ((e_25235 / 11.0) * 3.999); double q2_25237 = double(i32(u_25236) | i32(0.0)); Value x_25238 = ({ const Value t44033[] = {element(element(A3_25232, q2_25237), 0.0), element(element(A3_25232, (q2_25237 + 1.0)), 0.0), Value((u_25236 - q2_25237))}; call(G.mix3_261, undefined, t44033, uint32_t(3)); }); Value y_25239 = ({ const Value t44034[] = {element(element(A3_25232, q2_25237), 1.0), element(element(A3_25232, (q2_25237 + 1.0)), 1.0), Value((u_25236 - q2_25237))}; call(G.mix3_261, undefined, t44034, uint32_t(3)); });
if ((Jmod(({ double t44035 = e_25235; (t44035 + std::floor((num(get(K2_25219, NM(154), SITE(27996))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t44038 = ({ const Value t44036 = K2_25219; ({ const Value t44037[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L5_25224, NM(224), SITE(27997))}; invoke(t44036, NM(263), SITE(27998), t44037, uint32_t(2)); }); }); set(c2_25223, NM(27), t44038, SITE(27999)); t44038; });
(void)({ const Value t44039 = c2_25223; ({ const Value t44040[] = {Value((num(({ const Value t44041 = P15_25220; ({ const Value t44042[] = {x_25238}; invoke(t44041, NM(114), SITE(28000), t44042, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t44043 = P15_25220; ({ const Value t44044[] = {y_25239}; invoke(t44043, NM(271), SITE(28001), t44044, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t44039, NM(46), SITE(28002), t44040, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_25233 = Value(array()); double S210_25234 = 1.5;
{ double e_25240 = 0.0;
for (; (e_25240 < 8.0); (e_25240 = (e_25240 + 1.0))) {
{
double t_25241 = (({ double t44046 = (e_25240 / 8.0); (t44046 * G.TAU36_2351); }) + 0.2); double r_25242 = (truthy(double(i32(e_25240) & i32(1.0))) ? 0.8 : S210_25234);
(void)({ const Value t44047 = S37_25233; ({ const Value t44048[] = {listed({listed({Value((a2_25221 + 1.2)), add(H6_25229, Value(2.4))}), listed({Value(((a2_25221 + 1.2) + (std::cos(t_25241) * r_25242))), add(add(H6_25229, Value(2.4)), Value((std::sin(t_25241) * r_25242)))})})}; invoke(t44047, NM(2), SITE(28003), t44048, uint32_t(1)); }); });
}
} }
(void)({ const Value t44049[] = {K2_25219, P15_25220, S37_25233, get(G.NEON2_2356, NM(1069), SITE(28004)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t44050 = (num(get(K2_25219, NM(154), SITE(28005))) * 2.2); add(Value(t44050), get(o_25222, NM(137), SITE(28006))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube4_2361, undefined, t44049, uint32_t(6)); });
return undefined;
}
// function 72879
Value w2825(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_25733 = c.fn->held_()[0]; const Value W9_25762 = c.fn->held_()[1]; const Value H6_25763 = c.fn->held_()[2]; const double s2_25766 = num(c.fn->held_()[3]); const Value world_25734 = c.fn->held_()[4]; const double X_25761 = num(c.fn->held_()[5]); const Value towns2_25737 = c.fn->held_()[6]; const Value G21_25749 = c.fn->held_()[7]; Box* g_25759 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_25735 = c.fn->held_()[9];  Value K3_25769 = c[0]; Value P15_25770 = c[1]; 
if (equal(zr_25733, Value(150.0))) {
(void)f2827(K3_25769, P15_25770, W9_25762, H6_25763, s2_25766);
} else {
{
Value l_25771 = (equal(zr_25733, Value(480.0)) ? ({ const Value t45074[] = {world_25734, ({ const Value t45076 = ({ const Value t45075[] = {K3_25769, Value((X_25761 + (num(W9_25762) / 2.0)))}; call(G.townAt_439, undefined, t45075, uint32_t(2)); }); truthy(t45076) ? t45076 : element(towns2_25737, 0.0); }), G21_25749, Value(5.0), Value(3.0)}; call(G.once_438, undefined, t45074, uint32_t(5)); }) : Value(array())); Value o_25772 = ({ const Value t45077 = l_25771; ({ const Value t45078[] = {g_25759->v}; invoke(t45077, NM(383), SITE(28606), t45078, uint32_t(1)); }); });
(void)({ Value t45081 = (equal(o_25772, Value(4.0)) ? Value(4.0) : (less(o_25772, Value(0.0), 3) ? Value(0.0) : ({ Value t45080 = G.TOWER2_2453; element(t45080, Jmod((Jmod(num(({ Value t45079 = add(g_25759->v, sd_25735); add(t45079, Value((equal(zr_25733, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2808(K3_25769, P15_25770, W9_25762, H6_25763, t45081, s2_25766, element(listed({TX(2053), TX(2054), TX(2055), TX(2056)}), o_25772)); });
}
}
return undefined;
}
// function 77715
Value w2895(const Call& c) { Globals& G = *now_; (void)c;   Box* g_26215 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H6_26220 = num(c.fn->held_()[1]); const double W9_26218 = num(c.fn->held_()[2]);  Value K4_26237 = c[0]; Value P16_26238 = c[1]; 
return f2894(K4_26237, P16_26238, ({ const Value t46244[] = {K4_26237, Value(double(i32(num(g_26215->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2445, undefined, t46244, uint32_t(3)); }), H6_26220, W9_26218);
}
// back 78503
Value w2920(const Call& c) { (void)c;   const double x_26350 = num(c.fn->held_()[0]); const double r_26351 = num(c.fn->held_()[1]); const Value s2_26352 = c.fn->held_()[2]; const Value P15_26348 = c.fn->held_()[3]; const Value wood5_26353 = c.fn->held_()[4];   
return f2919(0.9, 3.0, x_26350, r_26351, s2_26352, P15_26348, wood5_26353);
}
// dark5 80071
bool f2942(Value c2_26535) { 
return less(({ Value t46948 = ({ Value t46947 = element(c2_26535, 0.0); add(t46947, element(c2_26535, 1.0)); }); add(t46948, element(c2_26535, 2.0)); }), Value(470.0), 0);
}
// function 80305
Value w2971(const Call& c) { (void)c;   const Value c2_26719 = c.fn->held_()[0]; const Value x_26738 = c.fn->held_()[1]; const double m3_26739 = num(c.fn->held_()[2]); const Value PY_26731 = c.fn->held_()[3]; const Value base11_26740 = c.fn->held_()[4]; const double z_26734 = num(c.fn->held_()[5]);  const Value t47421 = listOf(c[0]); Value a2_26749 = element(t47421, 0.0); Value h4_26750 = element(t47421, 1.0); Value i_26751 = c[1]; 
return ({ const Value t47422 = c2_26719; const Value t47423 = element(t47422, (truthy(i_26751) ? TX(116) : TX(117))); ({ const Value t47424[] = {add(x_26738, Value(((num(a2_26749) * 1000.0) * m3_26739))), ({ const Value t47425[] = {add(base11_26740, Value(((num(h4_26750) - 1000.0) * 1.12))), Value(z_26734)}; call(PY_26731, undefined, t47425, uint32_t(2)); })}; call(t47423, t47422, t47424, uint32_t(2)); }); });
}
// oldhouse 84273
Value f3122(Value K2_27991, Value P15_27992, Value r_27993, Value mat5_27994, double i_27995, double W9_27996, double X_27997) { Globals& G = *now_; 
const Value t49923 = K2_27991; needObject(t49923); Value L5_27998 = get(t49923, NM(192), SITE(31518)); bool big4_27999 = less(get(P15_27992, NM(265), SITE(31519)), Value(5.0), 1); double w_28000 = (W9_27996 + 0.03); double t_28001 = Jmod((Jmod(num(get(get(K2_27991, NM(152), SITE(31520)), NM(153), SITE(31521))), 24.0) + 24.0), 24.0); bool open11_28002 = ((t_28001 > 6.5) && less(Value(t_28001), add(Value(21.6), ({ const Value t49924[] = {Value(5.0)}; call(r_27993, undefined, t49924, uint32_t(1)); })), 0)); double kind3_28003 = (less(({ const Value t49927[] = {Value(1.0)}; call(r_27993, undefined, t49927, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t49926[] = {Value(1.0)}; call(r_27993, undefined, t49926, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t49925[] = {Value(1.0)}; call(r_27993, undefined, t49925, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood5_28004 = ({ const Value t49928[] = {({ Value t49930 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t49930, double(i32((num(({ const Value t49929[] = {Value(2.0)}; call(r_27993, undefined, t49929, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27994, undefined, t49928, uint32_t(1)); }); Value tile2_28005 = ({ const Value t49931[] = {({ Value t49933 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t49933, double(i32((num(({ const Value t49932[] = {Value(3.0)}; call(r_27993, undefined, t49932, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27994, undefined, t49931, uint32_t(1)); });

if ((kind3_28003 == 0.0)) {
{
Value wall6_28015 = ({ const Value t49934[] = {({ Value t49936 = G.OCHRE_2800; element(t49936, double(i32((num(({ const Value t49935[] = {Value(4.0)}; call(r_27993, undefined, t49935, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_27994, undefined, t49934, uint32_t(1)); });
(void)({ const Value t49937 = P15_27992; ({ const Value t49938[] = {Value(0.0), Value(0.0), Value(w_28000), Value(6.3), wall6_28015}; invoke(t49937, NM(113), SITE(31522), t49938, uint32_t(5)); }); });
(void)f3123(0.5, (w_28000 - 0.5), 2.6, P15_27992, open11_28002, K2_27991, L5_27998, wood5_28004, i_27995, mat5_27994, big4_27999, r_27993, X_27997, w_28000);
(void)({ const Value t49939 = P15_27992; ({ const Value t49940[] = {Value((-0.05)), Value(2.95), Value((w_28000 + 0.1)), Value(0.3), wood5_28004}; invoke(t49939, NM(113), SITE(31523), t49940, uint32_t(5)); }); });
(void)f3121(K2_27991, P15_27992, 0.0, w_28000, 3.15, 0.55, 0.5, tile2_28005, false);
(void)({ const Value t49941[] = {K2_27991, P15_27992, Value((w_28000 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood5_28004, ({ const Value t49942[] = {Value(20.0)}; call(r_27993, undefined, t49942, uint32_t(1)); }), Value(big4_27999)}; call(G.louvre_2804, undefined, t49941, uint32_t(9)); });
(void)({ const Value t49943[] = {K2_27991, P15_27992, Value((w_28000 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood5_28004, ({ const Value t49944[] = {Value(21.0)}; call(r_27993, undefined, t49944, uint32_t(1)); }), Value(big4_27999)}; call(G.louvre_2804, undefined, t49943, uint32_t(9)); });
if (less(({ const Value t49945[] = {Value(6.0)}; call(r_27993, undefined, t49945, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t49946 = P15_27992; ({ const Value t49947[] = {Value(0.2), Value(3.8), Value((w_28000 - 0.4)), Value(0.12), wood5_28004}; invoke(t49946, NM(113), SITE(31524), t49947, uint32_t(5)); }); });
(void)({ const Value t49948 = P15_27992; ({ const Value t49949[] = {({ Arr* t49950 = array(2); t49950->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_28000 - 0.2)), Value(4.55)})})); spread(t49950, ({ const Value t49951 = global(NM(175), SITE(31525)); ({ const Value t49952[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w3125, "", 2, {Value(w_28000)}, 2))}; invoke(t49951, NM(131), SITE(31526), t49952, uint32_t(2)); }); })); Value{t49950}; }), wood5_28004, Value(0.9)}; invoke(t49948, NM(276), SITE(31527), t49949, uint32_t(3)); }); });
}
}
(void)f3121(K2_27991, P15_27992, 0.0, w_28000, 6.2, 1.9, 0.55, tile2_28005, big4_27999);
if (less(({ const Value t49953[] = {Value(7.0)}; call(r_27993, undefined, t49953, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t49954[] = {K2_27991, P15_27992, Value((less(({ const Value t49955[] = {Value(8.0)}; call(r_27993, undefined, t49955, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_28000 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_27995) & i32(63.0))), mat5_27994}; call(G.bougain_2802, undefined, t49954, uint32_t(8)); });
}
{ double e_28018 = 0.0;
for (; (e_28018 < 3.0); (e_28018 = (e_28018 + 1.0))) {
if (less(({ const Value t49957[] = {Value(i_27995), Value(e_28018), Value(9.0)}; call(G.hash_264, undefined, t49957, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t49958[] = {K2_27991, P15_27992, Value((w_28000 * (0.2 + (0.3 * e_28018)))), Value(2.55), ({ Value t49960 = G.NEON3_2702; element(t49960, ({ Value t49959 = G.SILK_2801; element(t49959, Jmod(double(i32((i_27995 + e_28018)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2803, undefined, t49958, uint32_t(5)); });
}
} }
if ((big4_27999 && less(({ const Value t49961[] = {Value(9.0)}; call(r_27993, undefined, t49961, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t49962 = P15_27992; ({ const Value t49963[] = {Value((w_28000 * 0.28)), Value(3.36), Value((w_28000 * 0.44)), Value(0.5), ({ const Value t49964[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_27994, undefined, t49964, uint32_t(1)); })}; invoke(t49962, NM(113), SITE(31528), t49963, uint32_t(5)); }); });
(void)({ const Value t49965 = P15_27992; ({ const Value t49966[] = {({ Value t49968 = listed({TX(2146), TX(2147), TX(2148), TX(2149), TX(2150), TX(2151)}); element(t49968, double(i32((num(({ const Value t49967[] = {Value(10.0)}; call(r_27993, undefined, t49967, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_28000 / 2.0)), Value(3.46), Value(0.36), ({ const Value t49969 = K2_27991; ({ const Value t49970[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t49969, NM(263), SITE(31529), t49970, uint32_t(2)); }); })}; invoke(t49965, NM(39), SITE(31530), t49966, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_28003 == 1.0)) {
{
Value wall6_28019 = ({ const Value t49971[] = {({ Value t49973 = G.WASH_2751; element(t49973, double(i32((num(({ const Value t49972[] = {Value(4.0)}; call(r_27993, undefined, t49972, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_27994, undefined, t49971, uint32_t(1)); }); Value pale2_28020 = ({ const Value t49974[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_27994, undefined, t49974, uint32_t(1)); }); Value sh3_28021 = ({ const Value t49975[] = {({ Value t49977 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t49977, double(i32((num(({ const Value t49976[] = {Value(5.0)}; call(r_27993, undefined, t49976, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_27994, undefined, t49975, uint32_t(1)); });
(void)({ const Value t49978 = P15_27992; ({ const Value t49979[] = {Value(0.0), Value(0.0), Value(w_28000), Value(8.1), wall6_28019}; invoke(t49978, NM(113), SITE(31531), t49979, uint32_t(5)); }); });
(void)f3123(0.7, (w_28000 - 0.7), 2.7, P15_27992, open11_28002, K2_27991, L5_27998, wood5_28004, i_27995, mat5_27994, big4_27999, r_27993, X_27997, w_28000);
(void)({ const Value t49980 = P15_27992; ({ const Value t49981[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_28000 / 2.0)), Value(3.4)}), listed({Value((w_28000 - 0.5)), Value(3.3), Value((w_28000 - 0.45)), Value(2.6)}), listed({Value((w_28000 - 0.45)), Value(0.0)}), listed({Value(w_28000), Value(0.0)}), listed({Value(w_28000), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall6_28019}; invoke(t49980, NM(522), SITE(31532), t49981, uint32_t(2)); }); });
(void)({ const Value t49982 = P15_27992; ({ const Value t49983[] = {Value((-0.05)), Value(3.65), Value((w_28000 + 0.1)), Value(0.25), pale2_28020}; invoke(t49982, NM(113), SITE(31533), t49983, uint32_t(5)); }); });
{ double e_28022 = 0.0;
for (; (e_28022 < 3.0); (e_28022 = (e_28022 + 1.0))) {
{
double a2_28023 = (w_28000 * (0.13 + (0.27 * e_28022))); Value q2_28024 = ({ const Value t49985[] = {Value((20.0 + e_28022))}; call(r_27993, undefined, t49985, uint32_t(1)); });
(void)({ const Value t49986 = P15_27992; ({ const Value t49987[] = {Value(a2_28023), Value(4.0), Value((w_28000 * 0.2)), Value(0.7), ({ const Value t49988[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_27995, 3.0) + ((Jmod(i_27995, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_27994, undefined, t49988, uint32_t(1)); })}; invoke(t49986, NM(113), SITE(31534), t49987, uint32_t(5)); }); });
(void)({ const Value t49989 = P15_27992; ({ const Value t49990[] = {listed({listed({Value(a2_28023), Value(4.7)}), listed({Value(a2_28023), Value(6.3)}), listed({Value(a2_28023), Value(6.95), Value((a2_28023 + (w_28000 * 0.1))), Value(7.0)}), listed({Value((a2_28023 + (w_28000 * 0.2))), Value(6.95), Value((a2_28023 + (w_28000 * 0.2))), Value(6.3)}), listed({Value((a2_28023 + (w_28000 * 0.2))), Value(4.7)})}), (less(q2_28024, Value(0.5), 0) ? ({ const Value t49991[] = {K2_27991, Value((num(q2_28024) * 2.0))}; call(G.pane3_2706, undefined, t49991, uint32_t(2)); }) : sh3_28021)}; invoke(t49989, NM(522), SITE(31535), t49990, uint32_t(2)); }); });
if (big4_27999) {
(void)({ const Value t49992 = P15_27992; ({ const Value t49993[] = {({ Arr* t49994 = array(2); t49994->push(listed({listed({Value((a2_28023 + (w_28000 * 0.1))), Value(4.7)}), listed({Value((a2_28023 + (w_28000 * 0.1))), Value(7.0)})})); spread(t49994, (less(q2_28024, Value(0.5), 0) ? Value(array()) : ({ const Value t49995 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t49996[] = {Value(function(w3126, "", 1, {Value(a2_28023), Value(w_28000)}, 2))}; invoke(t49995, NM(16), SITE(31536), t49996, uint32_t(1)); }); }))); Value{t49994}; }), ({ const Value t49997[] = {K2_27991, Value(0.28)}; call(G.shade6_2784, undefined, t49997, uint32_t(2)); }), Value(0.6)}; invoke(t49992, NM(276), SITE(31537), t49993, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t49998 = P15_27992; ({ const Value t49999[] = {Value((-0.12)), Value(7.95), Value((w_28000 + 0.24)), Value(0.4), pale2_28020}; invoke(t49998, NM(113), SITE(31538), t49999, uint32_t(5)); }); });
if (less(({ const Value t50000[] = {Value(6.0)}; call(r_27993, undefined, t50000, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50001 = P15_27992; ({ const Value t50002[] = {listed({listed({Value((w_28000 * 0.2)), Value(8.35)}), listed({Value((w_28000 * 0.3)), Value(9.3), Value((w_28000 / 2.0)), Value(9.4)}), listed({Value((w_28000 * 0.7)), Value(9.3), Value((w_28000 * 0.8)), Value(8.35)})}), wall6_28019}; invoke(t50001, NM(522), SITE(31539), t50002, uint32_t(2)); }); });
} else {
{
(void)({ const Value t50003 = P15_27992; ({ const Value t50004[] = {Value(0.0), Value(8.35), Value(w_28000), Value(0.7), wall6_28019}; invoke(t50003, NM(113), SITE(31540), t50004, uint32_t(5)); }); });
{ double e_28026 = 0.0;
for (; (e_28026 < 5.0); (e_28026 = (e_28026 + 1.0))) {
(void)({ const Value t50006 = P15_27992; ({ const Value t50007[] = {Value((0.3 + ((e_28026 * (w_28000 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_28020, Value(false)}; invoke(t50006, NM(113), SITE(31541), t50007, uint32_t(6)); }); });
} }
}
}
(void)f3121(K2_27991, P15_27992, 0.1, (w_28000 - 0.2), 8.6, 1.1, 0.0, tile2_28005, false);
if (less(({ const Value t50008[] = {Value(7.0)}; call(r_27993, undefined, t50008, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_28027 = ({ Value t50009 = G.NEON3_2702; element(t50009, element(G.SILK_2801, (Jmod(i_27995, 6.0) + ((Jmod(i_27995, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t50010(listed({Value(0.45), Value((w_28000 - 0.45))})); t50010.next();) { Value d_28028 = t50010.now();
(void)({ const Value t50011[] = {K2_27991, P15_27992, d_28028, Value(2.4), q2_28027, Value(0.34)}; call(G.silk_2803, undefined, t50011, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_28003 == 2.0)) {
{
(void)({ const Value t50012 = P15_27992; ({ const Value t50013[] = {Value(0.0), Value(0.0), Value(w_28000), Value(2.9), ({ const Value t50014[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_27994, undefined, t50014, uint32_t(1)); })}; invoke(t50012, NM(113), SITE(31542), t50013, uint32_t(5)); }); });
(void)f3123(0.4, (w_28000 - 0.4), 2.3, P15_27992, open11_28002, K2_27991, L5_27998, wood5_28004, i_27995, mat5_27994, big4_27999, r_27993, X_27997, w_28000);
(void)f3121(K2_27991, P15_27992, (-0.1), (w_28000 + 0.2), 2.75, 2.2, 0.7, ({ const Value t50015[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_27994, undefined, t50015, uint32_t(1)); }), big4_27999);
if (big4_27999) {
{ double e_28029 = 0.0;
for (; (e_28029 < 4.0); (e_28029 = (e_28029 + 1.0))) {
(void)({ const Value t50017 = P15_27992; ({ const Value t50018[] = {({ const Value t50019[] = {Value(((i_27995 * 3.0) + e_28029)), Value((w_28000 * (0.2 + (0.22 * e_28029)))), Value((3.4 + (1.1 * num(({ const Value t50020[] = {Value(i_27995), Value(e_28029)}; call(G.hash_264, undefined, t50020, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_2721, undefined, t50019, uint32_t(7)); }), ({ const Value t50021[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_27994, undefined, t50021, uint32_t(1)); }), Value(false)}; invoke(t50017, NM(275), SITE(31543), t50018, uint32_t(3)); }); });
} }
}
{ double e_28030 = 0.0;
for (; (e_28030 < 2.0); (e_28030 = (e_28030 + 1.0))) {
(void)({ const Value t50023[] = {K2_27991, P15_27992, Value((w_28000 * (0.3 + (0.4 * e_28030)))), Value(2.35), ({ Value t50025 = G.NEON3_2702; element(t50025, ({ Value t50024 = G.SILK_2801; element(t50024, Jmod(double(i32((i_27995 + e_28030)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2803, undefined, t50023, uint32_t(5)); });
} }
(void)({ const Value t50026 = P15_27992; ({ const Value t50027[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood5_28004}; invoke(t50026, NM(113), SITE(31544), t50027, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t50028 = P15_27992; ({ const Value t50029[] = {Value(0.0), Value(0.0), Value(w_28000), Value(7.4), ({ const Value t50030[] = {({ Value t50032 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t50032, double(i32((num(({ const Value t50031[] = {Value(30.0)}; call(r_27993, undefined, t50031, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_27994, undefined, t50030, uint32_t(1)); })}; invoke(t50028, NM(113), SITE(31545), t50029, uint32_t(5)); }); });
(void)({ const Value t50033 = P15_27992; ({ const Value t50034[] = {Value(0.0), Value(7.3), Value(w_28000), Value(0.5), ({ const Value t50035[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_27994, undefined, t50035, uint32_t(1)); })}; invoke(t50033, NM(113), SITE(31546), t50034, uint32_t(5)); }); });
(void)({ const Value t50036 = P15_27992; ({ const Value t50037[] = {Value(0.1), Value(3.6), Value((w_28000 - 0.2)), Value(0.3), ({ const Value t50038[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_27994, undefined, t50038, uint32_t(1)); })}; invoke(t50036, NM(113), SITE(31547), t50037, uint32_t(5)); }); });
Value sh3_28031 = ({ const Value t50039[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_27994, undefined, t50039, uint32_t(1)); });
{ double e_28032 = 0.0;
for (; (e_28032 < 2.0); (e_28032 = (e_28032 + 1.0))) {
{
(void)({ const Value t50041[] = {K2_27991, P15_27992, Value((w_28000 * (0.22 + (0.42 * e_28032)))), Value(4.4), Value(0.75), Value(2.0), sh3_28031, ({ const Value t50042[] = {Value((20.0 + e_28032))}; call(r_27993, undefined, t50042, uint32_t(1)); }), Value(big4_27999)}; call(G.louvre_2804, undefined, t50041, uint32_t(9)); });
(void)({ const Value t50043[] = {K2_27991, P15_27992, Value((w_28000 * (0.22 + (0.42 * e_28032)))), Value(0.9), Value(0.75), Value(1.9), sh3_28031, ({ const Value t50044[] = {Value((23.0 + e_28032))}; call(r_27993, undefined, t50044, uint32_t(1)); }), Value(big4_27999)}; call(G.louvre_2804, undefined, t50043, uint32_t(9)); });
}
} }
(void)f3121(K2_27991, P15_27992, 0.3, (w_28000 - 0.6), 7.8, 1.3, 0.1, tile2_28005, big4_27999);
if (less(({ const Value t50045[] = {Value(27.0)}; call(r_27993, undefined, t50045, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50046[] = {K2_27991, P15_27992, Value((less(({ const Value t50047[] = {Value(28.0)}; call(r_27993, undefined, t50047, uint32_t(1)); }), Value(0.6), 0) ? (w_28000 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t50048[] = {Value(29.0)}; call(r_27993, undefined, t50048, uint32_t(1)); }))))), Value(4.0), ({ const Value t50049[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_27994, undefined, t50049, uint32_t(1)); })}; call(G.plant4_2757, undefined, t50046, uint32_t(6)); });
} else {
if (less(({ const Value t50050[] = {Value(28.0)}; call(r_27993, undefined, t50050, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t50051[] = {K2_27991, P15_27992, Value((w_28000 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_27995) & i32(63.0))), mat5_27994}; call(G.bougain_2802, undefined, t50051, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// robed 86874
Value f3197(Value K2_28651, Value X_28652, Value z_28653, Value i_28654, Value dir_28655, Value walk6_28656) { Globals& G = *now_; if (missing(dir_28655)) dir_28655 = Value(1.0); 
double s2_28657 = (equal(walk6_28656, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_28656)) * 0.07)); Value q2_28658 = ({ Value t51388 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t51388, Jmod(double(i32(num(i_28654)) & i32(255.0)), 6.0)); });
(void)({ const Value t51389 = K2_28651; ({ const Value t51390[] = {X_28652, z_28653, ({ Obj* t51391 = object(4); copyInto(t51391, ({ const Value t51392 = K2_28651; ({ const Value t51393[] = {i_28654}; invoke(t51392, NM(379), SITE(32240), t51393, uint32_t(1)); }); })); t51391->put(NM(145), dir_28655); t51391->put(NM(142), walk6_28656); t51391->put(NM(98), TX(2180)); Value{t51391}; })}; invoke(t51389, NM(157), SITE(32241), t51390, uint32_t(3)); }); });
Value P15_28659 = ({ const Value t51394[] = {K2_28651, X_28652, z_28653, dir_28655, listed({listed({Value(((-0.27) - s2_28657)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_28657)), Value(0.1)})}), q2_28658}; call(G.cloth_2846, undefined, t51394, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_28654)) & i32(255.0)), 3.0) == 1.0) && less(get(P15_28659, NM(265), SITE(32242)), Value(3.0), 1))) {
(void)({ const Value t51395 = P15_28659; ({ const Value t51396[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t51397 = K2_28651; ({ const Value t51398[] = {({ const Value t51399 = K2_28651; ({ const Value t51400[] = {({ const Value t51401 = get(K2_28651, NM(192), SITE(32243)); ({ const Value t51402[] = {(truthy(Jmod(double(i32(num(i_28654)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_28658)}; invoke(t51401, NM(297), SITE(32244), t51402, uint32_t(1)); }); }), get(get(K2_28651, NM(192), SITE(32245)), NM(79), SITE(32246)), Value((0.3 * num(get(get(K2_28651, NM(192), SITE(32247)), NM(224), SITE(32248)))))}; invoke(t51399, NM(264), SITE(32249), t51400, uint32_t(3)); }); })}; invoke(t51397, NM(263), SITE(32250), t51398, uint32_t(1)); }); })}; invoke(t51395, NM(275), SITE(32251), t51396, uint32_t(2)); }); });
}
return undefined;
}
// ok2 92424
bool f3266(double X_29355, Value K2_29333) { Globals& G = *now_; 
return less(({ const Value t52744[] = {K2_29333, Value(X_29355), TX(2199)}; call(G.share6_3046, undefined, t52744, uint32_t(3)); }), Value(0.6), 1);
}
// who 97301
Value w3345(const Call& c) { (void)c;   const Value K2_30021 = c.fn->held_()[0]; const double X_30025 = num(c.fn->held_()[1]); const double z_30026 = num(c.fn->held_()[2]); const Value Q6_30022 = c.fn->held_()[3]; const Value i_30028 = c.fn->held_()[4];  Value k_30039 = c[0]; Value x_30040 = c[1]; Value t54497 = c[2]; if (t54497.undef()) t54497 = Value(object()); Value o_30041 = t54497; Value t54498 = c[3]; if (t54498.undef()) t54498 = Value(0.0); Value up6_30042 = t54498; Value t54499 = c[4]; if (t54499.undef()) t54499 = Value(0.0); Value dz_30043 = t54499; 
Value q2_30044 = ({ Obj* t54500 = object(3); copyInto(t54500, f3381(Value(f3342(k_30039, Q6_30022, i_30028)))); copyInto(t54500, o_30041); t54500->put(NM(50), Value(Jmod(f3342(k_30039, Q6_30022, i_30028), 97.0))); Value{t54500}; });
if ((({ Value t54501 = get(o_30041, NM(164), SITE(34071)); equal(t54501, ({ 0.0; undefined; })); }) && less(get(q2_30044, NM(164), SITE(34072)), Value(0.8), 0))) {
(void)({ const double t54502 = 0.94; set(q2_30044, NM(164), Value(t54502), SITE(34073)); t54502; });
}
(void)({ Value t54504 = add(Value(X_30025), x_30040); double t54505 = (num(add(Value(z_30026), dz_30043)) - 0.15); f3384(K2_30021, t54504, Value(t54505), q2_30044, (num(add(add(({ const Value t54503 = get(o_30041, NM(614), SITE(34074)); truthy(t54503) ? t54503 : Value(0.0); }), up6_30042), Value(0.3))) - 0.3)); });
return undefined;
}
// function 97903
Value w3406(const Call& c) { Globals& G = *now_; (void)c;   const double h4_30485 = num(c.fn->held_()[0]); const double sd_30486 = num(c.fn->held_()[1]); const bool rock3_30453 = truthy(c.fn->held_()[2]); const Value i_30482 = c.fn->held_()[3]; const Value Q6_30445 = c.fn->held_()[4];  Value B13_30490 = c[0]; 
return f3392(B13_30490, 14.4, h4_30485, sd_30486, rock3_30453, add(i_30482, Value(std::floor((num(({ const Value t55588[] = {get(Q6_30445, NM(137), SITE(34792)), Value(7450.0)}; call(G.hash_264, undefined, t55588, uint32_t(2)); })) * 22.0)))));
}
// works 98134
Value f3443(Value K2_30623, Value Q6_30624, Value U2_30625) { 
const Value t55835 = K2_30623; needObject(t55835); Value time_30626 = get(t55835, NM(154), SITE(34928)); Value out10_30627 = Value(array());
(void)({ const Value t55836 = U2_30625; ({ const Value t55837[] = {Value(56.0), Value(26.0), Value(function(w3444, "", 2, {U2_30625, out10_30627, K2_30623, Q6_30624}, 2))}; invoke(t55836, NM(1716), SITE(34929), t55837, uint32_t(3)); }); });
(void)({ const Value t55838 = U2_30625; ({ const Value t55839[] = {Value(58.0), Value(34.0), Value(function(w3448, "", 2, {U2_30625, out10_30627, K2_30623, Q6_30624}, 2))}; invoke(t55838, NM(1716), SITE(34930), t55839, uint32_t(3)); }); });
(void)({ const Value t55840 = out10_30627; ({ const Value t55841[] = {listed({Value(58.2), Value(function(w3450, "", 0, {K2_30623, Q6_30624, U2_30625}, 2))}), listed({Value(48.0), Value(function(w3451, "", 0, {K2_30623, Q6_30624}, 2))}), listed({Value(51.4), Value(function(w3452, "", 0, {K2_30623, Q6_30624}, 2))})}; invoke(t55840, NM(2), SITE(34931), t55841, uint32_t(3)); }); });
return out10_30627;
}
Value w3443(const Call& c) { (void)c;  return Value(f3443(c[0], c[1], c[2])); }
// flood 98227
Value f3458(Value K2_30700, Value Q6_30701, Value U2_30702, Value X_30703, Value r_30704) { Globals& G = *now_; 
if (truthy(get(K2_30700, NM(1701), SITE(35005)))) {
return ({ const Value t56023[] = {K2_30700, Q6_30701, TX(2280), G.flood_7458, X_30703, Value(57.6), Value((less(r_30704, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still5_3246, undefined, t56023, uint32_t(9)); });
}
const Value t56025 = listOf(({ const Value t56024[] = {K2_30700, Q6_30701, U2_30702, X_30703, Value(57.6)}; call(G.spot3_3247, undefined, t56024, uint32_t(5)); })); Value P15_30705 = element(t56025, 0.0); Value m3_30706 = element(t56025, 1.0); Value t_30707 = element(t56025, 2.0); const Value t56026 = K2_30700; needObject(t56026); Value c2_30708 = get(t56026, NM(160), SITE(35006)); Value time_30709 = get(t56026, NM(154), SITE(35007)); double d_30710 = (less(r_30704, Value(0.5), 0) ? 1.0 : (-1.0)); double y_30711 = 11.0;
(void)({ const Value t56027 = P15_30705; ({ const Value t56028[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_30711)})})}), ({ const Value t56029[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_30707, undefined, t56029, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_30706))))}; invoke(t56027, NM(276), SITE(35008), t56028, uint32_t(3)); }); });
(void)({ const Value t56030 = P15_30705; ({ const Value t56031[] = {Value((-1.1)), Value((y_30711 - 0.1)), Value(2.2), Value(0.7), ({ const Value t56032[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_30707, undefined, t56032, uint32_t(1)); }), Value(true)}; invoke(t56030, NM(113), SITE(35009), t56031, uint32_t(6)); }); });
Value g_30712 = ({ const Value t56033 = c2_30708; ({ const Value t56034[] = {({ const Value t56035 = P15_30705; ({ const Value t56036[] = {Value(0.0)}; invoke(t56035, NM(114), SITE(35010), t56036, uint32_t(1)); }); }), ({ const Value t56037 = P15_30705; ({ const Value t56038[] = {Value(y_30711)}; invoke(t56037, NM(271), SITE(35011), t56038, uint32_t(1)); }); }), ({ const Value t56039 = P15_30705; ({ const Value t56040[] = {Value((d_30710 * 8.0))}; invoke(t56039, NM(114), SITE(35012), t56040, uint32_t(1)); }); }), ({ const Value t56041 = P15_30705; ({ const Value t56042[] = {Value(0.0)}; invoke(t56041, NM(271), SITE(35013), t56042, uint32_t(1)); }); })}; invoke(t56033, NM(295), SITE(35014), t56034, uint32_t(4)); }); });
(void)({ const Value t56043 = g_30712; ({ const Value t56044[] = {Value(0.0), ({ const Value t56045 = K2_30700; ({ const Value t56046[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t56045, NM(263), SITE(35015), t56046, uint32_t(2)); }); })}; invoke(t56043, NM(45), SITE(35016), t56044, uint32_t(2)); }); });
(void)({ const Value t56047 = g_30712; ({ const Value t56048[] = {Value(1.0), ({ const Value t56049 = K2_30700; ({ const Value t56050[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t56049, NM(263), SITE(35017), t56050, uint32_t(2)); }); })}; invoke(t56047, NM(45), SITE(35018), t56048, uint32_t(2)); }); });
(void)({ const Value t56051 = g_30712; set(c2_30708, NM(27), t56051, SITE(35019)); t56051; });
(void)({ const Value t56052 = c2_30708; invoke(t56052, NM(180), SITE(35020), nullptr, uint32_t(0)); });
(void)({ const Value t56053 = c2_30708; ({ const Value t56054[] = {({ const Value t56055 = P15_30705; ({ const Value t56056[] = {Value((-0.9))}; invoke(t56055, NM(114), SITE(35021), t56056, uint32_t(1)); }); }), ({ const Value t56057 = P15_30705; ({ const Value t56058[] = {Value(y_30711)}; invoke(t56057, NM(271), SITE(35022), t56058, uint32_t(1)); }); })}; invoke(t56053, NM(187), SITE(35023), t56054, uint32_t(2)); }); });
(void)({ const Value t56059 = c2_30708; ({ const Value t56060[] = {({ const Value t56061 = P15_30705; ({ const Value t56062[] = {Value(0.9)}; invoke(t56061, NM(114), SITE(35024), t56062, uint32_t(1)); }); }), ({ const Value t56063 = P15_30705; ({ const Value t56064[] = {Value(y_30711)}; invoke(t56063, NM(271), SITE(35025), t56064, uint32_t(1)); }); })}; invoke(t56059, NM(186), SITE(35026), t56060, uint32_t(2)); }); });
(void)({ const Value t56065 = c2_30708; ({ const Value t56066[] = {({ const Value t56067 = P15_30705; ({ const Value t56068[] = {Value(((d_30710 * 8.0) + 5.0))}; invoke(t56067, NM(114), SITE(35027), t56068, uint32_t(1)); }); }), ({ const Value t56069 = P15_30705; ({ const Value t56070[] = {Value(0.0)}; invoke(t56069, NM(271), SITE(35028), t56070, uint32_t(1)); }); })}; invoke(t56065, NM(186), SITE(35029), t56066, uint32_t(2)); }); });
(void)({ const Value t56071 = c2_30708; ({ const Value t56072[] = {({ const Value t56073 = P15_30705; ({ const Value t56074[] = {Value(((d_30710 * 8.0) - 5.0))}; invoke(t56073, NM(114), SITE(35030), t56074, uint32_t(1)); }); }), ({ const Value t56075 = P15_30705; ({ const Value t56076[] = {Value(0.0)}; invoke(t56075, NM(271), SITE(35031), t56076, uint32_t(1)); }); })}; invoke(t56071, NM(186), SITE(35032), t56072, uint32_t(2)); }); });
(void)({ const Value t56077 = c2_30708; invoke(t56077, NM(182), SITE(35033), nullptr, uint32_t(0)); });
(void)({ const Value t56078 = TX(2281); set(c2_30708, NM(27), t56078, SITE(35034)); t56078; });
for (Walk t56079(listed({Value((-0.7)), Value(0.1)})); t56079.next();) { Value x_30713 = t56079.now();
(void)({ const Value t56080 = c2_30708; ({ const Value t56081[] = {({ const Value t56082 = P15_30705; ({ const Value t56083[] = {x_30713}; invoke(t56082, NM(114), SITE(35035), t56083, uint32_t(1)); }); }), ({ const Value t56084 = P15_30705; ({ const Value t56085[] = {Value((y_30711 + 0.4))}; invoke(t56084, NM(271), SITE(35036), t56085, uint32_t(1)); }); }), Value((0.6 * num(m3_30706))), Value((0.32 * num(m3_30706)))}; invoke(t56080, NM(46), SITE(35037), t56081, uint32_t(4)); }); });
}
(void)({ const Value t56086[] = {K2_30700, ({ const Value t56087 = P15_30705; ({ const Value t56088[] = {Value(0.0)}; invoke(t56087, NM(114), SITE(35038), t56088, uint32_t(1)); }); }), ({ const Value t56089 = P15_30705; ({ const Value t56090[] = {Value((y_30711 + 0.2))}; invoke(t56089, NM(271), SITE(35039), t56090, uint32_t(1)); }); }), Value((3.4 * num(m3_30706))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow3_2708, undefined, t56086, uint32_t(6)); });
(void)({ const Value t56093 = ({ const Value t56091 = K2_30700; ({ const Value t56092[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t56091, NM(263), SITE(35040), t56092, uint32_t(2)); }); }); set(c2_30708, NM(27), t56093, SITE(35041)); t56093; });
{ double i_30714 = 0.0;
for (; (i_30714 < 16.0); (i_30714 = (i_30714 + 1.0))) {
{
const Value t56095 = listOf(f62(time_30709, Value(0.03), Value(i_30714), Value(19.0))); Value u_30715 = element(t56095, 0.0); Value r4_30716 = element(t56095, 1.0); double Y_30717 = (y_30711 * (1.0 - num(u_30715))); double w_30718 = (1.0 + ((1.0 - (Y_30717 / y_30711)) * 5.0));
(void)({ const Value t56096 = c2_30708; ({ const Value t56097[] = {({ const Value t56098 = P15_30705; ({ const Value t56099[] = {Value(({ double t56101 = ((d_30710 * 8.0) * num(u_30715)); (t56101 + (((num(({ const Value t56100[] = {Value(1.0)}; call(r4_30716, undefined, t56100, uint32_t(1)); })) - 0.5) * 1.6) * w_30718)); }))}; invoke(t56098, NM(114), SITE(35042), t56099, uint32_t(1)); }); }), ({ const Value t56102 = P15_30705; ({ const Value t56103[] = {Value(Y_30717)}; invoke(t56102, NM(271), SITE(35043), t56103, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t56096, NM(46), SITE(35044), t56097, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3458(const Call& c) { (void)c;  return Value(f3458(c[0], c[1], c[2], c[3], c[4])); }
// cut3 98898
Value f3518(Value p_31159, Value q2_31160, double near14_31146) { 
if ((less(element(p_31159, 1.0), Value(near14_31146), 0) && less(element(q2_31160, 1.0), Value(near14_31146), 0))) {
return null;
}
if ((less(element(p_31159, 1.0), Value(near14_31146), 3) && less(element(q2_31160, 1.0), Value(near14_31146), 3))) {
return listed({p_31159, q2_31160});
}
double u_31161 = ({ double t57341 = (near14_31146 - num(element(p_31159, 1.0))); (t57341 / ({ Value t57340 = element(q2_31160, 1.0); (num(t57340) - num(element(p_31159, 1.0))); })); }); Value m3_31162 = ({ const Value t57342 = p_31159; ({ const Value t57343[] = {Value(function(w3519, "", 2, {q2_31160, Value(u_31161)}, 2))}; invoke(t57342, NM(16), SITE(35812), t57343, uint32_t(1)); }); });
return (less(element(p_31159, 1.0), Value(near14_31146), 0) ? listed({m3_31162, q2_31160}) : listed({p_31159, m3_31162}));
}
// function 99776
Value w3581(const Call& c) { Globals& G = *now_; (void)c;   const Value k_31635 = c.fn->held_()[0]; const double sd_31636 = num(c.fn->held_()[1]);  Value B13_31639 = c[0]; 
return ({ const Value t58137 = G.PANEL_3300; const Value t58138 = element(t58137, k_31635); ({ const Value t58139[] = {B13_31639, Value(12.0), Value(G.H3_3281), Value(sd_31636)}; call(t58138, t58137, t58139, uint32_t(4)); }); });
}
// function 100651
Value w3623(const Call& c) { (void)c;   const Value K2_31933 = c.fn->held_()[0]; const double a2_31943 = num(c.fn->held_()[1]); const double m3_31940 = num(c.fn->held_()[2]);  Value cc_31944 = c[0]; 
(void)({ const Value t58831 = ({ const Value t58829 = K2_31933; ({ const Value t58830[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_31943)))}; invoke(t58829, NM(263), SITE(36733), t58830, uint32_t(2)); }); }); set(cc_31944, NM(179), t58831, SITE(36734)); t58831; });
(void)({ const double t58832 = Jmax(0.05, (1.4 / m3_31940)); set(cc_31944, NM(183), Value(t58832), SITE(36735)); t58832; });
(void)({ const Value t58833 = cc_31944; invoke(t58833, NM(180), SITE(36736), nullptr, uint32_t(0)); });
(void)({ const Value t58834 = cc_31944; ({ const Value t58835[] = {Value((-2.1)), Value(0.6)}; invoke(t58834, NM(187), SITE(36737), t58835, uint32_t(2)); }); });
(void)({ const Value t58836 = cc_31944; ({ const Value t58837[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t58836, NM(243), SITE(36738), t58837, uint32_t(4)); }); });
(void)({ const Value t58838 = cc_31944; invoke(t58838, NM(184), SITE(36739), nullptr, uint32_t(0)); });
return undefined;
}
// X2 103156
Value f3720(double X_32702, Value K2_32634, Value z_32636, Value p0_32674, Value z2_32670) { 
return ({ Value t60483 = get(K2_32634, NM(78), SITE(37746)); add(t60483, Value(({ double t60482 = ({ double t60481 = (num(({ const Value t60479 = K2_32634; ({ const Value t60480[] = {Value(X_32702), z_32636}; invoke(t60479, NM(323), SITE(37747), t60480, uint32_t(2)); }); })) - num(p0_32674)); (t60481 * num(add(z2_32670, get(K2_32634, NM(314), SITE(37748))))); }); (t60482 / num(get(K2_32634, NM(202), SITE(37749)))); }))); });
}
// function 103449
Value w3738(const Call& c) { (void)c;   const Value key7_32812 = c.fn->held_()[0];  Value q2_32869 = c[0]; 
return ({ const Value t60696 = element(q2_32869, key7_32812); truthy(t60696) ? t60696 : Value(0.0); });
}
// area5 104359
Value f3837(Value l_33564, Value col_33565, Value c2_33531) { 
(void)({ const Value t62563 = c2_33531; invoke(t62563, NM(180), SITE(38768), nullptr, uint32_t(0)); });
(void)({ const Value t62564 = l_33564; ({ const Value t62565[] = {Value(function(w3838, "", 2, {c2_33531}, 2))}; invoke(t62564, NM(21), SITE(38769), t62565, uint32_t(1)); }); });
(void)({ const Value t62566 = c2_33531; invoke(t62566, NM(185), SITE(38770), nullptr, uint32_t(0)); });
(void)({ const Value t62567 = col_33565; set(c2_33531, NM(27), t62567, SITE(38771)); t62567; });
(void)({ const Value t62568 = c2_33531; invoke(t62568, NM(182), SITE(38772), nullptr, uint32_t(0)); });
return undefined;
}
// function 104461
Value w3851(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_33636 = c.fn->held_()[0];  Value X_33638 = c[0]; 
return ({ Value t62700; t62700 = ({ const Value t62702 = ({ const Value t62701[] = {K2_33636, X_33638}; call(G.lookAt2_3493, undefined, t62701, uint32_t(2)); }); if (t62702.none()) goto L62699; get(t62702, NM(122), SITE(38862)); }); L62699: t62700; });
}
// function 104749
Value w3877(const Call& c) { (void)c;   const Value G21_33804 = c.fn->held_()[0];  Value __33807 = c[0]; Value e_33808 = c[1]; 
return listed({listed({Value(((num(e_33808) * num(G21_33804)) / 8.0)), Value(0.0)}), listed({Value(((num(e_33808) * num(G21_33804)) / 8.0)), Value(1.2)})});
}
// scramble 104916
Value f3883(Value K2_33850, Value i_33851, Value T6_33852) { Globals& G = *now_; 
Value P15_33853 = ({ const Value t63274[] = {K2_33850, T6_33852}; call(G.at9_3543, undefined, t63274, uint32_t(2)); }); Value f3_33854 = ({ const Value t63275[] = {K2_33850}; call(G.near6_2704, undefined, t63275, uint32_t(1)); }); const Value t63276 = K2_33850; needObject(t63276); Value L5_33855 = get(t63276, NM(192), SITE(39120)); Value c2_33856 = get(t63276, NM(160), SITE(39121)); Value s2_33857 = get(i_33851, NM(137), SITE(39122)); const Value t63277 = T6_33852; needObject(t63277); Value r_33858 = get(t63277, NM(158), SITE(39123));
(void)({ const Value t63278 = P15_33853; ({ const Value t63279[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t63280[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_33854, undefined, t63280, uint32_t(1)); })}; invoke(t63278, NM(113), SITE(39124), t63279, uint32_t(5)); }); });
(void)({ const Value t63281[] = {K2_33850, P15_33853, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_33857, made(SHAPE(606), {Value(0.8), Value(0.6)})}; call(G.panes4_3443, undefined, t63281, uint32_t(10)); });
(void)({ const Value t63282[] = {K2_33850, P15_33853, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_33857}; call(G.face4_3552, undefined, t63282, uint32_t(8)); });
(void)({ const Value t63283[] = {K2_33850, P15_33853, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_33857, Value(3.0))}; call(G.face4_3552, undefined, t63283, uint32_t(8)); });
{ double e_33864 = 0.0;
for (; (e_33864 < 4.0); (e_33864 = (e_33864 + 1.0))) {
(void)({ const Value t63285[] = {K2_33850, P15_33853, Value(((-16.4) + (e_33864 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t63286[] = {get(G.WORD_3433, NM(589), SITE(39125)), ({ const Value t63287[] = {Value((20.0 + e_33864))}; call(r_33858, undefined, t63287, uint32_t(1)); })}; call(G.pickOf3_3491, undefined, t63286, uint32_t(2)); }), ({ Value t63289 = G.BAND_3423; element(t63289, ({ const Value t63288[] = {add(s2_33857, Value(e_33864)), Value(8.0)}; call(G.mod2_3490, undefined, t63288, uint32_t(2)); })); }), made(SHAPE(624), {Value(1.0)})}; call(G.plate4_3442, undefined, t63285, uint32_t(9)); });
} }
(void)({ const Value t63290 = P15_33853; ({ const Value t63291[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t63292[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_33854, undefined, t63292, uint32_t(1)); })}; invoke(t63290, NM(113), SITE(39126), t63291, uint32_t(5)); }); });
(void)({ const Value t63293[] = {K2_33850, P15_33853, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_33857, Value(9.0)), made(SHAPE(606), {Value(0.8), Value(0.6)})}; call(G.panes4_3443, undefined, t63293, uint32_t(10)); });
(void)({ const Value t63294[] = {K2_33850, P15_33853, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_33857, Value(6.0))}; call(G.face4_3552, undefined, t63294, uint32_t(8)); });
(void)({ const Value t63295[] = {K2_33850, P15_33853, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t63296[] = {get(G.WORD_3433, NM(1743), SITE(39127)), ({ const Value t63297[] = {Value(3.0)}; call(r_33858, undefined, t63297, uint32_t(1)); })}; call(G.pickOf3_3491, undefined, t63296, uint32_t(2)); }), ({ Value t63299 = G.BAND_3423; element(t63299, ({ const Value t63298[] = {add(s2_33857, Value(2.0)), Value(8.0)}; call(G.mod2_3490, undefined, t63298, uint32_t(2)); })); }), Value(object())}; call(G.plate4_3442, undefined, t63295, uint32_t(9)); });
Value g_33859 = ({ const Value t63300 = c2_33856; ({ const Value t63301[] = {({ const Value t63302 = P15_33853; ({ const Value t63303[] = {Value((-9.0))}; invoke(t63302, NM(114), SITE(39128), t63303, uint32_t(1)); }); }), Value(0.0), ({ const Value t63304 = P15_33853; ({ const Value t63305[] = {Value(9.0)}; invoke(t63304, NM(114), SITE(39129), t63305, uint32_t(1)); }); }), Value(0.0)}; invoke(t63300, NM(295), SITE(39130), t63301, uint32_t(4)); }); }); Value ga_33860 = ({ const Value t63306 = L5_33855; ({ const Value t63307[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t63306, NM(297), SITE(39131), t63307, uint32_t(1)); }); }); Value hi_33861 = ({ const Value t63308 = K2_33850; ({ const Value t63309[] = {ga_33860, get(L5_33855, NM(303), SITE(39132)), Value(0.45)}; invoke(t63308, NM(264), SITE(39133), t63309, uint32_t(3)); }); });
(void)({ const Value t63310 = g_33859; ({ const Value t63311[] = {Value(0.0), ({ const Value t63312 = K2_33850; ({ const Value t63313[] = {({ const Value t63314 = K2_33850; ({ const Value t63315[] = {ga_33860, G.BLACK21_3419, Value(0.3)}; invoke(t63314, NM(264), SITE(39134), t63315, uint32_t(3)); }); })}; invoke(t63312, NM(263), SITE(39135), t63313, uint32_t(1)); }); })}; invoke(t63310, NM(45), SITE(39136), t63311, uint32_t(2)); }); });
(void)({ const Value t63316 = g_33859; ({ const Value t63317[] = {Value(0.36), ({ const Value t63318 = K2_33850; ({ const Value t63319[] = {hi_33861}; invoke(t63318, NM(263), SITE(39137), t63319, uint32_t(1)); }); })}; invoke(t63316, NM(45), SITE(39138), t63317, uint32_t(2)); }); });
(void)({ const Value t63320 = g_33859; ({ const Value t63321[] = {Value(1.0), ({ const Value t63322 = K2_33850; ({ const Value t63323[] = {({ const Value t63324 = K2_33850; ({ const Value t63325[] = {ga_33860, G.BLACK21_3419, Value(0.34)}; invoke(t63324, NM(264), SITE(39139), t63325, uint32_t(3)); }); })}; invoke(t63322, NM(263), SITE(39140), t63323, uint32_t(1)); }); })}; invoke(t63320, NM(45), SITE(39141), t63321, uint32_t(2)); }); });
(void)({ const Value t63326 = P15_33853; ({ const Value t63327[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_33859}; invoke(t63326, NM(113), SITE(39142), t63327, uint32_t(5)); }); });
{ double e_33865 = 1.0;
for (; (e_33865 < 9.0); (e_33865 = (e_33865 + 1.0))) {
(void)({ const Value t63329 = P15_33853; ({ const Value t63330[] = {Value((-9.0)), Value((e_33865 * 3.0)), Value(18.0), Value(0.3), ({ const Value t63331[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_33854, undefined, t63331, uint32_t(1)); }), Value(false)}; invoke(t63329, NM(113), SITE(39143), t63330, uint32_t(6)); }); });
} }
if (less(({ const Value t63332[] = {K2_33850}; call(G.eve3_3436, undefined, t63332, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_33866 = 0.0;
for (; (e_33866 < 8.0); (e_33866 = (e_33866 + 1.0))) {
if (((e_33866 < 3.0) || less(({ const Value t63334[] = {Value((30.0 + e_33866))}; call(r_33858, undefined, t63334, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t63335 = P15_33853; ({ const Value t63336[] = {Value((-9.0)), Value(((e_33866 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t63337 = K2_33850; ({ const Value t63338[] = {({ const Value t63339 = K2_33850; ({ const Value t63340[] = {G.WARM24_3417, G.COOL5_3418, ({ const Value t63341[] = {Value((40.0 + e_33866))}; call(r_33858, undefined, t63341, uint32_t(1)); })}; invoke(t63339, NM(264), SITE(39144), t63340, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t63342[] = {K2_33850}; call(G.eve3_3436, undefined, t63342, uint32_t(1)); }))))}; invoke(t63337, NM(263), SITE(39145), t63338, uint32_t(2)); }); }), Value(false)}; invoke(t63335, NM(113), SITE(39146), t63336, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t63343[] = {K2_33850, P15_33853, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t63345 = listed({TX(2428), TX(2429), TX(2430)}); element(t63345, ({ const Value t63344[] = {s2_33857, Value(3.0)}; call(G.mod2_3490, undefined, t63344, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate4_3442, undefined, t63343, uint32_t(9)); });
(void)({ const Value t63346 = P15_33853; ({ const Value t63347[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t63348 = K2_33850; ({ const Value t63349[] = {({ const Value t63350 = K2_33850; ({ const Value t63351[] = {({ const Value t63352 = L5_33855; ({ const Value t63353[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t63352, NM(297), SITE(39147), t63353, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t63354[] = {K2_33850}; call(G.eve3_3436, undefined, t63354, uint32_t(1)); })))))}; invoke(t63350, NM(264), SITE(39148), t63351, uint32_t(3)); }); })}; invoke(t63348, NM(263), SITE(39149), t63349, uint32_t(1)); }); })}; invoke(t63346, NM(113), SITE(39150), t63347, uint32_t(5)); }); });
(void)({ const Value t63355 = P15_33853; ({ const Value t63356[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t63357[] = {K2_33850, ({ Value t63359 = G.BAND_3423; element(t63359, ({ const Value t63358[] = {s2_33857, Value(8.0)}; call(G.mod2_3490, undefined, t63358, uint32_t(2)); })); }), Value(0.8)}; call(G.lit6_3438, undefined, t63357, uint32_t(3)); })}; invoke(t63355, NM(113), SITE(39151), t63356, uint32_t(5)); }); });
(void)({ const Value t63360 = P15_33853; ({ const Value t63361[] = {({ const Value t63362[] = {get(G.WORD_3433, NM(1034), SITE(39152)), ({ const Value t63363[] = {Value(4.0)}; call(r_33858, undefined, t63363, uint32_t(1)); })}; call(G.pickOf3_3491, undefined, t63362, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t63364 = K2_33850; ({ const Value t63365[] = {G.WHITE26_3416, Value(0.95)}; invoke(t63364, NM(263), SITE(39153), t63365, uint32_t(2)); }); })}; invoke(t63360, NM(39), SITE(39154), t63361, uint32_t(5)); }); });
(void)({ const Value t63366 = P15_33853; ({ const Value t63367[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t63368[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_33854, undefined, t63368, uint32_t(1)); })}; invoke(t63366, NM(113), SITE(39155), t63367, uint32_t(5)); }); });
(void)({ const Value t63369 = P15_33853; ({ const Value t63370[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t63371 = K2_33850; ({ const Value t63372[] = {({ const Value t63373 = K2_33850; ({ const Value t63374[] = {({ const Value t63375 = L5_33855; ({ const Value t63376[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t63375, NM(297), SITE(39156), t63376, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t63377[] = {K2_33850}; call(G.eve3_3436, undefined, t63377, uint32_t(1)); })))))}; invoke(t63373, NM(264), SITE(39157), t63374, uint32_t(3)); }); })}; invoke(t63371, NM(263), SITE(39158), t63372, uint32_t(1)); }); })}; invoke(t63369, NM(113), SITE(39159), t63370, uint32_t(5)); }); });
double y_33862 = (-1.05);
(void)({ const Value t63378 = P15_33853; ({ const Value t63379[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t63380[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_33854, undefined, t63380, uint32_t(1)); }), Value(false)}; invoke(t63378, NM(275), SITE(39160), t63379, uint32_t(3)); }); });
{ double e_33867 = 0.0;
for (; (e_33867 < 11.0); (e_33867 = (e_33867 + 1.0))) {
{
double x_33868 = ((-8.2) + (e_33867 * 1.62));
(void)({ const Value t63382 = P15_33853; ({ const Value t63383[] = {listed({listed({Value(x_33868), Value((-0.16))}), listed({Value((x_33868 + 0.8)), Value((-0.16))}), listed({Value(((x_33868 + 0.8) + ((x_33868 + 0.8) * 0.12))), Value(y_33862)}), listed({Value((x_33868 + (x_33868 * 0.12))), Value(y_33862)})}), ({ const Value t63384[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_33854, undefined, t63384, uint32_t(1)); }), Value(false)}; invoke(t63382, NM(275), SITE(39161), t63383, uint32_t(3)); }); });
}
} }
double walk6_33863 = Jmod(num(({ double t63386 = (num(get(K2_33850, NM(154), SITE(39162))) * 0.036); add(Value(t63386), ({ const Value t63385[] = {Value(5.0)}; call(r_33858, undefined, t63385, uint32_t(1)); })); })), 1.0);
(void)({ const Value t63387[] = {K2_33850, Value((num(get(i_33851, NM(78), SITE(39163))) - 13.0)), Value((num(get(i_33851, NM(139), SITE(39164))) - 0.6)), Value(6.0), s2_33857, Value(7.0)}; call(G.crowd3_3545, undefined, t63387, uint32_t(6)); });
(void)({ const Value t63388[] = {K2_33850, add(get(i_33851, NM(78), SITE(39165)), Value(13.0)), Value((num(get(i_33851, NM(139), SITE(39166))) - 0.6)), Value(6.0), add(s2_33857, Value(1.0)), Value(7.0)}; call(G.crowd3_3545, undefined, t63388, uint32_t(6)); });
{ double e_33869 = 0.0;
for (; (e_33869 < 9.0); (e_33869 = (e_33869 + 1.0))) {
{
double d_33870 = (truthy(double(i32(e_33869) & i32(1.0))) ? 1.0 : (-1.0)); double u_33871 = (((walk6_33863 * 34.0) - 4.0) - (2.4 * num(({ const Value t63390[] = {s2_33857, Value(e_33869), Value(8.0)}; call(G.hash_264, undefined, t63390, uint32_t(3)); })))); Value a2_33872 = ({ const Value t63391[] = {Value(u_33871), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3486, undefined, t63391, uint32_t(4)); });
if (less(a2_33872, Value(0.02), 1)) {
{
Value g0_33873 = get(c2_33856, NM(30), SITE(39167));
(void)({ const double t63392 = (num(g0_33873) * num(a2_33872)); set(c2_33856, NM(30), Value(t63392), SITE(39168)); t63392; });
(void)({ const Value t63393 = K2_33850; ({ const Value t63394[] = {add(get(i_33851, NM(78), SITE(39169)), Value((d_33870 * (u_33871 - 13.0)))), Value(({ double t63395 = (num(get(i_33851, NM(139), SITE(39170))) - 0.3); (t63395 - (0.5 * Jmod(e_33869, 3.0))); })), ({ Obj* t63396 = object(4); copyInto(t63396, ({ const Value t63397 = K2_33850; ({ const Value t63398[] = {Value(({ double t63399 = (num(s2_33857) * 3.0); (t63399 + e_33869); }))}; invoke(t63397, NM(379), SITE(39171), t63398, uint32_t(1)); }); })); t63396->put(NM(145), Value(d_33870)); t63396->put(NM(142), Value(((u_33871 / 0.72) * M_PI))); t63396->put(NM(58), ((Jmod(e_33869, 4.0) == 1.0) ? TX(81) : ({ 0.0; undefined; }))); Value{t63396}; })}; invoke(t63393, NM(157), SITE(39172), t63394, uint32_t(3)); }); });
(void)({ const Value t63400 = g0_33873; set(c2_33856, NM(30), t63400, SITE(39173)); t63400; });
}
}
}
} }
(void)f3884(K2_33850, P15_33853, (-10.6), 0.0, s2_33857);
(void)f3884(K2_33850, P15_33853, 10.6, 1.0, s2_33857);
return undefined;
}
Value w3883(const Call& c) { (void)c;  return Value(f3883(c[0], c[1], c[2])); }
// cranes 105349
Value f3913(Value K2_34165, Value i_34166, Value T6_34167) { Globals& G = *now_; 
Value P15_34168 = ({ const Value t64299[] = {K2_34165, T6_34167}; call(G.at9_3543, undefined, t64299, uint32_t(2)); }); Value q2_34169 = ({ const Value t64300 = T6_34167; ({ const Value t64301[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t64300, NM(270), SITE(39597), t64301, uint32_t(1)); }); }); Value w_34170 = ({ const Value t64302 = T6_34167; ({ const Value t64303[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t64302, NM(270), SITE(39598), t64303, uint32_t(1)); }); }); double n3_34171 = 5.0;
(void)({ const Value t64304[] = {K2_34165, P15_34168, Value(140.0), T6_34167}; call(G.quay3_3556, undefined, t64304, uint32_t(4)); });
{ double e_34172 = 0.0;
for (; (e_34172 < 16.0); (e_34172 = (e_34172 + 1.0))) {
{ double k_34173 = 0.0;
for (; ({ double t64309 = k_34173; (t64309 < (1.0 + double(i32((num(({ const Value t64307 = T6_34167; ({ const Value t64308[] = {Value((30.0 + e_34172))}; invoke(t64307, NM(158), SITE(39599), t64308, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_34173 = (k_34173 + 1.0))) {
(void)({ const Value t64310 = P15_34168; ({ const Value t64311[] = {Value(((-120.0) + (e_34172 * 15.0))), Value((k_34173 * 2.6)), Value(14.0), Value(2.5), ({ const Value t64312 = T6_34167; ({ const Value t64313[] = {({ Value t64316 = G.BAND_3423; element(t64316, Jmod(double(i32(num(({ double t64315 = ({ double t64314 = (e_34172 * 3.0); (t64314 + (k_34173 * 5.0)); }); add(Value(t64315), get(i_34166, NM(137), SITE(39600))); }))) & i32(255.0)), 8.0)); })}; invoke(t64312, NM(270), SITE(39601), t64313, uint32_t(1)); }); }), Value(false)}; invoke(t64310, NM(113), SITE(39602), t64311, uint32_t(6)); }); });
} }
} }
{ double j_34174 = 0.0;
for (; (j_34174 < n3_34171); (j_34174 = (j_34174 + 1.0))) {
{
double a2_34175 = ({ double t64320 = ((j_34174 - 2.0) * 46.0); (t64320 + (12.0 * num(({ const Value t64318 = T6_34167; ({ const Value t64319[] = {Value(j_34174)}; invoke(t64318, NM(158), SITE(39603), t64319, uint32_t(1)); }); })))); }); double up6_34176 = (less(({ const Value t64321 = T6_34167; ({ const Value t64322[] = {Value((10.0 + j_34174))}; invoke(t64321, NM(158), SITE(39604), t64322, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_34177 = listed({listed({listed({Value((a2_34175 - 9.0)), Value(0.0)}), listed({Value((a2_34175 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_34175 + 9.0)), Value(0.0)}), listed({Value((a2_34175 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_34175 - 9.0)), Value(14.0)}), listed({Value((a2_34175 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_34175 - 9.0)), Value(38.0)}), listed({Value((a2_34175 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_34175 - 9.0)), Value(14.0)}), listed({Value((a2_34175 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_34175 + 2.0)), Value(46.0)}), listed({Value((a2_34175 + 4.0)), Value(66.0)}), listed({Value((a2_34175 + 9.0)), Value(46.0)})}), (truthy(up6_34176) ? listed({listed({Value((a2_34175 - 9.0)), Value(44.0)}), listed({Value((a2_34175 - 30.0)), Value(84.0)}), listed({Value((a2_34175 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_34175 - 48.0)), Value(44.0)}), listed({Value((a2_34175 + 24.0)), Value(44.0)})})), (truthy(up6_34176) ? listed({listed({Value((a2_34175 + 24.0)), Value(44.0)}), listed({Value((a2_34175 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_34175 - 44.0)), Value(45.0)}), listed({Value((a2_34175 + 4.0)), Value(66.0)}), listed({Value((a2_34175 + 22.0)), Value(45.0)})}))});
(void)({ const Value t64323 = P15_34168; ({ const Value t64324[] = {l_34177, (truthy(double(i32(j_34174) & i32(1.0))) ? w_34170 : q2_34169), Value(Jmax(1.1, (1.5 * num(get(P15_34168, NM(265), SITE(39605))))))}; invoke(t64323, NM(276), SITE(39606), t64324, uint32_t(3)); }); });
if (!truthy(up6_34176)) {
{
double x_34178 = ((a2_34175 - 28.0) + (22.0 * std::sin(({ double t64325 = (num(get(K2_34165, NM(154), SITE(39607))) * 0.05); (t64325 + (j_34174 * 2.0)); })))); double y_34179 = (16.0 + (12.0 * std::sin(({ double t64326 = (num(get(K2_34165, NM(154), SITE(39608))) * 0.07); (t64326 + j_34174); }))));
(void)({ const Value t64327 = P15_34168; ({ const Value t64328[] = {listed({listed({listed({Value(x_34178), Value(44.0)}), listed({Value(x_34178), Value(y_34179)})})}), get(T6_34167, NM(49), SITE(39609)), Value(0.7)}; invoke(t64327, NM(276), SITE(39610), t64328, uint32_t(3)); }); });
(void)({ const Value t64329 = P15_34168; ({ const Value t64330[] = {Value((x_34178 - 5.0)), Value((y_34179 - 2.6)), Value(10.0), Value(2.5), ({ const Value t64331 = T6_34167; ({ const Value t64332[] = {({ Value t64333 = G.BAND_3423; element(t64333, Jmod(((j_34174 * 3.0) + 1.0), 8.0)); })}; invoke(t64331, NM(270), SITE(39611), t64332, uint32_t(1)); }); }), Value(false)}; invoke(t64329, NM(113), SITE(39612), t64330, uint32_t(6)); }); });
}
}
if (less(({ const Value t64334[] = {K2_34165}; call(G.eve3_3436, undefined, t64334, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t64335 = T6_34167; ({ const Value t64336[] = {({ const Value t64337 = P15_34168; ({ const Value t64338[] = {Value((a2_34175 + 4.0))}; invoke(t64337, NM(114), SITE(39613), t64338, uint32_t(1)); }); }), ({ const Value t64339 = P15_34168; ({ const Value t64340[] = {Value(66.0)}; invoke(t64339, NM(271), SITE(39614), t64340, uint32_t(1)); }); }), Value(1.6)}; invoke(t64335, NM(225), SITE(39615), t64336, uint32_t(3)); }); });
(void)({ const Value t64341 = T6_34167; ({ const Value t64342[] = {({ const Value t64343 = P15_34168; ({ const Value t64344[] = {Value((a2_34175 - 9.0))}; invoke(t64343, NM(114), SITE(39616), t64344, uint32_t(1)); }); }), ({ const Value t64345 = P15_34168; ({ const Value t64346[] = {Value(44.0)}; invoke(t64345, NM(271), SITE(39617), t64346, uint32_t(1)); }); }), Value(1.4)}; invoke(t64341, NM(225), SITE(39618), t64342, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3913(const Call& c) { (void)c;  return Value(f3913(c[0], c[1], c[2])); }
// ledwall 105427
Value f3918(Value K2_34224, Value i_34225, Value T6_34226) { Globals& G = *now_; 
Value P15_34227 = ({ const Value t64514[] = {K2_34224, T6_34226}; call(G.at9_3543, undefined, t64514, uint32_t(2)); }); Value f3_34228 = ({ const Value t64515[] = {K2_34224}; call(G.near6_2704, undefined, t64515, uint32_t(1)); }); Value s2_34229 = get(i_34225, NM(137), SITE(39698));
(void)({ const Value t64516 = P15_34227; ({ const Value t64517[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t64518[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_34228, undefined, t64518, uint32_t(1)); })}; invoke(t64516, NM(113), SITE(39699), t64517, uint32_t(5)); }); });
(void)({ const Value t64519[] = {K2_34224, P15_34227, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_34229, made(SHAPE(603), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_3443, undefined, t64519, uint32_t(10)); });
(void)({ const Value t64520[] = {K2_34224, P15_34227, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_34229}; call(G.face4_3552, undefined, t64520, uint32_t(8)); });
(void)({ const Value t64521[] = {K2_34224, P15_34227, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t64522[] = {get(G.WORD_3433, NM(1743), SITE(39700)), ({ const Value t64523 = T6_34226; ({ const Value t64524[] = {Value(1.0)}; invoke(t64523, NM(158), SITE(39701), t64524, uint32_t(1)); }); })}; call(G.pickOf3_3491, undefined, t64522, uint32_t(2)); }), ({ Value t64526 = G.BAND_3423; element(t64526, ({ const Value t64525[] = {s2_34229, Value(8.0)}; call(G.mod2_3490, undefined, t64525, uint32_t(2)); })); }), Value(object())}; call(G.plate4_3442, undefined, t64521, uint32_t(9)); });
return undefined;
}
Value w3918(const Call& c) { (void)c;  return Value(f3918(c[0], c[1], c[2])); }
// function 106527
Value w3941(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34358 = c.fn->held_()[0];  Value X_34365 = c[0]; 
return ({ const Value t64924[] = {K2_34358, X_34365}; call(G.deckAt2_3574, undefined, t64924, uint32_t(2)); });
}
// over17 107900
Value f3955(Value K2_34500, Value n3_34501, Value z_34502, Value i0_34503, Value N9_34504, Value x02_34505, Value dx_34506, Value SP_34507, Value Y_34508) { Globals& G = *now_; 
Value A3_34509 = ({ Value t65240 = get(K2_34500, NM(400), SITE(40099)); element(t65240, get(K2_34500, NM(401), SITE(40100))); }); Value B13_34510 = ({ Value t65241 = get(K2_34500, NM(400), SITE(40101)); element(t65241, get(K2_34500, NM(403), SITE(40102))); });
(void)({ const Value t65242[] = {Value(function(w3957, "", 0, {z_34502, K2_34500, n3_34501, i0_34503, N9_34504, x02_34505, dx_34506, SP_34507, Y_34508, A3_34509, B13_34510}, 2))}; call(G.plain_512, undefined, t65242, uint32_t(1)); });
(void)f3853(K2_34500, n3_34501, z_34502, i0_34503, N9_34504, x02_34505, dx_34506, SP_34507, Y_34508);
if (truthy(({ const Value t65243 = f3956(TX(2134), A3_34509, B13_34510); !truthy(t65243) ? t65243 : Value(((equal(z_34502, Value(3600.0)) || equal(z_34502, Value(1800.0))) || equal(z_34502, Value(480.0)))); }))) {
(void)f3724(K2_34500, n3_34501, z_34502, i0_34503, N9_34504, x02_34505, dx_34506, SP_34507, Y_34508);
}
return undefined;
}
Value w3955(const Call& c) { (void)c;  return Value(f3955(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// W9 109725
Value f3985(double a2_34728, double y_34729, double wide4_34693, Value seed2_34694) { 
return listed({Value((((a2_34728 * wide4_34693) * 0.33) + Jmod(num(seed2_34694), 97.0))), Value((y_34729 * 1.6))});
}
// lines2 109885
Value f4004(Value land2_34901, Value b_34902) { Globals& G = *now_; 
Value M7_34903 = ({ const Value t65757 = land2_34901; Value t65756 = get(t65757, NM(1767), SITE(40339)); if (!truthy(t65756)) { t65756 = construct(global(NM(439), SITE(40341)), nullptr, uint32_t(0)); set(t65757, NM(1767), t65756, SITE(40340)); } t65756; }); double key7_34904 = Jround(num(get(b_34902, NM(78), SITE(40342))));
Value l_34905 = ({ const Value t65758 = M7_34903; ({ const Value t65759[] = {Value(key7_34904)}; invoke(t65758, NM(197), SITE(40343), t65759, uint32_t(1)); }); });
if (truthy(l_34905)) {
return l_34905;
}
if (less(get(M7_34903, NM(198), SITE(40344)), Value(60.0), 1)) {
(void)({ const Value t65760 = M7_34903; invoke(t65760, NM(199), SITE(40345), nullptr, uint32_t(0)); });
}
(void)(l_34905 = Value(array()));
double a2_34906 = ({ Value t65761 = get(b_34902, NM(78), SITE(40346)); (num(t65761) - G.REACH3_3705); }); double n3_34907 = std::ceil((({ double t65763 = ({ Value t65762 = get(b_34902, NM(76), SITE(40347)); (num(t65762) - num(get(b_34902, NM(78), SITE(40348)))); }); (t65763 + (2.0 * G.REACH3_3705)); }) / 2.0)); Value sum5_34908 = ({ const Value t65764[] = {Value((n3_34907 + 1.0))}; construct(global(NM(549), SITE(40349)), t65764, uint32_t(1)); }); Value top3_34909 = ({ const Value t65765[] = {Value((n3_34907 + 1.0))}; construct(global(NM(549), SITE(40350)), t65765, uint32_t(1)); });
for (Walk t65766(listed({Value((-1.0)), Value(1.0)})); t65766.next();) { Value side8_34911 = t65766.now();
for (Walk t65767(listed({Value(4.0), Value(14.0), Value(28.0), Value(52.0), Value(92.0), Value(140.0)})); t65767.next();) { Value e_34912 = t65767.now();
{
Value z_34913 = add(Value((less(side8_34911, Value(0.0), 0) ? 36.0 : 49.0)), e_34912);
Value was_34914 = ({ const Value t65768 = land2_34901; ({ const Value t65769[] = {Value(a2_34906), z_34913, side8_34911}; invoke(t65768, NM(333), SITE(40351), t65769, uint32_t(3)); }); });
{ double i_34915 = 1.0;
for (; (i_34915 <= n3_34907); (i_34915 = (i_34915 + 1.0))) {
{
Value v_34916 = ({ const Value t65771 = land2_34901; ({ const Value t65772[] = {Value((a2_34906 + (i_34915 * 2.0))), z_34913, side8_34911}; invoke(t65771, NM(333), SITE(40352), t65772, uint32_t(3)); }); }); double q2_34917 = ({ double t65773 = (std::fabs((num(v_34916) - num(was_34914))) / 2.0); (t65773 * (less(e_34912, Value(60.0), 1) ? 0.6 : 1.0)); });
(void)({ const Value t65774 = sum5_34908; const Value t65775 = Value(i_34915); const Value t65776 = element(t65774, t65775); const Value t65777 = add(t65776, Value((q2_34917 / 12.0))); put(t65774, t65775, t65777); t65777; });
(void)({ double t65779 = i_34915; ({ const double t65778 = Jmax(num(element(top3_34909, i_34915)), q2_34917); put(top3_34909, Value(t65779), Value(t65778)); t65778; }); });
(void)(was_34914 = v_34916);
}
} }
}
}
}
double way4_34910 = 0.0;
{ double i_34918 = 1.0;
for (; (i_34918 <= n3_34907); (i_34918 = (i_34918 + 1.0))) {
{
double q2_34919 = ({ Value t65781 = element(sum5_34908, i_34918); Jmax(num(t65781), (0.55 * num(element(top3_34909, i_34918)))); });
if ((q2_34919 < 0.05)) {
{
(void)(way4_34910 = 0.0);
continue;
}
}
(void)(way4_34910 = (way4_34910 + (2.0 * Jhypot(1.0, Jmin(q2_34919, 2.2)))));
if (({ double t65782 = way4_34910; (t65782 >= ((q2_34919 < 0.3) ? 6.5 : G.LONG6_3706)); })) {
{
(void)({ const Value t65783 = l_34905; ({ const Value t65784[] = {Value(((a2_34906 + (i_34918 * 2.0)) - 1.0))}; invoke(t65783, NM(2), SITE(40353), t65784, uint32_t(1)); }); });
(void)(way4_34910 = 0.0);
}
}
}
} }
(void)({ const Value t65785 = M7_34903; ({ const Value t65786[] = {Value(key7_34904), l_34905}; invoke(t65785, NM(200), SITE(40354), t65786, uint32_t(2)); }); });
return l_34905;
}
// function 110107
Value w4036(const Call& c) { (void)c;   Box* s2_35241 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_35257 = c[0]; 
return Value((({ Value t66326 = s2_35241->v; less(t66326, Value((num(get(q2_35257, NM(78), SITE(40676))) - 14.0)), 1); }) && ({ Value t66327 = s2_35241->v; less(t66327, add(get(q2_35257, NM(76), SITE(40677)), Value(14.0)), 0); })));
}
// grass4 110700
Value f4165(Value u_35921, Value sc_35875, Value d_35880, Value c2_35879) { Globals& G = *now_; 
return ({ const Value t67553 = sc_35875; ({ const Value t67554[] = {({ const Value t67555[] = {({ const Value t67556[] = {get(get(d_35880, NM(1157), SITE(41705)), NM(160), SITE(41706)), get(get(d_35880, NM(1157), SITE(41707)), NM(618), SITE(41708))}; call(G.dim4_3742, undefined, t67556, uint32_t(2)); }), ({ const Value t67557[] = {get(get(c2_35879, NM(1157), SITE(41709)), NM(160), SITE(41710)), get(get(c2_35879, NM(1157), SITE(41711)), NM(618), SITE(41712))}; call(G.dim4_3742, undefined, t67557, uint32_t(2)); }), u_35921}; call(G.mixc6_3741, undefined, t67555, uint32_t(3)); })}; invoke(t67553, NM(310), SITE(41713), t67554, uint32_t(1)); }); });
}
// outline2 111211
Value f4190(Value land2_36140, Value i_36141, bool high4_36142, bool gable_36143) { Globals& G = *now_; 
Value k_36144 = ({ const Value t67800[] = {land2_36140, i_36141}; call(G.kindOf_647, undefined, t67800, uint32_t(2)); }); Value S37_36145 = element(G.SLABS_612, k_36144); Value W9_36146 = G.SWEPT_648; Value A3_36147 = G.PLANE_649;
if (truthy(S37_36145)) {
return (truthy(get(S37_36145, NM(408), SITE(41836))) ? ({ const Value t67801[] = {Value((num(get(S37_36145, NM(126), SITE(41824))) - 0.3)), add(get(S37_36145, NM(127), SITE(41825)), Value(0.3)), Value((num(get(S37_36145, NM(1046), SITE(41826))) - 0.3)), add(get(S37_36145, NM(1047), SITE(41827)), Value(0.3)), ({ Value t67804 = ({ const Value t67802 = S37_36145; ({ const Value t67803[] = {get(S37_36145, NM(1046), SITE(41828))}; invoke(t67802, NM(203), SITE(41829), t67803, uint32_t(1)); }); }); add(t67804, get(S37_36145, NM(153), SITE(41830))); })}; call(G.around_3796, undefined, t67801, uint32_t(5)); }) : made(SHAPE(114), {({ const Value t67805[] = {S37_36145}; call(G.rimOf_616, undefined, t67805, uint32_t(1)); }), ({ double t67811 = ({ Value t67810 = ({ const Value t67806 = S37_36145; ({ const Value t67807[] = {get(S37_36145, NM(1046), SITE(41831))}; invoke(t67806, NM(203), SITE(41832), t67807, uint32_t(1)); }); }); Jmax(num(t67810), num(({ const Value t67808 = S37_36145; ({ const Value t67809[] = {get(S37_36145, NM(1047), SITE(41833))}; invoke(t67808, NM(203), SITE(41834), t67809, uint32_t(1)); }); }))); }); add(Value(t67811), get(S37_36145, NM(153), SITE(41835))); })}));
}
if (equal(k_36144, TX(145))) {
{
Value c2_36149 = element(get(W9_36146, NM(1792), SITE(41837)), 3.0); Value p_36150 = listed({listed({get(W9_36146, NM(568), SITE(41838)), ({ const Value t67812 = W9_36146; ({ const Value t67813[] = {get(W9_36146, NM(568), SITE(41839))}; invoke(t67812, NM(218), SITE(41840), t67813, uint32_t(1)); }); })}), listed({get(W9_36146, NM(76), SITE(41841)), ({ const Value t67814 = W9_36146; ({ const Value t67815[] = {get(W9_36146, NM(76), SITE(41842))}; invoke(t67814, NM(218), SITE(41843), t67815, uint32_t(1)); }); })}), listed({get(W9_36146, NM(76), SITE(41844)), ({ const Value t67816 = W9_36146; ({ const Value t67817[] = {get(W9_36146, NM(76), SITE(41845))}; invoke(t67816, NM(363), SITE(41846), t67817, uint32_t(1)); }); })}), listed({c2_36149, ({ const Value t67818 = W9_36146; ({ const Value t67819[] = {c2_36149}; invoke(t67818, NM(363), SITE(41847), t67819, uint32_t(1)); }); })}), listed({get(W9_36146, NM(568), SITE(41848)), ({ const Value t67820 = W9_36146; ({ const Value t67821[] = {get(W9_36146, NM(568), SITE(41849))}; invoke(t67820, NM(363), SITE(41850), t67821, uint32_t(1)); }); })})});
return made(SHAPE(114), {p_36150, ({ Value t67826 = ({ const Value t67822 = global(NM(14), SITE(41851)); ({ Arr* t67823 = array(1); spread(t67823, ({ const Value t67824 = p_36150; ({ const Value t67825[] = {Value(function(w4191, "", 1, {W9_36146}, 2))}; invoke(t67824, NM(16), SITE(41852), t67825, uint32_t(1)); }); })); const Value t67823r = invoke(t67822, NM(251), SITE(41853), t67823->a, uint32_t(t67823->n)); keep(t67823); t67823r; }); }); add(t67826, get(W9_36146, NM(227), SITE(41854))); })});
}
}
if (equal(k_36144, TX(144))) {
return made(SHAPE(114), {listed({listed({Value((-num(get(A3_36147, NM(701), SITE(41855))))), Value(9.2)}), listed({Value(0.0), Value(6.5)}), listed({get(A3_36147, NM(701), SITE(41856)), Value(9.2)}), listed({get(A3_36147, NM(701), SITE(41857)), Value(16.2)}), listed({Value(0.0), Value(18.8)}), listed({Value((-num(get(A3_36147, NM(701), SITE(41858))))), Value(16.2)})}), ({ Value t67827 = get(A3_36147, NM(1048), SITE(41859)); add(t67827, get(A3_36147, NM(1793), SITE(41860))); })});
}
if (equal(k_36144, TX(149))) {
return made(SHAPE(114), {listed({listed({Value((-4.4)), Value(7.2)}), listed({Value(4.4), Value(7.2)}), listed({Value(8.0), Value(11.5)}), listed({Value(8.0), Value(18.6)}), listed({Value((-8.0)), Value(18.6)}), listed({Value((-8.0)), Value(11.5)})}), ({ Value t67830 = ({ const Value t67828 = G.FLYING_632; ({ const Value t67829[] = {Value(7.2)}; invoke(t67828, NM(203), SITE(41861), t67829, uint32_t(1)); }); }); add(t67830, get(G.FLYING_632, NM(153), SITE(41862))); })});
}
if (equal(k_36144, TX(1005))) {
{
const Value t67831 = listOf(element(get(G.THATCH2_650, NM(220), SITE(41863)), 0.0)); Value x_36153 = element(t67831, 0.0); Value o_36154 = element(t67831, 1.0); Value y_36155 = element(t67831, 2.0);
return ({ const Value t67832[] = {Value((-num(x_36153))), x_36153, Value((num(get(G.THATCH2_650, NM(433), SITE(41864))) - num(o_36154))), add(get(G.THATCH2_650, NM(433), SITE(41865)), o_36154), y_36155}; call(G.around_3796, undefined, t67832, uint32_t(5)); });
}
}
if (equal(k_36144, TX(666))) {
return ({ const Value t67833[] = {Value((-15.5)), Value(15.5), Value(7.0), Value(18.4), Value(4.92)}; call(G.around_3796, undefined, t67833, uint32_t(5)); });
}
if (equal(k_36144, TX(143))) {
return ({ const Value t67834[] = {Value((-14.6)), Value(14.6), Value(7.2), Value(18.2), Value(5.8)}; call(G.around_3796, undefined, t67834, uint32_t(5)); });
}
if (equal(k_36144, TX(139))) {
return ({ const Value t67835[] = {Value((-6.4)), Value(6.4), Value(7.0), Value(17.6), Value(4.97)}; call(G.around_3796, undefined, t67835, uint32_t(5)); });
}
if (equal(k_36144, TX(148))) {
return ({ const Value t67836[] = {get(G.FAMILY_634, NM(126), SITE(41866)), get(G.FAMILY_634, NM(127), SITE(41867)), get(G.FAMILY_634, NM(1046), SITE(41868)), get(G.FAMILY_634, NM(1047), SITE(41869)), ({ Value t67839 = ({ const Value t67837 = G.FAMILY_634; ({ const Value t67838[] = {get(G.FAMILY_634, NM(1046), SITE(41870))}; invoke(t67837, NM(203), SITE(41871), t67838, uint32_t(1)); }); }); add(t67839, get(G.FAMILY_634, NM(153), SITE(41872))); })}; call(G.around_3796, undefined, t67836, uint32_t(5)); });
}
double e_36148 = (gable_36143 ? 0.5 : 0.0);
return ({ const Value t67840[] = {Value((-num(get(G.PLAIN5_3795, NM(7), SITE(41873))))), get(G.PLAIN5_3795, NM(7), SITE(41874)), Value((num(get(G.PLAIN5_3795, NM(1046), SITE(41875))) - e_36148)), add(get(G.PLAIN5_3795, NM(1047), SITE(41876)), Value(e_36148)), add((high4_36142 ? get(G.PLAIN5_3795, NM(471), SITE(41877)) : get(G.PLAIN5_3795, NM(13), SITE(41878))), Value(0.4))}; call(G.around_3796, undefined, t67840, uint32_t(5)); });
}
// function 111489
Value w4211(const Call& c) { (void)c;   const Value ro_36296 = c.fn->held_()[0];  Value p2_36320 = c[0]; 
return add(f4207(p2_36320), Value(0.4));
}
// half0 112157
double f4253(Value p_36642) { 
return ((num(({ Value t68965 = get(p_36642, NM(1764), SITE(42421)); add(t68965, get(p_36642, NM(1765), SITE(42422))); })) / 2.0) + 1.0);
}
// frost 113007
Value f4343(Value q2_37511, Value sc_37480) { 
return ({ const Value t69988 = sc_37480; ({ const Value t69989[] = {q2_37511}; invoke(t69988, NM(310), SITE(42920), t69989, uint32_t(1)); }); });
}
// dl 115829
double f4515(Value x_38466, Value b_38467, double sn_38433, Value sg_38423, double cs2_38432) { 
return ({ double t71749 = (num(x_38466) * sn_38433); (t71749 + (num((less(sg_38423, Value(0.0), 0) ? Value((-num(b_38467))) : b_38467)) * cs2_38432)); });
}
// col 115880
Value f4527(Value x_38542, Value cols3_38531, Value sc_38521, Value M7_38530, Value sg_38529, Value out10_38523) { 
double k_38543 = Jround((num(x_38542) * 50.0));
Value p_38544 = ({ const Value t71797 = cols3_38531; ({ const Value t71798[] = {Value(k_38543)}; invoke(t71797, NM(197), SITE(44684), t71798, uint32_t(1)); }); });
if (!truthy(p_38544)) {
(void)({ const Value t71799 = cols3_38531; ({ const Value t71800[] = {Value(k_38543), (p_38544 = ({ const Value t71801 = sc_38521; ({ const Value t71802[] = {Value((num(M7_38530) - (num(sg_38529) * num(x_38542)))), out10_38523}; invoke(t71801, NM(194), SITE(44685), t71802, uint32_t(2)); }); }))}; invoke(t71799, NM(200), SITE(44686), t71800, uint32_t(2)); }); });
}
return p_38544;
}
// board7 117364
Value f4642(Value text2_39254, Value warn_39255) { 
Value c2_39256 = ({ const Value t73195 = global(NM(5), SITE(45571)); ({ const Value t73196[] = {TX(19)}; invoke(t73195, NM(41), SITE(45572), t73196, uint32_t(1)); }); });
(void)({ const double t73197 = 256.0; set(c2_39256, NM(29), Value(t73197), SITE(45573)); t73197; });
(void)({ const double t73198 = 128.0; set(c2_39256, NM(42), Value(t73198), SITE(45574)); t73198; });
Value x_39257 = ({ const Value t73199 = c2_39256; ({ const Value t73200[] = {TX(20)}; invoke(t73199, NM(43), SITE(45575), t73200, uint32_t(1)); }); });
(void)({ const Value t73201 = (truthy(warn_39255) ? TX(2587) : TX(2588)); set(x_39257, NM(27), t73201, SITE(45576)); t73201; });
(void)({ const Value t73202 = x_39257; ({ const Value t73203[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t73202, NM(46), SITE(45577), t73203, uint32_t(4)); }); });
(void)({ const Value t73204 = TX(2589); set(x_39257, NM(179), t73204, SITE(45578)); t73204; });
(void)({ const double t73205 = 6.0; set(x_39257, NM(183), Value(t73205), SITE(45579)); t73205; });
(void)({ const Value t73206 = x_39257; ({ const Value t73207[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t73206, NM(389), SITE(45580), t73207, uint32_t(4)); }); });
(void)({ const Value t73208 = TX(2590); set(x_39257, NM(27), t73208, SITE(45581)); t73208; });
(void)({ const Value t73209 = TX(2591); set(x_39257, NM(26), t73209, SITE(45582)); t73209; });
(void)({ const Value t73210 = TX(11); set(x_39257, NM(31), t73210, SITE(45583)); t73210; });
(void)({ const Value t73211 = TX(2530); set(x_39257, NM(1849), t73211, SITE(45584)); t73211; });
(void)({ const Value t73212 = x_39257; ({ const Value t73213[] = {text2_39254, Value(128.0), Value(69.0)}; invoke(t73212, NM(33), SITE(45585), t73213, uint32_t(3)); }); });
return c2_39256;
}
Value w4642(const Call& c) { (void)c;  return Value(f4642(c[0], c[1])); }
// function 118011
Value w4750(const Call& c) { (void)c;   const double M7_39927 = num(c.fn->held_()[0]); const double X_39920 = num(c.fn->held_()[1]); const double r_39923 = num(c.fn->held_()[2]); const double z_39921 = num(c.fn->held_()[3]); const double b_39924 = num(c.fn->held_()[4]); const Value side8_39922 = c.fn->held_()[5]; const double y_39928 = num(c.fn->held_()[6]); const Value sc_39843 = c.fn->held_()[7]; const Value out10_39847 = c.fn->held_()[8];  Value __39933 = c[0]; Value i_39934 = c[1]; 
double g_39935 = ((num(i_39934) / M7_39927) * 6.2832); double x_39936 = (X_39920 + (r_39923 * std::cos(g_39935))); double v_39937 = (z_39921 + ((b_39924 * std::sin(g_39935)) * (1.0 + (0.16 * std::sin(((g_39935 * 3.0) + X_39920)))))); Value q2_39938 = f4743(x_39936, Value(v_39937), side8_39922, sc_39843, out10_39847);
return listed({({ const Value t74263 = q2_39938; ({ const Value t74264[] = {add(get(q2_39938, NM(203), SITE(46307)), Value(y_39928))}; invoke(t74263, NM(247), SITE(46308), t74264, uint32_t(1)); }); }), Value(Jmod(x_39936, 4000.0)), Value((num(side8_39922) * v_39937))});
}
// function 121346
Value w4806(const Call& c) { (void)c;   const Value A3_40290 = c.fn->held_()[0];  Value w_40292 = c[0]; 
return made(SHAPE(721), {get(w_40292, NM(182), SITE(46560)), (truthy(({ const Value t74690 = get(w_40292, NM(104), SITE(46562)); truthy(t74690) ? t74690 : get(A3_40290, NM(630), SITE(46563)); })) ? TX(463) : get(w_40292, NM(90), SITE(46561))), (truthy(({ const Value t74691 = get(w_40292, NM(104), SITE(46565)); truthy(t74691) ? t74691 : get(A3_40290, NM(630), SITE(46566)); })) ? TX(463) : get(w_40292, NM(90), SITE(46564))), get(w_40292, NM(90), SITE(46567)), get(w_40292, NM(162), SITE(46568)), ({ const Value t74693 = ({ const Value t74692 = get(A3_40290, NM(104), SITE(46569)); truthy(t74692) ? t74692 : get(w_40292, NM(104), SITE(46570)); }); truthy(t74693) ? t74693 : get(A3_40290, NM(1893), SITE(46571)); }), TX(2597), get(w_40292, NM(90), SITE(46572)), TX(2614), TX(532)});
}
// function 121968
Value w4936(const Call& c) { (void)c;   const Value q2_40913 = c.fn->held_()[0]; const Value ring7_40660 = c.fn->held_()[1]; const Value nor_40664 = c.fn->held_()[2];  const Value t76218 = listOf(c[0]); Value a2_40918 = element(t76218, 0.0); Value b_40919 = element(t76218, 1.0); 
return made(SHAPE(707), {({ const Value t76219[] = {element(element(ring7_40660, a2_40918), b_40919)}; call(q2_40913, undefined, t76219, uint32_t(1)); }), ({ const Value t76220[] = {element(element(nor_40664, a2_40918), b_40919)}; call(q2_40913, undefined, t76220, uint32_t(1)); })});
}
// rim4 122198
Value w4976(const Call& c) { (void)c;   const double N9_41253 = num(c.fn->held_()[0]); const Value M_2_41252 = c.fn->held_()[1];  Value f3_41260 = c[0]; Value dz_41261 = c[1]; Value t_41262 = c[2]; 
double a2_41263 = (((num(t_41262) / N9_41253) * 2.0) * M_PI); double c__41264 = std::cos(a2_41263); double i_41265 = std::sin(a2_41263);
return listed({({ Value t76346 = get(M_2_41252, NM(7), SITE(47464)); add(t76346, Value(((({ double t76345 = f4977(c__41264); (t76345 * num(get(M_2_41252, NM(4), SITE(47465)))); }) / 2.0) * num(f3_41260)))); }), ({ Value t76348 = get(M_2_41252, NM(8), SITE(47466)); add(t76348, Value(((({ double t76347 = f4977(i_41265); (t76347 * num(get(M_2_41252, NM(203), SITE(47467)))); }) / 2.0) * num(f3_41260)))); }), add(get(M_2_41252, NM(139), SITE(47468)), dz_41261)});
}
// PARTS 127640
Value f5084(Value k_41766, Value rear2_41767, Value land2_41768) { Globals& G = *now_; 
if (equal(k_41766, TX(2139))) {
return listed({add(TX(2139), ({ const Value t77552 = rear2_41767; truthy(t77552) ? t77552 : TX(2); })), null});
}
if (equal(k_41766, TX(141))) {
return listed({TX(2695), (truthy(element(G.KINDS8_4249, rear2_41767)) ? rear2_41767 : TX(60))});
}
if (equal(k_41766, TX(666))) {
return listed({TX(1944), TX(1945)});
}
if (equal(k_41766, TX(2696))) {
return listed({TX(2697), TX(2698)});
}
if (equal(k_41766, TX(658))) {
return listed({(truthy(({ const Value t77554 = Value(toStr(({ const Value t77553 = rear2_41767; truthy(t77553) ? t77553 : TX(2); }))); ({ const Value t77555[] = {TX(2194)}; invoke(t77554, NM(380), SITE(47980), t77555, uint32_t(1)); }); })) ? TX(2194) : TX(2196)), (truthy(({ const Value t77557 = Value(toStr(({ const Value t77556 = rear2_41767; truthy(t77556) ? t77556 : TX(2); }))); ({ const Value t77558[] = {TX(2700)}; invoke(t77557, NM(655), SITE(47981), t77558, uint32_t(1)); }); })) ? TX(2699) : TX(658))});
}
if ((equal(k_41766, TX(2701)) && equal(land2_41768, TX(64)))) {
return listed({TX(2702), null});
}
return listed({k_41766, ({ const Value t77559 = element(G.TOWS_4349, k_41766); truthy(t77559) ? t77559 : null; })});
}
// strip6 146510
Value f5180(Value r_42469, Value w_42470, double a0_42471, double a1_42472, Value fill_42473, double side8_42474, double inner_42475, Value x_42439, Value P15_42447, Value B13_42442) { if (missing(side8_42474)) side8_42474 = 1.0; if (missing(inner_42475)) inner_42475 = 0.0; 
(void)({ const Value t79016 = x_42439; invoke(t79016, NM(180), SITE(49034), nullptr, uint32_t(0)); });
{ double a2_42476 = a0_42471;
for (; (a2_42476 <= (a1_42472 + 0.1)); (void)(a2_42476 = (a2_42476 + 4.0))) {
{
const Value t79018 = listOf(f5179(r_42469, a2_42476, B13_42442)); Value h4_42477 = element(t79018, 0.0); Value z_42478 = element(t79018, 1.0);
(void)({ const Value t79019 = x_42439; ({ Arr* t79020 = array(1); spread(t79020, ({ const Value t79021[] = {Value((side8_42474 * num(w_42470))), h4_42477, z_42478}; call(P15_42447, undefined, t79021, uint32_t(3)); })); const Value t79020r = invoke(t79019, NM(186), SITE(49035), t79020->a, uint32_t(t79020->n)); keep(t79020); t79020r; }); });
}
} }
{ double a2_42479 = a1_42472;
for (; (a2_42479 >= (a0_42471 - 0.1)); (void)(a2_42479 = (a2_42479 - 4.0))) {
{
const Value t79023 = listOf(f5179(r_42469, a2_42479, B13_42442)); Value h4_42480 = element(t79023, 0.0); Value z_42481 = element(t79023, 1.0);
(void)({ const Value t79024 = x_42439; ({ Arr* t79025 = array(1); spread(t79025, ({ const Value t79026[] = {Value(((side8_42474 * inner_42475) - num((truthy(inner_42475) ? Value(0.0) : w_42470)))), h4_42480, z_42481}; call(P15_42447, undefined, t79026, uint32_t(3)); })); const Value t79025r = invoke(t79024, NM(186), SITE(49036), t79025->a, uint32_t(t79025->n)); keep(t79025); t79025r; }); });
}
} }
(void)({ const Value t79027 = x_42439; invoke(t79027, NM(185), SITE(49037), nullptr, uint32_t(0)); });
(void)({ const Value t79028 = fill_42473; set(x_42439, NM(27), t79028, SITE(49038)); t79028; });
(void)({ const Value t79029 = x_42439; invoke(t79029, NM(182), SITE(49039), nullptr, uint32_t(0)); });
return undefined;
}
// function 150135
Value w5205(const Call& c) { (void)c;   const Value x_42726 = c.fn->held_()[0]; const Value P15_42741 = c.fn->held_()[1];  Value p_42762 = c[0]; Value n3_42763 = c[1]; 
return ({ const Value t79513 = x_42726; const Value t79514 = element(t79513, (truthy(n3_42763) ? TX(116) : TX(117))); ({ Arr* t79515 = array(1); spread(t79515, ({ Arr* t79516 = array(1); spread(t79516, p_42762); const Value t79516r = call(P15_42741, undefined, t79516->a, uint32_t(t79516->n)); keep(t79516); t79516r; })); const Value t79515r = call(t79514, t79513, t79515->a, uint32_t(t79515->n)); keep(t79515); t79515r; }); });
}
// function 151487
Value w5239(const Call& c) { (void)c;   const Value el2_42926 = c.fn->held_()[0]; const Value o_42928 = c.fn->held_()[1]; const Value i_42927 = c.fn->held_()[2];   
if (truthy(get(el2_42926, NM(1984), SITE(49609)))) {
(void)({ const Value t79918 = ({ const Value t79917 = get(o_42928, NM(1737), SITE(49610)); truthy(t79917) ? t79917 : Value(function(w5240, "", 0, {el2_42926, i_42927, o_42928}, 2)); }); call(t79918, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// theirs 152055
Value f5261(Value net5_43056, Value cars6_43057, Value shape12_43058) { Globals& G = *now_; 
Value i_43059 = get(net5_43056, NM(1995), SITE(49688));
if ((looseEqual(i_43059, null) || !truthy(element(cars6_43057, i_43059)))) {
return null;
}
Value kind3_43060 = ({ const Value t80113[] = {i_43059}; call(shape12_43058, undefined, t80113, uint32_t(1)); }); Value pos_43061 = Value(array()); Value tape2_43062 = ({ const Value t80114[] = {pos_43061, Value(10.0), Value(3.0)}; construct(G.Tape_5005, t80114, uint32_t(3)); }); Value coat3_43063 = ({ const Value t80115[] = {kind3_43060, ({ const Value t80116 = net5_43056; ({ const Value t80117[] = {TX(1881)}; invoke(t80116, NM(1996), SITE(49689), t80117, uint32_t(1)); }); })}; call(G.coatOf_5013, undefined, t80115, uint32_t(2)); });
return made(SHAPE(771), {Value(true), i_43059, get(net5_43056, NM(1997), SITE(49690)), kind3_43060, coat3_43063, pos_43061, get(net5_43056, NM(505), SITE(49691)), Value(function(w5262, "now", 1, {net5_43056, tape2_43062, kind3_43060, coat3_43063}, 0))});
}
// along3 163372
bool f5346(Value a2_43546, Value b_43547, double ds_43548, double dy_43549, double ox_43550, double oy_43551, double hs_43552, Value hw_43553) { 
double ds0_43554 = std::fabs(({ Value t80954 = get(b_43547, NM(2027), SITE(50382)); (num(t80954) - num(get(a2_43546, NM(2027), SITE(50383)))); })); double dy0_43555 = std::fabs(({ Value t80955 = get(b_43547, NM(2028), SITE(50384)); (num(t80955) - num(get(a2_43546, NM(2028), SITE(50385)))); })); bool apartS_43556 = (ds0_43554 >= (hs_43552 - 0.02)); bool apartY_43557 = (dy0_43555 >= (num(hw_43553) - 0.02));
return ((apartS_43556 == apartY_43557) ? (ox_43550 < (oy_43551 * 2.0)) : apartS_43556);
}
// function 164994
Value w5384(const Call& c) { (void)c;   const Value c2_43883 = c.fn->held_()[0];  Value g_43884 = c[0]; 
return Value(({ Value t81423 = get(g_43884, NM(1099), SITE(50897)); !equal(t81423, get(c2_43883, NM(50), SITE(50898))); }));
}
// joining 166087
Value f5491(Value w_44184, Box* SPARE_44166, Box* TELL_44165, Box* FIXED_44167) { Globals& G = *now_; 
{ double k_44185 = 0.0;
for (; ({ double t82210 = k_44185; less(Value(t82210), lengthOf(SPARE_44166->v, SITE(51676)), 2); }); (k_44185 = (k_44185 + 1.0))) {
{
Value gone2_44186 = ({ const Value t82213 = ({ const Value t82211 = SPARE_44166->v; ({ const Value t82212[] = {Value(0.0), Value(k_44185)}; invoke(t82211, NM(232), SITE(51677), t82212, uint32_t(2)); }); }); ({ const Value t82214[] = {Value(function(w5492, "", 1, {}, 2))}; invoke(t82213, NM(510), SITE(51678), t82214, uint32_t(1)); }); }); Value plan9_44187 = Value(object());
Value at18_44188 = w_44184; double room9_44189 = 2.0; bool ok2_44190 = true;
for (Walk t82215(G.ORDER2_5415); t82215.next();) { Value id_44192 = t82215.now();
{
Value c2_44193 = element(G.SCENES_5414, id_44192);
if (truthy(({ const bool t82218 = less(get(c2_44193, NM(146), SITE(51679)), Value(17.0), 1); t82218 ? Value(t82218) : ({ const Value t82216 = gone2_44186; ({ const Value t82217[] = {id_44192}; invoke(t82216, NM(306), SITE(51680), t82217, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_44192, TX(672))) {
{
(void)({ const Value t82219 = get(plan9_44187, NM(1690), SITE(51681)); set(plan9_44187, NM(2165), t82219, SITE(51682)); t82219; });
continue;
}
}
if (truthy(({ const Value t82222 = ({ const Value t82220 = TELL_44165->v; ({ const Value t82221[] = {id_44192}; invoke(t82220, NM(306), SITE(51683), t82221, uint32_t(1)); }); }); !truthy(t82222) ? t82222 : Value(!equal(id_44192, element(TELL_44165->v, 0.0))); }))) {
{
(void)({ const Value t82223 = element(plan9_44187, element(TELL_44165->v, 0.0)); put(plan9_44187, id_44192, t82223); t82223; });
continue;
}
}
if (!truthy(room9_44189)) {
{
(at18_44188 = Value((num(at18_44188) + 1.0)));
(void)(room9_44189 = 2.0);
}
}
if (({ Value t82224 = get(c2_44193, NM(146), SITE(51684)); less(t82224, at18_44188, 1); })) {
{
(void)(at18_44188 = get(c2_44193, NM(146), SITE(51685)));
(void)(room9_44189 = 2.0);
}
}
(room9_44189 = (room9_44189 - 1.0));
(void)({ const Value t82225 = at18_44188; put(plan9_44187, id_44192, t82225); t82225; });
if (truthy(({ const bool t82228 = less(at18_44188, Value(17.0), 1); t82228 ? Value(t82228) : ({ const Value t82227 = element(FIXED_44167->v, id_44192); !truthy(t82227) ? t82227 : Value(({ Value t82226 = at18_44188; !equal(t82226, element(FIXED_44167->v, id_44192)); })); }); }))) {
(void)(ok2_44190 = false);
}
}
}
if ((ok2_44190 && !({ Value t82229 = get(plan9_44187, NM(2166), SITE(51686)); less(t82229, Value((num(get(plan9_44187, NM(2167), SITE(51687))) - 3.0)), 1); }))) {
return made(SHAPE(846), {plan9_44187, gone2_44186});
}
}
} }
return null;
}
// entrants 166984
Value f5602(Value s2_44604, Value cls_44605) { Globals& G = *now_; 
Value n3_44606 = ({ const Value t83254 = ({ const Value t83252 = global(NM(51), SITE(52667)); ({ const Value t83253[] = {G.RIVALS_5516}; invoke(t83252, NM(479), SITE(52668), t83253, uint32_t(1)); }); }); ({ const Value t83255[] = {Value(function(w5603, "", 1, {cls_44605, s2_44604}, 2))}; invoke(t83254, NM(53), SITE(52669), t83255, uint32_t(1)); }); });
return ({ const Value t83260 = ({ Arr* t83256 = array(2); spread(t83256, n3_44606); spread(t83256, ({ const Value t83258 = ({ const Value t83257[] = {s2_44604, element(get(s2_44604, NM(2119), SITE(52670)), cls_44605)}; call(G.shuffle_5460, undefined, t83257, uint32_t(2)); }); ({ const Value t83259[] = {Value(function(w5604, "", 1, {}, 2))}; invoke(t83258, NM(16), SITE(52671), t83259, uint32_t(1)); }); })); Value{t83256}; }); ({ const Value t83261[] = {Value(0.0), Value(16.0)}; invoke(t83260, NM(232), SITE(52672), t83261, uint32_t(2)); }); });
}
// function 167341
Value w5652(const Call& c) { (void)c;   Box* i_44754 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_44756 = c[0]; 
return Value(({ Value t83853 = get(get(l_44756, NM(1099), SITE(53167)), NM(141), SITE(53168)); equal(t83853, i_44754->v); }));
}
// function 168743
Value w5724(const Call& c) { Globals& G = *now_; (void)c;     Value m3_45005 = c[0]; Value x_45006 = c[1]; 
return Value((num(m3_45005) / ({ Value t84720 = ((equal(get(({ Value t84717 = G.FAULTS_5485; element(t84717, get(x_45006, NM(202), SITE(54005))); }), NM(1895), SITE(54006)), TX(2990)) || equal(get(({ Value t84718 = G.FAULTS_5485; element(t84718, get(x_45006, NM(202), SITE(54007))); }), NM(1895), SITE(54008)), TX(2991))) ? get(({ Value t84716 = G.FAULTS_5485; element(t84716, get(x_45006, NM(202), SITE(54003))); }), NM(521), SITE(54004)) : Value(1.0)); Jpow(num(t84720), (3.0 * num(({ const Value t84719 = get(x_45006, NM(266), SITE(54009)); !t84719.none() ? t84719 : Value(1.0); })))); })));
}
// finishLadder 169216
Value f5755(Value s2_45148, Value e_45149) { Globals& G = *now_; 
if (truthy(get(e_45149, NM(2211), SITE(54855)))) {
{
(void)({ const Value t85478 = TX(3117); set(e_45149, NM(2341), t85478, SITE(54856)); t85478; });
if (truthy(get(e_45149, NM(2296), SITE(54857)))) {
(void)({ const Value t85479[] = {s2_45148, e_45149, get(e_45149, NM(2296), SITE(54858)), Value(2.0)}; call(G.gain_5676, undefined, t85479, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_45150 = (equal(get(e_45149, NM(1865), SITE(54859)), TX(3269)) || equal(get(e_45149, NM(1865), SITE(54860)), TX(2864)));
if ((!wonIt_45150 && ({ Value t85480 = get(e_45149, NM(2327), SITE(54861)); !equal(t85480, get(e_45149, NM(15), SITE(54862))); }))) {
(void)({ const Value t85481[] = {s2_45148, e_45149, get(e_45149, NM(2296), SITE(54863)), Value(10.0)}; call(G.gain_5676, undefined, t85481, uint32_t(4)); });
}
if (truthy(get(e_45149, NM(2328), SITE(54864)))) {
{
(void)({ const Value t85482 = get(e_45149, NM(2296), SITE(54865)); set(e_45149, NM(2341), t85482, SITE(54866)); t85482; });
(void)({ const Value t85483[] = {s2_45148, e_45149, get(e_45149, NM(2296), SITE(54867)), Value(5.0)}; call(G.gain_5676, undefined, t85483, uint32_t(4)); });
return undefined;
}
}
Value l_45151 = f5716(s2_45148, e_45149, (wonIt_45150 ? TX(3117) : get(e_45149, NM(2296), SITE(54868))));
while (less(lengthOf(l_45151, SITE(54869)), Value(1.0), 1)) {
{
Value next3_45152 = Value(array());
{ double j_45153 = 0.0;
for (; ({ double t85485 = j_45153; less(Value(t85485), lengthOf(l_45151, SITE(54870)), 0); }); (void)(j_45153 = (j_45153 + 2.0))) {
{
Value x_45154 = ({ Value t85486 = l_45151; element(t85486, j_45153); }); Value y_45155 = ({ Value t85487 = l_45151; element(t85487, (j_45153 + 1.0)); }); Value w_45156 = (equal(x_45154, TX(3117)) ? y_45155 : (equal(y_45155, TX(3117)) ? x_45154 : f5720(s2_45148, e_45149, x_45154, y_45155)));
(void)({ const Value t85488[] = {s2_45148, e_45149, w_45156, Value(10.0)}; call(G.gain_5676, undefined, t85488, uint32_t(4)); });
if (((equal(lengthOf(l_45151, SITE(54871)), Value(2.0)) && !equal(x_45154, TX(3117))) && !equal(y_45155, TX(3117)))) {
(void)({ const Value t85489[] = {s2_45148, e_45149, (equal(w_45156, x_45154) ? y_45155 : x_45154), Value(2.0)}; call(G.gain_5676, undefined, t85489, uint32_t(4)); });
}
(void)({ const Value t85490 = next3_45152; ({ const Value t85491[] = {w_45156}; invoke(t85490, NM(2), SITE(54872), t85491, uint32_t(1)); }); });
}
} }
(void)(l_45151 = next3_45152);
}
}
(void)({ const Value t85492 = element(l_45151, 0.0); set(e_45149, NM(2341), t85492, SITE(54873)); t85492; });
(void)({ const Value t85493[] = {s2_45148, e_45149, element(l_45151, 0.0), Value(5.0)}; call(G.gain_5676, undefined, t85493, uint32_t(4)); });
return undefined;
}
// function 169436
Value w5779(const Call& c) { Globals& G = *now_; (void)c;     Value h4_45233 = c[0]; 
return Value(!truthy(({ const Value t85851 = G.GONE2_4960; ({ const Value t85852[] = {get(h4_45233, NM(141), SITE(55222))}; invoke(t85851, NM(58), SITE(55223), t85852, uint32_t(1)); }); })));
}
// under14 170253
Value f5834(Value p2_45348, double x02_45342, double W9_45340, double g_45351, Value A3_45338, double S37_45339) { 
return ({ const Value t86389 = p2_45348; ({ const Value t86390[] = {Value((x02_45342 + (W9_45340 / 2.0))), Value(g_45351), Value(((num(lengthOf(A3_45338, SITE(55669))) * S37_45339) * 0.52)), Value(0.008), TX(4043), Value(0.0)}; invoke(t86389, NM(247), SITE(55670), t86390, uint32_t(6)); }); });
}
// function 170662
Value w5885(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45565 = c[0]; 
return ({ const Value t86756 = p2_45565; ({ const Value t86757[] = {Value(0.28), Value(0.0), G.bottles_1918}; invoke(t86756, NM(419), SITE(55877), t86757, uint32_t(3)); }); });
}
// function 171186
Value w5914(const Call& c) { (void)c;     Value q2_45690 = c[0]; 
return Value(!equal(get(q2_45690, NM(132), SITE(56071)), TX(241)));
}
// function 172043
Value w5999(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45892 = c.fn->held_()[0];  Value p2_45992 = c[0]; 
return ({ const Value t87705[] = {p2_45992, made(SHAPE(986), {get(s2_45892, NM(305), SITE(56448))})}; call(G.covered_5825, undefined, t87705, uint32_t(2)); });
}
// function 172883
Value w6067(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_46179 = c.fn->held_()[0];  Value p2_46249 = c[0]; 
(void)({ const Value t88346 = p2_46249; ({ const Value t88347[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU73_5864), ({ const Value t88348[] = {TX(4386)}; call(dim15_46179, undefined, t88348, uint32_t(1)); }), Value(0.02)}; invoke(t88346, NM(196), SITE(56806), t88347, uint32_t(7)); }); });
(void)({ const Value t88349 = p2_46249; ({ const Value t88350[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t88351[] = {TX(4386)}; call(dim15_46179, undefined, t88351, uint32_t(1)); }), Value(0.02)}; invoke(t88349, NM(204), SITE(56807), t88350, uint32_t(3)); }); });
return undefined;
}
// function 174765
Value w6180(const Call& c) { (void)c;   const Value t_46565 = c.fn->held_()[0]; const Value X_46560 = c.fn->held_()[1]; const Value u_46566 = c.fn->held_()[2];  Value p_46570 = c[0]; 
if (less(t_46565, Value(12.9), 1)) {
(void)({ const Value t89476 = p_46570; ({ const Value t89477[] = {add(X_46560, Value(1.35)), Value(0.0), Value(function(w6181, "", 1, {}, 2))}; invoke(t89476, NM(419), SITE(57369), t89477, uint32_t(3)); }); });
} else {
(void)({ const Value t89478 = p_46570; ({ const Value t89479[] = {X_46560, Value(0.122), Value(function(w6182, "", 1, {u_46566, t_46565}, 2))}; invoke(t89478, NM(419), SITE(57370), t89479, uint32_t(3)); }); });
}
return undefined;
}
// view 175610
Value w6390(const Call& c) { (void)c;   const double cut3_47278 = num(c.fn->held_()[0]); const Value ex_47274 = c.fn->held_()[1]; const bool lift6_47275 = truthy(c.fn->held_()[2]); const Value mx_47273 = c.fn->held_()[3]; const Value d_47272 = c.fn->held_()[4];  Value t_47283 = c[0]; 
return (less(t_47283, Value(cut3_47278), 0) ? listed({ex_47274, Value((lift6_47275 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_47273) - (num(d_47272) * 0.25))), Value(1.1), Value(1.8)}));
}
// back 184346
Value w6614(const Call& c) { Globals& G = *now_; (void)c;     Value p_48213 = c[0]; Value w_48214 = c[1]; Value h4_48215 = c[2]; 
(void)({ const Value t92568[] = {p_48213, w_48214, h4_48215, made(SHAPE(1168), {listed({TX(4998), TX(4999)}), listed({TX(5000), TX(5001)}), TX(5002), TX(5003), Value(1.0), Value(0.34), TX(5004)})}; call(G.strip3_6355, undefined, t92568, uint32_t(4)); });
(void)({ const Value t92569 = p_48213; ({ const Value t92570[] = {Value((-0.1)), Value(0.36), add(w_48214, Value(0.2)), Value(0.16), TX(5005), Value(0.0)}; invoke(t92569, NM(158), SITE(59499), t92570, uint32_t(6)); }); });
return undefined;
}
// function 187335
Value w6630(const Call& c) { (void)c;   const Value l_48262 = c.fn->held_()[0];   
return ({ const Value t92682 = l_48262; const Value t92683 = element(t92682, get(global(NM(2483), SITE(59572)), NM(2484), SITE(59573))); call(t92683, t92682, nullptr, uint32_t(0)); });
}
// go2 189877
Value f6691(Value v_48461, Value sure3_48462) { Globals& G = *now_; 
if (truthy(({ const Value t93631 = ({ Value t93629; t93629 = ({ const Value t93630 = get(G.S36_6506, NM(440), SITE(60613)); if (t93630.none()) goto L93628; get(t93630, NM(111), SITE(60614)); }); L93628: t93629; }); !truthy(t93631) ? t93631 : get(get(G.S36_6506, NM(440), SITE(60615)), NM(132), SITE(60616)); }))) {
{
if (equal(v_48461, TX(3025))) {
{
if (truthy(G.sheet9_6711)) {
(void)f6683(G.sheet9_6711, undefined);
}
return undefined;
}
}
Value q2_48465 = (truthy(sure3_48462) ? TX(2) : ({ const Value t93632 = G.runs4_6808; invoke(t93632, NM(2349), SITE(60617), nullptr, uint32_t(0)); }));
if (truthy(q2_48465)) {
{
if (truthy(G.sheet9_6711)) {
(void)f6683(G.sheet9_6711, undefined);
}
Value e_48466 = ({ const Value t93633[] = {TX(5030)}; call(G.__6479, undefined, t93633, uint32_t(1)); });
(void)({ const Value t93634 = q2_48465; set(e_48466, NM(83), t93634, SITE(60618)); t93634; });
(void)({ const bool t93635 = false; set(e_48466, NM(1120), Value(t93635), SITE(60619)); t93635; });
(void)({ const Value t93636[] = {Value(0.0)}; call(G.setGas_6568, undefined, t93636, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t93637 = G.runs4_6808; invoke(t93637, NM(1102), SITE(60620), nullptr, uint32_t(0)); });
}
}
if (!G.starting_6821) {
(void)f6705();
}
if (((!truthy(sure3_48462) && !equal(v_48461, TX(3025))) && equal(get(G.S36_6506, NM(348), SITE(60621)), TX(3025)))) {
{
Value q2_48467 = ({ const Value t93638 = G.runs4_6808; invoke(t93638, NM(2349), SITE(60622), nullptr, uint32_t(0)); });
if (truthy(q2_48467)) {
{
Value e_48468 = ({ const Value t93639[] = {TX(5030)}; call(G.__6479, undefined, t93639, uint32_t(1)); });
(void)({ const Value t93640 = q2_48467; set(e_48468, NM(83), t93640, SITE(60623)); t93640; });
(void)({ const bool t93641 = false; set(e_48468, NM(1120), Value(t93641), SITE(60624)); t93641; });
(void)({ const Value t93642[] = {Value(0.0)}; call(G.setGas_6568, undefined, t93642, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S36_6506, NM(348), SITE(60625)), TX(3025))) {
(void)({ const bool t93644 = true; set(({ const Value t93643[] = {TX(5030)}; call(G.__6479, undefined, t93643, uint32_t(1)); }), NM(1120), Value(t93644), SITE(60626)); t93644; });
}
(void)f6697();
if (!equal(v_48461, TX(5061))) {
(void)({ const Value t93645 = G.career_6809; invoke(t93645, NM(1102), SITE(60627), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_6048, undefined, nullptr, uint32_t(0));
(void)({ const Value t93646 = G.tale2_6478; invoke(t93646, NM(1112), SITE(60628), nullptr, uint32_t(0)); });
if (truthy(({ Value t93648; t93648 = ({ const Value t93649 = get(G.S36_6506, NM(440), SITE(60629)); if (t93649.none()) goto L93647; get(t93649, NM(2138), SITE(60630)); }); L93647: t93648; }))) {
(void)({ const Value t93650 = G.runs4_6808; invoke(t93650, NM(2298), SITE(60631), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t93652; t93652 = ({ const Value t93653 = get(G.S36_6506, NM(440), SITE(60632)); if (t93653.none()) goto L93651; get(t93653, NM(132), SITE(60633)); }); L93651: t93652; }))) {
(void)({ const Value t93654 = G.runs4_6808; invoke(t93654, NM(1102), SITE(60634), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_6506, NM(348), SITE(60635)), TX(39)) && equal(v_48461, TX(5061))) && equal(get(G.S36_6506, NM(1183), SITE(60636)), TX(39))) && less(get(G.S36_6506, NM(636), SITE(60637)), Value(2.0), 1)) && !truthy(get(G.S36_6506, NM(2210), SITE(60638))))) {
{
(void)({ const double t93655 = 1.0; set(G.S36_6506, NM(2210), Value(t93655), SITE(60639)); t93655; });
(void)({ const Value t93656 = G.pa_6488; ({ const Value t93657[] = {Value(0.0), Value(0.4), TX(5151)}; invoke(t93656, NM(1135), SITE(60640), t93657, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_6711)) {
(void)f6683(G.sheet9_6711, undefined);
}
if ((equal(get(G.S36_6506, NM(348), SITE(60641)), TX(3025)) && !equal(v_48461, TX(3025)))) {
(void)({ const Value t93658[] = {Value(true)}; call(G.parkIt_6618, undefined, t93658, uint32_t(1)); });
}
(void)({ const Value t93659 = v_48461; set(G.S36_6506, NM(348), t93659, SITE(60642)); t93659; });
(void)call(G.learn2_6766, undefined, nullptr, uint32_t(0));
(void)(G.drove_6767 = false);
bool g_48463 = equal(v_48461, TX(227)); bool c2_48464 = equal(v_48461, TX(5061));
(void)({ const bool t93661 = (g_48463 || c2_48464); set(({ const Value t93660[] = {TX(5152)}; call(G.__6479, undefined, t93660, uint32_t(1)); }), NM(1120), Value(t93661), SITE(60643)); t93661; });
(void)({ const bool t93663 = !g_48463; set(({ const Value t93662[] = {TX(5153)}; call(G.__6479, undefined, t93662, uint32_t(1)); }), NM(1120), Value(t93663), SITE(60644)); t93663; });
(void)({ const bool t93665 = !c2_48464; set(({ const Value t93664[] = {TX(5154)}; call(G.__6479, undefined, t93664, uint32_t(1)); }), NM(1120), Value(t93665), SITE(60645)); t93665; });
(void)({ const Value t93666[] = {Value(0.0)}; call(G.setGas_6568, undefined, t93666, uint32_t(1)); });
(void)({ const Value t93667[] = {Value(0.0)}; call(G.setBrake_6569, undefined, t93667, uint32_t(1)); });
if ((g_48463 || c2_48464)) {
(void)({ const Value t93668 = get(G.body2_6480, NM(18), SITE(60646)); ({ const Value t93669[] = {TX(5155)}; invoke(t93668, NM(2549), SITE(60647), t93669, uint32_t(1)); }); });
}
if (g_48463) {
(void)({ const Value t93670 = G.garage2_6806; ({ const Value t93671[] = {call(G.mineNow_6523, undefined, nullptr, uint32_t(0))}; invoke(t93670, NM(399), SITE(60648), t93671, uint32_t(1)); }); });
} else {
if (c2_48464) {
(void)({ const Value t93672 = G.career_6809; invoke(t93672, NM(399), SITE(60649), nullptr, uint32_t(0)); });
} else {
if (!equal(v_48461, get(G.S36_6506, NM(1183), SITE(60650)))) {
{
(void)(G.filled2_6526 = Value((-1.0)));
(void)({ const Value t93673 = v_48461; set(G.S36_6506, NM(1183), t93673, SITE(60651)); t93673; });
(void)({ const bool t93674 = true; set(G.lamps3_6630, NM(1483), Value(t93674), SITE(60652)); t93674; });
(void)({ const Value t93675 = null; set(G.tour_6800, NM(2550), t93675, SITE(60653)); t93675; });
(void)f6638(undefined);
}
}
}
}
if (truthy(({ const Value t93676 = G.pa_6488; invoke(t93676, NM(1558), SITE(60654), nullptr, uint32_t(0)); }))) {
(void)({ const Value t93677 = G.pa_6488; invoke(t93677, NM(2551), SITE(60655), nullptr, uint32_t(0)); });
}
if ((g_48463 && !truthy(get(G.S36_6506, NM(2512), SITE(60656))))) {
(void)f6648();
} else {
(void)f6646();
}
(void)(G.woke_6675 = ({ const Value t93678 = global(NM(585), SITE(60657)); invoke(t93678, NM(586), SITE(60658), nullptr, uint32_t(0)); }));
(void)({ Value t93680 = ({ const Value t93679[] = {TX(5156)}; call(G.__6479, undefined, t93679, uint32_t(1)); }); f26(t93680, (equal(v_48461, TX(3025)) ? TX(5157) : TX(5158)), undefined); });
if (equal(v_48461, TX(3025))) {
(void)({ const Value t93681 = G.tour_6800; invoke(t93681, NM(399), SITE(60659), nullptr, uint32_t(0)); });
}
(void)f6687();
return undefined;
}
Value w6691(const Call& c) { (void)c;  return Value(f6691(c[0], c[1])); }
// contains 10
Value w6741(const Call& c) { (void)c;      
return Value(false);
}
// function 730
Value w6841(const Call& c) { (void)c;     Value g_48882 = c[0]; 
return element(g_48882, 1.0);
}
// second 825
Value w6859(const Call& c) { Globals& G = *now_; (void)c;     Value x_48952 = c[0]; Value t_48953 = c[1]; Value l_48954 = c[2]; Value e_48955 = c[3]; Value y_48956 = c[4]; Value calm2_48957 = c[5]; Value had_48958 = c[6]; 
return ({ const Value t95700[] = {x_48952, t_48953, add(l_48954, Value(8.0)), Value((num(e_48955) - 8.0)), y_48956, made(SHAPE(1228), {Value(1.0), Value(1.0)}), ({ const Value t95704 = ({ const Value t95702 = ({ const Value t95701 = get(G.HUD_70, NM(115), SITE(62841)); truthy(t95701) ? t95701 : Value(array()); }); ({ const Value t95703[] = {Value(function(w6860, "", 1, {had_48958}, 2))}; invoke(t95702, NM(53), SITE(62842), t95703, uint32_t(1)); }); }); ({ const Value t95705[] = {Value(function(w6861, "", 1, {t_48953, calm2_48957}, 2))}; invoke(t95704, NM(16), SITE(62843), t95705, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(17.0)}; call(G.footing_95, undefined, t95700, uint32_t(12)); });
}
// function 1266
Value w6930(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_49283 = num(c.fn->held_()[0]); const Value x_49280 = c.fn->held_()[1]; const double cnt_49287 = num(c.fn->held_()[2]); const double W9_49286 = num(c.fn->held_()[3]); const double dx_49288 = num(c.fn->held_()[4]); const Value t_49279 = c.fn->held_()[5]; const Value w_49281 = c.fn->held_()[6];  const Value t96412 = listOf(c[0]); Value k_49293 = element(t96412, 0.0); Value top3_49294 = element(t96412, 2.0); Value col_49295 = element(t96412, 3.0); Value low9_49296 = element(t96412, 4.0); Value mul_49297 = element(t96412, 5.0); Value unit5_49298 = element(t96412, 6.0); Value t96413 = element(t96412, 7.0); if (t96413.undef()) t96413 = Value(0.0); Value plus2_49299 = t96413; Value dec_49300 = element(t96412, 8.0); Value q2_49301 = c[1]; 
double y02_49302 = ((num(add(q2_49301, Value(1.0))) * lh_49283) - 4.0); double H6_49303 = (lh_49283 - 9.0); Value B13_49304 = element(get(self, NM(2658), SITE(63521)), k_49293);
(void)({ const Value t96414 = col_49295; set(x_49280, NM(179), t96414, SITE(63522)); t96414; });
(void)({ const double t96415 = 1.5; set(x_49280, NM(183), Value(t96415), SITE(63523)); t96415; });
(void)({ const Value t96416 = TX(91); set(x_49280, NM(177), t96416, SITE(63524)); t96416; });
(void)({ const Value t96417 = x_49280; invoke(t96417, NM(180), SITE(63525), nullptr, uint32_t(0)); });
{ double j_49307 = 0.0;
for (; (j_49307 < cnt_49287); (j_49307 = (j_49307 + 1.0))) {
{
Value v2_49308 = element(B13_49304, ({ double t96420 = ({ double t96419 = (num(get(self, NM(141), SITE(63526))) - cnt_49287); (t96419 + j_49307); }); Jmod(t96420, num(get(self, NM(146), SITE(63527)))); })); double px3_49309 = (W9_49286 - (((cnt_49287 - 1.0) - j_49307) * dx_49288)); double py2_49310 = (y02_49302 - (num(({ const Value t96421[] = {Value(({ double t96422 = (num(v2_49308) - num(low9_49296)); (t96422 / (num(top3_49294) - num(low9_49296))); }))}; call(G.clamp_34, undefined, t96421, uint32_t(1)); })) * H6_49303));
if (truthy(j_49307)) { (void)({ const Value t96423 = x_49280; ({ const Value t96424[] = {Value(px3_49309), Value(py2_49310)}; invoke(t96423, NM(186), SITE(63528), t96424, uint32_t(2)); }); });
 } else { (void)({ const Value t96425 = x_49280; ({ const Value t96426[] = {Value(px3_49309), Value(py2_49310)}; invoke(t96425, NM(187), SITE(63529), t96426, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t96427 = x_49280; invoke(t96427, NM(184), SITE(63530), nullptr, uint32_t(0)); });
Value v_49305 = ({ const Value t96428 = element(t_49279, k_49293); !t96428.none() ? t96428 : Value(0.0); });
(void)({ const Value t96429 = col_49295; set(x_49280, NM(27), t96429, SITE(63531)); t96429; });
(void)({ const Value t96430 = x_49280; invoke(t96430, NM(180), SITE(63532), nullptr, uint32_t(0)); });
(void)({ const Value t96431 = x_49280; ({ const Value t96432[] = {Value(W9_49286), Value((y02_49302 - (num(({ const Value t96433[] = {Value(({ double t96434 = (num(v_49305) - num(low9_49296)); (t96434 / (num(top3_49294) - num(low9_49296))); }))}; call(G.clamp_34, undefined, t96433, uint32_t(1)); })) * H6_49303))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t96431, NM(196), SITE(63533), t96432, uint32_t(5)); }); });
(void)({ const Value t96435 = x_49280; invoke(t96435, NM(182), SITE(63534), nullptr, uint32_t(0)); });
Value D10_49306 = ({ const Value t96436 = dec_49300; !t96436.none() ? t96436 : Value((equal(k_49293, TX(294)) ? 2.0 : 0.0)); });
(void)({ Value t96441 = ({ const Value t96437[] = {({ const Value t96438 = get(self, NM(949), SITE(63535)); ({ const Value t96439[] = {k_49293, add(Value((num(v_49305) * num(mul_49297))), plus2_49299), Value(((num(top3_49294) - num(low9_49296)) * num(mul_49297))), D10_49306}; invoke(t96438, NM(54), SITE(63536), t96439, uint32_t(4)); }); }), D10_49306}; call(G.fix_32, undefined, t96437, uint32_t(2)); }); double t96442 = (num(w_49281) - 2.0); double t96443 = ((num(q2_49301) * lh_49283) + Jmin((lh_49283 - 4.0), 32.0)); Value t96444 = ({ const Value t96440[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t96440, uint32_t(2)); }); f4(x_49280, t96441, Value(t96442), Value(t96443), t96444, get(G.C_30, NM(39), SITE(63537)), undefined); });
if ((lh_49283 > 52.0)) {
(void)({ const Value t96445[] = {x_49280, unit5_49298, Value((num(w_49281) - 2.0)), Value(((num(q2_49301) * lh_49283) + 45.0)), Value(11.0), get(G.C_30, NM(280), SITE(63538)), TX(9)}; call(G.label_59, undefined, t96445, uint32_t(7)); });
}
return undefined;
}
// constructor 1289
Value w6931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_49311 = c[0]; 
(void)({ const Value t96447 = ({ const Value t96446[] = {el2_49311}; construct(G.Surface_52, t96446, uint32_t(1)); }); set(self, NM(78), t96447, SITE(63539)); t96447; });
(void)({ const double t96448 = 60.0; set(self, NM(13), Value(t96448), SITE(63540)); t96448; });
(void)({ const Value t96449 = construct(G.Calm_58, nullptr, uint32_t(0)); set(self, NM(949), t96449, SITE(63541)); t96449; });
return self;
}
// max 2486
Value w7044(const Call& c) { (void)c;      
return Value(8000.0);
}
// sign 4332
Value w7167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50834 = c[0]; Value px3_50835 = c[1]; Value py2_50836 = c[2]; Value h4_50837 = c[3]; Value c2_50838 = c[4]; 
if (truthy(({ const Value t100051 = self; ({ const Value t100052[] = {px3_50835, py2_50836}; invoke(t100051, NM(1097), SITE(65721), t100052, uint32_t(2)); }); }))) {
return undefined;
}
Value x_50839 = get(self, NM(7), SITE(65722)); double w_50840 = ({ double t100053 = (num(h4_50837) * 0.1); Jmax(t100053, (0.9 / num(get(self, NM(164), SITE(65723))))); });
(void)({ const Value t100055 = ({ const Value t100054 = TX(91); set(x_50839, NM(177), t100054, SITE(65724)); t100054; }); set(x_50839, NM(178), t100055, SITE(65725)); t100055; });
(void)({ const Value t100056 = c2_50838; set(x_50839, NM(179), t100056, SITE(65726)); t100056; });
(void)({ const double t100057 = w_50840; set(x_50839, NM(183), Value(t100057), SITE(65727)); t100057; });
(void)({ const Value t100058 = G.icons_141; const Value t100059 = element(t100058, k_50834); ({ const Value t100060[] = {self, px3_50835, py2_50836, h4_50837, c2_50838, Value(w_50840)}; call(t100059, t100058, t100060, uint32_t(6)); }); });
(void)({ const Value t100061 = TX(335); set(x_50839, NM(178), t100061, SITE(65728)); t100061; });
(void)({ const Value t100062 = TX(1693); set(x_50839, NM(177), t100062, SITE(65729)); t100062; });
return undefined;
}
// function 4762
Value w7210(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_51156 = c.fn->held_()[0]; const Value py2_51157 = c.fn->held_()[1]; const Value r_51158 = c.fn->held_()[2]; const Value c2_51159 = c.fn->held_()[3]; const Value on13_51160 = c.fn->held_()[4]; Box* rim4_51161 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t100626 = self; ({ const Value t100627[] = {px3_51156, py2_51157, r_51158, c2_51159, on13_51160, rim4_51161->v}; invoke(t100626, NM(287), SITE(66114), t100627, uint32_t(6)); }); });
}
// small 4773
Value w7211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_51163 = c[0]; Value py2_51164 = c[1]; Value r_51165 = c[2]; Value a0_51166 = c[3]; Value a1_51167 = c[4]; Value t100628 = c[5]; if (t100628.undef()) t100628 = Value(object()); Value o_51168 = t100628; 
Value n3_51169 = ({ const Value t100629 = get(o_51168, NM(146), SITE(66115)); truthy(t100629) ? t100629 : Value(4.0); });
(void)({ const Value t100630 = self; ({ const Value t100631[] = {px3_51163, py2_51164, r_51165, ({ const Value t100632 = get(o_51168, NM(227), SITE(66116)); truthy(t100632) ? t100632 : TX(5452); })}; invoke(t100630, NM(262), SITE(66117), t100631, uint32_t(4)); }); });
(void)({ const Value t100633 = self; ({ Arr* t100634 = array(4); t100634->push(px3_51163); t100634->push(py2_51164); t100634->push(Value((num(r_51165) - num(({ const Value t100635 = get(o_51168, NM(2691), SITE(66118)); truthy(t100635) ? t100635 : Value(1.6); }))))); spread(t100634, ({ const Value t100636 = get(o_51168, NM(838), SITE(66119)); truthy(t100636) ? t100636 : listed({TX(5473), TX(5461)}); })); const Value t100634r = invoke(t100633, NM(873), SITE(66120), t100634->a, uint32_t(t100634->n)); keep(t100634); t100634r; }); });
{ double i_51170 = 0.0;
for (; less(Value(i_51170), n3_51169, 2); (i_51170 = (i_51170 + 1.0))) {
{
Value a2_51171 = ({ const Value t100638[] = {({ const Value t100639[] = {a0_51166, a1_51167, Value((i_51170 / num(n3_51169)))}; call(G.mix_134, undefined, t100639, uint32_t(3)); })}; call(G.clk_133, undefined, t100638, uint32_t(1)); }); double c2_51172 = std::cos(num(a2_51171)); double s2_51173 = std::sin(num(a2_51171)); double R5_51174 = ({ double t100641 = (num(r_51165) - num(({ const Value t100640 = get(o_51168, NM(2691), SITE(66121)); truthy(t100640) ? t100640 : Value(1.6); }))); (t100641 - (num(r_51165) * 0.07)); });
(void)({ const Value t100642 = self; ({ const Value t100643[] = {(truthy(({ const Value t100647 = get(o_51168, NM(88), SITE(66124)); !truthy(t100647) ? t100647 : Value(({ double t100646 = i_51170; (t100646 >= (num(n3_51169) - num(({ const Value t100645 = get(o_51168, NM(2711), SITE(66125)); !t100645.none() ? t100645 : Value(1.0); })))); })); })) ? get(o_51168, NM(88), SITE(66122)) : ({ const Value t100644 = get(o_51168, NM(269), SITE(66123)); truthy(t100644) ? t100644 : TX(6074); })), Value((truthy(Jmod(i_51170, 2.0)) ? (num(r_51165) * 0.035) : (num(r_51165) * 0.06))), add(px3_51163, Value((c2_51172 * R5_51174))), add(py2_51164, Value((s2_51173 * R5_51174))), add(px3_51163, Value(((c2_51172 * R5_51174) * 0.8))), add(py2_51164, Value(((s2_51173 * R5_51174) * 0.8)))}; invoke(t100642, NM(49), SITE(66126), t100643, uint32_t(6)); }); });
}
} }
if (truthy(get(o_51168, NM(65), SITE(66127)))) {
(void)({ const Value t100648 = self; ({ const Value t100649[] = {get(o_51168, NM(65), SITE(66128)), px3_51163, add(py2_51164, Value((num(r_51165) * num(({ const Value t100650 = get(o_51168, NM(650), SITE(66129)); truthy(t100650) ? t100650 : Value(0.52); }))))), ({ const Value t100651 = get(o_51168, NM(2692), SITE(66130)); truthy(t100651) ? t100651 : Value((num(r_51165) * 0.34)); }), ({ const Value t100653 = ({ const Value t100652 = get(o_51168, NM(1622), SITE(66131)); truthy(t100652) ? t100652 : get(o_51168, NM(269), SITE(66132)); }); truthy(t100653) ? t100653 : TX(5457); }), (truthy(({ Value t100654 = G.SIGN_142; element(t100654, get(o_51168, NM(65), SITE(66133))); })) ? made(SHAPE(173), {Value(6.6)}) : made(SHAPE(1272), {Value(0.1), Value((num(r_51165) * 1.2))}))}; invoke(t100648, NM(109), SITE(66134), t100649, uint32_t(6)); }); });
}
return undefined;
}
// back 5314
Value w7277(const Call& c) { Globals& G = *now_; (void)c;     Value p_51455 = c[0]; Value S37_51456 = c[1]; 
(void)({ const Value t101452 = p_51455; ({ const Value t101453[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5740), TX(6218), Value(1.4)}; invoke(t101452, NM(307), SITE(66637), t101453, uint32_t(5)); }); });
(void)({ const Value t101454 = p_51455; ({ const Value t101455[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5478)}; invoke(t101454, NM(307), SITE(66638), t101455, uint32_t(3)); }); });
(void)({ const Value t101456 = p_51455; ({ const Value t101457[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t101458 = p_51455; ({ const Value t101459[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t101458, NM(1426), SITE(66639), t101459, uint32_t(3)); }); })}; invoke(t101456, NM(262), SITE(66640), t101457, uint32_t(4)); }); });
(void)({ const Value t101460 = p_51455; ({ const Value t101461[] = {Value(73.0), Value(16.0), Value(58.0), TX(6219), TX(6220)}; invoke(t101460, NM(873), SITE(66641), t101461, uint32_t(5)); }); });
(void)({ const Value t101462 = p_51455; ({ const Value t101463[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t101464 = p_51455; ({ const Value t101465[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t101464, NM(1426), SITE(66642), t101465, uint32_t(3)); }); })}; invoke(t101462, NM(262), SITE(66643), t101463, uint32_t(4)); }); });
(void)({ const Value t101466 = p_51455; ({ const Value t101467[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(6221), TX(6222)}; invoke(t101466, NM(873), SITE(66644), t101467, uint32_t(5)); }); });
(void)({ const Value t101468 = p_51455; ({ const Value t101469[] = {S37_51456, get(S37_51456, NM(24), SITE(66645)), get(S37_51456, NM(251), SITE(66646)), Value(84.0), Value(7.0), TX(6223)}; invoke(t101468, NM(1074), SITE(66647), t101469, uint32_t(6)); }); });
(void)({ const Value t101470 = p_51455; ({ const Value t101471[] = {S37_51456, Value(88.0), made(SHAPE(1261), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6224), TX(6224), TX(6225)})})}; invoke(t101470, NM(2688), SITE(66648), t101471, uint32_t(3)); }); });
(void)({ const Value t101472 = p_51455; ({ const Value t101473[] = {S37_51456, Value(62.0), Value(14.0), TX(6224), made(SHAPE(1259), {({ Obj* t101474 = object(2); copyInto(t101474, G.SANS_162); t101474->put(NM(2665), Value(0.14)); Value{t101474}; }), TX(6223)})}; invoke(t101472, NM(2689), SITE(66649), t101473, uint32_t(5)); }); });
(void)({ const Value t101475 = p_51455; ({ const Value t101476[] = {add(add(TX(6192), get(S37_51456, NM(2690), SITE(66650))), TX(5363)), Value((-36.0)), Value(30.0), Value(8.0), TX(5771), made(SHAPE(1190), {Value(1.0)})}; invoke(t101475, NM(109), SITE(66651), t101476, uint32_t(6)); }); });
(void)({ const Value t101477 = p_51455; ({ const Value t101478[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(6226), TX(6227)}; invoke(t101477, NM(299), SITE(66652), t101478, uint32_t(7)); }); });
for (Walk t101479(listed({listed({Value((-12.0)), TX(2032), TX(1291)}), listed({Value(45.0), TX(1734), TX(2034)})})); t101479.next();) { const Value t101480 = listOf(t101479.now()); Value y_51457 = element(t101480, 0.0); Value hi_51458 = element(t101480, 1.0); Value lo_51459 = element(t101480, 2.0);
{
{ double i_51460 = 0.0;
for (; (i_51460 <= 4.0); (i_51460 = (i_51460 + 1.0))) {
{
Value an2_51461 = ({ const Value t101482[] = {Value((62.0 + (i_51460 * 14.0)))}; call(G.clk_133, undefined, t101482, uint32_t(1)); }); double c2_51462 = std::cos(num(an2_51461)); double q2_51463 = std::sin(num(an2_51461));
(void)({ const Value t101483 = p_51455; ({ const Value t101484[] = {(({ double t101485 = i_51460; (t101485 == (less(y_51457, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(6223) : TX(6224)), Value((truthy(Jmod(i_51460, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_51462 * 34.0))), add(y_51457, Value((q2_51463 * 34.0))), Value((75.0 + (c2_51462 * 43.0))), add(y_51457, Value((q2_51463 * 43.0)))}; invoke(t101483, NM(49), SITE(66653), t101484, uint32_t(6)); }); });
}
} }
(void)({ const Value t101486 = p_51455; ({ const Value t101487[] = {hi_51458, Value(91.0), Value((num(y_51457) - 18.0)), Value(7.6), TX(6224), made(SHAPE(1276), {Value(700.0)})}; invoke(t101486, NM(39), SITE(66654), t101487, uint32_t(6)); }); });
(void)({ const Value t101488 = p_51455; ({ const Value t101489[] = {lo_51459, Value(91.0), add(y_51457, Value(18.0)), Value(7.6), TX(6224), made(SHAPE(1276), {Value(700.0)})}; invoke(t101488, NM(39), SITE(66655), t101489, uint32_t(6)); }); });
}
}
return undefined;
}
// function 6255
Value w7352(const Call& c) { (void)c;   const double top3_51857 = num(c.fn->held_()[0]);  Value q2_51861 = c[0]; 
return Value(((top3_51857 / num(q2_51861)) <= 6.5));
}
// live 6478
Value w7386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51978 = c[0]; Value S37_51979 = c[1]; Value D10_51980 = c[2]; Value v_51981 = c[3]; 
(void)({ const Value t103181[] = {Value(36.0), Value(function(w7387, "", 2, {v_51981, S37_51979, p_51978, self}, 2))}; call(G.rowOf_171, undefined, t103181, uint32_t(2)); });
(void)({ const Value t103182 = p_51978; ({ const Value t103183[] = {get(v_51981, NM(1072), SITE(67744)), Value(88.0), Value((-46.0)), Value(44.0), TX(6530), TX(6531), made(SHAPE(1263), {Value(3.0), Value(84.0)})}; invoke(t103182, NM(2694), SITE(67745), t103183, uint32_t(7)); }); });
(void)({ const Value t103184 = p_51978; ({ const Value t103185[] = {get(v_51981, NM(2695), SITE(67746)), Value(90.0), Value((-10.0)), Value(9.6), TX(6532)}; invoke(t103184, NM(39), SITE(67747), t103185, uint32_t(5)); }); });
(void)({ const Value t103186 = p_51978; ({ const Value t103187[] = {get(v_51981, NM(38), SITE(67748)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t103188 = v_51981; ({ const Value t103189[] = {TX(6533), TX(6534)}; invoke(t103188, NM(269), SITE(67749), t103189, uint32_t(2)); }); }), TX(6529), made(SHAPE(1262), {Value(40.0)})}; invoke(t103186, NM(2694), SITE(67750), t103187, uint32_t(7)); }); });
return undefined;
}
// live 6516
Value w7391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51995 = c[0]; Value S37_51996 = c[1]; Value D10_51997 = c[2]; Value v_51998 = c[3]; 
Value e_51999 = ({ const Value t103244 = self; ({ const Value t103245[] = {({ const Value t103246[] = {Value(({ Value t103247 = get(v_51998, NM(0), SITE(67791)); (num(t103247) / num(get(S37_51996, NM(251), SITE(67792)))); }))}; call(G.clamp2_132, undefined, t103246, uint32_t(1)); })}; invoke(t103244, NM(114), SITE(67793), t103245, uint32_t(1)); }); });
(void)({ const Value t103248 = p_51995; ({ const Value t103249[] = {Value((-139.0)), Value((-7.0)), add(e_51999, Value(139.0)), Value(20.0), ({ const Value t103250 = p_51995; ({ const Value t103251[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6545), TX(6117), TX(6546)}; invoke(t103250, NM(658), SITE(67794), t103251, uint32_t(7)); }); })}; invoke(t103248, NM(245), SITE(67795), t103249, uint32_t(5)); }); });
(void)({ const Value t103252 = p_51995; ({ const Value t103253[] = {TX(6547), Value(1.4), e_51999, Value((-7.0)), e_51999, Value(13.0)}; invoke(t103252, NM(49), SITE(67796), t103253, uint32_t(6)); }); });
(void)({ const Value t103254 = p_51995; ({ const Value t103255[] = {get(v_51998, NM(38), SITE(67797)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t103256 = v_51998; ({ const Value t103257[] = {TX(6541), TX(6548)}; invoke(t103256, NM(269), SITE(67798), t103257, uint32_t(2)); }); }), ({ Obj* t103258 = object(2); copyInto(t103258, G.SANS_162); t103258->put(NM(1912), Value(20.0)); Value{t103258}; })}; invoke(t103254, NM(2687), SITE(67799), t103255, uint32_t(6)); }); });
(void)({ const Value t103259 = p_51995; ({ const Value t103260[] = {get(v_51998, NM(1072), SITE(67800)), Value(15.5), Value(41.0), Value(17.0), TX(6541), ({ Obj* t103261 = object(2); copyInto(t103261, G.SANS_162); t103261->put(NM(1912), Value(52.0)); Value{t103261}; })}; invoke(t103259, NM(2687), SITE(67801), t103260, uint32_t(6)); }); });
(void)({ const Value t103262 = p_51995; ({ const Value t103263[] = {get(v_51998, NM(2695), SITE(67802)), Value(64.0), Value(47.0), Value(9.0), TX(6543), made(SHAPE(1262), {Value(34.0)})}; invoke(t103262, NM(39), SITE(67803), t103263, uint32_t(6)); }); });
return undefined;
}
// pos 6611
Value w7400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_52037 = c[0]; Value r_52038 = c[1]; 
return listed({({ const Value t103382 = self; ({ const Value t103383[] = {({ const Value t103384[] = {Value((num(r_52038) / num(get(S37_52037, NM(251), SITE(67876)))))}; call(G.clamp2_132, undefined, t103384, uint32_t(1)); })}; invoke(t103382, NM(114), SITE(67877), t103383, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// function 8678
Value w7637(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t106070 = listOf(c[0]); Value k_53142 = element(t106070, 0.0); Value v_53143 = element(t106070, 1.0); 
return listed({k_53142, listed({({ const Value t106071[] = {Value(({ Value t106072 = element(v_53143, 0.0); (num(t106072) / Jmax(1.0, num(lengthOf(get(self, NM(125), SITE(70508)), SITE(70509))))); }))}; call(G.r1_240, undefined, t106071, uint32_t(1)); }), Value(Jround(num(element(v_53143, 1.0))))})});
}
// soften 9126
Value w7698(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53339 = c[0]; Value css12_53340 = c[1]; Value poly2_53341 = c[2]; Value l_53342 = c[3]; Value soft9_53343 = c[4]; Value paint4_53344 = c[5]; Value name_53345 = c[6]; 
if (!truthy(({ const Value t106477 = G.POINTED_317; ({ const Value t106478[] = {name_53345}; invoke(t106477, NM(231), SITE(70792), t106478, uint32_t(1)); }); }))) {
{
for (Walk t106479((less(soft9_53343, Value(9.0), 1) ? G.MANY_316 : G.FEW2_315)); t106479.next();) { const Value t106480 = listOf(t106479.now()); Value e_53347 = element(t106480, 0.0); Value a2_53348 = element(t106480, 1.0);
{
(void)({ const Value t106481 = c2_53339; invoke(t106481, NM(180), SITE(70793), nullptr, uint32_t(0)); });
{ double i_53349 = 0.0;
for (; ({ double t106483 = i_53349; less(Value(t106483), lengthOf(l_53342, SITE(70794)), 0); }); (void)(i_53349 = (i_53349 + 5.0))) {
(void)({ const Value t106484[] = {c2_53339, element(l_53342, i_53349), element(l_53342, (i_53349 + 1.0)), element(l_53342, (i_53349 + 2.0)), element(l_53342, (i_53349 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t106485 = (num(e_53347) * num(soft9_53343)); (t106485 / ((num(element(l_53342, (i_53349 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_53341, undefined, t106484, uint32_t(6)); });
} }
(void)({ const Value t106487 = ({ const Value t106486[] = {paint4_53344, a2_53348}; call(css12_53340, undefined, t106486, uint32_t(2)); }); set(c2_53339, NM(27), t106487, SITE(70795)); t106487; });
(void)({ const Value t106488 = c2_53339; invoke(t106488, NM(182), SITE(70796), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_53346 = ({ const Value t106489[] = {Value((std::ceil((num(soft9_53343) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_260, undefined, t106489, uint32_t(3)); });
{ double k_53350 = 0.0;
for (; less(Value(k_53350), n3_53346, 0); (k_53350 = (k_53350 + 1.0))) {
{
double e_53351 = ({ double t106491 = (truthy(double(i32(k_53350) & i32(1.0))) ? 1.0 : (-1.0)); (t106491 * (0.5 - (((k_53350 + 0.5) / 2.0) / num(n3_53346)))); });
(void)({ const Value t106492 = c2_53339; invoke(t106492, NM(180), SITE(70797), nullptr, uint32_t(0)); });
{ double i_53352 = 0.0;
for (; ({ double t106494 = i_53352; less(Value(t106494), lengthOf(l_53342, SITE(70798)), 0); }); (void)(i_53352 = (i_53352 + 5.0))) {
(void)({ const Value t106495[] = {c2_53339, element(l_53342, i_53352), ({ Value t106496 = element(l_53342, (i_53352 + 1.0)); add(t106496, Value(((e_53351 * num(soft9_53343)) * 1.25))); }), element(l_53342, (i_53352 + 2.0)), element(l_53342, (i_53352 + 3.0))}; call(poly2_53341, undefined, t106495, uint32_t(5)); });
} }
(void)({ const Value t106499 = ({ const Value t106497[] = {paint4_53344, ({ const Value t106498[] = {Value((((1.15 - (2.0 * std::fabs(e_53351))) * 3.6) / num(n3_53346))), Value(0.08), Value(0.8)}; call(G.clamp4_260, undefined, t106498, uint32_t(3)); })}; call(css12_53340, undefined, t106497, uint32_t(2)); }); set(c2_53339, NM(27), t106499, SITE(70799)); t106499; });
(void)({ const Value t106500 = c2_53339; invoke(t106500, NM(182), SITE(70800), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 9902
Value w7771(const Call& c) { (void)c;   const Value K2_53802 = c.fn->held_()[0]; const Value X_53803 = c.fn->held_()[1]; const Value X2_53804 = c.fn->held_()[2];  Value t_53805 = c[0]; 
if (truthy(({ const bool t107325 = !equal(get(t_53805, NM(57), SITE(71480)), TX(61)); t107325 ? Value(t107325) : get(t_53805, NM(125), SITE(71481)); }))) {
return Value(false);
}
const Value t107326 = listOf(f32(get(K2_53802, NM(150), SITE(71482)), t_53805)); Value a2_53806 = element(t107326, 0.0); Value b_53807 = element(t107326, 1.0);
return Value((less(X_53803, a2_53806, 1) && less(X2_53804, b_53807, 0)));
}
// translate 11753
Value w7851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_54090 = c[0]; Value y_54091 = c[1]; 
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
(void)(G.has_493 = false);
(void)({ const Value t107717 = get(G.P2_478, NM(201), SITE(71736)); ({ const Value t107718[] = {self, x_54090, y_54091}; invoke(t107717, NM(237), SITE(71737), t107718, uint32_t(3)); }); });
return undefined;
}
// over2 13528
Value w7996(const Call& c) { (void)c;     Value first4_54888 = c[0]; 
return Value(function(w7997, "", 9, {first4_54888}, 2));
}
// has 13534
Value w8000(const Call& c) { (void)c;     Value R5_54903 = c[0]; 
return get(R5_54903, NM(2830), SITE(73054));
}
// swept 14094
Value w8079(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55217 = c[0]; Value i_55218 = c[1]; Value B13_55219 = c[2]; Value T6_55220 = c[3]; Value box11_55221 = c[4]; 
const Value t110461 = K2_55217; needObject(t110461); Value L5_55222 = get(t110461, NM(192), SITE(73592)); Value S37_55223 = G.SWEPT_648; Value F7_55224 = ({ const Value t110462[] = {Value(24.2)}; call(box11_55221, undefined, t110462, uint32_t(1)); }); Value P15_55225 = get(T6_55220, NM(832), SITE(73593)); Value xs_55227 = get(S37_55223, NM(1792), SITE(73594)); Value lo_55228 = ({ const Value t110463 = xs_55227; ({ const Value t110464[] = {Value(function(w8081, "", 1, {S37_55223}, 2))}; invoke(t110463, NM(16), SITE(73595), t110464, uint32_t(1)); }); }); Value hi_55229 = ({ const Value t110465 = xs_55227; ({ const Value t110466[] = {Value(function(w8082, "", 1, {S37_55223}, 2))}; invoke(t110465, NM(16), SITE(73596), t110466, uint32_t(1)); }); }); Value c2_55230 = get(K2_55217, NM(160), SITE(73597));
Value leg3_55231 = Value(function(w8083, "leg3", 6, {c2_55230, F7_55224, K2_55217, P15_55225}, 2));
Value a2_55232 = listed({Value((-16.0)), Value(0.0), Value((-17.6)), ({ const Value t110467 = S37_55223; ({ const Value t110468[] = {Value((-17.6)), Value(7.0)}; invoke(t110467, NM(203), SITE(73598), t110468, uint32_t(2)); }); })}); Value b_55233 = listed({Value((-14.9)), Value(0.0), Value((-15.4)), ({ const Value t110469 = S37_55223; ({ const Value t110470[] = {Value((-15.4)), Value(7.0)}; invoke(t110469, NM(203), SITE(73599), t110470, uint32_t(2)); }); })});
{ double e_55246 = 0.0;
for (; (e_55246 < 6.0); (e_55246 = (e_55246 + 1.0))) {
{
double u_55247 = (e_55246 / 6.0); double v_55248 = ((e_55246 + 1.0) / 6.0); Value p_55249 = (truthy(double(i32(e_55246) & i32(1.0))) ? a2_55232 : b_55233); Value q3_55250 = (truthy(double(i32(e_55246) & i32(1.0))) ? b_55233 : a2_55232);
(void)({ const Value t110472[] = {({ const Value t110473[] = {element(p_55249, 0.0), element(p_55249, 2.0), Value(u_55247)}; call(G.mix3_261, undefined, t110473, uint32_t(3)); }), ({ const Value t110474[] = {Value(0.0), element(p_55249, 3.0), Value(u_55247)}; call(G.mix3_261, undefined, t110474, uint32_t(3)); }), ({ const Value t110475[] = {element(q3_55250, 0.0), element(q3_55250, 2.0), Value(v_55248)}; call(G.mix3_261, undefined, t110475, uint32_t(3)); }), ({ const Value t110476[] = {Value(0.0), element(q3_55250, 3.0), Value(v_55248)}; call(G.mix3_261, undefined, t110476, uint32_t(3)); }), Value(0.07), listed({Value(206.0), Value(200.0), Value(184.0)})}; call(leg3_55231, undefined, t110472, uint32_t(6)); });
}
} }
(void)({ Arr* t110477 = array(3); spread(t110477, a2_55232); t110477->push(Value(0.2)); t110477->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t110477r = call(leg3_55231, undefined, t110477->a, uint32_t(t110477->n)); keep(t110477); t110477r; });
(void)({ Arr* t110478 = array(3); spread(t110478, b_55233); t110478->push(Value(0.2)); t110478->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t110478r = call(leg3_55231, undefined, t110478->a, uint32_t(t110478->n)); keep(t110478); t110478r; });
(void)({ const Value t110479 = c2_55230; invoke(t110479, NM(180), SITE(73600), nullptr, uint32_t(0)); });
(void)({ const Value t110480 = lo_55228; ({ const Value t110481[] = {Value(function(w8084, "", 2, {c2_55230, B13_55219}, 2))}; invoke(t110480, NM(21), SITE(73601), t110481, uint32_t(1)); }); });
for (Walk t110482(({ const Value t110485 = ({ Arr* t110484 = array(1); spread(t110484, hi_55229); Value{t110484}; }); invoke(t110485, NM(222), SITE(73602), nullptr, uint32_t(0)); })); t110482.next();) { const Value t110483 = listOf(t110482.now()); Value x_55254 = element(t110483, 0.0); Value y2_55255 = element(t110483, 1.0);
(void)({ const Value t110486 = c2_55230; ({ const Value t110487[] = {({ const Value t110488 = F7_55224; ({ const Value t110489[] = {x_55254}; invoke(t110488, NM(114), SITE(73603), t110489, uint32_t(1)); }); }), ({ const Value t110490 = F7_55224; ({ const Value t110491[] = {y2_55255}; invoke(t110490, NM(271), SITE(73604), t110491, uint32_t(1)); }); })}; invoke(t110486, NM(186), SITE(73605), t110487, uint32_t(2)); }); });
}
(void)({ const Value t110492 = c2_55230; invoke(t110492, NM(185), SITE(73606), nullptr, uint32_t(0)); });
(void)({ const Value t110495 = ({ const Value t110493 = K2_55217; ({ const Value t110494[] = {f8080(listed({Value(206.0), Value(200.0), Value(184.0)}), K2_55217, P15_55225, L5_55222)}; invoke(t110493, NM(263), SITE(73607), t110494, uint32_t(1)); }); }); set(c2_55230, NM(27), t110495, SITE(73608)); t110495; });
(void)({ const Value t110496 = c2_55230; invoke(t110496, NM(182), SITE(73609), nullptr, uint32_t(0)); });
(void)({ const double t110497 = 1.0; set(c2_55230, NM(183), Value(t110497), SITE(73610)); t110497; });
(void)({ const Value t110498 = get(T6_55220, NM(269), SITE(73611)); set(c2_55230, NM(179), t110498, SITE(73612)); t110498; });
(void)({ const Value t110499 = c2_55230; invoke(t110499, NM(184), SITE(73613), nullptr, uint32_t(0)); });

(void)({ const Value t110507 = ({ const Value t110500 = K2_55217; ({ const Value t110501[] = {({ const Value t110502 = K2_55217; ({ const Value t110503[] = {({ const Value t110504[] = {listed({Value(244.0), Value(240.0), Value(224.0)})}; call(P15_55225, undefined, t110504, uint32_t(1)); }), listed({Value(255.0), Value(238.0), Value(196.0)}), ({ const Value t110505 = L5_55222; ({ const Value t110506[] = {Value(0.4), Value(1.6), Value((-2.0)), Value(1.0)}; invoke(t110505, NM(132), SITE(73614), t110506, uint32_t(4)); }); })}; invoke(t110502, NM(264), SITE(73615), t110503, uint32_t(3)); }); })}; invoke(t110500, NM(263), SITE(73616), t110501, uint32_t(1)); }); }); set(c2_55230, NM(179), t110507, SITE(73617)); t110507; });
(void)({ const double t110508 = Jmax(1.2, (0.1 * num(get(F7_55224, NM(265), SITE(73618))))); set(c2_55230, NM(183), Value(t110508), SITE(73619)); t110508; });
for (Walk t110509(listed({Value(0.2), Value(0.45), Value(0.7)})); t110509.next();) { Value u_55263 = t110509.now();
{
(void)({ const Value t110510 = c2_55230; invoke(t110510, NM(180), SITE(73620), nullptr, uint32_t(0)); });
(void)({ const Value t110511 = xs_55227; ({ const Value t110512[] = {Value(function(w8087, "", 2, {c2_55230, F7_55224, B13_55219, u_55263, hi_55229, lo_55228}, 2))}; invoke(t110511, NM(21), SITE(73621), t110512, uint32_t(1)); }); });
(void)({ const Value t110513 = c2_55230; invoke(t110513, NM(184), SITE(73622), nullptr, uint32_t(0)); });
}
}
(void)({ const double t110514 = 1.0; set(c2_55230, NM(183), Value(t110514), SITE(73623)); t110514; });
(void)({ const Value t110515 = get(T6_55220, NM(269), SITE(73624)); set(c2_55230, NM(179), t110515, SITE(73625)); t110515; });
(void)f8085(F7_55224, hi_55229, c2_55230, S37_55223, K2_55217, P15_55225, L5_55222);
(void)f8085(B13_55219, lo_55228, c2_55230, S37_55223, K2_55217, P15_55225, L5_55222);
Value q2_55235 = ({ Value t110516 = get(K2_55217, NM(150), SITE(73626)); f243(t110516, i_55218, get(T6_55220, NM(1040), SITE(73627))); }); Value y_55236 = ({ Value t110519 = ({ const Value t110517 = S37_55223; ({ const Value t110518[] = {Value(3.0), Value(19.4)}; invoke(t110517, NM(203), SITE(73628), t110518, uint32_t(2)); }); }); add(t110519, get(S37_55223, NM(227), SITE(73629))); });
if (truthy(q2_55235)) {
{
for (Walk t110520(listed({Value(1.4), Value(4.5)})); t110520.next();) { Value x_55266 = t110520.now();
(void)({ const Value t110521 = B13_55219; ({ const Value t110522[] = {x_55266, Value((num(y_55236) - 0.1)), Value(0.12), Value(0.5), ({ const Value t110523[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_55225, undefined, t110523, uint32_t(1)); })}; invoke(t110521, NM(245), SITE(73630), t110522, uint32_t(5)); }); });
}
(void)f244(K2_55217, made(SHAPE(1401), {Value(function(w8088, "rect", 6, {B13_55219, y_55236}, 2)), Value(function(w8089, "text", 7, {B13_55219, y_55236}, 2))}), q2_55235);
}
}
return undefined;
}
// land_ 15325
Value w8209(const Call& c) { (void)c;     Value K2_55945 = c[0]; Value z_55946 = c[1]; Value q2_55947 = c[2]; Value t112407 = c[3]; if (t112407.undef()) t112407 = Value(1.0); Value a2_55948 = t112407; 
return ({ const Value t112408 = K2_55945; ({ const Value t112409[] = {({ const Value t112410 = K2_55945; ({ const Value t112411[] = {z_55946, ({ const Value t112412 = K2_55945; ({ const Value t112413[] = {({ const Value t112414 = get(K2_55945, NM(192), SITE(74855)); ({ const Value t112415[] = {q2_55947}; invoke(t112414, NM(297), SITE(74856), t112415, uint32_t(1)); }); }), a2_55948}; invoke(t112412, NM(310), SITE(74857), t112413, uint32_t(2)); }); })}; invoke(t112410, NM(313), SITE(74858), t112411, uint32_t(2)); }); })}; invoke(t112408, NM(263), SITE(74859), t112409, uint32_t(1)); }); });
}
// climbers 16091
Value w8247(const Call& c) { (void)c;     Value K2_56246 = c[0]; Value q2_56247 = c[1]; 
(void)({ const Value t113542 = K2_56246; ({ const Value t113543[] = {get(q2_56247, NM(78), SITE(75721)), get(q2_56247, NM(139), SITE(75722)), ({ Obj* t113544 = object(5); copyInto(t113544, ({ const Value t113545 = K2_56246; ({ const Value t113546[] = {get(q2_56247, NM(141), SITE(75723))}; invoke(t113545, NM(379), SITE(75724), t113546, uint32_t(1)); }); })); t113544->put(NM(104), Value(1.0)); t113544->put(NM(105), TX(6875)); t113544->put(NM(58), TX(81)); t113544->put(NM(169), TX(741)); Value{t113544}; })}; invoke(t113542, NM(157), SITE(75725), t113543, uint32_t(3)); }); });
(void)({ const Value t113547 = K2_56246; ({ const Value t113548[] = {add(get(q2_56247, NM(78), SITE(75726)), Value(1.4)), get(q2_56247, NM(139), SITE(75727)), ({ Obj* t113549 = object(6); copyInto(t113549, ({ const Value t113550 = K2_56246; ({ const Value t113551[] = {add(get(q2_56247, NM(141), SITE(75728)), Value(1.0))}; invoke(t113550, NM(379), SITE(75729), t113551, uint32_t(1)); }); })); t113549->put(NM(104), Value(1.0)); t113549->put(NM(105), TX(6876)); t113549->put(NM(58), TX(81)); t113549->put(NM(145), Value((-1.0))); t113549->put(NM(169), TX(6877)); Value{t113549}; })}; invoke(t113547, NM(157), SITE(75730), t113548, uint32_t(3)); }); });
(void)({ const Value t113552 = K2_56246; ({ const Value t113553[] = {made(SHAPE(507), {TX(6867), Value((num(get(q2_56247, NM(78), SITE(75731))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6878), Value(0.0), Value(1.0), Value(true)}), get(q2_56247, NM(139), SITE(75732)), get(get(K2_56246, NM(150), SITE(75733)), NM(42), SITE(75734))}; invoke(t113552, NM(1583), SITE(75735), t113553, uint32_t(3)); }); });
return undefined;
}
// afloat 16553
Value w8269(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56386 = c[0]; Value i_56387 = c[1]; Value T6_56388 = c[2]; Value v_56389 = c[3]; Value way4_56390 = c[4]; Value t113939 = c[5]; if (t113939.undef()) t113939 = get(i_56387, NM(139), SITE(76034)); Value z_56391 = t113939; 
Value R5_56392 = ({ const Value t113940[] = {K2_56386}; call(G.river2_714, undefined, t113940, uint32_t(1)); });
if (!truthy(R5_56392)) {
return null;
}
double dir_56393 = (less(({ const Value t113941 = T6_56388; ({ const Value t113942[] = {Value(2.0)}; invoke(t113941, NM(158), SITE(76035), t113942, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_56394 = ({ Value t113946 = get(i_56387, NM(78), SITE(76036)); add(t113946, (truthy(v_56389) ? ({ const Value t113943[] = {K2_56386, way4_56390, v_56389, ({ const Value t113944 = T6_56388; ({ const Value t113945[] = {Value(3.0)}; invoke(t113944, NM(158), SITE(76037), t113945, uint32_t(1)); }); }), Value(dir_56393)}; call(G.run_472, undefined, t113943, uint32_t(5)); }) : Value(0.0))); }); double m3_56395 = ({ Value t113947 = get(K2_56386, NM(202), SITE(76038)); (num(t113947) / num(add(z_56391, get(K2_56386, NM(314), SITE(76039))))); }); Value X_56396 = ({ const Value t113948 = K2_56386; ({ const Value t113949[] = {x_56394, z_56391}; invoke(t113948, NM(323), SITE(76040), t113949, uint32_t(2)); }); });
Value deep4_56397 = ({ const Value t113950[] = {Value(({ Value t113953 = get(R5_56392, NM(465), SITE(76041)); (num(t113953) - num(({ const Value t113951 = get(K2_56386, NM(79), SITE(76042)); ({ const Value t113952[] = {x_56394, z_56391}; invoke(t113951, NM(54), SITE(76043), t113952, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_263, undefined, t113950, uint32_t(3)); });
if (less(deep4_56397, Value(0.03), 0)) {
return null;
}
(void)({ const Value t113954 = get(K2_56386, NM(160), SITE(76044)); const Value t113956 = get(t113954, NM(30), SITE(76045)); const double t113957 = (num(t113956) * num(deep4_56397)); set(t113954, NM(30), Value(t113957), SITE(76046)); t113957; });
return made(SHAPE(1419), {Value(dir_56393), X_56396, ({ const Value t113958 = K2_56386; ({ const Value t113959[] = {get(R5_56392, NM(465), SITE(76047)), z_56391}; invoke(t113958, NM(324), SITE(76048), t113959, uint32_t(2)); }); }), Value(m3_56395), ({ Obj* t113960 = object(4); copyInto(t113960, T6_56388); t113960->put(NM(114), X_56396); t113960->put(NM(8), ({ const Value t113961 = K2_56386; ({ const Value t113962[] = {get(R5_56392, NM(465), SITE(76049)), z_56391}; invoke(t113961, NM(324), SITE(76050), t113962, uint32_t(2)); }); })); t113960->put(NM(265), Value(m3_56395)); Value{t113960}; })});
}
// function 17194
Value w8305(const Call& c) { (void)c;     const Value t115089 = listOf(c[0]); Value a2_56763 = element(t115089, 0.0); Value b_56764 = element(t115089, 1.0); 
return listed({a2_56763, Value((num(b_56764) - 7.0))});
}
// function 17263
Value w8312(const Call& c) { (void)c;   const double a2_56811 = num(c.fn->held_()[0]); const double w_56813 = num(c.fn->held_()[1]); const double h4_56812 = num(c.fn->held_()[2]);  Value q2_56817 = c[0]; 
return listed({listed({Value((a2_56811 - (w_56813 * 0.42))), Value(((h4_56812 * num(q2_56817)) / 6.0))}), listed({Value((a2_56811 + (w_56813 * 0.36))), Value((((h4_56812 * num(q2_56817)) / 6.0) + 1.0))})});
}
// share 17796
Value w8355(const Call& c) { Globals& G = *now_; (void)c;     Value sd_57118 = c[0]; Value X_57119 = c[1]; Value z_57120 = c[2]; 
return ({ const Value t116253[] = {({ const Value t116254[] = {sd_57118, Value((1670.0 + (less(z_57120, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_57119) / 420.0))}; call(G.noise_265, undefined, t116254, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_263, undefined, t116253, uint32_t(3)); });
}
// species 20242
Value w8547(const Call& c) { (void)c;     Value r_58133 = c[0]; Value d_58134 = c[1]; 
return (less(r_58133, Value(0.34), 0) ? listed({TX(122), Value(1.8), Value(5.5)}) : (less(r_58133, Value(0.56), 0) ? listed({TX(6888), Value(8.0), Value(15.0)}) : (less(r_58133, Value(0.72), 0) ? listed({TX(121), Value(10.0), Value(17.0)}) : listed({TX(97), Value(0.6), Value(1.8)}))));
}
// function 26197
Value w8750(const Call& c) { (void)c;     Value p_58827 = c[0]; Value q2_58828 = c[1]; Value from3_58829 = c[2]; Value to2_58830 = c[3]; Value H6_58831 = c[4]; 
double n3_58832 = (num(lengthOf(q2_58828, SITE(79435))) - 1.0); Value h4_58833 = ({ const Value t119775 = H6_58831; truthy(t119775) ? t119775 : ({ const Value t119773 = ({ const Value t119771 = q2_58828; ({ const Value t119772[] = {Value(1.0)}; invoke(t119771, NM(232), SITE(79436), t119772, uint32_t(1)); }); }); ({ const Value t119774[] = {Value(function(w8751, "", 2, {q2_58828}, 2))}; invoke(t119773, NM(16), SITE(79437), t119774, uint32_t(1)); }); }); }); Value T6_58834 = Value(object());
for (Walk t119776(listed({TX(2592), TX(6061)})); t119776.next();) { Value k_58837 = t119776.now();
{
Value s2_58838 = ({ const Value t119777 = h4_58833; ({ const Value t119778[] = {Value(function(w8752, "", 2, {q2_58828, k_58837}, 2))}; invoke(t119777, NM(16), SITE(79438), t119778, uint32_t(1)); }); }); Value A3_58839 = listed({Value(0.0)}); Value B13_58840 = listed({Value(1.0)}); Value C7_58841 = listed({Value(1.0)}); Value R5_58842 = listed({Value((2.0 * num(element(s2_58838, 0.0))))});
{ double i_58846 = 1.0;
for (; (i_58846 < n3_58832); (i_58846 = (i_58846 + 1.0))) {
{
(void)({ const Value t119780 = A3_58839; ({ const Value t119781[] = {element(h4_58833, i_58846)}; invoke(t119780, NM(2), SITE(79439), t119781, uint32_t(1)); }); });
(void)({ const Value t119782 = B13_58840; ({ const Value t119783[] = {Value((2.0 * num(({ Value t119784 = element(h4_58833, (i_58846 - 1.0)); add(t119784, element(h4_58833, i_58846)); }))))}; invoke(t119782, NM(2), SITE(79440), t119783, uint32_t(1)); }); });
(void)({ const Value t119785 = C7_58841; ({ const Value t119786[] = {element(h4_58833, (i_58846 - 1.0))}; invoke(t119785, NM(2), SITE(79441), t119786, uint32_t(1)); }); });
(void)({ const Value t119787 = R5_58842; ({ const Value t119788[] = {Value((3.0 * ({ double t119791 = ({ Value t119789 = element(h4_58833, i_58846); (num(t119789) * num(element(s2_58838, (i_58846 - 1.0)))); }); (t119791 + ({ Value t119790 = element(h4_58833, (i_58846 - 1.0)); (num(t119790) * num(element(s2_58838, i_58846))); })); })))}; invoke(t119787, NM(2), SITE(79442), t119788, uint32_t(1)); }); });
}
} }
(void)({ const Value t119792 = A3_58839; ({ const Value t119793[] = {Value(1.0)}; invoke(t119792, NM(2), SITE(79443), t119793, uint32_t(1)); }); });
(void)({ const Value t119794 = B13_58840; ({ const Value t119795[] = {Value(1.0)}; invoke(t119794, NM(2), SITE(79444), t119795, uint32_t(1)); }); });
(void)({ const Value t119796 = C7_58841; ({ const Value t119797[] = {Value(0.0)}; invoke(t119796, NM(2), SITE(79445), t119797, uint32_t(1)); }); });
(void)({ const Value t119798 = R5_58842; ({ const Value t119799[] = {Value((2.0 * num(element(s2_58838, (n3_58832 - 1.0)))))}; invoke(t119798, NM(2), SITE(79446), t119799, uint32_t(1)); }); });
if ((n3_58832 == 1.0)) {
{
(void)({ const Value t119800 = listed({element(s2_58838, 0.0), element(s2_58838, 0.0)}); put(T6_58834, k_58837, t119800); t119800; });
continue;
}
}
if ((n3_58832 > 1.0)) {
{ double i_58847 = 1.0;
for (; (i_58847 <= n3_58832); (i_58847 = (i_58847 + 1.0))) {
{
double w_58848 = ({ Value t119802 = element(A3_58839, i_58847); (num(t119802) / num(element(B13_58840, (i_58847 - 1.0)))); });
(void)({ const Value t119803 = B13_58840; const Value t119804 = Value(i_58847); const Value t119805 = element(t119803, t119804); const double t119806 = (num(t119805) - (w_58848 * num(element(C7_58841, (i_58847 - 1.0))))); put(t119803, t119804, Value(t119806)); t119806; });
(void)({ const Value t119807 = R5_58842; const Value t119808 = Value(i_58847); const Value t119809 = element(t119807, t119808); const double t119810 = (num(t119809) - (w_58848 * num(element(R5_58842, (i_58847 - 1.0))))); put(t119807, t119808, Value(t119810)); t119810; });
}
} }
}
Value t_58843 = ({ const Value t119811 = Value(array()); put(T6_58834, k_58837, t119811); t119811; });
(void)({ const double t119813 = ({ Value t119812 = element(R5_58842, n3_58832); (num(t119812) / num(element(B13_58840, n3_58832))); }); put(t_58843, Value(n3_58832), Value(t119813)); t119813; });
{ double i_58849 = (n3_58832 - 1.0);
for (; (i_58849 >= 0.0); (i_58849 = (i_58849 - 1.0))) {
(void)({ double t119819 = i_58849; ({ const double t119818 = ({ double t119817 = ({ Value t119816 = element(R5_58842, i_58849); (num(t119816) - ({ Value t119815 = element(C7_58841, i_58849); (num(t119815) * num(element(t_58843, (i_58849 + 1.0)))); })); }); (t119817 / num(element(B13_58840, i_58849))); }); put(t_58843, Value(t119819), Value(t119818)); t119818; }); });
} }
}
}
{ Value i_58850 = from3_58829;
for (; less(i_58850, to2_58830, 0); (i_58850 = Value((num(i_58850) + 1.0)))) {
{
Value a2_58851 = element(q2_58828, i_58850); Value b_58852 = element(q2_58828, add(i_58850, Value(1.0))); double d_58853 = (num(element(h4_58833, i_58850)) / 3.0);
(void)({ const Value t119821 = p_58827; ({ const Value t119822[] = {({ Value t119824 = get(a2_58851, NM(7), SITE(79447)); add(t119824, Value((num(({ Value t119823 = get(T6_58834, NM(7), SITE(79448)); element(t119823, i_58850); })) * d_58853))); }), ({ Value t119826 = get(a2_58851, NM(8), SITE(79449)); add(t119826, Value((num(({ Value t119825 = get(T6_58834, NM(8), SITE(79450)); element(t119825, i_58850); })) * d_58853))); }), Value(({ Value t119828 = get(b_58852, NM(7), SITE(79451)); (num(t119828) - (num(({ Value t119827 = get(T6_58834, NM(7), SITE(79452)); element(t119827, add(i_58850, Value(1.0))); })) * d_58853)); })), Value(({ Value t119830 = get(b_58852, NM(8), SITE(79453)); (num(t119830) - (num(({ Value t119829 = get(T6_58834, NM(8), SITE(79454)); element(t119829, add(i_58850, Value(1.0))); })) * d_58853)); })), get(b_58852, NM(7), SITE(79455)), get(b_58852, NM(8), SITE(79456))}; invoke(t119821, NM(244), SITE(79457), t119822, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 28521
Value w8856(const Call& c) { (void)c;     Value x_59101 = c[0]; 
return listed({x_59101, Value(1.3), x_59101, Value(3.66), Value(0.13), TX(6158)});
}
// now4 29308
bool f8895(Value l_59222, Value was_59219, double ttc_59218) { 
return (less(was_59219, l_59222, 1) && less(Value(ttc_59218), l_59222, 2));
}
// in 29867
Value w8927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59321 = c[0]; Value b_59322 = c[1]; 
return add(a2_59321, Value(({ double t120898 = (num(b_59322) - num(a2_59321)); (t120898 * num(({ const Value t120897 = self; invoke(t120897, NM(1347), SITE(80273), nullptr, uint32_t(0)); }))); })));
}
// where 30871
Value w9026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59808 = c[0]; Value b_59809 = c[1]; Value n3_59810 = c[2]; Value t_59811 = c[3]; Value rear2_59812 = c[4]; 
Value T6_59813 = get(self, NM(571), SITE(81691)); double cab3_59814 = (-(num(({ const Value t122223 = get(T6_59813, NM(4), SITE(81692)); ({ const Value t122224[] = {get(o_59808, NM(78), SITE(81693)), get(o_59808, NM(54), SITE(81694)), get(o_59808, NM(145), SITE(81695))}; invoke(t122223, NM(139), SITE(81696), t122224, uint32_t(3)); }); })) - 30.0)); double to2_59815 = (({ Value t122227 = get(o_59808, NM(543), SITE(81702)); equal(t122227, ({ 0.0; undefined; })); }) ? cab3_59814 : (-(num(({ const Value t122225 = get(T6_59813, NM(4), SITE(81697)); ({ const Value t122226[] = {get(o_59808, NM(78), SITE(81698)), get(o_59808, NM(543), SITE(81699)), get(o_59808, NM(145), SITE(81700))}; invoke(t122225, NM(139), SITE(81701), t122226, uint32_t(3)); }); })) - 30.0))); double rate_59816 = ({ double t122233 = G.LANE3_1208; (t122233 * ((({ Value t122231 = get(o_59808, NM(2166), SITE(81707)); !equal(t122231, ({ 0.0; undefined; })); }) || ({ Value t122232 = get(o_59808, NM(2912), SITE(81708)); !equal(t122232, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t122228 = get(get(T6_59813, NM(1508), SITE(81703)), NM(804), SITE(81704)); ({ const Value t122229[] = {o_59808}; invoke(t122228, NM(1696), SITE(81705), t122229, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t122230 = get(o_59808, NM(566), SITE(81706)); truthy(t122230) ? t122230 : Value(0.0); })))))); }); double way4_59817 = (truthy(n3_59810) ? (num(get(b_59809, NM(203), SITE(81709))) * 1.5) : (num(get(b_59809, NM(203), SITE(81710))) * 0.8)); double off3_59818 = ({ double t122236 = (num(get(b_59809, NM(8), SITE(81711))) - cab3_59814); (t122236 - (truthy(rear2_59812) ? ({ double t122235 = ({ double t122234 = std::tan(num(get(b_59809, NM(126), SITE(81712)))); (t122234 * num(get(b_59809, NM(203), SITE(81713)))); }); (t122235 * num(get(o_59808, NM(145), SITE(81714)))); }) : 0.0)); });
return ({ Value t122238 = add(Value(cab3_59814), ({ const Value t122237[] = {Value((to2_59815 - cab3_59814)), Value(((-rate_59816) * num(t_59811))), Value((rate_59816 * num(t_59811)))}; call(G.clamp4_260, undefined, t122237, uint32_t(3)); })); add(t122238, Value((off3_59818 * std::exp((((-num(get(o_59808, NM(188), SITE(81715)))) * num(t_59811)) / Jmax(1.0, way4_59817)))))); });
}
// function 30894
Value w9028(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_59828 = c.fn->held_()[0]; const double u_59830 = num(c.fn->held_()[1]); const Value t_59819 = c.fn->held_()[2]; const Value o_59829 = c.fn->held_()[3]; Box* lo_59826 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_59822 = num(c.fn->held_()[5]); Box* hi_59827 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_59831 = c[0]; Value n3_59832 = c[1]; 
double d_59833 = ({ Value t122269 = get(b_59831, NM(78), SITE(81749)); (num(t122269) - num(get(me_59828, NM(78), SITE(81750)))); }); Value L5_59834 = add(({ Value t122270 = get(b_59831, NM(203), SITE(81751)); add(t122270, get(me_59828, NM(203), SITE(81752))); }), Value(0.5));
if ((less(Value(d_59833), add(L5_59834, Value((Jmax(0.0, u_59830) * num(t_59819)))), 1) || (d_59833 < ({ double t122271 = (-num(L5_59834)); (t122271 + (Jmin(0.0, u_59830) * num(t_59819))); })))) {
return undefined;
}
Value y_59835 = ({ const Value t122272 = self; ({ const Value t122273[] = {o_59829, b_59831, n3_59832, ((u_59830 > 0.5) ? ({ const Value t122274[] = {Value(((d_59833 - num(L5_59834)) / u_59830)), Value(0.0), t_59819}; call(G.clamp4_260, undefined, t122274, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t122272, NM(2182), SITE(81753), t122273, uint32_t(5)); }); });
if (less(y_59835, Value((num(get(me_59828, NM(8), SITE(81754))) - 0.9)), 0)) {
(void)(lo_59826->v = Value(({ Value t122275 = lo_59826->v; Jmax(num(t122275), num(add(add(add(y_59835, get(b_59831, NM(4), SITE(81755))), Value(w_59822)), Value(0.06)))); })));
} else {
if (less(y_59835, add(get(me_59828, NM(8), SITE(81756)), Value(0.9)), 1)) {
(void)(hi_59827->v = Value(({ Value t122276 = hi_59827->v; Jmin(num(t122276), (((num(y_59835) - num(get(b_59831, NM(4), SITE(81757)))) - w_59822) - 0.06)); })));
}
}
return undefined;
}
// function 30912
Value w9030(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_59838 = c.fn->held_()[0]; const double u_59848 = num(c.fn->held_()[1]); const double far8_59850 = num(c.fn->held_()[2]); const Value o_59847 = c.fn->held_()[3]; const Value T6_59837 = c.fn->held_()[4]; const Value want_59836 = c.fn->held_()[5]; Box* when2_59841 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_59840 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who3_59842 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_59851 = c[0]; Value n3_59852 = c[1]; 
double t0_59853 = Jmax(0.0, (({ double t122311 = ({ double t122310 = ({ Value t122309 = get(b_59851, NM(78), SITE(81790)); (num(t122309) - num(get(b_59851, NM(203), SITE(81791)))); }); (t122310 - num(get(me_59838, NM(78), SITE(81792)))); }); (t122311 - num(get(me_59838, NM(203), SITE(81793)))); }) / u_59848)); double t1_59854 = (num(({ double t122314 = ({ Value t122313 = ({ Value t122312 = get(b_59851, NM(78), SITE(81794)); add(t122312, get(b_59851, NM(203), SITE(81795))); }); (num(t122313) - num(get(me_59838, NM(78), SITE(81796)))); }); add(Value(t122314), get(me_59838, NM(203), SITE(81797))); })) / u_59848);
if (((t0_59853 > far8_59850) || (t1_59854 < 0.0))) {
return undefined;
}
double near14_59855 = ((({ double t122316 = ({ Value t122315 = get(b_59851, NM(78), SITE(81798)); (num(t122315) - num(get(b_59851, NM(203), SITE(81799)))); }); (t122316 - num(get(me_59838, NM(78), SITE(81800)))); }) < 0.0) ? 0.02 : t0_59853); Value y2_59856 = ({ const Value t122317 = self; ({ const Value t122318[] = {o_59847, b_59851, n3_59852, Value(near14_59855), Value(less(get(o_59847, NM(145), SITE(81801)), Value(0.0), 1))}; invoke(t122317, NM(2182), SITE(81802), t122318, uint32_t(5)); }); }); double dy_59857 = (num(({ const Value t122319 = self; ({ const Value t122320[] = {Value(near14_59855)}; invoke(t122319, NM(136), SITE(81803), t122320, uint32_t(1)); }); })) - num(y2_59856));
double p_59858 = (num(({ Value t122322 = ({ Value t122321 = get(b_59851, NM(4), SITE(81804)); add(t122321, get(me_59838, NM(4), SITE(81805))); }); add(t122322, Value(G.AIR3_1209)); })) - std::fabs(dy_59857));
bool home2_59859 = (((((less(get(o_59847, NM(145), SITE(81806)), Value(0.0), 0) && (dy_59857 < 0.0)) && (p_59858 > 0.0)) && less(get(T6_59837, NM(590), SITE(81807)), Value(0.3), 1)) && !truthy(({ const Value t122323 = get(get(T6_59837, NM(1508), SITE(81808)), NM(132), SITE(81809)); !truthy(t122323) ? t122323 : Value(!equal(get(get(T6_59837, NM(1508), SITE(81810)), NM(164), SITE(81811)), null)); }))) && ({ double t122329 = (num(({ Value t122326 = ({ const Value t122324 = self; ({ const Value t122325[] = {Value(near14_59855)}; invoke(t122324, NM(136), SITE(81812), t122325, uint32_t(1)); }); }); add(t122326, Value(p_59858)); })) - (2.0 * dy_59857)); less(Value(t122329), element(({ const Value t122327 = self; ({ const Value t122328[] = {Value((near14_59855 + 0.1))}; invoke(t122327, NM(430), SITE(81813), t122328, uint32_t(1)); }); }), 1.0), 0); }));
if (home2_59859) {
(void)(p_59858 = (p_59858 - (2.0 * dy_59857)));
}
if (((p_59858 <= 0.0) || ((p_59858 > 2.3) && !home2_59859))) {
return undefined;
}
double side8_59860 = (home2_59859 ? 1.0 : (((std::fabs(dy_59857) < 0.9) && (std::fabs((num(want_59836) - num(get(T6_59837, NM(590), SITE(81817))))) > 0.3)) ? Jsign((num(get(T6_59837, NM(590), SITE(81814))) - num(want_59836))) : ((std::fabs(dy_59857) > 0.25) ? Jsign(dy_59857) : ({ const double t122331 = Jsign(({ Value t122330 = get(me_59838, NM(8), SITE(81815)); (num(t122330) - num(get(b_59851, NM(8), SITE(81816)))); })); truthy(t122331) ? t122331 : 1.0; }))));
if (((t0_59853 < (num(when2_59841->v) - 0.05)) || ((std::fabs((t0_59853 - num(when2_59841->v))) <= 0.05) && ({ double t122332 = p_59858; (t122332 > std::fabs(num(need3_59840->v))); })))) {
{
(void)(when2_59841->v = Value(t0_59853));
(void)(need3_59840->v = Value((p_59858 * side8_59860)));
(void)(who3_59842->v = o_59847);
}
}
return undefined;
}
// function 31262
Value w9071(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_60083 = c[0]; 
return ({ const Value t122808 = self; ({ const Value t122809[] = {o_60083}; invoke(t122808, NM(725), SITE(82226), t122809, uint32_t(1)); }); });
}
// pace 32833
Value w9185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60783 = c[0]; 
return (truthy(get(p_60783, NM(130), SITE(84469))) ? get(get(get(self, NM(571), SITE(84457)), NM(1072), SITE(84458)), NM(130), SITE(84459)) : ({ const Value t124941 = ({ const Value t124940 = ({ const bool t124938 = !equal(get(p_60783, NM(456), SITE(84460)), TX(210)); !t124938 ? Value(t124938) : get(({ Value t124937 = get(get(get(self, NM(4), SITE(84461)), NM(79), SITE(84462)), NM(435), SITE(84463)); element(t124937, get(p_60783, NM(404), SITE(84464))); }), NM(521), SITE(84465)); }); truthy(t124940) ? t124940 : ({ Value t124939 = get(get(self, NM(571), SITE(84466)), NM(1072), SITE(84467)); element(t124939, get(p_60783, NM(456), SITE(84468))); }); }); truthy(t124941) ? t124941 : Value(25.0); }));
}
// tog 34446
Value w9267(const Call& c) { Globals& G = *now_; (void)c;     Value t_61354 = c[0]; Value T6_61355 = c[1]; Value up6_61356 = c[2]; Value t126935 = c[3]; if (t126935.undef()) t126935 = Value(0.5); Value r_61357 = t126935; 
return Value(({ Value t126938 = ({ const Value t126936[] = {Value(Jmod(num(t_61354), num(T6_61355))), r_61357, add(r_61357, Value(0.6))}; call(G.ease3_1309, undefined, t126936, uint32_t(3)); }); (num(t126938) * (1.0 - num(({ const Value t126937[] = {Value(Jmod(num(t_61354), num(T6_61355))), add(add(r_61357, Value(0.6)), up6_61356), add(add(r_61357, Value(1.2)), up6_61356)}; call(G.ease3_1309, undefined, t126937, uint32_t(3)); })))); }));
}
// jump 34646
Value w9378(const Call& c) { Globals& G = *now_; (void)c;     Value t_61494 = c[0]; 
Value u_61495 = ({ const Value t127182[] = {({ const Value t127183[] = {Value((num(t_61494) * 5.0))}; call(G.sin2_1299, undefined, t127183, uint32_t(1)); })}; call(G.abs_1301, undefined, t127182, uint32_t(1)); });
return made(SHAPE(1603), {Value((0.22 * num(u_61495))), Value((0.9 - (0.08 * (1.0 - num(u_61495))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_61495))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_61495))))})});
}
// grow 37598
Value w9427(const Call& c) { (void)c;     Value l_61693 = c[0]; Value k_61694 = c[1]; Value x_61695 = c[2]; Value y_61696 = c[3]; 
return ({ const Value t127488 = l_61693; ({ const Value t127489[] = {Value(function(w9428, "", 1, {x_61695, k_61694, y_61696}, 2))}; invoke(t127488, NM(16), SITE(87095), t127489, uint32_t(1)); }); });
}
// function 37932
Value w9434(const Call& c) { Globals& G = *now_; (void)c;     Value X_61718 = c[0]; 
return ({ const Value t127573[] = {G.TOP2_1393, X_61718}; call(G.at5_1395, undefined, t127573, uint32_t(2)); });
}
// constructor 38723
Value w9466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_61819 = c[0]; Value land2_61820 = c[1]; 
(void)({ const Value t127706 = w_61819; set(self, NM(4), t127706, SITE(87224)); t127706; });
(void)({ const Value t127707 = land2_61820; set(self, NM(79), t127707, SITE(87225)); t127707; });
(void)({ const bool t127708 = (equal(get(get(w_61819, NM(79), SITE(87226)), NM(50), SITE(87227)), TX(64)) && !truthy(get(w_61819, NM(123), SITE(87228)))); set(self, NM(351), Value(t127708), SITE(87229)); t127708; });
(void)({ const Value t127709 = listed({construct(global(NM(439), SITE(87230)), nullptr, uint32_t(0)), construct(global(NM(439), SITE(87231)), nullptr, uint32_t(0))}); set(self, NM(121), t127709, SITE(87232)); t127709; });
(void)({ const Value t127710 = listed({construct(global(NM(439), SITE(87233)), nullptr, uint32_t(0)), construct(global(NM(439), SITE(87234)), nullptr, uint32_t(0)), construct(global(NM(439), SITE(87235)), nullptr, uint32_t(0)), construct(global(NM(439), SITE(87236)), nullptr, uint32_t(0))}); set(self, NM(684), t127710, SITE(87237)); t127710; });
(void)({ const Value t127711 = (truthy(get(self, NM(351), SITE(87239))) ? construct(global(NM(492), SITE(87238)), nullptr, uint32_t(0)) : G.WHEELS_1441); set(self, NM(1543), t127711, SITE(87240)); t127711; });
return self;
}
// spot 38891
Value w9495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_61970 = c[0]; Value side8_61971 = c[1]; Value town2_61972 = c[2]; 
return ({ const Value t128024[] = {({ Value t128026 = get(self, NM(684), SITE(87462)); element(t128026, ({ double t128025 = (less(side8_61971, Value(0.0), 1) ? 1.0 : 0.0); (t128025 + (truthy(town2_61972) ? 2.0 : 0.0)); })); }), n3_61970, Value(function(w9496, "", 0, {town2_61972, side8_61971, n3_61970, self}, 2))}; call(G.keep_1447, undefined, t128024, uint32_t(3)); });
}
// inYard 38979
Value w9511(const Call& c) { Globals& G = *now_; (void)c;     Value d_62034 = c[0]; Value off3_62035 = c[1]; 
return Value((less(off3_62035, Value(9.0), 1) || (less(off3_62035, Value(5.0), 1) && ({ Value t128168 = ({ const Value t128167[] = {d_62034}; call(G.abs4_1449, undefined, t128167, uint32_t(1)); }); less(t128168, Value((num(get(G.STOP_824, NM(543), SITE(87556))) - 4.0)), 0); }))));
}
// function 44165
Value w9751(const Call& c) { (void)c;   const Value Q6_62978 = c.fn->held_()[0];  Value a2_62986 = c[0]; Value i_62987 = c[1]; 
return ({ const Value t131500 = Value(function(w9752, "", 0, {a2_62986, Q6_62978, i_62987}, 0)); call(t131500, undefined, nullptr, uint32_t(0)); });
}
// heard 46213
bool f9817(Value S37_63165) { 
return less(get(get(S37_63165, NM(586), SITE(90984)), NM(1115), SITE(90985)), Value(0.5), 1);
}
// function 46385
static Sleeper g9839(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_63229 = c[0]; 
Value a2_63230 = ({ const Value t133105 = S37_63229; ({ const Value t133106[] = {TX(1035), ({ const Value t133107 = S37_63229; ({ const Value t133108[] = {TX(13), TX(9)}; invoke(t133107, NM(1090), SITE(91221), t133108, uint32_t(2)); }); })}; invoke(t133105, NM(1091), SITE(91222), t133106, uint32_t(2)); }); });
(void)({ const Value t133109 = TX(369); set(a2_63230, NM(496), t133109, SITE(91223)); t133109; });
(void)({ const Value t133110 = TX(369); set(a2_63230, NM(144), t133110, SITE(91224)); t133110; });
(void)({ const Value t133113 = (truthy(({ const Value t133111 = S37_63229; ({ const Value t133112[] = {Value(0.5)}; invoke(t133111, NM(254), SITE(91225), t133112, uint32_t(1)); }); })) ? TX(1043) : ({ 0.0; undefined; })); set(a2_63230, NM(58), t133113, SITE(91226)); t133113; });
(void)({ const Value t133114 = S37_63229; ({ const Value t133115[] = {TX(1520), Value((-24.0)), a2_63230}; invoke(t133114, NM(1075), SITE(91227), t133115, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t133116 = a2_63230; ({ const Value t133117[] = {get(get(S37_63229, NM(1098), SITE(91228)), NM(1034), SITE(91229)), get(G.Z_1607, NM(367), SITE(91230)), made(SHAPE(292), {Value(true), Value(true)})}; invoke(t133116, NM(1089), SITE(91231), t133117, uint32_t(3)); }); })});
(void)({ const double t133118 = 0.0; set(a2_63230, NM(496), Value(t133118), SITE(91232)); t133118; });
(void)(co_await Each{({ const Value t133119 = a2_63230; ({ const Value t133120[] = {TX(1037), Value(2.6)}; invoke(t133119, NM(1093), SITE(91233), t133120, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133121 = a2_63230; invoke(t133121, NM(485), SITE(91234), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9839(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9839(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48341
Value w10025(const Call& c) { (void)c;   const Value P15_63847 = c.fn->held_()[0]; const Value a2_63846 = c.fn->held_()[1];  Value K2_63848 = c[0]; 
Value X_63849 = ({ Value t135270 = get(P15_63847, NM(78), SITE(93097)); add(t135270, get(a2_63846, NM(7), SITE(93098))); }); double m3_63850 = ({ Value t135272 = get(K2_63848, NM(202), SITE(93099)); (num(t135272) / num(({ Value t135271 = get(a2_63846, NM(139), SITE(93100)); add(t135271, get(K2_63848, NM(314), SITE(93101))); }))); });
return listed({get(a2_63846, NM(139), SITE(93102)), Value(function(w10026, "", 0, {K2_63848, a2_63846, X_63849, Value(m3_63850)}, 2))});
}
// bag 48616
Value w10071(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64108 = c[0]; Value a2_64109 = c[1]; Value x_64110 = c[2]; Value y_64111 = c[3]; Value m3_64112 = c[4]; Value t_64113 = c[5]; Value line10_64114 = c[6]; 
return ({ const Value t135661 = ({ const Value t135660[] = {K2_64108, a2_64109, x_64110, y_64111, m3_64112, line10_64114}; call(G.pen2_1668, undefined, t135660, uint32_t(6)); }); ({ const Value t135662[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t135663[] = {({ const Value t135664 = get(a2_64109, NM(171), SITE(93322)); truthy(t135664) ? t135664 : TX(723); })}; call(t_64113, undefined, t135663, uint32_t(1)); })}; invoke(t135661, NM(113), SITE(93323), t135662, uint32_t(5)); }); });
}
// ball 48620
Value w10075(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64136 = c[0]; Value a2_64137 = c[1]; Value x_64138 = c[2]; Value y_64139 = c[3]; Value m3_64140 = c[4]; Value t_64141 = c[5]; Value line10_64142 = c[6]; 
return ({ const Value t135680 = ({ const Value t135679[] = {K2_64136, a2_64137, x_64138, y_64139, m3_64140, line10_64142}; call(G.pen2_1668, undefined, t135679, uint32_t(6)); }); ({ const Value t135681[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t135682[] = {({ const Value t135683 = get(a2_64137, NM(171), SITE(93329)); truthy(t135683) ? t135683 : TX(89); })}; call(t_64141, undefined, t135682, uint32_t(1)); })}; invoke(t135680, NM(262), SITE(93330), t135681, uint32_t(4)); }); });
}
// mower 48838
Value w10105(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64385 = c[0]; Value a2_64386 = c[1]; Value x_64387 = c[2]; Value y_64388 = c[3]; Value m3_64389 = c[4]; Value t_64390 = c[5]; Value line10_64391 = c[6]; 
Value P15_64392 = ({ const Value t136067[] = {K2_64385, a2_64386, x_64387, y_64388, m3_64389, line10_64391}; call(G.pen2_1668, undefined, t136067, uint32_t(6)); });
(void)({ const Value t136068 = P15_64392; ({ const Value t136069[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t136070[] = {TX(1181)}; call(t_64390, undefined, t136070, uint32_t(1)); })}; invoke(t136068, NM(113), SITE(93543), t136069, uint32_t(5)); }); });
(void)({ const Value t136071[] = {P15_64392, t_64390, Value((-0.26)), Value(0.11)}; call(G.wheel3_1669, undefined, t136071, uint32_t(4)); });
(void)({ const Value t136072[] = {P15_64392, t_64390, Value(0.26), Value(0.11)}; call(G.wheel3_1669, undefined, t136072, uint32_t(4)); });
(void)({ const Value t136073 = P15_64392; ({ const Value t136074[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t136075[] = {TX(90)}; call(t_64390, undefined, t136075, uint32_t(1)); }), Value(0.035)}; invoke(t136073, NM(49), SITE(93544), t136074, uint32_t(3)); }); });
return undefined;
}
// star 50451
Value w10181(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_7202;
}
// on13 50792
Value f10303(Value a2_64970, Value b_64971, Value free4_64874, Value N9_64867) { 
Value k_64972 = ({ const Value t137556[] = {a2_64970, b_64971}; call(free4_64874, undefined, t137556, uint32_t(2)); });
return (truthy(({ const Value t137559 = ({ const Value t137558 = ({ const Value t137557 = k_64972; !truthy(t137557) ? t137557 : Value(less(get(k_64972, NM(1696), SITE(94696)), Value(0.0), 1)); }); !truthy(t137558) ? t137558 : Value(!equal(get(k_64972, NM(57), SITE(94697)), TX(29))); }); !truthy(t137559) ? t137559 : Value(!truthy(f10291(a2_64970, b_64971, 9.0, N9_64867))); })) ? k_64972 : null);
}
Value w10303(const Call& c) { (void)c; const Value free4_64874 = c.fn->held_()[0]; const Value N9_64867 = c.fn->held_()[1]; return Value(f10303(c[0], c[1], free4_64874, N9_64867)); }
// film 53238
Value w10470(const Call& c) { (void)c;     Value i_66163 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_66163))));
}
// mine 53338
Value w10478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_66188 = c[0]; 
if ((({ Value t139799 = get(own9_66188, NM(347), SITE(95802)); !equal(t139799, ({ 0.0; undefined; })); }) && ({ Value t139800 = get(own9_66188, NM(347), SITE(95803)); !equal(t139800, get(get(self, NM(125), SITE(95804)), NM(347), SITE(95805))); }))) {
(void)({ const double t139801 = 90.0; set(self, NM(1256), Value(t139801), SITE(95806)); t139801; });
}
for (Keys t139802(G.OWN4_1823); t139802.next();) { Value k_66189 = t139802.now();
if (({ Value t139803 = element(own9_66188, k_66189); !equal(t139803, ({ 0.0; undefined; })); })) {
(void)({ Value t139805 = get(self, NM(125), SITE(95807)); ({ const Value t139804 = element(own9_66188, k_66189); put(t139805, k_66189, t139804); t139804; }); });
}
}
return undefined;
}
// launch 54097
Value w10541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66481 = c[0]; Value k_66482 = c[1]; 
Value R5_66483 = element(G.RATES2_1863, k_66482); Value r_66484 = get(self, NM(1347), SITE(96752)); Value z_66485 = ({ const Value t140864[] = {element(get(R5_66483, NM(139), SITE(96753)), 0.0), element(get(R5_66483, NM(139), SITE(96754)), 1.0), call(r_66484, undefined, nullptr, uint32_t(0))}; call(G.mix3_261, undefined, t140864, uint32_t(3)); }); double m3_66486 = ({ Value t140865 = get(K2_66481, NM(202), SITE(96755)); (num(t140865) / num(add(z_66485, get(K2_66481, NM(314), SITE(96756))))); }); Value L5_66487 = ({ Value t140869 = get(K2_66481, NM(78), SITE(96757)); add(t140869, Value((({ Value t140868 = get(get(K2_66481, NM(113), SITE(96758)), NM(7), SITE(96759)); (num(t140868) - num(({ const Value t140866 = K2_66481; ({ const Value t140867[] = {get(K2_66481, NM(78), SITE(96760)), z_66485}; invoke(t140866, NM(323), SITE(96761), t140867, uint32_t(2)); }); }))); }) / m3_66486))); }); Value Q6_66488 = ({ Value t140873 = get(K2_66481, NM(78), SITE(96762)); add(t140873, Value((({ Value t140872 = get(K2_66481, NM(327), SITE(96763)); (num(t140872) - num(({ const Value t140870 = K2_66481; ({ const Value t140871[] = {get(K2_66481, NM(78), SITE(96764)), z_66485}; invoke(t140870, NM(323), SITE(96765), t140871, uint32_t(2)); }); }))); }) / m3_66486))); }); double W9_66489 = (num(Q6_66488) - num(L5_66487)); double wd_66490 = (less(get(get(K2_66481, NM(151), SITE(96766)), NM(302), SITE(96767)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_66491 = ({ const Value t140874 = get(get(K2_66481, NM(152), SITE(96768)), NM(188), SITE(96769)); truthy(t140874) ? t140874 : Value(0.0); });
if (truthy(({ const Value t140876 = ({ const Value t140875 = get(K2_66481, NM(458), SITE(96770)); !truthy(t140875) ? t140875 : get(R5_66483, NM(999), SITE(96771)); }); !truthy(t140876) ? t140876 : Value(less(z_66485, Value(45.0), 0)); }))) {
return null;
}
double sp_66492 = ({ double t140877 = Jmax(5.0, std::fabs(num(get(get(K2_66481, NM(151), SITE(96772)), NM(302), SITE(96773))))); (t140877 * num(get(R5_66483, NM(202), SITE(96774)))); });
double rel_66493 = ((wd_66490 * sp_66492) - num(v_66491));
double s2_66494 = ((rel_66493 < 0.0) ? (-1.0) : 1.0);
(void)(rel_66493 = (s2_66494 * num(({ const Value t140878[] = {Value(std::fabs(rel_66493)), Value((W9_66489 / 13.0)), Value((W9_66489 / num(get(R5_66483, NM(571), SITE(96775)))))}; call(G.clamp4_260, undefined, t140878, uint32_t(3)); }))));
Value X_66495 = ((s2_66494 < 0.0) ? add(Q6_66488, Value(3.0)) : Value((num(L5_66487) - 3.0)));
Value e_66496 = made(SHAPE(1747), {k_66482, z_66485, X_66495, add(Value(rel_66493), v_66491), Value(rel_66493), Value(s2_66494), Value(wd_66490), Value(0.0), Value(({ double t140883 = (({ const Value t140879 = self; const Value t140881 = get(t140879, NM(146), SITE(96776)); const double t140882 = (num(t140881) + 1.0); set(t140879, NM(146), Value(t140882), SITE(96777)); t140882; }) * 7.0); (t140883 + double(i32((num(call(r_66484, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R5_66483, NM(999), SITE(96780))) ? Value(0.0) : ({ const Value t140884[] = {get(R5_66483, NM(3140), SITE(96778)), get(R5_66483, NM(3141), SITE(96779)), call(r_66484, undefined, nullptr, uint32_t(0))}; call(G.mix3_261, undefined, t140884, uint32_t(3)); })), call(r_66484, undefined, nullptr, uint32_t(0)), Value(({ double t140885 = (less(call(r_66484, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t140885 * (1.5 + (3.0 * num(call(r_66484, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t140886 = get(self, NM(204), SITE(96781)); ({ const Value t140887[] = {e_66496}; invoke(t140886, NM(2), SITE(96782), t140887, uint32_t(1)); }); });
return e_66496;
}
// constructor 55056
Value w10616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_66910 = c[0]; 
(void)({ const Value t142284 = world_66910; set(self, NM(4), t142284, SITE(97823)); t142284; });
(void)({ const Value t142285 = null; set(self, NM(154), t142285, SITE(97824)); t142285; });
(void)({ const double t142286 = 0.0; set(self, NM(1264), Value(t142286), SITE(97825)); t142286; });
(void)({ const double t142287 = 0.0; set(self, NM(1786), Value(t142287), SITE(97826)); t142287; });
(void)({ const double t142288 = 0.0; set(self, NM(3152), Value(t142288), SITE(97827)); t142288; });
(void)({ const double t142289 = 0.0; set(self, NM(564), Value(t142289), SITE(97828)); t142289; });
(void)({ const double t142290 = 1.0; set(self, NM(759), Value(t142290), SITE(97829)); t142290; });
(void)({ const Value t142292 = ({ const Value t142291[] = {self}; construct(G.Wild_1867, t142291, uint32_t(1)); }); set(self, NM(604), t142292, SITE(97830)); t142292; });
(void)({ const Value t142293 = G.soft3_7198; set(self, NM(581), t142293, SITE(97831)); t142293; });
return self;
}
// function 55213
Value w10631(const Call& c) { (void)c;     Value p_67018 = c[0]; 
return ({ const Value t142526 = ({ const Value t142524 = p_67018; ({ const Value t142525[] = {TX(1)}; invoke(t142524, NM(20), SITE(98079), t142525, uint32_t(1)); }); }); ({ const Value t142527[] = {Value(function(w10632, "", 1, {}, 2))}; invoke(t142526, NM(16), SITE(98080), t142527, uint32_t(1)); }); });
}
// basket 56664
Value w10758(const Call& c) { Globals& G = *now_; (void)c;     Value p_68099 = c[0]; Value t144630 = c[1]; if (t144630.undef()) t144630 = Value(object()); Value s2_68100 = t144630; 
(void)({ const Value t144631 = p_68099; ({ const Value t144632[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t144631, NM(341), SITE(99618), t144632, uint32_t(3)); }); });
(void)({ const Value t144633 = p_68099; ({ const Value t144634[] = {TX(7452), ({ const Value t144635 = p_68099; ({ const Value t144636[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(7453)}), listed({Value(1.0), TX(7454)})}; invoke(t144635, NM(266), SITE(99619), t144636, uint32_t(6)); }); })}; invoke(t144633, NM(248), SITE(99620), t144634, uint32_t(2)); }); });
{ double n3_68101 = 0.0;
for (; (n3_68101 < 9.0); (n3_68101 = (n3_68101 + 1.0))) {
(void)({ const Value t144638 = p_68099; ({ const Value t144639[] = {listed({listed({Value((0.06 + (n3_68101 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_68101 * 0.078))), Value(0.15)})}), TX(7455), Value(0.01)}; invoke(t144638, NM(204), SITE(99621), t144639, uint32_t(3)); }); });
} }
(void)({ const Value t144640 = p_68099; ({ const Value t144641[] = {TX(7456), TX(7457), Value(0.0)}; invoke(t144640, NM(248), SITE(99622), t144641, uint32_t(3)); }); });
if (truthy(get(s2_68100, NM(113), SITE(99623)))) {
{
(void)({ const Value t144642 = p_68099; ({ const Value t144643[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_1890, Value(0.025)}; invoke(t144642, NM(204), SITE(99624), t144643, uint32_t(3)); }); });
(void)({ const Value t144644 = p_68099; ({ const Value t144645[] = {Value(0.68), Value(0.66), Value(function(w10759, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t144644, NM(419), SITE(99625), t144645, uint32_t(4)); }); });
(void)({ const Value t144646 = p_68099; ({ const Value t144647[] = {TX(7458), Value(0.68), Value(0.665), Value(0.085), TX(7459)}; invoke(t144646, NM(153), SITE(99626), t144647, uint32_t(5)); }); });
(void)({ const Value t144648 = p_68099; ({ const Value t144649[] = {TX(4127), Value(0.68), Value(0.575), Value(0.085), TX(7459)}; invoke(t144648, NM(153), SITE(99627), t144649, uint32_t(5)); }); });
}
}
if (truthy(get(s2_68100, NM(407), SITE(99628)))) {
{
(void)({ const Value t144650 = p_68099; ({ const Value t144651[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_1890, Value(0.025)}; invoke(t144650, NM(204), SITE(99629), t144651, uint32_t(3)); }); });
(void)({ const Value t144652 = p_68099; ({ const Value t144653[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(7399)}; invoke(t144652, NM(158), SITE(99630), t144653, uint32_t(5)); }); });
(void)({ const Value t144654 = p_68099; ({ const Value t144655[] = {element(get(s2_68100, NM(407), SITE(99631)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3960)}; invoke(t144654, NM(153), SITE(99632), t144655, uint32_t(5)); }); });
(void)({ const Value t144656 = p_68099; ({ const Value t144657[] = {element(get(s2_68100, NM(407), SITE(99633)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4274)}; invoke(t144656, NM(153), SITE(99634), t144657, uint32_t(5)); }); });
}
}
return undefined;
}
// function 56968
Value w10800(const Call& c) { (void)c;   const Value G21_68185 = c.fn->held_()[0]; const Value p_68184 = c.fn->held_()[1]; const Value hx7_68189 = c.fn->held_()[2]; const Value hy2_68190 = c.fn->held_()[3]; const double a2_68191 = num(c.fn->held_()[4]);  Value p2_68195 = c[0]; 
return ({ const Value t144890 = p2_68195; ({ const Value t144891[] = {Value(0.0), Value(0.0), Value(function(w10801, "", 1, {G21_68185, p_68184, hx7_68189, hy2_68190, Value(a2_68191)}, 2))}; invoke(t144890, NM(419), SITE(99763), t144891, uint32_t(3)); }); });
}
// build 60884
Value w11076(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69751 = c[0]; Value X_69752 = c[1]; Value near14_69753 = c[2]; Value s2_69754 = c[3]; 
(void)({ const Value t148037 = K2_69751; ({ const Value t148038[] = {add(X_69752, Value(12.0)), Value(0.5)}; invoke(t148037, NM(54), SITE(101516), t148038, uint32_t(2)); }); });
(void)({ const Value t148039 = G.FENCE_2118; ({ const Value t148040[] = {K2_69751, Value((num(X_69752) - 4.0)), add(X_69752, Value(30.0))}; invoke(t148039, NM(3187), SITE(101517), t148040, uint32_t(3)); }); });
(void)({ const double t148041 = (0.35 + (0.65 * num(near14_69753))); set(K2_69751, NM(563), Value(t148041), SITE(101518)); t148041; });
(void)({ const Value t148042 = K2_69751; ({ const Value t148043[] = {Value((num(X_69752) - 4.0)), add(X_69752, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t148042, NM(1414), SITE(101519), t148043, uint32_t(5)); }); });
(void)({ const Value t148044 = K2_69751; ({ const Value t148045[] = {Value((num(X_69752) - 4.0)), add(X_69752, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t148044, NM(1414), SITE(101520), t148045, uint32_t(5)); }); });
(void)({ const double t148046 = 1.0; set(K2_69751, NM(563), Value(t148046), SITE(101521)); t148046; });
Value gl_69755 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_69756 = (num(X_69752) - 3.4);
while (({ double t148047 = x_69756; less(Value(t148047), add(X_69752, Value(27.0)), 0); })) {
{
double w_69759 = (2.6 + (1.4 * num(({ const Value t148048 = K2_69751; invoke(t148048, NM(158), SITE(101522), nullptr, uint32_t(0)); }))));
(void)({ const Value t148049 = K2_69751; ({ const Value t148050[] = {Value(x_69756), Value(3.2), Value(w_69759), ({ const Value t148051 = K2_69751; ({ const Value t148052[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t148051, NM(1090), SITE(101523), t148052, uint32_t(1)); }); }), made(SHAPE(1775), {gl_69755, ({ const Value t148053 = K2_69751; ({ const Value t148054[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_2107, NM(823), SITE(101524)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t148053, NM(1090), SITE(101525), t148054, uint32_t(1)); }); })})}; invoke(t148049, NM(1416), SITE(101526), t148050, uint32_t(5)); }); });
if (less(({ const Value t148055 = K2_69751; invoke(t148055, NM(158), SITE(101527), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_69760 = 0.0;
for (; (i_69760 < 3.0); (i_69760 = (i_69760 + 1.0))) {
(void)({ const Value t148057 = K2_69751; ({ const Value t148058[] = {Value(({ double t148059 = (x_69756 + 0.5); (t148059 + (i_69760 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t148057, NM(262), SITE(101528), t148058, uint32_t(6)); }); });
} }
}
(void)(x_69756 = (x_69756 + (w_69759 + 0.5)));
if (less(({ const Value t148060 = K2_69751; invoke(t148060, NM(158), SITE(101529), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t148061 = K2_69751; ({ const Value t148062[] = {Value(x_69756), Value(4.0)}; invoke(t148061, NM(54), SITE(101530), t148062, uint32_t(2)); }); });
{ double i_69761 = 0.0;
for (; (i_69761 < 3.0); (i_69761 = (i_69761 + 1.0))) {
{
(void)({ const Value t148064 = K2_69751; ({ const Value t148065[] = {Value(({ double t148066 = x_69756; (t148066 + (i_69761 * 0.5)); })), Value(({ double t148067 = (x_69756 + 0.3); (t148067 + (i_69761 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t148064, NM(113), SITE(101531), t148065, uint32_t(7)); }); });
if (truthy(double(i32(i_69761) & i32(1.0)))) {
(void)({ const Value t148068 = K2_69751; ({ const Value t148069[] = {Value(({ double t148070 = (x_69756 + 0.15); (t148070 + (i_69761 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t148068, NM(1424), SITE(101532), t148069, uint32_t(4)); }); });
}
}
} }
(void)(x_69756 = (x_69756 + 1.7));
}
}
}
}
(void)({ const Value t148071 = K2_69751; ({ const Value t148072[] = {add(X_69752, Value(12.0)), Value(10.0)}; invoke(t148071, NM(54), SITE(101533), t148072, uint32_t(2)); }); });
double q2_69757 = (num(X_69752) - 4.0);
double deep4_69758 = 9.5;
while (({ double t148073 = q2_69757; less(Value(t148073), add(X_69752, Value(29.9)), 0); })) {
{
double w_69762 = ({ double t148076 = ({ Value t148074 = add(X_69752, Value(30.0)); (num(t148074) - q2_69757); }); Jmin(t148076, (4.6 + (2.4 * num(({ const Value t148075 = K2_69751; invoke(t148075, NM(158), SITE(101534), nullptr, uint32_t(0)); }))))); }); double fl_69763 = (2.0 + double(i32((num(({ const Value t148077 = K2_69751; invoke(t148077, NM(158), SITE(101535), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_69764 = ({ const Value t148078 = K2_69751; ({ const Value t148079[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t148078, NM(1090), SITE(101536), t148079, uint32_t(1)); }); }); double h4_69765 = (3.5 + (fl_69763 * 3.1));
(void)({ const Value t148080 = K2_69751; ({ const Value t148081[] = {Value(q2_69757), Value(((q2_69757 + w_69762) - 0.06)), Value(deep4_69758), Value((deep4_69758 + 11.0)), Value(0.0), Value(h4_69765), c2_69764}; invoke(t148080, NM(113), SITE(101537), t148081, uint32_t(7)); }); });
(void)({ const Value t148082 = K2_69751; ({ const Value t148083[] = {Value((q2_69757 + 0.35)), Value(((q2_69757 + w_69762) - 0.4)), Value(0.1), Value(2.8), Value((deep4_69758 - 0.04)), (less(({ const Value t148084 = K2_69751; invoke(t148084, NM(158), SITE(101538), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t148082, NM(367), SITE(101539), t148083, uint32_t(6)); }); });
if (less(({ const Value t148085 = K2_69751; invoke(t148085, NM(158), SITE(101540), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t148086 = K2_69751; ({ const Value t148087[] = {Value((q2_69757 + 0.5)), Value(((q2_69757 + w_69762) - 0.55)), Value(0.3), Value(2.6), Value((deep4_69758 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t148086, NM(367), SITE(101541), t148087, uint32_t(7)); }); });
}
(void)({ const Value t148088 = K2_69751; ({ const Value t148089[] = {Value(q2_69757), Value(((q2_69757 + w_69762) - 0.06)), Value((deep4_69758 - 1.3)), Value(deep4_69758), Value(3.0), Value(3.4), ({ const Value t148090 = K2_69751; ({ const Value t148091[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t148090, NM(1090), SITE(101542), t148091, uint32_t(1)); }); })}; invoke(t148088, NM(462), SITE(101543), t148089, uint32_t(7)); }); });
{ double f3_69766 = 0.0;
for (; (f3_69766 < fl_69763); (f3_69766 = (f3_69766 + 1.0))) {
{
double y_69767 = (3.9 + (f3_69766 * 3.1));
(void)({ const Value t148093 = K2_69751; ({ const Value t148094[] = {Value((q2_69757 + 0.2)), Value(((q2_69757 + w_69762) - 0.25)), Value((y_69767 - 0.2)), Value((y_69767 - 0.08)), Value((deep4_69758 - 0.5)), ({ const Value t148095[] = {c2_69764, Value(0.8)}; call(G.dim_2106, undefined, t148095, uint32_t(2)); })}; invoke(t148093, NM(367), SITE(101544), t148094, uint32_t(6)); }); });
{ double i_69768 = 0.0;
for (; (i_69768 < 2.0); (i_69768 = (i_69768 + 1.0))) {
{
double a2_69769 = ({ double t148097 = (q2_69757 + 0.45); (t148097 + ((i_69768 * (w_69762 - 0.7)) / 2.0)); });
(void)({ const Value t148098 = K2_69751; ({ Arr* t148099 = array(6); t148099->push(Value(a2_69769)); t148099->push(Value((a2_69769 + ((w_69762 - 1.4) / 2.0)))); t148099->push(Value((y_69767 + 0.5))); t148099->push(Value((y_69767 + 2.1))); t148099->push(Value((deep4_69758 - 0.04))); spread(t148099, (less(({ const Value t148100 = K2_69751; invoke(t148100, NM(158), SITE(101546), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_2107, NM(296), SITE(101545)), Value(3.0)}))); const Value t148099r = invoke(t148098, NM(367), SITE(101547), t148099->a, uint32_t(t148099->n)); keep(t148099); t148099r; }); });
}
} }
(void)({ const Value t148101 = K2_69751; ({ const Value t148102[] = {Value((q2_69757 + 0.2)), Value(((q2_69757 + w_69762) - 0.25)), Value((y_69767 + 0.1)), Value((y_69767 + 0.16)), Value((deep4_69758 - 0.5)), get(G.C2_2107, NM(1426), SITE(101548))}; invoke(t148101, NM(367), SITE(101549), t148102, uint32_t(6)); }); });
if (less(({ const Value t148103 = K2_69751; invoke(t148103, NM(158), SITE(101550), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t148104 = K2_69751; ({ const Value t148105[] = {Value(((q2_69757 + w_69762) - 1.4)), Value(((q2_69757 + w_69762) - 0.7)), Value((deep4_69758 - 0.4)), Value(deep4_69758), Value((y_69767 + 2.3)), Value((y_69767 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t148104, NM(113), SITE(101551), t148105, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t148106 = K2_69751; invoke(t148106, NM(158), SITE(101552), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t148107 = K2_69751; ({ const Value t148108[] = {Value((q2_69757 + 1.0)), Value((q2_69757 + 2.2)), Value((deep4_69758 + 3.0)), Value((deep4_69758 + 4.2)), Value(h4_69765), Value((h4_69765 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t148107, NM(113), SITE(101553), t148108, uint32_t(7)); }); });
}
(void)(q2_69757 = (q2_69757 + w_69762));
}
}
(void)({ const Value t148109 = K2_69751; ({ const Value t148110[] = {Value((num(X_69752) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_2107, NM(3179), SITE(101554))}; invoke(t148109, NM(498), SITE(101555), t148110, uint32_t(6)); }); });
for (Walk t148111(listed({Value(7.4), Value(7.9), Value(8.2)})); t148111.next();) { Value y_69770 = t148111.now();
{
(void)({ const Value t148112 = K2_69751; ({ const Value t148113[] = {Value((num(X_69752) - 2.0)), y_69770, Value(2.4), add(X_69752, Value(15.0)), Value((num(y_69770) - 0.7)), Value(2.4), Value(0.03), get(G.C2_2107, NM(224), SITE(101556))}; invoke(t148112, NM(778), SITE(101557), t148113, uint32_t(8)); }); });
(void)({ const Value t148114 = K2_69751; ({ const Value t148115[] = {add(X_69752, Value(15.0)), Value((num(y_69770) - 0.7)), Value(2.4), add(X_69752, Value(32.0)), y_69770, Value(2.4), Value(0.03), get(G.C2_2107, NM(224), SITE(101558))}; invoke(t148114, NM(778), SITE(101559), t148115, uint32_t(8)); }); });
}
}
(void)({ const Value t148116 = K2_69751; ({ const Value t148117[] = {Value((num(X_69752) - 2.0)), add(X_69752, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t148116, NM(3188), SITE(101560), t148117, uint32_t(6)); }); });
(void)({ const Value t148118 = K2_69751; ({ const Value t148119[] = {add(X_69752, Value(15.0)), add(X_69752, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t148118, NM(3188), SITE(101561), t148119, uint32_t(6)); }); });
(void)({ const Value t148120 = K2_69751; ({ const Value t148121[] = {Value((num(X_69752) - 2.1)), Value((num(X_69752) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_2107, NM(1426), SITE(101562))}; invoke(t148120, NM(113), SITE(101563), t148121, uint32_t(7)); }); });
(void)({ const Value t148122 = K2_69751; ({ const Value t148123[] = {Value((num(X_69752) - 2.35)), Value((num(X_69752) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t148122, NM(113), SITE(101564), t148123, uint32_t(7)); }); });
(void)({ const Value t148124 = K2_69751; ({ const Value t148125[] = {Value((num(X_69752) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(1779), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t148124, NM(287), SITE(101565), t148125, uint32_t(4)); }); });
return undefined;
}
// solid 62480
Value w11133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70092 = c[0]; 
Value w_70093 = get(self, NM(4), SITE(102168)); Value c2_70094 = ({ const Value t149301 = w_70093; ({ const Value t149302[] = {X_70092}; invoke(t149301, NM(118), SITE(102169), t149302, uint32_t(1)); }); }); double mid5_70095 = (num(({ Value t149303 = get(c2_70094, NM(129), SITE(102170)); add(t149303, get(c2_70094, NM(76), SITE(102171))); })) / 2.0); Value a2_70096 = get(({ const Value t149304 = w_70093; ({ const Value t149305[] = {Value((num(get(c2_70094, NM(129), SITE(102172))) - 1.0))}; invoke(t149304, NM(118), SITE(102173), t149305, uint32_t(1)); }); }), NM(120), SITE(102174)); Value b_70097 = get(({ const Value t149306 = w_70093; ({ const Value t149307[] = {add(get(c2_70094, NM(76), SITE(102175)), Value(1.0))}; invoke(t149306, NM(118), SITE(102176), t149307, uint32_t(1)); }); }), NM(120), SITE(102177));
return listed({a2_70096, b_70097, ({ const Value t149308[] = {X_70092, Value((mid5_70095 - 3000.0)), Value((mid5_70095 + 3000.0))}; call(G.ease_263, undefined, t149308, uint32_t(3)); })});
}
// seaShare 62537
Value w11141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70145 = c[0]; Value z_70146 = c[1]; Value t149378 = c[2]; if (t149378.undef()) t149378 = ({ const Value t149379 = get(self, NM(4), SITE(102236)); ({ const Value t149380[] = {X_70145}; invoke(t149379, NM(444), SITE(102237), t149380, uint32_t(1)); }); }); Value b_70147 = t149378; 
Value G21_70148 = get(self, NM(400), SITE(102238));
if (({ Value t149381 = get(self, NM(3206), SITE(102239)); equal(t149381, ({ 0.0; undefined; })); })) {
(void)({ const Value t149387 = ({ const bool t149386 = !truthy(get(get(get(self, NM(4), SITE(102240)), NM(79), SITE(102241)), NM(159), SITE(102242))); !t149386 ? Value(t149386) : ({ const Value t149384 = ({ const Value t149382 = global(NM(51), SITE(102243)); ({ const Value t149383[] = {G21_70148}; invoke(t149382, NM(1374), SITE(102244), t149383, uint32_t(1)); }); }); ({ const Value t149385[] = {Value(function(w11142, "", 1, {}, 2))}; invoke(t149384, NM(56), SITE(102245), t149385, uint32_t(1)); }); }); }); set(self, NM(3206), t149387, SITE(102246)); t149387; });
}
if (!truthy(get(self, NM(3206), SITE(102247)))) {
return ({ double t149388 = (truthy(get(element(G21_70148, element(b_70147, 0.0)), NM(497), SITE(102248))) ? (1.0 - num(element(b_70147, 2.0))) : 0.0); add(Value(t149388), (truthy(get(element(G21_70148, element(b_70147, 1.0)), NM(497), SITE(102249))) ? element(b_70147, 2.0) : Value(0.0))); });
}
if (less(z_70146, Value(150.0), 1)) {
{
Value u_70150 = ({ const Value t149389[] = {z_70146, Value(150.0), Value(1100.0)}; call(G.ease_263, undefined, t149389, uint32_t(3)); });
(void)(b_70147 = ({ const Value t149390 = get(self, NM(4), SITE(102250)); ({ const Value t149391[] = {add(X_70145, Value((num(u_70150) * ({ double t149396 = ({ double t149394 = (560.0 * num(({ const Value t149392[] = {get(get(self, NM(4), SITE(102251)), NM(137), SITE(102252)), Value(623.0), Value((num(z_70146) / 760.0))}; call(G.noise_265, undefined, t149392, uint32_t(3)); }))); (t149394 + (260.0 * num(({ const Value t149393[] = {get(get(self, NM(4), SITE(102253)), NM(137), SITE(102254)), Value(624.0), Value((num(z_70146) / 210.0))}; call(G.noise_265, undefined, t149393, uint32_t(3)); })))); }); (t149396 + (70.0 * num(({ const Value t149395[] = {get(get(self, NM(4), SITE(102255)), NM(137), SITE(102256)), Value(628.0), Value((num(z_70146) / 60.0))}; call(G.noise_265, undefined, t149395, uint32_t(3)); })))); }))))}; invoke(t149390, NM(444), SITE(102257), t149391, uint32_t(1)); }); }));
}
}
return ({ double t149397 = (truthy(get(element(G21_70148, element(b_70147, 0.0)), NM(497), SITE(102258))) ? (1.0 - num(element(b_70147, 2.0))) : 0.0); add(Value(t149397), (truthy(get(element(G21_70148, element(b_70147, 1.0)), NM(497), SITE(102259))) ? element(b_70147, 2.0) : Value(0.0))); });
}
// dodges 63001
Value w11194(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t150012 = G.fine__2220; !equal(t150012, ({ 0.0; undefined; })); })) {
return G.fine__2220;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__2220 = Value(true));
}
{ try {
Value e_70456 = ({ const Value t150014 = global(NM(5), SITE(102612)); ({ const Value t150015[] = {TX(19)}; invoke(t150014, NM(41), SITE(102613), t150015, uint32_t(1)); }); });
(void)({ const double t150017 = ({ const double t150016 = 512.0; set(e_70456, NM(42), Value(t150016), SITE(102614)); t150016; }); set(e_70456, NM(29), Value(t150017), SITE(102615)); t150017; });
Value x_70457 = ({ const Value t150018 = e_70456; ({ const Value t150019[] = {TX(20)}; invoke(t150018, NM(43), SITE(102616), t150019, uint32_t(1)); }); }); Value g_70458 = ({ const Value t150020 = x_70457; ({ const Value t150021[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t150020, NM(295), SITE(102617), t150021, uint32_t(4)); }); });
(void)({ const Value t150022 = g_70458; ({ const Value t150023[] = {Value(0.0), TX(402)}; invoke(t150022, NM(45), SITE(102618), t150023, uint32_t(2)); }); });
(void)({ const Value t150024 = g_70458; ({ const Value t150025[] = {Value(0.5), TX(402)}; invoke(t150024, NM(45), SITE(102619), t150025, uint32_t(2)); }); });
(void)({ const Value t150026 = g_70458; ({ const Value t150027[] = {Value(0.5), TX(15)}; invoke(t150026, NM(45), SITE(102620), t150027, uint32_t(2)); }); });
(void)({ const Value t150028 = g_70458; ({ const Value t150029[] = {Value(1.0), TX(15)}; invoke(t150028, NM(45), SITE(102621), t150029, uint32_t(2)); }); });
(void)({ const Value t150030 = TX(7644); set(x_70457, NM(27), t150030, SITE(102622)); t150030; });
(void)({ const Value t150031 = x_70457; ({ const Value t150032[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t150031, NM(46), SITE(102623), t150032, uint32_t(4)); }); });
(void)({ const Value t150033 = TX(2009); set(x_70457, NM(238), t150033, SITE(102624)); t150033; });
(void)({ const Value t150034 = g_70458; set(x_70457, NM(27), t150034, SITE(102625)); t150034; });
(void)({ const Value t150035 = x_70457; ({ const Value t150036[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t150035, NM(46), SITE(102626), t150036, uint32_t(4)); }); });
Value a2_70459 = element(get(({ const Value t150037 = x_70457; ({ const Value t150038[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t150037, NM(601), SITE(102627), t150038, uint32_t(4)); }); }), NM(596), SITE(102628)), 0.0); Value b_70460 = element(get(({ const Value t150039 = x_70457; ({ const Value t150040[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t150039, NM(601), SITE(102629), t150040, uint32_t(4)); }); }), NM(596), SITE(102630)), 0.0);
(void)(G.fine__2220 = Value(((std::fabs((num(a2_70459) - 120.0)) < 5.0) && (std::fabs((num(b_70460) - 60.0)) < 3.0))));
(void)({ const double t150042 = ({ const double t150041 = 0.0; set(e_70456, NM(42), Value(t150041), SITE(102631)); t150041; }); set(e_70456, NM(29), Value(t150042), SITE(102632)); t150042; });
}
 catch (Thrown& t150013) { (void)t150013; 
(void)(G.fine__2220 = Value(false));
} }
return G.fine__2220;
}
// afloat2 67649
Value w11199(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70473 = c[0]; Value i_70474 = c[1]; Value T6_70475 = c[2]; Value v_70476 = c[3]; Value way4_70477 = c[4]; Value t150059 = c[5]; if (t150059.undef()) t150059 = get(i_70474, NM(139), SITE(102647)); Value z_70478 = t150059; 
Value R5_70479 = ({ const Value t150060[] = {K2_70473}; call(G.river3_2227, undefined, t150060, uint32_t(1)); });
if (!truthy(R5_70479)) {
return null;
}
double dir_70480 = (less(({ const Value t150061 = T6_70475; ({ const Value t150062[] = {Value(2.0)}; invoke(t150061, NM(158), SITE(102648), t150062, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_70481 = ({ Value t150066 = get(i_70474, NM(78), SITE(102649)); add(t150066, (truthy(v_70476) ? ({ const Value t150063[] = {K2_70473, way4_70477, v_70476, ({ const Value t150064 = T6_70475; ({ const Value t150065[] = {Value(3.0)}; invoke(t150064, NM(158), SITE(102650), t150065, uint32_t(1)); }); }), Value(dir_70480)}; call(G.run_472, undefined, t150063, uint32_t(5)); }) : Value(0.0))); }); Value deep4_70482 = ({ const Value t150067[] = {Value(({ Value t150070 = get(R5_70479, NM(465), SITE(102651)); (num(t150070) - num(({ const Value t150068 = get(K2_70473, NM(79), SITE(102652)); ({ const Value t150069[] = {x_70481, z_70478}; invoke(t150068, NM(54), SITE(102653), t150069, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_263, undefined, t150067, uint32_t(3)); }); double m3_70483 = ({ Value t150071 = get(K2_70473, NM(202), SITE(102654)); (num(t150071) / num(add(z_70478, get(K2_70473, NM(314), SITE(102655))))); }); Value X_70484 = ({ const Value t150072 = K2_70473; ({ const Value t150073[] = {x_70481, z_70478}; invoke(t150072, NM(323), SITE(102656), t150073, uint32_t(2)); }); });
if (less(deep4_70482, Value(0.03), 0)) {
return null;
}
(void)({ const Value t150074 = get(K2_70473, NM(160), SITE(102657)); const Value t150076 = get(t150074, NM(30), SITE(102658)); const double t150077 = (num(t150076) * num(deep4_70482)); set(t150074, NM(30), Value(t150077), SITE(102659)); t150077; });
return made(SHAPE(1798), {Value(dir_70480), X_70484, Value(m3_70483), ({ Obj* t150078 = object(4); copyInto(t150078, T6_70475); t150078->put(NM(114), X_70484); t150078->put(NM(8), ({ const Value t150079 = K2_70473; ({ const Value t150080[] = {get(R5_70479, NM(465), SITE(102660)), z_70478}; invoke(t150079, NM(324), SITE(102661), t150080, uint32_t(2)); }); })); t150078->put(NM(265), Value(m3_70483)); Value{t150078}; })});
}
// way4 68334
Value f11254(double e_70958, double v_70959, Value o_70960, Value M7_70946) { Globals& G = *now_; 
Value a2_70961 = element(M7_70946, e_70958); Value b_70962 = element(M7_70946, (e_70958 + 1.0)); double k_70963 = (1.0 - v_70959);
return listed({Value(({ double t151445 = ({ double t151441 = (num(get(a2_70961, NM(7), SITE(103471))) * k_70963); (t151441 + (num(get(b_70962, NM(7), SITE(103472))) * v_70959)); }); (t151445 + (num(o_70960) * num(({ const Value t151442[] = {Value(({ Value t151443 = get(a2_70961, NM(4), SITE(103473)); (num(t151443) * num(get(a2_70961, NM(265), SITE(103474)))); })), Value(({ Value t151444 = get(b_70962, NM(4), SITE(103475)); (num(t151444) * num(get(b_70962, NM(265), SITE(103476)))); })), Value(v_70959)}; call(G.mix3_261, undefined, t151442, uint32_t(3)); })))); })), ({ Value t151452 = ({ const Value t151446[] = {Value(({ Value t151448 = get(a2_70961, NM(8), SITE(103477)); (num(t151448) - ({ Value t151447 = get(a2_70961, NM(203), SITE(103478)); (num(t151447) * num(get(a2_70961, NM(265), SITE(103479)))); })); })), Value(({ Value t151450 = get(b_70962, NM(8), SITE(103480)); (num(t151450) - ({ Value t151449 = get(b_70962, NM(203), SITE(103481)); (num(t151449) * num(get(b_70962, NM(265), SITE(103482)))); })); })), Value(v_70959)}; call(G.mix3_261, undefined, t151446, uint32_t(3)); }); add(t151452, Value(((((4.0 * v_70959) * k_70963) * 2.2) * num(({ const Value t151451[] = {get(a2_70961, NM(265), SITE(103483)), get(b_70962, NM(265), SITE(103484)), Value(v_70959)}; call(G.mix3_261, undefined, t151451, uint32_t(3)); }))))); })});
}
// w 68597
Value w11291(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71151 = c.fn->held_()[0];  Value z_71153 = c[0]; 
return Value(({ double t151846 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_71153) / 90.0)), sd_71151))))); (t151846 - (10.0 * num(({ const Value t151845[] = {Value(((num(z_71153) - 90.0) / 160.0))}; call(G.clamp4_260, undefined, t151845, uint32_t(1)); })))); }));
}
// outside3 68846
Value w11313(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71252 = c[0]; Value P15_71253 = c[1]; Value w_71254 = c[2]; Value r_71255 = c[3]; 
double lit8_71256 = ({ Value t152207 = ({ const Value t152202 = get(K2_71252, NM(192), SITE(103960)); ({ const Value t152203[] = {({ const Value t152204[] = {Value(14.0)}; call(r_71255, undefined, t152204, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t152202, NM(132), SITE(103961), t152203, uint32_t(4)); }); }); (num(t152207) * ((({ Value t152206 = get(K2_71252, NM(133), SITE(103962)); less(t152206, add(Value(21.5), ({ const Value t152205[] = {Value(15.0)}; call(r_71255, undefined, t152205, uint32_t(1)); })), 1); }) || less(get(K2_71252, NM(133), SITE(103963)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t152208 = P15_71253; ({ const Value t152209[] = {Value((num(w_71254) * 0.08)), Value(0.35), Value((num(w_71254) * 0.52)), Value(1.95), ({ const Value t152210 = K2_71252; ({ const Value t152211[] = {({ const Value t152212 = K2_71252; ({ const Value t152213[] = {({ const Value t152214 = get(K2_71252, NM(192), SITE(103964)); ({ const Value t152215[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t152214, NM(297), SITE(103965), t152215, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit8_71256))}; invoke(t152212, NM(264), SITE(103966), t152213, uint32_t(3)); }); })}; invoke(t152210, NM(263), SITE(103967), t152211, uint32_t(1)); }); })}; invoke(t152208, NM(113), SITE(103968), t152209, uint32_t(5)); }); });
(void)({ const Value t152216 = P15_71253; ({ const Value t152217[] = {listed({listed({listed({Value((num(w_71254) * 0.34)), Value(0.35)}), listed({Value((num(w_71254) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t152216, NM(276), SITE(103969), t152217, uint32_t(3)); }); });
{ double e_71257 = 0.0;
for (; (e_71257 < 3.0); (e_71257 = (e_71257 + 1.0))) {
(void)({ const Value t152219 = P15_71253; ({ const Value t152220[] = {Value((num(w_71254) * (0.14 + (0.15 * e_71257)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t152223 = G.SUITS__2264; element(t152223, Jmod(double(i32(({ double t152222 = e_71257; (t152222 + (num(({ const Value t152221[] = {Value(34.0)}; call(r_71255, undefined, t152221, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t152219, NM(278), SITE(103970), t152220, uint32_t(6)); }); });
} }
(void)({ const Value t152224 = P15_71253; ({ const Value t152225[] = {Value((num(w_71254) * 0.34)), Value(1.3), Value((num(w_71254) * 0.5)), G.WARM4_466, Value((0.26 * lit8_71256))}; invoke(t152224, NM(289), SITE(103971), t152225, uint32_t(5)); }); });
if (less(get(get(K2_71252, NM(192), SITE(103972)), NM(378), SITE(103973)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t152226[] = {K2_71252}; call(G.snowy_2252, undefined, t152226, uint32_t(1)); }))) {
{
double a2_71258 = (num(w_71254) * 0.12);
(void)({ const Value t152227 = P15_71253; ({ const Value t152228[] = {listed({listed({listed({Value(a2_71258), Value(0.95)}), listed({Value((a2_71258 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_71258), Value(0.0)}), listed({Value(a2_71258), Value(0.95)})}), listed({listed({Value((a2_71258 + 2.8)), Value(0.0)}), listed({Value((a2_71258 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t152227, NM(276), SITE(103974), t152228, uint32_t(3)); }); });
(void)({ const Value t152229 = P15_71253; ({ const Value t152230[] = {({ const Value t152231 = global(NM(175), SITE(103975)); ({ const Value t152232[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w11314, "", 2, {Value(a2_71258)}, 2))}; invoke(t152231, NM(131), SITE(103976), t152232, uint32_t(2)); }); }), ({ Value t152234 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t152234, double(i32((num(({ const Value t152233[] = {Value(30.0)}; call(r_71255, undefined, t152233, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t152229, NM(276), SITE(103977), t152230, uint32_t(3)); }); });
for (Walk t152235(listed({listed({Value(3.4), ({ Value t152238 = G.SUITS__2264; element(t152238, double(i32((num(({ const Value t152237[] = {Value(31.0)}; call(r_71255, undefined, t152237, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t152240 = G.SUITS__2264; element(t152240, double(i32((num(({ const Value t152239[] = {Value(32.0)}; call(r_71255, undefined, t152239, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t152235.next();) { const Value t152236 = listOf(t152235.now()); Value e_71261 = element(t152236, 0.0); Value q2_71262 = element(t152236, 1.0);
{
(void)({ const Value t152241 = P15_71253; ({ const Value t152242[] = {add(Value(a2_71258), e_71261), Value(0.82), Value(0.17), Value(0.82), q2_71262}; invoke(t152241, NM(278), SITE(103978), t152242, uint32_t(5)); }); });
}
}
}
} else {
{ double e_71263 = 0.0;
for (; (e_71263 < 3.0); (e_71263 = (e_71263 + 1.0))) {
{
double a2_71264 = ({ double t152244 = (num(w_71254) * 0.12); (t152244 + (e_71263 * 1.5)); });
for (Walk t152245(listed({Value(0.0), Value(1.02)})); t152245.next();) { Value b_71265 = t152245.now();
(void)({ const Value t152246 = P15_71253; ({ const Value t152247[] = {add(Value(a2_71264), b_71265), Value(0.35), Value(0.34), null}; invoke(t152246, NM(262), SITE(103979), t152247, uint32_t(4)); }); });
}
(void)({ const Value t152248 = P15_71253; ({ const Value t152249[] = {listed({listed({listed({Value(a2_71264), Value(0.35)}), listed({Value((a2_71264 + 0.36)), Value(0.84)}), listed({Value((a2_71264 + 0.84)), Value(0.88)}), listed({Value((a2_71264 + 0.46)), Value(0.36)}), listed({Value(a2_71264), Value(0.35)})}), listed({listed({Value((a2_71264 + 1.02)), Value(0.35)}), listed({Value((a2_71264 + 0.84)), Value(0.88)}), listed({Value((a2_71264 + 0.8)), Value(1.04)}), listed({Value((a2_71264 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_71264 + 0.46)), Value(0.36)}), listed({Value((a2_71264 + 0.3)), Value(1.0)})})}), ({ Value t152252 = G.SUITS__2264; element(t152252, Jmod(double(i32(({ double t152251 = e_71263; (t152251 + (num(({ const Value t152250[] = {Value(33.0)}; call(r_71255, undefined, t152250, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t152248, NM(276), SITE(103980), t152249, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 69155
Value w11362(const Call& c) { (void)c;   const Value w_71474 = c.fn->held_()[0]; const double H6_71475 = num(c.fn->held_()[1]);  Value __71487 = c[0]; Value e_71488 = c[1]; 
return listed({Value(((num(w_71474) * num(e_71488)) / 40.0)), Value(((H6_71475 * 0.62) + (double(i32(num(e_71488)) & i32(1.0)) * 0.35)))});
}
// species 69326
Value w11384(const Call& c) { (void)c;     Value r_71549 = c[0]; 
return (less(r_71549, Value(0.5), 0) ? listed({TX(91), Value(6.0), Value(12.0)}) : (less(r_71549, Value(0.85), 0) ? listed({TX(7766), Value(9.0), Value(16.0)}) : listed({TX(97), Value(1.2), Value(2.4)})));
}
// ghosttown 71183
Value w11547(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72239 = c[0]; Value i_72240 = c[1]; Value T6_72241 = c[2]; 
const Value t154188 = T6_72241; needObject(t154188); Value r_72242 = get(t154188, NM(158), SITE(105126)); double n3_72243 = (6.0 + double(i32((num(({ const Value t154189[] = {Value(1.0)}; call(r_72242, undefined, t154189, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_72245 = ({ const Value t154190 = T6_72241; ({ const Value t154191[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t154190, NM(270), SITE(105127), t154191, uint32_t(1)); }); }); Value P15_72246 = ({ const Value t154192[] = {K2_72239, get(T6_72241, NM(114), SITE(105128)), add(get(T6_72241, NM(8), SITE(105129)), Value(1.0)), get(T6_72241, NM(265), SITE(105130)), get(T6_72241, NM(49), SITE(105131))}; call(G.pen4_2359, undefined, t154192, uint32_t(5)); });
(void)({ const double t154193 = 0.9; set(get(K2_72239, NM(160), SITE(105132)), NM(183), Value(t154193), SITE(105133)); t154193; });
double a2_72247 = ((-n3_72243) * 5.6);
{ double j_72249 = 0.0;
for (; (j_72249 < n3_72243); (j_72249 = (j_72249 + 1.0))) {
{
double w_72250 = (6.0 + (4.0 * num(({ const Value t154195[] = {Value((10.0 + j_72249))}; call(r_72242, undefined, t154195, uint32_t(1)); })))); double h4_72251 = (3.0 + (1.6 * num(({ const Value t154196[] = {Value((20.0 + j_72249))}; call(r_72242, undefined, t154196, uint32_t(1)); })))); double lean5_72252 = ((num(({ const Value t154197[] = {Value((30.0 + j_72249))}; call(r_72242, undefined, t154197, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_72253 = ({ const Value t154198[] = {Value((40.0 + j_72249))}; call(r_72242, undefined, t154198, uint32_t(1)); }); Value f3_72254 = f11548(({ const Value t154199[] = {Value((50.0 + j_72249))}; call(r_72242, undefined, t154199, uint32_t(1)); }), T6_72241);
if ((j_72249 == double(i32(n3_72243) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t154200 = P15_72246; ({ const Value t154201[] = {Value(a2_72247), Value(0.0), Value(7.0), Value(4.0), f3_72254}; invoke(t154200, NM(113), SITE(105134), t154201, uint32_t(5)); }); });
(void)({ const Value t154202 = P15_72246; ({ const Value t154203[] = {listed({listed({Value((a2_72247 - 0.4)), Value(3.9)}), listed({Value((a2_72247 + 3.5)), Value(7.4)}), listed({Value((a2_72247 + 7.4)), Value(3.9)})}), f3_72254}; invoke(t154202, NM(275), SITE(105135), t154203, uint32_t(2)); }); });
(void)({ const Value t154204 = P15_72246; ({ const Value t154205[] = {Value((a2_72247 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_72254}; invoke(t154204, NM(113), SITE(105136), t154205, uint32_t(5)); }); });
(void)({ const Value t154206 = P15_72246; ({ const Value t154207[] = {listed({listed({Value((a2_72247 + 2.2)), Value(9.6)}), listed({Value((a2_72247 + 3.5)), Value(13.6)}), listed({Value((a2_72247 + 4.8)), Value(9.6)})}), ({ const Value t154208 = T6_72241; ({ const Value t154209[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t154208, NM(270), SITE(105137), t154209, uint32_t(1)); }); })}; invoke(t154206, NM(275), SITE(105138), t154207, uint32_t(2)); }); });
(void)({ const Value t154210 = P15_72246; ({ const Value t154211[] = {Value((a2_72247 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_72245}; invoke(t154210, NM(113), SITE(105139), t154211, uint32_t(5)); }); });
(void)({ const Value t154212 = P15_72246; ({ const Value t154213[] = {listed({listed({listed({Value((a2_72247 + 3.5)), Value(13.6)}), listed({Value((a2_72247 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_72247 + 3.1)), Value(14.2)}), listed({Value((a2_72247 + 3.9)), Value(14.2)})})})}; invoke(t154212, NM(276), SITE(105140), t154213, uint32_t(1)); }); });
(void)(a2_72247 = (a2_72247 + 11.0));
continue;
}
}
(void)({ const Value t154214 = P15_72246; ({ const Value t154215[] = {listed({listed({Value(a2_72247), Value(0.0)}), listed({Value((a2_72247 + lean5_72252)), Value(h4_72251)}), listed({Value(((a2_72247 + w_72250) + lean5_72252)), Value(h4_72251)}), listed({Value((a2_72247 + w_72250)), Value(0.0)})}), f3_72254}; invoke(t154214, NM(275), SITE(105141), t154215, uint32_t(2)); }); });
if (less(kind3_72253, Value(0.45), 0)) {
(void)({ const Value t154216 = P15_72246; ({ const Value t154217[] = {listed({listed({Value(((a2_72247 + lean5_72252) - 0.3)), Value((h4_72251 - 0.3))}), listed({Value(((a2_72247 + lean5_72252) - 0.3)), Value((h4_72251 + 2.0))}), listed({Value(((a2_72247 + (w_72250 * 0.5)) + lean5_72252)), Value((h4_72251 + 2.5))}), listed({Value((((a2_72247 + w_72250) + lean5_72252) + 0.3)), Value((h4_72251 + 1.8))}), listed({Value((((a2_72247 + w_72250) + lean5_72252) + 0.3)), Value((h4_72251 - 0.3))})}), f3_72254}; invoke(t154216, NM(275), SITE(105142), t154217, uint32_t(2)); }); });
} else {
{
(void)({ const Value t154218 = P15_72246; ({ const Value t154219[] = {listed({listed({Value(((a2_72247 + lean5_72252) - 0.5)), Value(h4_72251)}), listed({Value(((a2_72247 + (w_72250 * 0.5)) + lean5_72252)), Value((h4_72251 + 2.4))}), listed({Value((((a2_72247 + w_72250) + lean5_72252) + 0.5)), Value(h4_72251)})}), f3_72254}; invoke(t154218, NM(275), SITE(105143), t154219, uint32_t(2)); }); });
if (less(({ const Value t154220[] = {Value((60.0 + j_72249))}; call(r_72242, undefined, t154220, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t154221 = P15_72246; ({ const Value t154222[] = {listed({listed({Value(((a2_72247 + (w_72250 * 0.55)) + lean5_72252)), Value((h4_72251 + 0.4))}), listed({Value(((a2_72247 + (w_72250 * 0.6)) + lean5_72252)), Value((h4_72251 + 1.7))}), listed({Value(((a2_72247 + (w_72250 * 0.8)) + lean5_72252)), Value((h4_72251 + 0.6))})}), hole5_72245, Value(false)}; invoke(t154221, NM(275), SITE(105144), t154222, uint32_t(3)); }); });
}
}
}
(void)({ const Value t154223 = P15_72246; ({ const Value t154224[] = {Value((a2_72247 + (w_72250 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_72245}; invoke(t154223, NM(113), SITE(105145), t154224, uint32_t(5)); }); });
(void)({ const Value t154225 = P15_72246; ({ const Value t154226[] = {Value((a2_72247 + (w_72250 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_72245}; invoke(t154225, NM(113), SITE(105146), t154226, uint32_t(5)); }); });
if (less(get(T6_72241, NM(265), SITE(105147)), Value(1.8), 1)) {
{
Value l_72255 = Value(array());
{ double e_72256 = 1.0;
for (; (e_72256 < 6.0); (e_72256 = (e_72256 + 1.0))) {
(void)({ const Value t154228 = l_72255; ({ const Value t154229[] = {listed({listed({Value(({ double t154230 = a2_72247; (t154230 + ((w_72250 * e_72256) / 6.0)); })), Value(0.1)}), listed({Value((({ double t154231 = a2_72247; (t154231 + ((w_72250 * e_72256) / 6.0)); }) + lean5_72252)), Value((h4_72251 - 0.1))})})}; invoke(t154228, NM(2), SITE(105148), t154229, uint32_t(1)); }); });
} }
(void)({ const Value t154232 = P15_72246; ({ const Value t154233[] = {l_72255, ({ const Value t154234 = K2_72239; ({ const Value t154235[] = {G.BLACK9_2354, Value(0.16)}; invoke(t154234, NM(263), SITE(105149), t154235, uint32_t(2)); }); }), Value(0.6)}; invoke(t154232, NM(276), SITE(105150), t154233, uint32_t(3)); }); });
(void)({ const Value t154236 = P15_72246; ({ const Value t154237[] = {listed({listed({listed({Value((a2_72247 + (w_72250 * 0.5))), Value(0.9)}), listed({Value((a2_72247 + (w_72250 * 0.82))), Value(2.3)})})}), f3_72254, Value(1.4)}; invoke(t154236, NM(276), SITE(105151), t154237, uint32_t(3)); }); });
}
}
(void)(a2_72247 = ({ double t154239 = a2_72247; (t154239 + ((w_72250 + 1.5) + (4.0 * num(({ const Value t154238[] = {Value((70.0 + j_72249))}; call(r_72242, undefined, t154238, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t154240[] = {Value(3.0)}; call(r_72242, undefined, t154240, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t154241 = P15_72246; ({ const Value t154242[] = {listed({listed({listed({Value((a2_72247 + 3.0)), Value(0.0)}), listed({Value((a2_72247 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_72247 + 7.0)), Value(0.0)}), listed({Value((a2_72247 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_72247 + 3.0)), Value(0.0)}), listed({Value((a2_72247 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_72247 + 7.0)), Value(0.0)}), listed({Value((a2_72247 + 3.6)), Value(7.0)})})})}; invoke(t154241, NM(276), SITE(105152), t154242, uint32_t(1)); }); });
(void)({ const Value t154243 = P15_72246; ({ const Value t154244[] = {Value((a2_72247 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f11548(Value(0.5), T6_72241)}; invoke(t154243, NM(113), SITE(105153), t154244, uint32_t(5)); }); });
}
}
(void)({ const Value t154245 = P15_72246; ({ const Value t154246[] = {listed({listed({listed({Value((((-n3_72243) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_72243) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_72243) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_72243) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t154245, NM(276), SITE(105154), t154246, uint32_t(1)); }); });
if ((less(get(get(K2_72239, NM(192), SITE(105155)), NM(352), SITE(105156)), Value(0.4), 1) && (Jmod(num(get(i_72240, NM(137), SITE(105157))), 5.0) == 0.0))) {
{
(void)({ Value t154250 = get(K2_72239, NM(160), SITE(105159)); ({ const Value t154249 = ({ const Value t154247 = T6_72241; ({ const Value t154248[] = {Value(0.8)}; invoke(t154247, NM(225), SITE(105158), t154248, uint32_t(1)); }); }); set(t154250, NM(27), t154249, SITE(105160)); t154249; }); });
(void)({ const Value t154251 = get(K2_72239, NM(160), SITE(105161)); ({ const Value t154252[] = {({ const Value t154253 = P15_72246; ({ const Value t154254[] = {Value((((-n3_72243) * 5.6) + 5.0))}; invoke(t154253, NM(114), SITE(105162), t154254, uint32_t(1)); }); }), ({ const Value t154255 = P15_72246; ({ const Value t154256[] = {Value(1.8)}; invoke(t154255, NM(271), SITE(105163), t154256, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t154251, NM(46), SITE(105164), t154252, uint32_t(4)); }); });
}
}
return undefined;
}
// pinnacle 71567
Value w11573(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72458 = c[0]; Value i_72459 = c[1]; Value T6_72460 = c[2]; 
double w_72461 = (200.0 * num(get(T6_72460, NM(265), SITE(105665)))); double h4_72462 = (105.0 * num(get(T6_72460, NM(265), SITE(105666))));
(void)({ Value t155095 = get(T6_72460, NM(114), SITE(105667)); Value t155096 = add(get(T6_72460, NM(8), SITE(105668)), Value((h4_72462 * 0.22))); f2714(K2_72458, t155095, t155096, (w_72461 * 1.7), (h4_72462 * 1.25), made(SHAPE(1841), {get(i_72459, NM(137), SITE(105669)), Value((h4_72462 * 0.9)), (less(({ const Value t155091 = T6_72460; ({ const Value t155092[] = {Value(1.0)}; invoke(t155091, NM(158), SITE(105670), t155092, uint32_t(1)); }); }), Value(0.5), 0) ? TX(2026) : TX(1934)), get(i_72459, NM(139), SITE(105671)), ({ const Value t155093[] = {K2_72458}; call(G.sunSide_2385, undefined, t155093, uint32_t(1)); }), Value((num(({ const Value t155094[] = {K2_72458}; call(G.dusk2_2386, undefined, t155094, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// bigboards 71572
Value w11574(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72463 = c[0]; Value i_72464 = c[1]; Value T6_72465 = c[2]; 
const Value t155097 = T6_72465; needObject(t155097); Value r_72466 = get(t155097, NM(158), SITE(105672)); Value P15_72467 = ({ const Value t155098[] = {K2_72463, get(T6_72465, NM(114), SITE(105673)), add(get(T6_72465, NM(8), SITE(105674)), Value(1.0)), get(T6_72465, NM(265), SITE(105675)), get(T6_72465, NM(49), SITE(105676))}; call(G.pen4_2359, undefined, t155098, uint32_t(5)); }); Value mat5_72468 = ({ const Value t155099[] = {K2_72463}; call(G.near5_2357, undefined, t155099, uint32_t(1)); }); Value l_72469 = get(get(get(get(K2_72463, NM(150), SITE(105677)), NM(79), SITE(105678)), NM(1546), SITE(105679)), NM(3232), SITE(105680));
(void)({ const double t155100 = 1.0; set(get(K2_72463, NM(160), SITE(105681)), NM(183), Value(t155100), SITE(105682)); t155100; });
{ double j_72470 = 0.0;
for (; (j_72470 < 3.0); (j_72470 = (j_72470 + 1.0))) {
{
double a2_72471 = ((-30.0) + (j_72470 * 28.0)); Value col_72472 = ({ Value t155103 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t155103, double(i32((num(({ const Value t155102[] = {Value(j_72470)}; call(r_72466, undefined, t155102, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_72473 = less(({ Value t155104 = element(col_72472, 0.0); add(t155104, element(col_72472, 1.0)); }), Value(330.0), 1); Value t_72474 = element(l_72469, ({ Value t155106 = ({ Value t155105 = get(i_72464, NM(137), SITE(105683)); add(t155105, Value((j_72470 * 3.0))); }); Jmod(num(t155106), num(lengthOf(l_72469, SITE(105684)))); })); bool old3_72475 = less(({ const Value t155107[] = {Value((10.0 + j_72470))}; call(r_72466, undefined, t155107, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t155108 = P15_72467; ({ const Value t155109[] = {listed({listed({listed({Value((a2_72471 - 4.0)), Value(0.0)}), listed({Value((a2_72471 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_72471 + 4.0)), Value(0.0)}), listed({Value((a2_72471 + 4.0)), Value(3.0)})})}), ({ const Value t155110[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_72468, undefined, t155110, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T6_72465, NM(265), SITE(105685))))))}; invoke(t155108, NM(276), SITE(105686), t155109, uint32_t(3)); }); });
(void)({ const Value t155111 = P15_72467; ({ const Value t155112[] = {Value((a2_72471 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t155113[] = {(old3_72475 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_72472)}; call(mat5_72468, undefined, t155113, uint32_t(1)); })}; invoke(t155111, NM(113), SITE(105687), t155112, uint32_t(5)); }); });
if (old3_72475) {
{
(void)({ const Value t155114 = P15_72467; ({ const Value t155115[] = {listed({listed({Value((a2_72471 - 8.0)), Value(3.0)}), listed({Value((a2_72471 - 8.0)), Value(6.0)}), listed({Value((a2_72471 - 5.0)), Value(5.2)}), listed({Value((a2_72471 - 4.4)), Value(3.0)})}), ({ const Value t155116[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_72468, undefined, t155116, uint32_t(1)); }), Value(false)}; invoke(t155114, NM(275), SITE(105688), t155115, uint32_t(3)); }); });
(void)({ const Value t155117 = P15_72467; ({ const Value t155118[] = {TX(7833), Value(a2_72471), Value(5.1), Value(1.3), ({ const Value t155119 = K2_72463; ({ const Value t155120[] = {G.BLACK9_2354, Value(0.4)}; invoke(t155119, NM(263), SITE(105689), t155120, uint32_t(2)); }); })}; invoke(t155117, NM(39), SITE(105690), t155118, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t155121 = P15_72467; ({ const Value t155122[] = {t_72474, Value(a2_72471), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_72474, SITE(105691)))))), ({ const Value t155123 = K2_72463; ({ const Value t155124[] = {(lightc_72473 ? G.BLACK9_2354 : G.WHITE12_2352), Value(0.9)}; invoke(t155123, NM(263), SITE(105692), t155124, uint32_t(2)); }); })}; invoke(t155121, NM(39), SITE(105693), t155122, uint32_t(5)); }); });
if (less(({ const Value t155125[] = {Value((20.0 + j_72470))}; call(r_72466, undefined, t155125, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t155126 = P15_72467; ({ const Value t155127[] = {({ Value t155129 = listed({TX(7834), TX(7835), TX(1979)}); element(t155129, double(i32((num(({ const Value t155128[] = {Value((30.0 + j_72470))}; call(r_72466, undefined, t155128, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_72471), Value(3.6), Value(0.85), ({ const Value t155130 = K2_72463; ({ const Value t155131[] = {(lightc_72473 ? G.BLACK9_2354 : G.WHITE12_2352), Value(0.7)}; invoke(t155130, NM(263), SITE(105694), t155131, uint32_t(2)); }); })}; invoke(t155126, NM(39), SITE(105695), t155127, uint32_t(5)); }); });
}
}
}
if (less(get(get(K2_72463, NM(192), SITE(105696)), NM(224), SITE(105697)), Value(0.01), 1)) {
for (Walk t155132(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t155132.next();) { Value e_72476 = t155132.now();
{
(void)({ Value t155136 = get(K2_72463, NM(160), SITE(105701)); ({ const Value t155135 = ({ const Value t155133 = K2_72463; ({ const Value t155134[] = {G.WARM11_2353, get(get(K2_72463, NM(192), SITE(105698)), NM(224), SITE(105699))}; invoke(t155133, NM(263), SITE(105700), t155134, uint32_t(2)); }); }); set(t155136, NM(27), t155135, SITE(105702)); t155135; }); });
(void)({ const Value t155137 = get(K2_72463, NM(160), SITE(105703)); ({ const Value t155138[] = {({ const Value t155139 = P15_72467; ({ const Value t155140[] = {add(Value(a2_72471), e_72476)}; invoke(t155139, NM(114), SITE(105704), t155140, uint32_t(1)); }); }), ({ const Value t155141 = P15_72467; ({ const Value t155142[] = {Value(2.7)}; invoke(t155141, NM(271), SITE(105705), t155142, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t155137, NM(46), SITE(105706), t155138, uint32_t(4)); }); });
(void)({ const Value t155143[] = {K2_72463, ({ const Value t155144 = P15_72467; ({ const Value t155145[] = {add(Value(a2_72471), e_72476)}; invoke(t155144, NM(114), SITE(105707), t155145, uint32_t(1)); }); }), ({ const Value t155146 = P15_72467; ({ const Value t155147[] = {Value(3.6)}; invoke(t155146, NM(271), SITE(105708), t155147, uint32_t(1)); }); }), Value((3.4 * num(get(T6_72465, NM(265), SITE(105709))))), G.WARM11_2353, Value((0.3 * num(get(get(K2_72463, NM(192), SITE(105710)), NM(224), SITE(105711)))))}; call(G.glow2_2360, undefined, t155143, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// palmtree 72352
Value w11677(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73014 = c[0]; 
double lean5_73015 = ((num(({ const Value t156427[] = {s2_73014, Value(1.0)}; call(G.hash_264, undefined, t156427, uint32_t(2)); })) - 0.5) * 0.06); Value m3_73016 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_73015 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_73015 - 0.009)), Value(0.9)}), listed({Value((lean5_73015 + 0.009)), Value(0.9)}), listed({Value(((lean5_73015 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t156428[] = {s2_73014, Value(lean5_73015), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_2427, undefined, t156428, uint32_t(7)); })});
{ double e_73018 = 0.0;
for (; (e_73018 < 13.0); (e_73018 = (e_73018 + 1.0))) {
{
double a2_73019 = ((-2.05) + ((4.1 * e_73018) / 12.0)); double L5_73020 = (0.115 * (0.86 + (0.28 * num(({ const Value t156430[] = {s2_73014, Value(e_73018), Value(4.0)}; call(G.hash_264, undefined, t156430, uint32_t(3)); }))))); double x_73021 = (lean5_73015 + (std::sin(a2_73019) * L5_73020)); double y_73022 = (0.915 + ((std::cos(a2_73019) * L5_73020) * 0.8));
(void)({ const Value t156431 = m3_73016; ({ const Value t156432[] = {listed({listed({Value(lean5_73015), Value(0.925)}), listed({add(({ const Value t156433[] = {Value(lean5_73015), Value(x_73021), Value(0.55)}; call(G.mix3_261, undefined, t156433, uint32_t(3)); }), Value(0.012)), add(({ const Value t156434[] = {Value(0.925), Value(y_73022), Value(0.5)}; call(G.mix3_261, undefined, t156434, uint32_t(3)); }), Value(0.016))}), listed({Value(x_73021), Value(y_73022)}), listed({Value((num(({ const Value t156435[] = {Value(lean5_73015), Value(x_73021), Value(0.55)}; call(G.mix3_261, undefined, t156435, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t156436[] = {Value(0.925), Value(y_73022), Value(0.5)}; call(G.mix3_261, undefined, t156436, uint32_t(3)); })) - 0.012))})})}; invoke(t156431, NM(2), SITE(106556), t156432, uint32_t(1)); }); });
}
} }
Value g_73017 = ({ const Value t156437[] = {m3_73016}; call(G.group6_2429, undefined, t156437, uint32_t(1)); });
(void)({ const Value t156438 = listed({element(m3_73016, 0.0)}); set(g_73017, NM(823), t156438, SITE(106557)); t156438; });
return g_73017;
}
// species 73544
Value w11746(const Call& c) { (void)c;     Value r_73214 = c[0]; 
return (less(r_73214, Value(0.5), 0) ? listed({TX(8121), Value(2.0), Value(4.6)}) : (less(r_73214, Value(0.74), 0) ? listed({TX(7943), Value(0.8), Value(1.8)}) : (less(r_73214, Value(0.88), 0) ? listed({TX(7944), Value(0.8), Value(1.6)}) : listed({TX(124), Value(0.7), Value(2.4)}))));
}
// warm9 73912
Value w11763(const Call& c) { Globals& G = *now_; (void)c;     Value e_73267 = c[0]; 
return ({ const Value t156834 = ({ const Value t156833[] = {e_73267}; call(G.dry2_2496, undefined, t156833, uint32_t(1)); }); !truthy(t156834) ? t156834 : Value(less(get(get(e_73267, NM(151), SITE(106790)), NM(135), SITE(106791)), Value(14.0), 1)); });
}
// liner 74197
Value w11789(const Call& c) { (void)c;     Value P15_73397 = c[0]; Value a2_73398 = c[1]; Value b_73399 = c[2]; Value len3_73400 = c[3]; Value q2_73401 = c[4]; Value s2_73402 = c[5]; Value t157019 = c[6]; if (t157019.undef()) t157019 = Value(object()); Value o_73403 = t157019; 
double h4_73404 = (num(len3_73400) * 0.094); Value W9_73405 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_73406 = add(b_73399, Value((num(len3_73400) * 0.075)));
(void)({ const Value t157020 = P15_73397; ({ const Value t157021[] = {listed({listed({a2_73398, add(y_73406, Value((h4_73404 * 0.5)))}), listed({add(a2_73398, Value((num(len3_73400) * 0.035))), add(y_73406, Value((h4_73404 * 0.12)))}), listed({add(a2_73398, Value((num(len3_73400) * 0.11))), y_73406}), listed({add(a2_73398, Value((num(len3_73400) * 0.7))), y_73406}), listed({add(a2_73398, len3_73400), add(y_73406, Value((h4_73404 * 0.72)))}), listed({add(a2_73398, len3_73400), add(y_73406, Value((h4_73404 * 0.86)))}), listed({add(a2_73398, Value((num(len3_73400) * 0.8))), add(y_73406, Value(h4_73404))}), listed({add(a2_73398, Value((num(len3_73400) * 0.1))), add(y_73406, Value(h4_73404))}), listed({add(a2_73398, Value((num(len3_73400) * 0.035))), add(y_73406, Value((h4_73404 * 0.8)))})}), W9_73405}; invoke(t157020, NM(275), SITE(106914), t157021, uint32_t(2)); }); });
(void)({ const Value t157022 = P15_73397; ({ const Value t157023[] = {listed({listed({add(a2_73398, Value((num(len3_73400) * 0.11))), y_73406}), listed({add(a2_73398, Value((num(len3_73400) * 0.7))), y_73406}), listed({add(a2_73398, len3_73400), add(y_73406, Value((h4_73404 * 0.72)))}), listed({add(a2_73398, Value((num(len3_73400) * 0.7))), add(y_73406, Value((h4_73404 * 0.36)))}), listed({add(a2_73398, Value((num(len3_73400) * 0.035))), add(y_73406, Value((h4_73404 * 0.36)))}), listed({add(a2_73398, Value((num(len3_73400) * 0.035))), add(y_73406, Value((h4_73404 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t157022, NM(275), SITE(106915), t157023, uint32_t(3)); }); });
(void)({ const Value t157024 = P15_73397; ({ const Value t157025[] = {listed({listed({add(a2_73398, Value((num(len3_73400) * 0.83))), add(y_73406, Value((h4_73404 * 0.9)))}), listed({add(a2_73398, Value((num(len3_73400) * 0.93))), add(y_73406, Value((h4_73404 * 2.75)))}), listed({add(a2_73398, Value((num(len3_73400) * 0.99))), add(y_73406, Value((h4_73404 * 2.75)))}), listed({add(a2_73398, Value((num(len3_73400) * 0.975))), add(y_73406, Value((h4_73404 * 0.85)))})}), q2_73401}; invoke(t157024, NM(275), SITE(106916), t157025, uint32_t(2)); }); });
(void)({ const Value t157026 = P15_73397; ({ const Value t157027[] = {listed({listed({add(a2_73398, Value((num(len3_73400) * 0.87))), add(y_73406, Value((h4_73404 * 0.8)))}), listed({add(a2_73398, Value((num(len3_73400) * 1.0))), add(y_73406, Value((h4_73404 * 1.05)))}), listed({add(a2_73398, Value((num(len3_73400) * 1.03))), add(y_73406, Value((h4_73404 * 1.0)))}), listed({add(a2_73398, Value((num(len3_73400) * 0.95))), add(y_73406, Value((h4_73404 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t157026, NM(275), SITE(106917), t157027, uint32_t(2)); }); });
(void)({ const Value t157028 = P15_73397; ({ const Value t157029[] = {listed({listed({add(a2_73398, Value((num(len3_73400) * 0.36))), add(y_73406, Value((h4_73404 * 0.3)))}), listed({add(a2_73398, Value((num(len3_73400) * 0.5))), Value((num(y_73406) - (h4_73404 * 0.1)))}), listed({add(a2_73398, Value((num(len3_73400) * 0.62))), add(y_73406, Value((h4_73404 * 0.06)))}), listed({add(a2_73398, Value((num(len3_73400) * 0.56))), add(y_73406, Value((h4_73404 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t157028, NM(275), SITE(106918), t157029, uint32_t(2)); }); });
(void)({ const Value t157030 = P15_73397; ({ const Value t157031[] = {add(a2_73398, Value((num(len3_73400) * 0.33))), Value((num(y_73406) - (h4_73404 * 0.52))), Value((num(len3_73400) * 0.085)), Value((h4_73404 * 0.46)), (truthy(get(o_73403, NM(3256), SITE(106919))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t157030, NM(113), SITE(106920), t157031, uint32_t(5)); }); });
(void)({ const Value t157032 = P15_73397; ({ const Value t157033[] = {add(a2_73398, Value((num(len3_73400) * 0.06))), add(y_73406, Value((h4_73404 * 0.55))), Value((num(len3_73400) * 0.78)), Value((h4_73404 * 0.16)), (truthy(get(o_73403, NM(3256), SITE(106921))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_73401), Value(false)}; invoke(t157032, NM(113), SITE(106922), t157033, uint32_t(6)); }); });
for (Walk t157034(listed({Value(0.1), Value(0.5)})); t157034.next();) { Value u_73407 = t157034.now();
{
(void)({ const Value t157035 = P15_73397; ({ const Value t157036[] = {listed({listed({listed({add(a2_73398, Value((num(len3_73400) * num(u_73407)))), y_73406}), listed({add(a2_73398, Value((num(len3_73400) * num(u_73407)))), add(b_73399, Value((num(len3_73400) * 0.02)))})})}), get(P15_73397, NM(269), SITE(106923)), Value(1.0)}; invoke(t157035, NM(276), SITE(106924), t157036, uint32_t(3)); }); });
(void)({ const Value t157037 = P15_73397; ({ const Value t157038[] = {add(a2_73398, Value((num(len3_73400) * num(u_73407)))), add(b_73399, Value((num(len3_73400) * 0.016))), Value((num(len3_73400) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t157037, NM(262), SITE(106925), t157038, uint32_t(5)); }); });
}
}
(void)({ s2_73402; undefined; });
return undefined;
}
// campfire 75855
Value w11961(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74461 = c[0]; Value q2_74462 = c[1]; Value T6_74463 = c[2]; 
Value P15_74464 = f139(K2_74461, T6_74463, undefined); double n3_74465 = (3.0 + double(i32((num(({ const Value t159964 = T6_74463; ({ const Value t159965[] = {Value(1.0)}; invoke(t159964, NM(158), SITE(108721), t159965, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_74466 = 0.0;
for (; (e_74466 < 7.0); (e_74466 = (e_74466 + 1.0))) {
(void)({ const Value t159967 = P15_74464; ({ const Value t159968[] = {Value(((-0.75) + (e_74466 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t159967, NM(262), SITE(108722), t159968, uint32_t(5)); }); });
} }
(void)({ const Value t159969[] = {K2_74461, P15_74464, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_2549, undefined, t159969, uint32_t(5)); });
{ double e_74467 = 0.0;
for (; (e_74467 < n3_74465); (e_74467 = (e_74467 + 1.0))) {
{
Value d_74468 = ({ Value t159971 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t159971, e_74467); });
(void)({ const Value t159972[] = {K2_74461, q2_74462, d_74468, made(SHAPE(1859), {TX(1224), Value((less(d_74468, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_74467) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_74467)}; call(G.one4_2537, undefined, t159972, uint32_t(5)); });
}
} }
(void)({ const Value t159973[] = {P15_74464, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t159974 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t159974, Jmod(std::fabs(num(get(q2_74462, NM(141), SITE(108723)))), 3.0)); })}; call(G.tent_2546, undefined, t159973, uint32_t(5)); });
if (less(({ const Value t159975 = T6_74463; ({ const Value t159976[] = {Value(5.0)}; invoke(t159975, NM(158), SITE(108724), t159976, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t159977[] = {K2_74461, q2_74462, Value(9.0), TX(1639), Value(5.4), ({ Value t159978 = G.PAINT3_2541; element(t159978, Jmod(std::fabs(num(get(q2_74462, NM(141), SITE(108725)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2542, undefined, t159977, uint32_t(7)); });
}
return undefined;
}
// function 77469
Value w12132(const Call& c) { (void)c;     Value v_75490 = c[0]; 
return Value((num(v_75490) * 0.7));
}
// species 78102
Value w12155(const Call& c) { (void)c;     Value r_75563 = c[0]; 
return (less(r_75563, Value(0.6), 0) ? listed({TX(7943), Value(0.8), Value(2.0)}) : (less(r_75563, Value(0.82), 0) ? listed({TX(8121), Value(2.0), Value(4.6)}) : listed({TX(7944), Value(0.8), Value(1.8)})));
}
// reed 78345
Value w12188(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75784 = c[0]; 
Value L5_75785 = Value(array());
{ double i_75786 = 0.0;
for (; (i_75786 < 13.0); (i_75786 = (i_75786 + 1.0))) {
{
double x_75787 = ({ double t162990 = ((i_75786 - 6.0) * 0.1); (t162990 + (0.05 * num(({ const Value t162989[] = {s2_75784, Value(i_75786)}; call(G.hash_264, undefined, t162989, uint32_t(2)); })))); }); double t_75788 = (0.7 + (0.3 * num(({ const Value t162991[] = {s2_75784, Value(i_75786), Value(2.0)}; call(G.hash_264, undefined, t162991, uint32_t(3)); })))); double d_75789 = (0.16 * (num(({ const Value t162992[] = {s2_75784, Value(i_75786), Value(3.0)}; call(G.hash_264, undefined, t162992, uint32_t(3)); })) - 0.4));
(void)({ const Value t162993 = L5_75785; ({ const Value t162994[] = {({ const Value t162995[] = {Value(x_75787), Value(0.0), Value((x_75787 + d_75789)), Value(t_75788), Value(0.013), Value(0.005)}; call(G.stick2_2588, undefined, t162995, uint32_t(6)); })}; invoke(t162993, NM(2), SITE(110478), t162994, uint32_t(1)); }); });
if ((Jmod(i_75786, 3.0) == 0.0)) {
(void)({ const Value t162996 = L5_75785; ({ const Value t162997[] = {listed({listed({Value(((x_75787 + d_75789) - 0.02)), Value((t_75788 - 0.14))}), listed({Value(((x_75787 + d_75789) - 0.035)), Value(t_75788)}), listed({Value((x_75787 + d_75789)), Value((t_75788 + 0.06))}), listed({Value(((x_75787 + d_75789) + 0.035)), Value(t_75788)}), listed({Value(((x_75787 + d_75789) + 0.02)), Value((t_75788 - 0.14))})})}; invoke(t162996, NM(2), SITE(110479), t162997, uint32_t(1)); }); });
}
}
} }
return ({ const Value t162998[] = {({ const Value t162999[] = {L5_75785}; call(G.many2_2587, undefined, t162999, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_2591, undefined, t162998, uint32_t(2)); });
}
// ostriches 78778
Value w12264(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76025 = c[0]; Value q2_76026 = c[1]; Value T6_76027 = c[2]; 
if ((less(({ const Value t163312 = T6_76027; ({ const Value t163313[] = {Value(2.0)}; invoke(t163312, NM(158), SITE(110617), t163313, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K2_76025, NM(192), SITE(110618)), NM(293), SITE(110619)), Value(0.3), 1))) {
{
const Value t163317 = listOf(({ Value t163315 = listed({TX(1235), TX(8346), TX(8346)}); Value t163316 = ({ const Value t163314[] = {T6_76027, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2631, undefined, t163314, uint32_t(4)); }); f2926(K2_76025, q2_76026, T6_76027, t163315, t163316, 4.0, 9.0, 190.0, made(SHAPE(269), {Value(1.0)})); })); Value X_76028 = element(t163317, 0.0); Value dir_76029 = element(t163317, 1.0);
if (less(get(get(K2_76025, NM(151), SITE(110620)), NM(529), SITE(110621)), Value(0.2), 0)) {
(void)({ const Value t163318 = K2_76025; ({ const Value t163319[] = {Value((num(X_76028) - (num(dir_76029) * 1.0))), Value(function(w12265, "", 1, {q2_76026, K2_76025}, 2)), get(q2_76026, NM(139), SITE(110622)), dir_76029, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t163318, NM(857), SITE(110623), t163319, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t163321 = listed({TX(1235), TX(8346)}); f2924(K2_76025, q2_76026, T6_76027, t163321, ({ const Value t163320[] = {T6_76027, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2631, undefined, t163320, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// termites 78810
Value w12270(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76055 = c[0]; Value q2_76056 = c[1]; Value T6_76057 = c[2]; 
Value P15_76058 = ({ const Value t163381[] = {K2_76055, q2_76056, T6_76057}; call(G.straight2_2630, undefined, t163381, uint32_t(3)); }); Value n3_76059 = ({ const Value t163382[] = {T6_76057, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2631, undefined, t163382, uint32_t(4)); });
{ double j_76060 = 0.0;
for (; less(Value(j_76060), n3_76059, 0); (j_76060 = (j_76060 + 1.0))) {
{
double x_76061 = (j_76060 * 3.4); double h4_76062 = (1.3 + (1.7 * num(({ const Value t163384 = T6_76057; ({ const Value t163385[] = {Value((3.0 + j_76060))}; invoke(t163384, NM(158), SITE(110669), t163385, uint32_t(1)); }); })))); Value l_76063 = Value(array()); Value r_76064 = Value(array());
{ double e_76065 = 0.0;
for (; (e_76065 <= 6.0); (e_76065 = (e_76065 + 1.0))) {
{
double u_76066 = (e_76065 / 6.0); double w_76067 = (((Jpow((1.0 - u_76066), 0.7) * h4_76062) * 0.36) + 0.05);
(void)({ const Value t163387 = l_76063; ({ const Value t163388[] = {listed({Value(((x_76061 - (w_76067 * (0.85 + (0.3 * num(({ const Value t163389 = T6_76057; ({ const Value t163390[] = {Value(({ double t163391 = (10.0 + (j_76060 * 9.0)); (t163391 + e_76065); }))}; invoke(t163389, NM(158), SITE(110670), t163390, uint32_t(1)); }); })))))) + (u_76066 * 0.14))), Value((u_76066 * h4_76062))})}; invoke(t163387, NM(2), SITE(110671), t163388, uint32_t(1)); }); });
(void)({ const Value t163392 = r_76064; ({ const Value t163393[] = {listed({Value(((x_76061 + (w_76067 * (0.85 + (0.3 * num(({ const Value t163394 = T6_76057; ({ const Value t163395[] = {Value(({ double t163396 = (40.0 + (j_76060 * 9.0)); (t163396 + e_76065); }))}; invoke(t163394, NM(158), SITE(110672), t163395, uint32_t(1)); }); })))))) + (u_76066 * 0.14))), Value((u_76066 * h4_76062))})}; invoke(t163392, NM(1143), SITE(110673), t163393, uint32_t(1)); }); });
}
} }
(void)({ const Value t163397 = T6_76057; ({ const Value t163398[] = {({ const Value t163399 = P15_76058; ({ const Value t163400[] = {Value(x_76061)}; invoke(t163399, NM(114), SITE(110674), t163400, uint32_t(1)); }); }), ({ const Value t163401 = P15_76058; ({ const Value t163402[] = {Value(0.0)}; invoke(t163401, NM(271), SITE(110675), t163402, uint32_t(1)); }); }), Value(0.9)}; invoke(t163397, NM(341), SITE(110676), t163398, uint32_t(3)); }); });
(void)({ const Value t163403 = P15_76058; ({ const Value t163404[] = {({ Arr* t163405 = array(2); spread(t163405, l_76063); spread(t163405, r_76064); Value{t163405}; }), ({ const Value t163406 = T6_76057; ({ const Value t163407[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t163406, NM(182), SITE(110677), t163407, uint32_t(1)); }); })}; invoke(t163403, NM(275), SITE(110678), t163404, uint32_t(2)); }); });
(void)({ const Value t163408 = P15_76058; ({ const Value t163409[] = {({ Arr* t163410 = array(3); t163410->push(listed({Value((x_76061 + 0.1)), Value((h4_76062 * 0.98))})); spread(t163410, ({ const Value t163411 = r_76064; ({ const Value t163412[] = {Value(0.0), Value(7.0)}; invoke(t163411, NM(232), SITE(110679), t163412, uint32_t(2)); }); })); t163410->push(listed({Value((x_76061 + 0.1)), Value(0.0)})); Value{t163410}; }), ({ const Value t163413 = K2_76055; ({ const Value t163414[] = {G.BLACK10_2620, Value(0.15)}; invoke(t163413, NM(263), SITE(110680), t163414, uint32_t(2)); }); }), Value(false)}; invoke(t163408, NM(275), SITE(110681), t163409, uint32_t(3)); }); });
}
} }
return undefined;
}
// bikeman 78930
Value w12296(const Call& c) { (void)c;     Value K2_76173 = c[0]; Value q2_76174 = c[1]; Value T6_76175 = c[2]; 
double far8_76176 = 90.0; double v_76177 = 4.2; double u_76178 = Jmod(num(({ double t163612 = ((num(get(K2_76173, NM(154), SITE(110805))) * v_76177) / far8_76176); add(Value(t163612), ({ const Value t163610 = T6_76175; ({ const Value t163611[] = {Value(1.0)}; invoke(t163610, NM(158), SITE(110806), t163611, uint32_t(1)); }); })); })), 2.0); double dir_76179 = ((u_76178 < 1.0) ? 1.0 : (-1.0)); double a2_76180 = (((u_76178 < 1.0) ? u_76178 : (2.0 - u_76178)) * far8_76176); Value k_76181 = ({ const Value t163613 = T6_76175; ({ const Value t163614[] = {Value(2.0)}; invoke(t163613, NM(158), SITE(110807), t163614, uint32_t(1)); }); });
(void)({ double t163615 = (num(add(get(q2_76174, NM(78), SITE(110808)), Value(a2_76180))) - (far8_76176 / 2.0)); Value t163616 = get(q2_76174, NM(139), SITE(110809)); Value t163617 = Value(function(w12297, "", 1, {k_76181, T6_76175}, 2)); f2929(K2_76173, t163615, t163616, dir_76179, a2_76180, t163617, get(q2_76174, NM(141), SITE(110810))); });
return undefined;
}
// fish 80991
Value w12513(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77232 = c[0]; 
const Value t166977 = S37_77232; needObject(t166977); Value P15_77233 = get(t166977, NM(832), SITE(113011)); Value mat5_77234 = get(t166977, NM(270), SITE(113012)); Value K2_77235 = get(t166977, NM(1157), SITE(113013));
(void)({ const Value t166978[] = {S37_77232, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_7325, undefined, t166978, uint32_t(5)); });
(void)({ const Value t166979[] = {S37_77232, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_2676, undefined, t166979, uint32_t(4)); });
(void)({ const Value t166980 = S37_77232; ({ const Value t166981[] = {Value(function(w12514, "", 0, {P15_77233, mat5_77234, S37_77232}, 2))}; invoke(t166980, NM(594), SITE(113014), t166981, uint32_t(1)); }); });
(void)({ const Value t166982[] = {S37_77232, Value(0.3)}; call(G.seller_2685, undefined, t166982, uint32_t(2)); });
(void)({ const Value t166983[] = {S37_77232, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_2686, undefined, t166983, uint32_t(2)); });
(void)({ const Value t166984 = S37_77232; ({ const Value t166985[] = {Value(0.0), Value(1.95)}; invoke(t166984, NM(1653), SITE(113015), t166985, uint32_t(2)); }); });
(void)get(K2_77235, NM(151), SITE(113016));
return undefined;
}
// function 81027
Value w12518(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_77243 = c.fn->held_()[0]; const Value P15_77244 = c.fn->held_()[1]; const Value mat5_77245 = c.fn->held_()[2];   
{ double e_77246 = 0.0;
for (; (e_77246 < 7.0); (e_77246 = (e_77246 + 1.0))) {
{
double x_77247 = ((-1.5) + (e_77246 * 0.5)); Value q2_77248 = ({ Value t167026 = G.SPICE_2683; element(t167026, Jmod(double(i32(num(({ double t167025 = e_77246; add(Value(t167025), get(S37_77243, NM(141), SITE(113035))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t167027 = P15_77244; ({ const Value t167028[] = {listed({listed({Value((x_77247 - 0.22)), Value(0.62)}), listed({Value(x_77247), Value(1.12)}), listed({Value((x_77247 + 0.22)), Value(0.62)})}), ({ const Value t167029[] = {q2_77248}; call(mat5_77245, undefined, t167029, uint32_t(1)); })}; invoke(t167027, NM(275), SITE(113036), t167028, uint32_t(2)); }); });
(void)({ const Value t167030 = P15_77244; ({ const Value t167031[] = {listed({listed({Value((x_77247 - 0.24)), Value(0.6)}), listed({Value((x_77247 - 0.24)), Value(0.72)}), listed({Value((x_77247 + 0.24)), Value(0.72)}), listed({Value((x_77247 + 0.24)), Value(0.6)})}), ({ const Value t167032[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_77245, undefined, t167032, uint32_t(1)); }), Value(false)}; invoke(t167030, NM(275), SITE(113037), t167031, uint32_t(3)); }); });
}
} }
{ double e_77249 = 0.0;
for (; (e_77249 < 4.0); (e_77249 = (e_77249 + 1.0))) {
(void)({ double t167036 = ((-1.4) + (e_77249 * 0.9)); f2991(S37_77243, t167036, ({ Value t167035 = G.SPICE_2683; element(t167035, Jmod(double(i32(num(({ double t167034 = (e_77249 * 2.0); add(Value(t167034), get(S37_77243, NM(141), SITE(113038))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// skyscrapers 82868
Value w12662(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78130 = c[0]; Value i_78131 = c[1]; Value T6_78132 = c[2]; 
const Value t169359 = T6_78132; needObject(t169359); Value r_78133 = get(t169359, NM(158), SITE(114434)); const Value t169360 = K2_78130; needObject(t169360); Value c2_78134 = get(t169360, NM(160), SITE(114435)); Value css12_78135 = get(t169360, NM(263), SITE(114436)); Value L5_78136 = get(t169360, NM(192), SITE(114437)); double m3_78137 = Jmax(num(get(T6_78132, NM(265), SITE(114438))), 0.3); Value P15_78138 = ({ const Value t169361[] = {K2_78130, get(T6_78132, NM(114), SITE(114439)), add(get(T6_78132, NM(8), SITE(114440)), Value(2.0)), Value(m3_78137), get(T6_78132, NM(49), SITE(114441))}; call(G.pen5_2707, undefined, t169361, uint32_t(5)); }); Value l_78139 = Value(array());
(void)({ const double t169362 = 0.8; set(c2_78134, NM(183), Value(t169362), SITE(114442)); t169362; });
{ double j_78140 = 0.0;
for (; (j_78140 < 13.0); (j_78140 = (j_78140 + 1.0))) {
{
double a2_78141 = ({ double t169365 = ((j_78140 - 6.5) * 24.0); (t169365 + (12.0 * num(({ const Value t169364[] = {Value(1.0), Value(j_78140)}; call(r_78133, undefined, t169364, uint32_t(2)); })))); }); double mid5_78142 = (1.0 - (std::fabs((j_78140 - 6.0)) / 7.0)); double h4_78143 = ({ double t169368 = (18.0 + (30.0 * num(({ const Value t169366[] = {Value(2.0), Value(j_78140)}; call(r_78133, undefined, t169366, uint32_t(2)); })))); (t169368 + ((120.0 * mid5_78142) * num(({ const Value t169367[] = {Value(3.0), Value(j_78140)}; call(r_78133, undefined, t169367, uint32_t(2)); })))); }); double w_78144 = (13.0 + (9.0 * num(({ const Value t169369[] = {Value(4.0), Value(j_78140)}; call(r_78133, undefined, t169369, uint32_t(2)); })))); Value q2_78145 = ({ const Value t169370 = T6_78132; ({ const Value t169371[] = {({ Value t169373 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t169373, double(i32((num(({ const Value t169372[] = {Value(5.0), Value(j_78140)}; call(r_78133, undefined, t169372, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t169370, NM(270), SITE(114443), t169371, uint32_t(1)); }); });
(void)({ const Value t169374 = P15_78138; ({ const Value t169375[] = {Value(a2_78141), Value(0.0), Value(w_78144), Value(h4_78143), q2_78145}; invoke(t169374, NM(113), SITE(114444), t169375, uint32_t(5)); }); });
if (less(({ const Value t169376[] = {Value(6.0), Value(j_78140)}; call(r_78133, undefined, t169376, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t169377 = P15_78138; ({ const Value t169378[] = {Value((a2_78141 + (w_78144 * 0.14))), Value(h4_78143), Value((w_78144 * 0.72)), Value(5.0), q2_78145}; invoke(t169377, NM(113), SITE(114445), t169378, uint32_t(5)); }); });
(void)({ const Value t169379 = P15_78138; ({ const Value t169380[] = {Value((a2_78141 + (w_78144 * 0.3))), Value((h4_78143 + 5.0)), Value((w_78144 * 0.4)), Value(4.0), q2_78145}; invoke(t169379, NM(113), SITE(114446), t169380, uint32_t(5)); }); });
}
}
if ((h4_78143 > 80.0)) {
{
(void)({ const Value t169381 = P15_78138; ({ const Value t169382[] = {listed({listed({listed({Value((a2_78141 + (w_78144 / 2.0))), Value((less(({ const Value t169383[] = {Value(6.0), Value(j_78140)}; call(r_78133, undefined, t169383, uint32_t(2)); }), Value(0.35), 0) ? (h4_78143 + 9.0) : h4_78143))}), listed({Value((a2_78141 + (w_78144 / 2.0))), Value((h4_78143 + 16.0))})})})}; invoke(t169381, NM(276), SITE(114447), t169382, uint32_t(1)); }); });
if (truthy(get(T6_78132, NM(24), SITE(114448)))) { (void)({ const Value t169384 = l_78139; ({ const Value t169385[] = {listed({Value((a2_78141 + (w_78144 / 2.0))), Value((h4_78143 + 16.0))})}; invoke(t169384, NM(2), SITE(114449), t169385, uint32_t(1)); }); });
 }
}
}
double rows5_78146 = Jmin(9.0, double(i32(((h4_78143 * m3_78137) / 5.0)) | i32(0.0))); double cols3_78147 = Jmin(4.0, double(i32(((w_78144 * m3_78137) / 3.0)) | i32(0.0)));
if (less(get(L5_78136, NM(224), SITE(114450)), Value(0.01), 1)) {
{
(void)({ const Value t169387 = ({ const Value t169386[] = {G.WARM14_2698, Value((0.8 * num(get(L5_78136, NM(224), SITE(114451)))))}; call(css12_78135, undefined, t169386, uint32_t(2)); }); set(c2_78134, NM(27), t169387, SITE(114452)); t169387; });
{ double e_78148 = 0.0;
for (; (e_78148 < rows5_78146); (e_78148 = (e_78148 + 1.0))) {
{ double k_78149 = 0.0;
for (; (k_78149 < cols3_78147); (k_78149 = (k_78149 + 1.0))) {
if (less(({ const Value t169390[] = {({ Value t169391 = get(i_78131, NM(137), SITE(114453)); add(t169391, Value(j_78140)); }), Value(e_78148), Value(k_78149)}; call(G.hash_264, undefined, t169390, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t169392 = c2_78134; ({ const Value t169393[] = {({ const Value t169394 = P15_78138; ({ const Value t169395[] = {Value((a2_78141 + ((w_78144 * (k_78149 + 0.4)) / cols3_78147)))}; invoke(t169394, NM(114), SITE(114454), t169395, uint32_t(1)); }); }), ({ const Value t169396 = P15_78138; ({ const Value t169397[] = {Value(((h4_78143 * (e_78148 + 0.7)) / rows5_78146))}; invoke(t169396, NM(271), SITE(114455), t169397, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t169392, NM(46), SITE(114456), t169393, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t169398[] = {Value(7.0), Value(j_78140)}; call(r_78133, undefined, t169398, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t169403 = ({ const Value t169399[] = {({ Value t169402 = G.NEON3_2702; element(t169402, ({ Value t169401 = G.COLS3_2703; element(t169401, Jmod(({ double t169400 = j_78140; (t169400 + std::floor((num(get(K2_78130, NM(154), SITE(114457))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L5_78136, NM(224), SITE(114458)))))}; call(css12_78135, undefined, t169399, uint32_t(2)); }); set(c2_78134, NM(27), t169403, SITE(114459)); t169403; });
(void)({ const Value t169404 = c2_78134; ({ const Value t169405[] = {({ const Value t169406 = P15_78138; ({ const Value t169407[] = {Value(a2_78141)}; invoke(t169406, NM(114), SITE(114460), t169407, uint32_t(1)); }); }), ({ const Value t169408 = P15_78138; ({ const Value t169409[] = {Value(h4_78143)}; invoke(t169408, NM(271), SITE(114461), t169409, uint32_t(1)); }); }), Value((w_78144 * m3_78137)), Value(1.5)}; invoke(t169404, NM(46), SITE(114462), t169405, uint32_t(4)); }); });
(void)({ const Value t169410 = c2_78134; ({ const Value t169411[] = {({ const Value t169412 = P15_78138; ({ const Value t169413[] = {Value(a2_78141)}; invoke(t169412, NM(114), SITE(114463), t169413, uint32_t(1)); }); }), ({ const Value t169414 = P15_78138; ({ const Value t169415[] = {Value(h4_78143)}; invoke(t169414, NM(271), SITE(114464), t169415, uint32_t(1)); }); }), Value(1.2), Value(((h4_78143 * m3_78137) * 0.7))}; invoke(t169410, NM(46), SITE(114465), t169411, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_78137 > 0.5)) {
{
Value n3_78150 = ({ const Value t169416[] = {Value(double(i32((h4_78143 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_260, undefined, t169416, uint32_t(3)); });
(void)({ const Value t169417 = P15_78138; ({ const Value t169418[] = {({ const Value t169419 = global(NM(175), SITE(114466)); ({ const Value t169420[] = {made(SHAPE(12), {Value((num(n3_78150) - 1.0))}), Value(function(w12663, "", 2, {Value(a2_78141), Value(w_78144), Value(h4_78143), n3_78150}, 2))}; invoke(t169419, NM(131), SITE(114467), t169420, uint32_t(2)); }); }), ({ const Value t169421[] = {G.BLACK12_2699, Value(0.14)}; call(css12_78135, undefined, t169421, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_78137)))}; invoke(t169417, NM(276), SITE(114468), t169418, uint32_t(3)); }); });
(void)({ const Value t169422 = P15_78138; ({ const Value t169423[] = {Value((a2_78141 + (w_78144 * 0.62))), Value(0.0), Value((w_78144 * 0.38)), Value(h4_78143), ({ const Value t169424[] = {G.BLACK12_2699, Value(0.09)}; call(css12_78135, undefined, t169424, uint32_t(2)); }), Value(false)}; invoke(t169422, NM(113), SITE(114469), t169423, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t169425(l_78139); t169425.next();) { const Value t169426 = listOf(t169425.now()); Value a2_78153 = element(t169426, 0.0); Value b_78154 = element(t169426, 1.0);
{
(void)({ const Value t169428 = ({ const Value t169427[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L5_78136, NM(224), SITE(114470))}; call(css12_78135, undefined, t169427, uint32_t(2)); }); set(c2_78134, NM(27), t169428, SITE(114471)); t169428; });
(void)({ const Value t169429 = c2_78134; ({ const Value t169430[] = {Value((num(({ const Value t169431 = P15_78138; ({ const Value t169432[] = {a2_78153}; invoke(t169431, NM(114), SITE(114472), t169432, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t169433 = P15_78138; ({ const Value t169434[] = {b_78154}; invoke(t169433, NM(271), SITE(114473), t169434, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t169429, NM(46), SITE(114474), t169430, uint32_t(4)); }); });
}
}
return undefined;
}
// function 86444
Value w12896(const Call& c) { (void)c;   const Value K2_79901 = c.fn->held_()[0]; const Value P15_79905 = c.fn->held_()[1];   
return f2922(K2_79901, P15_79905, 0.0, 1.0);
}
// rainNorth 87206
Value w12991(const Call& c) { Globals& G = *now_; (void)c;     Value d_80546 = c[0]; 
return Value(({ Value t176066 = ({ const Value t176064[] = {d_80546, Value(175.0), Value(215.0)}; call(G.ease_263, undefined, t176064, uint32_t(3)); }); (num(t176066) * (1.0 - num(({ const Value t176065[] = {d_80546, Value(262.0), Value(310.0)}; call(G.ease_263, undefined, t176065, uint32_t(3)); })))); }));
}
// function 88766
Value w13082(const Call& c) { (void)c;   const double w_80739 = num(c.fn->held_()[0]);  Value __80747 = c[0]; Value f3_80748 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_80748) * 3.1) + 9.3))}), listed({Value(w_80739), Value(((num(f3_80748) * 3.1) + 9.3))})});
}
// function 88998
Value w13127(const Call& c) { Globals& G = *now_; (void)c;     Value e_80943 = c[0]; 
return ({ const Value t176968 = ({ const Value t176967[] = {e_80943}; call(G.day12_2914, undefined, t176967, uint32_t(1)); }); !truthy(t176968) ? t176968 : Value(less(get(get(e_80943, NM(151), SITE(119031)), NM(529), SITE(119032)), Value(0.1), 0)); });
}
// liveoak 89902
Value w13177(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81070 = c[0]; 
Value m3_81071 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_81073 = 0.0;
for (; (i_81073 < 7.0); (i_81073 = (i_81073 + 1.0))) {
{
double u_81074 = (((i_81073 / 6.0) * 2.0) - 1.0);
(void)({ const Value t177135 = m3_81071; ({ const Value t177136[] = {({ const Value t177137[] = {Value(({ double t177138 = (num(s2_81070) * 13.0); (t177138 + i_81073); })), Value((u_81074 * 0.56)), Value(((0.6 - ((0.1 * u_81074) * u_81074)) + (0.06 * num(({ const Value t177139[] = {s2_81070, Value(i_81073)}; call(G.hash_264, undefined, t177139, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_2721, undefined, t177137, uint32_t(7)); })}; invoke(t177135, NM(2), SITE(119172), t177136, uint32_t(1)); }); });
}
} }
(void)({ const Value t177140 = m3_81071; ({ const Value t177141[] = {({ const Value t177142[] = {s2_81070, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_2721, undefined, t177142, uint32_t(7)); })}; invoke(t177140, NM(2), SITE(119173), t177141, uint32_t(1)); }); });
{ double i_81075 = 0.0;
for (; (i_81075 < 13.0); (i_81075 = (i_81075 + 1.0))) {
{
double x_81076 = ({ double t177145 = ((((i_81075 / 12.0) * 2.0) - 1.0) * 0.62); (t177145 + (0.04 * (num(({ const Value t177144[] = {s2_81070, Value(i_81075), Value(8.0)}; call(G.hash_264, undefined, t177144, uint32_t(3)); })) - 0.5))); }); double y_81077 = (0.5 - (0.06 * num(({ const Value t177146[] = {s2_81070, Value(i_81075), Value(6.0)}; call(G.hash_264, undefined, t177146, uint32_t(3)); })))); double L5_81078 = (0.1 + (0.16 * num(({ const Value t177147[] = {s2_81070, Value(i_81075), Value(5.0)}; call(G.hash_264, undefined, t177147, uint32_t(3)); }))));
(void)({ const Value t177148 = m3_81071; ({ const Value t177149[] = {listed({listed({Value((x_81076 - 0.014)), Value(y_81077)}), listed({Value((x_81076 - 0.01)), Value((y_81077 - (L5_81078 * 0.6)))}), listed({Value(x_81076), Value((y_81077 - L5_81078))}), listed({Value((x_81076 + 0.012)), Value((y_81077 - (L5_81078 * 0.5)))}), listed({Value((x_81076 + 0.014)), Value(y_81077)})})}; invoke(t177148, NM(2), SITE(119174), t177149, uint32_t(1)); }); });
}
} }
Value g_81072 = ({ const Value t177150[] = {m3_81071}; call(G.many3_2717, undefined, t177150, uint32_t(1)); });
(void)({ const Value t177151 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_81072, NM(230), t177151, SITE(119175)); t177151; });
(void)({ const double t177152 = 24.0; set(g_81072, NM(1532), Value(t177152), SITE(119176)); t177152; });
(void)({ const Value t177153 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_81072, NM(363), t177153, SITE(119177)); t177153; });
return g_81072;
}
// dolphins 91396
Value w13287(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81879 = c[0]; Value q2_81880 = c[1]; Value T6_81881 = c[2]; 
{ double j_81882 = 0.0;
for (; (j_81882 < 4.0); (j_81882 = (j_81882 + 1.0))) {
{
Value t0_81883 = ({ Value t179692 = ({ double t179691 = (num(get(K2_81879, NM(154), SITE(120627))) * 0.3); add(Value(t179691), ({ const Value t179689 = T6_81881; ({ const Value t179690[] = {Value(j_81882)}; invoke(t179689, NM(158), SITE(120628), t179690, uint32_t(1)); }); })); }); add(t179692, Value((j_81882 * 0.11))); }); double t_81884 = Jmod(num(t0_81883), 1.0); Value X_81885 = ({ Value t179695 = ({ Value t179694 = get(q2_81880, NM(78), SITE(120629)); add(t179694, element(({ const Value t179693[] = {Value((std::floor(num(t0_81883)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_2985, undefined, t179693, uint32_t(3)); }), 0.0)); }); add(t179695, Value((j_81882 * 4.0))); }); Value z_81886 = ({ Value t179696 = get(q2_81880, NM(139), SITE(120630)); add(t179696, Value((j_81882 * 3.0))); }); double m3_81887 = ({ Value t179697 = get(K2_81879, NM(202), SITE(120631)); (num(t179697) / num(add(z_81886, get(K2_81879, NM(314), SITE(120632))))); }); double u_81888 = (t_81884 / 0.34);
if ((u_81888 > 1.0)) {
{
continue;
}
}
double h4_81889 = ((std::sin((M_PI * u_81888)) * 1.5) - 0.4); double a2_81890 = (std::cos((M_PI * u_81888)) * 0.7); const Value t179698 = K2_81879; needObject(t179698); Value c2_81891 = get(t179698, NM(160), SITE(120633));
Value x_81892 = ({ const Value t179699 = K2_81879; ({ const Value t179700[] = {add(X_81885, Value((u_81888 * 4.0))), z_81886}; invoke(t179699, NM(323), SITE(120634), t179700, uint32_t(2)); }); }); Value y02_81893 = ({ const Value t179701 = K2_81879; ({ const Value t179702[] = {Value(0.0), z_81886}; invoke(t179701, NM(324), SITE(120635), t179702, uint32_t(2)); }); });
(void)({ const Value t179703 = c2_81891; invoke(t179703, NM(35), SITE(120636), nullptr, uint32_t(0)); });
(void)({ const Value t179704 = c2_81891; invoke(t179704, NM(180), SITE(120637), nullptr, uint32_t(0)); });
(void)({ const Value t179705 = c2_81891; ({ const Value t179706[] = {Value((num(x_81892) - (5.0 * m3_81887))), Value((num(y02_81893) - (5.0 * m3_81887))), Value((10.0 * m3_81887)), Value((5.0 * m3_81887))}; invoke(t179705, NM(245), SITE(120638), t179706, uint32_t(4)); }); });
(void)({ const Value t179707 = c2_81891; invoke(t179707, NM(317), SITE(120639), nullptr, uint32_t(0)); });
(void)({ const Value t179708 = c2_81891; ({ const Value t179709[] = {x_81892, Value((num(y02_81893) - (h4_81889 * m3_81887)))}; invoke(t179708, NM(201), SITE(120640), t179709, uint32_t(2)); }); });
(void)({ const Value t179710 = c2_81891; ({ const Value t179711[] = {Value((-a2_81890))}; invoke(t179710, NM(629), SITE(120641), t179711, uint32_t(1)); }); });
Value P15_81894 = ({ const Value t179712[] = {K2_81879, Value(0.0), Value(0.0), Value((m3_81887 * 1.15)), get(T6_81881, NM(269), SITE(120642))}; call(G.pen5_2707, undefined, t179712, uint32_t(5)); });
(void)({ const double t179713 = 0.8; set(c2_81891, NM(183), Value(t179713), SITE(120643)); t179713; });
(void)({ const Value t179714 = P15_81894; ({ const Value t179715[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t179716 = T6_81881; ({ const Value t179717[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t179716, NM(182), SITE(120644), t179717, uint32_t(1)); }); })}; invoke(t179714, NM(522), SITE(120645), t179715, uint32_t(2)); }); });
(void)({ const Value t179718 = c2_81891; invoke(t179718, NM(40), SITE(120646), nullptr, uint32_t(0)); });
(void)({ Value t179722 = get(K2_81879, NM(160), SITE(120650)); ({ const Value t179721 = ({ const Value t179719 = K2_81879; ({ const Value t179720[] = {G.WHITE18_2941, Value(((0.5 * num(get(get(K2_81879, NM(192), SITE(120647)), NM(293), SITE(120648)))) * (1.0 - (std::fabs((u_81888 - 0.5)) * 1.4))))}; invoke(t179719, NM(263), SITE(120649), t179720, uint32_t(2)); }); }); set(t179722, NM(27), t179721, SITE(120651)); t179721; }); });
(void)({ const Value t179723 = get(K2_81879, NM(160), SITE(120652)); ({ const Value t179724[] = {Value((num(x_81892) - (1.2 * m3_81887))), Value((num(y02_81893) - 1.0)), Value((2.4 * m3_81887)), Value(1.4)}; invoke(t179723, NM(46), SITE(120653), t179724, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 91443
Value w13292(const Call& c) { (void)c;   const Value K2_81920 = c.fn->held_()[0]; const Value q2_81921 = c.fn->held_()[1];  Value __81924 = c[0]; Value e_81925 = c[1]; 
const Value t179778 = listOf(({ Value t179777 = get(K2_81920, NM(154), SITE(120704)); f62(t179777, Value(2.0), e_81925, get(q2_81921, NM(141), SITE(120705))); })); Value u_81926 = element(t179778, 0.0); Value r_81927 = element(t179778, 1.0); Value a2_81928 = ({ const Value t179779[] = {Value(1.0)}; call(r_81927, undefined, t179779, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_81928) * 0.24))), Value((2.2 - (0.5 * num(u_81926))))}), listed({Value((0.24 + (num(a2_81928) * 0.4))), Value((1.8 - (0.9 * num(u_81926))))})});
}
// boatforsale 91584
Value w13310(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82039 = c[0]; Value q2_82040 = c[1]; Value T6_82041 = c[2]; 
Value P15_82042 = ({ const Value t180101[] = {K2_82039, T6_82041}; call(G.small6_2953, undefined, t180101, uint32_t(2)); }); Value f3_82043 = get(T6_82041, NM(182), SITE(120936));
Value steel_82044 = ({ const Value t180102[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_82043, undefined, t180102, uint32_t(1)); });
(void)({ const Value t180103 = P15_82042; ({ const Value t180104[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_82044}; invoke(t180103, NM(113), SITE(120937), t180104, uint32_t(5)); }); });
(void)({ const Value t180105 = P15_82042; ({ const Value t180106[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_82044, Value(Jmax(1.4, (0.07 * num(get(P15_82042, NM(265), SITE(120938))))))}; invoke(t180105, NM(276), SITE(120939), t180106, uint32_t(3)); }); });
(void)({ const Value t180107[] = {K2_82039, ({ const Value t180108[] = {K2_82039, ({ const Value t180109 = P15_82042; ({ const Value t180110[] = {Value(0.0)}; invoke(t180109, NM(114), SITE(120940), t180110, uint32_t(1)); }); }), ({ const Value t180111 = P15_82042; ({ const Value t180112[] = {Value(0.62)}; invoke(t180111, NM(271), SITE(120941), t180112, uint32_t(1)); }); }), get(P15_82042, NM(265), SITE(120942)), get(P15_82042, NM(269), SITE(120943))}; call(G.pen5_2707, undefined, t180108, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t180113[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_82043, undefined, t180113, uint32_t(1)); }), made(SHAPE(562), {Value(0.9)})}; call(G.boat2_2939, undefined, t180107, uint32_t(6)); });
(void)({ const Value t180114 = P15_82042; ({ const Value t180115[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t180116[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_82043, undefined, t180116, uint32_t(1)); })}; invoke(t180114, NM(262), SITE(120944), t180115, uint32_t(4)); }); });
(void)({ const Value t180117 = P15_82042; ({ const Value t180118[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t180119[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_82043, undefined, t180119, uint32_t(1)); })}; invoke(t180117, NM(262), SITE(120945), t180118, uint32_t(4)); }); });
(void)({ const Value t180120 = P15_82042; ({ const Value t180121[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_82044}; invoke(t180120, NM(275), SITE(120946), t180121, uint32_t(2)); }); });
(void)({ const Value t180122 = P15_82042; ({ const Value t180123[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t180124[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_82043, undefined, t180124, uint32_t(1)); })}; invoke(t180122, NM(275), SITE(120947), t180123, uint32_t(2)); }); });
(void)({ const Value t180125 = P15_82042; ({ const Value t180126[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t180127[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_82043, undefined, t180127, uint32_t(1)); })}; invoke(t180125, NM(113), SITE(120948), t180126, uint32_t(5)); }); });
(void)({ const Value t180128 = P15_82042; ({ const Value t180129[] = {TX(8741), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t180130 = K2_82039; ({ const Value t180131[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t180130, NM(263), SITE(120949), t180131, uint32_t(1)); }); })}; invoke(t180128, NM(39), SITE(120950), t180129, uint32_t(5)); }); });
return undefined;
}
// function 93037
Value w13403(const Call& c) { (void)c;   const double X_82582 = num(c.fn->held_()[0]);  Value __82592 = c[0]; Value e_82593 = c[1]; 
return listed({listed({Value((X_82582 - 0.9)), Value((num(e_82593) * 3.0))}), listed({Value((X_82582 + 0.9)), Value(((num(e_82593) * 3.0) + 3.0))})});
}
// stiltcabin 93971
Value w13495(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83241 = c[0]; Value i_83242 = c[1]; Value T6_83243 = c[2]; 
Value P15_83244 = ({ const Value t183803[] = {K2_83241, T6_83243}; call(G.P04_3016, undefined, t183803, uint32_t(2)); }); const Value t183804 = T6_83243; needObject(t183804); Value mat5_83245 = get(t183804, NM(270), SITE(123020)); Value r_83246 = get(t183804, NM(158), SITE(123021)); Value wd_83247 = ({ const Value t183805[] = {({ Value t183806 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t183806, Jmod(num(get(i_83242, NM(137), SITE(123022))), 3.0)); })}; call(mat5_83245, undefined, t183805, uint32_t(1)); }); Value tin_83248 = ({ const Value t183807[] = {({ Value t183808 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t183808, Jmod(double(i32(num(get(i_83242, NM(137), SITE(123023)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_83245, undefined, t183807, uint32_t(1)); });
(void)({ const double t183809 = 0.9; set(get(K2_83241, NM(160), SITE(123024)), NM(183), Value(t183809), SITE(123025)); t183809; });
(void)({ const Value t183810 = P15_83244; ({ const Value t183811[] = {({ const Value t183812 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t183813[] = {Value(function(w13496, "", 1, {}, 2))}; invoke(t183812, NM(16), SITE(123026), t183813, uint32_t(1)); }); }), wd_83247, Value(Jmax(1.6, (0.3 * num(get(P15_83244, NM(265), SITE(123027))))))}; invoke(t183810, NM(276), SITE(123028), t183811, uint32_t(3)); }); });
(void)({ const Value t183814 = P15_83244; ({ const Value t183815[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_83247}; invoke(t183814, NM(113), SITE(123029), t183815, uint32_t(5)); }); });
(void)({ const Value t183816 = P15_83244; ({ const Value t183817[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_83247}; invoke(t183816, NM(113), SITE(123030), t183817, uint32_t(5)); }); });
if (less(get(P15_83244, NM(265), SITE(123031)), Value(3.0), 1)) {
(void)({ const Value t183818 = P15_83244; ({ const Value t183819[] = {({ const Value t183820[] = {P15_83244, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__3056, undefined, t183820, uint32_t(6)); }), ({ const Value t183821[] = {K2_83241, Value(0.14)}; call(G.dark2_3018, undefined, t183821, uint32_t(2)); }), Value(0.7)}; invoke(t183818, NM(276), SITE(123032), t183819, uint32_t(3)); }); });
}
(void)({ const Value t183822 = P15_83244; ({ const Value t183823[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_83248}; invoke(t183822, NM(275), SITE(123033), t183823, uint32_t(2)); }); });
(void)({ const Value t183824 = P15_83244; ({ const Value t183825[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_83247, Value(1.5)}; invoke(t183824, NM(276), SITE(123034), t183825, uint32_t(3)); }); });
for (Walk t183826(listed({Value((-4.8)), Value(1.4)})); t183826.next();) { Value x_83250 = t183826.now();
(void)({ const Value t183827 = P15_83244; ({ const Value t183828[] = {x_83250, Value(3.2), Value(1.4), Value(1.2), ({ const Value t183829[] = {K2_83241, ({ const Value t183830[] = {add(x_83250, Value(9.0))}; call(r_83246, undefined, t183830, uint32_t(1)); })}; call(G.pane3_2706, undefined, t183829, uint32_t(2)); })}; invoke(t183827, NM(113), SITE(123035), t183828, uint32_t(5)); }); });
}
(void)({ const Value t183831 = P15_83244; ({ const Value t183832[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t183833[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_83245, undefined, t183833, uint32_t(1)); })}; invoke(t183831, NM(113), SITE(123036), t183832, uint32_t(5)); }); });
(void)({ const Value t183834 = P15_83244; ({ const Value t183835[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t183836[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_83245, undefined, t183836, uint32_t(1)); })}; invoke(t183834, NM(522), SITE(123037), t183835, uint32_t(3)); }); });
(void)({ const Value t183837 = P15_83244; ({ const Value t183838[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_83247, Value(Jmax(1.5, (0.3 * num(get(P15_83244, NM(265), SITE(123038))))))}; invoke(t183837, NM(276), SITE(123039), t183838, uint32_t(3)); }); });
(void)({ const Value t183839[] = {K2_83241, P15_83244, Value((-21.0)), Value(5.0), ({ const Value t183840[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_83245, undefined, t183840, uint32_t(1)); }), made(SHAPE(562), {Value(0.5)})}; call(G.boat2_2939, undefined, t183839, uint32_t(6)); });
(void)({ const Value t183841[] = {K2_83241, P15_83244, listed({listed({Value(4.6), Value(4.7)})}), G.WARM18_3009, Value(1.0), Value(4.0)}; call(G.lampRow_2763, undefined, t183841, uint32_t(6)); });
if (less(get(get(K2_83241, NM(192), SITE(123040)), NM(224), SITE(123041)), Value(0.02), 1)) {
{
(void)({ Value t183845 = get(K2_83241, NM(160), SITE(123045)); ({ const Value t183844 = ({ const Value t183842 = K2_83241; ({ const Value t183843[] = {G.WARM18_3009, Value((0.14 * num(get(get(K2_83241, NM(192), SITE(123042)), NM(224), SITE(123043)))))}; invoke(t183842, NM(263), SITE(123044), t183843, uint32_t(2)); }); }); set(t183845, NM(27), t183844, SITE(123046)); t183844; }); });
(void)({ const Value t183846 = get(K2_83241, NM(160), SITE(123047)); ({ const Value t183847[] = {({ const Value t183848 = P15_83244; ({ const Value t183849[] = {Value(3.6)}; invoke(t183848, NM(114), SITE(123048), t183849, uint32_t(1)); }); }), ({ const Value t183850 = P15_83244; ({ const Value t183851[] = {Value(0.0)}; invoke(t183850, NM(271), SITE(123049), t183851, uint32_t(1)); }); }), Value((2.0 * num(get(P15_83244, NM(265), SITE(123050))))), Value((3.0 * num(get(P15_83244, NM(265), SITE(123051)))))}; invoke(t183846, NM(46), SITE(123052), t183847, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t183854 = less(({ const Value t183852[] = {Value(3.0)}; call(r_83246, undefined, t183852, uint32_t(1)); }), Value(0.7), 0); !t183854 ? Value(t183854) : ({ const Value t183853[] = {K2_83241}; call(G.day13_3021, undefined, t183853, uint32_t(1)); }); }))) {
{
(void)({ const Value t183855[] = {K2_83241, P15_83244, Value((-15.6)), Value(0.6), ({ const Value t183856[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_83245, undefined, t183856, uint32_t(1)); }), ({ const Value t183857[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_83245, undefined, t183857, uint32_t(1)); })}; call(G.body_3026, undefined, t183855, uint32_t(6)); });
(void)({ const Value t183858 = P15_83244; ({ const Value t183859[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t183860[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_83245, undefined, t183860, uint32_t(1)); }), Value(0.9)}; invoke(t183858, NM(276), SITE(123053), t183859, uint32_t(3)); }); });
}
}
for (Walk t183861(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t183861.next();) { const Value t183862 = listOf(t183861.now()); Value x_83251 = element(t183862, 0.0); Value h4_83252 = element(t183862, 1.0);
(void)({ double t183864 = double(i32(num(add(get(i_83242, NM(137), SITE(123054)), x_83251))) & i32(1023.0)); f3226(K2_83241, P15_83244, x_83251, h4_83252, Value(t183864), ({ const Value t183863[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_83245, undefined, t183863, uint32_t(1)); }), TX(8802)); });
}
return undefined;
}
// x 94152
double f13515(double u2_83387, double d_83382) { 
return (u2_83387 * d_83382);
}
// at 94521
Value w13555(const Call& c) { (void)c;   const Value K2_83577 = c.fn->held_()[0]; const Value z_83580 = c.fn->held_()[1];  Value Q6_83588 = c[0]; 
return listed({({ const Value t184727 = K2_83577; ({ const Value t184728[] = {Q6_83588, z_83580}; invoke(t184727, NM(323), SITE(123543), t184728, uint32_t(2)); }); }), ({ const Value t184729 = K2_83577; ({ const Value t184730[] = {({ const Value t184731 = get(K2_83577, NM(79), SITE(123544)); ({ const Value t184732[] = {Q6_83588, z_83580}; invoke(t184731, NM(54), SITE(123545), t184732, uint32_t(2)); }); }), z_83580}; invoke(t184729, NM(324), SITE(123546), t184730, uint32_t(2)); }); })});
}
// function 94892
Value w13591(const Call& c) { (void)c;     Value e_83708 = c[0]; 
return Value(less(get(get(e_83708, NM(151), SITE(123685)), NM(134), SITE(123686)), Value(0.3), 0));
}
// function 94934
Value w13594(const Call& c) { Globals& G = *now_; (void)c;     Value e_83711 = c[0]; 
return ({ const Value t184991 = ({ const Value t184990[] = {e_83711}; call(G.day15_3091, undefined, t184990, uint32_t(1)); }); !truthy(t184991) ? t184991 : Value(less(get(get(e_83711, NM(151), SITE(123689)), NM(135), SITE(123690)), Value(14.0), 1)); });
}
// slab 96284
Value w13701(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84035 = c[0]; Value w_84036 = c[1]; Value h4_84037 = c[2]; Value sd_84038 = c[3]; 
Value st6_84040 = ({ Value t185481 = G.STONE3_3163; element(t185481, Jmod(num(sd_84038), 5.0)); }); double a2_84041 = ((-num(w_84036)) / 2.0); double s2_84042 = (less(f13702(1.0, sd_84038), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t185482 = B13_84035; ({ const Value t185483[] = {({ const Value t185484 = listed({listed({Value(a2_84041), Value(0.0)}), listed({Value(a2_84041), Value((num(h4_84037) - (num(w_84036) * 0.3)))}), listed({Value(a2_84041), h4_84037, Value((a2_84041 + (num(w_84036) * 0.34))), h4_84037}), listed({Value((num(w_84036) / 2.0)), h4_84037}), listed({Value((num(w_84036) / 2.0)), Value(0.0)})}); ({ const Value t185485[] = {Value(function(w13703, "", 1, {Value(s2_84042)}, 2))}; invoke(t185484, NM(16), SITE(124073), t185485, uint32_t(1)); }); }), st6_84040}; invoke(t185482, NM(275), SITE(124074), t185483, uint32_t(2)); }); });
(void)({ const Value t185486 = B13_84035; ({ const Value t185487[] = {Value((a2_84041 + 1.2)), Value(((num(w_84036) / 2.0) - 1.2)), Value(5.0), Value((num(h4_84037) - (num(w_84036) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_84038}; invoke(t185486, NM(1711), SITE(124075), t185487, uint32_t(9)); }); });
double x_84043 = ({ double t185488 = (s2_84042 * num(w_84036)); (t185488 * (0.16 + (0.1 * num(f13702(2.0, sd_84038))))); });
(void)({ const Value t185489 = B13_84035; ({ const Value t185490[] = {Value((x_84043 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_84037) - 2.0)), ({ const Value t185491 = B13_84035; ({ const Value t185492[] = {G.COOL2_3157, Value(0.75), Value(0.2)}; invoke(t185491, NM(132), SITE(124076), t185492, uint32_t(3)); }); }), Value(0.0)}; invoke(t185489, NM(113), SITE(124077), t185490, uint32_t(6)); }); });
(void)({ const Value t185493 = B13_84035; ({ const Value t185494[] = {listed({listed({Value(x_84043), Value(2.0)}), listed({Value(x_84043), Value((num(h4_84037) - 3.0))})}), ({ const Value t185495 = B13_84035; ({ const Value t185496[] = {G.COOL2_3157, Value(0.9), Value(0.5)}; invoke(t185495, NM(132), SITE(124078), t185496, uint32_t(3)); }); }), Value(0.5)}; invoke(t185493, NM(49), SITE(124079), t185494, uint32_t(3)); }); });
{ double y_84048 = (24.0 + (10.0 * num(f13702(3.0, sd_84038))));
for (; ({ double t185499 = y_84048; (t185499 < (num(h4_84037) - 18.0)); }); (void)(y_84048 = ({ double t185497 = y_84048; (t185497 + (36.0 + (12.0 * num(f13702(double(i32(y_84048) | i32(0.0)), sd_84038))))); }))) {
{
(void)({ const Value t185500 = B13_84035; ({ const Value t185501[] = {Value(a2_84041), Value(y_84048), w_84036, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t185500, NM(113), SITE(124080), t185501, uint32_t(6)); }); });
(void)({ const Value t185502 = B13_84035; ({ const Value t185503[] = {Value(a2_84041), Value(y_84048), w_84036, Value(0.7), st6_84040, Value(0.0)}; invoke(t185502, NM(113), SITE(124081), t185503, uint32_t(6)); }); });
(void)({ const Value t185504 = B13_84035; ({ const Value t185505[] = {Value((a2_84041 + 0.5)), Value((y_84048 + 0.6)), Value((num(w_84036) - 1.0)), Value(3.2), add(sd_84038, Value(double(i32(y_84048) | i32(0.0))))}; invoke(t185504, NM(72), SITE(124082), t185505, uint32_t(5)); }); });
if (truthy(get(B13_84035, NM(146), SITE(124083)))) {
(void)({ const Value t185506 = B13_84035; ({ const Value t185507[] = {Value(0.0), Value((y_84048 + 3.0)), Value((num(w_84036) * 0.7)), G.WARM20_3156, Value(0.3)}; invoke(t185506, NM(240), SITE(124084), t185507, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t185508[] = {B13_84035, Value((num(w_84036) * 0.6)), h4_84037, sd_84038}; call(G.roofing_3172, undefined, t185508, uint32_t(4)); });
(void)({ const Value t185509 = B13_84035; ({ const Value t185510[] = {Value(a2_84041), Value(0.0), w_84036, Value((num(h4_84037) * 0.97)), Value(0.22)}; invoke(t185509, NM(15), SITE(124085), t185510, uint32_t(5)); }); });
return undefined;
}
// function 97381
Value w13830(const Call& c) { (void)c;   const Value s2_84670 = c.fn->held_()[0];  Value i_84671 = c[0]; 
return ({ const Value t186921[] = {({ const Value t186922 = s2_84670; ({ const Value t186923[] = {i_84671, add(i_84671, Value(2.0))}; invoke(t186922, NM(232), SITE(124798), t186923, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(124797)), undefined, t186921, uint32_t(2)); });
}
// function 99537
Value w13912(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_84885 = c.fn->held_()[0];  Value v_84887 = c[0]; Value i_84888 = c[1]; 
return Value((num(v_84887) * num(({ const Value t187257[] = {Value(1.0), Value((num(element(tint4_84885, i_84888)) / 255.0)), Value(0.55)}; call(G.mix3_261, undefined, t187257, uint32_t(3)); }))));
}
// function 101793
Value w14071(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_85792 = c.fn->held_()[0]; const Value sd_85791 = c.fn->held_()[1]; const Value k_85793 = c.fn->held_()[2];  Value __85794 = c[0]; Value e_85795 = c[1]; 
double a2_85796 = ({ double t189777 = (num(e_85795) / num(n3_85792)); (t189777 * G.TAU53_3358); }); double r_85797 = (0.78 + (0.34 * num(({ const Value t189778[] = {sd_85791, e_85795, k_85793}; call(G.hash_264, undefined, t189778, uint32_t(3)); }))));
return listed({Value((std::cos(a2_85796) * r_85797)), Value(((std::sin(a2_85796) * r_85797) * 0.86))});
}
// oldcar 101990
Value w14088(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85926 = c[0]; Value q2_85927 = c[1]; 
const Value t190141 = K2_85926; needObject(t190141); Value c2_85928 = get(t190141, NM(160), SITE(126748)); Value y_85929 = ({ const Value t190142 = K2_85926; ({ const Value t190143[] = {({ const Value t190144 = get(K2_85926, NM(150), SITE(126749)); ({ const Value t190145[] = {get(q2_85927, NM(78), SITE(126750))}; invoke(t190144, NM(42), SITE(126751), t190145, uint32_t(1)); }); }), get(q2_85927, NM(139), SITE(126752))}; invoke(t190142, NM(324), SITE(126753), t190143, uint32_t(2)); }); }); double m3_85930 = ({ Value t190147 = get(K2_85926, NM(202), SITE(126754)); (num(t190147) / num(({ Value t190146 = get(q2_85927, NM(139), SITE(126755)); add(t190146, get(K2_85926, NM(314), SITE(126756))); }))); });
(void)({ const Value t190148 = c2_85928; invoke(t190148, NM(35), SITE(126757), nullptr, uint32_t(0)); });
(void)({ const Value t190149 = c2_85928; invoke(t190149, NM(180), SITE(126758), nullptr, uint32_t(0)); });
(void)({ const Value t190150 = c2_85928; ({ const Value t190151[] = {Value((num(({ const Value t190152 = K2_85926; ({ const Value t190153[] = {get(q2_85927, NM(78), SITE(126759)), get(q2_85927, NM(139), SITE(126760))}; invoke(t190152, NM(323), SITE(126761), t190153, uint32_t(2)); }); })) - (2.0 * m3_85930))), Value((num(y_85929) - (3.0 * m3_85930))), Value((4.0 * m3_85930)), Value((2.45 * m3_85930))}; invoke(t190150, NM(245), SITE(126762), t190151, uint32_t(4)); }); });
(void)({ const Value t190154 = c2_85928; invoke(t190154, NM(317), SITE(126763), nullptr, uint32_t(0)); });
(void)({ const Value t190155[] = {K2_85926, Value((num(get(q2_85927, NM(78), SITE(126764))) - 0.3)), Value((num(get(q2_85927, NM(139), SITE(126765))) - 0.3)), made(SHAPE(2117), {Value(1.0), TX(1224), Value((-0.08))})}; call(G.who_3380, undefined, t190155, uint32_t(4)); });
(void)({ const Value t190156 = c2_85928; invoke(t190156, NM(40), SITE(126766), nullptr, uint32_t(0)); });
(void)({ const Value t190157 = K2_85926; ({ const Value t190158[] = {made(SHAPE(549), {TX(243), get(q2_85927, NM(141), SITE(126767)), get(q2_85927, NM(78), SITE(126768)), Value(1.0), Value(0.0), Value(4.4), TX(7900), Value(0.0), Value(1.0), Value(true)}), get(q2_85927, NM(139), SITE(126769)), Value(function(w14089, "", 1, {K2_85926}, 2))}; invoke(t190157, NM(1583), SITE(126770), t190158, uint32_t(3)); }); });
return undefined;
}
// wood 102424
Value w14127(const Call& c) { Globals& G = *now_; (void)c;     Value d_86043 = c[0]; 
return ({ const Value t190301[] = {d_86043, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_3428, undefined, t190301, uint32_t(5)); });
}
// function 102769
Value w14183(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_86379 = c.fn->held_()[0]; const Value f3_86378 = c.fn->held_()[1];  Value set__86380 = c[0]; Value h4_86381 = c[1]; Value all6_86382 = c[2]; 
(void)(G.POOL3_3470 = all6_86382);
return ({ const Value t190870[] = {n3_86379, f3_86378}; call(set__86380, undefined, t190870, uint32_t(2)); });
}
// function 104538
Value w14262(const Call& c) { (void)c;   const double a2_86762 = num(c.fn->held_()[0]); const double W9_86760 = num(c.fn->held_()[1]); const Value b_86752 = c.fn->held_()[2]; const Value h4_86753 = c.fn->held_()[3];  Value __86764 = c[0]; Value i_86765 = c[1]; 
return listed({listed({Value(((a2_86762 + 0.2) + ((num(i_86765) * (W9_86760 - 0.4)) / 4.0))), add(b_86752, Value((num(h4_86753) * 0.36)))}), listed({Value(((a2_86762 + 0.2) + ((num(i_86765) * (W9_86760 - 0.4)) / 4.0))), add(b_86752, Value((num(h4_86753) * 0.7)))})});
}
// g 105760
Value f14309(Value u_87099, double dir_87097) { 
return listed({Value((dir_87097 * ({ double t192337 = ((-15.0) + (33.0 * num(u_87099))); (t192337 - ((7.0 * std::sin((num(u_87099) * 3.2))) * num(u_87099))); }))), Value(({ double t192338 = ((9.4 * num(u_87099)) * num(u_87099)); (t192338 + (1.2 * num(u_87099))); }))});
}
// onsenhotel 105970
Value w14326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87257 = c[0]; Value i_87258 = c[1]; Value T6_87259 = c[2]; 
Value P15_87260 = ({ const Value t192777[] = {K2_87257, T6_87259}; call(G.at9_3543, undefined, t192777, uint32_t(2)); }); Value f3_87261 = ({ const Value t192778[] = {K2_87257}; call(G.near6_2704, undefined, t192778, uint32_t(1)); }); Value s2_87262 = get(i_87258, NM(137), SITE(128007)); const Value t192779 = K2_87257; needObject(t192779); Value L5_87263 = get(t192779, NM(192), SITE(128008)); double fl_87264 = (7.0 + double(i32((num(({ const Value t192780 = T6_87259; ({ const Value t192781[] = {Value(1.0)}; invoke(t192780, NM(158), SITE(128009), t192781, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_87265 = (fl_87264 * 3.2);
(void)({ const Value t192782 = P15_87260; ({ const Value t192783[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_87265), ({ const Value t192784[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_87261, undefined, t192784, uint32_t(1)); })}; invoke(t192782, NM(113), SITE(128010), t192783, uint32_t(5)); }); });
{ double e_87266 = 1.0;
for (; (e_87266 < fl_87264); (e_87266 = (e_87266 + 1.0))) {
{
(void)({ const Value t192786 = P15_87260; ({ const Value t192787[] = {Value((-17.3)), Value(((e_87266 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t192788[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_87261, undefined, t192788, uint32_t(1)); }), Value(false)}; invoke(t192786, NM(113), SITE(128011), t192787, uint32_t(6)); }); });
}
} }
(void)({ const Value t192789[] = {K2_87257, P15_87260, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_87265 - 4.4)), Value(11.0), Value((fl_87264 - 1.0)), s2_87262, made(SHAPE(603), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_3443, undefined, t192789, uint32_t(10)); });
(void)({ const Value t192790[] = {K2_87257, P15_87260, Value(0.0), Value(34.0), Value(h4_87265), Value(2.6), ({ const Value t192791[] = {({ Value t192793 = G.TILE5_3531; element(t192793, ({ const Value t192792[] = {s2_87262, Value(3.0)}; call(G.mod2_3490, undefined, t192792, uint32_t(2)); })); })}; call(f3_87261, undefined, t192791, uint32_t(1)); }), made(SHAPE(2130), {Value(1.2), TX(195)})}; call(G.roof2_3445, undefined, t192790, uint32_t(8)); });
(void)({ const Value t192794[] = {K2_87257, P15_87260, Value((-8.0)), Value((h4_87265 - 2.9)), Value(16.0), Value(2.6), ({ Value t192796 = listed({TX(9029), TX(9030), TX(9031), TX(9032)}); element(t192796, ({ const Value t192795[] = {s2_87262, Value(4.0)}; call(G.mod2_3490, undefined, t192795, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(602), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate4_3442, undefined, t192794, uint32_t(9)); });
(void)({ const Value t192797 = P15_87260; ({ const Value t192798[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t192799 = K2_87257; ({ const Value t192800[] = {({ const Value t192801 = K2_87257; ({ const Value t192802[] = {({ const Value t192803 = L5_87263; ({ const Value t192804[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t192803, NM(297), SITE(128012), t192804, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t192805[] = {K2_87257}; call(G.eve3_3436, undefined, t192805, uint32_t(1)); })))))}; invoke(t192801, NM(264), SITE(128013), t192802, uint32_t(3)); }); })}; invoke(t192799, NM(263), SITE(128014), t192800, uint32_t(1)); }); })}; invoke(t192797, NM(113), SITE(128015), t192798, uint32_t(5)); }); });
(void)({ const Value t192806 = P15_87260; ({ const Value t192807[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t192808[] = {element(G.TILE5_3531, 0.0)}; call(f3_87261, undefined, t192808, uint32_t(1)); })}; invoke(t192806, NM(275), SITE(128016), t192807, uint32_t(2)); }); });
(void)({ const Value t192809 = P15_87260; ({ const Value t192810[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t192811[] = {element(G.WOOD4_3532, 1.0)}; call(f3_87261, undefined, t192811, uint32_t(1)); }), Value(2.0)}; invoke(t192809, NM(276), SITE(128017), t192810, uint32_t(3)); }); });
(void)({ const Value t192812[] = {K2_87257, P15_87260, Value(13.0), Value((h4_87265 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_87262}; call(G.steam_3485, undefined, t192812, uint32_t(8)); });
(void)({ const Value t192813[] = {K2_87257, P15_87260, listed({listed({Value((-20.0)), Value(8.0), TX(2386)}), listed({Value(20.0), Value(7.0), TX(2425)}), listed({Value((-23.0)), Value(6.0), TX(2386)})}), s2_87262}; call(G.trees_3548, undefined, t192813, uint32_t(4)); });
(void)({ const Value t192814[] = {K2_87257, Value((num(get(i_87258, NM(78), SITE(128018))) - 11.0)), Value((num(get(i_87258, NM(139), SITE(128019))) - 3.4)), TX(2137), Value(1.0), s2_87262}; call(G.park3_3546, undefined, t192814, uint32_t(6)); });
(void)({ const Value t192815 = K2_87257; ({ const Value t192816[] = {add(get(i_87258, NM(78), SITE(128020)), Value(3.0)), Value((num(get(i_87258, NM(139), SITE(128021))) - 0.6)), ({ Obj* t192817 = object(3); copyInto(t192817, ({ const Value t192818 = K2_87257; ({ const Value t192819[] = {s2_87262}; invoke(t192818, NM(379), SITE(128022), t192819, uint32_t(1)); }); })); t192817->put(NM(92), TX(9033)); t192817->put(NM(98), TX(9033)); Value{t192817}; })}; invoke(t192815, NM(157), SITE(128023), t192816, uint32_t(3)); }); });
return undefined;
}
// footbath 106232
Value w14351(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87436 = c[0]; Value i_87437 = c[1]; Value T6_87438 = c[2]; 
Value P15_87439 = ({ const Value t193413[] = {K2_87436, T6_87438}; call(G.at9_3543, undefined, t193413, uint32_t(2)); }); Value f3_87440 = ({ const Value t193414[] = {K2_87436}; call(G.near6_2704, undefined, t193414, uint32_t(1)); }); Value s2_87441 = get(i_87437, NM(137), SITE(128345));
(void)({ const Value t193415 = P15_87439; ({ const Value t193416[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t193417[] = {element(G.WOOD4_3532, 1.0)}; call(f3_87440, undefined, t193417, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P15_87439, NM(265), SITE(128346))))))}; invoke(t193415, NM(276), SITE(128347), t193416, uint32_t(3)); }); });
(void)({ const Value t193418 = P15_87439; ({ const Value t193419[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t193420[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_87440, undefined, t193420, uint32_t(1)); })}; invoke(t193418, NM(113), SITE(128348), t193419, uint32_t(5)); }); });
(void)({ const Value t193421 = P15_87439; ({ const Value t193422[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t193423 = K2_87436; ({ const Value t193424[] = {({ const Value t193425 = K2_87436; ({ const Value t193426[] = {get(get(K2_87436, NM(192), SITE(128349)), NM(303), SITE(128350)), ({ const Value t193427 = get(K2_87436, NM(192), SITE(128351)); ({ const Value t193428[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t193427, NM(297), SITE(128352), t193428, uint32_t(1)); }); }), Value(0.5)}; invoke(t193425, NM(264), SITE(128353), t193426, uint32_t(3)); }); })}; invoke(t193423, NM(263), SITE(128354), t193424, uint32_t(1)); }); }), Value(false)}; invoke(t193421, NM(113), SITE(128355), t193422, uint32_t(6)); }); });
(void)({ const Value t193429[] = {K2_87436, P15_87439, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t193430[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_87440, undefined, t193430, uint32_t(1)); }), made(SHAPE(610), {Value(0.8)})}; call(G.roof2_3445, undefined, t193429, uint32_t(8)); });
(void)({ const Value t193431[] = {K2_87436, P15_87439, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(9047), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(602), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate4_3442, undefined, t193431, uint32_t(9)); });
Value t_87442 = ({ const Value t193432[] = {K2_87436}; call(G.hourOf_3425, undefined, t193432, uint32_t(1)); });
if ((less(t_87442, Value(7.0), 1) && less(t_87442, Value(22.0), 0))) {
{
{ double e_87443 = 0.0;
for (; (e_87443 < 4.0); (e_87443 = (e_87443 + 1.0))) {
if (less(({ const Value t193434 = T6_87438; ({ const Value t193435[] = {Value(e_87443)}; invoke(t193434, NM(158), SITE(128356), t193435, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t193436 = K2_87436; ({ const Value t193437[] = {Value(({ double t193438 = (num(get(i_87437, NM(78), SITE(128357))) - 2.8); (t193438 + (e_87443 * 1.8)); })), Value((num(get(i_87437, NM(139), SITE(128358))) - 0.2)), ({ Obj* t193439 = object(4); copyInto(t193439, ({ const Value t193440 = K2_87436; ({ const Value t193441[] = {add(s2_87441, Value(e_87443))}; invoke(t193440, NM(379), SITE(128359), t193441, uint32_t(1)); }); })); t193439->put(NM(144), TX(1224)); t193439->put(NM(145), Value((truthy(double(i32(e_87443) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t193439, (truthy(double(i32(e_87443) & i32(1.0))) ? made(SHAPE(236), {TX(9048), TX(9048)}) : Value(object()))); Value{t193439}; })}; invoke(t193436, NM(157), SITE(128360), t193437, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t193442[] = {K2_87436, P15_87439, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_87441}; call(G.steam_3485, undefined, t193442, uint32_t(8)); });
(void)({ const Value t193443[] = {K2_87436, P15_87439, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2415), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3449, undefined, t193443, uint32_t(9)); });
return undefined;
}
// catsharbour 107438
Value w14475(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88251 = c[0]; Value q2_88252 = c[1]; Value T6_88253 = c[2]; 
(void)({ const Value t195702 = G.littles12_3602; ({ const Value t195703[] = {K2_88251, q2_88252, T6_88253}; invoke(t195702, NM(3322), SITE(129659), t195703, uint32_t(3)); }); });
Value P15_88254 = ({ const Value t195704[] = {K2_88251, T6_88253}; call(G.at10_3582, undefined, t195704, uint32_t(2)); }); Value f3_88255 = ({ const Value t195705[] = {K2_88251}; call(G.near6_2704, undefined, t195705, uint32_t(1)); });
(void)({ const Value t195706 = P15_88254; ({ const Value t195707[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t195708[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_88255, undefined, t195708, uint32_t(1)); })}; invoke(t195706, NM(113), SITE(129660), t195707, uint32_t(5)); }); });
(void)({ const Value t195709 = P15_88254; ({ const Value t195710[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t195711[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_88255, undefined, t195711, uint32_t(1)); }), Value(1.6)}; invoke(t195709, NM(276), SITE(129661), t195710, uint32_t(3)); }); });
{ double e_88256 = 0.0;
for (; (e_88256 < 2.0); (e_88256 = (e_88256 + 1.0))) {
(void)({ const Value t195713 = K2_88251; ({ const Value t195714[] = {TX(1624), ({ Value t195715 = add(get(q2_88252, NM(78), SITE(129662)), Value(2.9)); add(t195715, Value((e_88256 * 0.6))); }), get(q2_88252, NM(139), SITE(129663)), made(SHAPE(1843), {Value((-1.0)), ({ Value t195716 = listed({TX(89), TX(9060)}); element(t195716, e_88256); })})}; invoke(t195713, NM(1114), SITE(129664), t195714, uint32_t(4)); }); });
} }
return undefined;
}
// snowman 107602
Value w14497(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88383 = c[0]; Value q2_88384 = c[1]; Value T6_88385 = c[2]; 
Value P15_88386 = ({ const Value t196043[] = {K2_88383, T6_88385}; call(G.at10_3582, undefined, t196043, uint32_t(2)); }); Value w_88387 = ({ const Value t196044 = K2_88383; ({ const Value t196045[] = {({ const Value t196046 = K2_88383; ({ const Value t196047[] = {({ const Value t196048 = get(K2_88383, NM(192), SITE(129812)); ({ const Value t196049[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t196048, NM(297), SITE(129813), t196049, uint32_t(1)); }); }), get(get(K2_88383, NM(192), SITE(129814)), NM(79), SITE(129815)), Value(0.1)}; invoke(t196046, NM(264), SITE(129816), t196047, uint32_t(3)); }); })}; invoke(t196044, NM(263), SITE(129817), t196045, uint32_t(1)); }); }); Value f3_88388 = ({ const Value t196050[] = {K2_88383}; call(G.near6_2704, undefined, t196050, uint32_t(1)); });
if (less(get(K2_88383, NM(358), SITE(129818)), Value(0.3), 0)) {
return ({ const Value t196051 = P15_88386; ({ const Value t196052[] = {Value(0.0), Value(0.12), Value(0.14), w_88387, Value(false)}; invoke(t196051, NM(262), SITE(129819), t196052, uint32_t(5)); }); });
}
(void)({ const Value t196053 = T6_88385; ({ const Value t196054[] = {get(T6_88385, NM(7), SITE(129820)), get(T6_88385, NM(8), SITE(129821)), Value(0.6)}; invoke(t196053, NM(341), SITE(129822), t196054, uint32_t(3)); }); });
(void)({ const Value t196055 = P15_88386; ({ const Value t196056[] = {Value(0.0), Value(0.42), Value(0.46), w_88387}; invoke(t196055, NM(262), SITE(129823), t196056, uint32_t(4)); }); });
(void)({ const Value t196057 = P15_88386; ({ const Value t196058[] = {Value(0.0), Value(1.08), Value(0.34), w_88387}; invoke(t196057, NM(262), SITE(129824), t196058, uint32_t(4)); }); });
(void)({ const Value t196059 = P15_88386; ({ const Value t196060[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t196061[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_88388, undefined, t196061, uint32_t(1)); })}; invoke(t196059, NM(113), SITE(129825), t196060, uint32_t(5)); }); });
(void)({ const Value t196062 = P15_88386; ({ const Value t196063[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t196064[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_88388, undefined, t196064, uint32_t(1)); }), Value(false)}; invoke(t196062, NM(262), SITE(129826), t196063, uint32_t(5)); }); });
(void)({ const Value t196065 = P15_88386; ({ const Value t196066[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t196067[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_88388, undefined, t196067, uint32_t(1)); }), Value(false)}; invoke(t196065, NM(262), SITE(129827), t196066, uint32_t(5)); }); });
(void)({ const Value t196068 = P15_88386; ({ const Value t196069[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t196070[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_88388, undefined, t196070, uint32_t(1)); }), Value(1.2)}; invoke(t196068, NM(276), SITE(129828), t196069, uint32_t(3)); }); });
if ((less(({ const Value t196071 = T6_88385; ({ const Value t196072[] = {Value(1.0)}; invoke(t196071, NM(158), SITE(129829), t196072, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K2_88383, NM(192), SITE(129830)), NM(293), SITE(129831)), Value(0.3), 1))) {
(void)({ const Value t196073 = K2_88383; ({ const Value t196074[] = {add(get(q2_88384, NM(78), SITE(129832)), Value(1.3)), get(q2_88384, NM(139), SITE(129833)), ({ Obj* t196075 = object(5); copyInto(t196075, ({ const Value t196076 = K2_88383; ({ const Value t196077[] = {get(q2_88384, NM(141), SITE(129834))}; invoke(t196076, NM(379), SITE(129835), t196077, uint32_t(1)); }); })); t196075->put(NM(164), Value(0.66)); t196075->put(NM(104), Value(3.0)); t196075->put(NM(105), TX(907)); t196075->put(NM(145), Value((-1.0))); Value{t196075}; })}; invoke(t196073, NM(157), SITE(129836), t196074, uint32_t(3)); }); });
}
return undefined;
}
// grow 108886
Value w14587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_88718 = c[0]; 
while (less(get(self, NM(146), SITE(130134)), n3_88718, 2)) {
{
if (({ Value t196674 = ({ Value t196673 = get(self, NM(143), SITE(130135)); add(t196673, get(self, NM(146), SITE(130136))); }); less(t196674, lengthOf(get(self, NM(114), SITE(130137)), SITE(130138)), 3); })) {
(void)({ const Value t196675 = self; ({ const Value t196676[] = {Value(0.0), Value((G.BLOCK2_3661 * 4.0))}; invoke(t196675, NM(430), SITE(130139), t196676, uint32_t(2)); }); });
}
Value i_88719 = ({ Value t196677 = get(self, NM(143), SITE(130140)); add(t196677, get(self, NM(146), SITE(130141))); }); Value s2_88720 = ({ Value t196679 = get(self, NM(129), SITE(130142)); add(t196679, Value(({ Value t196678 = get(self, NM(146), SITE(130143)); (num(t196678) * G.STEP9_3660); }))); }); Value a0_88721 = ({ Value t196680 = get(self, NM(1497), SITE(130144)); element(t196680, (num(i_88719) - 1.0)); }); Value want_88722 = ({ const Value t196681 = self; ({ const Value t196682[] = {s2_88720}; invoke(t196681, NM(3325), SITE(130145), t196682, uint32_t(1)); }); }); Value was_88723 = ({ const Value t196683 = self; ({ const Value t196684[] = {Value((num(s2_88720) - G.STEP9_3660))}; invoke(t196683, NM(3325), SITE(130146), t196684, uint32_t(1)); }); }); Value k1_88724 = (truthy(get(self, NM(1728), SITE(130148))) ? ({ const Value t196685[] = {a0_88721, want_88722, was_88723}; call(G.steer2_3672, undefined, t196685, uint32_t(3)); }) : ({ const Value t196686[] = {({ Value t196687 = get(self, NM(1157), SITE(130147)); element(t196687, (num(i_88719) - 1.0)); }), a0_88721, want_88722, was_88723}; call(G.turn3_3666, undefined, t196686, uint32_t(4)); })); Value a2_88725 = add(a0_88721, Value((num(k1_88724) * G.STEP9_3660)));
if (truthy(get(self, NM(1728), SITE(130149)))) {
{
(void)({ Value t196692 = get(self, NM(832), SITE(130151)); ({ const Value t196691 = ({ Value t196690 = ({ Value t196688 = get(self, NM(832), SITE(130150)); element(t196688, (num(i_88719) - 1.0)); }); add(t196690, Value(({ double t196689 = (num(add(a0_88721, a2_88725)) / 2.0); (t196689 * G.STEP9_3660); }))); }); put(t196692, i_88719, t196691); t196691; }); });
(void)({ Value t196701 = get(self, NM(1216), SITE(130154)); ({ const Value t196700 = ({ Value t196699 = ({ Value t196696 = ({ Value t196693 = get(self, NM(1216), SITE(130152)); element(t196693, (num(i_88719) - 1.0)); }); add(t196696, Value(({ Value t196695 = ({ Value t196694 = get(self, NM(832), SITE(130153)); element(t196694, (num(i_88719) - 1.0)); }); (num(t196695) * G.STEP9_3660); }))); }); add(t196699, Value((({ double t196698 = ({ Value t196697 = add(Value((2.0 * num(a0_88721))), a2_88725); (num(t196697) * G.STEP9_3660); }); (t196698 * G.STEP9_3660); }) / 6.0))); }); put(t196701, i_88719, t196700); t196700; }); });
}
}
(void)({ const Value t196702 = k1_88724; put(get(self, NM(1157), SITE(130155)), i_88719, t196702); t196702; });
(void)({ const Value t196703 = a2_88725; put(get(self, NM(1497), SITE(130156)), i_88719, t196703); t196703; });
(void)({ Value t196708 = get(self, NM(114), SITE(130158)); ({ const Value t196707 = ({ Value t196706 = ({ Value t196704 = get(self, NM(114), SITE(130157)); element(t196704, (num(i_88719) - 1.0)); }); add(t196706, Value(({ double t196705 = std::sin((num(add(a2_88725, a0_88721)) / 2.0)); (t196705 * G.STEP9_3660); }))); }); put(t196708, i_88719, t196707); t196707; }); });
(void)({ Value t196713 = get(self, NM(825), SITE(130160)); ({ const double t196712 = ({ Value t196711 = ({ Value t196709 = get(self, NM(825), SITE(130159)); element(t196709, (num(i_88719) - 1.0)); }); (num(t196711) - ({ double t196710 = std::cos((num(add(a2_88725, a0_88721)) / 2.0)); (t196710 * G.STEP9_3660); })); }); put(t196713, i_88719, Value(t196712)); t196712; }); });
if (truthy(get(self, NM(1728), SITE(130161)))) {
{
(void)({ Value t196720 = get(self, NM(1032), SITE(130165)); ({ const Value t196719 = ({ Value t196718 = ({ Value t196714 = get(self, NM(1032), SITE(130162)); element(t196714, (num(i_88719) - 1.0)); }); add(t196718, Value(({ double t196717 = (num(({ Value t196716 = element(get(self, NM(114), SITE(130163)), i_88719); add(t196716, ({ Value t196715 = get(self, NM(114), SITE(130164)); element(t196715, (num(i_88719) - 1.0)); })); })) / 2.0); (t196717 * G.STEP9_3660); }))); }); put(t196720, i_88719, t196719); t196719; }); });
(void)({ Value t196727 = get(self, NM(570), SITE(130169)); ({ const Value t196726 = ({ Value t196725 = ({ Value t196721 = get(self, NM(570), SITE(130166)); element(t196721, (num(i_88719) - 1.0)); }); add(t196725, Value(({ double t196724 = (num(({ Value t196723 = element(get(self, NM(825), SITE(130167)), i_88719); add(t196723, ({ Value t196722 = get(self, NM(825), SITE(130168)); element(t196722, (num(i_88719) - 1.0)); })); })) / 2.0); (t196724 * G.STEP9_3660); }))); }); put(t196727, i_88719, t196726); t196726; }); });
}
}
({ const Value t196728 = self; const Value t196730 = get(t196728, NM(146), SITE(130170)); const double t196731 = (num(t196730) + 1.0); set(t196728, NM(146), Value(t196731), SITE(130171)); t196731; });
}
}
return undefined;
}
// size2 109297
Value f14638(double q2_89005, Value most2_88941) { Globals& G = *now_; 
return ({ const Value t197268 = ({ const Value t197266 = G.STEPS4_3688; ({ const Value t197267[] = {Value(function(w14639, "", 1, {Value(q2_89005)}, 2))}; invoke(t197266, NM(381), SITE(130557), t197267, uint32_t(1)); }); }); truthy(t197268) ? t197268 : most2_88941; });
}
// tree 109398
Value w14651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_89048 = c[0]; Value pick7_89049 = c[1]; Value j_89050 = c[2]; Value dress9_89051 = c[3]; 
Value T6_89052 = get(self, NM(250), SITE(130627)); Value key7_89053 = add(add(add(name_89048, pick7_89049), j_89050), dress9_89051);
Value q2_89054 = ({ const Value t197357 = get(T6_89052, NM(16), SITE(130628)); ({ const Value t197358[] = {key7_89053}; invoke(t197357, NM(197), SITE(130629), t197358, uint32_t(1)); }); });
if (truthy(q2_89054)) {
{
(void)({ Value t197360 = q2_89054; ({ const Value t197359 = get(self, NM(1940), SITE(130630)); set(t197360, NM(3094), t197359, SITE(130631)); t197359; }); });
return q2_89054;
}
}
if (less(get(get(T6_89052, NM(16), SITE(130632)), NM(198), SITE(130633)), Value(40.0), 3)) {
{
Value l_89056 = ({ const Value t197363 = ({ Arr* t197361 = array(1); spread(t197361, ({ const Value t197362 = get(T6_89052, NM(16), SITE(130634)); invoke(t197362, NM(1374), SITE(130635), nullptr, uint32_t(0)); })); Value{t197361}; }); ({ const Value t197364[] = {Value(function(w14652, "", 1, {name_89048, dress9_89051}, 2))}; invoke(t197363, NM(53), SITE(130636), t197364, uint32_t(1)); }); });
if (({ Value t197365 = lengthOf(l_89056, SITE(130637)); less(t197365, Value((less(get(get(T6_89052, NM(16), SITE(130638)), NM(198), SITE(130639)), Value(64.0), 0) ? 4.0 : 1.0)), 3); })) {
{
(void)(q2_89054 = element(l_89056, ({ Value t197366 = add(Value((num(pick7_89049) * 2.0)), j_89050); Jmod(num(t197366), num(lengthOf(l_89056, SITE(130640)))); })));
(void)({ Value t197368 = q2_89054; ({ const Value t197367 = get(self, NM(1940), SITE(130641)); set(t197368, NM(3094), t197367, SITE(130642)); t197367; }); });
return q2_89054;
}
}
}
}
Value n3_89055 = undefined;
if (less(get(get(T6_89052, NM(16), SITE(130643)), NM(198), SITE(130644)), Value(64.0), 0)) {
(void)(n3_89055 = get(get(T6_89052, NM(16), SITE(130645)), NM(198), SITE(130646)));
} else {
{
Value old3_89058 = null;
for (Walk t197369(get(T6_89052, NM(16), SITE(130647))); t197369.next();) { const Value t197370 = listOf(t197369.now()); Value k_89059 = element(t197370, 0.0); Value e_89060 = element(t197370, 1.0);
if ((!truthy(old3_89058) || ({ Value t197371 = get(e_89060, NM(3094), SITE(130648)); less(t197371, get(element(old3_89058, 1.0), NM(3094), SITE(130649)), 0); }))) {
(void)(old3_89058 = listed({k_89059, e_89060}));
}
}
(void)(n3_89055 = get(element(old3_89058, 1.0), NM(146), SITE(130650)));
(void)({ const Value t197372 = get(T6_89052, NM(16), SITE(130651)); ({ const Value t197373[] = {element(old3_89058, 0.0)}; invoke(t197372, NM(537), SITE(130652), t197373, uint32_t(1)); }); });
(void)({ const bool t197374 = true; set(self, NM(604), Value(t197374), SITE(130653)); t197374; });
}
}
(void)(q2_89054 = made(SHAPE(2153), {n3_89055, Value((Jmod(num(n3_89055), 8.0) / 8.0)), Value((double(i32(num(n3_89055)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t197375 = self; ({ const Value t197376[] = {name_89048}; invoke(t197375, NM(3334), SITE(130654), t197376, uint32_t(1)); }); }), get(self, NM(1940), SITE(130655)), name_89048, pick7_89049, j_89050, dress9_89051}));
(void)({ const Value t197377 = get(T6_89052, NM(16), SITE(130656)); ({ const Value t197378[] = {key7_89053, q2_89054}; invoke(t197377, NM(200), SITE(130657), t197378, uint32_t(2)); }); });
(void)({ const Value t197379 = get(self, NM(3329), SITE(130658)); ({ const Value t197380[] = {q2_89054}; invoke(t197379, NM(2), SITE(130659), t197380, uint32_t(1)); }); });
return q2_89054;
}
// function 109484
Value w14663(const Call& c) { (void)c;   const Value Q6_89095 = c.fn->held_()[0]; const Value W9_89097 = c.fn->held_()[1];  Value o_89106 = c[0]; 
return f14660(({ const Value t197484[] = {o_89106}; call(Q6_89095, undefined, t197484, uint32_t(1)); }), W9_89097);
}
// e 110907
Value f14734(Value v_89463, double r4_89464) { 
return listed({Value((num(element(v_89463, 0.0)) * (1.0 + (0.003 * r4_89464)))), element(v_89463, 1.0)});
}
// function 110939
Value w14741(const Call& c) { (void)c;   const Value T6_89481 = c.fn->held_()[0]; const Value s2_89502 = c.fn->held_()[1];  Value o_89503 = c[0]; 
return ({ const Value t198004 = T6_89481; ({ const Value t198005[] = {s2_89502, o_89503}; invoke(t198004, NM(614), SITE(131024), t198005, uint32_t(2)); }); });
}
// toFro2 112625
Value w14856(const Call& c) { (void)c;     Value X_90182 = c[0]; 
double m3_90183 = Jmod((Jmod(num(X_90182), 8000.0) + 8000.0), 8000.0);
return Value(((m3_90183 > 4000.0) ? (8000.0 - m3_90183) : m3_90183));
}
// tar4 112799
Value w14864(const Call& c) { Globals& G = *now_; (void)c;     Value i_90197 = c[0]; Value s2_90198 = c[1]; 
double d_90199 = (num(s2_90198) - num(get(i_90197, NM(78), SITE(131661))));
return Value(({ double t198962 = (30.0 - num(({ const Value t198960[] = {Value(d_90199)}; call(G.verge_1468, undefined, t198960, uint32_t(1)); }))); (t198962 + (equal(get(i_90197, NM(57), SITE(131662)), TX(41)) ? (5.4 * num(({ const Value t198961[] = {Value(d_90199)}; call(G.bay3_3905, undefined, t198961, uint32_t(1)); }))) : 0.0)); }));
}
// function 113001
Value w14873(const Call& c) { Globals& G = *now_; (void)c;     Value k_90237 = c[0]; 
return element(G.BAR_3911, k_90237);
}
// asia 113133
Value w14879(const Call& c) { Globals& G = *now_; (void)c;     Value R5_90248 = c[0]; 
return ({ Arr* t199006 = array(3); spread(t199006, (equal(get(R5_90248, NM(122), SITE(131687)), TX(2124)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t199006, (truthy(get(R5_90248, NM(1675), SITE(131688))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t199006, (truthy(get(R5_90248, NM(1676), SITE(131689))) ? G.FARS_3915 : Value(array()))); Value{t199006}; });
}
// see3 113265
Value f14900(Value q2_90315, Box* see3_90310, Box* W9_90309) { 
if (truthy(get(q2_90315, NM(229), SITE(131814)))) {
return ({ const Value t199187 = get(q2_90315, NM(229), SITE(131815)); ({ const Value t199188[] = {see3_90310->v}; invoke(t199187, NM(21), SITE(131816), t199188, uint32_t(1)); }); });
}
for (Walk t199189(q2_90315); t199189.next();) { Value p_90316 = t199189.now();
(void)(W9_90309->v = Value(({ Value t199190 = W9_90309->v; double t199191 = (std::fabs(num(element(p_90316, 0.0))) * 2.2); Jmax(Jmax(num(t199190), t199191), (num(element(p_90316, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w14900(const Call& c) { (void)c; Box* see3_90310 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W9_90309 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f14900(c[0], see3_90310, W9_90309)); }
// function 113381
Value w14914(const Call& c) { (void)c;     Value a2_90433 = c[0]; Value b_90434 = c[1]; 
return Value(({ const double t199413 = ({ Value t199411 = element(b_90434, 0.0); (num(t199411) - num(element(a2_90433, 0.0))); }); truthy(t199413) ? t199413 : ({ Value t199412 = element(b_90434, 1.0); (num(t199412) - num(element(a2_90433, 1.0))); }); }));
}
// function 114167
Value w15115(const Call& c) { (void)c;   const Value o_91416 = c.fn->held_()[0];  Value f3_91419 = c[0]; 
return add(({ const Value t200802[] = {f3_91419}; call(o_91416, undefined, t200802, uint32_t(1)); }), Value(0.8));
}
// function 114170
Value w15117(const Call& c) { (void)c;   const Value o_91416 = c.fn->held_()[0];  Value f3_91421 = c[0]; 
return add(({ const Value t200804[] = {f3_91421}; call(o_91416, undefined, t200804, uint32_t(1)); }), Value(1.15));
}
// F7 114565
Value w15175(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_91723 = c.fn->held_()[0]; const Value V5_91710 = c.fn->held_()[1]; const Value x_91728 = c.fn->held_()[2]; const Value f3_91724 = c.fn->held_()[3]; const double y_91730 = num(c.fn->held_()[4]); const Value z_91729 = c.fn->held_()[5]; const Value b0_91734 = c.fn->held_()[6]; const Value t_91736 = c.fn->held_()[7]; const Value d_91721 = c.fn->held_()[8]; const Value e_91720 = c.fn->held_()[9]; const Value N9_91711 = c.fn->held_()[10]; const Value NH2_91712 = c.fn->held_()[11];  Value m3_91746 = c[0]; Value dp_91747 = c[1]; Value h4_91748 = c[2]; Value tex2_91749 = c[3]; Value sh3_91750 = c[4]; 
Value w_91751 = (less(side8_91723, Value(0.0), 0) ? m3_91746 : Value((-num(m3_91746))));
(void)({ const Value t201340 = V5_91710; ({ const Value t201341[] = {({ Value t201342 = add(x_91728, Value((num(get(f3_91724, NM(146), SITE(133350))) * num(w_91751)))); add(t201342, Value(((num(get(f3_91724, NM(160), SITE(133351))) * num(side8_91723)) * num(dp_91747)))); }), add(Value(y_91730), h4_91748), Value(({ double t201343 = (num(z_91729) - (num(get(f3_91724, NM(160), SITE(133352))) * num(w_91751))); (t201343 + ((num(get(f3_91724, NM(146), SITE(133353))) * num(side8_91723)) * num(dp_91747))); })), Value(f15173(tex2_91749, d_91721, e_91720, N9_91711)), Value(f15174(({ const Value t201344[] = {h4_91748, b0_91734, t_91736}; call(G.clamp4_260, undefined, t201344, uint32_t(3)); }), d_91721, NH2_91712)), Value(0.0), sh3_91750}; invoke(t201340, NM(2), SITE(133354), t201341, uint32_t(7)); }); });
return undefined;
}
// function 114677
Value w15199(const Call& c) { (void)c;     Value q2_91884 = c[0]; 
return listed({element(q2_91884, 1.0), element(q2_91884, 0.0)});
}
// lamplit 115191
Value w15222(const Call& c) { Globals& G = *now_; (void)c;     Value q2_91969 = c[0]; Value card5_91970 = c[1]; Value tone3_91971 = c[2]; 
if (((!truthy(get(tone3_91971, NM(352), SITE(133588))) || !truthy(q2_91969)) || !truthy(get(q2_91969, NM(160), SITE(133589))))) {
return ({ const Value t201642 = q2_91969; !truthy(t201642) ? t201642 : get(q2_91969, NM(160), SITE(133590)); });
}
Value o_91972 = (truthy(({ const Value t201645 = get(q2_91969, NM(1841), SITE(133594)); !truthy(t201645) ? t201645 : get(card5_91970, NM(1159), SITE(133595)); })) ? ({ const Value t201643 = card5_91970; ({ const Value t201644[] = {get(q2_91969, NM(1841), SITE(133591))}; invoke(t201643, NM(1159), SITE(133592), t201644, uint32_t(1)); }); }) : get(tone3_91971, NM(367), SITE(133593))); Value a2_91973 = ({ const Value t201646[] = {o_91972}; call(G.lum_3957, undefined, t201646, uint32_t(1)); }); Value l_91974 = ({ const Value t201647[] = {get(q2_91969, NM(160), SITE(133596))}; call(G.lum_3957, undefined, t201647, uint32_t(1)); });
if (less(l_91974, add(a2_91973, Value(1.0)), 2)) {
return get(q2_91969, NM(160), SITE(133597));
}
Value k_91975 = ({ const Value t201648[] = {Value(({ double t201649 = (Jmax(num(add(a2_91973, Value((0.6 * (Jmin(num(l_91974), 95.0) - num(a2_91973)))))), Jmin(num(l_91974), 30.0)) - num(a2_91973)); (t201649 / (num(l_91974) - num(a2_91973))); }))}; call(G.clamp4_260, undefined, t201648, uint32_t(1)); });
return ({ const Value t201650 = get(q2_91969, NM(160), SITE(133598)); ({ const Value t201651[] = {Value(function(w15223, "", 2, {o_91972, k_91975}, 2))}; invoke(t201650, NM(16), SITE(133599), t201651, uint32_t(1)); }); });
}
// wall 116087
Value w15265(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall3_7735;
}
// function 116923
Value w15309(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_92229 = c.fn->held_()[0]; const Value l_92227 = c.fn->held_()[1];  Value q2_92234 = c[0]; Value i_92235 = c[1]; 
Value m3_92236 = ({ const Value t202303 = self; ({ const Value t202304[] = {q2_92234}; invoke(t202303, NM(520), SITE(134017), t202304, uint32_t(1)); }); }); bool moves_92237 = (less(m3_92236, Value(0.0), 1) && less(m3_92236, Value(G.WAY3_4051), 0));
double u_92238 = (1.0 - ({ Value t202308 = ({ const Value t202305[] = {m3_92236, Value(0.2), Value((G.OUT4_4045 - 0.5))}; call(G.ease_263, undefined, t202305, uint32_t(3)); }); (num(t202308) * (1.0 - num(({ const Value t202306[] = {m3_92236, Value((({ double t202307 = G.WAY3_4051; (t202307 - G.OUT4_4045); }) + 0.5)), Value((G.WAY3_4051 - 0.2))}; call(G.ease_263, undefined, t202306, uint32_t(3)); })))); })); Value sd_92239 = (less(m3_92236, Value((G.WAY3_4051 / 2.0)), 0) ? get(A3_92229, NM(131), SITE(134018)) : Value((-num(get(A3_92229, NM(131), SITE(134019)))))); Value so_92240 = (less(sd_92239, Value(0.0), 1) ? ({ double t202309 = G.ER_4043; add(Value(t202309), element(get(q2_92234, NM(78), SITE(134020)), 1.0)); }) : Value(({ double t202310 = G.EL_4042; (t202310 - num(element(get(q2_92234, NM(78), SITE(134021)), 1.0))); })));
(void)({ const Value t202311 = l_92227; ({ const Value t202312[] = {({ Obj* t202313 = object(8); copyInto(t202313, q2_92234); t202313->put(NM(50), ({ const Value t202314 = get(q2_92234, NM(50), SITE(134022)); !t202314.none() ? t202314 : i_92235; })); t202313->put(NM(114), ({ const Value t202315[] = {Value(({ double t202319 = ({ Value t202318 = ({ Value t202317 = get(self, NM(54), SITE(134023)); add(t202317, ({ const Value t202316 = get(q2_92234, NM(267), SITE(134024)); truthy(t202316) ? t202316 : Value(0.0); })); }); (num(t202318) - (num(i_92235) * 0.5)); }); (t202319 + (num(m3_92236) * 0.06)); })), ({ Value t202320 = get(self, NM(54), SITE(134025)); add(t202320, element(get(q2_92234, NM(78), SITE(134026)), 0.0)); }), Value(u_92238)}; call(G.mix3_261, undefined, t202315, uint32_t(3)); })); t202313->put(NM(143), ({ const Value t202321[] = {({ const Value t202322 = self; ({ const Value t202323[] = {q2_92234}; invoke(t202322, NM(2182), SITE(134027), t202323, uint32_t(1)); }); }), so_92240, Value(u_92238)}; call(G.mix3_261, undefined, t202321, uint32_t(3)); })); t202313->put(NM(1089), Value((-num(get(A3_92229, NM(131), SITE(134028)))))); t202313->put(NM(142), (moves_92237 ? Value((({ double t202325 = (num(m3_92236) * 2.0); (t202325 / num(({ const Value t202324[] = {get(q2_92234, NM(164), SITE(134029))}; call(G.stride_4052, undefined, t202324, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t202313->put(NM(362), Value((({ Value t202326 = get(q2_92234, NM(188), SITE(134030)); (num(t202326) * (1.0 + (0.35 * num(get(A3_92229, NM(1186), SITE(134031)))))); }) > 2.4))); t202313->put(NM(71), get(q2_92234, NM(3385), SITE(134032))); Value{t202313}; })}; invoke(t202311, NM(2), SITE(134033), t202312, uint32_t(1)); }); });
return undefined;
}
// function 119007
Value w15476(const Call& c) { (void)c;   const Value col_92975 = c.fn->held_()[0]; const Value side8_92973 = c.fn->held_()[1];  Value p_93082 = c[0]; Value i_93083 = c[1]; 
(void)({ Value t204275 = (less(side8_92973, Value(0.0), 0) ? TX(9205) : TX(9206)); ({ const Value t204274 = element(element(col_92975, i_93083), 0.0); put(p_93082, t204275, t204274); t204274; }); });
return undefined;
}
// function 119129
Value w15494(const Call& c) { (void)c;   const Value X2_93170 = c.fn->held_()[0]; const Value r_93171 = c.fn->held_()[1];  Value q2_93172 = c[0]; 
return Value((less(X2_93170, Value((num(get(q2_93172, NM(78), SITE(135715))) - num(r_93171))), 1) && less(X2_93170, add(get(q2_93172, NM(76), SITE(135716)), r_93171), 0)));
}
// function 119471
Value w15566(const Call& c) { (void)c;   const Value s2_93478 = c.fn->held_()[0]; const Value f3_93480 = c.fn->held_()[1];  Value o_93483 = c[0]; 
return Value(((equal(get(o_93483, NM(57), SITE(136257)), TX(48)) && less(get(o_93483, NM(78), SITE(136258)), Value((Jmax(num(s2_93478), num(f3_93480)) + 6.0)), 0)) && less(get(o_93483, NM(76), SITE(136259)), Value((Jmin(num(s2_93478), num(f3_93480)) - 6.0)), 1)));
}
// function 119688
Value w15606(const Call& c) { (void)c;   const Value X_93788 = c.fn->held_()[0]; const Value r_93789 = c.fn->held_()[1];  Value q2_93791 = c[0]; 
return Value((less(X_93788, Value((num(get(q2_93791, NM(78), SITE(136737))) - num(r_93789))), 1) && less(X_93788, add(get(q2_93791, NM(76), SITE(136738)), r_93789), 0)));
}
// function 119874
Value w15631(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_93919 = truthy(c.fn->held_()[0]); const Value i_93874 = c.fn->held_()[1]; const Value H7_93920 = c.fn->held_()[2];  Value K2_93921 = c[0]; 
if (shop2_93919) {
(void)({ Value t206007 = get(i_93874, NM(141), SITE(137411)); f1130(K2_93921, t206007, 1.0, H7_93920, G.hush_460); });
} else {
(void)f1187(K2_93921, get(i_93874, NM(141), SITE(137412)), H7_93920);
}
return undefined;
}
// throws 120234
Value w15671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94230 = c[0]; Value put7_94231 = c[1]; Value half6_94232 = c[2]; Value lean5_94233 = c[3]; Value deep4_94234 = c[4]; Value u_94235 = c[5]; 
Value c2_94236 = get(i_94230, NM(1794), SITE(137841)); Value T6_94237 = ({ Value t206390; t206390 = ({ const Value t206391 = get(c2_94236, NM(367), SITE(137842)); if (t206391.none()) goto L206389; get(t206391, NM(448), SITE(137843)); }); L206389: t206390; });
if (truthy(({ const bool t206392 = !truthy(T6_94237); t206392 ? Value(t206392) : get(self, NM(351), SITE(137844)); }))) {
return undefined;
}
Value V5_94238 = Value(array()); Value h4_94239 = get(T6_94237, NM(203), SITE(137845)); double n3_94240 = std::ceil((num(half6_94232) / 10.0)); double low9_94241 = Jmax(0.0, num(get(c2_94236, NM(257), SITE(137846)))); double v0_94242 = (less(get(c2_94236, NM(257), SITE(137850)), Value(0.0), 0) ? ({ Value t206394 = get(c2_94236, NM(258), SITE(137847)); (num(t206394) / ({ Value t206393 = get(c2_94236, NM(258), SITE(137848)); (num(t206393) - num(get(c2_94236, NM(257), SITE(137849)))); })); }) : 1.0);
{ double e_94245 = 0.0;
for (; (e_94245 < n3_94240); (e_94245 = (e_94245 + 1.0))) {
{
double a3_94246 = ({ double t206397 = (-num(half6_94232)); (t206397 + (({ double t206396 = (2.0 * num(half6_94232)); (t206396 * e_94245); }) / n3_94240)); }); double b_94247 = (a3_94246 + ((2.0 * num(half6_94232)) / n3_94240));
if ((less(({ const Value t206398[] = {Value(a3_94246)}; call(u_94235, undefined, t206398, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t206399[] = {Value(b_94247)}; call(u_94235, undefined, t206399, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t206400(listed({listed({Value(a3_94246), Value(v0_94242)}), listed({Value(b_94247), Value(v0_94242)}), listed({Value(b_94247), Value(0.0)}), listed({Value(a3_94246), Value(v0_94242)}), listed({Value(b_94247), Value(0.0)}), listed({Value(a3_94246), Value(0.0)})})); t206400.next();) { const Value t206401 = listOf(t206400.now()); Value x_94248 = element(t206401, 0.0); Value v_94249 = element(t206401, 1.0);
(void)({ const Value t206402 = V5_94238; ({ Arr* t206403 = array(6); spread(t206403, ({ const Value t206404[] = {x_94248, Value(0.0)}; call(put7_94231, undefined, t206404, uint32_t(2)); })); t206403->push(({ const Value t206405[] = {x_94248}; call(u_94235, undefined, t206405, uint32_t(1)); })); t206403->push(v_94249); t206403->push(Value(0.0)); t206403->push((truthy(v_94249) ? Value(low9_94241) : get(c2_94236, NM(258), SITE(137851)))); spread(t206403, lean5_94233); const Value t206403r = invoke(t206402, NM(2), SITE(137852), t206403->a, uint32_t(t206403->n)); keep(t206403); t206403r; }); });
}
}
} }
for (Walk t206406(get(T6_94237, NM(370), SITE(137853))); t206406.next();) { const Value t206407 = listOf(t206406.now()); Value m3_94250 = element(t206407, 0.0); Value H6_94251 = element(t206407, 1.0);
{
if (less(Value(std::fabs(num(m3_94250))), half6_94232, 1)) {
continue;
}
Value q2_94252 = ({ const Value t206408[] = {m3_94250, Value(0.0)}; call(put7_94231, undefined, t206408, uint32_t(2)); }); double a3_94253 = ({ Value t206409 = get(c2_94236, NM(255), SITE(137854)); Jmax(num(t206409), (num(m3_94250) - 3.0)); }); double b_94254 = ({ Value t206410 = get(c2_94236, NM(256), SITE(137855)); Jmin(num(t206410), num(add(m3_94250, Value(3.0)))); }); double vt_94255 = Jmax(0.0, ({ double t206412 = ((num(get(c2_94236, NM(258), SITE(137856))) - num(H6_94251)) - 1.0); (t206412 / ({ Value t206411 = get(c2_94236, NM(258), SITE(137857)); (num(t206411) - num(get(c2_94236, NM(257), SITE(137858)))); })); })); double ht_94256 = ({ Value t206414 = get(c2_94236, NM(258), SITE(137859)); (num(t206414) - (vt_94255 * ({ Value t206413 = get(c2_94236, NM(258), SITE(137860)); (num(t206413) - num(get(c2_94236, NM(257), SITE(137861)))); }))); });
for (Walk t206415(listed({listed({Value(a3_94253), Value(1.0)}), listed({Value(b_94254), Value(1.0)}), listed({Value(b_94254), Value(0.0)}), listed({Value(a3_94253), Value(1.0)}), listed({Value(b_94254), Value(0.0)}), listed({Value(a3_94253), Value(0.0)})})); t206415.next();) { const Value t206416 = listOf(t206415.now()); Value x_94257 = element(t206416, 0.0); Value v_94258 = element(t206416, 1.0);
(void)({ const Value t206417 = V5_94238; ({ Arr* t206418 = array(6); spread(t206418, q2_94252); t206418->push(({ const Value t206419[] = {x_94257}; call(u_94235, undefined, t206419, uint32_t(1)); })); t206418->push(Value((truthy(v_94258) ? v0_94242 : vt_94255))); t206418->push(Value((num(x_94257) - num(m3_94250)))); t206418->push(Value((truthy(v_94258) ? low9_94241 : ht_94256))); spread(t206418, lean5_94233); const Value t206418r = invoke(t206417, NM(2), SITE(137862), t206418->a, uint32_t(t206418->n)); keep(t206418); t206418r; }); });
}
}
}

double a2_94244 = 0.0;
{ double e_94265 = 1.0;
for (; ({ double t206421 = e_94265; less(Value(t206421), lengthOf(h4_94239, SITE(137863)), 2); }); (e_94265 = (e_94265 + 1.0))) {
{
if (((({ double t206422 = e_94265; less(Value(t206422), lengthOf(h4_94239, SITE(137864)), 0); }) && (std::fabs(({ Value t206423 = element(h4_94239, e_94265); (num(t206423) - num(element(h4_94239, a2_94244))); })) < 0.5)) && (({ double t206424 = e_94265; (t206424 - a2_94244); }) < 12.0))) {
continue;
}
double m0_94266 = ({ double t206427 = (-num(half6_94232)); Jmax(t206427, num(({ Value t206426 = get(T6_94237, NM(255), SITE(137865)); add(t206426, Value(({ double t206425 = a2_94244; (t206425 * num(get(T6_94237, NM(441), SITE(137866)))); }))); }))); }); double m1_94267 = Jmin(num(half6_94232), num(({ Value t206429 = get(T6_94237, NM(255), SITE(137867)); add(t206429, Value(({ double t206428 = e_94265; (t206428 * num(get(T6_94237, NM(441), SITE(137868)))); }))); }))); Value H6_94268 = element(h4_94239, a2_94244);
if ((less(H6_94268, Value(2.4), 1) && (m1_94267 > m0_94266))) {
{
(void)({ Value t206432 = ({ const Value t206430[] = {Value(m0_94266), Value(0.0)}; call(put7_94231, undefined, t206430, uint32_t(2)); }); f15672(t206432, ({ const Value t206431[] = {Value(m1_94267), Value(0.0)}; call(put7_94231, undefined, t206431, uint32_t(2)); }), H6_94268, H6_94268, V5_94238, lean5_94233); });
for (Walk t206433(listed({listed({Value(m0_94266), element(h4_94239, (a2_94244 - 1.0))}), listed({Value(m1_94267), element(h4_94239, e_94265)})})); t206433.next();) { const Value t206434 = listOf(t206433.now()); Value m3_94269 = element(t206434, 0.0); Value near14_94270 = element(t206434, 1.0);
if (!less(near14_94270, Value((num(H6_94268) - 1.5)), 1)) {
(void)({ Value t206437 = ({ const Value t206435[] = {m3_94269, Value(0.0)}; call(put7_94231, undefined, t206435, uint32_t(2)); }); f15672(t206437, ({ const Value t206436[] = {m3_94269, deep4_94234}; call(put7_94231, undefined, t206436, uint32_t(2)); }), H6_94268, H6_94268, V5_94238, lean5_94233); });
}
}
}
}
(void)(a2_94244 = e_94265);
}
} }
if (truthy(lengthOf(V5_94238, SITE(137869)))) {
(void)({ const Value t206441 = ({ const Value t206438 = get(self, NM(339), SITE(137870)); ({ const Value t206439[] = {TX(292), ({ const Value t206440[] = {V5_94238}; construct(global(NM(549), SITE(137871)), t206440, uint32_t(1)); })}; invoke(t206438, NM(1440), SITE(137872), t206439, uint32_t(2)); }); }); set(i_94230, NM(595), t206441, SITE(137873)); t206441; });
}
return undefined;
}
// show 120671
Value w15713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94513 = c[0]; 
(void)({ const Value t207048 = get(self, NM(1929), SITE(138547)); set(q2_94513, NM(573), t207048, SITE(138548)); t207048; });
(void)({ const Value t207049 = self; ({ const Value t207050[] = {q2_94513}; invoke(t207049, NM(1557), SITE(138549), t207050, uint32_t(1)); }); });
(void)({ const Value t207053 = ({ const Value t207051 = get(self, NM(1397), SITE(138550)); ({ const Value t207052[] = {get(q2_94513, NM(2480), SITE(138551))}; invoke(t207051, NM(197), SITE(138552), t207052, uint32_t(1)); }); }); set(q2_94513, NM(203), t207053, SITE(138553)); t207053; });
(void)({ const double t207054 = 0.0; set(self, NM(2892), Value(t207054), SITE(138554)); t207054; });
if (truthy(get(self, NM(3468), SITE(138555)))) {
{
(void)({ const bool t207055 = false; set(self, NM(3468), Value(t207055), SITE(138556)); t207055; });
(void)({ const bool t207056 = true; set(self, NM(3458), Value(t207056), SITE(138557)); t207056; });
}
}
if (!truthy(element(get(self, NM(164), SITE(138558)), 0.0))) {
{
(void)({ const Value t207057 = q2_94513; put(get(self, NM(164), SITE(138559)), Value(0.0), t207057); t207057; });
(void)({ const double t207058 = 1.0; set(self, NM(153), Value(t207058), SITE(138560)); t207058; });
}
} else {
{
(void)({ const Value t207059 = q2_94513; put(get(self, NM(164), SITE(138561)), Value(1.0), t207059); t207059; });
(void)({ const double t207060 = 0.0; set(self, NM(153), Value(t207060), SITE(138562)); t207060; });
}
}
(void)({ const double t207061 = 0.0; set(self, NM(1198), Value(t207061), SITE(138563)); t207061; });
return undefined;
}
// N4 122735
Value w15834(const Call& c) { (void)c;     Value v_95020 = c[0]; 
return Value(num(({ const Value t208171 = v_95020; ({ const Value t208172[] = {Value(2.0)}; invoke(t208171, NM(195), SITE(139302), t208172, uint32_t(1)); }); })));
}
// bx3 122749
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value x02_95035 = c[0]; Value y02_95036 = c[1]; Value x12_95037 = c[2]; Value y12_95038 = c[3]; Value t208192 = c[4]; if (t208192.undef()) t208192 = Value(0.0); Value r_95039 = t208192; 
return ({ const Value t208193[] = {listed({x02_95035, y02_95036, r_95039}), listed({x12_95037, y02_95036, r_95039}), listed({x12_95037, y12_95038, r_95039}), listed({x02_95035, y12_95038, r_95039})}; call(G.pp_4222, undefined, t208193, uint32_t(4)); });
}
// put4 122966
Value w15860(const Call& c) { Globals& G = *now_; (void)c;     Value o_95135 = c[0]; 
return ({ const Value t208354 = global(NM(51), SITE(139352)); ({ const Value t208355[] = {G.KINDS8_4249, o_95135}; invoke(t208354, NM(470), SITE(139353), t208355, uint32_t(2)); }); });
}
// face 124632
Value w15984(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95415 = c[0]; 
(void)({ const Value t210174 = P15_95415; ({ const Value t210175[] = {({ const Value t210176[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx3_4223, undefined, t210176, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t210174, NM(202), SITE(139879), t210175, uint32_t(3)); }); });
return undefined;
}
// rigbox 125796
Value w16062(const Call& c) { Globals& G = *now_; (void)c;     Value h4_95618 = c[0]; Value more8_95619 = c[1]; 
return f5045(({ Obj* t211210 = object(9); t211210->put(NM(164), Value(0.2)); t211210->put(NM(483), G.BOX5_4245); t211210->put(NM(153), G.DUAL_4309); t211210->put(NM(849), Value(260.0)); t211210->put(NM(466), Value(80.0)); t211210->put(NM(1048), Value(26.0)); t211210->put(NM(78), ({ const Value t211211[] = {Value(129.5), h4_95618, Value(114.0), Value(2.0)}; call(G.TR_4304, undefined, t211211, uint32_t(4)); })); t211210->put(NM(752), Value(function(w16063, "nose", 1, {}, 0))); copyInto(t211210, more8_95619); Value{t211210}; }));
}
// first 125812
Value w16064(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95621 = c[0]; 
(void)({ const Value t211213[] = {P15_95621, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_4314, undefined, t211213, uint32_t(4)); });
return undefined;
}
// first 125878
Value w16076(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95637 = c[0]; 
(void)({ const Value t211295[] = {P15_95637, Value(118.0), Value(118.0), TX(2656)}; call(G.deck3_4307, undefined, t211295, uint32_t(4)); });
Value O2_95638 = TX(9425);
(void)({ const Value t211296 = P15_95637; ({ const Value t211297[] = {O2_95638, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t211296, NM(202), SITE(140216), t211297, uint32_t(2)); }); });
(void)({ const Value t211298[] = {P15_95637, O2_95638, Value(function(w16077, "", 0, {P15_95637, O2_95638}, 2))}; call(G.inside9_4230, undefined, t211298, uint32_t(3)); });
return undefined;
}
// back 127245
Value w16175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95921 = c[0]; 
for (Walk t212973(listed({Value((-34.0)), Value(34.0)})); t212973.next();) { Value x_95923 = t212973.now();
{
(void)f5078(P15_95921, x_95923, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t212974 = P15_95921; ({ const Value t212975[] = {({ const Value t212976[] = {Value((num(x_95923) - 25.0)), Value(72.0), add(x_95923, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_4223, undefined, t212976, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t212974, NM(202), SITE(140816), t212975, uint32_t(2)); }); });
{ double i_95924 = 0.0;
for (; (i_95924 < 5.0); (i_95924 = (i_95924 + 1.0))) {
(void)({ const Value t212978 = P15_95921; ({ const Value t212979[] = {glue({TX(264), Value((num(x_95923) - 23.0)), TX(1), Value((80.0 + (i_95924 * 9.0))), TX(245), add(x_95923, Value(23.0)), TX(1), Value((80.0 + (i_95924 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t212978, NM(204), SITE(140817), t212979, uint32_t(4)); }); });
} }
(void)({ const Value t212980 = P15_95921; ({ const Value t212981[] = {({ const Value t212982[] = {Value((num(x_95923) - 25.0)), Value(72.0), add(x_95923, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_4223, undefined, t212982, uint32_t(5)); }), Value(2.2), TX(2672), Value(1.0)}; invoke(t212980, NM(204), SITE(140818), t212981, uint32_t(4)); }); });
}
}
Value t_95922 = ({ const Value t212983[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx3_4223, undefined, t212983, uint32_t(5)); });
(void)({ const Value t212984 = P15_95921; ({ const Value t212985[] = {t_95922, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t212984, NM(202), SITE(140819), t212985, uint32_t(2)); }); });
(void)({ const Value t212986 = P15_95921; ({ const Value t212987[] = {t_95922, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t212986, NM(266), SITE(140820), t212987, uint32_t(4)); }); });
for (Walk t212988(listed({Value((-20.0)), Value(18.0)})); t212988.next();) { Value x_95925 = t212988.now();
(void)({ const Value t212989 = P15_95921; ({ const Value t212990[] = {glue({TX(264), x_95925, TX(9531), add(x_95925, Value(3.0)), TX(9532)}), Value(0.6), TX(246), Value(0.4)}; invoke(t212989, NM(204), SITE(140821), t212990, uint32_t(4)); }); });
}
(void)({ const Value t212991 = P15_95921; ({ const Value t212992[] = {t_95922, Value(0.6), TX(246), Value(0.7)}; invoke(t212991, NM(204), SITE(140822), t212992, uint32_t(4)); }); });
(void)({ const Value t212993[] = {P15_95921, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(9436), Value(false), Value(2.0)}; call(G.lam_7763, undefined, t212993, uint32_t(5)); });
(void)({ const Value t212994 = P15_95921; ({ const Value t212995[] = {({ const Value t212996[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx3_4223, undefined, t212996, uint32_t(5)); }), TX(2685), Value(0.9)}; invoke(t212994, NM(202), SITE(140823), t212995, uint32_t(3)); }); });
return undefined;
}
// draw 127859
Value w16233(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96059 = c[0]; 
(void)({ const Value t213765 = P15_96059; ({ const Value t213766[] = {({ const Value t213767[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring4_4357, undefined, t213767, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t213765, NM(204), SITE(141066), t213766, uint32_t(4)); }); });
(void)({ const Value t213768 = P15_96059; ({ const Value t213769[] = {({ const Value t213770[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring4_4357, undefined, t213770, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t213768, NM(204), SITE(141067), t213769, uint32_t(4)); }); });
(void)({ const Value t213771 = P15_96059; ({ const Value t213772[] = {({ const Value t213773[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring4_4357, undefined, t213773, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t213771, NM(204), SITE(141068), t213772, uint32_t(4)); }); });
(void)({ const Value t213774 = P15_96059; ({ const Value t213775[] = {({ const Value t213776[] = {TX(9645)}; call(G.s_4354, undefined, t213776, uint32_t(1)); }), TX(2634)}; invoke(t213774, NM(127), SITE(141069), t213775, uint32_t(2)); }); });
(void)({ const Value t213777 = P15_96059; ({ const Value t213778[] = {({ const Value t213779[] = {TX(9646)}; call(G.s_4354, undefined, t213779, uint32_t(1)); }), TX(2672)}; invoke(t213777, NM(127), SITE(141070), t213778, uint32_t(2)); }); });
(void)({ const Value t213780 = P15_96059; ({ const Value t213781[] = {({ const Value t213782[] = {TX(9647)}; call(G.s_4354, undefined, t213782, uint32_t(1)); }), TX(246)}; invoke(t213780, NM(127), SITE(141071), t213781, uint32_t(2)); }); });
(void)({ const Value t213783 = P15_96059; ({ const Value t213784[] = {({ const Value t213785[] = {TX(9648)}; call(G.s_4354, undefined, t213785, uint32_t(1)); }), TX(2672)}; invoke(t213783, NM(202), SITE(141072), t213784, uint32_t(2)); }); });
(void)({ const Value t213786 = P15_96059; ({ const Value t213787[] = {({ const Value t213788[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring4_4357, undefined, t213788, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t213786, NM(202), SITE(141073), t213787, uint32_t(2)); }); });
(void)({ const Value t213789 = P15_96059; ({ const Value t213790[] = {({ const Value t213791[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring4_4357, undefined, t213791, uint32_t(3)); }), Value(0.4), TX(246), Value(0.8)}; invoke(t213789, NM(204), SITE(141074), t213790, uint32_t(4)); }); });
(void)({ const Value t213792 = P15_96059; ({ const Value t213793[] = {({ const Value t213794[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring4_4357, undefined, t213794, uint32_t(3)); }), Value(0.8), TX(378), Value(0.95)}; invoke(t213792, NM(204), SITE(141075), t213793, uint32_t(4)); }); });
(void)({ const Value t213795 = P15_96059; ({ const Value t213796[] = {({ const Value t213797[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring4_4357, undefined, t213797, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t213795, NM(266), SITE(141076), t213796, uint32_t(4)); }); });
return undefined;
}
// key7 129277
Value f16277(double x_96403, double y_96404, Value c2_96405, Value P15_96392) { Globals& G = *now_; 
(void)({ const Value t216746 = P15_96392; ({ const Value t216747[] = {({ const Value t216748[] = {Value(x_96403), Value(y_96404), Value(1.15)}; call(G.ring4_4357, undefined, t216748, uint32_t(3)); }), TX(246)}; invoke(t216746, NM(202), SITE(142102), t216747, uint32_t(2)); }); });
(void)({ const Value t216749 = P15_96392; ({ const Value t216750[] = {({ const Value t216751[] = {Value(x_96403), Value(y_96404), Value(0.9)}; call(G.ring4_4357, undefined, t216751, uint32_t(3)); }), c2_96405}; invoke(t216749, NM(202), SITE(142103), t216750, uint32_t(2)); }); });
return undefined;
}
// second3 130005
Value w16331(const Call& c) { (void)c;     Value P15_96732 = c[0]; 
const Value t218122 = listOf(get(get(P15_96732, NM(164), SITE(142572)), NM(6), SITE(142573))); Value r_96733 = element(t218122, 0.0); Value g_96734 = element(t218122, 1.0); Value b_96735 = element(t218122, 2.0);
return (less(g_96734, add(r_96733, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_96733, add(g_96734, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// front 130746
Value w16352(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96869 = c[0]; 
(void)({ const Value t219673 = P15_96869; ({ const Value t219674[] = {({ const Value t219675[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box7_4384, undefined, t219675, uint32_t(4)); }), TX(246)}; invoke(t219673, NM(202), SITE(143091), t219674, uint32_t(2)); }); });
(void)({ const Value t219676 = P15_96869; ({ const Value t219677[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t219676, NM(754), SITE(143092), t219677, uint32_t(3)); }); });
(void)({ const Value t219678[] = {P15_96869, ({ const Value t219679[] = {G.E57f_4415}; call(G.half2_4379, undefined, t219679, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint2_4386, undefined, t219678, uint32_t(6)); });
(void)({ const Value t219680[] = {P15_96869, ({ const Value t219681[] = {TX(10753)}; call(G.half2_4379, undefined, t219681, uint32_t(1)); }), ({ const Value t219682[] = {TX(10754)}; call(G.half2_4379, undefined, t219682, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane6_4388, undefined, t219680, uint32_t(5)); });
(void)({ const Value t219683 = P15_96869; ({ const Value t219684[] = {({ const Value t219685[] = {TX(10755)}; call(G.run4_4382, undefined, t219685, uint32_t(1)); }), Value(1.0), TX(246), Value(0.9)}; invoke(t219683, NM(204), SITE(143093), t219684, uint32_t(4)); }); });
(void)({ const Value t219686 = P15_96869; ({ const Value t219687[] = {({ const Value t219688[] = {TX(10756)}; call(G.run4_4382, undefined, t219688, uint32_t(1)); }), Value(1.0), TX(246), Value(0.9)}; invoke(t219686, NM(204), SITE(143094), t219687, uint32_t(4)); }); });
Value b_96870 = ({ const Value t219689[] = {TX(10757)}; call(G.half2_4379, undefined, t219689, uint32_t(1)); });
(void)({ const Value t219690 = P15_96869; ({ const Value t219691[] = {b_96870, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(293), Value(0.34)}), listed({Value(0.6), TX(293), Value(0.18)}), listed({Value(1.0), TX(371), Value(0.1)})})}; invoke(t219690, NM(266), SITE(143095), t219691, uint32_t(4)); }); });
(void)({ const Value t219692 = P15_96869; ({ const Value t219693[] = {({ const Value t219694[] = {TX(10758)}; call(G.run4_4382, undefined, t219694, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t219692, NM(579), SITE(143096), t219693, uint32_t(4)); }); });
(void)({ const Value t219695 = P15_96869; ({ const Value t219696[] = {({ const Value t219697[] = {TX(10759)}; call(G.run4_4382, undefined, t219697, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.4)}; invoke(t219695, NM(579), SITE(143097), t219696, uint32_t(4)); }); });
(void)({ const Value t219698 = P15_96869; ({ const Value t219699[] = {({ const Value t219700[] = {TX(10760)}; call(G.shut_4381, undefined, t219700, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(293), Value(0.02)}), listed({Value(1.0), TX(293), Value(0.34)})})}; invoke(t219698, NM(1923), SITE(143098), t219699, uint32_t(4)); }); });
(void)({ const Value t219701 = P15_96869; ({ const Value t219702[] = {({ const Value t219703[] = {TX(10761)}; call(G.half2_4379, undefined, t219703, uint32_t(1)); }), TX(246)}; invoke(t219701, NM(202), SITE(143099), t219702, uint32_t(2)); }); });
for (Walk t219704(listed({Value(57.6), Value(61.6)})); t219704.next();) { Value y_96872 = t219704.now();
(void)({ const Value t219705 = P15_96869; ({ const Value t219706[] = {({ const Value t219707[] = {glue({TX(9822), y_96872, TX(10762), y_96872, TX(10762), add(y_96872, Value(2.6)), TX(9823), add(y_96872, Value(2.6)), TX(347)})}; call(G.half2_4379, undefined, t219707, uint32_t(1)); }), y_96872, add(y_96872, Value(2.6)), listed({listed({Value(0.0), TX(371)}), listed({Value(1.0), TX(293)})})}; invoke(t219705, NM(266), SITE(143100), t219706, uint32_t(4)); }); });
}
(void)({ const Value t219708 = P15_96869; ({ const Value t219709[] = {({ const Value t219710[] = {TX(10763)}; call(G.half2_4379, undefined, t219710, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t219708, NM(266), SITE(143101), t219709, uint32_t(4)); }); });
Value L5_96871 = TX(10764);
(void)({ const Value t219711 = P15_96869; ({ const Value t219712[] = {({ const Value t219713[] = {TX(10765)}; call(G.shut_4381, undefined, t219713, uint32_t(1)); }), TX(246), Value(0.85)}; invoke(t219711, NM(127), SITE(143102), t219712, uint32_t(3)); }); });
(void)({ const Value t219714 = P15_96869; ({ const Value t219715[] = {TX(216), ({ const Value t219716[] = {L5_96871}; call(G.shut_4381, undefined, t219716, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t219714, NM(287), SITE(143103), t219715, uint32_t(3)); }); });
(void)({ const Value t219717 = P15_96869; ({ const Value t219718[] = {({ const Value t219719[] = {L5_96871}; call(G.shut_4381, undefined, t219719, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.25)})})}; invoke(t219717, NM(1923), SITE(143104), t219718, uint32_t(4)); }); });
(void)({ const Value t219720 = P15_96869; ({ const Value t219721[] = {({ const Value t219722[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov4_4383, undefined, t219722, uint32_t(3)); }), Value(0.4), TX(2634), Value(0.45)}; invoke(t219720, NM(579), SITE(143105), t219721, uint32_t(4)); }); });
(void)({ const Value t219723 = P15_96869; ({ const Value t219724[] = {({ const Value t219725[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov4_4383, undefined, t219725, uint32_t(3)); }), TX(267), Value(0.4)}; invoke(t219723, NM(127), SITE(143106), t219724, uint32_t(3)); }); });
(void)({ const Value t219726 = P15_96869; ({ const Value t219727[] = {({ const Value t219728[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov4_4383, undefined, t219728, uint32_t(3)); }), Value(0.4), TX(2634), Value(0.35)}; invoke(t219726, NM(579), SITE(143107), t219727, uint32_t(4)); }); });
for (Walk t219729(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t219729.next();) { Value x_96873 = t219729.now();
(void)({ const Value t219730 = P15_96869; ({ const Value t219731[] = {glue({TX(264), x_96873, TX(10766)}), Value(0.25), TX(2634), Value(0.4)}; invoke(t219730, NM(579), SITE(143108), t219731, uint32_t(4)); }); });
}
(void)({ const Value t219732 = P15_96869; ({ const Value t219733[] = {({ const Value t219734[] = {TX(10767)}; call(G.shut_4381, undefined, t219734, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t219732, NM(127), SITE(143109), t219733, uint32_t(2)); }); });
(void)({ const Value t219735 = P15_96869; ({ const Value t219736[] = {({ const Value t219737[] = {TX(10768)}; call(G.half2_4379, undefined, t219737, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t219735, NM(266), SITE(143110), t219736, uint32_t(4)); }); });
(void)({ const Value t219738 = P15_96869; ({ const Value t219739[] = {({ const Value t219740[] = {TX(10769)}; call(G.arch2_4380, undefined, t219740, uint32_t(1)); }), Value(0.4), TX(246), Value(0.8)}; invoke(t219738, NM(204), SITE(143111), t219739, uint32_t(4)); }); });
(void)({ const Value t219741 = P15_96869; ({ const Value t219742[] = {({ const Value t219743[] = {TX(10770)}; call(G.arch2_4380, undefined, t219743, uint32_t(1)); }), Value(0.45), TX(246), Value(0.7)}; invoke(t219741, NM(204), SITE(143112), t219742, uint32_t(4)); }); });
(void)({ const Value t219744 = P15_96869; ({ const Value t219745[] = {({ const Value t219746[] = {TX(10771)}; call(G.shut_4381, undefined, t219746, uint32_t(1)); }), TX(246)}; invoke(t219744, NM(127), SITE(143113), t219745, uint32_t(2)); }); });
(void)({ const Value t219747 = P15_96869; ({ const Value t219748[] = {TX(1999), ({ const Value t219749[] = {TX(10772)}; call(G.shut_4381, undefined, t219749, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t219747, NM(287), SITE(143114), t219748, uint32_t(3)); }); });
(void)({ const Value t219750 = P15_96869; ({ const Value t219751[] = {({ const Value t219752[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov4_4383, undefined, t219752, uint32_t(3)); }), Value(0.4), TX(2656), Value(0.5)}; invoke(t219750, NM(579), SITE(143115), t219751, uint32_t(4)); }); });
(void)({ const Value t219753 = P15_96869; ({ const Value t219754[] = {({ const Value t219755[] = {TX(10773)}; call(G.half2_4379, undefined, t219755, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(246)})})}; invoke(t219753, NM(266), SITE(143116), t219754, uint32_t(4)); }); });
(void)({ const Value t219756 = P15_96869; ({ const Value t219757[] = {({ const Value t219758[] = {TX(10774)}; call(G.shut_4381, undefined, t219758, uint32_t(1)); }), TX(371)}; invoke(t219756, NM(127), SITE(143117), t219757, uint32_t(2)); }); });
for (Walk t219759(listed({Value(27.0), Value(30.0)})); t219759.next();) { Value y_96874 = t219759.now();
(void)({ const Value t219760 = P15_96869; ({ const Value t219761[] = {glue({TX(9227), y_96874, TX(10775)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t219760, NM(204), SITE(143118), t219761, uint32_t(4)); }); });
}
(void)({ const Value t219762 = P15_96869; ({ const Value t219763[] = {({ const Value t219764[] = {TX(10776)}; call(G.half2_4379, undefined, t219764, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t219762, NM(266), SITE(143119), t219763, uint32_t(4)); }); });
(void)({ const Value t219765 = P15_96869; ({ const Value t219766[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t219765, NM(670), SITE(143120), t219766, uint32_t(4)); }); });
(void)({ const Value t219767 = P15_96869; ({ const Value t219768[] = {({ const Value t219769[] = {TX(10777)}; call(G.run4_4382, undefined, t219769, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.7)}; invoke(t219767, NM(579), SITE(143121), t219768, uint32_t(4)); }); });
return undefined;
}
// draw 131252
Value w16373(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96941 = c[0]; 
Value c2_96942 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t220761[] = {P15_96941, Value(5.0), Value(25.0)}; call(G.stalks_4393, undefined, t220761, uint32_t(3)); });
Value h4_96943 = ({ const Value t220762[] = {TX(10989)}; call(G.half2_4379, undefined, t220762, uint32_t(1)); });
(void)({ const Value t220763 = P15_96941; ({ const Value t220764[] = {h4_96943, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_96942}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t220763, NM(266), SITE(143444), t220764, uint32_t(4)); }); });
(void)({ const Value t220765 = P15_96941; ({ const Value t220766[] = {({ const Value t220767[] = {TX(10990)}; call(G.run4_4382, undefined, t220767, uint32_t(1)); }), Value(0.4), TX(246), Value(0.5)}; invoke(t220765, NM(579), SITE(143445), t220766, uint32_t(4)); }); });
(void)({ const Value t220768 = P15_96941; ({ const Value t220769[] = {({ const Value t220770[] = {TX(10991)}; call(G.arch2_4380, undefined, t220770, uint32_t(1)); }), Value(0.3), TX(246), Value(0.4)}; invoke(t220768, NM(204), SITE(143446), t220769, uint32_t(4)); }); });
(void)({ const Value t220771[] = {P15_96941, Value(18.8), Value(3.2), c2_96942}; call(G.rim2_4390, undefined, t220771, uint32_t(4)); });
(void)({ const Value t220772 = P15_96941; ({ const Value t220773[] = {({ const Value t220774[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov4_4383, undefined, t220774, uint32_t(3)); }), Value(0.4), TX(246), Value(0.7)}; invoke(t220772, NM(204), SITE(143447), t220773, uint32_t(4)); }); });
(void)({ const Value t220775 = P15_96941; ({ const Value t220776[] = {({ const Value t220777[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov4_4383, undefined, t220777, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t220775, NM(266), SITE(143448), t220776, uint32_t(4)); }); });
return undefined;
}
// rear 135407
Value w16551(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97927 = c[0]; 
(void)({ const Value t228025 = P15_97927; ({ const Value t228026[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t228025, NM(754), SITE(146191), t228026, uint32_t(3)); }); });
(void)({ const Value t228027 = P15_97927; ({ const Value t228028[] = {TX(12415), TX(246)}; invoke(t228027, NM(202), SITE(146192), t228028, uint32_t(2)); }); });
Value s2_97928 = TX(12416);
(void)({ const Value t228029 = P15_97927; ({ const Value t228030[] = {s2_97928, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t228029, NM(202), SITE(146193), t228030, uint32_t(2)); }); });
(void)({ const Value t228031 = P15_97927; ({ const Value t228032[] = {s2_97928, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.7)})})}; invoke(t228031, NM(266), SITE(146194), t228032, uint32_t(4)); }); });
(void)({ const Value t228033 = P15_97927; ({ const Value t228034[] = {s2_97928, Value(0.4), TX(246), Value(0.8)}; invoke(t228033, NM(204), SITE(146195), t228034, uint32_t(4)); }); });
Value half6_97929 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_97930 = ({ Arr* t228035 = array(7); t228035->push(listed({Value(0.0), Value(27.4)})); t228035->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t228035->push(listed({Value(35.6), Value(30.8)})); t228035->push(listed({Value(42.0), Value(33.4)})); t228035->push(listed({Value(47.6), Value(31.2)})); t228035->push(listed({Value(50.0), Value(27.0)})); spread(t228035, half6_97929); Value{t228035}; });
(void)({ const Value t228036[] = {P15_97927, ({ const Value t228037[] = {o_97930}; call(G.hull5_4462, undefined, t228037, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(2279), {Value(0.5), Value(0.4)})}; call(G.shell3_4466, undefined, t228036, uint32_t(5)); });
(void)({ const Value t228038[] = {P15_97927, TX(12417), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.5), TX(293), Value(0.28)}), listed({Value(0.78), TX(371), Value(0.12)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; call(G.side5_4470, undefined, t228038, uint32_t(5)); });
(void)({ const Value t228039 = P15_97927; ({ const Value t228040[] = {TX(12418), Value(0.5), TX(293), Value(0.25)}; invoke(t228039, NM(204), SITE(146196), t228040, uint32_t(4)); }); });
Value g_97931 = ({ const Value t228041[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_4462, undefined, t228041, uint32_t(1)); });
(void)({ const Value t228042 = P15_97927; ({ const Value t228043[] = {g_97931, TX(246)}; invoke(t228042, NM(202), SITE(146197), t228043, uint32_t(2)); }); });
Value q2_97932 = ({ const Value t228044[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_4462, undefined, t228044, uint32_t(1)); });
(void)({ const Value t228045 = P15_97927; ({ const Value t228046[] = {q2_97932, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t228045, NM(266), SITE(146198), t228046, uint32_t(4)); }); });
{ double y_97936 = 105.0;
for (; (y_97936 < 123.0); (void)(y_97936 = (y_97936 + 1.7))) {
(void)({ const Value t228048 = P15_97927; ({ const Value t228049[] = {glue({TX(9724), Value(y_97936), TX(12419), Value(y_97936)}), Value(0.15), TX(246), Value(0.4)}; invoke(t228048, NM(204), SITE(146199), t228049, uint32_t(4)); }); });
} }
(void)({ const Value t228050 = P15_97927; ({ const Value t228051[] = {TX(12420), TX(246)}; invoke(t228050, NM(202), SITE(146200), t228051, uint32_t(2)); }); });
(void)({ const Value t228052 = P15_97927; ({ const Value t228053[] = {TX(12421), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t228052, NM(204), SITE(146201), t228053, uint32_t(4)); }); });
(void)({ const Value t228054 = P15_97927; ({ const Value t228055[] = {({ const Value t228056[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_4464, undefined, t228056, uint32_t(5)); }), TX(246)}; invoke(t228054, NM(202), SITE(146202), t228055, uint32_t(2)); }); });
(void)({ const Value t228057 = P15_97927; ({ const Value t228058[] = {TX(12422), Value(0.45), TX(2629), Value(0.7)}; invoke(t228057, NM(579), SITE(146203), t228058, uint32_t(4)); }); });
(void)({ const Value t228059 = P15_97927; ({ const Value t228060[] = {({ const Value t228061[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_4462, undefined, t228061, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(371), Value(0.25)}), listed({Value(0.6), TX(293), Value(0.15)}), listed({Value(0.75), TX(293), Value(0.4)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t228059, NM(266), SITE(146204), t228060, uint32_t(4)); }); });
(void)({ const Value t228062 = P15_97927; ({ const Value t228063[] = {TX(12423), Value(0.4), TX(371), Value(0.5)}; invoke(t228062, NM(204), SITE(146205), t228063, uint32_t(4)); }); });
(void)({ const Value t228064 = P15_97927; ({ const Value t228065[] = {TX(12424), Value(0.9), TX(246), Value(0.85)}; invoke(t228064, NM(204), SITE(146206), t228065, uint32_t(4)); }); });
(void)({ const Value t228066 = P15_97927; ({ const Value t228067[] = {TX(12425), Value(0.6), TX(246), Value(0.8)}; invoke(t228066, NM(579), SITE(146207), t228067, uint32_t(4)); }); });
Value t_97933 = TX(12426);
(void)({ const Value t228068 = P15_97927; ({ const Value t228069[] = {t_97933, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t228068, NM(127), SITE(146208), t228069, uint32_t(2)); }); });
(void)({ const Value t228070 = P15_97927; ({ const Value t228071[] = {TX(47), TX(12427), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t228070, NM(287), SITE(146209), t228071, uint32_t(3)); }); });
(void)({ const Value t228072 = P15_97927; ({ const Value t228073[] = {TX(192), TX(12428), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t228072, NM(287), SITE(146210), t228073, uint32_t(3)); }); });
(void)({ const Value t228074 = P15_97927; ({ const Value t228075[] = {TX(192), TX(12429), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t228074, NM(287), SITE(146211), t228075, uint32_t(3)); }); });
if (!truthy(({ const Value t228076[] = {P15_97927, TX(192)}; call(G.on2_4468, undefined, t228076, uint32_t(2)); }))) {
{
(void)({ const Value t228077 = P15_97927; ({ const Value t228078[] = {TX(12427), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.4)})})}; invoke(t228077, NM(1923), SITE(146212), t228078, uint32_t(4)); }); });
}
}
{ double i_97937 = 0.0;
for (; (i_97937 < 6.0); (i_97937 = (i_97937 + 1.0))) {
(void)({ const Value t228080 = P15_97927; ({ const Value t228081[] = {glue({TX(264), Value((56.0 + (i_97937 * 1.6))), TX(1), Value((82.0 + (i_97937 * 1.7))), TX(2652), Value((60.0 + i_97937)), TX(1), Value((83.0 + (i_97937 * 1.4))), TX(235), Value((64.0 + (i_97937 * 0.4))), TX(1), Value((83.4 + (i_97937 * 1.3))), TX(235), Value((70.0 - (i_97937 * 0.3))), TX(1), Value((82.6 + (i_97937 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t228080, NM(579), SITE(146213), t228081, uint32_t(4)); }); });
} }
(void)({ const Value t228082 = P15_97927; ({ const Value t228083[] = {t_97933, Value(0.4), TX(246), Value(0.7)}; invoke(t228082, NM(579), SITE(146214), t228083, uint32_t(4)); }); });
Value r_97934 = TX(12430);
(void)({ const Value t228084 = P15_97927; ({ const Value t228085[] = {r_97934, TX(371), Value(0.55)}; invoke(t228084, NM(127), SITE(146215), t228085, uint32_t(3)); }); });
(void)({ const Value t228086 = P15_97927; ({ const Value t228087[] = {TX(12431), TX(246)}; invoke(t228086, NM(127), SITE(146216), t228087, uint32_t(2)); }); });
(void)({ const Value t228088 = P15_97927; ({ const Value t228089[] = {TX(2648), TX(12432), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t228088, NM(287), SITE(146217), t228089, uint32_t(3)); }); });
(void)({ const Value t228090 = P15_97927; ({ const Value t228091[] = {TX(1999), TX(12433), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t228090, NM(287), SITE(146218), t228091, uint32_t(3)); }); });
for (Walk t228092(listed({Value(44.0), Value(47.2)})); t228092.next();) { Value x_97938 = t228092.now();
(void)({ const Value t228093 = P15_97927; ({ const Value t228094[] = {glue({TX(264), x_97938, TX(12434), x_97938, TX(12435)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t228093, NM(579), SITE(146219), t228094, uint32_t(4)); }); });
}
Value f3_97935 = TX(12436);
(void)({ const Value t228095 = P15_97927; ({ const Value t228096[] = {f3_97935, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(293), Value(0.7)}), listed({Value(0.2), TX(371), Value(0.15)}), listed({Value(0.7), TX(371), Value(0.5)}), listed({Value(1.0), TX(1913), Value(0.9)})})}; invoke(t228095, NM(266), SITE(146220), t228096, uint32_t(4)); }); });
(void)({ const Value t228097 = P15_97927; ({ const Value t228098[] = {f3_97935, Value(0.4), TX(2629), Value(0.6)}; invoke(t228097, NM(204), SITE(146221), t228098, uint32_t(4)); }); });
(void)({ const Value t228099 = P15_97927; ({ const Value t228100[] = {({ const Value t228101[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_4464, undefined, t228101, uint32_t(5)); }), TX(246)}; invoke(t228099, NM(202), SITE(146222), t228100, uint32_t(2)); }); });
(void)({ const Value t228102 = P15_97927; ({ const Value t228103[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t228102, NM(670), SITE(146223), t228103, uint32_t(4)); }); });
(void)({ const Value t228104 = P15_97927; ({ const Value t228105[] = {TX(12437), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t228104, NM(127), SITE(146224), t228105, uint32_t(2)); }); });
(void)({ const Value t228106 = P15_97927; ({ const Value t228107[] = {TX(12438), Value(0.5), TX(2629), Value(0.8)}; invoke(t228106, NM(579), SITE(146225), t228107, uint32_t(4)); }); });
(void)({ const Value t228108 = P15_97927; ({ const Value t228109[] = {({ const Value t228110[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_4465, undefined, t228110, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t228108, NM(127), SITE(146226), t228109, uint32_t(2)); }); });
(void)({ const Value t228111 = P15_97927; ({ const Value t228112[] = {({ const Value t228113[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_4465, undefined, t228113, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t228111, NM(127), SITE(146227), t228112, uint32_t(2)); }); });
(void)({ const Value t228114 = P15_97927; ({ const Value t228115[] = {({ const Value t228116[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_4465, undefined, t228116, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.45)})})}; invoke(t228114, NM(1923), SITE(146228), t228115, uint32_t(4)); }); });
(void)({ const Value t228117 = P15_97927; ({ const Value t228118[] = {({ const Value t228119[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_4465, undefined, t228119, uint32_t(3)); }), TX(246)}; invoke(t228117, NM(127), SITE(146229), t228118, uint32_t(2)); }); });
(void)({ const Value t228120 = P15_97927; ({ const Value t228121[] = {({ const Value t228122[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_4465, undefined, t228122, uint32_t(3)); }), Value(0.3), TX(246), Value(0.7)}; invoke(t228120, NM(579), SITE(146230), t228121, uint32_t(4)); }); });
(void)({ const Value t228123 = P15_97927; ({ const Value t228124[] = {TX(12439), Value(0.35), TX(2629), Value(0.4)}; invoke(t228123, NM(579), SITE(146231), t228124, uint32_t(4)); }); });
return undefined;
}
// draw 135560
Value w16555(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97960 = c[0]; 
Value s2_97961 = TX(12479);
(void)({ const Value t228305 = P15_97960; ({ const Value t228306[] = {s2_97961, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t228305, NM(127), SITE(146302), t228306, uint32_t(2)); }); });
(void)({ const Value t228307 = P15_97960; ({ const Value t228308[] = {s2_97961, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.25)})})}; invoke(t228307, NM(1923), SITE(146303), t228308, uint32_t(4)); }); });
(void)({ const Value t228309 = P15_97960; ({ const Value t228310[] = {s2_97961, Value(0.35), TX(246), Value(0.8)}; invoke(t228309, NM(579), SITE(146304), t228310, uint32_t(4)); }); });
for (Walk t228311(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t228311.next();) { Value y_97964 = t228311.now();
(void)({ const Value t228312 = P15_97960; ({ const Value t228313[] = {({ const Value t228314[] = {Value(11.0), y_97964, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_4464, undefined, t228314, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t228312, NM(202), SITE(146305), t228313, uint32_t(2)); }); });
}
Value l_97962 = TX(12480);
(void)({ const Value t228315 = P15_97960; ({ const Value t228316[] = {l_97962, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t228315, NM(202), SITE(146306), t228316, uint32_t(2)); }); });
(void)({ const Value t228317 = P15_97960; ({ const Value t228318[] = {l_97962, Value(0.4), TX(246), Value(0.8)}; invoke(t228317, NM(204), SITE(146307), t228318, uint32_t(4)); }); });
(void)({ const Value t228319[] = {P15_97960, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_4475, undefined, t228319, uint32_t(5)); });
Value b_97963 = TX(12481);
(void)({ const Value t228320 = P15_97960; ({ const Value t228321[] = {b_97963, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t228320, NM(202), SITE(146308), t228321, uint32_t(2)); }); });
(void)({ const Value t228322 = P15_97960; ({ const Value t228323[] = {b_97963, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t228322, NM(266), SITE(146309), t228323, uint32_t(4)); }); });
(void)({ const Value t228324 = P15_97960; ({ const Value t228325[] = {b_97963, Value(0.45), TX(246), Value(0.85)}; invoke(t228324, NM(204), SITE(146310), t228325, uint32_t(4)); }); });
(void)({ const Value t228326 = P15_97960; ({ const Value t228327[] = {({ const Value t228328[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_4465, undefined, t228328, uint32_t(3)); }), Value(0.4), TX(246), Value(0.7)}; invoke(t228326, NM(204), SITE(146311), t228327, uint32_t(4)); }); });
return undefined;
}
// wood2 135627
Value w16563(const Call& c) { (void)c;     Value P15_97984 = c[0]; Value d_97985 = c[1]; Value x02_97986 = c[2]; Value x12_97987 = c[3]; Value y02_97988 = c[4]; Value y12_97989 = c[5]; 
(void)({ const Value t228340 = P15_97984; ({ const Value t228341[] = {d_97985, y02_97988, y12_97989, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t228340, NM(266), SITE(146319), t228341, uint32_t(4)); }); });
Value c2_97990 = get(P15_97984, NM(160), SITE(146320));
(void)({ const Value t228342 = c2_97990; invoke(t228342, NM(35), SITE(146321), nullptr, uint32_t(0)); });
(void)({ const Value t228343 = c2_97990; ({ const Value t228344[] = {({ const Value t228345[] = {d_97985}; construct(global(NM(397), SITE(146322)), t228345, uint32_t(1)); })}; invoke(t228343, NM(317), SITE(146323), t228344, uint32_t(1)); }); });
{ Value y_97991 = add(y02_97988, Value(0.5)); double i_97992 = 0.0;
for (; less(y_97991, y12_97989, 0); (void)(y_97991 = add(y_97991, Value(0.72))), (i_97992 = (i_97992 + 1.0))) {
(void)({ const Value t228347 = P15_97984; ({ const Value t228348[] = {glue({TX(264), x02_97986, TX(1), y_97991, TX(2652), add(x02_97986, Value(((num(x12_97987) - num(x02_97986)) * 0.3))), TX(1), ({ Value t228349 = y_97991; add(t228349, Value((std::sin((i_97992 * 1.7)) * 0.7))); }), TX(235), add(x02_97986, Value(((num(x12_97987) - num(x02_97986)) * 0.7))), TX(1), Value(({ Value t228350 = y_97991; (num(t228350) - (std::cos((i_97992 * 2.3)) * 0.7)); })), TX(235), x12_97987, TX(1), ({ Value t228351 = y_97991; add(t228351, Value((std::sin(i_97992) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_97992, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t228347, NM(204), SITE(146324), t228348, uint32_t(4)); }); });
} }
(void)({ const Value t228352 = c2_97990; invoke(t228352, NM(40), SITE(146325), nullptr, uint32_t(0)); });
return undefined;
}
// rear 136121
Value w16587(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98155 = c[0]; 
Value D10_98156 = ({ const Value t229183[] = {G.B38_4509}; call(G.sym_4430, undefined, t229183, uint32_t(1)); });
(void)({ const Value t229184 = P15_98155; ({ const Value t229185[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t229184, NM(754), SITE(146645), t229185, uint32_t(3)); }); });
(void)({ const Value t229186[] = {P15_98155, Value(106.0), Value(14.0), Value(40.0)}; call(G.under9_4436, undefined, t229186, uint32_t(4)); });
for (Walk t229187(listed({Value((-11.0)), Value(11.0)})); t229187.next();) { Value x_98163 = t229187.now();
{
(void)({ const Value t229188 = P15_98155; ({ const Value t229189[] = {({ const Value t229190[] = {x_98163, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box8_4433, undefined, t229190, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t229188, NM(266), SITE(146646), t229189, uint32_t(4)); }); });
}
}
(void)({ const Value t229191 = P15_98155; ({ const Value t229192[] = {D10_98156}; invoke(t229191, NM(202), SITE(146647), t229192, uint32_t(1)); }); });
(void)({ const Value t229193[] = {P15_98155, D10_98156, Value(82.8), Value(30.0), Value(122.2)}; call(G.round12_4434, undefined, t229193, uint32_t(5)); });
(void)({ const Value t229194[] = {P15_98155, D10_98156, Value(62.0), Value(74.0), Value(84.0), TX(293), Value(0.34)}; call(G.band6_4435, undefined, t229194, uint32_t(7)); });
(void)({ const Value t229195 = P15_98155; ({ const Value t229196[] = {TX(12662), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.6), TX(371), Value(0.34)}), listed({Value(1.0), TX(371), Value(0.1)})})}; invoke(t229195, NM(1923), SITE(146648), t229196, uint32_t(4)); }); });
(void)({ const Value t229197 = P15_98155; ({ const Value t229198[] = {TX(12663), Value(0.5), TX(371), Value(0.5)}; invoke(t229197, NM(579), SITE(146649), t229198, uint32_t(4)); }); });
(void)({ const Value t229199 = P15_98155; ({ const Value t229200[] = {TX(12664), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t229199, NM(127), SITE(146650), t229200, uint32_t(2)); }); });
(void)({ const Value t229201 = P15_98155; ({ const Value t229202[] = {TX(12665), Value(0.7), TX(378), Value(0.95)}; invoke(t229201, NM(579), SITE(146651), t229202, uint32_t(4)); }); });
Value K2_98157 = TX(12666);
(void)({ const Value t229203 = P15_98155; ({ const Value t229204[] = {({ const Value t229205[] = {K2_98157}; call(G.sym_4430, undefined, t229205, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(293), Value(0.34)}), listed({Value(0.4), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t229203, NM(266), SITE(146652), t229204, uint32_t(4)); }); });
(void)({ const Value t229206 = P15_98155; ({ const Value t229207[] = {({ const Value t229208[] = {K2_98157}; call(G.sym_4430, undefined, t229208, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t229206, NM(204), SITE(146653), t229207, uint32_t(4)); }); });
Value W9_98158 = ({ const Value t229209[] = {TX(12667)}; call(G.sym_4430, undefined, t229209, uint32_t(1)); }); Value V5_98159 = ({ const Value t229210[] = {TX(12668)}; call(G.sym_4430, undefined, t229210, uint32_t(1)); });
(void)({ const Value t229211[] = {P15_98155, W9_98158, V5_98159, Value(88.0), Value(107.0)}; call(G.pane7_4437, undefined, t229211, uint32_t(5)); });
(void)({ const Value t229212 = P15_98155; ({ const Value t229213[] = {W9_98158, Value(0.9), TX(378), Value(0.95)}; invoke(t229212, NM(204), SITE(146654), t229213, uint32_t(4)); }); });
(void)({ const Value t229214 = P15_98155; ({ const Value t229215[] = {W9_98158, Value(0.25), TX(2629), Value(0.5)}; invoke(t229214, NM(204), SITE(146655), t229215, uint32_t(4)); }); });
for (Walk t229216(listed({Value((-10.0)), Value(10.0)})); t229216.next();) { Value x_98164 = t229216.now();
(void)({ const Value t229217 = P15_98155; ({ const Value t229218[] = {({ const Value t229219[] = {x_98164, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box8_4433, undefined, t229219, uint32_t(5)); }), TX(378), Value((less(x_98164, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t229217, NM(202), SITE(146656), t229218, uint32_t(3)); }); });
}
Value R5_98160 = TX(12669);
(void)({ const Value t229220 = P15_98155; ({ const Value t229221[] = {R5_98160, TX(246)}; invoke(t229220, NM(202), SITE(146657), t229221, uint32_t(2)); }); });
(void)({ const Value t229222 = P15_98155; ({ const Value t229223[] = {R5_98160, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(403), Value(0.55)}), listed({Value(0.6), TX(246), Value(0.3)}), listed({Value(1.0), TX(246), Value(0.8)})})}; invoke(t229222, NM(266), SITE(146658), t229223, uint32_t(4)); }); });
(void)({ const Value t229224 = P15_98155; ({ const Value t229225[] = {R5_98160, Value(0.4), TX(2629), Value(0.7)}; invoke(t229224, NM(204), SITE(146659), t229225, uint32_t(4)); }); });
(void)({ const Value t229226 = P15_98155; ({ const Value t229227[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t229226, NM(670), SITE(146660), t229227, uint32_t(4)); }); });
(void)({ const Value t229228 = P15_98155; ({ const Value t229229[] = {({ const Value t229230[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box8_4433, undefined, t229230, uint32_t(5)); }), TX(378)}; invoke(t229228, NM(202), SITE(146661), t229229, uint32_t(2)); }); });
(void)({ const Value t229231 = P15_98155; ({ const Value t229232[] = {TX(2648), ({ const Value t229233[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box8_4433, undefined, t229233, uint32_t(5)); })}; invoke(t229231, NM(287), SITE(146662), t229232, uint32_t(2)); }); });
Value L5_98161 = TX(12670);
(void)({ const Value t229234 = P15_98155; ({ const Value t229235[] = {L5_98161, TX(378)}; invoke(t229234, NM(127), SITE(146663), t229235, uint32_t(2)); }); });
(void)({ const Value t229236 = P15_98155; ({ const Value t229237[] = {L5_98161, Value(0.4), TX(2629), Value(0.75)}; invoke(t229236, NM(579), SITE(146664), t229237, uint32_t(4)); }); });
(void)({ const Value t229238 = P15_98155; ({ const Value t229239[] = {TX(47), TX(12671), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t229238, NM(287), SITE(146665), t229239, uint32_t(3)); }); });
(void)({ const Value t229240 = P15_98155; ({ const Value t229241[] = {TX(1999), TX(12672), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t229240, NM(287), SITE(146666), t229241, uint32_t(3)); }); });
(void)({ const Value t229242 = P15_98155; ({ const Value t229243[] = {({ const Value t229244[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_4432, undefined, t229244, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t229242, NM(127), SITE(146667), t229243, uint32_t(2)); }); });
(void)({ const Value t229245 = P15_98155; ({ const Value t229246[] = {({ const Value t229247[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_4432, undefined, t229247, uint32_t(3)); }), Value(0.3), TX(2656), Value(0.8)}; invoke(t229245, NM(579), SITE(146668), t229246, uint32_t(4)); }); });
(void)({ const Value t229248 = P15_98155; ({ const Value t229249[] = {({ const Value t229250[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_4432, undefined, t229250, uint32_t(4)); }), TX(267), Value(0.4)}; invoke(t229248, NM(127), SITE(146669), t229249, uint32_t(3)); }); });
{ double x_98165 = 44.0;
for (; (x_98165 < 63.0); (void)(x_98165 = (x_98165 + 1.5))) {
(void)({ const Value t229252 = P15_98155; ({ const Value t229253[] = {glue({TX(264), Value(x_98165), TX(12673), Value(x_98165), TX(12435)}), Value(0.18), TX(246), Value(0.3)}; invoke(t229252, NM(579), SITE(146670), t229253, uint32_t(4)); }); });
} }
Value U2_98162 = TX(12674);
(void)({ const Value t229254 = P15_98155; ({ const Value t229255[] = {U2_98162, TX(378)}; invoke(t229254, NM(127), SITE(146671), t229255, uint32_t(2)); }); });
(void)({ const Value t229256 = P15_98155; ({ const Value t229257[] = {U2_98162, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(2629), Value(0.7)}), listed({Value(0.3), TX(2656), Value(0.5)}), listed({Value(0.6), TX(267), Value(0.8)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t229256, NM(1923), SITE(146672), t229257, uint32_t(4)); }); });
(void)({ const Value t229258 = P15_98155; ({ const Value t229259[] = {U2_98162, Value(0.4), TX(2629), Value(0.7)}; invoke(t229258, NM(579), SITE(146673), t229259, uint32_t(4)); }); });
(void)({ const Value t229260[] = {P15_98155, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_4511, undefined, t229260, uint32_t(4)); });
(void)({ const Value t229261 = P15_98155; ({ const Value t229262[] = {TX(12675), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1913), Value(0.4)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t229261, NM(1923), SITE(146674), t229262, uint32_t(4)); }); });
for (Walk t229263(listed({Value((-11.0)), Value(11.0)})); t229263.next();) { Value x_98166 = t229263.now();
(void)({ const Value t229264 = P15_98155; ({ const Value t229265[] = {x_98166, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t229264, NM(932), SITE(146675), t229265, uint32_t(5)); }); });
}
return undefined;
}
// front 136398
Value w16594(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98229 = c[0]; 
Value D10_98230 = ({ const Value t229689[] = {G.F39_4505}; call(G.sym_4430, undefined, t229689, uint32_t(1)); });
(void)({ const Value t229690 = P15_98229; ({ const Value t229691[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t229690, NM(754), SITE(146849), t229691, uint32_t(3)); }); });
(void)({ const Value t229692 = P15_98229; ({ const Value t229693[] = {TX(12761), TX(371)}; invoke(t229692, NM(127), SITE(146850), t229693, uint32_t(2)); }); });
(void)({ const Value t229694 = P15_98229; ({ const Value t229695[] = {TX(12759), TX(371)}; invoke(t229694, NM(202), SITE(146851), t229695, uint32_t(2)); }); });
(void)({ const Value t229696[] = {P15_98229, Value(118.0), Value(13.0), Value(22.0)}; call(G.under9_4436, undefined, t229696, uint32_t(4)); });
(void)({ const Value t229697 = P15_98229; ({ const Value t229698[] = {D10_98230}; invoke(t229697, NM(202), SITE(146852), t229698, uint32_t(1)); }); });
(void)({ const Value t229699[] = {P15_98229, D10_98230, Value(88.5), Value(19.0), Value(141.5)}; call(G.round12_4434, undefined, t229699, uint32_t(5)); });
Value W9_98231 = TX(12762);
(void)({ const Value t229700[] = {P15_98229, W9_98231, TX(12763), Value(93.0), Value(132.0)}; call(G.pane7_4437, undefined, t229700, uint32_t(5)); });
(void)({ const Value t229701 = P15_98229; ({ const Value t229702[] = {TX(12764), Value(0.9), TX(246), Value(1.0)}; invoke(t229701, NM(204), SITE(146853), t229702, uint32_t(4)); }); });
(void)({ const Value t229703 = P15_98229; ({ const Value t229704[] = {({ const Value t229705[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_4432, undefined, t229705, uint32_t(3)); }), TX(246)}; invoke(t229703, NM(202), SITE(146854), t229704, uint32_t(2)); }); });
(void)({ const Value t229706 = P15_98229; ({ const Value t229707[] = {({ const Value t229708[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_4432, undefined, t229708, uint32_t(3)); }), TX(246)}; invoke(t229706, NM(202), SITE(146855), t229707, uint32_t(2)); }); });
Value N9_98232 = TX(12765);
(void)({ const Value t229709 = P15_98229; ({ const Value t229710[] = {N9_98232, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(293), Value(0.55)}), listed({Value(0.5), TX(293), Value(0.24)}), listed({Value(1.0), TX(371), Value(0.12)})})}; invoke(t229709, NM(266), SITE(146856), t229710, uint32_t(4)); }); });
(void)({ const Value t229711 = P15_98229; ({ const Value t229712[] = {TX(12766), Value(0.5), TX(2629), Value(0.8)}; invoke(t229711, NM(579), SITE(146857), t229712, uint32_t(4)); }); });
(void)({ const Value t229713 = P15_98229; ({ const Value t229714[] = {TX(12767), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(371), Value(0.34)}), listed({Value(0.7), TX(371), Value(0.16)}), listed({Value(1.0), TX(371), Value(0.02)})})}; invoke(t229713, NM(1923), SITE(146858), t229714, uint32_t(4)); }); });
(void)({ const Value t229715 = P15_98229; ({ const Value t229716[] = {TX(12768), Value(0.45), TX(293), Value(0.6)}; invoke(t229715, NM(579), SITE(146859), t229716, uint32_t(4)); }); });
Value V5_98233 = TX(12769);
(void)({ const Value t229717 = P15_98229; ({ const Value t229718[] = {V5_98233, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t229717, NM(127), SITE(146860), t229718, uint32_t(2)); }); });
{ double x_98238 = 5.0;
for (; (x_98238 < 30.0); (void)(x_98238 = (x_98238 + 1.5))) {
(void)({ const Value t229720 = P15_98229; ({ const Value t229721[] = {glue({TX(264), Value(x_98238), TX(12770), Value((x_98238 + 0.4)), TX(12771)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t229720, NM(579), SITE(146861), t229721, uint32_t(4)); }); });
} }
(void)({ const Value t229722 = P15_98229; ({ const Value t229723[] = {V5_98233, Value(0.45), TX(2629), Value(0.8)}; invoke(t229722, NM(579), SITE(146862), t229723, uint32_t(4)); }); });
(void)({ const Value t229724 = P15_98229; ({ const Value t229725[] = {TX(12772), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(371), Value(0.7)}), listed({Value(1.0), TX(371), Value(0.3)})})}; invoke(t229724, NM(1923), SITE(146863), t229725, uint32_t(4)); }); });
(void)({ const Value t229726 = P15_98229; ({ const Value t229727[] = {TX(12773), Value(0.5), TX(371), Value(0.4)}; invoke(t229726, NM(204), SITE(146864), t229727, uint32_t(4)); }); });
(void)({ const Value t229728 = P15_98229; ({ const Value t229729[] = {TX(12774), TX(246), Value(0.85)}; invoke(t229728, NM(202), SITE(146865), t229729, uint32_t(3)); }); });
(void)({ const Value t229730 = P15_98229; ({ const Value t229731[] = {TX(12774), Value(0.4), TX(2629), Value(0.6)}; invoke(t229730, NM(204), SITE(146866), t229731, uint32_t(4)); }); });
(void)({ const Value t229732 = P15_98229; ({ const Value t229733[] = {TX(12775), Value(0.55), TX(2629), Value(0.85)}; invoke(t229732, NM(204), SITE(146867), t229733, uint32_t(4)); }); });
Value G21_98234 = TX(12776);
(void)({ const Value t229734 = P15_98229; ({ const Value t229735[] = {TX(12777), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(293), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.1)})})}; invoke(t229734, NM(266), SITE(146868), t229735, uint32_t(4)); }); });
(void)({ const Value t229736 = P15_98229; ({ const Value t229737[] = {G21_98234, TX(246)}; invoke(t229736, NM(202), SITE(146869), t229737, uint32_t(2)); }); });
(void)({ const Value t229738[] = {P15_98229, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh2_4506, undefined, t229738, uint32_t(6)); });
(void)({ const Value t229739 = P15_98229; ({ const Value t229740[] = {G21_98234, Value(0.5), TX(2629), Value(0.8)}; invoke(t229739, NM(204), SITE(146870), t229740, uint32_t(4)); }); });
(void)({ const Value t229741 = P15_98229; ({ const Value t229742[] = {TX(12778), Value(0.45), TX(2629), Value(0.7)}; invoke(t229741, NM(579), SITE(146871), t229742, uint32_t(4)); }); });
Value L5_98235 = TX(12779);
(void)({ const Value t229743 = P15_98229; ({ const Value t229744[] = {L5_98235, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t229743, NM(127), SITE(146872), t229744, uint32_t(2)); }); });
(void)({ const Value t229745 = P15_98229; ({ const Value t229746[] = {TX(12780), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t229745, NM(127), SITE(146873), t229746, uint32_t(2)); }); });
(void)({ const Value t229747 = P15_98229; ({ const Value t229748[] = {TX(12781), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t229747, NM(127), SITE(146874), t229748, uint32_t(2)); }); });
(void)({ const Value t229749 = P15_98229; ({ const Value t229750[] = {TX(216), ({ const Value t229751[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_4432, undefined, t229751, uint32_t(3)); })}; invoke(t229749, NM(287), SITE(146875), t229750, uint32_t(2)); }); });
(void)({ const Value t229752 = P15_98229; ({ const Value t229753[] = {TX(9215), ({ const Value t229754[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box8_4433, undefined, t229754, uint32_t(5)); })}; invoke(t229752, NM(287), SITE(146876), t229753, uint32_t(2)); }); });
{ double x_98239 = 42.0;
for (; (x_98239 < 57.0); (void)(x_98239 = (x_98239 + 1.4))) {
(void)({ const Value t229756 = P15_98229; ({ const Value t229757[] = {glue({TX(264), Value(x_98239), TX(12782), Value(x_98239), TX(12620)}), Value(0.18), TX(2656), Value(0.5)}; invoke(t229756, NM(579), SITE(146877), t229757, uint32_t(4)); }); });
} }
(void)({ const Value t229758 = P15_98229; ({ const Value t229759[] = {TX(1999), TX(12783), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t229758, NM(287), SITE(146878), t229759, uint32_t(3)); }); });
(void)({ const Value t229760 = P15_98229; ({ const Value t229761[] = {TX(12784), Value(0.5), TX(246), Value(0.85)}; invoke(t229760, NM(579), SITE(146879), t229761, uint32_t(4)); }); });
(void)({ const Value t229762 = P15_98229; ({ const Value t229763[] = {L5_98235, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t229762, NM(1923), SITE(146880), t229763, uint32_t(4)); }); });
(void)({ const Value t229764 = P15_98229; ({ const Value t229765[] = {L5_98235, Value(0.5), TX(2629), Value(0.85)}; invoke(t229764, NM(579), SITE(146881), t229765, uint32_t(4)); }); });
(void)({ const Value t229766 = P15_98229; ({ const Value t229767[] = {TX(12785), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(293), Value(0.2)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t229766, NM(266), SITE(146882), t229767, uint32_t(4)); }); });
(void)({ const Value t229768 = P15_98229; ({ const Value t229769[] = {TX(12786), Value(0.45), TX(2629), Value(0.7)}; invoke(t229768, NM(579), SITE(146883), t229769, uint32_t(4)); }); });
(void)({ const Value t229770 = P15_98229; ({ const Value t229771[] = {TX(12787), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.6), TX(371), Value(0.08)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t229770, NM(1923), SITE(146884), t229771, uint32_t(4)); }); });
(void)({ const Value t229772 = P15_98229; ({ const Value t229773[] = {TX(12788), Value(0.4), TX(2629), Value(0.5)}; invoke(t229772, NM(579), SITE(146885), t229773, uint32_t(4)); }); });
Value O2_98236 = TX(12789);
(void)({ const Value t229774 = P15_98229; ({ const Value t229775[] = {O2_98236, TX(246)}; invoke(t229774, NM(127), SITE(146886), t229775, uint32_t(2)); }); });
(void)({ const Value t229776[] = {P15_98229, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh2_4506, undefined, t229776, uint32_t(6)); });
(void)({ const Value t229777 = P15_98229; ({ const Value t229778[] = {O2_98236, Value(0.45), TX(2629), Value(0.8)}; invoke(t229777, NM(579), SITE(146887), t229778, uint32_t(4)); }); });
(void)({ const Value t229779 = P15_98229; ({ const Value t229780[] = {({ const Value t229781[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_4432, undefined, t229781, uint32_t(3)); }), TX(371)}; invoke(t229779, NM(127), SITE(146888), t229780, uint32_t(2)); }); });
(void)({ const Value t229782 = P15_98229; ({ const Value t229783[] = {({ const Value t229784[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_4432, undefined, t229784, uint32_t(3)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t229782, NM(579), SITE(146889), t229783, uint32_t(4)); }); });
(void)({ const Value t229785 = P15_98229; ({ const Value t229786[] = {({ const Value t229787[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_4432, undefined, t229787, uint32_t(3)); }), TX(246)}; invoke(t229785, NM(127), SITE(146890), t229786, uint32_t(2)); }); });
(void)({ const Value t229788 = P15_98229; ({ const Value t229789[] = {({ const Value t229790[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_4432, undefined, t229790, uint32_t(3)); }), TX(378)}; invoke(t229788, NM(127), SITE(146891), t229789, uint32_t(2)); }); });
(void)({ const Value t229791 = P15_98229; ({ const Value t229792[] = {({ const Value t229793[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_4432, undefined, t229793, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t229791, NM(127), SITE(146892), t229792, uint32_t(2)); }); });
(void)({ const Value t229794 = P15_98229; ({ const Value t229795[] = {({ const Value t229796[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_4432, undefined, t229796, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(267), Value(0.3)}), listed({Value(0.5), TX(246), Value(0.04)}), listed({Value(1.0), TX(246), Value(0.3)})})}; invoke(t229794, NM(1923), SITE(146893), t229795, uint32_t(4)); }); });
(void)({ const Value t229797 = P15_98229; ({ const Value t229798[] = {TX(12790), Value(0.25), TX(2656), Value(0.6)}; invoke(t229797, NM(579), SITE(146894), t229798, uint32_t(4)); }); });
(void)({ const Value t229799 = P15_98229; ({ const Value t229800[] = {({ const Value t229801[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_4432, undefined, t229801, uint32_t(3)); }), Value(0.25), TX(2656), Value(0.6)}; invoke(t229799, NM(579), SITE(146895), t229800, uint32_t(4)); }); });
Value M7_98237 = TX(12791);
(void)({ const Value t229802 = P15_98229; ({ const Value t229803[] = {M7_98237, TX(246)}; invoke(t229802, NM(202), SITE(146896), t229803, uint32_t(2)); }); });
(void)({ const Value t229804 = P15_98229; ({ const Value t229805[] = {({ const Value t229806[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box8_4433, undefined, t229806, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t229804, NM(266), SITE(146897), t229805, uint32_t(4)); }); });
{ double y_98240 = 31.0;
for (; (y_98240 < 45.0); (void)(y_98240 = (y_98240 + 1.2))) {
(void)({ const Value t229808 = P15_98229; ({ const Value t229809[] = {glue({TX(12792), Value(y_98240), TX(12793), Value(y_98240)}), Value(0.4), TX(246), Value(0.7)}; invoke(t229808, NM(204), SITE(146898), t229809, uint32_t(4)); }); });
} }
(void)({ const Value t229810[] = {P15_98229, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh2_4506, undefined, t229810, uint32_t(8)); });
(void)({ const Value t229811 = P15_98229; ({ const Value t229812[] = {M7_98237, Value(0.5), TX(2629), Value(0.8)}; invoke(t229811, NM(204), SITE(146899), t229812, uint32_t(4)); }); });
(void)({ const Value t229813 = P15_98229; ({ const Value t229814[] = {TX(12794), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(371), Value(0.2)}), listed({Value(1.0), TX(293), Value(0.2)})})}; invoke(t229813, NM(1923), SITE(146900), t229814, uint32_t(4)); }); });
(void)({ const Value t229815 = P15_98229; ({ const Value t229816[] = {TX(12795), Value(0.35), TX(2629), Value(0.5)}; invoke(t229815, NM(579), SITE(146901), t229816, uint32_t(4)); }); });
(void)({ const Value t229817 = P15_98229; ({ const Value t229818[] = {TX(12796), Value(0.55), TX(2629), Value(0.75)}; invoke(t229817, NM(204), SITE(146902), t229818, uint32_t(4)); }); });
(void)({ const Value t229819 = P15_98229; ({ const Value t229820[] = {TX(12797), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(0.5), TX(371), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t229819, NM(266), SITE(146903), t229820, uint32_t(4)); }); });
(void)({ const Value t229821 = P15_98229; ({ const Value t229822[] = {TX(12798), TX(246)}; invoke(t229821, NM(127), SITE(146904), t229822, uint32_t(2)); }); });
(void)({ const Value t229823 = P15_98229; ({ const Value t229824[] = {TX(12799), Value(0.5), TX(371), Value(0.9)}; invoke(t229823, NM(579), SITE(146905), t229824, uint32_t(4)); }); });
for (Walk t229825(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t229825.next();) { Value y_98241 = t229825.now();
(void)({ const Value t229826 = P15_98229; ({ const Value t229827[] = {glue({TX(12800), y_98241, TX(12801), add(y_98241, Value(0.3)), TX(12801), add(y_98241, Value(2.2)), TX(12802), add(y_98241, Value(1.8)), TX(266)}), TX(246), Value(0.85)}; invoke(t229826, NM(127), SITE(146906), t229827, uint32_t(3)); }); });
}
(void)({ const Value t229828 = P15_98229; ({ const Value t229829[] = {({ const Value t229830[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box8_4433, undefined, t229830, uint32_t(5)); }), TX(246)}; invoke(t229828, NM(202), SITE(146907), t229829, uint32_t(2)); }); });
(void)({ const Value t229831 = P15_98229; ({ const Value t229832[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t229831, NM(670), SITE(146908), t229832, uint32_t(4)); }); });
(void)({ const Value t229833 = P15_98229; ({ const Value t229834[] = {({ const Value t229835[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_4432, undefined, t229835, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t229833, NM(127), SITE(146909), t229834, uint32_t(2)); }); });
return undefined;
}
// loft 139736
Value w16792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_99393 = c[0]; Value col_99394 = c[1]; Value t235819 = c[2]; if (t235819.undef()) t235819 = Value(object()); const Value t235820 = t235819; needObject(t235820); Value t235821 = get(t235820, NM(15), SITE(148910)); if (t235821.undef()) t235821 = Value(false); Value round14_99395 = t235821; Value t235822 = get(t235820, NM(542), SITE(148911)); if (t235822.undef()) t235822 = Value(true); Value ends4_99396 = t235822; 
Value m3_99397 = lengthOf(element(rings4_99393, 0.0), SITE(148912)); Value mid5_99398 = ({ const Value t235823 = rings4_99393; ({ const Value t235824[] = {Value(function(w16793, "", 1, {m3_99397}, 2))}; invoke(t235823, NM(16), SITE(148913), t235824, uint32_t(1)); }); });
{ double i_99402 = 0.0;
for (; ({ double t235826 = i_99402; (t235826 < (num(lengthOf(rings4_99393, SITE(148914))) - 1.0)); }); (i_99402 = (i_99402 + 1.0))) {
{ double j_99403 = 0.0;
for (; less(Value(j_99403), m3_99397, 0); (j_99403 = (j_99403 + 1.0))) {
{
double k_99404 = Jmod((j_99403 + 1.0), num(m3_99397)); Value q2_99405 = listed({({ Value t235828 = element(rings4_99393, i_99402); element(t235828, j_99403); }), element(element(rings4_99393, i_99402), k_99404), element(element(rings4_99393, (i_99402 + 1.0)), k_99404), ({ Value t235829 = element(rings4_99393, (i_99402 + 1.0)); element(t235829, j_99403); })}); Value c2_99406 = ({ const Value t235831 = ({ const Value t235830[] = {element(mid5_99398, i_99402), element(mid5_99398, (i_99402 + 1.0))}; call(G.add10_4571, undefined, t235830, uint32_t(2)); }); ({ const Value t235832[] = {Value(function(w16795, "", 1, {}, 2))}; invoke(t235831, NM(16), SITE(148915), t235832, uint32_t(1)); }); });
Value f3_99407 = ({ const Value t235833[] = {({ const Value t235834[] = {({ const Value t235835[] = {element(q2_99405, 2.0), element(q2_99405, 0.0)}; call(G.sub2_4572, undefined, t235835, uint32_t(2)); }), ({ const Value t235836[] = {element(q2_99405, 3.0), element(q2_99405, 1.0)}; call(G.sub2_4572, undefined, t235836, uint32_t(2)); })}; call(G.cross5_4574, undefined, t235834, uint32_t(2)); })}; call(G.unit3_4575, undefined, t235833, uint32_t(1)); });
if (less(({ const Value t235837[] = {f3_99407, ({ const Value t235838[] = {({ const Value t235840 = ({ const Value t235839[] = {element(q2_99405, 0.0), element(q2_99405, 2.0)}; call(G.add10_4571, undefined, t235839, uint32_t(2)); }); ({ const Value t235841[] = {Value(function(w16796, "", 1, {}, 2))}; invoke(t235840, NM(16), SITE(148916), t235841, uint32_t(1)); }); }), c2_99406}; call(G.sub2_4572, undefined, t235838, uint32_t(2)); })}; call(G.dot3_4573, undefined, t235837, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_99407 = ({ const Value t235842 = f3_99407; ({ const Value t235843[] = {Value(function(w16797, "", 1, {}, 2))}; invoke(t235842, NM(16), SITE(148917), t235843, uint32_t(1)); }); }));
}
(void)({ const Value t235844 = self; ({ const Value t235845[] = {q2_99405, (truthy(round14_99395) ? listed({({ const Value t235846[] = {element(q2_99405, 0.0), element(mid5_99398, i_99402)}; call(G.sub2_4572, undefined, t235846, uint32_t(2)); }), ({ const Value t235847[] = {element(q2_99405, 1.0), element(mid5_99398, i_99402)}; call(G.sub2_4572, undefined, t235847, uint32_t(2)); }), ({ const Value t235848[] = {element(q2_99405, 2.0), element(mid5_99398, (i_99402 + 1.0))}; call(G.sub2_4572, undefined, t235848, uint32_t(2)); }), ({ const Value t235849[] = {element(q2_99405, 3.0), element(mid5_99398, (i_99402 + 1.0))}; call(G.sub2_4572, undefined, t235849, uint32_t(2)); })}) : f3_99407), col_99394}; invoke(t235844, NM(1437), SITE(148918), t235845, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_99396)) {
for (Walk t235850(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_99393, SITE(148919))) - 1.0)), Value((num(lengthOf(rings4_99393, SITE(148920))) - 2.0))})})); t235850.next();) { const Value t235851 = listOf(t235850.now()); Value i_99411 = element(t235851, 0.0); Value o_99412 = element(t235851, 1.0);
{
Value f3_99413 = ({ const Value t235852[] = {({ const Value t235853[] = {element(mid5_99398, i_99411), element(mid5_99398, o_99412)}; call(G.sub2_4572, undefined, t235853, uint32_t(2)); })}; call(G.unit3_4575, undefined, t235852, uint32_t(1)); });
{ double j_99414 = 1.0;
for (; ({ double t235855 = j_99414; (t235855 < (num(m3_99397) - 1.0)); }); (j_99414 = (j_99414 + 1.0))) {
(void)({ const Value t235856 = self; ({ const Value t235857[] = {listed({element(element(rings4_99393, i_99411), 0.0), ({ Value t235858 = element(rings4_99393, i_99411); element(t235858, j_99414); }), ({ Value t235859 = element(rings4_99393, i_99411); element(t235859, (j_99414 + 1.0)); })}), listed({f3_99413, f3_99413, f3_99413}), col_99394}; invoke(t235856, NM(3492), SITE(148921), t235857, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t235860 = self; invoke(t235860, NM(855), SITE(148922), nullptr, uint32_t(0)); });
return undefined;
}
// function 139741
Value w16797(const Call& c) { (void)c;     Value v_99410 = c[0]; 
return Value((-num(v_99410)));
}
// function 140629
Value w16916(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99824 = c[0]; 
return Value((!truthy(get(q2_99824, NM(153), SITE(149926))) || (!truthy(get(q2_99824, NM(562), SITE(149927))) && ({ Value t236936 = get(q2_99824, NM(1198), SITE(149928)); less(t236936, ({ const Value t236935[] = {q2_99824}; call(G.beat_4620, undefined, t236935, uint32_t(1)); }), 3); }))));
}
// P15 140751
Value f16932(Value u_99926, Value T6_99897, Value side8_99905, Value z_99911, Value w_99890, Value off3_99916, Value E2_99898, Value H6_99912) { Globals& G = *now_; 
Value p_99927 = ({ const Value t237099 = T6_99897; ({ const Value t237100[] = {u_99926, Value(object())}; invoke(t237099, NM(54), SITE(150082), t237100, uint32_t(2)); }); }); Value o_99928 = ({ const Value t237101 = T6_99897; ({ const Value t237102[] = {p_99927, u_99926, add(Value((less(side8_99905, Value(0.0), 0) ? (30.0 - num(z_99911)) : (num(add(Value((30.0 - num(({ const Value t237103[] = {({ const Value t237104 = w_99890; ({ const Value t237105[] = {u_99926}; invoke(t237104, NM(147), SITE(150083), t237105, uint32_t(1)); }); })}; call(G.nearOf_278, undefined, t237103, uint32_t(1)); })))), z_99911)) - 35.6))), off3_99916)}; invoke(t237101, NM(2417), SITE(150084), t237102, uint32_t(3)); }); });
return listed({Value(({ Value t237107 = ({ Value t237106 = get(p_99927, NM(7), SITE(150085)); add(t237106, element(o_99928, 0.0)); }); (num(t237107) - num(element(E2_99898, 0.0))); })), Value(({ Value t237110 = add(({ const Value t237108 = w_99890; ({ const Value t237109[] = {u_99926}; invoke(t237108, NM(42), SITE(150086), t237109, uint32_t(1)); }); }), H6_99912); (num(t237110) - num(element(E2_99898, 1.0))); })), Value(({ Value t237112 = ({ Value t237111 = get(p_99927, NM(139), SITE(150087)); add(t237111, element(o_99928, 1.0)); }); (num(t237112) - num(element(E2_99898, 2.0))); }))});
}
// clamp14 141881
Value w17007(const Call& c) { (void)c;     Value x_100515 = c[0]; Value t238504 = c[1]; if (t238504.undef()) t238504 = Value(0.0); Value a2_100516 = t238504; Value t238505 = c[2]; if (t238505.undef()) t238505 = Value(1.0); Value b_100517 = t238505; 
return (less(x_100515, a2_100516, 0) ? a2_100516 : (less(x_100515, b_100517, 1) ? b_100517 : x_100515));
}
// sides 142808
Value w17079(const Call& c) { Globals& G = *now_; (void)c;     Value x_100944 = c[0]; Value R5_100945 = c[1]; Value X_100946 = c[2]; Value Y_100947 = c[3]; Value F7_100948 = c[4]; 
Value n3_100949 = get(R5_100945, NM(1612), SITE(152228)); double near14_100952 = 2.4;
if (truthy(get(R5_100945, NM(1953), SITE(152229)))) {
{
(void)({ const Value t239629 = ({ const Value t239628[] = {get(R5_100945, NM(1714), SITE(152230)), Value(0.9)}; call(G.css6_4742, undefined, t239628, uint32_t(2)); }); set(x_100944, NM(27), t239629, SITE(152231)); t239629; });
for (Walk t239630(listed({Value((-1.0)), Value(1.0)})); t239630.next();) { Value side8_100956 = t239630.now();
{
(void)({ const Value t239631 = x_100944; invoke(t239631, NM(180), SITE(152232), nullptr, uint32_t(0)); });
{ double i_100957 = 0.0;
for (; ({ double t239633 = i_100957; less(Value(t239633), lengthOf(G.AT3_4722, SITE(152233)), 0); }); (i_100957 = (i_100957 + 1.0))) {
(void)({ const Value t239634 = x_100944; const Value t239635 = element(t239634, (truthy(i_100957) ? TX(116) : TX(117))); ({ const Value t239636[] = {({ const Value t239637[] = {f17081(side8_100956, R5_100945), ({ Value t239638 = G.AT3_4722; element(t239638, i_100957); })}; call(X_100946, undefined, t239637, uint32_t(2)); }), ({ const Value t239639[] = {({ Value t239640 = G.AT3_4722; element(t239640, i_100957); })}; call(Y_100947, undefined, t239639, uint32_t(1)); })}; call(t239635, t239634, t239636, uint32_t(2)); }); });
} }
{ Value i_100958 = lengthOf(G.AT3_4722, SITE(152234));
for (; truthy(({ const double t239642 = num(i_100958); i_100958 = Value((t239642 - 1.0)); t239642; })); ) {
(void)({ const Value t239643 = x_100944; ({ const Value t239644[] = {({ const Value t239645[] = {({ Value t239646 = f17081(side8_100956, R5_100945); add(t239646, Value((num(side8_100956) * 6.4))); }), ({ Value t239647 = G.AT3_4722; element(t239647, i_100958); })}; call(X_100946, undefined, t239645, uint32_t(2)); }), ({ const Value t239648[] = {({ Value t239649 = G.AT3_4722; element(t239649, i_100958); })}; call(Y_100947, undefined, t239648, uint32_t(1)); })}; invoke(t239643, NM(186), SITE(152235), t239644, uint32_t(2)); }); });
} }
(void)({ const Value t239650 = x_100944; invoke(t239650, NM(185), SITE(152236), nullptr, uint32_t(0)); });
(void)({ const Value t239651 = x_100944; invoke(t239651, NM(182), SITE(152237), nullptr, uint32_t(0)); });
}
}

{ double c2_100973 = 0.0;
for (; (c2_100973 < 4.0); (c2_100973 = (c2_100973 + 1.0))) {
{
(void)({ const Value t239655 = ({ const Value t239653[] = {({ Value t239654 = get(R5_100945, NM(1953), SITE(152238)); element(t239654, c2_100973); })}; call(G.css6_4742, undefined, t239653, uint32_t(1)); }); set(x_100944, NM(27), t239655, SITE(152239)); t239655; });
(void)({ const Value t239656 = x_100944; invoke(t239656, NM(180), SITE(152240), nullptr, uint32_t(0)); });
for (Walk t239657(get(n3_100949, NM(117), SITE(152241))); t239657.next();) { Value h4_100974 = t239657.now();
if (({ Value t239658 = element(h4_100974, 4.0); equal(t239658, Value(c2_100973)); })) {
(void)f17082(h4_100974, 0.0, element(h4_100974, 3.0), MISSING, MISSING, near14_100952, X_100946, Y_100947, x_100944, F7_100948, R5_100945);
}
}
(void)({ const Value t239659 = x_100944; invoke(t239659, NM(182), SITE(152242), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t239661 = ({ const Value t239660[] = {get(R5_100945, NM(296), SITE(152243)), Value(0.55)}; call(G.css6_4742, undefined, t239660, uint32_t(2)); }); set(x_100944, NM(27), t239661, SITE(152244)); t239661; });
(void)({ const Value t239662 = x_100944; invoke(t239662, NM(180), SITE(152245), nullptr, uint32_t(0)); });
for (Walk t239663(get(n3_100949, NM(117), SITE(152246))); t239663.next();) { Value h4_100975 = t239663.now();
if ((f17080(element(h4_100975, 1.0), R5_100945) < 45.0)) {
{
(void)f17082(h4_100975, 0.3, Value(2.7), 0.06, 0.94, near14_100952, X_100946, Y_100947, x_100944, F7_100948, R5_100945);
if ((f17080(element(h4_100975, 1.0), R5_100945) < 28.0)) {
{ double y_100976 = 4.4;
for (; (({ double t239665 = y_100976; (t239665 < (num(element(h4_100975, 3.0)) - 1.6)); }) && (y_100976 < 17.0)); (void)(y_100976 = (y_100976 + 3.1))) {
(void)({ double t239666 = y_100976; f17082(h4_100975, t239666, Value((y_100976 + 1.5)), 0.1, 0.9, near14_100952, X_100946, Y_100947, x_100944, F7_100948, R5_100945); });
} }
}
}
}
}
(void)({ const Value t239667 = x_100944; invoke(t239667, NM(182), SITE(152247), nullptr, uint32_t(0)); });
if (less(get(R5_100945, NM(224), SITE(152248)), Value(0.12), 1)) {
{
(void)({ const Value t239669 = ({ const Value t239668[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R5_100945, NM(224), SITE(152249)))))}; call(G.css6_4742, undefined, t239668, uint32_t(2)); }); set(x_100944, NM(27), t239669, SITE(152250)); t239669; });
(void)({ const Value t239670 = x_100944; invoke(t239670, NM(180), SITE(152251), nullptr, uint32_t(0)); });
for (Walk t239671(get(n3_100949, NM(117), SITE(152252))); t239671.next();) { Value h4_100977 = t239671.now();
if ((f17080(element(h4_100977, 1.0), R5_100945) < 60.0)) {
{
double k_100978 = Jmod((num(element(h4_100977, 3.0)) * 7.3), 1.0);
(void)f17082(h4_100977, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_100978)), near14_100952, X_100946, Y_100947, x_100944, F7_100948, R5_100945);
if (less(element(h4_100977, 3.0), Value(5.0), 1)) {
(void)f17082(h4_100977, 4.5, Value(5.8), (0.15 + (0.4 * k_100978)), (0.3 + (0.4 * k_100978)), near14_100952, X_100946, Y_100947, x_100944, F7_100948, R5_100945);
}
if (less(element(h4_100977, 3.0), Value(9.0), 1)) {
(void)f17082(h4_100977, 7.6, Value(8.9), (0.6 - (0.4 * k_100978)), (0.74 - (0.4 * k_100978)), near14_100952, X_100946, Y_100947, x_100944, F7_100948, R5_100945);
}
}
}
}
(void)({ const Value t239672 = x_100944; invoke(t239672, NM(182), SITE(152253), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R5_100945, NM(72), SITE(152254)))) {
{
(void)({ const Value t239674 = ({ const Value t239673[] = {get(R5_100945, NM(72), SITE(152255))}; call(G.css6_4742, undefined, t239673, uint32_t(1)); }); set(x_100944, NM(27), t239674, SITE(152256)); t239674; });
(void)({ const Value t239675 = x_100944; invoke(t239675, NM(180), SITE(152257), nullptr, uint32_t(0)); });
for (Walk t239676(get(n3_100949, NM(250), SITE(152258))); t239676.next();) { const Value t239677 = listOf(t239676.now()); Value v_100979 = element(t239677, 0.0); Value side8_100980 = element(t239677, 1.0); Value o_100981 = element(t239677, 2.0); Value H6_100982 = element(t239677, 3.0);
{
double d_100983 = f17080(v_100979, R5_100945);
if ((d_100983 < near14_100952)) {
continue;
}
double k_100984 = (num(F7_100948) / d_100983); Value cx_100985 = ({ const Value t239678[] = {({ Value t239679 = f17081(side8_100980, R5_100945); add(t239679, Value((num(side8_100980) * num(o_100981)))); }), Value(d_100983)}; call(X_100946, undefined, t239678, uint32_t(2)); }); Value y_100986 = ({ const Value t239680[] = {Value(d_100983)}; call(Y_100947, undefined, t239680, uint32_t(1)); }); double W9_100987 = ((num(H6_100982) * (truthy(get(n3_100949, NM(3561), SITE(152259))) ? 0.24 : 0.36)) * k_100984);
if (truthy(get(n3_100949, NM(3561), SITE(152260)))) {
{
(void)({ const Value t239681 = x_100944; ({ const Value t239682[] = {Value((num(cx_100985) - W9_100987)), add(y_100986, Value(((num(H6_100982) * 0.1) * k_100984)))}; invoke(t239681, NM(187), SITE(152261), t239682, uint32_t(2)); }); });
(void)({ const Value t239683 = x_100944; ({ const Value t239684[] = {cx_100985, add(y_100986, Value((num(H6_100982) * k_100984)))}; invoke(t239683, NM(186), SITE(152262), t239684, uint32_t(2)); }); });
(void)({ const Value t239685 = x_100944; ({ const Value t239686[] = {add(cx_100985, Value(W9_100987)), add(y_100986, Value(((num(H6_100982) * 0.1) * k_100984)))}; invoke(t239685, NM(186), SITE(152263), t239686, uint32_t(2)); }); });
(void)({ const Value t239687 = x_100944; invoke(t239687, NM(185), SITE(152264), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t239688 = x_100944; ({ const Value t239689[] = {Value((num(cx_100985) - (W9_100987 * 0.14))), y_100986}; invoke(t239688, NM(187), SITE(152265), t239689, uint32_t(2)); }); });
(void)({ const Value t239690 = x_100944; ({ const Value t239691[] = {Value((num(cx_100985) - W9_100987)), add(y_100986, Value(((num(H6_100982) * 0.5) * k_100984)))}; invoke(t239690, NM(186), SITE(152266), t239691, uint32_t(2)); }); });
(void)({ const Value t239692 = x_100944; ({ const Value t239693[] = {Value((num(cx_100985) - (W9_100987 * 0.5))), add(y_100986, Value(((num(H6_100982) * 0.94) * k_100984)))}; invoke(t239692, NM(186), SITE(152267), t239693, uint32_t(2)); }); });
(void)({ const Value t239694 = x_100944; ({ const Value t239695[] = {add(cx_100985, Value((W9_100987 * 0.5))), add(y_100986, Value((num(H6_100982) * k_100984)))}; invoke(t239694, NM(186), SITE(152268), t239695, uint32_t(2)); }); });
(void)({ const Value t239696 = x_100944; ({ const Value t239697[] = {add(cx_100985, Value(W9_100987)), add(y_100986, Value(((num(H6_100982) * 0.55) * k_100984)))}; invoke(t239696, NM(186), SITE(152269), t239697, uint32_t(2)); }); });
(void)({ const Value t239698 = x_100944; ({ const Value t239699[] = {add(cx_100985, Value((W9_100987 * 0.14))), y_100986}; invoke(t239698, NM(186), SITE(152270), t239699, uint32_t(2)); }); });
(void)({ const Value t239700 = x_100944; invoke(t239700, NM(185), SITE(152271), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t239701 = x_100944; invoke(t239701, NM(182), SITE(152272), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t239702 = less(get(R5_100945, NM(224), SITE(152273)), Value(0.12), 1); !t239702 ? Value(t239702) : lengthOf(get(n3_100949, NM(288), SITE(152274)), SITE(152275)); }))) {
for (Walk t239703(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t239703.next();) { const Value t239704 = listOf(t239703.now()); Value r_100988 = element(t239704, 0.0); Value a2_100989 = element(t239704, 1.0);
{
(void)({ const Value t239706 = ({ const Value t239705[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_100989) * Jmin(1.0, (num(get(R5_100945, NM(224), SITE(152276))) * 1.4))))}; call(G.css6_4742, undefined, t239705, uint32_t(2)); }); set(x_100944, NM(27), t239706, SITE(152277)); t239706; });
(void)({ const Value t239707 = x_100944; invoke(t239707, NM(180), SITE(152278), nullptr, uint32_t(0)); });
for (Walk t239708(get(n3_100949, NM(288), SITE(152279))); t239708.next();) { Value v_100990 = t239708.now();
{
double d_100991 = f17080(v_100990, R5_100945);
if (((d_100991 < near14_100952) || (less(r_100988, Value(0.3), 1) && (d_100991 > 70.0)))) {
continue;
}
for (Walk t239709(listed({Value((-1.0)), Value(1.0)})); t239709.next();) { Value side8_100992 = t239709.now();
{
Value cx_100993 = ({ const Value t239710[] = {({ Value t239711 = f17081(side8_100992, R5_100945); add(t239711, Value((num(side8_100992) * 1.2))); }), Value(d_100991)}; call(X_100946, undefined, t239710, uint32_t(2)); }); Value y_100994 = ({ Value t239713 = ({ const Value t239712[] = {Value(d_100991)}; call(Y_100947, undefined, t239712, uint32_t(1)); }); add(t239713, Value(((8.0 * num(F7_100948)) / d_100991))); }); double q2_100995 = Jmax(0.07, ((num(r_100988) * num(F7_100948)) / d_100991));
(void)({ const Value t239714 = x_100944; ({ const Value t239715[] = {add(cx_100993, Value(q2_100995)), y_100994}; invoke(t239714, NM(187), SITE(152280), t239715, uint32_t(2)); }); });
(void)({ const Value t239716 = x_100944; ({ const Value t239717[] = {cx_100993, y_100994, Value(q2_100995), Value(0.0), Value(7.0)}; invoke(t239716, NM(196), SITE(152281), t239717, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t239718 = x_100944; invoke(t239718, NM(182), SITE(152282), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 143549
Value w17139(const Call& c) { (void)c;   const Value s2_101160 = c.fn->held_()[0];  Value q2_101271 = c[0]; 
return ({ const Value t240890 = ({ const Value t240888 = get(q2_101271, NM(482), SITE(153341)); !truthy(t240888) ? t240888 : get(q2_101271, NM(153), SITE(153342)); }); !truthy(t240890) ? t240890 : Value(({ Value t240889 = get(q2_101271, NM(114), SITE(153343)); less(t240889, Value((num(s2_101160) - 20.0)), 1); })); });
}
// door 145117
Value w17296(const Call& c) { (void)c;     Value D10_102092 = c[0]; 
(void)({ const Value t243166 = D10_102092; ({ const Value t243167[] = {({ const Value t243168 = D10_102092; ({ const Value t243169[] = {Value(0.0), Value(60.0)}; invoke(t243168, NM(1230), SITE(154825), t243169, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(246), Value(0.74)}), listed({Value(0.6), TX(246), Value(0.4)}), listed({Value(1.0), TX(246), Value(0.06)})})}; invoke(t243166, NM(266), SITE(154826), t243167, uint32_t(2)); }); });
(void)({ const Value t243170 = D10_102092; ({ const Value t243171[] = {TX(13930), Value(0.4), TX(246), Value(0.7)}; invoke(t243170, NM(204), SITE(154827), t243171, uint32_t(4)); }); });
(void)({ const Value t243172 = D10_102092; ({ const Value t243173[] = {TX(13931), Value(0.4), TX(246), Value(0.7)}; invoke(t243172, NM(204), SITE(154828), t243173, uint32_t(4)); }); });
(void)({ const Value t243174 = D10_102092; ({ const Value t243175[] = {TX(13932), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t243174, NM(204), SITE(154829), t243175, uint32_t(4)); }); });
{ double b_102093 = 2.0;
for (; (b_102093 < 60.0); (void)(b_102093 = (b_102093 + 5.0))) {
(void)({ const Value t243177 = D10_102092; ({ const Value t243178[] = {({ const Value t243179 = D10_102092; ({ const Value t243180[] = {Value(b_102093), Value(1.5), Value(0.5)}; invoke(t243179, NM(15), SITE(154830), t243180, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t243177, NM(202), SITE(154831), t243178, uint32_t(2)); }); });
} }
{ double h4_102094 = 6.0;
for (; (h4_102094 < 44.0); (void)(h4_102094 = (h4_102094 + 5.0))) {
{
(void)({ const Value t243182 = D10_102092; ({ const Value t243183[] = {({ const Value t243184 = D10_102092; ({ const Value t243185[] = {Value(22.4), Value(h4_102094), Value(0.5)}; invoke(t243184, NM(15), SITE(154832), t243185, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t243182, NM(202), SITE(154833), t243183, uint32_t(2)); }); });
(void)({ const Value t243186 = D10_102092; ({ const Value t243187[] = {({ const Value t243188 = D10_102092; ({ const Value t243189[] = {Value(2.0), Value(h4_102094), Value(0.5)}; invoke(t243188, NM(15), SITE(154834), t243189, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t243186, NM(202), SITE(154835), t243187, uint32_t(2)); }); });
}
} }
(void)({ const Value t243190 = D10_102092; ({ const Value t243191[] = {({ const Value t243192 = D10_102092; ({ const Value t243193[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t243192, NM(113), SITE(154836), t243193, uint32_t(5)); }); }), TX(246)}; invoke(t243190, NM(202), SITE(154837), t243191, uint32_t(2)); }); });
(void)({ const Value t243194 = D10_102092; ({ const Value t243195[] = {TX(13933), Value(1.1), TX(46), Value(0.9), Value(2.0)}; invoke(t243194, NM(204), SITE(154838), t243195, uint32_t(5)); }); });
return undefined;
}
// upright3 145946
Value w17349(const Call& c) { (void)c;     Value box11_102264 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t244202 = get(box11_102264, NM(203), SITE(155333)); less(t244202, get(box11_102264, NM(4), SITE(155334)), 1); }) : ({ Value t244203 = global(NM(10), SITE(155335)); less(t244203, global(NM(9), SITE(155336)), 1); })));
}
// lights 146017
Value w17365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102309 = c[0]; Value L5_102310 = c[1]; Value a2_102311 = restArgs(c, 2); 
(void)({ const Value t244260 = a2_102311; set(self, NM(778), t244260, SITE(155376)); t244260; });
return undefined;
}
// walk3 147672
Value w17486(const Call& c) { (void)c;     Value x_102880 = c[0]; Value o_102881 = c[1]; 
return ({ Obj* t245669 = object(3); t245669->put(NM(1089), TX(71)); t245669->put(NM(7), x_102880); copyInto(t245669, o_102881); Value{t245669}; });
}
// function 149100
Value w17581(const Call& c) { (void)c;   const Value q2_103576 = c.fn->held_()[0];  Value p_103606 = c[0]; 
return Value(({ Value t248118 = element(p_103606, 1.0); less(t248118, add(get(q2_103576, NM(849), SITE(158629)), Value(0.01)), 1); }));
}
// function 149203
Value w17595(const Call& c) { (void)c;   const Value T6_103659 = c.fn->held_()[0]; const Value B13_103660 = c.fn->held_()[1];  Value q2_103664 = c[0]; 
return listed({q2_103664, ({ const Value t248242[] = {element(B13_103660, q2_103664)}; call(T6_103659, undefined, t248242, uint32_t(1)); })});
}
// scaleOf 150241
Value w17658(const Call& c) { Globals& G = *now_; (void)c;     Value box11_104235 = c[0]; 
return Value((({ double t249673 = (num(get(box11_104235, NM(4), SITE(159974))) * 1.08); Jmin(t249673, ({ Value t249672 = get(box11_104235, NM(203), SITE(159975)); (num(t249672) * (1.35 - ({ double t249671 = (1.35 - (0.86 * (truthy(({ const Value t249668[] = {box11_104235}; call(G.upright3_4798, undefined, t249668, uint32_t(1)); })) ? 1.0 : G.ZOOM_4939))); (t249671 * num(({ const Value t249669[] = {Value(((({ Value t249670 = get(box11_104235, NM(4), SITE(159976)); (num(t249670) / num(get(box11_104235, NM(203), SITE(159977)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp21_4936, undefined, t249669, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// h 151502
Value w17792(const Call& c) { (void)c;     Value s2_104770 = c[0]; 
return ({ const Value t251521 = Value(toStr(s2_104770)); ({ const Value t251522[] = {regex(TX(14175), "g"), Value(function(w17793, "", 1, {}, 2))}; invoke(t251521, NM(1642), SITE(161872), t251522, uint32_t(2)); }); });
}
// word 152330
Value w17893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105058 = c[0]; 
if ((!truthy(get(self, NM(2491), SITE(162877))) || !truthy(get(self, NM(538), SITE(162878))))) {
return null;
}
Value n3_105059 = get(self, NM(1356), SITE(162879)); Value who3_105060 = get(self, NM(138), SITE(162880));
if (less(get(n3_105059, NM(2298), SITE(162881)), Value(1000.0), 1)) {
return listed({glue({TX(14337), who3_105060}), TX(5238)});
}
if (truthy(get(n3_105059, NM(3848), SITE(162882)))) {
return listed({glue({who3_105060, TX(14389)}), TX(5238)});
}
if (truthy(({ const bool t252422 = (equal(get(t_105058, NM(1865), SITE(162883)), Value(0.0)) && !equal(get(n3_105059, NM(2180), SITE(162884)), null)); !t252422 ? Value(t252422) : get(n3_105059, NM(3846), SITE(162885)); }))) {
return listed({glue({TX(14337), who3_105060}), TX(2)});
}
if (truthy(({ const bool t252423 = equal(get(t_105058, NM(1865), SITE(162886)), Value(1.0)); !t252423 ? Value(t252423) : get(n3_105059, NM(224), SITE(162887)); }))) {
return listed({((!truthy(get(n3_105059, NM(15), SITE(162889))) && !truthy(get(n3_105059, NM(3843), SITE(162890)))) ? glue({who3_105060, TX(14371)}) : (equal(get(n3_105059, NM(1865), SITE(162888)), Value(1.0)) ? TX(14390) : glue({TX(14337), who3_105060, TX(5232)}))), TX(2)});
}
return null;
}
// function 153123
Value w17970(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_105287 = c.fn->held_()[0];  Value o_105291 = c[0]; 
return Value((!equal(o_105291, v_105287) && ({ Value t253541 = get(o_105291, NM(543), SITE(163976)); less(t253541, get(self, NM(153), SITE(163977)), 1); })));
}
// sound 153276
static Sleeper g17993(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_105352 = c[0]; 
if (!truthy(({ const Value t253749 = self; invoke(t253749, NM(3915), SITE(164179), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t253750 = self; invoke(t253750, NM(3696), SITE(164180), nullptr, uint32_t(0)); });
Value c2_105353 = get(self, NM(2164), SITE(164181)); Value p_105354 = get(v_105352, NM(254), SITE(164182)); Value t0_105355 = get(self, NM(153), SITE(164183)); Value buf2_105356 = (co_await Wait{({ const Value t253751 = self; ({ const Value t253752[] = {get(v_105352, NM(50), SITE(164184))}; invoke(t253751, NM(3933), SITE(164185), t253752, uint32_t(1)); }); })});
if (truthy(({ const Value t253757 = ({ const Value t253756 = ({ const Value t253754 = ({ const bool t253753 = (!truthy(buf2_105356) || !equal(c2_105353, get(self, NM(2164), SITE(164186)))); t253753 ? Value(t253753) : get(v_105352, NM(2323), SITE(164187)); }); truthy(t253754) ? t253754 : Value(((num(get(self, NM(153), SITE(164188))) - num(t0_105355)) > 1.3)); }); truthy(t253756) ? t253756 : Value(!truthy(({ const Value t253755 = self; invoke(t253755, NM(3878), SITE(164189), nullptr, uint32_t(0)); }))); }); truthy(t253757) ? t253757 : Value(!equal(get(c2_105353, NM(559), SITE(164190)), TX(14437))); }))) {
co_return undefined;
}
Value over24_105357 = ({ const Value t253760 = get(get(p_105354, NM(160), SITE(164191)), NM(731), SITE(164192)); !truthy(t253760) ? t253760 : ({ const Value t253758 = get(self, NM(1470), SITE(164193)); ({ const Value t253759[] = {Value(function(w17994, "", 1, {}, 2))}; invoke(t253758, NM(56), SITE(164194), t253759, uint32_t(1)); }); }); });
Value s2_105358 = ({ const Value t253761 = c2_105353; invoke(t253761, NM(3934), SITE(164195), nullptr, uint32_t(0)); }); Value f3_105359 = ({ const Value t253762 = c2_105353; invoke(t253762, NM(3930), SITE(164196), nullptr, uint32_t(0)); }); Value g_105360 = ({ const Value t253763 = c2_105353; invoke(t253763, NM(3929), SITE(164197), nullptr, uint32_t(0)); }); Value at18_105361 = add(get(c2_105353, NM(3911), SITE(164198)), Value(0.01));
(void)({ const Value t253764 = buf2_105356; set(s2_105358, NM(1761), t253764, SITE(164199)); t253764; });
(void)({ Value t253766 = get(s2_105358, NM(3935), SITE(164201)); ({ const Value t253765 = get(p_105354, NM(1696), SITE(164200)); set(t253766, NM(536), t253765, SITE(164202)); t253765; }); });
(void)({ const Value t253767 = TX(14435); set(f3_105359, NM(120), t253767, SITE(164203)); t253767; });
(void)({ Value t253770 = get(f3_105359, NM(3931), SITE(164208)); ({ const double t253769 = (truthy(get(get(p_105354, NM(160), SITE(164206)), NM(731), SITE(164207))) ? ({ double t253768 = (2600.0 * (1.0 - num(get(p_105354, NM(363), SITE(164204))))); (t253768 + (truthy(over24_105357) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_105354, NM(363), SITE(164205)))), 1.5)) + 1700.0)); set(t253770, NM(536), Value(t253769), SITE(164209)); t253769; }); });
(void)({ const Value t253771 = get(g_105360, NM(828), SITE(164210)); ({ const Value t253772[] = {Value(0.0), at18_105361}; invoke(t253771, NM(3936), SITE(164211), t253772, uint32_t(2)); }); });
(void)({ const Value t253773 = get(g_105360, NM(828), SITE(164212)); ({ const Value t253774[] = {({ const Value t253775[] = {({ Value t253776 = get(p_105354, NM(1076), SITE(164213)); add(t253776, Value((truthy(over24_105357) ? 12.0 : 0.0))); })}; call(G.db_5047, undefined, t253775, uint32_t(1)); }), add(at18_105361, Value(0.008))}; invoke(t253773, NM(3937), SITE(164214), t253774, uint32_t(2)); }); });
(void)({ const Value t253777 = s2_105358; ({ const Value t253778[] = {f3_105359}; invoke(t253777, NM(3921), SITE(164215), t253778, uint32_t(1)); }); });
(void)({ const Value t253779 = f3_105359; ({ const Value t253780[] = {g_105360}; invoke(t253779, NM(3921), SITE(164216), t253780, uint32_t(1)); }); });
(void)({ const Value t253781 = s2_105358; set(v_105352, NM(1022), t253781, SITE(164217)); t253781; });
(void)({ const Value t253782 = g_105360; set(v_105352, NM(828), t253782, SITE(164218)); t253782; });
double len3_105362 = ({ Value t253783 = get(buf2_105356, NM(3938), SITE(164219)); (num(t253783) / num(get(p_105354, NM(1696), SITE(164220)))); }); double held6_105363 = Jmin(len3_105362, num(get(p_105354, NM(1085), SITE(164221))));
(void)({ const Value t253784 = add(get(self, NM(153), SITE(164222)), Value(held6_105363)); set(v_105352, NM(543), t253784, SITE(164223)); t253784; });
Value till2_105364 = add(at18_105361, Value(held6_105363));
Box* end2_105365 = box(g_105360);
if (truthy(({ const Value t253785 = get(c2_105353, NM(3939), SITE(164224)); !truthy(t253785) ? t253785 : Value((std::fabs(num(get(p_105354, NM(930), SITE(164225)))) > 0.05)); }))) {
{
(void)(end2_105365->v = ({ const Value t253786 = c2_105353; invoke(t253786, NM(3939), SITE(164226), nullptr, uint32_t(0)); }));
(void)({ Value t253788 = get(end2_105365->v, NM(930), SITE(164228)); ({ const Value t253787 = get(p_105354, NM(930), SITE(164227)); set(t253788, NM(536), t253787, SITE(164229)); t253787; }); });
(void)({ const Value t253789 = g_105360; ({ const Value t253790[] = {end2_105365->v}; invoke(t253789, NM(3921), SITE(164230), t253790, uint32_t(1)); }); });
}
}
(void)({ const Value t253791 = end2_105365->v; ({ const Value t253792[] = {(truthy(({ const Value t253794 = ({ const Value t253793 = get(v_105352, NM(229), SITE(164233)); !truthy(t253793) ? t253793 : Value(equal(get(buf2_105356, NM(3940), SITE(164234)), Value(1.0))); }); !truthy(t253794) ? t253794 : Value(less(get(get(p_105354, NM(160), SITE(164235)), NM(198), SITE(164236)), Value(1.0), 1)); })) ? get(self, NM(326), SITE(164231)) : get(self, NM(218), SITE(164232)))}; invoke(t253791, NM(3921), SITE(164237), t253792, uint32_t(1)); }); });
(void)({ const Value t253795 = Value(function(w17995, "", 0, {Value(reinterpret_cast<uint64_t>(end2_105365), 0), g_105360, f3_105359, s2_105358}, 2)); set(s2_105358, NM(3941), t253795, SITE(164238)); t253795; });
(void)({ const Value t253796 = s2_105358; ({ const Value t253797[] = {at18_105361}; invoke(t253796, NM(1101), SITE(164239), t253797, uint32_t(1)); }); });
if ((held6_105363 < (len3_105362 - 0.3))) {
{
(void)({ const Value t253798 = get(g_105360, NM(828), SITE(164240)); ({ const Value t253799[] = {Value(0.0), Value((num(till2_105364) - 1.8)), Value(0.5)}; invoke(t253798, NM(3913), SITE(164241), t253799, uint32_t(3)); }); });
(void)({ const Value t253800 = s2_105358; ({ const Value t253801[] = {add(till2_105364, Value(0.3))}; invoke(t253800, NM(1112), SITE(164242), t253801, uint32_t(1)); }); });
}
} else {
(void)({ const Value t253802 = get(g_105360, NM(828), SITE(164243)); ({ const Value t253803[] = {Value(0.0), Value((num(add(at18_105361, Value(len3_105362))) - 0.025)), Value(0.006)}; invoke(t253802, NM(3913), SITE(164244), t253803, uint32_t(3)); }); });
}
co_return undefined;
}
Value w17993(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17993(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// do 154283
Value w18436(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_106003 = c.fn->held_()[0]; const Value C7_105985 = c.fn->held_()[1]; const Value L5_106006 = c.fn->held_()[2]; const Value rate_106005 = c.fn->held_()[3];   
return ({ const Value t257289 = get(self, NM(143), SITE(166426)); ({ const Value t257290[] = {made(SHAPE(2512), {k_106003, TX(14425), get(C7_105985, NM(78), SITE(166427)), get(C7_105985, NM(139), SITE(166428)), Value(25.0), Value(({ Value t257294 = ({ const Value t257291 = self; ({ const Value t257292[] = {L5_106006, get(C7_105985, NM(78), SITE(166429)), get(C7_105985, NM(139), SITE(166430)), Value(25.0)}; invoke(t257291, NM(3974), SITE(166431), t257292, uint32_t(4)); }); }); (num(t257294) - (0.8 * num(({ const Value t257293 = self; invoke(t257293, NM(1347), SITE(166432), nullptr, uint32_t(0)); })))); })), rate_106005})}; invoke(t257289, NM(1065), SITE(166433), t257290, uint32_t(1)); }); });
}
// trains 154469
Value w18455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_106095 = c[0]; 
Value time_106096 = get(o_106095, NM(154), SITE(166727));
if ((looseEqual(time_106096, null) || !truthy(get(self, NM(493), SITE(166728))))) {
return undefined;
}
Value e_106097 = get(self, NM(247), SITE(166729)); Value now4_106098 = construct(global(NM(492), SITE(166730)), nullptr, uint32_t(0));
for (Walk t257610(get(self, NM(493), SITE(166731))); t257610.next();) { Value i_106099 = t257610.now();
{
if (truthy(({ const bool t257612 = equal(get(i_106099, NM(116), SITE(166732)), TX(14523)); !t257612 ? Value(t257612) : get(({ const Value t257611[] = {i_106099, time_106096}; call(G.gateAt_408, undefined, t257611, uint32_t(2)); }), NM(132), SITE(166733)); }))) {
{
Value id2_106112 = add(TX(1929), Value(double(i32(num(get(i_106099, NM(78), SITE(166734)))) | i32(0.0))));
(void)({ const Value t257615 = ({ const Value t257613 = now4_106098; ({ const Value t257614[] = {add(id2_106112, TX(14425))}; invoke(t257613, NM(241), SITE(166735), t257614, uint32_t(1)); }); }); ({ const Value t257616[] = {id2_106112}; invoke(t257615, NM(241), SITE(166736), t257616, uint32_t(1)); }); });
(void)({ const Value t257619 = ({ const Value t257617[] = {({ const Value t257618 = get(self, NM(3952), SITE(166737)); invoke(t257618, NM(479), SITE(166738), nullptr, uint32_t(0)); })}; construct(global(NM(492), SITE(166739)), t257617, uint32_t(1)); }); set(self, NM(745), t257619, SITE(166740)); t257619; });
(void)({ const Value t257620 = self; ({ const Value t257621[] = {add(id2_106112, TX(14425)), TX(14524), get(i_106099, NM(78), SITE(166741)), Value((num(get(i_106099, NM(139), SITE(166742))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(291), {Value(3.0)})}; invoke(t257620, NM(3983), SITE(166743), t257621, uint32_t(7)); }); });
(void)({ const Value t257622 = self; ({ const Value t257623[] = {id2_106112, TX(14525), get(i_106099, NM(78), SITE(166744)), add(get(i_106099, NM(139), SITE(166745)), Value(7.0)), Value(100.0), ({ const Value t257624[] = {get(({ const Value t257625[] = {i_106099, time_106096}; call(G.gateAt_408, undefined, t257625, uint32_t(2)); }), NM(153), SITE(166746)), Value(13.0), Value(18.0)}; call(G.up4_5074, undefined, t257624, uint32_t(3)); }), made(SHAPE(2525), {Value(3.0), Value(70.0)})}; invoke(t257622, NM(3983), SITE(166747), t257623, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t257626 = listed({TX(1929), TX(7926), TX(7705), TX(9154), TX(9153), TX(2337)}); ({ const Value t257627[] = {get(i_106099, NM(116), SITE(166748))}; invoke(t257626, NM(306), SITE(166749), t257627, uint32_t(1)); }); }))) {
continue;
}
Value T6_106100 = f66(i_106099, time_106096);
if (!truthy(T6_106100)) {
continue;
}
Value way4_106101 = get(T6_106100, NM(145), SITE(166750)); double tail3_106102 = ({ Value t257628 = get(T6_106100, NM(7), SITE(166751)); (num(t257628) - (num(way4_106101) * num(get(T6_106100, NM(59), SITE(166752))))); }); double a2_106103 = Jmin(num(get(T6_106100, NM(7), SITE(166753))), tail3_106102); double b_106104 = Jmax(num(get(T6_106100, NM(7), SITE(166754))), tail3_106102); Value near14_106105 = ({ const Value t257629[] = {get(self, NM(1864), SITE(166755)), Value(a2_106103), Value(b_106104)}; call(G.lim4_5073, undefined, t257629, uint32_t(3)); }); double out10_106106 = (1.0 - num(({ const Value t257630[] = {Value(std::fabs((num(near14_106105) - num(get(i_106099, NM(78), SITE(166756)))))), Value(((num(get(T6_106100, NM(189), SITE(166757))) / 2.0) - 460.0)), Value(((num(get(T6_106100, NM(189), SITE(166758))) / 2.0) - 60.0))}; call(G.up4_5074, undefined, t257630, uint32_t(3)); })));
if ((out10_106106 <= 0.0)) {
continue;
}
Value id_106107 = ({ Value t257631 = get(i_106099, NM(116), SITE(166759)); add(t257631, Value(double(i32(num(get(i_106099, NM(78), SITE(166760)))) | i32(0.0)))); }); Value L5_106108 = ({ Value t257632 = made(SHAPE(2526), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t257632, get(i_106099, NM(116), SITE(166761))); });
(void)({ const Value t257633 = now4_106098; ({ const Value t257634[] = {id_106107}; invoke(t257633, NM(241), SITE(166762), t257634, uint32_t(1)); }); });
(void)({ const Value t257637 = ({ const Value t257635[] = {({ const Value t257636 = get(self, NM(3952), SITE(166763)); invoke(t257636, NM(479), SITE(166764), nullptr, uint32_t(0)); })}; construct(global(NM(492), SITE(166765)), t257635, uint32_t(1)); }); set(self, NM(745), t257637, SITE(166766)); t257637; });
(void)({ const Value t257638 = self; ({ const Value t257639[] = {id_106107, ((equal(get(i_106099, NM(116), SITE(166767)), TX(7926)) || equal(get(i_106099, NM(116), SITE(166768)), TX(9154))) ? TX(7926) : TX(14525)), near14_106105, get(i_106099, NM(139), SITE(166769)), L5_106108, Value(out10_106106), made(SHAPE(2527), {(equal(near14_106105, get(T6_106100, NM(7), SITE(166771))) ? get(T6_106100, NM(188), SITE(166770)) : Value(0.0)), Value(Jmin(num(get(T6_106100, NM(59), SITE(166772))), 300.0)), Value(3.0)})}; invoke(t257638, NM(3983), SITE(166773), t257639, uint32_t(7)); }); });
if (equal(get(i_106099, NM(116), SITE(166774)), TX(7926))) {
(void)({ const Value t257640 = self; ({ const Value t257641[] = {add(id_106107, TX(14526)), TX(14526), Value(({ Value t257642 = get(T6_106100, NM(7), SITE(166775)); (num(t257642) - (num(way4_106101) * 25.0)); })), get(i_106099, NM(139), SITE(166776)), Value(107.0), Value(out10_106106), made(SHAPE(2527), {get(T6_106100, NM(188), SITE(166777)), Value(60.0), Value(4.0)})}; invoke(t257640, NM(3983), SITE(166778), t257641, uint32_t(7)); }); });
(void)({ const Value t257643 = now4_106098; ({ const Value t257644[] = {add(id_106107, TX(14526))}; invoke(t257643, NM(241), SITE(166779), t257644, uint32_t(1)); }); });
}
if (equal(get(i_106099, NM(116), SITE(166780)), TX(2337))) {
{
Value X_106113 = ({ const Value t257648 = ({ const Value t257645 = get(self, NM(493), SITE(166781)); ({ const Value t257646[] = {Value(function(w18456, "", 1, {i_106099, T6_106100}, 2))}; invoke(t257645, NM(381), SITE(166782), t257646, uint32_t(1)); }); }); truthy(t257648) ? t257648 : (less(({ const Value t257647[] = {get(i_106099, NM(137), SITE(166785)), Value(62.0)}; call(G.hash_264, undefined, t257647, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1871), {add(get(i_106099, NM(78), SITE(166783)), Value(60.0)), get(i_106099, NM(139), SITE(166784))}) : null); });
if (truthy(({ const Value t257650 = X_106113; !truthy(t257650) ? t257650 : Value((std::fabs(({ Value t257649 = get(T6_106100, NM(7), SITE(166786)); (num(t257649) - num(get(X_106113, NM(78), SITE(166787)))); })) < 420.0)); }))) {
(void)({ const Value t257651 = self; ({ const Value t257652[] = {add(id_106107, TX(14425)), TX(14524), get(X_106113, NM(78), SITE(166788)), get(X_106113, NM(139), SITE(166789)), Value(96.0), Value(out10_106106), made(SHAPE(291), {Value(3.0)})}; invoke(t257651, NM(3983), SITE(166790), t257652, uint32_t(7)); }); });
(void)({ const Value t257653 = now4_106098; ({ const Value t257654[] = {add(id_106107, TX(14425))}; invoke(t257653, NM(241), SITE(166791), t257654, uint32_t(1)); }); });
}
}
}
double gap3_106109 = (equal(get(i_106099, NM(116), SITE(166792)), TX(7926)) ? 1900.0 : 2900.0); double q2_106110 = std::floor((((num(get(T6_106100, NM(7), SITE(166793))) * num(way4_106101)) + 300.0) / gap3_106109)); Value key7_106111 = add(id_106107, TX(878));
if (({ Value t257655 = element(get(self, NM(2149), SITE(166794)), key7_106111); equal(t257655, ({ 0.0; undefined; })); })) {
(void)({ const double t257656 = q2_106110; put(get(self, NM(2149), SITE(166795)), key7_106111, Value(t257656)); t257656; });
} else {
if (!equal(Value(q2_106110), element(get(self, NM(2149), SITE(166796)), key7_106111))) {
{
(void)({ const double t257657 = q2_106110; put(get(self, NM(2149), SITE(166797)), key7_106111, Value(t257657)); t257657; });
Value name_106115 = (equal(get(i_106099, NM(116), SITE(166799)), TX(7926)) ? TX(14527) : (equal(get(i_106099, NM(116), SITE(166798)), TX(7705)) ? TX(14528) : null)); Value B13_106116 = (truthy(name_106115) ? ({ const Value t257658 = self; ({ const Value t257659[] = {name_106115}; invoke(t257658, NM(3975), SITE(166800), t257659, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t257660 = lengthOf(B13_106116, SITE(166801)); !truthy(t257660) ? t257660 : Value((out10_106106 > 0.5)); }))) {
{
Value k_106117 = element(B13_106116, ({ double t257663 = double(i32(({ Value t257662 = ({ const Value t257661[] = {get(i_106099, NM(137), SITE(166802)), Value(60.0)}; call(G.hash_264, undefined, t257661, uint32_t(2)); }); (num(t257662) * num(lengthOf(B13_106116, SITE(166803)))); })) | i32(0.0)); Jmod(t257663, num(lengthOf(B13_106116, SITE(166804)))); }));
(void)({ const Value t257664 = get(self, NM(143), SITE(166805)); ({ const Value t257665[] = {made(SHAPE(2528), {k_106117, name_106115, get(T6_106100, NM(7), SITE(166806)), get(i_106099, NM(139), SITE(166807)), Value(4.0), get(T6_106100, NM(188), SITE(166808)), ({ const Value t257666 = self; ({ const Value t257667[] = {Value((equal(name_106115, TX(14527)) ? 134.0 : 122.0)), get(T6_106100, NM(7), SITE(166809)), get(i_106099, NM(139), SITE(166810)), Value(4.0)}; invoke(t257666, NM(3974), SITE(166811), t257667, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t257668[] = {get(i_106099, NM(137), SITE(166812)), Value(61.0)}; call(G.hash_264, undefined, t257668, uint32_t(2)); }))))), Value(2.0)})}; invoke(t257664, NM(1065), SITE(166813), t257665, uint32_t(1)); }); });
(void)({ Value t257670; t257670 = ({ const Value t257671 = self; const Value t257672 = get(t257671, NM(2091), SITE(166814)); if (t257672.none()) goto L257669; ({ const Value t257673[] = {made(SHAPE(2529), {get(self, NM(153), SITE(166815)), k_106117, name_106115, ({ const Value t257674 = self; ({ const Value t257675[] = {Value(134.0), get(T6_106100, NM(7), SITE(166816)), get(i_106099, NM(139), SITE(166817)), Value(4.0)}; invoke(t257674, NM(3974), SITE(166818), t257675, uint32_t(4)); }); }), Value(({ Value t257676 = get(T6_106100, NM(7), SITE(166819)); (num(t257676) - num(get(self, NM(1864), SITE(166820)))); })), get(i_106099, NM(139), SITE(166821)), get(e_106097, NM(1959), SITE(166822))})}; call(t257672, t257671, t257673, uint32_t(1)); }); }); L257669: t257670; });
}
}
}
}
}
}
}
for (Walk t257677(({ Arr* t257678 = array(1); spread(t257678, ({ const Value t257679 = get(self, NM(3952), SITE(166823)); invoke(t257679, NM(479), SITE(166824), nullptr, uint32_t(0)); })); Value{t257678}; })); t257677.next();) { Value id_106118 = t257677.now();
if (truthy(({ const Value t257684 = ({ const Value t257680 = regex(TX(14506), ""); ({ const Value t257681[] = {id_106118}; invoke(t257680, NM(231), SITE(166825), t257681, uint32_t(1)); }); }); !truthy(t257684) ? t257684 : Value(!truthy(({ const Value t257682 = now4_106098; ({ const Value t257683[] = {id_106118}; invoke(t257682, NM(58), SITE(166826), t257683, uint32_t(1)); }); }))); }))) {
(void)({ const Value t257685 = get(self, NM(3952), SITE(166827)); ({ const Value t257686[] = {id_106118}; invoke(t257685, NM(537), SITE(166828), t257686, uint32_t(1)); }); });
}
}
return undefined;
}
// airs 155531
Value w18562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_106533 = c[0]; 
Box* r_106534 = box(Value(271.0));

Value out10_106539 = Value(function(w18567, "out10", 1, {self}, 2));
Value air_106540 = f18564(7.0, Value(function(w18568, "", 2, {Value(reinterpret_cast<uint64_t>(r_106534), 0)}, 2)), c2_106533); Value dry6_106541 = f18564(11.3, Value(function(w18569, "", 2, {c2_106533, Value(reinterpret_cast<uint64_t>(r_106534), 0)}, 2)), c2_106533);
Value hi_106542 = f18565(TX(14436), 260.0, c2_106533); Value lo_106543 = f18565(TX(14435), 1150.0, c2_106533); Value split4_106544 = ({ const Value t259228 = c2_106533; ({ const Value t259229[] = {Value(2.0)}; invoke(t259228, NM(4033), SITE(168303), t259229, uint32_t(1)); }); }); Value join2_106545 = ({ const Value t259230 = c2_106533; ({ const Value t259231[] = {Value(2.0)}; invoke(t259230, NM(3928), SITE(168304), t259231, uint32_t(1)); }); }); Value l_106546 = f18566(c2_106533); Value R5_106547 = f18566(c2_106533);
(void)({ const Value t259232 = air_106540; ({ const Value t259233[] = {hi_106542}; invoke(t259232, NM(3921), SITE(168305), t259233, uint32_t(1)); }); });
(void)({ const Value t259234 = hi_106542; ({ const Value t259235[] = {lo_106543}; invoke(t259234, NM(3921), SITE(168306), t259235, uint32_t(1)); }); });
(void)({ const Value t259236 = lo_106543; ({ const Value t259237[] = {split4_106544}; invoke(t259236, NM(3921), SITE(168307), t259237, uint32_t(1)); }); });
(void)({ const Value t259238 = split4_106544; ({ const Value t259239[] = {l_106546, Value(0.0)}; invoke(t259238, NM(3921), SITE(168308), t259239, uint32_t(2)); }); });
(void)({ const Value t259240 = split4_106544; ({ const Value t259241[] = {R5_106547, Value(1.0)}; invoke(t259240, NM(3921), SITE(168309), t259241, uint32_t(2)); }); });
(void)({ const Value t259242 = l_106546; ({ const Value t259243[] = {join2_106545, Value(0.0), Value(0.0)}; invoke(t259242, NM(3921), SITE(168310), t259243, uint32_t(3)); }); });
(void)({ const Value t259244 = R5_106547; ({ const Value t259245[] = {join2_106545, Value(0.0), Value(1.0)}; invoke(t259244, NM(3921), SITE(168311), t259245, uint32_t(3)); }); });
(void)({ const Value t259246 = join2_106545; ({ const Value t259247[] = {get(self, NM(2343), SITE(168312))}; invoke(t259246, NM(3921), SITE(168313), t259247, uint32_t(1)); }); });
Value deep4_106548 = f18565(TX(14436), 42.0, c2_106533); Value deeper_106549 = f18565(TX(14435), 150.0, c2_106533); Value low9_106550 = ({ const Value t259248[] = {f18566(c2_106533)}; call(out10_106539, undefined, t259248, uint32_t(1)); });
(void)({ const Value t259249 = air_106540; ({ const Value t259250[] = {deep4_106548}; invoke(t259249, NM(3921), SITE(168314), t259250, uint32_t(1)); }); });
(void)({ const Value t259251 = deep4_106548; ({ const Value t259252[] = {deeper_106549}; invoke(t259251, NM(3921), SITE(168315), t259252, uint32_t(1)); }); });
(void)({ const Value t259253 = deeper_106549; ({ const Value t259254[] = {low9_106550}; invoke(t259253, NM(3921), SITE(168316), t259254, uint32_t(1)); }); });
Value top3_106551 = f18565(TX(14436), 1900.0, c2_106533); Value soft9_106552 = f18565(TX(14435), 6200.0, c2_106533); Value g_106553 = ({ const Value t259255[] = {f18566(c2_106533)}; call(out10_106539, undefined, t259255, uint32_t(1)); });
(void)({ const Value t259256 = dry6_106541; ({ const Value t259257[] = {top3_106551}; invoke(t259256, NM(3921), SITE(168317), t259257, uint32_t(1)); }); });
(void)({ const Value t259258 = top3_106551; ({ const Value t259259[] = {soft9_106552}; invoke(t259258, NM(3921), SITE(168318), t259259, uint32_t(1)); }); });
(void)({ const Value t259260 = soft9_106552; ({ const Value t259261[] = {g_106553}; invoke(t259260, NM(3921), SITE(168319), t259261, uint32_t(1)); }); });
return made(SHAPE(2561), {c2_106533, hi_106542, lo_106543, l_106546, R5_106547, low9_106550, g_106553});
}
// function 156040
Value w18631(const Call& c) { (void)c;   const Value d_106772 = c.fn->held_()[0]; const Value more8_106748 = c.fn->held_()[1]; const Value who3_106769 = c.fn->held_()[2]; const Value all6_106774 = c.fn->held_()[3];  Value f3_106782 = c[0]; Value n3_106783 = c[1]; 
return ({ const Value t259999 = ({ const Value t259990 = ({ const Value t259989 = get(d_106772, NM(1807), SITE(168982)); truthy(t259989) ? t259989 : Value(array()); }); ({ const Value t259991[] = {add(n3_106783, Value(1.0))}; invoke(t259990, NM(306), SITE(168983), t259991, uint32_t(1)); }); }); truthy(t259999) ? t259999 : ({ const Value t259992 = more8_106748; ({ const Value t259993[] = {listed({who3_106769, f3_106782, f18628(add(n3_106783, Value(1.0)), all6_106774), ({ const Value t259994 = get(d_106772, NM(1696), SITE(168984)); truthy(t259994) ? t259994 : Value(24000.0); }), ({ Value t259996; t259996 = ({ const Value t259997 = get(d_106772, NM(802), SITE(168985)); if (t259997.none()) goto L259995; ({ const Value t259998[] = {add(n3_106783, Value(1.0))}; invoke(t259997, NM(306), SITE(168986), t259998, uint32_t(1)); }); }); L259995: t259996; })})}; invoke(t259992, NM(2), SITE(168987), t259993, uint32_t(1)); }); }); });
}
// function 156206
Value w18685(const Call& c) { (void)c;     Value c2_106917 = c[0]; 
return ({ const Value t260350 = get(c2_106917, NM(2506), SITE(169241)); !t260350.none() ? t260350 : Value(1.0); });
}
// wipe 156220
Value w18689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t260372(({ const Value t260373 = get(self, NM(2375), SITE(169251)); truthy(t260373) ? t260373 : Value(array()); })); t260372.next();) { Value t_106922 = t260372.now();
(void)({ const Value t260374[] = {t_106922}; call(global(NM(1291), SITE(169252)), undefined, t260374, uint32_t(1)); });
}
(void)({ const Value t260375 = Value(array()); set(self, NM(2375), t260375, SITE(169253)); t260375; });
(void)({ Value t260377; t260377 = ({ const Value t260378 = self; const Value t260379 = get(t260378, NM(4043), SITE(169254)); if (t260379.none()) goto L260376; ({ const Value t260380[] = {TX(2), Value(0.0), TX(2)}; call(t260379, t260378, t260380, uint32_t(3)); }); }); L260376: t260377; });
return undefined;
}
// function 157980
Value w18849(const Call& c) { (void)c;     Value f3_107780 = c[0]; 
return Value(less(get(f3_107780, NM(248), SITE(171417)), Value((-0.2)), 2));
}
// wideOf2 158565
Value w18931(const Call& c) { Globals& G = *now_; (void)c;     Value x_108225 = c[0]; Value q2_108226 = c[1]; Value fz_108227 = c[2]; Value nz_108228 = c[3]; Value short2_108229 = c[4]; 
(void)({ const Value t263692 = ({ const Value t263691[] = {nz_108228, Value(500.0)}; call(G.F_31, undefined, t263691, uint32_t(2)); }); set(x_108225, NM(26), t263692, SITE(172040)); t263692; });
Value a2_108230 = (truthy(({ const Value t263700 = short2_108229; !truthy(t263700) ? t263700 : get(q2_108226, NM(265), SITE(172051)); })) ? get(({ const Value t263693 = x_108225; ({ const Value t263694[] = {get(q2_108226, NM(265), SITE(172041))}; invoke(t263693, NM(28), SITE(172042), t263694, uint32_t(1)); }); }), NM(29), SITE(172043)) : Value(({ Value t263699 = get(({ const Value t263695 = x_108225; ({ const Value t263696[] = {get(q2_108226, NM(146), SITE(172044))}; invoke(t263695, NM(28), SITE(172045), t263696, uint32_t(1)); }); }), NM(29), SITE(172046)); Jmax(num(t263699), num((truthy(get(q2_108226, NM(193), SITE(172050))) ? get(({ const Value t263697 = x_108225; ({ const Value t263698[] = {get(q2_108226, NM(193), SITE(172047))}; invoke(t263697, NM(28), SITE(172048), t263698, uint32_t(1)); }); }), NM(29), SITE(172049)) : Value(0.0)))); })));
(void)({ const Value t263702 = ({ const Value t263701[] = {fz_108227, Value(600.0)}; call(G.F_31, undefined, t263701, uint32_t(2)); }); set(x_108225, NM(26), t263702, SITE(172052)); t263702; });
Value b_108231 = get(({ const Value t263703 = x_108225; ({ const Value t263704[] = {get(q2_108226, NM(4), SITE(172053))}; invoke(t263703, NM(28), SITE(172054), t263704, uint32_t(1)); }); }), NM(29), SITE(172055));
(void)({ const Value t263706 = ({ const Value t263705[] = {Value((num(nz_108228) - 0.5)), Value(500.0)}; call(G.F_31, undefined, t263705, uint32_t(2)); }); set(x_108225, NM(26), t263706, SITE(172056)); t263706; });
return listed({Value(Jmax(num(a2_108230), num(add(b_108231, (truthy(get(q2_108226, NM(578), SITE(172060))) ? add(Value(3.0), get(({ const Value t263707 = x_108225; ({ const Value t263708[] = {get(q2_108226, NM(578), SITE(172057))}; invoke(t263707, NM(28), SITE(172058), t263708, uint32_t(1)); }); }), NM(29), SITE(172059))) : Value(0.0)))))), b_108231});
}
// function 159141
Value w18976(const Call& c) { (void)c;   const Value s2_108387 = c.fn->held_()[0];  Value q2_108419 = c[0]; 
return Value(less(get(q2_108419, NM(78), SITE(172680)), s2_108387, 2));
}
// rand2 159661
Value w19009(const Call& c) { (void)c;     Value n3_108590 = c[0]; 
double s2_108591 = (std::sin(((num(n3_108590) * 91.7) + 3.1)) * 43758.5453);
return Value((s2_108591 - std::floor(s2_108591)));
}
// function 160462
Value w19073(const Call& c) { (void)c;   const Value type_108904 = c.fn->held_()[0];  Value g2_108913 = c[0]; 
return Value(equal(element(g2_108913, 0.0), type_108904));
}
// flat12 161396
Value w19160(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_109233 = c.fn->held_()[0]; const Value box11_109249 = c.fn->held_()[1]; const Value st6_109248 = c.fn->held_()[2];   
return f2246(x_109233, box11_109249, get(self, NM(150), SITE(176858)), st6_109248);
}
// function 161483
Value w19171(const Call& c) { (void)c;   const Value x_109233 = c.fn->held_()[0];  Value s2_109376 = c[0]; Value q2_109377 = c[1]; 
return add(add(s2_109376, f19170(q2_109377, x_109233)), Value(9.0));
}
// mark 162247
Value w19261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t268672 = get(self, NM(1002), SITE(177384)); ({ const Value t268673[] = {Value(function(w19262, "", 2, {self}, 2))}; invoke(t268672, NM(21), SITE(177385), t268673, uint32_t(1)); }); });
(void)({ const Value t268676 = get(({ const Value t268674 = get(self, NM(350), SITE(177386)); ({ const Value t268675[] = {TX(14811)}; invoke(t268674, NM(2542), SITE(177387), t268675, uint32_t(1)); }); }), NM(18), SITE(177388)); ({ const Value t268677[] = {TX(4091), Value(({ Value t268678 = get(self, NM(2083), SITE(177389)); equal(t268678, Value((G.PAGES_5285 - 1.0))); }))}; invoke(t268676, NM(19), SITE(177390), t268677, uint32_t(2)); }); });
(void)({ const Value t268679 = self; invoke(t268679, NM(1265), SITE(177391), nullptr, uint32_t(0)); });
return undefined;
}
// function 162794
Value w19315(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_109942 = c.fn->held_()[0]; const Value p_109940 = c.fn->held_()[1];  Value q2_109950 = c[0]; 
return Value((f19313(q2_109950, p_109940) && ({ Value t269376 = ({ const Value t269374 = self; ({ const Value t269375[] = {p_109940, q2_109950}; invoke(t269374, NM(1731), SITE(178015), t269375, uint32_t(2)); }); }); less(t269376, Value(G.ON2_5307), 1); })));
}
// lines 165194
Value w19448(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14941)}), listed({TX(14942), TX(14943), TX(14944)}), listed({TX(2555), TX(14945), TX(14946)}), listed({TX(3123), TX(14947), TX(14948)}), listed({TX(14942), TX(14949), TX(14950)}), listed({TX(3123), TX(14951), TX(14952)}), listed({TX(2555), TX(14953), TX(3466)}), listed({TX(2), TX(14954)}), listed({TX(14942), TX(14955), TX(14956)}), listed({TX(2), TX(14957)})});
}
// lines 165364
Value w19500(const Call& c) { (void)c;     Value x_110665 = c[0]; 
return ({ Arr* t271177 = array(9); t271177->push(listed({TX(2), glue({TX(15139), (truthy(get(get(x_110665, NM(202), SITE(179890)), NM(803), SITE(179891))) ? TX(15140) : TX(15141))})})); spread(t271177, (truthy(get(get(x_110665, NM(202), SITE(179892)), NM(803), SITE(179893))) ? listed({listed({TX(342), TX(307)}), listed({TX(2), TX(15142)}), listed({TX(2557), TX(15143), TX(216)}), listed({TX(2), TX(15144)}), listed({TX(2557), TX(15145), TX(216)}), listed({TX(2), TX(15146)}), listed({TX(342), TX(227)})}) : Value(array()))); t271177->push(listed({TX(3210), TX(15147), TX(15148)})); t271177->push(listed({TX(3210), (truthy(({ const Value t271178 = get(get(get(x_110665, NM(78), SITE(179894)), NM(2102), SITE(179895)), NM(2105), SITE(179896)); truthy(t271178) ? t271178 : get(get(get(x_110665, NM(78), SITE(179897)), NM(2102), SITE(179898)), NM(2107), SITE(179899)); })) ? TX(15149) : TX(15150)), TX(15151)})); t271177->push(listed({TX(3014), TX(15152), TX(15151)})); t271177->push(listed({TX(2), TX(15153), TX(15154)})); t271177->push(listed({TX(3014), TX(15155), TX(15151)})); t271177->push(listed({TX(342), TX(15156)})); t271177->push(listed({TX(2), TX(15157)})); Value{t271177}; });
}
// with 165660
Value w19595(const Call& c) { (void)c;      
return made(SHAPE(2714), {TX(15516)});
}
// with 165970
Value w19679(const Call& c) { Globals& G = *now_; (void)c;     Value x_110837 = c[0]; 
return made(SHAPE(2720), {glue({TX(15871), (truthy(({ const Value t271313[] = {x_110837}; call(G.comes_5413, undefined, t271313, uint32_t(1)); })) ? TX(15872) : TX(2))})});
}
// function 166013
Value w19686(const Call& c) { (void)c;     Value x_110842 = c[0]; 
return get(get(x_110842, NM(202), SITE(180152)), NM(75), SITE(180153));
}
// b 167474
Value w19927(const Call& c) { Globals& G = *now_; (void)c;     Value r_111233 = c[0]; 
return listed({add(TX(15960), ({ const Value t271948[] = {r_111233}; call(G.him_5523, undefined, t271948, uint32_t(1)); })), TX(15961)});
}
// text 167486
Value w19960(const Call& c) { (void)c;      
return TX(15982);
}
// text 167489
Value w19972(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111258 = c[0]; 
return glue({TX(15988), ({ const Value t271997[] = {get(({ const Value t271998 = get(s2_111258, NM(1503), SITE(180683)); ({ const Value t271999[] = {Value(function(w19973, "", 1, {s2_111258}, 2))}; invoke(t271998, NM(381), SITE(180684), t271999, uint32_t(1)); }); }), NM(141), SITE(180685))}; call(G.ours2_5472, undefined, t271997, uint32_t(1)); }), TX(15989)});
}
// ok 167492
Value w19983(const Call& c) { (void)c;     Value s2_111267 = c[0]; 
return Value(less(get(s2_111267, NM(2064), SITE(180705)), Value(5.0), 3));
}
// final 167942
Value w20040(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111428 = c[0]; Value id_111429 = c[1]; Value fd_111430 = c[2]; Value t272594 = c[3]; if (t272594.undef()) t272594 = TX(3117); Value who3_111431 = t272594; 
(void)({ const Value t272595[] = {s2_111428}; call(G.free2_5640, undefined, t272595, uint32_t(1)); });
Value c2_111432 = ({ const Value t272596[] = {s2_111428, id_111429}; call(G.own8_5567, undefined, t272596, uint32_t(2)); }); Value p_111433 = ({ const Value t272597[] = {({ Value t272599; t272599 = ({ const Value t272600 = c2_111432; if (t272600.none()) goto L272598; get(t272600, NM(141), SITE(181116)); }); L272598: t272599; }), who3_111431}; call(G.finalPrice_5646, undefined, t272597, uint32_t(2)); });
(void)({ const Value t272601[] = {({ const Value t272610 = ({ const Value t272608 = ({ const Value t272605 = ({ const Value t272602 = c2_111432; !truthy(t272602) ? t272602 : Value(!truthy(get(c2_111432, NM(2092), SITE(181117)))); }); !truthy(t272605) ? t272605 : Value(({ Value t272604 = get(c2_111432, NM(590), SITE(181118)); less(t272604, ({ const Value t272603[] = {s2_111428}; call(G.stamp2_5566, undefined, t272603, uint32_t(1)); }), 2); })); }); !truthy(t272608) ? t272608 : ({ const Value t272606 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t272607[] = {Value(num(fd_111430))}; invoke(t272606, NM(306), SITE(181119), t272607, uint32_t(1)); }); }); }); !truthy(t272610) ? t272610 : Value(({ Value t272609 = get(c2_111432, NM(2099), SITE(181120)); !equal(t272609, Value(num(fd_111430))); })); }), TX(16078)}; call(G.need2_5639, undefined, t272601, uint32_t(2)); });
(void)({ const Value t272611[] = {s2_111428, p_111433}; call(G.cash_5642, undefined, t272611, uint32_t(2)); });
if (equal(who3_111431, TX(3117))) {
(void)({ const Value t272612[] = {s2_111428}; call(G.evening_5641, undefined, t272612, uint32_t(1)); });
}
(void)({ double t272613 = (-num(p_111433)); f5589(s2_111428, Value(t272613), (equal(who3_111431, TX(3117)) ? TX(3156) : TX(3168))); });
(void)({ const double t272614 = num(fd_111430); set(c2_111432, NM(2099), Value(t272614), SITE(181121)); t272614; });
return undefined;
}
// function 169668
Value w20233(const Call& c) { Globals& G = *now_; (void)c;     Value c3_111863 = c[0]; 
return ({ const Value t274246[] = {c3_111863}; call(G.winterCar_5691, undefined, t274246, uint32_t(1)); });
}
// short 169816
Value w20332(const Call& c) { Globals& G = *now_; (void)c;     Value i_112034 = c[0]; 
return ({ const Value t274939[] = {i_112034}; call(G.shortK_5555, undefined, t274939, uint32_t(1)); });
}
// way 169867
Value w20346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_112061 = c[0]; const Value t275001 = c[1]; needObject(t275001); Value began_112062 = get(t275001, NM(2982), SITE(183427)); Value held6_112063 = get(t275001, NM(1554), SITE(183428)); Value done2_112064 = get(t275001, NM(1033), SITE(183429)); 
const Value t275002 = get(self, NM(3778), SITE(183430)); needObject(t275002); Value S37_112065 = get(t275002, NM(804), SITE(183431)); Value l_112066 = ({ const Value t275004 = ({ Value t275003 = G.LEVELS3_4609; element(t275003, get(run9_112061, NM(465), SITE(183432))); }); truthy(t275004) ? t275004 : element(G.LEVELS3_4609, 1.0); });
(void)({ const Value t275005 = self; ({ const Value t275006[] = {made(SHAPE(2821), {Value(true), made(SHAPE(1194), {get(run9_112061, NM(465), SITE(183433))}), get(run9_112061, NM(65), SITE(183434)), get(run9_112061, NM(1099), SITE(183435)), began_112062, held6_112063, done2_112064, Value(2.0), Value(84.0)})}; invoke(t275005, NM(399), SITE(183436), t275006, uint32_t(1)); }); });
(void)({ const Value t275007 = get(run9_112061, NM(465), SITE(183437)); set(S37_112065, NM(465), t275007, SITE(183438)); t275007; });
(void)({ const Value t275014 = ({ Obj* t275008 = object(7); copyInto(t275008, get(l_112066, NM(200), SITE(183439))); t275008->put(NM(645), get(get(S37_112065, NM(2503), SITE(183440)), NM(645), SITE(183441))); t275008->put(NM(242), get(get(S37_112065, NM(2503), SITE(183442)), NM(242), SITE(183443))); copyInto(t275008, ({ const Value t275009 = global(NM(51), SITE(183444)); ({ const Value t275010[] = {({ const Value t275011 = G.TASTE_4608; ({ const Value t275012[] = {Value(function(w20347, "", 1, {S37_112065}, 2))}; invoke(t275011, NM(16), SITE(183445), t275012, uint32_t(1)); }); })}; invoke(t275009, NM(1344), SITE(183446), t275010, uint32_t(1)); }); })); t275008->put(NM(113), ({ const Value t275013 = get(S37_112065, NM(2539), SITE(183447)); truthy(t275013) ? t275013 : get(get(l_112066, NM(200), SITE(183448)), NM(113), SITE(183449)); })); t275008->put(NM(2504), Value(2.0)); t275008->put(NM(2309), Value(1.0)); Value{t275008}; }); set(S37_112065, NM(2503), t275014, SITE(183450)); t275014; });
(void)({ const Value t275015 = TX(2); set(S37_112065, NM(1183), t275015, SITE(183451)); t275015; });
if (!truthy(({ const Value t275016 = get(self, NM(3778), SITE(183452)); ({ const Value t275017[] = {made(SHAPE(2822), {get(run9_112061, NM(50), SITE(183453)), get(run9_112061, NM(465), SITE(183454)), lengthOf(get(get(run9_112061, NM(1101), SITE(183455)), NM(2556), SITE(183456)), SITE(183457)), get(run9_112061, NM(1101), SITE(183458))})}; invoke(t275016, NM(2495), SITE(183459), t275017, uint32_t(1)); }); }))) {
{
(void)({ const bool t275018 = true; set(get(S37_112065, NM(440), SITE(183460)), NM(590), Value(t275018), SITE(183461)); t275018; });
(void)({ const Value t275019 = self; invoke(t275019, NM(40), SITE(183462), nullptr, uint32_t(0)); });
return Value(false);
}
}
(void)({ const bool t275020 = true; set(get(S37_112065, NM(440), SITE(183463)), NM(132), Value(t275020), SITE(183464)); t275020; });
(void)({ Value t275022 = get(S37_112065, NM(440), SITE(183467)); ({ const Value t275021 = get(get(run9_112061, NM(1101), SITE(183465)), NM(2556), SITE(183466)); set(t275022, NM(2556), t275021, SITE(183468)); t275021; }); });
return Value(true);
}
// function 170753
Value w20420(const Call& c) { (void)c;     Value p2_112249 = c[0]; 
(void)({ const Value t275603 = p2_112249; ({ const Value t275604[] = {Value((-0.37)), Value((-0.28)), Value(function(w20421, "", 1, {}, 2))}; invoke(t275603, NM(419), SITE(184232), t275604, uint32_t(3)); }); });
(void)({ const Value t275605 = p2_112249; ({ const Value t275606[] = {Value(0.0), Value(0.0), Value(0.012), TX(1795)}; invoke(t275605, NM(143), SITE(184233), t275606, uint32_t(4)); }); });
return undefined;
}
// function 171281
Value w20496(const Call& c) { (void)c;   const Value c2_112475 = c.fn->held_()[0];  Value p_112476 = c[0]; 
(void)({ const Value t276196 = p_112476; ({ const Value t276197[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2756), Value(1.0), Value(0.01)}; invoke(t276196, NM(158), SITE(184821), t276197, uint32_t(7)); }); });
(void)({ const Value t276198 = p_112476; ({ const Value t276199[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_112475, NM(153), SITE(184822))), 1.6) < 0.8) ? TX(4185) : TX(16794)), Value(0.0)}; invoke(t276198, NM(143), SITE(184823), t276199, uint32_t(5)); }); });
(void)({ const Value t276200 = p_112476; ({ const Value t276201[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(463), Value(0.012)}; invoke(t276200, NM(204), SITE(184824), t276201, uint32_t(3)); }); });
(void)({ const Value t276202 = p_112476; ({ const Value t276203[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14588), Value(1.0), Value(0.01)}; invoke(t276202, NM(158), SITE(184825), t276203, uint32_t(7)); }); });
return undefined;
}
// function 171302
Value w20502(const Call& c) { (void)c;   const Value c2_112482 = c.fn->held_()[0];  Value p_112483 = c[0]; 
return ({ const Value t276231 = p_112483; ({ const Value t276232[] = {Value(0.17), Value(0.0), Value(function(w20503, "", 1, {c2_112482}, 2))}; invoke(t276231, NM(419), SITE(184858), t276232, uint32_t(3)); }); });
}
// constructor 171400
Value w20524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_112539 = c[0]; Value x_112540 = c[1]; Value t276315 = c[2]; if (t276315.undef()) t276315 = Value(object()); Value o_112541 = t276315; 
(void)({ const Value t276316 = who3_112539; set(self, NM(731), t276316, SITE(184941)); t276316; });
(void)({ const Value t276317 = x_112540; set(self, NM(7), t276317, SITE(184942)); t276317; });
(void)({ const Value t276319 = ({ const Value t276318 = get(o_112541, NM(54), SITE(184943)); truthy(t276318) ? t276318 : Value(0.0); }); set(self, NM(153), t276319, SITE(184944)); t276319; });
(void)({ const Value t276320 = o_112541; set(self, NM(143), t276320, SITE(184945)); t276320; });
(void)({ const Value t276322 = (truthy(({ const bool t276321 = less(get(self, NM(153), SITE(184946)), Value(0.0), 1); !t276321 ? Value(t276321) : get(o_112541, NM(1120), SITE(184947)); })) ? listed({listed({Value(0.0), x_112540, TX(70), made(SHAPE(1029), {Value(1.0)})})}) : Value(array())); set(self, NM(164), t276322, SITE(184948)); t276322; });
if ((less(get(self, NM(153), SITE(184949)), Value(0.0), 1) && !truthy(get(o_112541, NM(1120), SITE(184950))))) {
(void)({ const Value t276323 = get(self, NM(164), SITE(184951)); ({ const Value t276324[] = {listed({Value(0.0), x_112540, TX(70)})}; invoke(t276323, NM(2), SITE(184952), t276324, uint32_t(1)); }); });
}
return self;
}
// function 171733
Value w20589(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112623 = c[0]; 
(void)({ const Value t276522 = p2_112623; ({ const Value t276523[] = {TX(16826), TX(4445)}; invoke(t276522, NM(248), SITE(185082), t276523, uint32_t(2)); }); });
(void)({ const Value t276524 = p2_112623; ({ const Value t276525[] = {TX(16827), TX(4445)}; invoke(t276524, NM(248), SITE(185083), t276525, uint32_t(2)); }); });
(void)({ const Value t276526 = p2_112623; ({ const Value t276527[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16828)}; invoke(t276526, NM(158), SITE(185084), t276527, uint32_t(5)); }); });
(void)({ const Value t276528 = p2_112623; ({ const Value t276529[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_5799}; invoke(t276528, NM(143), SITE(185085), t276529, uint32_t(4)); }); });
(void)({ const Value t276530 = p2_112623; ({ const Value t276531[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(552), Value(0.014)}; invoke(t276530, NM(196), SITE(185086), t276531, uint32_t(7)); }); });
(void)({ const Value t276532 = p2_112623; ({ const Value t276533[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1817), Value(0.008)}; invoke(t276532, NM(204), SITE(185087), t276533, uint32_t(3)); }); });
return undefined;
}
// function 172250
Value w20639(const Call& c) { (void)c;     Value c2_112767 = c[0]; 
Value q2_112768 = get(get(get(c2_112767, NM(832), SITE(185332)), NM(54), SITE(185333)), NM(4254), SITE(185334));
if (less(({ const Value t276930 = get(get(c2_112767, NM(78), SITE(185335)), NM(3378), SITE(185336)); !t276930.none() ? t276930 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t276931 = get(c2_112767, NM(254), SITE(185337)); ({ const Value t276932[] = {({ const Value t276933 = c2_112767; ({ const Value t276934[] = {Value((num(get(q2_112768, NM(7), SITE(185338))) - 0.01))}; invoke(t276933, NM(114), SITE(185339), t276934, uint32_t(1)); }); }), Value(({ Value t276935 = get(get(c2_112767, NM(570), SITE(185340)), NM(119), SITE(185341)); (num(t276935) - (0.735 * num(get(get(c2_112767, NM(570), SITE(185342)), NM(164), SITE(185343))))); })), Value(function(w20640, "", 1, {c2_112767}, 2))}; invoke(t276931, NM(54), SITE(185344), t276932, uint32_t(3)); }); });
return undefined;
}
// function 172580
Value w20702(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112944 = c[0]; 
const Value t277315 = c2_112944; needObject(t277315); Value P15_112945 = get(t277315, NM(832), SITE(185649)); double x_112946 = (num(get(P15_112945, NM(1785), SITE(185650))) - 0.5); Value w_112947 = ({ const Value t277316[] = {TX(3122), get(P15_112945, NM(485), SITE(185651))}; construct(G.Way2_5779, t277316, uint32_t(2)); });
(void)({ const Value t277319 = ({ const Value t277317 = w_112947; ({ const Value t277318[] = {Value(x_112946), Value(1.05)}; invoke(t277317, NM(1089), SITE(185652), t277318, uint32_t(2)); }); }); ({ const Value t277320[] = {Value(1.0)}; invoke(t277319, NM(838), SITE(185653), t277320, uint32_t(1)); }); });
Value t0_112948 = get(w_112947, NM(153), SITE(185654));
(void)({ const Value t277331 = ({ const Value t277329 = ({ const Value t277327 = ({ const Value t277325 = ({ const Value t277323 = ({ const Value t277321 = w_112947; ({ const Value t277322[] = {TX(376), Value(1.6), made(SHAPE(1009), {made(SHAPE(2850), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t277321, NM(1093), SITE(185655), t277322, uint32_t(3)); }); }); ({ const Value t277324[] = {TX(1504), Value(0.5)}; invoke(t277323, NM(1093), SITE(185656), t277324, uint32_t(2)); }); }); ({ const Value t277326[] = {TX(363), Value(1.6)}; invoke(t277325, NM(1093), SITE(185657), t277326, uint32_t(2)); }); }); ({ const Value t277328[] = {TX(1113), Value(1.8), made(SHAPE(1009), {made(SHAPE(1033), {Value((-0.4))})})}; invoke(t277327, NM(1093), SITE(185658), t277328, uint32_t(3)); }); }); ({ const Value t277330[] = {get(P15_112945, NM(485), SITE(185659)), Value(1.05)}; invoke(t277329, NM(1089), SITE(185660), t277330, uint32_t(2)); }); }); invoke(t277331, NM(76), SITE(185661), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_112947, NM(153), SITE(185662)), listed({listed({add(t0_112948, Value(1.1)), TX(3122), TX(16929)})}), listed({listed({add(t0_112948, Value(1.6)), TX(4674), Value(0.0), Value(0.8), add(t0_112948, Value(3.2))})}), Value(function(w20703, "at", 1, {w_112947, t0_112948, Value(x_112946)}, 2))});
}
// homeOf 172682
Value w20748(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_5899;
}
// helmet 173442
Value w20846(const Call& c) { (void)c;     Value p_113193 = c[0]; Value t278097 = c[1]; if (t278097.undef()) t278097 = TX(17035); Value c2_113194 = t278097; 
(void)({ const Value t278098 = p_113193; ({ const Value t278099[] = {TX(17036), ({ const Value t278100 = p_113193; ({ const Value t278101[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4318)}), listed({Value(1.0), c2_113194})}; invoke(t278100, NM(266), SITE(186223), t278101, uint32_t(6)); }); })}; invoke(t278098, NM(248), SITE(186224), t278099, uint32_t(2)); }); });
(void)({ const Value t278102 = p_113193; ({ const Value t278103[] = {TX(17037), TX(16983)}; invoke(t278102, NM(248), SITE(186225), t278103, uint32_t(2)); }); });
(void)({ const Value t278104 = p_113193; ({ const Value t278105[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(4170), Value(0.014)}; invoke(t278104, NM(204), SITE(186226), t278105, uint32_t(3)); }); });
return undefined;
}
// state3 173932
Value w20893(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_113311 = c[0]; Value s2_113312 = c[1]; Value r_113313 = c[2]; Value touch3_113314 = c[3]; Value n3_113315 = c[4]; 
Value H6_113316 = ({ const Value t278388 = get(get(shop2_113311, NM(763), SITE(186466)), NM(485), SITE(186467)); truthy(t278388) ? t278388 : G.NONE11_5900; });
if (truthy(({ Value t278390; t278390 = ({ const Value t278391 = get(shop2_113311, NM(483), SITE(186468)); if (t278391.none()) goto L278389; get(t278391, NM(590), SITE(186469)); }); L278389: t278390; }))) {
return ({ Obj* t278392 = object(2); copyInto(t278392, ({ const Value t278393[] = {shop2_113311, s2_113312}; call(G.state2_5883, undefined, t278393, uint32_t(2)); })); t278392->put(NM(4266), ({ const Value t278394[] = {({ Obj* t278395 = object(2); copyInto(t278395, s2_113312); t278395->put(NM(73), Value(1.0)); Value{t278395}; })}; call(G.key5_5877, undefined, t278394, uint32_t(1)); })); Value{t278392}; });
}
return made(SHAPE(2865), {Value((truthy(({ const bool t278398 = less(({ const Value t278396[] = {TX(4456)}; call(touch3_113314, undefined, t278396, uint32_t(1)); }), Value(8.0), 0); t278398 ? Value(t278398) : ({ const Value t278397 = get(s2_113312, NM(4273), SITE(186470)); !truthy(t278397) ? t278397 : Value((Jmod(std::floor((num(get(shop2_113311, NM(153), SITE(186471))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t278399[] = {TX(253)}; call(touch3_113314, undefined, t278399, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t278400[] = {TX(4056)}; call(n3_113315, undefined, t278400, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_113313, TX(17076))), (truthy(lengthOf(get(H6_113316, NM(2143), SITE(186476)), SITE(186477))) ? ({ const Value t278408 = ({ Value t278402; t278402 = ({ const Value t278403 = get(shop2_113311, NM(2378), SITE(186472)); const Value t278404 = get(t278403, NM(2089), SITE(186473)); if (t278404.none()) goto L278401; ({ const Value t278405[] = {({ const Value t278406 = get(H6_113316, NM(2143), SITE(186474)); ({ const Value t278407[] = {Value((-1.0))}; invoke(t278406, NM(54), SITE(186475), t278407, uint32_t(1)); }); })}; call(t278404, t278403, t278405, uint32_t(1)); }); }); L278401: t278402; }); !t278408.none() ? t278408 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t278413 = listed({Value(double(i32((num(get(H6_113316, NM(619), SITE(186478))) / 5.0)) | i32(0.0))), get(H6_113316, NM(2240), SITE(186479)), get(H6_113316, NM(1177), SITE(186480)), lengthOf(get(H6_113316, NM(2143), SITE(186481)), SITE(186482)), lengthOf(get(H6_113316, NM(1473), SITE(186483)), SITE(186484)), get(H6_113316, NM(1503), SITE(186485)), ({ const Value t278411 = ({ const Value t278409 = global(NM(51), SITE(186486)); ({ const Value t278410[] = {get(H6_113316, NM(38), SITE(186487))}; invoke(t278409, NM(479), SITE(186488), t278410, uint32_t(1)); }); }); ({ const Value t278412[] = {TX(2)}; invoke(t278411, NM(17), SITE(186489), t278412, uint32_t(1)); }); })}); ({ const Value t278414[] = {TX(2852)}; invoke(t278413, NM(17), SITE(186490), t278414, uint32_t(1)); }); }), Value(less(({ const Value t278415[] = {TX(1685)}; call(touch3_113314, undefined, t278415, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t278418 = double(i32(num(({ const Value t278416[] = {TX(1685)}; call(n3_113315, undefined, t278416, uint32_t(1)); }))) & i32(1.0)); !truthy(t278418) ? Value(t278418) : Value(less(({ const Value t278417[] = {TX(1685)}; call(touch3_113314, undefined, t278417, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t278419[] = {TX(1685)}; call(touch3_113314, undefined, t278419, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t278420[] = {TX(4060)}; call(touch3_113314, undefined, t278420, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_113313, TX(17077))), Value(equal(r_113313, TX(17078))), Value(equal(r_113313, TX(1378))), Value(equal(r_113313, TX(2524))), Value(equal(r_113313, TX(17079))), Value(equal(r_113313, TX(17080))), Value(equal(r_113313, TX(17081))), Value(equal(r_113313, TX(50))), Value(equal(r_113313, TX(17082)))});
}
// talk 174036
Value w20897(const Call& c) { (void)c;     Value a2_113324 = c[0]; 
return ({ Obj* t278439 = object(3); copyInto(t278439, a2_113324); t278439->put(NM(276), ({ const Value t278442 = ({ const Value t278440 = get(a2_113324, NM(276), SITE(186513)); ({ const Value t278441[] = {Value(function(w20898, "", 1, {}, 2))}; invoke(t278440, NM(53), SITE(186514), t278441, uint32_t(1)); }); }); ({ const Value t278443[] = {Value(function(w20899, "", 1, {}, 2))}; invoke(t278442, NM(16), SITE(186515), t278443, uint32_t(1)); }); })); t278439->put(NM(54), Value(function(w20900, "at", 1, {a2_113324}, 2))); Value{t278439}; });
}
// function 174191
Value w20949(const Call& c) { (void)c;      
return Value(1.0);
}
// function 174576
Value w21001(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113582 = c[0]; 
return ({ const Value t279256[] = {p2_113582, Value(0.8)}; call(G.shadesOn_5945, undefined, t279256, uint32_t(2)); });
}
// function 174717
Value w21024(const Call& c) { (void)c;     Value q3_113679 = c[0]; 
return Value(less(element(q3_113679, 0.0), Value(0.3), 1));
}
// play 174747
Value w21046(const Call& c) { Globals& G = *now_; (void)c;   const Value d_113717 = c.fn->held_()[0];  Value c2_113719 = c[0]; 
return ({ const Value t279576 = (equal(get(d_113717, NM(164), SITE(187193)), TX(2708)) ? G.smells_8018 : (equal(get(d_113717, NM(164), SITE(187192)), TX(4664)) ? G.loses_8020 : G.stops_8015)); ({ const Value t279577[] = {c2_113719, d_113717}; call(t279576, undefined, t279577, uint32_t(2)); }); });
}
// function 176247
Value w21128(const Call& c) { (void)c;   const Value t_113930 = c.fn->held_()[0]; const Value a2_113924 = c.fn->held_()[1]; const Value x_113932 = c.fn->held_()[2]; const bool run9_113933 = truthy(c.fn->held_()[3]);  Value p_113934 = c[0]; 
if (less(t_113930, Value(6.9), 0)) {
(void)({ const Value t279876 = p_113934; ({ const Value t279877[] = {add(a2_113924, Value(0.09)), Value(0.0), Value(function(w21129, "", 1, {}, 2))}; invoke(t279876, NM(419), SITE(187383), t279877, uint32_t(3)); }); });
}
if (less(t_113930, Value(12.0), 0)) {
(void)({ const Value t279878 = p_113934; ({ const Value t279879[] = {x_113932, Value(0.0), Value(function(w21130, "", 1, {t_113930, Value(run9_113933)}, 2)), Value(0.0), Value((less(t_113930, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t279878, NM(419), SITE(187384), t279879, uint32_t(6)); }); });
}
return undefined;
}
// function 176304
Value w21146(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113976 = c[0]; 
Value w_113977 = ({ const Value t279985[] = {TX(3121), get(get(c2_113976, NM(832), SITE(187468)), NM(485), SITE(187469))}; construct(G.Way2_5779, t279985, uint32_t(2)); });
(void)({ const Value t279992 = ({ const Value t279990 = ({ const Value t279988 = ({ const Value t279986 = w_113977; ({ const Value t279987[] = {Value(1.0)}; invoke(t279986, NM(838), SITE(187470), t279987, uint32_t(1)); }); }); ({ const Value t279989[] = {TX(1087), Value(6.4), made(SHAPE(169), {TX(68)})}; invoke(t279988, NM(1093), SITE(187471), t279989, uint32_t(3)); }); }); ({ const Value t279991[] = {TX(1141), Value(1.6)}; invoke(t279990, NM(1093), SITE(187472), t279991, uint32_t(2)); }); }); invoke(t279992, NM(76), SITE(187473), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_113977, NM(153), SITE(187474)), listed({listed({Value(1.2), TX(3121), TX(68)})}), Value(array()), Value(function(w21147, "at", 1, {w_113977}, 2))});
}
// function 176380
Value w21172(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114048 = c[0]; 
const Value t280156 = c2_114048; needObject(t280156); Value P15_114049 = get(t280156, NM(832), SITE(187619)); double x_114050 = (num(element(get(P15_114049, NM(288), SITE(187620)), 0.0)) - 0.25); Value w_114051 = ({ const Value t280157[] = {TX(3121), get(P15_114049, NM(485), SITE(187621)), made(SHAPE(1017), {made(SHAPE(547), {Value(1.0)})})}; construct(G.Way2_5779, t280157, uint32_t(3)); });
(void)({ const Value t280160 = ({ const Value t280158 = w_114051; ({ const Value t280159[] = {Value(x_114050), Value(1.15), made(SHAPE(169), {TX(980)})}; invoke(t280158, NM(1089), SITE(187622), t280159, uint32_t(3)); }); }); ({ const Value t280161[] = {Value(1.0)}; invoke(t280160, NM(838), SITE(187623), t280161, uint32_t(1)); }); });
Value t0_114052 = get(w_114051, NM(153), SITE(187624));
(void)({ const Value t280168 = ({ const Value t280166 = ({ const Value t280164 = ({ const Value t280162 = w_114051; ({ const Value t280163[] = {TX(376), Value(1.8), made(SHAPE(2903), {Value(1.0)})}; invoke(t280162, NM(1093), SITE(187625), t280163, uint32_t(3)); }); }); ({ const Value t280165[] = {TX(1113), Value(2.6), made(SHAPE(169), {TX(980)})}; invoke(t280164, NM(1093), SITE(187626), t280165, uint32_t(3)); }); }); ({ const Value t280167[] = {get(P15_114049, NM(485), SITE(187627)), Value(1.15), made(SHAPE(169), {TX(980)})}; invoke(t280166, NM(1089), SITE(187628), t280167, uint32_t(3)); }); }); invoke(t280168, NM(76), SITE(187629), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_114051, NM(153), SITE(187630)), listed({listed({add(t0_114052, Value(2.2)), TX(3121), TX(17238)})}), ({ const Value t280169 = listed({Value(0.462), Value(1.386)}); ({ const Value t280170[] = {Value(function(w21173, "", 1, {t0_114052}, 2))}; invoke(t280169, NM(16), SITE(187631), t280170, uint32_t(1)); }); }), Value(function(w21174, "at", 1, {w_114051, t0_114052, Value(x_114050)}, 2))});
}
// function 176536
Value w21214(const Call& c) { (void)c;   const Value x_114178 = c.fn->held_()[0]; const Value t_114182 = c.fn->held_()[1]; const Value t0_114180 = c.fn->held_()[2]; const bool shut3_114184 = truthy(c.fn->held_()[3]);  Value p_114185 = c[0]; 
return ({ const Value t280541 = p_114185; ({ const Value t280542[] = {Value((num(x_114178) - 0.5)), Value(0.0), Value(function(w21215, "", 1, {t_114182, t0_114180, Value(shut3_114184)}, 2))}; invoke(t280541, NM(419), SITE(187922), t280542, uint32_t(3)); }); });
}
// function 176559
Value w21220(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114198 = c[0]; 
Value w_114199 = ({ const Value t280568[] = {TX(3123), get(get(c2_114198, NM(832), SITE(187941)), NM(485), SITE(187942))}; construct(G.Way2_5779, t280568, uint32_t(2)); });
(void)({ const Value t280575 = ({ const Value t280573 = ({ const Value t280571 = ({ const Value t280569 = w_114199; ({ const Value t280570[] = {Value((-1.0))}; invoke(t280569, NM(838), SITE(187943), t280570, uint32_t(1)); }); }); ({ const Value t280572[] = {TX(1087), Value(5.4), made(SHAPE(169), {TX(68)})}; invoke(t280571, NM(1093), SITE(187944), t280572, uint32_t(3)); }); }); ({ const Value t280574[] = {TX(1280), Value(2.0), made(SHAPE(172), {TX(4585), TX(780)})}; invoke(t280573, NM(1093), SITE(187945), t280574, uint32_t(3)); }); }); invoke(t280575, NM(76), SITE(187946), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_114199, NM(153), SITE(187947)), listed({listed({Value(1.4), TX(3123), TX(17260)})}), Value(array()), Value(function(w21221, "at", 1, {w_114199}, 2))});
}
// function 176623
Value w21253(const Call& c) { (void)c;   Box* s2_114244 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_114244->v = Value(Jmod((num(s2_114244->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// set 176715
Value w21259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t280662 = c[0]; if (t280662.undef()) t280662 = Value(object()); const Value t280663 = t280662; needObject(t280663); Value level2_114256 = get(t280663, NM(465), SITE(188021)); Value volume_114257 = get(t280663, NM(2505), SITE(188022)); 
if (!looseEqual(level2_114256, null)) {
(void)({ const Value t280665 = ({ const Value t280664[] = {Value(num(level2_114256)), Value(0.0), Value(1.6)}; call(G.lim7_6036, undefined, t280664, uint32_t(3)); }); set(self, NM(465), t280665, SITE(188023)); t280665; });
}
if (!looseEqual(volume_114257, null)) {
(void)({ const Value t280667 = ({ const Value t280666[] = {Value(num(volume_114257)), Value(0.0), Value(1.6)}; call(G.lim7_6036, undefined, t280666, uint32_t(3)); }); set(self, NM(2505), t280667, SITE(188024)); t280667; });
}
if (truthy(get(self, NM(590), SITE(188025)))) {
{ try {
(void)({ const Value t280669 = get(get(self, NM(590), SITE(188026)), NM(828), SITE(188027)); ({ const Value t280670[] = {({ const Value t280671 = self; invoke(t280671, NM(828), SITE(188028), nullptr, uint32_t(0)); }), get(get(self, NM(2164), SITE(188029)), NM(3911), SITE(188030)), Value(0.05)}; invoke(t280669, NM(3913), SITE(188031), t280670, uint32_t(3)); }); });
}
 catch (Thrown& t280668) { (void)t280668; 
} }
}
if (!truthy(({ const Value t280672 = self; invoke(t280672, NM(828), SITE(188032), nullptr, uint32_t(0)); }))) {
(void)({ const Value t280673 = self; invoke(t280673, NM(1112), SITE(188033), nullptr, uint32_t(0)); });
}
return undefined;
}
// back 177572
Value w21361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t281834 = null; set(self, NM(543), t281834, SITE(189159)); t281834; });
return undefined;
}
// answer 177633
Value w21376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_114579 = c[0]; 
Value t_114580 = get(self, NM(1402), SITE(189296)); Value S37_114581 = Value(function(w21377, "S37", 1, {self}, 2));
(void)({ const Value t281969 = made(SHAPE(2934), {get(self, NM(153), SITE(189297)), add(({ const Value t281968 = ({ Value t281966; t281966 = ({ const Value t281967 = element(t_114580, id_114579); if (t281967.none()) goto L281965; get(t281967, NM(146), SITE(189298)); }); L281965: t281966; }); truthy(t281968) ? t281968 : Value(0.0); }), Value(1.0))}); put(t_114580, id_114579, t281969); t281969; });
if (truthy(({ Value t281971; t281971 = ({ const Value t281973 = ({ Value t281972 = G.PLACE5_5979; element(t281972, get(self, NM(430), SITE(189299))); }); if (t281973.none()) goto L281970; const Value t281974 = get(t281973, NM(2080), SITE(189300)); if (t281974.none()) goto L281970; ({ const Value t281975[] = {self, id_114579, get(element(t_114580, id_114579), NM(146), SITE(189301)), S37_114581}; call(t281974, t281973, t281975, uint32_t(4)); }); }); L281970: t281971; }))) {
return undefined;
}
if ((equal(id_114579, TX(4071)) || equal(id_114579, TX(869)))) {
{
(void)({ const Value t281976[] = {TX(7186)}; call(S37_114581, undefined, t281976, uint32_t(1)); });
if ((equal(get(element(t_114580, id_114579), NM(146), SITE(189302)), Value(3.0)) && !truthy(get(self, NM(2198), SITE(189303))))) {
(void)({ const Value t281977 = self; ({ const Value t281978[] = {TX(3121), TX(17280), Value(0.6)}; invoke(t281977, NM(4262), SITE(189304), t281978, uint32_t(3)); }); });
}
}
}
if (equal(id_114579, TX(1270))) {
(void)({ const Value t281979[] = {TX(7200)}; call(S37_114581, undefined, t281979, uint32_t(1)); });
}
if (equal(id_114579, TX(4056))) {
(void)({ const Value t281980[] = {TX(1424)}; call(S37_114581, undefined, t281980, uint32_t(1)); });
}
if (equal(id_114579, TX(4067))) {
{
(void)({ const Value t281981[] = {TX(4211), Value((-6.0))}; call(S37_114581, undefined, t281981, uint32_t(2)); });
(void)({ const Value t281982[] = {TX(17229), Value(0.0), Value(function(w21379, "", 0, {}, 2))}; call(S37_114581, undefined, t281982, uint32_t(3)); });
}
}
if (truthy(({ const Value t281985 = ({ const Value t281983 = id_114579; ({ const Value t281984[] = {TX(2252)}; invoke(t281983, NM(380), SITE(189305), t281984, uint32_t(1)); }); }); truthy(t281985) ? t281985 : Value(equal(id_114579, TX(17278))); }))) {
(void)({ const Value t281986[] = {TX(642)}; call(S37_114581, undefined, t281986, uint32_t(1)); });
}
return undefined;
}
// function 177759
Value w21395(const Call& c) { (void)c;   const Value G21_114630 = c.fn->held_()[0]; const double up6_114638 = num(c.fn->held_()[1]);  Value p2_114672 = c[0]; 
return f5909(p2_114672, G21_114630, Value(up6_114638), Value(false));
}
// function 178264
Value w21496(const Call& c) { Globals& G = *now_; (void)c;     Value p2_114947 = c[0]; 
(void)({ const Value t283079 = p2_114947; ({ const Value t283080[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t283079, NM(341), SITE(190385), t283080, uint32_t(3)); }); });
(void)({ const Value t283081 = p2_114947; ({ const Value t283082[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4412)}; invoke(t283081, NM(254), SITE(190386), t283082, uint32_t(2)); }); });
(void)({ const Value t283083 = p2_114947; ({ const Value t283084[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(552), Value(0.012)}; invoke(t283083, NM(196), SITE(190387), t283084, uint32_t(7)); }); });
(void)({ const Value t283085 = p2_114947; ({ const Value t283086[] = {TX(17343), TX(17344), G.INK15_6081, Value(0.008)}; invoke(t283085, NM(248), SITE(190388), t283086, uint32_t(4)); }); });
return undefined;
}
// at16 178666
Value w21557(const Call& c) { (void)c;     Value d_115103 = c[0]; Value o_115104 = c[1]; 
return ({ Obj* t283340 = object(6); t283340->put(NM(141), get(d_115103, NM(141), SITE(190574))); t283340->put(NM(1185), get(d_115103, NM(1185), SITE(190575))); t283340->put(NM(2079), get(d_115103, NM(2079), SITE(190576))); t283340->put(NM(1454), get(d_115103, NM(1454), SITE(190577))); t283340->put(NM(430), TX(2335)); copyInto(t283340, o_115104); Value{t283340}; });
}
// step 178759
Value w21570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_115129 = c[0]; 
if (!truthy(({ const Value t283424 = self; invoke(t283424, NM(1249), SITE(190655), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_115130 = get(self, NM(362), SITE(190656)); Value a2_115131 = get(r_115130, NM(578), SITE(190657));
(void)({ const Value t283425[] = {dt_115129}; call(superGet(HOMECLASS, NM(441), false, self), self, t283425, uint32_t(1)); });
if (truthy(({ const Value t283428 = ({ const Value t283426 = get(r_115130, NM(1112), SITE(190658)); !truthy(t283426) ? t283426 : Value(less(a2_115131, get(r_115130, NM(1112), SITE(190659)), 0)); }); !truthy(t283428) ? t283428 : Value(({ Value t283427 = get(r_115130, NM(578), SITE(190660)); less(t283427, get(r_115130, NM(1112), SITE(190661)), 3); })); }))) {
(void)({ Value t283430; t283430 = ({ const Value t283431 = get(self, NM(3908), SITE(190662)); const Value t283432 = get(t283431, NM(1968), SITE(190663)); if (t283432.none()) goto L283429; ({ const Value t283433[] = {Value(false)}; call(t283432, t283431, t283433, uint32_t(1)); }); }); L283429: t283430; });
}
return undefined;
}
// tick 178785
Value w21577(const Call& c) { (void)c;   const Value snd_115140 = c.fn->held_()[0];  Value l_115144 = c[0]; 
return ({ Value t283477; t283477 = ({ const Value t283478 = snd_115140; if (t283478.none()) goto L283476; ({ const Value t283479[] = {l_115144}; invoke(t283478, NM(1271), SITE(190696), t283479, uint32_t(1)); }); }); L283476: t283477; });
}
// sky 178925
Value w21606(const Call& c) { Globals& G = *now_; (void)c;     Value p_115211 = c[0]; Value b_115212 = c[1]; 
return ({ const Value t283684 = p_115211; ({ const Value t283685[] = {element(b_115212, 0.0), Value(G.DEEP6_6142), Value(({ Value t283686 = element(b_115212, 1.0); (num(t283686) - num(element(b_115212, 0.0))); })), Value(({ double t283687 = G.HIGH9_6141; (t283687 - G.DEEP6_6142); })), ({ const Value t283688 = p_115211; ({ const Value t283689[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH9_6141), listed({Value(0.0), TX(17398)}), listed({Value(0.5), TX(17399)}), listed({Value(1.0), TX(17400)})}; invoke(t283688, NM(266), SITE(190860), t283689, uint32_t(7)); }); }), Value(0.0)}; invoke(t283684, NM(158), SITE(190861), t283685, uint32_t(6)); }); });
}
// boy 181498
Value w21939(const Call& c) { Globals& G = *now_; (void)c;     Value p_116698 = c[0]; Value a2_116699 = c[1]; Value t_116700 = c[2]; Value gone2_116701 = c[3]; 
for (Walk t287407(listed({Value((num(a2_116699) - 0.42)), add(a2_116699, Value(0.42))})); t287407.next();) { Value x_116702 = t287407.now();
{
(void)({ const Value t287408 = p_116698; ({ const Value t287409[] = {x_116702, Value(0.3), Value(0.27), Value(0.0), TX(2614), Value(0.035)}; invoke(t287408, NM(143), SITE(193513), t287409, uint32_t(6)); }); });
(void)({ const Value t287410 = p_116698; ({ const Value t287411[] = {x_116702, Value(0.3), Value(0.03), TX(4435), Value(0.0)}; invoke(t287410, NM(143), SITE(193514), t287411, uint32_t(5)); }); });
}
}
(void)({ const Value t287412 = p_116698; ({ const Value t287413[] = {listed({listed({Value((num(a2_116699) - 0.42)), Value(0.3)}), listed({Value((num(a2_116699) - 0.1)), Value(0.3)}), listed({Value((num(a2_116699) - 0.2)), Value(0.68)}), listed({Value((num(a2_116699) - 0.42)), Value(0.3)})}), TX(17821), Value(0.035)}; invoke(t287412, NM(285), SITE(193515), t287413, uint32_t(3)); }); });
(void)({ const Value t287414 = p_116698; ({ const Value t287415[] = {listed({listed({Value((num(a2_116699) - 0.1)), Value(0.3)}), listed({add(a2_116699, Value(0.3)), Value(0.66)}), listed({Value((num(a2_116699) - 0.19)), Value(0.64)})}), TX(17821), Value(0.035)}; invoke(t287414, NM(285), SITE(193516), t287415, uint32_t(3)); }); });
(void)({ const Value t287416 = p_116698; ({ const Value t287417[] = {listed({listed({add(a2_116699, Value(0.42)), Value(0.3)}), listed({add(a2_116699, Value(0.3)), Value(0.78)}), listed({add(a2_116699, Value(0.36)), Value(0.86)})}), TX(17821), Value(0.03)}; invoke(t287416, NM(285), SITE(193517), t287417, uint32_t(3)); }); });
(void)({ const Value t287418 = p_116698; ({ const Value t287419[] = {Value((num(a2_116699) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4750), G.INK21_6263, Value(0.02)}; invoke(t287418, NM(158), SITE(193518), t287419, uint32_t(7)); }); });
(void)({ const Value t287420[] = {p_116698, Value((num(a2_116699) - 0.2)), TX(3600), made(SHAPE(2988), {t_116700, Value(0.8), Value(1.0), Value(0.0), TX(17093), Value((-1.0)), (truthy(gone2_116701) ? TX(1140) : TX(1224)), (truthy(gone2_116701) ? ({ 0.0; undefined; }) : made(SHAPE(1602), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_6273, undefined, t287420, uint32_t(5)); });
return undefined;
}
// sheeted 181586
Value w21950(const Call& c) { Globals& G = *now_; (void)c;     Value me_116758 = c[0]; Value q2_116759 = c[1]; Value k_116760 = c[2]; 
Value key7_116761 = add(add(TX(17857), get(q2_116759, NM(141), SITE(193568))), k_116760);
if (truthy(element(me_116758, key7_116761))) {
return element(me_116758, key7_116761);
}
double w_116762 = std::ceil((num(add(({ const Value t287562[] = {q2_116759}; call(G.long3_6275, undefined, t287562, uint32_t(1)); }), Value(0.6))) * num(k_116760))); double h4_116763 = std::ceil((2.4 * num(k_116760))); Value c2_116764 = ({ const Value t287563 = global(NM(51), SITE(193569)); ({ const Value t287564[] = {({ const Value t287565 = global(NM(5), SITE(193570)); ({ const Value t287566[] = {TX(19)}; invoke(t287565, NM(41), SITE(193571), t287566, uint32_t(1)); }); }), made(SHAPE(694), {Value(w_116762), Value(h4_116763)})}; invoke(t287563, NM(470), SITE(193572), t287564, uint32_t(2)); }); }); Value x_116765 = ({ const Value t287567 = c2_116764; ({ const Value t287568[] = {TX(20)}; invoke(t287567, NM(43), SITE(193573), t287568, uint32_t(1)); }); }); Value p_116766 = ({ const Value t287569[] = {x_116765, k_116760}; construct(G.Pen8_6261, t287569, uint32_t(2)); });

(void)f21951(p_116766, w_116762, h4_116763, k_116760, q2_116759);
(void)({ const Value t287570 = TX(7055); set(x_116765, NM(238), t287570, SITE(193574)); t287570; });
(void)({ const Value t287571 = TX(17858); set(x_116765, NM(27), t287571, SITE(193575)); t287571; });
(void)({ const Value t287572 = x_116765; ({ const Value t287573[] = {Value(0.0), Value(0.0), Value(w_116762), Value(h4_116763)}; invoke(t287572, NM(46), SITE(193576), t287573, uint32_t(4)); }); });
(void)({ const Value t287574 = TX(111); set(x_116765, NM(238), t287574, SITE(193577)); t287574; });
Value g_116768 = ({ const Value t287575 = x_116765; ({ const Value t287576[] = {Value(0.0), Value((h4_116763 * 0.2)), Value(0.0), Value(h4_116763)}; invoke(t287575, NM(295), SITE(193578), t287576, uint32_t(4)); }); });
(void)({ const Value t287577 = g_116768; ({ const Value t287578[] = {Value(0.0), TX(17859)}; invoke(t287577, NM(45), SITE(193579), t287578, uint32_t(2)); }); });
(void)({ const Value t287579 = g_116768; ({ const Value t287580[] = {Value(0.5), TX(17860)}; invoke(t287579, NM(45), SITE(193580), t287580, uint32_t(2)); }); });
(void)({ const Value t287581 = g_116768; ({ const Value t287582[] = {Value(1.0), TX(17861)}; invoke(t287581, NM(45), SITE(193581), t287582, uint32_t(2)); }); });
(void)({ const Value t287583 = g_116768; set(x_116765, NM(27), t287583, SITE(193582)); t287583; });
(void)({ const Value t287584 = x_116765; ({ const Value t287585[] = {Value(0.0), Value(0.0), Value(w_116762), Value(h4_116763)}; invoke(t287584, NM(46), SITE(193583), t287585, uint32_t(4)); }); });
(void)({ const Value t287586 = p_116766; ({ const Value t287587[] = {Value(0.0), Value(h4_116763), Value(function(w21953, "", 1, {Value(w_116762), k_116760}, 2))}; invoke(t287586, NM(54), SITE(193584), t287587, uint32_t(3)); }); });
(void)({ const Value t287588 = TX(110); set(x_116765, NM(238), t287588, SITE(193585)); t287588; });
Value o_116769 = ({ const Value t287589 = global(NM(51), SITE(193586)); ({ const Value t287590[] = {({ const Value t287591 = global(NM(5), SITE(193587)); ({ const Value t287592[] = {TX(19)}; invoke(t287591, NM(41), SITE(193588), t287592, uint32_t(1)); }); }), made(SHAPE(694), {Value(w_116762), Value(h4_116763)})}; invoke(t287589, NM(470), SITE(193589), t287590, uint32_t(2)); }); }); Value y_116770 = ({ const Value t287593 = o_116769; ({ const Value t287594[] = {TX(20)}; invoke(t287593, NM(43), SITE(193590), t287594, uint32_t(1)); }); });
{ double i_116777 = 0.0;
for (; (i_116777 < 12.0); (i_116777 = (i_116777 + 1.0))) {
(void)({ const Value t287596 = y_116770; ({ const Value t287597[] = {c2_116764, Value((std::cos((({ double t287598 = i_116777; (t287598 * num(G.TAU86_6262)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t287599 = i_116777; (t287599 * num(G.TAU86_6262)); }) / 12.0)) * 1.7))}; invoke(t287596, NM(47), SITE(193591), t287597, uint32_t(3)); }); });
} }
(void)({ const Value t287600 = TX(7055); set(y_116770, NM(238), t287600, SITE(193592)); t287600; });
(void)({ const Value t287601 = G.INK21_6263; set(y_116770, NM(27), t287601, SITE(193593)); t287601; });
(void)({ const Value t287602 = y_116770; ({ const Value t287603[] = {Value(0.0), Value(0.0), Value(w_116762), Value(h4_116763)}; invoke(t287602, NM(46), SITE(193594), t287603, uint32_t(4)); }); });
(void)({ const Value t287604 = TX(110); set(y_116770, NM(238), t287604, SITE(193595)); t287604; });
(void)({ const Value t287605 = y_116770; ({ const Value t287606[] = {c2_116764, Value(0.0), Value(0.0)}; invoke(t287605, NM(47), SITE(193596), t287606, uint32_t(3)); }); });
return ({ const Value t287607 = o_116769; put(me_116758, key7_116761, t287607); t287607; });
}
// live 182455
Value w22087(const Call& c) { Globals& G = *now_; (void)c;     Value p_117126 = c[0]; Value t_117127 = c[1]; 
(void)({ const Value t288633 = p_117126; ({ const Value t288634[] = {Value(3.35), Value(0.0), Value(function(w22088, "", 1, {}, 2))}; invoke(t288633, NM(419), SITE(193990), t288634, uint32_t(3)); }); });
(void)({ const Value t288635[] = {p_117126, Value(2.25), TX(18006), ({ Obj* t288636 = object(2); t288636->put(NM(153), t_117127); copyInto(t288636, (less(t_117127, Value(3.4), 0) ? made(SHAPE(623), {TX(1113)}) : (less(t_117127, Value(5.8), 0) ? made(SHAPE(2991), {TX(828), made(SHAPE(1568), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t288637[] = {Value((num(t_117127) * 3.0))}; call(G.sin9_6268, undefined, t288637, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(623), {TX(1141)})))); Value{t288636}; })}; call(G.man2_6273, undefined, t288635, uint32_t(4)); });
(void)({ const Value t288638[] = {p_117126, Value(7.0), Value((-0.02)), Value(function(w22090, "", 2, {t_117127}, 2))}; call(G.px2_6145, undefined, t288638, uint32_t(4)); });
return undefined;
}
// cousin 182467
Value w22092(const Call& c) { (void)c;     Value q2_117134 = c[0]; 
return made(SHAPE(3004), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4673), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4789), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4789), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4678), Value((-5.0)), Value(0.5)})}), Value(function(w22093, "back", 3, {}, 2)), Value(function(w22096, "live", 2, {}, 2))});
}
// live 183724
Value w22273(const Call& c) { (void)c;     Value p_117700 = c[0]; Value t_117701 = c[1]; Value q2_117702 = c[2]; 
(void)({ const Value t290116 = q2_117702; ({ const Value t290117[] = {p_117700, t_117701, TX(2555), Value(2.35), made(SHAPE(623), {TX(69)})}; invoke(t290116, NM(2149), SITE(194740), t290117, uint32_t(5)); }); });
(void)({ const Value t290118 = q2_117702; ({ const Value t290119[] = {p_117700, t_117701, TX(3197), Value(3.05), (equal(get(q2_117702, NM(1090), SITE(194741)), TX(3021)) ? made(SHAPE(3055), {Value((-1.0)), TX(69), Value(1.0), TX(1043)}) : made(SHAPE(3056), {Value((-1.0)), TX(1140), TX(1043), TX(1140), Value(1.0)}))}; invoke(t290118, NM(2149), SITE(194742), t290119, uint32_t(5)); }); });
(void)({ const Value t290120 = q2_117702; ({ const Value t290121[] = {p_117700, t_117701, TX(14942), Value(4.9), made(SHAPE(1442), {Value((-1.0)), TX(1300)})}; invoke(t290120, NM(2149), SITE(194743), t290121, uint32_t(5)); }); });
return undefined;
}
// ramp 183899
Value w22301(const Call& c) { (void)c;      
return made(SHAPE(1162), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(4995), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w22302, "back", 3, {}, 2)), Value(function(w22303, "live", 3, {}, 2)), Value(function(w22304, "over", 1, {}, 2))});
}
// back 183899
Value w22302(const Call& c) { Globals& G = *now_; (void)c;     Value p_117764 = c[0]; Value w_117765 = c[1]; Value h4_117766 = c[2]; 
(void)({ const Value t290368[] = {p_117764, w_117765, h4_117766, TX(18305), TX(18306)}; call(G.night10_6282, undefined, t290368, uint32_t(5)); });
(void)({ const Value t290369[] = {p_117764, w_117765, h4_117766, Value(2.4), Value(16.0)}; call(G.stars_6330, undefined, t290369, uint32_t(5)); });
(void)({ const Value t290370[] = {p_117764, Value(3.6), Value(3.2), Value(3.2), TX(18298)}; call(G.block6_6285, undefined, t290370, uint32_t(5)); });
(void)({ const Value t290371 = p_117764; ({ const Value t290372[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(5813)}; invoke(t290371, NM(254), SITE(194843), t290372, uint32_t(2)); }); });
(void)({ const Value t290373 = p_117764; ({ const Value t290374[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4506)}; invoke(t290373, NM(158), SITE(194844), t290374, uint32_t(5)); }); });
(void)({ const Value t290375 = p_117764; ({ const Value t290376[] = {TX(394), Value(5.5), Value(2.46), Value(0.4), TX(4750)}; invoke(t290375, NM(153), SITE(194845), t290376, uint32_t(5)); }); });
(void)({ const Value t290377 = p_117764; ({ const Value t290378[] = {TX(18240), Value(5.5), Value(2.0), Value(0.22), TX(17887)}; invoke(t290377, NM(153), SITE(194846), t290378, uint32_t(5)); }); });
(void)({ const Value t290379[] = {p_117764, w_117765, TX(18307), Value(0.2)}; call(G.tarmac2_6284, undefined, t290379, uint32_t(4)); });
return undefined;
}
// back 184077
Value w22336(const Call& c) { Globals& G = *now_; (void)c;     Value p_117841 = c[0]; Value w_117842 = c[1]; Value h4_117843 = c[2]; 
(void)({ const Value t290591[] = {p_117841, w_117842, h4_117843, made(SHAPE(3069), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_6355, undefined, t290591, uint32_t(4)); });
(void)({ const Value t290592[] = {p_117841, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_6333, undefined, t290592, uint32_t(4)); });
(void)({ const Value t290593[] = {p_117841, Value(7.3), Value(0.1)}; call(G.eye4_6332, undefined, t290593, uint32_t(3)); });
{ double i_117844 = 0.0;
for (; (i_117844 < 15.0); (i_117844 = (i_117844 + 1.0))) {
{
double a2_117845 = (0.3 + (i_117844 * 0.56)); Value k_117846 = ({ Value t290595 = listed({TX(3600), TX(4699), TX(4694), TX(4693), TX(1072), TX(4609)}); element(t290595, Jmod((i_117844 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS5_6025, k_117846))) {
(void)({ const Value t290596[] = {p_117841, Value(a2_117845), k_117846, made(SHAPE(3077), {Value(0.0), Value(((a2_117845 < 4.0) ? 1.0 : (-1.0))), ({ Value t290597 = listed({TX(70), TX(1300), TX(69)}); element(t290597, Jmod(i_117844, 3.0)); }), Value(i_117844), Value(0.8)}), Value(0.34)}; call(G.man2_6273, undefined, t290596, uint32_t(5)); });
}
}
} }
(void)({ const Value t290598 = p_117841; ({ const Value t290599[] = {Value((-0.1)), Value(0.3), add(w_117842, Value(0.2)), Value(0.08), TX(18346), Value(0.0)}; invoke(t290598, NM(158), SITE(194930), t290599, uint32_t(6)); }); });
return undefined;
}
// function 184294
Value w22370(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117933 = c[0]; 
(void)({ const Value t290906 = p2_117933; ({ const Value t290907[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(18386), G.INK22_6318, Value(0.02)}; invoke(t290906, NM(158), SITE(195069), t290907, uint32_t(7)); }); });
(void)({ const Value t290908 = p2_117933; ({ const Value t290909[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(18386), G.INK22_6318, Value(0.006)}; invoke(t290908, NM(158), SITE(195070), t290909, uint32_t(7)); }); });
return undefined;
}
// boards11 184409
Value w22380(const Call& c) { Globals& G = *now_; (void)c;     Value p_117968 = c[0]; Value w_117969 = c[1]; Value h4_117970 = c[2]; Value t290957 = c[3]; if (t290957.undef()) t290957 = TX(17850); Value c2_117971 = t290957; 
(void)({ const Value t290958 = p_117968; ({ const Value t290959[] = {Value((-0.1)), Value((-0.2)), add(w_117969, Value(0.2)), add(h4_117970, Value(0.4)), c2_117971, Value(0.0)}; invoke(t290958, NM(158), SITE(195102), t290959, uint32_t(6)); }); });
{ double i_117972 = 0.0;
for (; (i_117972 < 6.0); (i_117972 = (i_117972 + 1.0))) {
{
(void)({ const Value t290961 = p_117968; ({ const Value t290962[] = {listed({listed({Value((-0.1)), Value((((num(h4_117970) * i_117972) / 5.0) - 0.02))}), listed({add(w_117969, Value(0.1)), Value((((num(h4_117970) * i_117972) / 5.0) - 0.02))})}), TX(18388), Value(0.003)}; invoke(t290961, NM(204), SITE(195103), t290962, uint32_t(3)); }); });
{ double n3_117973 = 0.0;
for (; (n3_117973 < 7.0); (n3_117973 = (n3_117973 + 1.0))) {
(void)({ const Value t290964 = p_117968; ({ const Value t290965[] = {listed({listed({Value((num(({ const Value t290966[] = {Value(i_117972), Value(n3_117973)}; call(G.hash_264, undefined, t290966, uint32_t(2)); })) * num(w_117969))), Value(({ double t290969 = (((num(h4_117970) * i_117972) / 5.0) + 0.02); (t290969 + ({ double t290968 = (0.1 * num(h4_117970)); (t290968 * num(({ const Value t290967[] = {Value(n3_117973), Value(i_117972)}; call(G.hash_264, undefined, t290967, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t290970[] = {Value(i_117972), Value(n3_117973)}; call(G.hash_264, undefined, t290970, uint32_t(2)); })) * num(w_117969)) + 0.12)), Value(({ double t290973 = (((num(h4_117970) * i_117972) / 5.0) + 0.02); (t290973 + ({ double t290972 = (0.1 * num(h4_117970)); (t290972 * num(({ const Value t290971[] = {Value(n3_117973), Value(i_117972)}; call(G.hash_264, undefined, t290971, uint32_t(2)); }))); })); }))})}), TX(18389), Value(0.0016)}; invoke(t290964, NM(204), SITE(195104), t290965, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// slipOf 184443
Value w22387(const Call& c) { (void)c;     Value p_117997 = c[0]; Value a2_117998 = c[1]; Value b_117999 = c[2]; Value rot_118000 = c[3]; Value f3_118001 = c[4]; 
return ({ const Value t291029 = p_117997; ({ const Value t291030[] = {a2_117998, b_117999, Value(function(w22388, "", 1, {f3_118001}, 2)), rot_118000}; invoke(t291029, NM(419), SITE(195135), t291030, uint32_t(4)); }); });
}
// function 185090
Value w22531(const Call& c) { Globals& G = *now_; (void)c;     Value p_118449 = c[0]; Value w_118450 = c[1]; Value h4_118451 = c[2]; 
(void)({ const Value t292099[] = {p_118449, w_118450, h4_118451, TX(4998), TX(18583)}; call(G.night10_6282, undefined, t292099, uint32_t(5)); });
(void)({ const Value t292100 = p_118449; ({ const Value t292101[] = {Value((-0.1)), Value((-0.1)), add(w_118450, Value(0.2)), Value((num(h4_118451) * 0.3)), TX(18361), Value(0.0)}; invoke(t292100, NM(158), SITE(195626), t292101, uint32_t(6)); }); });
return undefined;
}
// function 185171
Value w22548(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118499 = c[0]; 
return ({ const Value t292213[] = {p2_118499, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(3039), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6338, undefined, t292213, uint32_t(5)); });
}
// save 186638
Value w22818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t294348 = get(get(self, NM(3778), SITE(197304)), NM(1624), SITE(197305)); ({ const Value t294349[] = {TX(5061), get(self, NM(78), SITE(197306))}; invoke(t294348, NM(200), SITE(197307), t294349, uint32_t(2)); }); });
return undefined;
}
// hand7 187206
Value f22988(Value a2_119660) { 
return (equal(element(a2_119660, 0.0), TX(2973)) ? TX(3123) : (truthy(({ const Value t295766 = listed({TX(214), TX(3102)}); ({ const Value t295767[] = {element(a2_119660, 0.0)}; invoke(t295766, NM(306), SITE(198833), t295767, uint32_t(1)); }); })) ? TX(3117) : (truthy(({ const Value t295764 = listed({TX(979), TX(4801), TX(4802)}); ({ const Value t295765[] = {element(a2_119660, 0.0)}; invoke(t295764, NM(306), SITE(198832), t295765, uint32_t(1)); }); })) ? element(a2_119660, 3.0) : (equal(element(a2_119660, 0.0), TX(1873)) ? element(a2_119660, 2.0) : null))));
}
// function 187215
Value w22992(const Call& c) { (void)c;     Value c2_119668 = c[0]; 
return Value(equal(element(get(c2_119668, NM(1093), SITE(198844)), 0.0), TX(979)));
}
// function 187238
Value w23001(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_119675 = c.fn->held_()[0]; const Value main_119676 = c.fn->held_()[1]; const Value v_119673 = c.fn->held_()[2];  Value g_119681 = c[0]; Value k_119682 = c[1]; 
if (!looseEqual(get(g_119681, NM(1352), SITE(198928)), null)) {
{
(void)({ const Value t295856 = out10_119675; ({ const Value t295857[] = {glue({(truthy(get(g_119681, NM(82), SITE(198930))) ? glue({TX(19138), ({ const Value t295858[] = {get(g_119681, NM(82), SITE(198929))}; call(G.h3_6465, undefined, t295858, uint32_t(1)); }), TX(2821)}) : TX(2)), TX(19139), ({ const Value t295861 = ({ const Value t295859 = get(g_119681, NM(2127), SITE(198931)); ({ const Value t295860[] = {Value(function(w23002, "", 1, {g_119681, self}, 2))}; invoke(t295859, NM(16), SITE(198932), t295860, uint32_t(1)); }); }); ({ const Value t295862[] = {TX(2)}; invoke(t295861, NM(17), SITE(198933), t295862, uint32_t(1)); }); }), TX(2821)})}; invoke(t295856, NM(2), SITE(198934), t295857, uint32_t(1)); }); });
return undefined;
}
}
Value l_119683 = ({ const Value t295863 = get(g_119681, NM(2127), SITE(198935)); ({ const Value t295864[] = {Value(function(w23003, "", 1, {main_119676}, 2))}; invoke(t295863, NM(53), SITE(198936), t295864, uint32_t(1)); }); });
if (equal(get(g_119681, NM(57), SITE(198937)), TX(2649))) {
{
Value c2_119687 = element(l_119683, 0.0);
(void)({ const Value t295865 = out10_119675; ({ const Value t295866[] = {glue({TX(19140), Value((num(({ const Value t295867 = get(self, NM(75), SITE(198938)); ({ const Value t295868[] = {c2_119687}; invoke(t295867, NM(2), SITE(198939), t295868, uint32_t(1)); }); })) - 1.0)), TX(18617), ({ const Value t295869[] = {get(g_119681, NM(82), SITE(198940))}; call(G.h3_6465, undefined, t295869, uint32_t(1)); }), TX(6749), ({ const Value t295870[] = {g_119681}; call(G.pic3_6458, undefined, t295870, uint32_t(1)); }), TX(17590), ({ const Value t295871[] = {get(g_119681, NM(39), SITE(198941))}; call(G.h3_6465, undefined, t295871, uint32_t(1)); }), TX(53), (truthy(get(g_119681, NM(1016), SITE(198943))) ? ({ const Value t295872[] = {get(g_119681, NM(1016), SITE(198942))}; call(G.bars6_6471, undefined, t295872, uint32_t(1)); }) : TX(2)), TX(5108)})}; invoke(t295865, NM(2), SITE(198944), t295866, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_119681, NM(57), SITE(198945)), TX(4896))) {
{
(void)({ const Value t295873 = out10_119675; ({ const Value t295874[] = {glue({TX(19141), ({ const Value t295875[] = {get(g_119681, NM(82), SITE(198946))}; call(G.h3_6465, undefined, t295875, uint32_t(1)); }), TX(19142), ({ const Value t295876[] = {get(g_119681, NM(1099), SITE(198947))}; call(G.h3_6465, undefined, t295876, uint32_t(1)); }), TX(19143), ({ const Value t295877[] = {g_119681}; call(G.pic3_6458, undefined, t295877, uint32_t(1)); }), TX(19144), ({ const Value t295878[] = {get(g_119681, NM(39), SITE(198948))}; call(G.h3_6465, undefined, t295878, uint32_t(1)); }), TX(19015)})}; invoke(t295873, NM(2), SITE(198949), t295874, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_119681, NM(1958), SITE(198950)))) {
{
Value x_119688 = ({ const Value t295879 = self; ({ const Value t295880[] = {({ Value t295883 = ({ Value t295882 = get(v_119673, NM(2129), SITE(198951)); add(t295882, ({ const Value t295881 = get(v_119673, NM(141), SITE(198952)); !t295881.none() ? t295881 : TX(2); })); }); add(t295883, get(g_119681, NM(82), SITE(198953))); }), get(g_119681, NM(82), SITE(198954)), ({ const Value t295884 = get(g_119681, NM(327), SITE(198955)); truthy(t295884) ? t295884 : TX(2); }), get(g_119681, NM(39), SITE(198956)), Value(function(w23004, "", 0, {l_119683, self}, 2)), Value(true)}; invoke(t295879, NM(4368), SITE(198957), t295880, uint32_t(6)); }); });
if (truthy(({ Value t295886; t295886 = ({ const Value t295888 = ({ Value t295887 = get(v_119673, NM(2130), SITE(198958)); element(t295887, (num(k_119682) - 1.0)); }); if (t295888.none()) goto L295885; get(t295888, NM(1958), SITE(198959)); }); L295885: t295886; }))) {
(void)({ double t295894 = (num(lengthOf(out10_119675, SITE(198962))) - 1.0); ({ const Value t295893 = add(add(({ const Value t295891 = ({ const Value t295889 = out10_119675; ({ const Value t295890[] = {Value((-1.0))}; invoke(t295889, NM(54), SITE(198960), t295890, uint32_t(1)); }); }); ({ const Value t295892[] = {Value(0.0), Value((-6.0))}; invoke(t295891, NM(232), SITE(198961), t295892, uint32_t(2)); }); }), x_119688), TX(2821)); put(out10_119675, Value(t295894), t295893); t295893; }); });
} else {
(void)({ const Value t295895 = out10_119675; ({ const Value t295896[] = {glue({TX(18661), x_119688, TX(2821)})}; invoke(t295895, NM(2), SITE(198963), t295896, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t295898 = ({ const Value t295897 = get(g_119681, NM(39), SITE(198964)); truthy(t295897) ? t295897 : lengthOf(l_119683, SITE(198965)); }); truthy(t295898) ? t295898 : get(g_119681, NM(827), SITE(198966)); }))) {
(void)({ const Value t295899 = out10_119675; ({ const Value t295900[] = {({ const Value t295901 = self; ({ const Value t295902[] = {g_119681, l_119683}; invoke(t295901, NM(113), SITE(198967), t295902, uint32_t(2)); }); })}; invoke(t295899, NM(2), SITE(198968), t295900, uint32_t(1)); }); });
}
}
return undefined;
}
// function 187257
Value w23005(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_119689 = c[0]; 
return ({ const Value t295919 = self; ({ const Value t295920[] = {c2_119689}; invoke(t295919, NM(1436), SITE(198985), t295920, uint32_t(1)); }); });
}
// slide4 188230
Value f23095(bool v_119834, Box* gone2_119832, Value el2_119825, Value out10_119828) { 
(void)(gone2_119832->v = Value(v_119834));
(void)({ const Value t296574 = get(el2_119825, NM(18), SITE(199569)); ({ const Value t296575[] = {TX(3195), Value(!v_119834)}; invoke(t296574, NM(19), SITE(199570), t296575, uint32_t(2)); }); });
(void)({ const Value t296576[] = {Value(v_119834)}; call(out10_119828, undefined, t296576, uint32_t(1)); });
return undefined;
}
// noLamps 188582
Value w23142(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_6521 || (!less(get(get(G.host4_6487, NM(586), SITE(199855)), NM(1506), SITE(199856)), Value(0.0), 1) && ({ ({ const Value t296853[] = {TX(19236), TX(2), Value(1400.0)}; call(G.say4_8108, undefined, t296853, uint32_t(3)); }); (true); }))));
}
// function 188830
Value w23199(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6645();
if (equal(get(G.S36_6506, NM(1183), SITE(200046)), TX(39))) {
(void)f6665();
}
return undefined;
}
// hit2 189162
Value w23242(const Call& c) { Globals& G = *now_; (void)c;     Value p_119963 = c[0]; Value v_119964 = c[1]; Value text2_119965 = c[2]; Value label2_119966 = c[3]; 
return glue({TX(19280), p_119963, TX(19281), v_119964, TX(2944), label2_119966, (truthy(text2_119965) ? add(TX(2919), text2_119965) : TX(2)), TX(18617), text2_119965, TX(6749), G.CHEV_6720, TX(5108)});
}
// function 189183
Value w23255(const Call& c) { (void)c;   const Value on13_119996 = c.fn->held_()[0];  Value q2_119997 = c[0]; 
return ({ const Value t297311 = ({ const Value t297307 = global(NM(175), SITE(200275)); ({ const Value t297308[] = {q2_119997}; invoke(t297307, NM(1574), SITE(200276), t297308, uint32_t(1)); }); }); !truthy(t297311) ? t297311 : ({ const Value t297309 = element(q2_119997, 1.0); ({ const Value t297310[] = {Value(function(w23256, "", 1, {on13_119996}, 2))}; invoke(t297309, NM(56), SITE(200277), t297310, uint32_t(1)); }); }); });
}
// function 189250
Value w23297(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_120064 = c.fn->held_()[0]; const Value m3_120063 = c.fn->held_()[1];  const Value t297549 = listOf(c[0]); Value g_120066 = element(t297549, 0.0); Value ks_120067 = element(t297549, 1.0); 
Value q2_120068 = ({ const Value t297554 = ({ const Value t297552 = ({ const Value t297550 = ks_120067; ({ const Value t297551[] = {Value(function(w23298, "", 1, {}, 2))}; invoke(t297550, NM(53), SITE(200494), t297551, uint32_t(1)); }); }); ({ const Value t297553[] = {Value(function(w23299, "", 1, {fr_120064, m3_120063}, 2))}; invoke(t297552, NM(16), SITE(200495), t297553, uint32_t(1)); }); }); ({ const Value t297555[] = {TX(2)}; invoke(t297554, NM(17), SITE(200496), t297555, uint32_t(1)); }); });
return ({ const Value t297556[] = {(equal(g_120066, TX(19395)) ? TX(2804) : g_120066), q2_120068}; call(G.group7_6736, undefined, t297556, uint32_t(2)); });
}
// function 189438
Value w23366(const Call& c) { Globals& G = *now_; (void)c;     Value k_120163 = c[0]; 
return Value(({ Value t297972 = element(get(G.tour_6800, NM(200), SITE(200833)), k_120163); equal(t297972, element(G.TOUR_5256, k_120163)); }));
}
// function 189451
Value w23384(const Call& c) { Globals& G = *now_; (void)c;     Value e_120174 = c[0]; 
Value t_120175 = G.downAt_6794;
(void)(G.downAt_6794 = made(SHAPE(104), {get(e_120174, NM(2526), SITE(200914)), get(e_120174, NM(2527), SITE(200915))}));
if (truthy(({ const Value t298051 = ({ const Value t298045 = ({ const Value t298041 = t_120175; !truthy(t298041) ? t298041 : Value((({ Value t298040 = ({ const Value t298039 = global(NM(585), SITE(200916)); invoke(t298039, NM(586), SITE(200917), nullptr, uint32_t(0)); }); (num(t298040) - num(G.shutAt_6792)); }) < 450.0)); }); !truthy(t298045) ? t298045 : Value((({ double t298044 = ({ Value t298042 = get(e_120174, NM(2526), SITE(200918)); (num(t298042) - num(get(t_120175, NM(7), SITE(200919)))); }); Jhypot(t298044, ({ Value t298043 = get(e_120174, NM(2527), SITE(200920)); (num(t298043) - num(get(t_120175, NM(8), SITE(200921)))); })); }) < 60.0)); }); !truthy(t298051) ? t298051 : ({ Value t298047; t298047 = ({ const Value t298048 = get(e_120174, NM(3799), SITE(200922)); const Value t298049 = get(t298048, NM(3800), SITE(200923)); if (t298049.none()) goto L298046; ({ const Value t298050[] = {TX(19681)}; call(t298049, t298048, t298050, uint32_t(1)); }); }); L298046: t298047; }); }))) {
(void)({ const bool t298052 = true; set(G.downAt_6794, NM(2113), Value(t298052), SITE(200924)); t298052; });
} else {
if (truthy(({ const Value t298060 = ({ const Value t298054 = ({ const Value t298053 = G.sheet9_6711; !truthy(t298053) ? t298053 : Value(!equal(G.sheet9_6711, TX(3466))); }); !truthy(t298054) ? t298054 : Value(!equal(G.sheet9_6711, TX(3211))); }); !truthy(t298060) ? t298060 : ({ Value t298056; t298056 = ({ const Value t298057 = get(e_120174, NM(3799), SITE(200925)); const Value t298058 = get(t298057, NM(3800), SITE(200926)); if (t298058.none()) goto L298055; ({ const Value t298059[] = {TX(19681)}; call(t298058, t298057, t298059, uint32_t(1)); }); }); L298055: t298056; }); }))) {
(void)({ const bool t298061 = true; set(G.downAt_6794, NM(2113), Value(t298061), SITE(200927)); t298061; });
}
}
if (truthy(get(G.downAt_6794, NM(2113), SITE(200928)))) {
{
(void)({ const Value t298062 = e_120174; invoke(t298062, NM(4390), SITE(200929), nullptr, uint32_t(0)); });
(void)({ const Value t298063 = e_120174; invoke(t298063, NM(2530), SITE(200930), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// level 190041
Value w23445(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6506, NM(465), SITE(201256));
}
// function 191351
Value w23595(const Call& c) { Globals& G = *now_; (void)c;     Value e_120389 = c[0]; 
if (truthy(({ const Value t299072 = get(e_120389, NM(4407), SITE(201820)); !truthy(t299072) ? t299072 : get(G.S36_6506, NM(2513), SITE(201821)); }))) {
(void)({ const Value t299073 = G.host4_6487; ({ const Value t299074[] = {Value(false)}; invoke(t299073, NM(1555), SITE(201822), t299074, uint32_t(1)); }); });
}
return undefined;
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)f99, "leafwork.js:28 P15"},
{(const void*)w135, "mould.js:43 function"},
{(const void*)w138, "mould.js:44 function"},
{(const void*)w236, "germanydom.js:26 function"},
{(const void*)f324, "bends.js:14 bend4"},
{(const void*)f549, "bodylight.js:24 Y"},
{(const void*)f597, "carvents.js:51 wall6"},
{(const void*)w601, "carpipes.js:24 function"},
{(const void*)f647, "carart.js:1243 ray"},
{(const void*)w719, "carart.js:1439 function"},
{(const void*)f755, "roadcars.js:75 line10"},
{(const void*)w777, "roaddrivers.js:69 function"},
{(const void*)f788, "roadkit.js:83 boardAt"},
{(const void*)f810, "massif.js:33 at18"},
{(const void*)w876, "figure.js:210 broom"},
{(const void*)f1104, "stationkinds.js:159 drumPump"},
{(const void*)f1146, "roadstop.js:196 filler"},
{(const void*)w1165, "restplace.js:41 function"},
{(const void*)g1337, "stationlocal.js:127 function"}, {(const void*)w1337, "stationlocal.js:127 function"},
{(const void*)w1370, "stationlocal.js:149 function"},
{(const void*)w1427, "stationwild.js:19 function"},
{(const void*)g1510, "stationwild.js:56 function"}, {(const void*)w1510, "stationwild.js:56 function"},
{(const void*)f1890, "clouds.js:309 h4"},
{(const void*)f1891, "clouds.js:316 valley2"},
{(const void*)w1903, "weather.js:249 function"},
{(const void*)f2009, "roadpaint.js:33 h4"},
{(const void*)w2023, "roadpaint.js:50 function"},
{(const void*)f2035, "roadpaint.js:65 dashes"},
{(const void*)w2081, "roadpaint.js:88 function"},
{(const void*)f2091, "roadpaint.js:101 crossings"},
{(const void*)f2136, "fans.js:29 fan"},
{(const void*)f2182, "sites.js:323 plate6"},
{(const void*)f2212, "gate.js:26 own9"},
{(const void*)f2279, "roadview.js:376 lumps"},
{(const void*)f2321, "roadview.js:431 at18"},
{(const void*)f2340, "roadview.js:460 fronts14"}, {(const void*)w2340, "roadview.js:460 fronts14"},
{(const void*)w2362, "roadview.js:507 function"},
{(const void*)f2376, "roadview.js:524 footLow"},
{(const void*)w2390, "roadview.js:548 function"},
{(const void*)f2457, "roadview.js:690 cutOf"},
{(const void*)w2497, "roadview.js:764 tone"},
{(const void*)f2506, "roadview.js:784 climb"},
{(const void*)f2548, "roadview.js:205 fade"},
{(const void*)f2606, "roadview.js:328 part_"},
{(const void*)f2752, "nevadaview.js:142 googie"},
{(const void*)w2825, "nevadaland.js:131 function"},
{(const void*)w2895, "nevadacity.js:155 function"},
{(const void*)w2920, "africahouses.js:31 back"},
{(const void*)f2942, "africaview.js:87 dark5"},
{(const void*)w2971, "africaview.js:134 function"},
{(const void*)f3122, "asiaplaces.js:87 oldhouse"},
{(const void*)f3197, "africaplaces.js:197 robed"},
{(const void*)f3266, "floridaplaces.js:62 ok2"},
{(const void*)w3345, "moontown.js:141 who"},
{(const void*)w3406, "mooncity.js:97 function"},
{(const void*)f3443, "mooncity.js:128 works"}, {(const void*)w3443, "mooncity.js:128 works"},
{(const void*)f3458, "mooncity.js:140 flood"}, {(const void*)w3458, "mooncity.js:140 flood"},
{(const void*)f3518, "mooncity.js:212 cut3"},
{(const void*)w3581, "moonlockview.js:42 function"},
{(const void*)w3623, "mooncars.js:29 function"},
{(const void*)f3720, "japankit.js:174 X2"},
{(const void*)w3738, "japantokyo.js:51 function"},
{(const void*)f3837, "japantokyo.js:217 area5"},
{(const void*)w3851, "japantokyo.js:232 function"},
{(const void*)w3877, "japantowns.js:40 function"},
{(const void*)f3883, "japansights.js:28 scramble"}, {(const void*)w3883, "japansights.js:28 scramble"},
{(const void*)f3913, "japansights.js:84 cranes"}, {(const void*)w3913, "japansights.js:84 cranes"},
{(const void*)f3918, "japansights.js:89 ledwall"}, {(const void*)w3918, "japansights.js:89 ledwall"},
{(const void*)w3941, "japanroad.js:21 function"},
{(const void*)f3955, "japanview.js:9 over17"}, {(const void*)w3955, "japanview.js:9 over17"},
{(const void*)f3985, "coarse.js:52 W9"},
{(const void*)f4004, "gorge.js:5 lines2"},
{(const void*)w4036, "gorge.js:73 function"},
{(const void*)f4165, "earth.js:114 grass4"},
{(const void*)f4190, "roofs.js:137 outline2"},
{(const void*)w4211, "gallery.js:17 function"},
{(const void*)f4253, "borewall.js:27 half0"},
{(const void*)f4343, "stop.js:61 frost"},
{(const void*)f4515, "houses.js:16 dl"},
{(const void*)f4527, "houses.js:32 col"},
{(const void*)f4642, "meet.js:77 board7"}, {(const void*)w4642, "meet.js:77 board7"},
{(const void*)w4750, "wetland.js:16 function"},
{(const void*)w4806, "solid.js:8 function"},
{(const void*)w4936, "solid.js:88 function"},
{(const void*)w4976, "solid.js:140 rim4"},
{(const void*)f5084, "traffic.js:685 PARTS"},
{(const void*)f5180, "fork.js:15 strip6"},
{(const void*)w5205, "crash.js:132 function"},
{(const void*)w5239, "garage.js:12 function"},
{(const void*)f5261, "together.js:12 theirs"},
{(const void*)f5346, "body.js:28 along3"},
{(const void*)w5384, "builder.js:76 function"},
{(const void*)f5491, "story.js:541 joining"},
{(const void*)f5602, "career.js:283 entrants"},
{(const void*)w5652, "career.js:422 function"},
{(const void*)w5724, "career.js:750 function"},
{(const void*)f5755, "career.js:851 finishLadder"},
{(const void*)w5779, "career.js:902 function"},
{(const void*)f5834, "shopcal.js:10 under14"},
{(const void*)w5885, "shoprudy.js:39 function"},
{(const void*)w5914, "shopmarta.js:13 function"},
{(const void*)w5999, "shopollie.js:72 function"},
{(const void*)w6067, "shopdrive.js:40 function"},
{(const void*)w6180, "shopshed.js:123 function"},
{(const void*)w6390, "shopacts.js:46 view"},
{(const void*)w6614, "storyart.js:154 back"},
{(const void*)w6630, "main.js:19 function"},
{(const void*)f6691, "main.js:516 go2"}, {(const void*)w6691, "main.js:516 go2"},
{(const void*)w6741, "shim.js:2 contains"},
{(const void*)w6841, "draw.js:193 function"},
{(const void*)w6859, "draw.js:223 second"},
{(const void*)w6930, "draw.js:322 function"},
{(const void*)w6931, "draw.js:333 constructor"},
{(const void*)w7044, "dials2.js:211 max"},
{(const void*)w7167, "dials.js:44 sign"},
{(const void*)w7210, "dials.js:122 function"},
{(const void*)w7211, "dials.js:124 small"},
{(const void*)w7277, "dials.js:241 back"},
{(const void*)w7352, "dials.js:401 function"},
{(const void*)w7386, "dials.js:428 live"},
{(const void*)w7391, "dials.js:434 live"},
{(const void*)w7400, "dials.js:445 pos"},
{(const void*)w7637, "report.js:42 function"},
{(const void*)w7698, "motion.js:30 soften"},
{(const void*)w7771, "built.js:21 function"},
{(const void*)w7851, "form.js:43 translate"},
{(const void*)w7996, "germanydom.js:43 over2"},
{(const void*)w8000, "germanydom.js:45 has"},
{(const void*)w8079, "pumproofs.js:62 swept"},
{(const void*)w8209, "alpsview.js:107 land_"},
{(const void*)w8247, "alpsview.js:161 climbers"},
{(const void*)w8269, "germanysights.js:11 afloat"},
{(const void*)w8305, "germanysights.js:97 function"},
{(const void*)w8312, "germanysights.js:104 function"},
{(const void*)w8355, "germanyland.js:12 share"},
{(const void*)w8547, "europe.js:62 species"},
{(const void*)w8750, "carart.js:1164 function"},
{(const void*)w8856, "roadcars.js:19 function"},
{(const void*)f8895, "roadhorn.js:36 now4"},
{(const void*)w8927, "roadfast.js:12 in"},
{(const void*)w9026, "roadsolid.js:51 where"},
{(const void*)w9028, "roadsolid.js:57 function"},
{(const void*)w9030, "roadsolid.js:62 function"},
{(const void*)w9071, "roadhand.js:13 function"},
{(const void*)w9185, "traffic.js:23 pace"},
{(const void*)w9267, "figure.js:6 tog"},
{(const void*)w9378, "figure.js:121 jump"},
{(const void*)w9427, "wildkin.js:25 grow"},
{(const void*)w9434, "wildkin.js:92 function"},
{(const void*)w9466, "roadside.js:30 constructor"},
{(const void*)w9495, "roadside.js:86 spot"},
{(const void*)w9511, "roadyard.js:11 inYard"},
{(const void*)w9751, "stationrest.js:30 function"},
{(const void*)f9817, "stationplays.js:105 heard"},
{(const void*)g9839, "stationplays.js:115 function"}, {(const void*)w9839, "stationplays.js:115 function"},
{(const void*)w10025, "stationlife.js:220 function"},
{(const void*)w10071, "stationlife.js:263 bag"},
{(const void*)w10075, "stationlife.js:263 ball"},
{(const void*)w10105, "stationlife.js:267 mower"},
{(const void*)w10181, "shopwrecks.js:1 star"},
{(const void*)f10303, "roadage.js:103 on13"}, {(const void*)w10303, "roadage.js:103 on13"},
{(const void*)w10470, "weather.js:50 film"},
{(const void*)w10478, "weather.js:74 mine"},
{(const void*)w10541, "wild.js:39 launch"},
{(const void*)w10616, "weatherview.js:29 constructor"},
{(const void*)w10631, "weatherview.js:69 function"},
{(const void*)w10758, "shopthings.js:121 basket"},
{(const void*)w10800, "shopwrecks.js:67 function"},
{(const void*)w11076, "sites.js:189 build"},
{(const void*)w11133, "roadview.js:73 solid"},
{(const void*)w11141, "roadview.js:93 seaShare"},
{(const void*)w11194, "roadview.js:185 dodges"},
{(const void*)w11199, "alpssights.js:7 afloat2"},
{(const void*)f11254, "alpssights.js:92 way4"},
{(const void*)w11291, "alpsvillage.js:30 w"},
{(const void*)w11313, "alpsvillage.js:82 outside3"},
{(const void*)w11362, "alpsland.js:70 function"},
{(const void*)w11384, "alpsregions.js:16 species"},
{(const void*)w11547, "nevadaview.js:176 ghosttown"},
{(const void*)w11573, "nevadaview.js:232 pinnacle"},
{(const void*)w11574, "nevadaview.js:234 bigboards"},
{(const void*)w11677, "nevadaland.js:29 palmtree"},
{(const void*)w11746, "nevadaregions.js:55 species"},
{(const void*)w11763, "nevadathird.js:4 warm9"},
{(const void*)w11789, "nevadasights.js:21 liner"},
{(const void*)w11961, "nevadalittles.js:51 campfire"},
{(const void*)w12132, "nevadacity.js:114 function"},
{(const void*)w12155, "nevada.js:57 species"},
{(const void*)w12188, "africaplants.js:28 reed"},
{(const void*)w12264, "africalittles.js:38 ostriches"},
{(const void*)w12270, "africalittles.js:42 termites"},
{(const void*)w12296, "africalittles.js:60 bikeman"},
{(const void*)w12513, "africamarket.js:37 fish"},
{(const void*)w12518, "africamarket.js:40 function"},
{(const void*)w12662, "asiaview.js:301 skyscrapers"},
{(const void*)w12896, "africaplaces.js:146 function"},
{(const void*)w12991, "africa.js:32 rainNorth"},
{(const void*)w13082, "asiabazaar.js:52 function"},
{(const void*)w13127, "asia.js:25 function"},
{(const void*)w13177, "floridaview.js:23 liveoak"},
{(const void*)w13287, "floridaview.js:237 dolphins"},
{(const void*)w13292, "floridaview.js:242 function"},
{(const void*)w13310, "floridaview.js:260 boatforsale"},
{(const void*)w13403, "floridaplaces.js:158 function"},
{(const void*)w13495, "floridaplaces.js:245 stiltcabin"},
{(const void*)f13515, "floridaplaces.js:272 x"},
{(const void*)w13555, "floridacity.js:25 at"},
{(const void*)w13591, "florida.js:41 function"},
{(const void*)w13594, "florida.js:46 function"},
{(const void*)w13701, "moonstamp.js:54 slab"},
{(const void*)w13830, "mooncity.js:5 function"},
{(const void*)w13912, "moonlockview.js:9 function"},
{(const void*)w14071, "dreamview.js:130 function"},
{(const void*)w14088, "dreamview.js:163 oldcar"},
{(const void*)w14127, "japankit.js:16 wood"},
{(const void*)w14183, "japankit.js:104 function"},
{(const void*)w14262, "japantowns.js:12 function"},
{(const void*)f14309, "japanplaces.js:40 g"},
{(const void*)w14326, "japanplaces.js:56 onsenhotel"},
{(const void*)w14351, "japanplaces.js:80 footbath"},
{(const void*)w14475, "japanlittles.js:123 catsharbour"},
{(const void*)w14497, "japanlittles.js:145 snowman"},
{(const void*)w14587, "track.js:16 grow"},
{(const void*)f14638, "stamps.js:27 size2"},
{(const void*)w14651, "stamps.js:43 tree"},
{(const void*)w14663, "stamps.js:57 function"},
{(const void*)f14734, "roofs.js:45 e"},
{(const void*)w14741, "roofs.js:53 function"},
{(const void*)w14856, "canyon.js:9 toFro2"},
{(const void*)w14864, "stop.js:10 tar4"},
{(const void*)w14873, "stop.js:58 function"},
{(const void*)w14879, "backs.js:8 asia"},
{(const void*)f14900, "close.js:19 see3"}, {(const void*)w14900, "close.js:19 see3"},
{(const void*)w14914, "close.js:38 function"},
{(const void*)w15115, "moon.js:161 function"},
{(const void*)w15117, "moon.js:161 function"},
{(const void*)w15175, "moon.js:224 F7"},
{(const void*)w15199, "form3.js:9 function"},
{(const void*)w15222, "form3.js:104 lamplit"},
{(const void*)w15265, "meet.js:1 wall"},
{(const void*)w15309, "cast.js:34 function"},
{(const void*)w15476, "scene.js:203 function"},
{(const void*)w15494, "scene.js:218 function"},
{(const void*)w15566, "scene.js:287 function"},
{(const void*)w15606, "scene.js:336 function"},
{(const void*)w15631, "scene.js:365 function"},
{(const void*)w15671, "scene.js:427 throws"},
{(const void*)w15713, "sky.js:45 show"},
{(const void*)w15834, "traffic.js:7 N4"},
{(const void*)w15839, "traffic.js:10 bx3"},
{(const void*)w15860, "traffic.js:65 put4"},
{(const void*)w15984, "traffic.js:293 face"},
{(const void*)w16062, "traffic.js:460 rigbox"},
{(const void*)w16064, "traffic.js:463 first"},
{(const void*)w16076, "traffic.js:470 first"},
{(const void*)w16175, "traffic.js:641 back"},
{(const void*)w16233, "eight.js:95 draw"},
{(const void*)f16277, "eight.js:577 key7"},
{(const void*)w16331, "young.js:48 second3"},
{(const void*)w16352, "young.js:316 front"},
{(const void*)w16373, "young.js:507 draw"},
{(const void*)w16551, "icons.js:664 rear"},
{(const void*)w16555, "icons.js:716 draw"},
{(const void*)w16563, "cars3.js:7 wood2"},
{(const void*)w16587, "cars3.js:168 rear"},
{(const void*)w16594, "cars3.js:238 front"},
{(const void*)w16792, "out.js:20 loft"},
{(const void*)w16797, "out.js:22 function"},
{(const void*)w16916, "herd.js:23 function"},
{(const void*)f16932, "moonview.js:11 P15"},
{(const void*)w17007, "rubber.js:5 clamp14"},
{(const void*)w17079, "rear.js:37 sides"},
{(const void*)w17139, "view.js:69 function"},
{(const void*)w17296, "eight.js:73 door"},
{(const void*)w17349, "cab.js:9 upright3"},
{(const void*)w17365, "cab.js:26 lights"},
{(const void*)w17486, "scene.js:250 walk3"},
{(const void*)w17581, "scene.js:605 function"},
{(const void*)w17595, "scene.js:620 function"},
{(const void*)w17658, "ride.js:6 scaleOf"},
{(const void*)w17792, "garage.js:13 h"},
{(const void*)w17893, "evening.js:90 word"},
{(const void*)w17970, "crowd.js:249 function"},
{(const void*)g17993, "crowd.js:280 sound"}, {(const void*)w17993, "crowd.js:280 sound"},
{(const void*)w18436, "surround.js:253 do"},
{(const void*)w18455, "surround.js:290 trains"},
{(const void*)w18562, "station.js:224 airs"},
{(const void*)w18631, "announcer.js:62 function"},
{(const void*)w18685, "announcer.js:104 function"},
{(const void*)w18689, "announcer.js:108 wipe"},
{(const void*)w18849, "venue.js:119 function"},
{(const void*)w18931, "board.js:56 wideOf2"},
{(const void*)w18976, "roaddock.js:33 function"},
{(const void*)w19009, "plume.js:6 rand2"},
{(const void*)w19073, "tour.js:26 function"},
{(const void*)w19160, "tour.js:232 flat12"},
{(const void*)w19171, "tour.js:248 function"},
{(const void*)w19261, "hello.js:41 mark"},
{(const void*)w19315, "pad.js:45 function"},
{(const void*)w19448, "story.js:46 lines"},
{(const void*)w19500, "story.js:141 lines"},
{(const void*)w19595, "story.js:312 with"},
{(const void*)w19679, "story.js:445 with"},
{(const void*)w19686, "story.js:474 function"},
{(const void*)w19927, "career.js:489 b"},
{(const void*)w19960, "career.js:498 text"},
{(const void*)w19972, "career.js:501 text"},
{(const void*)w19983, "career.js:503 ok"},
{(const void*)w20040, "career.js:581 final"},
{(const void*)w20233, "career.js:1013 function"},
{(const void*)w20332, "career.js:1073 short"},
{(const void*)w20346, "careerrun.js:30 way"},
{(const void*)w20420, "shoprudy.js:61 function"},
{(const void*)w20496, "shopmarta.js:37 function"},
{(const void*)w20502, "shopmarta.js:40 function"},
{(const void*)w20524, "shopway.js:21 constructor"},
{(const void*)w20589, "shopollie.js:31 function"},
{(const void*)w20639, "shopollie.js:107 function"},
{(const void*)w20702, "shopollie.js:182 function"},
{(const void*)w20748, "shophome.js:1 homeOf"},
{(const void*)w20846, "shophome.js:37 helmet"},
{(const void*)w20893, "shophome.js:103 state3"},
{(const void*)w20897, "shophome.js:122 talk"},
{(const void*)w20949, "shophome.js:146 function"},
{(const void*)w21001, "shopshed.js:72 function"},
{(const void*)w21024, "shopshed.js:101 function"},
{(const void*)w21046, "shopshed.js:114 play"},
{(const void*)w21128, "shoplife.js:20 function"},
{(const void*)w21146, "shoplife.js:24 function"},
{(const void*)w21172, "shoplife.js:32 function"},
{(const void*)w21214, "shoplife.js:45 function"},
{(const void*)w21220, "shoplife.js:47 function"},
{(const void*)w21253, "shoplife.js:70 function"},
{(const void*)w21259, "shopvoice.js:33 set"},
{(const void*)w21361, "shop.js:56 back"},
{(const void*)w21376, "shop.js:63 answer"},
{(const void*)w21395, "shop.js:90 function"},
{(const void*)w21496, "shopdeal.js:43 function"},
{(const void*)w21557, "shopbig.js:63 at16"},
{(const void*)w21570, "shopfilm.js:29 step"},
{(const void*)w21577, "shopfilm.js:37 tick"},
{(const void*)w21606, "firstplaces.js:15 sky"},
{(const void*)w21939, "weekcard.js:40 boy"},
{(const void*)w21950, "weekcard.js:58 sheeted"},
{(const void*)w22087, "weekcard.js:170 live"},
{(const void*)w22092, "weekcard.js:172 cousin"},
{(const void*)w22273, "storyart.js:105 live"},
{(const void*)w22301, "storyart.js:121 ramp"},
{(const void*)w22302, "storyart.js:121 back"},
{(const void*)w22336, "storyart.js:135 back"},
{(const void*)w22370, "storyart.js:149 function"},
{(const void*)w22380, "storyart.js:164 boards11"},
{(const void*)w22387, "storyart.js:168 slipOf"},
{(const void*)w22531, "storyart.js:222 function"},
{(const void*)w22548, "storyart.js:229 function"},
{(const void*)w22818, "careerview.js:81 save"},
{(const void*)f22988, "careerview.js:268 hand7"},
{(const void*)w22992, "careerview.js:271 function"},
{(const void*)w23001, "careerview.js:280 function"},
{(const void*)w23005, "careerview.js:283 function"},
{(const void*)f23095, "main.js:226 slide4"},
{(const void*)w23142, "main.js:276 noLamps"},
{(const void*)w23199, "main.js:305 function"},
{(const void*)w23242, "main.js:367 hit2"},
{(const void*)w23255, "main.js:378 function"},
{(const void*)w23297, "main.js:407 function"},
{(const void*)w23366, "main.js:458 function"},
{(const void*)w23384, "main.js:464 function"},
{(const void*)w23445, "main.js:536 level"},
{(const void*)w23595, "main.js:766 function"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
