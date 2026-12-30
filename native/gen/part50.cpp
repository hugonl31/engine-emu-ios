#include "game.hpp"
// function 10110
Value w97(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_7700 = num(c.fn->held_()[0]); Box* y02_7612 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_7608 = c.fn->held_()[2];  Value p_7708 = c[0]; 
return (truthy(({ Value t956 = element(p_7708, 0.0); f89(t956, element(p_7708, 1.0), y02_7612, leafy_7608); })) ? p_7708 : listed({({ const Value t954[] = {element(p_7708, 0.0), Value(mid5_7700), Value(0.12)}; call(G.mix3_223, undefined, t954, uint32_t(3)); }), Value(({ Value t955 = y02_7612->v; Jmax(num(t955), num(element(p_7708, 1.0))); }))}));
}
// col 10417
Value f129(Value q2_7942, Value mat5_7931) { 
return (equal(Value(kindOf(q2_7942)), TX(100)) ? q2_7942 : ({ const Value t1186[] = {q2_7942}; call(mat5_7931, undefined, t1186, uint32_t(1)); }));
}
Value w129(const Call& c) { (void)c; const Value mat5_7931 = c.fn->held_()[0]; return Value(f129(c[0], mat5_7931)); }
// function 19347
Value w344(const Call& c) { (void)c;   const Value high4_9525 = c.fn->held_()[0]; const Value e_9734 = c.fn->held_()[1]; const Value humps_9523 = c.fn->held_()[2]; const double m3_9514 = num(c.fn->held_()[3]); const Value X_9512 = c.fn->held_()[4]; const Value E2_9520 = c.fn->held_()[5]; const Value H6_9518 = c.fn->held_()[6]; const Value G16_9519 = c.fn->held_()[7];  Value u_9736 = c[0]; 
return Value(std::fabs(num(element(f318(add(e_9734, u_9736), humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 1.0))));
}
// journey 19034
Value f368(Value j_9826, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
return f363(journeys9_9436->v, j_9826, Value(function(w369, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), j_9826, Value(reinterpret_cast<uint64_t>(seed2_9426), 0)}, 2)), 6.0);
}
// orbit 19670
Value w450(const Call& c) { Globals& G = *now_; (void)c;   const double d_10069 = num(c.fn->held_()[0]);  const Value t5343 = listOf(c[0]); Value l0_10088 = element(t5343, 0.0); Value n3_10089 = element(t5343, 1.0); Value a2_10090 = element(t5343, 2.0); Value k_10091 = element(t5343, 3.0); Value w_10092 = element(t5343, 4.0); Value i_10093 = element(t5343, 5.0); Value N8_10094 = element(t5343, 6.0); 
double M_2_10095 = f449(Value((num(add(l0_10088, Value((num(n3_10089) * d_10069)))) - num(w_10092)))); double v_10096 = ({ double t5345 = ({ double t5344 = f449(add(l0_10088, Value((num(n3_10089) * d_10069)))); (t5344 + ((2.0 * num(k_10091)) * std::sin(M_2_10095))); }); (t5345 + (((1.25 * num(k_10091)) * num(k_10091)) * std::sin((2.0 * M_2_10095)))); }); double r_10097 = ({ double t5346 = (num(a2_10090) * (1.0 - (num(k_10091) * num(k_10091)))); (t5346 / (1.0 + (num(k_10091) * std::cos((v_10096 - (num(w_10092) * G.RAD2_660)))))); });
return listed({Value((r_10097 * std::cos(v_10096))), Value((r_10097 * std::sin(v_10096))), Value(({ double t5347 = (r_10097 * std::sin((num(i_10093) * G.RAD2_660))); (t5347 * std::sin((v_10096 - (num(N8_10094) * G.RAD2_660)))); })), Value(r_10097)});
}
// at14 20033
Value f466(double e_10252, Value R3_10233, double turn5_10236) { Globals& G = *now_; 
return (truthy(get(R3_10233, NM(547), SITE(3736))) ? listed({({ Value t5795 = element(get(R3_10233, NM(547), SITE(3731)), 0.0); add(t5795, Value(({ Value t5794 = ({ const Value t5793[] = {Value((turn5_10236 + e_10252))}; call(G.cos_691, undefined, t5793, uint32_t(1)); }); (num(t5794) * num(element(get(R3_10233, NM(547), SITE(3732)), 2.0))); }))); }), ({ Value t5798 = element(get(R3_10233, NM(547), SITE(3733)), 1.0); add(t5798, Value(({ Value t5797 = ({ const Value t5796[] = {Value((turn5_10236 + e_10252))}; call(G.sin_690, undefined, t5796, uint32_t(1)); }); (num(t5797) * num(element(get(R3_10233, NM(547), SITE(3734)), 2.0))); }))); })}) : get(R3_10233, NM(188), SITE(3735)));
}
// patch 24792
Value w521(const Call& c) { Globals& G = *now_; (void)c;     const Value t6996 = c[0]; needObject(t6996); Value Z6_10770 = get(t6996, NM(623), SITE(4751)); Value e_10771 = get(t6996, NM(216), SITE(4752)); Value f3_10772 = get(t6996, NM(181), SITE(4753)); Value dir_10773 = get(t6996, NM(114), SITE(4754)); Value hi_10774 = get(t6996, NM(624), SITE(4755)); Value reach7_10775 = get(t6996, NM(198), SITE(4756)); Value gap3_10776 = get(t6996, NM(303), SITE(4757)); Value edges2_10777 = get(t6996, NM(625), SITE(4758)); Value rough_10778 = get(t6996, NM(65), SITE(4759)); Value steps3_10779 = get(t6996, NM(626), SITE(4760)); Value warm15_10780 = get(t6996, NM(508), SITE(4761)); Value gain2_10781 = get(t6996, NM(627), SITE(4762)); 
double near13_10782 = Jmin(10.0, (num(Z6_10770) - 8.0)); Value key7_10783 = ({ const Value t6999 = ({ const Value t6997 = listed({Value((num(Z6_10770) * 2.0)), Value((num(e_10771) * 10.0)), Value((num(f3_10772) / 8.0)), dir_10773, Value((num(hi_10774) * 5.0)), reach7_10775, Value((num(gap3_10776) * 4.0)), Value((num(element(edges2_10777, 0.0)) * 2.0)), Value((num(element(edges2_10777, 1.0)) * 2.0)), Value((num(rough_10778) * 10.0)), steps3_10779, Value((num(warm15_10780) * 10.0)), Value((num(gain2_10781) * 5.0))}); ({ const Value t6998[] = {get(global(NM(14), SITE(4763)), NM(15), SITE(4764))}; invoke(t6997, NM(16), SITE(4765), t6998, uint32_t(1)); }); }); invoke(t6999, NM(17), SITE(4766), nullptr, uint32_t(0)); });
Value q2_10784 = ({ const Value t7000 = G.have_844; ({ const Value t7001[] = {key7_10783}; invoke(t7000, NM(176), SITE(4767), t7001, uint32_t(1)); }); });
if (truthy(q2_10784)) {
{
(void)({ const Value t7002 = G.have_844; ({ const Value t7003[] = {key7_10783}; invoke(t7002, NM(496), SITE(4768), t7003, uint32_t(1)); }); });
(void)({ const Value t7004 = G.have_844; ({ const Value t7005[] = {key7_10783, q2_10784}; invoke(t7004, NM(179), SITE(4769), t7005, uint32_t(2)); }); });
return q2_10784;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_10786 = f522(G.FAR3_842, e_10771, f3_10772, Z6_10770); double y12_10787 = f522((-near13_10782), e_10771, f3_10772, Z6_10770); double x12_10788 = ({ double t7006 = (num(reach7_10775) * num(f3_10772)); (t7006 / (num(Z6_10770) - 3.0)); }); Value cv_10789 = ({ const Value t7007 = global(NM(5), SITE(4770)); ({ const Value t7008[] = {TX(18)}; invoke(t7007, NM(39), SITE(4771), t7008, uint32_t(1)); }); });
(void)({ const double t7009 = G.NX_840; set(cv_10789, NM(27), Value(t7009), SITE(4772)); t7009; });
(void)({ const double t7010 = G.NY_841; set(cv_10789, NM(40), Value(t7010), SITE(4773)); t7010; });
Value x_10790 = ({ const Value t7011 = cv_10789; ({ const Value t7012[] = {TX(19)}; invoke(t7011, NM(41), SITE(4774), t7012, uint32_t(1)); }); }); Value im_10791 = ({ Value t7014; t7014 = ({ const Value t7015 = x_10790; const Value t7016 = get(t7015, NM(628), SITE(4775)); if (t7016.none()) goto L7013; ({ const Value t7017[] = {Value(G.NX_840), Value(G.NY_841)}; call(t7016, t7015, t7017, uint32_t(2)); }); }); L7013: t7014; });
if (!truthy(({ Value t7019; t7019 = ({ const Value t7020 = im_10791; if (t7020.none()) goto L7018; get(t7020, NM(629), SITE(4776)); }); L7018: t7019; }))) {
return null;
}
Value D9_10792 = get(im_10791, NM(629), SITE(4777)); Value tint4_10793 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_10797 = 0.0;
for (; ({ double t7022 = j_10797; (t7022 < G.NY_841); }); (j_10797 = (j_10797 + 1.0))) {
{
double y_10798 = (y02_10786 + ({ double t7023 = ((y12_10787 - y02_10786) * j_10797); (t7023 / (G.NY_841 - 1.0)); })); double z_10799 = (1.0 / ({ double t7024 = (1.0 / num(Z6_10770)); (t7024 + (y_10798 / (num(e_10771) * num(f3_10772)))); })); double u_10800 = (z_10799 - num(Z6_10770)); double side7_10801 = ({ Value t7027 = ({ const Value t7025[] = {Value((G.FAR3_842 - u_10800)), Value(0.0), Value(6.0)}; call(G.ease_225, undefined, t7025, uint32_t(3)); }); (num(t7027) * num(({ const Value t7026[] = {Value((u_10800 + near13_10782)), Value(0.0), Value(2.5)}; call(G.ease_225, undefined, t7026, uint32_t(3)); }))); }); double off3_10802 = ({ double t7028 = (num(element(edges2_10777, 0.0)) - u_10800); Jmax(t7028, (u_10800 - num(element(edges2_10777, 1.0)))); }); double k_10803 = (side7_10801 * (1.0 - ({ double t7030 = (1.0 - num(rough_10778)); (t7030 * num(({ const Value t7029[] = {Value(off3_10802), Value((-0.3)), Value(0.8)}; call(G.ease_225, undefined, t7029, uint32_t(3)); }))); })));
{ double i_10804 = 0.0;
for (; ({ double t7032 = i_10804; (t7032 < G.NX_840); }); (i_10804 = (i_10804 + 1.0))) {
{
double s2_10805 = ({ double t7033 = i_10804; (t7033 / (G.NX_840 - 1.0)); }); double X_10806 = ((x12_10788 * s2_10805) * s2_10805); double a2_10807 = ((X_10806 * z_10799) / num(f3_10772)); double b_10808 = ((-u_10800) * num(dir_10773)); double E2_10809 = ({ double t7039 = ({ double t7035 = (num(gain2_10781) * k_10803); (t7035 * (1.0 - num(({ const Value t7034[] = {Value(s2_10805), Value(0.9), Value(1.0)}; call(G.ease_225, undefined, t7034, uint32_t(3)); })))); }); (t7039 * ({ double t7038 = ({ double t7036 = (1.0 - (0.3 * num(hi_10774))); (t7036 * f519(a2_10807, b_10808, (-0.66), gap3_10776)); }); (t7038 + ({ double t7037 = (0.8 * num(hi_10774)); (t7037 * f520(a2_10807, b_10808, (-0.66), gap3_10776)); })); })); }); double o_10810 = (({ double t7041 = ({ double t7040 = j_10797; (t7040 * G.NX_840); }); (t7041 + i_10804); }) * 4.0);
{ double n3_10811 = 0.0;
for (; (n3_10811 < 3.0); (n3_10811 = (n3_10811 + 1.0))) {
{
double G16_10812 = (1.0 + (E2_10809 * Jpow(num(element(tint4_10793, n3_10811)), ((E2_10809 > 1.0) ? 1.0 : E2_10809))));
(void)({ double t7044 = (o_10810 + n3_10811); ({ const double t7043 = (truthy(steps3_10779) ? (255.0 * (Jpow(G16_10812, (1.0 / num(steps3_10779))) - 1.0)) : (255.0 * (1.0 - (1.0 / G16_10812)))); put(D9_10792, Value(t7044), Value(t7043)); t7043; }); });
}
} }
(void)({ const double t7045 = 255.0; put(D9_10792, Value((o_10810 + 3.0)), Value(t7045)); t7045; });
}
} }
}
} }
(void)({ const Value t7046 = x_10790; ({ const Value t7047[] = {im_10791, Value(0.0), Value(0.0)}; invoke(t7046, NM(630), SITE(4778), t7047, uint32_t(3)); }); });
Value wide4_10794 = ({ const Value t7048 = global(NM(5), SITE(4779)); ({ const Value t7049[] = {TX(18)}; invoke(t7048, NM(39), SITE(4780), t7049, uint32_t(1)); }); });
(void)({ const double t7050 = 320.0; set(wide4_10794, NM(27), Value(t7050), SITE(4781)); t7050; });
(void)({ const double t7051 = G.NY_841; set(wide4_10794, NM(40), Value(t7051), SITE(4782)); t7051; });
Value w_10795 = ({ const Value t7052 = wide4_10794; ({ const Value t7053[] = {TX(19)}; invoke(t7052, NM(41), SITE(4783), t7053, uint32_t(1)); }); });
{ double i_10813 = 0.0;
for (; (i_10813 < 320.0); (i_10813 = (i_10813 + 1.0))) {
{
double s2_10814 = ({ double t7055 = std::sqrt(((i_10813 + 0.5) / 320.0)); (t7055 * (G.NX_840 - 1.0)); });
(void)({ const Value t7056 = w_10795; ({ const Value t7057[] = {cv_10789, ({ const Value t7058[] = {Value(s2_10814), Value(0.0), Value((G.NX_840 - 1.0))}; call(G.clamp4_222, undefined, t7058, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_841), Value(i_10813), Value(0.0), Value(1.0), Value(G.NY_841)}; invoke(t7056, NM(46), SITE(4784), t7057, uint32_t(9)); }); });
}
} }
(void)(q2_10784 = made(SHAPE(84), {wide4_10794, Value(0.0), Value(x12_10788), Value(y02_10786), Value(y12_10787)}));
(void)({ const Value t7059 = G.have_844; ({ const Value t7060[] = {key7_10783, q2_10784}; invoke(t7059, NM(179), SITE(4785), t7060, uint32_t(2)); }); });
if (({ Value t7061 = get(G.have_844, NM(177), SITE(4786)); less(t7061, Value(G.KEEP_843), 1); })) {
(void)({ const Value t7062 = G.have_844; ({ const Value t7063[] = {get(({ const Value t7065 = ({ const Value t7064 = G.have_844; invoke(t7064, NM(442), SITE(4787), nullptr, uint32_t(0)); }); invoke(t7065, NM(494), SITE(4788), nullptr, uint32_t(0)); }), NM(495), SITE(4789))}; invoke(t7062, NM(496), SITE(4790), t7063, uint32_t(1)); }); });
}
return q2_10784;
}
// function 25245
Value w543(const Call& c) { (void)c;   const Value kit5_10849 = c.fn->held_()[0]; const Value o_10819 = c.fn->held_()[1]; const Value Lh_10858 = c.fn->held_()[2];   
return f554(kit5_10849, get(o_10819, NM(648), SITE(5051)), Lh_10858, true, undefined);
}
// balls 25975
Value w651(const Call& c) { (void)c;   const Value time_10990 = c.fn->held_()[0]; const Value disc_10987 = c.fn->held_()[1]; const Value S37_10988 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3];   
{ double i_11053 = 0.0;
for (; (i_11053 < 3.0); (i_11053 = (i_11053 + 1.0))) {
{
double u_11054 = Jmod(({ double t8198 = (num(time_10990) * 1.25); (t8198 + (i_11053 / 3.0)); }), 1.0);
(void)({ const Value t8199[] = {add(add(element(S37_10988, 0.0), Value(0.14)), Value((0.2 * u_11054))), Value(((num(element(S37_10988, 1.0)) - 0.1) + (((4.0 * u_11054) * (1.0 - u_11054)) * 0.75))), Value(0.045), ({ const Value t8200[] = {({ Value t8201 = listed({TX(388), TX(389), TX(440)}); element(t8201, i_11053); })}; call(tint4_10983, undefined, t8200, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t8199, uint32_t(5)); });
}
} }
return undefined;
}
// rect 30209
Value w813(const Call& c) { (void)c; Value self = c.self;  const Value c2_12414 = c.fn->held_()[0]; const double m3_12426 = num(c.fn->held_()[1]); const Value css12_12416 = c.fn->held_()[2]; const Value ink_12412 = c.fn->held_()[3];  Value x_12432 = c[0]; Value y_12433 = c[1]; Value w_12434 = c[2]; Value h4_12435 = c[3]; Value fill_12436 = c[4]; Value t12791 = c[5]; if (t12791.undef()) t12791 = Value(true); Value stroke_12437 = t12791; Value t12792 = c[6]; if (t12792.undef()) t12792 = Value(1.0); Value al_12438 = t12792; 
(void)({ const Value t12793 = c2_12414; invoke(t12793, NM(159), SITE(8200), nullptr, uint32_t(0)); });
(void)({ const Value t12794 = c2_12414; ({ const Value t12795[] = {({ const Value t12796 = self; ({ const Value t12797[] = {x_12432}; invoke(t12796, NM(83), SITE(8201), t12797, uint32_t(1)); }); }), ({ const Value t12798 = self; ({ const Value t12799[] = {add(y_12433, h4_12435), x_12432}; invoke(t12798, NM(241), SITE(8202), t12799, uint32_t(2)); }); }), Value((num(w_12434) * m3_12426)), Value((num(h4_12435) * m3_12426))}; invoke(t12794, NM(214), SITE(8203), t12795, uint32_t(4)); }); });
if (truthy(fill_12436)) {
{
(void)({ const Value t12801 = (equal(Value(kindOf(fill_12436)), TX(100)) ? fill_12436 : ({ const Value t12800[] = {fill_12436, al_12438}; call(css12_12416, undefined, t12800, uint32_t(2)); })); set(c2_12414, NM(25), t12801, SITE(8204)); t12801; });
(void)({ const Value t12802 = c2_12414; invoke(t12802, NM(161), SITE(8205), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_12437)) {
{
(void)({ const Value t12803 = ink_12412; set(c2_12414, NM(158), t12803, SITE(8206)); t12803; });
(void)({ const double t12804 = 1.0; set(c2_12414, NM(162), Value(t12804), SITE(8207)); t12804; });
(void)({ const Value t12805 = c2_12414; invoke(t12805, NM(163), SITE(8208), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// disc 30243
Value w818(const Call& c) { (void)c; Value self = c.self;  const Value c2_12414 = c.fn->held_()[0]; const double m3_12426 = num(c.fn->held_()[1]); const Value css12_12416 = c.fn->held_()[2];  Value x_12454 = c[0]; Value y_12455 = c[1]; Value r_12456 = c[2]; Value fill_12457 = c[3]; 
(void)({ const Value t12846 = c2_12414; invoke(t12846, NM(159), SITE(8226), nullptr, uint32_t(0)); });
(void)({ const Value t12847 = c2_12414; ({ const Value t12848[] = {({ const Value t12849 = self; ({ const Value t12850[] = {x_12454}; invoke(t12849, NM(83), SITE(8227), t12850, uint32_t(1)); }); }), ({ const Value t12851 = self; ({ const Value t12852[] = {y_12455, x_12454}; invoke(t12851, NM(241), SITE(8228), t12852, uint32_t(2)); }); }), Value((num(r_12456) * m3_12426)), Value(0.0), Value(7.0)}; invoke(t12847, NM(175), SITE(8229), t12848, uint32_t(5)); }); });
(void)({ const Value t12854 = (equal(Value(kindOf(fill_12457)), TX(100)) ? fill_12457 : ({ const Value t12853[] = {fill_12457, Value(1.0)}; call(css12_12416, undefined, t12853, uint32_t(2)); })); set(c2_12414, NM(25), t12854, SITE(8230)); t12854; });
(void)({ const Value t12855 = c2_12414; invoke(t12855, NM(161), SITE(8231), nullptr, uint32_t(0)); });
return undefined;
}
// go4 30264
Value f822(Value K_12465, Value B12_12481, Value T4_12480, Value R3_12482, Value i_12466, Value box10_12477) { Globals& G = *now_; 
return ({ const Value t12897[] = {K_12465, B12_12481, T4_12480, R3_12482, made(SHAPE(98), {({ const Value t12898 = get(i_12466, NM(106), SITE(8260)); truthy(t12898) ? t12898 : Value(1.0); }), Value(array()), box10_12477})}; call(G.drawRoom_6042, undefined, t12897, uint32_t(5)); });
}
Value w822(const Call& c) { (void)c; const Value K_12465 = c.fn->held_()[0]; const Value B12_12481 = c.fn->held_()[1]; const Value T4_12480 = c.fn->held_()[2]; const Value R3_12482 = c.fn->held_()[3]; const Value i_12466 = c.fn->held_()[4]; const Value box10_12477 = c.fn->held_()[5]; return Value(f822(K_12465, B12_12481, T4_12480, R3_12482, i_12466, box10_12477)); }
// function 30293
Value w827(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12492 = c.fn->held_()[0]; const Value i_12488 = c.fn->held_()[1]; const Value K_12487 = c.fn->held_()[2]; const Value T4_12505 = c.fn->held_()[3]; const Value live3_12490 = c.fn->held_()[4]; const Value box10_12501 = c.fn->held_()[5];  Value B12_12510 = c[0]; 
Value R3_12511 = ({ const Value t12941[] = {world_12492, i_12488}; call(G.roomOf_1066, undefined, t12941, uint32_t(2)); });
if (truthy(R3_12511)) {
(void)({ const Value t12942[] = {K_12487, B12_12510, T4_12505, R3_12511, made(SHAPE(100), {({ const Value t12943 = get(i_12488, NM(106), SITE(8300)); truthy(t12943) ? t12943 : Value(1.0); }), ({ Value t12945; t12945 = ({ const Value t12946 = live3_12490; if (t12946.none()) goto L12944; get(t12946, NM(419), SITE(8301)); }); L12944: t12945; }), ({ const Value t12950 = ({ Value t12948; t12948 = ({ const Value t12949 = live3_12490; if (t12949.none()) goto L12947; invoke(t12949, NM(879), SITE(8302), nullptr, uint32_t(0)); }); L12947: t12948; }); truthy(t12950) ? t12950 : Value(array()); }), box10_12501})}; call(G.drawRoom_6042, undefined, t12942, uint32_t(5)); });
}
return undefined;
}
// function 31433
static Sleeper g896(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12856 = c[0]; 
Value o_12857 = ({ const Value t13887 = S37_12856; ({ const Value t13888[] = {({ Obj* t13889 = object(3); copyInto(t13889, ({ const Value t13890 = S37_12856; ({ const Value t13891[] = {TX(671)}; invoke(t13890, NM(909), SITE(8812), t13891, uint32_t(1)); }); })); t13889->put(NM(143), Value(2.0)); t13889->put(NM(144), TX(922)); Value{t13889}; }), ({ const Value t13892 = S37_12856; ({ const Value t13893[] = {TX(12), TX(9)}; invoke(t13892, NM(919), SITE(8813), t13893, uint32_t(2)); }); })}; invoke(t13887, NM(920), SITE(8814), t13888, uint32_t(2)); }); }); Value d_12858 = ({ const Value t13894 = S37_12856; ({ const Value t13895[] = {TX(695), o_12857}; invoke(t13894, NM(921), SITE(8815), t13895, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13896 = o_12857; ({ const Value t13897[] = {get(S37_12856, NM(7), SITE(8816)), get(S37_12856, NM(108), SITE(8817)), made(SHAPE(181), {Value(0.8)})}; invoke(t13896, NM(918), SITE(8818), t13897, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13898[] = {S37_12856, d_12858, Value(2.0)}; call(G.sniff_6073, undefined, t13898, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13899[] = {S37_12856, d_12858, Value(true)}; call(G.pee_6074, undefined, t13899, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13900 = o_12857; ({ const Value t13901[] = {TX(789), Value(3.0), made(SHAPE(104), {TX(781)})}; invoke(t13900, NM(922), SITE(8819), t13901, uint32_t(3)); }); })});
Value big3_12859 = ({ const Value t13902 = S37_12856; ({ const Value t13903[] = {TX(684), TX(9)}; invoke(t13902, NM(920), SITE(8820), t13903, uint32_t(2)); }); }); Value e_12860 = ({ const Value t13904 = S37_12856; ({ const Value t13905[] = {({ const Value t13906[] = {S37_12856}; call(G.breed_1130, undefined, t13906, uint32_t(1)); }), big3_12859}; invoke(t13904, NM(921), SITE(8821), t13905, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13907 = big3_12859; ({ const Value t13908[] = {add(get(S37_12856, NM(7), SITE(8822)), Value(2.2)), get(S37_12856, NM(108), SITE(8823))}; invoke(t13907, NM(918), SITE(8824), t13908, uint32_t(2)); }); })});
(void)({ const Value t13909[] = {S37_12856, d_12858, Value((-14.0))}; call(G.bark_1131, undefined, t13909, uint32_t(3)); });
(void)({ const bool t13910 = true; set(d_12858, NM(923), Value(t13910), SITE(8825)); t13910; });
{ double i_12861 = 0.0;
for (; (i_12861 < 3.0); (i_12861 = (i_12861 + 1.0))) {
{
(void)(co_await Each{({ const Value t13912 = d_12858; ({ const Value t13913[] = {add(get(S37_12856, NM(7), SITE(8826)), Value(0.9)), Value((num(get(S37_12856, NM(108), SITE(8827))) - 0.1)), made(SHAPE(181), {Value(2.0)})}; invoke(t13912, NM(918), SITE(8828), t13913, uint32_t(3)); }); })});
(void)({ const Value t13914[] = {S37_12856, d_12858, Value((-16.0))}; call(G.bark_1131, undefined, t13914, uint32_t(3)); });
(void)(co_await Each{({ const Value t13915 = d_12858; ({ const Value t13916[] = {add(get(S37_12856, NM(7), SITE(8829)), Value(0.5)), Value((num(get(S37_12856, NM(108), SITE(8830))) - 0.1))}; invoke(t13915, NM(918), SITE(8831), t13916, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t13917 = S37_12856; ({ const Value t13918[] = {({ const Value t13919 = big3_12859; ({ const Value t13920[] = {TX(792), Value(2.0)}; invoke(t13919, NM(922), SITE(8832), t13920, uint32_t(2)); }); }), ({ const Value t13921 = o_12857; ({ const Value t13922[] = {TX(923), Value(2.0)}; invoke(t13921, NM(922), SITE(8833), t13922, uint32_t(2)); }); })}; invoke(t13917, NM(270), SITE(8834), t13918, uint32_t(2)); }); })});
(void)({ const bool t13923 = false; set(d_12858, NM(923), Value(t13923), SITE(8835)); t13923; });
(void)({ const Value t13924 = S37_12856; ({ const Value t13925[] = {({ const Value t13926 = big3_12859; ({ const Value t13927[] = {Value(1.0)}; invoke(t13926, NM(924), SITE(8836), t13927, uint32_t(1)); }); })}; invoke(t13924, NM(317), SITE(8837), t13925, uint32_t(1)); }); });
(void)({ e_12860; undefined; });
(void)(co_await Each{({ const Value t13928 = o_12857; ({ const Value t13929[] = {Value((-1.0)), made(SHAPE(181), {Value(0.9)})}; invoke(t13928, NM(924), SITE(8838), t13929, uint32_t(2)); }); })});
co_return undefined;
}
Value w896(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g896(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32585
static Sleeper g1092(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13264 = c[0]; 
const Value t16435 = listOf(({ const Value t16434[] = {S37_13264, TX(672), Value(2.0)}; call(G.group_1109, undefined, t16434, uint32_t(3)); })); Value a2_13265 = element(t16435, 0.0); Value b_13266 = element(t16435, 1.0);
(void)(co_await Each{({ const Value t16436 = S37_13264; ({ const Value t16437[] = {({ const Value t16438 = a2_13265; ({ const Value t16439[] = {add(get(S37_13264, NM(7), SITE(10536)), Value(0.5)), get(S37_13264, NM(108), SITE(10537)), made(SHAPE(181), {Value(0.8)})}; invoke(t16438, NM(918), SITE(10538), t16439, uint32_t(3)); }); }), ({ const Value t16440 = b_13266; ({ const Value t16441[] = {Value((num(get(S37_13264, NM(7), SITE(10539))) - 0.5)), get(S37_13264, NM(108), SITE(10540)), made(SHAPE(181), {Value(0.8)})}; invoke(t16440, NM(918), SITE(10541), t16441, uint32_t(3)); }); })}; invoke(t16436, NM(270), SITE(10542), t16437, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16442[] = {S37_13264, a2_13265, b_13266, Value(14.0)}; call(G.chat_6079, undefined, t16442, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16443 = S37_13264; ({ const Value t16444[] = {({ const Value t16445 = a2_13265; ({ const Value t16446[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t16445, NM(924), SITE(10543), t16446, uint32_t(2)); }); }), ({ const Value t16447 = b_13266; ({ const Value t16448[] = {Value((-1.0)), made(SHAPE(181), {Value(0.8)})}; invoke(t16447, NM(924), SITE(10544), t16448, uint32_t(2)); }); })}; invoke(t16443, NM(270), SITE(10545), t16444, uint32_t(2)); }); })});
co_return undefined;
}
Value w1092(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1092(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33844
Value w1241(const Call& c) { (void)c;     Value a2_13593 = c[0]; 
return ({ const Value t19129 = a2_13593; ({ const Value t19130[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t19129, NM(924), SITE(12394), t19130, uint32_t(2)); }); });
}
// function 34161
Value w1274(const Call& c) { (void)c;     Value a2_13689 = c[0]; 
return ({ const Value t19702 = a2_13689; invoke(t19702, NM(924), SITE(12724), nullptr, uint32_t(0)); });
}
// draw 38076
Value f1487(Value K_14423, Value a2_14424, Value x_14425, Value y_14426, double m3_14427) { Globals& G = *now_; 
double roof4_14428 = (equal(({ Value t23467; t23467 = ({ const Value t23469 = ({ const Value t23468 = get(K_14423, NM(873), SITE(15197)); if (t23468.none()) goto L23466; get(t23468, NM(929), SITE(15198)); }); if (t23469.none()) goto L23466; get(t23469, NM(56), SITE(15199)); }); L23466: t23467; }), TX(40)) ? ({ double t23456 = ({ Value t23454 = ({ const Value t23451[] = {Value(((17.0 - num(({ const Value t23452[] = {get(a2_14424, NM(7), SITE(15189))}; call(G.abs7_1164, undefined, t23452, uint32_t(1)); }))) / 4.0))}; call(G.clamp6_1168, undefined, t23451, uint32_t(1)); }); (num(t23454) * num(({ const Value t23453[] = {Value(((25.0 - num(get(a2_14424, NM(108), SITE(15190)))) / 2.0))}; call(G.clamp6_1168, undefined, t23453, uint32_t(1)); }))); }); (t23456 * num(({ const Value t23455[] = {Value(((num(get(a2_14424, NM(108), SITE(15191))) - 12.4) / 2.0))}; call(G.clamp6_1168, undefined, t23455, uint32_t(1)); }))); }) : (equal(({ Value t23463; t23463 = ({ const Value t23465 = ({ const Value t23464 = get(K_14423, NM(873), SITE(15194)); if (t23464.none()) goto L23462; get(t23464, NM(929), SITE(15195)); }); if (t23465.none()) goto L23462; get(t23465, NM(56), SITE(15196)); }); L23462: t23463; }), TX(41)) ? (0.15 + ({ double t23461 = (0.65 * num(({ const Value t23457[] = {Value(((num(get(a2_14424, NM(108), SITE(15192))) - 20.0) / 3.0))}; call(G.clamp6_1168, undefined, t23457, uint32_t(1)); }))); (t23461 * num(({ Arr* t23458 = array(1); spread(t23458, ({ const Value t23459 = G.LAMPS3_1086; ({ const Value t23460[] = {Value(function(w1488, "", 1, {a2_14424}, 2))}; invoke(t23459, NM(16), SITE(15193), t23460, uint32_t(1)); }); })); const Value t23458r = call(G.max8_1163, undefined, t23458->a, uint32_t(t23458->n)); keep(t23458); t23458r; }))); })) : 0.25)); Value tint4_14429 = ({ const Value t23470[] = {K_14423, Value(roof4_14428)}; call(G.toner_1182, undefined, t23470, uint32_t(2)); }); Value line8_14430 = (truthy(get(K_14423, NM(872), SITE(15202))) ? TX(1339) : ({ const Value t23471 = K_14423; ({ const Value t23472[] = {get(K_14423, NM(48), SITE(15200)), Value(0.7)}; invoke(t23471, NM(233), SITE(15201), t23472, uint32_t(2)); }); }));
if (truthy(get(a2_14424, NM(984), SITE(15203)))) {
{
(void)({ const Value t23473 = get(K_14423, NM(128), SITE(15204)); invoke(t23473, NM(31), SITE(15205), nullptr, uint32_t(0)); });
(void)({ const Value t23474 = get(K_14423, NM(128), SITE(15206)); const Value t23476 = get(t23474, NM(45), SITE(15207)); const double t23477 = (num(t23476) * num(({ const Value t23478[] = {get(a2_14424, NM(984), SITE(15208))}; call(G.clamp6_1168, undefined, t23478, uint32_t(1)); }))); set(t23474, NM(45), Value(t23477), SITE(15209)); t23477; });
}
}
if (truthy(get(a2_14424, NM(936), SITE(15210)))) {
{
(void)({ const Value t23485 = ({ const Value t23484 = ({ Value t23483 = G.THINGS_1189; element(t23483, ({ const Value t23482 = ({ const Value t23481 = ({ const Value t23479[] = {K_14423, a2_14424}; call(G.outside_1183, undefined, t23479, uint32_t(2)); }); !truthy(t23481) ? t23481 : ({ Value t23480 = G.PACKS2_1188; element(t23480, get(a2_14424, NM(936), SITE(15211))); }); }); truthy(t23482) ? t23482 : get(a2_14424, NM(936), SITE(15212)); })); }); truthy(t23484) ? t23484 : Value(function(w1489, "", 0, {}, 2)); }); ({ const Value t23486[] = {K_14423, a2_14424, x_14425, y_14426, Value(m3_14427), tint4_14429, line8_14430}; call(t23485, undefined, t23486, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_14424, NM(946), SITE(15213)))) {
{
Value B12_14432 = ({ Value t23487 = G.BEASTS_952; element(t23487, get(a2_14424, NM(946), SITE(15214))); }); Value lying5_14433 = get(a2_14424, NM(764), SITE(15215)); Value cloth4_14434 = ({ const bool t23489 = !truthy(get(K_14423, NM(872), SITE(15216))); !t23489 ? Value(t23489) : ({ const Value t23488[] = {K_14423, a2_14424}; call(G.clothes_1184, undefined, t23488, uint32_t(2)); }); });
if (truthy(B12_14432)) {
{
if ((!truthy(get(a2_14424, NM(635), SITE(15217))) && !truthy(get(a2_14424, NM(321), SITE(15218))))) {
(void)({ Value t23494 = x_14425; Value t23495 = y_14426; f1485(K_14423, t23494, t23495, (({ Value t23493 = ({ const Value t23491 = get(B12_14432, NM(299), SITE(15219)); truthy(t23491) ? t23491 : ({ const Value t23490[] = {Value(0.2), Value((num(get(B12_14432, NM(428), SITE(15220))) * 0.7))}; call(G.max8_1163, undefined, t23490, uint32_t(2)); }); }); (num(t23493) * num(({ const Value t23492 = get(a2_14424, NM(135), SITE(15221)); truthy(t23492) ? t23492 : Value(1.0); }))); }) * m3_14427)); });
}
Value o_14435 = made(SHAPE(279), {get(a2_14424, NM(114), SITE(15222)), (({ Value t23502 = get(a2_14424, NM(111), SITE(15231)); equal(t23502, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B12_14432, NM(307), SITE(15230))) ? get(a2_14424, NM(111), SITE(15223)) : Value(({ double t23501 = ({ Value t23500 = get(a2_14424, NM(111), SITE(15224)); (num(t23500) / num(({ const Value t23499 = ({ const Value t23498 = ({ const Value t23496[] = {get(a2_14424, NM(946), SITE(15225)), get(a2_14424, NM(336), SITE(15226)), get(a2_14424, NM(135), SITE(15227))}; call(G.STRIDE_905, undefined, t23496, uint32_t(3)); }); truthy(t23498) ? t23498 : ({ Value t23497 = G.PACE_1143; element(t23497, get(a2_14424, NM(946), SITE(15228))); }); }); truthy(t23499) ? t23499 : Value((num(get(B12_14432, NM(428), SITE(15229))) * 0.85)); }))); }); (t23501 * G.TAU19_1167); })))), get(a2_14424, NM(49), SITE(15232)), tint4_14429, get(a2_14424, NM(91), SITE(15233)), get(a2_14424, NM(380), SITE(15234)), get(a2_14424, NM(490), SITE(15235)), get(a2_14424, NM(169), SITE(15236)), get(a2_14424, NM(756), SITE(15237)), get(a2_14424, NM(336), SITE(15238)), get(a2_14424, NM(581), SITE(15239)), get(a2_14424, NM(820), SITE(15240)), get(a2_14424, NM(474), SITE(15241)), get(a2_14424, NM(814), SITE(15242)), get(a2_14424, NM(131), SITE(15243)), get(a2_14424, NM(634), SITE(15244)), get(a2_14424, NM(815), SITE(15245)), ({ const Value t23503 = get(a2_14424, NM(761), SITE(15246)); truthy(t23503) ? t23503 : Value(0.0); }), ({ double t23506 = ({ Value t23505 = get(K_14423, NM(123), SITE(15247)); (num(t23505) * num(({ const Value t23504 = get(a2_14424, NM(754), SITE(15248)); truthy(t23504) ? t23504 : Value(5.0); }))); }); add(Value(t23506), get(a2_14424, NM(49), SITE(15249))); }), get(a2_14424, NM(971), SITE(15250)), get(a2_14424, NM(762), SITE(15251)), lying5_14433, get(a2_14424, NM(135), SITE(15252)), get(K_14423, NM(123), SITE(15253)), Value(0.8), line8_14430});
if (truthy(get(a2_14424, NM(985), SITE(15254)))) {
{
(void)({ const Value t23507 = get(K_14423, NM(128), SITE(15255)); invoke(t23507, NM(31), SITE(15256), nullptr, uint32_t(0)); });
(void)({ const Value t23508 = get(K_14423, NM(128), SITE(15257)); ({ const Value t23509[] = {x_14425, y_14426}; invoke(t23508, NM(180), SITE(15258), t23509, uint32_t(2)); }); });
(void)({ const Value t23510 = get(K_14423, NM(128), SITE(15259)); ({ const Value t23511[] = {get(a2_14424, NM(985), SITE(15260))}; invoke(t23510, NM(556), SITE(15261), t23511, uint32_t(1)); }); });
(void)(x_14425 = (y_14426 = Value(0.0)));
}
}
if (truthy(({ const Value t23512 = get(B12_14432, NM(307), SITE(15262)); !truthy(t23512) ? t23512 : Value(!less(get(a2_14424, NM(581), SITE(15263)), Value(0.01), 1)); }))) {
(void)({ const Value t23513 = B12_14432; ({ const Value t23514[] = {get(K_14423, NM(128), SITE(15264)), x_14425, y_14426, Value(m3_14427), ({ Obj* t23515 = object(2); copyInto(t23515, o_14435); t23515->put(NM(284), Value(function(w1490, "tone", 1, {tint4_14429}, 2))); Value{t23515}; })}; invoke(t23513, NM(307), SITE(15265), t23514, uint32_t(5)); }); });
} else {
(void)({ Value t23531 = get(K_14423, NM(128), SITE(15266)); Value t23532 = get(a2_14424, NM(946), SITE(15267)); Value t23533 = x_14425; Value t23534 = y_14426; f737(t23531, t23532, t23533, t23534, Value(m3_14427), ({ Obj* t23516 = object(8); copyInto(t23516, o_14435); copyInto(t23516, (truthy(cloth4_14434) ? made(SHAPE(280), {made(SHAPE(281), {({ const Value t23517[] = {get(cloth4_14434, NM(776), SITE(15268))}; call(tint4_14429, undefined, t23517, uint32_t(1)); }), ({ const Value t23518[] = {get(cloth4_14434, NM(147), SITE(15269))}; call(tint4_14429, undefined, t23518, uint32_t(1)); }), ({ const Value t23520 = get(cloth4_14434, NM(580), SITE(15270)); !truthy(t23520) ? t23520 : ({ const Value t23519[] = {get(cloth4_14434, NM(580), SITE(15271))}; call(tint4_14429, undefined, t23519, uint32_t(1)); }); })})}) : Value(0.0))); t23516->put(NM(161), ({ const Value t23521[] = {(truthy(cloth4_14434) ? get(cloth4_14434, NM(173), SITE(15272)) : get(a2_14424, NM(173), SITE(15273)))}; call(tint4_14429, undefined, t23521, uint32_t(1)); })); t23516->put(NM(315), ({ const Value t23522[] = {({ const Value t23523[] = {(truthy(cloth4_14434) ? get(cloth4_14434, NM(173), SITE(15274)) : get(a2_14424, NM(173), SITE(15275)))}; call(G.dark_1185, undefined, t23523, uint32_t(1)); })}; call(tint4_14429, undefined, t23522, uint32_t(1)); })); t23516->put(NM(757), ({ const Value t23525 = get(a2_14424, NM(757), SITE(15276)); !truthy(t23525) ? t23525 : ({ const Value t23524[] = {get(a2_14424, NM(757), SITE(15277))}; call(tint4_14429, undefined, t23524, uint32_t(1)); }); })); t23516->put(NM(541), (truthy(get(a2_14424, NM(541), SITE(15280))) ? ({ const Value t23526[] = {get(a2_14424, NM(541), SITE(15278))}; call(tint4_14429, undefined, t23526, uint32_t(1)); }) : (truthy(cloth4_14434) ? ({ const Value t23527[] = {get(a2_14424, NM(173), SITE(15279))}; call(tint4_14429, undefined, t23527, uint32_t(1)); }) : ({ 0.0; undefined; })))); t23516->put(NM(787), ({ const Value t23528[] = {TX(473)}; call(tint4_14429, undefined, t23528, uint32_t(1)); })); t23516->put(NM(785), ({ const Value t23530 = get(a2_14424, NM(785), SITE(15281)); !truthy(t23530) ? t23530 : ({ const Value t23529[] = {TX(1340)}; call(tint4_14429, undefined, t23529, uint32_t(1)); }); })); Value{t23516}; })); });
}
if (truthy(get(a2_14424, NM(985), SITE(15282)))) {
(void)({ const Value t23535 = get(K_14423, NM(128), SITE(15283)); invoke(t23535, NM(38), SITE(15284), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_14424, NM(635), SITE(15285)))) {
(void)({ Value t23537 = x_14425; Value t23538 = y_14426; f1485(K_14423, t23537, t23538, ((0.35 * m3_14427) * num(({ const Value t23536 = get(a2_14424, NM(135), SITE(15286)); truthy(t23536) ? t23536 : Value(1.0); })))); });
}
Value out10_14438 = ({ const Value t23539[] = {K_14423, a2_14424}; call(G.outside_1183, undefined, t23539, uint32_t(2)); });
(void)({ Value t23543 = get(K_14423, NM(128), SITE(15287)); Value t23544 = x_14425; Value t23545 = y_14426; f523(t23543, t23544, t23545, Value(m3_14427), ({ Obj* t23540 = object(6); copyInto(t23540, a2_14424); copyInto(t23540, ({ const Value t23541[] = {K_14423, a2_14424}; call(G.clothes_1184, undefined, t23541, uint32_t(2)); })); t23540->put(NM(291), tint4_14429); t23540->put(NM(48), line8_14430); t23540->put(NM(123), ({ Value t23542 = get(K_14423, NM(123), SITE(15288)); add(t23542, get(a2_14424, NM(49), SITE(15289))); })); t23540->put(NM(122), get(a2_14424, NM(122), SITE(15290))); Value{t23540}; })); });
if (truthy(({ const Value t23546 = get(a2_14424, NM(101), SITE(15291)); !truthy(t23546) ? t23546 : Value(!truthy(out10_14438)); }))) {
{
const Value t23547 = listOf(get(a2_14424, NM(101), SITE(15292))); Value k_14439 = element(t23547, 0.0); Value dx_14440 = element(t23547, 1.0); Value dy_14441 = element(t23547, 2.0); Value col_14442 = element(t23547, 3.0); double h4_14443 = (num(({ const Value t23548 = get(a2_14424, NM(135), SITE(15293)); truthy(t23548) ? t23548 : Value(1.0); })) * m3_14427);
(void)({ Value t23554 = get(K_14423, NM(128), SITE(15294)); Value t23555 = ({ Value t23549 = x_14425; add(t23549, Value(((num(get(a2_14424, NM(114), SITE(15295))) * num(dx_14440)) * h4_14443))); }); double t23556 = ({ Value t23550 = y_14426; (num(t23550) - (num(dy_14441) * h4_14443)); }); f737(t23554, k_14439, t23555, Value(t23556), Value(m3_14427), made(SHAPE(282), {get(a2_14424, NM(114), SITE(15296)), ({ const Value t23551[] = {({ const Value t23552 = col_14442; truthy(t23552) ? t23552 : TX(382); })}; call(tint4_14429, undefined, t23551, uint32_t(1)); }), ({ const Value t23553[] = {TX(83)}; call(tint4_14429, undefined, t23553, uint32_t(1)); }), line8_14430, Value((num(get(K_14423, NM(123), SITE(15297))) * 4.0)), get(K_14423, NM(123), SITE(15298)), get(a2_14424, NM(49), SITE(15299))})); });
}
}
}
}
}
if (truthy(get(a2_14424, NM(984), SITE(15300)))) {
(void)({ const Value t23557 = get(K_14423, NM(128), SITE(15301)); invoke(t23557, NM(38), SITE(15302), nullptr, uint32_t(0)); });
}
return undefined;
}
// weatherOn 50178
Value f1766(Value world_17001, Value here3_17002, Value L3_17003, Value time_17004, Value s2_17005) { Globals& G = *now_; 
Value W8_17006 = get(world_17001, NM(410), SITE(19092));
if ((!truthy(get(world_17001, NM(490), SITE(19093))) || !truthy(({ Value t29179; t29179 = ({ const Value t29180 = W8_17006; if (t29180.none()) goto L29178; get(t29180, NM(1271), SITE(19094)); }); L29178: t29179; })))) {
return null;
}
Value q2_17007 = ({ const Value t29181 = G.views_1484; ({ const Value t29182[] = {world_17001}; invoke(t29181, NM(176), SITE(19095), t29182, uint32_t(1)); }); });
if (!truthy(q2_17007)) {
(void)({ const Value t29183 = G.views_1484; ({ const Value t29184[] = {world_17001, (q2_17007 = ({ const Value t29185[] = {world_17001}; construct(G.View_1487, t29185, uint32_t(1)); }))}; invoke(t29183, NM(179), SITE(19096), t29184, uint32_t(2)); }); });
}
(void)({ const Value t29186 = q2_17007; ({ const Value t29187[] = {here3_17002, L3_17003, time_17004, s2_17005}; invoke(t29186, NM(1188), SITE(19097), t29187, uint32_t(4)); }); });
return q2_17007;
}
// function 52674
Value w1831(const Call& c) { (void)c;   const Value c2_17363 = c.fn->held_()[0];  Value p_17480 = c[0]; Value x_17481 = c[1]; Value y_17482 = c[2]; Value k_17483 = c[3]; 
if (equal(get(p_17480, NM(135), SITE(19593)), TX(89))) {
(void)f1829(p_17480, x_17481, y_17482, k_17483, 1.0, c2_17363);
}
return undefined;
}
// dashes 53190
Value f1880(Value z_17796, Value k_17797, double a2_17798, Value on13_17799, double w_17800, Value kinds4_17754, Value parts4_17749, Value S37_17740, Value smear_17730, Value v_17732, Value c2_17721, Value at14_17746, Value X02_17735, Value dX_17737, Value M7_17734, Value bare6_17747, Value kindOf7_17753, Value PX_17722, Value PY_17723, Value H6_17739, Value css12_17725, Value A_2_17748, Value Q2_17733, Value mixc16_17726, Value WHITE32_17728, Value L3_17727, Value white2_17744) { Globals& G = *now_; if (missing(w_17800)) w_17800 = 1.0; 
for (Walk t30760(kinds4_17754); t30760.next();) { Value kind3_17801 = t30760.now();
for (Walk t30761(parts4_17749); t30761.next();) { Value u_17802 = t30761.now();
{
if (equal(get(get(u_17802, NM(135), SITE(20009)), NM(56), SITE(20010)), TX(28))) {
continue;
}
const Value t30762 = listOf(element(S37_17740, kind3_17801)); Value on__17803 = element(t30762, 0.0); Value off__17804 = element(t30762, 1.0); Value per_17805 = add(on__17803, off__17804); double soft9_17806 = (num(smear_17730) * 0.8); double thin2_17807 = ({ double t30764 = (num(on__17803) / num(add(on__17803, Value((soft9_17806 * 1.4))))); (t30764 * (1.0 - (0.45 * num(({ const Value t30763[] = {Value((num(v_17732) / 95.0))}; call(G.clamp11_1609, undefined, t30763, uint32_t(1)); }))))); }); Value l_17808 = ({ double t30765 = (num(get(u_17802, NM(95), SITE(20011))) - num(on__17803)); f1875(w_17800, Value(t30765), add(get(u_17802, NM(96), SITE(20012)), on__17803), smear_17730, A_2_17748); });
bool any2_17809 = false;
(void)({ const Value t30766 = c2_17721; invoke(t30766, NM(159), SITE(20013), nullptr, uint32_t(0)); });
{ double j_17810 = std::floor((num(get(u_17802, NM(95), SITE(20014))) / num(per_17805)));
for (; ({ double t30768 = (j_17810 * num(per_17805)); less(Value(t30768), get(u_17802, NM(96), SITE(20015)), 0); }); (j_17810 = (j_17810 + 1.0))) {
{
double X_17811 = (j_17810 * num(per_17805)); double mid__17812 = (X_17811 + (num(on__17803) / 2.0));
if ((less(Value(mid__17812), get(u_17802, NM(95), SITE(20016)), 0) || less(Value(mid__17812), get(u_17802, NM(96), SITE(20017)), 3))) {
continue;
}
Value A3_17813 = f1873(Value(mid__17812), Q2_17733, X02_17735, dX_17737, M7_17734); Value i_17814 = ({ const Value t30769[] = {Value(Jround(((mid__17812 - num(X02_17735)) / num(dX_17737)))), Value(0.0), M7_17734}; call(G.clamp11_1609, undefined, t30769, uint32_t(3)); });
if (truthy(({ const Value t30772 = ({ const Value t30770 = element(bare6_17747, i_17814); truthy(t30770) ? t30770 : Value((less(lengthOf(kinds4_17754, SITE(20018)), Value(1.0), 1) && !equal(f1878(A3_17813), kind3_17801))); }); truthy(t30772) ? t30772 : Value(!truthy(({ const Value t30771[] = {A3_17813, i_17814}; call(on13_17799, undefined, t30771, uint32_t(2)); }))); }))) {
continue;
}
Value Z6_17815 = ({ const Value t30773[] = {A3_17813}; call(z_17796, undefined, t30773, uint32_t(1)); });
double from3_17816 = (X_17811 - soft9_17806);
for (Walk t30774(({ Arr* t30776 = array(2); spread(t30776, l_17808); t30776->push(listed({add(add(Value(X_17811), on__17803), Value(soft9_17806)), Value(1000000000000.0)})); Value{t30776}; })); t30774.next();) { const Value t30775 = listOf(t30774.now()); Value g0_17817 = element(t30775, 0.0); Value g1_17818 = element(t30775, 1.0);
{
if ((less(g1_17818, Value(from3_17816), 2) || less(g0_17817, add(add(Value(X_17811), on__17803), Value(soft9_17806)), 1))) {
continue;
}
if (less(g0_17817, Value((from3_17816 + 0.1)), 1)) {
{
(void)({ const Value t30777 = c2_17721; ({ const Value t30778[] = {({ const Value t30779[] = {Value(from3_17816), Z6_17815}; call(PX_17722, undefined, t30779, uint32_t(2)); }), ({ const Value t30780[] = {({ const Value t30781[] = {Value(from3_17816)}; call(H6_17739, undefined, t30781, uint32_t(1)); }), Z6_17815}; call(PY_17723, undefined, t30780, uint32_t(2)); })}; invoke(t30777, NM(166), SITE(20019), t30778, uint32_t(2)); }); });
(void)({ const Value t30782 = c2_17721; ({ const Value t30783[] = {({ const Value t30784[] = {g0_17817, Z6_17815}; call(PX_17722, undefined, t30784, uint32_t(2)); }), ({ const Value t30785[] = {({ const Value t30786[] = {g0_17817}; call(H6_17739, undefined, t30786, uint32_t(1)); }), Z6_17815}; call(PY_17723, undefined, t30785, uint32_t(2)); })}; invoke(t30782, NM(165), SITE(20020), t30783, uint32_t(2)); }); });
(void)(any2_17809 = true);
}
}
(void)(from3_17816 = Jmax(from3_17816, num(g1_17818)));
}
}
}
} }
if (!any2_17809) {
continue;
}
(void)({ const Value t30788 = ({ const Value t30787[] = {f1872(k_17797, mixc16_17726, WHITE32_17728, L3_17727, white2_17744), Value(((a2_17798 * thin2_17807) * f1874(get(get(u_17802, NM(135), SITE(20021)), NM(267), SITE(20022)))))}; call(css12_17725, undefined, t30787, uint32_t(2)); }); set(c2_17721, NM(158), t30788, SITE(20023)); t30788; });
(void)({ const double t30789 = 1.5; set(c2_17721, NM(162), Value(t30789), SITE(20024)); t30789; });
(void)({ const Value t30790 = c2_17721; invoke(t30790, NM(163), SITE(20025), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// rimmed 54338
Value f1969(Value K_18546, Value ink_18547, Value a2_18548) { Globals& G = *now_; 
const Value t32045 = K_18546; needObject(t32045); Value c2_18549 = get(t32045, NM(128), SITE(20604)); Value L3_18550 = get(t32045, NM(171), SITE(20605)); Value css12_18551 = get(t32045, NM(233), SITE(20606)); Value mixc16_18552 = get(t32045, NM(234), SITE(20607)); Value box10_18553 = get(t32045, NM(82), SITE(20608)); Value right_18554 = get(t32045, NM(300), SITE(20609));
if (less(get(L3_18550, NM(206), SITE(20610)), Value(0.02), 0)) {
return ({ const Value t32046[] = {ink_18547, a2_18548}; call(css12_18551, undefined, t32046, uint32_t(2)); });
}
Value g_18555 = ({ const Value t32047 = c2_18549; ({ const Value t32048[] = {get(box10_18553, NM(7), SITE(20611)), Value(0.0), right_18554, Value(0.0)}; invoke(t32047, NM(265), SITE(20612), t32048, uint32_t(4)); }); }); Value S37_18556 = get(L3_18550, NM(84), SITE(20613));
{ double i_18557 = 0.0;
for (; (i_18557 <= 2.0); (i_18557 = (i_18557 + 1.0))) {
(void)({ const Value t32050 = g_18555; ({ const Value t32051[] = {Value((i_18557 / 2.0)), ({ const Value t32052[] = {({ const Value t32053[] = {ink_18547, get(L3_18550, NM(231), SITE(20614)), Value(({ Value t32056 = get(L3_18550, NM(206), SITE(20615)); (num(t32056) * num(({ const Value t32054[] = {Value((0.35 + ({ double t32055 = (0.45 * num(S37_18556)); (t32055 * (i_18557 - 1.0)); })))}; call(G.clamp4_222, undefined, t32054, uint32_t(1)); }))); }))}; call(mixc16_18552, undefined, t32053, uint32_t(3)); }), a2_18548}; call(css12_18551, undefined, t32052, uint32_t(2)); })}; invoke(t32050, NM(43), SITE(20616), t32051, uint32_t(2)); }); });
} }
return g_18555;
}
// function 56339
Value w2032(const Call& c) { (void)c;     Value a2_19325 = c[0]; Value q2_19326 = c[1]; 
return Value(Jmax(num(a2_19325), num(lengthOf(get(q2_19326, NM(199), SITE(22322)), SITE(22323)))));
}
// looks 57384
Value f2095(Value i_19852, Value world_18575) { Globals& G = *now_; 
Value P15_19854 = ({ const Value t36240 = get(get(world_18575, NM(78), SITE(23236)), NM(129), SITE(23237)); truthy(t36240) ? t36240 : Value(object()); }); Value S_2_19855 = ({ const Value t36241 = get(P15_19854, NM(137), SITE(23238)); truthy(t36241) ? t36241 : G.SHIRTS_1750; }); Value T_2_19856 = ({ const Value t36242 = get(P15_19854, NM(131), SITE(23239)); truthy(t36242) ? t36242 : G.TROUSERS_1751; }); Value H_2_19857 = ({ const Value t36243 = get(P15_19854, NM(132), SITE(23240)); truthy(t36243) ? t36243 : G.HAIRS_1752; }); Value K_2_19858 = ({ const Value t36244 = get(P15_19854, NM(133), SITE(23241)); truthy(t36244) ? t36244 : listed({TX(303), TX(1027), TX(1815)}); });
return made(SHAPE(398), {element(S_2_19855, double(i32(({ Value t36245 = f2096(0.0, world_18575, i_19852); (num(t36245) * num(lengthOf(S_2_19855, SITE(23242)))); })) | i32(0.0))), element(T_2_19856, double(i32(({ Value t36246 = f2096(1.0, world_18575, i_19852); (num(t36246) * num(lengthOf(T_2_19856, SITE(23243)))); })) | i32(0.0))), element(H_2_19857, double(i32(({ Value t36247 = f2096(2.0, world_18575, i_19852); (num(t36247) * num(lengthOf(H_2_19857, SITE(23244)))); })) | i32(0.0))), element(K_2_19858, double(i32(({ Value t36248 = f2096(3.0, world_18575, i_19852); (num(t36248) * num(lengthOf(K_2_19858, SITE(23245)))); })) | i32(0.0)))});
}
Value w2095(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; return Value(f2095(c[0], world_18575)); }
// signAt 55502
Value f2261(Value X_20871, Value world_18575, Box* land_18591) { Globals& G = *now_; 
Value q2_20872 = ({ const Value t38766 = world_18575; ({ const Value t38767[] = {X_20871}; invoke(t38766, NM(116), SITE(24709), t38767, uint32_t(1)); }); });
return ({ Value t38772 = ({ const Value t38768[] = {q2_20872}; call(G.farOf_240, undefined, t38768, uint32_t(1)); }); add(t38772, ({ const Value t38769[] = {q2_20872, Value((-1.0)), ({ const Value t38770 = get(land_18591->v, NM(84), SITE(24710)); ({ const Value t38771[] = {X_20871, Value((-1.0))}; invoke(t38770, NM(505), SITE(24711), t38771, uint32_t(2)); }); })}; call(G.signOff_985, undefined, t38769, uint32_t(3)); })); });
}
// function 63966
Value w2456(const Call& c) { Globals& G = *now_; (void)c;   const Value w_21979 = c.fn->held_()[0]; const double bare6_21976 = num(c.fn->held_()[1]);  Value v_21980 = c[0]; Value i_21981 = c[1]; 
return ({ const Value t40779[] = {v_21980, element(w_21979, i_21981), Value(bare6_21976)}; call(G.mix3_223, undefined, t40779, uint32_t(3)); });
}
// function 69096
Value w2560(const Call& c) { (void)c;   const double a2_22706 = num(c.fn->held_()[0]); const double w_22707 = num(c.fn->held_()[1]); const double h4_22708 = num(c.fn->held_()[2]);  Value u_22725 = c[0]; 
return listed({Value((a2_22706 + (w_22707 * num(u_22725)))), Value(((h4_22708 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_22725) * M_PI) * 3.0))))))});
}
// function 73459
Value w2740(const Call& c) { (void)c;   const Value tall2_24004 = c.fn->held_()[0];  Value q2_24026 = c[0]; 
return Value(({ Value t45092 = element(q2_24026, 2.0); less(t45092, Value((num(element(tall2_24004, 0.0)) * 0.5)), 1); }));
}
// r 81764
Value f2907(double e_25627, Value world_25607, Value n3_25598, Box* i_25618) { Globals& G = *now_; 
return ({ const Value t48436[] = {get(world_25607, NM(106), SITE(30608)), Value(((1730.0 + e_25627) + (num(n3_25598) * 7.0))), i_25618->v}; call(G.hash_226, undefined, t48436, uint32_t(3)); });
}
// done2 83924
Value f2953(Box* l_26022, Value c2_26003, Value PX_26007, double z1_26015, Value PY_26008, Value K_26002, double z0_26016, Value css12_26004, Value mixc16_26005, Value L3_26006, Value sky2_26021) { Globals& G = *now_; 
if (less(lengthOf(l_26022->v, SITE(31065)), Value(2.0), 0)) {
{
(void)(l_26022->v = Value(array()));
return undefined;
}
}
(void)({ const Value t49207 = c2_26003; invoke(t49207, NM(159), SITE(31066), nullptr, uint32_t(0)); });
(void)({ const Value t49208 = l_26022->v; ({ const Value t49209[] = {Value(function(w2954, "", 2, {c2_26003, PX_26007, Value(z1_26015), PY_26008, K_26002}, 2))}; invoke(t49208, NM(21), SITE(31067), t49209, uint32_t(1)); }); });
for (Walk t49210(({ const Value t49212 = ({ const Value t49211 = l_26022->v; invoke(t49211, NM(211), SITE(31068), nullptr, uint32_t(0)); }); invoke(t49212, NM(201), SITE(31069), nullptr, uint32_t(0)); })); t49210.next();) { Value X_26028 = t49210.now();
(void)({ const Value t49213 = c2_26003; ({ const Value t49214[] = {({ const Value t49215[] = {X_26028, Value(z0_26016)}; call(PX_26007, undefined, t49215, uint32_t(2)); }), add(({ const Value t49216[] = {({ const Value t49217[] = {K_26002, X_26028}; call(G.levOf_2572, undefined, t49217, uint32_t(2)); }), Value(z0_26016)}; call(PY_26008, undefined, t49216, uint32_t(2)); }), Value(1.0))}; invoke(t49213, NM(165), SITE(31070), t49214, uint32_t(2)); }); });
}
(void)({ const Value t49218 = c2_26003; invoke(t49218, NM(164), SITE(31071), nullptr, uint32_t(0)); });
Value g_26025 = ({ const Value t49219 = c2_26003; ({ const Value t49220[] = {Value(0.0), ({ const Value t49221[] = {({ const Value t49222[] = {K_26002, element(l_26022->v, 0.0)}; call(G.levOf_2572, undefined, t49222, uint32_t(2)); }), Value(z1_26015)}; call(PY_26008, undefined, t49221, uint32_t(2)); }), Value(0.0), ({ const Value t49223[] = {({ const Value t49224[] = {K_26002, element(l_26022->v, 0.0)}; call(G.levOf_2572, undefined, t49224, uint32_t(2)); }), Value(z0_26016)}; call(PY_26008, undefined, t49223, uint32_t(2)); })}; invoke(t49219, NM(265), SITE(31072), t49220, uint32_t(4)); }); });
(void)({ const Value t49225 = g_26025; ({ const Value t49226[] = {Value(0.0), ({ const Value t49227[] = {({ const Value t49228[] = {({ const Value t49229[] = {({ const Value t49230 = L3_26006; ({ const Value t49231[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t49230, NM(267), SITE(31073), t49231, uint32_t(1)); }); }), sky2_26021, Value(0.24)}; call(mixc16_26005, undefined, t49229, uint32_t(3)); }), get(L3_26006, NM(78), SITE(31074)), Value(0.25)}; call(mixc16_26005, undefined, t49228, uint32_t(3)); })}; call(css12_26004, undefined, t49227, uint32_t(1)); })}; invoke(t49225, NM(43), SITE(31075), t49226, uint32_t(2)); }); });
(void)({ const Value t49232 = g_26025; ({ const Value t49233[] = {Value(0.3), ({ const Value t49234[] = {({ const Value t49235[] = {({ const Value t49236 = L3_26006; ({ const Value t49237[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t49236, NM(267), SITE(31076), t49237, uint32_t(1)); }); }), sky2_26021, Value(0.16)}; call(mixc16_26005, undefined, t49235, uint32_t(3)); })}; call(css12_26004, undefined, t49234, uint32_t(1)); })}; invoke(t49232, NM(43), SITE(31077), t49233, uint32_t(2)); }); });
(void)({ const Value t49238 = g_26025; ({ const Value t49239[] = {Value(1.0), ({ const Value t49240[] = {({ const Value t49241[] = {({ const Value t49242 = L3_26006; ({ const Value t49243[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t49242, NM(267), SITE(31078), t49243, uint32_t(1)); }); }), sky2_26021, Value(0.12)}; call(mixc16_26005, undefined, t49241, uint32_t(3)); })}; call(css12_26004, undefined, t49240, uint32_t(1)); })}; invoke(t49238, NM(43), SITE(31079), t49239, uint32_t(2)); }); });
(void)({ const Value t49244 = g_26025; set(c2_26003, NM(25), t49244, SITE(31080)); t49244; });
(void)({ const Value t49245 = c2_26003; invoke(t49245, NM(161), SITE(31081), nullptr, uint32_t(0)); });
(void)(l_26022->v = Value(array()));
return undefined;
}
// stop2 87239
Value f3004(Value k_26537, Value dir_26538, Value free4_26539, Value shut3_26501, Value q2_26504, Box* S37_26505, Value under12_26512) { 
return ({ const Value t50772 = shut3_26501; ({ const Value t50773[] = {made(SHAPE(459), {({ Value t50774 = element(get(q2_26504, NM(1585), SITE(31910)), k_26537); add(t50774, Value((num(dir_26538) * 1.2))); }), Value(0.0), Value(less(dir_26538, Value(0.0), 1)), Value(less(dir_26538, Value(0.0), 0)), free4_26539, made(SHAPE(104), {Value(function(w3005, "has", 1, {free4_26539, Value(reinterpret_cast<uint64_t>(S37_26505), 0), k_26537, under12_26512}, 2))})})}; invoke(t50772, NM(2), SITE(31911), t50773, uint32_t(1)); }); });
}
// t 89220
Value f3073(Value q2_27046, Value K_27034) { 
return ({ const Value t51685 = K_27034; ({ const Value t51686[] = {({ const Value t51687 = K_27034; ({ const Value t51688[] = {({ const Value t51689 = get(K_27034, NM(171), SITE(32561)); ({ const Value t51690[] = {q2_27046}; invoke(t51689, NM(267), SITE(32562), t51690, uint32_t(1)); }); }), get(get(K_27034, NM(171), SITE(32563)), NM(78), SITE(32564)), Value(0.1)}; invoke(t51687, NM(234), SITE(32565), t51688, uint32_t(3)); }); })}; invoke(t51685, NM(233), SITE(32566), t51686, uint32_t(1)); }); });
}
// function 89398
Value w3092(const Call& c) { Globals& G = *now_; (void)c;   const double h4_27154 = num(c.fn->held_()[0]); const double sd_27155 = num(c.fn->held_()[1]); const bool rock3_27122 = truthy(c.fn->held_()[2]); const Value i_27151 = c.fn->held_()[3]; const Value Q2_27114 = c.fn->held_()[4];  Value B12_27159 = c[0]; 
return f3078(B12_27159, 14.4, h4_27154, sd_27155, rock3_27122, add(i_27151, Value(std::floor((num(({ const Value t52050[] = {get(Q2_27114, NM(106), SITE(32773)), Value(7450.0)}; call(G.hash_226, undefined, t52050, uint32_t(2)); })) * 22.0)))));
}
// function 89600
Value w3128(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27280 = c.fn->held_()[0]; const double z_27282 = num(c.fn->held_()[1]); const Value Q2_27281 = c.fn->held_()[2]; const Value U2_27283 = c.fn->held_()[3];   
const Value t52239 = K_27280; needObject(t52239); Value c2_27284 = get(t52239, NM(128), SITE(32880)); const Value t52241 = listOf(({ const Value t52240[] = {K_27280, Value(z_27282), Value(3.0)}; call(G.span3_2740, undefined, t52240, uint32_t(3)); })); Value x02_27285 = element(t52241, 0.0); Value x12_27286 = element(t52241, 1.0); double a2_27287 = Jmax(num(x02_27285), num(({ const Value t52242 = Q2_27281; ({ const Value t52243[] = {Value(z_27282)}; invoke(t52242, NM(95), SITE(32881), t52243, uint32_t(1)); }); }))); double b_27288 = Jmin(num(x12_27286), num(({ const Value t52244 = Q2_27281; ({ const Value t52245[] = {Value(z_27282)}; invoke(t52244, NM(96), SITE(32882), t52245, uint32_t(1)); }); })));
if ((b_27288 <= a2_27287)) {
return undefined;
}
(void)({ const Value t52246 = c2_27284; invoke(t52246, NM(159), SITE(32883), nullptr, uint32_t(0)); });
{ double X_27289 = (std::ceil((a2_27287 / 2.4)) * 2.4);
for (; (X_27289 < b_27288); (void)(X_27289 = (X_27289 + 2.4))) {
{
(void)({ const Value t52248 = c2_27284; ({ const Value t52249[] = {({ const Value t52250 = K_27280; ({ const Value t52251[] = {Value(X_27289), Value(z_27282)}; invoke(t52250, NM(296), SITE(32884), t52251, uint32_t(2)); }); }), ({ const Value t52252 = K_27280; ({ const Value t52253[] = {add(({ const Value t52254 = Q2_27281; ({ const Value t52255[] = {Value(X_27289)}; invoke(t52254, NM(364), SITE(32885), t52255, uint32_t(1)); }); }), Value(0.3)), Value(z_27282)}; invoke(t52252, NM(297), SITE(32886), t52253, uint32_t(2)); }); })}; invoke(t52248, NM(166), SITE(32887), t52249, uint32_t(2)); }); });
(void)({ const Value t52256 = c2_27284; ({ const Value t52257[] = {({ const Value t52258 = K_27280; ({ const Value t52259[] = {Value(X_27289), Value(z_27282)}; invoke(t52258, NM(296), SITE(32888), t52259, uint32_t(2)); }); }), ({ const Value t52260 = K_27280; ({ const Value t52261[] = {add(({ const Value t52262 = Q2_27281; ({ const Value t52263[] = {Value(X_27289)}; invoke(t52262, NM(364), SITE(32889), t52263, uint32_t(1)); }); }), Value(1.4)), Value(z_27282)}; invoke(t52260, NM(297), SITE(32890), t52261, uint32_t(2)); }); })}; invoke(t52256, NM(165), SITE(32891), t52257, uint32_t(2)); }); });
}
} }
for (Walk t52264(listed({Value(0.85), Value(1.4)})); t52264.next();) { Value h4_27290 = t52264.now();
{
(void)({ const Value t52265 = c2_27284; ({ const Value t52266[] = {({ const Value t52267 = K_27280; ({ const Value t52268[] = {Value(a2_27287), Value(z_27282)}; invoke(t52267, NM(296), SITE(32892), t52268, uint32_t(2)); }); }), ({ const Value t52269 = K_27280; ({ const Value t52270[] = {add(({ const Value t52271 = Q2_27281; ({ const Value t52272[] = {Value(a2_27287)}; invoke(t52271, NM(364), SITE(32893), t52272, uint32_t(1)); }); }), h4_27290), Value(z_27282)}; invoke(t52269, NM(297), SITE(32894), t52270, uint32_t(2)); }); })}; invoke(t52265, NM(166), SITE(32895), t52266, uint32_t(2)); }); });
{ double X_27291 = (std::ceil((a2_27287 / 12.0)) * 12.0);
for (; (X_27291 < b_27288); (void)(X_27291 = (X_27291 + 12.0))) {
(void)({ const Value t52274 = c2_27284; ({ const Value t52275[] = {({ const Value t52276 = K_27280; ({ const Value t52277[] = {Value(X_27291), Value(z_27282)}; invoke(t52276, NM(296), SITE(32896), t52277, uint32_t(2)); }); }), ({ const Value t52278 = K_27280; ({ const Value t52279[] = {add(({ const Value t52280 = Q2_27281; ({ const Value t52281[] = {Value(X_27291)}; invoke(t52280, NM(364), SITE(32897), t52281, uint32_t(1)); }); }), h4_27290), Value(z_27282)}; invoke(t52278, NM(297), SITE(32898), t52279, uint32_t(2)); }); })}; invoke(t52274, NM(165), SITE(32899), t52275, uint32_t(2)); }); });
} }
(void)({ const Value t52282 = c2_27284; ({ const Value t52283[] = {({ const Value t52284 = K_27280; ({ const Value t52285[] = {Value(b_27288), Value(z_27282)}; invoke(t52284, NM(296), SITE(32900), t52285, uint32_t(2)); }); }), ({ const Value t52286 = K_27280; ({ const Value t52287[] = {add(({ const Value t52288 = Q2_27281; ({ const Value t52289[] = {Value(b_27288)}; invoke(t52288, NM(364), SITE(32901), t52289, uint32_t(1)); }); }), h4_27290), Value(z_27282)}; invoke(t52286, NM(297), SITE(32902), t52287, uint32_t(2)); }); })}; invoke(t52282, NM(165), SITE(32903), t52283, uint32_t(2)); }); });
}
}
(void)({ const Value t52294 = ({ const Value t52290 = K_27280; ({ const Value t52291[] = {({ const Value t52292 = U2_27283; ({ const Value t52293[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t52292, NM(633), SITE(32904), t52293, uint32_t(1)); }); }), Value(0.85)}; invoke(t52290, NM(233), SITE(32905), t52291, uint32_t(2)); }); }); set(c2_27284, NM(158), t52294, SITE(32906)); t52294; });
(void)({ const double t52295 = 1.0; set(c2_27284, NM(162), Value(t52295), SITE(32907)); t52295; });
(void)({ const Value t52296 = c2_27284; invoke(t52296, NM(163), SITE(32908), nullptr, uint32_t(0)); });
return undefined;
}
// litAt 89826
Value f3153(double u_27455, Value mixc16_27437, Value day17_27444) { 
return ({ const Value t52809[] = {({ const Value t52810[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_27455)}; call(mixc16_27437, undefined, t52810, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_27444))))}; call(mixc16_27437, undefined, t52809, uint32_t(3)); });
}
// isles 89988
Value f3165(Value K_27530, Value Q2_27531, Value z_27532, Value fog_27533) { Globals& G = *now_; 
const Value t52914 = K_27530; needObject(t52914); Value c2_27534 = get(t52914, NM(128), SITE(33224)); double G16_27535 = 210.0;
const Value t52916 = listOf(({ const Value t52915[] = {K_27530, z_27532, Value(90.0)}; call(G.span3_2740, undefined, t52915, uint32_t(3)); })); Value x02_27536 = element(t52916, 0.0); Value x12_27537 = element(t52916, 1.0);
{ Box* i_27538 = box(Value(std::floor((num(x02_27536) / G16_27535))));
for (bool t52917 = false;; t52917 = true) { if (t52917) { i_27538 = box(i_27538->v); (i_27538->v = Value((num(i_27538->v) + 1.0)));
 } if (!({ Value t52918 = i_27538->v; less(t52918, Value(std::ceil((num(x12_27537) / G16_27535))), 2); })) break;
{

if (less(f3166(0.0, Q2_27531, z_27532, i_27538), Value(0.72), 1)) {
continue;
}
double X_27540 = (num(({ Value t52919 = add(i_27538->v, Value(0.3)); add(t52919, Value((0.4 * num(f3166(1.0, Q2_27531, z_27532, i_27538))))); })) * G16_27535); double w_27541 = (34.0 + (30.0 * num(f3166(2.0, Q2_27531, z_27532, i_27538)))); double g_27542 = ({ Value t52922 = ({ const Value t52920 = Q2_27531; ({ const Value t52921[] = {Value(X_27540)}; invoke(t52920, NM(364), SITE(33225), t52921, uint32_t(1)); }); }); (num(t52922) - G.DEEP2_2776); });
if ((less(Value((X_27540 - w_27541)), add(({ const Value t52923 = Q2_27531; ({ const Value t52924[] = {z_27532}; invoke(t52923, NM(95), SITE(33226), t52924, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_27540 + w_27541) > (num(({ const Value t52925 = Q2_27531; ({ const Value t52926[] = {z_27532}; invoke(t52925, NM(96), SITE(33227), t52926, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_27543 = ({ Value t52927 = get(K_27530, NM(181), SITE(33228)); (num(t52927) / num(add(z_27532, get(K_27530, NM(285), SITE(33229))))); }); Value P14_27544 = ({ const Value t52928[] = {K_27530, ({ const Value t52929 = K_27530; ({ const Value t52930[] = {Value(X_27540), z_27532}; invoke(t52929, NM(296), SITE(33230), t52930, uint32_t(2)); }); }), ({ const Value t52931 = K_27530; ({ const Value t52932[] = {Value(g_27542), z_27532}; invoke(t52931, NM(297), SITE(33231), t52932, uint32_t(2)); }); }), Value(m3_27543), ({ const Value t52933 = K_27530; ({ const Value t52934[] = {get(K_27530, NM(48), SITE(33232)), Value(0.5)}; invoke(t52933, NM(233), SITE(33233), t52934, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t52928, uint32_t(5)); }); Value D9_27546 = Value(array());
{ double e_27549 = (-1.0);
for (; (e_27549 <= 1.0); (e_27549 = (e_27549 + 1.0))) {
{
Value kind3_27550 = ({ Value t52936 = listed({TX(2149), TX(809), TX(2150), TX(2151)}); element(t52936, double(i32((num(f3166((4.0 + e_27549), Q2_27531, z_27532, i_27538)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t52937 = e_27549; !truthy(t52937) ? Value(t52937) : Value(less(f3166((7.0 + e_27549), Q2_27531, z_27532, i_27538), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t52938 = D9_27546; ({ const Value t52939[] = {listed({Value((X_27540 + ((e_27549 * w_27541) * 0.56))), made(SHAPE(463), {kind3_27550, Value(Jround((equal(kind3_27550, TX(2149)) ? 30.0 : 15.0))), Value(Jround(({ double t52940 = (truthy(e_27549) ? 16.0 : 26.0); (t52940 + (34.0 * num(f3166((9.0 + e_27549), Q2_27531, z_27532, i_27538)))); }))), Value(double(i32((num(f3166((12.0 + e_27549), Q2_27531, z_27532, i_27538)) * 99.0)) | i32(0.0)))})})}; invoke(t52938, NM(2), SITE(33234), t52939, uint32_t(1)); }); });
}
} }
if (truthy(get(K_27530, NM(1595), SITE(33235)))) {
(void)({ const Value t52941 = K_27530; ({ const Value t52942[] = {TX(2152), made(SHAPE(491), {Value(X_27540), z_27532, Value(w_27541)})}; invoke(t52941, NM(1595), SITE(33236), t52942, uint32_t(2)); }); });
}
(void)({ const Value t52943 = c2_27534; invoke(t52943, NM(31), SITE(33237), nullptr, uint32_t(0)); });
(void)({ const Value t52944 = c2_27534; invoke(t52944, NM(159), SITE(33238), nullptr, uint32_t(0)); });
(void)({ const Value t52945 = c2_27534; ({ const Value t52946[] = {get(get(K_27530, NM(82), SITE(33239)), NM(7), SITE(33240)), ({ const Value t52947 = P14_27544; ({ const Value t52948[] = {Value(0.0)}; invoke(t52947, NM(241), SITE(33241), t52948, uint32_t(1)); }); }), Value(({ Value t52949 = get(K_27530, NM(300), SITE(33242)); (num(t52949) - num(get(get(K_27530, NM(82), SITE(33243)), NM(7), SITE(33244)))); })), Value(900.0)}; invoke(t52945, NM(214), SITE(33245), t52946, uint32_t(4)); }); });
(void)({ const Value t52950 = c2_27534; invoke(t52950, NM(290), SITE(33246), nullptr, uint32_t(0)); });
for (Walk t52951(D9_27546); t52951.next();) { const Value t52952 = listOf(t52951.now()); Value x_27551 = element(t52952, 0.0); Value d_27552 = element(t52952, 1.0);
(void)f3043(K_27530, Q2_27531, d_27552, x_27551, z_27532, Value((g_27542 - 3.0)), made(SHAPE(465), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t52953 = c2_27534; invoke(t52953, NM(38), SITE(33247), nullptr, uint32_t(0)); });
(void)({ const Value t52954 = P14_27544; ({ const Value t52955[] = {listed({listed({Value(((-w_27541) * 1.15)), Value(0.0)}), listed({Value((-w_27541)), Value(3.4), Value(((-w_27541) * 0.6)), Value(3.2)}), listed({Value((w_27541 * 0.6)), Value(3.4)}), listed({Value(w_27541), Value(3.2), Value((w_27541 * 1.15)), Value(0.0)})}), f3167(listed({Value(104.0), Value(100.0), Value(96.0)}), K_27530, fog_27533, z_27532)}; invoke(t52954, NM(481), SITE(33248), t52955, uint32_t(2)); }); });
(void)({ const Value t52956 = P14_27544; ({ const Value t52957[] = {Value((-w_27541)), Value(2.6), Value((2.0 * w_27541)), Value(0.9), f3167(listed({Value(150.0), Value(146.0), Value(136.0)}), K_27530, fog_27533, z_27532), Value(false)}; invoke(t52956, NM(82), SITE(33249), t52957, uint32_t(6)); }); });
for (Walk t52958(D9_27546); t52958.next();) { const Value t52959 = listOf(t52958.now()); Value x_27553 = element(t52959, 0.0); Value d_27554 = element(t52959, 1.0);
(void)f3043(K_27530, Q2_27531, d_27554, x_27553, z_27532, Value((g_27542 + 3.0)), undefined);
}
{ double e_27555 = 0.0;
for (; (e_27555 < 7.0); (e_27555 = (e_27555 + 1.0))) {
{
double x_27556 = (X_27540 + (((num(f3166((20.0 + e_27555), Q2_27531, z_27532, i_27538)) - 0.5) * 2.0) * w_27541)); double sd_27557 = double(i32((num(f3166((30.0 + e_27555), Q2_27531, z_27532, i_27538)) * 9.0)) | i32(0.0));
(void)({ const Value t52961[] = {K_27530, glue({TX(2153), Value(sd_27557)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t52962 = K_27530; ({ const Value t52963[] = {Value(x_27556), z_27532}; invoke(t52962, NM(296), SITE(33250), t52963, uint32_t(2)); }); }), ({ const Value t52964 = K_27530; ({ const Value t52965[] = {Value((g_27542 + 3.0)), z_27532}; invoke(t52964, NM(297), SITE(33251), t52965, uint32_t(2)); }); }), Value(m3_27543), Value(function(w3168, "", 1, {Value(sd_27557)}, 2))}; call(G.lay_6361, undefined, t52961, uint32_t(9)); });
}
} }
(void)({ const Value t52968 = ({ const Value t52966 = K_27530; ({ const Value t52967[] = {G.WARM18_2683, Value(0.9)}; invoke(t52966, NM(233), SITE(33252), t52967, uint32_t(2)); }); }); set(c2_27534, NM(25), t52968, SITE(33253)); t52968; });
{ double e_27559 = (-5.0);
for (; (e_27559 <= 5.0); (e_27559 = (e_27559 + 1.0))) {
(void)({ const Value t52970 = c2_27534; ({ const Value t52971[] = {({ const Value t52972 = P14_27544; ({ const Value t52973[] = {Value(((e_27559 * w_27541) * 0.19))}; invoke(t52972, NM(83), SITE(33254), t52973, uint32_t(1)); }); }), ({ const Value t52974 = P14_27544; ({ const Value t52975[] = {Value(2.2)}; invoke(t52974, NM(241), SITE(33255), t52975, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t52970, NM(44), SITE(33256), t52971, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// function 91512
Value w3281(const Call& c) { (void)c;   const Value K_28432 = c.fn->held_()[0]; const Value q2_28436 = c.fn->held_()[1]; const Value S37_28437 = c.fn->held_()[2]; Box* k_28438 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3291(K_28432, q2_28436, S37_28437, num(k_28438->v));
}
// function 91514
Value w3282(const Call& c) { (void)c;   const Value K_28432 = c.fn->held_()[0]; const Value q2_28436 = c.fn->held_()[1];   
return f3286(K_28432, q2_28436);
}
// gateFace 91709
Value f3302(Value B12_28581, double w_28582, double h4_28583, Value inner2_28584) { Globals& G = *now_; 
Value face4_28585 = ({ const Value t55241 = (truthy(inner2_28584) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t55242[] = {Value(function(w3303, "", 1, {}, 2))}; invoke(t55241, NM(16), SITE(34678), t55242, uint32_t(1)); }); }); double x_28586 = ((-w_28582) / 2.0);
for (Walk t55243(listed({Value(0.0), Value(1.0)})); t55243.next();) { Value e_28588 = t55243.now();
{
double y_28589 = ((num(e_28588) * h4_28583) / 2.0);
(void)({ const Value t55244 = B12_28581; ({ const Value t55245[] = {Value(x_28586), Value(y_28589), Value(w_28582), Value((h4_28583 / 2.0)), face4_28585, Value(0.0)}; invoke(t55244, NM(82), SITE(34679), t55245, uint32_t(6)); }); });
for (Walk t55246(listed({Value(0.9), Value(1.5), Value(2.1)})); t55246.next();) { Value r_28590 = t55246.now();
(void)({ const Value t55247 = B12_28581; ({ const Value t55248[] = {Value(x_28586), (truthy(e_28588) ? add(add(Value(y_28589), r_28590), Value(0.2)) : Value((((y_28589 + (h4_28583 / 2.0)) - num(r_28590)) - 0.4))), Value(w_28582), Value(0.14), ({ const Value t55249 = face4_28585; ({ const Value t55250[] = {Value(function(w3304, "", 1, {}, 2))}; invoke(t55249, NM(16), SITE(34680), t55250, uint32_t(1)); }); }), Value(0.0)}; invoke(t55247, NM(82), SITE(34681), t55248, uint32_t(6)); }); });
}
{ double u_28592 = 1.0;
for (; (u_28592 < 6.0); (u_28592 = (u_28592 + 1.0))) {
(void)({ const Value t55252 = B12_28581; ({ const Value t55253[] = {Value(((x_28586 + ((w_28582 * u_28592) / 6.0)) - 0.03)), Value(y_28589), Value(0.06), Value((h4_28583 / 2.0)), ({ const Value t55254 = face4_28585; ({ const Value t55255[] = {Value(function(w3305, "", 1, {}, 2))}; invoke(t55254, NM(16), SITE(34682), t55255, uint32_t(1)); }); }), Value(0.0)}; invoke(t55252, NM(82), SITE(34683), t55253, uint32_t(6)); }); });
} }
(void)({ const Value t55256[] = {B12_28581, Value(x_28586), Value((truthy(e_28588) ? (y_28589 + 0.3) : ((y_28589 + (h4_28583 / 2.0)) - 0.75))), Value(w_28582), Value(0.45)}; call(G.hazard_2826, undefined, t55256, uint32_t(5)); });
(void)({ const Value t55257 = B12_28581; ({ const Value t55258[] = {Value(x_28586), Value((truthy(e_28588) ? y_28589 : ((y_28589 + (h4_28583 / 2.0)) - 0.16))), Value(w_28582), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t55257, NM(82), SITE(34684), t55258, uint32_t(6)); }); });
}
}
return undefined;
}
// rim4 94414
double f3380(Value r_29140, Value far7_29113) { Globals& G = *now_; 
return ({ double t56445 = ({ Value t56443 = ({ Value t56441 = ({ const Value t56440[] = {r_29140}; call(G.high2_3008, undefined, t56440, uint32_t(1)); }); add(t56441, Value(((less(r_29140, Value((-0.4)), 1) && less(r_29140, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_29140) * 21.0))) - 60.0) : 0.0))); }); (num(t56443) - ({ double t56442 = ((less(r_29140, Value(1.9), 1) && less(r_29140, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_29140) - 1.9) / 1.3) * M_PI))) : 0.0); (t56442 * (truthy(far7_29113) ? 0.0 : 1.0)); })); }); (t56445 + ((std::fabs(num(r_29140)) > 0.5) ? (26.0 * num(({ const Value t56444[] = {Value(5.0), Value(3.0), Value((num(r_29140) * 3.1))}; call(G.noise_227, undefined, t56444, uint32_t(3)); }))) : 0.0)); });
}
// skyline4 94995
Value f3430(Value K_29557, Value z_29558, Value i0_29559, Value N8_29560, Value x02_29561, Value dx_29562, Value SP_29563, Value Y_29564, Value key7_29565) { Globals& G = *now_; if (missing(key7_29565)) key7_29565 = TX(1783); 
const Value t57223 = K_29557; needObject(t57223); Value c2_29566 = get(t57223, NM(128), SITE(35934)); Value L3_29567 = get(t57223, NM(171), SITE(35935)); Value css12_29568 = get(t57223, NM(233), SITE(35936)); Value mixc16_29569 = get(t57223, NM(234), SITE(35937)); Value tone3_29570 = get(t57223, NM(284), SITE(35938)); Value world_29571 = get(t57223, NM(119), SITE(35939)); Value G16_29572 = element(G.GRID_3037, z_29558);
if (!truthy(G16_29572)) {
return undefined;
}
Value sd_29573 = get(world_29571, NM(106), SITE(35940)); double m3_29574 = ({ Value t57224 = get(K_29557, NM(181), SITE(35941)); (num(t57224) / num(add(z_29558, get(K_29557, NM(285), SITE(35942))))); }); Value air_29575 = ({ const Value t57225 = K_29557; ({ const Value t57226[] = {z_29558}; invoke(t57225, NM(292), SITE(35943), t57226, uint32_t(1)); }); }); double dim12_29576 = (0.06 + (0.5 * (1.0 - num(get(L3_29567, NM(263), SITE(35944)))))); double k_29577 = Jmax(0.35, (1.0 - num(air_29575))); double sun_29578 = std::sin(({ Value t57229 = get(get(get(K_29557, NM(321), SITE(35945)), NM(262), SITE(35946)), NM(327), SITE(35947)); (num(t57229) - (num(({ const Value t57227 = world_29571; ({ const Value t57228[] = {get(K_29557, NM(77), SITE(35948))}; invoke(t57227, NM(411), SITE(35949), t57228, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_29579 = ({ const Value t57230[] = {get(L3_29567, NM(262), SITE(35950)), Value(0.2), Value(0.4)}; call(G.ease_225, undefined, t57230, uint32_t(3)); });
double top2_29580 = (num(get(K_29557, NM(612), SITE(35951))) - 300.0); Value gl_29581 = ({ const Value t57231 = G.GLASS6_3036; ({ const Value t57232[] = {Value(function(w3431, "", 1, {c2_29566, Value(top2_29580), K_29557, mixc16_29569, tone3_29570, z_29558, L3_29567, Value(dim12_29576), css12_29568}, 2))}; invoke(t57231, NM(16), SITE(35952), t57232, uint32_t(1)); }); }); Value wall4_29582 = ({ const Value t57233 = G.BODY2_3035; ({ const Value t57234[] = {Value(function(w3432, "", 1, {css12_29568, mixc16_29569, tone3_29570, z_29558, L3_29567, Value(dim12_29576)}, 2))}; invoke(t57233, NM(16), SITE(35953), t57234, uint32_t(1)); }); }); Value side7_29583 = ({ const Value t57235 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t57236[] = {Value(function(w3433, "", 1, {css12_29568, mixc16_29569, tone3_29570, z_29558, L3_29567, Value(dim12_29576), shone_29579, Value(sun_29578)}, 2))}; invoke(t57235, NM(16), SITE(35954), t57236, uint32_t(1)); }); }); Value dark5_29584 = ({ const Value t57237[] = {({ const Value t57238[] = {({ const Value t57239[] = {z_29558, ({ const Value t57240 = L3_29567; ({ const Value t57241[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t57240, NM(267), SITE(35955), t57241, uint32_t(1)); }); })}; call(tone3_29570, undefined, t57239, uint32_t(2)); }), get(L3_29567, NM(78), SITE(35956)), Value((dim12_29576 + 0.1))}; call(mixc16_29569, undefined, t57238, uint32_t(3)); })}; call(css12_29568, undefined, t57237, uint32_t(1)); }); Value beacon3_29585 = Value(array());
for (Walk t57242(({ const Value t57244 = element(f3422(K_29557, key7_29565), z_29558); truthy(t57244) ? t57244 : Value(array()); })); t57242.next();) { const Value t57243 = t57242.now(); needObject(t57243); Value r_29593 = get(t57243, NM(126), SITE(35957)); Value i_29594 = get(t57243, NM(110), SITE(35958)); Value X_29595 = get(t57243, NM(83), SITE(35959)); Value lk_29596 = get(t57243, NM(1641), SITE(35960)); Value w_29597 = get(t57243, NM(4), SITE(35961)); Value h4_29598 = get(t57243, NM(182), SITE(35962)); Value x_29599 = get(t57243, NM(7), SITE(35963)); Value W8_29600 = get(t57243, NM(770), SITE(35964)); Value H6_29601 = get(t57243, NM(200), SITE(35965)); Value y_29602 = get(t57243, NM(8), SITE(35966)); Value t_29603 = get(t57243, NM(122), SITE(35967)); Value glass3_29604 = get(t57243, NM(266), SITE(35968)); Value u_29605 = get(t57243, NM(853), SITE(35969)); Value kind3_29606 = get(t57243, NM(56), SITE(35970)); Value cw_29607 = get(t57243, NM(619), SITE(35971)); Value cr_29608 = get(t57243, NM(1642), SITE(35972)); Value form2_29609 = get(t57243, NM(381), SITE(35973)); Value low9_29610 = get(t57243, NM(450), SITE(35974));
{
if ((less(z_29558, Value(600.0), 0) && !truthy(get(get(K_29557, NM(121), SITE(35975)), NM(1342), SITE(35976))))) {
{
double D9_29616 = Jmin(num(w_29597), 20.0); Value l_29617 = (({ Value t57249 = add(x_29599, W8_29600); less(t57249, ({ const Value t57247 = K_29557; ({ const Value t57248[] = {get(K_29557, NM(77), SITE(35979)), z_29558}; invoke(t57247, NM(296), SITE(35980), t57248, uint32_t(2)); }); }), 0); }) ? add(x_29599, W8_29600) : (less(x_29599, ({ const Value t57245 = K_29557; ({ const Value t57246[] = {get(K_29557, NM(77), SITE(35977)), z_29558}; invoke(t57245, NM(296), SITE(35978), t57246, uint32_t(2)); }); }), 1) ? x_29599 : null));
if (!equal(l_29617, null)) {
{
Value x2_29618 = ({ const Value t57250 = K_29557; ({ const Value t57251[] = {add(X_29595, (equal(l_29617, x_29599) ? Value(0.0) : w_29597)), add(z_29558, Value(D9_29616))}; invoke(t57250, NM(296), SITE(35981), t57251, uint32_t(2)); }); }); double q2_29619 = ({ Value t57253 = add(z_29558, get(K_29557, NM(285), SITE(35982))); (num(t57253) / num(({ Value t57252 = add(z_29558, Value(D9_29616)); add(t57252, get(K_29557, NM(285), SITE(35983))); }))); }); Value y2_29620 = ({ Value t57254 = get(K_29557, NM(612), SITE(35984)); add(t57254, Value(((num(t_29603) - num(get(K_29557, NM(612), SITE(35985)))) * q2_29619))); });
(void)({ const Value t57255 = c2_29566; invoke(t57255, NM(159), SITE(35986), nullptr, uint32_t(0)); });
(void)({ const Value t57256 = c2_29566; ({ const Value t57257[] = {l_29617, t_29603}; invoke(t57256, NM(166), SITE(35987), t57257, uint32_t(2)); }); });
(void)({ const Value t57258 = c2_29566; ({ const Value t57259[] = {x2_29618, y2_29620}; invoke(t57258, NM(165), SITE(35988), t57259, uint32_t(2)); }); });
(void)({ const Value t57260 = c2_29566; ({ const Value t57261[] = {x2_29618, Value(Jmin(num(y_29602), num(add(low9_29610, Value(2.0)))))}; invoke(t57260, NM(165), SITE(35989), t57261, uint32_t(2)); }); });
(void)({ const Value t57262 = c2_29566; ({ const Value t57263[] = {l_29617, Value(Jmin(num(y_29602), num(add(low9_29610, Value(2.0)))))}; invoke(t57262, NM(165), SITE(35990), t57263, uint32_t(2)); }); });
(void)({ const Value t57264 = c2_29566; invoke(t57264, NM(164), SITE(35991), nullptr, uint32_t(0)); });
(void)({ const Value t57265 = element(element(side7_29583, (equal(l_29617, x_29599) ? 0.0 : 1.0)), u_29605); set(c2_29566, NM(25), t57265, SITE(35992)); t57265; });
(void)({ const Value t57266[] = {Value(Jmin(num(l_29617), num(x2_29618))), Value(Jmin(num(t_29603), num(y2_29620))), Value(Jmax(num(l_29617), num(x2_29618))), y_29602, Value(function(w3435, "", 0, {c2_29566}, 2))}; call(G.partOf_439, undefined, t57266, uint32_t(5)); });
}
}
}
}
(void)({ const Value t57267 = (truthy(glass3_29604) ? element(gl_29581, Jmod(num(u_29605), 4.0)) : element(wall4_29582, u_29605)); set(c2_29566, NM(25), t57267, SITE(35993)); t57267; });
(void)({ const Value t57268 = c2_29566; invoke(t57268, NM(159), SITE(35994), nullptr, uint32_t(0)); });
Value a2_29611 = x_29599; Value b_29612 = W8_29600; Value tt_29613 = t_29603;
double foot8_29614 = Jmin(num(y_29602), num(add(low9_29610, Value(2.0)))); double Hs_29615 = (foot8_29614 - num(t_29603));
if (less(form2_29609, Value(0.2), 0)) {
{
(void)({ const Value t57269 = c2_29566; ({ const Value t57270[] = {x_29599, Value(foot8_29614)}; invoke(t57269, NM(166), SITE(35995), t57270, uint32_t(2)); }); });
(void)({ const Value t57271 = c2_29566; ({ const Value t57272[] = {x_29599, add(t_29603, Value((10.0 * m3_29574)))}; invoke(t57271, NM(165), SITE(35996), t57272, uint32_t(2)); }); });
(void)({ const Value t57273 = c2_29566; ({ const Value t57274[] = {add(x_29599, Value((num(W8_29600) * 0.4))), t_29603}; invoke(t57273, NM(165), SITE(35997), t57274, uint32_t(2)); }); });
(void)({ const Value t57275 = c2_29566; ({ const Value t57276[] = {add(x_29599, W8_29600), t_29603}; invoke(t57275, NM(165), SITE(35998), t57276, uint32_t(2)); }); });
(void)({ const Value t57277 = c2_29566; ({ const Value t57278[] = {add(x_29599, W8_29600), Value(foot8_29614)}; invoke(t57277, NM(165), SITE(35999), t57278, uint32_t(2)); }); });
(void)({ const Value t57279 = c2_29566; invoke(t57279, NM(164), SITE(36000), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_29609, Value(0.42), 0)) {
{
(void)({ const Value t57280 = c2_29566; ({ const Value t57281[] = {x_29599, add(t_29603, Value((num(H6_29601) * 0.3))), W8_29600, Value(Jmax(0.0, (Hs_29615 - (num(H6_29601) * 0.3))))}; invoke(t57280, NM(214), SITE(36001), t57281, uint32_t(4)); }); });
(void)({ const Value t57282 = c2_29566; ({ const Value t57283[] = {add(x_29599, Value((num(W8_29600) * 0.14))), t_29603, Value((num(W8_29600) * 0.72)), Value((num(H6_29601) * 0.32))}; invoke(t57282, NM(214), SITE(36002), t57283, uint32_t(4)); }); });
}
} else {
if (less(form2_29609, Value(0.56), 0)) {
{
double R3_29621 = (num(W8_29600) * 0.3);
(void)({ const Value t57284 = c2_29566; ({ const Value t57285[] = {x_29599, Value(foot8_29614)}; invoke(t57284, NM(166), SITE(36003), t57285, uint32_t(2)); }); });
(void)({ const Value t57286 = c2_29566; ({ const Value t57287[] = {x_29599, add(t_29603, Value(R3_29621))}; invoke(t57286, NM(165), SITE(36004), t57287, uint32_t(2)); }); });
(void)({ const Value t57288 = c2_29566; ({ const Value t57289[] = {x_29599, t_29603, add(x_29599, Value(R3_29621)), t_29603}; invoke(t57288, NM(212), SITE(36005), t57289, uint32_t(4)); }); });
(void)({ const Value t57290 = c2_29566; ({ const Value t57291[] = {Value((num(add(x_29599, W8_29600)) - R3_29621)), t_29603}; invoke(t57290, NM(165), SITE(36006), t57291, uint32_t(2)); }); });
(void)({ const Value t57292 = c2_29566; ({ const Value t57293[] = {add(x_29599, W8_29600), t_29603, add(x_29599, W8_29600), add(t_29603, Value(R3_29621))}; invoke(t57292, NM(212), SITE(36007), t57293, uint32_t(4)); }); });
(void)({ const Value t57294 = c2_29566; ({ const Value t57295[] = {add(x_29599, W8_29600), Value(foot8_29614)}; invoke(t57294, NM(165), SITE(36008), t57295, uint32_t(2)); }); });
(void)({ const Value t57296 = c2_29566; invoke(t57296, NM(164), SITE(36009), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t57297 = c2_29566; ({ const Value t57298[] = {x_29599, t_29603, W8_29600, Value(Jmax(1.0, Hs_29615))}; invoke(t57297, NM(214), SITE(36010), t57298, uint32_t(4)); }); });
}
}
}
if ((less(z_29558, Value(400.0), 1) || less(get(L3_29567, NM(203), SITE(36011)), Value(0.6), 1))) {
(void)({ const Value t57299[] = {Value(function(w3436, "", 0, {c2_29566}, 2))}; call(G.plain_440, undefined, t57299, uint32_t(1)); });
} else {
(void)({ const Value t57300[] = {x_29599, t_29603, add(x_29599, W8_29600), y_29602, Value(function(w3437, "", 0, {c2_29566}, 2))}; call(G.partOf_439, undefined, t57300, uint32_t(5)); });
}
if ((less(form2_29609, Value(0.42), 0) && less(form2_29609, Value(0.2), 3))) {
{
(void)(a2_29611 = add(x_29599, Value((num(W8_29600) * 0.14))));
(void)(b_29612 = Value((num(W8_29600) * 0.72)));
(void)(tt_29613 = t_29603);
}
}
(void)({ const Value t57301[] = {K_29557, kind3_29606, a2_29611, add(tt_29613, Value((2.0 * m3_29574))), b_29612, Value((({ double t57302 = (num(low9_29610) - num(tt_29613)); Jmin(t57302, (num(H6_29601) * ((less(form2_29609, Value(0.42), 0) && less(form2_29609, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_29574))), cw_29607, cr_29608, Value(({ double t57303 = ((truthy(glass3_29604) ? 0.85 : 0.75) * k_29577); (t57303 * (0.12 + (0.88 * num(get(L3_29567, NM(263), SITE(36012)))))); })), i_29594}; call(G.cover2_3031, undefined, t57301, uint32_t(10)); });
if ((less(form2_29609, Value(0.42), 0) && less(form2_29609, Value(0.2), 3))) {
(void)({ const Value t57304[] = {K_29557, kind3_29606, x_29599, add(t_29603, Value((num(H6_29601) * 0.3))), W8_29600, Value(({ double t57306 = ({ double t57305 = (num(low9_29610) - num(t_29603)); (t57305 - (num(H6_29601) * 0.3)); }); Jmin(t57306, (num(H6_29601) * 0.7)); })), cw_29607, cr_29608, Value(((0.8 * k_29577) * (0.12 + (0.88 * num(get(L3_29567, NM(263), SITE(36013))))))), add(i_29594, Value(1.0))}; call(G.cover2_3031, undefined, t57304, uint32_t(10)); });
}
(void)({ const Value t57307[] = {K_29557, a2_29611, add(tt_29613, Value((3.0 * m3_29574))), b_29612, Value(((num(low9_29610) - num(tt_29613)) - (3.0 * m3_29574))), cw_29607, cr_29608, add(Value((num(i_29594) * 7.0)), z_29558), Value((k_29577 * (truthy(glass3_29604) ? 0.9 : 0.8)))}; call(G.nightly_3034, undefined, t57307, uint32_t(9)); });
if ((m3_29574 > 0.8)) {
{
Value q2_29622 = ({ const Value t57308[] = {Value(8.0)}; call(r_29593, undefined, t57308, uint32_t(1)); });
if (less(q2_29622, Value(0.5), 0)) {
{
(void)({ const Value t57309 = dark5_29584; set(c2_29566, NM(25), t57309, SITE(36014)); t57309; });
(void)({ const Value t57310 = c2_29566; ({ const Value t57311[] = {add(x_29599, Value((num(W8_29600) * (0.2 + (0.3 * num(({ const Value t57312[] = {Value(9.0)}; call(r_29593, undefined, t57312, uint32_t(1)); }))))))), Value((num(t_29603) - (3.0 * m3_29574))), Value((num(W8_29600) * 0.3)), Value(((3.0 * m3_29574) + 0.5))}; invoke(t57310, NM(44), SITE(36015), t57311, uint32_t(4)); }); });
}
} else {
if ((less(q2_29622, Value(0.62), 0) && less(h4_29598, Value(60.0), 1))) {
{
(void)({ const Value t57313 = c2_29566; invoke(t57313, NM(159), SITE(36016), nullptr, uint32_t(0)); });
(void)({ const Value t57314 = c2_29566; ({ const Value t57315[] = {add(x_29599, Value((num(W8_29600) * 0.5))), t_29603}; invoke(t57314, NM(166), SITE(36017), t57315, uint32_t(2)); }); });
(void)({ const Value t57316 = c2_29566; ({ const Value t57317[] = {add(x_29599, Value((num(W8_29600) * 0.5))), Value((num(t_29603) - (13.0 * m3_29574)))}; invoke(t57316, NM(165), SITE(36018), t57317, uint32_t(2)); }); });
(void)({ const Value t57318 = c2_29566; ({ const Value t57319[] = {Value((num(add(x_29599, Value((num(W8_29600) * 0.5)))) - (4.0 * m3_29574))), Value((num(t_29603) - (10.0 * m3_29574)))}; invoke(t57318, NM(166), SITE(36019), t57319, uint32_t(2)); }); });
(void)({ const Value t57320 = c2_29566; ({ const Value t57321[] = {add(add(x_29599, Value((num(W8_29600) * 0.5))), Value((13.0 * m3_29574))), Value((num(t_29603) - (17.0 * m3_29574)))}; invoke(t57320, NM(165), SITE(36020), t57321, uint32_t(2)); }); });
(void)({ const Value t57327 = ({ const Value t57322[] = {({ const Value t57323[] = {({ const Value t57324[] = {z_29558, ({ const Value t57325 = L3_29567; ({ const Value t57326[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t57325, NM(267), SITE(36021), t57326, uint32_t(1)); }); })}; call(tone3_29570, undefined, t57324, uint32_t(2)); }), get(L3_29567, NM(78), SITE(36022)), Value(dim12_29576)}; call(mixc16_29569, undefined, t57323, uint32_t(3)); })}; call(css12_29568, undefined, t57322, uint32_t(1)); }); set(c2_29566, NM(158), t57327, SITE(36023)); t57327; });
(void)({ const double t57328 = Jmax(0.8, (0.5 * m3_29574)); set(c2_29566, NM(162), Value(t57328), SITE(36024)); t57328; });
(void)({ const Value t57329 = c2_29566; invoke(t57329, NM(163), SITE(36025), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_29598, Value(60.0), 0) && ({ Value t57331 = ({ const Value t57330[] = {Value(10.0)}; call(r_29593, undefined, t57330, uint32_t(1)); }); less(t57331, Value((equal(lk_29596, TX(1911)) ? 0.7 : 0.34)), 0); })) && (m3_29574 > 1.5))) {
{
Value col_29623 = ({ const Value t57332[] = {({ const Value t57333 = G.BAND_2952; ({ const Value t57334[] = {Value(0.0), Value(8.0)}; invoke(t57333, NM(211), SITE(36026), t57334, uint32_t(2)); }); }), ({ const Value t57335[] = {Value(11.0)}; call(r_29593, undefined, t57335, uint32_t(1)); })}; call(G.pickOf2_3020, undefined, t57332, uint32_t(2)); }); Value P14_29624 = ({ const Value t57336[] = {K_29557, x_29599, t_29603, Value(m3_29574)}; call(G.pen6_2956, undefined, t57336, uint32_t(4)); });
(void)({ const Value t57337[] = {K_29557, P14_29624, Value((num(w_29597) * 0.12)), Value(0.8), Value((num(w_29597) * 0.76)), Value(4.6), ({ const Value t57338[] = {({ Arr* t57339 = array(5); spread(t57339, get(G.WORD_2962, NM(1643), SITE(36027))); spread(t57339, ({ const Value t57340 = get(G.WORD_2962, NM(1644), SITE(36028)); ({ const Value t57341[] = {Value(0.0), Value(1.0)}; invoke(t57340, NM(211), SITE(36029), t57341, uint32_t(2)); }); })); t57339->push(TX(2214)); t57339->push(TX(2215)); t57339->push(TX(2216)); Value{t57339}; }), ({ const Value t57342[] = {Value(12.0)}; call(r_29593, undefined, t57342, uint32_t(1)); })}; call(G.pickOf2_3020, undefined, t57338, uint32_t(2)); }), (less(({ const Value t57343[] = {Value(13.0)}; call(r_29593, undefined, t57343, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_29623), made(SHAPE(527), {({ const Value t57344[] = {K_29557}; call(G.signOn_3021, undefined, t57344, uint32_t(1)); }), (less(({ const Value t57345[] = {Value(13.0)}; call(r_29593, undefined, t57345, uint32_t(1)); }), Value(0.4), 0) ? col_29623 : null), Value(false)})}; call(G.plate3_2971, undefined, t57337, uint32_t(9)); });
}
}
}
}
if ((less(h4_29598, Value(62.0), 1) && less(({ const Value t57346[] = {K_29557}; call(G.eve3_2965, undefined, t57346, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t57347 = beacon3_29585; ({ const Value t57348[] = {add(x_29599, Value((num(W8_29600) * 0.06))), t_29603, add(x_29599, Value((num(W8_29600) * 0.94))), t_29603}; invoke(t57347, NM(2), SITE(36030), t57348, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_29585, SITE(36031)))) {
{
double a2_29625 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K_29557, NM(123), SITE(36032))) * 2.1)), z_29558))), 2.0))); Value q2_29626 = ({ const Value t57349[] = {Value((1.5 * m3_29574)), Value(0.7), Value(2.2)}; call(G.clamp4_222, undefined, t57349, uint32_t(3)); });
(void)({ const Value t57350 = c2_29566; invoke(t57350, NM(159), SITE(36033), nullptr, uint32_t(0)); });
{ double i_29627 = 0.0;
for (; ({ double t57352 = i_29627; less(Value(t57352), lengthOf(beacon3_29585, SITE(36034)), 0); }); (void)(i_29627 = (i_29627 + 2.0))) {
(void)({ const Value t57353 = c2_29566; ({ const Value t57354[] = {Value(({ Value t57355 = element(beacon3_29585, i_29627); (num(t57355) - (num(q2_29626) / 2.0)); })), Value((num(element(beacon3_29585, (i_29627 + 1.0))) - num(q2_29626))), q2_29626, q2_29626}; invoke(t57353, NM(214), SITE(36035), t57354, uint32_t(4)); }); });
} }
(void)({ const Value t57358 = ({ const Value t57356[] = {G.RED15_2949, Value((num(({ const Value t57357[] = {K_29557}; call(G.eve3_2965, undefined, t57357, uint32_t(1)); })) * a2_29625))}; call(css12_29568, undefined, t57356, uint32_t(2)); }); set(c2_29566, NM(25), t57358, SITE(36036)); t57358; });
(void)({ const Value t57359 = c2_29566; invoke(t57359, NM(161), SITE(36037), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 95230
Value w3452(const Call& c) { (void)c;   const Value K_29722 = c.fn->held_()[0];  Value __29753 = c[0]; Value e_29754 = c[1]; 
return Value(Jmod(num(add(e_29754, Value(std::floor((num(get(K_29722, NM(123), SITE(36254))) * 3.0))))), 3.0));
}
// function 95326
Value w3459(const Call& c) { (void)c;     Value v_29823 = c[0]; 
return Value((num(v_29823) * 0.86));
}
// screen2 95430
Value f3480(Value K_29920, Value P14_29921, double a2_29922, double b_29923, double w_29924, double h4_29925, Value s2_29926) { Globals& G = *now_; 
const Value t58208 = K_29920; needObject(t58208); Value c2_29927 = get(t58208, NM(128), SITE(36387)); Value L3_29928 = get(t58208, NM(171), SITE(36388)); Value time_29929 = get(t58208, NM(123), SITE(36389)); double T4_29930 = ({ double t58210 = (num(time_29929) / 7.0); (t58210 + (num(({ const Value t58209[] = {s2_29926, Value(1.0)}; call(G.hash_226, undefined, t58209, uint32_t(2)); })) * 9.0)); }); double n3_29931 = std::floor(T4_29930); double v_29932 = (T4_29930 - n3_29931); Value k_29933 = ({ const Value t58211[] = {add(Value(n3_29931), s2_29926), Value(5.0)}; call(G.mod2_3019, undefined, t58211, uint32_t(2)); }); double on13_29934 = (0.5 + (0.5 * num(({ const Value t58212[] = {K_29920}; call(G.eve3_2965, undefined, t58212, uint32_t(1)); })))); Value q2_29935 = ({ Value t58214 = G.BAND_2952; element(t58214, ({ const Value t58213[] = {add(Value((n3_29931 * 3.0)), s2_29926), Value(8.0)}; call(G.mod2_3019, undefined, t58213, uint32_t(2)); })); }); Value q22_29936 = ({ Value t58216 = G.BAND_2952; element(t58216, ({ const Value t58215[] = {add(add(Value((n3_29931 * 5.0)), s2_29926), Value(2.0)), Value(8.0)}; call(G.mod2_3019, undefined, t58215, uint32_t(2)); })); });
(void)({ const Value t58217 = P14_29921; ({ const Value t58218[] = {Value((a2_29922 - 0.25)), Value((b_29923 - 0.25)), Value((w_29924 + 0.5)), Value((h4_29925 + 0.5)), ({ const Value t58220 = ({ const Value t58219[] = {K_29920}; call(G.near6_2238, undefined, t58219, uint32_t(1)); }); ({ const Value t58221[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t58220, undefined, t58221, uint32_t(1)); }); })}; invoke(t58217, NM(82), SITE(36390), t58218, uint32_t(5)); }); });
(void)({ const Value t58222 = c2_29927; invoke(t58222, NM(31), SITE(36391), nullptr, uint32_t(0)); });
(void)({ const Value t58223 = c2_29927; invoke(t58223, NM(159), SITE(36392), nullptr, uint32_t(0)); });
(void)({ const Value t58224 = c2_29927; ({ const Value t58225[] = {({ const Value t58226 = P14_29921; ({ const Value t58227[] = {Value(a2_29922)}; invoke(t58226, NM(83), SITE(36393), t58227, uint32_t(1)); }); }), ({ const Value t58228 = P14_29921; ({ const Value t58229[] = {Value((b_29923 + h4_29925))}; invoke(t58228, NM(241), SITE(36394), t58229, uint32_t(1)); }); }), Value((w_29924 * num(get(P14_29921, NM(235), SITE(36395))))), Value((h4_29925 * num(get(P14_29921, NM(235), SITE(36396)))))}; invoke(t58224, NM(214), SITE(36397), t58225, uint32_t(4)); }); });
(void)({ const Value t58230 = c2_29927; invoke(t58230, NM(290), SITE(36398), nullptr, uint32_t(0)); });
(void)({ const Value t58231 = P14_29921; ({ const Value t58232[] = {Value(a2_29922), Value(b_29923), Value(w_29924), Value(h4_29925), ({ const Value t58233 = K_29920; ({ const Value t58234[] = {({ const Value t58235 = K_29920; ({ const Value t58236[] = {G.BLACK20_2948, q2_29935, Value(((0.55 * on13_29934) + 0.2))}; invoke(t58235, NM(234), SITE(36399), t58236, uint32_t(3)); }); })}; invoke(t58233, NM(233), SITE(36400), t58234, uint32_t(1)); }); }), Value(false)}; invoke(t58231, NM(82), SITE(36401), t58232, uint32_t(6)); }); });
if (equal(k_29933, Value(0.0))) {
{
{ double e_29937 = 0.0;
for (; (e_29937 < 9.0); (e_29937 = (e_29937 + 1.0))) {
(void)({ const Value t58238 = P14_29921; ({ const Value t58239[] = {Value((a2_29922 + (w_29924 * num(({ const Value t58240[] = {s2_29926, Value(e_29937), Value(n3_29931)}; call(G.hash_226, undefined, t58240, uint32_t(3)); }))))), Value(((b_29923 + (h4_29925 * num(({ const Value t58241[] = {({ double t58244 = (v_29932 * num(add(Value(0.6), ({ const Value t58242[] = {s2_29926, Value(e_29937)}; call(G.hash_226, undefined, t58242, uint32_t(2)); })))); add(Value(t58244), ({ const Value t58243[] = {s2_29926, Value(e_29937), Value(5.0)}; call(G.hash_226, undefined, t58243, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3019, undefined, t58241, uint32_t(2)); })))) - (h4_29925 * 0.1))), Value((w_29924 * (0.04 + (0.06 * num(({ const Value t58245[] = {s2_29926, Value(e_29937), Value(7.0)}; call(G.hash_226, undefined, t58245, uint32_t(3)); })))))), ({ const Value t58246 = K_29920; ({ const Value t58247[] = {(truthy(double(i32(e_29937) & i32(1.0))) ? q22_29936 : G.WHITE23_2945), Value(0.7)}; invoke(t58246, NM(233), SITE(36402), t58247, uint32_t(2)); }); }), Value(false)}; invoke(t58238, NM(231), SITE(36403), t58239, uint32_t(5)); }); });
} }
(void)({ const Value t58248 = P14_29921; ({ const Value t58249[] = {TX(2248), Value((a2_29922 + (w_29924 / 2.0))), Value((b_29923 + (h4_29925 * 0.28))), Value((h4_29925 * 0.5)), ({ const Value t58250 = K_29920; ({ const Value t58251[] = {G.WHITE23_2945, Value(0.95)}; invoke(t58250, NM(233), SITE(36404), t58251, uint32_t(2)); }); })}; invoke(t58248, NM(37), SITE(36405), t58249, uint32_t(5)); }); });
}
} else {
if (equal(k_29933, Value(1.0))) {
{
(void)({ const Value t58252 = P14_29921; ({ const Value t58253[] = {listed({listed({Value(a2_29922), Value(b_29923)}), listed({Value(a2_29922), Value((b_29923 + (h4_29925 * 0.42)))}), listed({Value((a2_29922 + (w_29924 * 0.3))), Value((b_29923 + (h4_29925 * 0.62)))}), listed({Value((a2_29922 + (w_29924 * 0.46))), Value((b_29923 + (h4_29925 * 0.8)))}), listed({Value((a2_29922 + (w_29924 * 0.54))), Value((b_29923 + (h4_29925 * 0.8)))}), listed({Value((a2_29922 + (w_29924 * 0.7))), Value((b_29923 + (h4_29925 * 0.6)))}), listed({Value((a2_29922 + w_29924)), Value((b_29923 + (h4_29925 * 0.4)))}), listed({Value((a2_29922 + w_29924)), Value(b_29923)})}), ({ const Value t58254 = K_29920; ({ const Value t58255[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t58254, NM(233), SITE(36406), t58255, uint32_t(2)); }); }), Value(false)}; invoke(t58252, NM(245), SITE(36407), t58253, uint32_t(3)); }); });
(void)({ const Value t58256 = P14_29921; ({ const Value t58257[] = {listed({listed({Value((a2_29922 + (w_29924 * 0.38))), Value((b_29923 + (h4_29925 * 0.7)))}), listed({Value((a2_29922 + (w_29924 * 0.46))), Value((b_29923 + (h4_29925 * 0.8)))}), listed({Value((a2_29922 + (w_29924 * 0.54))), Value((b_29923 + (h4_29925 * 0.8)))}), listed({Value((a2_29922 + (w_29924 * 0.62))), Value((b_29923 + (h4_29925 * 0.7)))}), listed({Value((a2_29922 + (w_29924 * 0.5))), Value((b_29923 + (h4_29925 * 0.73)))})}), ({ const Value t58258 = K_29920; ({ const Value t58259[] = {G.WHITE23_2945, Value(0.95)}; invoke(t58258, NM(233), SITE(36408), t58259, uint32_t(2)); }); }), Value(false)}; invoke(t58256, NM(245), SITE(36409), t58257, uint32_t(3)); }); });
(void)({ const Value t58260 = P14_29921; ({ const Value t58261[] = {Value((a2_29922 + (w_29924 * (0.15 + (0.6 * v_29932))))), Value((b_29923 + (h4_29925 * 0.8))), Value((h4_29925 * 0.09)), ({ const Value t58262 = K_29920; ({ const Value t58263[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t58262, NM(233), SITE(36410), t58263, uint32_t(1)); }); }), Value(false)}; invoke(t58260, NM(231), SITE(36411), t58261, uint32_t(5)); }); });
}
} else {
if (equal(k_29933, Value(2.0))) {
{ double e_29938 = (-1.0);
for (; (e_29938 < 7.0); (e_29938 = (e_29938 + 1.0))) {
{
double x_29939 = (a2_29922 + (w_29924 * (((e_29938 * 0.2) + (v_29932 * 0.4)) - 0.2)));
(void)({ const Value t58265 = P14_29921; ({ const Value t58266[] = {listed({listed({Value(x_29939), Value(b_29923)}), listed({Value((x_29939 + (w_29924 * 0.1))), Value(b_29923)}), listed({Value((x_29939 + (w_29924 * 0.3))), Value((b_29923 + h4_29925))}), listed({Value((x_29939 + (w_29924 * 0.2))), Value((b_29923 + h4_29925))})}), ({ const Value t58267 = K_29920; ({ const Value t58268[] = {(truthy(double(i32(e_29938) & i32(1.0))) ? q22_29936 : G.WHITE23_2945), Value(0.55)}; invoke(t58267, NM(233), SITE(36412), t58268, uint32_t(2)); }); }), Value(false)}; invoke(t58265, NM(245), SITE(36413), t58266, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_29933, Value(3.0))) {
{
(void)({ const Value t58269 = P14_29921; ({ const Value t58270[] = {TX(2214), Value((a2_29922 + (w_29924 * 0.5))), Value((b_29923 + (h4_29925 * 0.55))), Value((h4_29925 * 0.26)), ({ const Value t58271 = K_29920; ({ const Value t58272[] = {G.WHITE23_2945, Value(0.95)}; invoke(t58271, NM(233), SITE(36414), t58272, uint32_t(2)); }); })}; invoke(t58269, NM(37), SITE(36415), t58270, uint32_t(5)); }); });
(void)({ const Value t58273 = P14_29921; ({ const Value t58274[] = {Value((a2_29922 + (w_29924 * 0.4))), Value((b_29923 + (h4_29925 * 0.08))), Value((w_29924 * 0.2)), Value((h4_29925 * 0.38)), ({ const Value t58275 = K_29920; ({ const Value t58276[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t58275, NM(233), SITE(36416), t58276, uint32_t(1)); }); }), Value(false)}; invoke(t58273, NM(82), SITE(36417), t58274, uint32_t(6)); }); });
(void)({ const Value t58277 = P14_29921; ({ const Value t58278[] = {Value((a2_29922 + (w_29924 * 0.38))), Value((b_29923 + (h4_29925 * 0.42))), Value((w_29924 * 0.24)), Value((h4_29925 * 0.1)), ({ const Value t58279 = K_29920; ({ const Value t58280[] = {G.WHITE23_2945}; invoke(t58279, NM(233), SITE(36418), t58280, uint32_t(1)); }); }), Value(false)}; invoke(t58277, NM(82), SITE(36419), t58278, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t58281 = P14_29921; ({ const Value t58282[] = {Value((a2_29922 + (w_29924 / 2.0))), Value((b_29923 + (h4_29925 / 2.0))), Value((h4_29925 * (0.12 + (0.4 * v_29932)))), null, ({ const Value t58283 = K_29920; ({ const Value t58284[] = {G.WHITE23_2945, Value((1.0 - v_29932))}; invoke(t58283, NM(233), SITE(36420), t58284, uint32_t(2)); }); })}; invoke(t58281, NM(231), SITE(36421), t58282, uint32_t(5)); }); });
(void)({ const Value t58285 = P14_29921; ({ const Value t58286[] = {({ Value t58288 = listed({TX(2249), TX(2250), TX(2251)}); element(t58288, ({ const Value t58287[] = {Value(n3_29931), Value(3.0)}; call(G.mod2_3019, undefined, t58287, uint32_t(2)); })); }), Value((a2_29922 + (w_29924 / 2.0))), Value((b_29923 + (h4_29925 * 0.4))), Value((h4_29925 * 0.26)), ({ const Value t58289 = K_29920; ({ const Value t58290[] = {G.WHITE23_2945, Value(0.96)}; invoke(t58289, NM(233), SITE(36422), t58290, uint32_t(2)); }); })}; invoke(t58285, NM(37), SITE(36423), t58286, uint32_t(5)); }); });
}
}
}
}
}
if (((w_29924 * num(get(P14_29921, NM(235), SITE(36424)))) > 60.0)) {
{
(void)({ const Value t58293 = ({ const Value t58291 = K_29920; ({ const Value t58292[] = {G.BLACK20_2948, Value(0.12)}; invoke(t58291, NM(233), SITE(36425), t58292, uint32_t(2)); }); }); set(c2_29927, NM(25), t58293, SITE(36426)); t58293; });
{ Value y_29940 = ({ const Value t58295 = P14_29921; ({ const Value t58296[] = {Value((b_29923 + h4_29925))}; invoke(t58295, NM(241), SITE(36427), t58296, uint32_t(1)); }); });
for (; ({ Value t58299 = y_29940; less(t58299, ({ const Value t58297 = P14_29921; ({ const Value t58298[] = {Value(b_29923)}; invoke(t58297, NM(241), SITE(36428), t58298, uint32_t(1)); }); }), 0); }); (void)(y_29940 = add(y_29940, Value(3.0)))) {
(void)({ const Value t58300 = c2_29927; ({ const Value t58301[] = {({ const Value t58302 = P14_29921; ({ const Value t58303[] = {Value(a2_29922)}; invoke(t58302, NM(83), SITE(36429), t58303, uint32_t(1)); }); }), y_29940, Value((w_29924 * num(get(P14_29921, NM(235), SITE(36430))))), Value(0.8)}; invoke(t58300, NM(44), SITE(36431), t58301, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t58304 = c2_29927; invoke(t58304, NM(38), SITE(36432), nullptr, uint32_t(0)); });
(void)({ const Value t58305[] = {K_29920, P14_29921, Value(a2_29922), Value(b_29923), Value(w_29924), Value(h4_29925), q2_29935, Value(0.5)}; call(G.halo4_2970, undefined, t58305, uint32_t(8)); });
return undefined;
}
// function 95613
Value w3499(const Call& c) { (void)c;     Value e_30043 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_30043) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_30043) * 0.7))), Value(1.6)})});
}
// ryokan 96231
Value f3561(Value K_30454, Value P14_30455, double a2_30456, double w_30457, double s2_30458, Value X_30459) { Globals& G = *now_; 
Value f3_30460 = ({ const Value t59581[] = {K_30454}; call(G.near6_2238, undefined, t59581, uint32_t(1)); }); double fl_30462 = (3.0 + (less(f3562(1.0, s2_30458), Value(0.5), 0) ? 1.0 : 0.0)); double h4_30463 = 3.0; Value wood4_30464 = ({ const Value t59582[] = {({ Value t59583 = G.WOOD4_3061; element(t59583, double(i32((num(f3562(2.0, s2_30458)) * 3.0)) | i32(0.0))); })}; call(f3_30460, undefined, t59582, uint32_t(1)); }); Value tile_30465 = ({ const Value t59584[] = {({ Value t59585 = G.TILE5_3060; element(t59585, double(i32((num(f3562(3.0, s2_30458)) * 3.0)) | i32(0.0))); })}; call(f3_30460, undefined, t59584, uint32_t(1)); }); Value wall4_30466 = ({ const Value t59586[] = {({ Value t59587 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t59587, double(i32((num(f3562(4.0, s2_30458)) * 3.0)) | i32(0.0))); })}; call(f3_30460, undefined, t59586, uint32_t(1)); });
(void)({ const Value t59588[] = {K_30454, P14_30455, X_30459, Value((a2_30456 + 0.3)), Value((w_30457 - 0.6)), Value((fl_30462 * h4_30463)), Value(G.FZ_3018), Value(9.0), ({ const Value t59589[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_30460, undefined, t59589, uint32_t(1)); })}; call(G.flank2_3026, undefined, t59588, uint32_t(9)); });
(void)({ const Value t59590 = P14_30455; ({ const Value t59591[] = {Value((a2_30456 + 0.3)), Value(0.0), Value((w_30457 - 0.6)), Value((fl_30462 * h4_30463)), wall4_30466}; invoke(t59590, NM(82), SITE(37084), t59591, uint32_t(5)); }); });
{ double e_30468 = 1.0;
for (; (e_30468 < fl_30462); (e_30468 = (e_30468 + 1.0))) {
{
double y_30469 = (e_30468 * h4_30463); double n3_30470 = Jround((w_30457 / 2.4));
{ double k_30473 = 0.0;
for (; (k_30473 < n3_30470); (k_30473 = (k_30473 + 1.0))) {
(void)({ const Value t59594[] = {K_30454, P14_30455, Value(((a2_30456 + 0.7) + ((k_30473 * (w_30457 - 1.4)) / n3_30470))), Value((y_30469 + 0.5)), Value((((w_30457 - 1.4) / n3_30470) - 0.22)), Value(1.7), Value(3.0), Value(({ double t59595 = ((s2_30458 * 9.0) + (e_30468 * 5.0)); (t59595 + k_30473); })), wood4_30464}; call(G.shoji_3064, undefined, t59594, uint32_t(9)); });
} }
(void)({ const Value t59596 = P14_30455; ({ const Value t59597[] = {Value((a2_30456 - 0.1)), Value((y_30469 + 0.1)), Value((w_30457 + 0.2)), Value(0.16), wood4_30464, Value(false)}; invoke(t59596, NM(82), SITE(37085), t59597, uint32_t(6)); }); });
Value l_30471 = listed({listed({listed({Value((a2_30456 - 0.1)), Value((y_30469 + 0.95))}), listed({Value(((a2_30456 + w_30457) + 0.1)), Value((y_30469 + 0.95))})})});
double q2_30472 = Jround((w_30457 / 0.5));
{ double k_30474 = 0.0;
for (; (k_30474 <= q2_30472); (k_30474 = (k_30474 + 1.0))) {
(void)({ const Value t59599 = l_30471; ({ const Value t59600[] = {listed({listed({Value(((a2_30456 - 0.1) + ((k_30474 * (w_30457 + 0.2)) / q2_30472))), Value((y_30469 + 0.1))}), listed({Value(((a2_30456 - 0.1) + ((k_30474 * (w_30457 + 0.2)) / q2_30472))), Value((y_30469 + 0.95))})})}; invoke(t59599, NM(2), SITE(37086), t59600, uint32_t(1)); }); });
} }
if (less(get(P14_30455, NM(235), SITE(37087)), Value(4.0), 1)) {
(void)({ const Value t59601 = P14_30455; ({ const Value t59602[] = {l_30471, wood4_30464, Value(0.9)}; invoke(t59601, NM(246), SITE(37088), t59602, uint32_t(3)); }); });
}
if ((e_30468 > 1.0)) {
(void)({ const Value t59603 = P14_30455; ({ const Value t59604[] = {listed({listed({Value((a2_30456 - 0.4)), Value((y_30469 - 0.1))}), listed({Value(a2_30456), Value((y_30469 + 0.3))}), listed({Value((a2_30456 + w_30457)), Value((y_30469 + 0.3))}), listed({Value(((a2_30456 + w_30457) + 0.4)), Value((y_30469 - 0.1))})}), tile_30465}; invoke(t59603, NM(245), SITE(37089), t59604, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t59605 = P14_30455; ({ const Value t59606[] = {listed({listed({Value((a2_30456 - 0.6)), Value((h4_30463 - 0.2))}), listed({Value(a2_30456), Value((h4_30463 + 0.4))}), listed({Value((a2_30456 + w_30457)), Value((h4_30463 + 0.4))}), listed({Value(((a2_30456 + w_30457) + 0.6)), Value((h4_30463 - 0.2))})}), tile_30465}; invoke(t59605, NM(245), SITE(37090), t59606, uint32_t(2)); }); });
(void)({ const Value t59607[] = {K_30454, P14_30455, Value((a2_30456 + 0.7)), Value(0.5), Value((w_30457 * 0.32)), Value(1.8), Value(4.0), Value(s2_30458), wood4_30464}; call(G.shoji_3064, undefined, t59607, uint32_t(9)); });
(void)({ const Value t59608[] = {K_30454, P14_30455, Value((a2_30456 + (w_30457 * 0.64))), Value(0.5), Value((w_30457 * 0.3)), Value(1.8), Value(4.0), Value((s2_30458 + 1.0)), wood4_30464}; call(G.shoji_3064, undefined, t59608, uint32_t(9)); });
(void)({ const Value t59609 = P14_30455; ({ const Value t59610[] = {Value((a2_30456 + (w_30457 * 0.4))), Value(0.0), Value((w_30457 * 0.2)), Value(2.4), ({ const Value t59611 = K_30454; ({ const Value t59612[] = {({ const Value t59613 = K_30454; ({ const Value t59614[] = {({ const Value t59615 = get(K_30454, NM(171), SITE(37091)); ({ const Value t59616[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t59615, NM(267), SITE(37092), t59616, uint32_t(1)); }); }), G.WARM22_2946, Value(((0.9 * num(({ const Value t59617[] = {K_30454}; call(G.eve3_2965, undefined, t59617, uint32_t(1)); }))) + 0.05))}; invoke(t59613, NM(234), SITE(37093), t59614, uint32_t(3)); }); })}; invoke(t59611, NM(233), SITE(37094), t59612, uint32_t(1)); }); })}; invoke(t59609, NM(82), SITE(37095), t59610, uint32_t(5)); }); });
(void)({ const Value t59618[] = {K_30454, P14_30455, Value((a2_30456 + (w_30457 * 0.38))), Value(2.5), Value((w_30457 * 0.24)), Value(0.8), ({ Value t59619 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t59619, double(i32((num(f3562(5.0, s2_30458)) * 3.0)) | i32(0.0))); }), TX(2282)}; call(G.noren_2979, undefined, t59618, uint32_t(8)); });
for (Walk t59620(listed({Value(0.36), Value(0.64)})); t59620.next();) { Value d_30475 = t59620.now();
(void)({ const Value t59621[] = {K_30454, P14_30455, Value((a2_30456 + (w_30457 * num(d_30475)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t59622[] = {listed({TX(2283), TX(2275), TX(2284)}), f3562(6.0, s2_30458)}; call(G.pickOf2_3020, undefined, t59622, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2978, undefined, t59621, uint32_t(9)); });
}
(void)({ const Value t59623[] = {K_30454, P14_30455, Value((a2_30456 + (w_30457 * 0.3))), Value((h4_30463 + 0.5)), Value((w_30457 * 0.4)), Value(0.62), ({ const Value t59624[] = {listed({TX(2285), TX(2286), TX(2287), TX(2288), TX(2289), TX(2290)}), Value(s2_30458)}; call(G.turnOf_3017, undefined, t59624, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(529), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate3_2971, undefined, t59623, uint32_t(9)); });
(void)({ const Value t59625[] = {K_30454, P14_30455, Value((a2_30456 + (w_30457 / 2.0))), Value((w_30457 - 0.6)), Value((fl_30462 * h4_30463)), Value(2.6), tile_30465, made(SHAPE(550), {Value(1.0), (less(f3562(8.0, s2_30458), Value(0.5), 0) ? TX(2291) : TX(158)), Value(0.7)})}; call(G.roof2_2974, undefined, t59625, uint32_t(8)); });
if (less(({ const Value t59626[] = {K_30454}; call(G.eve3_2965, undefined, t59626, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t59627[] = {K_30454, P14_30455, Value(a2_30456), Value(0.0), Value(w_30457), Value((fl_30462 * h4_30463)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_2970, undefined, t59627, uint32_t(8)); });
}
if (less(f3562(9.0, s2_30458), Value(0.6), 0)) {
(void)({ const Value t59628[] = {K_30454, P14_30455, Value((a2_30456 + (w_30457 * 0.84))), Value(((fl_30462 * h4_30463) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_30458)}; call(G.steam_3014, undefined, t59628, uint32_t(8)); });
}
return undefined;
}
// function 96862
Value w3601(const Call& c) { (void)c;     Value __30844 = c[0]; Value k_30845 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_30845) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_30845) * 17.0) / 11.0))), Value(2.8)})});
}
// f3 96985
Value f3614(Value q2_30941, Value K_30927, Value o_30931) { 
return ({ const Value t61145 = K_30927; ({ const Value t61146[] = {({ const Value t61147 = K_30927; ({ const Value t61148[] = {({ const Value t61149 = K_30927; ({ const Value t61150[] = {get(o_30931, NM(108), SITE(37795)), ({ const Value t61151 = get(K_30927, NM(171), SITE(37796)); ({ const Value t61152[] = {q2_30941}; invoke(t61151, NM(267), SITE(37797), t61152, uint32_t(1)); }); })}; invoke(t61149, NM(284), SITE(37798), t61150, uint32_t(2)); }); }), get(get(K_30927, NM(171), SITE(37799)), NM(78), SITE(37800)), Value((0.16 + (0.3 * (1.0 - num(get(get(K_30927, NM(171), SITE(37801)), NM(263), SITE(37802)))))))}; invoke(t61147, NM(234), SITE(37803), t61148, uint32_t(3)); }); })}; invoke(t61145, NM(233), SITE(37804), t61146, uint32_t(1)); }); });
}
// nearwall 98053
Value f3629(Value K_31042) { Globals& G = *now_; 
if ((!truthy(get(({ Value t61393 = get(K_31042, NM(372), SITE(37912)); element(t61393, get(K_31042, NM(373), SITE(37913))); }), NM(1145), SITE(37914))) && !truthy(get(({ Value t61394 = get(K_31042, NM(372), SITE(37915)); element(t61394, get(K_31042, NM(375), SITE(37916))); }), NM(1145), SITE(37917))))) {
return undefined;
}
Value F6_31043 = ({ const Value t61395[] = {K_31042}; call(G.near6_2238, undefined, t61395, uint32_t(1)); }); double z_31044 = 23.4; const Value t61396 = K_31042; needObject(t61396); Value c2_31045 = get(t61396, NM(128), SITE(37918)); Value PX_31046 = get(t61396, NM(296), SITE(37919)); Value PY_31047 = get(t61396, NM(297), SITE(37920)); Value world_31048 = get(t61396, NM(119), SITE(37921));
for (Walk t61397(({ const Value t61399[] = {K_31042, Value(10.0), Value(function(w3630, "", 1, {K_31042}, 2))}; call(G.runs2_3104, undefined, t61399, uint32_t(3)); })); t61397.next();) { const Value t61398 = listOf(t61397.now()); Value a2_31050 = element(t61398, 0.0); Value b_31051 = element(t61398, 1.0);
{
(void)({ const Value t61400 = c2_31045; invoke(t61400, NM(159), SITE(37922), nullptr, uint32_t(0)); });
{ Value X_31052 = a2_31050;
for (; less(X_31052, b_31051, 2); (void)(X_31052 = add(X_31052, Value(10.0)))) {
(void)({ const Value t61402 = c2_31045; ({ const Value t61403[] = {({ const Value t61404[] = {X_31052, Value(z_31044)}; call(PX_31046, undefined, t61404, uint32_t(2)); }), ({ const Value t61405[] = {add(({ const Value t61406 = world_31048; ({ const Value t61407[] = {X_31052}; invoke(t61406, NM(40), SITE(37923), t61407, uint32_t(1)); }); }), Value(0.62)), Value(z_31044)}; call(PY_31047, undefined, t61405, uint32_t(2)); })}; invoke(t61402, NM(165), SITE(37924), t61403, uint32_t(2)); }); });
} }
(void)({ const Value t61408 = c2_31045; ({ const Value t61409[] = {({ const Value t61410[] = {b_31051, Value(z_31044)}; call(PX_31046, undefined, t61410, uint32_t(2)); }), add(get(K_31042, NM(294), SITE(37925)), Value(6.0))}; invoke(t61408, NM(165), SITE(37926), t61409, uint32_t(2)); }); });
(void)({ const Value t61411 = c2_31045; ({ const Value t61412[] = {({ const Value t61413[] = {a2_31050, Value(z_31044)}; call(PX_31046, undefined, t61413, uint32_t(2)); }), add(get(K_31042, NM(294), SITE(37927)), Value(6.0))}; invoke(t61411, NM(165), SITE(37928), t61412, uint32_t(2)); }); });
(void)({ const Value t61414 = c2_31045; invoke(t61414, NM(164), SITE(37929), nullptr, uint32_t(0)); });
(void)({ const Value t61416 = ({ const Value t61415[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_31043, undefined, t61415, uint32_t(1)); }); set(c2_31045, NM(25), t61416, SITE(37930)); t61416; });
(void)({ const Value t61417 = c2_31045; invoke(t61417, NM(161), SITE(37931), nullptr, uint32_t(0)); });
for (Walk t61418(listed({listed({a2_31050, Value((-1.0))}), listed({b_31051, Value(1.0)})})); t61418.next();) { const Value t61419 = listOf(t61418.now()); Value q2_31053 = element(t61419, 0.0); Value d_31054 = element(t61419, 1.0);
if ((less(({ const Value t61420[] = {K_31042, add(q2_31053, Value((6.0 * num(d_31054))))}; call(G.deckAt2_3103, undefined, t61420, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t61421[] = {K_31042, add(q2_31053, Value((6.0 * num(d_31054))))}; call(G.deckAt2_3103, undefined, t61421, uint32_t(2)); })))) {
{
Value h4_31055 = ({ const Value t61422 = world_31048; ({ const Value t61423[] = {q2_31053}; invoke(t61422, NM(40), SITE(37932), t61423, uint32_t(1)); }); });
(void)({ const Value t61424 = c2_31045; invoke(t61424, NM(159), SITE(37933), nullptr, uint32_t(0)); });
(void)({ const Value t61425 = c2_31045; ({ const Value t61426[] = {({ const Value t61427[] = {q2_31053, Value(z_31044)}; call(PX_31046, undefined, t61427, uint32_t(2)); }), ({ const Value t61428[] = {add(h4_31055, Value(0.62)), Value(z_31044)}; call(PY_31047, undefined, t61428, uint32_t(2)); })}; invoke(t61425, NM(166), SITE(37934), t61426, uint32_t(2)); }); });
(void)({ const Value t61429 = c2_31045; ({ const Value t61430[] = {({ const Value t61431[] = {add(q2_31053, Value((1.6 * num(d_31054)))), Value(z_31044)}; call(PX_31046, undefined, t61431, uint32_t(2)); }), ({ const Value t61432[] = {add(h4_31055, Value(0.62)), Value(z_31044)}; call(PY_31047, undefined, t61432, uint32_t(2)); })}; invoke(t61429, NM(165), SITE(37935), t61430, uint32_t(2)); }); });
(void)({ const Value t61433 = c2_31045; ({ const Value t61434[] = {({ const Value t61435[] = {add(q2_31053, Value((13.0 * num(d_31054)))), Value(z_31044)}; call(PX_31046, undefined, t61435, uint32_t(2)); }), ({ const Value t61436[] = {Value((num(h4_31055) - 4.4)), Value(z_31044)}; call(PY_31047, undefined, t61436, uint32_t(2)); })}; invoke(t61433, NM(165), SITE(37936), t61434, uint32_t(2)); }); });
(void)({ const Value t61437 = c2_31045; ({ const Value t61438[] = {({ const Value t61439[] = {q2_31053, Value(z_31044)}; call(PX_31046, undefined, t61439, uint32_t(2)); }), ({ const Value t61440[] = {Value((num(h4_31055) - 4.4)), Value(z_31044)}; call(PY_31047, undefined, t61440, uint32_t(2)); })}; invoke(t61437, NM(165), SITE(37937), t61438, uint32_t(2)); }); });
(void)({ const Value t61441 = c2_31045; invoke(t61441, NM(164), SITE(37938), nullptr, uint32_t(0)); });
(void)({ const Value t61442 = c2_31045; invoke(t61442, NM(161), SITE(37939), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t61443[] = {K_31042, a2_31050, b_31051, Value(z_31044), Value(0.5), Value(0.62), ({ const Value t61444[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_31043, undefined, t61444, uint32_t(1)); })}; call(G.band2_3105, undefined, t61443, uint32_t(7)); });
(void)({ const Value t61445[] = {K_31042, a2_31050, b_31051, Value(z_31044), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t61446 = K_31042; ({ const Value t61447[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t61448[] = {get(K_31042, NM(370), SITE(37940))}; call(G.clamp4_222, undefined, t61448, uint32_t(1)); }))))))}; invoke(t61446, NM(233), SITE(37941), t61447, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_3106, undefined, t61445, uint32_t(9)); });
}
}
return undefined;
}
// land 101092
Value f3687(Value a2_31530, Value b_31531, Value sc_31479, Value out10_31481, Value q2_31504, Value v_31516, Value side7_31495, double X_31500) { 
return ({ const Value t62168 = sc_31479; ({ const Value t62169[] = {out10_31481, ({ Value t62172 = ({ Value t62171 = get(q2_31504, NM(7), SITE(38331)); add(t62171, Value(({ Value t62170 = get(q2_31504, NM(128), SITE(38332)); (num(t62170) * num(add(v_31516, Value((num(side7_31495) * num(b_31531)))))); }))); }); add(t62172, Value((num(get(q2_31504, NM(115), SITE(38333))) * num(a2_31530)))); }), Value(({ Value t62175 = ({ Value t62174 = get(q2_31504, NM(108), SITE(38334)); add(t62174, Value(({ Value t62173 = get(q2_31504, NM(115), SITE(38335)); (num(t62173) * num(add(v_31516, Value((num(side7_31495) * num(b_31531)))))); }))); }); (num(t62175) - (num(get(q2_31504, NM(128), SITE(38336))) * num(a2_31530))); })), add(Value(X_31500), a2_31530)}; invoke(t62168, NM(423), SITE(38337), t62169, uint32_t(4)); }); });
}
// lerp 101934
Value f3729(Value q2_31875, Value r4_31876, double t2_31877) { 
return ({ const Value t62784 = q2_31875; ({ const Value t62785[] = {Value(function(w3730, "", 2, {r4_31876, Value(t2_31877)}, 2))}; invoke(t62784, NM(16), SITE(38595), t62785, uint32_t(1)); }); });
}
// function 102394
Value w3785(const Call& c) { (void)c;     Value v_32392 = c[0]; Value i_32393 = c[1]; 
return Value((num(v_32392) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_32393))));
}
// line8 104731
Value f3835(Value p_32717, double w_32718, double f3_32719, double z_32720, Value out10_32660) { 
return ({ const Value t64083 = out10_32660; ({ const Value t64084[] = {made(SHAPE(581), {p_32717, Value(w_32718), listed({Value(f3_32719), Value(f3_32719), Value(f3_32719)}), Value(z_32720)})}; invoke(t64083, NM(2), SITE(39253), t64084, uint32_t(1)); }); });
}
// oo 104827
double f3852(Value X_32839) { 
return ({ double t64190 = ({ double t64189 = ((-1.85) + (0.17 * std::sin(((num(X_32839) / 4.1) + 1.0)))); (t64189 + (0.08 * std::sin((num(X_32839) / 1.7)))); }); (t64190 + (less(X_32839, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_32839) - 78.0), 2.0)) : 0.0)); });
}
// function 107294
Value w3942(const Call& c) { Globals& G = *now_; (void)c;   const Value x_33513 = c.fn->held_()[0]; const double d_33514 = num(c.fn->held_()[1]);  Value q2_33515 = c[0]; 
return (less(({ const Value t65542[] = {Value((num(element(q2_33515, 0.0)) - num(x_33513)))}; call(G.abs10_3404, undefined, t65542, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_33515, 0.0), Value(d_33514)), element(q2_33515, 1.0)}) : q2_33515);
}
// function 107858
Value w4049(const Call& c) { (void)c;   const Value p_34020 = c.fn->held_()[0];  const Value t66379 = listOf(c[0]); Value q2_34021 = element(t66379, 0.0); Value close3_34022 = element(t66379, 2.0); 
return ({ const Value t66381 = ({ const Value t66380 = close3_34022; !truthy(t66380) ? t66380 : get(q2_34021, NM(1215), SITE(40990)); }); !truthy(t66381) ? t66381 : Value((f4044(p_34020, q2_34021) < 0.7)); });
}
// gap 108455
Value f4119(Value x_34496, double X_34497, Value Y_34498, double W8_34499, Value pos_34500) { Globals& G = *now_; 
double a2_34502 = f4120(Value(0.0), X_34497, W8_34499); double b_34503 = f4120(Value(G.WIDE9_3449), X_34497, W8_34499); double p_34504 = f4120(pos_34500, X_34497, W8_34499); bool in__34505 = (less(pos_34500, Value((-G.EARLY_3450)), 3) && less(pos_34500, Value(G.WIDE9_3449), 0)); Value c2_34506 = (in__34505 ? TX(2425) : (less(pos_34500, Value(G.WIDE9_3449), 3) ? get(G.C_30, NM(1097), SITE(41523)) : get(G.C_30, NM(37), SITE(41524))));
(void)({ const Value t67024 = TX(2436); set(x_34496, NM(25), t67024, SITE(41525)); t67024; });
(void)({ const Value t67025 = x_34496; invoke(t67025, NM(159), SITE(41526), nullptr, uint32_t(0)); });
(void)({ const Value t67026 = x_34496; ({ const Value t67027[] = {Value(((X_34497 - W8_34499) - 8.0)), Value((num(Y_34498) - 25.0)), Value((W8_34499 + 16.0)), Value(41.0), Value(6.0)}; invoke(t67026, NM(1508), SITE(41527), t67027, uint32_t(5)); }); });
(void)({ const Value t67028 = x_34496; invoke(t67028, NM(161), SITE(41528), nullptr, uint32_t(0)); });
(void)({ const Value t67029 = TX(2423); set(x_34496, NM(25), t67029, SITE(41529)); t67029; });
(void)({ const Value t67030 = x_34496; ({ const Value t67031[] = {Value((X_34497 - W8_34499)), Y_34498, Value(W8_34499), Value(3.0)}; invoke(t67030, NM(44), SITE(41530), t67031, uint32_t(4)); }); });
(void)({ const Value t67032 = c2_34506; set(x_34496, NM(25), t67032, SITE(41531)); t67032; });
(void)({ const Value t67033 = x_34496; ({ const Value t67034[] = {Value((X_34497 - W8_34499)), Y_34498, Value(Jmax(0.0, ((p_34504 - X_34497) + W8_34499))), Value(3.0)}; invoke(t67033, NM(44), SITE(41532), t67034, uint32_t(4)); }); });
(void)({ const Value t67035 = (in__34505 ? TX(2425) : TX(2437)); set(x_34496, NM(25), t67035, SITE(41533)); t67035; });
(void)({ const Value t67036 = x_34496; ({ const Value t67037[] = {Value(a2_34502), Value((num(Y_34498) - 4.0)), Value((b_34503 - a2_34502)), Value(11.0)}; invoke(t67036, NM(44), SITE(41534), t67037, uint32_t(4)); }); });
(void)({ const Value t67038 = x_34496; invoke(t67038, NM(159), SITE(41535), nullptr, uint32_t(0)); });
(void)({ const Value t67039 = x_34496; ({ const Value t67040[] = {Value((p_34504 + 5.0)), add(Y_34498, Value(1.5))}; invoke(t67039, NM(166), SITE(41536), t67040, uint32_t(2)); }); });
(void)({ const Value t67041 = x_34496; ({ const Value t67042[] = {Value((p_34504 - 6.0)), Value((num(Y_34498) - 5.0))}; invoke(t67041, NM(165), SITE(41537), t67042, uint32_t(2)); }); });
(void)({ const Value t67043 = x_34496; ({ const Value t67044[] = {Value((p_34504 - 6.0)), add(Y_34498, Value(8.0))}; invoke(t67043, NM(165), SITE(41538), t67044, uint32_t(2)); }); });
(void)({ const Value t67045 = x_34496; invoke(t67045, NM(164), SITE(41539), nullptr, uint32_t(0)); });
(void)({ const Value t67046 = TX(1357); set(x_34496, NM(25), t67046, SITE(41540)); t67046; });
(void)({ const Value t67047 = x_34496; invoke(t67047, NM(161), SITE(41541), nullptr, uint32_t(0)); });
(void)({ const Value t67048 = TX(2438); set(x_34496, NM(158), t67048, SITE(41542)); t67048; });
(void)({ const double t67049 = 1.0; set(x_34496, NM(162), Value(t67049), SITE(41543)); t67049; });
(void)({ const Value t67050 = x_34496; invoke(t67050, NM(163), SITE(41544), nullptr, uint32_t(0)); });
(void)({ const Value t67052 = ({ const Value t67051[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t67051, uint32_t(2)); }); set(x_34496, NM(24), t67052, SITE(41545)); t67052; });
(void)({ const Value t67053 = c2_34506; set(x_34496, NM(25), t67053, SITE(41546)); t67053; });
(void)({ const Value t67054 = x_34496; ({ const Value t67055[] = {(in__34505 ? TX(2439) : (less(pos_34500, Value(0.0), 1) ? glue({({ const Value t67056 = G.U_21; ({ const Value t67057[] = {TX(2440), pos_34500, Value(1.0)}; invoke(t67056, NM(77), SITE(41547), t67057, uint32_t(3)); }); }), TX(2441)}) : glue({({ const Value t67058 = G.U_21; ({ const Value t67059[] = {TX(2440), Value((-num(pos_34500))), Value(1.0)}; invoke(t67058, NM(77), SITE(41548), t67059, uint32_t(3)); }); }), TX(2442)}))), Value((X_34497 - W8_34499)), Value((num(Y_34498) - 9.0))}; invoke(t67054, NM(29), SITE(41549), t67055, uint32_t(3)); }); });
return undefined;
}
// small9 109035
Value w4139(const Call& c) { Globals& G = *now_; (void)c;     Value K_34644 = c[0]; const Value t67398 = c[1]; needObject(t67398); Value X_34645 = get(t67398, NM(83), SITE(41769)); Value d_34646 = get(t67398, NM(217), SITE(41770)); 
(void)({ const Value t67399 = K_34644; ({ const Value t67400[] = {X_34645, d_34646, get(G.C3_3488, NM(930), SITE(41771))}; invoke(t67399, NM(930), SITE(41772), t67400, uint32_t(3)); }); });
Value e_34647 = add(d_34646, Value(0.05));
(void)({ const Value t67401 = K_34644; ({ const Value t67402[] = {add(X_34645, Value(2.15)), Value(1.1), Value(0.13), e_34647, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t67401, NM(231), SITE(41773), t67402, uint32_t(5)); }); });
(void)f4140(2.0, 2.31, 1.16, 1.25, get(G.C3_3488, NM(596), SITE(41774)), 0.01, K_34644, X_34645, e_34647);
(void)f4140(2.24, 2.4, 1.15, 1.19, ({ const Value t67403[] = {get(G.C3_3488, NM(596), SITE(41775)), Value(0.8)}; call(G.dim8_3487, undefined, t67403, uint32_t(2)); }), 0.015, K_34644, X_34645, e_34647);
(void)f4140(1.98, 2.34, 0.88, 0.99, get(G.C3_3488, NM(1743), SITE(41776)), 0.01, K_34644, X_34645, e_34647);
(void)({ const Value t67404 = K_34644; ({ const Value t67405[] = {add(X_34645, Value(1.62)), Value(1.12), Value(0.11), e_34647, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t67404, NM(231), SITE(41777), t67405, uint32_t(5)); }); });
(void)f4140(1.5, 1.72, 0.88, 0.98, get(G.C3_3488, NM(778), SITE(41778)), 0.01, K_34644, X_34645, e_34647);
(void)f4140(1.84, 1.9, 0.88, 1.38, ({ const Value t67406[] = {get(G.C3_3488, NM(930), SITE(41779)), Value(0.8)}; call(G.dim8_3487, undefined, t67406, uint32_t(2)); }), 0.03, K_34644, X_34645, e_34647);
double f3_34649 = (num(d_34646) - 1.1);
{ double i_34656 = 0.0;
for (; (i_34656 < 4.0); (i_34656 = (i_34656 + 1.0))) {
(void)({ const Value t67408 = K_34644; ({ const Value t67409[] = {Value(((-4.6) + (i_34656 * 2.85))), Value(f3_34649), Value(0.0), Value(1.75), Value(0.06), get(G.C3_3488, NM(1733), SITE(41780))}; invoke(t67408, NM(460), SITE(41781), t67409, uint32_t(6)); }); });
} }
for (Walk t67410(listed({Value(0.12), Value(0.9), Value(1.7)})); t67410.next();) { Value y_34657 = t67410.now();
(void)({ const Value t67411 = K_34644; ({ const Value t67412[] = {Value((-4.6)), y_34657, Value(f3_34649), Value(3.95), y_34657, Value(f3_34649), Value(0.022), get(G.C3_3488, NM(1733), SITE(41782))}; invoke(t67411, NM(576), SITE(41783), t67412, uint32_t(8)); }); });
}
{ double i_34658 = 0.0;
for (; (i_34658 < 22.0); (i_34658 = (i_34658 + 1.0))) {
{
double x_34659 = ((-4.6) + (i_34658 * 0.39));
(void)({ const Value t67414 = K_34644; ({ const Value t67415[] = {Value(x_34659), Value(0.12), Value(f3_34649), Value((x_34659 + 0.36)), Value(1.7), Value(f3_34649), Value(0.012), ({ const Value t67416[] = {get(G.C3_3488, NM(1733), SITE(41784)), Value(0.92)}; call(G.dim8_3487, undefined, t67416, uint32_t(2)); })}; invoke(t67414, NM(576), SITE(41785), t67415, uint32_t(8)); }); });
(void)({ const Value t67417 = K_34644; ({ const Value t67418[] = {Value((x_34659 + 0.36)), Value(0.12), Value(f3_34649), Value(x_34659), Value(1.7), Value(f3_34649), Value(0.012), ({ const Value t67419[] = {get(G.C3_3488, NM(1733), SITE(41786)), Value(0.92)}; call(G.dim8_3487, undefined, t67419, uint32_t(2)); })}; invoke(t67417, NM(576), SITE(41787), t67418, uint32_t(8)); }); });
}
} }
return undefined;
}
// lanes 109369
Value w4162(const Call& c) { (void)c;      
return Value(0.0);
}
// foot8 109482
Value f4175(Value g_34814, Value S37_34780, Value low9_34810, double a2_34767, Value b_34768, Value sc_34762, Value s2_34806, Value S03_34766, Value cache2_34769, Value out10_34764) { Globals& G = *now_; 
if (truthy(({ const bool t68006 = less(element(g_34814, 1.0), Value(13.0), 0); t68006 ? Value(t68006) : get(S37_34780, NM(249), SITE(42071)); }))) {
return Value(0.0);
}
Value k_34815 = ({ double t68007 = (num(element(g_34814, 0.0)) * 100.0); add(Value(t68007), element(g_34814, 1.0)); });
Value v_34816 = ({ const Value t68008 = low9_34810; ({ const Value t68009[] = {k_34815}; invoke(t68008, NM(176), SITE(42072), t68009, uint32_t(1)); }); });
if (({ Value t68010 = v_34816; equal(t68010, ({ 0.0; undefined; })); })) {
{
Value X_34817 = ({ const Value t68011[] = {element(g_34814, 0.0), Value(a2_34767), Value((num(b_34768) - 0.01))}; call(G.clamp4_222, undefined, t68011, uint32_t(3)); }); Value p_34818 = f4187(X_34817, cache2_34769, sc_34762, S03_34766, out10_34764);
(void)({ const Value t68012 = low9_34810; ({ const Value t68013[] = {k_34815, (v_34816 = Value(({ Value t68016 = ({ const Value t68014 = sc_34762; ({ const Value t68015[] = {p_34818, s2_34806, Value(std::fabs(num(f4174(element(g_34814, 1.0), s2_34806)))), add(S03_34766, X_34817)}; invoke(t68014, NM(1166), SITE(42073), t68015, uint32_t(4)); }); }); (num(t68016) - num(get(p_34818, NM(200), SITE(42074)))); })))}; invoke(t68012, NM(179), SITE(42075), t68013, uint32_t(2)); }); });
}
}
return v_34816;
}
// big 114671
Value f4579(Value q2_37186) { Globals& G = *now_; 
Value s2_37187 = get(q2_37186, NM(77), SITE(44081)); double w_37188 = num(({ const Value t71506 = global(NM(14), SITE(44082)); ({ Arr* t71507 = array(1); spread(t71507, ({ const Value t71508 = s2_37187; ({ const Value t71509[] = {Value(function(w4580, "", 1, {}, 2))}; invoke(t71508, NM(16), SITE(44083), t71509, uint32_t(1)); }); })); const Value t71507r = invoke(t71506, NM(288), SITE(44084), t71507->a, uint32_t(t71507->n)); keep(t71507); t71507r; }); })); Value h4_37189 = element(element(s2_37187, (num(lengthOf(s2_37187, SITE(44085))) - 1.0)), 1.0); Value low9_37190 = element(element(s2_37187, 0.0), 1.0);
return ({ Obj* t71510 = object(10); t71510->put(NM(4), ({ const Value t71511 = get(q2_37186, NM(4), SITE(44086)); truthy(t71511) ? t71511 : Value(Jround((2.0 * w_37188))); })); t71510->put(NM(182), ({ const Value t71512 = get(q2_37186, NM(182), SITE(44087)); truthy(t71512) ? t71512 : h4_37189; })); t71510->put(NM(655), get(q2_37186, NM(655), SITE(44088))); t71510->put(NM(1791), s2_37187); t71510->put(NM(445), ({ const Value t71513 = get(q2_37186, NM(445), SITE(44089)); truthy(t71513) ? t71513 : G.VAN_3649; })); t71510->put(NM(924), ({ const Value t71514[] = {({ const Value t71517 = get(q2_37186, NM(924), SITE(44090)); truthy(t71517) ? t71517 : add((truthy(get(q2_37186, NM(1668), SITE(44094))) ? ({ Value t71516 = ({ Value t71515 = element(get(q2_37186, NM(1668), SITE(44091)), 0.0); add(t71515, element(get(q2_37186, NM(1668), SITE(44092)), 2.0)); }); add(t71516, element(get(q2_37186, NM(1668), SITE(44093)), 4.0)); }) : Value(w_37188)), Value(1.0)); })}; call(G.N4_3625, undefined, t71514, uint32_t(1)); })); copyInto(t71510, (truthy(get(q2_37186, NM(635), SITE(44095))) ? made(SHAPE(247), {Value(true)}) : Value(object()))); copyInto(t71510, ({ const Value t71518 = get(q2_37186, NM(1615), SITE(44096)); truthy(t71518) ? t71518 : Value(object()); })); t71510->put(NM(555), Value(function(w4581, "rear", 1, {q2_37186, low9_37190, s2_37187}, 0))); t71510->put(NM(359), Value(function(w4583, "front", 1, {q2_37186, low9_37190, s2_37187}, 0))); Value{t71510}; });
}
// at14 131215
Value f4627(double u_37458, double v_37459, double S37_37455, double C5_37456) { 
return glue({({ const Value t72445 = Value(((30.0 + (S37_37455 * u_37458)) + (C5_37456 * v_37459))); ({ const Value t72446[] = {Value(1.0)}; invoke(t72445, NM(174), SITE(44490), t72446, uint32_t(1)); }); }), TX(1), ({ const Value t72447 = Value((((-13.0) + (C5_37456 * u_37458)) - (S37_37455 * v_37459))); ({ const Value t72448[] = {Value(1.0)}; invoke(t72447, NM(174), SITE(44491), t72448, uint32_t(1)); }); })});
}
// sides2 136572
Value f4685(Value i_37802, Value C5_37803, Value P14_37804, Value O2_37805) { Globals& G = *now_; 
Value q2_37806 = element(G.SIDES2_4149, i_37802);
if (!truthy(q2_37806)) {
return null;
}
double s2_37807 = (equal(get(C5_37803, NM(84), SITE(44960)), TX(9)) ? 1.0 : (-1.0)); Value near13_37808 = ({ const Value t73042[] = {P14_37804, O2_37805, Value(s2_37807), get(q2_37806, NM(197), SITE(44961))}; construct(G.Wall_4128, t73042, uint32_t(4)); }); Value far7_37809 = ({ const Value t73044 = get(q2_37806, NM(337), SITE(44962)); !truthy(t73044) ? t73044 : ({ const Value t73043[] = {P14_37804, O2_37805, Value((-s2_37807)), (equal(get(q2_37806, NM(337), SITE(44965)), TX(2603)) ? get(q2_37806, NM(197), SITE(44963)) : get(q2_37806, NM(337), SITE(44964)))}; construct(G.Wall_4128, t73043, uint32_t(4)); }); });
return made(SHAPE(676), {near13_37808, far7_37809, Value(function(w4690, "clip", 2, {q2_37806, near13_37808, Value(s2_37807), far7_37809}, 0)), Value(function(w4691, "draw", 1, {near13_37808, far7_37809, q2_37806, P14_37804}, 0))});
}
// function 141930
Value w4754(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_38282 = c.fn->held_()[0];  Value c2_38283 = c[0]; 
return Value(equal(({ const Value t74050[] = {c2_38283}; call(G.headOf_4327, undefined, t74050, uint32_t(1)); }), head6_38282));
}
// function 151077
Value w4808(const Call& c) { (void)c;   const Value x_38657 = c.fn->held_()[0];  Value y_38658 = c[0]; 
return Value(({ Value t74611 = get(y_38658, NM(181), SITE(45986)); equal(t74611, get(x_38657, NM(181), SITE(45987))); }));
}
// cost 151070
Value f4872(Value x_38843, Value who4_38844, Box* round53_38598, Box* HANDS2_38566) { Globals& G = *now_; 
return ({ const Value t75133 = ({ const Value t75129[] = {({ Value t75132 = get(x_38843, NM(477), SITE(46585)); add(t75132, Value((equal(who4_38844, TX(2880)) ? 0.0 : ({ double t75131 = ({ Value t75130 = get(x_38843, NM(1958), SITE(46586)); (num(t75130) * G.HOURS3_4572); }); (t75131 * num(get(element(HANDS2_38566->v, who4_38844), NM(1590), SITE(46587)))); })))); })}; call(round53_38598->v, undefined, t75129, uint32_t(1)); }); truthy(t75133) ? t75133 : Value(0.0); });
}
// function 151503
Value w4928(const Call& c) { (void)c;   const Value c2_38971 = c.fn->held_()[0];  Value x_38972 = c[0]; 
return Value(({ Value t75535 = get(x_38972, NM(49), SITE(46935)); equal(t75535, ({ Value t75533; t75533 = ({ const Value t75534 = get(c2_38971, NM(1915), SITE(46936)); if (t75534.none()) goto L75532; get(t75534, NM(397), SITE(46937)); }); L75532: t75533; })); }));
}
// function 153671
Value w5071(const Call& c) { Globals& G = *now_; (void)c;   const Value p_39502 = c.fn->held_()[0];  Value x_39503 = c[0]; 
return Value(!equal(get(({ Value t77053 = G.FAULTS_4637; element(t77053, get(x_39503, NM(181), SITE(48277))); }), NM(1786), SITE(48278)), p_39502));
}
// close 155222
Value f5136(Value s2_39756) { Globals& G = *now_; 
Value e_39757 = get(s2_39756, NM(2035), SITE(49451)); Value car3_39758 = ({ const Value t78144 = ({ const Value t78143[] = {s2_39756}; call(G.carOf_4815, undefined, t78143, uint32_t(1)); }); truthy(t78144) ? t78144 : made(SHAPE(816), {get(e_39757, NM(110), SITE(49452)), Value((-1.0)), Value(array())}); }); Value lines4_39759 = Value(array()); Value c2_39760 = ({ Value t78145 = G.CARS4_4615; element(t78145, get(car3_39758, NM(110), SITE(49453))); });
Value got_39761 = Value(0.0); Value name_39762 = ({ const Value t78146[] = {get(car3_39758, NM(110), SITE(49454)), ({ const Value t78147[] = {e_39757, car3_39758}; call(G.foreign_4627, undefined, t78147, uint32_t(2)); })}; call(G.ours2_4624, undefined, t78146, uint32_t(2)); });
if ((((equal(get(e_39757, NM(56), SITE(49455)), TX(528)) || equal(get(e_39757, NM(56), SITE(49456)), TX(3165))) || equal(get(e_39757, NM(56), SITE(49457)), TX(3026))) || equal(get(e_39757, NM(56), SITE(49458)), TX(3256)))) {
{
if (equal(get(e_39757, NM(56), SITE(49459)), TX(528))) {
(void)f5147(s2_39756, e_39757);
}
double idx_39763 = (truthy(get(e_39757, NM(2123), SITE(49464))) ? 0.0 : Jmax(1.0, ({ double t78149 = ({ Value t78148 = get(e_39757, NM(962), SITE(49460)); (num(t78148) - num(get(e_39757, NM(15), SITE(49461)))); }); (t78149 + ((equal(get(e_39757, NM(1756), SITE(49462)), TX(3344)) || equal(get(e_39757, NM(1756), SITE(49463)), TX(3333))) ? 0.0 : 1.0)); }))); Value p_39764 = (truthy(({ const Value t78151 = get(e_39757, NM(2008), SITE(49466)); truthy(t78151) ? t78151 : get(e_39757, NM(2123), SITE(49467)); })) ? ({ const Value t78150 = element(get(e_39757, NM(2019), SITE(49465)), idx_39763); truthy(t78150) ? t78150 : Value(0.0); }) : Value(0.0));
if (truthy(p_39764)) {
(void)(got_39761 = f4982(s2_39756, p_39764, undefined, undefined));
}
if (truthy(get(e_39757, NM(2123), SITE(49468)))) {
{
(void)({ const Value t78152[] = {s2_39756, get(e_39757, NM(635), SITE(49469))}; call(G.known2_4685, undefined, t78152, uint32_t(2)); });
Value w_39765 = ({ const Value t78154 = ({ const Value t78153 = get(e_39757, NM(2058), SITE(49470)); truthy(t78153) ? t78153 : get(e_39757, NM(2093), SITE(49471)); }); truthy(t78154) ? t78154 : (truthy(get(e_39757, NM(1448), SITE(49473))) ? TX(2448) : get(e_39757, NM(56), SITE(49472))); });
if (truthy(({ Value t78156; t78156 = ({ const Value t78157 = get(e_39757, NM(1982), SITE(49474)); if (t78157.none()) goto L78155; get(t78157, NM(1307), SITE(49475)); }); L78155: t78156; }))) {
{
if (!truthy(({ const Value t78160 = ({ const Value t78158 = global(NM(50), SITE(49476)); ({ const Value t78159[] = {get(s2_39756, NM(2038), SITE(49477))}; invoke(t78158, NM(1296), SITE(49478), t78159, uint32_t(1)); }); }); ({ const Value t78161[] = {global(NM(501), SITE(49479))}; invoke(t78160, NM(55), SITE(49480), t78161, uint32_t(1)); }); }))) {
(void)({ const double t78162 = 1.0; set(get(s2_39756, NM(1926), SITE(49481)), NM(2146), Value(t78162), SITE(49482)); t78162; });
}
}
} else {
if (truthy(get(get(s2_39756, NM(1926), SITE(49483)), NM(2146), SITE(49484)))) {
(void)({ const double t78163 = 0.0; set(get(s2_39756, NM(1926), SITE(49485)), NM(2146), Value(t78163), SITE(49486)); t78163; });
}
}
(void)({ Value t78166 = get(s2_39756, NM(2038), SITE(49488)); ({ const Value t78165 = add(({ const Value t78164 = element(get(s2_39756, NM(2038), SITE(49487)), w_39765); truthy(t78164) ? t78164 : Value(0.0); }), Value(1.0)); put(t78166, w_39765, t78165); t78165; }); });
(void)f5060(s2_39756, TX(1403), undefined);
}
}
if (!truthy(get(e_39757, NM(1931), SITE(49489)))) {
(void)f5060(s2_39756, TX(3172), undefined);
}
if (truthy(({ const bool t78167 = equal(get(e_39757, NM(56), SITE(49490)), TX(528)); !t78167 ? Value(t78167) : get(e_39757, NM(2123), SITE(49491)); }))) {
(void)({ const Value t78168[] = {s2_39756, e_39757, TX(2880), Value(5.0)}; call(G.gain_4828, undefined, t78168, uint32_t(4)); });
} else {
if (truthy(({ const bool t78169 = equal(get(e_39757, NM(56), SITE(49492)), TX(528)); !t78169 ? Value(t78169) : get(e_39757, NM(2137), SITE(49493)); }))) {
(void)({ const Value t78170[] = {s2_39756, e_39757, TX(2880), Value(2.0)}; call(G.gain_4828, undefined, t78170, uint32_t(4)); });
}
}
(void)({ const Value t78171[] = {s2_39756, f5148(s2_39756, e_39757, car3_39758, got_39761), (truthy(get(e_39757, NM(2123), SITE(49494))) ? TX(2786) : TX(2))}; call(G.note_4681, undefined, t78171, uint32_t(3)); });
}
}
if (equal(get(e_39757, NM(56), SITE(49495)), TX(3229))) {
{
Value g_39766 = get(e_39757, NM(236), SITE(49496)); Value m3_39767 = ({ Value t78172 = get(s2_39756, NM(1951), SITE(49497)); element(t78172, get(g_39766, NM(1757), SITE(49498))); }); Value r_39768 = ({ Value t78173 = G.RIVALS_4668; element(t78173, get(g_39766, NM(1757), SITE(49499))); });
if (truthy(({ const Value t78174 = get(e_39757, NM(2147), SITE(49500)); !truthy(t78174) ? t78174 : Value(!truthy(get(e_39757, NM(1201), SITE(49501)))); }))) {
{
(void)({ const Value t78175[] = {s2_39756, Value((-3.0))}; call(G.known2_4685, undefined, t78175, uint32_t(2)); });
(void)({ const Value t78176[] = {s2_39756, glue({TX(3431), get(r_39768, NM(115), SITE(49502)), TX(3432)}), TX(2754)}; call(G.note_4681, undefined, t78176, uint32_t(3)); });
}
} else {
if (truthy(get(g_39766, NM(808), SITE(49503)))) {
{
(void)({ Value t78178 = get(s2_39756, NM(1926), SITE(49504)); ({ const double t78177 = 1.0; put(t78178, add(TX(2067), get(s2_39756, NM(395), SITE(49505))), Value(t78177)); t78177; }); });
if (truthy(get(e_39757, NM(2123), SITE(49506)))) {
{
Value n3_39769 = f4983(s2_39756, get(r_39768, NM(110), SITE(49507)), Value(0.35));
(void)({ const double t78179 = 0.0; set(n3_39769, NM(1934), Value(t78179), SITE(49508)); t78179; });
(void)({ const Value t78185 = ({ const Value t78181 = ({ Value t78180 = G.PAINTS_1257; element(t78180, get(r_39768, NM(110), SITE(49509))); }); ({ const Value t78182[] = {({ const Value t78183[] = {get(r_39768, NM(110), SITE(49510)), ({ const Value t78184[] = {get(r_39768, NM(115), SITE(49511))}; call(G.idOf_1269, undefined, t78184, uint32_t(1)); }), null}; call(G.other_1272, undefined, t78183, uint32_t(3)); })}; invoke(t78181, NM(357), SITE(49512), t78182, uint32_t(1)); }); }); set(n3_39769, NM(1021), t78185, SITE(49513)); t78185; });
(void)({ const Value t78186 = get(s2_39756, NM(1391), SITE(49514)); ({ const Value t78187[] = {n3_39769}; invoke(t78186, NM(2), SITE(49515), t78187, uint32_t(1)); }); });
(void)({ const Value t78189 = add(({ const Value t78188[] = {s2_39756}; call(G.stamp2_4718, undefined, t78188, uint32_t(1)); }), Value(8.0)); set(m3_39767, NM(924), t78189, SITE(49516)); t78189; });
(void)({ const double t78190 = 5.0; set(m3_39767, NM(2042), Value(t78190), SITE(49517)); t78190; });
(void)({ const Value t78191[] = {s2_39756, Value(8.0)}; call(G.known2_4685, undefined, t78191, uint32_t(2)); });
(void)({ const Value t78192[] = {s2_39756, glue({TX(3433), get(r_39768, NM(115), SITE(49518)), TX(3434), get(e_39757, NM(2133), SITE(49519)), TX(197), ({ const Value t78193[] = {({ const Value t78194[] = {r_39768}; call(G.he_4676, undefined, t78194, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78193, uint32_t(1)); }), TX(3435), ({ const Value t78195[] = {r_39768}; call(G.his_4677, undefined, t78195, uint32_t(1)); }), TX(197), ({ const Value t78196[] = {get(r_39768, NM(110), SITE(49520)), TX(3436), TX(3437)}; call(G.by2_4632, undefined, t78196, uint32_t(3)); }), TX(3438), ({ const Value t78197[] = {get(r_39768, NM(110), SITE(49521))}; call(G.a_4633, undefined, t78197, uint32_t(1)); }), TX(2801)}), TX(2786)}; call(G.note_4681, undefined, t78192, uint32_t(3)); });
}
} else {
{
(void)({ const Value t78200 = ({ const Value t78198 = get(s2_39756, NM(1391), SITE(49522)); ({ const Value t78199[] = {Value(function(w5137, "", 1, {car3_39758}, 2))}; invoke(t78198, NM(52), SITE(49523), t78199, uint32_t(1)); }); }); set(s2_39756, NM(1391), t78200, SITE(49524)); t78200; });
(void)({ const bool t78201 = true; set(e_39757, NM(928), Value(t78201), SITE(49525)); t78201; });
(void)({ const Value t78202[] = {s2_39756, Value(3.0)}; call(G.known2_4685, undefined, t78202, uint32_t(2)); });
(void)({ const Value t78203[] = {s2_39756, glue({TX(3433), get(r_39768, NM(115), SITE(49526)), TX(3434), get(e_39757, NM(2133), SITE(49527)), TX(3439), ({ const Value t78204[] = {get(car3_39758, NM(110), SITE(49528)), TX(3436), TX(3437)}; call(G.by2_4632, undefined, t78204, uint32_t(3)); }), TX(3440)}), TX(2754)}; call(G.note_4681, undefined, t78203, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_39757, NM(2123), SITE(49529)))) {
{
(void)(got_39761 = f4982(s2_39756, get(g_39766, NM(2067), SITE(49530)), TX(3441), Value(false)));
(void)({ const Value t78205 = m3_39767; const Value t78207 = get(t78205, NM(2019), SITE(49531)); const double t78208 = (num(t78207) - num(get(g_39766, NM(2067), SITE(49532)))); set(t78205, NM(2019), Value(t78208), SITE(49533)); t78208; });
(void)({ const Value t78210 = add(({ const Value t78209 = get(m3_39767, NM(2148), SITE(49534)); truthy(t78209) ? t78209 : Value(0.0); }), Value(1.0)); set(m3_39767, NM(2148), t78210, SITE(49535)); t78210; });
(void)({ Value t78214 = get(s2_39756, NM(1926), SITE(49538)); ({ const Value t78213 = ({ const Value t78211[] = {add(({ const Value t78212 = get(get(s2_39756, NM(1926), SITE(49536)), NM(1546), SITE(49537)); truthy(t78212) ? t78212 : Value(0.0); }), Value(1.0))}; call(G.r2_4601, undefined, t78211, uint32_t(1)); }); set(t78214, NM(1546), t78213, SITE(49539)); t78213; }); });
(void)({ const Value t78215[] = {s2_39756, Value(1.5)}; call(G.known2_4685, undefined, t78215, uint32_t(2)); });
(void)({ const Value t78218 = ({ Value t78217 = ({ const Value t78216[] = {s2_39756}; call(G.stamp2_4718, undefined, t78216, uint32_t(1)); }); add(t78217, Value((less(get(m3_39767, NM(2148), SITE(49540)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_39767, NM(2044), t78218, SITE(49541)); t78218; });
if (less(get(m3_39767, NM(2148), SITE(49542)), Value(3.0), 3)) {
(void)({ const double t78219 = 0.0; set(m3_39767, NM(2148), Value(t78219), SITE(49543)); t78219; });
}
(void)({ const Value t78220[] = {s2_39756, ({ Value t78232 = ({ const Value t78221[] = {s2_39756, TX(3442), listed({glue({TX(3148), ({ const Value t78222[] = {got_39761}; call(G.money_4604, undefined, t78222, uint32_t(1)); }), TX(3443), get(r_39768, NM(115), SITE(49544)), TX(3444), get(e_39757, NM(2133), SITE(49545))}), glue({get(r_39768, NM(115), SITE(49546)), TX(2680), ({ const Value t78223[] = {get(g_39766, NM(2067), SITE(49547))}; call(G.money_4604, undefined, t78223, uint32_t(1)); }), TX(3445), get(e_39757, NM(2133), SITE(49548)), TX(197), ({ const Value t78224[] = {({ const Value t78225[] = {r_39768}; call(G.he_4676, undefined, t78225, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78224, uint32_t(1)); }), TX(3446)}), glue({TX(3447), get(r_39768, NM(115), SITE(49549)), TX(2762), get(e_39757, NM(2133), SITE(49550)), TX(197), ({ const Value t78226[] = {got_39761}; call(G.money_4604, undefined, t78226, uint32_t(1)); }), TX(3448)})})}; call(G.say2_4613, undefined, t78221, uint32_t(3)); }); add(t78232, (({ Value t78231 = get(m3_39767, NM(2044), SITE(49551)); less(t78231, add(({ const Value t78230[] = {s2_39756}; call(G.stamp2_4718, undefined, t78230, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(197), ({ const Value t78227[] = {({ const Value t78228[] = {r_39768}; call(G.he_4676, undefined, t78228, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78227, uint32_t(1)); }), TX(3449), ({ const Value t78229[] = {r_39768}; call(G.he_4676, undefined, t78229, uint32_t(1)); }), TX(3450)}) : TX(2))); }), TX(2786)}; call(G.note_4681, undefined, t78220, uint32_t(3)); });
}
} else {
{
(void)f4981(s2_39756, Value((-num(get(g_39766, NM(2067), SITE(49552))))), TX(3441));
(void)({ const Value t78233 = m3_39767; const Value t78235 = get(t78233, NM(2019), SITE(49553)); const Value t78236 = add(t78235, get(g_39766, NM(2067), SITE(49554))); set(t78233, NM(2019), t78236, SITE(49555)); t78236; });
(void)({ const double t78237 = 0.0; set(m3_39767, NM(2148), Value(t78237), SITE(49556)); t78237; });
(void)({ const Value t78239 = add(({ const Value t78238[] = {s2_39756}; call(G.stamp2_4718, undefined, t78238, uint32_t(1)); }), Value(1.0)); set(m3_39767, NM(2044), t78239, SITE(49557)); t78239; });
(void)({ const Value t78240[] = {s2_39756, ({ const Value t78241[] = {s2_39756, TX(3451), listed({glue({TX(3452), ({ const Value t78242[] = {get(g_39766, NM(2067), SITE(49558))}; call(G.money_4604, undefined, t78242, uint32_t(1)); }), TX(2829), get(r_39768, NM(115), SITE(49559)), TX(2762), get(e_39757, NM(2133), SITE(49560))}), glue({get(r_39768, NM(115), SITE(49561)), TX(3453), ({ const Value t78243[] = {get(g_39766, NM(2088), SITE(49562))}; call(G.sec5_4606, undefined, t78243, uint32_t(1)); }), TX(2762), (less(get(r_39768, NM(2086), SITE(49564)), Value(0.05), 1) ? add(add(TX(3454), ({ const Value t78244[] = {get(g_39766, NM(2088), SITE(49563))}; call(G.sec5_4606, undefined, t78244, uint32_t(1)); })), TX(2762)) : TX(3455)), get(e_39757, NM(2133), SITE(49565)), TX(197), ({ const Value t78245[] = {get(g_39766, NM(2067), SITE(49566))}; call(G.money_4604, undefined, t78245, uint32_t(1)); }), TX(3456)}), glue({TX(3457), ({ const Value t78246[] = {get(g_39766, NM(2067), SITE(49567))}; call(G.money_4604, undefined, t78246, uint32_t(1)); }), TX(2762), get(e_39757, NM(2133), SITE(49568)), TX(197), ({ const Value t78247[] = {({ const Value t78248[] = {r_39768}; call(G.he_4676, undefined, t78248, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78247, uint32_t(1)); }), TX(3458)})})}; call(G.say2_4613, undefined, t78241, uint32_t(3)); }), TX(2754)}; call(G.note_4681, undefined, t78240, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_39757, NM(56), SITE(49569)), TX(3228))) {
{
Value l_39771 = ({ const Value t78251 = ({ const Value t78249 = get(e_39757, NM(1913), SITE(49570)); ({ const Value t78250[] = {Value(function(w5138, "", 1, {}, 2))}; invoke(t78249, NM(52), SITE(49571), t78250, uint32_t(1)); }); }); ({ const Value t78252[] = {Value(function(w5139, "", 1, {}, 2))}; invoke(t78251, NM(16), SITE(49572), t78252, uint32_t(1)); }); });
Value best0_39772 = ({ const Value t78253 = get(e_39757, NM(2099), SITE(49573)); !t78253.none() ? t78253 : Value(99.0); });
if (truthy(({ const Value t78262 = lengthOf(l_39771, SITE(49574)); !truthy(t78262) ? t78262 : Value((({ Value t78256 = ({ const Value t78254 = global(NM(14), SITE(49575)); ({ Arr* t78255 = array(1); spread(t78255, l_39771); const Value t78255r = invoke(t78254, NM(287), SITE(49576), t78255->a, uint32_t(t78255->n)); keep(t78255); t78255r; }); }); less(t78256, Value((num(best0_39772) - 0.03)), 0); }) || (({ Value t78261 = ({ const Value t78257 = global(NM(14), SITE(49577)); ({ Arr* t78258 = array(1); spread(t78258, l_39771); const Value t78258r = invoke(t78257, NM(288), SITE(49578), t78258->a, uint32_t(t78258->n)); keep(t78258); t78258r; }); }); (num(t78261) - num(({ const Value t78259 = global(NM(14), SITE(49579)); ({ Arr* t78260 = array(1); spread(t78260, l_39771); const Value t78260r = invoke(t78259, NM(287), SITE(49580), t78260->a, uint32_t(t78260->n)); keep(t78260); t78260r; }); }))); }) > 0.45))); }))) {
{
double best2_39775 = num(({ const Value t78263 = global(NM(14), SITE(49581)); ({ Arr* t78264 = array(1); spread(t78264, l_39771); const Value t78264r = invoke(t78263, NM(287), SITE(49582), t78264->a, uint32_t(t78264->n)); keep(t78264); t78264r; }); })); double sp_39776 = (num(({ const Value t78265 = global(NM(14), SITE(49583)); ({ Arr* t78266 = array(1); spread(t78266, l_39771); const Value t78266r = invoke(t78265, NM(288), SITE(49584), t78266->a, uint32_t(t78266->n)); keep(t78266); t78266r; }); })) - best2_39775);
(void)({ const Value t78267[] = {s2_39756, ({ const Value t78268[] = {s2_39756, TX(3228), listed({glue({TX(3459), lengthOf(l_39771, SITE(49585)), TX(3460), (less(lengthOf(l_39771, SITE(49586)), Value(1.0), 1) ? TX(494) : TX(2)), TX(3461), name_39762, TX(3462), ({ const Value t78269[] = {Value(best2_39775)}; call(G.sec5_4606, undefined, t78269, uint32_t(1)); }), (less(lengthOf(l_39771, SITE(49587)), Value(2.0), 1) ? glue({TX(3463), ({ const Value t78270[] = {Value(sp_39776)}; call(G.sec5_4606, undefined, t78270, uint32_t(1)); })}) : TX(2)), TX(2801)}), glue({TX(3464), ({ const Value t78271[] = {Value(best2_39775)}; call(G.sec5_4606, undefined, t78271, uint32_t(1)); }), TX(3465), name_39762, TX(2762), (truthy(get(e_39757, NM(2103), SITE(49588))) ? TX(3466) : TX(3467))}), glue({lengthOf(l_39771, SITE(49589)), TX(3460), (less(lengthOf(l_39771, SITE(49590)), Value(1.0), 1) ? TX(494) : TX(2)), TX(3468), ({ const Value t78272[] = {Value(best2_39775)}; call(G.sec5_4606, undefined, t78272, uint32_t(1)); }), TX(3469)})})}; call(G.say2_4613, undefined, t78268, uint32_t(3)); })}; call(G.note_4681, undefined, t78267, uint32_t(2)); });
}
}
if (truthy(({ const Value t78275 = get(e_39757, NM(1931), SITE(49591)); !truthy(t78275) ? t78275 : Value(!truthy(({ const Value t78273 = get(e_39757, NM(2039), SITE(49592)); ({ const Value t78274[] = {Value(function(w5140, "", 1, {}, 2))}; invoke(t78273, NM(55), SITE(49593), t78274, uint32_t(1)); }); }))); }))) {
(void)({ const Value t78276[] = {s2_39756, glue({TX(2935), name_39762, TX(3470), ({ const Value t78280 = ({ Value t78278; t78278 = ({ const Value t78279 = get(e_39757, NM(1727), SITE(49594)); if (t78279.none()) goto L78277; element(t78279, 0.0); }); L78277: t78278; }); truthy(t78280) ? t78280 : TX(2); })}), TX(2754)}; call(G.note_4681, undefined, t78276, uint32_t(3)); });
}
}
}
if (equal(get(e_39757, NM(56), SITE(49595)), TX(3226))) {
{
Value d_39778 = (equal(get(e_39757, NM(1337), SITE(49596)), Value(4.0)) ? TX(3471) : TX(3472));
if (truthy(get(e_39757, NM(2123), SITE(49597)))) {
{
(void)(got_39761 = f4982(s2_39756, Value((750.0 + (num(get(c2_39760, NM(2016), SITE(49598))) * 0.004))), undefined, undefined));
(void)({ const Value t78281[] = {s2_39756, Value(6.0)}; call(G.known2_4685, undefined, t78281, uint32_t(2)); });
(void)({ const Value t78282[] = {s2_39756, glue({TX(3473), d_39778, TX(3474), ({ const Value t78283[] = {get(car3_39758, NM(110), SITE(49599))}; call(G.a_4633, undefined, t78283, uint32_t(1)); }), TX(3475), ({ const Value t78284[] = {get(({ Value t78285 = get(s2_39756, NM(1012), SITE(49600)); element(t78285, glue({get(car3_39758, NM(110), SITE(49601)), TX(2801), get(e_39757, NM(1337), SITE(49602))})); }), NM(2052), SITE(49603)), Value(3.0)}; call(G.sec5_4606, undefined, t78284, uint32_t(2)); }), TX(2762), ({ const Value t78286[] = {got_39761}; call(G.money_4604, undefined, t78286, uint32_t(1)); }), TX(3476)}), TX(2786)}; call(G.note_4681, undefined, t78282, uint32_t(3)); });
}
} else {
(void)({ const Value t78287[] = {s2_39756, glue({TX(3477), d_39778, TX(2762), ({ const Value t78288 = get(e_39757, NM(2133), SITE(49604)); truthy(t78288) ? t78288 : TX(3478); })})}; call(G.note_4681, undefined, t78287, uint32_t(2)); });
}
}
}
if (equal(get(e_39757, NM(56), SITE(49605)), TX(3172))) {
{
Value bent2_39779 = ({ const Value t78289 = get(e_39757, NM(2039), SITE(49606)); ({ const Value t78290[] = {Value(function(w5141, "", 1, {}, 2))}; invoke(t78289, NM(55), SITE(49607), t78290, uint32_t(1)); }); });
if (truthy(({ const bool t78291 = !truthy(bent2_39779); !t78291 ? Value(t78291) : get(e_39757, NM(1201), SITE(49608)); }))) {
{
(void)(got_39761 = f4982(s2_39756, ({ Value t78292 = get(e_39757, NM(2019), SITE(49609)); element(t78292, (truthy(get(e_39757, NM(2123), SITE(49610))) ? 0.0 : 1.0)); }), TX(3021), Value(false)));
(void)({ const Value t78293[] = {s2_39756, Value((truthy(get(e_39757, NM(2123), SITE(49611))) ? 8.0 : 5.0))}; call(G.known2_4685, undefined, t78293, uint32_t(2)); });
(void)({ const Value t78294[] = {s2_39756, glue({TX(3479), name_39762, TX(2762), (truthy(get(({ const Value t78298 = get(e_39757, NM(1913), SITE(49615)); ({ const Value t78299[] = {Value((-1.0))}; invoke(t78298, NM(53), SITE(49616), t78299, uint32_t(1)); }); }), NM(2052), SITE(49617))) ? add(({ const Value t78295[] = {get(({ const Value t78296 = get(e_39757, NM(1913), SITE(49612)); ({ const Value t78297[] = {Value((-1.0))}; invoke(t78296, NM(53), SITE(49613), t78297, uint32_t(1)); }); }), NM(2052), SITE(49614))}; call(G.sec5_4606, undefined, t78295, uint32_t(1)); }), TX(3480)) : TX(2)), (truthy(get(e_39757, NM(2123), SITE(49618))) ? TX(3481) : TX(3482)), TX(3483), ({ const Value t78300[] = {get(e_39757, NM(2108), SITE(49619))}; call(G.carName_4621, undefined, t78300, uint32_t(1)); }), TX(2762), ({ const Value t78301[] = {s2_39756, TX(3172), listed({TX(3484), TX(3485), TX(3486)})}; call(G.say2_4613, undefined, t78301, uint32_t(3)); })}), TX(2786)}; call(G.note_4681, undefined, t78294, uint32_t(3)); });
}
} else {
(void)({ const Value t78302[] = {s2_39756, glue({TX(3487), name_39762, TX(3488)}), TX(2754)}; call(G.note_4681, undefined, t78302, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t78307 = ({ const Value t78306 = ({ const Value t78305 = ({ const Value t78304 = ({ const Value t78303 = get(e_39757, NM(1931), SITE(49620)); !truthy(t78303) ? t78303 : Value(!truthy(get(e_39757, NM(928), SITE(49621)))); }); !truthy(t78304) ? t78304 : Value(!truthy(get(e_39757, NM(910), SITE(49622)))); }); !truthy(t78305) ? t78305 : c2_39760; }); !truthy(t78306) ? t78306 : Value(!equal(get(c2_39760, NM(56), SITE(49623)), TX(3025))); }); !truthy(t78307) ? t78307 : Value(!truthy(get(car3_39758, NM(1952), SITE(49624)))); }))) {
{
(void)f4981(s2_39756, Value((-G.TOW2_4664)), TX(3113));
(void)({ const Value t78308 = lines4_39759; ({ const Value t78309[] = {glue({TX(3489), ({ const Value t78310[] = {Value(G.TOW2_4664)}; call(G.money_4604, undefined, t78310, uint32_t(1)); }), TX(2801)})}; invoke(t78308, NM(2), SITE(49625), t78309, uint32_t(1)); }); });
if (!equal(get(e_39757, NM(56), SITE(49626)), TX(3228))) {
(void)({ const Value t78311[] = {s2_39756, ({ const Value t78318 = glue({TX(3490), ({ const Value t78312[] = {Value(G.TOW2_4664)}; call(G.money_4604, undefined, t78312, uint32_t(1)); }), TX(2762), ({ const Value t78317 = ({ Value t78314; t78314 = ({ const Value t78315 = get(e_39757, NM(1727), SITE(49627)); if (t78315.none()) goto L78313; ({ const Value t78316[] = {Value(function(w5142, "", 1, {}, 2))}; invoke(t78315, NM(355), SITE(49628), t78316, uint32_t(1)); }); }); L78313: t78314; }); truthy(t78317) ? t78317 : TX(2); })}); invoke(t78318, NM(1056), SITE(49629), nullptr, uint32_t(0)); }), TX(2754)}; call(G.note_4681, undefined, t78311, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t78322 = ({ const Value t78319 = get(e_39757, NM(1931), SITE(49630)); !truthy(t78319) ? t78319 : get(car3_39758, NM(1952), SITE(49631)); }); !truthy(t78322) ? t78322 : Value(!truthy(({ const Value t78320 = get(e_39757, NM(2039), SITE(49632)); ({ const Value t78321[] = {Value(function(w5143, "", 1, {}, 2))}; invoke(t78320, NM(55), SITE(49633), t78321, uint32_t(1)); }); }))); }))) {
{
Value b_39783 = f5128(s2_39756, car3_39758, Value((num(({ const Value t78326 = ({ Value t78324; t78324 = ({ const Value t78325 = c2_39760; if (t78325.none()) goto L78323; get(t78325, NM(1916), SITE(49634)); }); L78323: t78324; }); truthy(t78326) ? t78326 : Value(0.0); })) * 0.25)));
(void)({ const Value t78327[] = {s2_39756, glue({TX(3491), (truthy(get(e_39757, NM(60), SITE(49635))) ? TX(3492) : TX(3370)), TX(197), name_39762, TX(2762), (truthy(b_39783) ? glue({({ const Value t78328[] = {b_39783}; call(G.money_4604, undefined, t78328, uint32_t(1)); }), TX(3493)}) : TX(3374))}), TX(2754)}; call(G.note_4681, undefined, t78327, uint32_t(3)); });
if (truthy(b_39783)) {
(void)({ const Value t78329 = lines4_39759; ({ const Value t78330[] = {glue({({ const Value t78331[] = {b_39783}; call(G.money_4604, undefined, t78331, uint32_t(1)); }), TX(3494)})}; invoke(t78329, NM(2), SITE(49636), t78330, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t78333 = ({ const Value t78332 = get(s2_39756, NM(1984), SITE(49637)); !truthy(t78332) ? t78332 : Value(equal(get(e_39757, NM(1448), SITE(49638)), TX(35))); }); !truthy(t78333) ? t78333 : Value(!truthy(get(e_39757, NM(1746), SITE(49639)))); }))) {
(void)({ Value t78335 = get(get(s2_39756, NM(1984), SITE(49641)), NM(181), SITE(49642)); ({ const Value t78334 = get(e_39757, NM(2008), SITE(49640)); set(t78335, NM(63), t78334, SITE(49643)); t78334; }); });
}
if (truthy(get(e_39757, NM(2135), SITE(49644)))) {
{
Value m3_39784 = get(get(s2_39756, NM(1951), SITE(49645)), NM(2149), SITE(49646));
(void)({ const double t78336 = 5.0; set(m3_39784, NM(2042), Value(t78336), SITE(49647)); t78336; });
(void)({ const Value t78337[] = {s2_39756, TX(3495)}; call(G.note_4681, undefined, t78337, uint32_t(2)); });
}
}
if (truthy(({ const Value t78340 = get(e_39757, NM(847), SITE(49648)); !truthy(t78340) ? t78340 : Value(!truthy(({ const Value t78338 = get(e_39757, NM(2039), SITE(49649)); ({ const Value t78339[] = {Value(function(w5144, "", 1, {}, 2))}; invoke(t78338, NM(55), SITE(49650), t78339, uint32_t(1)); }); }))); }))) {
{
({ const Value t78341 = s2_39756; const Value t78343 = get(t78341, NM(1803), SITE(49651)); const double t78344 = (num(t78343) + 1.0); set(t78341, NM(1803), Value(t78344), SITE(49652)); t78344; });
if (less(get(s2_39756, NM(1803), SITE(49653)), Value(8.0), 3)) {
{
(void)({ const double t78345 = 0.0; set(s2_39756, NM(1803), Value(t78345), SITE(49654)); t78345; });
(void)({ const double t78346 = Jmax(0.0, (num(get(s2_39756, NM(2028), SITE(49655))) - 1.0)); set(s2_39756, NM(2028), Value(t78346), SITE(49656)); t78346; });
}
}
}
}
if (truthy(({ const Value t78352 = ({ const Value t78350 = ({ const Value t78347 = get(s2_39756, NM(2027), SITE(49657)); !truthy(t78347) ? t78347 : Value(equal(get(e_39757, NM(2098), SITE(49658)), TX(3290))); }); !truthy(t78350) ? t78350 : ({ const Value t78348 = listed({TX(3228), TX(3229)}); ({ const Value t78349[] = {get(e_39757, NM(56), SITE(49659))}; invoke(t78348, NM(277), SITE(49660), t78349, uint32_t(1)); }); }); }); !truthy(t78352) ? t78352 : ({ const Value t78351 = get(e_39757, NM(1931), SITE(49661)); truthy(t78351) ? t78351 : get(e_39757, NM(1982), SITE(49662)); }); }))) {
(void)({ const Value t78353 = lines4_39759; ({ const Value t78354[] = {TX(3496)}; invoke(t78353, NM(2), SITE(49663), t78354, uint32_t(1)); }); });
}
(void)({ const Value t78368 = made(SHAPE(817), {({ const Value t78355 = get(e_39757, NM(1982), SITE(49664)); truthy(t78355) ? t78355 : null; }), (truthy(get(e_39757, NM(1440), SITE(49672))) ? (truthy(get(e_39757, NM(2123), SITE(49665))) ? TX(3497) : TX(3498)) : (truthy(({ const bool t78358 = equal(get(e_39757, NM(56), SITE(49669)), TX(3229)); !t78358 ? Value(t78358) : ({ const Value t78356 = get(e_39757, NM(1913), SITE(49670)); ({ const Value t78357[] = {Value(function(w5145, "", 1, {}, 2))}; invoke(t78356, NM(55), SITE(49671), t78357, uint32_t(1)); }); }); })) ? (truthy(get(e_39757, NM(2123), SITE(49668))) ? TX(3499) : (truthy(get(get(e_39757, NM(236), SITE(49666)), NM(808), SITE(49667))) ? TX(3500) : TX(3501))) : TX(2))), ({ const Value t78359[] = {get(e_39757, NM(2047), SITE(49673))}; call(G.added_4682, undefined, t78359, uint32_t(1)); }), get(e_39757, NM(64), SITE(49674)), Value(!!truthy(get(e_39757, NM(2123), SITE(49675)))), ({ const Value t78360 = get(e_39757, NM(2133), SITE(49676)); truthy(t78360) ? t78360 : TX(2); }), ({ Arr* t78361 = array(2); spread(t78361, ({ const Value t78362 = get(e_39757, NM(1727), SITE(49677)); truthy(t78362) ? t78362 : Value(array()); })); spread(t78361, lines4_39759); Value{t78361}; }), got_39761, get(e_39757, NM(2008), SITE(49678)), ({ const Value t78365 = ({ const Value t78363 = get(e_39757, NM(1913), SITE(49679)); ({ const Value t78364[] = {Value((-8.0))}; invoke(t78363, NM(211), SITE(49680), t78364, uint32_t(1)); }); }); ({ const Value t78366[] = {Value(function(w5146, "", 1, {e_39757}, 2))}; invoke(t78365, NM(16), SITE(49681), t78366, uint32_t(1)); }); }), ({ const Value t78367 = get(e_39757, NM(1714), SITE(49682)); truthy(t78367) ? t78367 : TX(2); })}); set(s2_39756, NM(1994), t78368, SITE(49683)); t78368; });
if (truthy(({ const Value t78374 = get(s2_39756, NM(2027), SITE(49684)); !truthy(t78374) ? t78374 : ({ const bool t78373 = !truthy(({ const Value t78369 = listed({TX(3228), TX(3229)}); ({ const Value t78370[] = {get(e_39757, NM(56), SITE(49685))}; invoke(t78369, NM(277), SITE(49686), t78370, uint32_t(1)); }); })); t78373 ? Value(t78373) : ({ const bool t78372 = equal(get(e_39757, NM(2098), SITE(49687)), TX(3290)); !t78372 ? Value(t78372) : ({ const Value t78371 = get(e_39757, NM(1931), SITE(49688)); truthy(t78371) ? t78371 : get(e_39757, NM(1982), SITE(49689)); }); }); }); }))) {
(void)({ const Value t78375 = null; set(s2_39756, NM(2027), t78375, SITE(49690)); t78375; });
}
(void)({ const Value t78376 = null; set(s2_39756, NM(2035), t78376, SITE(49691)); t78376; });
return undefined;
}
// function 156616
Value w5246(const Call& c) { (void)c;     Value p2_40162 = c[0]; 
(void)({ const Value t79565 = p2_40162; ({ const Value t79566[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3821), Value(0.05)}; invoke(t79565, NM(255), SITE(50661), t79566, uint32_t(3)); }); });
(void)({ const Value t79567 = p2_40162; ({ const Value t79568[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3822), Value(1.0), Value(0.05)}; invoke(t79567, NM(126), SITE(50662), t79568, uint32_t(7)); }); });
return undefined;
}
// at 157559
Value w5326(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40406 = num(c.fn->held_()[0]); const double y12_40407 = num(c.fn->held_()[1]); const Value c2_40400 = c.fn->held_()[2]; const Value x_40408 = c.fn->held_()[3]; const double d_40405 = num(c.fn->held_()[4]); const Value X_40404 = c.fn->held_()[5]; const Value up6_40403 = c.fn->held_()[6]; const Value G16_40402 = c.fn->held_()[7]; const bool clu_40409 = truthy(c.fn->held_()[8]);  Value t_40411 = c[0]; 
double v_40412 = ({ Value t80082 = ({ const Value t80078[] = {t_40411, Value(0.85), Value(1.9)}; call(G.S16_4935, undefined, t80078, uint32_t(3)); }); (num(t80082) * ({ double t80081 = (1.0 - (0.5 * num(({ const Value t80079[] = {t_40411, Value(3.34), Value(3.66)}; call(G.S16_4935, undefined, t80079, uint32_t(3)); })))); (t80081 - (0.5 * num(({ const Value t80080[] = {t_40411, Value(3.78), Value(4.12)}; call(G.S16_4935, undefined, t80080, uint32_t(3)); })))); })); }); Value y_40413 = ({ const Value t80083[] = {Value(y02_40406), Value(y12_40407), Value(v_40412)}; call(G.mix21_4932, undefined, t80083, uint32_t(3)); }); Value show4_40414 = ({ const Value t80084[] = {t_40411, Value(1.95), Value(3.25)}; call(G.on3_4936, undefined, t80084, uint32_t(3)); }); Value m3_40415 = ({ const Value t80085[] = {t_40411, get(c2_40400, NM(909), SITE(51023)), x_40408, Value(d_40405), made(SHAPE(104), {((less(t_40411, Value(0.85), 0) || less(t_40411, Value(4.2), 1)) ? TX(3932) : ({ 0.0; undefined; }))})}; call(G.lies2_4942, undefined, t80085, uint32_t(5)); }); Value hx7_40416 = add(X_40404, Value((d_40405 * 0.2))); double hy2_40417 = 0.5;
if (truthy(show4_40414)) {
(void)({ const Value t80086[] = {m3_40415, Value((num(x_40408) - (d_40405 * 0.5))), Value((G.LIE_4937 + 0.34)), Value(1.0)}; call(G.reach5_4938, undefined, t80086, uint32_t(4)); });
} else {
if ((less(t_40411, Value(0.85), 0) || less(t_40411, Value(4.2), 1))) {
(void)({ const Value t80087[] = {m3_40415, add(X_40404, Value((d_40405 * 0.12))), Value(((y02_40406 + 0.06) + (0.03 * num(({ const Value t80088[] = {t_40411, Value((less(t_40411, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4923, undefined, t80088, uint32_t(2)); })))))}; call(G.reach5_4938, undefined, t80087, uint32_t(3)); });
} else {
(void)({ const Value t80089[] = {m3_40415, add(X_40404, Value((d_40405 * 0.22))), Value(({ Value t80090 = add(y_40413, Value(0.2)); Jmin(num(t80090), (G.LIE_4937 + 0.42)); })), Value(1.0)}; call(G.reach5_4938, undefined, t80089, uint32_t(4)); });
}
}
return made(SHAPE(849), {made(SHAPE(247), {up6_40403}), listed({m3_40415}), listed({({ const Value t80091[] = {x_40408, Value(d_40405)}; call(G.board7_4939, undefined, t80091, uint32_t(2)); })}), listed({Value(function(w5327, "", 1, {X_40404, y_40413, Value(v_40412), Value(d_40405), G16_40402, show4_40414, x_40408, Value(clu_40409), t_40411}, 2))})});
}
// function 160324
Value w5562(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_41171 = c.fn->held_()[0];  Value p2_41173 = c[0]; 
if (equal(n3_41171, Value(0.0))) {
(void)({ const Value t82263 = p2_41173; ({ const Value t82264[] = {({ const Value t82265 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t82266[] = {Value(function(w5563, "", 1, {}, 2))}; invoke(t82265, NM(16), SITE(52159), t82266, uint32_t(1)); }); }), TX(1661), G.INK13_5087, Value(0.004)}; invoke(t82263, NM(221), SITE(52160), t82264, uint32_t(4)); }); });
}
if (equal(n3_41171, Value(1.0))) {
{
(void)({ const Value t82267 = p2_41173; ({ const Value t82268[] = {Value(0.0), Value(0.0), Value(0.022), TX(1635), G.INK13_5087, Value(0.004)}; invoke(t82267, NM(112), SITE(52161), t82268, uint32_t(6)); }); });
(void)({ const Value t82269 = p2_41173; ({ const Value t82270[] = {Value(0.0), Value(0.0), Value(0.009), TX(4349), Value(0.0)}; invoke(t82269, NM(112), SITE(52162), t82270, uint32_t(5)); }); });
}
}
if (equal(n3_41171, Value(2.0))) {
{
(void)({ const Value t82271 = p2_41173; ({ const Value t82272[] = {Value(0.0), Value(0.0), Value(0.022), TX(1660), G.INK13_5087, Value(0.004)}; invoke(t82271, NM(112), SITE(52163), t82272, uint32_t(6)); }); });
(void)({ const Value t82273 = p2_41173; ({ const Value t82274[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4352), Value(0.007)}; invoke(t82273, NM(183), SITE(52164), t82274, uint32_t(3)); }); });
}
}
if (equal(n3_41171, Value(3.0))) {
{
(void)({ const Value t82275 = p2_41173; ({ const Value t82276[] = {Value(0.0), Value(0.0), Value(0.013), TX(4350), G.INK13_5087, Value(0.004)}; invoke(t82275, NM(112), SITE(52165), t82276, uint32_t(6)); }); });
for (Walk t82277(listed({Value((-1.0)), Value(1.0)})); t82277.next();) { Value d_41175 = t82277.now();
(void)({ const Value t82278 = p2_41173; ({ const Value t82279[] = {Value((num(d_41175) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4351), G.INK13_5087, Value(0.004)}; invoke(t82278, NM(216), SITE(52166), t82279, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 161104
Value w5646(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41404 = c.fn->held_()[0]; const Value X_41396 = c.fn->held_()[1];  Value p_41418 = c[0]; 
if (less(t_41404, Value(12.0), 1)) {
(void)({ const Value t82821[] = {p_41418, Value(((num(X_41396) - 0.3) - 0.27)), Value((less(t_41404, Value(14.4), 1) ? 1.12 : 1.32)), t_41404}; call(G.baked_5122, undefined, t82821, uint32_t(4)); });
}
return undefined;
}
// tells 161156
Value f5668(Value c2_41486, Value d_41487) { Globals& G = *now_; 
const Value t82902 = c2_41486; needObject(t82902); Value P14_41488 = get(t82902, NM(633), SITE(52545)); Value G16_41489 = get(t82902, NM(425), SITE(52546)); bool v_41490 = equal(get(d_41487, NM(135), SITE(52547)), TX(4380)); Value X_41491 = add(get(P14_41488, NM(126), SITE(52548)), Value(0.15)); Value r_41492 = ({ const Value t82903[] = {TX(2776), add(get(P14_41488, NM(300), SITE(52549)), Value(0.4))}; construct(G.Way2_4929, t82903, uint32_t(2)); }); Value z_41493 = ({ const Value t82904[] = {TX(2795), add(get(P14_41488, NM(300), SITE(52550)), Value(1.0))}; construct(G.Way2_4929, t82904, uint32_t(2)); });
(void)({ const Value t82913 = ({ const Value t82911 = ({ const Value t82909 = ({ const Value t82907 = ({ const Value t82905 = r_41492; ({ const Value t82906[] = {add(X_41491, Value(0.95)), Value(1.2)}; invoke(t82905, NM(918), SITE(52551), t82906, uint32_t(2)); }); }); ({ const Value t82908[] = {Value((-1.0))}; invoke(t82907, NM(644), SITE(52552), t82908, uint32_t(1)); }); }); ({ const Value t82910[] = {TX(61), Value(2.0), made(SHAPE(883), {made(SHAPE(907), {Value(0.2)})})}; invoke(t82909, NM(922), SITE(52553), t82910, uint32_t(3)); }); }); ({ const Value t82912[] = {TX(58), Value(9.0)}; invoke(t82911, NM(922), SITE(52554), t82912, uint32_t(2)); }); }); invoke(t82913, NM(75), SITE(52555), nullptr, uint32_t(0)); });
(void)({ const Value t82920 = ({ const Value t82918 = ({ const Value t82916 = ({ const Value t82914 = z_41493; ({ const Value t82915[] = {add(X_41491, Value(1.6)), Value(1.2)}; invoke(t82914, NM(918), SITE(52556), t82915, uint32_t(2)); }); }); ({ const Value t82917[] = {Value((-1.0))}; invoke(t82916, NM(644), SITE(52557), t82917, uint32_t(1)); }); }); ({ const Value t82919[] = {TX(61), Value(20.0), made(SHAPE(883), {made(SHAPE(907), {Value(0.3)})})}; invoke(t82918, NM(922), SITE(52558), t82919, uint32_t(3)); }); }); invoke(t82920, NM(75), SITE(52559), nullptr, uint32_t(0)); });
return made(SHAPE(920), {Value(6.2), listed({add(X_41491, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2776), (truthy(({ const Value t82921[] = {d_41487}; call(G.eased_5124, undefined, t82921, uint32_t(1)); })) ? TX(4412) : TX(4413))})}), listed({listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w5669, "at", 1, {r_41492, Value(v_41490), d_41487, G16_41489, z_41493, X_41491}, 2))});
}
// function 161452
Value w5747(const Call& c) { (void)c;   const double dy_41721 = num(c.fn->held_()[0]); const Value run9_41726 = c.fn->held_()[1]; const Value G16_41711 = c.fn->held_()[2]; const Value drip2_41720 = c.fn->held_()[3]; const Value deep4_41728 = c.fn->held_()[4]; const Value lit6_41729 = c.fn->held_()[5];  Value p_41745 = c[0]; 
for (Walk t83393(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t83393.next();) { const Value t83394 = listOf(t83393.now()); Value dx_41746 = element(t83394, 0.0); Value l_41747 = element(t83394, 1.0); Value w_41748 = element(t83394, 2.0);
{
double y_41749 = (dy_41721 - ({ double t83395 = (num(l_41747) * num(run9_41726)); (t83395 * (truthy(get(G16_41711, NM(1133), SITE(52905))) ? 0.36 : 1.0)); }));
(void)({ const Value t83396 = p_41745; ({ const Value t83397[] = {listed({listed({add(drip2_41720, dx_41746), Value(dy_41721)}), listed({add(drip2_41720, dx_41746), Value(y_41749)})}), deep4_41728, w_41748}; invoke(t83396, NM(183), SITE(52906), t83397, uint32_t(3)); }); });
(void)({ const Value t83398 = p_41745; ({ const Value t83399[] = {add(drip2_41720, dx_41746), Value(y_41749), Value((num(w_41748) * 0.95)), deep4_41728, Value(0.0)}; invoke(t83398, NM(112), SITE(52907), t83399, uint32_t(5)); }); });
(void)({ const Value t83400 = p_41745; ({ const Value t83401[] = {Value(({ Value t83402 = add(drip2_41720, dx_41746); (num(t83402) - (num(w_41748) * 0.3)); })), Value((y_41749 + (num(w_41748) * 0.2))), Value((num(w_41748) * 0.3)), lit6_41729, Value(0.0)}; invoke(t83400, NM(112), SITE(52908), t83401, uint32_t(5)); }); });
}
}
return undefined;
}
// at 161766
Value w5812(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42017 = c.fn->held_()[0]; const Value c2_42016 = c.fn->held_()[1]; const Value mx_42019 = c.fn->held_()[2]; const Value d_42018 = c.fn->held_()[3]; const double gx_42020 = num(c.fn->held_()[4]);  Value t_42021 = c[0]; 
Value out10_42022 = ({ const Value t83896[] = {t_42021, Value(0.75), Value(1.2)}; call(G.S21_5146, undefined, t83896, uint32_t(3)); }); Value away3_42023 = ({ const Value t83897[] = {t_42021, Value(2.0), Value(2.35)}; call(G.S21_5146, undefined, t83897, uint32_t(3)); }); Value put6_42024 = ({ const Value t83898[] = {t_42021, Value(2.75), Value(3.15)}; call(G.S21_5146, undefined, t83898, uint32_t(3)); }); Value y_42025 = get(G16_42017, NM(2181), SITE(53180)); Value m3_42026 = ({ Value t83899 = get(c2_42016, NM(909), SITE(53181)); Value t83900 = listed({listed({Value(0.0), mx_42019, TX(1110)}), listed({Value(0.7), mx_42019, TX(4082)}), listed({Value(2.35), mx_42019, TX(4082)}), listed({Value(3.15), mx_42019, TX(1110)}), listed({Value(4.0), mx_42019, TX(4364)})}); f5322(t_42021, t83899, t83900, made(SHAPE(183), {Value((-num(d_42018)))})); }); Value hy2_42027 = (less(t_42021, Value(2.35), 0) ? ({ const Value t83901[] = {Value((num(y_42025) - 0.1)), Value(1.36), out10_42022}; call(G.mix27_5142, undefined, t83901, uint32_t(3)); }) : ({ const Value t83902[] = {Value(1.36), Value((num(y_42025) - 0.1)), put6_42024}; call(G.mix27_5142, undefined, t83902, uint32_t(3)); })); Value hx7_42028 = ({ const Value t83903[] = {Value((gx_42020 - (num(d_42018) * 0.06))), Value((num(mx_42019) - (num(d_42018) * 0.44))), (less(t_42021, Value(2.35), 0) ? out10_42022 : Value((1.0 - num(put6_42024))))}; call(G.mix27_5142, undefined, t83903, uint32_t(3)); });
if ((less(t_42021, Value(0.7), 1) && less(t_42021, Value(3.15), 0))) {
(void)({ Value t83904 = add(hx7_42028, Value((num(d_42018) * 0.03))); Value t83905 = add(hy2_42027, Value(0.02)); f5323(m3_42026, t83904, t83905, made(SHAPE(856), {Value(1.0)})); });
} else {
{
(void)({ const Value t83906 = made(SHAPE(979), {Value(0.6)}); set(m3_42026, NM(633), t83906, SITE(53182)); t83906; });
(void)f5323(m3_42026, Value(gx_42020), add(y_42025, Value((less(t_42021, Value(4.0), 0) ? (0.035 * num(({ const Value t83907[] = {t_42021, Value((less(t_42021, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_4923, undefined, t83907, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t83908 = TX(3932); set(m3_42026, NM(57), t83908, SITE(53183)); t83908; });
}
}
return made(SHAPE(969), {made(SHAPE(970), {Value(({ Value t83911 = ({ const Value t83909[] = {t_42021, Value(0.08), Value(0.38)}; call(G.S21_5146, undefined, t83909, uint32_t(3)); }); (num(t83911) * (less(t_42021, Value(4.1), 1) ? (1.0 - num(({ const Value t83910[] = {t_42021, Value(4.1), Value(4.45)}; call(G.S21_5146, undefined, t83910, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_42026}), listed({Value(function(w5813, "", 1, {t_42021, hx7_42028, hy2_42027}, 2))})});
}
// function 161790
Value w5821(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42049 = c[0]; 
return ({ const Value t83949[] = {p2_42049, made(SHAPE(851), {Value(1.0)})}; call(G.silencer_1520, undefined, t83949, uint32_t(2)); });
}
// function 161952
Value w5855(const Call& c) { (void)c;     Value l_42188 = c[0]; 
return Value(!equal(element(l_42188, 1.0), TX(2880)));
}
// idle4 162689
Value f5869(Value room8_42236, double t_42237, Value P14_42238, Value s2_42239) { Globals& G = *now_; if (missing(s2_42239)) s2_42239 = Value(object()); 
if (truthy(element(G.OWN9_5127, room8_42236))) {
return ({ const Value t84300 = ({ Value t84296; t84296 = ({ const Value t84297 = element(G.OWN9_5127, room8_42236); const Value t84298 = get(t84297, NM(1864), SITE(53399)); if (t84298.none()) goto L84295; ({ const Value t84299[] = {Value(t_42237), P14_42238, s2_42239}; call(t84298, t84297, t84299, uint32_t(3)); }); }); L84295: t84296; }); truthy(t84300) ? t84300 : null; });
}
Value l_42240 = (equal(room8_42236, TX(2884)) ? listed({listed({TX(674), made(SHAPE(107), {TX(623), TX(3856)})}), listed({TX(762)}), listed({TX(988)}), listed({TX(60)}), listed({TX(1054)}), listed({TX(61), made(SHAPE(104), {TX(781)})}), listed({TX(1217)})}) : listed({listed({TX(941)}), listed({TX(61), made(SHAPE(1000), {TX(93), listed({Value(0.24), Value((-0.24))})})}), listed({TX(762)}), listed({TX(621), made(SHAPE(107), {TX(623), TX(2626)})}), listed({TX(470), made(SHAPE(1001), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(920), made(SHAPE(107), {TX(4315), TX(420)})})})); double q2_42241 = (t_42237 / 7.4); double i_42242 = std::floor(q2_42241); const Value t84303 = listOf(element(l_42240, ({ Value t84302 = add(Value((i_42242 * 3.0)), ({ const Value t84301 = get(s2_42239, NM(115), SITE(53400)); truthy(t84301) ? t84301 : Value(0.0); })); Jmod(num(t84302), num(lengthOf(l_42240, SITE(53401)))); }))); Value pose3_42243 = element(t84303, 0.0); Value o_42244 = element(t84303, 1.0);
return ({ Obj* t84304 = object(6); t84304->put(NM(909), room8_42236); t84304->put(NM(7), get(P14_42238, NM(447), SITE(53402))); t84304->put(NM(113), pose3_42243); t84304->put(NM(122), Value(((q2_42241 - i_42242) * 7.4))); t84304->put(NM(114), Value((equal(room8_42236, TX(2884)) ? 1.0 : (-1.0)))); copyInto(t84304, o_42244); Value{t84304}; });
}
// text 175151
Value f6083(Value el2_43084, Value s2_43085) { 
if (!equal(get(get(el2_43084, NM(2362), SITE(55505)), NM(77), SITE(55506)), s2_43085)) {
{
(void)({ const Value t86567 = s2_43085; set(get(el2_43084, NM(2362), SITE(55507)), NM(77), t86567, SITE(55508)); t86567; });
(void)({ const Value t86568 = s2_43085; set(el2_43084, NM(2317), t86568, SITE(55509)); t86568; });
(void)({ const Value t86569 = el2_43084; ({ const Value t86570[] = {({ const Value t86571 = global(NM(5), SITE(55510)); ({ const Value t86572[] = {TX(2386)}; invoke(t86571, NM(39), SITE(55511), t86572, uint32_t(1)); }); })}; invoke(t86569, NM(2346), SITE(55512), t86570, uint32_t(1)); }); });
}
}
return undefined;
}
// people8 175474
Value f6087(Value t_43135, double dt_43136) { Globals& G = *now_; 
Value sc_43137 = (equal(get(G.S36_5584, NM(1019), SITE(56051)), TX(38)) ? get(G.strip4_5576, NM(1989), SITE(56050)) : null); Value out10_43138 = ({ const Value t86984 = ({ Value t86982; t86982 = ({ const Value t86983 = sc_43137; if (t86983.none()) goto L86981; get(t86983, NM(2402), SITE(56052)); }); L86981: t86982; }); truthy(t86984) ? t86984 : Value(0.0); }); Value jet_43139 = ({ const Value t86988 = ({ Value t86986; t86986 = ({ const Value t86987 = sc_43137; if (t86987.none()) goto L86985; get(t86987, NM(2241), SITE(56053)); }); L86985: t86986; }); truthy(t86988) ? t86988 : Value(0.0); });
if (!equal(jet_43139, G.wasJet_5879)) {
(void)({ const Value t86989 = G.host3_5565; ({ const Value t86990[] = {TX(2732), made(SHAPE(1052), {Value(77.0), (G.wasJet_5879 = jet_43139)})}; invoke(t86989, NM(2318), SITE(56054), t86990, uint32_t(2)); }); });
}
if ((!equal(out10_43138, G.wasOut_5878) && (((std::fabs((num(out10_43138) - num(G.wasOut_5878))) > 0.02) || equal(out10_43138, Value(1.0))) || equal(out10_43138, Value(0.0))))) {
{
(void)({ const Value t86991 = G.host3_5565; ({ const Value t86992[] = {TX(2732), made(SHAPE(1052), {Value(74.0), out10_43138})}; invoke(t86991, NM(2318), SITE(56055), t86992, uint32_t(2)); }); });
if (equal(out10_43138, Value(1.0))) {
(void)({ const Value t86993 = G.stand7_5567; ({ const Value t86994[] = {TX(5011)}; invoke(t86993, NM(101), SITE(56056), t86994, uint32_t(1)); }); });
}
(void)(G.wasOut_5878 = out10_43138);
}
}
Value m3_43140 = (equal(get(G.S36_5584, NM(1019), SITE(56059)), TX(38)) ? get(get(G.strip4_5576, NM(1989), SITE(56057)), NM(1659), SITE(56058)) : null);
if (!equal(m3_43140, G.man3_5876)) {
{
(void)(G.man3_5876 = m3_43140);
(void)(G.gone_5877 = false);
if (truthy(m3_43140)) {
(void)({ const Value t86995 = G.stand7_5567; ({ const Value t86996[] = {TX(2743)}; invoke(t86995, NM(101), SITE(56060), t86996, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t87004 = ({ const Value t87000 = ({ const Value t86998 = ({ const Value t86997 = G.man3_5876; !truthy(t86997) ? t86997 : Value(!G.gone_5877); }); !truthy(t86998) ? t86998 : get(G.man3_5876, NM(554), SITE(56061)); }); !truthy(t87000) ? t87000 : Value(({ Value t86999 = get(G.man3_5876, NM(135), SITE(56062)); less(t86999, Value((num(lengthOf(get(G.man3_5876, NM(554), SITE(56063)), SITE(56064))) - 2.0)), 3); })); }); !truthy(t87004) ? t87004 : Value(equal(({ Value t87002; t87002 = ({ const Value t87003 = get(G.man3_5876, NM(221), SITE(56065)); if (t87003.none()) goto L87001; get(t87003, NM(918), SITE(56066)); }); L87001: t87002; }), TX(62))); }))) {
{
(void)(G.gone_5877 = true);
(void)({ const Value t87005 = G.stand7_5567; ({ const Value t87006[] = {TX(62)}; invoke(t87005, NM(101), SITE(56067), t87006, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87008 = ({ const bool t87007 = equal(get(G.S36_5584, NM(1019), SITE(56068)), TX(2787)); !t87007 ? Value(t87007) : get(G.S36_5584, NM(2337), SITE(56069)); }); !truthy(t87008) ? t87008 : Value(!truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_5829, NM(119), SITE(56070)))) {
(void)({ const Value t87009 = G.tour_5829; invoke(t87009, NM(371), SITE(56071), nullptr, uint32_t(0)); });
}
Value w_43141 = get(G.tour_5829, NM(119), SITE(56072)); double o_43142 = ({ Value t87011 = G.station4_5568; ({ const double t87010 = (double(i32(num(get(G.station4_5568, NM(115), SITE(56073)))) | i32(0.0)) + 1.0); set(t87011, NM(115), Value(t87010), SITE(56074)); t87010; }); });
if (((Jmod(o_43142, 15.0) == 1.0) || !truthy(get(G.station4_5568, NM(490), SITE(56075))))) {
(void)({ Value t87015 = G.station4_5568; ({ const Value t87014 = ({ const Value t87012 = w_43141; ({ const Value t87013[] = {get(G.tour_5829, NM(1755), SITE(56076)), get(G.tour_5829, NM(102), SITE(56077))}; invoke(t87012, NM(53), SITE(56078), t87013, uint32_t(2)); }); }); set(t87015, NM(490), t87014, SITE(56079)); t87014; }); });
}
Value a2_43143 = get(G.station4_5568, NM(490), SITE(56080));
{
double f3_43144 = (truthy(({ Value t87017; t87017 = ({ const Value t87018 = get(G.tour_5829, NM(1475), SITE(56082)); if (t87018.none()) goto L87016; get(t87018, NM(2404), SITE(56083)); }); L87016: t87017; })) ? (truthy(get(G.tour_5829, NM(2403), SITE(56081))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_43144), get(G.station4_5568, NM(359), SITE(56084))) || (Jmod(o_43142, 90.0) == 2.0))) {
{
(void)({ const double t87019 = f3_43144; set(G.station4_5568, NM(359), Value(t87019), SITE(56085)); t87019; });
(void)({ const Value t87020 = G.host3_5565; ({ const Value t87021[] = {TX(2732), made(SHAPE(1052), {Value(83.0), Value(f3_43144)})}; invoke(t87020, NM(2318), SITE(56086), t87021, uint32_t(2)); }); });
}
}
}
(void)({ Value t87026 = G.station4_5568; ({ const bool t87025 = equal(({ Value t87023; t87023 = ({ const Value t87024 = get(get(G.tour_5829, NM(441), SITE(56087)), NM(522), SITE(56088)); if (t87024.none()) goto L87022; get(t87024, NM(56), SITE(56089)); }); L87022: t87023; }), TX(41)); set(t87026, NM(2405), Value(t87025), SITE(56090)); t87025; }); });
(void)({ const Value t87027 = G.station4_5568; ({ const Value t87028[] = {({ Obj* t87029 = object(18); copyInto(t87029, get(G.tour_5829, NM(441), SITE(56091))); t87029->put(NM(197), (equal(({ Value t87036; t87036 = ({ const Value t87037 = get(get(G.tour_5829, NM(441), SITE(56098)), NM(522), SITE(56099)); if (t87037.none()) goto L87035; get(t87037, NM(56), SITE(56100)); }); L87035: t87036; }), TX(41)) ? Value(({ Value t87034 = ({ const Value t87030 = get(get(G.tour_5829, NM(441), SITE(56092)), NM(197), SITE(56093)); truthy(t87030) ? t87030 : Value(0.0); }); (num(t87034) * (truthy(({ Value t87032; t87032 = ({ const Value t87033 = get(G.tour_5829, NM(924), SITE(56094)); if (t87033.none()) goto L87031; get(t87033, NM(960), SITE(56095)); }); L87031: t87032; })) ? 0.5 : 0.36)); })) : get(get(G.tour_5829, NM(441), SITE(56096)), NM(197), SITE(56097)))); t87029->put(NM(78), ({ Value t87039; t87039 = ({ const Value t87040 = get(w_43141, NM(78), SITE(56101)); if (t87040.none()) goto L87038; get(t87040, NM(49), SITE(56102)); }); L87038: t87039; })); t87029->put(NM(1830), get(t_43135, NM(1830), SITE(56103))); t87029->put(NM(103), (truthy(get(a2_43143, NM(243), SITE(56105))) ? Value(0.0) : get(a2_43143, NM(103), SITE(56104)))); t87029->put(NM(104), get(a2_43143, NM(104), SITE(56106))); t87029->put(NM(453), Value(!!truthy(get(a2_43143, NM(453), SITE(56107))))); t87029->put(NM(203), Value((truthy(get(G.tour_5829, NM(203), SITE(56108))) ? 1.0 : 0.0))); t87029->put(NM(459), ({ const Value t87041 = regex(TX(5012), ""); ({ const Value t87042[] = {get(a2_43143, NM(376), SITE(56109))}; invoke(t87041, NM(210), SITE(56110), t87042, uint32_t(1)); }); })); t87029->put(NM(1399), get(G.tour_5829, NM(1399), SITE(56111))); t87029->put(NM(119), w_43141); t87029->put(NM(1755), get(G.tour_5829, NM(1755), SITE(56112))); t87029->put(NM(102), get(G.tour_5829, NM(102), SITE(56113))); t87029->put(NM(263), get(w_43141, NM(351), SITE(56114))); t87029->put(NM(490), a2_43143); t87029->put(NM(123), get(G.tour_5829, NM(123), SITE(56115))); t87029->put(NM(787), get(G.tour_5829, NM(2406), SITE(56116))); t87029->put(NM(2407), get(G.tour_5829, NM(197), SITE(56117))); Value{t87029}; })}; invoke(t87027, NM(1989), SITE(56118), t87028, uint32_t(1)); }); });
(void)(G.nearN_5698 = Jmod((G.nearN_5698 + 1.0), 6.0));
if (!truthy(G.nearN_5698)) {
for (Walk t87043(({ const Value t87044 = get(G.tour_5829, NM(197), SITE(56119)); truthy(t87044) ? t87044 : Value(array()); })); t87043.next();) { Value n3_43145 = t87043.now();
(void)({ const Value t87045 = G.host3_5565; ({ const Value t87046[] = {TX(678), n3_43145}; invoke(t87045, NM(2318), SITE(56120), t87046, uint32_t(2)); }); });
}
}
for (Walk t87047(({ const Value t87052 = ({ Value t87049; t87049 = ({ const Value t87050 = get(G.tour_5829, NM(1336), SITE(56121)); if (t87050.none()) goto L87048; ({ const Value t87051[] = {Value(0.0)}; invoke(t87050, NM(318), SITE(56122), t87051, uint32_t(1)); }); }); L87048: t87049; }); truthy(t87052) ? t87052 : Value(array()); })); t87047.next();) { Value n3_43146 = t87047.now();
{
if ((!G.airless_5597 && ((equal(get(n3_43146, NM(85), SITE(56123)), TX(306)) || equal(get(n3_43146, NM(85), SITE(56124)), TX(175))) || equal(get(n3_43146, NM(85), SITE(56125)), TX(1760))))) {
(void)({ const Value t87053 = G.host3_5565; ({ const Value t87054[] = {get(n3_43146, NM(85), SITE(56126)), n3_43146}; invoke(t87053, NM(2318), SITE(56127), t87054, uint32_t(2)); }); });
}
if ((!equal(get(n3_43146, NM(85), SITE(56128)), TX(306)) && !equal(get(n3_43146, NM(85), SITE(56129)), TX(175)))) {
(void)({ const Value t87055 = G.station4_5568; ({ const Value t87056[] = {n3_43146}; invoke(t87055, NM(1301), SITE(56130), t87056, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_5829, NM(873), SITE(56131)))) {
(void)({ const Value t87057 = G.station4_5568; ({ const Value t87058[] = {get(G.tour_5829, NM(873), SITE(56132)), get(G.tour_5829, NM(91), SITE(56133))}; invoke(t87057, NM(873), SITE(56134), t87058, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_5568, NM(359), SITE(56135)))) {
{
(void)({ const double t87059 = 0.0; set(G.station4_5568, NM(359), Value(t87059), SITE(56136)); t87059; });
(void)({ const Value t87060 = G.host3_5565; ({ const Value t87061[] = {TX(2732), made(SHAPE(1052), {Value(83.0), Value(0.0)})}; invoke(t87060, NM(2318), SITE(56137), t87061, uint32_t(2)); }); });
}
}
(void)({ const Value t87062 = G.station4_5568; ({ const Value t87063[] = {made(SHAPE(787), {Value(true)})}; invoke(t87062, NM(1989), SITE(56138), t87063, uint32_t(1)); }); });
}
}
{
bool road6_43147 = equal(get(G.S36_5584, NM(1019), SITE(56139)), TX(2787)); double off3_43148 = (road6_43147 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t87068 = ({ const Value t87067 = ({ Value t87065; t87065 = ({ const Value t87066 = get(G.tour_5829, NM(883), SITE(56140)); if (t87066.none()) goto L87064; get(t87066, NM(854), SITE(56141)); }); L87064: t87065; }); truthy(t87067) ? t87067 : Value(0.0); }); (num(t87068) / num(get(G.STOP_674, NM(854), SITE(56142)))); }))))) / 20.0) : 0.0); bool foot8_43149 = ((road6_43147 && !!truthy(get(G.tour_5829, NM(924), SITE(56143)))) || ((equal(get(G.S36_5584, NM(1019), SITE(56144)), TX(38)) && !!truthy(({ Value t87070; t87070 = ({ const Value t87071 = get(G.strip4_5576, NM(1989), SITE(56145)); if (t87071.none()) goto L87069; get(t87071, NM(1659), SITE(56146)); }); L87069: t87070; }))) && !truthy(get(get(G.strip4_5576, NM(1989), SITE(56147)), NM(872), SITE(56148)))));
if ((!(off3_43148 == G.aside5_5595) || !(foot8_43149 == G.afoot_5596))) {
{
(void)(G.aside5_5595 = off3_43148);
(void)(G.afoot_5596 = foot8_43149);
(void)f6025();
}
}
}
{
Value a2_43150 = (equal(get(G.S36_5584, NM(1019), SITE(56150)), TX(2787)) ? ({ const Value t87072 = get(G.station4_5568, NM(344), SITE(56149)); !t87072.none() ? t87072 : Value(1.0); }) : Value(1.0)); bool q2_43151 = ({ bool t87073 = G.airless_5597; !(t87073 == (equal(get(G.S36_5584, NM(1019), SITE(56151)), TX(2787)) && !!truthy(get(G.station4_5568, NM(917), SITE(56152))))); });
if ((q2_43151 || (!equal(a2_43150, G.thin_5598) && ((std::fabs((num(a2_43150) - num(G.thin_5598))) > 0.07) || equal(a2_43150, Value(1.0)))))) {
{
if (q2_43151) {
(void)(G.airless_5597 = !G.airless_5597);
}
(void)(G.thin_5598 = ({ const Value t87074 = a2_43150; truthy(t87074) ? t87074 : Value(1.0); }));
(void)f6025();
}
}
}
if (((equal(get(G.S36_5584, NM(1019), SITE(56153)), TX(38)) && equal(get(t_43135, NM(1756), SITE(56154)), Value(2.0))) && less(({ const Value t87079 = ({ Value t87076; t87076 = ({ const Value t87078 = ({ const Value t87077 = get(G.strip4_5576, NM(1989), SITE(56155)); if (t87077.none()) goto L87075; get(t87077, NM(2408), SITE(56156)); }); if (t87078.none()) goto L87075; get(t87078, NM(1087), SITE(56157)); }); L87075: t87076; }); truthy(t87079) ? t87079 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t87080 = G.stand7_5567; ({ const Value t87081[] = {TX(5013)}; invoke(t87080, NM(101), SITE(56158), t87081, uint32_t(1)); }); });
}
if (truthy(({ const Value t87082 = call(G.racing_5608, undefined, nullptr, uint32_t(0)); !truthy(t87082) ? t87082 : get(G.venue_5830, NM(120), SITE(56159)); }))) {
(void)({ const Value t87083 = G.pa_5566; ({ const Value t87084[] = {get(G.venue_5830, NM(49), SITE(56160))}; invoke(t87083, NM(53), SITE(56161), t87084, uint32_t(1)); }); });
}
(void)({ const Value t87085 = G.pa_5566; ({ const Value t87086[] = {({ const Value t87087 = call(G.racing_5608, undefined, nullptr, uint32_t(0)); !truthy(t87087) ? t87087 : Value(!truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0)))); }), G.welcome_5610}; invoke(t87085, NM(2409), SITE(56162), t87086, uint32_t(2)); }); });
if (truthy(({ const Value t87091 = ({ const Value t87090 = ({ const Value t87089 = ({ const Value t87088 = get(G.pa_5566, NM(551), SITE(56163)); !truthy(t87088) ? t87088 : get(G.pa_5566, NM(1879), SITE(56164)); }); !truthy(t87089) ? t87089 : call(G.racing_5608, undefined, nullptr, uint32_t(0)); }); !truthy(t87090) ? t87090 : Value(!truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0)))); }); !truthy(t87091) ? t87091 : Value(less(get(G.S36_5584, NM(1450), SITE(56165)), Value(0.0), 1)); }))) {
{
(void)({ const bool t87092 = false; set(G.pa_5566, NM(551), Value(t87092), SITE(56166)); t87092; });
(void)call(G.welcome_5610, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t87093 = G.stand7_5567; ({ const Value t87094[] = {made(SHAPE(1069), {(truthy(({ const Value t87096 = ({ const Value t87095 = call(G.away2_5828, undefined, nullptr, uint32_t(0)); truthy(t87095) ? t87095 : Value(!truthy(get(G.S36_5584, NM(2337), SITE(56167)))); }); truthy(t87096) ? t87096 : Value(!truthy(call(G.racing_5608, undefined, nullptr, uint32_t(0)))); })) ? TX(2448) : TX(38))})}; invoke(t87093, NM(1989), SITE(56168), t87094, uint32_t(1)); }); });
(void)({ const Value t87097 = G.stand7_5567; ({ const Value t87098[] = {t_43135, Value(dt_43136), (truthy(({ const Value t87100 = get(G.S36_5584, NM(2342), SITE(56171)); !truthy(t87100) ? t87100 : Value(equal(get(t_43135, NM(1756), SITE(56172)), Value(2.0))); })) ? Value(({ Value t87099 = get(t_43135, NM(1755), SITE(56169)); (num(t87099) - num(get(f6035(t_43135), NM(1755), SITE(56170)))); })) : null)}; invoke(t87097, NM(2410), SITE(56173), t87098, uint32_t(3)); }); });
return undefined;
}
// pos 821
double f6218(Value q2_43542, Value lowest_43530, Value top2_43527, Value cw_43492) { Globals& G = *now_; 
return (num(({ const Value t88287[] = {Value(({ double t88288 = (num(q2_43542) - num(lowest_43530)); (t88288 / (num(top2_43527) - num(lowest_43530))); }))}; call(G.clamp_34, undefined, t88287, uint32_t(1)); })) * num(cw_43492));
}
// back 1695
Value w6308(const Call& c) { (void)c;   const Value LEAN4_43714 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_44048 = c[0]; Value S37_44049 = c[1]; Value D9_44050 = c[2]; 
Value K_44051 = TX(5394); Value B12_44052 = TX(5395);
(void)({ const Value t89513 = p_44048; ({ const Value t89514[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5341), TX(5338), Value(1.4)}; invoke(t89513, NM(278), SITE(58182), t89514, uint32_t(5)); }); });
(void)({ const Value t89515 = p_44048; ({ const Value t89516[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5396), TX(5185)}; invoke(t89515, NM(82), SITE(58183), t89516, uint32_t(7)); }); });

(void)f6309((-89.0), (-4.0), 58.0, 0.9, p_44048);
(void)f6309(28.0, (-2.0), 58.0, (-0.8), p_44048);
(void)({ const Value t89517 = p_44048; ({ const Value t89518[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t89519 = p_44048; ({ const Value t89520[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5397), TX(5398)}; invoke(t89519, NM(1062), SITE(58184), t89520, uint32_t(6)); }); }), TX(5399), Value(0.8)}; invoke(t89517, NM(82), SITE(58185), t89518, uint32_t(8)); }); });
(void)({ const Value t89521 = p_44048; ({ const Value t89522[] = {S37_44049, get(S37_44049, NM(1097), SITE(58186)), get(S37_44049, NM(288), SITE(58187)), Value(51.6), Value(5.0), TX(5400)}; invoke(t89521, NM(901), SITE(58188), t89522, uint32_t(6)); }); });
(void)({ const Value t89523 = p_44048; ({ const Value t89524[] = {S37_44049, Value(54.0), made(SHAPE(1114), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K_44051, K_44051, K_44051})})}; invoke(t89523, NM(2509), SITE(58189), t89524, uint32_t(3)); }); });
(void)({ const Value t89525 = p_44048; ({ const Value t89526[] = {S37_44049, Value(37.0), Value(12.5), B12_44052, made(SHAPE(1112), {LEAN4_43714, TX(5401)})}; invoke(t89525, NM(2510), SITE(58190), t89526, uint32_t(5)); }); });
(void)({ const Value t89527 = p_44048; ({ const Value t89528[] = {add(add(TX(5175), get(S37_44049, NM(2511), SITE(58191))), TX(2674)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(3980), made(SHAPE(1115), {Value(38.0)})}; invoke(t89527, NM(596), SITE(58192), t89528, uint32_t(6)); }); });
(void)({ Value t89529 = f6258(D9_44050, TOP13_43720, bodyOf3_43710); f6269(p_44048, 28.0, (-2.0), 58.0, t89529, made(SHAPE(1132), {K_44051, Value((-126.0)), Value(126.0)}), figured_43728, LEAN0_43718, U2_43709); });
(void)({ const Value t89530 = p_44048; ({ const Value t89531[] = {get(U2_43709, NM(115), SITE(58193)), Value(28.0), Value((-22.0)), Value(8.0), TX(3980)}; invoke(t89530, NM(596), SITE(58194), t89531, uint32_t(5)); }); });
for (Walk t89532(listed({listed({Value((-28.0)), TX(5132)}), listed({Value(25.0), TX(5131)})})); t89532.next();) { const Value t89533 = listOf(t89532.now()); Value y_44058 = element(t89533, 0.0); Value n3_44059 = element(t89533, 1.0);
{
{ double i_44060 = 0.0;
for (; (i_44060 <= 4.0); (i_44060 = (i_44060 + 1.0))) {
{
Value a2_44061 = ({ const Value t89535[] = {Value(((-52.0) + (i_44060 * 26.0)))}; call(clk2_43698, undefined, t89535, uint32_t(1)); }); double c2_44062 = std::cos(num(a2_44061)); double s2_44063 = std::sin(num(a2_44061));
(void)({ const Value t89536 = p_44048; ({ const Value t89537[] = {((less(y_44058, Value(0.0), 0) ? (i_44060 == 4.0) : (i_44060 == 0.0)) ? TX(5401) : K_44051), Value((truthy(Jmod(i_44060, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_44062 * 27.0))), add(add(y_44058, Value(11.0)), Value((s2_44063 * 27.0))), Value((120.0 + (c2_44062 * 21.0))), add(add(y_44058, Value(11.0)), Value((s2_44063 * 21.0)))}; invoke(t89536, NM(48), SITE(58195), t89537, uint32_t(6)); }); });
}
} }
(void)({ const Value t89538 = p_44048; ({ const Value t89539[] = {n3_44059, Value(120.0), add(y_44058, Value(19.5)), Value(7.0), TX(3980), made(SHAPE(1123), {Value(5.4), Value(34.0)})}; invoke(t89538, NM(596), SITE(58196), t89539, uint32_t(6)); }); });
}
}
{ double i_44064 = 0.0;
for (; (i_44064 < 7.0); (i_44064 = (i_44064 + 1.0))) {
(void)({ const Value t89541 = p_44048; ({ const Value t89542[] = {Value(((-146.0) + (i_44064 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1710), TX(5402), Value(0.8)}; invoke(t89541, NM(82), SITE(58197), t89542, uint32_t(8)); }); });
} }
(void)({ const Value t89543 = p_44048; ({ const Value t89544[] = {TX(5403), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t89543, NM(48), SITE(58198), t89544, uint32_t(12)); }); });
(void)({ const Value t89545 = p_44048; ({ const Value t89546[] = {TX(5404), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t89545, NM(48), SITE(58199), t89546, uint32_t(8)); }); });
return undefined;
}
// function 1911
Value w6324(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_44156 = c.fn->held_()[0]; const Value N8_44161 = c.fn->held_()[1];  Value f3_44165 = c[0]; Value i_44166 = c[1]; 
return ({ const Value t89830 = p_44156; ({ const Value t89831[] = {element(element(get(self, NM(1154), SITE(58374)), i_44166), 0.0), element(element(get(self, NM(1154), SITE(58375)), i_44166), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_44165, N8_44161}; invoke(t89830, NM(2514), SITE(58376), t89831, uint32_t(7)); }); });
}
// function 2009
Value w6333(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44220 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44225 = c.fn->held_()[3]; const Value hub2_44226 = c.fn->held_()[4];  Value f3_44227 = c[0]; Value i_44228 = c[1]; 
const Value t89968 = listOf(element(get(self, NM(1154), SITE(58461)), i_44228)); Value X_44229 = element(t89968, 0.0); Value y_44230 = element(t89968, 1.0);
(void)({ const Value t89969 = p_44220; ({ const Value t89970[] = {Value((num(X_44229) - 12.0)), y_44230, ({ const Value t89971[] = {Value((110.0 - (90.0 * num(({ const Value t89972[] = {f3_44227, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t89972, uint32_t(3)); })))))}; call(clk2_43698, undefined, t89971, uint32_t(1)); }), TX(5207), Value(33.0), Value(2.4), N8_44225, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89969, NM(552), SITE(58462), t89970, uint32_t(9)); }); });
(void)({ const Value t89973 = p_44220; ({ const Value t89974[] = {Value((num(X_44229) - 12.0)), y_44230, Value(6.0), hub2_44226}; invoke(t89973, NM(231), SITE(58463), t89974, uint32_t(4)); }); });
return undefined;
}
// function 2575
Value w6379(const Call& c) { (void)c;   const Value p_44573 = c.fn->held_()[0]; const Value v_44576 = c.fn->held_()[1]; const Value on13_44580 = c.fn->held_()[2];  const Value t90857 = listOf(c[0]); Value x_44581 = element(t90857, 0.0); Value y_44582 = element(t90857, 1.0); Value c2_44583 = element(t90857, 2.0); Value i_44584 = c[1]; 
(void)({ const Value t90858 = p_44573; ({ const Value t90859[] = {x_44581, y_44582, Value(7.4), TX(4527)}; invoke(t90858, NM(231), SITE(58977), t90859, uint32_t(4)); }); });
(void)({ const Value t90860 = p_44573; ({ const Value t90861[] = {x_44581, y_44582, Value(6.0), c2_44583, ({ const Value t90862 = get(v_44576, NM(210), SITE(58978)); truthy(t90862) ? t90862 : element(on13_44580, i_44584); }), TX(5625)}; invoke(t90860, NM(257), SITE(58979), t90861, uint32_t(6)); }); });
return undefined;
}
// live 2928
Value w6412(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value clk2_43698 = c.fn->held_()[3]; const Value clamp52_43700 = c.fn->held_()[4]; const Value SANS3_43712 = c.fn->held_()[5]; const Value SOFT8_43716 = c.fn->held_()[6]; const Value TOP13_43720 = c.fn->held_()[7]; const Value bodyOf3_43710 = c.fn->held_()[8]; const Value U2_43709 = c.fn->held_()[9];  Value p_44806 = c[0]; Value S37_44807 = c[1]; Value D9_44808 = c[2]; Value v_44809 = c[3]; 
Value t_44810 = get(v_44809, NM(122), SITE(59263)); Value N8_44811 = TX(5707); Value hub2_44812 = TX(5184);
(void)({ const Value t91379 = listed({({ const Value t91376[] = {t_44810, D9_44808}; call(fuel2_43704, undefined, t91376, uint32_t(2)); }), ({ const Value t91377[] = {t_44810}; call(water5_43703, undefined, t91377, uint32_t(1)); }), ({ const Value t91378[] = {t_44810}; call(oilP2_43701, undefined, t91378, uint32_t(1)); })}); ({ const Value t91380[] = {Value(function(w6413, "", 2, {p_44806, clk2_43698, clamp52_43700, N8_44811, hub2_44812, self}, 2))}; invoke(t91379, NM(21), SITE(59264), t91380, uint32_t(1)); }); });
(void)({ const Value t91384 = listed({listed({TX(5473), ({ const Value t91382 = get(v_44809, NM(101), SITE(59265)); !truthy(t91382) ? t91382 : Value((!truthy(get(t_44810, NM(2322), SITE(59266))) || less(({ const Value t91381 = get(t_44810, NM(2481), SITE(59267)); truthy(t91381) ? t91381 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5198), ({ const Value t91383 = get(v_44809, NM(101), SITE(59268)); !truthy(t91383) ? t91383 : Value(!!truthy(get(t_44810, NM(2522), SITE(59269)))); })}), listed({TX(5473), Value(!!truthy(get(t_44810, NM(552), SITE(59270))))})}); ({ const Value t91385[] = {Value(function(w6414, "", 2, {p_44806}, 2))}; invoke(t91384, NM(21), SITE(59271), t91385, uint32_t(1)); }); });
(void)f6257(p_44806, get(v_44809, NM(899), SITE(59272)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t91386 = p_44806; ({ const Value t91387[] = {get(v_44809, NM(35), SITE(59273)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t91388 = v_44809; ({ const Value t91389[] = {TX(5703), TX(5484)}; invoke(t91388, NM(239), SITE(59274), t91389, uint32_t(2)); }); }), ({ Obj* t91390 = object(2); copyInto(t91390, SANS3_43712); t91390->put(NM(2461), Value(14.0)); Value{t91390}; })}; invoke(t91386, NM(2508), SITE(59275), t91387, uint32_t(6)); }); });
for (Walk t91391(listed({listed({Value((-60.0)), ({ const Value t91393 = p_44806; ({ const Value t91394[] = {S37_44807, get(v_44809, NM(0), SITE(59276))}; invoke(t91393, NM(1385), SITE(59277), t91394, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t91395[] = {Value(((-140.0) + (280.0 * num(f6262(v_44809, f6258(D9_44808, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91395, uint32_t(1)); })})})); t91391.next();) { const Value t91392 = listOf(t91391.now()); Value X_44820 = element(t91392, 0.0); Value w_44821 = element(t91392, 1.0);
{
(void)({ const Value t91396 = p_44806; ({ const Value t91397[] = {X_44820, Value(8.0), w_44821, TX(5207), Value(50.0), Value(3.0), N8_44811, Value(15.0)}; invoke(t91396, NM(552), SITE(59278), t91397, uint32_t(8)); }); });
(void)({ const Value t91398 = p_44806; ({ const Value t91399[] = {X_44820, Value(8.0), Value(11.0), hub2_44812}; invoke(t91398, NM(231), SITE(59279), t91399, uint32_t(4)); }); });
(void)({ const Value t91400 = p_44806; ({ const Value t91401[] = {X_44820, Value(8.0), Value(11.0), Value(0.9), TX(5596)}; invoke(t91400, NM(47), SITE(59280), t91401, uint32_t(5)); }); });
}
}
return undefined;
}
// two6 4407
Value w6511(const Call& c) { Globals& G = *now_; (void)c;     Value n3_45459 = c[0]; 
return ({ const Value t92592 = ({ const Value t92590 = Value(Jround(num(({ const Value t92589[] = {n3_45459, Value(0.0), Value(255.0)}; call(G.clamp2_98, undefined, t92589, uint32_t(3)); })))); ({ const Value t92591[] = {Value(16.0)}; invoke(t92590, NM(986), SITE(60047), t92591, uint32_t(1)); }); }); ({ const Value t92593[] = {Value(2.0), TX(10)}; invoke(t92592, NM(987), SITE(60048), t92593, uint32_t(2)); }); });
}
// function 5580
Value w6618(const Call& c) { (void)c;   const Value p_45994 = c.fn->held_()[0];  const Value t94376 = listOf(c[0]); Value c2_46006 = element(t94376, 0.0); Value on13_46007 = element(t94376, 1.0); Value i_46008 = c[1]; 
return ({ const Value t94377 = p_45994; ({ const Value t94378[] = {Value(((-13.5) + (num(i_46008) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_46007) ? c2_46006 : TX(5180))}; invoke(t94377, NM(82), SITE(61158), t94378, uint32_t(6)); }); });
}
// X 6071
Value w6677(const Call& c) { (void)c;     Value f3_46233 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_46233))));
}
// quiet 6465
Value w6719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_46395 = get(self, NM(217), SITE(61986));
return Value((((((less(get(G.EYE_75, NM(30), SITE(61987)), Value(0.0), 1) && !truthy(get(self, NM(30), SITE(61988)))) && less(global(NM(10), SITE(61989)), Value(520.0), 2)) && !truthy(get(D9_46395, NM(1955), SITE(61990)))) && !truthy(get(D9_46395, NM(2536), SITE(61991)))) && !truthy(({ const Value t95601 = G.DIGITAL_144; ({ const Value t95602[] = {({ const Value t95603 = G.DIALS_136; ({ const Value t95604[] = {D9_46395}; invoke(t95603, NM(357), SITE(61992), t95604, uint32_t(1)); }); })}; invoke(t95601, NM(57), SITE(61993), t95602, uint32_t(1)); }); }))));
}
// function 7420
Value w6813(const Call& c) { (void)c;     Value c2_46872 = c[0]; 
return Value(!truthy(get(c2_46872, NM(539), SITE(62955))));
}
// half5 7420
Value f6814(Value c2_46873) { 
return (truthy(get(c2_46873, NM(4), SITE(62958))) ? Value((num(get(c2_46873, NM(4), SITE(62956))) / 2.0)) : ({ const Value t96567 = get(c2_46873, NM(126), SITE(62957)); truthy(t96567) ? t96567 : Value(0.0); }));
}
// step 7829
Value w6878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47196 = c[0]; Value dt_47197 = c[1]; 
Value on13_47198 = ({ const Value t97262[] = {t_47196}; call(G.lit_196, undefined, t97262, uint32_t(1)); });
if (truthy(get(self, NM(1273), SITE(63620)))) {
{
(void)({ const Value t97263 = on13_47198; set(self, NM(101), t97263, SITE(63621)); t97263; });
}
} else {
if (truthy(({ const Value t97264 = on13_47198; !truthy(t97264) ? t97264 : Value(!truthy(get(self, NM(101), SITE(63622)))); }))) {
(void)({ const double t97265 = 1.5; set(self, NM(608), Value(t97265), SITE(63623)); t97265; });
}
}
(void)({ const Value t97266 = on13_47198; set(self, NM(101), t97266, SITE(63624)); t97266; });
if (less(get(self, NM(608), SITE(63625)), Value(0.0), 1)) {
(void)({ const Value t97267 = self; const Value t97269 = get(t97267, NM(608), SITE(63626)); const double t97270 = (num(t97269) - num(dt_47197)); set(t97267, NM(608), Value(t97270), SITE(63627)); t97270; });
}
double sw_47199 = (less(get(self, NM(608), SITE(63629)), Value(0.3), 1) ? std::sin((num(({ const Value t97271[] = {Value(((1.5 - num(get(self, NM(608), SITE(63628)))) / 1.2))}; call(G.clamp3_150, undefined, t97271, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_47200 = ({ const Value t97272 = get(self, NM(1273), SITE(63630)); truthy(t97272) ? t97272 : Value(less(dt_47197, Value(0.3), 1)); });
(void)({ const double t97273 = 0.0; set(self, NM(1273), Value(t97273), SITE(63631)); t97273; });
(void)({ const Value t97274 = self; const Value t97276 = get(t97274, NM(80), SITE(63632)); const Value t97277 = add(t97276, Value(((std::fabs(num(({ const Value t97278 = get(t_47196, NM(1830), SITE(63633)); truthy(t97278) ? t97278 : Value(0.0); }))) * num(dt_47197)) / 3600.0))); set(t97274, NM(80), t97277, SITE(63634)); t97277; });
Value v_47201 = get(self, NM(167), SITE(63635));
for (Walk t97279(get(self, NM(171), SITE(63636))); t97279.next();) { Value c2_47204 = t97279.now();
{
if (!truthy(get(c2_47204, NM(167), SITE(63637)))) {
continue;
}
if (truthy(get(c2_47204, NM(1962), SITE(63638)))) {
{
bool wheel5_47205 = (equal(get(c2_47204, NM(135), SITE(63639)), TX(5104)) && equal(get(c2_47204, NM(2504), SITE(63640)), TX(5122)));
Value aim2_47206 = (truthy(({ const Value t97282 = on13_47198; truthy(t97282) ? t97282 : Value(wheel5_47205); })) ? ({ const Value t97280 = c2_47204; ({ const Value t97281[] = {t_47196}; invoke(t97280, NM(167), SITE(63641), t97281, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t97283 = get(c2_47204, NM(608), SITE(63642)); !truthy(t97283) ? t97283 : Value(sw_47199); }))) {
(void)(aim2_47206 = Value(({ Value t97284 = aim2_47206; Jmax(num(t97284), (sw_47199 * num(get(c2_47204, NM(624), SITE(63643))))); })));
}
(void)(aim2_47206 = Value(({ Value t97285 = aim2_47206; Jmin(num(t97285), (num(get(c2_47204, NM(624), SITE(63644))) * 1.02)); })));
if (truthy(quick2_47200)) {
{
(void)({ const Value t97286 = aim2_47206; set(c2_47204, NM(2556), t97286, SITE(63645)); t97286; });
(void)({ const double t97287 = 0.0; set(c2_47204, NM(983), Value(t97287), SITE(63646)); t97287; });
}
} else {
{
const Value t97290 = listOf(({ const Value t97289 = ({ Value t97288 = G.MOVE2_168; element(t97288, get(c2_47204, NM(2504), SITE(63647))); }); truthy(t97289) ? t97289 : get(G.MOVE2_168, NM(414), SITE(63648)); })); Value q2_47207 = element(t97290, 0.0); Value z_47208 = element(t97290, 1.0); double m3_47209 = std::ceil((Jmin(num(dt_47197), 0.1) / 0.008)); double e_47210 = (Jmin(num(dt_47197), 0.1) / m3_47209);
{ double i_47211 = 0.0;
for (; (i_47211 < m3_47209); (i_47211 = (i_47211 + 1.0))) {
{
(void)({ const Value t97292 = c2_47204; const Value t97294 = get(t97292, NM(983), SITE(63649)); const Value t97295 = add(t97294, Value((({ double t97299 = ({ double t97297 = (num(q2_47207) * num(q2_47207)); (t97297 * ({ Value t97296 = aim2_47206; (num(t97296) - num(get(c2_47204, NM(2556), SITE(63650)))); })); }); (t97299 - ({ double t97298 = ((2.0 * num(z_47208)) * num(q2_47207)); (t97298 * num(get(c2_47204, NM(983), SITE(63651)))); })); }) * e_47210))); set(t97292, NM(983), t97295, SITE(63652)); t97295; });
(void)({ const Value t97300 = c2_47204; const Value t97302 = get(t97300, NM(2556), SITE(63653)); const Value t97303 = add(t97302, Value((num(get(c2_47204, NM(983), SITE(63654))) * e_47210))); set(t97300, NM(2556), t97303, SITE(63655)); t97303; });
}
} }
if (!(std::fabs(num(get(c2_47204, NM(2556), SITE(63656)))) < 1000000.0)) {
{
(void)({ const Value t97304 = aim2_47206; set(c2_47204, NM(2556), t97304, SITE(63657)); t97304; });
(void)({ const double t97305 = 0.0; set(c2_47204, NM(983), Value(t97305), SITE(63658)); t97305; });
}
}
}
}
}
} else {
{
Value aim2_47212 = (truthy(on13_47198) ? ({ const Value t97306[] = {({ const Value t97307 = c2_47204; ({ const Value t97308[] = {t_47196, get(self, NM(2211), SITE(63659))}; invoke(t97307, NM(167), SITE(63660), t97308, uint32_t(2)); }); }), element(get(c2_47204, NM(77), SITE(63661)), 0.0), element(get(c2_47204, NM(77), SITE(63662)), 1.0)}; call(G.clamp3_150, undefined, t97306, uint32_t(3)); }) : ({ const Value t97309 = get(c2_47204, NM(458), SITE(63663)); !t97309.none() ? t97309 : element(get(c2_47204, NM(77), SITE(63664)), 0.0); }));
if (truthy(({ const Value t97310 = get(c2_47204, NM(608), SITE(63665)); !truthy(t97310) ? t97310 : Value(sw_47199); }))) {
(void)(aim2_47212 = Value(({ Value t97312 = aim2_47212; Jmax(num(t97312), num(({ const Value t97311[] = {element(get(c2_47204, NM(77), SITE(63666)), 0.0), element(get(c2_47204, NM(77), SITE(63667)), 1.0), Value(sw_47199)}; call(G.mix2_151, undefined, t97311, uint32_t(3)); }))); })));
}
(void)({ const Value t97316 = (truthy(quick2_47200) ? aim2_47212 : ({ Value t97315 = get(c2_47204, NM(2556), SITE(63668)); add(t97315, Value(({ double t97314 = ({ Value t97313 = aim2_47212; (num(t97313) - num(get(c2_47204, NM(2556), SITE(63669)))); }); (t97314 * Jmin(1.0, (num(dt_47197) * num(get(c2_47204, NM(554), SITE(63670)))))); }))); })); set(c2_47204, NM(2556), t97316, SITE(63671)); t97316; });
}
}
}
}
double f3_47202 = (truthy(quick2_47200) ? 1.0 : Jmin(1.0, (num(dt_47197) * 14.0)));
(void)({ const Value t97317 = v_47201; const Value t97319 = get(t97317, NM(0), SITE(63672)); const Value t97320 = add(t97319, Value((({ Value t97322 = ({ const Value t97321 = get(t_47196, NM(0), SITE(63673)); truthy(t97321) ? t97321 : Value(0.0); }); (num(t97322) - num(get(v_47201, NM(0), SITE(63674)))); }) * f3_47202))); set(t97317, NM(0), t97320, SITE(63675)); t97320; });
double s2_47203 = ({ double t97324 = std::fabs(num(({ const Value t97323 = get(t_47196, NM(1830), SITE(63676)); truthy(t97323) ? t97323 : Value(0.0); }))); (t97324 * num(get(G.U_21, NM(135), SITE(63677)))); });
if ((std::fabs((s2_47203 - num(get(v_47201, NM(899), SITE(63678))))) > 0.62)) {
(void)({ const double t97325 = Jround(s2_47203); set(v_47201, NM(899), Value(t97325), SITE(63679)); t97325; });
}
(void)({ const Value t97326 = (equal(get(t_47196, NM(35), SITE(63682)), Value((-1.0))) ? TX(16) : (!truthy(get(t_47196, NM(35), SITE(63681))) ? TX(17) : Value(toStr(get(t_47196, NM(35), SITE(63680)))))); set(v_47201, NM(35), t97326, SITE(63683)); t97326; });
(void)({ const Value t97328 = ({ const Value t97327 = get(t_47196, NM(2515), SITE(63684)); !t97327.none() ? t97327 : Value(20.0); }); set(v_47201, NM(1472), t97328, SITE(63685)); t97328; });
(void)({ const Value t97330 = ({ const Value t97329 = get(t_47196, NM(2323), SITE(63686)); !t97329.none() ? t97329 : Value(20.0); }); set(v_47201, NM(2323), t97330, SITE(63687)); t97330; });
(void)({ const Value t97332 = ({ const Value t97331 = get(t_47196, NM(1914), SITE(63688)); truthy(t97331) ? t97331 : Value(0.0); }); set(v_47201, NM(1914), t97332, SITE(63689)); t97332; });
(void)({ const Value t97336 = ({ const Value t97333[] = {({ const Value t97334 = get(G.KIND_167, NM(441), SITE(63690)); ({ const Value t97335[] = {t_47196, get(self, NM(2211), SITE(63691))}; invoke(t97334, NM(167), SITE(63692), t97335, uint32_t(2)); }); })}; call(G.clamp3_150, undefined, t97333, uint32_t(1)); }); set(v_47201, NM(441), t97336, SITE(63693)); t97336; });
(void)({ const Value t97337 = get(self, NM(1097), SITE(63694)); set(v_47201, NM(1097), t97337, SITE(63695)); t97337; });
(void)({ const Value t97338 = get(self, NM(13), SITE(63696)); set(v_47201, NM(288), t97338, SITE(63697)); t97338; });
(void)({ const double t97339 = (less(get(G.U_21, NM(135), SITE(63698)), Value(1.0), 0) ? 220.0 : 350.0); set(v_47201, NM(2553), Value(t97339), SITE(63699)); t97339; });
(void)({ const Value t97340 = (less(get(t_47196, NM(2393), SITE(63702)), Value(0.0), 1) ? get(t_47196, NM(2393), SITE(63700)) : Value((num(get(self, NM(1097), SITE(63701))) * 0.985))); set(v_47201, NM(2007), t97340, SITE(63703)); t97340; });
return undefined;
}
// clear 8016
Value w6892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t97526 = Value(array()); set(self, NM(1306), t97526, SITE(63921)); t97526; });
(void)({ const Value t97527 = Value(array()); set(self, NM(94), t97527, SITE(63922)); t97527; });
(void)({ const Value t97528 = Value(object()); set(self, NM(531), t97528, SITE(63923)); t97528; });
(void)({ const Value t97529 = Value(array()); set(self, NM(948), t97529, SITE(63924)); t97529; });
(void)({ const Value t97530 = Value(array()); set(self, NM(2576), t97530, SITE(63925)); t97530; });
(void)({ const double t97531 = 0.0; set(self, NM(542), Value(t97531), SITE(63926)); t97531; });
(void)({ const double t97532 = 0.0; set(self, NM(1444), Value(t97532), SITE(63927)); t97532; });
(void)({ const double t97533 = 0.0; set(self, NM(635), Value(t97533), SITE(63928)); t97533; });
(void)({ const double t97534 = 0.0; set(self, NM(2577), Value(t97534), SITE(63929)); t97534; });
(void)({ const Value t97535 = call(G.now_200, undefined, nullptr, uint32_t(0)); set(self, NM(100), t97535, SITE(63930)); t97535; });
(void)({ const Value t97536 = null; set(self, NM(2578), t97536, SITE(63931)); t97536; });
return undefined;
}
// line 8200
Value w6920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(64173)))) {
return undefined;
}
Value G16_47331 = get(self, NM(1306), SITE(64174)); Value n3_47332 = lengthOf(G16_47331, SITE(64175));
if (less(n3_47332, Value(3.0), 1)) {
{
Value s2_47334 = ({ const Value t97809 = G16_47331; ({ const Value t97810[] = {Value(function(w6921, "", 2, {}, 2)), Value(0.0)}; invoke(t97809, NM(498), SITE(64176), t97810, uint32_t(2)); }); });
Value at14_47335 = undefined; Value chip3_47336 = Value(object());
{ try {
(void)(at14_47335 = ({ const Value t97812 = self; invoke(t97812, NM(520), SITE(64177), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t97811) { (void)t97811; 
} }
{ try {
const Value t97815 = ({ const Value t97814 = self; invoke(t97814, NM(2585), SITE(64178), nullptr, uint32_t(0)); }); needObject(t97815); Value F6_47339 = get(t97815, NM(283), SITE(64179)); Value A3_47340 = get(t97815, NM(1385), SITE(64180)); Value ride5_47341 = get(t97815, NM(1475), SITE(64181)); Value pace5_47342 = get(t97815, NM(480), SITE(64182));
double tex2_47343 = 0.0;
if (truthy(F6_47339)) {
for (Walk t97816(({ const Value t97817 = get(F6_47339, NM(1321), SITE(64183)); invoke(t97817, NM(1296), SITE(64184), nullptr, uint32_t(0)); })); t97816.next();) { Value q2_47344 = t97816.now();
(void)(tex2_47343 = ({ double t97820 = tex2_47343; (t97820 + ({ double t97819 = (({ Value t97818 = get(q2_47344, NM(770), SITE(64185)); (num(t97818) * num(get(q2_47344, NM(200), SITE(64186)))); }) * 4.0); (t97819 * (truthy(get(q2_47344, NM(2624), SITE(64187))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_47336 = made(SHAPE(1211), {({ const Value t97821[] = {({ const Value t97822 = pace5_47342; !t97822.none() ? t97822 : Value(0.0); })}; call(G.r1_202, undefined, t97821, uint32_t(1)); }), (truthy(({ Value t97825; t97825 = ({ const Value t97826 = F6_47339; if (t97826.none()) goto L97824; get(t97826, NM(2192), SITE(64198)); }); L97824: t97825; })) ? listed({get(get(F6_47339, NM(631), SITE(64188)), NM(27), SITE(64189)), get(get(F6_47339, NM(631), SITE(64190)), NM(40), SITE(64191)), get(get(F6_47339, NM(2614), SITE(64192)), NM(2444), SITE(64193)), get(get(F6_47339, NM(2614), SITE(64194)), NM(167), SITE(64195)), get(get(F6_47339, NM(1321), SITE(64196)), NM(177), SITE(64197)), ({ const Value t97823[] = {Value((tex2_47343 / 1000000.0))}; call(G.r1_202, undefined, t97823, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_47340) ? listed({get(get(A3_47340, NM(631), SITE(64199)), NM(27), SITE(64200)), get(get(A3_47340, NM(631), SITE(64201)), NM(40), SITE(64202)), get(get(A3_47340, NM(312), SITE(64203)), NM(2625), SITE(64204)), lengthOf(get(get(A3_47340, NM(1668), SITE(64205)), NM(554), SITE(64206)), SITE(64207)), get(get(get(A3_47340, NM(1668), SITE(64208)), NM(112), SITE(64209)), NM(177), SITE(64210)), get(get(get(A3_47340, NM(1668), SITE(64211)), NM(1391), SITE(64212)), NM(177), SITE(64213)), ({ const Value t97827[] = {Value((num(({ const Value t97828 = get(get(A3_47340, NM(312), SITE(64214)), NM(2626), SITE(64215)); truthy(t97828) ? t97828 : Value(0.0); })) / 1000000.0))}; call(G.r1_202, undefined, t97827, uint32_t(1)); }), Value((truthy(({ Value t97830; t97830 = ({ const Value t97831 = ride5_47341; if (t97831.none()) goto L97829; get(t97831, NM(2404), SITE(64216)); }); L97829: t97830; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t97813) { (void)t97813; 
} }
(void)({ const Value t97832 = self; ({ const Value t97833[] = {({ Obj* t97834 = object(15); t97834->put(NM(135), TX(4463)); t97834->put(NM(53), at14_47335); t97834->put(NM(2627), ({ const Value t97835[] = {Value(((num(n3_47332) / num(s2_47334)) * 1000.0))}; call(G.r1_202, undefined, t97835, uint32_t(1)); })); t97834->put(NM(1645), lengthOf(({ const Value t97836 = G16_47331; ({ const Value t97837[] = {Value(function(w6922, "", 1, {}, 2))}; invoke(t97836, NM(52), SITE(64217), t97837, uint32_t(1)); }); }), SITE(64218))); t97834->put(NM(115), n3_47332); t97834->put(NM(182), ({ const Value t97838 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t97839[] = {Value(function(w6923, "", 3, {G16_47331}, 2))}; invoke(t97838, NM(16), SITE(64219), t97839, uint32_t(1)); }); })); t97834->put(NM(288), Value(Jround(num(({ const Value t97840 = global(NM(14), SITE(64220)); ({ Arr* t97841 = array(1); spread(t97841, G16_47331); const Value t97841r = invoke(t97840, NM(288), SITE(64221), t97841->a, uint32_t(t97841->n)); keep(t97841); t97841r; }); }))))); t97834->put(NM(94), listed({({ const Value t97842[] = {get(self, NM(94), SITE(64222)), Value(0.5)}; call(G.mid_203, undefined, t97842, uint32_t(2)); }), ({ const Value t97843[] = {get(self, NM(94), SITE(64223)), Value(0.95)}; call(G.mid_203, undefined, t97843, uint32_t(2)); }), ({ const Value t97844[] = {get(self, NM(94), SITE(64224)), Value(1.0)}; call(G.mid_203, undefined, t97844, uint32_t(2)); })})); t97834->put(NM(531), ({ const Value t97845 = global(NM(50), SITE(64225)); ({ const Value t97846[] = {({ const Value t97849 = ({ const Value t97847 = global(NM(50), SITE(64226)); ({ const Value t97848[] = {get(self, NM(531), SITE(64227))}; invoke(t97847, NM(51), SITE(64228), t97848, uint32_t(1)); }); }); ({ const Value t97850[] = {Value(function(w6925, "", 1, {self}, 2))}; invoke(t97849, NM(16), SITE(64229), t97850, uint32_t(1)); }); })}; invoke(t97845, NM(1082), SITE(64230), t97846, uint32_t(1)); }); })); t97834->put(NM(2576), (truthy(lengthOf(get(self, NM(2576), SITE(64233)), SITE(64234))) ? listed({({ const Value t97851[] = {get(self, NM(2576), SITE(64231)), Value(0.5)}; call(G.mid_203, undefined, t97851, uint32_t(2)); }), ({ const Value t97852[] = {get(self, NM(2576), SITE(64232)), Value(1.0)}; call(G.mid_203, undefined, t97852, uint32_t(2)); })}) : Value(0.0))); t97834->put(NM(542), get(self, NM(542), SITE(64235))); t97834->put(NM(635), ({ const Value t97853[] = {Value((num(get(self, NM(635), SITE(64236))) / 1000000.0))}; call(G.r1_202, undefined, t97853, uint32_t(1)); })); t97834->put(NM(2577), get(self, NM(2577), SITE(64237))); t97834->put(NM(948), get(self, NM(948), SITE(64238))); copyInto(t97834, chip3_47336); Value{t97834}; })}; invoke(t97832, NM(2), SITE(64239), t97833, uint32_t(1)); }); });
}
}
Value held5_47333 = get(self, NM(1444), SITE(64240));
(void)({ const Value t97854 = self; invoke(t97854, NM(178), SITE(64241), nullptr, uint32_t(0)); });
(void)({ const Value t97855 = held5_47333; set(self, NM(1444), t97855, SITE(64242)); t97855; });
return undefined;
}
// blend2 8488
Value w6965(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47483 = c[0]; Value b_47484 = c[1]; Value t_47485 = c[2]; 
if ((equal(a2_47483, b_47484) || less(t_47485, Value(0.0), 2))) {
return a2_47483;
}
if (less(t_47485, Value(1.0), 3)) {
return b_47484;
}
Value o_47486 = made(SHAPE(1218), {(less(t_47485, Value(0.5), 0) ? get(a2_47483, NM(49), SITE(64478)) : get(b_47484, NM(49), SITE(64479))), get(a2_47483, NM(49), SITE(64480)), get(b_47484, NM(49), SITE(64481)), t_47485});
for (Walk t98176(G.FIELDS_234); t98176.next();) { Value k_47487 = t98176.now();
(void)({ const Value t98178 = ({ const Value t98177[] = {element(a2_47483, k_47487), element(b_47484, k_47487), t_47485}; call(G.mix3_223, undefined, t98177, uint32_t(3)); }); put(o_47486, k_47487, t98178); t98178; });
}
return o_47486;
}
// trackZ 8631
Value w6978(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47517 = c[0]; Value k_47518 = c[1]; 
double e_47519 = ({ double t98238 = (truthy(double(i32(num(k_47518)) & i32(1.0))) ? 1.0 : (-1.0)); (t98238 * G.TRACK_257); }); double l_47520 = double(i32(num(k_47518)) >> (u32(1.0) & 31)); double n3_47521 = Jround(num(add(get(q2_47517, NM(115), SITE(64519)), Value(0.3))));
return ((l_47520 < n3_47521) ? Value((({ double t98240 = G.OURS_230; (t98240 + ({ double t98239 = G.LANE_229; (t98239 * Jmin(l_47520, (num(get(q2_47517, NM(115), SITE(64520))) - 1.0))); })); }) + e_47519)) : add(({ Value t98243 = ({ const Value t98241[] = {q2_47517}; call(G.base_236, undefined, t98241, uint32_t(1)); }); add(t98243, Value(({ double t98242 = G.LANE_229; (t98242 * Jmin((l_47520 - n3_47521), Jmax(0.0, (num(get(q2_47517, NM(235), SITE(64521))) - 1.0)))); }))); }), Value(e_47519)));
}
// moveTo 10954
Value w7094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48193 = c[0]; Value y_48194 = c[1]; 
(void)({ const Value t99392[] = {x_48193, y_48194}; call(G.see_419, undefined, t99392, uint32_t(2)); });
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = true);
(void)(G.ax_423 = x_48193);
(void)(G.ay_424 = y_48194);
(void)({ const Value t99393 = get(G.P2_406, NM(166), SITE(65423)); ({ const Value t99394[] = {self, x_48193, y_48194}; invoke(t99393, NM(226), SITE(65424), t99394, uint32_t(3)); }); });
return undefined;
}
// function 11973
Value w7182(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_48647 = c.fn->held_()[0];  Value K_48648 = c[0]; Value n3_48649 = c[1]; Value z_48650 = c[2]; Value i0_48651 = c[3]; Value N8_48652 = c[4]; Value x02_48653 = c[5]; Value dx_48654 = c[6]; Value SP_48655 = c[7]; Value Y_48656 = c[8]; 
if (truthy(({ const bool t100430 = equal(z_48650, Value(150.0)); !t100430 ? Value(t100430) : ({ const Value t100429 = get(({ Value t100427 = get(K_48648, NM(372), SITE(66186)); element(t100427, get(K_48648, NM(373), SITE(66187))); }), NM(63), SITE(66188)); truthy(t100429) ? t100429 : get(({ Value t100428 = get(K_48648, NM(372), SITE(66189)); element(t100428, get(K_48648, NM(375), SITE(66190))); }), NM(63), SITE(66191)); }); }))) {
(void)f193(K_48648, i0_48651, N8_48652, x02_48653, dx_48654, SP_48655, Y_48656);
}
if (truthy(({ const bool t100434 = equal(z_48650, Value(95.0)); !t100434 ? Value(t100434) : ({ const Value t100433 = get(({ Value t100431 = get(K_48648, NM(372), SITE(66192)); element(t100431, get(K_48648, NM(373), SITE(66193))); }), NM(63), SITE(66194)); truthy(t100433) ? t100433 : get(({ Value t100432 = get(K_48648, NM(372), SITE(66195)); element(t100432, get(K_48648, NM(375), SITE(66196))); }), NM(63), SITE(66197)); }); }))) {
(void)f202(K_48648, i0_48651, N8_48652, x02_48653, dx_48654, SP_48655, Y_48656);
}
Value R3_48657 = ({ const Value t100435[] = {K_48648}; call(G.river_469, undefined, t100435, uint32_t(1)); });
if (!truthy(R3_48657)) {
return undefined;
}
if (equal(z_48650, Value(53.0))) {
{
double G16_48682 = 44.0; double m3_48683 = ({ Value t100436 = get(K_48648, NM(181), SITE(66198)); (num(t100436) / num(add(Value(54.0), get(K_48648, NM(285), SITE(66199))))); });
{ Box* i_48684 = box(Value(std::floor(((num(get(K_48648, NM(77), SITE(66200))) - 110.0) / G16_48682))));
for (bool t100437 = false;; t100437 = true) { if (t100437) { i_48684 = box(i_48684->v); (i_48684->v = Value((num(i_48684->v) + 1.0)));
 } if (!({ Value t100438 = i_48684->v; less(t100438, Value(std::ceil((num(add(get(K_48648, NM(77), SITE(66201)), Value(200.0))) / G16_48682))), 2); })) break;
{
double X_48685 = (num(add(i_48684->v, Value(0.5))) * G16_48682);
if ((({ Value t100440 = ({ const Value t100439[] = {K_48648, Value((X_48685 + 27.0))}; call(G.PX0_474, undefined, t100439, uint32_t(2)); }); less(t100440, Value((num(get(get(K_48648, NM(82), SITE(66202)), NM(7), SITE(66203))) - 20.0)), 0); }) || ({ Value t100442 = ({ const Value t100441[] = {K_48648, Value((X_48685 - 27.0))}; call(G.PX0_474, undefined, t100441, uint32_t(2)); }); less(t100442, add(get(K_48648, NM(300), SITE(66204)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t100451 = ({ const bool t100448 = (less(({ const Value t100443[] = {get(get(K_48648, NM(119), SITE(66205)), NM(106), SITE(66206)), Value(X_48685)}; call(terrace4_48647, undefined, t100443, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t100444 = get(K_48648, NM(119), SITE(66207)); ({ const Value t100445[] = {Value(X_48685), Value(function(w7183, "", 1, {}, 2))}; invoke(t100444, NM(302), SITE(66208), t100445, uint32_t(2)); }); }), Value(0.9), 0)); t100448 ? Value(t100448) : ({ const Value t100446 = get(K_48648, NM(197), SITE(66209)); ({ const Value t100447[] = {Value(function(w7184, "", 1, {Value(X_48685)}, 2))}; invoke(t100446, NM(55), SITE(66210), t100447, uint32_t(1)); }); }); }); truthy(t100451) ? t100451 : Value(!truthy(({ const Value t100449 = K_48648; ({ const Value t100450[] = {Value(X_48685), Value(45.0)}; invoke(t100449, NM(305), SITE(66211), t100450, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t100455 = made(SHAPE(1062), {i_48684->v}); f206(K_48648, t100455, made(SHAPE(1232), {Value(m3_48683), Value(X_48685), Value(54.0), Value(function(w7185, "r", 1, {K_48648, Value(reinterpret_cast<uint64_t>(i_48684), 0)}, 2)), ({ const Value t100452[] = {K_48648, Value(X_48685)}; call(G.ground2_475, undefined, t100452, uint32_t(2)); }), ({ const Value t100453 = K_48648; ({ const Value t100454[] = {get(K_48648, NM(48), SITE(66212)), Value(0.8)}; invoke(t100453, NM(233), SITE(66213), t100454, uint32_t(2)); }); }), Value(function(w7186, "fill", 1, {K_48648}, 2))})); });
}
} }
return undefined;
}
}
const Value t100456 = K_48648; needObject(t100456); Value c2_48658 = get(t100456, NM(128), SITE(66214)); Value L3_48659 = get(t100456, NM(171), SITE(66215)); Value world_48660 = get(t100456, NM(119), SITE(66216)); Value land_48661 = get(t100456, NM(78), SITE(66217)); Value PX_48662 = get(t100456, NM(296), SITE(66218)); Value PY_48663 = get(t100456, NM(297), SITE(66219)); Value css12_48664 = get(t100456, NM(233), SITE(66220)); Value mixc16_48665 = get(t100456, NM(234), SITE(66221)); Value tone3_48666 = get(t100456, NM(284), SITE(66222)); Value box10_48667 = get(t100456, NM(82), SITE(66223)); Value right_48668 = get(t100456, NM(300), SITE(66224)); Value f3_48669 = get(t100456, NM(181), SITE(66225)); Value dz_48670 = get(t100456, NM(285), SITE(66226)); double doy_48671 = Jmod(num(({ Value t100457 = get(world_48660, NM(351), SITE(66227)); add(t100457, Value((num(get(get(K_48648, NM(121), SITE(66228)), NM(122), SITE(66229))) / 24.0))); })), 365.0);
if (((equal(z_48650, Value(900.0)) || equal(z_48650, Value(1800.0))) || equal(z_48650, Value(480.0)))) {
{
double z2_48690 = (equal(z_48650, Value(1800.0)) ? 900.0 : (equal(z_48650, Value(900.0)) ? 480.0 : 260.0)); double W8_48691 = (equal(z_48650, Value(1800.0)) ? 300.0 : (equal(z_48650, Value(900.0)) ? 150.0 : 90.0)); double a2_48692 = (std::floor(((num(i0_48651) * num(dx_48654)) / W8_48691)) - 1.0); double b_48693 = (std::ceil(((num(add(i0_48651, N8_48652)) * num(dx_48654)) / W8_48691)) + 1.0); double dx2_48695 = ((num(get(K_48648, NM(1469), SITE(66230))) * z2_48690) / num(f3_48669)); Value vine2_48697 = ({ const Value t100458[] = {Value(doy_48671)}; call(G.VINES_473, undefined, t100458, uint32_t(1)); }); double wide4_48698 = (((equal(z_48650, Value(480.0)) && !truthy(get(({ Value t100459 = get(K_48648, NM(372), SITE(66231)); element(t100459, get(K_48648, NM(373), SITE(66232))); }), NM(1824), SITE(66233)))) && !truthy(get(({ Value t100460 = get(K_48648, NM(372), SITE(66234)); element(t100460, get(K_48648, NM(375), SITE(66235))); }), NM(1824), SITE(66236)))) ? 0.4 : 0.9);
{ Box* i_48703 = box(Value(a2_48692));
for (bool t100461 = false;; t100461 = true) { if (t100461) { i_48703 = box(i_48703->v); (i_48703->v = Value((num(i_48703->v) + 1.0)));
 } if (!less(i_48703->v, Value(b_48693), 2)) break;
{
double X_48704 = (num(i_48703->v) * W8_48691);
if ((less(f7189(0.0, world_48660, i_48703, n3_48649), Value(wide4_48698), 1) || !truthy(({ const Value t100462 = world_48660; ({ const Value t100463[] = {Value((X_48704 + (W8_48691 / 2.0))), Value(function(w7190, "", 1, {}, 2))}; invoke(t100462, NM(302), SITE(66237), t100463, uint32_t(2)); }); })))) {
continue;
}
double xb_48706 = (X_48704 + (W8_48691 * (0.82 + (0.18 * num(f7189(1.0, world_48660, i_48703, n3_48649)))))); double top3_48707 = (equal(z_48650, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f7189(2.0, world_48660, i_48703, n3_48649))))); double low9_48708 = (equal(z_48650, Value(480.0)) ? 0.6 : 0.97); Value L1_48709 = ({ const Value t100464[] = {Value(X_48704), z_48650}; call(PX_48662, undefined, t100464, uint32_t(2)); }); Value R1_48710 = ({ const Value t100465[] = {Value(xb_48706), z_48650}; call(PX_48662, undefined, t100465, uint32_t(2)); }); Value l2_48711 = ({ const Value t100466[] = {Value(X_48704), Value(z2_48690)}; call(PX_48662, undefined, t100466, uint32_t(2)); }); Value r22_48712 = ({ const Value t100467[] = {Value(xb_48706), Value(z2_48690)}; call(PX_48662, undefined, t100467, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_48710), num(r22_48712))), get(box10_48667, NM(7), SITE(66238)), 0) || less(Value(Jmin(num(L1_48709), num(l2_48711))), right_48668, 1))) {
continue;
}
Value ya_48713 = f7187(X_48704, dx_48654, i0_48651, N8_48652, Y_48656); Value yb_48714 = f7187(xb_48706, dx_48654, i0_48651, N8_48652, Y_48656); Value yc_48715 = f7188(X_48704, PY_48663, land_48661, n3_48649, f3_48669, dx2_48695, z2_48690); Value yd_48716 = f7188(xb_48706, PY_48663, land_48661, n3_48649, f3_48669, dx2_48695, z2_48690);
if ((less(yc_48715, add(ya_48713, Value(5.0)), 0) || less(yd_48716, add(yb_48714, Value(5.0)), 0))) {
continue;
}
Value q2_48717 = ({ const Value t100468 = K_48648; ({ const Value t100469[] = {({ const Value t100470 = L3_48659; ({ const Value t100471[] = {({ const Value t100472[] = {Value(double(i32((num(f7189(3.0, world_48660, i_48703, n3_48649)) * 3.0)) | i32(0.0)))}; call(vine2_48697, undefined, t100472, uint32_t(1)); })}; invoke(t100470, NM(267), SITE(66239), t100471, uint32_t(1)); }); })}; invoke(t100468, NM(281), SITE(66240), t100469, uint32_t(1)); }); }); Value col_48718 = ({ const Value t100473[] = {z_48650, q2_48717}; call(tone3_48666, undefined, t100473, uint32_t(2)); });
(void)({ const Value t100474 = c2_48658; invoke(t100474, NM(159), SITE(66241), nullptr, uint32_t(0)); });
for (Walk t100475(listed({listed({Value(0.0), Value(top3_48707)}), listed({Value(0.5), Value((top3_48707 - 0.05))}), listed({Value(1.0), Value((top3_48707 + 0.05))}), listed({Value(1.0), Value(low9_48708)}), listed({Value(0.0), Value(low9_48708)})})); t100475.next();) { const Value t100476 = listOf(t100475.now()); Value u_48726 = element(t100476, 0.0); Value v_48727 = element(t100476, 1.0);
(void)({ const Value t100477 = c2_48658; ({ Arr* t100478 = array(1); spread(t100478, f7191(u_48726, v_48727, L1_48709, R1_48710, l2_48711, r22_48712, ya_48713, yb_48714, yc_48715, yd_48716)); const Value t100478r = invoke(t100477, NM(165), SITE(66242), t100478->a, uint32_t(t100478->n)); keep(t100478); t100478r; }); });
}
(void)({ const Value t100479 = c2_48658; invoke(t100479, NM(164), SITE(66243), nullptr, uint32_t(0)); });
(void)({ const Value t100481 = ({ const Value t100480[] = {col_48718, Value(0.95)}; call(css12_48664, undefined, t100480, uint32_t(2)); }); set(c2_48658, NM(25), t100481, SITE(66244)); t100481; });
(void)({ const Value t100482[] = {Value(function(w7192, "", 0, {c2_48658}, 2))}; call(G.plain_440, undefined, t100482, uint32_t(1)); });
double w_48720 = std::fabs((num(R1_48710) - num(L1_48709))); Value k_48721 = ({ const Value t100483[] = {Value(Jround((w_48720 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_222, undefined, t100483, uint32_t(3)); });
(void)({ const Value t100484 = c2_48658; invoke(t100484, NM(159), SITE(66245), nullptr, uint32_t(0)); });
{ double e_48728 = 1.0;
for (; less(Value(e_48728), k_48721, 0); (e_48728 = (e_48728 + 1.0))) {
{
double u_48729 = (e_48728 / num(k_48721));
(void)({ const Value t100486 = c2_48658; ({ Arr* t100487 = array(1); spread(t100487, f7191(Value(u_48729), Value(top3_48707), L1_48709, R1_48710, l2_48711, r22_48712, ya_48713, yb_48714, yc_48715, yd_48716)); const Value t100487r = invoke(t100486, NM(166), SITE(66246), t100487->a, uint32_t(t100487->n)); keep(t100487); t100487r; }); });
(void)({ const Value t100488 = c2_48658; ({ Arr* t100489 = array(1); spread(t100489, f7191(Value((u_48729 + (0.04 * (num(f7189(4.0, world_48660, i_48703, n3_48649)) - 0.5)))), Value(low9_48708), L1_48709, R1_48710, l2_48711, r22_48712, ya_48713, yb_48714, yc_48715, yd_48716)); const Value t100489r = invoke(t100488, NM(165), SITE(66247), t100489->a, uint32_t(t100489->n)); keep(t100489); t100489r; }); });
}
} }
(void)({ const Value t100492 = ({ const Value t100490[] = {({ const Value t100491[] = {col_48718, get(L3_48659, NM(78), SITE(66248)), Value(0.55)}; call(mixc16_48665, undefined, t100491, uint32_t(3)); }), Value(0.55)}; call(css12_48664, undefined, t100490, uint32_t(2)); }); set(c2_48658, NM(158), t100492, SITE(66249)); t100492; });
(void)({ const double t100493 = 0.8; set(c2_48658, NM(162), Value(t100493), SITE(66250)); t100493; });
(void)({ const Value t100494 = c2_48658; invoke(t100494, NM(163), SITE(66251), nullptr, uint32_t(0)); });
if ((equal(z_48650, Value(900.0)) && less(f7189(5.0, world_48660, i_48703, n3_48649), Value(0.75), 0))) {
{
(void)({ const Value t100495 = c2_48658; invoke(t100495, NM(159), SITE(66252), nullptr, uint32_t(0)); });
for (Walk t100496(listed({Value(0.42), Value(0.7)})); t100496.next();) { Value v_48730 = t100496.now();
{
(void)({ const Value t100497 = c2_48658; ({ Arr* t100498 = array(1); spread(t100498, f7191(Value(0.0), v_48730, L1_48709, R1_48710, l2_48711, r22_48712, ya_48713, yb_48714, yc_48715, yd_48716)); const Value t100498r = invoke(t100497, NM(166), SITE(66253), t100498->a, uint32_t(t100498->n)); keep(t100498); t100498r; }); });
(void)({ const Value t100499 = c2_48658; ({ Arr* t100500 = array(1); spread(t100500, f7191(Value(0.5), add(v_48730, Value((0.03 * num(f7189(6.0, world_48660, i_48703, n3_48649))))), L1_48709, R1_48710, l2_48711, r22_48712, ya_48713, yb_48714, yc_48715, yd_48716)); const Value t100500r = invoke(t100499, NM(165), SITE(66254), t100500->a, uint32_t(t100500->n)); keep(t100500); t100500r; }); });
(void)({ const Value t100501 = c2_48658; ({ Arr* t100502 = array(1); spread(t100502, f7191(Value(1.0), v_48730, L1_48709, R1_48710, l2_48711, r22_48712, ya_48713, yb_48714, yc_48715, yd_48716)); const Value t100502r = invoke(t100501, NM(165), SITE(66255), t100502->a, uint32_t(t100502->n)); keep(t100502); t100502r; }); });
}
}
(void)({ const Value t100507 = ({ const Value t100503[] = {({ const Value t100504[] = {z_48650, ({ const Value t100505 = L3_48659; ({ const Value t100506[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t100505, NM(267), SITE(66256), t100506, uint32_t(1)); }); })}; call(tone3_48666, undefined, t100504, uint32_t(2)); }), Value(0.8)}; call(css12_48664, undefined, t100503, uint32_t(2)); }); set(c2_48658, NM(158), t100507, SITE(66257)); t100507; });
(void)({ const double t100508 = 1.0; set(c2_48658, NM(162), Value(t100508), SITE(66258)); t100508; });
(void)({ const Value t100509 = c2_48658; invoke(t100509, NM(163), SITE(66259), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_48650, Value(260.0))) {
return undefined;
}
Value top2_48672 = Value(array()); double step4_48673 = 8.0;
bool any2_48674 = false;
{ double i_48731 = std::floor((num(({ Value t100514 = get(K_48648, NM(77), SITE(66260)); add(t100514, Value((({ double t100513 = ({ double t100512 = (num(get(box10_48667, NM(7), SITE(66261))) - 20.0); (t100512 - num(({ const Value t100511[] = {get(K_48648, NM(77), SITE(66262)), Value(300.0)}; call(PX_48662, undefined, t100511, uint32_t(2)); }))); }); (t100513 * num(add(Value(300.0), dz_48670))); }) / num(f3_48669)))); })) / step4_48673)); Value x_48732 = Value((-9000000000.0));
for (; ({ Value t100515 = x_48732; less(t100515, add(right_48668, Value(20.0)), 2); }); (i_48731 = (i_48731 + 1.0))) {
{
(void)(x_48732 = ({ const Value t100516[] = {Value((i_48731 * step4_48673)), Value(300.0)}; call(PX_48662, undefined, t100516, uint32_t(2)); }));
Value zf_48733 = Value(300.0);
{ double e_48736 = 0.0;
for (; (e_48736 < 2.0); (e_48736 = (e_48736 + 1.0))) {
{
Value X2_48737 = ({ Value t100521 = get(K_48648, NM(77), SITE(66263)); add(t100521, Value((({ double t100520 = ({ Value t100519 = x_48732; (num(t100519) - num(({ const Value t100518[] = {get(K_48648, NM(77), SITE(66264)), Value(30.0)}; call(PX_48662, undefined, t100518, uint32_t(2)); }))); }); (t100520 * num(add(zf_48733, dz_48670))); }) / num(f3_48669)))); });
(void)(zf_48733 = ({ const Value t100522[] = {world_48660, X2_48737}; call(G.far2_477, undefined, t100522, uint32_t(2)); }));
}
} }
Value X_48734 = ({ Value t100526 = get(K_48648, NM(77), SITE(66265)); add(t100526, Value((({ double t100525 = ({ Value t100524 = x_48732; (num(t100524) - num(({ const Value t100523[] = {get(K_48648, NM(77), SITE(66266)), Value(30.0)}; call(PX_48662, undefined, t100523, uint32_t(2)); }))); }); (t100525 * num(add(zf_48733, dz_48670))); }) / num(f3_48669)))); }); Value y_48735 = ({ const Value t100527[] = {get(R3_48657, NM(422), SITE(66267)), zf_48733}; call(PY_48663, undefined, t100527, uint32_t(2)); });
if (less(zf_48733, Value(84.0), 1)) {
(void)(any2_48674 = true);
}
(void)({ const Value t100528 = top2_48672; ({ const Value t100529[] = {listed({x_48732, y_48735, X_48734})}; invoke(t100528, NM(2), SITE(66268), t100529, uint32_t(1)); }); });
}
} }
if (!any2_48674) {
return undefined;
}
Value y12_48675 = ({ const Value t100530[] = {get(R3_48657, NM(422), SITE(66269)), Value(78.0)}; call(PY_48663, undefined, t100530, uint32_t(2)); }); double y02_48676 = num(({ const Value t100531 = global(NM(14), SITE(66270)); ({ Arr* t100532 = array(1); spread(t100532, ({ const Value t100533 = top2_48672; ({ const Value t100534[] = {Value(function(w7193, "", 1, {}, 2))}; invoke(t100533, NM(16), SITE(66271), t100534, uint32_t(1)); }); })); const Value t100532r = invoke(t100531, NM(287), SITE(66272), t100532->a, uint32_t(t100532->n)); keep(t100532); t100532r; }); })); Value g_48677 = ({ const Value t100535 = c2_48658; ({ const Value t100536[] = {Value(0.0), Value(y02_48676), Value(0.0), Value(Jmax(num(y12_48675), (y02_48676 + 4.0)))}; invoke(t100535, NM(265), SITE(66273), t100536, uint32_t(4)); }); }); Value slope2_48678 = ({ const Value t100537[] = {({ const Value t100538[] = {Value(500.0)}; call(tone3_48666, undefined, t100538, uint32_t(1)); }), get(L3_48659, NM(78), SITE(66274)), Value(0.35)}; call(mixc16_48665, undefined, t100537, uint32_t(3)); }); Value sky2_48679 = ({ const Value t100539[] = {get(L3_48659, NM(13), SITE(66275)), get(L3_48659, NM(274), SITE(66276)), Value(0.55)}; call(mixc16_48665, undefined, t100539, uint32_t(3)); }); Value body3_48680 = ({ const Value t100540 = get(R3_48657, NM(291), SITE(66277)); truthy(t100540) ? t100540 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_48681 = ({ const Value t100541[] = {sky2_48679, ({ const Value t100542 = L3_48659; ({ const Value t100543[] = {body3_48680}; invoke(t100542, NM(267), SITE(66278), t100543, uint32_t(1)); }); }), Value((truthy(get(R3_48657, NM(291), SITE(66279))) ? 0.62 : 0.45))}; call(mixc16_48665, undefined, t100541, uint32_t(3)); });
(void)({ const Value t100544 = g_48677; ({ const Value t100545[] = {Value(0.0), ({ const Value t100546[] = {({ const Value t100547[] = {slope2_48678, deep4_48681, Value((truthy(get(R3_48657, NM(291), SITE(66280))) ? 0.6 : 0.25))}; call(mixc16_48665, undefined, t100547, uint32_t(3)); })}; call(css12_48664, undefined, t100546, uint32_t(1)); })}; invoke(t100544, NM(43), SITE(66281), t100545, uint32_t(2)); }); });
(void)({ const Value t100548 = g_48677; ({ const Value t100549[] = {Value(0.3), ({ const Value t100550[] = {({ const Value t100551[] = {slope2_48678, deep4_48681, Value((truthy(get(R3_48657, NM(291), SITE(66282))) ? 0.88 : 0.72))}; call(mixc16_48665, undefined, t100551, uint32_t(3)); })}; call(css12_48664, undefined, t100550, uint32_t(1)); })}; invoke(t100548, NM(43), SITE(66283), t100549, uint32_t(2)); }); });
(void)({ const Value t100552 = g_48677; ({ const Value t100553[] = {Value(0.75), ({ const Value t100554[] = {deep4_48681}; call(css12_48664, undefined, t100554, uint32_t(1)); })}; invoke(t100552, NM(43), SITE(66284), t100553, uint32_t(2)); }); });
(void)({ const Value t100555 = g_48677; ({ const Value t100556[] = {Value(1.0), ({ const Value t100557[] = {({ const Value t100558[] = {deep4_48681, get(L3_48659, NM(78), SITE(66285)), Value(0.3)}; call(mixc16_48665, undefined, t100558, uint32_t(3)); })}; call(css12_48664, undefined, t100557, uint32_t(1)); })}; invoke(t100555, NM(43), SITE(66286), t100556, uint32_t(2)); }); });
(void)({ const Value t100559 = c2_48658; invoke(t100559, NM(159), SITE(66287), nullptr, uint32_t(0)); });
(void)({ const Value t100560 = c2_48658; ({ const Value t100561[] = {element(element(top2_48672, 0.0), 0.0), y12_48675}; invoke(t100560, NM(166), SITE(66288), t100561, uint32_t(2)); }); });
for (Walk t100562(top2_48672); t100562.next();) { const Value t100563 = listOf(t100562.now()); Value x_48739 = element(t100563, 0.0); Value y_48740 = element(t100563, 1.0);
(void)({ const Value t100564 = c2_48658; ({ const Value t100565[] = {x_48739, y_48740}; invoke(t100564, NM(165), SITE(66289), t100565, uint32_t(2)); }); });
}
(void)({ const Value t100566 = c2_48658; ({ const Value t100567[] = {element(({ const Value t100568 = top2_48672; ({ const Value t100569[] = {Value((-1.0))}; invoke(t100568, NM(53), SITE(66290), t100569, uint32_t(1)); }); }), 0.0), y12_48675}; invoke(t100566, NM(165), SITE(66291), t100567, uint32_t(2)); }); });
(void)({ const Value t100570 = c2_48658; invoke(t100570, NM(164), SITE(66292), nullptr, uint32_t(0)); });
(void)({ const Value t100571 = g_48677; set(c2_48658, NM(25), t100571, SITE(66293)); t100571; });
(void)({ const Value t100572 = c2_48658; invoke(t100572, NM(161), SITE(66294), nullptr, uint32_t(0)); });
(void)f178(K_48648, MISSING);
(void)({ const Value t100573 = c2_48658; invoke(t100573, NM(159), SITE(66295), nullptr, uint32_t(0)); });
(void)({ const Value t100574 = top2_48672; ({ const Value t100575[] = {Value(function(w7194, "", 2, {c2_48658}, 2))}; invoke(t100574, NM(21), SITE(66296), t100575, uint32_t(1)); }); });
(void)({ const Value t100578 = ({ const Value t100576[] = {({ const Value t100577[] = {get(K_48648, NM(48), SITE(66297)), slope2_48678, Value(0.3)}; call(mixc16_48665, undefined, t100577, uint32_t(3)); }), Value(0.6)}; call(css12_48664, undefined, t100576, uint32_t(2)); }); set(c2_48658, NM(158), t100578, SITE(66298)); t100578; });
(void)({ const double t100579 = 0.9; set(c2_48658, NM(162), Value(t100579), SITE(66299)); t100579; });
(void)({ const Value t100580 = c2_48658; invoke(t100580, NM(163), SITE(66300), nullptr, uint32_t(0)); });
(void)({ const Value t100581 = c2_48658; invoke(t100581, NM(31), SITE(66301), nullptr, uint32_t(0)); });
(void)({ const Value t100582 = c2_48658; invoke(t100582, NM(159), SITE(66302), nullptr, uint32_t(0)); });
(void)({ const Value t100583 = c2_48658; ({ const Value t100584[] = {element(element(top2_48672, 0.0), 0.0), y12_48675}; invoke(t100583, NM(166), SITE(66303), t100584, uint32_t(2)); }); });
for (Walk t100585(top2_48672); t100585.next();) { const Value t100586 = listOf(t100585.now()); Value x_48744 = element(t100586, 0.0); Value y_48745 = element(t100586, 1.0);
(void)({ const Value t100587 = c2_48658; ({ const Value t100588[] = {x_48744, y_48745}; invoke(t100587, NM(165), SITE(66304), t100588, uint32_t(2)); }); });
}
(void)({ const Value t100589 = c2_48658; ({ const Value t100590[] = {element(({ const Value t100591 = top2_48672; ({ const Value t100592[] = {Value((-1.0))}; invoke(t100591, NM(53), SITE(66305), t100592, uint32_t(1)); }); }), 0.0), y12_48675}; invoke(t100589, NM(165), SITE(66306), t100590, uint32_t(2)); }); });
(void)({ const Value t100593 = c2_48658; invoke(t100593, NM(290), SITE(66307), nullptr, uint32_t(0)); });
(void)({ const Value t100594[] = {K_48648, made(SHAPE(438), {get(R3_48657, NM(422), SITE(66308)), Value(80.0), Value(Jmax(120.0, num(({ const Value t100595 = global(NM(14), SITE(66309)); ({ Arr* t100596 = array(1); spread(t100596, ({ const Value t100597 = top2_48672; ({ const Value t100598[] = {Value(function(w7195, "", 1, {world_48660}, 2))}; invoke(t100597, NM(16), SITE(66310), t100598, uint32_t(1)); }); })); const Value t100596r = invoke(t100595, NM(288), SITE(66311), t100596->a, uint32_t(t100596->n)); keep(t100596); t100596r; }); })))), Value(91.0), body3_48680})}; call(G.waves_5950, undefined, t100594, uint32_t(2)); });
(void)({ const Value t100599 = c2_48658; invoke(t100599, NM(38), SITE(66312), nullptr, uint32_t(0)); });
return undefined;
}
// function 12069
Value w7195(const Call& c) { Globals& G = *now_; (void)c;   const Value world_48660 = c.fn->held_()[0];  Value q2_48746 = c[0]; 
return ({ const Value t100626[] = {world_48660, element(q2_48746, 2.0)}; call(G.far2_477, undefined, t100626, uint32_t(2)); });
}
// function 12531
Value w7228(const Call& c) { (void)c;   const Value l_48922 = c.fn->held_()[0]; const double at14_48923 = num(c.fn->held_()[1]);  Value __48927 = c[0]; Value e_48928 = c[1]; 
return element(l_48922, ({ Value t101117 = add(Value(at14_48923), e_48928); Jmod(num(t101117), num(lengthOf(l_48922, SITE(66588)))); }));
}
// spikes 12575
Value w7237(const Call& c) { (void)c;     Value P14_48961 = c[0]; Value l_48962 = c[1]; Value q2_48963 = c[2]; 
const Value t101191 = P14_48961; needObject(t101191); Value c2_48964 = get(t101191, NM(128), SITE(66627));
(void)({ const Value t101192 = c2_48964; invoke(t101192, NM(159), SITE(66628), nullptr, uint32_t(0)); });
for (Walk t101193(l_48962); t101193.next();) { const Value t101194 = listOf(t101193.now()); Value a2_48965 = element(t101194, 0.0); Value b_48966 = element(t101194, 1.0); Value w_48967 = element(t101194, 2.0); Value h4_48968 = element(t101194, 3.0);
{
(void)({ const Value t101195 = c2_48964; ({ const Value t101196[] = {({ const Value t101197 = P14_48961; ({ const Value t101198[] = {Value((num(a2_48965) - (num(w_48967) / 2.0)))}; invoke(t101197, NM(83), SITE(66629), t101198, uint32_t(1)); }); }), ({ const Value t101199 = P14_48961; ({ const Value t101200[] = {b_48966}; invoke(t101199, NM(241), SITE(66630), t101200, uint32_t(1)); }); })}; invoke(t101195, NM(166), SITE(66631), t101196, uint32_t(2)); }); });
(void)({ const Value t101201 = c2_48964; ({ const Value t101202[] = {({ const Value t101203 = P14_48961; ({ const Value t101204[] = {Value((num(a2_48965) - (num(w_48967) * 0.4)))}; invoke(t101203, NM(83), SITE(66632), t101204, uint32_t(1)); }); }), ({ const Value t101205 = P14_48961; ({ const Value t101206[] = {add(b_48966, Value((num(h4_48968) * 0.34)))}; invoke(t101205, NM(241), SITE(66633), t101206, uint32_t(1)); }); })}; invoke(t101201, NM(165), SITE(66634), t101202, uint32_t(2)); }); });
(void)({ const Value t101207 = c2_48964; ({ const Value t101208[] = {({ const Value t101209 = P14_48961; ({ const Value t101210[] = {Value((num(a2_48965) - (num(w_48967) * 0.62)))}; invoke(t101209, NM(83), SITE(66635), t101210, uint32_t(1)); }); }), ({ const Value t101211 = P14_48961; ({ const Value t101212[] = {add(b_48966, Value((num(h4_48968) * 0.36)))}; invoke(t101211, NM(241), SITE(66636), t101212, uint32_t(1)); }); })}; invoke(t101207, NM(165), SITE(66637), t101208, uint32_t(2)); }); });
(void)({ const Value t101213 = c2_48964; ({ const Value t101214[] = {({ const Value t101215 = P14_48961; ({ const Value t101216[] = {a2_48965}; invoke(t101215, NM(83), SITE(66638), t101216, uint32_t(1)); }); }), ({ const Value t101217 = P14_48961; ({ const Value t101218[] = {add(b_48966, h4_48968)}; invoke(t101217, NM(241), SITE(66639), t101218, uint32_t(1)); }); })}; invoke(t101213, NM(165), SITE(66640), t101214, uint32_t(2)); }); });
(void)({ const Value t101219 = c2_48964; ({ const Value t101220[] = {({ const Value t101221 = P14_48961; ({ const Value t101222[] = {add(a2_48965, Value((num(w_48967) * 0.62)))}; invoke(t101221, NM(83), SITE(66641), t101222, uint32_t(1)); }); }), ({ const Value t101223 = P14_48961; ({ const Value t101224[] = {add(b_48966, Value((num(h4_48968) * 0.36)))}; invoke(t101223, NM(241), SITE(66642), t101224, uint32_t(1)); }); })}; invoke(t101219, NM(165), SITE(66643), t101220, uint32_t(2)); }); });
(void)({ const Value t101225 = c2_48964; ({ const Value t101226[] = {({ const Value t101227 = P14_48961; ({ const Value t101228[] = {add(a2_48965, Value((num(w_48967) * 0.4)))}; invoke(t101227, NM(83), SITE(66644), t101228, uint32_t(1)); }); }), ({ const Value t101229 = P14_48961; ({ const Value t101230[] = {add(b_48966, Value((num(h4_48968) * 0.34)))}; invoke(t101229, NM(241), SITE(66645), t101230, uint32_t(1)); }); })}; invoke(t101225, NM(165), SITE(66646), t101226, uint32_t(2)); }); });
(void)({ const Value t101231 = c2_48964; ({ const Value t101232[] = {({ const Value t101233 = P14_48961; ({ const Value t101234[] = {add(a2_48965, Value((num(w_48967) / 2.0)))}; invoke(t101233, NM(83), SITE(66647), t101234, uint32_t(1)); }); }), ({ const Value t101235 = P14_48961; ({ const Value t101236[] = {b_48966}; invoke(t101235, NM(241), SITE(66648), t101236, uint32_t(1)); }); })}; invoke(t101231, NM(165), SITE(66649), t101232, uint32_t(2)); }); });
(void)({ const Value t101237 = c2_48964; invoke(t101237, NM(164), SITE(66650), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101240 = ({ const Value t101238 = P14_48961; ({ const Value t101239[] = {q2_48963}; invoke(t101238, NM(173), SITE(66651), t101239, uint32_t(1)); }); }); set(c2_48964, NM(25), t101240, SITE(66652)); t101240; });
(void)({ const Value t101241 = c2_48964; invoke(t101241, NM(161), SITE(66653), nullptr, uint32_t(0)); });
if (less(get(P14_48961, NM(235), SITE(66654)), Value(1.2), 1)) {
{
(void)({ const Value t101242 = get(P14_48961, NM(358), SITE(66655)); set(c2_48964, NM(158), t101242, SITE(66656)); t101242; });
(void)({ const double t101243 = 0.7; set(c2_48964, NM(162), Value(t101243), SITE(66657)); t101243; });
(void)({ const Value t101244 = c2_48964; invoke(t101244, NM(163), SITE(66658), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 13698
Value w7319(const Call& c) { (void)c;   const double peak3_49466 = num(c.fn->held_()[0]);  Value q2_49485 = c[0]; 
return Value(less(element(q2_49485, 0.0), Value(peak3_49466), 1));
}
// alphorn 14487
Value w7371(const Call& c) { (void)c;     Value K_49840 = c[0]; Value q2_49841 = c[1]; Value T4_49842 = c[2]; 
const Value t103604 = K_49840; needObject(t103604); Value c2_49843 = get(t103604, NM(128), SITE(68349)); const Value t103605 = T4_49842; needObject(t103605); Value m3_49844 = get(t103605, NM(235), SITE(68350));
{ double j_49845 = 0.0;
for (; (j_49845 < 3.0); (j_49845 = (j_49845 + 1.0))) {
{
double X_49846 = (num(({ Value t103607 = get(q2_49841, NM(77), SITE(68351)); add(t103607, Value((j_49845 * 4.6))); })) - 4.0); const Value t103610 = listOf(({ const Value t103608 = T4_49842; ({ const Value t103609[] = {Value(X_49846)}; invoke(t103608, NM(53), SITE(68352), t103609, uint32_t(1)); }); })); Value x_49847 = element(t103610, 0.0); Value y_49848 = element(t103610, 1.0);
(void)({ const Value t103611 = K_49840; ({ const Value t103612[] = {Value(X_49846), get(q2_49841, NM(108), SITE(68353)), made(SHAPE(1258), {TX(6543), TX(971), Value(2.0), TX(971), TX(623), Value(1.0)})}; invoke(t103611, NM(125), SITE(68354), t103612, uint32_t(3)); }); });
(void)({ const Value t103615 = ({ const Value t103613 = T4_49842; ({ const Value t103614[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t103613, NM(161), SITE(68355), t103614, uint32_t(1)); }); }); set(c2_49843, NM(158), t103615, SITE(68356)); t103615; });
(void)({ const Value t103616 = TX(82); set(c2_49843, NM(157), t103616, SITE(68357)); t103616; });
(void)({ const double t103617 = Jmax(1.2, (0.09 * num(m3_49844))); set(c2_49843, NM(162), Value(t103617), SITE(68358)); t103617; });
(void)({ const Value t103618 = c2_49843; invoke(t103618, NM(159), SITE(68359), nullptr, uint32_t(0)); });
(void)({ const Value t103619 = c2_49843; ({ const Value t103620[] = {add(x_49847, Value((0.2 * num(m3_49844)))), Value((num(y_49848) - (1.48 * num(m3_49844))))}; invoke(t103619, NM(166), SITE(68360), t103620, uint32_t(2)); }); });
(void)({ const Value t103621 = c2_49843; ({ const Value t103622[] = {add(x_49847, Value((2.9 * num(m3_49844)))), Value((num(y_49848) - (0.2 * num(m3_49844))))}; invoke(t103621, NM(165), SITE(68361), t103622, uint32_t(2)); }); });
(void)({ const Value t103623 = c2_49843; invoke(t103623, NM(163), SITE(68362), nullptr, uint32_t(0)); });
(void)({ const double t103624 = Jmax(1.8, (0.2 * num(m3_49844))); set(c2_49843, NM(162), Value(t103624), SITE(68363)); t103624; });
(void)({ const Value t103625 = c2_49843; invoke(t103625, NM(159), SITE(68364), nullptr, uint32_t(0)); });
(void)({ const Value t103626 = c2_49843; ({ const Value t103627[] = {add(x_49847, Value((2.5 * num(m3_49844)))), Value((num(y_49848) - (0.32 * num(m3_49844))))}; invoke(t103626, NM(166), SITE(68365), t103627, uint32_t(2)); }); });
(void)({ const Value t103628 = c2_49843; ({ const Value t103629[] = {add(x_49847, Value((3.1 * num(m3_49844)))), y_49848, add(x_49847, Value((3.4 * num(m3_49844)))), Value((num(y_49848) - (0.42 * num(m3_49844))))}; invoke(t103628, NM(212), SITE(68366), t103629, uint32_t(4)); }); });
(void)({ const Value t103630 = c2_49843; invoke(t103630, NM(163), SITE(68367), nullptr, uint32_t(0)); });
(void)({ const Value t103631 = TX(666); set(c2_49843, NM(157), t103631, SITE(68368)); t103631; });
}
} }
(void)({ double t103633 = ({ Value t103632 = get(T4_49842, NM(7), SITE(68369)); (num(t103632) - (7.0 * num(m3_49844))); }); Value t103634 = get(T4_49842, NM(8), SITE(68370)); f230(K_49840, Value(t103633), t103634, m3_49844, 5.0, get(q2_49841, NM(110), SITE(68371))); });
return undefined;
}
// court 16783
Value w7522(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51079 = c[0]; Value r_51080 = c[1]; Value s2_51081 = c[2]; 
{ double e_51082 = 0.0;
for (; (e_51082 < 3.0); (e_51082 = (e_51082 + 1.0))) {
{
double a2_51083 = ((-36.0) + (e_51082 * 24.0)); double f3_51084 = (5.0 + double(i32((num(({ const Value t107331[] = {s2_51081, Value(e_51082)}; call(G.hash_226, undefined, t107331, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t107332 = P14_51079; ({ const Value t107333[] = {Value(a2_51083), Value((-1.0)), Value(23.4), Value(((f3_51084 * 3.5) + 2.0)), ({ Value t107335 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t107335, double(i32((num(({ const Value t107334[] = {s2_51081, Value(e_51082), Value(1.0)}; call(G.hash_226, undefined, t107334, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t107332, NM(82), SITE(70692), t107333, uint32_t(5)); }); });
(void)({ const Value t107336 = P14_51079; ({ const Value t107337[] = {Value((a2_51083 + 1.6)), Value(2.0), Value(7.0), Value(f3_51084), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_51081, Value(e_51082))}; invoke(t107336, NM(254), SITE(70693), t107337, uint32_t(9)); }); });
(void)({ const Value t107338 = P14_51079; ({ const Value t107339[] = {listed({listed({Value((a2_51083 - 0.3)), Value(((f3_51084 * 3.5) + 1.0))}), listed({Value((a2_51083 + 2.0)), Value(((f3_51084 * 3.5) + 4.0))}), listed({Value((a2_51083 + 21.4)), Value(((f3_51084 * 3.5) + 4.0))}), listed({Value((a2_51083 + 23.7)), Value(((f3_51084 * 3.5) + 1.0))})}), ({ const Value t107340 = P14_51079; ({ const Value t107341[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t107340, NM(249), SITE(70694), t107341, uint32_t(1)); }); })}; invoke(t107338, NM(245), SITE(70695), t107339, uint32_t(2)); }); });
}
} }
return undefined;
}
// mat5 16808
Value f7526(Value q2_51103, Value a2_51104, Value css12_51098, Value mixc16_51099, Value K_51096, Value z_51097, Value L3_51100, double dark5_51101) { if (missing(a2_51104)) a2_51104 = Value(1.0); 
return ({ const Value t107369[] = {({ const Value t107370[] = {({ const Value t107371 = K_51096; ({ const Value t107372[] = {z_51097, ({ const Value t107373 = L3_51100; ({ const Value t107374[] = {q2_51103}; invoke(t107373, NM(267), SITE(70739), t107374, uint32_t(1)); }); })}; invoke(t107371, NM(284), SITE(70740), t107372, uint32_t(2)); }); }), get(L3_51100, NM(78), SITE(70741)), Value(dark5_51101)}; call(mixc16_51099, undefined, t107370, uint32_t(3)); }), a2_51104}; call(css12_51098, undefined, t107369, uint32_t(2)); });
}
Value w7526(const Call& c) { (void)c; const Value css12_51098 = c.fn->held_()[0]; const Value mixc16_51099 = c.fn->held_()[1]; const Value K_51096 = c.fn->held_()[2]; const Value z_51097 = c.fn->held_()[3]; const Value L3_51100 = c.fn->held_()[4]; const double dark5_51101 = num(c.fn->held_()[5]); return Value(f7526(c[0], c[1], css12_51098, mixc16_51099, K_51096, z_51097, L3_51100, dark5_51101)); }
// q2 17819
Value f7603(Value u_51363, Value K_51355) { Globals& G = *now_; 
return ({ const Value t107802 = K_51355; ({ const Value t107803[] = {({ const Value t107804 = K_51355; ({ const Value t107805[] = {({ const Value t107806 = get(K_51355, NM(171), SITE(71040)); ({ const Value t107807[] = {u_51363}; invoke(t107806, NM(267), SITE(71041), t107807, uint32_t(1)); }); }), G.WARM4_394, Value((0.5 * num(({ const Value t107808 = get(K_51355, NM(171), SITE(71042)); ({ const Value t107809[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t107808, NM(101), SITE(71043), t107809, uint32_t(4)); }); }))))}; invoke(t107804, NM(234), SITE(71044), t107805, uint32_t(3)); }); }), Value(0.75)}; invoke(t107802, NM(233), SITE(71045), t107803, uint32_t(2)); }); });
}
// coaltub 17896
Value w7608(const Call& c) { Globals& G = *now_; (void)c;     Value K_51398 = c[0]; Value q2_51399 = c[1]; Value T4_51400 = c[2]; 
Value P14_51401 = f126(K_51398, T4_51400, undefined);
(void)({ const Value t107911 = T4_51400; ({ const Value t107912[] = {get(T4_51400, NM(7), SITE(71101)), get(T4_51400, NM(8), SITE(71102)), Value(1.4)}; invoke(t107911, NM(315), SITE(71103), t107912, uint32_t(3)); }); });
(void)({ const Value t107913 = P14_51401; ({ const Value t107914[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t107913, NM(82), SITE(71104), t107914, uint32_t(5)); }); });
(void)({ const Value t107915 = P14_51401; ({ const Value t107916[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t107915, NM(245), SITE(71105), t107916, uint32_t(2)); }); });
for (Walk t107917(listed({Value((-0.7)), Value(0.7)})); t107917.next();) { Value a2_51402 = t107917.now();
(void)({ const Value t107918 = P14_51401; ({ const Value t107919[] = {a2_51402, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t107918, NM(231), SITE(71106), t107919, uint32_t(4)); }); });
}
if (less(get(K_51398, NM(276), SITE(71107)), Value(0.4), 0)) {
(void)({ const Value t107920[] = {P14_51401, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_649, undefined, t107920, uint32_t(7)); });
}
(void)({ const Value t107921 = P14_51401; ({ const Value t107922[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t107921, NM(246), SITE(71108), t107922, uint32_t(3)); }); });
return undefined;
}
// amber 17951
Value w7612(const Call& c) { Globals& G = *now_; (void)c;     Value K_51424 = c[0]; Value q2_51425 = c[1]; Value T4_51426 = c[2]; 
if (!truthy(({ const Value t108004[] = {K_51424}; call(G.out_642, undefined, t108004, uint32_t(1)); }))) {
return undefined;
}
{ double e_51427 = 0.0;
for (; (e_51427 < 3.0); (e_51427 = (e_51427 + 1.0))) {
{
Value g_51428 = ({ const Value t108006[] = {K_51424, Value(14.0), Value(0.5), Value((num(({ const Value t108007 = T4_51426; ({ const Value t108008[] = {Value(e_51427)}; invoke(t108007, NM(126), SITE(71168), t108008, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108006, uint32_t(4)); });
(void)({ const Value t108009 = K_51424; ({ const Value t108010[] = {({ Value t108012 = ({ Value t108011 = get(q2_51425, NM(77), SITE(71169)); add(t108011, Value(((e_51427 - 1.0) * 7.0))); }); add(t108012, get(g_51428, NM(7), SITE(71170))); }), get(q2_51425, NM(108), SITE(71171)), ({ Obj* t108013 = object(6); copyInto(t108013, ({ const Value t108014 = K_51424; ({ const Value t108015[] = {({ Value t108016 = get(q2_51425, NM(110), SITE(71172)); add(t108016, Value(e_51427)); })}; invoke(t108014, NM(353), SITE(71173), t108015, uint32_t(1)); }); })); t108013->put(NM(113), TX(625)); t108013->put(NM(57), TX(934)); t108013->put(NM(114), get(g_51428, NM(114), SITE(71174))); t108013->put(NM(143), Value(3.0)); t108013->put(NM(144), ({ Value t108017 = listed({TX(6540), TX(6597), TX(6598)}); element(t108017, e_51427); })); Value{t108013}; })}; invoke(t108009, NM(125), SITE(71175), t108010, uint32_t(3)); }); });
}
} }
(void)({ G.art_5938; undefined; });
return undefined;
}
// pickers 17983
Value w7615(const Call& c) { Globals& G = *now_; (void)c;     Value K_51441 = c[0]; Value q2_51442 = c[1]; Value T4_51443 = c[2]; 
Value P14_51444 = f126(K_51441, T4_51443, undefined); Value doy_51445 = ({ const Value t108052[] = {K_51441}; call(G.doyOf_402, undefined, t108052, uint32_t(1)); }); bool on13_51446 = (less(doy_51445, Value(236.0), 1) && less(doy_51445, Value(300.0), 0));
{ double e_51447 = 0.0;
for (; (e_51447 < 3.0); (e_51447 = (e_51447 + 1.0))) {
{
(void)({ const Value t108054 = P14_51444; ({ const Value t108055[] = {Value((3.0 + (e_51447 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t108054, NM(82), SITE(71205), t108055, uint32_t(5)); }); });
if (on13_51446) {
(void)({ const Value t108056[] = {({ Obj* t108057 = object(2); copyInto(t108057, P14_51444); t108057->put(NM(231), Value(function(w7616, "disc", 5, {P14_51444}, 2))); Value{t108057}; }), Value((3.1 + (e_51447 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_651, undefined, t108056, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t108058[] = {K_51441}; call(G.out_642, undefined, t108058, uint32_t(1)); }))) {
return undefined;
}
if (on13_51446) {
{
for (Walk t108059(listed({Value((-3.0)), Value(0.0)})); t108059.next();) { Value a2_51453 = t108059.now();
(void)({ const Value t108060 = P14_51444; ({ const Value t108061[] = {listed({listed({listed({a2_51453, Value(0.0)}), listed({add(a2_51453, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_51453, Value(1.4)), Value(0.0)}), listed({add(a2_51453, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_51453, Value(0.2)), Value(1.0)}), listed({add(a2_51453, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_51453, Value(0.45)), Value(2.0)}), listed({add(a2_51453, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t108060, NM(246), SITE(71206), t108061, uint32_t(3)); }); });
}
(void)({ const Value t108062[] = {K_51441, q2_51442, Value(1.4), made(SHAPE(1294), {TX(625), TX(72), Value(1.0)})}; call(G.one2_644, undefined, t108062, uint32_t(4)); });
(void)({ const Value t108063[] = {K_51441, q2_51442, Value((-1.4)), made(SHAPE(1291), {TX(959), Value((-1.0)), Value(2.0), TX(6599)}), Value(1.0)}; call(G.one2_644, undefined, t108063, uint32_t(5)); });
(void)({ const Value t108064[] = {K_51441, q2_51442, Value(2.6), made(SHAPE(4), {TX(625), Value(1.0)}), Value(2.0)}; call(G.one2_644, undefined, t108064, uint32_t(5)); });
}
} else {
{
(void)({ const Value t108065[] = {K_51441, q2_51442, Value(0.0), made(SHAPE(1294), {TX(625), TX(934), Value(1.0)})}; call(G.one2_644, undefined, t108065, uint32_t(4)); });
}
}
(void)({ const Value t108066 = K_51441; ({ const Value t108067[] = {made(SHAPE(434), {TX(1798), add(get(q2_51442, NM(77), SITE(71207)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6600), Value(0.0), Value(1.0), Value(true)}), get(q2_51442, NM(108), SITE(71208)), get(T4_51443, NM(1435), SITE(71209))}; invoke(t108066, NM(1476), SITE(71210), t108067, uint32_t(3)); }); });
return undefined;
}
// pinkpipes 18249
Value w7637(const Call& c) { Globals& G = *now_; (void)c;     Value K_51598 = c[0]; Value q2_51599 = c[1]; Value T4_51600 = c[2]; 
Value P14_51601 = f126(K_51598, T4_51600, undefined); Value l_51602 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t108462 = P14_51601; ({ const Value t108463[] = {listed({l_51602}), get(T4_51600, NM(239), SITE(71442)), Value(Jmax(3.4, (0.5 * num(get(T4_51600, NM(235), SITE(71443))))))}; invoke(t108462, NM(246), SITE(71444), t108463, uint32_t(3)); }); });
(void)({ const Value t108464 = P14_51601; ({ const Value t108465[] = {listed({l_51602}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T4_51600, NM(235), SITE(71445))))))}; invoke(t108464, NM(246), SITE(71446), t108465, uint32_t(3)); }); });
for (Walk t108466(({ const Value t108468 = l_51602; ({ const Value t108469[] = {Value(1.0), Value((-1.0))}; invoke(t108468, NM(211), SITE(71447), t108469, uint32_t(2)); }); })); t108466.next();) { const Value t108467 = listOf(t108466.now()); Value a2_51603 = element(t108467, 0.0); Value b_51604 = element(t108467, 1.0);
(void)({ const Value t108470 = P14_51601; ({ const Value t108471[] = {a2_51603, b_51604, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t108470, NM(231), SITE(71448), t108471, uint32_t(4)); }); });
}
(void)({ const Value t108472 = P14_51601; ({ const Value t108473[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t108472, NM(82), SITE(71449), t108473, uint32_t(5)); }); });
(void)({ const Value t108474 = P14_51601; ({ const Value t108475[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t108474, NM(82), SITE(71450), t108475, uint32_t(5)); }); });
{ double e_51605 = 0.0;
for (; (e_51605 < 4.0); (e_51605 = (e_51605 + 1.0))) {
{
(void)({ const Value t108477 = P14_51601; ({ const Value t108478[] = {Value(((-4.0) + (e_51605 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_51605) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t108477, NM(82), SITE(71451), t108478, uint32_t(6)); }); });
(void)({ const Value t108479 = P14_51601; ({ const Value t108480[] = {listed({listed({listed({Value(((-3.9) + (e_51605 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_51605 * 1.5))), Value(0.7)})})}), get(P14_51601, NM(239), SITE(71452)), Value(0.9)}; invoke(t108479, NM(246), SITE(71453), t108480, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t108481[] = {K_51598}; call(G.out_642, undefined, t108481, uint32_t(1)); }))) {
(void)({ const Value t108482 = K_51598; ({ const Value t108483[] = {Value((num(get(q2_51599, NM(77), SITE(71454))) - 0.6)), get(q2_51599, NM(108), SITE(71455)), made(SHAPE(1255), {TX(6612), TX(6612), Value(4.0), TX(6616), TX(625), Value(1.0)})}; invoke(t108482, NM(125), SITE(71456), t108483, uint32_t(3)); }); });
}
return undefined;
}
// species 18893
Value w7682(const Call& c) { (void)c;     Value r_51846 = c[0]; Value d_51847 = c[1]; 
return (less(r_51846, Value(0.34), 0) ? listed({TX(108), Value(1.8), Value(5.5)}) : (less(r_51846, Value(0.56), 0) ? listed({TX(6576), Value(8.0), Value(15.0)}) : (less(r_51846, Value(0.72), 0) ? listed({TX(107), Value(10.0), Value(17.0)}) : listed({TX(88), Value(0.6), Value(1.8)}))));
}
// snowAt 19661
Value w7692(const Call& c) { (void)c;     Value land_51863 = c[0]; Value day17_51864 = c[1]; 
return (truthy(get(land_51863, NM(243), SITE(71871))) ? ({ const Value t109168 = land_51863; ({ const Value t109169[] = {day17_51864}; invoke(t109168, NM(243), SITE(71870), t109169, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_51864) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// function 19743
Value w7703(const Call& c) { (void)c;   const Value c2_51888 = c.fn->held_()[0];  Value q2_51890 = c[0]; Value i_51891 = c[1]; 
return ({ const Value t109192 = c2_51888; const Value t109193 = element(t109192, (truthy(i_51891) ? TX(102) : TX(103))); ({ const Value t109194[] = {element(q2_51890, 0.0), element(q2_51890, 1.0)}; call(t109193, t109192, t109194, uint32_t(2)); }); });
}
// side 20841
Value w7746(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52001 = c[0]; 
Value T4_52002 = get(self, NM(830), SITE(72008));
if (({ Value t109417 = get(o_52001, NM(108), SITE(72009)); !equal(t109417, ({ 0.0; undefined; })); })) {
return ({ double t109418 = (num(get(o_52001, NM(108), SITE(72010))) - 30.0); add(Value(t109418), get(T4_52002, NM(242), SITE(72011))); });
}
return Value(({ Value t109424 = ({ double t109421 = (num(({ const Value t109419 = get(T4_52002, NM(4), SITE(72012)); ({ const Value t109420[] = {get(o_52001, NM(77), SITE(72013)), get(o_52001, NM(53), SITE(72014)), get(o_52001, NM(114), SITE(72015))}; invoke(t109419, NM(108), SITE(72016), t109420, uint32_t(3)); }); })) - 30.0); add(Value(t109421), get(T4_52002, NM(242), SITE(72017))); }); (num(t109424) - (less(get(T4_52002, NM(924), SITE(72021)), Value(0.0), 1) ? (3.7 * num(({ const Value t109422 = T4_52002; ({ const Value t109423[] = {get(T4_52002, NM(924), SITE(72018))}; invoke(t109422, NM(479), SITE(72019), t109423, uint32_t(1)); }); }))) : (2.4 * num(get(T4_52002, NM(924), SITE(72020)))))); }));
}
// bell 21187
Value w7768(const Call& c) { (void)c;     Value r_52093 = c[0]; 
Value q2_52094 = Value(0.0);
{ double i_52095 = 0.0;
for (; (i_52095 < 4.0); (i_52095 = (i_52095 + 1.0))) {
(void)(q2_52094 = ({ Value t109706 = q2_52094; add(t109706, call(r_52093, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_52094) - 2.0) * 1.732));
}
// test 22426
Value w7895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52719 = c[0]; Value z0_52720 = c[1]; Value z_52721 = c[2]; Value h4_52722 = c[3]; Value list5_52723 = c[4]; Value gap3_52724 = c[5]; 
double slack_52725 = 99.0; double first3_52726 = 0.0;
Value us_52727 = ({ const Value t111312 = list5_52723; ({ const Value t111313[] = {Value(function(w7896, "", 1, {self}, 2))}; invoke(t111312, NM(355), SITE(74035), t111313, uint32_t(1)); }); }); Value back5_52728 = (({ Value t111320 = ({ Value t111318; t111318 = ({ const Value t111319 = us_52727; if (t111319.none()) goto L111317; get(t111319, NM(75), SITE(74038)); }); L111317: t111318; }); equal(t111320, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t111316 = get(us_52727, NM(75), SITE(74036)); add(t111316, ({ const Value t111314 = self; ({ const Value t111315[] = {o_52719, Value((num(z_52721) - num(z0_52720)))}; invoke(t111314, NM(2521), SITE(74037), t111315, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t111321(list5_52723); t111321.next();) { Value e_52730 = t111321.now();
{
if ((!equal(e_52730, us_52727) && less(get(e_52730, NM(1138), SITE(74039)), back5_52728, 1))) {
continue;
}
bool free4_52731 = (({ double t111322 = (num(z_52721) - num(h4_52722)); (t111322 >= (num(add(get(e_52730, NM(96), SITE(74040)), gap3_52724)) - 0.01)); }) || ({ Value t111323 = add(z_52721, h4_52722); less(t111323, Value(((num(get(e_52730, NM(95), SITE(74041))) - num(gap3_52724)) + 0.01)), 2); })); bool up6_52732 = less(z_52721, Value((num(({ Value t111324 = get(e_52730, NM(95), SITE(74042)); add(t111324, get(e_52730, NM(96), SITE(74043))); })) / 2.0)), 1); double d_52733 = (up6_52732 ? (num(add(add(get(e_52730, NM(96), SITE(74044)), h4_52722), Value(0.05))) - num(z0_52720)) : (num(z0_52720) - ((num(get(e_52730, NM(95), SITE(74045))) - num(h4_52722)) - 0.05)));
if ((free4_52731 && (d_52733 <= 0.0))) {
continue;
}
if (free4_52731) {
{
double s2_52735 = ({ double t111329 = ({ Value t111327 = get(e_52730, NM(1138), SITE(74046)); (num(t111327) - num(({ const Value t111325 = self; ({ const Value t111326[] = {o_52719, Value(d_52733), Value((num(z_52721) - num(z0_52720)))}; invoke(t111325, NM(2758), SITE(74047), t111326, uint32_t(3)); }); }))); }); (t111329 - num(({ const Value t111328[] = {o_52719}; call(G.tailOf_791, undefined, t111328, uint32_t(1)); }))); });
if ((s2_52735 >= 0.0)) {
{
if ((s2_52735 < slack_52725)) {
(void)(slack_52725 = s2_52735);
}
continue;
}
}
}
}
if (equal(e_52730, us_52727)) {
return null;
}
double into2_52734 = (less(z_52721, z0_52720, 1) ? (((num(get(e_52730, NM(95), SITE(74048))) - num(h4_52722)) - 0.1) - num(z0_52720)) : (((num(z0_52720) - num(get(e_52730, NM(96), SITE(74049)))) - num(h4_52722)) - 0.1));
if ((into2_52734 <= 0.0)) {
return null;
}
(void)(first3_52726 = ({ double t111333 = first3_52726; Jmax(t111333, (({ Value t111332 = add(get(e_52730, NM(1139), SITE(74050)), Value(0.05)); (num(t111332) - num(({ const Value t111330 = self; ({ const Value t111331[] = {o_52719, Value(into2_52734), Value((num(z_52721) - num(z0_52720)))}; invoke(t111330, NM(2758), SITE(74051), t111331, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t111334 = first3_52726; set(self, NM(457), Value(t111334), SITE(74052)); t111334; });
return (((slack_52725 < 0.0) || ({ double t111335 = first3_52726; (t111335 > slack_52725); })) ? null : Value(slack_52725));
}
// S_ 23266
Value w7963(const Call& c) { Globals& G = *now_; (void)c;     Value z_53170 = c[0]; Value q2_53171 = c[1]; 
return Value((less(z_53170, Value(({ double t112560 = G.OURS_230; (t112560 - (G.LANE_229 * 0.3)); })), 0) || less(z_53170, ({ Value t112563 = ({ const Value t112561[] = {q2_53171}; call(G.base_236, undefined, t112561, uint32_t(1)); }); add(t112563, Value(({ double t112562 = G.LANE_229; (t112562 * ((num(get(q2_53171, NM(235), SITE(75315))) - 1.0) + 0.3)); }))); }), 1)));
}
// pick0 23492
Value w7987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53261 = c[0]; 
Value M7_53262 = get(get(self, NM(830), SITE(75653)), NM(588), SITE(75654)); Value k_53263 = get(({ Value t112886 = get(get(get(self, NM(4), SITE(75655)), NM(78), SITE(75656)), NM(392), SITE(75657)); element(t112886, get(p_53261, NM(376), SITE(75658))); }), NM(588), SITE(75659)); Value l_53264 = element(M7_53262, (truthy(({ const Value t112889 = get(p_53261, NM(99), SITE(75663)); truthy(t112889) ? t112889 : Value(equal(get(p_53261, NM(412), SITE(75664)), TX(52))); })) ? TX(52) : (truthy(({ const Value t112888 = ({ const Value t112887 = k_53263; !truthy(t112887) ? t112887 : element(M7_53262, k_53263); }); !truthy(t112888) ? t112888 : Value(!equal(get(p_53261, NM(412), SITE(75662)), TX(174))); })) ? k_53263 : (truthy(element(M7_53262, get(p_53261, NM(412), SITE(75661)))) ? get(p_53261, NM(412), SITE(75660)) : TX(27)))));
return ({ const Value t112890[] = {(truthy(({ const Value t112893 = l_53264; ({ const Value t112894[] = {Value(function(w7988, "", 1, {}, 2))}; invoke(t112893, NM(55), SITE(75666), t112894, uint32_t(1)); }); })) ? ({ const Value t112891 = l_53264; ({ const Value t112892[] = {Value(function(w7989, "", 1, {self}, 2))}; invoke(t112891, NM(52), SITE(75665), t112892, uint32_t(1)); }); }) : l_53264), ({ const Value t112895 = self; invoke(t112895, NM(1269), SITE(75667), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t112890, uint32_t(2)); });
}
// room 23501
Value w7992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53269 = c[0]; 
Value E2_53270 = get(self, NM(289), SITE(75678));
if (!truthy(E2_53270)) {
return Value((-9.0));
}
bool me_53271 = equal(o_53269, self); Value X_53272 = (me_53271 ? get(self, NM(77), SITE(75679)) : get(o_53269, NM(77), SITE(75680))); Value dir_53273 = (me_53271 ? Value(1.0) : get(o_53269, NM(114), SITE(75681))); double v_53274 = ((num(({ const Value t112909 = get(o_53269, NM(167), SITE(75682)); truthy(t112909) ? t112909 : Value(0.0); })) * num(dir_53273)) * 0.6);
double free4_53275 = 9.0;
{ double k_53277 = 0.0;
for (; (k_53277 < (me_53271 ? 4.0 : 6.0)); (k_53277 = (k_53277 + 1.0))) {
(void)(free4_53275 = ({ double t112913 = free4_53275; Jmin(t112913, num(({ const Value t112911 = E2_53270; ({ const Value t112912[] = {add(X_53272, Value(((k_53277 * v_53274) * (me_53271 ? 1.0 : 0.8)))), dir_53273}; invoke(t112911, NM(1291), SITE(75683), t112912, uint32_t(2)); }); }))); }));
} }
{
double l_53278 = (num(({ const Value t112914 = get(o_53269, NM(58), SITE(75684)); truthy(t112914) ? t112914 : Value(4.6); })) / 2.0);
(void)(free4_53275 = ({ double t112919 = free4_53275; Value t112920 = ({ const Value t112915 = E2_53270; ({ const Value t112916[] = {Value((num(X_53272) - l_53278)), dir_53273}; invoke(t112915, NM(1291), SITE(75685), t112916, uint32_t(2)); }); }); Jmin(Jmin(t112919, num(t112920)), num(({ const Value t112917 = E2_53270; ({ const Value t112918[] = {add(X_53272, Value(l_53278)), dir_53273}; invoke(t112917, NM(1291), SITE(75686), t112918, uint32_t(2)); }); }))); }));
}
Value q2_53276 = ({ const Value t112921 = get(self, NM(4), SITE(75687)); ({ const Value t112922[] = {X_53272}; invoke(t112921, NM(116), SITE(75688), t112922, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t112924 = ({ Value t112923 = add(Value(1.9), (less(dir_53273, Value(0.0), 1) ? get(q2_53276, NM(1307), SITE(75689)) : get(q2_53276, NM(337), SITE(75690)))); add(t112923, Value(free4_53275)); }); (num(t112924) - (equal(get(o_53269, NM(135), SITE(75692)), TX(1969)) ? 0.3 : (truthy(get(o_53269, NM(593), SITE(75691))) ? 1.27 : 0.95))); }))) / (me_53271 ? 2.4 : 3.7)));
}
// sneeze 24881
Value w8060(const Call& c) { Globals& G = *now_; (void)c;     Value t_53759 = c[0]; 
Value a2_53760 = ({ const Value t114596[] = {t_53759, Value(0.1), Value(0.9)}; call(G.ease2_856, undefined, t114596, uint32_t(3)); }); double j_53761 = ({ Value t114599 = ({ const Value t114597[] = {t_53759, Value(1.0), Value(1.12)}; call(G.ease2_856, undefined, t114597, uint32_t(3)); }); (num(t114599) * (1.0 - num(({ const Value t114598[] = {t_53759, Value(1.3), Value(1.9)}; call(G.ease2_856, undefined, t114598, uint32_t(3)); })))); });
return made(SHAPE(1364), {Value(((((-0.12) * num(a2_53760)) * (1.0 - j_53761)) + (0.5 * j_53761))), ({ const Value t114600[] = {G.D2_859, listed({Value(0.13), Value(0.1)}), a2_53760}; call(G.mid2_858, undefined, t114600, uint32_t(3)); }), G.E_860, Value(((((-0.35) * num(a2_53760)) * (1.0 - j_53761)) + (0.5 * j_53761)))});
}
// pee 24931
Value w8082(const Call& c) { Globals& G = *now_; (void)c;     Value t_53791 = c[0]; 
return made(SHAPE(1364), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t114643[] = {t_53791, Value(7.0), Value(1.2)}; call(G.tog_857, undefined, t114643, uint32_t(3)); })))))});
}
// P7 28670
Value w8216(const Call& c) { Globals& G = *now_; (void)c;     Value t_54119 = c[0]; 
return (truthy(({ const Value t115183 = t_54119; !truthy(t115183) ? t115183 : Value(G.DOM5_950); })) ? ({ const Value t115182[] = {t_54119}; construct(global(NM(369), SITE(77859)), t115182, uint32_t(1)); }) : t_54119);
}
// step 29018
Value w8229(const Call& c) { Globals& G = *now_; (void)c;     Value x_54168 = c[0]; Value a2_54169 = c[1]; Value b_54170 = c[2]; 
Value u_54171 = ({ const Value t115285[] = {Value(({ double t115286 = (num(x_54168) - num(a2_54169)); (t115286 / (num(b_54170) - num(a2_54169))); }))}; call(G.clamp4_222, undefined, t115285, uint32_t(1)); });
return Value(({ double t115287 = (num(u_54171) * num(u_54171)); (t115287 * (3.0 - (2.0 * num(u_54171)))); }));
}
// colour 29036
Value w8231(const Call& c) { (void)c;     Value q2_54175 = c[0]; 
return ({ const Value t115293 = ({ const Value t115292 = ({ const Value t115291 = ({ const Value t115290 = ({ const Value t115288 = global(NM(154), SITE(77934)); ({ const Value t115289[] = {q2_54175}; invoke(t115288, NM(1467), SITE(77935), t115289, uint32_t(1)); }); }); !truthy(t115290) ? t115290 : Value(equal(lengthOf(q2_54175, SITE(77936)), Value(3.0))); }); !truthy(t115291) ? t115291 : Value(equal(Value(kindOf(element(q2_54175, 0.0))), TX(1754))); }); !truthy(t115292) ? t115292 : Value(equal(Value(kindOf(element(q2_54175, 1.0))), TX(1754))); }); !truthy(t115293) ? t115293 : Value(equal(Value(kindOf(element(q2_54175, 2.0))), TX(1754))); });
}
// h4 29280
Value f8267(double e_54342, double i_54343, Value w_54339, Value side7_54337, Value town2_54338, Value n3_54336) { Globals& G = *now_; if (missing(i_54343)) i_54343 = 0.0; 
return ({ const Value t115650[] = {get(w_54339, NM(106), SITE(78199)), Value(({ double t115651 = ((1300.0 + e_54342) + (less(side7_54337, Value(0.0), 1) ? 40.0 : 0.0)); (t115651 + (truthy(town2_54338) ? 80.0 : 0.0)); })), n3_54336, Value(i_54343)}; call(G.hash_226, undefined, t115650, uint32_t(4)); });
}
// q 29534
Value w8302(const Call& c) { Globals& G = *now_; (void)c;     Value l_54461 = c[0]; Value a2_54462 = restArgs(c, 1); 
return element(l_54461, std::floor(({ Value t115861 = ({ Arr* t115860 = array(1); spread(t115860, a2_54462); const Value t115860r = call(G.hash_226, undefined, t115860->a, uint32_t(t115860->n)); keep(t115860); t115860r; }); (num(t115861) * num(lengthOf(l_54461, SITE(78359)))); })));
}
// shop 30443
Value w8360(const Call& c) { Globals& G = *now_; (void)c;     Value K_54634 = c[0]; Value i_54635 = c[1]; Value B12_54636 = c[2]; Value T4_54637 = c[3]; 
(void)({ const Value t116531 = B12_54636; ({ const Value t116532[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t116533 = T4_54637; ({ const Value t116534[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t116533, NM(633), SITE(78871), t116534, uint32_t(1)); }); })}; invoke(t116531, NM(214), SITE(78872), t116532, uint32_t(5)); }); });
(void)({ const Value t116535 = B12_54636; ({ const Value t116536[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t116537 = T4_54637; ({ const Value t116538[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t116537, NM(633), SITE(78873), t116538, uint32_t(1)); }); })}; invoke(t116535, NM(278), SITE(78874), t116536, uint32_t(2)); }); });
(void)({ const Value t116539 = T4_54637; ({ const Value t116540[] = {B12_54636}; invoke(t116539, NM(419), SITE(78875), t116540, uint32_t(1)); }); });
(void)({ const Value t116541 = B12_54636; ({ const Value t116542[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t116543 = T4_54637; ({ const Value t116544[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t116543, NM(633), SITE(78876), t116544, uint32_t(1)); }); })}; invoke(t116541, NM(214), SITE(78877), t116542, uint32_t(5)); }); });
(void)({ const Value t116545 = B12_54636; ({ const Value t116546[] = {TX(6720), Value(3.15), Value(3.5), Value(0.6), ({ const Value t116547 = K_54634; ({ const Value t116548[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t116547, NM(233), SITE(78878), t116548, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t116545, NM(37), SITE(78879), t116546, uint32_t(7)); }); });
(void)({ const Value t116549[] = {B12_54636, T4_54637, listed({listed({TX(4817), Value((-7.0))}), listed({TX(6717), Value((-4.9))}), listed({TX(930), Value(4.02)}), listed({TX(641), Value(8.1)})})}; call(G.front_1063, undefined, t116549, uint32_t(3)); });
return undefined;
}
// function 31386
static Sleeper g8447(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_54957 = c.fn->held_()[0]; Value S37_54958 = c[0]; 
Value n3_54959 = ({ const Value t117837 = S37_54958; ({ const Value t117838[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t117837, NM(919), SITE(80090), t117838, uint32_t(3)); }); }); Value t_54960 = ({ const Value t117839[] = {S37_54958}; call(G.table3_1107, undefined, t117839, uint32_t(1)); }); Value l_54961 = Value(array()); Value c2_54962 = ({ const Value t117840 = S37_54958; ({ const Value t117841[] = {TX(1297), Value((num(get(S37_54958, NM(7), SITE(80091))) - 1.8)), get(S37_54958, NM(108), SITE(80092)), made(SHAPE(189), {({ const Value t117842 = S37_54958; ({ const Value t117843[] = {TX(961), TX(829), TX(124)}; invoke(t117842, NM(919), SITE(80093), t117843, uint32_t(3)); }); })})}; invoke(t117840, NM(927), SITE(80094), t117841, uint32_t(4)); }); });
(void)({ const bool t117845 = ({ const bool t117844 = true; set(c2_54962, NM(952), Value(t117844), SITE(80095)); t117844; }); set(t_54960, NM(952), Value(t117845), SITE(80096)); t117845; });
{ double i_54965 = 0.0;
for (; less(Value(i_54965), n3_54959, 0); (i_54965 = (i_54965 + 1.0))) {
{
Value a2_54966 = ({ const Value t117847 = S37_54958; ({ const Value t117848[] = {({ const Value t117849 = S37_54958; ({ const Value t117850[] = {({ const Value t117851 = get(o_54957, NM(909), SITE(80097)); truthy(t117851) ? t117851 : listed({TX(672), TX(886), TX(944), TX(721), TX(39), TX(671)}); })}; invoke(t117849, NM(919), SITE(80098), t117850, uint32_t(1)); }); }), TX(12)}; invoke(t117847, NM(920), SITE(80099), t117848, uint32_t(2)); }); });
(void)({ const Value t117852 = a2_54966; const Value t117854 = get(t117852, NM(7), SITE(80100)); const double t117855 = (num(t117854) - (i_54965 * 0.9)); set(t117852, NM(7), Value(t117855), SITE(80101)); t117855; });
(void)({ const Value t117856 = l_54961; ({ const Value t117857[] = {a2_54966}; invoke(t117856, NM(2), SITE(80102), t117857, uint32_t(1)); }); });
}
} }
Value X_54963 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t117858 = S37_54958; ({ Arr* t117859 = array(1); spread(t117859, ({ const Value t117860 = l_54961; ({ const Value t117861[] = {Value(function(w8448, "", 2, {S37_54958, X_54963}, 2))}; invoke(t117860, NM(16), SITE(80103), t117861, uint32_t(1)); }); })); const Value t117859r = invoke(t117858, NM(270), SITE(80104), t117859->a, uint32_t(t117859->n)); keep(t117859); t117859r; }); })});
(void)(co_await Each{({ const Value t117862 = element(l_54961, 0.0); ({ const Value t117863[] = {TX(180), Value(2.4)}; invoke(t117862, NM(922), SITE(80105), t117863, uint32_t(2)); }); })});
(void)({ const bool t117865 = ({ const bool t117864 = false; set(c2_54962, NM(952), Value(t117864), SITE(80106)); t117864; }); set(t_54960, NM(952), Value(t117865), SITE(80107)); t117865; });
Value seats2_54964 = ({ const Value t117866 = l_54961; ({ const Value t117867[] = {Value(function(w8449, "", 2, {X_54963, S37_54958}, 2))}; invoke(t117866, NM(16), SITE(80108), t117867, uint32_t(1)); }); });
{ double r_54971 = 0.0;
for (; ({ double t117871 = r_54971; less(Value(t117871), ({ const Value t117869 = S37_54958; ({ const Value t117870[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t117869, NM(919), SITE(80109), t117870, uint32_t(3)); }); }), 0); }); (r_54971 = (r_54971 + 1.0))) {
{
(void)(co_await Each{({ const Value t117872 = S37_54958; ({ Arr* t117873 = array(1); spread(t117873, ({ const Value t117874 = l_54961; ({ const Value t117875[] = {Value(function(w8450, "", 1, {S37_54958, o_54957}, 2))}; invoke(t117874, NM(16), SITE(80110), t117875, uint32_t(1)); }); })); const Value t117873r = invoke(t117872, NM(270), SITE(80111), t117873->a, uint32_t(t117873->n)); keep(t117873); t117873r; }); })});
if (truthy(({ const Value t117876 = S37_54958; ({ const Value t117877[] = {Value(0.35)}; invoke(t117876, NM(221), SITE(80112), t117877, uint32_t(1)); }); }))) {
(void)({ const Value t117878 = S37_54958; ({ const Value t117879[] = {({ const Value t117880 = S37_54958; ({ const Value t117881[] = {TX(732), TX(1034), TX(958)}; invoke(t117880, NM(919), SITE(80113), t117881, uint32_t(3)); }); }), Value((-22.0)), element(l_54961, 0.0)}; invoke(t117878, NM(902), SITE(80114), t117879, uint32_t(3)); }); });
}
if (truthy(({ const Value t117882 = S37_54958; ({ const Value t117883[] = {Value(0.12)}; invoke(t117882, NM(221), SITE(80115), t117883, uint32_t(1)); }); }))) {
(void)({ const Value t117884 = S37_54958; ({ const Value t117885[] = {TX(936), Value((-24.0)), element(l_54961, 0.0)}; invoke(t117884, NM(902), SITE(80116), t117885, uint32_t(3)); }); });
}
if (truthy(({ const Value t117888 = get(o_54957, NM(565), SITE(80117)); !truthy(t117888) ? t117888 : ({ const Value t117886 = S37_54958; ({ const Value t117887[] = {Value(0.3)}; invoke(t117886, NM(221), SITE(80118), t117887, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t117889 = o_54957; ({ const Value t117890[] = {S37_54958, l_54961}; invoke(t117889, NM(565), SITE(80119), t117890, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t117891 = l_54961; ({ const Value t117892[] = {Value(function(w8451, "", 1, {}, 2))}; invoke(t117891, NM(21), SITE(80120), t117892, uint32_t(1)); }); });
(void)({ const Value t117893 = seats2_54964; ({ const Value t117894[] = {Value(function(w8452, "", 1, {}, 2))}; invoke(t117893, NM(21), SITE(80121), t117894, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t117895 = S37_54958; ({ Arr* t117896 = array(2); t117896->push(({ const Value t117897 = element(l_54961, 0.0); ({ const Value t117898[] = {TX(180), Value(3.0)}; invoke(t117897, NM(922), SITE(80122), t117898, uint32_t(2)); }); })); spread(t117896, ({ const Value t117901 = ({ const Value t117899 = l_54961; ({ const Value t117900[] = {Value(1.0)}; invoke(t117899, NM(211), SITE(80123), t117900, uint32_t(1)); }); }); ({ const Value t117902[] = {Value(function(w8453, "", 1, {S37_54958}, 2))}; invoke(t117901, NM(16), SITE(80124), t117902, uint32_t(1)); }); })); const Value t117896r = invoke(t117895, NM(270), SITE(80125), t117896->a, uint32_t(t117896->n)); keep(t117896); t117896r; }); })});
(void)({ const bool t117904 = ({ const bool t117903 = true; set(c2_54962, NM(928), Value(t117903), SITE(80126)); t117903; }); set(t_54960, NM(928), Value(t117904), SITE(80127)); t117904; });
(void)(co_await Each{({ const Value t117905 = S37_54958; ({ Arr* t117906 = array(1); spread(t117906, ({ const Value t117907 = l_54961; ({ const Value t117908[] = {Value(function(w8454, "", 1, {}, 2))}; invoke(t117907, NM(16), SITE(80128), t117908, uint32_t(1)); }); })); const Value t117906r = invoke(t117905, NM(270), SITE(80129), t117906->a, uint32_t(t117906->n)); keep(t117906); t117906r; }); })});
co_return undefined;
}
Value w8447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35705
static Sleeper g8511(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55143 = c.fn->held_()[0]; const Value b_55144 = c.fn->held_()[1];  
while (!truthy(get(a2_55143, NM(928), SITE(80824)))) {
{
(void)({ const Value t118846 = ({ Value t118845 = get(a2_55143, NM(7), SITE(80825)); add(t118845, Value((num(get(a2_55143, NM(114), SITE(80826))) * 0.6))); }); set(b_55144, NM(7), t118846, SITE(80827)); t118846; });
(void)({ const Value t118847 = get(a2_55143, NM(114), SITE(80828)); set(b_55144, NM(114), t118847, SITE(80829)); t118847; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t118848 = true; set(b_55144, NM(928), Value(t118848), SITE(80830)); t118848; });
co_return undefined;
}
Value w8511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp6 37020
Value w8585(const Call& c) { (void)c;     Value x_55357 = c[0]; Value t120232 = c[1]; if (t120232.undef()) t120232 = Value(0.0); Value a2_55358 = t120232; Value t120233 = c[2]; if (t120233.undef()) t120233 = Value(1.0); Value b_55359 = t120233; 
return (less(x_55357, a2_55358, 0) ? a2_55358 : (less(x_55357, b_55359, 1) ? b_55359 : x_55357));
}
// say 37233
Value w8603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55435 = c[0]; Value t120485 = c[1]; if (t120485.undef()) t120485 = Value((-14.0)); Value dB_55436 = t120485; 
(void)({ const Value t120486 = get(self, NM(601), SITE(82034)); ({ const Value t120487[] = {k_55435, dB_55436, self}; invoke(t120486, NM(902), SITE(82035), t120487, uint32_t(3)); }); });
return self;
}
// function 37796
Value w8682(const Call& c) { (void)c;     Value x_55670 = c[0]; 
return made(SHAPE(1468), {x_55670, null});
}
// on13 37950
Value f8718(Value a2_55798, Value b_55799, Value l_55796, Value P14_55790) { 
return ({ const Value t121666 = l_55796; ({ const Value t121667[] = {Value(function(w8719, "", 1, {a2_55798, P14_55790, b_55799}, 2))}; invoke(t121666, NM(55), SITE(83131), t121667, uint32_t(1)); }); });
}
// at14 38018
Value f8729(Value q2_55859, Box* x_55829, Value x12_55819, Box* z_55830, Value z1_55820) { Globals& G = *now_; 
return ({ Value t121806 = x_55829->v; add(t121806, Value(({ double t121805 = (num(x12_55819) - num(x_55829->v)); (t121805 * num(({ const Value t121802[] = {Value(({ double t121804 = (num(q2_55859) - num(z_55830->v)); (t121804 / ({ const double t121803 = (num(z1_55820) - num(z_55830->v)); truthy(t121803) ? t121803 : 0.000001; })); }))}; call(G.clamp6_1168, undefined, t121802, uint32_t(1)); }))); }))); });
}
// P9 39011
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     Value t_56557 = c[0]; 
return (truthy(({ const Value t123276 = t_56557; !truthy(t123276) ? t123276 : Value(G.DOM6_1197); })) ? ({ const Value t123275[] = {t_56557}; construct(global(NM(369), SITE(84187)), t123275, uint32_t(1)); }) : t_56557);
}
// a2 39709
Value f8852(Value v_56612, double s2_56613, Value f3_56607, Value n3_56609) { if (missing(s2_56613)) s2_56613 = 1.0; 
return ({ const Value t123352[] = {listed({Value(((num(element(v_56612, 0.0)) * num(n3_56609)) * s2_56613)), Value(((num(element(v_56612, 1.0)) * num(n3_56609)) * s2_56613)), Value(((num(element(v_56612, 2.0)) * num(n3_56609)) * s2_56613))})}; call(f3_56607, undefined, t123352, uint32_t(1)); });
}
// ease4 40805
Value w8894(const Call& c) { (void)c;     Value v_56804 = c[0]; 
(void)(v_56804 = (less(v_56804, Value(0.0), 0) ? Value(0.0) : (less(v_56804, Value(1.0), 1) ? Value(1.0) : v_56804)));
return Value(({ double t123745 = ({ Value t123744 = v_56804; (num(t123744) * num(v_56804)); }); (t123745 * (3.0 - (2.0 * num(v_56804)))); }));
}
// closePath 44549
Value w8956(const Call& c) { (void)c;   const Value p_57079 = c.fn->held_()[0];   
(void)({ const Value t124303 = p_57079; invoke(t124303, NM(164), SITE(84866), nullptr, uint32_t(0)); });
return undefined;
}
// HAT 44610
Value w8960(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t124333 = G.hat_1304; if (t124333.none()) { t124333 = ({ const Value t124334[] = {TX(6918)}; call(G.make3_1298, undefined, t124334, uint32_t(1)); }); G.hat_1304 = t124333; } t124333; });
}
// function 44752
Value w8981(const Call& c) { (void)c;   const Value y_57163 = c.fn->held_()[0]; const Value t_57160 = c.fn->held_()[1];  Value v_57166 = c[0]; Value n3_57167 = c[1]; 
return ({ const Value t124436 = ({ const Value t124434 = Value(Jround(num(add(v_57166, Value(((num(element(y_57163, n3_57167)) - num(v_57166)) * num(t_57160))))))); ({ const Value t124435[] = {Value(16.0)}; invoke(t124434, NM(986), SITE(84976), t124435, uint32_t(1)); }); }); ({ const Value t124437[] = {Value(2.0), TX(10)}; invoke(t124436, NM(987), SITE(84977), t124437, uint32_t(2)); }); });
}
// function 44755
Value w8983(const Call& c) { (void)c;     Value h4_57170 = c[0]; 
return ({ const Value t124448 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t124449[] = {Value(function(w8984, "", 1, {h4_57170}, 2))}; invoke(t124448, NM(16), SITE(84981), t124449, uint32_t(1)); }); });
}
// function 46372
Value w9131(const Call& c) { (void)c;   const Value o_57382 = c.fn->held_()[0]; const Value u_57389 = c.fn->held_()[1];   
return Value((num(add(o_57382, u_57389)) - 0.2));
}
// constructor 47882
Value w9273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_58366 = c[0]; 
(void)({ const Value t126329 = world_58366; set(self, NM(4), t126329, SITE(85528)); t126329; });
(void)({ const double t126335 = double(i32(num(({ Value t126334 = ({ Value t126333 = get(world_58366, NM(106), SITE(85529)); add(t126333, Value(Jmod((7919.0 * num(({ const Value t126331 = ({ Arr* t126330 = array(1); spread(t126330, get(get(world_58366, NM(78), SITE(85530)), NM(49), SITE(85531))); Value{t126330}; }); ({ const Value t126332[] = {Value(function(w9274, "", 2, {}, 2)), Value(7.0)}; invoke(t126331, NM(498), SITE(85532), t126332, uint32_t(2)); }); }))), 1000000.0))); }); add(t126334, Value((104729.0 * double(i32(num(get(world_58366, NM(351), SITE(85533)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(106), Value(t126335), SITE(85534)); t126335; });
(void)({ const Value t126336 = construct(global(NM(396), SITE(85535)), nullptr, uint32_t(0)); set(self, NM(440), t126336, SITE(85536)); t126336; });
(void)({ const Value t126337 = Value(array()); set(self, NM(1125), t126337, SITE(85537)); t126337; });
(void)({ const Value t126338 = Value(array()); set(self, NM(1191), t126338, SITE(85538)); t126338; });
(void)({ const double t126339 = 0.0; set(self, NM(115), Value(t126339), SITE(85539)); t126339; });
(void)({ const double t126340 = 0.0; set(self, NM(1444), Value(t126340), SITE(85540)); t126340; });
(void)({ const Value t126341 = null; set(self, NM(1915), t126341, SITE(85541)); t126341; });
(void)({ const Value t126342 = null; set(self, NM(2870), t126342, SITE(85542)); t126342; });
(void)({ const Value t126343 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1192), t126343, SITE(85543)); t126343; });
(void)({ const Value t126344 = null; set(self, NM(123), t126344, SITE(85544)); t126344; });
(void)({ const Value t126345 = null; set(self, NM(90), t126345, SITE(85545)); t126345; });
(void)({ const Value t126346 = null; set(self, NM(2871), t126346, SITE(85546)); t126346; });
(void)({ const double t126347 = 0.0; set(self, NM(2314), Value(t126347), SITE(85547)); t126347; });
(void)({ const Value t126348 = null; set(self, NM(385), t126348, SITE(85548)); t126348; });
(void)({ const double t126349 = 0.0; set(self, NM(1136), Value(t126349), SITE(85549)); t126349; });
(void)({ const bool t126350 = false; set(self, NM(923), Value(t126350), SITE(85550)); t126350; });
(void)({ const double t126351 = G.ROWS__1374; set(self, NM(2872), Value(t126351), SITE(85551)); t126351; });
(void)({ const Value t126352 = construct(global(NM(396), SITE(85552)), nullptr, uint32_t(0)); set(self, NM(1677), t126352, SITE(85553)); t126352; });
(void)({ const Value t126353 = construct(global(NM(396), SITE(85554)), nullptr, uint32_t(0)); set(self, NM(1207), t126353, SITE(85555)); t126353; });
(void)({ const Value t126355 = ({ const Value t126354[] = {Value(768.0)}; construct(global(NM(1137), SITE(85556)), t126354, uint32_t(1)); }); set(self, NM(2873), t126355, SITE(85557)); t126355; });
return self;
}
// constructor 49183
Value w9347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_58726 = c[0]; 
(void)({ const Value t127725 = view10_58726; set(self, NM(167), t127725, SITE(86904)); t127725; });
(void)({ const Value t127726 = get(view10_58726, NM(4), SITE(86905)); set(self, NM(4), t127726, SITE(86906)); t127726; });
(void)({ const Value t127727 = get(global(NM(14), SITE(86907)), NM(1270), SITE(86908)); set(self, NM(1269), t127727, SITE(86909)); t127727; });
(void)({ const Value t127728 = Value(array()); set(self, NM(183), t127728, SITE(86910)); t127728; });
(void)({ const Value t127729 = Value(object()); set(self, NM(2711), t127729, SITE(86911)); t127729; });
(void)({ const Value t127730 = construct(global(NM(396), SITE(86912)), nullptr, uint32_t(0)); set(self, NM(1998), t127730, SITE(86913)); t127730; });
(void)({ const Value t127731 = construct(global(NM(396), SITE(86914)), nullptr, uint32_t(0)); set(self, NM(2916), t127731, SITE(86915)); t127731; });
(void)({ const Value t127732 = Value(array()); set(self, NM(1450), t127732, SITE(86916)); t127732; });
(void)({ const Value t127733 = Value(array()); set(self, NM(1336), t127733, SITE(86917)); t127733; });
(void)({ const double t127734 = 0.0; set(self, NM(115), Value(t127734), SITE(86918)); t127734; });
return self;
}
// stones 50924
Value w9482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59867 = c[0]; Value A3_59868 = c[1]; 
const Value t130453 = K_59867; needObject(t130453); Value c2_59869 = get(t130453, NM(128), SITE(89160)); Value box10_59870 = get(t130453, NM(82), SITE(89161)); Value css12_59871 = get(t130453, NM(233), SITE(89162)); Value mixc16_59872 = get(t130453, NM(234), SITE(89163)); Value L3_59873 = get(t130453, NM(171), SITE(89164)); Value here3_59874 = get(t130453, NM(120), SITE(89165)); Value f3_59875 = get(t130453, NM(181), SITE(89166)); Value dz_59876 = get(t130453, NM(285), SITE(89167)); Value WHITE32_59877 = get(t130453, NM(1023), SITE(89168)); Value PX_59878 = get(t130453, NM(296), SITE(89169)); Value PY_59879 = get(t130453, NM(297), SITE(89170)); Value world_59880 = get(t130453, NM(119), SITE(89171)); Value time_59881 = get(t130453, NM(123), SITE(89172)); Value h4_59882 = get(here3_59874, NM(1255), SITE(89173)); Value own8_59883 = ({ const Value t130454 = get(get(K_59867, NM(121), SITE(89174)), NM(167), SITE(89175)); truthy(t130454) ? t130454 : Value(0.0); }); Value speed_59884 = ({ Value t130457 = ({ const Value t130455 = self; ({ const Value t130456[] = {own8_59883}; invoke(t130455, NM(1125), SITE(89176), t130456, uint32_t(1)); }); }); add(t130457, get(here3_59874, NM(273), SITE(89177))); }); double climb_59885 = (num(own8_59883) * num(({ const Value t130458 = get(here3_59874, NM(391), SITE(89178)); truthy(t130458) ? t130458 : Value(0.0); }))); Value sky2_59886 = ({ const Value t130459 = self; ({ const Value t130460[] = {K_59867}; invoke(t130459, NM(2945), SITE(89179), t130460, uint32_t(1)); }); }); double big3_59887 = ({ double t130462 = std::sqrt((({ Value t130461 = get(box10_59870, NM(4), SITE(89180)); (num(t130461) * num(get(box10_59870, NM(182), SITE(89181)))); }) / 100000.0)); (t130462 * num(get(self, NM(895), SITE(89182)))); }); double fall3_59888 = 14.0; double fast_59889 = (fall3_59888 / 8.5); Value expo_59890 = ({ const Value t130463[] = {Value((1.15 * num(({ const Value t130464 = get(self, NM(958), SITE(89183)); truthy(t130464) ? t130464 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_222, undefined, t130463, uint32_t(3)); }); Value ice_59891 = ({ const Value t130465[] = {get(L3_59873, NM(48), SITE(89184)), WHITE32_59877, Value(0.75)}; call(mixc16_59872, undefined, t130465, uint32_t(3)); });
(void)({ const Value t130466 = TX(82); set(c2_59869, NM(157), t130466, SITE(89185)); t130466; });
for (Walk t130467(listed({listed({Value(((120.0 * num(h4_59882)) * big3_59887)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_59882)) * big3_59887)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t130467.next();) { const Value t130468 = listOf(t130467.now()); Value n3_59895 = element(t130468, 0.0); Value z0_59896 = element(t130468, 1.0); Value z1_59897 = element(t130468, 2.0); Value w_59898 = element(t130468, 3.0); Value al_59899 = element(t130468, 4.0);
{
(void)({ const Value t130469 = c2_59869; invoke(t130469, NM(159), SITE(89186), nullptr, uint32_t(0)); });
double N8_59900 = Jround((num(n3_59895) * num(({ const Value t130470 = sky2_59886; ({ const Value t130471[] = {Value((num(add(z0_59896, z1_59897)) / 2.0))}; invoke(t130470, NM(1615), SITE(89187), t130471, uint32_t(1)); }); }))));
{ double i_59901 = 0.0;
for (; (i_59901 < N8_59900); (i_59901 = (i_59901 + 1.0))) {
{
double k_59902 = (0.75 + (0.5 * num(({ const Value t130473[] = {Value(63.0), Value(i_59901), z0_59896}; call(G.hash_226, undefined, t130473, uint32_t(3)); })))); Value p_59903 = ({ const Value t130474 = sky2_59886; ({ const Value t130475[] = {add(z0_59896, Value(({ double t130477 = (num(z1_59897) - num(z0_59896)); (t130477 * num(({ const Value t130476[] = {Value(61.0), Value(i_59901), z0_59896}; call(G.hash_226, undefined, t130476, uint32_t(3)); }))); }))), ({ const Value t130478[] = {Value(62.0), Value(i_59901), z0_59896}; call(G.hash_226, undefined, t130478, uint32_t(3)); }), add(add(Value((i_59901 * 200.0)), z0_59896), Value(13.0)), Value((fast_59889 * k_59902)), Value(0.0), Value(0.0)}; invoke(t130474, NM(53), SITE(89188), t130475, uint32_t(6)); }); });
if (!truthy(p_59903)) {
continue;
}
double dx_59904 = ({ double t130479 = (num(speed_59884) * num(expo_59890)); (t130479 * num(get(p_59903, NM(235), SITE(89189)))); }); double dy_59905 = ({ double t130480 = (((fall3_59888 * k_59902) + climb_59885) * num(expo_59890)); (t130480 * num(get(p_59903, NM(235), SITE(89190)))); }); Value l_59906 = ({ const Value t130481[] = {Value(dx_59904), Value(dy_59905), Value(34.0)}; call(G.cut_1479, undefined, t130481, uint32_t(3)); });
(void)({ const Value t130482 = c2_59869; ({ const Value t130483[] = {get(p_59903, NM(7), SITE(89191)), get(p_59903, NM(8), SITE(89192))}; invoke(t130482, NM(166), SITE(89193), t130483, uint32_t(2)); }); });
(void)({ const Value t130484 = c2_59869; ({ const Value t130485[] = {({ Value t130486 = get(p_59903, NM(7), SITE(89194)); add(t130486, Value((dx_59904 * num(l_59906)))); }), Value(({ Value t130487 = get(p_59903, NM(8), SITE(89195)); (num(t130487) - (dy_59905 * num(l_59906))); }))}; invoke(t130484, NM(165), SITE(89196), t130485, uint32_t(2)); }); });
}
} }
(void)({ const Value t130489 = ({ const Value t130488[] = {ice_59891, Value((num(al_59899) * (0.5 + (0.5 * num(get(L3_59873, NM(263), SITE(89197)))))))}; call(css12_59871, undefined, t130488, uint32_t(2)); }); set(c2_59869, NM(158), t130489, SITE(89198)); t130489; });
(void)({ const Value t130490 = w_59898; set(c2_59869, NM(162), t130490, SITE(89199)); t130490; });
(void)({ const Value t130491 = c2_59869; invoke(t130491, NM(163), SITE(89200), nullptr, uint32_t(0)); });
}
}
double P14_59892 = (((num(get(box10_59870, NM(4), SITE(89201))) * 62.0) / num(f3_59875)) + 6.0);
(void)({ const Value t130492 = c2_59869; invoke(t130492, NM(159), SITE(89202), nullptr, uint32_t(0)); });
{ double i_59910 = 0.0; double n3_59911 = Jround(({ double t130495 = ((90.0 * num(h4_59882)) * big3_59887); (t130495 * Jmax(1.0, (P14_59892 / ({ Value t130494 = get(K_59867, NM(118), SITE(89203)); (num(t130494) - num(get(K_59867, NM(117), SITE(89204)))); })))); }));
for (; (i_59910 < n3_59911); (i_59910 = (i_59910 + 1.0))) {
{
double top2_59912 = (0.06 + (0.42 * Jpow(num(({ const Value t130496[] = {Value(64.0), Value(i_59910)}; call(G.hash_226, undefined, t130496, uint32_t(2)); })), 2.0))); double T4_59913 = (2.0 * std::sqrt(((2.0 * top2_59912) / 9.81))); Value u_59914 = ({ double t130498 = (num(time_59881) / (T4_59913 + 0.25)); add(Value(t130498), ({ const Value t130497[] = {Value(65.0), Value(i_59910)}; call(G.hash_226, undefined, t130497, uint32_t(2)); })); }); double j_59915 = std::floor(num(u_59914)); double t_59916 = ((num(u_59914) - j_59915) * (T4_59913 + 0.25));
if ((t_59916 > T4_59913)) {
continue;
}
double z_59917 = (23.0 + (16.0 * num(({ const Value t130499[] = {Value(66.0), Value(i_59910), Value(j_59915)}; call(G.hash_226, undefined, t130499, uint32_t(3)); })))); Value X_59918 = ({ Value t130505 = ({ Value t130502 = get(K_59867, NM(117), SITE(89205)); add(t130502, Value(Jmod((Jmod(({ double t130501 = (num(({ const Value t130500[] = {Value(67.0), Value(i_59910), Value(j_59915)}; call(G.hash_226, undefined, t130500, uint32_t(3)); })) * P14_59892); (t130501 - num(get(K_59867, NM(117), SITE(89206)))); }), P14_59892) + P14_59892), P14_59892))); }); add(t130505, Value((({ double t130504 = (num(({ const Value t130503[] = {Value(68.0), Value(i_59910), Value(j_59915)}; call(G.hash_226, undefined, t130503, uint32_t(3)); })) - 0.5); (t130504 + (num(get(here3_59874, NM(273), SITE(89207))) * 0.04)); }) * t_59916))); }); double m3_59919 = (num(f3_59875) / num(add(Value(z_59917), dz_59876)));
(void)({ Value t130510 = ({ const Value t130506[] = {X_59918, Value(z_59917)}; call(PX_59878, undefined, t130506, uint32_t(2)); }); f9483(t130510, ({ const Value t130507[] = {Value((num(add(({ const Value t130508 = world_59880; ({ const Value t130509[] = {X_59918}; invoke(t130508, NM(40), SITE(89208), t130509, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top2_59912)) * t_59916)))) - ((4.905 * t_59916) * t_59916))), Value(z_59917)}; call(PY_59879, undefined, t130507, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_59919)), c2_59869); });
}
} }
Value B12_59894 = ({ Value t130511 = G.ART_1315; element(t130511, get(get(K_59867, NM(121), SITE(89209)), NM(56), SITE(89210))); });
if (truthy(({ const Value t130512 = B12_59894; !truthy(t130512) ? t130512 : Value(less(lengthOf(B12_59894, SITE(89211)), Value(2.9), 1)); }))) {
{ double i_59920 = 0.0; double n3_59921 = Jround((16.0 * num(h4_59882)));
for (; (i_59920 < n3_59921); (i_59920 = (i_59920 + 1.0))) {
{
double top2_59922 = (0.1 + (0.5 * num(({ const Value t130514[] = {Value(71.0), Value(i_59920)}; call(G.hash_226, undefined, t130514, uint32_t(2)); })))); double vy_59923 = std::sqrt(((2.0 * 9.81) * top2_59922)); double T4_59924 = (0.42 + (0.2 * num(({ const Value t130515[] = {Value(72.0), Value(i_59920)}; call(G.hash_226, undefined, t130515, uint32_t(2)); })))); Value u_59925 = ({ double t130517 = (num(time_59881) / T4_59924); add(Value(t130517), ({ const Value t130516[] = {Value(73.0), Value(i_59920)}; call(G.hash_226, undefined, t130516, uint32_t(2)); })); }); double j_59926 = std::floor(num(u_59925)); double t_59927 = ((num(u_59925) - j_59926) * T4_59924); double q2_59928 = (num(({ const Value t130518[] = {Value(74.0), Value(i_59920), Value(j_59926)}; call(G.hash_226, undefined, t130518, uint32_t(3)); })) - 0.5); double y_59929 = ({ Value t130520 = get(B12_59894, NM(40), SITE(89212)); (num(t130520) * num(((q2_59928 > 0.2) ? ({ const Value t130519[] = {Value(0.7), Value(0.56), Value(((q2_59928 - 0.2) / 0.3))}; call(G.mix3_223, undefined, t130519, uint32_t(3)); }) : Value(((q2_59928 > 0.08) ? 0.84 : ((q2_59928 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t130527 = ({ Value t130525 = get(A3_59868, NM(1187), SITE(89213)); add(t130525, Value(({ double t130524 = ({ double t130523 = ({ double t130522 = (q2_59928 * num(get(A3_59868, NM(58), SITE(89214)))); (t130522 + (((num(({ const Value t130521[] = {Value(75.0), Value(i_59920), Value(j_59926)}; call(G.hash_226, undefined, t130521, uint32_t(3)); })) - 0.5) * 1.6) * t_59927)); }); (t130523 - (((num(speed_59884) * 0.35) * t_59927) * t_59927)); }); (t130524 * num(get(A3_59868, NM(846), SITE(89215)))); }))); }); double t130528 = ({ Value t130526 = get(A3_59868, NM(1500), SITE(89216)); (num(t130526) - (Jmax(0.0, ((y_59929 + (vy_59923 * t_59927)) - ((4.905 * t_59927) * t_59927))) * num(get(A3_59868, NM(846), SITE(89217))))); }); f9483(t130527, Value(t130528), Jmax(0.6, (0.015 * num(get(A3_59868, NM(846), SITE(89218))))), c2_59869); });
}
} }
}
(void)({ const Value t130530 = ({ const Value t130529[] = {ice_59891, Value((0.9 * (0.45 + (0.55 * num(get(L3_59873, NM(263), SITE(89219)))))))}; call(css12_59871, undefined, t130529, uint32_t(2)); }); set(c2_59869, NM(25), t130530, SITE(89220)); t130530; });
(void)({ const Value t130531 = c2_59869; invoke(t130531, NM(161), SITE(89221), nullptr, uint32_t(0)); });
(void)({ const Value t130532 = c2_59869; invoke(t130532, NM(159), SITE(89222), nullptr, uint32_t(0)); });
for (Walk t130533(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t130533.next();) { Value z_59930 = t130533.now();
{
double m3_59931 = (num(f3_59875) / num(add(z_59930, dz_59876))); double G16_59932 = 0.42;
if (less(get(K_59867, NM(370), SITE(89223)), Value(14.0), 1)) {
break;
}
{ double i_59933 = std::floor((num(get(K_59867, NM(117), SITE(89224))) / G16_59932));
for (; ({ double t130535 = i_59933; (t130535 <= (num(get(K_59867, NM(118), SITE(89225))) / G16_59932)); }); (i_59933 = (i_59933 + 1.0))) {
{
Value q2_59934 = ({ const Value t130536[] = {get(world_59880, NM(106), SITE(89226)), Value(double(i32((2150.0 + (num(z_59930) * 10.0))) | i32(0.0))), Value(i_59933)}; call(G.hash_226, undefined, t130536, uint32_t(3)); });
if (less(q2_59934, Value((0.75 * num(h4_59882))), 1)) {
continue;
}
double X_59935 = ({ double t130537 = (i_59933 * G16_59932); (t130537 + ((G16_59932 * num(q2_59934)) * 1.3)); }); double r_59936 = Jmax(0.45, (0.012 * m3_59931));
(void)({ const Value t130538 = c2_59869; ({ const Value t130539[] = {Value((num(({ const Value t130540[] = {Value(X_59935), z_59930}; call(PX_59878, undefined, t130540, uint32_t(2)); })) - r_59936)), Value((num(({ const Value t130541[] = {({ const Value t130542 = world_59880; ({ const Value t130543[] = {Value(X_59935)}; invoke(t130542, NM(40), SITE(89227), t130543, uint32_t(1)); }); }), add(z_59930, Value((0.8 * (num(({ const Value t130544[] = {get(world_59880, NM(106), SITE(89228)), Value(2151.0), Value(i_59933), z_59930}; call(G.hash_226, undefined, t130544, uint32_t(4)); })) - 0.5))))}; call(PY_59879, undefined, t130541, uint32_t(2)); })) - r_59936)), Value((2.0 * r_59936)), Value((1.6 * r_59936))}; invoke(t130538, NM(214), SITE(89229), t130539, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t130546 = ({ const Value t130545[] = {ice_59891, Value((0.55 * (0.45 + (0.55 * num(get(L3_59873, NM(263), SITE(89230)))))))}; call(css12_59871, undefined, t130545, uint32_t(2)); }); set(c2_59869, NM(25), t130546, SITE(89231)); t130546; });
(void)({ const Value t130547 = c2_59869; invoke(t130547, NM(161), SITE(89232), nullptr, uint32_t(0)); });
(void)({ const Value t130548 = TX(666); set(c2_59869, NM(157), t130548, SITE(89233)); t130548; });
return undefined;
}
// r 51115
Value w9496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60047 = c[0]; Value b_60048 = c[1]; Value w_60049 = c[2]; Value h4_60050 = c[3]; Value f3_60051 = c[4]; Value t130722 = c[5]; if (t130722.undef()) t130722 = Value(1.0); Value s2_60052 = t130722; Value t130723 = c[6]; if (t130723.undef()) t130723 = Value(0.0); Value r_60053 = t130723; Value lw_60054 = c[7]; 
Value x_60055 = get(self, NM(7), SITE(89362));
(void)({ const Value t130724 = x_60055; invoke(t130724, NM(159), SITE(89363), nullptr, uint32_t(0)); });
if (truthy(r_60053)) {
(void)({ const Value t130725 = x_60055; ({ const Value t130726[] = {a2_60047, b_60048, w_60049, h4_60050, r_60053}; invoke(t130725, NM(1508), SITE(89364), t130726, uint32_t(5)); }); });
} else {
(void)({ const Value t130727 = x_60055; ({ const Value t130728[] = {a2_60047, b_60048, w_60049, h4_60050}; invoke(t130727, NM(214), SITE(89365), t130728, uint32_t(4)); }); });
}
if (truthy(f3_60051)) {
{
(void)({ const Value t130729 = f3_60051; set(x_60055, NM(25), t130729, SITE(89366)); t130729; });
(void)({ const Value t130730 = x_60055; invoke(t130730, NM(161), SITE(89367), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130731 = self; ({ const Value t130732[] = {s2_60052, lw_60054}; invoke(t130731, NM(239), SITE(89368), t130732, uint32_t(2)); }); });
return undefined;
}
// mesh 52256
Value w9644(const Call& c) { Globals& G = *now_; (void)c;     Value p_60551 = c[0]; Value x_60552 = c[1]; Value push_60553 = c[2]; Value near13_60554 = c[3]; 
double y12_60555 = 2.0;
for (Walk t132028((truthy(near13_60554) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t132028.next();) { Value q2_60558 = t132028.now();
{
Value l_60559 = Value(array());
{ double y_60560 = 0.0;
for (; (y_60560 <= (y12_60555 + 0.01)); (void)(y_60560 = (y_60560 + 0.1))) {
(void)({ const Value t132030 = l_60559; ({ const Value t132031[] = {listed({({ Value t132032 = f9645(y_60560, x_60552, push_60553, y12_60555, near13_60554); add(t132032, Value((num(q2_60558) * (1.0 - (0.25 * num(push_60553)))))); }), Value(y_60560)})}; invoke(t132030, NM(2), SITE(90105), t132031, uint32_t(1)); }); });
} }
(void)({ const Value t132033 = p_60551; ({ const Value t132034[] = {l_60559, TX(7224), Value(0.04)}; invoke(t132033, NM(183), SITE(90106), t132034, uint32_t(3)); }); });
(void)({ const Value t132035 = p_60551; ({ const Value t132036[] = {l_60559, TX(1719), Value(0.026)}; invoke(t132035, NM(183), SITE(90107), t132036, uint32_t(3)); }); });
}
}
{ double y_60561 = 0.12;
for (; (y_60561 < y12_60555); (void)(y_60561 = (y_60561 + 0.22))) {
(void)({ const Value t132038 = p_60551; ({ const Value t132039[] = {listed({listed({f9645(y_60561, x_60552, push_60553, y12_60555, near13_60554), Value(y_60561)}), listed({({ Value t132041 = f9645(y_60561, x_60552, push_60553, y12_60555, near13_60554); add(t132041, Value(({ double t132040 = (truthy(near13_60554) ? 0.52 : 0.4); (t132040 * (1.0 - (0.25 * num(push_60553)))); }))); }), Value((y_60561 + 0.02))})}), TX(1720), Value(0.02)}; invoke(t132038, NM(183), SITE(90108), t132039, uint32_t(3)); }); });
} }
if (truthy(near13_60554)) {
{
(void)({ const Value t132042 = p_60551; ({ const Value t132043[] = {add(x_60552, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1734), G.INK4_1561, Value(0.02)}; invoke(t132042, NM(126), SITE(90109), t132043, uint32_t(7)); }); });
{ double y_60562 = 0.2;
for (; (y_60562 < 2.1); (void)(y_60562 = (y_60562 + 0.4))) {
(void)({ const Value t132045 = p_60551; ({ const Value t132046[] = {add(x_60552, Value(0.56)), Value(y_60562), Value(0.1), Value(0.16), TX(1710), Value(0.0)}; invoke(t132045, NM(126), SITE(90110), t132046, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// step 52795
Value w9667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60629 = c[0]; Value T4_60630 = c[1]; const Value t132168 = c[2]; needObject(t132168); Value own8_60631 = get(t132168, NM(94), SITE(90164)); Value vel_60632 = get(t132168, NM(1402), SITE(90165)); Value zMe_60633 = get(t132168, NM(1401), SITE(90166)); Value len2_60634 = get(t132168, NM(58), SITE(90167)); Value off3_60635 = get(t132168, NM(854), SITE(90168)); Value white2_60636 = get(t132168, NM(332), SITE(90169)); Value t132169 = get(t132168, NM(1307), SITE(90170)); if (t132169.undef()) t132169 = Value(0.0); Value hard_60637 = t132169; 
Value t_60638 = get(K_60629, NM(123), SITE(90171)); double dt_60639 = (equal(get(self, NM(122), SITE(90173)), null) ? 0.0 : (num(t_60638) - num(get(self, NM(122), SITE(90172)))));
(void)({ const Value t132170 = t_60638; set(self, NM(122), t132170, SITE(90174)); t132170; });
if (((dt_60639 < 0.0) || (dt_60639 > 0.4))) {
{
(void)({ const double t132171 = 0.0; set(get(self, NM(183), SITE(90175)), NM(54), Value(t132171), SITE(90176)); t132171; });
(void)({ const Value t132172 = get(self, NM(2747), SITE(90177)); invoke(t132172, NM(178), SITE(90178), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_60639)) {
return undefined;
}
const Value t132173 = K_60629; needObject(t132173); Value world_60640 = get(t132173, NM(119), SITE(90179)); Value here3_60641 = get(t132173, NM(120), SITE(90180)); Value land_60642 = get(world_60640, NM(78), SITE(90181)); Value wet7_60643 = ({ const Value t132174 = get(here3_60641, NM(488), SITE(90182)); truthy(t132174) ? t132174 : Value(0.0); }); Value wind_60644 = ({ const Value t132179 = ({ const Value t132178 = ({ Value t132176; t132176 = ({ const Value t132177 = get(here3_60641, NM(273), SITE(90183)); if (t132177.none()) goto L132175; get(t132177, NM(899), SITE(90184)); }); L132175: t132176; }); !t132178.none() ? t132178 : get(here3_60641, NM(273), SITE(90185)); }); !t132179.none() ? t132179 : Value(0.0); });
bool air_60645 = !truthy(({ const Value t132182 = get(land_60642, NM(886), SITE(90186)); !truthy(t132182) ? t132182 : Value(!truthy(({ const Value t132180 = land_60642; ({ const Value t132181[] = {world_60640, own8_60631}; invoke(t132180, NM(886), SITE(90187), t132181, uint32_t(2)); }); }))); })); double G16_60646 = (air_60645 ? 9.81 : 1.62);
{ Value i_60648 = lengthOf(get(self, NM(183), SITE(90188)), SITE(90189));
for (; truthy(({ const double t132184 = num(i_60648); i_60648 = Value((t132184 - 1.0)); t132184; })); ) {
{
Value p_60649 = ({ Value t132185 = get(self, NM(183), SITE(90190)); element(t132185, i_60648); });
(void)({ const Value t132186 = p_60649; const Value t132188 = get(t132186, NM(122), SITE(90191)); const Value t132189 = add(t132188, Value(dt_60639)); set(t132186, NM(122), t132189, SITE(90192)); t132189; });
if (({ Value t132190 = get(p_60649, NM(122), SITE(90193)); less(t132190, get(p_60649, NM(75), SITE(90194)), 1); })) {
{
(void)({ Value t132194 = get(self, NM(183), SITE(90197)); Value t132195 = i_60648; ({ const Value t132193 = ({ const Value t132191 = get(self, NM(183), SITE(90195)); ({ const Value t132192[] = {Value((-1.0))}; invoke(t132191, NM(53), SITE(90196), t132192, uint32_t(1)); }); }); put(t132194, t132195, t132193); t132193; }); });
(void)({ const Value t132196 = get(self, NM(183), SITE(90198)); invoke(t132196, NM(202), SITE(90199), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_60649, NM(1307), SITE(90200)))) {
{
(void)({ const Value t132197 = p_60649; const Value t132199 = get(t132197, NM(8), SITE(90201)); const double t132200 = (num(t132199) - (G16_60646 * dt_60639)); set(t132197, NM(8), Value(t132200), SITE(90202)); t132200; });
if (air_60645) {
(void)({ const Value t132201 = p_60649; const Value t132203 = get(t132201, NM(7), SITE(90203)); const double t132204 = (num(t132203) * std::exp(((-dt_60639) * 0.7))); set(t132201, NM(7), Value(t132204), SITE(90204)); t132204; });
}
(void)({ const Value t132205 = p_60649; const Value t132207 = get(t132205, NM(83), SITE(90205)); const Value t132208 = add(t132207, Value((num(get(p_60649, NM(7), SITE(90206))) * dt_60639))); set(t132205, NM(83), t132208, SITE(90207)); t132208; });
(void)({ const Value t132209 = p_60649; const Value t132211 = get(t132209, NM(182), SITE(90208)); const Value t132212 = add(t132211, Value((num(get(p_60649, NM(8), SITE(90209))) * dt_60639))); set(t132209, NM(182), t132212, SITE(90210)); t132212; });
if (less(get(p_60649, NM(182), SITE(90211)), Value(0.0), 2)) {
{
(void)({ Value t132216 = get(self, NM(183), SITE(90214)); Value t132217 = i_60648; ({ const Value t132215 = ({ const Value t132213 = get(self, NM(183), SITE(90212)); ({ const Value t132214[] = {Value((-1.0))}; invoke(t132213, NM(53), SITE(90213), t132214, uint32_t(1)); }); }); put(t132216, t132217, t132215); t132215; }); });
(void)({ const Value t132218 = get(self, NM(183), SITE(90215)); invoke(t132218, NM(202), SITE(90216), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_60650 = std::exp(((-dt_60639) * 2.6)); double w_60651 = ({ double t132220 = (num(wind_60644) * 0.8); (t132220 * num(({ const Value t132219[] = {Value((num(get(p_60649, NM(182), SITE(90217))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp10_1601, undefined, t132219, uint32_t(3)); }))); });
(void)({ const double t132221 = (w_60651 + ((num(get(p_60649, NM(7), SITE(90218))) - w_60651) * e_60650)); set(p_60649, NM(7), Value(t132221), SITE(90219)); t132221; });
(void)({ const Value t132222 = p_60649; const Value t132224 = get(t132222, NM(8), SITE(90220)); const double t132225 = (num(t132224) * std::exp(((-dt_60639) * 2.2))); set(t132222, NM(8), Value(t132225), SITE(90221)); t132225; });
(void)({ const Value t132226 = p_60649; const Value t132228 = get(t132226, NM(83), SITE(90222)); const Value t132229 = add(t132228, Value((num(get(p_60649, NM(7), SITE(90223))) * dt_60639))); set(t132226, NM(83), t132229, SITE(90224)); t132229; });
(void)({ const Value t132230 = p_60649; const Value t132232 = get(t132230, NM(182), SITE(90225)); const Value t132233 = add(t132232, Value((num(get(p_60649, NM(8), SITE(90226))) * dt_60639))); set(t132230, NM(182), t132233, SITE(90227)); t132233; });
(void)({ const Value t132234 = p_60649; const Value t132236 = get(t132234, NM(126), SITE(90228)); const Value t132237 = add(t132236, Value((truthy(get(p_60649, NM(1417), SITE(90234))) ? ((({ Value t132239 = get(p_60649, NM(1417), SITE(90229)); (num(t132239) * Jmax(0.0, (1.0 - ({ Value t132238 = get(p_60649, NM(126), SITE(90230)); (num(t132238) / num(get(p_60649, NM(30), SITE(90231)))); })))); }) + 0.12) * dt_60639) : ({ double t132240 = (dt_60639 * (0.95 + (0.8 * num(get(p_60649, NM(236), SITE(90232)))))); (t132240 * std::exp(((-num(get(p_60649, NM(122), SITE(90233)))) * 0.9))); })))); set(t132234, NM(126), t132237, SITE(90235)); t132237; });
}
}
}
} }
if (truthy(({ const Value t132241 = get(here3_60641, NM(453), SITE(90236)); !truthy(t132241) ? t132241 : Value(!truthy(white2_60636)); }))) {
return undefined;
}
Value cars6_60647 = ({ Arr* t132242 = array(2); spread(t132242, get(T4_60630, NM(183), SITE(90237))); t132242->push(null); Value{t132242}; });
for (Walk t132243(cars6_60647); t132243.next();) { Value o_60652 = t132243.now();
{
if (truthy(({ const Value t132246 = o_60652; !truthy(t132246) ? t132246 : ({ const Value t132245 = ({ const Value t132244 = get(o_60652, NM(523), SITE(90238)); truthy(t132244) ? t132244 : Value((std::fabs((num(get(o_60652, NM(77), SITE(90239))) - num(own8_60631))) > 70.0)); }); truthy(t132245) ? t132245 : Value(equal(get(o_60652, NM(135), SITE(90240)), TX(1969))); }); }))) {
continue;
}
Value v_60653 = (truthy(o_60652) ? Value(({ Value t132247 = get(o_60652, NM(167), SITE(90241)); (num(t132247) * num(get(o_60652, NM(114), SITE(90242)))); })) : vel_60632); double a2_60654 = std::fabs(num(v_60653));
if (!(a2_60654 >= 3.0)) {
continue;
}
Value s2_60655 = (truthy(o_60652) ? get(o_60652, NM(77), SITE(90243)) : own8_60631); double dir_60656 = Jsign(num(v_60653)); Value L3_60657 = (truthy(o_60652) ? ({ const Value t132248 = get(o_60652, NM(58), SITE(90244)); truthy(t132248) ? t132248 : Value(4.5); }) : len2_60634); Value out10_60658 = (truthy(o_60652) ? ({ const Value t132249 = get(o_60652, NM(1291), SITE(90245)); truthy(t132249) ? t132249 : Value(0.0); }) : get(get(T4_60630, NM(833), SITE(90246)), NM(1291), SITE(90247))); Value z_60659 = (truthy(o_60652) ? ({ const Value t132250 = world_60640; ({ const Value t132251[] = {get(o_60652, NM(77), SITE(90248)), get(o_60652, NM(53), SITE(90249)), get(o_60652, NM(114), SITE(90250))}; invoke(t132250, NM(108), SITE(90251), t132251, uint32_t(3)); }); }) : zMe_60633); Value id_60660 = ({ const Value t132252 = o_60652; truthy(t132252) ? t132252 : self; }); Value made4_60661 = (truthy(({ Value t132256; t132256 = ({ const Value t132257 = get(world_60640, NM(1746), SITE(90253)); if (t132257.none()) goto L132255; get(t132257, NM(66), SITE(90254)); }); L132255: t132256; })) ? TX(28) : ({ const Value t132253 = world_60640; ({ const Value t132254[] = {s2_60655}; invoke(t132253, NM(66), SITE(90252), t132254, uint32_t(1)); }); })); bool two7_60662 = less(L3_60657, Value(2.6), 0); double side7_60663 = (truthy(({ const Value t132258 = o_60652; !truthy(t132258) ? t132258 : Value(less(get(o_60652, NM(114), SITE(90255)), Value(0.0), 0)); })) ? 1.0 : (-1.0)); double ds_60664 = (a2_60654 * dt_60639); double rear2_60665 = (num(s2_60655) - ((dir_60656 * num(L3_60657)) * 0.32)); Value front6_60666 = add(s2_60655, Value(((dir_60656 * num(L3_60657)) * 0.28)));
if ((less(out10_60658, Value(0.08), 1) && (!truthy(off3_60635) || !truthy(o_60652)))) {
{
Value kind3_60667 = ({ const Value t132259[] = {world_60640, s2_60655, made(SHAPE(1573), {white2_60636, wet7_60643})}; call(G.verge2_6164, undefined, t132259, uint32_t(3)); }); Value col_60668 = ({ const Value t132260 = self; ({ const Value t132261[] = {K_60629, kind3_60667, s2_60655}; invoke(t132260, NM(267), SITE(90256), t132261, uint32_t(3)); }); });
(void)({ const Value t132262 = self; ({ const Value t132263[] = {id_60660, kind3_60667, Value(rear2_60665), add(z_60659, Value((side7_60663 * 0.8))), v_60653, Value(ds_60664), ({ const Value t132264[] = {Value((num(out10_60658) * 1.6))}; call(G.clamp10_1601, undefined, t132264, uint32_t(1)); }), col_60668, Value(dir_60656)}; invoke(t132262, NM(544), SITE(90257), t132263, uint32_t(9)); }); });
if (!two7_60662) {
(void)({ const Value t132265 = self; ({ const Value t132266[] = {(truthy(o_60652) ? get(o_60652, NM(49), SITE(90258)) : TX(1346)), kind3_60667, front6_60666, add(z_60659, Value((side7_60663 * 0.8))), v_60653, Value((ds_60664 * 0.5)), ({ const Value t132267[] = {Value((num(out10_60658) * 1.6))}; call(G.clamp10_1601, undefined, t132267, uint32_t(1)); }), col_60668, Value(dir_60656)}; invoke(t132265, NM(544), SITE(90259), t132266, uint32_t(9)); }); });
}
}
} else {
if ((((((equal(made4_60661, TX(28)) && !truthy(off3_60635)) && equal(({ Value t132269; t132269 = ({ const Value t132270 = get(world_60640, NM(1746), SITE(90260)); if (t132270.none()) goto L132268; get(t132270, NM(66), SITE(90261)); }); L132268: t132269; }), Value(1.0))) && air_60645) && less(white2_60636, Value(0.3), 0)) && !less(wet7_60643, Value(0.3), 1))) {
{
double wide4_60669 = (two7_60662 ? 0.05 : (less(L3_60657, Value(7.0), 1) ? 1.05 : 0.78)); Value col_60670 = ({ const Value t132271 = self; ({ const Value t132272[] = {K_60629}; invoke(t132271, NM(186), SITE(90262), t132272, uint32_t(1)); }); }); double m3_60671 = ({ double t132275 = (1.0 - (0.6 * num(({ const Value t132273[] = {Value((num(wet7_60643) / 0.3))}; call(G.clamp10_1601, undefined, t132273, uint32_t(1)); })))); (t132275 * (truthy(o_60652) ? 1.0 : (1.0 + (0.5 * num(({ const Value t132274[] = {Value(((std::fabs(num(hard_60637)) - 3.0) / 6.0))}; call(G.clamp10_1601, undefined, t132274, uint32_t(1)); })))))); });
(void)({ const Value t132276 = self; ({ const Value t132277[] = {(truthy(o_60652) ? get(o_60652, NM(49), SITE(90263)) : TX(633)), Value(rear2_60665), z_60659, v_60653, Value(ds_60664), Value(m3_60671), col_60670, Value(dir_60656), Value(wide4_60669)}; invoke(t132276, NM(2953), SITE(90264), t132277, uint32_t(9)); }); });
if (!two7_60662) {
(void)({ const Value t132278 = self; ({ const Value t132279[] = {add((truthy(o_60652) ? get(o_60652, NM(49), SITE(90265)) : TX(633)), TX(1346)), front6_60666, z_60659, v_60653, Value(ds_60664), Value((m3_60671 * 0.35)), col_60670, Value(dir_60656), Value(wide4_60669), Value(1.0)}; invoke(t132278, NM(2953), SITE(90266), t132279, uint32_t(10)); }); });
}
(void)({ const Value t132280 = self; ({ const Value t132281[] = {id_60660, TX(1747), Value(rear2_60665), z_60659, v_60653, Value(ds_60664), Value(0.35), ({ const Value t132282 = self; ({ const Value t132283[] = {K_60629, s2_60655}; invoke(t132282, NM(1288), SITE(90267), t132283, uint32_t(2)); }); }), Value(dir_60656)}; invoke(t132280, NM(544), SITE(90268), t132281, uint32_t(9)); }); });
}
} else {
if ((equal(made4_60661, TX(28)) && !truthy(off3_60635))) {
{
Value Q2_60672 = ({ const Value t132285 = ({ Value t132284 = G.DIRT_255; element(t132284, get(land_60642, NM(49), SITE(90269))); }); truthy(t132285) ? t132285 : made(SHAPE(1574), {Value(1.0)}); }); bool moon3_60673 = !air_60645; Value kind3_60674 = (moon3_60673 ? TX(1577) : (less(white2_60636, Value(0.3), 1) ? TX(1744) : (less(wet7_60643, Value(0.3), 1) ? TX(1745) : TX(1747)))); Value col_60675 = ((moon3_60673 || equal(kind3_60674, TX(1744))) ? ({ const Value t132286 = self; ({ const Value t132287[] = {K_60629, kind3_60674, s2_60655}; invoke(t132286, NM(267), SITE(90270), t132287, uint32_t(3)); }); }) : ({ const Value t132288 = self; ({ const Value t132289[] = {K_60629, s2_60655}; invoke(t132288, NM(1288), SITE(90271), t132289, uint32_t(2)); }); }));
(void)({ const Value t132290 = self; ({ const Value t132291[] = {id_60660, kind3_60674, Value(rear2_60665), z_60659, v_60653, Value(ds_60664), Value(({ double t132296 = (equal(kind3_60674, TX(1747)) ? (truthy(({ Value t132293; t132293 = ({ const Value t132294 = get(world_60640, NM(1746), SITE(90273)); if (t132294.none()) goto L132292; get(t132294, NM(66), SITE(90274)); }); L132292: t132293; })) ? 1.0 : (0.3 * num(get(Q2_60672, NM(665), SITE(90272))))) : 0.24); (t132296 * (1.0 - (0.6 * num(({ const Value t132295[] = {wet7_60643}; call(G.clamp10_1601, undefined, t132295, uint32_t(1)); }))))); })), col_60675, Value(dir_60656)}; invoke(t132290, NM(544), SITE(90275), t132291, uint32_t(9)); }); });
}
}
}
}
if ((((((!truthy(o_60652) && less(wet7_60643, Value(0.3), 1)) && less(out10_60658, Value(0.08), 0)) && air_60645) && less(get(here3_60641, NM(104), SITE(90276)), Value((-1.0)), 1)) && less(white2_60636, Value(0.3), 0))) {
(void)({ const Value t132297 = self; ({ const Value t132298[] = {TX(2100), TX(766), Value(rear2_60665), z_60659, v_60653, Value(ds_60664), Value((0.75 * num(wet7_60643))), ({ const Value t132299 = K_60629; ({ const Value t132300[] = {get(get(K_60629, NM(171), SITE(90277)), NM(274), SITE(90278)), get(K_60629, NM(1023), SITE(90279)), Value(0.3)}; invoke(t132299, NM(234), SITE(90280), t132300, uint32_t(3)); }); }), Value(dir_60656)}; invoke(t132297, NM(544), SITE(90281), t132298, uint32_t(9)); }); });
}
if ((truthy(o_60652) ? ((less(get(o_60652, NM(1920), SITE(90282)), Value(0.0), 1) && less(get(o_60652, NM(167), SITE(90283)), Value(9.0), 1)) && less(get(o_60652, NM(535), SITE(90284)), Value(0.5), 1)) : ((std::fabs(num(get(T4_60630, NM(2756), SITE(90285)))) > 7.5) || (std::fabs(num(hard_60637)) > 8.2)))) {
{
if ((((less(out10_60658, Value(0.08), 0) && !equal(made4_60661, TX(28))) && less(wet7_60643, Value(0.3), 0)) && air_60645)) {
(void)({ const Value t132301 = self; ({ const Value t132302[] = {(truthy(o_60652) ? get(o_60652, NM(49), SITE(90286)) : TX(2383)), TX(763), Value(rear2_60665), z_60659, v_60653, Value(ds_60664), Value(0.28), ({ const Value t132303 = K_60629; ({ const Value t132304[] = {({ const Value t132305 = get(K_60629, NM(171), SITE(90287)); ({ const Value t132306[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t132305, NM(267), SITE(90288), t132306, uint32_t(1)); }); }), get(get(K_60629, NM(171), SITE(90289)), NM(274), SITE(90290)), Value(0.3)}; invoke(t132303, NM(234), SITE(90291), t132304, uint32_t(3)); }); }), Value(dir_60656)}; invoke(t132301, NM(544), SITE(90292), t132302, uint32_t(9)); }); });
}
}
}
}
}
return undefined;
}
// un 53481
Value w9687(const Call& c) { (void)c;     Value s2_60801 = c[0]; Value r_60802 = c[1]; 
Value b_60803 = ({ const Value t132469[] = {s2_60801}; call(global(NM(2954), SITE(90453)), undefined, t132469, uint32_t(1)); }); Value n3_60804 = lengthOf(r_60802, SITE(90454)); Value f3_60805 = ({ const Value t132470[] = {lengthOf(b_60803, SITE(90455))}; construct(global(NM(510), SITE(90456)), t132470, uint32_t(1)); });
{ double i_60806 = 0.0;
for (; ({ double t132472 = i_60806; less(Value(t132472), lengthOf(b_60803, SITE(90457)), 0); }); (i_60806 = (i_60806 + 1.0))) {
{
const Value t132473 = listOf(element(r_60802, Jmod(i_60806, num(n3_60804)))); Value lo_60807 = element(t132473, 0.0); Value hi_60808 = element(t132473, 1.0);
(void)({ double t132478 = i_60806; ({ const Value t132477 = add(lo_60807, Value((({ double t132476 = (num(hi_60808) - num(lo_60807)); (t132476 * num(({ const Value t132474 = b_60803; ({ const Value t132475[] = {Value(i_60806)}; invoke(t132474, NM(150), SITE(90458), t132475, uint32_t(1)); }); }))); }) / 255.0))); put(f3_60805, Value(t132478), t132477); t132477; }); });
}
} }
return f3_60805;
}
// open2 60490
Value w9923(const Call& c) { (void)c;     Value e_62183 = c[0]; 
return Value((less(get(e_62183, NM(332), SITE(92501)), Value(0.25), 0) && less(get(e_62183, NM(203), SITE(92502)), Value(0.6), 0)));
}
// crag 60517
Value w9930(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62196 = c[0]; Value X_62197 = c[1]; Value z_62198 = c[2]; 
return ({ const Value t135871[] = {({ Value t135874 = ({ const Value t135872[] = {sd_62196, Value((1660.0 + double(i32((num(z_62198) / 700.0)) | i32(0.0)))), Value((num(X_62197) / ((num(z_62198) * 0.5) + 320.0)))}; call(G.noise_227, undefined, t135872, uint32_t(3)); }); add(t135874, Value((0.12 * num(({ const Value t135873[] = {sd_62196, Value(1661.0), Value((num(X_62197) / ((num(z_62198) * 0.06) + 40.0)))}; call(G.noise_227, undefined, t135873, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_225, undefined, t135871, uint32_t(3)); });
}
// trailerRibs 62277
Value w10133(const Call& c) { (void)c;     Value a2_63052 = c[0]; Value b_63053 = c[1]; Value n3_63054 = c[2]; Value y02_63055 = c[3]; Value y12_63056 = c[4]; 
return ({ const Value t137477 = ({ const Value t137475 = global(NM(154), SITE(93463)); ({ const Value t137476[] = {made(SHAPE(11), {n3_63054}), Value(function(w10134, "", 2, {a2_63052, b_63053, n3_63054, y02_63055, y12_63056}, 2))}; invoke(t137475, NM(100), SITE(93464), t137476, uint32_t(2)); }); }); ({ const Value t137478[] = {TX(2)}; invoke(t137477, NM(17), SITE(93465), t137478, uint32_t(1)); }); });
}
// function 63577
Value w10235(const Call& c) { (void)c;   const Value a2_63705 = c.fn->held_()[0];  Value e_63706 = c[0]; 
return listed({listed({Value((num(a2_63705) - (std::cos((num(e_63706) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_63706) * 0.785)) * 0.6)))}), listed({add(a2_63705, Value((std::cos((num(e_63706) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_63706) * 0.785)) * 0.6)))})});
}
// range2 63851
Value w10258(const Call& c) { (void)c;     Value near__63792 = c[0]; Value far__63793 = c[1]; Value w_63794 = c[2]; 
return Value(function(w10259, "", 5, {near__63792, far__63793, w_63794}, 2));
}
// has4 63895
Value w10267(const Call& c) { (void)c;     Value K_63858 = c[0]; Value k_63859 = c[1]; 
return ({ const Value t139908 = element(({ Value t139906 = get(K_63858, NM(372), SITE(95013)); element(t139906, get(K_63858, NM(373), SITE(95014))); }), k_63859); truthy(t139908) ? t139908 : element(({ Value t139907 = get(K_63858, NM(372), SITE(95015)); element(t139907, get(K_63858, NM(375), SITE(95016))); }), k_63859); });
}
// function 63922
Value w10278(const Call& c) { (void)c;   const double lean5_63895 = num(c.fn->held_()[0]); const double y_63902 = num(c.fn->held_()[1]);  const Value t139950 = listOf(c[0]); Value a2_63903 = element(t139950, 0.0); Value b_63904 = element(t139950, 1.0); 
return listed({add(a2_63903, Value((lean5_63895 * y_63902))), b_63904});
}
// runs 63971
Value w10288(const Call& c) { (void)c;     Value N8_63923 = c[0]; Value on13_63924 = c[1]; Value f3_63925 = c[2]; 
double a2_63926 = (-1.0);
{ double i_63927 = 0.0;
for (; less(Value(i_63927), N8_63923, 2); (i_63927 = (i_63927 + 1.0))) {
{
Value q2_63928 = ({ const bool t139984 = less(Value(i_63927), N8_63923, 0); !t139984 ? Value(t139984) : ({ const Value t139983[] = {Value(i_63927)}; call(on13_63924, undefined, t139983, uint32_t(1)); }); });
if (truthy(({ const Value t139985 = q2_63928; !truthy(t139985) ? t139985 : Value((a2_63926 < 0.0)); }))) {
(void)(a2_63926 = i_63927);
}
if (truthy(({ const Value t139986 = q2_63928; truthy(t139986) ? t139986 : Value((a2_63926 < 0.0)); }))) {
continue;
}
if ((({ double t139987 = i_63927; (t139987 - a2_63926); }) > 2.0)) {
(void)({ const Value t139988[] = {Value(a2_63926), Value((i_63927 - 1.0))}; call(f3_63925, undefined, t139988, uint32_t(2)); });
}
(void)(a2_63926 = (-1.0));
}
} }
return undefined;
}
// fall 64736
Value w10330(const Call& c) { Globals& G = *now_; (void)c;     Value e_64076 = c[0]; 
return ({ const bool t140250 = (less(get(e_64076, NM(333), SITE(95217)), Value(255.0), 1) && less(get(e_64076, NM(333), SITE(95218)), Value(300.0), 0)); !t140250 ? Value(t140250) : ({ const Value t140249[] = {e_64076}; call(G.day4_2000, undefined, t140249, uint32_t(1)); }); });
}
// parade 67659
Value w10588(const Call& c) { Globals& G = *now_; (void)c;     Value K_65483 = c[0]; Value q2_65484 = c[1]; Value T4_65485 = c[2]; 
if (less(get(get(K_65483, NM(120), SITE(97368)), NM(103), SITE(97369)), Value(0.3), 1)) {
return undefined;
}
Value g_65486 = ({ const Value t143766[] = {K_65483, Value(60.0), Value(0.9), Value((num(({ const Value t143767 = T4_65485; ({ const Value t143768[] = {Value(1.0)}; invoke(t143767, NM(126), SITE(97370), t143768, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t143766, uint32_t(4)); }); Value P14_65487 = f126(K_65483, T4_65485, undefined);
{ double e_65489 = 0.0;
for (; (e_65489 < 8.0); (e_65489 = (e_65489 + 1.0))) {
{
double X2_65490 = ({ Value t143771 = get(g_65486, NM(7), SITE(97371)); (num(t143771) - (({ Value t143770 = get(g_65486, NM(114), SITE(97372)); (num(t143770) * e_65489); }) * 1.7)); });
(void)({ const Value t143772 = K_65483; ({ const Value t143773[] = {add(get(q2_65484, NM(77), SITE(97373)), Value(X2_65490)), get(q2_65484, NM(108), SITE(97374)), ({ Obj* t143774 = object(7); copyInto(t143774, ({ const Value t143775 = K_65483; ({ const Value t143776[] = {({ Value t143777 = get(q2_65484, NM(110), SITE(97375)); add(t143777, Value(e_65489)); })}; invoke(t143775, NM(353), SITE(97376), t143776, uint32_t(1)); }); })); t143774->put(NM(114), get(g_65486, NM(114), SITE(97377))); t143774->put(NM(111), Value(({ double t143778 = (num(get(K_65483, NM(123), SITE(97378))) * 5.0); (t143778 + (double(i32(e_65489) & i32(1.0)) * 0.2)); }))); t143774->put(NM(130), ({ Value t143779 = listed({TX(7815), TX(7816)}); element(t143779, double(i32(e_65489) & i32(1.0))); })); t143774->put(NM(131), TX(2097)); t143774->put(NM(143), Value(1.0)); t143774->put(NM(144), TX(7817)); Value{t143774}; })}; invoke(t143772, NM(125), SITE(97379), t143773, uint32_t(3)); }); });
if ((Jmod(e_65489, 3.0) == 0.0)) {
{
(void)({ const Value t143780 = P14_65487; ({ const Value t143781[] = {listed({listed({listed({Value((X2_65490 + 0.3)), Value(0.9)}), listed({Value((X2_65490 + 0.3)), Value(3.2)})})}), get(P14_65487, NM(239), SITE(97380)), Value(1.0)}; invoke(t143780, NM(246), SITE(97381), t143781, uint32_t(3)); }); });
(void)({ const Value t143782 = P14_65487; ({ const Value t143783[] = {listed({listed({Value((X2_65490 + 0.3)), Value(3.2)}), listed({Value((X2_65490 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t143784 = (num(get(K_65483, NM(123), SITE(97382))) * 4.0); (t143784 + e_65489); })))))}), listed({Value((X2_65490 + 1.5)), Value(2.3)}), listed({Value((X2_65490 + 0.3)), Value(2.4)})}), ({ Value t143785 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t143785, double(i32((e_65489 / 3.0)) | i32(0.0))); })}; invoke(t143782, NM(245), SITE(97383), t143783, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_65489, 3.0) == 1.0)) {
(void)({ const Value t143786 = P14_65487; ({ const Value t143787[] = {Value(({ double t143788 = (X2_65490 + (0.1 * num(get(g_65486, NM(114), SITE(97384))))); (t143788 - (0.3 * double(less(get(g_65486, NM(114), SITE(97385)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t143786, NM(82), SITE(97386), t143787, uint32_t(5)); }); });
}
}
}
} }
Value X_65488 = ({ Value t143789 = get(g_65486, NM(7), SITE(97387)); add(t143789, Value((num(get(g_65486, NM(114), SITE(97388))) * 3.4))); });
{
double w_65491 = std::sin((num(get(K_65483, NM(123), SITE(97389))) * 3.0)); double a2_65492 = (0.3 * w_65491);
(void)({ const Value t143790 = P14_65487; ({ const Value t143791[] = {listed({listed({Value((num(X_65488) - 0.12)), Value(1.75)}), listed({Value(((num(X_65488) - 0.12) - a2_65492)), Value(0.0)}), listed({Value((num(add(X_65488, Value(0.02))) - a2_65492)), Value(0.0)}), listed({add(X_65488, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t143790, NM(245), SITE(97390), t143791, uint32_t(2)); }); });
(void)({ const Value t143792 = P14_65487; ({ const Value t143793[] = {listed({listed({Value((num(X_65488) - 0.1)), Value(1.75)}), listed({Value(((num(X_65488) - 0.02) + a2_65492)), Value(0.0)}), listed({add(add(X_65488, Value(0.12)), Value(a2_65492)), Value(0.0)}), listed({add(X_65488, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t143792, NM(245), SITE(97391), t143793, uint32_t(2)); }); });
(void)({ const Value t143794[] = {K_65483, get(q2_65484, NM(108), SITE(97392)), ({ const Value t143795 = P14_65487; ({ const Value t143796[] = {X_65488}; invoke(t143795, NM(83), SITE(97393), t143796, uint32_t(1)); }); }), ({ const Value t143797 = P14_65487; ({ const Value t143798[] = {Value(1.02)}; invoke(t143797, NM(241), SITE(97394), t143798, uint32_t(1)); }); }), add(get(q2_65484, NM(110), SITE(97395)), Value(21.0)), made(SHAPE(1674), {({ const Value t143799 = get(g_65486, NM(114), SITE(97396)); truthy(t143799) ? t143799 : Value(1.0); }), TX(959), TX(7818), TX(7819), made(SHAPE(1675), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_65483, NM(123), SITE(97397))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_2069, undefined, t143794, uint32_t(6)); });
(void)({ const Value t143800 = P14_65487; ({ const Value t143801[] = {Value((num(X_65488) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t143800, NM(82), SITE(97398), t143801, uint32_t(5)); }); });
(void)({ const Value t143802 = P14_65487; ({ const Value t143803[] = {Value((num(X_65488) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t143802, NM(82), SITE(97399), t143803, uint32_t(5)); }); });
}
return undefined;
}
// goldcar 67680
Value w10589(const Call& c) { Globals& G = *now_; (void)c;     Value K_65493 = c[0]; Value q2_65494 = c[1]; Value T4_65495 = c[2]; 
Value P14_65496 = f126(K_65493, T4_65495, made(SHAPE(183), {Value((less(({ const Value t143804 = T4_65495; ({ const Value t143805[] = {Value(1.0)}; invoke(t143804, NM(126), SITE(97400), t143805, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143806 = T4_65495; ({ const Value t143807[] = {get(T4_65495, NM(7), SITE(97401)), get(T4_65495, NM(8), SITE(97402)), Value(2.4)}; invoke(t143806, NM(315), SITE(97403), t143807, uint32_t(3)); }); });
(void)({ const Value t143808 = P14_65496; ({ const Value t143809[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t143808, NM(245), SITE(97404), t143809, uint32_t(2)); }); });
(void)({ const Value t143810 = P14_65496; ({ const Value t143811[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t143810, NM(245), SITE(97405), t143811, uint32_t(2)); }); });
for (Walk t143812(listed({Value((-1.4)), Value(1.4)})); t143812.next();) { Value a2_65497 = t143812.now();
(void)({ const Value t143813 = P14_65496; ({ const Value t143814[] = {a2_65497, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t143813, NM(231), SITE(97406), t143814, uint32_t(4)); }); });
}
{ double e_65498 = 0.0;
for (; (e_65498 < 5.0); (e_65498 = (e_65498 + 1.0))) {
(void)({ const Value t143816[] = {K_65493, q2_65494, Value(((e_65498 < 3.0) ? ((-4.4) + (e_65498 * 0.8)) : (1.2 + (e_65498 * 0.8)))), made(SHAPE(1676), {Value(((e_65498 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_65498) & i32(1.0))) ? TX(624) : ({ 0.0; undefined; })), ((e_65498 == 2.0) ? TX(59) : ({ 0.0; undefined; }))}), Value(e_65498)}; call(G.one4_2068, undefined, t143816, uint32_t(5)); });
} }
return undefined;
}
// beachchairs 67939
Value w10619(const Call& c) { Globals& G = *now_; (void)c;     Value K_65654 = c[0]; Value q2_65655 = c[1]; Value T4_65656 = c[2]; 
if (!truthy(({ const Value t144237[] = {K_65654, q2_65655}; call(G.byWater_2063, undefined, t144237, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t144238[] = {K_65654}; call(G.day7_2067, undefined, t144238, uint32_t(1)); })) || less(get(get(K_65654, NM(120), SITE(97652)), NM(103), SITE(97653)), Value(0.3), 1))) {
return undefined;
}
Value P14_65657 = f126(K_65654, T4_65656, undefined);
{ double e_65658 = 0.0;
for (; (e_65658 < 4.0); (e_65658 = (e_65658 + 1.0))) {
{
double a2_65659 = ((-4.0) + (e_65658 * 2.2));
(void)({ const Value t144240 = P14_65657; ({ const Value t144241[] = {listed({listed({listed({Value((a2_65659 - 0.44)), Value(0.42)}), listed({Value((a2_65659 + 0.26)), Value(0.34)}), listed({Value((a2_65659 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_65659 - 0.4)), Value(0.0)}), listed({Value((a2_65659 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_65659 + 0.3)), Value(0.0)}), listed({Value((a2_65659 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_65659 - 0.44)), Value(0.66)}), listed({Value((a2_65659 + 0.38)), Value(0.62)})})}), ({ Value t144242 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t144242, double(i32(e_65658) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T4_65656, NM(235), SITE(97654))))))}; invoke(t144240, NM(246), SITE(97655), t144241, uint32_t(3)); }); });
if (!(e_65658 == 2.0)) {
(void)({ const Value t144243[] = {K_65654, q2_65655, Value((a2_65659 + 0.06)), made(SHAPE(1690), {({ Value t144244 = listed({TX(1011), TX(866), TX(866), TX(1009)}); element(t144244, e_65658); }), ((e_65658 == 3.0) ? TX(814) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_65658) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_65658)}; call(G.doer_2070, undefined, t144243, uint32_t(5)); });
}
}
} }
return undefined;
}
// fruitstall 70498
Value w10899(const Call& c) { Globals& G = *now_; (void)c;     Value K_67049 = c[0]; Value q2_67050 = c[1]; Value T4_67051 = c[2]; 
Value P14_67052 = ({ const Value t147188[] = {K_67049, q2_67050, T4_67051}; call(G.straight2_2161, undefined, t147188, uint32_t(3)); }); Value wood4_67053 = ({ const Value t147189 = T4_67051; ({ const Value t147190[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t147189, NM(161), SITE(99323), t147190, uint32_t(1)); }); }); Value cl_67054 = ({ const Value t147191 = T4_67051; ({ const Value t147192[] = {({ Value t147195 = G.STRONG_2152; element(t147195, double(i32((num(({ const Value t147193 = T4_67051; ({ const Value t147194[] = {Value(2.0)}; invoke(t147193, NM(126), SITE(99324), t147194, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t147191, NM(161), SITE(99325), t147192, uint32_t(1)); }); });
if (less(({ const Value t147196 = T4_67051; ({ const Value t147197[] = {Value(3.0)}; invoke(t147196, NM(126), SITE(99326), t147197, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147198[] = {K_67049, P14_67052, Value(0.0), Value(3.6), Value(2.15), cl_67054}; call(G.shade4_2171, undefined, t147198, uint32_t(6)); });
} else {
(void)({ const Value t147199[] = {K_67049, P14_67052, Value(0.2), cl_67054}; call(G.parasol_2172, undefined, t147199, uint32_t(4)); });
}
(void)({ const Value t147200[] = {K_67049, P14_67052, T4_67051, Value(0.0), Value(3.0), wood4_67053}; call(G.table6_2170, undefined, t147200, uint32_t(6)); });
(void)({ const Value t147201[] = {T4_67051, P14_67052, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_2174, undefined, t147201, uint32_t(6)); });
{ double e_67055 = 0.0;
for (; (e_67055 < 3.0); (e_67055 = (e_67055 + 1.0))) {
{
(void)({ const Value t147203 = P14_67052; ({ const Value t147204[] = {Value(((-1.4) + (e_67055 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t147205 = T4_67051; ({ const Value t147206[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t147205, NM(161), SITE(99327), t147206, uint32_t(1)); }); })}; invoke(t147203, NM(82), SITE(99328), t147204, uint32_t(5)); }); });
(void)({ const Value t147207[] = {T4_67051, P14_67052, Value(((-1.38) + (e_67055 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_2174, undefined, t147207, uint32_t(7)); });
}
} }
(void)({ Value t147208 = add(get(q2_67050, NM(77), SITE(99329)), Value(0.5)); Value t147209 = add(get(q2_67050, NM(108), SITE(99330)), Value(0.6)); Value t147210 = get(q2_67050, NM(110), SITE(99331)); f2612(K_67049, t147208, t147209, t147210, made(SHAPE(551), {((Jmod(num(get(K_67049, NM(123), SITE(99332))), 9.0) < 2.0) ? TX(959) : TX(61))})); });
if (less(({ const Value t147211 = T4_67051; ({ const Value t147212[] = {Value(5.0)}; invoke(t147211, NM(126), SITE(99333), t147212, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t147213 = K_67049; ({ const Value t147214[] = {Value((num(get(q2_67050, NM(77), SITE(99334))) - 2.6)), get(q2_67050, NM(108), SITE(99335)), ({ Obj* t147215 = object(2); copyInto(t147215, ({ const Value t147216 = K_67049; ({ const Value t147217[] = {add(get(q2_67050, NM(110), SITE(99336)), Value(4.0))}; invoke(t147216, NM(353), SITE(99337), t147217, uint32_t(1)); }); })); t147215->put(NM(114), Value(1.0)); Value{t147215}; })}; invoke(t147213, NM(125), SITE(99338), t147214, uint32_t(3)); }); });
}
}
if (less(({ const Value t147218 = T4_67051; ({ const Value t147219[] = {Value(6.0)}; invoke(t147218, NM(126), SITE(99339), t147219, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147220[] = {K_67049, q2_67050, made(SHAPE(1738), {TX(1287), add(get(q2_67050, NM(77), SITE(99340)), Value(6.4)), Value(5.0), TX(7965)})}; call(G.van_2175, undefined, t147220, uint32_t(3)); });
}
return undefined;
}
// hens 70554
Value w10909(const Call& c) { (void)c;     Value K_67087 = c[0]; Value q2_67088 = c[1]; Value T4_67089 = c[2]; 
{ double j_67090 = 0.0;
for (; (j_67090 < 5.0); (j_67090 = (j_67090 + 1.0))) {
{
double t_67091 = ({ double t147333 = (num(get(K_67087, NM(123), SITE(99419))) * 0.35); (t147333 + (j_67090 * 1.7)); });
(void)({ const Value t147334 = K_67087; ({ const Value t147335[] = {TX(1028), add(({ Value t147336 = get(q2_67088, NM(77), SITE(99420)); add(t147336, Value((j_67090 * 0.9))); }), Value((std::sin(t_67091) * 0.7))), Value((num(({ Value t147337 = get(q2_67088, NM(108), SITE(99421)); add(t147337, Value((0.5 * Jmod(j_67090, 3.0)))); })) - 0.5)), made(SHAPE(1742), {Value(((std::cos(t_67091) > 0.0) ? 1.0 : (-1.0))), Value((t_67091 * 7.0)), Value(((std::sin(({ double t147338 = (num(get(K_67087, NM(123), SITE(99422))) * 2.0); (t147338 + (j_67090 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t147339 = listed({TX(7969), TX(7970), TX(7971)}); element(t147339, Jmod(j_67090, 3.0)); })})}; invoke(t147334, NM(946), SITE(99423), t147335, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 72117
Value w11045(const Call& c) { (void)c;   const Value i_67871 = c.fn->held_()[0];  Value t_67883 = c[0]; 
return Value(((equal(get(t_67883, NM(56), SITE(101134)), TX(52)) && ({ Value t149875 = get(i_67871, NM(77), SITE(101135)); less(t149875, get(t_67883, NM(77), SITE(101136)), 1); })) && ({ Value t149876 = get(i_67871, NM(77), SITE(101137)); less(t149876, get(t_67883, NM(75), SITE(101138)), 0); })));
}
// curve 72832
Value w11148(const Call& c) { (void)c;   const Value c2_68174 = c.fn->held_()[0]; const Value X_68175 = c.fn->held_()[1]; const Value Y_68176 = c.fn->held_()[2]; const Value ink_68172 = c.fn->held_()[3]; const Value x_68169 = c.fn->held_()[4]; const Value m3_68171 = c.fn->held_()[5]; const Value dir_68173 = c.fn->held_()[6]; const Value y_68170 = c.fn->held_()[7];  Value l_68189 = c[0]; Value f3_68190 = c[1]; Value t150763 = c[2]; if (t150763.undef()) t150763 = Value(true); Value s2_68191 = t150763; 
(void)({ const Value t150764 = c2_68174; invoke(t150764, NM(159), SITE(101662), nullptr, uint32_t(0)); });
(void)({ const Value t150765 = c2_68174; ({ const Value t150766[] = {f11144(element(element(l_68189, 0.0), 0.0), x_68169, m3_68171, dir_68173), Value(f11145(element(element(l_68189, 0.0), 1.0), y_68170, m3_68171))}; invoke(t150765, NM(166), SITE(101663), t150766, uint32_t(2)); }); });
{ double i_68192 = 1.0;
for (; ({ double t150768 = i_68192; less(Value(t150768), lengthOf(l_68189, SITE(101664)), 0); }); (i_68192 = (i_68192 + 1.0))) {
{
Value q2_68193 = element(l_68189, i_68192);
if (less(lengthOf(q2_68193, SITE(101665)), Value(2.0), 1)) { (void)({ const Value t150769 = c2_68174; ({ const Value t150770[] = {f11144(element(q2_68193, 0.0), x_68169, m3_68171, dir_68173), Value(f11145(element(q2_68193, 1.0), y_68170, m3_68171)), f11144(element(q2_68193, 2.0), x_68169, m3_68171, dir_68173), Value(f11145(element(q2_68193, 3.0), y_68170, m3_68171))}; invoke(t150769, NM(212), SITE(101666), t150770, uint32_t(4)); }); });
 } else { (void)({ const Value t150771 = c2_68174; ({ const Value t150772[] = {f11144(element(q2_68193, 0.0), x_68169, m3_68171, dir_68173), Value(f11145(element(q2_68193, 1.0), y_68170, m3_68171))}; invoke(t150771, NM(165), SITE(101667), t150772, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_68190)) {
{
(void)({ const Value t150773 = c2_68174; invoke(t150773, NM(164), SITE(101668), nullptr, uint32_t(0)); });
(void)({ const Value t150774 = f3_68190; set(c2_68174, NM(25), t150774, SITE(101669)); t150774; });
(void)({ const Value t150775 = c2_68174; invoke(t150775, NM(161), SITE(101670), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_68191)) {
{
(void)({ const Value t150776 = (equal(s2_68191, Value(true)) ? ink_68172 : s2_68191); set(c2_68174, NM(158), t150776, SITE(101671)); t150776; });
(void)({ const Value t150777 = c2_68174; invoke(t150777, NM(163), SITE(101672), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// disc 72852
Value w11150(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_68174 = c.fn->held_()[0]; const Value X_68175 = c.fn->held_()[1]; const Value Y_68176 = c.fn->held_()[2]; const Value m3_68171 = c.fn->held_()[3]; const Value ink_68172 = c.fn->held_()[4]; const Value x_68169 = c.fn->held_()[5]; const Value dir_68173 = c.fn->held_()[6]; const Value y_68170 = c.fn->held_()[7];  Value a2_68200 = c[0]; Value b_68201 = c[1]; Value r_68202 = c[2]; Value f3_68203 = c[3]; Value s2_68204 = c[4]; 
(void)({ const Value t150780 = c2_68174; invoke(t150780, NM(159), SITE(101674), nullptr, uint32_t(0)); });
(void)({ const Value t150781 = c2_68174; ({ const Value t150782[] = {f11144(a2_68200, x_68169, m3_68171, dir_68173), Value(f11145(b_68201, y_68170, m3_68171)), Value(std::fabs((num(r_68202) * num(m3_68171)))), Value(0.0), Value(G.TAU39_2230)}; invoke(t150781, NM(175), SITE(101675), t150782, uint32_t(5)); }); });
if (truthy(f3_68203)) {
{
(void)({ const Value t150783 = f3_68203; set(c2_68174, NM(25), t150783, SITE(101676)); t150783; });
(void)({ const Value t150784 = c2_68174; invoke(t150784, NM(161), SITE(101677), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_68204)) {
{
(void)({ const Value t150785 = ink_68172; set(c2_68174, NM(158), t150785, SITE(101678)); t150785; });
(void)({ const Value t150786 = c2_68174; invoke(t150786, NM(163), SITE(101679), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skyscrapers 74387
Value w11241(const Call& c) { Globals& G = *now_; (void)c;     Value K_68900 = c[0]; Value i_68901 = c[1]; Value T4_68902 = c[2]; 
const Value t152677 = T4_68902; needObject(t152677); Value r_68903 = get(t152677, NM(126), SITE(102835)); const Value t152678 = K_68900; needObject(t152678); Value c2_68904 = get(t152678, NM(128), SITE(102836)); Value css12_68905 = get(t152678, NM(233), SITE(102837)); Value L3_68906 = get(t152678, NM(171), SITE(102838)); double m3_68907 = Jmax(num(get(T4_68902, NM(235), SITE(102839))), 0.3); Value P14_68908 = ({ const Value t152679[] = {K_68900, get(T4_68902, NM(83), SITE(102840)), add(get(T4_68902, NM(8), SITE(102841)), Value(2.0)), Value(m3_68907), get(T4_68902, NM(48), SITE(102842))}; call(G.pen5_2241, undefined, t152679, uint32_t(5)); }); Value l_68909 = Value(array());
(void)({ const double t152680 = 0.8; set(c2_68904, NM(162), Value(t152680), SITE(102843)); t152680; });
{ double j_68910 = 0.0;
for (; (j_68910 < 13.0); (j_68910 = (j_68910 + 1.0))) {
{
double a2_68911 = ({ double t152683 = ((j_68910 - 6.5) * 24.0); (t152683 + (12.0 * num(({ const Value t152682[] = {Value(1.0), Value(j_68910)}; call(r_68903, undefined, t152682, uint32_t(2)); })))); }); double mid5_68912 = (1.0 - (std::fabs((j_68910 - 6.0)) / 7.0)); double h4_68913 = ({ double t152686 = (18.0 + (30.0 * num(({ const Value t152684[] = {Value(2.0), Value(j_68910)}; call(r_68903, undefined, t152684, uint32_t(2)); })))); (t152686 + ((120.0 * mid5_68912) * num(({ const Value t152685[] = {Value(3.0), Value(j_68910)}; call(r_68903, undefined, t152685, uint32_t(2)); })))); }); double w_68914 = (13.0 + (9.0 * num(({ const Value t152687[] = {Value(4.0), Value(j_68910)}; call(r_68903, undefined, t152687, uint32_t(2)); })))); Value q2_68915 = ({ const Value t152688 = T4_68902; ({ const Value t152689[] = {({ Value t152691 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t152691, double(i32((num(({ const Value t152690[] = {Value(5.0), Value(j_68910)}; call(r_68903, undefined, t152690, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t152688, NM(240), SITE(102844), t152689, uint32_t(1)); }); });
(void)({ const Value t152692 = P14_68908; ({ const Value t152693[] = {Value(a2_68911), Value(0.0), Value(w_68914), Value(h4_68913), q2_68915}; invoke(t152692, NM(82), SITE(102845), t152693, uint32_t(5)); }); });
if (less(({ const Value t152694[] = {Value(6.0), Value(j_68910)}; call(r_68903, undefined, t152694, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t152695 = P14_68908; ({ const Value t152696[] = {Value((a2_68911 + (w_68914 * 0.14))), Value(h4_68913), Value((w_68914 * 0.72)), Value(5.0), q2_68915}; invoke(t152695, NM(82), SITE(102846), t152696, uint32_t(5)); }); });
(void)({ const Value t152697 = P14_68908; ({ const Value t152698[] = {Value((a2_68911 + (w_68914 * 0.3))), Value((h4_68913 + 5.0)), Value((w_68914 * 0.4)), Value(4.0), q2_68915}; invoke(t152697, NM(82), SITE(102847), t152698, uint32_t(5)); }); });
}
}
if ((h4_68913 > 80.0)) {
{
(void)({ const Value t152699 = P14_68908; ({ const Value t152700[] = {listed({listed({listed({Value((a2_68911 + (w_68914 / 2.0))), Value((less(({ const Value t152701[] = {Value(6.0), Value(j_68910)}; call(r_68903, undefined, t152701, uint32_t(2)); }), Value(0.35), 0) ? (h4_68913 + 9.0) : h4_68913))}), listed({Value((a2_68911 + (w_68914 / 2.0))), Value((h4_68913 + 16.0))})})})}; invoke(t152699, NM(246), SITE(102848), t152700, uint32_t(1)); }); });
if (truthy(get(T4_68902, NM(1097), SITE(102849)))) { (void)({ const Value t152702 = l_68909; ({ const Value t152703[] = {listed({Value((a2_68911 + (w_68914 / 2.0))), Value((h4_68913 + 16.0))})}; invoke(t152702, NM(2), SITE(102850), t152703, uint32_t(1)); }); });
 }
}
}
double rows3_68916 = Jmin(9.0, double(i32(((h4_68913 * m3_68907) / 5.0)) | i32(0.0))); double cols_68917 = Jmin(4.0, double(i32(((w_68914 * m3_68907) / 3.0)) | i32(0.0)));
if (less(get(L3_68906, NM(203), SITE(102851)), Value(0.01), 1)) {
{
(void)({ const Value t152705 = ({ const Value t152704[] = {G.WARM12_2232, Value((0.8 * num(get(L3_68906, NM(203), SITE(102852)))))}; call(css12_68905, undefined, t152704, uint32_t(2)); }); set(c2_68904, NM(25), t152705, SITE(102853)); t152705; });
{ double e_68918 = 0.0;
for (; (e_68918 < rows3_68916); (e_68918 = (e_68918 + 1.0))) {
{ double k_68919 = 0.0;
for (; (k_68919 < cols_68917); (k_68919 = (k_68919 + 1.0))) {
if (less(({ const Value t152708[] = {({ Value t152709 = get(i_68901, NM(106), SITE(102854)); add(t152709, Value(j_68910)); }), Value(e_68918), Value(k_68919)}; call(G.hash_226, undefined, t152708, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t152710 = c2_68904; ({ const Value t152711[] = {({ const Value t152712 = P14_68908; ({ const Value t152713[] = {Value((a2_68911 + ((w_68914 * (k_68919 + 0.4)) / cols_68917)))}; invoke(t152712, NM(83), SITE(102855), t152713, uint32_t(1)); }); }), ({ const Value t152714 = P14_68908; ({ const Value t152715[] = {Value(((h4_68913 * (e_68918 + 0.7)) / rows3_68916))}; invoke(t152714, NM(241), SITE(102856), t152715, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t152710, NM(44), SITE(102857), t152711, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t152716[] = {Value(7.0), Value(j_68910)}; call(r_68903, undefined, t152716, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t152721 = ({ const Value t152717[] = {({ Value t152720 = G.NEON3_2236; element(t152720, ({ Value t152719 = G.COLS3_2237; element(t152719, Jmod(({ double t152718 = j_68910; (t152718 + std::floor((num(get(K_68900, NM(123), SITE(102858))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L3_68906, NM(203), SITE(102859)))))}; call(css12_68905, undefined, t152717, uint32_t(2)); }); set(c2_68904, NM(25), t152721, SITE(102860)); t152721; });
(void)({ const Value t152722 = c2_68904; ({ const Value t152723[] = {({ const Value t152724 = P14_68908; ({ const Value t152725[] = {Value(a2_68911)}; invoke(t152724, NM(83), SITE(102861), t152725, uint32_t(1)); }); }), ({ const Value t152726 = P14_68908; ({ const Value t152727[] = {Value(h4_68913)}; invoke(t152726, NM(241), SITE(102862), t152727, uint32_t(1)); }); }), Value((w_68914 * m3_68907)), Value(1.5)}; invoke(t152722, NM(44), SITE(102863), t152723, uint32_t(4)); }); });
(void)({ const Value t152728 = c2_68904; ({ const Value t152729[] = {({ const Value t152730 = P14_68908; ({ const Value t152731[] = {Value(a2_68911)}; invoke(t152730, NM(83), SITE(102864), t152731, uint32_t(1)); }); }), ({ const Value t152732 = P14_68908; ({ const Value t152733[] = {Value(h4_68913)}; invoke(t152732, NM(241), SITE(102865), t152733, uint32_t(1)); }); }), Value(1.2), Value(((h4_68913 * m3_68907) * 0.7))}; invoke(t152728, NM(44), SITE(102866), t152729, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_68907 > 0.5)) {
{
Value n3_68920 = ({ const Value t152734[] = {Value(double(i32((h4_68913 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_222, undefined, t152734, uint32_t(3)); });
(void)({ const Value t152735 = P14_68908; ({ const Value t152736[] = {({ const Value t152737 = global(NM(154), SITE(102867)); ({ const Value t152738[] = {made(SHAPE(11), {Value((num(n3_68920) - 1.0))}), Value(function(w11242, "", 2, {Value(a2_68911), Value(w_68914), Value(h4_68913), n3_68920}, 2))}; invoke(t152737, NM(100), SITE(102868), t152738, uint32_t(2)); }); }), ({ const Value t152739[] = {G.BLACK11_2233, Value(0.14)}; call(css12_68905, undefined, t152739, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_68907)))}; invoke(t152735, NM(246), SITE(102869), t152736, uint32_t(3)); }); });
(void)({ const Value t152740 = P14_68908; ({ const Value t152741[] = {Value((a2_68911 + (w_68914 * 0.62))), Value(0.0), Value((w_68914 * 0.38)), Value(h4_68913), ({ const Value t152742[] = {G.BLACK11_2233, Value(0.09)}; call(css12_68905, undefined, t152742, uint32_t(2)); }), Value(false)}; invoke(t152740, NM(82), SITE(102870), t152741, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t152743(l_68909); t152743.next();) { const Value t152744 = listOf(t152743.now()); Value a2_68923 = element(t152744, 0.0); Value b_68924 = element(t152744, 1.0);
{
(void)({ const Value t152746 = ({ const Value t152745[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_68906, NM(203), SITE(102871))}; call(css12_68905, undefined, t152745, uint32_t(2)); }); set(c2_68904, NM(25), t152746, SITE(102872)); t152746; });
(void)({ const Value t152747 = c2_68904; ({ const Value t152748[] = {Value((num(({ const Value t152749 = P14_68908; ({ const Value t152750[] = {a2_68923}; invoke(t152749, NM(83), SITE(102873), t152750, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t152751 = P14_68908; ({ const Value t152752[] = {b_68924}; invoke(t152751, NM(241), SITE(102874), t152752, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t152747, NM(44), SITE(102875), t152748, uint32_t(4)); }); });
}
}
return undefined;
}
// room 75292
Value w11300(const Call& c) { (void)c;      
return made(SHAPE(1782), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(643)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// toddy 75435
Value w11315(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69483 = c[0]; 
double b_69484 = ((num(({ const Value t154318[] = {s2_69483, Value(1.0)}; call(G.hash_226, undefined, t154318, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_69485 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_69484)), Value(0.4)}), listed({Value(((-0.013) + b_69484)), Value(0.84)}), listed({Value((0.013 + b_69484)), Value(0.84)}), listed({Value((0.012 + b_69484)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_69486 = listed({bark2_69485, ({ const Value t154319[] = {s2_69483, Value(b_69484), Value(0.87), Value(0.13)}; call(G.fan_2316, undefined, t154319, uint32_t(4)); }), ({ const Value t154320[] = {add(s2_69483, Value(3.0)), Value((b_69484 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan_2316, undefined, t154320, uint32_t(5)); }), ({ const Value t154321[] = {add(s2_69483, Value(5.0)), Value((b_69484 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan_2316, undefined, t154321, uint32_t(5)); })}); Value g_69487 = ({ const Value t154322[] = {m3_69486}; call(G.many3_2251, undefined, t154322, uint32_t(1)); });
(void)({ const Value t154323 = bark2_69485; set(g_69487, NM(209), t154323, SITE(104005)); t154323; });
(void)({ const double t154324 = 13.0; set(g_69487, NM(1420), Value(t154324), SITE(104006)); t154324; });
(void)({ const Value t154325 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_69484)), Value(0.74)}), listed({Value(((-0.12) + b_69484)), Value(0.8)}), listed({Value(((-0.11) + b_69484)), Value(0.92)}), listed({Value(b_69484), Value(1.0)}), listed({Value((0.11 + b_69484)), Value(0.92)}), listed({Value((0.12 + b_69484)), Value(0.8)}), listed({Value((0.012 + b_69484)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_69487, NM(337), t154325, SITE(104007)); t154325; });
return g_69487;
}
// toddyman 76974
Value w11406(const Call& c) { Globals& G = *now_; (void)c;     Value K_70230 = c[0]; Value q2_70231 = c[1]; Value T4_70232 = c[2]; 
Value P14_70233 = ({ const Value t156513[] = {K_70230, get(T4_70232, NM(7), SITE(105266)), get(T4_70232, NM(8), SITE(105267)), get(T4_70232, NM(235), SITE(105268)), get(T4_70232, NM(239), SITE(105269))}; call(G.pen5_2241, undefined, t156513, uint32_t(5)); }); Value f3_70234 = get(T4_70232, NM(161), SITE(105270)); const Value t156514 = K_70230; needObject(t156514); Value c2_70235 = get(t156514, NM(128), SITE(105271)); double H6_70236 = 13.0; double u_70237 = (0.5 + (0.42 * std::sin(({ double t156517 = (num(get(K_70230, NM(123), SITE(105272))) * 0.07); (t156517 + (num(({ const Value t156515 = T4_70232; ({ const Value t156516[] = {Value(1.0)}; invoke(t156515, NM(126), SITE(105273), t156516, uint32_t(1)); }); })) * 6.0)); })))); double s2_70238 = (0.1 * std::sin((num(get(K_70230, NM(123), SITE(105274))) * 1.4))); double y_70239 = ((H6_70236 * 0.84) * u_70237);
(void)({ const Value t156518 = c2_70235; invoke(t156518, NM(159), SITE(105275), nullptr, uint32_t(0)); });
(void)({ const Value t156519 = K_70230; ({ const Value t156520[] = {c2_70235, element(get(get(K_70230, NM(275), SITE(105276)), NM(3026), SITE(105277)), 1.0), get(T4_70232, NM(7), SITE(105278)), get(T4_70232, NM(8), SITE(105279)), Value((H6_70236 * num(get(T4_70232, NM(235), SITE(105280)))))}; invoke(t156519, NM(278), SITE(105281), t156520, uint32_t(5)); }); });
(void)({ const Value t156522 = ({ const Value t156521[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_70234, undefined, t156521, uint32_t(1)); }); set(c2_70235, NM(25), t156522, SITE(105282)); t156522; });
(void)({ const Value t156523 = c2_70235; invoke(t156523, NM(161), SITE(105283), nullptr, uint32_t(0)); });
(void)({ const Value t156526 = ({ const Value t156524 = K_70230; ({ const Value t156525[] = {get(K_70230, NM(48), SITE(105284)), Value(0.5)}; invoke(t156524, NM(233), SITE(105285), t156525, uint32_t(2)); }); }); set(c2_70235, NM(158), t156526, SITE(105286)); t156526; });
(void)({ const Value t156527 = c2_70235; invoke(t156527, NM(163), SITE(105287), nullptr, uint32_t(0)); });
(void)({ const Value t156528 = c2_70235; invoke(t156528, NM(159), SITE(105288), nullptr, uint32_t(0)); });
(void)({ const Value t156529 = K_70230; ({ const Value t156530[] = {c2_70235, get(element(get(get(K_70230, NM(275), SITE(105289)), NM(3026), SITE(105290)), 1.0), NM(209), SITE(105291)), get(T4_70232, NM(7), SITE(105292)), get(T4_70232, NM(8), SITE(105293)), Value((H6_70236 * num(get(T4_70232, NM(235), SITE(105294)))))}; invoke(t156529, NM(278), SITE(105295), t156530, uint32_t(5)); }); });
(void)({ const Value t156532 = ({ const Value t156531[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_70234, undefined, t156531, uint32_t(1)); }); set(c2_70235, NM(25), t156532, SITE(105296)); t156532; });
(void)({ const Value t156533 = c2_70235; invoke(t156533, NM(161), SITE(105297), nullptr, uint32_t(0)); });
(void)({ const Value t156534 = P14_70233; ({ const Value t156535[] = {({ Arr* t156536 = array(2); t156536->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H6_70236 * 0.82))})})); spread(t156536, ({ const Value t156537 = global(NM(154), SITE(105298)); ({ const Value t156538[] = {made(SHAPE(11), {Value(18.0)}), Value(function(w11407, "", 2, {}, 2))}; invoke(t156537, NM(100), SITE(105299), t156538, uint32_t(2)); }); })); Value{t156536}; }), ({ const Value t156539[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_70234, undefined, t156539, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T4_70232, NM(235), SITE(105300))))))}; invoke(t156534, NM(246), SITE(105301), t156535, uint32_t(3)); }); });
(void)({ const Value t156540 = P14_70233; ({ const Value t156541[] = {listed({listed({listed({Value(0.34), Value((y_70239 + 0.8))}), listed({Value(0.52), Value(((y_70239 + 0.4) + s2_70238))}), listed({Value(0.36), Value((y_70239 + s2_70238))})}), listed({listed({Value(0.34), Value((y_70239 + 0.8))}), listed({Value(0.5), Value(((y_70239 + 0.3) - s2_70238))}), listed({Value(0.34), Value(((y_70239 - 0.1) - s2_70238))})}), listed({listed({Value(0.42), Value((y_70239 + 1.3))}), listed({Value(0.3), Value(((y_70239 + 1.6) + s2_70238))})})}), ({ const Value t156542[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_70234, undefined, t156542, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_70232, NM(235), SITE(105302))))))}; invoke(t156540, NM(246), SITE(105303), t156541, uint32_t(3)); }); });
(void)({ const Value t156543 = P14_70233; ({ const Value t156544[] = {listed({listed({Value(0.3), Value((y_70239 + 0.8))}), listed({Value(0.34), Value((y_70239 + 1.4))}), listed({Value(0.6), Value((y_70239 + 1.4))}), listed({Value(0.56), Value((y_70239 + 0.8))})}), ({ const Value t156545[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_70234, undefined, t156545, uint32_t(1)); })}; invoke(t156543, NM(245), SITE(105304), t156544, uint32_t(2)); }); });
(void)({ const Value t156546 = P14_70233; ({ const Value t156547[] = {Value(0.42), Value((y_70239 + 1.58)), Value(0.12), ({ const Value t156548[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_70234, undefined, t156548, uint32_t(1)); })}; invoke(t156546, NM(231), SITE(105305), t156547, uint32_t(4)); }); });
(void)({ const Value t156549 = P14_70233; ({ const Value t156550[] = {Value(0.7), Value((y_70239 + 0.74)), Value(0.16), ({ const Value t156551[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_70234, undefined, t156551, uint32_t(1)); })}; invoke(t156549, NM(231), SITE(105306), t156550, uint32_t(4)); }); });
{ double e_70242 = 0.0;
for (; (e_70242 < 4.0); (e_70242 = (e_70242 + 1.0))) {
(void)({ const Value t156553 = P14_70233; ({ const Value t156554[] = {Value(((-1.8) + (e_70242 * 0.36))), Value(0.17), Value(0.17), ({ const Value t156555[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_70234, undefined, t156555, uint32_t(1)); })}; invoke(t156553, NM(231), SITE(105307), t156554, uint32_t(4)); }); });
} }
(void)({ const Value t156556 = K_70230; ({ const Value t156557[] = {Value((num(get(q2_70231, NM(77), SITE(105308))) - 2.8)), get(q2_70231, NM(108), SITE(105309)), ({ Obj* t156558 = object(3); copyInto(t156558, ({ const Value t156559 = K_70230; ({ const Value t156560[] = {get(q2_70231, NM(110), SITE(105310))}; invoke(t156559, NM(353), SITE(105311), t156560, uint32_t(1)); }); })); t156558->put(NM(113), TX(866)); t156558->put(NM(114), Value(1.0)); Value{t156558}; })}; invoke(t156556, NM(125), SITE(105312), t156557, uint32_t(3)); }); });
return undefined;
}
// dry 79056
Value w11585(const Call& c) { Globals& G = *now_; (void)c;     Value d_71327 = c[0]; 
return Value(((0.3 * num(({ const Value t159387[] = {d_71327}; call(G.green2_2384, undefined, t159387, uint32_t(1)); }))) - 0.05));
}
// fronts10 80285
Value w11666(const Call& c) { Globals& G = *now_; (void)c;     Value K_71516 = c[0]; Value look7_71517 = c[1]; 
Value sd_71518 = get(get(K_71516, NM(119), SITE(107264)), NM(106), SITE(107265));
if (equal(look7_71517, TX(8135))) {
{
(void)({ const Value t159884[] = {K_71516, Value(60.0), Value(4.4), Value(function(w11667, "", 3, {K_71516, sd_71518}, 2))}; call(G.each2_2429, undefined, t159884, uint32_t(4)); });
}
} else {
(void)({ const Value t159885[] = {K_71516, Value(60.0), Value(5.2), Value(function(w11668, "", 3, {K_71516, sd_71518}, 2))}; call(G.each2_2429, undefined, t159885, uint32_t(4)); });
}
(void)f2780(K_71516);
return undefined;
}
// function 80388
Value w11678(const Call& c) { (void)c;     Value __71586 = c[0]; Value e_71587 = c[1]; 
return listed({Value(((-16.0) + (num(e_71587) * 4.0))), Value(2.4)});
}
// park 81341
Value w11741(const Call& c) { (void)c;     Value K_71771 = c[0]; Value o_71772 = c[1]; Value z_71773 = c[2]; Value H6_71774 = c[3]; 
return ({ const Value t160363 = K_71771; ({ const Value t160364[] = {({ Obj* t160365 = object(2); copyInto(t160365, o_71772); t160365->put(NM(1393), Value(equal(Value(kindOf(get(o_71772, NM(135), SITE(107523)))), TX(1754)))); Value{t160365}; }), z_71773, H6_71774}; invoke(t160363, NM(1476), SITE(107524), t160364, uint32_t(3)); }); });
}
// g 82502
double f11828(double u_72370) { 
return (std::sin((((u_72370 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// fruitstand 83205
Value w11897(const Call& c) { Globals& G = *now_; (void)c;     Value K_72898 = c[0]; Value q2_72899 = c[1]; Value T4_72900 = c[2]; 
Value P14_72901 = ({ const Value t163703[] = {K_72898, T4_72900}; call(G.small6_2480, undefined, t163703, uint32_t(2)); }); Value f3_72902 = get(T4_72900, NM(161), SITE(109536)); const Value t163704 = T4_72900; needObject(t163704); Value r_72903 = get(t163704, NM(126), SITE(109537));
(void)({ const Value t163705 = T4_72900; ({ const Value t163706[] = {get(T4_72900, NM(7), SITE(109538)), get(T4_72900, NM(8), SITE(109539)), Value(3.0)}; invoke(t163705, NM(315), SITE(109540), t163706, uint32_t(3)); }); });
(void)({ const Value t163707 = P14_72901; ({ const Value t163708[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t163709[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_72902, undefined, t163709, uint32_t(1)); }), Value(1.6)}; invoke(t163707, NM(246), SITE(109541), t163708, uint32_t(3)); }); });
(void)({ const Value t163710 = P14_72901; ({ const Value t163711[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t163712[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_72902, undefined, t163712, uint32_t(1)); })}; invoke(t163710, NM(245), SITE(109542), t163711, uint32_t(2)); }); });
{ double e_72904 = 0.0;
for (; (e_72904 < 6.0); (e_72904 = (e_72904 + 1.0))) {
if (truthy(double(i32(e_72904) & i32(1.0)))) {
(void)({ const Value t163714 = P14_72901; ({ const Value t163715[] = {listed({listed({Value(((-2.9) + (e_72904 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_72904 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_72904 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_72904 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t163716[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_72902, undefined, t163716, uint32_t(1)); }), Value(false)}; invoke(t163714, NM(245), SITE(109543), t163715, uint32_t(3)); }); });
}
} }
(void)({ const Value t163717 = K_72898; ({ const Value t163718[] = {add(get(q2_72899, NM(77), SITE(109544)), Value(0.4)), add(get(q2_72899, NM(108), SITE(109545)), Value(0.6)), ({ Obj* t163719 = object(3); copyInto(t163719, ({ const Value t163720 = K_72898; ({ const Value t163721[] = {get(q2_72899, NM(110), SITE(109546))}; invoke(t163720, NM(353), SITE(109547), t163721, uint32_t(1)); }); })); t163719->put(NM(143), Value(2.0)); t163719->put(NM(144), TX(8319)); Value{t163719}; })}; invoke(t163717, NM(125), SITE(109548), t163718, uint32_t(3)); }); });
(void)({ const Value t163722 = P14_72901; ({ const Value t163723[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t163724[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_72902, undefined, t163724, uint32_t(1)); })}; invoke(t163722, NM(82), SITE(109549), t163723, uint32_t(5)); }); });
{ double e_72905 = 0.0;
for (; (e_72905 < 11.0); (e_72905 = (e_72905 + 1.0))) {
(void)({ const Value t163726 = P14_72901; ({ const Value t163727[] = {Value(((-2.05) + (e_72905 * 0.41))), Value((1.08 + (double(i32(e_72905) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t163728[] = {({ Value t163729 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t163729, Jmod(double(i32((e_72905 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_72902, undefined, t163728, uint32_t(1)); }), Value(false)}; invoke(t163726, NM(231), SITE(109550), t163727, uint32_t(5)); }); });
} }
(void)({ const Value t163730 = P14_72901; ({ const Value t163731[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t163732[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_72902, undefined, t163732, uint32_t(1)); })}; invoke(t163730, NM(82), SITE(109551), t163731, uint32_t(5)); }); });
(void)({ const Value t163733 = P14_72901; ({ const Value t163734[] = {({ Value t163736 = listed({TX(8320), TX(8321), TX(8322), TX(8323)}); element(t163736, double(i32((num(({ const Value t163735[] = {Value(1.0)}; call(r_72903, undefined, t163735, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t163737 = K_72898; ({ const Value t163738[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t163737, NM(233), SITE(109552), t163738, uint32_t(1)); }); })}; invoke(t163733, NM(37), SITE(109553), t163734, uint32_t(5)); }); });
(void)({ const Value t163739[] = {K_72898, made(SHAPE(434), {TX(1284), Value((num(get(q2_72899, NM(77), SITE(109554))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t163740 = G.COATS4_2484; element(t163740, double(i32(num(get(q2_72899, NM(110), SITE(109555)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_72899, NM(108), SITE(109556))) - 0.4)), (less(get(q2_72899, NM(108), SITE(109559)), Value(52.0), 0) ? get(get(K_72898, NM(119), SITE(109557)), NM(40), SITE(109558)) : Value(function(w11898, "", 1, {K_72898, q2_72899}, 2)))}; call(G.park_2483, undefined, t163739, uint32_t(4)); });
return undefined;
}
// function 85060
Value w12024(const Call& c) { (void)c;   const double x12_73706 = num(c.fn->held_()[0]);  Value x_73714 = c[0]; 
return Value(((std::fabs(num(x_73714)) > 190.0) && less(x_73714, Value(x12_73706), 2)));
}
// pirateship 85125
Value w12034(const Call& c) { Globals& G = *now_; (void)c;     Value K_73760 = c[0]; Value i_73761 = c[1]; Value T4_73762 = c[2]; 
const Value t166257 = T4_73762; needObject(t166257); Value mat5_73763 = get(t166257, NM(240), SITE(110970)); Value r_73764 = get(t166257, NM(126), SITE(110971)); const Value t166261 = listOf(({ const Value t166258[] = {({ Value t166260 = get(K_73760, NM(123), SITE(110972)); add(t166260, Value((num(({ const Value t166259[] = {Value(1.0)}; call(r_73764, undefined, t166259, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2512, undefined, t166258, uint32_t(3)); })); Value u_73765 = element(t166261, 0.0); Value dir_73766 = element(t166261, 1.0); Value P14_73767 = ({ const Value t166262[] = {K_73760, ({ const Value t166263 = K_73760; ({ const Value t166264[] = {add(get(i_73761, NM(77), SITE(110973)), u_73765), get(i_73761, NM(108), SITE(110974))}; invoke(t166263, NM(296), SITE(110975), t166264, uint32_t(2)); }); }), ({ const Value t166265 = K_73760; ({ const Value t166266[] = {Value((0.15 * std::sin((num(get(K_73760, NM(123), SITE(110976))) * 0.6)))), get(i_73761, NM(108), SITE(110977))}; invoke(t166265, NM(297), SITE(110978), t166266, uint32_t(2)); }); }), get(T4_73762, NM(235), SITE(110979)), get(T4_73762, NM(48), SITE(110980)), dir_73766}; call(G.pen5_2241, undefined, t166262, uint32_t(6)); }); Value h4_73768 = ({ const Value t166267[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_73763, undefined, t166267, uint32_t(1)); }); Value g_73769 = ({ const Value t166268[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_73763, undefined, t166268, uint32_t(1)); });
(void)({ const Value t166269 = P14_73767; ({ const Value t166270[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_73768}; invoke(t166269, NM(481), SITE(110981), t166270, uint32_t(2)); }); });
(void)({ const Value t166271 = P14_73767; ({ const Value t166272[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_73769, Value(Jmax(1.2, (0.5 * num(get(P14_73767, NM(235), SITE(110982))))))}; invoke(t166271, NM(246), SITE(110983), t166272, uint32_t(3)); }); });
{ double e_73770 = 0.0;
for (; (e_73770 < 7.0); (e_73770 = (e_73770 + 1.0))) {
(void)({ const Value t166274 = P14_73767; ({ const Value t166275[] = {Value(((-10.0) + (e_73770 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t166276[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_73763, undefined, t166276, uint32_t(1)); })}; invoke(t166274, NM(82), SITE(110984), t166275, uint32_t(5)); }); });
} }
for (Walk t166277(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t166277.next();) { const Value t166278 = listOf(t166277.now()); Value x_73771 = element(t166278, 0.0); Value H6_73772 = element(t166278, 1.0);
{
(void)({ const Value t166279 = P14_73767; ({ const Value t166280[] = {listed({listed({listed({x_73771, Value(5.0)}), listed({x_73771, H6_73772})})}), h4_73768, Value(Jmax(1.4, (0.5 * num(get(P14_73767, NM(235), SITE(110985))))))}; invoke(t166279, NM(246), SITE(110986), t166280, uint32_t(3)); }); });
for (Walk t166281(listed({Value(0.42), Value(0.7)})); t166281.next();) { Value y_73774 = t166281.now();
{
double w_73775 = (less(y_73774, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t166282 = P14_73767; ({ const Value t166283[] = {listed({listed({Value((num(x_73771) - w_73775)), Value((num(H6_73772) * num(y_73774)))}), listed({Value((num(x_73771) - (w_73775 * 0.8))), Value((num(H6_73772) * num(add(y_73774, Value(0.22)))))}), listed({add(x_73771, Value((w_73775 * 0.8))), Value((num(H6_73772) * num(add(y_73774, Value(0.22)))))}), listed({add(x_73771, Value(w_73775)), Value((num(H6_73772) * num(y_73774)))}), listed({add(x_73771, Value(0.8)), Value(((num(H6_73772) * num(y_73774)) - 1.4)), Value((num(x_73771) - w_73775)), Value((num(H6_73772) * num(y_73774)))})}), ({ const Value t166284[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_73763, undefined, t166284, uint32_t(1)); })}; invoke(t166282, NM(481), SITE(110987), t166283, uint32_t(2)); }); });
}
}
double s2_73773 = (0.5 * std::sin(num(add(Value((num(get(K_73760, NM(123), SITE(110988))) * 2.0)), x_73771))));
(void)({ const Value t166285 = P14_73767; ({ const Value t166286[] = {listed({listed({x_73771, add(H6_73772, Value(2.0))}), listed({Value((num(x_73771) - 3.6)), add(add(H6_73772, Value(1.6)), Value(s2_73773))}), listed({Value((num(x_73771) - 3.6)), add(add(H6_73772, Value(0.2)), Value(s2_73773))}), listed({x_73771, H6_73772})}), ({ const Value t166287[] = {(less(x_73771, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_73763, undefined, t166287, uint32_t(1)); })}; invoke(t166285, NM(245), SITE(110989), t166286, uint32_t(2)); }); });
}
}
(void)({ const Value t166288 = P14_73767; ({ const Value t166289[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t166290[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73763, undefined, t166290, uint32_t(1)); }), Value(0.9)}; invoke(t166288, NM(246), SITE(110990), t166289, uint32_t(3)); }); });
{ double e_73776 = 0.0;
for (; (e_73776 < 30.0); (e_73776 = (e_73776 + 1.0))) {
{
double x_73777 = ((-9.0) + (e_73776 * 0.9)); double y_73778 = (23.6 - (Jmod(e_73776, 9.0) * 0.3));
(void)({ const Value t166292 = P14_73767; ({ const Value t166293[] = {listed({listed({Value(x_73777), Value(y_73778)}), listed({Value((x_73777 + 0.3)), Value((y_73778 - 0.9))}), listed({Value((x_73777 + 0.6)), Value(y_73778)})}), ({ const Value t166294[] = {({ Value t166295 = G.LOUD_2577; element(t166295, Jmod(e_73776, 8.0)); })}; call(mat5_73763, undefined, t166294, uint32_t(1)); }), Value(false)}; invoke(t166292, NM(245), SITE(110991), t166293, uint32_t(3)); }); });
}
} }
{ double e_73779 = 0.0;
for (; (e_73779 < 6.0); (e_73779 = (e_73779 + 1.0))) {
(void)({ const Value t166297[] = {K_73760, P14_73767, Value(((-9.0) + (e_73779 * 3.4))), Value(5.4), ({ const Value t166298[] = {({ Value t166300 = G.LOUD_2577; element(t166300, Jmod(num(({ double t166299 = e_73779; add(Value(t166299), get(i_73761, NM(106), SITE(110992))); })), 8.0)); })}; call(mat5_73763, undefined, t166298, uint32_t(1)); }), ({ const Value t166301[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_73763, undefined, t166301, uint32_t(1)); }), Value(0.0)}; call(G.body_2553, undefined, t166297, uint32_t(7)); });
} }
{ double e_73780 = 0.0;
for (; (e_73780 < 5.0); (e_73780 = (e_73780 + 1.0))) {
{
double z_73781 = ({ Value t166303 = add(get(i_73761, NM(108), SITE(110993)), Value(20.0)); (num(t166303) - (e_73780 * 12.0)); }); double X_73782 = ({ double t166305 = (num(({ Value t166304 = get(i_73761, NM(77), SITE(110994)); add(t166304, Value((num(u_73765) * 0.8))); })) - 50.0); (t166305 + (e_73780 * 26.0)); }); Value Q2_73783 = ({ const Value t166306[] = {K_73760, ({ const Value t166307 = K_73760; ({ const Value t166308[] = {Value(X_73782), Value(z_73781)}; invoke(t166307, NM(296), SITE(110995), t166308, uint32_t(2)); }); }), ({ const Value t166309 = K_73760; ({ const Value t166310[] = {Value(0.0), Value(z_73781)}; invoke(t166309, NM(297), SITE(110996), t166310, uint32_t(2)); }); }), Value(({ Value t166311 = get(K_73760, NM(181), SITE(110997)); (num(t166311) / num(add(Value(z_73781), get(K_73760, NM(285), SITE(110998))))); })), get(T4_73762, NM(48), SITE(110999)), dir_73766}; call(G.pen5_2241, undefined, t166306, uint32_t(6)); });
(void)({ const Value t166312[] = {K_73760, Q2_73783, Value(0.0), Value(6.4), ({ const Value t166313[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_73763, undefined, t166313, uint32_t(1)); }), made(SHAPE(489), {Value(0.9)})}; call(G.boat2_2466, undefined, t166312, uint32_t(6)); });
(void)({ const Value t166314[] = {K_73760, Q2_73783, Value((-0.6)), Value(0.9), ({ const Value t166315[] = {({ Value t166316 = G.SHADE_2475; element(t166316, e_73780); })}; call(mat5_73763, undefined, t166315, uint32_t(1)); }), ({ const Value t166317[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73763, undefined, t166317, uint32_t(1)); })}; call(G.body_2553, undefined, t166314, uint32_t(6)); });
(void)({ const Value t166318 = Q2_73783; ({ const Value t166319[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t166320[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_73763, undefined, t166320, uint32_t(1)); }), Value(0.9)}; invoke(t166318, NM(246), SITE(111000), t166319, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t166321[] = {K_73760}; call(G.day13_2548, undefined, t166321, uint32_t(1)); }))) {
{
double t_73784 = Jmod(num(({ Value t166322 = get(K_73760, NM(123), SITE(111001)); add(t166322, Value(Jmod(num(get(i_73761, NM(106), SITE(111002))), 13.0))); })), 13.0);
if ((t_73784 < 3.0)) {
{ double e_73785 = 0.0;
for (; (e_73785 < 4.0); (e_73785 = (e_73785 + 1.0))) {
(void)({ Value t166330 = get(K_73760, NM(128), SITE(111003)); Value t166331 = ({ const Value t166324 = P14_73767; ({ const Value t166325[] = {Value(((-9.0) + (Jmod(e_73785, 2.0) * 12.0)))}; invoke(t166324, NM(83), SITE(111004), t166325, uint32_t(1)); }); }); Value t166332 = ({ const Value t166326 = P14_73767; ({ const Value t166327[] = {Value(((4.0 + (t_73784 * 1.6)) + e_73785))}; invoke(t166326, NM(241), SITE(111005), t166327, uint32_t(1)); }); }); double t166333 = ((1.6 + (t_73784 * 1.8)) * num(get(P14_73767, NM(235), SITE(111006)))); Value t166334 = ({ const Value t166328 = K_73760; ({ const Value t166329[] = {get(get(K_73760, NM(171), SITE(111007)), NM(274), SITE(111008)), G.WHITE16_2535, Value((0.6 * num(get(get(K_73760, NM(171), SITE(111009)), NM(263), SITE(111010)))))}; invoke(t166328, NM(234), SITE(111011), t166329, uint32_t(3)); }); }); f66(t166330, t166331, t166332, t166333, t166334, Value((0.5 * (1.0 - (t_73784 / 3.0)))), Value(e_73785)); });
} }
}
}
}
(void)({ const Value t166335[] = {K_73760, P14_73767, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t166335, uint32_t(6)); });
return undefined;
}
// canefire 85190
Value w12037(const Call& c) { Globals& G = *now_; (void)c;     Value K_73805 = c[0]; Value i_73806 = c[1]; Value T4_73807 = c[2]; 
Value P14_73808 = ({ const Value t166415[] = {K_73805, T4_73807}; call(G.P04_2543, undefined, t166415, uint32_t(2)); }); const Value t166416 = T4_73807; needObject(t166416); Value m3_73809 = get(t166416, NM(235), SITE(111049)); Value r_73810 = get(t166416, NM(126), SITE(111050)); double on13_73811 = ({ Value t166418 = ({ const Value t166417[] = {K_73805}; call(G.season2_2547, undefined, t166417, uint32_t(1)); }); (num(t166418) * (less(get(get(K_73805, NM(120), SITE(111051)), NM(103), SITE(111052)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t166419 = P14_73808; ({ const Value t166420[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t166421 = T4_73807; ({ const Value t166422[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t166421, NM(240), SITE(111053), t166422, uint32_t(1)); }); }), Value(false)}; invoke(t166419, NM(245), SITE(111054), t166420, uint32_t(3)); }); });
if ((on13_73811 < 0.1)) {
return undefined;
}
double n3_73812 = 26.0;
{ double e_73814 = 0.0;
for (; (e_73814 < n3_73812); (e_73814 = (e_73814 + 1.0))) {
{
double x_73815 = ({ double t166425 = ((-100.0) + (e_73814 * 8.0)); (t166425 + ((num(({ const Value t166424[] = {Value((e_73814 + 80.0))}; call(r_73810, undefined, t166424, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_73816 = (0.5 + (1.5 * num(({ const Value t166426[] = {Value((e_73814 + 120.0))}; call(r_73810, undefined, t166426, uint32_t(1)); })))); double lean5_73817 = (0.6 * std::sin(({ double t166427 = (num(get(K_73805, NM(123), SITE(111055))) * 2.1); (t166427 + (e_73814 * 2.3)); }))); double h4_73818 = ((({ double t166432 = (3.0 + (4.0 * num(({ const Value t166428[] = {Value(e_73814)}; call(r_73810, undefined, t166428, uint32_t(1)); })))); (t166432 + (2.4 * std::sin(({ double t166431 = ({ Value t166430 = get(K_73805, NM(123), SITE(111056)); (num(t166430) * (2.4 + (1.6 * num(({ const Value t166429[] = {Value((e_73814 + 60.0))}; call(r_73810, undefined, t166429, uint32_t(1)); }))))); }); (t166431 + (e_73814 * 1.7)); })))); }) * g_73816) * on13_73811);
(void)({ const Value t166433 = P14_73808; ({ const Value t166434[] = {listed({listed({Value((x_73815 - (3.4 * g_73816))), Value(1.0)}), listed({Value((x_73815 - (1.8 * g_73816))), Value(((h4_73818 * 0.45) + 1.0))}), listed({Value(((x_73815 + lean5_73817) - 0.8)), Value(((h4_73818 * 0.7) + 1.0))}), listed({Value((x_73815 + lean5_73817)), Value((h4_73818 + 1.0))}), listed({Value((x_73815 + (0.9 * g_73816))), Value(((h4_73818 * 0.55) + 1.0))}), listed({Value((x_73815 + (1.9 * g_73816))), Value(((h4_73818 * 0.72) + 1.0))}), listed({Value((x_73815 + (3.4 * g_73816))), Value(1.0)})}), ({ const Value t166435 = K_73805; ({ const Value t166436[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t166437[] = {Value((e_73814 + 40.0))}; call(r_73810, undefined, t166437, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t166435, NM(233), SITE(111057), t166436, uint32_t(2)); }); }), Value(false)}; invoke(t166433, NM(245), SITE(111058), t166434, uint32_t(3)); }); });
}
} }
(void)({ const Value t166438[] = {K_73805, ({ const Value t166439 = P14_73808; ({ const Value t166440[] = {Value(0.0)}; invoke(t166439, NM(83), SITE(111059), t166440, uint32_t(1)); }); }), ({ const Value t166441 = P14_73808; ({ const Value t166442[] = {Value(4.0)}; invoke(t166441, NM(241), SITE(111060), t166442, uint32_t(1)); }); }), Value((90.0 * num(m3_73809))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K_73805, NM(171), SITE(111061)), NM(203), SITE(111062))))) * on13_73811))}; call(G.glow2_2242, undefined, t166438, uint32_t(6)); });
Value far7_73813 = ({ const Value t166445 = ({ const Value t166443[] = {Value(((-num(({ const Value t166444 = get(get(K_73805, NM(120), SITE(111063)), NM(273), SITE(111064)); truthy(t166444) ? t166444 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_222, undefined, t166443, uint32_t(3)); }); truthy(t166445) ? t166445 : Value(90.0); });
{ double e_73819 = 0.0;
for (; (e_73819 < 60.0); (e_73819 = (e_73819 + 1.0))) {
{
const Value t166449 = listOf(({ Value t166447 = get(K_73805, NM(123), SITE(111065)); double t166448 = e_73819; f59(t166447, Value(0.012), Value(t166448), get(i_73806, NM(106), SITE(111066))); })); Value u_73820 = element(t166449, 0.0); Value f3_73821 = element(t166449, 1.0); double x_73822 = ({ double t166452 = ({ double t166451 = (num(({ const Value t166450[] = {Value(1.0)}; call(f3_73821, undefined, t166450, uint32_t(1)); })) - 0.5); (t166451 * (150.0 - (60.0 * num(u_73820)))); }); (t166452 + ((num(u_73820) * num(u_73820)) * num(far7_73813))); }); double y_73823 = (3.0 + (Jpow(num(u_73820), 0.85) * 230.0));
(void)({ Value t166464 = get(K_73805, NM(128), SITE(111067)); Value t166465 = ({ const Value t166453 = P14_73808; ({ const Value t166454[] = {Value(x_73822)}; invoke(t166453, NM(83), SITE(111068), t166454, uint32_t(1)); }); }); Value t166466 = ({ const Value t166455 = P14_73808; ({ const Value t166456[] = {Value(y_73823)}; invoke(t166455, NM(241), SITE(111069), t166456, uint32_t(1)); }); }); double t166467 = (({ double t166458 = (14.0 + (6.0 * num(({ const Value t166457[] = {Value(2.0)}; call(f3_73821, undefined, t166457, uint32_t(1)); })))); (t166458 + (44.0 * num(u_73820))); }) * num(m3_73809)); Value t166468 = ({ const Value t166459 = K_73805; ({ const Value t166460[] = {({ const Value t166461 = get(K_73805, NM(171), SITE(111070)); ({ const Value t166462[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t166461, NM(267), SITE(111071), t166462, uint32_t(1)); }); }), get(get(K_73805, NM(171), SITE(111072)), NM(274), SITE(111073)), Value((0.25 + (0.55 * num(u_73820))))}; invoke(t166459, NM(234), SITE(111074), t166460, uint32_t(3)); }); }); double t166469 = ({ double t166463 = ((0.34 * on13_73811) * Jpow((1.0 - num(u_73820)), 1.2)); (t166463 * Jmin(1.0, (num(u_73820) * 14.0))); }); f66(t166464, t166465, t166466, t166467, t166468, Value(t166469), Value(e_73819)); });
}
} }
return undefined;
}
// regions8 86168
Value w12141(const Call& c) { Globals& G = *now_; (void)c;     Value base10_74407 = c[0]; Value deco_74408 = c[1]; 
return made(SHAPE(1829), {({ Obj* t168240 = object(42); copyInto(t168240, base10_74407); t168240->put(NM(64), TX(8379)); t168240->put(NM(1415), listed({Value(150.0), Value(140.0), Value(126.0)})); t168240->put(NM(422), Value(5.4)); t168240->put(NM(70), Value(4000.0)); t168240->put(NM(474), Value(0.4)); t168240->put(NM(397), listed({Value(360.0), Value(480.0)})); t168240->put(NM(475), Value(0.3)); t168240->put(NM(288), Value(3.0)); t168240->put(NM(415), Value(60.0)); t168240->put(NM(416), Value(28.0)); t168240->put(NM(126), listed({Value(900.0), Value(3400.0)})); t168240->put(NM(437), Value(0.75)); t168240->put(NM(441), Value(5.0)); t168240->put(NM(273), Value(3.0)); t168240->put(NM(412), listed({TX(52)})); t168240->put(NM(99), Value(true)); t168240->put(NM(60), Value(2.2)); t168240->put(NM(480), Value(9.0)); t168240->put(NM(588), TX(156)); t168240->put(NM(464), Value(false)); t168240->put(NM(457), listed({Value(900.0), Value(1300.0)})); t168240->put(NM(459), Value(true)); t168240->put(NM(3037), Value(true)); t168240->put(NM(421), made(SHAPE(1067), {Value(0.0)})); t168240->put(NM(423), Value(4.0)); t168240->put(NM(461), Value(false)); t168240->put(NM(462), Value(true)); t168240->put(NM(537), G.city_2599); t168240->put(NM(449), Value(array())); t168240->put(NM(1292), Value(0.0)); t168240->put(NM(3038), Value(1.0)); t168240->put(NM(455), listed({listed({TX(8380), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8381), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(8382), Value(1900.0), Value(4200.0)}), listed({TX(8383), Value(330.0), Value(520.0)}), listed({TX(7261), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8384), Value(420.0), Value(800.0)}), listed({TX(8385), Value(380.0), Value(700.0)})})); t168240->put(NM(364), listed({Value(156.0), Value(150.0), Value(118.0)})); t168240->put(NM(850), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t168240->put(NM(78), listed({Value(0.002), Value(8.0)})); t168240->put(NM(219), Value(0.0)); t168240->put(NM(86), Value(0.0)); t168240->put(NM(892), get(deco_74408, NM(892), SITE(112058))); t168240->put(NM(490), listed({listed({TX(6498), Value(5.0)}), listed({TX(8386), Value(3.0)}), listed({TX(6823), Value(0.8)}), listed({TX(6499), Value(1.0)}), listed({TX(7525), Value(0.5)})})); t168240->put(NM(1133), listed({listed({TX(8387), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2615}), listed({TX(818), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2615}), listed({TX(8388), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_2615}), listed({TX(8389), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w12142, "", 1, {}, 2))}), listed({TX(8390), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2614}), listed({TX(8391), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8392), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8393), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2614}), listed({TX(8394), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t168240->put(NM(1431), listed({listed({TX(8395), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8396), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t168240}; })});
}
// function 87203
Value w12222(const Call& c) { (void)c;      
return construct(global(NM(454), SITE(112213)), nullptr, uint32_t(0));
}
// sail 87821
Value w12279(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74828 = c[0]; Value w_74829 = c[1]; Value h4_74830 = c[2]; Value sd_74831 = c[3]; 
double s2_74832 = (truthy(double(i32(num(sd_74831)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_74835 = Value(array()); double n3_74836 = 14.0;
{ double i_74840 = 0.0;
for (; (i_74840 <= n3_74836); (i_74840 = (i_74840 + 1.0))) {
(void)({ const Value t168843 = l_74835; ({ const Value t168844[] = {listed({Value((s2_74832 * f12280((i_74840 / n3_74836), w_74829))), Value(((num(h4_74830) * i_74840) / n3_74836))})}; invoke(t168843, NM(2), SITE(112490), t168844, uint32_t(1)); }); });
} }
{ double i_74841 = n3_74836;
for (; (i_74841 >= 0.0); (i_74841 = (i_74841 - 1.0))) {
(void)({ const Value t168846 = l_74835; ({ const Value t168847[] = {listed({Value((s2_74832 * f12281((i_74841 / n3_74836), w_74829))), Value(((num(h4_74830) * i_74841) / n3_74836))})}; invoke(t168846, NM(2), SITE(112491), t168847, uint32_t(1)); }); });
} }
(void)({ const Value t168848 = B12_74828; ({ const Value t168849[] = {l_74835, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t168848, NM(245), SITE(112492), t168849, uint32_t(2)); }); });
Value c2_74837 = get(B12_74828, NM(128), SITE(112493));
(void)({ const Value t168850 = c2_74837; invoke(t168850, NM(31), SITE(112494), nullptr, uint32_t(0)); });
(void)({ const Value t168851 = B12_74828; ({ const Value t168852[] = {l_74835}; invoke(t168851, NM(244), SITE(112495), t168852, uint32_t(1)); }); });
(void)({ const Value t168853 = c2_74837; invoke(t168853, NM(164), SITE(112496), nullptr, uint32_t(0)); });
(void)({ const Value t168854 = c2_74837; invoke(t168854, NM(290), SITE(112497), nullptr, uint32_t(0)); });
(void)({ const Value t168855 = B12_74828; ({ const Value t168856[] = {Value(((-num(w_74829)) / 2.0)), Value((num(w_74829) / 2.0)), Value(3.0), Value((num(h4_74830) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_74831, Value(0.56), (truthy(Jmod(num(sd_74831), 3.0)) ? G.WARM18_2683 : G.TEAL_2686)}; invoke(t168855, NM(1606), SITE(112498), t168856, uint32_t(11)); }); });
{ double y_74842 = (-num(w_74829));
for (; ({ double t168859 = y_74842; less(Value(t168859), add(h4_74830, w_74829), 0); }); (void)(y_74842 = ({ double t168857 = y_74842; (t168857 + (num(w_74829) * 0.62)); }))) {
{
(void)({ const Value t168860 = B12_74828; ({ const Value t168861[] = {listed({listed({Value(((-num(w_74829)) / 2.0)), Value(y_74842)}), listed({Value((num(w_74829) / 2.0)), Value(({ double t168862 = y_74842; (t168862 + (num(w_74829) * 0.8)); }))})}), element(G.STONE3_2690, 2.0), Value(0.8), Value(0.9)}; invoke(t168860, NM(48), SITE(112499), t168861, uint32_t(4)); }); });
(void)({ const Value t168863 = B12_74828; ({ const Value t168864[] = {listed({listed({Value((num(w_74829) / 2.0)), Value(y_74842)}), listed({Value(((-num(w_74829)) / 2.0)), Value(({ double t168865 = y_74842; (t168865 + (num(w_74829) * 0.8)); }))})}), element(G.STONE3_2690, 2.0), Value(0.8), Value(0.9)}; invoke(t168863, NM(48), SITE(112500), t168864, uint32_t(4)); }); });
}
} }
(void)({ const Value t168866 = c2_74837; invoke(t168866, NM(38), SITE(112501), nullptr, uint32_t(0)); });
(void)({ const Value t168867 = B12_74828; ({ const Value t168868[] = {({ const Value t168869 = l_74835; ({ const Value t168870[] = {Value(0.0), Value((n3_74836 + 1.0))}; invoke(t168869, NM(211), SITE(112502), t168870, uint32_t(2)); }); }), element(G.STONE3_2690, 2.0), Value(1.1)}; invoke(t168867, NM(48), SITE(112503), t168868, uint32_t(3)); }); });
(void)({ const Value t168871 = B12_74828; ({ const Value t168872[] = {({ const Value t168873 = l_74835; ({ const Value t168874[] = {Value((n3_74836 + 1.0))}; invoke(t168873, NM(211), SITE(112504), t168874, uint32_t(1)); }); }), element(G.STONE3_2690, 2.0), Value(1.1)}; invoke(t168871, NM(48), SITE(112505), t168872, uint32_t(3)); }); });
return undefined;
}
// R3 87822
double f12281(double u_74839, Value w_74829) { 
return ({ double t168876 = (num(w_74829) / 2.0); (t168876 - ((num(w_74829) * 0.34) * Jpow(u_74839, 1.3))); });
}
// garden 88090
Value w12315(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75047 = c[0]; Value w_75048 = c[1]; Value h4_75049 = c[2]; Value sd_75050 = c[3]; 
double W8_75052 = (7.6 + (num(f12316(Value(1.0), sd_75050)) * 1.6)); double x_75053 = ((-6.6) + (num(f12316(Value(2.0), sd_75050)) * 1.2)); double H6_75054 = (less(h4_75049, Value(7.0), 1) ? 5.4 : 2.9); Value wall4_75055 = ({ Value t169238 = G.PLASTER2_2713; element(t169238, std::floor((6.0 * num(f12316(Value(3.0), sd_75050))))); }); Value roof4_75056 = (less(f12316(Value(4.0), sd_75050), Value(0.4), 0) ? null : ({ Value t169239 = G.ROOFS4_2714; element(t169239, std::floor((4.0 * num(f12316(Value(5.0), sd_75050))))); }));
(void)({ const Value t169240 = B12_75047; ({ const Value t169241[] = {Value(x_75053), Value(0.0), Value(W8_75052), Value(H6_75054), wall4_75055}; invoke(t169240, NM(82), SITE(112656), t169241, uint32_t(5)); }); });
(void)({ const Value t169242[] = {B12_75047, Value((x_75053 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM18_2683, Value(less(f12316(Value(6.0), sd_75050), Value(0.8), 0))}; call(G.win2_2710, undefined, t169242, uint32_t(7)); });
(void)({ const Value t169243[] = {B12_75047, Value((x_75053 + 3.0)), Value(1.0), Value(2.1), ({ Value t169244 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t169244, std::floor((3.0 * num(f12316(Value(7.0), sd_75050))))); })}; call(G.door2_2711, undefined, t169243, uint32_t(5)); });
(void)({ const Value t169245[] = {B12_75047, Value((x_75053 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM18_2683, Value(less(f12316(Value(8.0), sd_75050), Value(0.7), 0))}; call(G.win2_2710, undefined, t169245, uint32_t(7)); });
if ((H6_75054 > 4.0)) {
for (Walk t169246(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t169246.next();) { const Value t169247 = listOf(t169246.now()); Value e_75060 = element(t169247, 0.0); Value k_75061 = element(t169247, 1.0);
(void)({ const Value t169248[] = {B12_75047, add(Value(x_75053), e_75060), Value(3.5), Value(1.3), Value(1.3), G.WARM18_2683, Value(less(f12316(k_75061, sd_75050), Value(0.6), 0))}; call(G.win2_2710, undefined, t169248, uint32_t(7)); });
}
}
if (truthy(roof4_75056)) {
{
(void)({ const Value t169249[] = {B12_75047, listed({listed({Value((x_75053 - 0.5)), Value(H6_75054)}), listed({Value((x_75053 + (W8_75052 * 0.2))), Value((H6_75054 + 2.4))}), listed({Value((x_75053 + (W8_75052 * 0.8))), Value((H6_75054 + 2.4))}), listed({Value(((x_75053 + W8_75052) + 0.5)), Value(H6_75054)})}), roof4_75056}; call(G.tiles2_2712, undefined, t169249, uint32_t(3)); });
(void)({ const Value t169250[] = {B12_75047, Value((x_75053 + (W8_75052 * 0.42))), Value((H6_75054 + 0.5)), Value(1.2), Value(1.1), G.WARM18_2683, Value(less(f12316(Value(12.0), sd_75050), Value(0.5), 0))}; call(G.win2_2710, undefined, t169250, uint32_t(7)); });
}
} else {
{
(void)({ const Value t169251 = B12_75047; ({ const Value t169252[] = {Value((x_75053 - 0.3)), Value(H6_75054), Value((W8_75052 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t169251, NM(82), SITE(112657), t169252, uint32_t(5)); }); });
(void)({ const Value t169253 = B12_75047; ({ const Value t169254[] = {Value((x_75053 - 0.2)), Value((H6_75054 + 0.3)), Value((W8_75052 + 0.4)), Value(1.0), sd_75050, Value(1.0)}; invoke(t169253, NM(71), SITE(112658), t169254, uint32_t(6)); }); });
}
}
double gx_75057 = ((x_75053 + W8_75052) + 0.7); double gw_75058 = (6.9 - gx_75057);
if ((gw_75058 > 3.0)) {
{
if (less(f12316(Value(13.0), sd_75050), Value(0.5), 0)) {
{
(void)({ const Value t169255 = B12_75047; ({ const Value t169256[] = {listed({listed({Value(gx_75057), Value(0.0)}), listed({Value(gx_75057), Value(1.7)}), listed({Value((gx_75057 + (gw_75058 / 2.0))), Value(2.6)}), listed({Value((gx_75057 + gw_75058)), Value(1.7)}), listed({Value((gx_75057 + gw_75058)), Value(0.0)})}), ({ const Value t169257 = B12_75047; ({ const Value t169258[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t169257, NM(101), SITE(112659), t169258, uint32_t(3)); }); }), Value(0.7)}; invoke(t169255, NM(245), SITE(112660), t169256, uint32_t(3)); }); });
(void)({ const Value t169259 = B12_75047; ({ const Value t169260[] = {Value((gx_75057 + 0.2)), Value(0.1), Value((gw_75058 - 0.4)), Value(0.9), add(sd_75050, Value(2.0)), Value(1.0)}; invoke(t169259, NM(71), SITE(112661), t169260, uint32_t(6)); }); });
{ double e_75062 = (gx_75057 + 0.9);
for (; (e_75062 < (gx_75057 + gw_75058)); (void)(e_75062 = (e_75062 + 0.9))) {
(void)({ const Value t169262 = B12_75047; ({ const Value t169263[] = {listed({listed({Value(e_75062), Value(0.0)}), listed({Value(e_75062), Value(2.1)})}), G.WHITE17_2703, Value(0.05), Value(0.8)}; invoke(t169262, NM(48), SITE(112662), t169263, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t169264 = B12_75047; ({ const Value t169265[] = {listed({listed({Value((gx_75057 + (gw_75058 / 2.0))), Value(0.0)}), listed({Value((gx_75057 + (gw_75058 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t169264, NM(48), SITE(112663), t169265, uint32_t(3)); }); });
for (Walk t169266(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t169266.next();) { const Value t169267 = listOf(t169266.now()); Value a2_75063 = element(t169267, 0.0); Value b_75064 = element(t169267, 1.0); Value q2_75065 = element(t169267, 2.0);
(void)({ const Value t169268 = B12_75047; ({ const Value t169269[] = {add(Value((gx_75057 + (gw_75058 / 2.0))), a2_75063), b_75064, q2_75065, ({ Value t169270 = G.LEAFS_2689; element(t169270, double(i32(num(add(sd_75050, Value(less(a2_75063, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t169268, NM(231), SITE(112664), t169269, uint32_t(4)); }); });
}
{ double i_75066 = 0.0;
for (; (i_75066 < 12.0); (i_75066 = (i_75066 + 1.0))) {
(void)({ const Value t169272 = B12_75047; ({ const Value t169273[] = {Value(((gx_75057 + (gw_75058 / 2.0)) + (1.5 * ((num(f12316(Value((20.0 + i_75066)), sd_75050)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f12316(Value((40.0 + i_75066)), sd_75050))))), Value(0.13), (less(f12316(Value(14.0), sd_75050), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t169272, NM(231), SITE(112665), t169273, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t169274 = B12_75047; ({ const Value t169275[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_75050, Value(5.0)), Value(1.3)}; invoke(t169274, NM(71), SITE(112666), t169275, uint32_t(6)); }); });
{ double e_75067 = (x_75053 + 2.6);
for (; (e_75067 < (x_75053 + 4.4)); (void)(e_75067 = (e_75067 + 0.26))) {
(void)({ const Value t169277 = B12_75047; ({ const Value t169278[] = {Value(e_75067), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t169277, NM(82), SITE(112667), t169278, uint32_t(6)); }); });
} }
return undefined;
}
// old 88120
Value w12317(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75068 = c[0]; Value w_75069 = c[1]; Value h4_75070 = c[2]; Value sd_75071 = c[3]; Value n3_75072 = c[4]; 
for (Walk t169280(listed({Value(0.0), Value(1.0)})); t169280.next();) { Value s2_75073 = t169280.now();
{
double W8_75075 = 7.0; double x_75076 = ((-7.1) + (num(s2_75073) * 7.15)); double H6_75077 = ({ double t169281 = (num(h4_75070) - 2.6); (t169281 - (num(f12318(1.0, sd_75071, s2_75073)) * 1.4)); }); Value wall4_75078 = ({ Value t169282 = G.PLASTER2_2713; element(t169282, std::floor((6.0 * num(f12318(2.0, sd_75071, s2_75073))))); }); Value roof4_75079 = ({ Value t169283 = G.ROOFS4_2714; element(t169283, std::floor((4.0 * num(f12318(3.0, sd_75071, s2_75073))))); }); bool timber2_75080 = less(f12318(4.0, sd_75071, s2_75073), Value(0.45), 0);
if (less(f12318(5.0, sd_75071, s2_75073), Value(0.55), 0)) {
(void)({ const Value t169284[] = {B12_75068, listed({listed({Value((x_75076 - 0.2)), Value(H6_75077)}), listed({Value((x_75076 + (W8_75075 / 2.0))), Value((H6_75077 + 3.6))}), listed({Value(((x_75076 + W8_75075) + 0.2)), Value(H6_75077)})}), roof4_75079}; call(G.tiles2_2712, undefined, t169284, uint32_t(3)); });
} else {
{
(void)({ const Value t169285 = B12_75068; ({ const Value t169286[] = {listed({listed({Value(x_75076), Value(H6_75077)}), listed({Value(x_75076), Value((H6_75077 + 1.0))}), listed({Value((x_75076 + 1.1)), Value((H6_75077 + 1.0))}), listed({Value((x_75076 + 1.1)), Value((H6_75077 + 2.0))}), listed({Value((x_75076 + 2.2)), Value((H6_75077 + 2.0))}), listed({Value((x_75076 + 2.2)), Value((H6_75077 + 3.0))}), listed({Value(((x_75076 + W8_75075) - 2.2)), Value((H6_75077 + 3.0))}), listed({Value(((x_75076 + W8_75075) - 2.2)), Value((H6_75077 + 2.0))}), listed({Value(((x_75076 + W8_75075) - 1.1)), Value((H6_75077 + 2.0))}), listed({Value(((x_75076 + W8_75075) - 1.1)), Value((H6_75077 + 1.0))}), listed({Value((x_75076 + W8_75075)), Value((H6_75077 + 1.0))}), listed({Value((x_75076 + W8_75075)), Value(H6_75077)})}), wall4_75078}; invoke(t169285, NM(245), SITE(112668), t169286, uint32_t(2)); }); });
}
}
(void)({ const Value t169287 = B12_75068; ({ const Value t169288[] = {Value(x_75076), Value(0.0), Value(W8_75075), Value(H6_75077), wall4_75078}; invoke(t169287, NM(82), SITE(112669), t169288, uint32_t(5)); }); });
(void)({ const Value t169289[] = {B12_75068, Value(((x_75076 + (W8_75075 / 2.0)) - 0.55)), Value((H6_75077 + 0.6)), Value(1.1), Value(1.2), G.WARM18_2683, Value(less(f12318(6.0, sd_75071, s2_75073), Value(0.5), 0))}; call(G.win2_2710, undefined, t169289, uint32_t(7)); });
double f3_75081 = Jmax(1.0, Jround(((H6_75077 - 3.6) / 2.9))); double hh_75082 = ((H6_75077 - 3.6) / f3_75081);
{ double i_75084 = 0.0;
for (; (i_75084 < f3_75081); (i_75084 = (i_75084 + 1.0))) {
{ double e_75085 = 0.0;
for (; (e_75085 < 3.0); (e_75085 = (e_75085 + 1.0))) {
{
double X_75086 = ((x_75076 + 0.75) + (e_75085 * 2.1)); double Y_75087 = (4.3 + (i_75084 * hh_75082));
(void)({ const Value t169292[] = {B12_75068, Value(X_75086), Value(Y_75087), Value(1.25), Value(1.5), G.WARM18_2683, Value(less(f12318(({ double t169293 = (20.0 + (i_75084 * 3.0)); (t169293 + e_75085); }), sd_75071, s2_75073), Value(0.62), 0))}; call(G.win2_2710, undefined, t169292, uint32_t(7)); });
if (!timber2_75080) {
for (Walk t169294(listed({Value((-0.55)), Value(1.32)})); t169294.next();) { Value q2_75088 = t169294.now();
(void)({ const Value t169295 = B12_75068; ({ const Value t169296[] = {add(Value(X_75086), q2_75088), Value((Y_75087 - 0.05)), Value(0.42), Value(1.6), ({ Value t169297 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t169297, std::floor((3.0 * num(f12318(7.0, sd_75071, s2_75073))))); }), Value(0.4)}; invoke(t169295, NM(82), SITE(112670), t169296, uint32_t(6)); }); });
}
}
if (less(f12318(({ double t169298 = (40.0 + (i_75084 * 3.0)); (t169298 + e_75085); }), sd_75071, s2_75073), Value(0.4), 0)) {
(void)({ const Value t169299 = B12_75068; ({ const Value t169300[] = {Value((X_75086 - 0.1)), Value((Y_75087 - 0.4)), Value(1.5), Value(0.45), add(sd_75071, Value(e_75085)), Value(1.3)}; invoke(t169299, NM(71), SITE(112671), t169300, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_75080) {
{
{ double i_75089 = 0.0;
for (; (i_75089 <= f3_75081); (i_75089 = (i_75089 + 1.0))) {
(void)({ const Value t169302 = B12_75068; ({ const Value t169303[] = {Value(x_75076), Value(((3.6 + (i_75089 * hh_75082)) - 0.1)), Value(W8_75075), Value(0.22), G.TIMBER_2715, Value(0.3)}; invoke(t169302, NM(82), SITE(112672), t169303, uint32_t(6)); }); });
} }
{ double e_75090 = 0.0;
for (; (e_75090 < 4.0); (e_75090 = (e_75090 + 1.0))) {
(void)({ const Value t169305 = B12_75068; ({ const Value t169306[] = {Value((x_75076 + (e_75090 * 2.27))), Value(3.6), Value(0.2), Value((H6_75077 - 3.6)), G.TIMBER_2715, Value(0.3)}; invoke(t169305, NM(82), SITE(112673), t169306, uint32_t(6)); }); });
} }
(void)({ const Value t169307 = B12_75068; ({ const Value t169308[] = {listed({listed({Value((x_75076 + 0.2)), Value(3.7)}), listed({Value((x_75076 + 2.0)), Value((3.6 + hh_75082))})}), G.TIMBER_2715, Value(0.18)}; invoke(t169307, NM(48), SITE(112674), t169308, uint32_t(3)); }); });
(void)({ const Value t169309 = B12_75068; ({ const Value t169310[] = {listed({listed({Value(((x_75076 + W8_75075) - 0.2)), Value(3.7)}), listed({Value(((x_75076 + W8_75075) - 2.0)), Value((3.6 + hh_75082))})}), G.TIMBER_2715, Value(0.18)}; invoke(t169309, NM(48), SITE(112675), t169310, uint32_t(3)); }); });
}
}
if (less(f12318(8.0, sd_75071, s2_75073), Value(0.5), 0)) {
{
(void)({ const Value t169311 = B12_75068; ({ const Value t169312[] = {Value(x_75076), Value(0.0), Value(W8_75075), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t169311, NM(82), SITE(112676), t169312, uint32_t(6)); }); });
{ double e_75091 = 0.0;
for (; (e_75091 < 3.0); (e_75091 = (e_75091 + 1.0))) {
{
double X_75092 = ((x_75076 + 0.5) + (e_75091 * 2.15));
(void)({ const Value t169314 = B12_75068; ({ const Value t169315[] = {listed({listed({Value(X_75092), Value(0.0)}), listed({Value(X_75092), Value(2.0)}), listed({Value(X_75092), Value(3.1), Value((X_75092 + 0.85)), Value(3.1)}), listed({Value((X_75092 + 1.7)), Value(3.1), Value((X_75092 + 1.7)), Value(2.0)}), listed({Value((X_75092 + 1.7)), Value(0.0)})}), ({ const Value t169316 = B12_75068; ({ const Value t169317[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t169316, NM(101), SITE(112677), t169317, uint32_t(3)); }); }), Value(0.6)}; invoke(t169314, NM(245), SITE(112678), t169315, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t169318 = B12_75068; ({ const Value t169319[] = {Value((x_75076 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t169320 = B12_75068; ({ const Value t169321[] = {G.WARM18_2683, Value(0.95), Value(0.45)}; invoke(t169320, NM(101), SITE(112679), t169321, uint32_t(3)); }); }), Value(0.7)}; invoke(t169318, NM(82), SITE(112680), t169319, uint32_t(6)); }); });
{ double e_75093 = 0.0;
for (; (e_75093 < 7.0); (e_75093 = (e_75093 + 1.0))) {
(void)({ const Value t169323 = B12_75068; ({ const Value t169324[] = {Value(((x_75076 + 0.7) + (e_75093 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f12318((60.0 + e_75093), sd_75071, s2_75073))))), ({ const Value t169325[] = {B12_75068, ({ Value t169326 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t169326, Jmod(e_75093, 4.0)); })}; call(G.dim_2709, undefined, t169325, uint32_t(2)); }), Value(0.0)}; invoke(t169323, NM(82), SITE(112681), t169324, uint32_t(6)); }); });
} }
(void)({ const Value t169327[] = {B12_75068, Value((x_75076 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_2715}; call(G.door2_2711, undefined, t169327, uint32_t(5)); });
(void)({ const Value t169328 = B12_75068; ({ const Value t169329[] = {listed({listed({Value((x_75076 + 0.3)), Value(3.1)}), listed({Value((x_75076 + 0.1)), Value(2.6)}), listed({Value((x_75076 + 4.7)), Value(2.6)}), listed({Value((x_75076 + 4.5)), Value(3.1)})}), ({ Value t169330 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t169330, std::floor((3.0 * num(f12318(9.0, sd_75071, s2_75073))))); })}; invoke(t169328, NM(245), SITE(112682), t169329, uint32_t(2)); }); });
(void)({ const Value t169331 = B12_75068; ({ const Value t169332[] = {({ const Value t169333[] = {G.OLD2_2717, add(Value((num(n3_75072) * 2.0)), s2_75073)}; call(G.nameAt_2716, undefined, t169333, uint32_t(2)); }), Value((x_75076 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B12_75068, NM(115), SITE(112683))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t169331, NM(37), SITE(112684), t169332, uint32_t(5)); }); });
}
}
(void)({ const Value t169334 = B12_75068; ({ const Value t169335[] = {listed({listed({Value((x_75076 + 6.7)), Value(3.0)}), listed({Value((x_75076 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t169334, NM(48), SITE(112685), t169335, uint32_t(3)); }); });
(void)({ const Value t169336 = B12_75068; ({ const Value t169337[] = {Value((x_75076 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t169338 = B12_75068; ({ const Value t169339[] = {G.WARM18_2683, Value(1.0), Value(0.7)}; invoke(t169338, NM(101), SITE(112686), t169339, uint32_t(3)); }); }), Value(0.5)}; invoke(t169336, NM(82), SITE(112687), t169337, uint32_t(6)); }); });
if (truthy(get(B12_75068, NM(115), SITE(112688)))) {
(void)({ const Value t169340 = B12_75068; ({ const Value t169341[] = {Value((x_75076 + 6.7)), Value(2.7), Value(2.0), G.WARM18_2683, Value(0.5)}; invoke(t169340, NM(314), SITE(112689), t169341, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 88204
Value w12323(const Call& c) { (void)c;     Value v_75134 = c[0]; 
return Value((num(v_75134) * 0.3));
}
// old 88279
Value w12328(const Call& c) { (void)c;     Value r_75164 = c[0]; 
return Value((9.6 + (5.4 * num(r_75164))));
}
// brushes 91238
Value w12503(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75745 = c[0]; Value w_75746 = c[1]; Value h4_75747 = c[2]; Value sd_75748 = c[3]; 
(void)({ const Value t170863[] = {B12_75745, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_2822, undefined, t170863, uint32_t(3)); });
for (Walk t170864(listed({Value((-3.6)), Value(3.6)})); t170864.next();) { Value x_75749 = t170864.now();
{
(void)({ const Value t170865 = B12_75745; ({ const Value t170866[] = {Value((num(x_75749) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t170865, NM(82), SITE(113583), t170866, uint32_t(6)); }); });
{ double y_75750 = 0.3;
for (; (y_75750 < 5.4); (void)(y_75750 = (y_75750 + 0.3))) {
(void)({ const Value t170868 = B12_75745; ({ const Value t170869[] = {Value((num(x_75749) - 0.8)), Value(y_75750), Value(1.6), Value(0.16), ({ Value t170870 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t170870, double(i32(std::floor((y_75750 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t170868, NM(82), SITE(113584), t170869, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t170871 = B12_75745; ({ const Value t170872[] = {TX(8522), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t170871, NM(37), SITE(113585), t170872, uint32_t(5)); }); });
(void)({ const Value t170873 = B12_75745; ({ const Value t170874[] = {(truthy(Jmod(num(sd_75748), 2.0)) ? TX(8523) : TX(8524)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t170873, NM(37), SITE(113586), t170874, uint32_t(5)); }); });
{ double e_75751 = 0.0;
for (; (e_75751 < 6.0); (e_75751 = (e_75751 + 1.0))) {
(void)({ const Value t170876 = B12_75745; ({ const Value t170877[] = {Value(((-1.7) + (e_75751 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t170876, NM(231), SITE(113587), t170877, uint32_t(5)); }); });
} }
(void)({ const Value t170878[] = {B12_75745, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_2821, undefined, t170878, uint32_t(2)); });
return undefined;
}
// FAKE 91673
Value w12514(const Call& c) { (void)c;     Value c2_75795 = c[0]; Value w_75796 = c[1]; Value t170953 = c[2]; if (t170953.undef()) t170953 = Value(3.0); Value time_75797 = t170953; Value t170954 = c[3]; if (t170954.undef()) t170954 = Value(20.0); Value S37_75798 = t170954; Value t170955 = c[4]; if (t170955.undef()) t170955 = Value(0.0); Value X_75799 = t170955; Value t170956 = c[5]; if (t170956.undef()) t170956 = Value(1.0); Value z_75800 = t170956; 
return made(SHAPE(1876), {c2_75795, Value((num(S37_75798) * num(z_75800))), Value(0.0), Value(0.0), time_75797, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w12515, "PX", 1, {X_75799, S37_75798}, 2)), Value(function(w12516, "PY", 1, {S37_75798}, 2)), made(SHAPE(79), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w12517, "F", 1, {}, 2)), Value(function(w12518, "css", 1, {}, 2)), Value(function(w12519, "mixc", 3, {}, 2)), ({ const Value t170957 = w_75796; truthy(t170957) ? t170957 : made(SHAPE(1870), {Value(function(w12520, "height", 0, {}, 2))}); }), made(SHAPE(1871), {Value(function(w12521, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// paint 91701
Value w12526(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75819 = c.fn->held_()[0];  Value B12_75821 = c[0]; 
return ({ const Value t170978[] = {B12_75821, Value(function(w12527, "", 1, {w_75819}, 2))}; call(G.onto3_2837, undefined, t170978, uint32_t(2)); });
}
// function 94307
Value w12754(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_77126 = c.fn->held_()[0]; const Value b_77127 = c.fn->held_()[1]; const Value k_77125 = c.fn->held_()[2];  Value set__77128 = c[0]; Value h4_77129 = c[1]; Value all6_77130 = c[2]; 
(void)(G.POOL3_2999 = all6_77130);
(void)({ Value t174163 = G.HELD_2998; ({ const Value t174162 = listed({({ const Value t174159[] = {Value(6.0), ({ const Value t174160[] = {a2_77126}; call(G.mid3_2266, undefined, t174160, uint32_t(1)); })}; call(set__77128, undefined, t174159, uint32_t(2)); }), ({ const Value t174161[] = {Value(6.0), b_77127}; call(set__77128, undefined, t174161, uint32_t(2)); })}); put(t174163, k_77125, t174162); t174162; }); });
return element(element(G.HELD_2998, k_77125), 0.0);
}
// placeOf 94378
Value w12764(const Call& c) { (void)c;     Value w_77177 = c[0]; Value s2_77178 = c[1]; 
Value m3_77179 = ({ const Value t174289 = w_77177; Value t174288 = get(t174289, NM(3065), SITE(115490)); if (!truthy(t174288)) { t174288 = construct(global(NM(396), SITE(115492)), nullptr, uint32_t(0)); set(t174289, NM(3065), t174288, SITE(115491)); } t174288; }); Value c2_77180 = ({ const Value t174290 = w_77177; ({ const Value t174291[] = {s2_77178}; invoke(t174290, NM(87), SITE(115493), t174291, uint32_t(1)); }); }); Value RG_77181 = get(get(w_77177, NM(78), SITE(115494)), NM(392), SITE(115495));
Value q2_77182 = ({ const Value t174292 = m3_77179; ({ const Value t174293[] = {get(c2_77180, NM(356), SITE(115496))}; invoke(t174292, NM(176), SITE(115497), t174293, uint32_t(1)); }); });
if (({ Value t174294 = q2_77182; equal(t174294, ({ 0.0; undefined; })); })) {
{
Value a2_77183 = ({ const Value t174295 = w_77177; ({ const Value t174296[] = {Value(((num(get(c2_77180, NM(356), SITE(115498))) * 230000.0) + 100.0))}; invoke(t174295, NM(87), SITE(115499), t174296, uint32_t(1)); }); }); Value best2_77184 = null;
Value l_77185 = Value(array());
{ Value x_77188 = Value(((num(get(c2_77180, NM(356), SITE(115500))) * 230000.0) + 100.0)); double n3_77189 = 0.0;
for (; (n3_77189 < 40.0); (n3_77189 = (n3_77189 + 1.0))) {
{
(void)(a2_77183 = ({ const Value t174298 = w_77177; ({ const Value t174299[] = {x_77188}; invoke(t174298, NM(87), SITE(115501), t174299, uint32_t(1)); }); }));
if (({ Value t174300 = get(a2_77183, NM(356), SITE(115502)); !equal(t174300, get(c2_77180, NM(356), SITE(115503))); })) {
break;
}
(void)({ const Value t174301 = l_77185; ({ const Value t174302[] = {listed({get(a2_77183, NM(89), SITE(115504)), get(a2_77183, NM(98), SITE(115505)), get(a2_77183, NM(171), SITE(115506))})}; invoke(t174301, NM(2), SITE(115507), t174302, uint32_t(1)); }); });
(void)(x_77188 = add(({ Value t174303 = get(a2_77183, NM(98), SITE(115508)); add(t174303, get(a2_77183, NM(171), SITE(115509))); }), Value(50.0)));
}
} }
for (Walk t174304(listed({TX(2022), TX(1985), TX(8550), TX(155)})); t174304.next();) { Value k_77190 = t174304.now();
if (!truthy(best2_77184)) {
(void)(best2_77184 = ({ const Value t174307 = ({ const Value t174305 = l_77185; ({ const Value t174306[] = {Value(function(w12765, "", 1, {k_77190, RG_77181}, 2))}; invoke(t174305, NM(355), SITE(115510), t174306, uint32_t(1)); }); }); truthy(t174307) ? t174307 : null; }));
}
}
Value mid5_77186 = ({ const Value t174309 = best2_77184; !truthy(t174309) ? t174309 : ({ Value t174308 = element(best2_77184, 1.0); add(t174308, Value((num(element(best2_77184, 2.0)) * 0.5))); }); }); Value rest5_77187 = ({ const Value t174315 = best2_77184; !truthy(t174315) ? t174315 : element(({ const Value t174313 = ({ const Value t174310 = w_77177; ({ const Value t174311[] = {element(best2_77184, 1.0), ({ Value t174312 = element(best2_77184, 1.0); add(t174312, element(best2_77184, 2.0)); }), TX(41)}; invoke(t174310, NM(74), SITE(115511), t174311, uint32_t(3)); }); }); ({ const Value t174314[] = {Value(function(w12766, "", 2, {mid5_77186}, 2))}; invoke(t174313, NM(67), SITE(115512), t174314, uint32_t(1)); }); }), 0.0); });
(void)(q2_77182 = (truthy(best2_77184) ? (truthy(rest5_77187) ? add(get(rest5_77187, NM(77), SITE(115513)), Value(300.0)) : mid5_77186) : null));
(void)({ const Value t174316 = m3_77179; ({ const Value t174317[] = {get(c2_77180, NM(356), SITE(115514)), q2_77182}; invoke(t174316, NM(179), SITE(115515), t174317, uint32_t(2)); }); });
if (less(get(m3_77179, NM(177), SITE(115516)), Value(12.0), 1)) {
(void)({ const Value t174318 = m3_77179; ({ const Value t174319[] = {get(({ const Value t174321 = ({ const Value t174320 = m3_77179; invoke(t174320, NM(442), SITE(115517), nullptr, uint32_t(0)); }); invoke(t174321, NM(494), SITE(115518), nullptr, uint32_t(0)); }), NM(495), SITE(115519))}; invoke(t174318, NM(496), SITE(115520), t174319, uint32_t(1)); }); });
}
}
}
return q2_77182;
}
// function 97217
Value w12867(const Call& c) { (void)c;   Box* q2_77775 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __77778 = c[0]; Value e_77779 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_77779)) / 12.0))), Value(f12866((num(e_77779) / 12.0), q2_77775))});
}
// brewery 97614
Value w12903(const Call& c) { Globals& G = *now_; (void)c;     Value K_78075 = c[0]; Value i_78076 = c[1]; Value T4_78077 = c[2]; 
Value P14_78078 = ({ const Value t176336[] = {K_78075, T4_78077}; call(G.at6_3072, undefined, t176336, uint32_t(2)); }); Value f3_78079 = ({ const Value t176337[] = {K_78075}; call(G.near6_2238, undefined, t176337, uint32_t(1)); }); Value s2_78080 = get(i_78076, NM(106), SITE(116560));
(void)({ const Value t176338[] = {K_78075, P14_78078, Value((-14.0)), Value(9.0), s2_78080}; call(G.storehouse_3071, undefined, t176338, uint32_t(5)); });
(void)({ const Value t176339[] = {K_78075, P14_78078, Value(6.0), Value(9.0), add(s2_78080, Value(1.0))}; call(G.storehouse_3071, undefined, t176339, uint32_t(5)); });
(void)({ const Value t176340 = P14_78078; ({ const Value t176341[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t176342[] = {G.PLASTER3_3062}; call(f3_78079, undefined, t176342, uint32_t(1)); })}; invoke(t176340, NM(82), SITE(116561), t176341, uint32_t(5)); }); });
(void)({ const Value t176343[] = {K_78075, P14_78078, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t176344[] = {element(G.WOOD4_3061, 1.0)}; call(f3_78079, undefined, t176344, uint32_t(1)); }), s2_78080}; call(G.lattice2_3065, undefined, t176343, uint32_t(8)); });
(void)({ const Value t176345 = P14_78078; ({ const Value t176346[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t176347 = K_78075; ({ const Value t176348[] = {({ const Value t176349 = K_78075; ({ const Value t176350[] = {({ const Value t176351 = get(K_78075, NM(171), SITE(116562)); ({ const Value t176352[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t176351, NM(267), SITE(116563), t176352, uint32_t(1)); }); }), G.WARM22_2946, Value((0.8 * num(({ const Value t176353[] = {K_78075}; call(G.eve3_2965, undefined, t176353, uint32_t(1)); }))))}; invoke(t176349, NM(234), SITE(116564), t176350, uint32_t(3)); }); })}; invoke(t176347, NM(233), SITE(116565), t176348, uint32_t(1)); }); })}; invoke(t176345, NM(82), SITE(116566), t176346, uint32_t(5)); }); });
(void)({ const Value t176354[] = {K_78075, P14_78078, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2241)}; call(G.noren_2979, undefined, t176354, uint32_t(8)); });
(void)({ const Value t176355[] = {K_78075, P14_78078, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t176356[] = {element(G.TILE5_3060, 0.0)}; call(f3_78079, undefined, t176356, uint32_t(1)); }), made(SHAPE(537), {TX(158), Value(0.8), Value(0.6)})}; call(G.roof2_2974, undefined, t176355, uint32_t(8)); });
(void)({ const Value t176357 = P14_78078; ({ const Value t176358[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t176359[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_78079, undefined, t176359, uint32_t(1)); })}; invoke(t176357, NM(231), SITE(116567), t176358, uint32_t(4)); }); });
(void)({ const Value t176360 = P14_78078; ({ const Value t176361[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t176362[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_78079, undefined, t176362, uint32_t(1)); }), Value(1.0)}; invoke(t176360, NM(246), SITE(116568), t176361, uint32_t(3)); }); });
(void)({ const Value t176363 = P14_78078; ({ const Value t176364[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t176365[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_78079, undefined, t176365, uint32_t(1)); })}; invoke(t176363, NM(82), SITE(116569), t176364, uint32_t(5)); }); });
(void)({ const Value t176366[] = {K_78075, P14_78078, ({ Value t176368 = listed({TX(8599), TX(8600), TX(8601)}); element(t176368, ({ const Value t176367[] = {s2_78080, Value(3.0)}; call(G.mod2_3019, undefined, t176367, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t176369[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_78079, undefined, t176369, uint32_t(1)); })}; call(G.down2_2964, undefined, t176366, uint32_t(7)); });
if (less(({ const Value t176370 = T4_78077; ({ const Value t176371[] = {Value(2.0)}; invoke(t176370, NM(126), SITE(116570), t176371, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t176372[] = {K_78075, P14_78078, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_78080}; call(G.steam_3014, undefined, t176372, uint32_t(8)); });
}
{ double e_78081 = 0.0;
for (; (e_78081 < 4.0); (e_78081 = (e_78081 + 1.0))) {
{ double y_78082 = 0.0;
for (; ({ double t176375 = y_78082; (t176375 < (3.0 - ((e_78081 > 1.0) ? 1.0 : 0.0))); }); (y_78082 = (y_78082 + 1.0))) {
{
(void)({ const Value t176376 = P14_78078; ({ const Value t176377[] = {Value((((-4.4) + (e_78081 * 1.1)) + 7.4)), Value((y_78082 * 0.8)), Value(1.0), Value(0.78), ({ const Value t176378[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_78079, undefined, t176378, uint32_t(1)); })}; invoke(t176376, NM(82), SITE(116571), t176377, uint32_t(5)); }); });
(void)({ const Value t176379 = P14_78078; ({ const Value t176380[] = {listed({listed({listed({Value((3.0 + (e_78081 * 1.1))), Value(((y_78082 * 0.8) + 0.4))}), listed({Value((4.0 + (e_78081 * 1.1))), Value(((y_78082 * 0.8) + 0.4))})})}), ({ const Value t176381[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_78079, undefined, t176381, uint32_t(1)); }), Value(1.0)}; invoke(t176379, NM(246), SITE(116572), t176380, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// zengarden 97728
Value w12915(const Call& c) { Globals& G = *now_; (void)c;     Value K_78150 = c[0]; Value i_78151 = c[1]; Value T4_78152 = c[2]; 
Value P14_78153 = ({ const Value t176628[] = {K_78150, T4_78152}; call(G.at6_3072, undefined, t176628, uint32_t(2)); }); Value f3_78154 = ({ const Value t176629[] = {K_78150}; call(G.near6_2238, undefined, t176629, uint32_t(1)); }); Value s2_78155 = get(i_78151, NM(106), SITE(116707));
(void)({ const Value t176630 = P14_78153; ({ const Value t176631[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t176632[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_78154, undefined, t176632, uint32_t(1)); })}; invoke(t176630, NM(82), SITE(116708), t176631, uint32_t(5)); }); });
(void)({ const Value t176633 = P14_78153; ({ const Value t176634[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t176635[] = {element(G.TILE5_3060, 0.0)}; call(f3_78154, undefined, t176635, uint32_t(1)); })}; invoke(t176633, NM(245), SITE(116709), t176634, uint32_t(2)); }); });
(void)({ const Value t176636[] = {K_78150, P14_78153, listed({listed({Value((-13.0)), Value(7.0), TX(2293)}), listed({Value((-4.0)), Value(8.0), TX(2254)}), listed({Value(9.0), Value(7.0), TX(2313)}), listed({Value(14.0), Value(9.0), TX(2254)})}), s2_78155}; call(G.trees_3077, undefined, t176636, uint32_t(4)); });
(void)({ const Value t176637 = P14_78153; ({ const Value t176638[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t176639[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_78154, undefined, t176639, uint32_t(1)); })}; invoke(t176637, NM(82), SITE(116710), t176638, uint32_t(5)); }); });
(void)({ const Value t176640 = P14_78153; ({ const Value t176641[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t176642[] = {element(G.TILE5_3060, 0.0)}; call(f3_78154, undefined, t176642, uint32_t(1)); })}; invoke(t176640, NM(245), SITE(116711), t176641, uint32_t(2)); }); });
(void)({ const Value t176643 = P14_78153; ({ const Value t176644[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t176645[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_78154, undefined, t176645, uint32_t(1)); })}; invoke(t176643, NM(245), SITE(116712), t176644, uint32_t(2)); }); });
Value l_78156 = Value(array());
{ double e_78157 = 1.0;
for (; (e_78157 < 8.0); (e_78157 = (e_78157 + 1.0))) {
(void)({ const Value t176647 = l_78156; ({ const Value t176648[] = {listed({listed({Value(((-15.0) - (e_78157 * 0.31))), Value((0.3 - (e_78157 * 0.19)))}), listed({Value((15.0 + (e_78157 * 0.31))), Value((0.3 - (e_78157 * 0.19)))})})}; invoke(t176647, NM(2), SITE(116713), t176648, uint32_t(1)); }); });
} }
(void)({ const Value t176649 = P14_78153; ({ const Value t176650[] = {l_78156, ({ const Value t176651[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_78154, undefined, t176651, uint32_t(1)); }), Value(0.8)}; invoke(t176649, NM(246), SITE(116714), t176650, uint32_t(3)); }); });
for (Walk t176652(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t176652.next();) { const Value t176653 = listOf(t176652.now()); Value a2_78158 = element(t176653, 0.0); Value b_78159 = element(t176653, 1.0); Value r_78160 = element(t176653, 2.0);
{
(void)({ const Value t176654 = P14_78153; ({ const Value t176655[] = {({ const Value t176656[] = {s2_78155, a2_78158, Value((num(b_78159) - 0.2)), Value((num(r_78160) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_2255, undefined, t176656, uint32_t(7)); }), ({ const Value t176657[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_78154, undefined, t176657, uint32_t(1)); }), Value(false)}; invoke(t176654, NM(245), SITE(116715), t176655, uint32_t(3)); }); });
(void)({ const Value t176658 = P14_78153; ({ const Value t176659[] = {({ const Value t176660[] = {add(s2_78155, a2_78158), a2_78158, add(b_78159, Value((num(r_78160) * 0.4))), r_78160, Value((num(r_78160) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_2255, undefined, t176660, uint32_t(7)); }), ({ const Value t176661[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_78154, undefined, t176661, uint32_t(1)); })}; invoke(t176658, NM(245), SITE(116716), t176659, uint32_t(2)); }); });
}
}
return undefined;
}
// function 98668
Value w13010(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78773 = c.fn->held_()[0]; const Value q2_78774 = c.fn->held_()[1]; const Value T4_78775 = c.fn->held_()[2];  Value X_78777 = c[0]; Value j_78778 = c[1]; Value dir_78779 = c[2]; Value u_78780 = c[3]; 
(void)({ Value t178300 = get(q2_78774, NM(108), SITE(117624)); Value t178301 = add(Value((num(get(q2_78774, NM(110), SITE(117625))) * 3.0)), j_78778); f3636(K_78773, X_78777, t178300, t178301, made(SHAPE(1920), {Value(1.0), Value(double(i32(num(j_78778)) & i32(1.0))), dir_78779, add(Value((num(({ const Value t178299[] = {u_78780}; call(G.step3_3116, undefined, t178299, uint32_t(1)); })) * 1.2)), j_78778)})); });
Value P14_78781 = ({ const Value t178302[] = {K_78773, ({ const Value t178303 = K_78773; ({ const Value t178304[] = {X_78777, get(q2_78774, NM(108), SITE(117626))}; invoke(t178303, NM(296), SITE(117627), t178304, uint32_t(2)); }); }), ({ const Value t178305 = K_78773; ({ const Value t178306[] = {({ const Value t178307 = get(K_78773, NM(119), SITE(117628)); ({ const Value t178308[] = {X_78777}; invoke(t178307, NM(40), SITE(117629), t178308, uint32_t(1)); }); }), get(q2_78774, NM(108), SITE(117630))}; invoke(t178305, NM(297), SITE(117631), t178306, uint32_t(2)); }); }), get(T4_78775, NM(235), SITE(117632)), get(T4_78775, NM(239), SITE(117633)), dir_78779}; call(G.pen6_2956, undefined, t178302, uint32_t(6)); });
if (less(get(get(K_78773, NM(120), SITE(117634)), NM(104), SITE(117635)), Value(12.0), 0)) {
(void)({ const Value t178309 = P14_78781; ({ const Value t178310[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t178312 = ({ const Value t178311[] = {K_78773}; call(G.near6_2238, undefined, t178311, uint32_t(1)); }); ({ const Value t178313[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t178312, undefined, t178313, uint32_t(1)); }); }), Value(false)}; invoke(t178309, NM(245), SITE(117636), t178310, uint32_t(3)); }); });
}
if (!truthy(j_78778)) {
{
(void)({ const Value t178314 = P14_78781; ({ const Value t178315[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t178317 = ({ const Value t178316[] = {K_78773}; call(G.near6_2238, undefined, t178316, uint32_t(1)); }); ({ const Value t178318[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t178317, undefined, t178318, uint32_t(1)); }); })}; invoke(t178314, NM(82), SITE(117637), t178315, uint32_t(5)); }); });
}
}
return undefined;
}
// function 99398
Value w13088(const Call& c) { (void)c;   const Value P14_79250 = c.fn->held_()[0]; const Value K_79245 = c.fn->held_()[1]; const Value T4_79248 = c.fn->held_()[2];  const Value t179725 = listOf(c[0]); Value t_79256 = element(t179725, 0.0); Value p_79257 = element(t179725, 1.0); Value q2_79258 = element(t179725, 2.0); Value e_79259 = c[1]; 
double y_79260 = (4.9 - (num(e_79259) * 1.14));
(void)({ const Value t179726 = P14_79250; ({ const Value t179727[] = {Value((-1.7)), Value(y_79260), Value(3.4), Value(1.06), f13086(listed({Value(24.0), Value(26.0), Value(30.0)}), K_79245, T4_79248)}; invoke(t179726, NM(82), SITE(118428), t179727, uint32_t(5)); }); });
(void)({ const Value t179728 = P14_79250; ({ const Value t179729[] = {t_79256, Value((-1.55)), Value((y_79260 + 0.34)), Value(0.32), ({ const Value t179730 = K_79245; ({ const Value t179731[] = {q2_79258, Value(1.0)}; invoke(t179730, NM(233), SITE(118429), t179731, uint32_t(2)); }); }), TX(12)}; invoke(t179728, NM(37), SITE(118430), t179729, uint32_t(6)); }); });
(void)({ const Value t179732 = P14_79250; ({ const Value t179733[] = {f13087(p_79257), Value(1.55), Value((y_79260 + 0.18)), Value(0.78), ({ const Value t179734 = K_79245; ({ const Value t179735[] = {listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.98)}; invoke(t179734, NM(233), SITE(118431), t179735, uint32_t(2)); }); }), TX(9)}; invoke(t179732, NM(37), SITE(118432), t179733, uint32_t(6)); }); });
return undefined;
}
// species 99855
Value w13130(const Call& c) { (void)c;     Value r_79405 = c[0]; 
return (less(r_79405, Value(0.5), 0) ? listed({TX(2330), Value(12.0), Value(22.0)}) : (less(r_79405, Value(0.78), 0) ? listed({TX(8545), Value(7.0), Value(13.0)}) : (less(r_79405, Value(0.9), 0) ? listed({TX(8546), Value(8.0), Value(13.0)}) : listed({TX(2313), Value(5.0), Value(8.0)}))));
}
// dryOf 100914
Value w13209(const Call& c) { Globals& G = *now_; (void)c;     Value w_79714 = c[0]; Value doy_79715 = c[1]; 
return Value((truthy(({ const Value t180427 = get(get(w_79714, NM(78), SITE(118930)), NM(1344), SITE(118931)); truthy(t180427) ? t180427 : get(get(w_79714, NM(78), SITE(118932)), NM(848), SITE(118933)); })) ? 0.0 : ({ Value t180426 = ({ const Value t180424[] = {doy_79715, Value(318.0), Value(338.0)}; call(G.ease_225, undefined, t180424, uint32_t(3)); }); Jmax(num(t180426), (1.0 - num(({ const Value t180425[] = {doy_79715, Value(78.0), Value(112.0)}; call(G.ease_225, undefined, t180425, uint32_t(3)); })))); })));
}
// function 101616
Value w13261(const Call& c) { (void)c;   const double k_80011 = num(c.fn->held_()[0]);  Value v_80012 = c[0]; 
return Value(Jmin(255.0, (num(v_80012) * k_80011)));
}
// over17 101795
Value w13274(const Call& c) { Globals& G = *now_; (void)c;     Value w_80110 = c[0]; Value X_80111 = c[1]; 
return ({ const Value t180938 = ({ const Value t180937[] = {w_80110, X_80111}; call(G.near9_3258, undefined, t180937, uint32_t(2)); }); ({ const Value t180939[] = {Value(function(w13275, "", 1, {X_80111}, 2))}; invoke(t180938, NM(55), SITE(119271), t180939, uint32_t(1)); }); });
}
// function 103619
Value w13388(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80778 = c.fn->held_()[0];  Value X_80852 = c[0]; Value i_80853 = c[1]; Value h4_80854 = c[2]; 
double n3_80855 = (3.0 + double(less(({ const Value t182323[] = {Value(8.0)}; call(h4_80854, undefined, t182323, uint32_t(1)); }), Value(0.45), 0)));
{ double e_80856 = 0.0;
for (; (e_80856 < n3_80855); (e_80856 = (e_80856 + 1.0))) {
{
Value c2_80857 = ({ const Value t182325[] = {(less(({ const Value t182326[] = {Value(e_80856)}; call(h4_80854, undefined, t182326, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t182327[] = {Value(e_80856), Value(1.0)}; call(h4_80854, undefined, t182327, uint32_t(2)); })))))}; call(G.dim6_3307, undefined, t182325, uint32_t(2)); }); double q2_80858 = (double(i32(e_80856) & i32(1.0)) * 0.33); double k_80859 = (0.1 * num(({ const Value t182328[] = {Value(e_80856), Value(2.0)}; call(h4_80854, undefined, t182328, uint32_t(2)); }))); double y_80860 = (e_80856 * 0.2);
if (!truthy(get(K_80778, NM(1701), SITE(119938)))) {
{
(void)({ const Value t182329 = K_80778; ({ const Value t182330[] = {listed({listed({add(add(X_80852, Value(q2_80858)), Value(0.04)), Value(y_80860), Value((0.03 + k_80859))}), listed({add(add(X_80852, Value(q2_80858)), Value(0.62)), Value(y_80860), Value((0.03 + k_80859))}), listed({add(add(X_80852, Value(q2_80858)), Value(0.6)), Value((y_80860 + 0.19)), Value((0.03 + k_80859))}), listed({add(add(X_80852, Value(q2_80858)), Value(0.06)), Value((y_80860 + 0.19)), Value((0.03 + k_80859))})}), ({ const Value t182331[] = {c2_80857, Value((0.8 + (0.16 * num(({ const Value t182332[] = {Value(e_80856), Value(3.0)}; call(h4_80854, undefined, t182332, uint32_t(2)); })))))}; call(G.dim6_3307, undefined, t182331, uint32_t(2)); })}; invoke(t182329, NM(644), SITE(119939), t182330, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t182333 = K_80778; ({ const Value t182334[] = {listed({listed({add(add(X_80852, Value(q2_80858)), Value(0.05)), Value(y_80860), Value((0.04 + k_80859))}), listed({add(add(X_80852, Value(q2_80858)), Value(0.6)), Value(y_80860), Value((0.04 + k_80859))}), listed({add(add(X_80852, Value(q2_80858)), Value(0.66)), Value((y_80860 + 0.12)), Value((0.02 + k_80859))}), listed({add(X_80852, Value(q2_80858)), Value((y_80860 + 0.12)), Value((0.02 + k_80859))})}), ({ const Value t182335[] = {c2_80857, Value(0.8)}; call(G.dim6_3307, undefined, t182335, uint32_t(2)); })}; invoke(t182333, NM(644), SITE(119940), t182334, uint32_t(2)); }); });
(void)({ const Value t182336 = K_80778; ({ const Value t182337[] = {listed({listed({add(X_80852, Value(q2_80858)), Value((y_80860 + 0.12)), Value((0.02 + k_80859))}), listed({add(add(X_80852, Value(q2_80858)), Value(0.66)), Value((y_80860 + 0.12)), Value((0.02 + k_80859))}), listed({add(add(X_80852, Value(q2_80858)), Value(0.58)), Value((y_80860 + 0.21)), Value((0.16 + k_80859))}), listed({add(add(X_80852, Value(q2_80858)), Value(0.08)), Value((y_80860 + 0.21)), Value((0.16 + k_80859))})}), c2_80857}; invoke(t182336, NM(644), SITE(119941), t182337, uint32_t(2)); }); });
(void)({ const Value t182338 = K_80778; ({ const Value t182339[] = {add(X_80852, Value(q2_80858)), Value((0.03 + k_80859)), Value((0.5 + k_80859)), Value(y_80860), Value((y_80860 + 0.2)), ({ const Value t182340[] = {c2_80857, Value(0.7)}; call(G.dim6_3307, undefined, t182340, uint32_t(2)); })}; invoke(t182338, NM(84), SITE(119942), t182339, uint32_t(6)); }); });
if ((e_80856 == (n3_80855 - 1.0))) {
(void)({ const Value t182341 = K_80778; ({ const Value t182342[] = {add(add(X_80852, Value(q2_80858)), Value(0.06)), add(add(X_80852, Value(q2_80858)), Value(0.6)), Value((0.14 + k_80859)), Value((0.5 + k_80859)), Value((y_80860 + 0.21)), Value((y_80860 + 0.19)), ({ const Value t182343[] = {c2_80857, Value(1.08)}; call(G.dim6_3307, undefined, t182343, uint32_t(2)); })}; invoke(t182341, NM(418), SITE(119943), t182342, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// shade 105523
Value w13488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_81353 = c[0]; Value t183936 = c[1]; if (t183936.undef()) t183936 = Value(1.0); Value h4_81354 = t183936; 
Value g_81355 = ({ const Value t183937 = c2_81353; ({ const Value t183938[] = {Value(0.0), Value(0.0), Value(0.0), h4_81354}; invoke(t183937, NM(265), SITE(120824), t183938, uint32_t(4)); }); });
(void)({ const Value t183939 = g_81355; ({ const Value t183940[] = {Value(0.0), TX(8759)}; invoke(t183939, NM(43), SITE(120825), t183940, uint32_t(2)); }); });
(void)({ const Value t183941 = g_81355; ({ const Value t183942[] = {Value(0.45), TX(8760)}; invoke(t183941, NM(43), SITE(120826), t183942, uint32_t(2)); }); });
(void)({ const Value t183943 = g_81355; ({ const Value t183944[] = {Value(1.0), TX(1357)}; invoke(t183943, NM(43), SITE(120827), t183944, uint32_t(2)); }); });
return g_81355;
}
// fix 105638
Value w13502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_81406 = c[0]; Value pick7_81407 = c[1]; 
Value q2_81408 = ({ const Value t184072 = get(self, NM(1611), SITE(120906)); ({ const Value t184073[] = {add(add(TX(2396), name_81406), pick7_81407)}; invoke(t184072, NM(176), SITE(120907), t184073, uint32_t(1)); }); });
if (truthy(({ const Value t184074 = q2_81408; !truthy(t184074) ? t184074 : Value(!truthy(get(q2_81408, NM(1215), SITE(120908)))); }))) {
{
(void)({ const bool t184075 = true; set(q2_81408, NM(1215), Value(t184075), SITE(120909)); t184075; });
(void)({ const double t184077 = ({ const double t184076 = (num(get(self, NM(299), SITE(120910))) / 0.97); set(q2_81408, NM(182), Value(t184076), SITE(120911)); t184076; }); set(q2_81408, NM(4), Value(t184077), SITE(120912)); t184077; });
}
}
return q2_81408;
}
// function 105917
Value w13551(const Call& c) { (void)c;     Value p_81690 = c[0]; Value q2_81691 = c[1]; 
return Value((num(p_81690) - num(q2_81691)));
}
// function 106115
Value w13600(const Call& c) { (void)c;     Value p_81932 = c[0]; 
return element(p_81932, 0.0);
}
// function 106467
Value w13701(const Call& c) { (void)c;   const Value o_82445 = c.fn->held_()[0];  Value f3_82452 = c[0]; 
return add(({ const Value t185626[] = {f3_82452}; call(o_82445, undefined, t185626, uint32_t(1)); }), Value(0.9));
}
// hang 109967
Value w13913(const Call& c) { (void)c;     Value sc_83333 = c[0]; Value out10_83334 = c[1]; Value V3_83335 = c[2]; 
if (truthy(lengthOf(V3_83335, SITE(123143)))) {
(void)({ const Value t187232 = get(out10_83334, NM(440), SITE(123144)); ({ const Value t187233[] = {made(SHAPE(1998), {TX(512), get(out10_83334, NM(77), SITE(123145)), Value(true), Value(true), ({ const Value t187234 = get(sc_83333, NM(312), SITE(123146)); ({ const Value t187235[] = {TX(2420), ({ const Value t187236[] = {V3_83335}; construct(global(NM(510), SITE(123147)), t187236, uint32_t(1)); })}; invoke(t187234, NM(1733), SITE(123148), t187235, uint32_t(2)); }); }), made(SHAPE(1981), {f4241(sc_83333), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w13914, "free", 0, {}, 0))})})}; invoke(t187232, NM(2), SITE(123149), t187233, uint32_t(1)); }); });
}
return undefined;
}
// free 110473
Value w13948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83432 = c[0]; 
(void)({ const Value t187429 = get(self, NM(312), SITE(123335)); ({ const Value t187430[] = {get(q2_83432, NM(78), SITE(123336))}; invoke(t187429, NM(470), SITE(123337), t187430, uint32_t(1)); }); });
if (truthy(get(q2_83432, NM(3172), SITE(123338)))) {
(void)({ const Value t187431 = get(self, NM(312), SITE(123339)); ({ const Value t187432[] = {get(q2_83432, NM(3172), SITE(123340))}; invoke(t187431, NM(470), SITE(123341), t187432, uint32_t(1)); }); });
}
(void)({ const Value t187433 = get(self, NM(312), SITE(123342)); ({ const Value t187434[] = {get(q2_83432, NM(412), SITE(123343))}; invoke(t187433, NM(470), SITE(123344), t187434, uint32_t(1)); }); });
(void)({ const Value t187435 = get(self, NM(312), SITE(123345)); ({ const Value t187436[] = {get(q2_83432, NM(2394), SITE(123346))}; invoke(t187435, NM(470), SITE(123347), t187436, uint32_t(1)); }); });
(void)({ const Value t187437 = get(self, NM(312), SITE(123348)); ({ const Value t187438[] = {get(q2_83432, NM(219), SITE(123349))}; invoke(t187437, NM(470), SITE(123350), t187438, uint32_t(1)); }); });
(void)({ const Value t187439 = get(self, NM(312), SITE(123351)); ({ const Value t187440[] = {get(q2_83432, NM(833), SITE(123352))}; invoke(t187439, NM(470), SITE(123353), t187440, uint32_t(1)); }); });
(void)({ const Value t187441 = get(self, NM(312), SITE(123354)); ({ const Value t187442[] = {get(q2_83432, NM(1454), SITE(123355))}; invoke(t187441, NM(470), SITE(123356), t187442, uint32_t(1)); }); });
for (Walk t187443(get(q2_83432, NM(440), SITE(123357))); t187443.next();) { Value i_83433 = t187443.now();
{
(void)({ const Value t187444 = get(self, NM(312), SITE(123358)); ({ const Value t187445[] = {get(i_83433, NM(235), SITE(123359))}; invoke(t187444, NM(470), SITE(123360), t187445, uint32_t(1)); }); });
(void)({ const Value t187446 = get(self, NM(312), SITE(123361)); ({ const Value t187447[] = {get(i_83433, NM(444), SITE(123362))}; invoke(t187446, NM(470), SITE(123363), t187447, uint32_t(1)); }); });
(void)({ const Value t187448 = get(self, NM(312), SITE(123364)); ({ const Value t187449[] = {get(i_83433, NM(253), SITE(123365))}; invoke(t187448, NM(470), SITE(123366), t187449, uint32_t(1)); }); });
(void)({ const Value t187450 = get(self, NM(312), SITE(123367)); ({ const Value t187451[] = {get(i_83433, NM(1035), SITE(123368))}; invoke(t187450, NM(470), SITE(123369), t187451, uint32_t(1)); }); });
(void)({ Value t187453; t187453 = ({ const Value t187454 = get(i_83433, NM(1729), SITE(123370)); if (t187454.none()) goto L187452; invoke(t187454, NM(470), SITE(123371), nullptr, uint32_t(0)); }); L187452: t187453; });
}
}
(void)({ Value t187456; t187456 = ({ const Value t187457 = get(self, NM(325), SITE(123372)); if (t187457.none()) goto L187455; ({ const Value t187458[] = {q2_83432}; invoke(t187457, NM(933), SITE(123373), t187458, uint32_t(1)); }); }); L187455: t187456; });
(void)({ const bool t187459 = true; set(q2_83432, NM(928), Value(t187459), SITE(123374)); t187459; });
return undefined;
}
// left0 110524
Value w13955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83455 = c[0]; Value z_83456 = c[1]; 
Value w_83457 = get(self, NM(4), SITE(123412)); Value l_83458 = get(self, NM(78), SITE(123413));
if (truthy(get(self, NM(325), SITE(123414)))) {
{
Value H6_83459 = ({ const Value t187517 = w_83457; ({ const Value t187518[] = {X_83455}; invoke(t187517, NM(40), SITE(123415), t187518, uint32_t(1)); }); });
return (less(z_83456, Value(53.0), 3) ? Value(f13956(z_83456, l_83458, X_83455, H6_83459)) : (less(z_83456, Value(45.0), 2) ? Value((num(H6_83459) - (0.06 * Jmin(1.0, (num(z_83456) - 30.0))))) : ({ const Value t187519[] = {H6_83459, Value(f13956(Value(53.0), l_83458, X_83455, H6_83459)), Value(((num(z_83456) - 45.0) / 8.0))}; call(G.mix3_223, undefined, t187519, uint32_t(3)); })));
}
}
return (less(z_83456, Value(53.0), 3) ? ({ const Value t187520 = l_83458; ({ const Value t187521[] = {X_83455, z_83456}; invoke(t187520, NM(53), SITE(123416), t187521, uint32_t(2)); }); }) : (less(z_83456, Value(45.0), 2) ? Value(({ Value t187524 = ({ const Value t187522 = w_83457; ({ const Value t187523[] = {X_83455}; invoke(t187522, NM(40), SITE(123417), t187523, uint32_t(1)); }); }); (num(t187524) - (0.06 * Jmin(1.0, (num(z_83456) - 30.0)))); })) : ({ const Value t187525[] = {({ const Value t187526 = w_83457; ({ const Value t187527[] = {X_83455}; invoke(t187526, NM(40), SITE(123418), t187527, uint32_t(1)); }); }), ({ const Value t187528 = l_83458; ({ const Value t187529[] = {X_83455, Value(53.0)}; invoke(t187528, NM(53), SITE(123419), t187529, uint32_t(2)); }); }), Value(((num(z_83456) - 45.0) / 8.0))}; call(G.mix3_223, undefined, t187525, uint32_t(3)); })));
}
// f0 110580
Value w13965(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_83490 = c.fn->held_()[0]; const Value z_83492 = c.fn->held_()[1];  Value X_83504 = c[0]; 
return (less(side7_83490, Value(0.0), 0) ? ({ const Value t187604 = self; ({ const Value t187605[] = {X_83504, z_83492}; invoke(t187604, NM(12), SITE(123479), t187605, uint32_t(2)); }); }) : ({ const Value t187606 = self; ({ const Value t187607[] = {X_83504, z_83492}; invoke(t187606, NM(300), SITE(123480), t187607, uint32_t(2)); }); }));
}
// function 110707
Value w13983(const Call& c) { (void)c;   const double k_83639 = num(c.fn->held_()[0]);  Value v_83640 = c[0]; 
return Value((num(v_83640) * k_83639));
}
// frost 110714
Value w13986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_83651 = c[0]; Value t187831 = c[1]; if (t187831.undef()) t187831 = Value(1.0); Value k_83652 = t187831; 
return (less(get(self, NM(332), SITE(123677)), Value(0.01), 1) ? ({ const Value t187832[] = {c2_83651, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(332), SITE(123676))) * 0.88) * num(k_83652)))}; call(G.mixc10_3575, undefined, t187832, uint32_t(3)); }) : c2_83651);
}
// function 110900
Value w14023(const Call& c) { (void)c;   const double s0_83773 = num(c.fn->held_()[0]); const double S03_83660 = num(c.fn->held_()[1]); const Value C5_83766 = c.fn->held_()[2];  Value e_83835 = c[0]; 
return listed({get(e_83835, NM(108), SITE(124212)), Value(({ double t188366 = (num(add(Value(s0_83773), get(e_83835, NM(77), SITE(124213)))) - S03_83660); (t188366 / num(get(C5_83766, NM(611), SITE(124214)))); }))});
}
// Q2 111245
Value f14109(Value X_84190, double off3_84191, Value h4_84192, Value C5_84144, Value at14_84136, Value o_84177, Value side7_84156, Box* gb_84172, Value g_84170, Box* ga_84171, Value to_84173) { 
Value p_84193 = ({ const Value t189031[] = {X_84190}; call(C5_84144, undefined, t189031, uint32_t(1)); }); Value u_84194 = f14106(X_84190, gb_84172, g_84170, ga_84171);
return ({ const Value t189032[] = {p_84193, ({ Value t189034 = ({ const Value t189033[] = {p_84193}; call(o_84177, undefined, t189033, uint32_t(1)); }); add(t189034, Value((num(side7_84156) * off3_84191))); }), Value(({ Value t189036 = ({ Value t189035 = get(p_84193, NM(200), SITE(124774)); add(t189035, Value((num(add(h4_84192, Value(f14108(X_84190, g_84170, to_84173)))) * num(u_84194)))); }); (num(t189036) - (less(u_84194, Value(0.999), 0) ? (0.3 * (1.0 - num(u_84194))) : 0.0)); }))}; call(at14_84136, undefined, t189032, uint32_t(3)); });
}
// w 111299
double f14115(Value X_84243, Value q2_84237) { Globals& G = *now_; 
return ({ Value t189060 = get(G.BAY_972, NM(299), SITE(124785)); (num(t189060) * ({ Value t189059 = ({ const Value t189055[] = {X_84243, get(q2_84237, NM(95), SITE(124786)), ({ Value t189056 = get(q2_84237, NM(95), SITE(124787)); add(t189056, get(G.BAY_972, NM(336), SITE(124788))); })}; call(G.ease_225, undefined, t189055, uint32_t(3)); }); Jmin(num(t189059), (1.0 - num(({ const Value t189057[] = {X_84243, Value(({ Value t189058 = get(q2_84237, NM(96), SITE(124789)); (num(t189058) - num(get(G.BAY_972, NM(336), SITE(124790)))); })), get(q2_84237, NM(96), SITE(124791))}; call(G.ease_225, undefined, t189057, uint32_t(3)); })))); })); });
}
// function 111353
Value w14130(const Call& c) { (void)c;     Value q2_84338 = c[0]; 
return ({ const Value t189200 = get(q2_84338, NM(898), SITE(124917)); truthy(t189200) ? t189200 : Value(0.0); });
}
// function 111468
Value w14148(const Call& c) { Globals& G = *now_; (void)c;   Box* X_84489 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_84498 = c[0]; 
return Value(({ double t189487 = std::fabs(({ Value t189486 = get(e_84498, NM(77), SITE(125193)); (num(t189486) - num(X_84489->v)); })); less(Value(t189487), add(get(G.STOP_674, NM(100), SITE(125194)), Value(40.0)), 0); }));
}
// nose 115946
Value w14475(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85854 = c[0]; 
(void)({ Value t193809 = ({ const Value t193808[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_3627, undefined, t193808, uint32_t(4)); }); f4565(P14_85854, t193809, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t193810 = P14_85854; ({ const Value t193811[] = {TX(1857), ({ const Value t193812[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx_3628, undefined, t193812, uint32_t(5)); })}; invoke(t193810, NM(257), SITE(128107), t193811, uint32_t(2)); }); });
(void)({ const Value t193813 = P14_85854; ({ const Value t193814[] = {({ const Value t193815[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx_3628, undefined, t193815, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t193813, NM(183), SITE(128108), t193814, uint32_t(4)); }); });
(void)({ const Value t193816[] = {P14_85854, ({ const Value t193817[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx_3628, undefined, t193817, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_3653, undefined, t193816, uint32_t(4)); });
(void)({ const Value t193818[] = {P14_85854, Value(38.0)}; call(G.keip_3699, undefined, t193818, uint32_t(2)); });
return undefined;
}
// lamps 116753
Value w14532(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85993 = c[0]; 
(void)({ Value t194507 = ({ const Value t194506[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_3627, undefined, t194506, uint32_t(4)); }); f4565(P15_85993, t194507, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t194508 = P15_85993; ({ const Value t194509[] = {TX(1857), ({ const Value t194510[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_3627, undefined, t194510, uint32_t(4)); })}; invoke(t194508, NM(257), SITE(128312), t194509, uint32_t(2)); }); });
return undefined;
}
// function 117203
Value w14573(const Call& c) { (void)c;   const Value dx_86093 = c.fn->held_()[0]; const Value y_86094 = c.fn->held_()[1];  Value p_86100 = c[0]; 
return glue({add(element(p_86100, 0.0), dx_86093), TX(1), add(element(p_86100, 1.0), y_86094)});
}
// function 118839
Value w14694(const Call& c) { (void)c;   const Value P14_86407 = c.fn->held_()[0];   
return f4603(P14_86407, 98.0, 112.0, 90.0);
}
// under6 121275
Value w14818(const Call& c) { (void)c;     Value P14_87162 = c[0]; 
const Value t201777 = listOf(get(get(P14_87162, NM(135), SITE(130769)), NM(6), SITE(130770))); Value r_87163 = element(t201777, 0.0); Value g_87164 = element(t201777, 1.0); Value b_87165 = element(t201777, 2.0);
return (less(b_87165, add(r_87163, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_87163, add(g_87164, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P14_87162, NM(135), SITE(130771)), NM(6), SITE(130772))));
}
// dash 122998
Value w14873(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87442 = c[0]; 
(void)({ const Value t205431 = P14_87442; ({ const Value t205432[] = {({ const Value t205433[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_3787, undefined, t205433, uint32_t(5)); }), TX(1423)}; invoke(t205431, NM(96), SITE(131975), t205432, uint32_t(2)); }); });
(void)({ const Value t205434 = P14_87442; ({ const Value t205435[] = {({ const Value t205436[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_3787, undefined, t205436, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t205434, NM(1806), SITE(131976), t205435, uint32_t(4)); }); });
Value t_87443 = ({ const Value t205437[] = {TX(10781)}; call(G.half2_3782, undefined, t205437, uint32_t(1)); });
(void)({ const Value t205438 = P14_87442; ({ const Value t205439[] = {t_87443}; invoke(t205438, NM(181), SITE(131977), t205439, uint32_t(1)); }); });
(void)({ const Value t205440 = P14_87442; ({ const Value t205441[] = {t_87443, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(0.85), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t205440, NM(236), SITE(131978), t205441, uint32_t(4)); }); });
(void)({ const Value t205442 = P14_87442; ({ const Value t205443[] = {t_87443, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1766), Value(0.9)}), listed({Value(0.24), TX(1766), Value(0.0)}), listed({Value(0.33), TX(1355), Value(0.35)}), listed({Value(0.42), TX(1766), Value(0.0)}), listed({Value(0.58), TX(1766), Value(0.0)}), listed({Value(0.67), TX(1355), Value(0.35)}), listed({Value(0.76), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t205442, NM(1804), SITE(131979), t205443, uint32_t(4)); }); });
(void)({ const Value t205444 = P14_87442; ({ const Value t205445[] = {t_87443, Value(0.5), TX(2505), Value(0.8)}; invoke(t205444, NM(183), SITE(131980), t205445, uint32_t(4)); }); });
Value c2_87444 = ({ const Value t205446[] = {TX(10782)}; call(G.half2_3782, undefined, t205446, uint32_t(1)); });
(void)({ const Value t205447 = P14_87442; ({ const Value t205448[] = {c2_87444, TX(1423)}; invoke(t205447, NM(181), SITE(131981), t205448, uint32_t(2)); }); });
(void)({ const Value t205449 = P14_87442; ({ const Value t205450[] = {c2_87444, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(1423)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), TX(1575)})})}; invoke(t205449, NM(236), SITE(131982), t205450, uint32_t(4)); }); });
(void)({ const Value t205451 = P14_87442; ({ const Value t205452[] = {c2_87444, Value(0.45), TX(1424), Value(0.6)}; invoke(t205451, NM(183), SITE(131983), t205452, uint32_t(4)); }); });
(void)({ const Value t205453 = P14_87442; ({ const Value t205454[] = {({ const Value t205455[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov2_3786, undefined, t205455, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t205453, NM(181), SITE(131984), t205454, uint32_t(2)); }); });
(void)({ const Value t205456 = P14_87442; ({ const Value t205457[] = {({ const Value t205458[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov2_3786, undefined, t205458, uint32_t(3)); }), TX(1424)}; invoke(t205456, NM(181), SITE(131985), t205457, uint32_t(2)); }); });
for (Walk t205459(listed({listed({Value((-8.9)), Value((-28.8)), TX(45)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(1426)})})); t205459.next();) { const Value t205460 = listOf(t205459.now()); Value x_87445 = element(t205460, 0.0); Value y_87446 = element(t205460, 1.0); Value q2_87447 = element(t205460, 2.0);
(void)({ const Value t205461 = P14_87442; ({ const Value t205462[] = {({ const Value t205463[] = {x_87445, y_87446, Value(0.9)}; call(G.ov2_3786, undefined, t205463, uint32_t(3)); }), q2_87447}; invoke(t205461, NM(181), SITE(131986), t205462, uint32_t(2)); }); });
}
return undefined;
}
// el 125076
Value w14967(const Call& c) { (void)c;     Value x_87963 = c[0]; Value y_87964 = c[1]; Value a2_87965 = c[2]; Value t208958 = c[3]; if (t208958.undef()) t208958 = a2_87965; Value b_87966 = t208958; 
return glue({TX(1643), Value((num(x_87963) - num(a2_87965))), TX(1), y_87964, TX(8823), a2_87965, TX(1), b_87966, TX(2595), Value((2.0 * num(a2_87965))), TX(8824), a2_87965, TX(1), b_87966, TX(2595), Value(((-2.0) * num(a2_87965))), TX(8825)});
}
// strip5 127858
Value f15083(double y02_88708, double y12_88709) { 
Value d_88710 = glue({TX(1643), ({ const Value t213789 = f15082(y02_88708, 0.0); ({ const Value t213790[] = {Value(1.0)}; invoke(t213789, NM(174), SITE(135219), t213790, uint32_t(1)); }); }), TX(1), Value(y02_88708)});
{ double y_88711 = y02_88708;
for (; (y_88711 <= (y12_88709 + 0.01)); (void)(y_88711 = (y_88711 + ((y12_88709 - y02_88708) / 4.0)))) {
(void)(d_88710 = ({ Value t213796 = d_88710; add(t213796, glue({TX(2502), ({ const Value t213792 = f15082(y_88711, 1.0); ({ const Value t213793[] = {Value(1.0)}; invoke(t213792, NM(174), SITE(135220), t213793, uint32_t(1)); }); }), TX(1), ({ const Value t213794 = Value(y_88711); ({ const Value t213795[] = {Value(1.0)}; invoke(t213794, NM(174), SITE(135221), t213795, uint32_t(1)); }); })})); }));
} }
{ double y_88712 = y12_88709;
for (; (y_88712 >= (y02_88708 - 0.01)); (void)(y_88712 = (y_88712 - ((y12_88709 - y02_88708) / 4.0)))) {
(void)(d_88710 = ({ Value t213802 = d_88710; add(t213802, glue({TX(2502), ({ const Value t213798 = f15082(y_88712, 0.0); ({ const Value t213799[] = {Value(1.0)}; invoke(t213798, NM(174), SITE(135222), t213799, uint32_t(1)); }); }), TX(1), ({ const Value t213800 = Value(y_88712); ({ const Value t213801[] = {Value(1.0)}; invoke(t213800, NM(174), SITE(135223), t213801, uint32_t(1)); }); })})); }));
} }
return add(d_88710, TX(2503));
}
// front 128918
Value w15117(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88961 = c[0]; 
(void)({ const Value t215679 = P14_88961; ({ const Value t215680[] = {({ const Value t215681[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3787, undefined, t215681, uint32_t(4)); }), TX(1424)}; invoke(t215679, NM(181), SITE(135911), t215680, uint32_t(2)); }); });
(void)({ const Value t215682 = P14_88961; ({ const Value t215683[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t215682, NM(539), SITE(135912), t215683, uint32_t(3)); }); });
(void)({ const Value t215684 = P14_88961; ({ const Value t215685[] = {({ const Value t215686[] = {G.E55f_3927}; call(G.half2_3782, undefined, t215686, uint32_t(1)); })}; invoke(t215684, NM(181), SITE(135913), t215685, uint32_t(1)); }); });
(void)({ const Value t215687 = P14_88961; ({ const Value t215688[] = {({ const Value t215689[] = {G.E55f_3927}; call(G.half2_3782, undefined, t215689, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(1.0), TX(1766), Value(0.08)})})}; invoke(t215687, NM(236), SITE(135914), t215688, uint32_t(4)); }); });
(void)({ const Value t215690[] = {P14_88961, get(get(P14_88961, NM(112), SITE(135915)), NM(1056), SITE(135916)), Value(function(w15118, "", 0, {P14_88961}, 2))}; call(G.dress6_3792, undefined, t215690, uint32_t(3)); });
if (truthy(({ const Value t215691[] = {P14_88961}; call(G.LIT4_3797, undefined, t215691, uint32_t(1)); }))) {
{
(void)({ const Value t215692 = P14_88961; ({ const Value t215693[] = {({ const Value t215694[] = {TX(12835)}; call(G.shut_3784, undefined, t215694, uint32_t(1)); }), TX(1424)}; invoke(t215692, NM(96), SITE(135917), t215693, uint32_t(2)); }); });
(void)({ const Value t215695[] = {P14_88961, get(get(P14_88961, NM(112), SITE(135918)), NM(1056), SITE(135919)), Value(function(w15119, "", 0, {P14_88961}, 2))}; call(G.dress6_3792, undefined, t215695, uint32_t(3)); });
(void)({ const Value t215696 = P14_88961; ({ const Value t215697[] = {TX(180), ({ const Value t215698[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_3787, undefined, t215698, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t215696, NM(257), SITE(135920), t215697, uint32_t(3)); }); });
(void)({ const Value t215699 = P14_88961; ({ const Value t215700[] = {({ const Value t215701[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_3787, undefined, t215701, uint32_t(5)); }), Value(0.8), TX(2532), Value(0.9)}; invoke(t215699, NM(1805), SITE(135921), t215700, uint32_t(4)); }); });
}
} else {
(void)({ Value t215703; t215703 = ({ const Value t215704 = get(get(P14_88961, NM(112), SITE(135922)), NM(476), SITE(135923)); if (t215704.none()) goto L215702; ({ const Value t215705[] = {made(SHAPE(2051), {TX(180), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t215704, NM(2), SITE(135924), t215705, uint32_t(1)); }); }); L215702: t215703; });
}
(void)({ const Value t215706 = P14_88961; ({ const Value t215707[] = {({ const Value t215708[] = {TX(12836)}; call(G.half2_3782, undefined, t215708, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t215706, NM(181), SITE(135925), t215707, uint32_t(2)); }); });
for (Walk t215709(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t215709.next();) { Value y_88962 = t215709.now();
(void)({ const Value t215710 = P14_88961; ({ const Value t215711[] = {glue({TX(12837), y_88962, TX(12838)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t215710, NM(183), SITE(135926), t215711, uint32_t(4)); }); });
}
(void)({ const Value t215712[] = {P14_88961, get(get(P14_88961, NM(112), SITE(135927)), NM(1056), SITE(135928)), Value(function(w15120, "", 0, {P14_88961}, 2))}; call(G.dress6_3792, undefined, t215712, uint32_t(3)); });
(void)({ const Value t215713 = P14_88961; ({ const Value t215714[] = {TX(1857), ({ const Value t215715[] = {TX(12839)}; call(G.shut_3784, undefined, t215715, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t215713, NM(257), SITE(135929), t215714, uint32_t(3)); }); });
(void)({ const Value t215716 = P14_88961; ({ const Value t215717[] = {({ const Value t215718[] = {TX(12839)}; call(G.shut_3784, undefined, t215718, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t215716, NM(1806), SITE(135930), t215717, uint32_t(4)); }); });
(void)({ const Value t215719 = P14_88961; ({ const Value t215720[] = {({ const Value t215721[] = {TX(12840)}; call(G.run4_3785, undefined, t215721, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t215719, NM(1805), SITE(135931), t215720, uint32_t(4)); }); });
(void)({ const Value t215722 = P14_88961; ({ const Value t215723[] = {({ const Value t215724[] = {TX(12841)}; call(G.half2_3782, undefined, t215724, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t215722, NM(236), SITE(135932), t215723, uint32_t(4)); }); });
(void)({ const Value t215725[] = {P14_88961, get(get(P14_88961, NM(112), SITE(135933)), NM(1056), SITE(135934)), Value(function(w15121, "", 0, {P14_88961}, 2))}; call(G.dress6_3792, undefined, t215725, uint32_t(3)); });
(void)({ const Value t215726 = P14_88961; ({ const Value t215727[] = {({ const Value t215728[] = {TX(12842)}; call(G.half2_3782, undefined, t215728, uint32_t(1)); }), TX(1424)}; invoke(t215726, NM(181), SITE(135935), t215727, uint32_t(2)); }); });
for (Walk t215729(listed({Value(47.2), Value(49.8), Value(52.4)})); t215729.next();) { Value y_88965 = t215729.now();
(void)({ const Value t215730 = P14_88961; ({ const Value t215731[] = {glue({TX(11103), y_88965, TX(12843)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t215730, NM(183), SITE(135936), t215731, uint32_t(4)); }); });
}
(void)({ const Value t215732 = P14_88961; ({ const Value t215733[] = {TX(1857), ({ const Value t215734[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_3787, undefined, t215734, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t215732, NM(257), SITE(135937), t215733, uint32_t(3)); }); });
(void)({ const Value t215735 = P14_88961; ({ const Value t215736[] = {({ const Value t215737[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_3787, undefined, t215737, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t215735, NM(1806), SITE(135938), t215736, uint32_t(4)); }); });
(void)({ const Value t215738 = P14_88961; ({ const Value t215739[] = {({ const Value t215740[] = {TX(12842)}; call(G.half2_3782, undefined, t215740, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t215738, NM(183), SITE(135939), t215739, uint32_t(4)); }); });
(void)({ const Value t215741 = P14_88961; ({ const Value t215742[] = {({ const Value t215743[] = {TX(12844)}; call(G.half2_3782, undefined, t215743, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.7), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.24)})})}; invoke(t215741, NM(236), SITE(135940), t215742, uint32_t(4)); }); });
(void)({ const Value t215744 = P14_88961; ({ const Value t215745[] = {({ const Value t215746[] = {TX(12845)}; call(G.half2_3782, undefined, t215746, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t215744, NM(181), SITE(135941), t215745, uint32_t(3)); }); });
for (Walk t215747(listed({Value((-43.0)), Value(43.0)})); t215747.next();) { Value x_88966 = t215747.now();
{
(void)({ const Value t215748 = P14_88961; ({ const Value t215749[] = {({ const Value t215750[] = {Value((num(x_88966) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_3787, undefined, t215750, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t215748, NM(181), SITE(135942), t215749, uint32_t(2)); }); });
(void)({ const Value t215751 = P14_88961; ({ const Value t215752[] = {({ const Value t215753[] = {Value((num(x_88966) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_3787, undefined, t215753, uint32_t(5)); }), Value(0.4), TX(2532), Value(0.5)}; invoke(t215751, NM(183), SITE(135943), t215752, uint32_t(4)); }); });
}
}
(void)({ const Value t215754 = P14_88961; ({ const Value t215755[] = {({ const Value t215756[] = {TX(12846)}; call(G.half2_3782, undefined, t215756, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t215754, NM(236), SITE(135944), t215755, uint32_t(4)); }); });
(void)({ const Value t215757 = P14_88961; ({ const Value t215758[] = {({ const Value t215759[] = {TX(12847)}; call(G.arch2_3783, undefined, t215759, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t215757, NM(183), SITE(135945), t215758, uint32_t(4)); }); });
(void)({ const Value t215760 = P14_88961; ({ const Value t215761[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t215760, NM(573), SITE(135946), t215761, uint32_t(4)); }); });
(void)({ const Value t215762 = P14_88961; ({ const Value t215763[] = {({ const Value t215764[] = {TX(12848)}; call(G.run4_3785, undefined, t215764, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215762, NM(1805), SITE(135947), t215763, uint32_t(4)); }); });
return undefined;
}
// draw 129584
Value w15140(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89107 = c[0]; 
(void)({ const Value t217062[] = {P14_89107, Value(2.0), Value(25.0)}; call(G.stalks_3796, undefined, t217062, uint32_t(3)); });
Value c2_89108 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t217063(listed({Value((-1.0)), Value(1.0)})); t217063.next();) { Value k_89110 = t217063.now();
{
(void)({ const Value t217064[] = {P14_89107, listed({listed({Value((num(k_89110) * 6.0)), Value(1.8)}), listed({Value((num(k_89110) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_89108}; call(G.spoke2_3794, undefined, t217064, uint32_t(5)); });
(void)({ const Value t217065 = P14_89107; ({ const Value t217066[] = {({ const Value t217067[] = {Value((num(k_89110) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov2_3786, undefined, t217067, uint32_t(3)); }), TX(1424)}; invoke(t217065, NM(181), SITE(136376), t217066, uint32_t(2)); }); });
}
}
(void)({ const Value t217068[] = {P14_89107, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_89108}; call(G.spoke2_3794, undefined, t217068, uint32_t(5)); });
(void)({ const Value t217069 = P14_89107; ({ const Value t217070[] = {({ const Value t217071[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov2_3786, undefined, t217071, uint32_t(3)); }), TX(1424)}; invoke(t217069, NM(181), SITE(136377), t217070, uint32_t(2)); }); });
(void)({ const Value t217072[] = {P14_89107, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_3793, undefined, t217072, uint32_t(4)); });
Value h4_89109 = ({ const Value t217073[] = {TX(13084)}; call(G.shut_3784, undefined, t217073, uint32_t(1)); });
(void)({ const Value t217074 = P14_89107; ({ const Value t217075[] = {h4_89109, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t217074, NM(181), SITE(136378), t217075, uint32_t(2)); }); });
(void)({ const Value t217076 = P14_89107; ({ const Value t217077[] = {h4_89109, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217076, NM(236), SITE(136379), t217077, uint32_t(4)); }); });
(void)({ const Value t217078 = P14_89107; ({ const Value t217079[] = {h4_89109, Value(0.4), TX(1424), Value(0.7)}; invoke(t217078, NM(183), SITE(136380), t217079, uint32_t(4)); }); });
(void)({ const Value t217080 = P14_89107; ({ const Value t217081[] = {({ const Value t217082[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov2_3786, undefined, t217082, uint32_t(3)); }), TX(1424)}; invoke(t217080, NM(181), SITE(136381), t217081, uint32_t(2)); }); });
(void)({ const Value t217083 = P14_89107; ({ const Value t217084[] = {({ const Value t217085[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov2_3786, undefined, t217085, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t217083, NM(183), SITE(136382), t217084, uint32_t(4)); }); });
return undefined;
}
// dim10 130422
Value w15176(const Call& c) { (void)c;     Value P14_89338 = c[0]; Value d_89339 = c[1]; Value w_89340 = c[2]; Value a2_89341 = c[3]; 
if (!truthy(get(get(P14_89338, NM(112), SITE(136922)), NM(381), SITE(136923)))) {
(void)({ const Value t218574 = P14_89338; ({ const Value t218575[] = {d_89339, w_89340, TX(1424), a2_89341}; invoke(t218574, NM(1805), SITE(136924), t218575, uint32_t(4)); }); });
}
return undefined;
}
// function 131948
Value w15392(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_90206 = c.fn->held_()[0]; const Value p_90236 = c.fn->held_()[1]; const Value b_90235 = c.fn->held_()[2]; const Value id_90241 = c.fn->held_()[3]; const Value g_90233 = c.fn->held_()[4];   
return ({ const Value t220658 = K_90206; ({ const Value t220659[] = {get(p_90236, NM(135), SITE(138104)), get(b_90235, NM(83), SITE(138105)), get(b_90235, NM(108), SITE(138106)), ({ Obj* t220660 = object(2); copyInto(t220660, get(p_90236, NM(112), SITE(138107))); t220660->put(NM(114), ({ const Value t220667 = ({ Value t220662; t220662 = ({ const Value t220665 = ({ const Value t220663 = get(self, NM(554), SITE(138108)); ({ const Value t220664[] = {id_90241}; invoke(t220663, NM(176), SITE(138109), t220664, uint32_t(1)); }); }); if (t220665.none()) goto L220661; get(t220665, NM(504), SITE(138110)); }); L220661: t220662; }); truthy(t220667) ? t220667 : Value(({ double t220666 = (less(get(g_90233, NM(100), SITE(138111)), Value(0.0), 1) ? 1.0 : (-1.0)); (t220666 * ((Jmod(num(get(b_90235, NM(356), SITE(138112))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t220660}; })}; invoke(t220658, NM(946), SITE(138113), t220659, uint32_t(4)); }); });
}
// glows 132395
Value w15447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3276), SITE(138616)))) {
for (Walk t221338(get(get(self, NM(3276), SITE(138617)), NM(258), SITE(138618))); t221338.next();) { const Value t221339 = listOf(t221338.now()); Value p_90602 = element(t221339, 0.0); Value c2_90603 = element(t221339, 1.0); Value r_90604 = element(t221339, 2.0);
(void)({ const Value t221340 = get(self, NM(1385), SITE(138619)); ({ const Value t221341[] = {listed({({ Value t221342 = element(p_90602, 0.0); add(t221342, element(get(get(self, NM(1385), SITE(138620)), NM(805), SITE(138621)), 0.0)); }), ({ Value t221343 = element(p_90602, 1.0); add(t221343, element(get(get(self, NM(1385), SITE(138622)), NM(805), SITE(138623)), 1.0)); }), ({ Value t221344 = element(p_90602, 2.0); add(t221344, element(get(get(self, NM(1385), SITE(138624)), NM(805), SITE(138625)), 2.0)); })}), r_90604, c2_90603, Value(0.5)}; invoke(t221340, NM(826), SITE(138626), t221341, uint32_t(4)); }); });
}
}
Value A3_90596 = get(self, NM(1385), SITE(138627)); Value s2_90597 = get(A3_90596, NM(1200), SITE(138628)); Value w_90598 = get(self, NM(4), SITE(138629)); Value e_90599 = get(A3_90596, NM(805), SITE(138630)); Value time_90600 = get(A3_90596, NM(1271), SITE(138631)); Value spot6_90601 = Value(function(w15448, "spot6", 6, {A3_90596, e_90599, self}, 2));
for (Walk t221345(get(self, NM(74), SITE(138632))); t221345.next();) { Value q2_90612 = t221345.now();
{
Value S37_90613 = ({ const Value t221346[] = {w_90598, q2_90612}; call(G.lockState_2656, undefined, t221346, uint32_t(2)); }); double jr_90614 = ((30.0 - num(({ const Value t221347[] = {({ const Value t221348 = w_90598; ({ const Value t221349[] = {get(q2_90612, NM(95), SITE(138633))}; invoke(t221348, NM(116), SITE(138634), t221349, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t221347, uint32_t(1)); }))) + 0.7);
(void)({ const Value t221350 = get(q2_90612, NM(1585), SITE(138635)); ({ const Value t221351[] = {Value(function(w15449, "", 2, {s2_90597, S37_90613, time_90600, spot6_90601, Value(jr_90614)}, 2))}; invoke(t221350, NM(21), SITE(138636), t221351, uint32_t(1)); }); });
{ double i_90626 = 0.0;
for (; ({ double t221353 = i_90626; less(Value(t221353), get(q2_90612, NM(1586), SITE(138637)), 0); }); (i_90626 = (i_90626 + 1.0))) {
{
Value a2_90627 = ({ Value t221354 = get(q2_90612, NM(1585), SITE(138638)); element(t221354, i_90626); }); Value b_90628 = ({ Value t221355 = get(q2_90612, NM(1585), SITE(138639)); element(t221355, (i_90626 + 1.0)); });
if ((less(b_90628, s2_90597, 0) || less(a2_90627, add(s2_90597, Value(260.0)), 1))) {
continue;
}
Value T4_90629 = (truthy(get(q2_90612, NM(84), SITE(138641))) ? ({ const Value t221356[] = {({ Value t221357 = get(S37_90613, NM(221), SITE(138640)); element(t221357, i_90626); })}; call(G.tone_2817, undefined, t221356, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_90632 = (std::ceil((num(add(a2_90627, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t221359 = x_90632; (t221359 < (num(b_90628) - 3.0)); }); (void)(x_90632 = (x_90632 + 6.0))) {
if (less(Value(x_90632), s2_90597, 1)) {
(void)({ const Value t221360[] = {Value(x_90632), Value((-2.95)), Value(5.95), Value(1.9), T4_90629, Value(0.3)}; call(spot6_90601, undefined, t221360, uint32_t(6)); });
}
} }
if (((({ double t221361 = std::fabs((num(a2_90627) - num(s2_90597))); Jmin(t221361, std::fabs((num(b_90628) - num(s2_90597)))); }) > 90.0) && ({ Value t221363 = ({ const Value t221362[] = {q2_90612, s2_90597}; call(G.roomAt_2652, undefined, t221362, uint32_t(2)); }); !equal(t221363, Value(i_90626)); }))) {
continue;
}
double d_90630 = std::fabs(num(({ Value t221364 = get(S37_90613, NM(217), SITE(138642)); element(t221364, i_90626); }))); double m3_90631 = (truthy(get(q2_90612, NM(84), SITE(138645))) ? ({ double t221368 = (0.3 * num(({ const Value t221365[] = {Value((d_90630 / 0.12))}; call(G.clamp4_222, undefined, t221365, uint32_t(1)); }))); (t221368 * num(({ const Value t221366[] = {({ Value t221367 = get(S37_90613, NM(221), SITE(138643)); element(t221367, i_90626); }), Value(0.01), Value(0.12)}; call(G.ease_225, undefined, t221366, uint32_t(3)); }))); }) : (0.34 * num(({ Value t221369 = get(S37_90613, NM(1592), SITE(138644)); element(t221369, i_90626); }))));
if ((m3_90631 > 0.02)) {
{
{ double x_90633 = (std::ceil((num(add(a2_90627, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t221371 = x_90633; (t221371 < (num(b_90628) - 2.0)); }); (void)(x_90633 = (x_90633 + 6.0))) {
if ((({ double t221372 = x_90633; less(Value(t221372), add(s2_90597, Value(1.0)), 1); }) && ({ double t221373 = x_90633; less(Value(t221373), add(s2_90597, Value(90.0)), 0); }))) {
for (Walk t221374(listed({listed({Value((jr_90614 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t221374.next();) { const Value t221375 = listOf(t221374.now()); Value o_90634 = element(t221375, 0.0); Value z_90635 = element(t221375, 1.0);
{ double n3_90636 = 0.0;
for (; (n3_90636 < 2.0); (n3_90636 = (n3_90636 + 1.0))) {
{
double u_90637 = Jmod(({ double t221378 = ({ double t221377 = (num(time_90600) * (truthy(get(q2_90612, NM(84), SITE(138646))) ? 0.42 : 1.3)); (t221377 + (n3_90636 / 2.0)); }); (t221378 + std::fabs(std::sin(num(add(Value((x_90633 * 7.3)), z_90635))))); }), 1.0);
(void)({ const Value t221379[] = {Value((x_90633 + (u_90637 * 0.8))), Value((num(o_90634) - (num(z_90635) * (1.2 + (1.2 * u_90637))))), Value((truthy(n3_90636) ? (5.6 - (2.4 * u_90637)) : (0.3 + (1.8 * u_90637)))), Value((1.3 + (2.4 * u_90637))), (truthy(get(q2_90612, NM(84), SITE(138647))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_90631) * std::sin((M_PI * Jmin(1.0, ((u_90637 * 1.1) + 0.06))))))}; call(spot6_90601, undefined, t221379, uint32_t(6)); });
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
// P14 132520
Value f15456(Value X_90673, Value o_90674, Value u_90675, Value v_90676, Value c2_90677, Value a2_90678, Value T4_90667, Box* n3_90670, Value eye4_90668, Value F6_90669, Value w_90666, Value dark5_90662) { 
Value e_90679 = ({ const Value t221527 = T4_90667; ({ const Value t221528[] = {X_90673, Value(object())}; invoke(t221527, NM(53), SITE(138761), t221528, uint32_t(2)); }); }); double i_90680 = (num(n3_90670->v) * 9.0);
(void)({ const double t221531 = ({ Value t221530 = ({ Value t221529 = get(e_90679, NM(7), SITE(138762)); add(t221529, Value((std::cos(num(get(e_90679, NM(95), SITE(138763)))) * num(o_90674)))); }); (num(t221530) - num(element(eye4_90668, 0.0))); }); put(F6_90669, Value(i_90680), Value(t221531)); t221531; });
(void)({ const double t221535 = ({ Value t221534 = add(({ const Value t221532 = w_90666; ({ const Value t221533[] = {X_90673}; invoke(t221532, NM(40), SITE(138764), t221533, uint32_t(1)); }); }), Value(0.2)); (num(t221534) - num(element(eye4_90668, 1.0))); }); put(F6_90669, Value((i_90680 + 1.0)), Value(t221535)); t221535; });
(void)({ const double t221538 = ({ Value t221537 = ({ Value t221536 = get(e_90679, NM(108), SITE(138765)); add(t221536, Value((std::sin(num(get(e_90679, NM(95), SITE(138766)))) * num(o_90674)))); }); (num(t221537) - num(element(eye4_90668, 2.0))); }); put(F6_90669, Value((i_90680 + 2.0)), Value(t221538)); t221538; });
(void)({ const Value t221539 = u_90675; put(F6_90669, Value((i_90680 + 3.0)), t221539); t221539; });
(void)({ const Value t221540 = v_90676; put(F6_90669, Value((i_90680 + 4.0)), t221540); t221540; });
{ double k_90681 = 0.0;
for (; (k_90681 < 3.0); (k_90681 = (k_90681 + 1.0))) {
(void)({ double t221543 = ((i_90680 + 5.0) + k_90681); ({ const double t221542 = (num(element(c2_90677, k_90681)) / 255.0); put(F6_90669, Value(t221543), Value(t221542)); t221542; }); });
} }
(void)({ const double t221544 = (num(a2_90678) * num(dark5_90662)); put(F6_90669, Value((i_90680 + 8.0)), Value(t221544)); t221544; });
(n3_90670->v = Value((num(n3_90670->v) + 1.0)));
return undefined;
}
// door 135546
Value w15727(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92275 = c[0]; 
Value I2_92276 = TX(13531); Value M7_92277 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t226059 = D9_92275; ({ const Value t226060[] = {I2_92276, M7_92277}; invoke(t226059, NM(236), SITE(142455), t226060, uint32_t(2)); }); });
(void)({ const Value t226061 = D9_92275; ({ const Value t226062[] = {I2_92276, Value(0.6), TX(2549), Value(0.85)}; invoke(t226061, NM(47), SITE(142456), t226062, uint32_t(4)); }); });
(void)({ const Value t226063 = D9_92275; ({ const Value t226064[] = {({ const Value t226065 = D9_92275; ({ const Value t226066[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t226065, NM(15), SITE(142457), t226066, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t226063, NM(181), SITE(142458), t226064, uint32_t(4)); }); });
(void)({ const Value t226067 = D9_92275; ({ const Value t226068[] = {TX(13532), Value(1.7), TX(1423), Value(1.0), Value(3.0)}; invoke(t226067, NM(183), SITE(142459), t226068, uint32_t(5)); }); });
(void)({ const Value t226069 = D9_92275; ({ const Value t226070[] = {TX(13533), Value(0.35), TX(1575), Value(0.5), Value(3.0)}; invoke(t226069, NM(183), SITE(142460), t226070, uint32_t(5)); }); });
(void)({ const Value t226071[] = {D9_92275, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_4133, undefined, t226071, uint32_t(5)); });
(void)({ const Value t226072 = D9_92275; ({ const Value t226073[] = {TX(13534), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t226072, NM(181), SITE(142461), t226073, uint32_t(4)); }); });
(void)({ const Value t226074 = D9_92275; ({ const Value t226075[] = {TX(13535), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t226074, NM(183), SITE(142462), t226075, uint32_t(5)); }); });
{ double i_92278 = 0.0;
for (; (i_92278 < 6.0); (i_92278 = (i_92278 + 1.0))) {
(void)({ const Value t226077 = D9_92275; ({ const Value t226078[] = {listed({listed({Value(4.0), Value((30.0 + (i_92278 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_92278 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t226077, NM(183), SITE(142463), t226078, uint32_t(4)); }); });
} }
(void)({ const Value t226079 = D9_92275; ({ const Value t226080[] = {TX(13536), Value(0.4), TX(2549), Value(0.5)}; invoke(t226079, NM(47), SITE(142464), t226080, uint32_t(4)); }); });
return undefined;
}
// sheet6 136606
Value w15791(const Call& c) { (void)c;      
return ({ const Value t227368 = global(NM(5), SITE(143087)); ({ const Value t227369[] = {TX(18)}; invoke(t227368, NM(39), SITE(143088), t227369, uint32_t(1)); }); });
}
// lowest 136816
Value w15825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_92598 = c[0]; Value box10_92599 = c[1]; Value k_92600 = c[2]; Value q2_92601 = c[3]; 
Value D9_92602 = ({ const Value t227585[] = {i_92598, get(element(G.ENDS_3971, i_92598), NM(1451), SITE(143259))}; call(G.chief_194, undefined, t227585, uint32_t(2)); }); Value f3_92603 = ({ const Value t227586 = get(q2_92601, NM(423), SITE(143260)); truthy(t227586) ? t227586 : Value(function(w15826, "", 0, {}, 2)); }); Value m3_92604 = ({ const Value t227587[] = {i_92598, box10_92599, k_92600}; call(G.aside4_4157, undefined, t227587, uint32_t(3)); });
double y_92605 = (-INFINITY);
for (Walk t227588(({ Arr* t227590 = array(2); t227590->push(listed({get(D9_92602, NM(7), SITE(143261)), get(D9_92602, NM(8), SITE(143262)), get(D9_92602, NM(126), SITE(143263))})); spread(t227590, ({ const Value t227591[] = {i_92598}; call(G.large_185, undefined, t227591, uint32_t(1)); })); Value{t227590}; })); t227588.next();) { const Value t227589 = listOf(t227588.now()); Value cx_92606 = element(t227589, 0.0); Value cy_92607 = element(t227589, 1.0); Value r_92608 = element(t227589, 2.0);
(void)(y_92605 = ({ double t227597 = y_92605; Jmax(t227597, ({ double t227596 = ((num(r_92608) - num(cy_92607)) * num(k_92600)); (t227596 - ({ Value t227595 = get(box10_92599, NM(182), SITE(143264)); (num(t227595) * num(({ const Value t227592[] = {Value((0.5 + ({ double t227593 = (((num(cx_92606) - num(r_92608)) - num(m3_92604)) * num(k_92600)); (t227593 / num(get(box10_92599, NM(4), SITE(143265)))); }))), Value((0.5 + ({ double t227594 = ((num(add(cx_92606, r_92608)) - num(m3_92604)) * num(k_92600)); (t227594 / num(get(box10_92599, NM(4), SITE(143266)))); })))}; call(f3_92603, undefined, t227592, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_92601, NM(1133), SITE(143267)))) {
for (Walk t227598(({ const Value t227600[] = {i_92598, get(element(G.ENDS_3971, i_92598), NM(1451), SITE(143268))}; call(G.small_189, undefined, t227600, uint32_t(2)); })); t227598.next();) { const Value t227599 = listOf(t227598.now()); Value a2_92609 = element(t227599, 0.0); Value b_92610 = element(t227599, 1.0); Value low9_92611 = element(t227599, 2.0);
(void)(y_92605 = ({ double t227606 = y_92605; Jmax(t227606, ({ double t227605 = ((-num(low9_92611)) * num(k_92600)); (t227605 - ({ Value t227604 = get(box10_92599, NM(182), SITE(143269)); (num(t227604) * num(({ const Value t227601[] = {Value((0.5 + ({ double t227602 = ((num(a2_92609) - num(m3_92604)) * num(k_92600)); (t227602 / num(get(box10_92599, NM(4), SITE(143270)))); }))), Value((0.5 + ({ double t227603 = ((num(b_92610) - num(m3_92604)) * num(k_92600)); (t227603 / num(get(box10_92599, NM(4), SITE(143271)))); })))}; call(f3_92603, undefined, t227601, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_92605);
}
// function 137420
Value w15873(const Call& c) { (void)c;     Value q2_92824 = c[0]; 
return Value(({ Value t228261 = get(q2_92824, NM(1136), SITE(143917)); less(t228261, get(q2_92824, NM(873), SITE(143918)), 3); }));
}
// function 137591
Value w15888(const Call& c) { (void)c;     Value a2_92937 = c[0]; Value p_92938 = c[1]; 
return add(a2_92937, element(p_92938, 0.0));
}
// function 137596
Value w15893(const Call& c) { (void)c;   const Value at14_92942 = c.fn->held_()[0];  Value b_92947 = c[0]; 
return Value((less(element(b_92947, 0.0), at14_92942, 2) && less(element(b_92947, 2.0), at14_92942, 3)));
}
// stand 140313
Value w16078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94063 = c[0]; Value u_94064 = c[1]; Value h4_94065 = c[2]; Value pitch_94066 = c[3]; Value heave_94067 = c[4]; Value lie2_94068 = c[5]; 
Value C5_94069 = get(self, NM(128), SITE(146975)); Value s2_94070 = get(self, NM(106), SITE(146976)); double big3_94071 = Jmin(1.0, num(h4_94065)); Value k_94072 = get(C5_94069, NM(56), SITE(146977)); double heavy_94073 = ((equal(k_94072, TX(1285)) || equal(k_94072, TX(2977))) ? 0.35 : 1.0); double sw_94074 = (1.0 - std::exp(((-Jmax(0.0, (num(u_94064) - 0.03))) * 5.5))); double way3_94075 = ({ const double t232020 = (less(element(s2_94070, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(80), Value(t232020), SITE(146978)); t232020; });
(void)({ const double t232021 = ((((way3_94075 * (0.06 + (0.17 * std::fabs(num(element(s2_94070, 0.0)))))) * big3_94071) * sw_94074) * heavy_94073); set(p_94063, NM(602), Value(t232021), SITE(146979)); t232021; });
(void)({ const double t232024 = ({ double t232023 = (-std::sin(num(get(p_94063, NM(602), SITE(146980))))); (t232023 * ({ double t232022 = (num(get(C5_94069, NM(58), SITE(146981))) / 2.0); (t232022 - num(get(p_94063, NM(1829), SITE(146982)))); })); }); set(p_94063, NM(84), Value(t232024), SITE(146983)); t232024; });
(void)({ const double t232027 = ({ double t232026 = ({ double t232025 = ((((way3_94075 * 0.1) * big3_94071) * heavy_94073) * std::exp(((-num(u_94064)) * 2.6))); (t232025 * std::sin(((num(u_94064) * G.TAU63_4285) * 1.35))); }); (t232026 + ((num(element(s2_94070, 1.0)) * 0.012) * big3_94071)); }); set(p_94063, NM(544), Value(t232027), SITE(146984)); t232027; });
(void)({ const Value t232028 = heave_94067; set(p_94063, NM(635), t232028, SITE(146985)); t232028; });
if (truthy(pitch_94066)) {
(void)({ const Value t232029 = self; ({ const Value t232030[] = {p_94063, pitch_94066, get(C5_94069, NM(359), SITE(146986))}; invoke(t232029, NM(639), SITE(146987), t232030, uint32_t(3)); }); });
}
if (less(lie2_94068, Value(0.0), 1)) {
{
(void)({ const double t232032 = ({ double t232031 = ((way3_94075 * num(lie2_94068)) * 82.0); (t232031 * G.D6_4286); }); set(p_94063, NM(544), Value(t232032), SITE(146988)); t232032; });
(void)({ const Value t232033 = p_94063; const Value t232035 = get(t232033, NM(635), SITE(146989)); const Value t232036 = add(t232035, Value((0.16 * num(lie2_94068)))); set(t232033, NM(635), t232036, SITE(146990)); t232036; });
(void)({ const Value t232037 = p_94063; const Value t232039 = get(t232037, NM(169), SITE(146991)); const double t232040 = (num(t232039) * (1.0 - num(lie2_94068))); set(t232037, NM(169), Value(t232040), SITE(146992)); t232040; });
}
}
return undefined;
}
// function 141273
Value w16167(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t233424 = listOf(c[0]); Value r_94651 = element(t233424, 0.0); Value m3_94652 = element(t233424, 1.0); Value c2_94653 = element(t233424, 2.0); 
(void)({ const Value t233425 = null; set(self, NM(2697), t233425, SITE(148329)); t233425; });
if (!truthy(({ const Value t233426 = r_94651; invoke(t233426, NM(3522), SITE(148330), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t233428 = get(self, NM(3520), SITE(148331)); ({ const Value t233427 = G.CANNOT_213; set(t233428, NM(3521), t233427, SITE(148332)); t233427; }); });
return undefined;
}
}
(void)({ const Value t233429 = get(m3_94652, NM(92), SITE(148333)); set(self, NM(92), t233429, SITE(148334)); t233429; });
(void)({ const Value t233430 = get(c2_94653, NM(3523), SITE(148335)); set(self, NM(3523), t233430, SITE(148336)); t233430; });
(void)({ const Value t233431 = made(SHAPE(2236), {null, null, Value(false), Value(0.0)}); set(self, NM(90), t233431, SITE(148337)); t233431; });
(void)({ const Value t233433 = ({ const Value t233432[] = {get(self, NM(90), SITE(148338))}; construct(get(r_94651, NM(3524), SITE(148339)), t233432, uint32_t(1)); }); set(self, NM(1475), t233433, SITE(148340)); t233433; });
return undefined;
}
// function 141916
Value w16208(const Call& c) { (void)c;     Value c2_94924 = c[0]; 
return Value(equal(get(get(c2_94924, NM(1169), SITE(149290)), NM(3538), SITE(149291)), Value(8.0)));
}
// again 142936
Value w16328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235391 = self; invoke(t235391, NM(1273), SITE(150263), nullptr, uint32_t(0)); });
(void)({ const double t235392 = 0.0; set(self, NM(2138), Value(t235392), SITE(150264)); t235392; });
(void)({ const double t235393 = 0.0; set(self, NM(3584), Value(t235393), SITE(150265)); t235393; });
(void)({ const Value t235396 = ({ const Value t235394 = get(self, NM(445), SITE(150266)); ({ const Value t235395[] = {Value(function(w16329, "", 1, {}, 2))}; invoke(t235394, NM(52), SITE(150267), t235395, uint32_t(1)); }); }); set(self, NM(445), t235396, SITE(150268)); t235396; });
double one8_95196 = 0.0;
for (Walk t235397(({ Arr* t235398 = array(1); spread(t235398, get(self, NM(1358), SITE(150269))); Value{t235398}; })); t235397.next();) { Value v_95198 = t235397.now();
if ((({ Value t235399 = get(v_95198, NM(504), SITE(150270)); (num(t235399) - num(get(self, NM(122), SITE(150271)))); }) > 2.5)) {
(void)({ const Value t235400 = self; ({ const Value t235401[] = {v_95198, Value((truthy(({ const double t235402 = one8_95196; one8_95196 = (t235402 + 1.0); t235402; })) ? 0.9 : 2.5))}; invoke(t235400, NM(913), SITE(150272), t235401, uint32_t(2)); }); });
}
}
return undefined;
}
// function 143792
Value w16487(const Call& c) { (void)c;     Value e_95569 = c[0]; 
return Value((({ Value t237182 = ({ const Value t237178 = e_95569; ({ const Value t237179[] = {TX(199)}; invoke(t237178, NM(53), SITE(151756), t237179, uint32_t(1)); }); }); (num(t237182) * num(({ const Value t237180 = e_95569; ({ const Value t237181[] = {Value((-1.0)), Value(4.0)}; invoke(t237180, NM(377), SITE(151757), t237181, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143825
Value w16517(const Call& c) { (void)c;     Value e_95599 = c[0]; 
return Value((({ Value t237361 = ({ const Value t237357 = e_95599; ({ const Value t237358[] = {TX(3334), TX(8154), TX(182)}; invoke(t237357, NM(53), SITE(151845), t237358, uint32_t(3)); }); }); (num(t237361) * num(({ const Value t237359 = e_95599; ({ const Value t237360[] = {Value((-3.0)), Value(2.0)}; invoke(t237359, NM(377), SITE(151846), t237360, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143901
Value w16588(const Call& c) { Globals& G = *now_; (void)c;     Value e_95670 = c[0]; 
return Value(({ double t237927 = ({ double t237924 = ({ double t237923 = ({ Value t237921 = (equal(get(e_95670, NM(78), SITE(152088)), TX(42)) ? Value(1.0) : ({ const Value t237918[] = {e_95670, TX(14006), TX(14061), TX(175), TX(6573)}; call(G.at12_4391, undefined, t237918, uint32_t(5)); })); (num(t237921) * num(({ const Value t237919 = e_95670; ({ const Value t237920[] = {Value(2000.0)}; invoke(t237919, NM(197), SITE(152089), t237920, uint32_t(1)); }); }))); }); (t237923 * num(({ const Value t237922[] = {e_95670, Value(19.4), Value(21.6)}; call(G.hours_4392, undefined, t237922, uint32_t(3)); }))); }); (t237924 * (((equal(get(e_95670, NM(1901), SITE(152090)), Value(2.0)) || equal(get(e_95670, NM(1901), SITE(152091)), Value(5.0))) || equal(get(e_95670, NM(1901), SITE(152092)), Value(6.0))) ? 1.0 : 0.0)); }); (t237927 * num(({ const Value t237925 = e_95670; ({ const Value t237926[] = {Value(60.0), Value(330.0)}; invoke(t237925, NM(395), SITE(152093), t237926, uint32_t(2)); }); }))); }));
}
// function 143903
Value w16590(const Call& c) { Globals& G = *now_; (void)c;     Value e_95672 = c[0]; 
return Value((({ double t237951 = (truthy(({ const Value t237942 = ({ const Value t237938 = e_95672; ({ const Value t237939[] = {Value(2500.0)}; invoke(t237938, NM(197), SITE(152097), t237939, uint32_t(1)); }); }); truthy(t237942) ? t237942 : ({ const Value t237940 = e_95672; ({ const Value t237941[] = {TX(52)}; invoke(t237940, NM(53), SITE(152098), t237941, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t237951 * num(((equal(get(e_95672, NM(78), SITE(152107)), TX(35)) || equal(get(e_95672, NM(78), SITE(152108)), TX(42))) ? (equal(get(e_95672, NM(333), SITE(152102)), Value(365.0)) ? ({ const Value t237943[] = {get(e_95672, NM(102), SITE(152099)), Value(23.7), Value(23.95)}; call(G.up3_4389, undefined, t237943, uint32_t(3)); }) : Value((equal(get(e_95672, NM(333), SITE(152101)), Value(1.0)) ? (1.0 - num(({ const Value t237944[] = {get(e_95672, NM(102), SITE(152100)), Value(0.8), Value(1.3)}; call(G.up3_4389, undefined, t237944, uint32_t(3)); }))) : 0.0))) : (equal(get(e_95672, NM(78), SITE(152106)), TX(653)) ? Value(({ double t237949 = ({ double t237947 = (equal(get(e_95672, NM(1901), SITE(152103)), Value(6.0)) ? 1.0 : 0.0); (t237947 * num(({ const Value t237945 = e_95672; ({ const Value t237946[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t237945, NM(395), SITE(152104), t237946, uint32_t(3)); }); }))); }); (t237949 * num(({ const Value t237948[] = {e_95672, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_4392, undefined, t237948, uint32_t(4)); }))); })) : (equal(get(e_95672, NM(333), SITE(152105)), Value(185.0)) ? ({ const Value t237950[] = {e_95672, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_4392, undefined, t237950, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 143919
Value w16607(const Call& c) { Globals& G = *now_; (void)c;     Value e_95689 = c[0]; 
return Value(({ double t238042 = ({ double t238039 = ({ Value t238037 = ({ const Value t238034[] = {e_95689, TX(1875), TX(7282)}; call(G.at12_4391, undefined, t238034, uint32_t(3)); }); (num(t238037) * num(({ const Value t238035 = e_95689; ({ const Value t238036[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t238035, NM(395), SITE(152152), t238036, uint32_t(3)); }); }))); }); (t238039 * num(({ const Value t238038[] = {get(e_95689, NM(104), SITE(152153)), Value(23.0), Value(27.0)}; call(G.up3_4389, undefined, t238038, uint32_t(3)); }))); }); (t238042 * num(({ const Value t238040 = e_95689; ({ const Value t238041[] = {Value(16.0), Value(28.0)}; invoke(t238040, NM(377), SITE(152154), t238041, uint32_t(2)); }); }))); }));
}
// function 143957
Value w16634(const Call& c) { (void)c;     Value e_95719 = c[0]; 
return Value(1.0);
}
// function 144075
Value w16700(const Call& c) { (void)c;     Value e_95790 = c[0]; 
return Value(({ double t238545 = ({ Value t238542 = ({ const Value t238538 = e_95790; ({ const Value t238539[] = {TX(88), TX(7993), TX(1799)}; invoke(t238538, NM(53), SITE(152407), t238539, uint32_t(3)); }); }); (num(t238542) * (truthy(({ const Value t238540 = e_95790; ({ const Value t238541[] = {TX(1743)}; invoke(t238540, NM(53), SITE(152408), t238541, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t238545 * num(({ Value t238544 = ({ Value t238543 = get(e_95790, NM(3664), SITE(152409)); add(t238543, Value((num(get(e_95790, NM(3665), SITE(152410))) * 1.4))); }); add(t238544, Value((0.3 * num(get(e_95790, NM(263), SITE(152411)))))); }))); }));
}
// function 144401
Value w16820(const Call& c) { (void)c;     Value k_95994 = c[0]; 
return ({ const Value t239646 = k_95994; ({ const Value t239647[] = {regex(TX(14065), ""), TX(2)}; invoke(t239646, NM(1537), SITE(153194), t239647, uint32_t(2)); }); });
}
// drone 144676
Value w16857(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96139 = c[0]; Value k_96140 = c[1]; Value x_96141 = c[2]; Value z_96142 = c[3]; Value L3_96143 = c[4]; Value t240115 = c[5]; if (t240115.undef()) t240115 = Value(1.0); Value on13_96144 = t240115; Value t240116 = c[6]; if (t240116.undef()) t240116 = Value(object()); Value more7_96145 = t240116; 
Value T4_96146 = (equal(k_96140, TX(3782)) ? listed({TX(3782)}) : ({ const Value t240117 = self; ({ const Value t240118[] = {k_96140}; invoke(t240117, NM(3693), SITE(153639), t240118, uint32_t(1)); }); }));
if ((less(on13_96144, Value(0.02), 2) || !truthy(lengthOf(T4_96146, SITE(153640))))) {
return ({ ({ const Value t240119 = get(self, NM(3668), SITE(153641)); ({ const Value t240120[] = {id_96139}; invoke(t240119, NM(496), SITE(153642), t240120, uint32_t(1)); }); }); undefined; });
}
double spl_96147 = ({ Value t240125 = ({ const Value t240121 = get(more7_96145, NM(13), SITE(153643)); !t240121.none() ? t240121 : Value(99.0); }); Jmin(num(t240125), num(add(({ const Value t240122 = self; ({ const Value t240123[] = {L3_96143, x_96141, z_96142, ({ const Value t240124 = get(more7_96145, NM(182), SITE(153644)); truthy(t240124) ? t240124 : Value(6.0); })}; invoke(t240122, NM(3692), SITE(153645), t240123, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_96144))))))); });
if ((spl_96147 < 17.0)) {
return ({ ({ const Value t240126 = get(self, NM(3668), SITE(153646)); ({ const Value t240127[] = {id_96139}; invoke(t240126, NM(496), SITE(153647), t240127, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t240128 = get(self, NM(1125), SITE(153648)); ({ const Value t240129[] = {id_96139}; invoke(t240128, NM(232), SITE(153649), t240129, uint32_t(1)); }); });
Value d_96148 = ({ const Value t240130 = get(self, NM(3668), SITE(153650)); ({ const Value t240131[] = {id_96139}; invoke(t240130, NM(176), SITE(153651), t240131, uint32_t(1)); }); });
if (truthy(d_96148)) {
(void)({ const Value t240132 = global(NM(50), SITE(153652)); ({ const Value t240133[] = {d_96148, made(SHAPE(2306), {x_96141, z_96142, Value(spl_96147), ({ const Value t240134 = get(more7_96145, NM(2649), SITE(153653)); truthy(t240134) ? t240134 : Value(0.0); }), ({ const Value t240135 = get(more7_96145, NM(299), SITE(153654)); truthy(t240135) ? t240135 : Value(0.0); })})}; invoke(t240132, NM(427), SITE(153655), t240133, uint32_t(2)); }); });
} else {
(void)({ const Value t240136 = get(self, NM(3668), SITE(153656)); ({ const Value t240137[] = {id_96139, made(SHAPE(2307), {id_96139, element(T4_96146, ({ double t240140 = double(i32(({ Value t240139 = ({ const Value t240138[] = {Value(double(i32(Jround(num(x_96141))) & i32(65535.0))), Value(48.0)}; call(G.hash_226, undefined, t240138, uint32_t(2)); }); (num(t240139) * num(lengthOf(T4_96146, SITE(153657)))); })) | i32(0.0)); Jmod(t240140, num(lengthOf(T4_96146, SITE(153658)))); })), x_96141, z_96142, ({ const Value t240141 = get(more7_96145, NM(182), SITE(153659)); truthy(t240141) ? t240141 : Value(6.0); }), Value(spl_96147), ({ const Value t240142 = get(more7_96145, NM(2649), SITE(153660)); truthy(t240142) ? t240142 : Value(0.0); }), ({ const Value t240143 = get(more7_96145, NM(299), SITE(153661)); truthy(t240143) ? t240143 : Value(0.0); }), ({ const Value t240144 = get(more7_96145, NM(1590), SITE(153662)); truthy(t240144) ? t240144 : Value(1.0); }), ({ const Value t240145 = get(more7_96145, NM(284), SITE(153663)); truthy(t240145) ? t240145 : Value(0.0); })})}; invoke(t240136, NM(179), SITE(153664), t240137, uint32_t(2)); }); });
}
return undefined;
}
// function 146451
Value w17083(const Call& c) { (void)c;   const Value car3_96960 = c.fn->held_()[0]; const Value N8_96961 = c.fn->held_()[1];  Value q2_96973 = c[0]; 
return ({ const Value t242962 = car3_96960; ({ const Value t242963[] = {Value(function(w17084, "", 1, {N8_96961, q2_96973}, 2))}; invoke(t242962, NM(304), SITE(156260), t242963, uint32_t(1)); }); });
}
// nm 147209
double f17162(Value kw_97322, Value r_97323) { 
return (((num(kw_97322) * 30000.0) / M_PI) / num(r_97323));
}
// sc 148264
double f17263(Value d_97906, Value m3_97868) { Globals& G = *now_; 
return ({ double t245747 = (num(m3_97868) * G.Z02_4488); (t245747 / num(add(Value(G.Z02_4488), d_97906))); });
}
Value w17263(const Call& c) { (void)c; const Value m3_97868 = c.fn->held_()[0]; return Value(f17263(c[0], m3_97868)); }
// function 148730
Value w17331(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98243 = c.fn->held_()[0];  Value q2_98277 = c[0]; 
return Value(({ double t246483 = std::fabs((num(s2_98243) - num(get(q2_98277, NM(77), SITE(159315))))); less(Value(t246483), add(get(G.STOP_674, NM(100), SITE(159316)), Value(5.0)), 2); }));
}
// drift 148842
Value w17332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_98287 = c[0]; Value v_98288 = c[1]; Value dt_98289 = c[2]; Value hold4_98290 = c[3]; Value s2_98291 = c[4]; Value goes2_98292 = c[5]; 
double way3_98293 = std::fabs(num(v_98288)); double dir_98294 = Jsign(num(v_98288));
if (((way3_98293 < 0.02) || less(dt_98289, Value(0.0), 2))) {
{
(void)({ const double t246485 = ({ const double t246484 = 0.0; set(self, NM(606), Value(t246484), SITE(159317)); t246484; }); set(self, NM(853), Value(t246485), SITE(159318)); t246485; });
if ((std::fabs(({ Value t246486 = get(self, NM(88), SITE(159319)); (num(t246486) - f17333(d_98287, goes2_98292)); })) < 0.001)) {
(void)({ const double t246487 = f17333(d_98287, goes2_98292); set(self, NM(88), Value(t246487), SITE(159320)); t246487; });
}
(void)({ const Value t246488 = get(self, NM(88), SITE(159321)); set(self, NM(854), t246488, SITE(159322)); t246488; });
return undefined;
}
}
{ double left_98300 = Jmin(num(dt_98289), 0.5);
for (; (left_98300 > 0.000001); (void)(left_98300 = (left_98300 - 0.01))) {
{
double h4_98301 = Jmin(0.01, left_98300); double x_98302 = (num(d_98287) - (num(v_98288) * left_98300)); double L3_98303 = (truthy(({ const Value t246490 = goes2_98292; !truthy(t246490) ? t246490 : Value(((x_98302 * Jsign(num(v_98288))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_98302 * Jsign(num(v_98288))))) : 120.0); double need3_98304 = ((5.2 * std::fabs(({ double t246492 = f17333(Value((truthy(({ const Value t246491 = goes2_98292; !truthy(t246491) ? t246491 : Value(((x_98302 * num(v_98288)) < 0.0)); })) ? 0.0 : (x_98302 + (num(v_98288) * G.EYE5_4493)))), goes2_98292); (t246492 - num(get(self, NM(88), SITE(159323)))); }))) * Jpow((way3_98293 / L3_98303), 2.0)); double most_98305 = Jmax(({ double t246493 = (9.81 * num(hold4_98290)); (t246493 * (1.0 - (0.4 * num(get(self, NM(1288), SITE(159324)))))); }), Jmin(30.0, need3_98304));
Value a2_98306 = ({ const Value t246494[] = {Value(({ double t246499 = (2.0 * ({ double t246497 = ({ double t246495 = f17334(x_98302, dir_98294, way3_98293, goes2_98292); (t246495 - num(get(self, NM(88), SITE(159325)))); }); (t246497 - ({ Value t246496 = get(self, NM(853), SITE(159326)); (num(t246496) * G.EYE5_4493); })); })); (t246499 / ({ double t246498 = G.EYE5_4493; (t246498 * G.EYE5_4493); })); })), Value((-most_98305)), Value(most_98305)}; call(G.clamp23_4494, undefined, t246494, uint32_t(3)); });
(void)({ const Value t246500 = self; const Value t246502 = get(t246500, NM(606), SITE(159327)); const Value t246503 = add(t246502, ({ const Value t246504[] = {Value((num(a2_98306) - num(get(self, NM(606), SITE(159328))))), Value(((-48.0) * h4_98301)), Value((48.0 * h4_98301))}; call(G.clamp23_4494, undefined, t246504, uint32_t(3)); })); set(t246500, NM(606), t246503, SITE(159329)); t246503; });
(void)({ const Value t246507 = ({ const Value t246505[] = {({ Value t246506 = get(self, NM(853), SITE(159330)); add(t246506, Value((num(get(self, NM(606), SITE(159331))) * h4_98301))); }), Value(((-0.38) * way3_98293)), Value((0.38 * way3_98293))}; call(G.clamp23_4494, undefined, t246505, uint32_t(3)); }); set(self, NM(853), t246507, SITE(159332)); t246507; });
(void)({ const Value t246508 = self; const Value t246510 = get(t246508, NM(88), SITE(159333)); const Value t246511 = add(t246510, Value((num(get(self, NM(853), SITE(159334))) * h4_98301))); set(t246508, NM(88), t246511, SITE(159335)); t246511; });
if (less(get(self, NM(88), SITE(159336)), Value((-0.9)), 0)) {
{
(void)({ const double t246512 = (-0.9); set(self, NM(88), Value(t246512), SITE(159337)); t246512; });
(void)({ const double t246513 = Jmax(0.0, num(get(self, NM(853), SITE(159338)))); set(self, NM(853), Value(t246513), SITE(159339)); t246513; });
}
}
}
} }
if (((!truthy(goes2_98292) && (std::fabs(num(get(self, NM(88), SITE(159340)))) < 0.004)) && (std::fabs(num(get(self, NM(853), SITE(159341)))) < 0.02))) {
(void)({ const double t246516 = ({ const double t246515 = ({ const double t246514 = 0.0; set(self, NM(606), Value(t246514), SITE(159342)); t246514; }); set(self, NM(853), Value(t246515), SITE(159343)); t246515; }); set(self, NM(88), Value(t246516), SITE(159344)); t246516; });
}
(void)({ const Value t246517 = get(self, NM(88), SITE(159345)); set(self, NM(854), t246517, SITE(159346)); t246517; });
{
double z_98307 = (30.0 - num(get(self, NM(88), SITE(159347)))); double D9_98308 = std::fabs(num(d_98287)); double hi_98309 = (((D9_98308 > 74.0) && less(Value(D9_98308), get(G.STOP_674, NM(100), SITE(159349)), 0)) ? ((30.0 - ({ Value t246519 = ({ const Value t246518[] = {d_98287}; call(G.slip_679, undefined, t246518, uint32_t(1)); }); (num(t246519) * num(get(G.STOP_674, NM(854), SITE(159348)))); })) + 2.4) : 40.0); Value near13_98310 = ({ const Value t246520[] = {({ const Value t246521 = get(self, NM(4), SITE(159350)); ({ const Value t246522[] = {s2_98291}; invoke(t246521, NM(116), SITE(159351), t246522, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t246520, uint32_t(1)); }); double out10_98311 = (less(get(self, NM(88), SITE(159352)), Value(0.5), 0) ? 0.0 : ({ double t246524 = Jmin(((z_98307 + 0.85) - hi_98309), ((num(near13_98310) - z_98307) + 0.85)); Jmax(t246524, ((num(({ const Value t246523[] = {d_98287}; call(G.tarmac_1009, undefined, t246523, uint32_t(1)); })) - z_98307) + 0.85)); }));
(void)({ const Value t246526 = ({ const Value t246525[] = {Value((out10_98311 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp23_4494, undefined, t246525, uint32_t(3)); }); set(self, NM(1288), t246526, SITE(159353)); t246526; });
}
return undefined;
}
// constructor 149050
Value w17343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246730 = false; set(self, NM(101), Value(t246730), SITE(159537)); t246730; });
(void)({ const double t246731 = 0.0; set(self, NM(96), Value(t246731), SITE(159538)); t246731; });
(void)({ const Value t246732 = null; set(self, NM(1200), t246732, SITE(159539)); t246732; });
(void)({ const double t246733 = 0.0; set(self, NM(2437), Value(t246733), SITE(159540)); t246733; });
(void)({ const double t246734 = 0.0; set(self, NM(856), Value(t246734), SITE(159541)); t246734; });
(void)({ const double t246735 = 0.0; set(self, NM(122), Value(t246735), SITE(159542)); t246735; });
return self;
}
// cut 149620
Value w17404(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(924), SITE(160327)))) {
(void)({ const Value t247401 = get(self, NM(873), SITE(160328)); ({ const Value t247402[] = {get(self, NM(924), SITE(160329))}; invoke(t247401, NM(75), SITE(160330), t247402, uint32_t(1)); }); });
}
return undefined;
}
// frame 149970
Value w17432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_98693 = get(self, NM(77), SITE(161118));
if ((({ Value t248005 = get(self, NM(1670), SITE(161119)); equal(t248005, get(q2_98693, NM(4), SITE(161120))); }) && ({ Value t248006 = get(self, NM(2565), SITE(161121)); equal(t248006, get(q2_98693, NM(182), SITE(161122))); }))) {
return get(self, NM(3533), SITE(161123));
}
(void)({ const Value t248007 = get(q2_98693, NM(4), SITE(161124)); set(self, NM(1670), t248007, SITE(161125)); t248007; });
(void)({ const Value t248008 = get(q2_98693, NM(182), SITE(161126)); set(self, NM(2565), t248008, SITE(161127)); t248008; });
Value r_98694 = ({ const Value t248009 = get(q2_98693, NM(324), SITE(161128)); invoke(t248009, NM(11), SITE(161129), nullptr, uint32_t(0)); }); bool full_98695 = ({ Value t248010 = get(r_98694, NM(27), SITE(161130)); less(t248010, Value((num(global(NM(9), SITE(161131))) - 2.0)), 3); }); bool wide4_98696 = (full_98695 && less(global(NM(10), SITE(161132)), Value(520.0), 2)); Value car3_98698 = f17433(TX(13799));
Value hands2_98699 = ({ const Value t248016 = ({ const Value t248011 = get(get(global(NM(5), SITE(161133)), NM(6), SITE(161134)), NM(18), SITE(161135)); ({ const Value t248012[] = {TX(4754)}; invoke(t248011, NM(2345), SITE(161136), t248012, uint32_t(1)); }); }); truthy(t248016) ? t248016 : ({ const bool t248015 = !wide4_98696; !t248015 ? Value(t248015) : ({ const Value t248013 = get(get(global(NM(5), SITE(161137)), NM(6), SITE(161138)), NM(18), SITE(161139)); ({ const Value t248014[] = {TX(1743)}; invoke(t248013, NM(2345), SITE(161140), t248014, uint32_t(1)); }); }); }); }); Value open11_98700 = ({ const bool t248017 = wide4_98696; !t248017 ? Value(t248017) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); });
return ({ const Value t248035 = made(SHAPE(2431), {Value(wide4_98696), hands2_98699, open11_98700, Value((truthy(({ const bool t248021 = !wide4_98696; !t248021 ? Value(t248021) : ({ const Value t248019 = get(get(global(NM(5), SITE(161143)), NM(6), SITE(161144)), NM(18), SITE(161145)); ({ const Value t248020[] = {TX(1743)}; invoke(t248019, NM(2345), SITE(161146), t248020, uint32_t(1)); }); }); })) ? ({ Value t248018 = get(f17433(TX(4806)), NM(13), SITE(161141)); (num(t248018) - num(get(r_98694, NM(13), SITE(161142)))); }) : 0.0)), (truthy(open11_98700) ? add(({ Value t248022 = get(f17433(TX(13802)), NM(12), SITE(161147)); add(t248022, call(G.block_68, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_98696 ? ({ double t248025 = ({ Value t248023 = global(NM(10), SITE(161148)); (num(t248023) - num(get(f17433(TX(13800)), NM(1870), SITE(161149)))); }); (t248025 + (truthy(({ const Value t248024 = open11_98700; !truthy(t248024) ? t248024 : hands2_98699; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_98696 ? ({ Value t248027 = global(NM(10), SITE(161150)); (num(t248027) - num((truthy(({ const Value t248026 = open11_98700; !truthy(t248026) ? t248026 : hands2_98699; })) ? add(get(f17433(TX(13800)), NM(1870), SITE(161151)), Value(5.0)) : Value((num(get(f17433(TX(13803)), NM(13), SITE(161152))) - 5.0))))); }) : 0.0)), Value((wide4_98696 ? (less(get(G.HUD_63, NM(218), SITE(161156)), Value(2.0), 1) ? 0.62 : ({ double t248031 = ({ Value t248030 = ({ const Value t248028 = get(f17433(TX(14283)), NM(13), SITE(161153)); truthy(t248028) ? t248028 : get(f17433(TX(13802)), NM(13), SITE(161154)); }); (num(t248030) - (truthy(({ const Value t248029 = hands2_98699; truthy(t248029) ? t248029 : open11_98700; })) ? 14.0 : 24.0)); }); (t248031 / num(global(NM(10), SITE(161155)))); })) : 0.0)), (wide4_98696 ? add(get(f17433(TX(13800)), NM(12), SITE(161157)), Value(2.0)) : Value((full_98695 ? 14.0 : 8.0))), Value((wide4_98696 ? (({ Value t248032 = global(NM(9), SITE(161158)); (num(t248032) - num(get(f17433(TX(13800)), NM(300), SITE(161159)))); }) + 2.0) : (full_98695 ? 14.0 : 8.0))), (wide4_98696 ? f17433(TX(13802)) : null), Value((truthy(({ const bool t248034 = full_98695; !t248034 ? Value(t248034) : car3_98698; })) ? ({ Value t248033 = get(car3_98698, NM(1870), SITE(161160)); (num(t248033) - num(get(r_98694, NM(13), SITE(161161)))); }) : 0.0))}); set(self, NM(3533), t248035, SITE(161162)); t248035; });
}
// log 151987
Value w17698(const Call& c) { Globals& G = *now_; (void)c;     Value x_99249 = c[0]; Value k_99250 = c[1]; 
return (equal(k_99250, TX(14870)) ? glue({TX(14882), G.FOOT2_4576, TX(14883)}) : TX(14884));
}
// lines 152077
Value w17725(const Call& c) { Globals& G = *now_; (void)c;     Value x_99274 = c[0]; 
return ({ Arr* t249469 = array(14); t249469->push(listed({TX(2), TX(15003)})); t249469->push(listed({TX(2885), TX(15004), TX(2382)})); t249469->push(listed({TX(14551), TX(15005), TX(14554)})); t249469->push(listed({TX(2451), TX(15006), TX(4983)})); t249469->push(listed({TX(14551), TX(15007), TX(14971)})); spread(t249469, (truthy(({ const Value t249470[] = {x_99274}; call(G.told2_4579, undefined, t249470, uint32_t(1)); })) ? listed({listed({TX(2), TX(15008), TX(15009)}), listed({TX(2960), TX(15010), TX(15011)})}) : Value(array()))); t249469->push(listed({TX(2), TX(15012), TX(14598)})); t249469->push(listed({TX(2776), TX(15013), TX(14595)})); t249469->push(listed({TX(2), TX(15014)})); t249469->push(listed({TX(1392), TX(2777)})); t249469->push(listed({TX(2), TX(15015)})); t249469->push(listed({TX(14551), TX(15016), TX(15017)})); t249469->push(listed({TX(2451), TX(15018), TX(14560)})); t249469->push(listed({TX(14551), TX(15019), TX(14554)})); Value{t249469}; });
}
// between5 152675
Value w17850(const Call& c) { (void)c;     Value s2_99411 = c[0]; Value a2_99412 = c[1]; Value b_99413 = c[2]; 
return add(a2_99412, Value(({ double t249602 = (num(b_99413) - num(a2_99412)); (t249602 * f4969(s2_99411)); })));
}
// SATURDAY 152858
Value w17879(const Call& c) { (void)c;     Value w_99475 = c[0]; 
return ((Jmod(num(w_99475), 2.0) == 0.0) ? ((equal(w_99475, Value(8.0)) || equal(w_99475, Value(16.0))) ? listed({TX(528), TX(3256)}) : listed({TX(528)})) : ({ const Value t249692 = element(made(SHAPE(2457), {listed({TX(3165)}), listed({TX(3026)}), listed({TX(3165), TX(2448)}), listed({TX(3165), TX(3026)}), listed({TX(3165)}), listed({TX(3172), TX(3026)}), listed({TX(3165)}), listed({TX(3165), TX(3026), TX(2448)}), listed({TX(3165), TX(3280)}), listed({TX(3226), TX(3172)})}), w_99475); truthy(t249692) ? t249692 : listed({TX(3165)}); }));
}
// he 152887
Value w17882(const Call& c) { (void)c;     Value r_99480 = c[0]; 
return (equal(get(r_99480, NM(3877), SITE(162882)), TX(1346)) ? TX(15344) : TX(15345));
}
// mixWear 153021
Value w17909(const Call& c) { (void)c;     Value car3_99533 = c[0]; 
return Value((!truthy(get(car3_99533, NM(588), SITE(162952))) ? 1.0 : (!truthy(get(get(car3_99533, NM(588), SITE(162950)), NM(1215), SITE(162951))) ? 1.6 : (equal(get(get(car3_99533, NM(588), SITE(162948)), NM(135), SITE(162949)), TX(14575)) ? 1.35 : 0.8))));
}
// function 153155
Value w17951(const Call& c) { (void)c;   const Value n3_99623 = c.fn->held_()[0];  Value h4_99624 = c[0]; 
return Value(equal(get(h4_99624, NM(115), SITE(163057)), n3_99623));
}
// fuelBill 153218
Value w17977(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99661 = c[0]; Value car3_99662 = c[1]; Value km_99663 = c[2]; Value land_99664 = c[3]; 
return Value(Jround(({ double t250057 = ((num(km_99663) * num(({ const Value t250055[] = {get(car3_99662, NM(110), SITE(163125))}; call(G.thirst_4753, undefined, t250055, uint32_t(1)); }))) / 100.0); (t250057 * num(({ const Value t250056[] = {s2_99661, land_99664}; call(G.fuelPrice_4752, undefined, t250056, uint32_t(2)); }))); })));
}
// sitPay 153590
Value w18017(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99723 = c[0]; 
if (equal(get(get(s2_99723, NM(769), SITE(163210)), NM(135), SITE(163211)), TX(2769))) {
return ({ const Value t250147 = G.W7_4870; ({ const Value t250148[] = {s2_99723}; invoke(t250147, NM(477), SITE(163212), t250148, uint32_t(1)); }); });
}
if (!equal(get(get(s2_99723, NM(769), SITE(163213)), NM(135), SITE(163214)), TX(3012))) {
return ({ const Value t250150 = ({ Value t250149 = G.SITPAY_4781; element(t250149, get(get(s2_99723, NM(769), SITE(163215)), NM(135), SITE(163216))); }); truthy(t250150) ? t250150 : Value(0.0); });
}
Value c2_99724 = ({ const Value t250151 = get(s2_99723, NM(1391), SITE(163217)); ({ const Value t250152[] = {Value(function(w18018, "", 1, {s2_99723}, 2))}; invoke(t250151, NM(355), SITE(163218), t250152, uint32_t(1)); }); });
return (truthy(c2_99724) ? ({ const Value t250153[] = {Value(f4985(c2_99724))}; call(G.round52_4605, undefined, t250153, uint32_t(1)); }) : Value(0.0));
}
// ok 153602
Value w18033(const Call& c) { (void)c;     Value s2_99734 = c[0]; 
return lengthOf(get(s2_99734, NM(1391), SITE(163231)), SITE(163232));
}
// title 153609
Value w18050(const Call& c) { (void)c;      
return TX(15404);
}
// free2 153731
Value w18101(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99783 = c[0]; 
(void)({ const Value t250252[] = {Value(((!truthy(get(s2_99783, NM(2035), SITE(163305))) && !truthy(get(s2_99783, NM(1994), SITE(163306)))) && !truthy(get(s2_99783, NM(479), SITE(163307))))), TX(15429)}; call(G.need2_4791, undefined, t250252, uint32_t(2)); });
return undefined;
}
// function 153770
Value w18112(const Call& c) { Globals& G = *now_; (void)c;     Value x_99803 = c[0]; 
return Value(equal(get(({ Value t250310 = G.FAULTS_4637; element(t250310, get(x_99803, NM(181), SITE(163347))); }), NM(1714), SITE(163348)), TX(2201)));
}
// function 153960
Value w18139(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99880 = c.fn->held_()[0]; const Value c2_99882 = c.fn->held_()[1];  Value x_99886 = c[0]; 
return ({ const Value t250649[] = {s2_99880, c2_99882, x_99886}; call(G.spell2_4748, undefined, t250649, uint32_t(3)); });
}
// loan 154122
Value w18154(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99957 = c[0]; Value v_99958 = c[1]; 
(void)({ const Value t250914[] = {s2_99957}; call(G.free2_4792, undefined, t250914, uint32_t(1)); });
(void)(v_99958 = Value(num(v_99958)));
(void)({ const Value t250915[] = {Value(!truthy(get(s2_99957, NM(1960), SITE(163755)))), TX(15522)}; call(G.need2_4791, undefined, t250915, uint32_t(2)); });
(void)({ const Value t250916[] = {Value((!truthy(get(get(s2_99957, NM(1926), SITE(163756)), NM(3894), SITE(163757))) || ({ Value t250918 = get(get(s2_99957, NM(1926), SITE(163758)), NM(3894), SITE(163759)); less(t250918, ({ const Value t250917[] = {s2_99957}; call(G.stamp2_4718, undefined, t250917, uint32_t(1)); }), 2); }))), TX(15523)}; call(G.need2_4791, undefined, t250916, uint32_t(2)); });
(void)({ const Value t250919[] = {({ const Value t250921 = ({ const Value t250920[] = {s2_99957}; call(G.loanSizes_4807, undefined, t250920, uint32_t(1)); }); ({ const Value t250922[] = {v_99958}; invoke(t250921, NM(277), SITE(163760), t250922, uint32_t(1)); }); }), TX(15524)}; call(G.need2_4791, undefined, t250919, uint32_t(2)); });
(void)({ const Value t250923 = made(SHAPE(754), {Value(Jround((num(v_99958) * 1.12))), v_99958}); set(s2_99957, NM(1960), t250923, SITE(163761)); t250923; });
(void)f4981(s2_99957, v_99958, TX(3023));
(void)({ const Value t250924[] = {s2_99957, glue({TX(15525), ({ const Value t250925[] = {v_99958}; call(G.money_4604, undefined, t250925, uint32_t(1)); }), TX(15526)})}; call(G.note_4681, undefined, t250924, uint32_t(2)); });
return undefined;
}
// function 154328
Value w18175(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99981 = c.fn->held_()[0];  Value c3_100006 = c[0]; 
return ({ const Value t251270 = ({ const Value t251269 = ({ const Value t251267[] = {s2_99981, c3_100006}; call(G.fit_4783, undefined, t251267, uint32_t(2)); }); !truthy(t251269) ? t251269 : Value(equal(get(({ Value t251268 = G.CARS4_4615; element(t251268, get(c3_100006, NM(110), SITE(164036))); }), NM(56), SITE(164037)), TX(2525))); }); !truthy(t251270) ? t251270 : Value(less(get(get(c3_100006, NM(1696), SITE(164038)), NM(12), SITE(164039)), Value(20.0), 1)); });
}
// function 155779
Value w18340(const Call& c) { (void)c;     Value x_100362 = c[0]; Value y_100363 = c[1]; 
return Value(({ double t252452 = f4985(y_100363); (t252452 - f4985(x_100362)); }));
}
// function 155799
Value w18357(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100369 = c.fn->held_()[0]; const Value j_100388 = c.fn->held_()[1];  const Value t252752 = c[0]; needObject(t252752); Value h4_100394 = get(t252752, NM(182), SITE(165496)); Value q2_100395 = get(t252752, NM(554), SITE(165497)); 
return ({ const Value t252753[] = {get(element(G.HANDS_4649, h4_100394), NM(64), SITE(165498)), listed({TX(625), get(c2_100369, NM(49), SITE(165499)), j_100388, h4_100394}), made(SHAPE(717), {get(q2_100395, NM(525), SITE(165500)), get(q2_100395, NM(1958), SITE(165501)), Value(1.0), get(q2_100395, NM(854), SITE(165502)), (equal(h4_100394, TX(2880)) ? glue({get(q2_100395, NM(1958), SITE(165503)), TX(2948), (less(get(q2_100395, NM(1958), SITE(165504)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2762), ({ const Value t252754[] = {get(q2_100395, NM(916), SITE(165505))}; call(G.oneIn_4832, undefined, t252754, uint32_t(1)); }), TX(16020)}) : glue({get(element(G.HANDS_4649, h4_100394), NM(48), SITE(165506)), (less(get(q2_100395, NM(1963), SITE(165507)), Value(1.0), 1) ? TX(16021) : TX(2))}))})}; call(G.ch_4861, undefined, t252753, uint32_t(3)); });
}
// function 155810
Value w18363(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100369 = c.fn->held_()[0];  Value p_100407 = c[0]; 
return ({ const Value t252775 = element(G.PARTS2_4796, p_100407); ({ const Value t252776[] = {get(c2_100369, NM(110), SITE(165537))}; invoke(t252775, NM(2750), SITE(165538), t252776, uint32_t(1)); }); });
}
// function 155810
Value w18368(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100369 = c.fn->held_()[0];  Value p_100412 = c[0]; 
return ({ const bool t252786 = !truthy(element(get(c2_100369, NM(531), SITE(165544)), p_100412)); !t252786 ? Value(t252786) : ({ const Value t252784 = element(G.PARTS2_4796, p_100412); ({ const Value t252785[] = {get(c2_100369, NM(110), SITE(165545))}; invoke(t252784, NM(2750), SITE(165546), t252785, uint32_t(1)); }); }); });
}
// trap 155881
Value w18419(const Call& c) { Globals& G = *now_; (void)c;     Value i_100500 = c[0]; 
return element(get(element(G.T3_4620, i_100500), NM(1862), SITE(165897)), 2.0);
}
// open 155939
Value w18442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100535 = c[0]; 
const Value t253156 = get(self, NM(3527), SITE(165938)); needObject(t253156); Value S37_100536 = get(t253156, NM(601), SITE(165939)); Value keepWear2_100537 = get(t253156, NM(3903), SITE(165940)); Value host4_100538 = get(t253156, NM(2192), SITE(165941));
(void)call(keepWear2_100537, undefined, nullptr, uint32_t(0));
(void)({ const Value t253157 = self; invoke(t253157, NM(2103), SITE(165942), nullptr, uint32_t(0)); });
(void)({ const Value t253158 = made(SHAPE(2554), {get(S37_100536, NM(110), SITE(165943)), get(S37_100536, NM(1019), SITE(165944)), get(S37_100536, NM(1337), SITE(165945)), get(S37_100536, NM(2327), SITE(165946)), get(S37_100536, NM(422), SITE(165947)), get(S37_100536, NM(1738), SITE(165948))}); set(self, NM(1379), t253158, SITE(165949)); t253158; });
(void)({ const Value t253160 = ({ Obj* t253159 = object(6); t253159->put(NM(3904), Value(0.0)); t253159->put(NM(2070), Value(0.0)); t253159->put(NM(2069), Value(0.0)); t253159->put(NM(1307), Value(0.0)); t253159->put(NM(115), Value(0.0)); copyInto(t253159, o_100535); Value{t253159}; }); set(S37_100536, NM(1784), t253160, SITE(165950)); t253160; });
(void)({ const Value t253161 = get(get(o_100535, NM(930), SITE(165951)), NM(110), SITE(165952)); set(S37_100536, NM(110), t253161, SITE(165953)); t253161; });
(void)({ const Value t253162 = ({ 0.0; undefined; }); set(S37_100536, NM(2321), t253162, SITE(165954)); t253162; });
(void)({ const Value t253163 = host4_100538; ({ const Value t253164[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t253163, NM(2318), SITE(165955), t253164, uint32_t(2)); }); });
return undefined;
}
// function 156809
Value w18516(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100716 = c.fn->held_()[0]; const Value B12_100718 = c.fn->held_()[1]; const Value on13_100717 = c.fn->held_()[2];  Value m3_100719 = c[0]; Value n3_100720 = c[1]; 
return ({ const Value t253726 = get(c2_100716, NM(221), SITE(166686)); ({ const Value t253727[] = {({ const Value t253728 = c2_100716; ({ const Value t253729[] = {m3_100719}; invoke(t253728, NM(83), SITE(166687), t253729, uint32_t(1)); }); }), Value((num(B12_100718) - ({ double t253730 = (G.HIGH5_4895 - 0.34); (t253730 * num(get(get(c2_100716, NM(2206), SITE(166688)), NM(135), SITE(166689)))); }))), Value(function(w18517, "", 1, {on13_100717, n3_100720}, 2))}; invoke(t253726, NM(53), SITE(166690), t253727, uint32_t(3)); }); });
}
// function 156869
Value w18536(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100758 = c.fn->held_()[0];  Value p_100759 = c[0]; 
(void)({ const Value t253825[] = {p_100759, (truthy(get(get(c2_100758, NM(77), SITE(166785)), NM(379), SITE(166786))) ? made(SHAPE(1413), {Value(1.0)}) : made(SHAPE(1189), {listed({TX(16209), TX(16210)})}))}; call(G.basket_1545, undefined, t253825, uint32_t(2)); });
if (!truthy(get(get(c2_100758, NM(77), SITE(166787)), NM(3917), SITE(166788)))) {
(void)({ const Value t253826 = p_100759; ({ const Value t253827[] = {Value(0.02), Value(0.1), Value(function(w18537, "", 1, {c2_100758}, 2))}; invoke(t253826, NM(431), SITE(166789), t253827, uint32_t(3)); }); });
}
(void)({ const Value t253828 = p_100759; ({ const Value t253829[] = {TX(16211), TX(16212)}; invoke(t253828, NM(217), SITE(166790), t253829, uint32_t(2)); }); });
if (truthy(get(get(c2_100758, NM(77), SITE(166791)), NM(479), SITE(166792)))) {
{ Box* n3_100761 = box(Value(0.0));
for (bool t253830 = false;; t253830 = true) { if (t253830) { n3_100761 = box(n3_100761->v); (n3_100761->v = Value((num(n3_100761->v) + 1.0)));
 } if (!less(n3_100761->v, Value(34.0), 0)) break;
{
double q2_100762 = Jmod((num(n3_100761->v) * 0.618), 1.0); double u_100763 = Jmod(((num(n3_100761->v) * 0.377) + 0.1), 1.0); double e_100764 = (0.2 + ((0.5 * q2_100762) * q2_100762));
(void)({ const Value t253831 = p_100759; ({ const Value t253832[] = {Value((0.5 + (0.4 * u_100763))), Value(function(w18538, "", 1, {Value(e_100764), Value(u_100763), Value(q2_100762), Value(reinterpret_cast<uint64_t>(n3_100761), 0), c2_100758}, 2))}; invoke(t253831, NM(984), SITE(166793), t253832, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_100758, NM(77), SITE(166794)), NM(3917), SITE(166795))) && !truthy(get(get(c2_100758, NM(77), SITE(166796)), NM(3918), SITE(166797))))) {
{
double f3_100766 = Jmod((num(get(c2_100758, NM(122), SITE(166798))) * 0.45), 1.0);
if ((Jmod(num(get(c2_100758, NM(122), SITE(166799))), 14.0) < 11.0)) {
(void)({ const Value t253833 = p_100759; ({ const Value t253834[] = {TX(1391), Value((0.74 + (f3_100766 * 0.1))), Value((0.24 + (f3_100766 * 0.25))), Value((0.09 + (f3_100766 * 0.05))), glue({TX(16213), Value((0.8 * (1.0 - f3_100766))), TX(21)})}; invoke(t253833, NM(122), SITE(166800), t253834, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 156971
Value w18557(const Call& c) { (void)c;   const Value q2_100801 = c.fn->held_()[0]; const Value x_100793 = c.fn->held_()[1]; const Value v_100797 = c.fn->held_()[2]; const Value sc_100796 = c.fn->held_()[3]; const Value k_100798 = c.fn->held_()[4];  Value p_100802 = c[0]; Value n3_100803 = c[1]; 
return ({ const Value t253975 = ({ const Value t253968 = n3_100803; !truthy(t253968) ? t253968 : Value(less(n3_100803, Value((num(lengthOf(q2_100801, SITE(166973))) - 1.0)), 0)); }); !truthy(t253975) ? t253975 : ({ const Value t253969 = x_100793; ({ const Value t253970[] = {({ const Value t253971 = v_100797; ({ const Value t253972[] = {({ Value t253973 = element(p_100802, 0.0); add(t253973, get(sc_100796, NM(222), SITE(166974))); })}; invoke(t253971, NM(83), SITE(166975), t253972, uint32_t(1)); }); }), Value(({ Value t253974 = get(v_100797, NM(8), SITE(166976)); (num(t253974) - ((num(element(p_100802, 1.0)) - 0.035) * num(k_100798))); }))}; invoke(t253969, NM(165), SITE(166977), t253970, uint32_t(2)); }); }); });
}
// function 157354
Value w18596(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100948 = c.fn->held_()[0]; const double dir_100956 = num(c.fn->held_()[1]);  Value p_100958 = c[0]; 
return ({ const Value t254352[] = {p_100958, made(SHAPE(2571), {get(c2_100948, NM(122), SITE(167322)), Value(dir_100956)})}; call(G.robot_1550, undefined, t254352, uint32_t(2)); });
}
// function 158330
Value w18740(const Call& c) { (void)c;     Value c2_101254 = c[0]; 
return ({ const Value t255082 = get(c2_101254, NM(221), SITE(167819)); ({ const Value t255083[] = {({ const Value t255084 = c2_101254; ({ const Value t255085[] = {get(get(c2_101254, NM(633), SITE(167820)), NM(2201), SITE(167821))}; invoke(t255084, NM(83), SITE(167822), t255085, uint32_t(1)); }); }), ({ Value t255086 = get(get(c2_101254, NM(2206), SITE(167823)), NM(8), SITE(167824)); add(t255086, Value((0.47 * num(get(get(c2_101254, NM(2206), SITE(167825)), NM(135), SITE(167826)))))); }), Value(function(w18741, "", 1, {c2_101254}, 2))}; invoke(t255082, NM(53), SITE(167827), t255083, uint32_t(3)); }); });
}
// key 158733
Value w18842(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_5067;
}
// rest 158735
Value w18844(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_5076;
}
// PLACES 158750
Value w18854(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_5026;
}
// function 158762
Value w18865(const Call& c) { (void)c;   Box* s2_101466 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101466->v = Value(Jmod((num(s2_101466->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 159141
Value w18880(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101497 = c.fn->held_()[0];  Value p_101498 = c[0]; 
Value s2_101499 = get(c2_101497, NM(77), SITE(168297)); Value d_101500 = ({ const Value t255695[] = {({ const Value t255696 = get(s2_101499, NM(102), SITE(168298)); !t255696.none() ? t255696 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t255695, uint32_t(1)); }); Value lit6_101501 = ({ const bool t255697 = less(d_101500, Value(0.5), 0); t255697 ? Value(t255697) : get(s2_101499, NM(488), SITE(168299)); }); double j_101502 = (truthy(get(s2_101499, NM(111), SITE(168301))) ? (std::sin((num(get(c2_101497, NM(122), SITE(168300))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t255698 = p_101498; ({ const Value t255699[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit6_101501) ? TX(16391) : TX(16392))}; invoke(t255698, NM(126), SITE(168302), t255699, uint32_t(5)); }); });
(void)({ const Value t255700 = p_101498; ({ const Value t255701[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit6_101501) ? TX(4612) : TX(16393)), Value(0.0)}; invoke(t255700, NM(126), SITE(168303), t255701, uint32_t(6)); }); });
(void)({ const Value t255702 = listed({listed({TX(4073), Value(0.16)}), listed({TX(3856), Value(0.36)}), listed({TX(3831), Value(0.56)}), listed({TX(4282), Value(0.78)}), listed({TX(16309), Value(1.0)})}); ({ const Value t255703[] = {Value(function(w18881, "", 2, {s2_101499, p_101498, Value(j_101502)}, 2))}; invoke(t255702, NM(21), SITE(168304), t255703, uint32_t(1)); }); });
(void)({ const Value t255704 = p_101498; ({ const Value t255705[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit6_101501) ? TX(16394) : TX(16395)), Value(0.0)}; invoke(t255704, NM(126), SITE(168305), t255705, uint32_t(6)); }); });
(void)({ const Value t255706 = p_101498; ({ const Value t255707[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit6_101501) ? TX(16309) : TX(16396)), Value(0.0)}; invoke(t255706, NM(112), SITE(168306), t255707, uint32_t(5)); }); });
(void)({ const Value t255708 = p_101498; ({ const Value t255709[] = {glue({TX(16397), Value(0.3), TX(16398), Value((0.18 + (truthy(get(s2_101499, NM(2234), SITE(168307))) ? 0.1 : 0.0))), TX(16399)}), TX(16400), Value(0.0)}; invoke(t255708, NM(217), SITE(168308), t255709, uint32_t(3)); }); });
(void)({ const Value t255710 = p_101498; ({ const Value t255711[] = {TX(16401), TX(16400), Value(0.0)}; invoke(t255710, NM(217), SITE(168309), t255711, uint32_t(3)); }); });
if (truthy(get(s2_101499, NM(2234), SITE(168310)))) {
{
(void)({ const Value t255712 = p_101498; ({ const Value t255713[] = {TX(16402), TX(4273), G.INK11_5017, Value(0.01)}; invoke(t255712, NM(217), SITE(168311), t255713, uint32_t(4)); }); });
(void)({ const Value t255714 = p_101498; ({ const Value t255715[] = {Value(0.36), Value(0.38), Value(0.1), TX(4142), G.INK11_5017, Value(0.01)}; invoke(t255714, NM(112), SITE(168312), t255715, uint32_t(6)); }); });
(void)({ const Value t255716 = p_101498; ({ const Value t255717[] = {TX(16403), TX(6156), Value(0.0)}; invoke(t255716, NM(217), SITE(168313), t255717, uint32_t(3)); }); });
}
}
(void)({ const Value t255718 = p_101498; ({ const Value t255719[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4117), Value(0.0)}; invoke(t255718, NM(126), SITE(168314), t255719, uint32_t(6)); }); });
(void)({ const Value t255720 = p_101498; ({ const Value t255721[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4469), Value(0.05)}; invoke(t255720, NM(183), SITE(168315), t255721, uint32_t(3)); }); });
return undefined;
}
// on5 159282
Value w18906(const Call& c) { (void)c;     Value t_101585 = c[0]; Value a2_101586 = c[1]; Value b_101587 = c[2]; 
return Value((less(t_101585, a2_101586, 3) && less(t_101585, b_101587, 0)));
}
// function 159291
Value w18912(const Call& c) { (void)c;     Value t_101592 = c[0]; 
return get(t_101592, NM(64), SITE(168519));
}
// function 159947
Value w18976(const Call& c) { (void)c;   const Value c2_101751 = c.fn->held_()[0];  Value p_101752 = c[0]; 
(void)({ const Value t256452 = p_101752; ({ const Value t256453[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(16520), Value(1.0), Value(0.02)}; invoke(t256452, NM(126), SITE(168845), t256453, uint32_t(7)); }); });
(void)({ const Value t256454 = p_101752; ({ const Value t256455[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_101751, NM(122), SITE(168846))), 8.0) < 0.14) ? TX(6187) : TX(16521)), Value(0.0)}; invoke(t256454, NM(112), SITE(168847), t256455, uint32_t(5)); }); });
return undefined;
}
// lift 160255
Value w19050(const Call& c) { (void)c;      
return undefined;
}
// function 162352
Value w19237(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102439 = c[0]; 
Value w_102440 = ({ const Value t258097[] = {TX(2884), get(get(c2_102439, NM(633), SITE(169910)), NM(447), SITE(169911))}; construct(G.Way2_4929, t258097, uint32_t(2)); });
(void)({ const Value t258104 = ({ const Value t258102 = ({ const Value t258100 = ({ const Value t258098 = w_102440; ({ const Value t258099[] = {Value(1.0)}; invoke(t258098, NM(644), SITE(169912), t258099, uint32_t(1)); }); }); ({ const Value t258101[] = {TX(735), Value(6.4), made(SHAPE(104), {TX(59)})}; invoke(t258100, NM(922), SITE(169913), t258101, uint32_t(3)); }); }); ({ const Value t258103[] = {TX(792), Value(1.6)}; invoke(t258102, NM(922), SITE(169914), t258103, uint32_t(2)); }); }); invoke(t258104, NM(75), SITE(169915), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102440, NM(122), SITE(169916)), listed({listed({Value(1.2), TX(2884), TX(59)})}), Value(array()), Value(function(w19238, "at", 1, {w_102440}, 2))});
}
// function 162357
Value w19239(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102442 = c[0]; 
const Value t258107 = c2_102442; needObject(t258107); Value P14_102443 = get(t258107, NM(633), SITE(169918)); Value x02_102444 = add(get(P14_102443, NM(126), SITE(169919)), Value(0.72)); Value x12_102445 = add(get(P14_102443, NM(126), SITE(169920)), Value(1.12)); Value w_102446 = ({ const Value t258108[] = {TX(2884), get(P14_102443, NM(447), SITE(169921))}; construct(G.Way2_4929, t258108, uint32_t(2)); });
(void)({ const Value t258119 = ({ const Value t258117 = ({ const Value t258115 = ({ const Value t258113 = ({ const Value t258111 = ({ const Value t258109 = w_102446; ({ const Value t258110[] = {TX(61), Value(3.0)}; invoke(t258109, NM(922), SITE(169922), t258110, uint32_t(2)); }); }); ({ const Value t258112[] = {add(get(P14_102443, NM(126), SITE(169923)), Value(0.1))}; invoke(t258111, NM(918), SITE(169924), t258112, uint32_t(1)); }); }); ({ const Value t258114[] = {Value(1.0)}; invoke(t258113, NM(644), SITE(169925), t258114, uint32_t(1)); }); }); ({ const Value t258116[] = {TX(762), Value(2.6)}; invoke(t258115, NM(922), SITE(169926), t258116, uint32_t(2)); }); }); ({ const Value t258118[] = {get(P14_102443, NM(447), SITE(169927))}; invoke(t258117, NM(918), SITE(169928), t258118, uint32_t(1)); }); }); invoke(t258119, NM(75), SITE(169929), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {add(get(w_102446, NM(122), SITE(169930)), Value(0.5)), listed({listed({Value(4.2), TX(2884), TX(513)})}), listed({listed({Value(5.2), TX(1146), Value(0.0), Value(0.85)})}), Value(function(w19240, "at", 1, {w_102446, x02_102444, x12_102445}, 0))});
}
// function 162639
Value w19326(const Call& c) { (void)c;      
return Value(1.0);
}
// drift 163266
Value w19408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102906 = c[0]; 
return Value(({ double t259397 = ({ Value t259395 = ({ Value t259394 = ({ double t259391 = ({ Value t259390 = get(v_102906, NM(100), SITE(171004)); (num(t259390) - num(get(v_102906, NM(854), SITE(171005)))); }); add(Value(t259391), get(get(v_102906, NM(554), SITE(171006)), NM(182), SITE(171007))); }); add(t259394, ({ const Value t259393 = ({ const Value t259392 = get(get(v_102906, NM(1992), SITE(171008)), NM(3971), SITE(171009)); truthy(t259392) ? t259392 : get(get(v_102906, NM(1992), SITE(171010)), NM(3972), SITE(171011)); }); truthy(t259393) ? t259393 : Value(0.0); })); }); (num(t259395) - num(get(get(v_102906, NM(1992), SITE(171012)), NM(3626), SITE(171013)))); }); (t259397 - num(({ const Value t259396 = v_102906; invoke(t259396, NM(2711), SITE(171014), nullptr, uint32_t(0)); }))); }));
}
// function 163384
Value w19419(const Call& c) { (void)c;   const Value x_102931 = c.fn->held_()[0]; const Value f3_102932 = c.fn->held_()[1];  Value text2_102933 = c[0]; Value X_102934 = c[1]; Value Y_102935 = c[2]; Value max12_102936 = c[3]; 
Value w_102937 = ({ const Value t259522 = get(({ const Value t259520 = x_102931; ({ const Value t259521[] = {text2_102933}; invoke(t259520, NM(26), SITE(171153), t259521, uint32_t(1)); }); }), NM(27), SITE(171154)); truthy(t259522) ? t259522 : Value(0.0); }); Value a2_102938 = get(x_102931, NM(28), SITE(171155)); Value c2_102939 = add(X_102934, Value((equal(a2_102938, TX(11)) ? 0.0 : ((equal(a2_102938, TX(9)) || equal(a2_102938, TX(8715))) ? ((-num(w_102937)) / 2.0) : (num(w_102937) / 2.0)))));
(void)({ const Value t259523 = x_102931; invoke(t259523, NM(31), SITE(171156), nullptr, uint32_t(0)); });
(void)({ const Value t259524 = x_102931; ({ const Value t259525[] = {Value((2.0 * num(c2_102939))), Value(0.0)}; invoke(t259524, NM(180), SITE(171157), t259525, uint32_t(2)); }); });
(void)({ const Value t259526 = x_102931; ({ const Value t259527[] = {Value((-1.0)), Value(1.0)}; invoke(t259526, NM(155), SITE(171158), t259527, uint32_t(2)); }); });
(void)({ const Value t259528 = f3_102932; ({ const Value t259529[] = {x_102931, text2_102933, X_102934, Y_102935}; invoke(t259528, NM(226), SITE(171159), t259529, uint32_t(4)); }); });
(void)({ const Value t259530 = x_102931; invoke(t259530, NM(38), SITE(171160), nullptr, uint32_t(0)); });
return undefined;
}
// function 164095
Value w19548(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_103296 = c.fn->held_()[0];  Value r_103297 = c[0]; 
return glue({TX(16770), r_103297, TX(13906), Value(equal(r_103297, now4_103296)), TX(13924), (truthy(({ const Value t260921 = get(self, NM(977), SITE(172567)); !truthy(t260921) ? t260921 : Value(!equal(r_103297, get(self, NM(977), SITE(172568)))); })) ? TX(13925) : TX(2)), TX(16771), element(G.ROOM12_5217, r_103297), TX(4798), element(G.SHORT5_5218, r_103297), TX(4841)});
}
// round 164496
Value w19616(const Call& c) { Globals& G = *now_; (void)c;     Value d_103481 = c[0]; 
return made(SHAPE(2611), {TX(16809), listed({({ const Value t261305[] = {d_103481, Value(function(w19617, "", 1, {d_103481}, 2))}; call(G.scene2_5245, undefined, t261305, uint32_t(2)); })})});
}
// play 164716
Value w19650(const Call& c) { (void)c;   const Value d_103568 = c.fn->held_()[0];  Value c2_103569 = c[0]; 
return f5926(c2_103569, d_103568);
}
// show 164762
Value w19656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103578 = c[0]; Value t261470 = c[1]; if (t261470.undef()) t261470 = Value(object()); Value o_103579 = t261470; 
(void)({ const Value t261471 = global(NM(50), SITE(173028)); ({ const Value t261472[] = {self, made(SHAPE(2693), {q2_103578, get(q2_103578, NM(419), SITE(173029)), q2_103578, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t261471, NM(427), SITE(173030), t261472, uint32_t(2)); }); });
(void)({ const Value t261473 = get(self, NM(930), SITE(173031)); ({ const Value t261474[] = {get(q2_103578, NM(110), SITE(173032)), ({ const Value t261475 = get(q2_103578, NM(1021), SITE(173033)); truthy(t261475) ? t261475 : Value(0.0); }), get(q2_103578, NM(3421), SITE(173034))}; invoke(t261473, NM(179), SITE(173035), t261474, uint32_t(3)); }); });
(void)({ Value t261477 = get(self, NM(1584), SITE(173036)); ({ const Value t261476 = ({ 0.0; undefined; }); set(t261477, NM(110), t261476, SITE(173037)); t261476; }); });
(void)({ const Value t261478 = get(get(self, NM(930), SITE(173038)), NM(236), SITE(173039)); set(self, NM(425), t261478, SITE(173040)); t261478; });
(void)({ const double t261479 = 1.0; set(get(self, NM(1343), SITE(173041)), NM(108), Value(t261479), SITE(173042)); t261479; });
Value s2_103580 = ({ const Value t261481 = ({ const Value t261480 = get(q2_103578, NM(1342), SITE(173043)); truthy(t261480) ? t261480 : get(q2_103578, NM(1901), SITE(173044)); }); truthy(t261481) ? t261481 : Value(1.0); }); Value set7_103581 = ({ Value t261482 = G.SETS4_5128; element(t261482, get(q2_103578, NM(419), SITE(173045))); });
(void)({ const Value t261483 = (truthy(set7_103581) ? Value(object()) : f5865(get(q2_103578, NM(419), SITE(173046)), q2_103578)); set(self, NM(1064), t261483, SITE(173047)); t261483; });
(void)({ const Value t261485 = made(SHAPE(2694), {s2_103580, Value(array()), ({ Value t261484 = listed({TX(3315), TX(4429), TX(4424)}); element(t261484, Jmod(num(s2_103580), 3.0)); })}); set(self, NM(167), t261485, SITE(173048)); t261485; });
const Value t261486 = listOf(listed({get(self, NM(4), SITE(173049)), get(self, NM(182), SITE(173050))})); Value w_103582 = element(t261486, 0.0); Value h4_103583 = element(t261486, 1.0);
if (truthy(w_103582)) {
(void)({ const Value t261487 = self; ({ const Value t261488[] = {w_103582, h4_103583}; invoke(t261487, NM(3850), SITE(173051), t261488, uint32_t(2)); }); });
}
(void)({ const Value t261489 = o_103579; set(self, NM(3623), t261489, SITE(173052)); t261489; });
return self;
}
// function 165393
Value w19747(const Call& c) { (void)c;   const Value p_103937 = c.fn->held_()[0];  Value a2_103957 = c[0]; 
(void)({ const Value t262419 = p_103937; ({ const Value t262420[] = {Value((num(a2_103957) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(16957)}; invoke(t262419, NM(126), SITE(173595), t262420, uint32_t(5)); }); });
(void)({ const Value t262421 = p_103937; ({ const Value t262422[] = {listed({listed({a2_103957, Value(0.3)}), listed({a2_103957, Value(4.7)})}), TX(16958), Value(0.1)}; invoke(t262421, NM(255), SITE(173596), t262422, uint32_t(3)); }); });
(void)({ const Value t262423 = p_103937; ({ const Value t262424[] = {listed({listed({Value((num(a2_103957) - 0.62)), Value(4.74)}), listed({add(a2_103957, Value(0.62)), Value(4.74)})}), TX(16958), Value(0.07)}; invoke(t262423, NM(255), SITE(173597), t262424, uint32_t(3)); }); });
for (Walk t262425(listed({Value((-1.0)), Value(1.0)})); t262425.next();) { Value s2_103958 = t262425.now();
(void)({ const Value t262426 = p_103937; ({ const Value t262427[] = {listed({listed({add(a2_103957, Value((num(s2_103958) * 0.42))), Value(4.7)}), listed({add(a2_103957, Value((num(s2_103958) * 0.95))), Value(4.62)}), listed({add(a2_103957, Value((num(s2_103958) * 0.95))), Value(4.84)}), listed({add(a2_103957, Value((num(s2_103958) * 0.42))), Value(4.86)})}), TX(1679)}; invoke(t262426, NM(221), SITE(173598), t262427, uint32_t(2)); }); });
}
return undefined;
}
// lamp 166396
Value w19856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263915 = self; needObject(t263915); Value x_104450 = get(t263915, NM(7), SITE(174892)); Value L3_104451 = get(t263915, NM(171), SITE(174893)); Value T4_104452 = get(t263915, NM(830), SITE(174894)); Value q2_104453 = get(L3_104451, NM(257), SITE(174895)); double y_104454 = ({ Value t263918 = get(q2_104453, NM(8), SITE(174896)); (num(t263918) - ({ Value t263917 = get(get(self, NM(1343), SITE(174897)), NM(853), SITE(174898)); (num(t263917) * num(({ Value t263916 = get(q2_104453, NM(8), SITE(174899)); add(t263916, Value((num(get(q2_104453, NM(126), SITE(174900))) * 2.2))); }))); })); }); double a2_104455 = ({ double t263919 = (0.0042 * std::sin((num(T4_104452) * 0.71))); (t263919 + (0.0028 * std::sin(((num(T4_104452) * 0.43) + 1.3)))); }); Value p_104456 = ({ const Value t263920[] = {x_104450, get(q2_104453, NM(126), SITE(174901))}; construct(G.Pen5_5338, t263920, uint32_t(2)); });
if ((y_104454 < ((-num(get(q2_104453, NM(126), SITE(174902)))) * 1.9))) {
return undefined;
}
(void)({ const Value t263921 = x_104450; invoke(t263921, NM(31), SITE(174903), nullptr, uint32_t(0)); });
(void)({ const Value t263922 = x_104450; ({ const Value t263923[] = {get(q2_104453, NM(7), SITE(174904)), Value((-40.0))}; invoke(t263922, NM(180), SITE(174905), t263923, uint32_t(2)); }); });
(void)({ const Value t263924 = x_104450; ({ const Value t263925[] = {Value(a2_104455)}; invoke(t263924, NM(556), SITE(174906), t263925, uint32_t(1)); }); });
(void)({ const Value t263926 = p_104456; ({ const Value t263927[] = {Value(0.0), Value((y_104454 + 40.0)), Value(function(w19857, "", 1, {Value(y_104454), q2_104453}, 2))}; invoke(t263926, NM(53), SITE(174907), t263927, uint32_t(3)); }); });
(void)({ const Value t263928 = x_104450; invoke(t263928, NM(38), SITE(174908), nullptr, uint32_t(0)); });
return undefined;
}
// photo 166928
Value w19942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104748 = c[0]; 
Value q2_104749 = get(get(self, NM(217), SITE(175379)), NM(930), SITE(175380));
(void)({ const Value t264611 = p_104748; ({ const Value t264612[] = {Value(0.112), Value(0.0), Value(function(w19943, "", 1, {q2_104749}, 2))}; invoke(t264611, NM(431), SITE(175381), t264612, uint32_t(3)); }); });
return undefined;
}
// pack 166996
Value w19953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104785 = c[0]; Value a2_104786 = c[1]; Value b_104787 = c[2]; Value n3_104788 = c[3]; Value held5_104789 = c[4]; 
(void)({ const Value t264731 = p_104785; ({ const Value t264732[] = {Value((num(a2_104786) - 0.078)), b_104787, Value(0.156), Value(0.021), ({ const Value t264733 = p_104785; ({ const Value t264734[] = {Value(0.0), b_104787, Value(0.0), add(b_104787, Value(0.021)), listed({Value(0.0), TX(17213)}), listed({Value(1.0), TX(17214)})}; invoke(t264733, NM(236), SITE(175474), t264734, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t264731, NM(126), SITE(175475), t264732, uint32_t(8)); }); });
{ double i_104790 = 1.0;
for (; (i_104790 < 5.0); (i_104790 = (i_104790 + 1.0))) {
(void)({ const Value t264736 = p_104785; ({ const Value t264737[] = {listed({listed({Value((num(a2_104786) - 0.075)), add(b_104787, Value((i_104790 * 0.0042)))}), listed({add(a2_104786, Value(0.075)), add(b_104787, Value((i_104790 * 0.0042)))})}), TX(17215), Value(0.0008)}; invoke(t264736, NM(183), SITE(175476), t264737, uint32_t(3)); }); });
} }
(void)({ const Value t264738 = p_104785; ({ const Value t264739[] = {Value(({ double t264741 = (num(a2_104786) - 0.012); (t264741 + (truthy(held5_104789) ? 0.0 : ((num(({ const Value t264740[] = {Value(9.0), n3_104788}; call(G.hash_226, undefined, t264740, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_104787) - 0.001)), Value(0.02), Value(0.023), TX(17216), TX(17217), Value(0.002), Value(0.001)}; invoke(t264738, NM(126), SITE(175477), t264739, uint32_t(8)); }); });
return undefined;
}
// garden 167237
Value w19983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_104894 = std::ceil(({ Value t265039 = element(G.PANE3_5396, 2.0); (num(t265039) * num(get(self, NM(135), SITE(175671)))); })); double h4_104895 = std::ceil(({ Value t265040 = element(G.PANE3_5396, 3.0); (num(t265040) * num(get(self, NM(135), SITE(175672)))); })); double g_104896 = ({ const double t265041 = (w_104894 / G.ACROSS_5397); set(self, NM(236), Value(t265041), SITE(175673)); t265041; }); Value bare6_104898 = ({ const Value t265042 = f19984(w_104894, h4_104895); set(self, NM(276), t265042, SITE(175674)); t265042; }); Value snow2_104899 = ({ const Value t265043 = f19984(w_104894, h4_104895); set(self, NM(243), t265043, SITE(175675)); t265043; }); Value b_104900 = ({ const Value t265044 = get(G.PLACES7_5335, NM(2925), SITE(175676)); ({ const Value t265045[] = {Value(G.ACROSS_5397)}; invoke(t265044, NM(82), SITE(175677), t265045, uint32_t(1)); }); }); Value W8_104902 = TX(17249);
(void)f19985(bare6_104898, Value(function(w19986, "", 1, {b_104900}, 2)), g_104896, w_104894, h4_104895);
if (truthy(get(get(self, NM(217), SITE(175678)), NM(3158), SITE(175679)))) {
{
Value sky2_104907 = ({ const Value t265046 = f19984(w_104894, h4_104895); set(self, NM(359), t265046, SITE(175680)); t265046; }); Value q2_104908 = ({ const Value t265049 = ({ const Value t265047 = bare6_104898; ({ const Value t265048[] = {TX(19)}; invoke(t265047, NM(41), SITE(175681), t265048, uint32_t(1)); }); }); ({ const Value t265050[] = {Value(0.0), Value(0.0), Value(w_104894), Value(h4_104895)}; invoke(t265049, NM(1040), SITE(175682), t265050, uint32_t(4)); }); }); Value z_104909 = get(q2_104908, NM(629), SITE(175683)); Value tone3_104910 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_104911 = 0.0;
for (; (j_104911 < h4_104895); (j_104911 = (j_104911 + 1.0))) {
{
Value row7_104912 = Value(array());
{ double i_104916 = 0.0;
for (; (i_104916 < w_104894); (i_104916 = (i_104916 + 1.0))) {
(void)({ const Value t265053 = row7_104912; ({ const Value t265054[] = {Value((({ double t265055 = (j_104911 * w_104894); (t265055 + i_104916); }) * 4.0))}; invoke(t265053, NM(2), SITE(175684), t265054, uint32_t(1)); }); });
} }
Value lum2_104913 = ({ const Value t265058 = ({ const Value t265056 = row7_104912; ({ const Value t265057[] = {Value(function(w19987, "", 1, {z_104909}, 2))}; invoke(t265056, NM(16), SITE(175685), t265057, uint32_t(1)); }); }); ({ const Value t265059[] = {Value(function(w19988, "", 2, {}, 2))}; invoke(t265058, NM(67), SITE(175686), t265059, uint32_t(1)); }); }); Value top2_104914 = element(lum2_104913, double(i32((w_104894 * 0.97)) | i32(0.0))); Value o_104915 = ({ const Value t265060 = row7_104912; ({ const Value t265061[] = {Value(function(w19989, "", 1, {z_104909, top2_104914}, 2))}; invoke(t265060, NM(355), SITE(175687), t265061, uint32_t(1)); }); });
if ((j_104911 < (h4_104895 * 0.5))) {
{ double c2_104921 = 0.0;
for (; (c2_104921 < 3.0); (c2_104921 = (c2_104921 + 1.0))) {
(void)({ double t265064 = c2_104921; ({ const Value t265063 = element(z_104909, add(o_104915, Value(c2_104921))); put(tone3_104910, Value(t265064), t265063); t265063; }); });
} }
}
for (Walk t265065(row7_104912); t265065.next();) { Value o2_104922 = t265065.now();
{
double far7_104923 = ({ double t265070 = ({ double t265068 = std::fabs(({ Value t265066 = element(z_104909, o2_104922); (num(t265066) - num(element(tone3_104910, 0.0))); })); (t265068 + std::fabs(({ Value t265067 = element(z_104909, add(o2_104922, Value(1.0))); (num(t265067) - num(element(tone3_104910, 1.0))); }))); }); (t265070 + std::fabs(({ Value t265069 = element(z_104909, add(o2_104922, Value(2.0))); (num(t265069) - num(element(tone3_104910, 2.0))); }))); });
(void)({ Value t265073 = add(o2_104922, Value(3.0)); ({ const double t265072 = ((j_104911 < (h4_104895 * 0.62)) ? (num(({ const Value t265071[] = {Value(((far7_104923 - 14.0) / 40.0))}; call(G.clamp49_5392, undefined, t265071, uint32_t(1)); })) * 255.0) : 255.0); put(z_104909, t265073, Value(t265072)); t265072; }); });
}
}
}
} }
(void)({ const Value t265076 = ({ const Value t265074 = sky2_104907; ({ const Value t265075[] = {TX(19)}; invoke(t265074, NM(41), SITE(175688), t265075, uint32_t(1)); }); }); ({ const Value t265077[] = {q2_104908, Value(0.0), Value(0.0)}; invoke(t265076, NM(630), SITE(175689), t265077, uint32_t(3)); }); });
}
}
(void)f19985(snow2_104899, Value(function(w19990, "", 1, {W8_104902, b_104900}, 2)), g_104896, w_104894, h4_104895);
return undefined;
}
// function 167814
Value w20060(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105287 = c[0]; 
(void)({ const Value t265928 = p3_105287; ({ const Value t265929[] = {Value(0.0), Value(0.07), Value(0.065), TX(16817), G.INK20_5413}; invoke(t265928, NM(112), SITE(176108), t265929, uint32_t(5)); }); });
(void)({ const Value t265930 = p3_105287; ({ const Value t265931[] = {Value(0.0), Value(0.07), Value(0.05), TX(4395), Value(0.0)}; invoke(t265930, NM(112), SITE(176109), t265931, uint32_t(5)); }); });
(void)({ const Value t265932 = p3_105287; ({ const Value t265933[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17357)}; invoke(t265932, NM(126), SITE(176110), t265933, uint32_t(5)); }); });
(void)({ const Value t265934 = p3_105287; ({ const Value t265935[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK20_5413, Value(0.008)}; invoke(t265934, NM(183), SITE(176111), t265935, uint32_t(3)); }); });
return undefined;
}
// function 167935
Value w20084(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105332 = c[0]; 
return ({ const Value t266042[] = {p3_105332, made(SHAPE(570), {TX(1738)})}; call(G.mug_1532, undefined, t266042, uint32_t(2)); });
}
// school 168467
Value w20173(const Call& c) { (void)c;     Value q2_105560 = c[0]; 
return made(SHAPE(2758), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(17441), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14073), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(933), Value((-13.0)), Value(0.6)})}), Value(function(w20174, "back", 3, {}, 2)), Value(function(w20176, "live", 2, {}, 2))});
}
// back 168587
Value w20194(const Call& c) { Globals& G = *now_; (void)c;     Value p_105619 = c[0]; Value w_105620 = c[1]; Value h4_105621 = c[2]; 
(void)({ const Value t266860[] = {p_105619, Value((-0.1)), add(w_105620, Value(0.2)), h4_105621, TX(17474)}; call(G.block6_5435, undefined, t266860, uint32_t(5)); });
(void)({ const Value t266861 = p_105619; ({ const Value t266862[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t266863 = p_105619; ({ const Value t266864[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(17475)}), listed({Value(0.45), TX(17476)}), listed({Value(1.0), TX(1730)})}; invoke(t266863, NM(236), SITE(176464), t266864, uint32_t(7)); }); }), G.INK20_5413}; invoke(t266861, NM(126), SITE(176465), t266862, uint32_t(6)); }); });
(void)({ const Value t266865 = p_105619; ({ const Value t266866[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(17477), Value(0.0)}; invoke(t266865, NM(221), SITE(176466), t266866, uint32_t(3)); }); });
(void)({ const Value t266867 = p_105619; ({ const Value t266868[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(17478), Value(0.0)}; invoke(t266867, NM(126), SITE(176467), t266868, uint32_t(6)); }); });
(void)({ const Value t266869 = p_105619; ({ const Value t266870[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4129)}; invoke(t266869, NM(126), SITE(176468), t266870, uint32_t(5)); }); });
(void)({ const Value t266871 = p_105619; ({ const Value t266872[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4129)}; invoke(t266871, NM(126), SITE(176469), t266872, uint32_t(5)); }); });
(void)({ const Value t266873[] = {p_105619, Value(0.2), Value(1.16), Value(2.05), TX(4618), Value(0.23), Value(0.02)}; call(G.planks3_5444, undefined, t266873, uint32_t(7)); });
(void)({ const Value t266874 = p_105619; ({ const Value t266875[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(17479), Value(0.1)}; invoke(t266874, NM(183), SITE(176470), t266875, uint32_t(3)); }); });
(void)({ const Value t266876[] = {p_105619, w_105620, TX(17416), Value(0.08)}; call(G.tarmac2_5434, undefined, t266876, uint32_t(4)); });
(void)({ const Value t266877 = p_105619; ({ const Value t266878[] = {Value(4.0), Value(1.08), Value(function(w20195, "", 1, {}, 2))}; invoke(t266877, NM(431), SITE(176471), t266878, uint32_t(3)); }); });
return undefined;
}
// function 169224
Value w20264(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105867 = c.fn->held_()[0];  Value p2_105868 = c[0]; 

(void)({ const Value t267406 = p2_105868; ({ const Value t267407[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f20265(0.35, t_105867)))}), listed({Value(0.68), Value(((-0.05) + f20265(0.7, t_105867)))}), listed({Value(1.0), Value(((-0.12) + f20265(1.0, t_105867)))}), listed({Value(0.68), Value(((-0.2) + f20265(0.7, t_105867)))}), listed({Value(0.32), Value(((-0.27) + f20265(0.35, t_105867)))}), listed({Value(0.0), Value((-0.32))})}), TX(337), G.INK21_5468, Value(0.012)}; invoke(t267406, NM(221), SITE(176787), t267407, uint32_t(4)); }); });
return undefined;
}
// function 169277
Value w20277(const Call& c) { (void)c;     Value p2_105926 = c[0]; 
(void)({ const Value t267493 = p2_105926; ({ const Value t267494[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(17573), Value(0.02)}; invoke(t267493, NM(183), SITE(176819), t267494, uint32_t(3)); }); });
for (Walk t267495(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t267495.next();) { const Value t267496 = listOf(t267495.now()); Value x_105927 = element(t267496, 0.0); Value y_105928 = element(t267496, 1.0); Value d_105929 = element(t267496, 2.0);
(void)({ const Value t267497 = p2_105926; ({ const Value t267498[] = {listed({listed({x_105927, y_105928}), listed({add(x_105927, Value((num(d_105929) * 0.11))), add(y_105928, Value(0.05))}), listed({add(x_105927, Value((num(d_105929) * 0.05))), add(y_105928, Value(0.01))}), listed({add(x_105927, Value((num(d_105929) * 0.1))), Value((num(y_105928) - 0.01))})}), TX(17574)}; invoke(t267497, NM(221), SITE(176820), t267498, uint32_t(2)); }); });
}
(void)({ const Value t267499 = p2_105926; ({ const Value t267500[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(17574)}; invoke(t267499, NM(112), SITE(176821), t267500, uint32_t(4)); }); });
(void)({ const Value t267501 = p2_105926; ({ const Value t267502[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(17575)}; invoke(t267501, NM(221), SITE(176822), t267502, uint32_t(2)); }); });
return undefined;
}
// HALL4 169419
Value w20301(const Call& c) { (void)c;     Value kind3_106007 = c[0]; 
return made(SHAPE(1036), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4404), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w20302, "back", 4, {}, 2)), Value(function(w20305, "live", 3, {kind3_106007}, 2)), Value(function(w20306, "over", 1, {}, 2))});
}
// back 169791
Value w20370(const Call& c) { Globals& G = *now_; (void)c;     Value p_106162 = c[0]; Value w_106163 = c[1]; Value h4_106164 = c[2]; 
(void)({ const Value t268237[] = {p_106162, w_106163, h4_106164, listed({TX(17705), TX(17706)}), made(SHAPE(2790), {TX(17707), listed({TX(5297), TX(17708)})})}; call(G.room6_5497, undefined, t268237, uint32_t(5)); });
{ double y_106165 = 0.12;
for (; (y_106165 < 1.05); (void)(y_106165 = (y_106165 + 0.155))) {
(void)({ const Value t268239 = p_106162; ({ const Value t268240[] = {listed({listed({Value((-0.1)), Value(y_106165)}), listed({add(w_106163, Value(0.1)), Value(y_106165)})}), TX(17709), Value(0.008)}; invoke(t268239, NM(183), SITE(177178), t268240, uint32_t(3)); }); });
} }
{ double a2_106166 = 0.0;
for (; less(Value(a2_106166), w_106163, 0); (void)(a2_106166 = (a2_106166 + 0.31))) {
(void)({ const Value t268242 = p_106162; ({ const Value t268243[] = {listed({listed({Value(a2_106166), Value(0.12)}), listed({Value(a2_106166), Value(1.05)})}), TX(17367), Value(0.008)}; invoke(t268242, NM(183), SITE(177179), t268243, uint32_t(3)); }); });
} }
(void)({ const Value t268244 = p_106162; ({ const Value t268245[] = {Value((-0.1)), Value(1.05), add(w_106163, Value(0.2)), Value(0.05), TX(17710), Value(0.0)}; invoke(t268244, NM(126), SITE(177180), t268245, uint32_t(6)); }); });
(void)({ const Value t268246[] = {p_106162, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(17711), TX(17712)}; call(G.window_2_5495, undefined, t268246, uint32_t(7)); });
(void)({ const Value t268247 = p_106162; ({ const Value t268248[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(17713), Value(0.0)}; invoke(t268247, NM(221), SITE(177181), t268248, uint32_t(3)); }); });
(void)({ const Value t268249 = p_106162; ({ const Value t268250[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(17591), G.INK21_5468, Value(0.02)}; invoke(t268249, NM(126), SITE(177182), t268250, uint32_t(7)); }); });
(void)({ const Value t268251 = p_106162; ({ const Value t268252[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1636), Value(0.012)}; invoke(t268251, NM(183), SITE(177183), t268252, uint32_t(3)); }); });
(void)({ const Value t268253 = p_106162; ({ const Value t268254[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1636), Value(0.012)}; invoke(t268253, NM(183), SITE(177184), t268254, uint32_t(3)); }); });
(void)({ const Value t268255 = p_106162; ({ const Value t268256[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(16857), Value(0.02)}; invoke(t268255, NM(183), SITE(177185), t268256, uint32_t(3)); }); });
(void)({ const Value t268257 = p_106162; ({ const Value t268258[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17274), Value(0.02)}; invoke(t268257, NM(183), SITE(177186), t268258, uint32_t(3)); }); });
(void)({ const Value t268259 = p_106162; ({ const Value t268260[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17303)}; invoke(t268259, NM(126), SITE(177187), t268260, uint32_t(5)); }); });
{ double i_106167 = 0.0;
for (; (i_106167 < 7.0); (i_106167 = (i_106167 + 1.0))) {
(void)({ const Value t268262 = p_106162; ({ const Value t268263[] = {Value((4.2 + (i_106167 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t268264 = listed({TX(4162), TX(17278), TX(16817), TX(17714)}); element(t268264, Jmod(i_106167, 4.0)); }), G.INK21_5468, Value(0.006)}; invoke(t268262, NM(126), SITE(177188), t268263, uint32_t(7)); }); });
} }
(void)({ const Value t268265 = p_106162; ({ const Value t268266[] = {Value(5.35), Value(0.0), Value(function(w20371, "", 1, {}, 2))}; invoke(t268265, NM(431), SITE(177189), t268266, uint32_t(3)); }); });
(void)({ const Value t268267 = p_106162; ({ const Value t268268[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5572), G.INK21_5468, Value(0.02)}; invoke(t268267, NM(126), SITE(177190), t268268, uint32_t(7)); }); });
{ double i_106170 = 0.0;
for (; (i_106170 < 9.0); (i_106170 = (i_106170 + 1.0))) {
(void)({ const Value t268270 = p_106162; ({ const Value t268271[] = {listed({listed({Value((3.06 + (i_106170 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_106170 * 0.19))), Value((-0.23))})}), TX(4163), Value(0.02)}; invoke(t268270, NM(183), SITE(177191), t268271, uint32_t(3)); }); });
} }
return undefined;
}
// function 169920
Value w20389(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106212 = c[0]; 
(void)({ const Value t268445 = p3_106212; ({ const Value t268446[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4044)}; invoke(t268445, NM(221), SITE(177262), t268446, uint32_t(2)); }); });
for (Walk t268447(listed({Value((-0.07)), Value(0.07)})); t268447.next();) { Value a3_106213 = t268447.now();
(void)({ const Value t268448 = p3_106212; ({ const Value t268449[] = {a3_106213, Value(0.018), Value(0.008), TX(1636), Value(0.0)}; invoke(t268448, NM(112), SITE(177263), t268449, uint32_t(5)); }); });
}
(void)({ const Value t268450 = p3_106212; ({ const Value t268451[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17272), G.INK21_5468, Value(0.015)}; invoke(t268450, NM(126), SITE(177264), t268451, uint32_t(7)); }); });
(void)({ const Value t268452 = p3_106212; ({ const Value t268453[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1661)}; invoke(t268452, NM(126), SITE(177265), t268453, uint32_t(5)); }); });
return undefined;
}
// bertnear 170830
Value w20555(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106702 = c[0]; 
return ({ const Value t269721[] = {Value(2.05), Value(0.0), Value(function(w20556, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4403), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(17764), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w20557, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269721, uint32_t(4)); });
}
// function 170900
Value w20573(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106754 = c[0]; 
(void)({ const Value t269848 = p3_106754; ({ const Value t269849[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(16857), G.INK21_5468, Value(0.003)}; invoke(t269848, NM(221), SITE(177900), t269849, uint32_t(4)); }); });
(void)({ const Value t269850 = p3_106754; ({ const Value t269851[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1661), Value(0.012)}; invoke(t269850, NM(255), SITE(177901), t269851, uint32_t(3)); }); });
return undefined;
}
// at14 171417
Value w20674(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_107072 = c.fn->held_()[0];  Value f3_107074 = c[0]; 
return ({ const Value t270629 = p_107072; ({ const Value t270630[] = {Value(0.0), get(self, NM(224), SITE(178369)), f3_107074}; invoke(t270629, NM(53), SITE(178370), t270630, uint32_t(3)); }); });
}
// point 171649
Value w20702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_107134 = ({ const Value t270953 = get(self, NM(188), SITE(178735)); ({ const Value t270954[] = {TX(18094)}; invoke(t270953, NM(2369), SITE(178736), t270954, uint32_t(1)); }); });
(void)({ Value t270956; t270956 = ({ const Value t270957 = b_107134; if (t270957.none()) goto L270955; ({ const Value t270958[] = {made(SHAPE(2696), {Value(true)})}; invoke(t270957, NM(3416), SITE(178737), t270958, uint32_t(1)); }); }); L270955: t270956; });
return undefined;
}
// quiet 171834
Value w20742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t271169; t271169 = ({ const Value t271170 = get(get(self, NM(3527), SITE(178941)), NM(2158), SITE(178942)); if (t271170.none()) goto L271168; invoke(t271170, NM(944), SITE(178943), nullptr, uint32_t(0)); }); L271168: t271169; });
if (truthy(get(self, NM(101), SITE(178944)))) {
{
(void)({ const Value t271171 = null; set(self, NM(101), t271171, SITE(178945)); t271171; });
(void)({ Value t271173; t271173 = ({ const Value t271174 = get(self, NM(3527), SITE(178946)); const Value t271175 = get(t271174, NM(1969), SITE(178947)); if (t271175.none()) goto L271172; ({ const Value t271176[] = {null}; call(t271175, t271174, t271176, uint32_t(1)); }); }); L271172: t271173; });
}
}
return undefined;
}
// function 172317
Value w20860(const Call& c) { (void)c;     Value q2_107452 = c[0]; 
return glue({TX(18315), get(q2_107452, NM(53), SITE(180092)), TX(18316)});
}
// slip 172333
Value w20869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107469 = c[0]; 
if (truthy(get(get(get(self, NM(77), SITE(180149)), NM(1994), SITE(180150)), NM(412), SITE(180151)))) {
return ({ const Value t272289 = self; ({ const Value t272290[] = {v_107469}; invoke(t272289, NM(4046), SITE(180152), t272290, uint32_t(1)); }); });
}
Value p_107470 = get(get(self, NM(77), SITE(180153)), NM(1994), SITE(180154)); Value sum5_107471 = element(get(v_107469, NM(1956), SITE(180155)), 0.0); const Value t272293 = listOf(({ const Value t272291 = self; ({ const Value t272292[] = {v_107469}; invoke(t272291, NM(4045), SITE(180156), t272292, uint32_t(1)); }); })); Value tin_107472 = element(t272293, 0.0); Value facts_107473 = element(t272293, 1.0);
return made(SHAPE(2882), {get(p_107470, NM(64), SITE(180157)), (truthy(get(p_107470, NM(2123), SITE(180158))) ? TX(15927) : TX(2)), glue({TX(18325), (truthy(get(p_107470, NM(2123), SITE(180159))) ? TX(2786) : TX(2)), TX(4798), (truthy(get(p_107470, NM(541), SITE(180167))) ? get(p_107470, NM(541), SITE(180160)) : (truthy(get(p_107470, NM(2123), SITE(180166))) ? TX(18326) : (truthy(get(p_107470, NM(2008), SITE(180165))) ? glue({get(p_107470, NM(2008), SITE(180161)), TX(18327), (less(get(p_107470, NM(2008), SITE(180162)), Value(1.0), 1) ? TX(494) : TX(2)), TX(16182)}) : (truthy(({ const Value t272294 = get(p_107470, NM(1913), SITE(180163)); ({ const Value t272295[] = {Value(function(w20870, "", 1, {}, 2))}; invoke(t272294, NM(55), SITE(180164), t272295, uint32_t(1)); }); })) ? TX(18328) : TX(2874))))), TX(2694), tin_107472, (truthy(lengthOf(facts_107473, SITE(180169))) ? ({ const Value t272296 = self; ({ const Value t272297[] = {facts_107473}; invoke(t272296, NM(1836), SITE(180168), t272297, uint32_t(1)); }); }) : TX(2)), TX(18214), ({ const Value t272298[] = {get(v_107469, NM(37), SITE(180170))}; call(G.h3_5544, undefined, t272298, uint32_t(1)); }), TX(2649), (truthy(lengthOf(get(p_107470, NM(1913), SITE(180174)), SITE(180175))) ? glue({TX(18329), ({ const Value t272301 = ({ const Value t272299 = get(p_107470, NM(1913), SITE(180171)); ({ const Value t272300[] = {Value(function(w20871, "", 2, {}, 2))}; invoke(t272299, NM(16), SITE(180172), t272300, uint32_t(1)); }); }); ({ const Value t272302[] = {TX(2)}; invoke(t272301, NM(17), SITE(180173), t272302, uint32_t(1)); }); }), TX(2705)}) : TX(2)), TX(18330), ({ const Value t272303[] = {get(sum5_107471, NM(37), SITE(180176))}; call(G.h3_5544, undefined, t272303, uint32_t(1)); }), TX(2649)}), ({ const Value t272304 = self; ({ const Value t272305[] = {element(get(sum5_107471, NM(1953), SITE(180177)), 0.0)}; invoke(t272304, NM(1962), SITE(180178), t272305, uint32_t(1)); }); })});
}
// function 172461
Value w20921(const Call& c) { (void)c;     const Value t272668 = listOf(c[0]); Value w_107571 = element(t272668, 0.0); 
return w_107571;
}
// nosOn 173314
Value w20992(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_5584, NM(930), SITE(181036)), NM(2117), SITE(181037)), NM(2051), SITE(181038)), Value(0.0), 1) && !truthy(call(G.off2_5718, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_5584, NM(1019), SITE(181039)), TX(38)) && equal(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// sound 174328
Value w21202(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274304[] = {made(SHAPE(2902), {({ Obj* t274305 = object(1); copyInto(t274305, G.MIX3_5580); Value{t274305}; }), Value(0.9), Value(0.0), ({ Obj* t274306 = object(1); copyInto(t274306, G.TALKS_5583); Value{t274306}; }), Value(0.0)})}; call(G.put5_5816, undefined, t274304, uint32_t(1)); });
(void)({ const Value t274307 = G.pa_5566; ({ const Value t274308[] = {get(G.S36_5584, NM(2286), SITE(182114))}; invoke(t274307, NM(2368), SITE(182115), t274308, uint32_t(1)); }); });
(void)f6025();
return undefined;
}
// controls 174357
Value w21207(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274335[] = {made(SHAPE(2905), {({ Obj* t274336 = object(2); copyInto(t274336, G.CONTROLS_5582); copyInto(t274336, ({ const Value t274337[] = {get(G.S36_5584, NM(2360), SITE(182129)), G.TOUCH_5819}; call(G.only_5820, undefined, t274337, uint32_t(2)); })); Value{t274336}; })})}; call(G.put5_5816, undefined, t274335, uint32_t(1)); });
(void)({ const Value t274338 = G.store4_4339; ({ const Value t274339[] = {TX(93), Value(object())}; invoke(t274338, NM(179), SITE(182130), t274339, uint32_t(2)); }); });
(void)f6079();
(void)f6060();
return undefined;
}
// turn 174841
Value w21289(const Call& c) { Globals& G = *now_; (void)c;     Value v_107988 = c[0]; 
return ({ const Value t274744 = G.host3_5565; ({ const Value t274745[] = {TX(1144), made(SHAPE(61), {v_107988})}; invoke(t274744, NM(2318), SITE(182511), t274745, uint32_t(2)); }); });
}
// open9 174918
Value w21301(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274811 = get(G.S36_5584, NM(2337), SITE(182559)); !truthy(t274811) ? t274811 : Value(!truthy(get(({ const Value t274810[] = {TX(4762)}; call(G.__5557, undefined, t274810, uint32_t(1)); }), NM(952), SITE(182560)))); });
}
// function 174963
Value w21320(const Call& c) { (void)c;   const Value l_108013 = c.fn->held_()[0];  Value b_108014 = c[0]; 
return ({ const Value t274880 = get(b_108014, NM(18), SITE(182603)); ({ const Value t274881[] = {TX(4948), ({ const Value t274882 = l_108013; ({ const Value t274883[] = {({ const Value t274884 = get(get(b_108014, NM(2362), SITE(182604)), NM(167), SITE(182605)); ({ const Value t274885[] = {Value(1.0)}; invoke(t274884, NM(211), SITE(182606), t274885, uint32_t(1)); }); })}; invoke(t274882, NM(277), SITE(182607), t274883, uint32_t(1)); }); })}; invoke(t274880, NM(19), SITE(182608), t274881, uint32_t(2)); }); });
}
// function 174992
Value w21340(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_5768, undefined, nullptr, uint32_t(0));
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)w97, "leafwork.js:31 function"},
{(const void*)f129, "germanykit.js:7 col"}, {(const void*)w129, "germanykit.js:7 col"},
{(const void*)w344, "road.js:138 function"},
{(const void*)f368, "road.js:26 journey"},
{(const void*)w450, "road.js:229 orbit"},
{(const void*)f466, "roadfine.js:65 at14"},
{(const void*)w521, "lampmap.js:14 patch"},
{(const void*)w543, "figure.js:164 function"},
{(const void*)w651, "figure.js:215 balls"},
{(const void*)w813, "roadstop.js:35 rect"},
{(const void*)w818, "roadstop.js:38 disc"},
{(const void*)f822, "roadstop.js:45 go4"}, {(const void*)w822, "roadstop.js:45 go4"},
{(const void*)w827, "roadstop.js:53 function"},
{(const void*)g896, "stationlocal.js:49 function"}, {(const void*)w896, "stationlocal.js:49 function"},
{(const void*)g1092, "stationlocal.js:171 function"}, {(const void*)w1092, "stationlocal.js:171 function"},
{(const void*)w1241, "stationwild.js:65 function"},
{(const void*)w1274, "stationrest.js:56 function"},
{(const void*)f1487, "stationlife.js:234 draw"},
{(const void*)f1766, "weatherview.js:24 weatherOn"},
{(const void*)w1831, "groundwork.js:22 function"},
{(const void*)f1880, "roadpaint.js:63 dashes"},
{(const void*)f1969, "lightview.js:38 rimmed"},
{(const void*)w2032, "roadview.js:388 function"},
{(const void*)f2095, "roadview.js:507 looks"}, {(const void*)w2095, "roadview.js:507 looks"},
{(const void*)f2261, "roadview.js:258 signAt"},
{(const void*)w2456, "nevadaland.js:35 function"},
{(const void*)w2560, "nevadacity.js:127 function"},
{(const void*)w2740, "asiaview.js:137 function"},
{(const void*)f2907, "floridaview.js:107 r"},
{(const void*)f2953, "floridaplaces.js:63 done2"},
{(const void*)f3004, "moonlock.js:42 stop2"},
{(const void*)f3073, "mooncity.js:66 t"},
{(const void*)w3092, "mooncity.js:97 function"},
{(const void*)w3128, "mooncity.js:125 function"},
{(const void*)f3153, "mooncity.js:147 litAt"},
{(const void*)f3165, "mooncity.js:177 isles"},
{(const void*)w3281, "moonlockview.js:89 function"},
{(const void*)w3282, "moonlockview.js:90 function"},
{(const void*)f3302, "moonlockview.js:127 gateFace"},
{(const void*)f3380, "japankit.js:127 rim4"},
{(const void*)f3430, "japantokyo.js:56 skyline4"},
{(const void*)w3452, "japantokyo.js:101 function"},
{(const void*)w3459, "japantokyo.js:126 function"},
{(const void*)f3480, "japantokyo.js:146 screen2"},
{(const void*)w3499, "japantokyo.js:175 function"},
{(const void*)f3561, "japantowns.js:34 ryokan"},
{(const void*)w3601, "japansights.js:83 function"},
{(const void*)f3614, "japanplaces.js:6 f3"},
{(const void*)f3629, "japanroad.js:21 nearwall"},
{(const void*)f3687, "coarse.js:81 land"},
{(const void*)f3729, "portal.js:54 lerp"},
{(const void*)w3785, "bridges.js:37 function"},
{(const void*)f3835, "sites.js:317 line8"},
{(const void*)f3852, "sites.js:335 oo"},
{(const void*)w3942, "form3.js:68 function"},
{(const void*)w4049, "form3.js:172 function"},
{(const void*)f4119, "lineup.js:19 gap"},
{(const void*)w4139, "storypeople.js:28 small9"},
{(const void*)w4162, "meet.js:10 lanes"},
{(const void*)f4175, "meet.js:41 foot8"},
{(const void*)f4579, "traffic.js:150 big"},
{(const void*)f4627, "out.js:76 at14"},
{(const void*)f4685, "sides.js:9 sides2"},
{(const void*)w4754, "order.js:13 function"},
{(const void*)w4808, "builder.js:23 function"},
{(const void*)f4872, "builder.js:18 cost"},
{(const void*)w4928, "builder.js:136 function"},
{(const void*)w5071, "career.js:533 function"},
{(const void*)f5136, "career.js:825 close"},
{(const void*)w5246, "shoprudy.js:25 function"},
{(const void*)w5326, "shopunder.js:17 at"},
{(const void*)w5562, "shopshed.js:26 function"},
{(const void*)w5646, "shopshed.js:219 function"},
{(const void*)f5668, "shopshed.js:245 tells"},
{(const void*)w5747, "shoppaint.js:36 function"},
{(const void*)w5812, "shopacts.js:82 at"},
{(const void*)w5821, "shopacts.js:91 function"},
{(const void*)w5855, "shopacts.js:174 function"},
{(const void*)f5869, "shoplife.js:77 idle4"},
{(const void*)f6083, "main.js:524 text"},
{(const void*)f6087, "main.js:601 people8"},
{(const void*)f6218, "draw.js:203 pos"},
{(const void*)w6308, "dials2.js:127 back"},
{(const void*)w6324, "dials2.js:171 function"},
{(const void*)w6333, "dials2.js:193 function"},
{(const void*)w6379, "dials2.js:316 function"},
{(const void*)w6412, "dials2.js:388 live"},
{(const void*)w6511, "dials.js:129 two6"},
{(const void*)w6618, "dials.js:353 function"},
{(const void*)w6677, "dials.js:427 X"},
{(const void*)w6719, "dials.js:498 quiet"},
{(const void*)w6813, "clocks.js:206 function"},
{(const void*)f6814, "clocks.js:206 half5"},
{(const void*)w6878, "clocks.js:308 step"},
{(const void*)w6892, "report.js:10 clear"},
{(const void*)w6920, "report.js:40 line"},
{(const void*)w6965, "roadshape.js:16 blend2"},
{(const void*)w6978, "roadshape.js:83 trackZ"},
{(const void*)w7094, "form.js:38 moveTo"},
{(const void*)w7182, "germanyview.js:88 function"},
{(const void*)w7195, "germanyview.js:101 function"},
{(const void*)w7228, "germanchurches.js:62 function"},
{(const void*)w7237, "germanydom.js:11 spikes"},
{(const void*)w7319, "alpsview.js:61 function"},
{(const void*)w7371, "alpsview.js:140 alphorn"},
{(const void*)w7522, "germanyland.js:52 court"},
{(const void*)f7526, "germanyland.js:57 mat5"}, {(const void*)w7526, "germanyland.js:57 mat5"},
{(const void*)f7603, "germanylittles.js:12 q2"},
{(const void*)w7608, "germanylittles.js:24 coaltub"},
{(const void*)w7612, "germanylittles.js:34 amber"},
{(const void*)w7615, "germanylittles.js:41 pickers"},
{(const void*)w7637, "germanylittles.js:80 pinkpipes"},
{(const void*)w7682, "europe.js:62 species"},
{(const void*)w7692, "road.js:219 snowAt"},
{(const void*)w7703, "roadfine.js:6 function"},
{(const void*)w7746, "roadhorn.js:18 side"},
{(const void*)w7768, "roaddrivers.js:70 bell"},
{(const void*)w7895, "roadroom.js:37 test"},
{(const void*)w7963, "roadhand.js:149 S_"},
{(const void*)w7987, "traffic.js:26 pick0"},
{(const void*)w7992, "traffic.js:30 room"},
{(const void*)w8060, "figure.js:29 sneeze"},
{(const void*)w8082, "figure.js:52 pee"},
{(const void*)w8216, "roadbeasts.js:5 P7"},
{(const void*)w8229, "nature.js:6 step"},
{(const void*)w8231, "nature.js:16 colour"},
{(const void*)f8267, "roadside.js:85 h4"},
{(const void*)w8302, "moonsuit.js:6 q"},
{(const void*)w8360, "roadstop.js:97 shop"},
{(const void*)g8447, "stationlocal.js:34 function"}, {(const void*)w8447, "stationlocal.js:34 function"},
{(const void*)g8511, "stationplays.js:87 function"}, {(const void*)w8511, "stationplays.js:87 function"},
{(const void*)w8585, "stationlife.js:17 clamp6"},
{(const void*)w8603, "stationlife.js:56 say"},
{(const void*)w8682, "stationlife.js:159 function"},
{(const void*)f8718, "stationlife.js:200 on13"},
{(const void*)f8729, "stationlife.js:212 at14"},
{(const void*)w8843, "africabeasts.js:5 P9"},
{(const void*)f8852, "africabeasts.js:121 a2"},
{(const void*)w8894, "carforms.js:381 ease4"},
{(const void*)w8956, "carart.js:1268 closePath"},
{(const void*)w8960, "carart.js:1284 HAT"},
{(const void*)w8981, "carart.js:1322 function"},
{(const void*)w8983, "carart.js:1330 function"},
{(const void*)w9131, "roadage.js:81 function"},
{(const void*)w9273, "clouds.js:115 constructor"},
{(const void*)w9347, "wild.js:27 constructor"},
{(const void*)w9482, "weatherview.js:169 stones"},
{(const void*)w9496, "shopthings.js:25 r"},
{(const void*)w9644, "shopwrecks.js:116 mesh"},
{(const void*)w9667, "roaddust.js:32 step"},
{(const void*)w9687, "skytable.js:5 un"},
{(const void*)w9923, "alpsvillage.js:83 open2"},
{(const void*)w9930, "alpsland.js:9 crag"},
{(const void*)w10133, "nevadaview.js:59 trailerRibs"},
{(const void*)w10235, "nevadaview.js:297 function"},
{(const void*)w10258, "nevadaland.js:8 range2"},
{(const void*)w10267, "nevadaland.js:23 has4"},
{(const void*)w10278, "nevadaland.js:28 function"},
{(const void*)w10288, "nevadaland.js:38 runs"},
{(const void*)w10330, "nevadaregions.js:6 fall"},
{(const void*)w10588, "nevadalittles.js:89 parade"},
{(const void*)w10589, "nevadalittles.js:90 goldcar"},
{(const void*)w10619, "nevadalittles.js:125 beachchairs"},
{(const void*)w10899, "africalittles.js:64 fruitstall"},
{(const void*)w10909, "africalittles.js:69 hens"},
{(const void*)w11045, "stalls.js:16 function"},
{(const void*)w11148, "asiaview.js:14 curve"},
{(const void*)w11150, "asiaview.js:16 disc"},
{(const void*)w11241, "asiaview.js:290 skyscrapers"},
{(const void*)w11300, "asiaview.js:419 room"},
{(const void*)w11315, "asiaplaces.js:14 toddy"},
{(const void*)w11406, "asiaplaces.js:237 toddyman"},
{(const void*)w11585, "africa.js:77 dry"},
{(const void*)w11666, "asiabazaar.js:56 fronts10"},
{(const void*)w11678, "asiabazaar.js:72 function"},
{(const void*)w11741, "floridaview.js:14 park"},
{(const void*)f11828, "floridaview.js:199 g"},
{(const void*)w11897, "floridaview.js:279 fruitstand"},
{(const void*)w12024, "floridaplaces.js:209 function"},
{(const void*)w12034, "floridaplaces.js:215 pirateship"},
{(const void*)w12037, "floridaplaces.js:220 canefire"},
{(const void*)w12141, "floridacity.js:58 regions8"},
{(const void*)w12222, "moonlock.js:28 function"},
{(const void*)w12279, "moonstamp.js:60 sail"},
{(const void*)f12281, "moonstamp.js:60 R3"},
{(const void*)w12315, "moontown.js:25 garden"},
{(const void*)w12317, "moontown.js:30 old"},
{(const void*)w12323, "moontown.js:39 function"},
{(const void*)w12328, "moontown.js:45 old"},
{(const void*)w12503, "moonlockview.js:31 brushes"},
{(const void*)w12514, "moonlockview.js:118 FAKE"},
{(const void*)w12526, "moonlockview.js:123 paint"},
{(const void*)w12754, "japankit.js:105 function"},
{(const void*)w12764, "japankit.js:121 placeOf"},
{(const void*)w12867, "japanplaces.js:33 function"},
{(const void*)w12903, "japanplaces.js:68 brewery"},
{(const void*)w12915, "japanplaces.js:77 zengarden"},
{(const void*)w13010, "japanlittles.js:90 function"},
{(const void*)w13088, "japancars.js:40 function"},
{(const void*)w13130, "japan.js:61 species"},
{(const void*)w13209, "coarse.js:9 dryOf"},
{(const void*)w13261, "rails.js:74 function"},
{(const void*)w13274, "portal.js:10 over17"},
{(const void*)w13388, "sites.js:143 function"},
{(const void*)w13488, "close.js:13 shade"},
{(const void*)w13502, "close.js:20 fix"},
{(const void*)w13551, "moon.js:51 function"},
{(const void*)w13600, "moon.js:96 function"},
{(const void*)w13701, "moon.js:158 function"},
{(const void*)w13913, "lines.js:14 hang"},
{(const void*)w13948, "scene.js:31 free"},
{(const void*)w13955, "scene.js:41 left0"},
{(const void*)w13965, "scene.js:55 f0"},
{(const void*)w13983, "scene.js:93 function"},
{(const void*)w13986, "scene.js:95 frost"},
{(const void*)w14023, "scene.js:117 function"},
{(const void*)f14109, "scene.js:181 Q2"},
{(const void*)f14115, "scene.js:190 w"},
{(const void*)w14130, "scene.js:202 function"},
{(const void*)w14148, "scene.js:232 function"},
{(const void*)w14475, "traffic.js:313 nose"},
{(const void*)w14532, "traffic.js:426 lamps"},
{(const void*)w14573, "traffic.js:493 function"},
{(const void*)w14694, "traffic.js:673 function"},
{(const void*)w14818, "young.js:50 under6"},
{(const void*)w14873, "young.js:639 dash"},
{(const void*)w14967, "icons.js:7 el"},
{(const void*)f15083, "cars3.js:292 strip5"},
{(const void*)w15117, "cars2.js:168 front"},
{(const void*)w15140, "cars2.js:386 draw"},
{(const void*)w15176, "hoods.js:7 dim10"},
{(const void*)w15392, "herd.js:16 function"},
{(const void*)w15447, "moonview.js:93 glows"},
{(const void*)f15456, "folk.js:16 P14"},
{(const void*)w15727, "street.js:47 door"},
{(const void*)w15791, "cab.js:6 sheet6"},
{(const void*)w15825, "cab.js:56 lowest"},
{(const void*)w15873, "heat.js:12 function"},
{(const void*)w15888, "scene.js:87 function"},
{(const void*)w15893, "scene.js:89 function"},
{(const void*)w16078, "crash.js:25 stand"},
{(const void*)w16167, "strip.js:23 function"},
{(const void*)w16208, "order.js:4 function"},
{(const void*)w16328, "crowd.js:99 again"},
{(const void*)w16487, "surroundlife.js:77 function"},
{(const void*)w16517, "surroundlife.js:109 function"},
{(const void*)w16588, "surroundlife.js:184 function"},
{(const void*)w16590, "surroundlife.js:186 function"},
{(const void*)w16607, "surroundlife.js:200 function"},
{(const void*)w16634, "surroundlife.js:210 function"},
{(const void*)w16700, "surround.js:91 function"},
{(const void*)w16820, "surround.js:222 function"},
{(const void*)w16857, "surround.js:278 drone"},
{(const void*)w17083, "announcer.js:95 function"},
{(const void*)f17162, "stage.js:117 nm"},
{(const void*)f17263, "venue.js:121 sc"}, {(const void*)w17263, "venue.js:121 sc"},
{(const void*)w17331, "roaddock.js:24 function"},
{(const void*)w17332, "roaddock.js:46 drift"},
{(const void*)w17343, "roadaid.js:40 constructor"},
{(const void*)w17404, "tour.js:81 cut"},
{(const void*)w17432, "tour.js:170 frame"},
{(const void*)w17698, "story.js:280 log"},
{(const void*)w17725, "story.js:327 lines"},
{(const void*)w17850, "career.js:21 between5"},
{(const void*)w17879, "career.js:146 SATURDAY"},
{(const void*)w17882, "career.js:170 he"},
{(const void*)w17909, "career.js:230 mixWear"},
{(const void*)w17951, "career.js:299 function"},
{(const void*)w17977, "career.js:345 fuelBill"},
{(const void*)w18017, "career.js:482 sitPay"},
{(const void*)w18033, "career.js:489 ok"},
{(const void*)w18050, "career.js:493 title"},
{(const void*)w18101, "career.js:545 free2"},
{(const void*)w18112, "career.js:553 function"},
{(const void*)w18139, "career.js:569 function"},
{(const void*)w18154, "career.js:588 loan"},
{(const void*)w18175, "career.js:611 function"},
{(const void*)w18340, "career.js:1007 function"},
{(const void*)w18357, "career.js:1016 function"},
{(const void*)w18363, "career.js:1020 function"},
{(const void*)w18368, "career.js:1020 function"},
{(const void*)w18419, "career.js:1052 trap"},
{(const void*)w18442, "careerrun.js:21 open"},
{(const void*)w18516, "shoprudy.js:63 function"},
{(const void*)w18536, "shoprudy.js:71 function"},
{(const void*)w18557, "shopcar.js:11 function"},
{(const void*)w18596, "shopmarta.js:41 function"},
{(const void*)w18740, "shopollie.js:110 function"},
{(const void*)w18842, "shophome.js:1 key"},
{(const void*)w18844, "shophome.js:1 rest"},
{(const void*)w18854, "shopdrive.js:1 PLACES"},
{(const void*)w18865, "shopdrive.js:4 function"},
{(const void*)w18880, "shopdrive.js:60 function"},
{(const void*)w18906, "shophome.js:5 on5"},
{(const void*)w18912, "shophome.js:8 function"},
{(const void*)w18976, "shophome.js:97 function"},
{(const void*)w19050, "shopshed.js:5 lift"},
{(const void*)w19237, "shoplife.js:24 function"},
{(const void*)w19239, "shoplife.js:25 function"},
{(const void*)w19326, "shoplife.js:55 function"},
{(const void*)w19408, "shopsound.js:54 drift"},
{(const void*)w19419, "shop.js:14 function"},
{(const void*)w19548, "shopview.js:31 function"},
{(const void*)w19616, "shopdeal.js:104 round"},
{(const void*)w19650, "shopbig.js:65 play"},
{(const void*)w19656, "shopfilm.js:21 show"},
{(const void*)w19747, "firstplaces.js:113 function"},
{(const void*)w19856, "firstevening.js:155 lamp"},
{(const void*)w19942, "tin.js:85 photo"},
{(const void*)w19953, "tin.js:102 pack"},
{(const void*)w19983, "lastweek.js:50 garden"},
{(const void*)w20060, "weekcard.js:84 function"},
{(const void*)w20084, "weekcard.js:102 function"},
{(const void*)w20173, "weekcard.js:163 school"},
{(const void*)w20194, "weekcard.js:178 back"},
{(const void*)w20264, "storyart.js:32 function"},
{(const void*)w20277, "storyart.js:40 function"},
{(const void*)w20301, "storyart.js:67 HALL4"},
{(const void*)w20370, "storyart.js:106 back"},
{(const void*)w20389, "storyart.js:119 function"},
{(const void*)w20555, "storyart.js:198 bertnear"},
{(const void*)w20573, "storyart.js:204 function"},
{(const void*)w20674, "storyart.js:267 at14"},
{(const void*)w20702, "storyview.js:65 point"},
{(const void*)w20742, "careerview.js:80 quiet"},
{(const void*)w20860, "careerview.js:234 function"},
{(const void*)w20869, "careerview.js:242 slip"},
{(const void*)w20921, "storyvoice.js:24 function"},
{(const void*)w20992, "main.js:217 nosOn"},
{(const void*)w21202, "main.js:408 sound"},
{(const void*)w21207, "main.js:410 controls"},
{(const void*)w21289, "main.js:479 turn"},
{(const void*)w21301, "main.js:490 open9"},
{(const void*)w21320, "main.js:500 function"},
{(const void*)w21340, "main.js:501 function"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
