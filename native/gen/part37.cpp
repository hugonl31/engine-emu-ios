#include "game.hpp"
// function 557
Value w8(const Call& c) { (void)c;   const Value seed2_6701 = c.fn->held_()[0]; const Value id_6702 = c.fn->held_()[1]; const Value top2_6697 = c.fn->held_()[2]; const Value L3_6703 = c.fn->held_()[3]; const Value out9_6705 = c.fn->held_()[4]; const Value land_6698 = c.fn->held_()[5];  Value q2_6708 = c[0]; Value i_6709 = c[1]; 
Value end_6711 = ({ const Value t78 = ({ Value t76; t76 = ({ const Value t77 = element(top2_6697, add(i_6709, Value(1.0))); if (t77.none()) goto L75; get(t77, NM(0), SITE(35)); }); L75: t76; }); !t78.none() ? t78 : L3_6703; });
if (((!equal(get(q2_6708, NM(18), SITE(36)), TX(6)) && !equal(get(q2_6708, NM(18), SITE(37)), TX(7))) && !equal(get(q2_6708, NM(18), SITE(38)), TX(8)))) {
{
(void)({ const Value t79 = out9_6705; ({ const Value t80[] = {q2_6708}; invoke(t79, NM(5), SITE(39), t80, uint32_t(1)); }); });
return undefined;
}
}
Value all6_6712 = (equal(get(q2_6708, NM(18), SITE(45)), TX(7)) ? listed({listed({TX(9), ({ const Value t81 = get(land_6698, NM(22), SITE(40)); !t81.none() ? t81 : Value((equal(get(land_6698, NM(1), SITE(43)), TX(12)) ? 0.6 : (equal(get(land_6698, NM(1), SITE(42)), TX(11)) ? 0.5 : (equal(get(land_6698, NM(1), SITE(41)), TX(10)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_6708, NM(18), SITE(44)), TX(6)) ? listed({listed({TX(13), Value(0.3)})}) : listed({listed({TX(14), Value(0.4)}), listed({TX(15), Value(0.3)}), listed({TX(16), Value(0.3)})})));
Value u_6713 = f9(0.0, seed2_6701, id_6702, i_6709); Value made4_6714 = (equal(get(q2_6708, NM(18), SITE(46)), TX(7)) ? TX(7) : TX(6));
for (Walk t82(all6_6712); t82.next();) { const Value t83 = listOf(t82.now()); Value k_6716 = element(t83, 0.0); Value p_6717 = element(t83, 1.0);
if (less((u_6713 = Value((num(u_6713) - num(p_6717)))), Value(0.0), 0)) {
{
(void)(made4_6714 = k_6716);
break;
}
}
}
(void)({ const Value t84 = out9_6705; ({ const Value t85[] = {({ Obj* t86 = object(3); copyInto(t86, q2_6708); t86->put(NM(20), made4_6714); t86->put(NM(19), ({ Value t87 = get(q2_6708, NM(19), SITE(47)); add(t87, Value((equal(made4_6714, TX(9)) ? 0.15 : (equal(made4_6714, TX(13)) ? (-0.08) : 0.0)))); })); Value{t86}; })}; invoke(t84, NM(5), SITE(48), t85, uint32_t(1)); }); });
if (equal(get(q2_6708, NM(18), SITE(49)), TX(6))) {
{ Value x_6718 = ({ Value t89 = add(get(q2_6708, NM(0), SITE(50)), Value(1200.0)); add(t89, Value((2500.0 * num(f9(1.0, seed2_6701, id_6702, i_6709))))); }); double k_6719 = 0.0;
for (; ({ Value t90 = x_6718; less(t90, Value((num(end_6711) - 900.0)), 0); }); (k_6719 = (k_6719 + 1.0))) {
{
double len_6720 = (180.0 + (700.0 * num(f9((10.0 + (2.0 * k_6719)), seed2_6701, id_6702, i_6709))));
if (less(f9((11.0 + (2.0 * k_6719)), seed2_6701, id_6702, i_6709), Value(0.45), 0)) {
(void)({ const Value t91 = out9_6705; ({ const Value t92[] = {made(SHAPE(1), {x_6718, TX(6), Value(0.14), TX(13)}), ({ Obj* t93 = object(5); t93->put(NM(0), add(x_6718, Value(len_6720))); copyInto(t93, q2_6708); t93->put(NM(0), add(x_6718, Value(len_6720))); t93->put(NM(20), made4_6714); t93->put(NM(19), get(q2_6708, NM(19), SITE(51))); Value{t93}; })}; invoke(t91, NM(5), SITE(52), t92, uint32_t(2)); }); });
}
(void)(x_6718 = ({ Value t94 = x_6718; add(t94, Value(((len_6720 + 1800.0) + (3500.0 * num(f9((12.0 + (2.0 * k_6719)), seed2_6701, id_6702, i_6709)))))); }));
}
} }
}
return undefined;
}
// disc 7575
Value f41(Value x_6944, Value y_6945, double rx_6946, double ry_6947, Value col_6948, Value L3_6927) { 
return ({ const Value t418 = L3_6927; ({ const Value t419[] = {listed({Value(1.0), listed({x_6944, y_6945, Value(rx_6946), Value(ry_6947)}), Value(0.0), col_6948})}; invoke(t418, NM(5), SITE(365), t419, uint32_t(1)); }); });
}
// function 8115
Value w76(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_7176 = c.fn->held_()[0]; const Value sh3_7174 = c.fn->held_()[1]; const Value all6_7178 = c.fn->held_()[2]; const Value name_7173 = c.fn->held_()[3];  Value l_7193 = c[0]; 
return Value(((less(lengthOf(l_7193, SITE(602)), Value(4.0), 1) && !f75(l_7193, sh3_7174, all6_7178, name_7173, kind3_7176)) && ({ Value t806 = ({ const Value t805[] = {l_7193}; call(G.round_268, undefined, t805, uint32_t(1)); }); less(t806, Value((equal(kind3_7176, TX(84)) ? 0.014 : 0.034)), 1); })));
}
// function 8219
Value w87(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_7179 = c.fn->held_()[0]; const Value sh3_7174 = c.fn->held_()[1]; const Value out9_7177 = c.fn->held_()[2]; const double s2_7175 = num(c.fn->held_()[3]);  Value l_7290 = c[0]; Value n3_7291 = c[1]; 
const Value t847 = listOf(({ const Value t846[] = {listed({l_7290})}; call(G.box_270, undefined, t846, uint32_t(1)); })); Value a2_7292 = element(t847, 0.0); Value b_7293 = element(t847, 1.0); Value d_7294 = element(t847, 2.0); Value e_7295 = element(t847, 3.0); double k_7296 = Jmax(6.0, Jround(((num(b_7293) - num(a2_7292)) / 0.05))); Value T4_7297 = Value(array()); Value U2_7298 = Value(array());
{ double i_7300 = 0.0;
for (; (i_7300 <= k_7296); (i_7300 = (i_7300 + 1.0))) {
{
Value x_7301 = ({ const Value t849[] = {a2_7292, b_7293, Value((0.03 + ((0.94 * i_7300) / k_7296)))}; call(G.mix_26, undefined, t849, uint32_t(3)); }); Value g_7302 = ({ const Value t850[] = {listed({l_7290}), x_7301, Value(0.0)}; call(G.span2_271, undefined, t850, uint32_t(3)); });
if (truthy(({ const Value t852 = g_7302; !truthy(t852) ? t852 : Value(({ Value t851 = element(g_7302, 1.0); less(t851, add(low9_7179, Value(0.12)), 1); })); }))) {
{
double v_7303 = ({ Value t854 = element(g_7302, 0.0); double t855 = ({ Value t853 = element(g_7302, 1.0); (num(t853) - ((num(e_7295) - num(d_7294)) * 0.9)); }); Jmax(Jmax(num(t854), t855), num((truthy(get(sh3_7174, NM(194), SITE(610))) ? Value(0.0) : add(low9_7179, Value(0.1))))); });
(void)({ const Value t856 = T4_7297; ({ const Value t857[] = {listed({x_7301, element(g_7302, 1.0), Value((num(element(g_7302, 1.0)) - v_7303))})}; invoke(t856, NM(5), SITE(611), t857, uint32_t(1)); }); });
(void)({ const Value t858 = U2_7298; ({ const Value t859[] = {listed({x_7301, Value(v_7303)})}; invoke(t858, NM(5), SITE(612), t859, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T4_7297, SITE(613)), Value(4.0), 0)) {
return undefined;
}
Value dark4_7299 = ({ const Value t860 = U2_7298; ({ const Value t861[] = {Value(function(w88, "", 2, {}, 2))}; invoke(t860, NM(41), SITE(614), t861, uint32_t(1)); }); });
{ Value i_7306 = lengthOf(U2_7298, SITE(615));
for (; truthy(({ const double t863 = num(i_7306); i_7306 = Value((t863 - 1.0)); t863; })); ) {
(void)({ const Value t864 = dark4_7299; ({ const Value t865[] = {listed({element(element(U2_7298, i_7306), 0.0), ({ Value t869 = element(element(U2_7298, i_7306), 1.0); add(t869, Value(({ double t868 = ({ Value t866 = element(element(T4_7297, i_7306), 2.0); (num(t866) * (truthy(double(i32(num(i_7306)) & i32(1.0))) ? 0.46 : 0.28)); }); (t868 * (0.8 + (0.4 * num(f80(({ double t867 = (num(n3_7291) * 40.0); add(Value(t867), i_7306); }), 4.0, s2_7175))))); }))); })})}; invoke(t864, NM(5), SITE(616), t865, uint32_t(1)); }); });
} }
(void)({ const Value t870 = get(out9_7177, NM(189), SITE(617)); ({ const Value t871[] = {dark4_7299}; invoke(t870, NM(5), SITE(618), t871, uint32_t(1)); }); });
for (Walk t872(listed({Value(0.0), Value(1.0)})); t872.next();) { Value o_7307 = t872.now();
{
double from3_7308 = (truthy(o_7307) ? std::floor((num(lengthOf(T4_7297, SITE(619))) * 0.3)) : 0.0); Value to_7309 = (truthy(o_7307) ? lengthOf(T4_7297, SITE(620)) : Value(std::ceil((num(lengthOf(T4_7297, SITE(621))) * 0.7)))); Value q2_7310 = ({ const Value t873 = T4_7297; ({ const Value t874[] = {Value(from3_7308), to_7309}; invoke(t873, NM(197), SITE(622), t874, uint32_t(2)); }); }); Value l2_7311 = ({ const Value t875 = q2_7310; ({ const Value t876[] = {Value(function(w89, "", 1, {}, 2))}; invoke(t875, NM(41), SITE(623), t876, uint32_t(1)); }); });
{ Value i_7313 = lengthOf(q2_7310, SITE(624));
for (; truthy(({ const double t878 = num(i_7313); i_7313 = Value((t878 - 1.0)); t878; })); ) {
(void)({ const Value t879 = l2_7311; ({ const Value t880[] = {listed({element(element(q2_7310, i_7313), 0.0), Value(({ Value t884 = element(element(q2_7310, i_7313), 1.0); (num(t884) - ({ Value t883 = element(element(q2_7310, i_7313), 2.0); (num(t883) * (truthy(({ const Value t882 = i_7313; !truthy(t882) ? t882 : Value(({ Value t881 = i_7313; less(t881, Value((num(lengthOf(q2_7310, SITE(625))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_7313)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t879, NM(5), SITE(626), t880, uint32_t(1)); }); });
} }
(void)({ const Value t885 = element(get(out9_7177, NM(190), SITE(627)), o_7307); ({ const Value t886[] = {l2_7311}; invoke(t885, NM(5), SITE(628), t886, uint32_t(1)); }); });
}
}
{ double i_7314 = 0.0;
for (; (i_7314 < (k_7296 * 1.5)); (i_7314 = (i_7314 + 1.0))) {
{
Value x_7315 = ({ const Value t888[] = {a2_7292, b_7293, f80(Value(({ double t889 = (num(n3_7291) * 60.0); (t889 + i_7314); })), 5.0, s2_7175)}; call(G.mix_26, undefined, t888, uint32_t(3)); }); Value y_7316 = ({ const Value t890[] = {d_7294, e_7295, f80(Value(({ double t891 = (num(n3_7291) * 60.0); (t891 + i_7314); })), 6.0, s2_7175)}; call(G.mix_26, undefined, t890, uint32_t(3)); }); double q2_7317 = (0.012 + (0.01 * num(f80(Value(i_7314), 7.0, s2_7175))));
if (truthy(({ const Value t893 = ({ const Value t892[] = {l_7290, x_7315, y_7316}; call(G.inside_269, undefined, t892, uint32_t(3)); }); !truthy(t893) ? t893 : Value(less(y_7316, low9_7179, 1)); }))) {
{
Value v_7318 = listed({listed({Value((num(x_7315) - q2_7317)), Value((num(y_7316) - (q2_7317 * 0.6)))}), listed({add(x_7315, Value((q2_7317 * 0.2))), add(y_7316, Value((q2_7317 * 0.9)))}), listed({add(x_7315, Value(q2_7317)), Value((num(y_7316) - (q2_7317 * 0.3)))})});
if (truthy(double(i32(i_7314) & i32(1.0)))) { (void)({ const Value t894 = get(out9_7177, NM(189), SITE(629)); ({ const Value t895[] = {v_7318}; invoke(t894, NM(5), SITE(630), t895, uint32_t(1)); }); });
 } else { (void)({ const Value t896 = element(get(out9_7177, NM(191), SITE(631)), 0.0); ({ const Value t897[] = {v_7318}; invoke(t896, NM(5), SITE(632), t897, uint32_t(1)); }); });
(void)({ const Value t898 = element(get(out9_7177, NM(191), SITE(633)), 1.0); ({ const Value t899[] = {v_7318}; invoke(t898, NM(5), SITE(634), t899, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// flood 8396
Value w107(const Call& c) { (void)c;   const Value L3_7368 = c.fn->held_()[0]; Box* P14_7383 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_7365 = c.fn->held_()[2]; const Value Y_7377 = c.fn->held_()[3]; const Value css11_7366 = c.fn->held_()[4]; const double y_7373 = num(c.fn->held_()[5]); const double m3_7370 = num(c.fn->held_()[6]);  Value l_7433 = c[0]; Value t982 = c[1]; if (t982.undef()) t982 = Value(0.4); Value a2_7434 = t982; Value t983 = c[2]; if (t983.undef()) t983 = Value(0.0); Value p_7435 = t983; 
double v_7436 = (num(({ const Value t984 = L3_7368; ({ const Value t985[] = {p_7435}; invoke(t984, NM(232), SITE(689), t985, uint32_t(1)); }); })) * num(a2_7434));
if ((v_7436 < 0.01)) {
return undefined;
}
(void)({ const Value t986 = P14_7383->v; ({ const Value t987[] = {l_7433}; invoke(t986, NM(210), SITE(690), t987, uint32_t(1)); }); });
double a0_7437 = 1000000000.0; double a1_7438 = (-1000000000.0);
for (Walk t988(l_7433); t988.next();) { const Value t989 = listOf(t988.now()); Value b_7440 = element(t989, 1.0);
{
(void)(a0_7437 = Jmin(a0_7437, num(b_7440)));
(void)(a1_7438 = Jmax(a1_7438, num(b_7440)));
}
}
Value G15_7439 = ({ const Value t990 = c2_7365; ({ const Value t991[] = {Value(0.0), Value(f94(Value(a0_7437), y_7373, m3_7370)), Value(0.0), Value(f94(Value(a1_7438), y_7373, m3_7370))}; invoke(t990, NM(233), SITE(691), t991, uint32_t(4)); }); });
(void)({ const Value t992 = G15_7439; ({ const Value t993[] = {Value(0.0), ({ const Value t994[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_7436)))}; call(css11_7366, undefined, t994, uint32_t(2)); })}; invoke(t992, NM(234), SITE(692), t993, uint32_t(2)); }); });
(void)({ const Value t995 = G15_7439; ({ const Value t996[] = {Value(0.45), ({ const Value t997[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_7436))}; call(css11_7366, undefined, t997, uint32_t(2)); })}; invoke(t995, NM(234), SITE(693), t996, uint32_t(2)); }); });
(void)({ const Value t998 = G15_7439; ({ const Value t999[] = {Value(1.0), ({ const Value t1000[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css11_7366, undefined, t1000, uint32_t(2)); })}; invoke(t998, NM(234), SITE(694), t999, uint32_t(2)); }); });
(void)({ const Value t1001 = G15_7439; set(c2_7365, NM(49), t1001, SITE(695)); t1001; });
(void)({ const Value t1002 = c2_7365; invoke(t1002, NM(143), SITE(696), nullptr, uint32_t(0)); });
return undefined;
}
// truss 8461
Value w113(const Call& c) { (void)c;   Box* P14_7383 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_7493 = c[0]; Value q2_7494 = c[1]; Value n3_7495 = c[2]; Value colour2_7496 = c[3]; Value t1083 = c[4]; if (t1083.undef()) t1083 = Value(0.8); Value w_7497 = t1083; 
Value l_7498 = listed({p_7493, q2_7494});
{ double e_7504 = 0.0;
for (; less(Value(e_7504), n3_7495, 0); (e_7504 = (e_7504 + 1.0))) {
(void)({ const Value t1085 = l_7498; ({ const Value t1086[] = {listed({f114(p_7493, (e_7504 / num(n3_7495))), f114(q2_7494, ((e_7504 + 1.0) / num(n3_7495)))}), listed({f114(q2_7494, (e_7504 / num(n3_7495))), f114(p_7493, ((e_7504 + 1.0) / num(n3_7495)))})}; invoke(t1085, NM(5), SITE(737), t1086, uint32_t(2)); }); });
} }
(void)({ const Value t1087 = P14_7383->v; ({ const Value t1088[] = {l_7498, colour2_7496, w_7497}; invoke(t1087, NM(213), SITE(738), t1088, uint32_t(3)); }); });
return undefined;
}
// function 9403
Value w150(const Call& c) { (void)c;   const Value c2_7851 = c.fn->held_()[0];  Value p_7910 = c[0]; Value i_7911 = c[1]; 
return ({ const Value t1969 = c2_7851; const Value t1970 = element(t1969, (truthy(i_7911) ? TX(89) : TX(90))); ({ const Value t1971[] = {element(p_7910, 2.0), element(p_7910, 3.0)}; call(t1970, t1969, t1971, uint32_t(2)); }); });
}
// Y 11275
double f206(double b_8376, Value y_8353, Value m3_8354) { 
return (num(y_8353) - (b_8376 * num(m3_8354)));
}
// r 15059
Value f260(Value n3_8837, Value sd_8799, Box* g_8803, Box* e_8812) { Globals& G = *now_; 
return ({ const Value t3980[] = {sd_8799, add(Value(1745.0), n3_8837), ({ double t3981 = (num(g_8803->v) * 9.0); add(Value(t3981), e_8812->v); })}; call(G.hash_29, undefined, t3980, uint32_t(3)); });
}
Value w260(const Call& c) { (void)c; const Value sd_8799 = c.fn->held_()[0]; Box* g_8803 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_8812 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f260(c[0], sd_8799, g_8803, e_8812)); }
// function 17291
Value w323(const Call& c) { (void)c;   Box* x_9208 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_9210 = c[0]; 
return Value(((((((equal(get(i_9210, NM(9), SITE(2950)), TX(44)) || equal(get(i_9210, NM(9), SITE(2951)), TX(45))) || equal(get(i_9210, NM(9), SITE(2952)), TX(17))) || equal(get(i_9210, NM(9), SITE(2953)), TX(18))) && ({ Value t4690 = x_9208->v; less(t4690, Value((num(get(i_9210, NM(0), SITE(2954))) - 260.0)), 1); })) && ({ Value t4693 = x_9208->v; less(t4693, add(({ Value t4692 = get(i_9210, NM(0), SITE(2955)); add(t4692, ({ const Value t4691 = get(i_9210, NM(11), SITE(2956)); truthy(t4691) ? t4691 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_9210, NM(9), SITE(2957)), TX(165)) || equal(get(i_9210, NM(9), SITE(2958)), TX(169))) && (std::fabs(({ Value t4694 = x_9208->v; (num(t4694) - num(get(i_9210, NM(0), SITE(2959)))); })) < 90.0))));
}
// function 16892
Value w332(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_9251 = c.fn->held_()[1]; Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list5_9252 = element(JOURNEYS_8855->v, f329(j_9251, JOURNEYS_8855, seed2_8851)); Value raw_9253 = ({ const Value t4757 = list5_9252; ({ const Value t4758[] = {Value(function(w333, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_8851), 0), j_9251}, 2))}; invoke(t4757, NM(41), SITE(3016), t4758, uint32_t(1)); }); }); Value sum5_9254 = ({ const Value t4759 = raw_9253; ({ const Value t4760[] = {Value(function(w334, "", 2, {}, 2))}; invoke(t4759, NM(478), SITE(3017), t4760, uint32_t(1)); }); }); Value out9_9255 = Value(array());
Box* s2_9256 = box(Value((num(j_9251) * G.J2_544)));
(void)({ const Value t4761 = list5_9252; ({ const Value t4762[] = {Value(function(w335, "", 2, {raw_9253, sum5_9254, out9_9255, Value(reinterpret_cast<uint64_t>(s2_9256), 0), j_9251}, 2))}; invoke(t4761, NM(12), SITE(3018), t4762, uint32_t(1)); }); });
(void)({ Value t4766 = element(out9_9255, (num(lengthOf(out9_9255, SITE(3021))) - 1.0)); ({ const double t4765 = ({ double t4764 = ({ Value t4763 = add(j_9251, Value(1.0)); (num(t4763) * G.J2_544); }); (t4764 - num(get(element(out9_9255, (num(lengthOf(out9_9255, SITE(3019))) - 1.0)), NM(78), SITE(3020)))); }); set(t4766, NM(154), Value(t4765), SITE(3022)); t4765; }); });
return out9_9255;
}
// prev 16907
Value f339(Value c2_9271, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851) { 
return (truthy(get(c2_9271, NM(92), SITE(3035))) ? ({ Value t4776 = f331(get(c2_9271, NM(333), SITE(3031)), journeys9_8861, JOURNEYS_8855, seed2_8851); element(t4776, (num(get(c2_9271, NM(92), SITE(3032))) - 1.0)); }) : ({ const Value t4777 = f331(Value((num(get(c2_9271, NM(333), SITE(3033))) - 1.0)), journeys9_8861, JOURNEYS_8855, seed2_8851); ({ const Value t4778[] = {Value((-1.0))}; invoke(t4777, NM(6), SITE(3034), t4778, uint32_t(1)); }); }));
}
// under 18423
Value f453(Value c2_9856, Value o_9857, Value x_9858, double y_9859, double m3_9860, double a2_9861, Value dark4_9862, Value time_9863, bool lit6_9864) { Globals& G = *now_; 
if ((!truthy(get(o_9857, NM(551), SITE(3896))) && !truthy(({ const Value t5851 = get(o_9857, NM(552), SITE(3897)); !truthy(t5851) ? t5851 : get(o_9857, NM(26), SITE(3898)); })))) {
return undefined;
}
(void)({ const Value t5852 = c2_9856; invoke(t5852, NM(54), SITE(3899), nullptr, uint32_t(0)); });
(void)({ const Value t5853 = c2_9856; ({ const Value t5854[] = {x_9858, Value(y_9859)}; invoke(t5853, NM(165), SITE(3900), t5854, uint32_t(2)); }); });
(void)({ const Value t5855 = c2_9856; ({ const Value t5856[] = {Value((-a2_9861))}; invoke(t5855, NM(531), SITE(3901), t5856, uint32_t(1)); }); });
(void)({ const Value t5857 = TX(290); set(c2_9856, NM(281), t5857, SITE(3902)); t5857; });

if (truthy(get(o_9857, NM(551), SITE(3903)))) {
{
(void)({ const Value t5858 = TX(99); set(c2_9856, NM(281), t5858, SITE(3904)); t5858; });
Value q2_9873 = ({ const Value t5859[] = {get(o_9857, NM(551), SITE(3905))}; call(G.hexOf_614, undefined, t5859, uint32_t(1)); }); double A3_9874 = (0.1 + (0.62 * num(dark4_9862))); double L3_9875 = (num(get(o_9857, NM(11), SITE(3906))) * m3_9860);
(void)f454(0.0, (0.1 * m3_9860), (L3_9875 * 0.62), (0.85 * m3_9860), q2_9873, A3_9874, c2_9856);
(void)({ const Value t5861 = ({ const Value t5860[] = {q2_9873, Value((0.25 + (0.7 * num(dark4_9862))))}; call(G.rgba_613, undefined, t5860, uint32_t(2)); }); set(c2_9856, NM(49), t5861, SITE(3907)); t5861; });
(void)({ const Value t5862 = c2_9856; ({ const Value t5863[] = {Value(((-L3_9875) * 0.27)), Value(((-0.17) * m3_9860)), Value((L3_9875 * 0.54)), Value(Jmax(1.2, (0.05 * m3_9860)))}; invoke(t5862, NM(243), SITE(3908), t5863, uint32_t(4)); }); });
(void)({ const Value t5864 = TX(290); set(c2_9856, NM(281), t5864, SITE(3909)); t5864; });
}
}
if (truthy(({ const Value t5865 = get(o_9857, NM(552), SITE(3910)); !truthy(t5865) ? t5865 : get(o_9857, NM(26), SITE(3911)); }))) {
{
Value C22_9876 = ({ Value t5866 = G.COLS_612; element(t5866, get(o_9857, NM(26), SITE(3912))); }); double t_9877 = ({ double t5867 = (num(time_9863) * 2.0); (t5867 * G.TAU12_588); }); double s2_9878 = (0.5 + (0.5 * std::sin(num(add(Value(t_9877), ({ const Value t5868 = get(o_9857, NM(1), SITE(3913)); truthy(t5868) ? t5868 : Value(0.0); })))))); double A3_9879 = (0.05 + ((lit6_9864 ? 0.13 : (truthy(get(o_9857, NM(502), SITE(3914))) ? 0.2 : 0.32)) * num(dark4_9862)));
(void)({ double t5869 = (((-num(get(o_9857, NM(96), SITE(3915)))) * 1.2) * m3_9860); f454(t5869, ((-0.2) * m3_9860), (9.0 * m3_9860), (2.6 * m3_9860), element(C22_9876, 0.0), (A3_9879 * (0.35 + (0.65 * s2_9878))), c2_9856); });
(void)({ double t5870 = ((num(get(o_9857, NM(96), SITE(3916))) * 1.2) * m3_9860); f454(t5870, ((-0.2) * m3_9860), (9.0 * m3_9860), (2.6 * m3_9860), element(C22_9876, 1.0), (A3_9879 * (1.0 - (0.65 * s2_9878))), c2_9856); });
}
}
(void)({ const Value t5871 = c2_9856; invoke(t5871, NM(61), SITE(3917), nullptr, uint32_t(0)); });
return undefined;
}
// pool4 18429
Value f454(double px3_9866, double py2_9867, double rx_9868, double ry_9869, Value col_9870, double A3_9871, Value c2_9856) { Globals& G = *now_; 
if ((A3_9871 < 0.01)) {
return undefined;
}
(void)({ const Value t5872 = c2_9856; invoke(t5872, NM(54), SITE(3918), nullptr, uint32_t(0)); });
(void)({ const Value t5873 = c2_9856; ({ const Value t5874[] = {Value(px3_9866), Value(py2_9867)}; invoke(t5873, NM(165), SITE(3919), t5874, uint32_t(2)); }); });
(void)({ const Value t5875 = c2_9856; ({ const Value t5876[] = {Value(1.0), Value((ry_9869 / rx_9868))}; invoke(t5875, NM(137), SITE(3920), t5876, uint32_t(2)); }); });
Value g_9872 = ({ const Value t5877 = c2_9856; ({ const Value t5878[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_9868)}; invoke(t5877, NM(244), SITE(3921), t5878, uint32_t(6)); }); });
(void)({ const Value t5879 = g_9872; ({ const Value t5880[] = {Value(0.0), ({ const Value t5881[] = {col_9870, Value(A3_9871)}; call(G.rgba_613, undefined, t5881, uint32_t(2)); })}; invoke(t5879, NM(234), SITE(3922), t5880, uint32_t(2)); }); });
(void)({ const Value t5882 = g_9872; ({ const Value t5883[] = {Value(0.45), ({ const Value t5884[] = {col_9870, Value((A3_9871 * 0.42))}; call(G.rgba_613, undefined, t5884, uint32_t(2)); })}; invoke(t5882, NM(234), SITE(3923), t5883, uint32_t(2)); }); });
(void)({ const Value t5885 = g_9872; ({ const Value t5886[] = {Value(1.0), ({ const Value t5887[] = {col_9870, Value(0.0)}; call(G.rgba_613, undefined, t5887, uint32_t(2)); })}; invoke(t5885, NM(234), SITE(3924), t5886, uint32_t(2)); }); });
(void)({ const Value t5888 = g_9872; set(c2_9856, NM(49), t5888, SITE(3925)); t5888; });
(void)({ const Value t5889 = c2_9856; ({ const Value t5890[] = {Value((-rx_9868)), Value((-rx_9868)), Value((rx_9868 * 2.0)), Value((rx_9868 * 2.0))}; invoke(t5889, NM(243), SITE(3926), t5890, uint32_t(4)); }); });
(void)({ const Value t5891 = c2_9856; invoke(t5891, NM(61), SITE(3927), nullptr, uint32_t(0)); });
return undefined;
}
// function 22666
Value w510(const Call& c) { (void)c;   const Value kit5_10273 = c.fn->held_()[0]; const Value o_10243 = c.fn->held_()[1]; const Value Rh_10288 = c.fn->held_()[2]; const Value L3_10279 = c.fn->held_()[3];   
return f514(kit5_10273, get(o_10243, NM(10), SITE(4849)), Rh_10288, false, L3_10279);
}
// probe 23154
Value w590(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value disc_10396 = c.fn->held_()[3]; const Value it_10402 = c.fn->held_()[4]; const Value line8_10393 = c.fn->held_()[5]; const Value c2_10389 = c.fn->held_()[6]; const Value w_10390 = c.fn->held_()[7];   
(void)({ Value t7677 = listed({listed({Value((num(x_10400) - 0.05)), y_10401}), listed({add(x_10400, Value(0.2)), Value((num(y_10401) - 0.06))})}); f516(t7677, 0.02, ({ const Value t7676[] = {TX(385)}; call(tint4_10392, undefined, t7676, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ const Value t7678[] = {Value((num(x_10400) - 0.05)), y_10401, Value(0.03), it_10402, Value(false)}; call(disc_10396, undefined, t7678, uint32_t(5)); });
return undefined;
}
// function 24011
Value w642(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_10497 = c.fn->held_()[0]; Box* c2_10474 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_10480 = c.fn->held_()[2]; const bool fine_10489 = truthy(c.fn->held_()[3]); const Value suit2_10494 = c.fn->held_()[4]; const Value pat_10498 = c.fn->held_()[5]; const Value other2_10499 = c.fn->held_()[6]; const Value id_10486 = c.fn->held_()[7]; const Value o_10479 = c.fn->held_()[8]; const double drop3_10521 = num(c.fn->held_()[9]); const bool close3_10491 = truthy(c.fn->held_()[10]); const double m3_10483 = num(c.fn->held_()[11]);   
(void)({ const Value t8721 = base9_10497; set(c2_10474->v, NM(49), t8721, SITE(5647)); t8721; });
(void)({ const Value t8722 = c2_10474->v; ({ const Value t8723[] = {get(q2_10480, NM(779), SITE(5648))}; invoke(t8722, NM(143), SITE(5649), t8723, uint32_t(1)); }); });
if (truthy(get(q2_10480, NM(16), SITE(5650)))) {
{
(void)f634(q2_10480, c2_10474);
(void)({ const Value t8724 = c2_10474->v; invoke(t8724, NM(143), SITE(5651), nullptr, uint32_t(0)); });
}
}
if ((fine_10489 && !truthy(suit2_10494))) {
{
Value l_10745 = element(G.PAT_771, pat_10498);
if (truthy(({ const Value t8726 = ({ const Value t8725 = l_10745; truthy(t8725) ? t8725 : get(q2_10480, NM(780), SITE(5652)); }); truthy(t8726) ? t8726 : get(q2_10480, NM(781), SITE(5653)); }))) {
{
(void)({ const Value t8727 = c2_10474->v; invoke(t8727, NM(54), SITE(5654), nullptr, uint32_t(0)); });
(void)({ const Value t8728 = c2_10474->v; ({ const Value t8729[] = {get(q2_10480, NM(779), SITE(5655))}; invoke(t8728, NM(262), SITE(5656), t8729, uint32_t(1)); }); });
if (truthy(l_10745)) {
{
(void)({ Value t8732 = c2_10474->v; ({ const Value t8731 = ((equal(pat_10498, TX(485)) || equal(pat_10498, TX(486))) ? ({ const Value t8730[] = {base9_10497, other2_10499, Value(0.8)}; call(G.blend2_743, undefined, t8730, uint32_t(3)); }) : other2_10499); set(t8732, NM(49), t8731, SITE(5657)); t8731; }); });
if (truthy(get(q2_10480, NM(737), SITE(5658)))) {
(void)({ Value t8736 = c2_10474->v; ({ const Value t8735 = ({ const Value t8733[] = {({ const Value t8734[] = {base9_10497, TX(487), Value(0.3)}; call(G.blend2_743, undefined, t8734, uint32_t(3)); }), other2_10499, Value(0.12)}; call(G.blend2_743, undefined, t8733, uint32_t(3)); }); set(t8736, NM(49), t8735, SITE(5659)); t8735; }); });
}
(void)({ const Value t8737 = c2_10474->v; ({ const Value t8738[] = {element(l_10745, ({ const Value t8739[] = {Value(({ Value t8741 = ({ const Value t8740[] = {id_10486, Value(43.0)}; call(G.hash_29, undefined, t8740, uint32_t(2)); }); (num(t8741) * num(lengthOf(l_10745, SITE(5660)))); }))}; call(G.floor_737, undefined, t8739, uint32_t(1)); }))}; invoke(t8737, NM(143), SITE(5661), t8738, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10480, NM(781), SITE(5662)))) {
{
(void)({ const Value t8742 = TX(488); set(c2_10474->v, NM(49), t8742, SITE(5663)); t8742; });
(void)({ const Value t8743 = c2_10474->v; ({ const Value t8744[] = {element(get(G.PAT_771, NM(781), SITE(5664)), 0.0)}; invoke(t8743, NM(143), SITE(5665), t8744, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10480, NM(780), SITE(5666)))) {
{
(void)({ const Value t8745 = c2_10474->v; invoke(t8745, NM(141), SITE(5667), nullptr, uint32_t(0)); });
(void)({ const Value t8746 = c2_10474->v; ({ const Value t8747[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU15_728)}; invoke(t8746, NM(142), SITE(5668), t8747, uint32_t(7)); }); });
(void)({ Value t8752 = c2_10474->v; ({ const Value t8751 = (truthy(get(o_10479, NM(263), SITE(5672))) ? ({ const Value t8748 = o_10479; ({ const Value t8749[] = {get(q2_10480, NM(780), SITE(5669))}; invoke(t8748, NM(263), SITE(5670), t8749, uint32_t(1)); }); }) : ({ const Value t8750[] = {base9_10497, get(q2_10480, NM(780), SITE(5671)), Value(0.8)}; call(G.blend2_743, undefined, t8750, uint32_t(3)); })); set(t8752, NM(49), t8751, SITE(5673)); t8751; }); });
(void)({ const Value t8753 = c2_10474->v; invoke(t8753, NM(143), SITE(5674), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8754 = c2_10474->v; invoke(t8754, NM(61), SITE(5675), nullptr, uint32_t(0)); });
}
}
}
}
if (fine_10489) {
{
Value G15_10746 = ({ const Value t8755 = c2_10474->v; ({ const Value t8756[] = {Value(0.0), Value((1.05 - drop3_10521)), Value(0.0), Value(0.12)}; invoke(t8755, NM(233), SITE(5676), t8756, uint32_t(4)); }); });
(void)({ const Value t8757 = G15_10746; ({ const Value t8758[] = {Value(0.0), TX(489)}; invoke(t8757, NM(234), SITE(5677), t8758, uint32_t(2)); }); });
(void)({ const Value t8759 = G15_10746; ({ const Value t8760[] = {Value(0.3), TX(490)}; invoke(t8759, NM(234), SITE(5678), t8760, uint32_t(2)); }); });
(void)({ const Value t8761 = G15_10746; ({ const Value t8762[] = {Value(0.42), TX(452)}; invoke(t8761, NM(234), SITE(5679), t8762, uint32_t(2)); }); });
(void)({ const Value t8763 = G15_10746; ({ const Value t8764[] = {Value(1.0), TX(491)}; invoke(t8763, NM(234), SITE(5680), t8764, uint32_t(2)); }); });
(void)({ const Value t8765 = G15_10746; set(c2_10474->v, NM(49), t8765, SITE(5681)); t8765; });
(void)({ const Value t8766 = c2_10474->v; ({ const Value t8767[] = {get(q2_10480, NM(779), SITE(5682))}; invoke(t8766, NM(143), SITE(5683), t8767, uint32_t(1)); }); });
}
}
if (close3_10491) {
{
(void)({ const Value t8768 = TX(492); set(c2_10474->v, NM(140), t8768, SITE(5684)); t8768; });
(void)({ Value t8771 = c2_10474->v; ({ const Value t8770 = ({ const Value t8769[] = {Value(0.011), Value((0.7 / m3_10483))}; call(G.max3_732, undefined, t8769, uint32_t(2)); }); set(t8771, NM(144), t8770, SITE(5685)); t8770; }); });
(void)({ const Value t8772 = c2_10474->v; invoke(t8772, NM(141), SITE(5686), nullptr, uint32_t(0)); });
(void)({ const Value t8773 = c2_10474->v; ({ const Value t8774[] = {add(element(get(q2_10480, NM(523), SITE(5687)), 0.0), Value(0.2)), Value((num(element(get(q2_10480, NM(523), SITE(5688)), 1.0)) - 0.14))}; invoke(t8773, NM(148), SITE(5689), t8774, uint32_t(2)); }); });
(void)({ const Value t8775 = c2_10474->v; ({ const Value t8776[] = {add(element(get(q2_10480, NM(523), SITE(5690)), 0.0), Value(0.2)), add(element(get(q2_10480, NM(523), SITE(5691)), 1.0), Value(0.06)), add(element(get(q2_10480, NM(523), SITE(5692)), 0.0), Value(0.08)), add(element(get(q2_10480, NM(523), SITE(5693)), 1.0), Value(0.12))}; invoke(t8775, NM(329), SITE(5694), t8776, uint32_t(4)); }); });
(void)({ const Value t8777 = c2_10474->v; ({ const Value t8778[] = {Value((num(element(get(q2_10480, NM(746), SITE(5695)), 0.0)) - 0.13)), add(element(get(q2_10480, NM(746), SITE(5696)), 1.0), Value(0.06))}; invoke(t8777, NM(148), SITE(5697), t8778, uint32_t(2)); }); });
(void)({ const Value t8779 = c2_10474->v; ({ const Value t8780[] = {Value((num(element(get(q2_10480, NM(746), SITE(5698)), 0.0)) - 0.1)), add(element(get(q2_10480, NM(746), SITE(5699)), 1.0), Value(0.24)), add(element(get(q2_10480, NM(746), SITE(5700)), 0.0), Value(0.02)), add(element(get(q2_10480, NM(746), SITE(5701)), 1.0), Value(0.34))}; invoke(t8779, NM(329), SITE(5702), t8780, uint32_t(4)); }); });
if (!truthy(get(q2_10480, NM(757), SITE(5703)))) {
{
(void)({ const Value t8781 = c2_10474->v; ({ const Value t8782[] = {Value((num(element(get(q2_10480, NM(746), SITE(5704)), 0.0)) - 0.16)), Value((num(element(get(q2_10480, NM(746), SITE(5705)), 1.0)) - 0.06))}; invoke(t8781, NM(148), SITE(5706), t8782, uint32_t(2)); }); });
(void)({ const Value t8783 = c2_10474->v; ({ const Value t8784[] = {Value(0.0), Value((num(element(get(q2_10480, NM(746), SITE(5707)), 1.0)) - 0.06)), add(element(get(q2_10480, NM(523), SITE(5708)), 0.0), Value(0.26)), add(element(get(q2_10480, NM(746), SITE(5709)), 1.0), Value(0.04))}; invoke(t8783, NM(329), SITE(5710), t8784, uint32_t(4)); }); });
}
}
(void)({ const Value t8785 = c2_10474->v; invoke(t8785, NM(145), SITE(5711), nullptr, uint32_t(0)); });
if (truthy(get(q2_10480, NM(757), SITE(5712)))) {
{
(void)({ const Value t8786 = c2_10474->v; invoke(t8786, NM(141), SITE(5713), nullptr, uint32_t(0)); });
{ double i_10747 = 0.0;
for (; (i_10747 < 26.0); (i_10747 = (i_10747 + 1.0))) {
{
double X_10748 = ((-0.56) + (1.08 * num(({ const Value t8788[] = {Value(9.0), Value(i_10747)}; call(G.hash_29, undefined, t8788, uint32_t(2)); })))); double Y_10749 = (0.5 + (0.5 * num(({ const Value t8789[] = {Value(11.0), Value(i_10747)}; call(G.hash_29, undefined, t8789, uint32_t(2)); })))); double r_10750 = 0.034;
(void)({ const Value t8790 = c2_10474->v; ({ const Value t8791[] = {Value((X_10748 - r_10750)), Value(Y_10749)}; invoke(t8790, NM(148), SITE(5714), t8791, uint32_t(2)); }); });
(void)({ const Value t8792 = c2_10474->v; ({ const Value t8793[] = {Value(X_10748), Value((Y_10749 - (r_10750 * 1.3))), Value((X_10748 + r_10750)), Value(Y_10749)}; invoke(t8792, NM(329), SITE(5715), t8793, uint32_t(4)); }); });
}
} }
(void)({ const Value t8794 = c2_10474->v; invoke(t8794, NM(145), SITE(5716), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10480, NM(782), SITE(5717)))) {
{
(void)({ const Value t8795 = c2_10474->v; invoke(t8795, NM(141), SITE(5718), nullptr, uint32_t(0)); });
{ double i_10751 = 0.0;
for (; (i_10751 < 16.0); (i_10751 = (i_10751 + 1.0))) {
{
double X_10752 = ((-0.75) + (i_10751 * 0.085));
(void)({ const Value t8797 = c2_10474->v; ({ const Value t8798[] = {Value(X_10752), Value((1.0 + (0.02 * num(({ const Value t8799[] = {Value(i_10751), Value(3.0)}; call(G.hash_29, undefined, t8799, uint32_t(2)); })))))}; invoke(t8797, NM(148), SITE(5719), t8798, uint32_t(2)); }); });
(void)({ const Value t8800 = c2_10474->v; ({ const Value t8801[] = {Value((X_10752 - 0.05)), Value((1.06 + ({ double t8803 = (less(get(q2_10480, NM(782), SITE(5720)), Value(1.0), 1) ? 0.07 : 0.0); (t8803 * num(({ const Value t8802[] = {Value(i_10751), Value(4.0)}; call(G.hash_29, undefined, t8802, uint32_t(2)); }))); })))}; invoke(t8800, NM(147), SITE(5721), t8801, uint32_t(2)); }); });
}
} }
(void)({ const Value t8804 = c2_10474->v; invoke(t8804, NM(145), SITE(5722), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 27431
Value w763(const Call& c) { (void)c;   const Value c2_11793 = c.fn->held_()[0]; const Value PX_11796 = c.fn->held_()[1]; const Value X_11805 = c.fn->held_()[2]; const Value z_11803 = c.fn->held_()[3]; const Value PY_11797 = c.fn->held_()[4]; const Value world_11794 = c.fn->held_()[5];  const Value t12345 = listOf(c[0]); Value a2_11809 = element(t12345, 0.0); Value b_11810 = element(t12345, 1.0); Value q2_11811 = c[1]; 
return ({ const Value t12346 = c2_11793; const Value t12347 = element(t12346, (truthy(q2_11811) ? TX(89) : TX(90))); ({ Arr* t12348 = array(1); spread(t12348, f762(a2_11809, b_11810, PX_11796, X_11805, z_11803, PY_11797, world_11794)); const Value t12348r = call(t12347, t12346, t12348->a, uint32_t(t12348->n)); keep(t12348); t12348r; }); });
}
// function 27585
Value w790(const Call& c) { (void)c;   const Value B12_11933 = c.fn->held_()[0]; const Value K_11931 = c.fn->held_()[1]; const bool m3_11936 = truthy(c.fn->held_()[2]); const Value x_11935 = c.fn->held_()[3];  Value p_11938 = c[0]; Value n3_11939 = c[1]; 
return ({ const Value t12626 = B12_11933; ({ const Value t12627[] = {({ const Value t12635 = ({ Value t12629; t12629 = ({ const Value t12630 = get(get(K_11931, NM(101), SITE(8093)), NM(63), SITE(8094)); const Value t12631 = get(t12630, NM(866), SITE(8095)); if (t12631.none()) goto L12628; ({ const Value t12632[] = {p_11938}; call(t12631, t12630, t12632, uint32_t(1)); }); }); L12628: t12629; }); !t12635.none() ? t12635 : ({ const Value t12633 = (m3_11936 ? Value((num(p_11938) * 1.9)) : p_11938); ({ const Value t12634[] = {Value(2.0)}; invoke(t12633, NM(157), SITE(8096), t12634, uint32_t(1)); }); }); }), x_11935, Value((4.55 - (num(n3_11939) * 0.72))), Value(0.62), ({ const Value t12636 = K_11931; ({ const Value t12637[] = {(truthy(n3_11939) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t12636, NM(198), SITE(8097), t12637, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t12626, NM(60), SITE(8098), t12627, uint32_t(7)); }); });
}
// function 28778
static Sleeper g862(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12270 = c[0]; 
Value l_12271 = ({ const Value t13685[] = {S37_12270, listed({TX(877), TX(662), TX(16)}), ({ const Value t13686 = S37_12270; ({ const Value t13687[] = {Value(2.0), Value(3.0)}; invoke(t13686, NM(901), SITE(8677), t13687, uint32_t(2)); }); })}; call(G.group_969, undefined, t13685, uint32_t(3)); });
(void)({ const Value t13688 = l_12271; ({ const Value t13689[] = {Value(function(w863, "", 1, {}, 2))}; invoke(t13688, NM(12), SITE(8678), t13689, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13690 = S37_12270; ({ Arr* t13691 = array(1); spread(t13691, ({ const Value t13692 = l_12271; ({ const Value t13693[] = {Value(function(w864, "", 2, {S37_12270}, 2))}; invoke(t13692, NM(41), SITE(8679), t13693, uint32_t(1)); }); })); const Value t13691r = invoke(t13690, NM(240), SITE(8680), t13691->a, uint32_t(t13691->n)); keep(t13691); t13691r; }); })});
if (truthy(({ const Value t13694 = S37_12270; ({ const Value t13695[] = {Value(0.5)}; invoke(t13694, NM(584), SITE(8681), t13695, uint32_t(1)); }); }))) {
(void)({ const Value t13696 = S37_12270; ({ const Value t13697[] = {TX(924), Value((-22.0)), element(l_12271, 0.0)}; invoke(t13696, NM(884), SITE(8682), t13697, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t13698 = S37_12270; ({ Arr* t13699 = array(1); spread(t13699, ({ const Value t13700 = l_12271; ({ const Value t13701[] = {Value(function(w865, "", 1, {}, 2))}; invoke(t13700, NM(41), SITE(8683), t13701, uint32_t(1)); }); })); const Value t13699r = invoke(t13698, NM(240), SITE(8684), t13699->a, uint32_t(t13699->n)); keep(t13699); t13699r; }); })});
(void)(co_await Each{({ const Value t13702 = S37_12270; ({ Arr* t13703 = array(1); spread(t13703, ({ const Value t13704 = l_12271; ({ const Value t13705[] = {Value(function(w866, "", 1, {}, 2))}; invoke(t13704, NM(41), SITE(8685), t13705, uint32_t(1)); }); })); const Value t13703r = invoke(t13702, NM(240), SITE(8686), t13703->a, uint32_t(t13703->n)); keep(t13703); t13703r; }); })});
co_return undefined;
}
Value w862(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g862(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29210
static Sleeper g940(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12429 = c[0]; 
Value c2_12430 = listed({({ const Value t14618 = S37_12429; ({ const Value t14619[] = {TX(997), Value((num(get(S37_12429, NM(0), SITE(9308))) - 0.7)), add(get(S37_12429, NM(88), SITE(9309)), Value(0.05))}; invoke(t14618, NM(909), SITE(9310), t14619, uint32_t(3)); }); }), ({ const Value t14620 = S37_12429; ({ const Value t14621[] = {TX(997), add(get(S37_12429, NM(0), SITE(9311)), Value(0.7)), add(get(S37_12429, NM(88), SITE(9312)), Value(0.05)), made(SHAPE(183), {TX(833)})}; invoke(t14620, NM(909), SITE(9313), t14621, uint32_t(4)); }); })}); Value l_12431 = ({ const Value t14622[] = {S37_12429, Value(function(w941, "", 1, {}, 2)), Value(2.0)}; call(G.group_969, undefined, t14622, uint32_t(3)); });
(void)(co_await Each{({ const Value t14623 = S37_12429; ({ const Value t14624[] = {({ const Value t14625 = element(l_12431, 1.0); ({ const Value t14626[] = {Value((num(get(S37_12429, NM(0), SITE(9314))) - 0.7)), get(S37_12429, NM(88), SITE(9315))}; invoke(t14625, NM(900), SITE(9316), t14626, uint32_t(2)); }); }), ({ const Value t14627 = element(l_12431, 0.0); ({ const Value t14628[] = {add(get(S37_12429, NM(0), SITE(9317)), Value(0.7)), get(S37_12429, NM(88), SITE(9318))}; invoke(t14627, NM(900), SITE(9319), t14628, uint32_t(2)); }); })}; invoke(t14623, NM(240), SITE(9320), t14624, uint32_t(2)); }); })});
(void)({ const Value t14629 = l_12431; ({ const Value t14630[] = {Value(function(w942, "", 1, {}, 2))}; invoke(t14629, NM(12), SITE(9321), t14630, uint32_t(1)); }); });
{ double i_12434 = 0.0;
for (; (i_12434 < 6.0); (i_12434 = (i_12434 + 1.0))) {
{

(void)(co_await Each{({ const Value t14632 = S37_12429; ({ Arr* t14633 = array(1); spread(t14633, ({ const Value t14634 = l_12431; ({ const Value t14635[] = {Value(function(w944, "", 1, {S37_12429}, 2))}; invoke(t14634, NM(41), SITE(9322), t14635, uint32_t(1)); }); })); const Value t14633r = invoke(t14632, NM(240), SITE(9323), t14633->a, uint32_t(t14633->n)); keep(t14633); t14633r; }); })});
if (truthy(({ const Value t14636 = S37_12429; ({ const Value t14637[] = {Value(0.2)}; invoke(t14636, NM(584), SITE(9324), t14637, uint32_t(1)); }); }))) {
(void)({ const Value t14638 = S37_12429; ({ const Value t14639[] = {TX(998), Value((-26.0)), element(l_12431, 0.0)}; invoke(t14638, NM(884), SITE(9325), t14639, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t14640 = l_12431; ({ const Value t14641[] = {Value(function(w945, "", 1, {}, 2))}; invoke(t14640, NM(12), SITE(9326), t14641, uint32_t(1)); }); });
(void)({ const Value t14642 = c2_12430; ({ const Value t14643[] = {Value(function(w946, "", 1, {}, 2))}; invoke(t14642, NM(12), SITE(9327), t14643, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14644 = S37_12429; ({ Arr* t14645 = array(1); spread(t14645, ({ const Value t14646 = l_12431; ({ const Value t14647[] = {Value(function(w947, "", 1, {}, 2))}; invoke(t14646, NM(41), SITE(9328), t14647, uint32_t(1)); }); })); const Value t14645r = invoke(t14644, NM(240), SITE(9329), t14645->a, uint32_t(t14645->n)); keep(t14645); t14645r; }); })});
co_return undefined;
}
Value w940(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g940(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29227
Value w946(const Call& c) { (void)c;     Value q2_12440 = c[0]; 
return Value(({ const bool t14664 = true; set(q2_12440, NM(910), Value(t14664), SITE(9339)); t14664; }));
}
// function 31215
Value w1205(const Call& c) { (void)c;   const Value S37_13004 = c.fn->held_()[0]; const Value k_13007 = c.fn->held_()[1]; const Value T4_13006 = c.fn->held_()[2];  Value q2_13010 = c[0]; Value i_13011 = c[1]; 
return ({ const Value t18867 = S37_13004; ({ const Value t18868[] = {({ const Value t18869 = Value(function(w1206, "", 0, {k_13007, q2_13010, i_13011, S37_13004, T4_13006}, 0)); call(t18869, undefined, nullptr, uint32_t(0)); })}; invoke(t18867, NM(291), SITE(12188), t18868, uint32_t(1)); }); });
}
// function 32135
Value w1314(const Call& c) { (void)c;     Value a2_13336 = c[0]; 
return ({ const Value t20934 = a2_13336; ({ const Value t20935[] = {TX(722), Value(2.4)}; invoke(t20934, NM(904), SITE(13505), t20935, uint32_t(2)); }); });
}
// function 33663
Value w1355(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13504 = c[0]; 
return ({ const Value t21931 = a2_13504; ({ const Value t21932[] = {Value(1.0), G.slow2_997}; invoke(t21931, NM(906), SITE(14150), t21932, uint32_t(2)); }); });
}
// ink 38795
Value f1507(Value v_14420) { 
return glue({TX(1362), v_14420, TX(76)});
}
// sweep 42131
Value f1606(Value q2_15089, double w_15090, double al_15091, double d2_15092, Value lit6_14979, Value ctx_14944, double u_14970, Value topL_14975, Value footL_14976, Value lum2_14965, Value fill_14964, Value d_14951, Value base9_14972) { 
for (Walk t25923(lit6_14979); t25923.next();) { Value l_15093 = t25923.now();
{
if (truthy(({ const Value t25924 = element(l_15093, 5.0); !truthy(t25924) ? t25924 : Value(less(element(l_15093, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t25925 = ctx_14944; invoke(t25925, NM(54), SITE(17106), nullptr, uint32_t(0)); });
(void)({ const Value t25926 = ctx_14944; ({ const Value t25927[] = {Value(((num(element(l_15093, 0.0)) * d2_15092) / u_14970)), Value(((num(element(l_15093, 1.0)) * d2_15092) / u_14970))}; invoke(t25926, NM(165), SITE(17107), t25927, uint32_t(2)); }); });
(void)({ const Value t25928 = f1593(l_15093, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_14944, topL_14975, footL_14976, lum2_14965, fill_14964, d_14951); set(ctx_14944, NM(140), t25928, SITE(17108)); t25928; });
(void)f1589(Value(w_15090), Value(({ double t25929 = (al_15091 * num(element(l_15093, 2.0))); (t25929 * (truthy(element(l_15093, 5.0)) ? 0.55 : 1.0)); })), u_14970, ctx_14944, base9_14972);
(void)({ const Value t25930 = ctx_14944; ({ const Value t25931[] = {q2_15089}; invoke(t25930, NM(145), SITE(17109), t25931, uint32_t(1)); }); });
(void)({ const Value t25932 = ctx_14944; invoke(t25932, NM(61), SITE(17110), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 48956
Value w1725(const Call& c) { Globals& G = *now_; (void)c;     Value p2_16418 = c[0]; 
return ({ const Value t28892[] = {p2_16418, Value(0.052)}; call(G.spud_1410, undefined, t28892, uint32_t(2)); });
}
// function 49963
Value w1796(const Call& c) { (void)c;   const Value X_16920 = c.fn->held_()[0];  Value q2_16921 = c[0]; 
return Value((less(X_16920, get(q2_16921, NM(75), SITE(19430)), 3) && less(X_16920, get(q2_16921, NM(76), SITE(19431)), 0)));
}
// strong 50149
double f1824(Value p_17119) { 
return (0.36 + (0.64 * num(p_17119)));
}
// some2 50216
Value f1831(Value f3_17173, bool uniform_17096, Value Q_17087, Value M7_17088) { 
return (uniform_17096 ? ({ const Value t30262[] = {element(Q_17087, 0.0)}; call(f3_17173, undefined, t30262, uint32_t(1)); }) : ({ const Value t30263 = Q_17087; ({ const Value t30264[] = {Value(function(w1832, "", 2, {M7_17088, f3_17173}, 2))}; invoke(t30263, NM(8), SITE(19662), t30264, uint32_t(1)); }); }));
}
// function 50233
Value w1851(const Call& c) { (void)c;   const Value mid6_17113 = c.fn->held_()[0]; const Value Q_17087 = c.fn->held_()[1]; const Value e_17204 = c.fn->held_()[2];  Value i_17205 = c[0]; 
return Value(({ double t30284 = f1844(element(Q_17087, i_17205)); (t30284 + (num(e_17204) * Jmax(0.16, (num(get(element(Q_17087, i_17205), NM(1290), SITE(19679))) * 0.36)))); }));
}
// sees3 52027
Value f2178(Value q2_19995, Box* moves_19991) { 
return Value(function(w2179, "", 0, {Value(reinterpret_cast<uint64_t>(moves_19991), 0), q2_19995}, 2));
}
// function 59105
Value w2335(const Call& c) { (void)c;   const Value c2_20771 = c.fn->held_()[0];  Value p_20803 = c[0]; Value i_20804 = c[1]; 
return ({ const Value t39209 = c2_20771; const Value t39210 = element(t39209, (truthy(i_20804) ? TX(89) : TX(90))); ({ const Value t39211[] = {element(p_20803, 0.0), element(p_20803, 1.0)}; call(t39210, t39209, t39211, uint32_t(2)); }); });
}
// all6 59387
Value f2362(double d_21025, Value c2_21007, Value top2_21017, Value low9_21018) { if (missing(d_21025)) d_21025 = 0.0; 
(void)({ const Value t39553 = c2_21007; invoke(t39553, NM(141), SITE(25361), nullptr, uint32_t(0)); });
(void)({ const Value t39554 = top2_21017; ({ const Value t39555[] = {Value(function(w2363, "", 2, {c2_21007, Value(d_21025)}, 2))}; invoke(t39554, NM(12), SITE(25362), t39555, uint32_t(1)); }); });
{ double i_21028 = (num(lengthOf(low9_21018, SITE(25363))) - 1.0);
for (; (i_21028 >= 0.0); (i_21028 = (i_21028 - 1.0))) {
(void)({ const Value t39557 = c2_21007; ({ const Value t39558[] = {element(element(low9_21018, i_21028), 0.0), element(element(low9_21018, i_21028), 1.0)}; invoke(t39557, NM(147), SITE(25364), t39558, uint32_t(2)); }); });
} }
(void)({ const Value t39559 = c2_21007; invoke(t39559, NM(146), SITE(25365), nullptr, uint32_t(0)); });
return undefined;
}
// back 66794
Value w2528(const Call& c) { (void)c;   const double x_22140 = num(c.fn->held_()[0]); const double r_22141 = num(c.fn->held_()[1]); const Value s2_22142 = c.fn->held_()[2]; const Value P14_22138 = c.fn->held_()[3]; const Value wood4_22143 = c.fn->held_()[4];   
return f2527(0.9, 3.0, x_22140, r_22141, s2_22142, P14_22138, wood4_22143);
}
// dark4 69411
bool f2608(Value c2_22825) { 
return less(({ Value t43411 = ({ Value t43410 = element(c2_22825, 0.0); add(t43410, element(c2_22825, 1.0)); }); add(t43411, element(c2_22825, 2.0)); }), Value(470.0), 0);
}
// mat5 69516
Value f2621(Value q2_22876, Value K_22859, Value z_22866) { 
return ({ const Value t43488 = K_22859; ({ const Value t43489[] = {({ const Value t43490 = K_22859; ({ const Value t43491[] = {({ const Value t43492 = K_22859; ({ const Value t43493[] = {z_22866, ({ const Value t43494 = get(K_22859, NM(154), SITE(27737)); ({ const Value t43495[] = {q2_22876}; invoke(t43494, NM(237), SITE(27738), t43495, uint32_t(1)); }); })}; invoke(t43492, NM(256), SITE(27739), t43493, uint32_t(2)); }); }), get(get(K_22859, NM(154), SITE(27740)), NM(63), SITE(27741)), Value((0.14 + (0.36 * (1.0 - num(get(get(K_22859, NM(154), SITE(27742)), NM(231), SITE(27743)))))))}; invoke(t43490, NM(199), SITE(27744), t43491, uint32_t(3)); }); })}; invoke(t43488, NM(198), SITE(27745), t43489, uint32_t(1)); }); });
}
Value w2621(const Call& c) { (void)c; const Value K_22859 = c.fn->held_()[0]; const Value z_22866 = c.fn->held_()[1]; return Value(f2621(c[0], K_22859, z_22866)); }
// r 82720
Value f2911(double n4_25565, Value sd_25555, Value b_25554) { Globals& G = *now_; 
return ({ const Value t49333[] = {sd_25555, Value((2740.0 + n4_25565)), b_25554}; call(G.hash_29, undefined, t49333, uint32_t(3)); });
}
// function 86146
Value w3013(const Call& c) { Globals& G = *now_; (void)c;   const Value X_26334 = c.fn->held_()[0]; const Value d_26335 = c.fn->held_()[1]; const Value a2_26326 = c.fn->held_()[2]; const Value Q_26256 = c.fn->held_()[3]; const double z_26325 = num(c.fn->held_()[4]); const Value K_26255 = c.fn->held_()[5]; const Value j_26336 = c.fn->held_()[6]; const double zz_26337 = num(c.fn->held_()[7]); const Value L3_26259 = c.fn->held_()[8]; const double m3_26327 = num(c.fn->held_()[9]);   
{ Box* e_26338 = box(Value(0.0));
for (bool t51092 = false;; t51092 = true) { if (t51092) { e_26338 = box(e_26338->v); (e_26338->v = Value((num(e_26338->v) + 1.0)));
 } if (!less(e_26338->v, Value(3.0), 0)) break;
{
double C5_26339 = (num(X_26334) - ((num(d_26335) * num(e_26338->v)) * 9.7));
if (((C5_26339 < (num(a2_26326) - 2.0)) || less(Value(C5_26339), add(({ const Value t51093 = Q_26256; ({ const Value t51094[] = {Value(z_26325)}; invoke(t51093, NM(76), SITE(32169), t51094, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t51095[] = {K_26255, glue({TX(2111), Value((equal(e_26338->v, Value(0.0)) ? 1.0 : (equal(e_26338->v, Value(2.0)) ? 2.0 : 0.0))), TX(478), j_26336}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t51096 = K_26255; ({ const Value t51097[] = {Value(C5_26339), Value(zz_26337)}; invoke(t51096, NM(268), SITE(32170), t51097, uint32_t(2)); }); }), ({ const Value t51098 = K_26255; ({ const Value t51099[] = {add(({ const Value t51100 = Q_26256; ({ const Value t51101[] = {Value(C5_26339)}; invoke(t51100, NM(342), SITE(32171), t51101, uint32_t(1)); }); }), Value(0.3)), Value(zz_26337)}; invoke(t51098, NM(269), SITE(32172), t51099, uint32_t(2)); }); }), Value(({ Value t51102 = get(K_26255, NM(166), SITE(32173)); (num(t51102) / num(add(Value(zz_26337), get(K_26255, NM(257), SITE(32174))))); })), Value(function(w3014, "", 1, {Value(reinterpret_cast<uint64_t>(e_26338), 0), j_26336}, 2)), get(L3_26259, NM(189), SITE(32175)), made(SHAPE(460), {Value(less(d_26335, Value(0.0), 0))})}; call(G.lay_6024, undefined, t51095, uint32_t(11)); });
}
} }
(void)({ m3_26327; undefined; });
return undefined;
}
// function 86775
Value w3092(const Call& c) { (void)c;     Value x_26748 = c[0]; 
return listed({listed({x_26748, Value(1.6)}), listed({x_26748, Value(3.9)})});
}
// function 87957
Value w3185(const Call& c) { Globals& G = *now_; (void)c;   const Value k_27441 = c.fn->held_()[0]; const double sd_27442 = num(c.fn->held_()[1]);  Value B12_27445 = c[0]; 
return ({ const Value t53633 = G.PANEL_2664; const Value t53634 = element(t53633, k_27441); ({ const Value t53635[] = {B12_27445, Value(12.0), Value(G.H3_2645), Value(sd_27442)}; call(t53634, t53633, t53635, uint32_t(4)); }); });
}
// slab 88264
Value f3207(Value K_27614, Value q2_27615, Value S37_27616, double k_27617) { Globals& G = *now_; 
Value X_27618 = element(get(q2_27615, NM(1565), SITE(33946)), k_27617); Value o_27619 = element(get(S37_27616, NM(94), SITE(33947)), k_27617); const Value t54070 = K_27614; needObject(t54070); Value c2_27620 = get(t54070, NM(110), SITE(33948)); const Value t54072 = ({ const Value t54071[] = {K_27614, X_27618}; call(G.quadOf_2671, undefined, t54071, uint32_t(2)); }); needObject(t54072); Value p_27621 = get(t54072, NM(584), SITE(33949)); Value quad2_27622 = get(t54072, NM(1606), SITE(33950)); double s2_27623 = (less(get(K_27614, NM(64), SITE(33951)), X_27618, 1) ? G.T2_2672 : (-G.T2_2672)); Value inner2_27624 = (truthy(get(q2_27615, NM(91), SITE(33953))) ? Value(equal(({ const Value t54073[] = {q2_27615, Value(Jmin((num(get(q2_27615, NM(1566), SITE(33952))) - 1.0), k_27617))}; call(G.role_2655, undefined, t54073, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face4_27625 = (truthy(inner2_27624) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_27626 = (G.HALF3_2646 * num(o_27619)); double z1_27627 = (num(G.Z1_2644) - 0.5);
(void)({ const Value t54074 = c2_27620; invoke(t54074, NM(54), SITE(33954), nullptr, uint32_t(0)); });
(void)({ const Value t54075 = c2_27620; invoke(t54075, NM(141), SITE(33955), nullptr, uint32_t(0)); });
(void)({ const Value t54076 = c2_27620; ({ Arr* t54077 = array(1); spread(t54077, ({ const Value t54078[] = {G.Z0_2643, Value(0.0), Value(s2_27623)}; call(p_27621, undefined, t54078, uint32_t(3)); })); const Value t54077r = invoke(t54076, NM(148), SITE(33956), t54077->a, uint32_t(t54077->n)); keep(t54077); t54077r; }); });
(void)({ const Value t54079 = c2_27620; ({ Arr* t54080 = array(1); spread(t54080, ({ const Value t54081[] = {Value(z1_27627), Value(0.0), Value(s2_27623)}; call(p_27621, undefined, t54081, uint32_t(3)); })); const Value t54080r = invoke(t54079, NM(147), SITE(33957), t54080->a, uint32_t(t54080->n)); keep(t54080); t54080r; }); });
(void)({ const Value t54082 = c2_27620; ({ Arr* t54083 = array(1); spread(t54083, ({ const Value t54084[] = {Value(z1_27627), Value(G.H3_2645), Value(s2_27623)}; call(p_27621, undefined, t54084, uint32_t(3)); })); const Value t54083r = invoke(t54082, NM(147), SITE(33958), t54083->a, uint32_t(t54083->n)); keep(t54083); t54083r; }); });
(void)({ const Value t54085 = c2_27620; ({ Arr* t54086 = array(1); spread(t54086, ({ const Value t54087[] = {G.Z0_2643, Value(G.H3_2645), Value(s2_27623)}; call(p_27621, undefined, t54087, uint32_t(3)); })); const Value t54086r = invoke(t54085, NM(147), SITE(33959), t54086->a, uint32_t(t54086->n)); keep(t54086); t54086r; }); });
(void)({ const Value t54088 = c2_27620; invoke(t54088, NM(146), SITE(33960), nullptr, uint32_t(0)); });
(void)({ const Value t54089 = c2_27620; invoke(t54089, NM(262), SITE(33961), nullptr, uint32_t(0)); });
for (Walk t54090(listed({listed({Value((-up6_27626)), Value(0.0)}), listed({Value((G.HALF3_2646 + up6_27626)), Value(1.0)})})); t54090.next();) { const Value t54091 = listOf(t54090.now()); Value y_27628 = element(t54091, 0.0); Value e_27629 = element(t54091, 1.0);
{
(void)({ const Value t54092[] = {G.Z0_2643, Value(z1_27627), y_27628, add(y_27628, Value(G.HALF3_2646)), ({ const Value t54093[] = {K_27614, face4_27625, Value((0.8 * num(({ const Value t54094[] = {K_27614}; call(G.soft5_2652, undefined, t54094, uint32_t(1)); }))))}; call(G.lit3_2653, undefined, t54093, uint32_t(3)); }), Value(s2_27623)}; call(quad2_27622, undefined, t54092, uint32_t(6)); });
(void)({ const Value t54095[] = {G.Z0_2643, Value(z1_27627), (truthy(e_27629) ? y_27628 : Value((num(add(y_27628, Value(G.HALF3_2646))) - 0.16))), (truthy(e_27629) ? add(y_27628, Value(0.16)) : add(y_27628, Value(G.HALF3_2646))), ({ const Value t54096[] = {K_27614, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit3_2653, undefined, t54096, uint32_t(3)); }), Value(s2_27623), Value(s2_27623), Value(0.0)}; call(quad2_27622, undefined, t54095, uint32_t(8)); });
Value h4_27630 = (truthy(e_27629) ? add(y_27628, Value(0.3)) : Value((num(add(y_27628, Value(G.HALF3_2646))) - 0.75)));
{ double i_27631 = 0.0;
for (; (i_27631 < 9.0); (i_27631 = (i_27631 + 1.0))) {
{
Value a2_27632 = ({ const Value t54098[] = {G.Z0_2643, Value(z1_27627), Value((i_27631 / 9.0))}; call(G.mix_26, undefined, t54098, uint32_t(3)); }); Value b_27633 = ({ const Value t54099[] = {G.Z0_2643, Value(z1_27627), Value(((i_27631 + 0.5) / 9.0))}; call(G.mix_26, undefined, t54099, uint32_t(3)); }); Value g_27634 = ({ const Value t54100[] = {G.Z0_2643, Value(z1_27627), Value(Jmin(1.0, ((i_27631 + 0.75) / 9.0)))}; call(G.mix_26, undefined, t54100, uint32_t(3)); }); Value d_27635 = ({ const Value t54101[] = {G.Z0_2643, Value(z1_27627), Value(((i_27631 + 0.25) / 9.0))}; call(G.mix_26, undefined, t54101, uint32_t(3)); });
(void)({ const Value t54102 = c2_27620; invoke(t54102, NM(141), SITE(33962), nullptr, uint32_t(0)); });
(void)({ const Value t54103 = c2_27620; ({ Arr* t54104 = array(1); spread(t54104, ({ const Value t54105[] = {a2_27632, h4_27630, Value(s2_27623)}; call(p_27621, undefined, t54105, uint32_t(3)); })); const Value t54104r = invoke(t54103, NM(148), SITE(33963), t54104->a, uint32_t(t54104->n)); keep(t54104); t54104r; }); });
(void)({ const Value t54106 = c2_27620; ({ Arr* t54107 = array(1); spread(t54107, ({ const Value t54108[] = {b_27633, h4_27630, Value(s2_27623)}; call(p_27621, undefined, t54108, uint32_t(3)); })); const Value t54107r = invoke(t54106, NM(147), SITE(33964), t54107->a, uint32_t(t54107->n)); keep(t54107); t54107r; }); });
(void)({ const Value t54109 = c2_27620; ({ Arr* t54110 = array(1); spread(t54110, ({ const Value t54111[] = {g_27634, add(h4_27630, Value(0.45)), Value(s2_27623)}; call(p_27621, undefined, t54111, uint32_t(3)); })); const Value t54110r = invoke(t54109, NM(147), SITE(33965), t54110->a, uint32_t(t54110->n)); keep(t54110); t54110r; }); });
(void)({ const Value t54112 = c2_27620; ({ Arr* t54113 = array(1); spread(t54113, ({ const Value t54114[] = {d_27635, add(h4_27630, Value(0.45)), Value(s2_27623)}; call(p_27621, undefined, t54114, uint32_t(3)); })); const Value t54113r = invoke(t54112, NM(147), SITE(33966), t54113->a, uint32_t(t54113->n)); keep(t54113); t54113r; }); });
(void)({ const Value t54115 = c2_27620; invoke(t54115, NM(146), SITE(33967), nullptr, uint32_t(0)); });
(void)({ const Value t54118 = ({ const Value t54116[] = {K_27614, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t54117[] = {K_27614}; call(G.soft5_2652, undefined, t54117, uint32_t(1)); }))))}; call(G.lit3_2653, undefined, t54116, uint32_t(3)); }); set(c2_27620, NM(49), t54118, SITE(33968)); t54118; });
(void)({ const Value t54119 = c2_27620; invoke(t54119, NM(143), SITE(33969), nullptr, uint32_t(0)); });
}
} }
for (Walk t54120(listed({Value(0.9), Value(1.5), Value(2.1)})); t54120.next();) { Value r_27636 = t54120.now();
{
Value hh_27637 = (truthy(e_27629) ? add(add(y_27628, r_27636), Value(0.2)) : Value(((num(add(y_27628, Value(G.HALF3_2646))) - num(r_27636)) - 0.4)));
(void)({ const Value t54121[] = {G.Z0_2643, Value(z1_27627), hh_27637, add(hh_27637, Value(0.14)), ({ const Value t54122[] = {K_27614, ({ const Value t54123 = face4_27625; ({ const Value t54124[] = {Value(function(w3208, "", 1, {}, 2))}; invoke(t54123, NM(41), SITE(33970), t54124, uint32_t(1)); }); }), Value(0.8)}; call(G.lit3_2653, undefined, t54122, uint32_t(3)); }), Value(s2_27623), Value(s2_27623), Value(0.3)}; call(quad2_27622, undefined, t54121, uint32_t(8)); });
}
}
}
}
(void)({ const Value t54126 = ({ const Value t54125[] = {K_27614, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit3_2653, undefined, t54125, uint32_t(3)); }); set(c2_27620, NM(49), t54126, SITE(33971)); t54126; });
for (Walk t54127(listed({Value(((G.HALF3_2646 + up6_27626) + 0.5)), Value(((G.HALF3_2646 + up6_27626) + 2.2)), Value(((G.HALF3_2646 - up6_27626) - 0.6))})); t54127.next();) { Value y_27639 = t54127.now();
{
const Value t54129 = listOf(({ const Value t54128[] = {Value(z1_27627), y_27639, Value(s2_27623)}; call(p_27621, undefined, t54128, uint32_t(3)); })); Value x_27640 = element(t54129, 0.0); Value yy_27641 = element(t54129, 1.0);
(void)({ const Value t54130 = c2_27620; invoke(t54130, NM(141), SITE(33972), nullptr, uint32_t(0)); });
(void)({ const Value t54131 = c2_27620; ({ const Value t54132[] = {x_27640, yy_27641, Value(Jmax(1.0, ({ double t54133 = (0.16 * num(get(K_27614, NM(166), SITE(33973)))); (t54133 / num(add(Value(z1_27627), get(K_27614, NM(257), SITE(33974))))); }))), Value(0.0), Value(7.0)}; invoke(t54131, NM(158), SITE(33975), t54132, uint32_t(5)); }); });
(void)({ const Value t54134 = c2_27620; invoke(t54134, NM(143), SITE(33976), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54135 = c2_27620; invoke(t54135, NM(61), SITE(33977), nullptr, uint32_t(0)); });
return undefined;
}
// function 88401
Value w3223(const Call& c) { (void)c;     Value v_27730 = c[0]; 
return Value((num(v_27730) * 0.8));
}
// half5 91754
Value f3355(double h4_28767) { Globals& G = *now_; 
return ((h4_28767 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_28767 / 145.0)), 1.7)) + 11.0)) : ((h4_28767 < 250.0) ? ({ const Value t56467[] = {Value(9.0), Value(3.6), Value(((h4_28767 - 145.0) / 105.0))}; call(G.mix_26, undefined, t56467, uint32_t(3)); }) : ({ const Value t56468[] = {Value(2.6), Value(0.8), Value(((h4_28767 - 250.0) / 83.0))}; call(G.mix_26, undefined, t56468, uint32_t(3)); })));
}
// function 93047
Value w3487(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_29631 = c.fn->held_()[0]; const double a2_29632 = num(c.fn->held_()[1]); const double h4_29642 = num(c.fn->held_()[2]); const double bh_29645 = num(c.fn->held_()[3]); const double w_29633 = num(c.fn->held_()[4]); const Value K_29630 = c.fn->held_()[5]; const double on13_29644 = num(c.fn->held_()[6]);  Value q2_29652 = c[0]; Value e_29653 = c[1]; 
return ({ const Value t58800 = P14_29631; ({ const Value t58801[] = {Value((a2_29632 - 0.1)), Value(((h4_29642 - 0.06) - ((num(add(e_29653, Value(1.0))) * bh_29645) / 3.0))), Value((w_29633 + 0.2)), Value(((bh_29645 / 3.0) + 0.02)), ({ const Value t58802[] = {K_29630, q2_29652, Value(on13_29644)}; call(G.lit4_2804, undefined, t58802, uint32_t(3)); }), Value(false)}; invoke(t58800, NM(212), SITE(36527), t58801, uint32_t(6)); }); });
}
// function 101203
Value w3749(const Call& c) { (void)c;   const Value lime_31519 = c.fn->held_()[0]; const Value out9_31469 = c.fn->held_()[1];  Value i_31650 = c[0]; Value X_31651 = c[1]; Value h4_31652 = c[2]; 
if (((less(X_31651, Value((-14.0)), 0) || less(X_31651, Value(84.0), 1)) || (less(X_31651, Value(40.0), 1) && ({ Value t62655 = ({ const Value t62654[] = {Value(0.0)}; call(h4_31652, undefined, t62654, uint32_t(1)); }); less(t62655, Value(((num(X_31651) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_31653 = add(X_31651, Value(1.5));
(void)({ Value t62662 = listed({listed({X_31651, Value(({ double t62656 = f3747(X_31651); (t62656 - (f3748(X_31651) / 2.0)); }))}), listed({e_31653, Value(({ double t62657 = f3747(e_31653); (t62657 - (f3748(e_31653) / 2.0)); }))}), listed({e_31653, Value(({ double t62658 = f3747(e_31653); (t62658 + (f3748(e_31653) / 2.0)); }))}), listed({X_31651, Value(({ double t62659 = f3747(X_31651); (t62659 + (f3748(X_31651) / 2.0)); }))})}); f3731(t62662, ({ const Value t62660 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t62661[] = {Value(function(w3750, "", 1, {lime_31519, X_31651}, 2))}; invoke(t62660, NM(41), SITE(38371), t62661, uint32_t(1)); }); }), 7.0, undefined, out9_31469); });
return undefined;
}
// function 101728
Value w3803(const Call& c) { (void)c;     Value q2_32081 = c[0]; 
return Value(equal(Value(kindOf(element(q2_32081, 0.0))), TX(88)));
}
// function 103570
Value w3836(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_32253 = c.fn->held_()[0];  Value q2_32255 = c[0]; 
return Value(({ Value t63953 = ({ const Value t63952[] = {get(q2_32255, NM(304), SITE(39408)), get(q2_32255, NM(610), SITE(39409)), get(s2_32253, NM(304), SITE(39410)), get(s2_32253, NM(610), SITE(39411))}; call(G.cross3_3241, undefined, t63952, uint32_t(4)); }); less(t63953, Value((0.6 * num(get(s2_32253, NM(30), SITE(39412))))), 1); }));
}
// function 103745
Value w3859(const Call& c) { (void)c;   const Value z_32362 = c.fn->held_()[0]; const double ha_32373 = num(c.fn->held_()[1]); const double hb_32374 = num(c.fn->held_()[2]); const Value a2_32371 = c.fn->held_()[3]; const Value b_32372 = c.fn->held_()[4];  Value v_32384 = c[0]; 
return listed({element(v_32384, 0.0), element(v_32384, 1.0), Value((num(z_32362) - num(f3858(element(v_32384, 0.0), ha_32373, hb_32374, a2_32371, b_32372))))});
}
// function 105908
Value w4087(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_33750 = c.fn->held_()[0];   
Value t_33763 = ({ const Value t66640 = gl_33750; ({ const Value t66641[] = {Value(256.0), Value(256.0)}; invoke(t66640, NM(1303), SITE(41297), t66641, uint32_t(2)); }); });
(void)({ const Value t66642 = gl_33750; ({ const Value t66643[] = {t_33763, call(G.canopy2_3358, undefined, nullptr, uint32_t(0))}; invoke(t66642, NM(143), SITE(41298), t66643, uint32_t(2)); }); });
return t_33763;
}
// quad2 106132
Value f4122(Value x_33972, Value ya_33973, Value y_33974, Value za_33975, Value col_33976, Value L3_33936, Value at14_33937, Value a2_33968, Value b_33969) { 
return ({ const Value t66919 = L3_33936; ({ const Value t66920[] = {({ const Value t66921[] = {a2_33968, ({ const Value t66922[] = {a2_33968}; call(x_33972, undefined, t66922, uint32_t(1)); }), ({ Value t66924 = get(a2_33968, NM(186), SITE(41487)); add(t66924, ({ const Value t66923[] = {get(a2_33968, NM(64), SITE(41488))}; call(ya_33973, undefined, t66923, uint32_t(1)); })); })}; call(at14_33937, undefined, t66921, uint32_t(3)); }), ({ const Value t66925[] = {b_33969, ({ const Value t66926[] = {b_33969}; call(x_33972, undefined, t66926, uint32_t(1)); }), ({ Value t66928 = get(b_33969, NM(186), SITE(41489)); add(t66928, ({ const Value t66927[] = {get(b_33969, NM(64), SITE(41490))}; call(ya_33973, undefined, t66927, uint32_t(1)); })); })}; call(at14_33937, undefined, t66925, uint32_t(3)); }), ({ const Value t66929[] = {b_33969, ({ const Value t66930[] = {b_33969}; call(za_33975, undefined, t66930, uint32_t(1)); }), ({ Value t66932 = get(b_33969, NM(186), SITE(41491)); add(t66932, ({ const Value t66931[] = {get(b_33969, NM(64), SITE(41492))}; call(y_33974, undefined, t66931, uint32_t(1)); })); })}; call(at14_33937, undefined, t66929, uint32_t(3)); }), ({ const Value t66933[] = {a2_33968, ({ const Value t66934[] = {a2_33968}; call(za_33975, undefined, t66934, uint32_t(1)); }), ({ Value t66936 = get(a2_33968, NM(186), SITE(41493)); add(t66936, ({ const Value t66935[] = {get(a2_33968, NM(64), SITE(41494))}; call(y_33974, undefined, t66935, uint32_t(1)); })); })}; call(at14_33937, undefined, t66933, uint32_t(3)); }), col_33976, Value(3.0)}; invoke(t66919, NM(1606), SITE(41495), t66920, uint32_t(6)); }); });
}
// function 106134
Value w4124(const Call& c) { (void)c;   const Value near13_33959 = c.fn->held_()[0]; const Value hh_33958 = c.fn->held_()[1]; const double H6_33942 = num(c.fn->held_()[2]); const Value a0_33954 = c.fn->held_()[3]; const Value b0_33955 = c.fn->held_()[4];  Value p_33978 = c[0]; 
return Value((f4119(p_33978, hh_33958, H6_33942, a0_33954, b0_33955) - 0.3));
}
// function 108445
Value w4197(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_34373 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_34368 = c.fn->held_()[1]; const Value l_34366 = c.fn->held_()[2]; const Value e_34372 = c.fn->held_()[3];  Value v_34374 = c[0]; Value i_34375 = c[1]; 
while ((({ Value t67521 = h4_34373->v; less(t67521, Value((num(lengthOf(have2_34368, SITE(41828))) - 1.0)), 0); }) && less(element(have2_34368, add(h4_34373->v, Value(1.0))), i_34375, 2))) {
(h4_34373->v = Value((num(h4_34373->v) + 1.0)));
}
Value a2_34376 = element(have2_34368, h4_34373->v); Value b_34377 = element(have2_34368, ({ double t67522 = (num(lengthOf(have2_34368, SITE(41829))) - 1.0); Jmin(t67522, num(add(h4_34373->v, Value(1.0)))); }));
return ((less(i_34375, a2_34376, 2) || equal(a2_34376, b_34377)) ? element(element(l_34366, a2_34376), e_34372) : ({ const Value t67523[] = {element(element(l_34366, a2_34376), e_34372), element(element(l_34366, b_34377), e_34372), Value(({ double t67524 = (num(i_34375) - num(a2_34376)); (t67524 / (num(b_34377) - num(a2_34376))); }))}; call(G.mix_26, undefined, t67523, uint32_t(3)); }));
}
// function 109207
Value w4352(const Call& c) { (void)c;     Value q2_35236 = c[0]; 
return Value((num(element(q2_35236, 1.0)) * 2.0));
}
// function 111631
Value w4426(const Call& c) { (void)c;     Value v_35572 = c[0]; 
return Value((num(v_35572) * 0.7));
}
// s2 126623
Value f4462(Value q2_35789) { 
return glue({({ const Value t70136 = element(q2_35789, 0.0); ({ const Value t70137[] = {Value(2.0)}; invoke(t70136, NM(157), SITE(43074), t70137, uint32_t(1)); }); }), TX(25), ({ const Value t70138 = element(q2_35789, 1.0); ({ const Value t70139[] = {Value(2.0)}; invoke(t70138, NM(157), SITE(43075), t70139, uint32_t(1)); }); })});
}
// function 132891
Value w4513(const Call& c) { Globals& G = *now_; (void)c;     Value n3_36046 = c[0]; 
return Value(Jround(num(({ const Value t70561[] = {n3_36046, Value(0.0), Value(255.0)}; call(G.clamp16_4005, undefined, t70561, uint32_t(3)); }))));
}
// function 136477
Value w4543(const Call& c) { (void)c;   const Value x_36301 = c.fn->held_()[0]; const Value P14_36316 = c.fn->held_()[1];  const Value t71067 = listOf(c[0]); Value X_36340 = element(t71067, 0.0); Value Y_36341 = element(t71067, 1.0); Value n3_36342 = c[1]; 
return ({ const Value t71068 = x_36301; const Value t71069 = element(t71068, (truthy(n3_36342) ? TX(89) : TX(90))); ({ Arr* t71070 = array(1); spread(t71070, ({ const Value t71071[] = {X_36340, Value((num(Y_36341) - 0.5))}; call(P14_36316, undefined, t71071, uint32_t(2)); })); const Value t71070r = call(t71069, t71068, t71070->a, uint32_t(t71070->n)); keep(t71070); t71070r; }); });
}
// function 146416
Value w4661(const Call& c) { (void)c;     Value n3_36960 = c[0]; Value x2_36961 = c[1]; 
return add(n3_36960, get(x2_36961, NM(1908), SITE(44649)));
}
// function 147509
Value w4751(const Call& c) { (void)c;     Value t2_37218 = c[0]; 
return Value(less(element(t2_37218, 2.0), Value(99.0), 0));
}
// function 147380
Value w4767(const Call& c) { Globals& G = *now_; (void)c;   const Value p_37260 = c.fn->held_()[0]; const Value x_37259 = c.fn->held_()[1];  Value k2_37262 = c[0]; 
Value c2_37263 = element(G.SCENES_4382, k2_37262);
return ({ const bool t72989 = ((truthy(p_37260) ? ({ Value t72981 = element(p_37260, k2_37262); less(t72981, get(x_37259, NM(97), SITE(45341)), 2); }) : (({ Value t72982 = get(c2_37263, NM(97), SITE(45342)); less(t72982, get(x_37259, NM(97), SITE(45343)), 2); }) && ({ Value t72984 = get(x_37259, NM(97), SITE(45344)); less(t72984, ({ const Value t72983 = get(c2_37263, NM(852), SITE(45345)); truthy(t72983) ? t72983 : get(c2_37263, NM(97), SITE(45346)); }), 2); }))) && ({ Value t72985 = element(get(x_37259, NM(768), SITE(45347)), k2_37262); equal(t72985, ({ 0.0; undefined; })); })); !t72989 ? Value(t72989) : ({ const bool t72988 = !truthy(get(c2_37263, NM(267), SITE(45348))); t72988 ? Value(t72988) : ({ const Value t72986 = c2_37263; ({ const Value t72987[] = {x_37259}; invoke(t72986, NM(267), SITE(45349), t72987, uint32_t(1)); }); }); }); });
}
// pjob 148144
Value w4828(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37459 = c.fn->held_()[0];   
return (equal(get(get(q2_37459, NM(333), SITE(45822)), NM(117), SITE(45823)), TX(2496)) ? glue({get(get(q2_37459, NM(333), SITE(45809)), NM(891), SITE(45810)), TX(2984), ({ const Value t73584[] = {get(get(q2_37459, NM(333), SITE(45811)), NM(92), SITE(45812))}; call(G.a_4425, undefined, t73584, uint32_t(1)); }), TX(2985), ({ const Value t73585[] = {get(get(q2_37459, NM(333), SITE(45813)), NM(843), SITE(45814))}; call(G.money_4401, undefined, t73585, uint32_t(1)); }), TX(2986)}) : glue({get(({ Value t73586 = G.RIVALS_4455; element(t73586, get(get(q2_37459, NM(333), SITE(45815)), NM(1732), SITE(45816))); }), NM(97), SITE(45817)), TX(2987), get(get(q2_37459, NM(333), SITE(45818)), NM(149), SITE(45819)), TX(2988), ({ const Value t73587[] = {get(get(q2_37459, NM(333), SITE(45820)), NM(843), SITE(45821))}; call(G.money_4401, undefined, t73587, uint32_t(1)); }), TX(2700)}));
}
// function 148272
Value w4840(const Call& c) { (void)c;     Value x_37525 = c[0]; 
return get(x_37525, NM(2023), SITE(46040));
}
// leftovers 148421
Value f4864(Value s2_37604) { 
Value jobs_37605 = Value(array());
Value n3_37606 = get(s2_37604, NM(1908), SITE(46257));
for (Walk t74073(get(s2_37604, NM(1376), SITE(46258))); t74073.next();) { Value c2_37607 = t74073.now();
if (truthy(get(c2_37607, NM(1864), SITE(46259)))) {
{ double k_37608 = 0.0;
for (; (({ double t74075 = k_37608; less(Value(t74075), get(get(c2_37607, NM(1864), SITE(46260)), NM(37), SITE(46261)), 0); }) && less(n3_37606, Value(0.0), 1)); (k_37608 = (k_37608 + 1.0)), (n3_37606 = Value((num(n3_37606) - 1.0)))) {
(void)({ const Value t74076 = jobs_37605; ({ const Value t74077[] = {get(c2_37607, NM(1), SITE(46262))}; invoke(t74076, NM(5), SITE(46263), t74077, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(764), {jobs_37605, Value(({ Value t74078 = n3_37606; Jmin(num(t74078), (3.0 - num(get(s2_37604, NM(1974), SITE(46264))))); }))});
}
// function 150085
Value w4939(const Call& c) { (void)c;     Value x_37913 = c[0]; 
return ({ const Value t75478 = regex(TX(3374), ""); ({ const Value t75479[] = {x_37913}; invoke(t75478, NM(196), SITE(47735), t75479, uint32_t(1)); }); });
}
// function 150348
Value w4972(const Call& c) { Globals& G = *now_; (void)c;     Value n3_38006 = c[0]; 
return (equal(n3_38006, TX(2781)) ? n3_38006 : add(TX(3206), ({ const Value t75853[] = {Value(23.0)}; call(G.carName_4418, undefined, t75853, uint32_t(1)); })));
}
// function 151459
Value w5078(const Call& c) { (void)c;     Value p3_38331 = c[0]; 
return ({ const Value t76702 = p3_38331; ({ const Value t76703[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3712), Value(0.014)}; invoke(t76702, NM(158), SITE(48703), t76703, uint32_t(7)); }); });
}
// function 152728
Value w5170(const Call& c) { (void)c;     Value p2_38711 = c[0]; 
(void)({ const Value t77472 = p2_38711; ({ const Value t77473[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(3844)}; invoke(t77472, NM(108), SITE(49191), t77473, uint32_t(5)); }); });
(void)({ const Value t77474 = p2_38711; ({ const Value t77475[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(3845)}; invoke(t77474, NM(108), SITE(49192), t77475, uint32_t(5)); }); });
return undefined;
}
// act3 153289
Value f5229(Value id_38896, Value c2_38897, Value ACTS3_38898) { Globals& G = *now_; 
Value G15_38899 = get(c2_38897, NM(404), SITE(49423));
if (truthy(get(G15_38899, NM(1115), SITE(49424)))) {
return null;
}
if (!truthy(({ const Value t77925[] = {G15_38899}; call(G.fits_4729, undefined, t77925, uint32_t(1)); }))) {
return f5119(id_38896, c2_38897, ACTS3_38898);
}
Value up6_38900 = ({ const Value t77926[] = {G15_38899}; call(G.raised_4762, undefined, t77926, uint32_t(1)); }); Value on__38901 = ({ Obj* t77927 = object(2); copyInto(t77927, c2_38897); t77927->put(NM(404), up6_38900); Value{t77927}; });
if ((equal(id_38896, TX(2626)) || equal(id_38896, TX(2627)))) {
return f5218(c2_38897, id_38896);
}
if ((equal(id_38896, TX(1101)) || equal(id_38896, TX(2641)))) {
return (truthy(get(G15_38899, NM(2111), SITE(49425))) ? ({ const Value t77928[] = {({ const Value t77929 = ACTS3_38898; const Value t77930 = element(t77929, id_38896); ({ const Value t77931[] = {({ Obj* t77932 = object(2); copyInto(t77932, c2_38897); t77932->put(NM(891), TX(2787)); Value{t77932}; })}; call(t77930, t77929, t77931, uint32_t(1)); }); })}; call(G.mine4_4763, undefined, t77928, uint32_t(1)); }) : ({ const Value t77933 = (equal(id_38896, TX(1101)) ? G.engine2_6512 : G.swap_6513); ({ const Value t77934[] = {c2_38897}; call(t77933, undefined, t77934, uint32_t(1)); }); }));
}
if (equal(id_38896, TX(3786))) {
{
Value a2_38902 = ({ const Value t77935[] = {({ const Value t77936 = ACTS3_38898; ({ const Value t77937[] = {({ Obj* t77938 = object(3); copyInto(t77938, c2_38897); t77938->put(NM(891), TX(2787)); t77938->put(NM(404), ({ Obj* t77939 = object(2); copyInto(t77939, G15_38899); t77939->put(NM(2123), ({ Value t77940 = get(G15_38899, NM(2123), SITE(49426)); add(t77940, Value(G.DECK3_4720)); })); Value{t77939}; })); Value{t77938}; })}; invoke(t77936, NM(2138), SITE(49427), t77937, uint32_t(1)); }); })}; call(G.mine4_4763, undefined, t77935, uint32_t(1)); });
return a2_38902;
}
}
if (equal(id_38896, TX(3787))) {
return ({ const Value t77941[] = {({ const Value t77942 = ACTS3_38898; ({ const Value t77943[] = {({ Obj* t77944 = object(2); copyInto(t77944, c2_38897); t77944->put(NM(891), TX(2787)); Value{t77944}; })}; invoke(t77942, NM(1031), SITE(49428), t77943, uint32_t(1)); }); })}; call(G.mine4_4763, undefined, t77941, uint32_t(1)); });
}
if ((equal(id_38896, TX(2995)) || equal(id_38896, TX(3941)))) {
return ({ const Value t77945[] = {({ const Value t77946 = ACTS3_38898; const Value t77947 = element(t77946, id_38896); ({ const Value t77948[] = {({ Obj* t77949 = object(3); copyInto(t77949, c2_38897); t77949->put(NM(891), TX(2787)); t77949->put(NM(616), Value(0.6)); Value{t77949}; })}; call(t77947, t77946, t77948, uint32_t(1)); }); }), made(SHAPE(856), {Value(0.5)})}; call(G.mine4_4763, undefined, t77945, uint32_t(2)); });
}
if (equal(id_38896, TX(448))) {
{
double h4_38903 = 0.45; Value a2_38904 = ({ const Value t77950 = ACTS3_38898; ({ const Value t77951[] = {({ Obj* t77952 = object(2); copyInto(t77952, c2_38897); t77952->put(NM(404), ({ Obj* t77953 = object(2); copyInto(t77953, G15_38899); t77953->put(NM(508), add(get(G15_38899, NM(508), SITE(49429)), Value(h4_38903))); Value{t77953}; })); Value{t77952}; })}; invoke(t77950, NM(642), SITE(49430), t77951, uint32_t(1)); }); });
return ({ Obj* t77954 = object(2); copyInto(t77954, a2_38904); t77954->put(NM(6), Value(function(w5230, "at", 1, {a2_38904, Value(h4_38903)}, 2))); Value{t77954}; });
}
}
return (truthy(element(ACTS3_38898, id_38896)) ? ({ const Value t77955 = ACTS3_38898; const Value t77956 = element(t77955, id_38896); ({ const Value t77957[] = {on__38901}; call(t77956, t77955, t77957, uint32_t(1)); }); }) : null);
}
Value w5229(const Call& c) { (void)c;  return Value(f5229(c[0], c[1], c[2])); }
// function 153626
Value w5246(const Call& c) { (void)c;   const Value dim11_38939 = c.fn->held_()[0]; const Value D9_38937 = c.fn->held_()[1]; const Value d_38938 = c.fn->held_()[2];  Value p3_38990 = c[0]; 
(void)({ const Value t78191 = p3_38990; ({ const Value t78192[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t78193[] = {get(D9_38937, NM(1038), SITE(49585))}; call(dim11_38939, undefined, t78193, uint32_t(1)); })}; invoke(t78191, NM(94), SITE(49586), t78192, uint32_t(4)); }); });
(void)({ const Value t78194 = p3_38990; ({ const Value t78195[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_38938, Value(0.4), 0) ? TX(3965) : ({ const Value t78196[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim11_38939, undefined, t78196, uint32_t(1)); }))}; invoke(t78194, NM(94), SITE(49587), t78195, uint32_t(4)); }); });
(void)({ const Value t78197 = p3_38990; ({ const Value t78198[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t78199[] = {get(D9_38937, NM(1038), SITE(49588))}; call(dim11_38939, undefined, t78199, uint32_t(1)); }), Value(0.035)}; invoke(t78197, NM(168), SITE(49589), t78198, uint32_t(3)); }); });
(void)({ const Value t78200 = p3_38990; ({ const Value t78201[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t78202[] = {get(D9_38937, NM(1038), SITE(49590))}; call(dim11_38939, undefined, t78202, uint32_t(1)); }), Value(0.035)}; invoke(t78200, NM(168), SITE(49591), t78201, uint32_t(3)); }); });
return undefined;
}
// function 155558
Value w5365(const Call& c) { (void)c;   const Value X_39320 = c.fn->held_()[0];  Value p_39328 = c[0]; 
return ({ const Value t79409 = p_39328; ({ const Value t79410[] = {X_39320, Value(0.122), Value(function(w5366, "", 1, {}, 2))}; invoke(t79409, NM(410), SITE(50188), t79410, uint32_t(3)); }); });
}
// fx 155958
Value w5488(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39656 = c.fn->held_()[0]; const double hit2_39650 = num(c.fn->held_()[1]); const Value X_39649 = c.fn->held_()[2];  Value x__39673 = c[0]; Value V3_39674 = c[1]; 
if (less(t_39656, Value((hit2_39650 + 1.4)), 0)) {
{ double n3_39675 = 0.0;
for (; (n3_39675 < 12.0); (n3_39675 = (n3_39675 + 1.0))) {
{
double q2_39676 = ((n3_39675 / 12.0) * hit2_39650); double u_39677 = ((num(t_39656) - q2_39676) / 1.5);
if (((u_39677 > 0.0) && (u_39677 < 1.0))) {
{
(void)({ Value t80066 = ({ const Value t80063 = V3_39674; ({ const Value t80064[] = {Value((num(add(X_39649, Value(f5476(Value(q2_39676), hit2_39650)))) - 0.6))}; invoke(t80063, NM(90), SITE(50626), t80064, uint32_t(1)); }); }); double t80067 = ({ Value t80065 = get(V3_39674, NM(33), SITE(50627)); (num(t80065) - ((0.1 + (u_39677 * 0.8)) * num(get(V3_39674, NM(117), SITE(50628))))); }); double t80068 = ((0.2 + (u_39677 * 0.6)) * num(get(V3_39674, NM(117), SITE(50629)))); Value t80069 = listed({Value(150.0), Value(120.0), Value(86.0)}); f55(x__39673, t80066, Value(t80067), t80068, t80069, Value((0.6 * (1.0 - u_39677))), Value(n3_39675)); });
if (truthy(Jmod(n3_39675, 2.0))) {
{
(void)({ const Value t80070 = G.SPUD__4887; set(x__39673, NM(49), t80070, SITE(50630)); t80070; });
(void)({ const Value t80071 = x__39673; invoke(t80071, NM(141), SITE(50631), nullptr, uint32_t(0)); });
(void)({ const Value t80072 = x__39673; ({ const Value t80073[] = {({ const Value t80074 = V3_39674; ({ const Value t80075[] = {({ Value t80076 = add(add(X_39649, Value(f5476(Value(q2_39676), hit2_39650))), Value((0.3 * u_39677))); add(t80076, Value((0.1 * Jmod(n3_39675, 3.0)))); })}; invoke(t80074, NM(90), SITE(50632), t80075, uint32_t(1)); }); }), Value(({ Value t80078 = get(V3_39674, NM(33), SITE(50633)); (num(t80078) - ({ double t80077 = ((((2.2 * u_39677) - ((2.3 * u_39677) * u_39677)) + 0.1) * (0.7 + (Jmod(n3_39675, 4.0) * 0.2))); (t80077 * num(get(V3_39674, NM(117), SITE(50634)))); })); })), Value((0.05 * num(get(V3_39674, NM(117), SITE(50635))))), Value(0.0), G.TAU74_4848}; invoke(t80072, NM(158), SITE(50636), t80073, uint32_t(5)); }); });
(void)({ const Value t80079 = x__39673; invoke(t80079, NM(143), SITE(50637), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// roll4 155999
Value f5501(Value n3_39713, Value a2_39714, Value t_39715, Value X_39710, Value P14_39708) { Globals& G = *now_; 
Value u_39716 = ({ const Value t80136[] = {Value(((num(t_39715) - num(a2_39714)) / 5.6))}; call(G.clamp38_4846, undefined, t80136, uint32_t(1)); });
return listed({({ const Value t80137[] = {add(X_39710, Value(4.6)), Value((num(get(P14_39708, NM(37), SITE(50682))) - 0.8)), u_39716}; call(G.mix25_4845, undefined, t80137, uint32_t(3)); }), u_39716});
}
// at 156332
Value w5558(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_39957 = c.fn->held_()[0]; const bool marta_39964 = truthy(c.fn->held_()[1]); const Value mx_39960 = c.fn->held_()[2]; const Value hy2_39958 = c.fn->held_()[3]; const Value r_39959 = c.fn->held_()[4]; const double wait_39962 = num(c.fn->held_()[5]); const double from3_39965 = num(c.fn->held_()[6]); const bool one8_39963 = truthy(c.fn->held_()[7]); const Value c2_39952 = c.fn->held_()[8]; const Value pose3_39961 = c.fn->held_()[9]; const Value gun_39967 = c.fn->held_()[10]; const double CLICK_39968 = num(c.fn->held_()[11]); const Value up6_39956 = c.fn->held_()[12]; const Value n3_39954 = c.fn->held_()[13]; const Value G15_39953 = c.fn->held_()[14];  Value t_39971 = c[0]; 
bool off3_39972 = (less(t_39971, Value(0.95), 1) && less(t_39971, Value(2.98), 0)); Value a2_39973 = ({ const Value t80622[] = {t_39971, Value(0.95), Value(1.25)}; call(G.S21_4908, undefined, t80622, uint32_t(3)); }); double roll4_39974 = Jmax(0.0, (num(t_39971) - 1.32)); Value ox_39975 = ({ Value t80625 = add(hx7_39957, Value((num(a2_39973) * 0.1))); add(t80625, Value((marta_39964 ? ({ double t80624 = (num(add(mx_39960, Value(0.62))) - num(hx7_39957)); (t80624 * num(({ const Value t80623[] = {t_39971, Value(1.35), Value(2.2)}; call(G.S21_4908, undefined, t80623, uint32_t(3)); }))); }) : (((1.55 * roll4_39974) * roll4_39974) / 1.1)))); }); Value fall3_39976 = ({ const Value t80626[] = {Value(((num(t_39971) - 1.02) / 0.28))}; call(G.clamp40_4905, undefined, t80626, uint32_t(1)); }); Value oy_39977 = ({ const Value t80627[] = {hy2_39958, r_39959, Value((num(fall3_39976) * num(fall3_39976)))}; call(G.mix27_4904, undefined, t80627, uint32_t(3)); }); Value u_39978 = ({ const Value t80628[] = {t_39971, Value(1.95), Value(2.6)}; call(G.S21_4908, undefined, t80628, uint32_t(3)); }); Value nx_39979 = ({ const Value t80629[] = {Value(wait_39962), hx7_39957, u_39978}; call(G.mix27_4904, undefined, t80629, uint32_t(3)); }); Value ny_39980 = ({ const Value t80630[] = {r_39959, hy2_39958, ({ const Value t80631[] = {t_39971, Value(2.62), Value(2.96)}; call(G.S21_4908, undefined, t80631, uint32_t(3)); })}; call(G.mix27_4904, undefined, t80630, uint32_t(3)); }); double end_39981 = (from3_39965 + (one8_39963 ? 1.2 : (5.0 * G.NUT2_4911)));
Value m3_39982 = ({ Value t80632 = get(c2_39952, NM(891), SITE(51015)); Value t80633 = (marta_39964 ? listed({listed({Value(0.0), mx_39960, pose3_39961, gun_39967}), listed({Value(0.95), mx_39960, pose3_39961}), listed({Value(1.35), mx_39960, TX(753)}), listed({Value(1.9), mx_39960, TX(3790)}), listed({Value(3.0), mx_39960, pose3_39961}), listed({Value(3.95), mx_39960, pose3_39961, made(SHAPE(98), {TX(2938)})}), listed({Value(4.8), mx_39960, pose3_39961})}) : listed({listed({Value(0.0), mx_39960, pose3_39961, gun_39967}), listed({Value(0.95), mx_39960, pose3_39961}), listed({Value(1.35), mx_39960, TX(753)}), listed({Value(1.9), mx_39960, TX(3790)}), listed({Value(from3_39965), mx_39960, pose3_39961, gun_39967}), listed({Value(end_39981), mx_39960, TX(807)})})); f5117(t_39971, t80632, t80633, made(SHAPE(177), {Value((-1.0))})); });
if (less(t_39971, Value(0.95), 0)) {
{
Value q2_39985 = (one8_39963 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t80634[] = {({ const Value t80635[] = {Value(std::floor((num(t_39971) / G.NUT_4910))), Value(0.0), Value(4.0)}; call(G.clamp40_4905, undefined, t80635, uint32_t(3)); })}; call(G.nutAt_4912, undefined, t80634, uint32_t(1)); }));
(void)({ Value t80638 = ({ Value t80636 = add(hx7_39957, Value(0.22)); add(t80636, element(q2_39985, 0.0)); }); f5118(m3_39982, t80638, ({ Value t80637 = add(hy2_39958, Value(0.02)); add(t80637, element(q2_39985, 1.0)); }), undefined); });
}
} else {
if (less(t_39971, Value(1.35), 0)) {
(void)({ double t80640 = ({ Value t80639 = add(ox_39975, Value((num(r_39959) * 0.55))); Jmin(num(t80639), (num(mx_39960) - 0.1)); }); Value t80641 = add(oy_39977, Value(0.06)); f5118(m3_39982, Value(t80640), t80641, made(SHAPE(836), {Value(1.0)})); });
} else {
if (truthy(({ const Value t80642[] = {t_39971, Value(1.9), Value(3.0)}; call(G.on8_4909, undefined, t80642, uint32_t(3)); }))) {
(void)({ Value t80643 = add(nx_39979, Value((num(r_39959) * 0.7))); Value t80644 = add(ny_39980, Value(0.05)); f5118(m3_39982, t80643, t80644, made(SHAPE(836), {Value(1.0)})); });
} else {
if (((marta_39964 && less(t_39971, Value(3.0), 3)) && less(t_39971, Value(3.95), 0))) {
{
Value q2_39986 = f5559(((num(t_39971) - 3.0) / 0.19), one8_39963);
(void)({ Value t80647 = ({ Value t80645 = add(hx7_39957, Value(0.05)); add(t80645, element(q2_39986, 0.0)); }); f5118(m3_39982, t80647, ({ Value t80646 = add(hy2_39958, element(q2_39986, 1.0)); add(t80646, Value((0.012 * std::sin((num(t_39971) * 40.0))))); }), undefined); });
}
} else {
if ((marta_39964 && less(t_39971, Value(3.95), 3))) {
(void)({ Value t80652 = add(hx7_39957, Value(0.3)); f5118(m3_39982, t80652, Value(({ Value t80651 = ({ Value t80649 = add(hy2_39958, Value(0.06)); add(t80649, Value((0.09 * num(({ const Value t80648[] = {t_39971, Value(4.0), Value(4.33)}; call(G.S21_4908, undefined, t80648, uint32_t(3)); }))))); }); (num(t80651) - (0.15 * num(({ const Value t80650[] = {Value(((num(t_39971) - 4.35) / (CLICK_39968 - 4.35)))}; call(G.clamp40_4905, undefined, t80650, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t80653[] = {t_39971, Value(from3_39965), Value(end_39981)}; call(G.on8_4909, undefined, t80653, uint32_t(3)); }))) {
{
Value q2_39987 = f5559(({ double t80654 = (num(t_39971) - from3_39965); (t80654 / G.NUT2_4911); }), one8_39963);
(void)({ Value t80657 = ({ Value t80655 = add(hx7_39957, Value(0.22)); add(t80655, element(q2_39987, 0.0)); }); f5118(m3_39982, t80657, ({ Value t80656 = add(hy2_39958, Value(0.02)); add(t80656, element(q2_39987, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(940), {made(SHAPE(941), {up6_39956, (off3_39972 ? listed({n3_39954}) : null)}), up6_39956, up6_39956, listed({m3_39982}), listed({Value(function(w5560, "", 1, {t_39971, hx7_39957, hy2_39958, G15_39953, Value(off3_39972), ox_39975, oy_39977, r_39959, n3_39954, c2_39952, nx_39979, ny_39980, Value(wait_39962)}, 2))})});
}
// rivalNow 167259
Value f5830(Value t_41053) { Globals& G = *now_; 
Value r_41054 = get(G.S36_5332, NM(2297), SITE(52703));
return ({ const Value t82822 = r_41054; !truthy(t82822) ? t82822 : made(SHAPE(1042), {get(r_41054, NM(18), SITE(52704)), ({ const Value t82819[] = {get(r_41054, NM(1730), SITE(52705)), Value((Jmax(0.0, ({ Value t82821 = get(t_41053, NM(25), SITE(52706)); (num(t82821) - num(({ const Value t82820 = get(r_41054, NM(837), SITE(52707)); truthy(t82820) ? t82820 : Value(0.0); }))); })) * 10.0))}; call(G.along2_4173, undefined, t82819, uint32_t(2)); }), get(r_41054, NM(9), SITE(52708)), get(r_41054, NM(1880), SITE(52709))}); });
}
// set7 167623
Value f5841(Value v_41112, Value key7_41108, Value el2_41107) { Globals& G = *now_; 
(void)({ const Value t83007 = v_41112; put(G.S36_5332, key7_41108, t83007); t83007; });
(void)({ const Value t83008 = get(el2_41107, NM(43), SITE(52883)); ({ const Value t83009[] = {TX(2861), Value(less(v_41112, Value(0.0), 1))}; invoke(t83008, NM(44), SITE(52884), t83009, uint32_t(2)); }); });
(void)({ Value t83011 = get(get(el2_41107, NM(2308), SITE(52885)), NM(46), SITE(52886)); ({ const Value t83010 = add(Value((num(v_41112) * 100.0)), TX(4665)); set(t83011, NM(344), t83010, SITE(52887)); t83010; }); });
(void)({ const Value t83012 = el2_41107; ({ const Value t83013[] = {TX(4666), Value(Jround((num(v_41112) * 100.0)))}; invoke(t83012, NM(2309), SITE(52888), t83013, uint32_t(2)); }); });
(void)call(G.pedals_5376, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w5841(const Call& c) { (void)c; const Value key7_41108 = c.fn->held_()[0]; const Value el2_41107 = c.fn->held_()[1]; return Value(f5841(c[0], key7_41108, el2_41107)); }
// at14 167630
Value f5842(Value e_41113, Value el2_41107, Value key7_41108, Value set7_41110) { Globals& G = *now_; 
Value r_41114 = ({ const Value t83014 = el2_41107; invoke(t83014, NM(36), SITE(52889), nullptr, uint32_t(0)); });
if (equal(key7_41108, TX(4667))) {
(void)f5846(Value(({ Value t83015 = get(e_41113, NM(2310), SITE(52890)); less(t83015, Value((num(get(r_41114, NM(38), SITE(52891))) - 14.0)), 0); })));
}
(void)f5841(Value(Jmax(0.06, Jmin(1.0, ({ double t83018 = ({ Value t83016 = get(r_41114, NM(1817), SITE(52892)); (num(t83016) - num(get(e_41113, NM(2310), SITE(52893)))); }); (t83018 / ({ Value t83017 = get(r_41114, NM(344), SITE(52894)); (num(t83017) - G.TOP12_5378); })); })))), key7_41108, el2_41107);
return undefined;
}
// go2 168684
Value f5861(Value v_41150) { Globals& G = *now_; 
(void)f5866();
if (!equal(v_41150, TX(4656))) {
(void)({ const Value t83285 = G.career_5517; invoke(t83285, NM(915), SITE(53178), nullptr, uint32_t(0)); });
}
(void)call(G.quiet2_4960, undefined, nullptr, uint32_t(0));
if (truthy(({ Value t83287; t83287 = ({ const Value t83288 = get(G.S36_5332, NM(2253), SITE(53179)); if (t83288.none()) goto L83286; get(t83288, NM(1915), SITE(53180)); }); L83286: t83287; }))) {
(void)({ const Value t83289 = G.runs4_5516; invoke(t83289, NM(2052), SITE(53181), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t83291; t83291 = ({ const Value t83292 = get(G.S36_5332, NM(2253), SITE(53182)); if (t83292.none()) goto L83290; get(t83292, NM(81), SITE(53183)); }); L83290: t83291; }))) {
(void)({ const Value t83293 = G.runs4_5516; invoke(t83293, NM(915), SITE(53184), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_5332, NM(296), SITE(53185)), TX(15)) && equal(v_41150, TX(4656))) && equal(get(G.S36_5332, NM(1001), SITE(53186)), TX(15))) && less(get(G.S36_5332, NM(1433), SITE(53187)), Value(2.0), 1)) && !truthy(get(G.S36_5332, NM(2063), SITE(53188))))) {
{
(void)({ const double t83294 = 1.0; set(G.S36_5332, NM(2063), Value(t83294), SITE(53189)); t83294; });
(void)({ const Value t83295 = G.pa_5314; ({ const Value t83296[] = {Value(0.0), Value(0.4), TX(4727)}; invoke(t83295, NM(949), SITE(53190), t83296, uint32_t(3)); }); });
}
}
if (truthy(G.sheet8_5466)) {
(void)f5854(G.sheet8_5466, undefined);
}
(void)({ const Value t83297 = v_41150; set(G.S36_5332, NM(296), t83297, SITE(53191)); t83297; });
bool g_41151 = equal(v_41150, TX(185)); bool c2_41152 = equal(v_41150, TX(4656));
(void)({ const bool t83299 = (g_41151 || c2_41152); set(({ const Value t83298[] = {TX(4728)}; call(G.__5305, undefined, t83298, uint32_t(1)); }), NM(933), Value(t83299), SITE(53192)); t83299; });
(void)({ const bool t83301 = !g_41151; set(({ const Value t83300[] = {TX(4729)}; call(G.__5305, undefined, t83300, uint32_t(1)); }), NM(933), Value(t83301), SITE(53193)); t83301; });
(void)({ const bool t83303 = !c2_41152; set(({ const Value t83302[] = {TX(4730)}; call(G.__5305, undefined, t83302, uint32_t(1)); }), NM(933), Value(t83303), SITE(53194)); t83303; });
(void)({ const Value t83304[] = {Value(0.0)}; call(G.setGas_5382, undefined, t83304, uint32_t(1)); });
(void)({ const Value t83305[] = {Value(0.0)}; call(G.setBrake_5383, undefined, t83305, uint32_t(1)); });
if ((g_41151 || c2_41152)) {
(void)({ const Value t83306 = get(G.body2_5306, NM(43), SITE(53195)); ({ const Value t83307[] = {TX(4668)}; invoke(t83306, NM(2330), SITE(53196), t83307, uint32_t(1)); }); });
}
if (g_41151) {
(void)({ const Value t83308 = G.garage2_5514; ({ const Value t83309[] = {call(G.mineNow_5348, undefined, nullptr, uint32_t(0))}; invoke(t83308, NM(350), SITE(53197), t83309, uint32_t(1)); }); });
} else {
if (c2_41152) {
(void)({ const Value t83310 = G.career_5517; invoke(t83310, NM(350), SITE(53198), nullptr, uint32_t(0)); });
} else {
if (!equal(v_41150, get(G.S36_5332, NM(1001), SITE(53199)))) {
{
(void)(G.filled_5351 = Value((-1.0)));
(void)({ const Value t83311 = v_41150; set(G.S36_5332, NM(1001), t83311, SITE(53200)); t83311; });
(void)({ const bool t83312 = true; set(G.lamps2_5405, NM(1356), Value(t83312), SITE(53201)); t83312; });
(void)({ const Value t83313 = null; set(G.tour_5510, NM(2331), t83313, SITE(53202)); t83313; });
(void)f5812(undefined);
}
}
}
}
if (truthy(({ const Value t83314 = G.pa_5314; invoke(t83314, NM(1431), SITE(53203), nullptr, uint32_t(0)); }))) {
(void)({ const Value t83315 = G.pa_5314; invoke(t83315, NM(2332), SITE(53204), nullptr, uint32_t(0)); });
}
if ((g_41151 && !truthy(get(G.S36_5332, NM(2290), SITE(53205))))) {
(void)f5822();
} else {
(void)f5820();
}
(void)(G.woke_5438 = ({ const Value t83316 = global(NM(1010), SITE(53206)); invoke(t83316, NM(921), SITE(53207), nullptr, uint32_t(0)); }));
(void)({ Value t83319 = ({ const Value t83317[] = {TX(4733)}; call(G.__5305, undefined, t83317, uint32_t(1)); }); ({ const Value t83318 = (equal(v_41150, TX(2686)) ? TX(4731) : TX(4732)); set(t83319, NM(2267), t83318, SITE(53208)); t83318; }); });
if (equal(v_41150, TX(2686))) {
(void)({ const Value t83320 = G.tour_5510; invoke(t83320, NM(350), SITE(53209), nullptr, uint32_t(0)); });
}
(void)f5857();
return undefined;
}
Value w5861(const Call& c) { (void)c;  return Value(f5861(c[0])); }
// function 89
Value w5917(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t84281 = self; ({ const Value t84282[] = {TX(4879)}; invoke(t84281, NM(1985), SITE(54304), t84282, uint32_t(1)); }); });
}
// near 960
Value w6015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_41712 = c[0]; 
const Value t85281 = K_41712; needObject(t85281); Value c2_41713 = get(t85281, NM(110), SITE(55165)); Value f3_41714 = get(t85281, NM(166), SITE(55166)); Value dz_41715 = get(t85281, NM(257), SITE(55167)); Value PX_41716 = get(t85281, NM(268), SITE(55168)); Value PY_41717 = get(t85281, NM(269), SITE(55169)); Value world_41718 = get(t85281, NM(101), SITE(55170)); Value s2_41719 = get(t85281, NM(64), SITE(55171)); Value L3_41720 = get(t85281, NM(154), SITE(55172)); Value css11_41721 = get(t85281, NM(198), SITE(55173)); Value mixc14_41722 = get(t85281, NM(199), SITE(55174)); Value bot_41723 = get(t85281, NM(266), SITE(55175)); Value box10_41724 = get(t85281, NM(212), SITE(55176)); Value right_41725 = get(t85281, NM(272), SITE(55177)); Value here3_41726 = get(t85281, NM(102), SITE(55178)); double v_41727 = std::fabs(num(get(K_41712, NM(150), SITE(55179)))); Value q2_41728 = ({ const Value t85282[] = {Value(v_41727), Value(9.0), Value(26.0)}; call(G.ease_28, undefined, t85282, uint32_t(3)); });
if ((v_41727 > 14.0)) {
(void)({ const Value t85283 = self; ({ const Value t85284[] = {K_41712, Value(({ Value t85286 = get(K_41712, NM(827), SITE(55180)); (num(t85286) - (({ double t85285 = Jsign(num(get(K_41712, NM(1386), SITE(55181)))); (t85285 * num(get(K_41712, NM(11), SITE(55182)))); }) * 0.5)); })), get(K_41712, NM(1386), SITE(55183)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t85283, NM(2461), SITE(55184), t85284, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(168), SITE(55185)), SITE(55186)))) {
{ double n3_41740 = 0.0;
for (; (n3_41740 < 3.0); (n3_41740 = (n3_41740 + 1.0))) {
{
(void)({ const Value t85288 = c2_41713; invoke(t85288, NM(141), SITE(55187), nullptr, uint32_t(0)); });
bool any2_41741 = false;
for (Walk t85289(get(self, NM(168), SITE(55188))); t85289.next();) { Value l_41742 = t85289.now();
{
if (({ Value t85290 = get(l_41742, NM(110), SITE(55189)); !equal(t85290, Value(n3_41740)); })) {
continue;
}
double m3_41743 = (num(f3_41714) / num(add(get(l_41742, NM(88), SITE(55190)), dz_41715))); Value x_41744 = ({ const Value t85291[] = {get(l_41742, NM(90), SITE(55191)), get(l_41742, NM(88), SITE(55192))}; call(PX_41716, undefined, t85291, uint32_t(2)); }); Value y_41745 = ({ const Value t85292[] = {({ Value t85295 = ({ const Value t85293 = world_41718; ({ const Value t85294[] = {get(l_41742, NM(90), SITE(55193))}; invoke(t85293, NM(344), SITE(55194), t85294, uint32_t(1)); }); }); add(t85295, get(l_41742, NM(186), SITE(55195))); }), get(l_41742, NM(88), SITE(55196))}; call(PY_41717, undefined, t85292, uint32_t(2)); }); double r_41746 = ({ double t85297 = ((0.11 * m3_41743) * Jmin(1.0, (num(get(l_41742, NM(104), SITE(55197))) * 6.0))); (t85297 * Jmin(1.0, (({ Value t85296 = get(l_41742, NM(65), SITE(55198)); (num(t85296) - num(get(l_41742, NM(104), SITE(55199)))); }) * 3.0))); }); double a2_41747 = (std::cos(num(get(l_41742, NM(75), SITE(55200)))) * r_41746); double b_41748 = ((std::sin((num(get(l_41742, NM(75), SITE(55201))) * 0.7)) * r_41746) * 0.8);
if ((less(x_41744, Value((num(get(box10_41724, NM(0), SITE(55202))) - 5.0)), 0) || less(x_41744, add(right_41725, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t85298 = c2_41713; ({ const Value t85299[] = {Value((num(x_41744) - a2_41747)), Value((num(y_41745) - b_41748))}; invoke(t85298, NM(148), SITE(55203), t85299, uint32_t(2)); }); });
(void)({ const Value t85300 = c2_41713; ({ const Value t85301[] = {add(x_41744, Value(a2_41747)), add(y_41745, Value(b_41748))}; invoke(t85300, NM(147), SITE(55204), t85301, uint32_t(2)); }); });
(void)(any2_41741 = true);
}
}
if (any2_41741) {
{
(void)({ const Value t85306 = ({ const Value t85302[] = {({ const Value t85303 = L3_41720; ({ const Value t85304[] = {({ Value t85305 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t85305, n3_41740); })}; invoke(t85303, NM(237), SITE(55205), t85304, uint32_t(1)); }); }), Value(0.9)}; call(css11_41721, undefined, t85302, uint32_t(2)); }); set(c2_41713, NM(140), t85306, SITE(55206)); t85306; });
(void)({ const double t85307 = 1.5; set(c2_41713, NM(144), Value(t85307), SITE(55207)); t85307; });
(void)({ const Value t85308 = c2_41713; invoke(t85308, NM(145), SITE(55208), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t85309 = (!truthy(get(self, NM(1437), SITE(55209))) || less(q2_41728, Value(0.02), 0)); t85309 ? Value(t85309) : get(here3_41726, NM(432), SITE(55210)); }))) {
return undefined;
}
Value RR_41729 = ({ Value t85310 = get(K_41712, NM(351), SITE(55211)); element(t85310, get(here3_41726, NM(355), SITE(55212))); });
if (truthy(({ const Value t85311 = get(RR_41729, NM(79), SITE(55213)); truthy(t85311) ? t85311 : Value((std::fabs((num(dz_41715) - num(get(self, NM(513), SITE(55214))))) > 0.5)); }))) {
return undefined;
}
double sm_41730 = (v_41727 * 0.03); Value open11_41731 = Value(function(w6016, "open11", 1, {K_41712, self}, 2)); double side7_41732 = (1.0 - (0.35 * num(get(K_41712, NM(307), SITE(55215)))));
Value leaf4_41733 = ({ const Value t85312 = K_41712; ({ const Value t85313[] = {({ const Value t85314 = L3_41720; ({ const Value t85315[] = {({ const Value t85316 = K_41712; ({ const Value t85317[] = {({ const Value t85320 = ({ const Value t85318 = K_41712; ({ const Value t85319[] = {get(RR_41729, NM(1390), SITE(55216))}; invoke(t85318, NM(921), SITE(55217), t85319, uint32_t(1)); }); }); truthy(t85320) ? t85320 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t85316, NM(326), SITE(55218), t85317, uint32_t(1)); }); })}; invoke(t85314, NM(237), SITE(55219), t85315, uint32_t(1)); }); })}; invoke(t85312, NM(253), SITE(55220), t85313, uint32_t(1)); }); }); Value dark4_41734 = ({ const Value t85321[] = {leaf4_41733, G.BLACK_65, Value(0.34)}; call(mixc14_41722, undefined, t85321, uint32_t(3)); });
{ double e_41751 = 0.0;
for (; (e_41751 < 5.0); (e_41751 = (e_41751 + 1.0))) {
{
double z_41752 = (18.2 - (e_41751 * 2.1)); double m3_41753 = (num(f3_41714) / num(add(Value(z_41752), dz_41715))); Value y02_41754 = ({ const Value t85323[] = {({ const Value t85324 = world_41718; ({ const Value t85325[] = {s2_41719}; invoke(t85324, NM(344), SITE(55221), t85325, uint32_t(1)); }); }), Value(z_41752)}; call(PY_41717, undefined, t85323, uint32_t(2)); });
if (({ double t85326 = (num(y02_41754) - (0.5 * m3_41753)); less(Value(t85326), add(bot_41723, Value(3.0)), 1); })) {
break;
}
const Value t85327 = listOf(f6017(z_41752, s2_41719, PX_41716, box10_41724, dz_41715, f3_41714, right_41725)); Value a2_41755 = element(t85327, 0.0); Value b_41756 = element(t85327, 1.0); double gap3_41757 = (0.9 + (0.34 * e_41751));
(void)({ const Value t85328 = c2_41713; invoke(t85328, NM(141), SITE(55222), nullptr, uint32_t(0)); });
{ double i_41758 = std::floor(((num(a2_41755) - sm_41730) / gap3_41757));
for (; ({ double t85330 = i_41758; (t85330 <= ((num(b_41756) / gap3_41757) + 1.0)); }); (i_41758 = (i_41758 + 1.0))) {
{
Value r_41759 = ({ const Value t85331[] = {get(world_41718, NM(86), SITE(55223)), Value((1520.0 + e_41751)), Value(i_41758)}; call(G.hash_29, undefined, t85331, uint32_t(3)); });
if (less(r_41759, Value(0.7), 1)) {
continue;
}
double X_41760 = (({ double t85332 = i_41758; (t85332 + (num(r_41759) / 0.7)); }) * gap3_41757);
if ((!truthy(Jmod(i_41758, 9.0)) && !truthy(({ const Value t85333[] = {Value(X_41760)}; call(open11_41731, undefined, t85333, uint32_t(1)); })))) {
continue;
}
double y_41761 = ({ Value t85338 = ({ const Value t85334[] = {({ const Value t85335 = world_41718; ({ const Value t85336[] = {Value(X_41760)}; invoke(t85335, NM(344), SITE(55224), t85336, uint32_t(1)); }); }), Value(z_41752)}; call(PY_41717, undefined, t85334, uint32_t(2)); }); (num(t85338) - ((0.04 + (0.42 * num(({ const Value t85337[] = {get(world_41718, NM(86), SITE(55225)), Value((1526.0 + e_41751)), Value(i_41758)}; call(G.hash_29, undefined, t85337, uint32_t(3)); })))) * m3_41753)); }); double W8_41762 = (sm_41730 * (0.5 + (0.56 * num(({ const Value t85339[] = {get(world_41718, NM(86), SITE(55226)), Value((1523.0 + e_41751)), Value(i_41758)}; call(G.hash_29, undefined, t85339, uint32_t(3)); })))));
if (less(Value(y_41761), add(bot_41723, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t85340 = c2_41713; ({ const Value t85341[] = {({ const Value t85342[] = {Value((X_41760 - W8_41762)), Value(z_41752)}; call(PX_41716, undefined, t85342, uint32_t(2)); }), Value((y_41761 - (({ Value t85347 = ({ const Value t85343 = world_41718; ({ const Value t85344[] = {Value((X_41760 - W8_41762))}; invoke(t85343, NM(344), SITE(55227), t85344, uint32_t(1)); }); }); (num(t85347) - num(({ const Value t85345 = world_41718; ({ const Value t85346[] = {Value(X_41760)}; invoke(t85345, NM(344), SITE(55228), t85346, uint32_t(1)); }); }))); }) * m3_41753)))}; invoke(t85340, NM(148), SITE(55229), t85341, uint32_t(2)); }); });
(void)({ const Value t85348 = c2_41713; ({ const Value t85349[] = {({ const Value t85350[] = {Value((X_41760 + W8_41762)), Value(z_41752)}; call(PX_41716, undefined, t85350, uint32_t(2)); }), Value((y_41761 - (({ Value t85355 = ({ const Value t85351 = world_41718; ({ const Value t85352[] = {Value((X_41760 + W8_41762))}; invoke(t85351, NM(344), SITE(55230), t85352, uint32_t(1)); }); }); (num(t85355) - num(({ const Value t85353 = world_41718; ({ const Value t85354[] = {Value(X_41760)}; invoke(t85353, NM(344), SITE(55231), t85354, uint32_t(1)); }); }))); }) * m3_41753)))}; invoke(t85348, NM(147), SITE(55232), t85349, uint32_t(2)); }); });
}
} }
(void)({ const Value t85358 = ({ const Value t85356[] = {(truthy(double(i32(e_41751) & i32(1.0))) ? dark4_41734 : ({ const Value t85357[] = {leaf4_41733, G.WHITE_66, Value((0.1 * num(get(L3_41720, NM(231), SITE(55233)))))}; call(mixc14_41722, undefined, t85357, uint32_t(3)); })), Value(((0.55 * num(q2_41728)) * side7_41732))}; call(css11_41721, undefined, t85356, uint32_t(2)); }); set(c2_41713, NM(140), t85358, SITE(55234)); t85358; });
(void)({ const double t85359 = (1.3 + (0.35 * e_41751)); set(c2_41713, NM(144), Value(t85359), SITE(55235)); t85359; });
(void)({ const Value t85360 = c2_41713; invoke(t85360, NM(145), SITE(55236), nullptr, uint32_t(0)); });
}
} }
Value trees3_41736 = ({ const Value t85361 = get(RR_41729, NM(873), SITE(55237)); truthy(t85361) ? t85361 : Value(0.0); });
Value low9_41738 = ({ const Value t85362[] = {Value(v_41727), Value(18.0), Value(32.0)}; call(G.ease_28, undefined, t85362, uint32_t(3)); });
if (((((!truthy(get(get(world_41718, NM(63), SITE(55238)), NM(829), SITE(55239))) && !truthy(get(RR_41729, NM(458), SITE(55240)))) && !truthy(get(RR_41729, NM(1274), SITE(55241)))) && less(trees3_41736, Value(0.05), 1)) && less(low9_41738, Value(0.02), 1))) {
{
const Value t85363 = listOf(f6017(14.0, s2_41719, PX_41716, box10_41724, dz_41715, f3_41714, right_41725)); Value a2_41781 = element(t85363, 0.0); Value b_41782 = element(t85363, 1.0); double gap3_41783 = 19.0;
{ double i_41784 = std::floor((num(a2_41781) / gap3_41783));
for (; ({ double t85365 = i_41784; (t85365 <= (num(b_41782) / gap3_41783)); }); (i_41784 = (i_41784 + 1.0))) {
{
Value r_41785 = ({ const Value t85366[] = {get(world_41718, NM(86), SITE(55242)), Value(1532.0), Value(i_41784)}; call(G.hash_29, undefined, t85366, uint32_t(3)); });
if (less(r_41785, Value((0.1 + (0.6 * num(trees3_41736)))), 1)) {
continue;
}
(void)({ double t85373 = (num(({ double t85368 = i_41784; add(Value(t85368), ({ const Value t85367[] = {get(world_41718, NM(86), SITE(55243)), Value(1533.0), Value(i_41784)}; call(G.hash_29, undefined, t85367, uint32_t(3)); })); })) * gap3_41783); double t85374 = (13.5 + (3.5 * num(({ const Value t85369[] = {get(world_41718, NM(86), SITE(55244)), Value(1534.0), Value(i_41784)}; call(G.hash_29, undefined, t85369, uint32_t(3)); })))); double t85375 = (1.8 + (2.6 * num(({ const Value t85370[] = {get(world_41718, NM(86), SITE(55245)), Value(1535.0), Value(i_41784)}; call(G.hash_29, undefined, t85370, uint32_t(3)); })))); double t85376 = (0.7 + (0.9 * num(({ const Value t85371[] = {get(world_41718, NM(86), SITE(55246)), Value(1536.0), Value(i_41784)}; call(G.hash_29, undefined, t85371, uint32_t(3)); })))); Value t85377 = ({ const Value t85372[] = {leaf4_41733, G.BLACK_65, Value((0.16 + (0.22 * num(r_41785))))}; call(mixc14_41722, undefined, t85372, uint32_t(3)); }); f6018(t85373, t85374, t85375, t85376, t85377, true, Value((0.8 * num(low9_41738))), f3_41714, dz_41715, sm_41730, PX_41716, PY_41717, world_41718, q2_41728, box10_41724, right_41725, open11_41731, c2_41713, css11_41721); });
}
} }
}
}
Value tall_41739 = ({ const Value t85378[] = {Value(v_41727), Value(25.0), Value(38.0)}; call(G.ease_28, undefined, t85378, uint32_t(3)); });
if ((((less(trees3_41736, Value(0.35), 1) && !truthy(get(RR_41729, NM(458), SITE(55247)))) && !truthy(get(RR_41729, NM(1274), SITE(55248)))) && less(tall_41739, Value(0.02), 1))) {
{
const Value t85379 = listOf(f6017(10.5, s2_41719, PX_41716, box10_41724, dz_41715, f3_41714, right_41725)); Value a2_41786 = element(t85379, 0.0); Value b_41787 = element(t85379, 1.0); double gap3_41788 = 170.0;
{ double i_41789 = (std::floor((num(a2_41786) / gap3_41788)) - 1.0);
for (; ({ double t85381 = i_41789; (t85381 <= (num(b_41787) / gap3_41788)); }); (i_41789 = (i_41789 + 1.0))) {
{
Value r_41790 = ({ const Value t85382[] = {get(world_41718, NM(86), SITE(55249)), Value(1540.0), Value(i_41789)}; call(G.hash_29, undefined, t85382, uint32_t(3)); });
if (less(r_41790, Value(0.5), 0)) {
(void)({ double t85388 = (num(({ double t85384 = i_41789; add(Value(t85384), ({ const Value t85383[] = {get(world_41718, NM(86), SITE(55250)), Value(1541.0), Value(i_41789)}; call(G.hash_29, undefined, t85383, uint32_t(3)); })); })) * gap3_41788); f6018(t85388, 10.5, 0.36, 14.0, ({ const Value t85385[] = {({ const Value t85386 = L3_41720; ({ const Value t85387[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t85386, NM(237), SITE(55251), t85387, uint32_t(1)); }); }), G.BLACK_65, Value(0.35)}; call(mixc14_41722, undefined, t85385, uint32_t(3)); }), false, tall_41739, f3_41714, dz_41715, sm_41730, PX_41716, PY_41717, world_41718, q2_41728, box10_41724, right_41725, open11_41731, c2_41713, css11_41721); });
}
}
} }
}
}
if (((less(get(here3_41726, NM(84), SITE(55252)), Value(12.0), 1) && less(get(here3_41726, NM(83), SITE(55253)), Value(0.05), 0)) && less(get(K_41712, NM(248), SITE(55254)), Value(0.4), 0))) {
{
(void)({ const Value t85389 = c2_41713; invoke(t85389, NM(141), SITE(55255), nullptr, uint32_t(0)); });
const Value t85390 = listOf(f6017(9.0, s2_41719, PX_41716, box10_41724, dz_41715, f3_41714, right_41725)); Value a2_41791 = element(t85390, 0.0); Value b_41792 = element(t85390, 1.0); double gap3_41793 = 7.0;
{ double i_41794 = std::floor((num(a2_41791) / gap3_41793));
for (; ({ double t85392 = i_41794; (t85392 <= (num(b_41792) / gap3_41793)); }); (i_41794 = (i_41794 + 1.0))) {
{
Value r_41795 = ({ const Value t85393[] = {get(world_41718, NM(86), SITE(55256)), Value(1550.0), Value(i_41794)}; call(G.hash_29, undefined, t85393, uint32_t(3)); });
if (less(r_41795, Value(0.3), 1)) {
continue;
}
double z_41796 = (8.0 + ((5.0 * num(r_41795)) / 0.3)); double X_41797 = (num(({ double t85395 = i_41794; add(Value(t85395), ({ const Value t85394[] = {get(world_41718, NM(86), SITE(55257)), Value(1551.0), Value(i_41794)}; call(G.hash_29, undefined, t85394, uint32_t(3)); })); })) * gap3_41793); double m3_41798 = (num(f3_41714) / num(add(Value(z_41796), dz_41715))); Value x_41799 = ({ const Value t85396[] = {Value(X_41797), Value(z_41796)}; call(PX_41716, undefined, t85396, uint32_t(2)); }); Value y_41800 = ({ const Value t85397[] = {Value((num(get(K_41712, NM(587), SITE(55258))) - 30.0)), bot_41723, ({ const Value t85398[] = {get(world_41718, NM(86), SITE(55259)), Value(1552.0), Value(i_41794)}; call(G.hash_29, undefined, t85398, uint32_t(3)); })}; call(G.mix_26, undefined, t85397, uint32_t(3)); }); double l_41801 = ((sm_41730 * m3_41798) * 0.5);
(void)({ const Value t85399 = c2_41713; ({ const Value t85400[] = {Value((num(x_41799) - l_41801)), y_41800}; invoke(t85399, NM(148), SITE(55260), t85400, uint32_t(2)); }); });
(void)({ const Value t85401 = c2_41713; ({ const Value t85402[] = {add(x_41799, Value(l_41801)), add(y_41800, Value(((num(({ const Value t85403[] = {get(world_41718, NM(86), SITE(55261)), Value(1553.0), Value(i_41794)}; call(G.hash_29, undefined, t85403, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t85401, NM(147), SITE(55262), t85402, uint32_t(2)); }); });
}
} }
(void)({ const Value t85407 = ({ const Value t85404[] = {({ const Value t85405[] = {get(L3_41720, NM(204), SITE(55263)), G.WHITE_66, Value(0.5)}; call(mixc14_41722, undefined, t85405, uint32_t(3)); }), Value(({ double t85406 = (0.17 * num(q2_41728)); (t85406 * (0.4 + (0.6 * num(get(L3_41720, NM(231), SITE(55264)))))); }))}; call(css11_41721, undefined, t85404, uint32_t(2)); }); set(c2_41713, NM(140), t85407, SITE(55265)); t85407; });
(void)({ const double t85408 = 1.0; set(c2_41713, NM(144), Value(t85408), SITE(55266)); t85408; });
(void)({ const Value t85409 = c2_41713; invoke(t85409, NM(145), SITE(55267), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// num 1155
Value w6028(const Call& c) { (void)c; Value self = c.self;    Value kind3_41879 = c[0]; Value v_41880 = c[1]; Value t85556 = c[2]; if (t85556.undef()) t85556 = Value(0.0); Value d_41881 = t85556; 
return ({ const Value t85559 = ({ const Value t85557 = self; ({ const Value t85558[] = {kind3_41879, v_41880}; invoke(t85557, NM(274), SITE(55394), t85558, uint32_t(2)); }); }); ({ const Value t85560[] = {({ const Value t85561 = self; ({ const Value t85562[] = {kind3_41879, d_41881}; invoke(t85561, NM(2472), SITE(55395), t85562, uint32_t(2)); }); })}; invoke(t85559, NM(157), SITE(55396), t85560, uint32_t(1)); }); });
}
// function 1587
Value w6069(const Call& c) { (void)c;     const Value t86031 = listOf(c[0]); Value n3_42011 = element(t86031, 0.0); Value l_42012 = element(t86031, 1.0); 
return ({ Arr* t86032 = array(2); t86032->push(made(SHAPE(939), {n3_42011})); spread(t86032, ({ const Value t86033 = l_42012; ({ const Value t86034[] = {Value(function(w6070, "", 1, {}, 2))}; invoke(t86033, NM(41), SITE(55868), t86034, uint32_t(1)); }); })); Value{t86032}; });
}
// function 1610
Value w6073(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_42027 = c[0]; 
return ({ Value t86036; t86036 = ({ const Value t86037 = get(self, NM(2266), SITE(55871)); if (t86037.none()) goto L86035; ({ const Value t86038[] = {element(get(i_42027, NM(110), SITE(55872)), 0.0)}; invoke(t86037, NM(10), SITE(55873), t86038, uint32_t(1)); }); }); L86035: t86036; });
}
// back 2453
Value w6182(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_42361 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2]; const Value figured_42376 = c.fn->held_()[3]; const Value LEAN0_42367 = c.fn->held_()[4];  Value p_42581 = c[0]; Value S37_42582 = c[1]; Value D9_42583 = c[2]; 
Value W8_42584 = TX(5205); Value dim11_42585 = TX(5206);
(void)({ const Value t87273 = p_42581; ({ const Value t87274[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5207), TX(5208), Value(1.4)}; invoke(t87273, NM(250), SITE(56776), t87274, uint32_t(5)); }); });
(void)({ const Value t87275 = p_42581; ({ const Value t87276[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5209), TX(5210)}; invoke(t87275, NM(212), SITE(56777), t87276, uint32_t(7)); }); });
for (Walk t87277(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t87277.next();) { const Value t87278 = listOf(t87277.now()); Value x_42587 = element(t87278, 0.0); Value r_42588 = element(t87278, 1.0);
{
(void)({ const Value t87279 = p_42581; ({ const Value t87280[] = {x_42587, Value((-38.0)), r_42588, TX(5211)}; invoke(t87279, NM(215), SITE(56778), t87280, uint32_t(4)); }); });
(void)({ const Value t87281 = p_42581; ({ const Value t87282[] = {x_42587, Value((-38.0)), Value((num(r_42588) - 1.4)), TX(5212), TX(5213)}; invoke(t87281, NM(663), SITE(56779), t87282, uint32_t(5)); }); });
}
}
(void)({ const Value t87283 = p_42581; ({ const Value t87284[] = {S37_42582, Value(51.0), made(SHAPE(1105), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W8_42584, W8_42584, W8_42584}), TX(5214)})}; invoke(t87283, NM(2522), SITE(56780), t87284, uint32_t(3)); }); });
(void)({ const Value t87285 = p_42581; ({ const Value t87286[] = {S37_42582, get(S37_42582, NM(1080), SITE(56781)), get(S37_42582, NM(260), SITE(56782)), Value(49.0), Value(4.6), TX(5215)}; invoke(t87285, NM(883), SITE(56783), t87286, uint32_t(6)); }); });
(void)({ const Value t87287 = p_42581; ({ const Value t87288[] = {S37_42582, Value(35.0), Value(12.0), W8_42584, made(SHAPE(1119), {SANS3_42361})}; invoke(t87287, NM(2523), SITE(56784), t87288, uint32_t(5)); }); });
(void)({ const Value t87289 = p_42581; ({ const Value t87290[] = {add(TX(5044), get(S37_42582, NM(2524), SITE(56785))), Value(97.0), Value((-55.0)), Value(7.0), dim11_42585, made(SHAPE(1117), {Value(5.4), Value(26.0)})}; invoke(t87289, NM(570), SITE(56786), t87290, uint32_t(6)); }); });
(void)({ double t87291 = f6147(D9_42583); f6153(p_42581, (-11.0), (-38.0), 54.0, t87291, made(SHAPE(1120), {Value(1.0), W8_42584, Value((-124.0)), Value(124.0)}), figured_42376, LEAN0_42367, U2_42359); });
(void)({ const Value t87292 = p_42581; ({ const Value t87293[] = {get(U2_42359, NM(97), SITE(56787)), Value((-11.0)), Value((-56.0)), Value(8.0), dim11_42585}; invoke(t87292, NM(570), SITE(56788), t87293, uint32_t(5)); }); });

(void)f6183((-90.0), TX(5004), 4.0, clk2_42348, p_42581, W8_42584, dim11_42585);
(void)f6183(0.0, TX(5001), 0.0, clk2_42348, p_42581, W8_42584, dim11_42585);
(void)f6183(90.0, TX(3693), 4.0, clk2_42348, p_42581, W8_42584, dim11_42585);
(void)({ const Value t87294 = p_42581; ({ const Value t87295[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5107), TX(3964), Value(1.3)}; invoke(t87294, NM(212), SITE(56789), t87295, uint32_t(8)); }); });
for (Walk t87296(get(self, NM(970), SITE(56790))); t87296.next();) { const Value t87297 = listOf(t87296.now()); Value x_42597 = element(t87297, 0.0); Value n3_42598 = element(t87297, 1.0);
{
(void)({ const Value t87298 = p_42581; ({ const Value t87299[] = {x_42597, Value(65.0), Value(29.0), TX(5028)}; invoke(t87298, NM(215), SITE(56791), t87299, uint32_t(4)); }); });
(void)({ const Value t87300 = p_42581; ({ const Value t87301[] = {x_42597, Value(65.0), Value(28.0), Value(1.6), TX(5216)}; invoke(t87300, NM(313), SITE(56792), t87301, uint32_t(5)); }); });
(void)({ const Value t87302 = p_42581; ({ const Value t87303[] = {x_42597, Value(65.0), Value(26.0), Value((truthy(x_42597) ? (-120.0) : 0.0)), Value((truthy(x_42597) ? 120.0 : 360.0)), made(SHAPE(1107), {Value((truthy(x_42597) ? 6.0 : 12.0)), n3_42598, TX(5217), Value(1.2), W8_42584, Value(6.8), Value(0.5), (less(x_42597, Value(0.0), 0) ? TX(5214) : null)})}; invoke(t87302, NM(1115), SITE(56793), t87303, uint32_t(6)); }); });
}
}
for (Walk t87304(listed({Value((-132.0)), Value(132.0)})); t87304.next();) { Value x_42599 = t87304.now();
(void)({ const Value t87305 = p_42581; ({ const Value t87306[] = {Value((num(x_42599) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5107), TX(5196), Value(1.0)}; invoke(t87305, NM(212), SITE(56794), t87306, uint32_t(8)); }); });
}
return undefined;
}
// back 2518
Value w6187(const Call& c) { (void)c;   const Value TAU87_42358 = c.fn->held_()[0];  Value p_42613 = c[0]; Value S37_42614 = c[1]; Value D9_42615 = c[2]; 
Value x_42616 = get(p_42613, NM(0), SITE(56820)); Value W8_42617 = TX(2595);
(void)({ const Value t87352 = p_42613; ({ const Value t87353[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t87354 = p_42613; ({ const Value t87355[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5220), TX(5221), TX(5222)}; invoke(t87354, NM(1044), SITE(56821), t87355, uint32_t(7)); }); }), TX(5223), Value(1.4)}; invoke(t87352, NM(250), SITE(56822), t87353, uint32_t(5)); }); });
(void)({ const Value t87356 = p_42613; ({ const Value t87357[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5224), TX(5225), Value(1.0)}; invoke(t87356, NM(250), SITE(56823), t87357, uint32_t(5)); }); });
for (Walk t87358(listed({Value((-1.0)), Value(1.0)})); t87358.next();) { Value m3_42618 = t87358.now();
{
(void)({ const Value t87359 = p_42613; ({ const Value t87360[] = {Value(((num(m3_42618) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5226), TX(5227), Value(1.0)}; invoke(t87359, NM(212), SITE(56824), t87360, uint32_t(8)); }); });
{ double i_42619 = 0.0;
for (; (i_42619 < 3.0); (i_42619 = (i_42619 + 1.0))) {
{
double Y_42620 = ((-30.0) + (i_42619 * 37.0));
(void)({ const Value t87362 = p_42613; ({ const Value t87363[] = {Value(((num(m3_42618) * 141.0) - 6.0)), Value((Y_42620 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t87364 = p_42613; ({ const Value t87365[] = {Value(((num(m3_42618) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_42618) * 141.0) + 6.0)), Value(0.0), TX(5228), TX(5229), TX(4086)}; invoke(t87364, NM(1044), SITE(56825), t87365, uint32_t(7)); }); }), TX(5230), Value(0.8)}; invoke(t87362, NM(212), SITE(56826), t87363, uint32_t(8)); }); });
(void)({ const Value t87366 = p_42613; ({ const Value t87367[] = {Value((num(m3_42618) * 141.0)), Value(Y_42620), Value(5.4), TX(238)}; invoke(t87366, NM(215), SITE(56827), t87367, uint32_t(4)); }); });
(void)({ const Value t87368 = p_42613; ({ const Value t87369[] = {Value((num(m3_42618) * 141.0)), Value(Y_42620), Value(4.6), Value(1.0), TX(5231)}; invoke(t87368, NM(313), SITE(56828), t87369, uint32_t(5)); }); });
(void)({ const Value t87370 = p_42613; ({ const Value t87371[] = {TX(5229), Value(1.1), Value((num(m3_42618) * 141.0)), Value(Y_42620), Value(((num(m3_42618) * 141.0) + 2.0)), Value((Y_42620 - 3.6))}; invoke(t87370, NM(204), SITE(56829), t87371, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t87372 = p_42613; ({ const Value t87373[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(238)}; invoke(t87372, NM(215), SITE(56830), t87373, uint32_t(4)); }); });
{ double i_42621 = 0.0;
for (; (i_42621 < 150.0); (i_42621 = (i_42621 + 1.0))) {
{
double a2_42622 = ((i_42621 * num(TAU87_42358)) / 150.0); double c2_42623 = std::cos(a2_42622); double s2_42624 = std::sin(a2_42622);
(void)({ const Value t87375 = p_42613; ({ const Value t87376[] = {(truthy(Jmod(i_42621, 2.0)) ? TX(5232) : TX(5195)), Value(1.6), Value((c2_42623 * 92.0)), Value(((-2.0) + (s2_42624 * 92.0))), Value((c2_42623 * 96.4)), Value(((-2.0) + (s2_42624 * 96.4)))}; invoke(t87375, NM(204), SITE(56831), t87376, uint32_t(6)); }); });
}
} }
(void)({ const Value t87377 = p_42613; ({ const Value t87378[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5233)}; invoke(t87377, NM(313), SITE(56832), t87378, uint32_t(5)); }); });
(void)({ const Value t87379 = p_42613; ({ const Value t87380[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_42616, NM(244), SITE(56834))) ? ({ const Value t87381 = p_42613; ({ const Value t87382[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5037), TX(5234)}; invoke(t87381, NM(1044), SITE(56833), t87382, uint32_t(6)); }); }) : TX(5235))}; invoke(t87379, NM(215), SITE(56835), t87380, uint32_t(4)); }); });
(void)({ const Value t87383 = p_42613; ({ const Value t87384[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(366), TX(5236)}; invoke(t87383, NM(663), SITE(56836), t87384, uint32_t(5)); }); });
(void)({ const Value t87385 = p_42613; ({ const Value t87386[] = {S37_42614, get(S37_42614, NM(1080), SITE(56837)), get(S37_42614, NM(260), SITE(56838)), Value(78.0), Value(3.4), TX(5237)}; invoke(t87385, NM(883), SITE(56839), t87386, uint32_t(6)); }); });
(void)({ const Value t87387 = p_42613; ({ const Value t87388[] = {S37_42614, Value(79.0), made(SHAPE(1105), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W8_42617, TX(5238), W8_42617}), TX(5239)})}; invoke(t87387, NM(2522), SITE(56840), t87388, uint32_t(3)); }); });
(void)({ const Value t87389 = p_42613; ({ const Value t87390[] = {S37_42614, Value(60.0), Value(10.6), W8_42617, made(SHAPE(1121), {made(SHAPE(1080), {Value(0.8), Value(0.17), Value(0.35)}), TX(5159), Value(1000.0)})}; invoke(t87389, NM(2523), SITE(56841), t87390, uint32_t(5)); }); });
(void)({ const Value t87391 = p_42613; ({ const Value t87392[] = {TX(5042), Value(0.0), Value(21.0), Value(8.0), TX(5240), made(SHAPE(1122), {Value(700.0)})}; invoke(t87391, NM(570), SITE(56842), t87392, uint32_t(6)); }); });
(void)({ const Value t87393 = p_42613; ({ const Value t87394[] = {add(TX(5044), get(S37_42614, NM(2524), SITE(56843))), Value(0.0), Value(30.0), Value(6.6), TX(5238), made(SHAPE(102), {Value(5.4)})}; invoke(t87393, NM(570), SITE(56844), t87394, uint32_t(6)); }); });
return undefined;
}
// back 2755
Value w6200(const Call& c) { (void)c; Value self = c.self;  const Value figured_42376 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2];  Value p_42722 = c[0]; Value S37_42723 = c[1]; Value D9_42724 = c[2]; 
Value W8_42725 = TX(5295); Value st4_42726 = made(SHAPE(1080), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t87689 = p_42722; ({ const Value t87690[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t87691 = p_42722; ({ const Value t87692[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5296), TX(5297), TX(5298)}; invoke(t87691, NM(1044), SITE(57017), t87692, uint32_t(7)); }); }), TX(5299), Value(1.4)}; invoke(t87689, NM(250), SITE(57018), t87690, uint32_t(5)); }); });
for (Walk t87693(listed({Value((-96.0)), Value(40.0)})); t87693.next();) { Value X_42733 = t87693.now();
{
(void)({ const Value t87694 = p_42722; ({ const Value t87695[] = {f6201(X_42733, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5300)}; invoke(t87694, NM(250), SITE(57019), t87695, uint32_t(3)); }); });
(void)({ const Value t87696 = p_42722; ({ const Value t87697[] = {f6201(X_42733, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t87698 = p_42722; ({ const Value t87699[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1693), TX(5209)}; invoke(t87698, NM(1044), SITE(57020), t87699, uint32_t(6)); }); }), TX(5028), Value(1.0)}; invoke(t87696, NM(250), SITE(57021), t87697, uint32_t(5)); }); });
}
}
(void)({ const Value t87700 = p_42722; ({ const Value t87701[] = {f6201(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5300)}; invoke(t87700, NM(250), SITE(57022), t87701, uint32_t(3)); }); });
(void)({ const Value t87702 = p_42722; ({ const Value t87703[] = {f6201(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t87704 = p_42722; ({ const Value t87705[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1693), TX(5209)}; invoke(t87704, NM(1044), SITE(57023), t87705, uint32_t(6)); }); }), TX(5028), Value(1.0)}; invoke(t87702, NM(250), SITE(57024), t87703, uint32_t(5)); }); });
(void)({ const Value t87706[] = {p_42722, Value((-96.0)), Value((-6.0)), Value(57.0), Value(f6147(D9_42724)), made(SHAPE(1128), {Value((-132.0)), Value(132.0), Value(8.4), st4_42726, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_42376, undefined, t87706, uint32_t(6)); });
(void)({ const Value t87707 = p_42722; ({ const Value t87708[] = {get(U2_42359, NM(97), SITE(57025)), Value((-96.0)), Value((-26.0)), Value(7.4), W8_42725}; invoke(t87707, NM(570), SITE(57026), t87708, uint32_t(5)); }); });
(void)({ const Value t87709 = p_42722; ({ const Value t87710[] = {S37_42723, Value(57.0), made(SHAPE(1105), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W8_42725, W8_42725, W8_42725}), TX(5301)})}; invoke(t87709, NM(2522), SITE(57027), t87710, uint32_t(3)); }); });
(void)({ const Value t87711 = p_42722; ({ const Value t87712[] = {S37_42723, get(S37_42723, NM(1080), SITE(57028)), get(S37_42723, NM(260), SITE(57029)), Value(58.4), Value(3.0), TX(5302)}; invoke(t87711, NM(883), SITE(57030), t87712, uint32_t(6)); }); });
(void)({ const Value t87713 = p_42722; ({ const Value t87714[] = {S37_42723, Value(41.0), Value(10.4), W8_42725, made(SHAPE(1106), {st4_42726, TX(5303)})}; invoke(t87713, NM(2523), SITE(57031), t87714, uint32_t(5)); }); });
(void)({ const Value t87715 = p_42722; ({ const Value t87716[] = {add(TX(5304), get(S37_42723, NM(2524), SITE(57032))), Value(40.0), Value((-26.0)), Value(7.0), W8_42725, made(SHAPE(1109), {Value(48.0)})}; invoke(t87715, NM(570), SITE(57033), t87716, uint32_t(6)); }); });
(void)({ const Value t87717 = get(self, NM(1136), SITE(57034)); ({ const Value t87718[] = {Value(function(w6202, "", 2, {clk2_42348, p_42722, W8_42725}, 2))}; invoke(t87717, NM(12), SITE(57035), t87718, uint32_t(1)); }); });
{ double i_42742 = 0.0;
for (; (i_42742 < 4.0); (i_42742 = (i_42742 + 1.0))) {
{
(void)({ const Value t87720 = p_42722; ({ const Value t87721[] = {Value(((-158.0) + (i_42742 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_42742 < 2.0) ? TX(5305) : TX(5306)), TX(5307), Value(0.8)}; invoke(t87720, NM(212), SITE(57036), t87721, uint32_t(8)); }); });
if ((i_42742 < 2.0)) {
(void)({ const Value t87722 = p_42722; ({ const Value t87723[] = {Value(((-155.4) + (i_42742 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_42742) ? TX(204) : TX(5308))}; invoke(t87722, NM(212), SITE(57037), t87723, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 2941
Value w6217(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42835 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1]; const Value clamp52_42350 = c.fn->held_()[2]; const Value N8_42840 = c.fn->held_()[3]; const Value hub2_42841 = c.fn->held_()[4];  Value f3_42842 = c[0]; Value i_42843 = c[1]; 
const Value t87975 = listOf(element(get(self, NM(1136), SITE(57189)), i_42843)); Value X_42844 = element(t87975, 0.0); Value y_42845 = element(t87975, 1.0);
(void)({ const Value t87976 = p_42835; ({ const Value t87977[] = {Value((num(X_42844) - 12.0)), y_42845, ({ const Value t87978[] = {Value((110.0 - (90.0 * num(({ const Value t87979[] = {f3_42842, Value((-0.02)), Value(1.02)}; call(clamp52_42350, undefined, t87979, uint32_t(3)); })))))}; call(clk2_42348, undefined, t87978, uint32_t(1)); }), TX(5076), Value(33.0), Value(2.4), N8_42840, Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t87976, NM(527), SITE(57190), t87977, uint32_t(9)); }); });
(void)({ const Value t87980 = p_42835; ({ const Value t87981[] = {Value((num(X_42844) - 12.0)), y_42845, Value(6.0), hub2_42841}; invoke(t87980, NM(215), SITE(57191), t87981, uint32_t(4)); }); });
return undefined;
}
// live 3001
Value w6221(const Call& c) { (void)c;   const Value num22_42357 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value DIN3_42360 = c.fn->held_()[2]; const Value fuel2_42354 = c.fn->held_()[3]; const Value water5_42353 = c.fn->held_()[4]; const Value clamp52_42350 = c.fn->held_()[5]; const Value clk2_42348 = c.fn->held_()[6];  Value p_42870 = c[0]; Value S37_42871 = c[1]; Value D9_42872 = c[2]; Value v_42873 = c[3]; 
Value t_42874 = get(v_42873, NM(104), SITE(57232)); bool hot3_42875 = ({ Value t88056 = get(v_42873, NM(28), SITE(57233)); less(t88056, get(S37_42871, NM(1080), SITE(57234)), 1); }); Value W8_42876 = TX(5370);
if (truthy(({ const Value t88057 = get(v_42873, NM(81), SITE(57235)); !truthy(t88057) ? t88057 : Value(less(get(v_42873, NM(28), SITE(57236)), Value(30.0), 1)); }))) {
(void)({ const Value t88058 = p_42870; ({ const Value t88059[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_42875 ? TX(5371) : TX(4343)), ({ const Value t88060 = p_42870; ({ const Value t88061[] = {S37_42871, Value(0.0)}; invoke(t88060, NM(1370), SITE(57237), t88061, uint32_t(2)); }); }), ({ const Value t88062 = p_42870; ({ const Value t88063[] = {S37_42871, Value(({ Value t88064 = get(v_42873, NM(28), SITE(57238)); Jmin(num(t88064), num(get(S37_42871, NM(260), SITE(57239)))); }))}; invoke(t88062, NM(1370), SITE(57240), t88063, uint32_t(2)); }); })}; invoke(t88058, NM(313), SITE(57241), t88059, uint32_t(7)); }); });
}
{
Value w_42877 = ({ const Value t88065 = p_42870; ({ const Value t88066[] = {S37_42871, Value(({ Value t88067 = get(v_42873, NM(28), SITE(57242)); Jmin(num(t88067), num(get(S37_42871, NM(260), SITE(57243)))); }))}; invoke(t88065, NM(1370), SITE(57244), t88066, uint32_t(2)); }); }); double c2_42878 = std::cos(num(w_42877)); double s2_42879 = std::sin(num(w_42877));
if (truthy(get(v_42873, NM(81), SITE(57245)))) {
(void)({ const Value t88068 = p_42870; ({ const Value t88069[] = {TX(5371), Value(3.2), Value((38.0 + (c2_42878 * 58.0))), Value((s2_42879 * 58.0)), Value((38.0 + (c2_42878 * 89.0))), Value((s2_42879 * 89.0))}; invoke(t88068, NM(204), SITE(57246), t88069, uint32_t(6)); }); });
}
}
if (truthy(get(v_42873, NM(81), SITE(57247)))) {
{
(void)({ const Value t88070[] = {p_42870, get(v_42873, NM(881), SITE(57248)), Value(38.0), Value((-8.0)), Value(34.0), W8_42876, Value(82.0)}; call(num22_42357, undefined, t88070, uint32_t(7)); });
(void)({ const Value t88071 = p_42870; ({ const Value t88072[] = {get(U2_42359, NM(97), SITE(57249)), Value(38.0), Value(18.0), Value(8.6), TX(5367), made(SHAPE(102), {Value(5.0)})}; invoke(t88071, NM(570), SITE(57250), t88072, uint32_t(6)); }); });
(void)({ const Value t88073 = p_42870; ({ const Value t88074[] = {get(v_42873, NM(57), SITE(57251)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t88075 = v_42873; ({ const Value t88076[] = {TX(5057), TX(3753)}; invoke(t88075, NM(205), SITE(57252), t88076, uint32_t(2)); }); }), ({ Obj* t88077 = object(2); copyInto(t88077, DIN3_42360); t88077->put(NM(2493), Value(24.0)); Value{t88077}; })}; invoke(t88073, NM(2521), SITE(57253), t88074, uint32_t(6)); }); });
(void)({ const Value t88080 = listed({listed({Value(4.0), ({ const Value t88078[] = {t_42874, D9_42872}; call(fuel2_42354, undefined, t88078, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t88079[] = {t_42874}; call(water5_42353, undefined, t88079, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t88081[] = {Value(function(w6222, "", 1, {p_42870, clamp52_42350, W8_42876}, 2))}; invoke(t88080, NM(12), SITE(57254), t88081, uint32_t(1)); }); });
}
}
{
Value w_42884 = ({ const Value t88082[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t88083[] = {({ const Value t88084 = get(t_42874, NM(1863), SITE(57255)); !t88084.none() ? t88084 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp52_42350, undefined, t88083, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_42348, undefined, t88082, uint32_t(1)); });
(void)({ const Value t88085 = p_42870; ({ const Value t88086[] = {Value((-100.0)), Value((-8.0)), w_42884, TX(5047), Value(27.0), Value(3.0), TX(5372), Value(6.0)}; invoke(t88085, NM(527), SITE(57256), t88086, uint32_t(8)); }); });
(void)({ const Value t88087 = p_42870; ({ const Value t88088[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(1521)}; invoke(t88087, NM(215), SITE(57257), t88088, uint32_t(4)); }); });
(void)({ const Value t88089 = p_42870; ({ const Value t88090[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5166)}; invoke(t88089, NM(313), SITE(57258), t88090, uint32_t(5)); }); });
}
return undefined;
}
// back 5960
Value w6436(const Call& c) { Globals& G = *now_; (void)c;     Value p_44294 = c[0]; Value S37_44295 = c[1]; 
double q2_44296 = 97.0; double c2_44297 = 44.0; Value O2_44298 = listed({Value((-c2_44297)), Value((-q2_44296)), Value(c2_44297), Value((-q2_44296)), Value(q2_44296), Value((-c2_44297)), Value(q2_44296), Value(c2_44297), Value(c2_44297), Value(q2_44296), Value((-c2_44297)), Value(q2_44296), Value((-q2_44296)), Value(c2_44297), Value((-q2_44296)), Value((-c2_44297))});
(void)({ const Value t91602 = p_44294; ({ const Value t91603[] = {O2_44298, Value(7.0), TX(5332), TX(5536), Value(1.4)}; invoke(t91602, NM(250), SITE(59381), t91603, uint32_t(5)); }); });
(void)({ const Value t91604 = p_44294; ({ const Value t91605[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(5888)}; invoke(t91604, NM(2533), SITE(59382), t91605, uint32_t(5)); }); });
for (Walk t91606(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t91606.next();) { const Value t91607 = listOf(t91606.now()); Value a2_44299 = element(t91607, 0.0); Value b_44300 = element(t91607, 1.0);
{
(void)({ const Value t91608 = p_44294; ({ const Value t91609[] = {Value((num(a2_44299) * 68.0)), Value((num(b_44300) * 68.0)), Value(8.6), TX(5823)}; invoke(t91608, NM(215), SITE(59383), t91609, uint32_t(4)); }); });
(void)({ const Value t91610 = p_44294; ({ const Value t91611[] = {Value((num(a2_44299) * 68.0)), Value((num(b_44300) * 68.0)), Value(6.4), Value(((num(a2_44299) * num(b_44300)) * 0.8))}; invoke(t91610, NM(2536), SITE(59384), t91611, uint32_t(4)); }); });
}
}
(void)({ const Value t91612 = p_44294; ({ const Value t91613[] = {Value(0.0), Value(0.0), Value(87.0), TX(5027)}; invoke(t91612, NM(215), SITE(59385), t91613, uint32_t(4)); }); });
(void)({ const Value t91614 = p_44294; ({ const Value t91615[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5281)}; invoke(t91614, NM(313), SITE(59386), t91615, uint32_t(5)); }); });
(void)({ const Value t91616 = p_44294; ({ const Value t91617[] = {Value(0.0), Value(0.0), Value(83.0), TX(5889), TX(5890)}; invoke(t91616, NM(663), SITE(59387), t91617, uint32_t(5)); }); });
(void)({ const Value t91618 = p_44294; ({ const Value t91619[] = {S37_44295, Value(77.0), made(SHAPE(1159), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(5891), Value(0.0), TX(5892)})})}; invoke(t91618, NM(2522), SITE(59388), t91619, uint32_t(3)); }); });
(void)({ const Value t91620 = p_44294; ({ const Value t91621[] = {S37_44295, Value(50.0), Value(18.0), TX(5891), made(SHAPE(1119), {G.AIR2_197})}; invoke(t91620, NM(2523), SITE(59389), t91621, uint32_t(5)); }); });
(void)({ const Value t91622 = p_44294; ({ const Value t91623[] = {TX(5893), Value((-4.0)), Value(27.0), Value(10.5), TX(5891), made(SHAPE(1147), {TX(5486), Value(700.0), Value(44.0)})}; invoke(t91622, NM(60), SITE(59390), t91623, uint32_t(6)); }); });
(void)({ const Value t91624 = p_44294; ({ const Value t91625[] = {(equal(get(S37_44295, NM(2524), SITE(59391)), Value(100.0)) ? TX(5894) : TX(5895)), Value((-5.0)), Value(38.5), Value(6.4), TX(5892), made(SHAPE(1166), {TX(5486), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t91624, NM(570), SITE(59392), t91625, uint32_t(6)); }); });
(void)({ const Value t91626 = p_44294; ({ const Value t91627[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4409), TX(5896)}; invoke(t91626, NM(212), SITE(59393), t91627, uint32_t(7)); }); });
return undefined;
}
// live 6818
Value w6527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44696 = c[0]; Value S37_44697 = c[1]; Value D9_44698 = c[2]; Value v_44699 = c[3]; 
Value e_44700 = ({ const Value t92811 = self; ({ const Value t92812[] = {({ const Value t92813[] = {Value(({ Value t92814 = get(v_44699, NM(28), SITE(60166)); (num(t92814) / num(get(S37_44697, NM(260), SITE(60167)))); }))}; call(G.clamp3_170, undefined, t92813, uint32_t(1)); })}; invoke(t92811, NM(90), SITE(60168), t92812, uint32_t(1)); }); });
(void)({ const Value t92815 = p_44696; ({ const Value t92816[] = {Value((-139.0)), Value((-7.0)), add(e_44700, Value(139.0)), Value(20.0), ({ const Value t92817 = p_44696; ({ const Value t92818[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6120), TX(5689), TX(6121)}; invoke(t92817, NM(1044), SITE(60169), t92818, uint32_t(7)); }); })}; invoke(t92815, NM(235), SITE(60170), t92816, uint32_t(5)); }); });
(void)({ const Value t92819 = p_44696; ({ const Value t92820[] = {TX(6122), Value(1.4), e_44700, Value((-7.0)), e_44700, Value(13.0)}; invoke(t92819, NM(204), SITE(60171), t92820, uint32_t(6)); }); });
(void)({ const Value t92821 = p_44696; ({ const Value t92822[] = {get(v_44699, NM(57), SITE(60172)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t92823 = v_44699; ({ const Value t92824[] = {TX(6116), TX(6123)}; invoke(t92823, NM(205), SITE(60173), t92824, uint32_t(2)); }); }), ({ Obj* t92825 = object(2); copyInto(t92825, G.SANS_192); t92825->put(NM(2493), Value(20.0)); Value{t92825}; })}; invoke(t92821, NM(2521), SITE(60174), t92822, uint32_t(6)); }); });
(void)({ const Value t92826 = p_44696; ({ const Value t92827[] = {get(v_44699, NM(881), SITE(60175)), Value(15.5), Value(41.0), Value(17.0), TX(6116), ({ Obj* t92828 = object(2); copyInto(t92828, G.SANS_192); t92828->put(NM(2493), Value(52.0)); Value{t92828}; })}; invoke(t92826, NM(2521), SITE(60176), t92827, uint32_t(6)); }); });
(void)({ const Value t92829 = p_44696; ({ const Value t92830[] = {get(v_44699, NM(2530), SITE(60177)), Value(64.0), Value(47.0), Value(9.0), TX(6118), made(SHAPE(1109), {Value(34.0)})}; invoke(t92829, NM(60), SITE(60178), t92830, uint32_t(6)); }); });
return undefined;
}
// snowOn 8311
Value w6617(const Call& c) { (void)c;     Value K_45126 = c[0]; 
return (less(get(K_45126, NM(307), SITE(60970)), Value(0.4), 1) ? ({ const Value t93795 = K_45126; ({ const Value t93796[] = {({ const Value t93797 = K_45126; ({ const Value t93798[] = {get(get(K_45126, NM(154), SITE(60964)), NM(63), SITE(60965)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_45126, NM(154), SITE(60966)), NM(231), SITE(60967))))))}; invoke(t93797, NM(199), SITE(60968), t93798, uint32_t(3)); }); })}; invoke(t93795, NM(198), SITE(60969), t93796, uint32_t(1)); }); }) : null);
}
// less 8807
Value w6627(const Call& c) { Globals& G = *now_; (void)c;     Value W8_45174 = c[0]; 
return Value((G.up_317 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t93867 = (2.0 * num(W8_45174)); (t93867 / num(get(G.S3_295, NM(271), SITE(61015)))); }))))));
}
// function 9880
Value w6725(const Call& c) { (void)c;     Value q3_45702 = c[0]; 
return Value((truthy(get(q3_45702, NM(1649), SITE(61919))) ? 1.0 : 0.0));
}
// function 9890
Value w6727(const Call& c) { (void)c;   const Value c2_45638 = c.fn->held_()[0];   
return ({ const Value t95095 = c2_45638; invoke(t95095, NM(143), SITE(61920), nullptr, uint32_t(0)); });
}
// cross 10155
Value w6739(const Call& c) { (void)c;     Value P14_45780 = c[0]; Value a2_45781 = c[1]; Value b_45782 = c[2]; Value t95185 = c[3]; if (t95185.undef()) t95185 = Value(2.6); Value h4_45783 = t95185; 
return ({ const Value t95186 = P14_45780; ({ const Value t95187[] = {listed({listed({listed({a2_45781, Value((num(b_45782) - 0.4))}), listed({a2_45781, add(b_45782, h4_45783)})}), listed({listed({Value((num(a2_45781) - (num(h4_45783) * 0.3))), add(b_45782, Value((num(h4_45783) * 0.64)))}), listed({add(a2_45781, Value((num(h4_45783) * 0.3))), add(b_45782, Value((num(h4_45783) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P14_45780, NM(200), SITE(61996))))))}; invoke(t95186, NM(213), SITE(61997), t95187, uint32_t(3)); }); });
}
// p 10773
Value f6806(Value X_46100, Value h4_46101, Value z_46102, Value K_46074) { 
return listed({({ const Value t96102 = K_46074; ({ const Value t96103[] = {X_46100, z_46102}; invoke(t96102, NM(268), SITE(62518), t96103, uint32_t(2)); }); }), ({ const Value t96104 = K_46074; ({ const Value t96105[] = {h4_46101, z_46102}; invoke(t96104, NM(269), SITE(62519), t96105, uint32_t(2)); }); })});
}
// dep 10889
double f6813(Value e_46183) { 
return (1.0 - (1.0 / (1.0 + (num(e_46183) * 0.34))));
}
// q2 11364
Value f6832(Value l_46308, Value f3_46309, Value c2_46301, Value x_46295, Value m3_46297, Value y_46296) { 
(void)({ const Value t96572 = c2_46301; invoke(t96572, NM(141), SITE(62816), nullptr, uint32_t(0)); });
(void)({ const Value t96573 = l_46308; ({ const Value t96574[] = {Value(function(w6833, "", 2, {c2_46301, x_46295, m3_46297, y_46296}, 2))}; invoke(t96573, NM(12), SITE(62817), t96574, uint32_t(1)); }); });
(void)({ const Value t96575 = c2_46301; invoke(t96575, NM(146), SITE(62818), nullptr, uint32_t(0)); });
(void)({ const Value t96576 = f3_46309; set(c2_46301, NM(49), t96576, SITE(62819)); t96576; });
(void)({ const Value t96577 = c2_46301; invoke(t96577, NM(143), SITE(62820), nullptr, uint32_t(0)); });
(void)({ const Value t96578 = c2_46301; invoke(t96578, NM(145), SITE(62821), nullptr, uint32_t(0)); });
return undefined;
}
// fences 11849
Value w6881(const Call& c) { (void)c;     Value K_46628 = c[0]; Value i_46629 = c[1]; Value T4_46630 = c[2]; 
const Value t97419 = K_46628; needObject(t97419); Value c2_46631 = get(t97419, NM(110), SITE(63422)); const Value t97420 = T4_46630; needObject(t97420); Value m3_46632 = get(t97420, NM(200), SITE(63423)); Value X_46633 = get(t97420, NM(90), SITE(63424)); Value y_46634 = get(t97420, NM(33), SITE(63425)); double W8_46635 = 210.0;
(void)({ const Value t97421 = c2_46631; invoke(t97421, NM(141), SITE(63426), nullptr, uint32_t(0)); });
{ double e_46638 = 0.0;
for (; (e_46638 <= 30.0); (e_46638 = (e_46638 + 1.0))) {
{
double u_46639 = ((e_46638 / 15.0) - 1.0);
(void)({ const Value t97423 = c2_46631; ({ const Value t97424[] = {add(X_46633, Value(((u_46639 * W8_46635) * num(m3_46632)))), Value((num(y_46634) - ((f6882(u_46639, i_46629) - 2.0) * num(m3_46632))))}; invoke(t97423, NM(147), SITE(63427), t97424, uint32_t(2)); }); });
}
} }
(void)({ const Value t97425 = c2_46631; ({ const Value t97426[] = {add(X_46633, Value((W8_46635 * num(m3_46632)))), add(y_46634, Value((12.0 * num(m3_46632))))}; invoke(t97425, NM(147), SITE(63428), t97426, uint32_t(2)); }); });
(void)({ const Value t97427 = c2_46631; ({ const Value t97428[] = {Value((num(X_46633) - (W8_46635 * num(m3_46632)))), add(y_46634, Value((12.0 * num(m3_46632))))}; invoke(t97427, NM(147), SITE(63429), t97428, uint32_t(2)); }); });
(void)({ const Value t97429 = c2_46631; invoke(t97429, NM(146), SITE(63430), nullptr, uint32_t(0)); });
(void)({ const Value t97434 = ({ const Value t97430 = K_46628; ({ const Value t97431[] = {({ const Value t97432 = K_46628; ({ const Value t97433[] = {get(K_46628, NM(342), SITE(63431)), get(get(K_46628, NM(154), SITE(63432)), NM(246), SITE(63433)), get(T4_46630, NM(343), SITE(63434))}; invoke(t97432, NM(199), SITE(63435), t97433, uint32_t(3)); }); })}; invoke(t97430, NM(198), SITE(63436), t97431, uint32_t(1)); }); }); set(c2_46631, NM(49), t97434, SITE(63437)); t97434; });
(void)({ const Value t97435 = c2_46631; invoke(t97435, NM(143), SITE(63438), nullptr, uint32_t(0)); });
(void)({ const Value t97436 = get(T4_46630, NM(204), SITE(63439)); set(c2_46631, NM(140), t97436, SITE(63440)); t97436; });
(void)({ const double t97437 = 0.7; set(c2_46631, NM(144), Value(t97437), SITE(63441)); t97437; });
(void)({ const Value t97438 = c2_46631; invoke(t97438, NM(145), SITE(63442), nullptr, uint32_t(0)); });
(void)({ const Value t97439 = get(T4_46630, NM(204), SITE(63443)); set(c2_46631, NM(140), t97439, SITE(63444)); t97439; });
(void)({ const double t97440 = Jmax(0.7, (0.3 * num(m3_46632))); set(c2_46631, NM(144), Value(t97440), SITE(63445)); t97440; });
(void)({ const Value t97441 = c2_46631; invoke(t97441, NM(141), SITE(63446), nullptr, uint32_t(0)); });
{ double j_46640 = 0.0;
for (; (j_46640 < 7.0); (j_46640 = (j_46640 + 1.0))) {
{
double a2_46641 = ((num(({ const Value t97443 = T4_46630; ({ const Value t97444[] = {Value(1.0), Value(j_46640)}; invoke(t97443, NM(108), SITE(63447), t97444, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_46642 = add(X_46633, Value((a2_46641 * num(m3_46632)))); double Y02_46643 = (num(y_46634) - (({ double t97445 = (f6882(((a2_46641 + 12.0) / W8_46635), i_46629) - 8.0); Jmin(t97445, (10.0 + (j_46640 * 5.0))); }) * num(m3_46632)));
{ double e_46644 = 0.0;
for (; (e_46644 < 7.0); (e_46644 = (e_46644 + 1.0))) {
{
(void)({ const Value t97447 = c2_46631; ({ const Value t97448[] = {add(x_46642, Value(((e_46644 * 4.0) * num(m3_46632)))), Value(Y02_46643)}; invoke(t97447, NM(148), SITE(63448), t97448, uint32_t(2)); }); });
(void)({ const Value t97449 = c2_46631; ({ const Value t97450[] = {add(x_46642, Value((((e_46644 * 4.0) - 0.8) * num(m3_46632)))), Value((Y02_46643 - (3.6 * num(m3_46632))))}; invoke(t97449, NM(147), SITE(63449), t97450, uint32_t(2)); }); });
}
} }
for (Walk t97451(listed({Value(1.2), Value(2.4), Value(3.4)})); t97451.next();) { Value b_46645 = t97451.now();
{
(void)({ const Value t97452 = c2_46631; ({ const Value t97453[] = {Value((num(x_46642) - (0.8 * num(m3_46632)))), Value((Y02_46643 - (num(b_46645) * num(m3_46632))))}; invoke(t97452, NM(148), SITE(63450), t97453, uint32_t(2)); }); });
(void)({ const Value t97454 = c2_46631; ({ const Value t97455[] = {add(x_46642, Value((24.0 * num(m3_46632)))), Value((Y02_46643 - (num(b_46645) * num(m3_46632))))}; invoke(t97454, NM(147), SITE(63451), t97455, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t97462 = ({ const Value t97456 = K_46628; ({ const Value t97457[] = {({ const Value t97458 = K_46628; ({ const Value t97459[] = {({ const Value t97460 = get(K_46628, NM(154), SITE(63452)); ({ const Value t97461[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t97460, NM(237), SITE(63453), t97461, uint32_t(1)); }); }), get(get(K_46628, NM(154), SITE(63454)), NM(246), SITE(63455)), get(T4_46630, NM(343), SITE(63456))}; invoke(t97458, NM(199), SITE(63457), t97459, uint32_t(3)); }); })}; invoke(t97456, NM(198), SITE(63458), t97457, uint32_t(1)); }); }); set(c2_46631, NM(140), t97462, SITE(63459)); t97462; });
(void)({ const Value t97463 = c2_46631; invoke(t97463, NM(145), SITE(63460), nullptr, uint32_t(0)); });
return undefined;
}
// species 15393
Value w7116(const Call& c) { (void)c;     Value r_48268 = c[0]; 
return (less(r_48268, Value(0.55), 0) ? listed({TX(92), Value(12.0), Value(22.0)}) : (less(r_48268, Value(0.85), 0) ? listed({TX(72), Value(9.0), Value(17.0)}) : listed({TX(79), Value(1.5), Value(3.0)})));
}
// bed 15669
Value w7132(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48309 = c[0]; Value a2_48310 = c[1]; Value w_48311 = c[2]; Value n3_48312 = c[3]; Value cols_48313 = c[4]; Value t102223 = c[5]; if (t102223.undef()) t102223 = Value(0.0); Value b_48314 = t102223; Value t102224 = c[6]; if (t102224.undef()) t102224 = Value(0.6); Value h4_48315 = t102224; 
(void)({ const Value t102225 = P14_48309; ({ const Value t102226[] = {({ Arr* t102227 = array(3); t102227->push(listed({a2_48310, b_48314})); spread(t102227, ({ const Value t102228 = global(NM(136), SITE(66601)); ({ const Value t102229[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w7133, "", 2, {a2_48310, w_48311, b_48314, h4_48315}, 2))}; invoke(t102228, NM(80), SITE(66602), t102229, uint32_t(2)); }); })); t102227->push(listed({add(a2_48310, w_48311), b_48314})); Value{t102227}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t102225, NM(211), SITE(66603), t102226, uint32_t(2)); }); });
{ double e_48318 = 0.0;
for (; less(Value(e_48318), n3_48312, 0); (e_48318 = (e_48318 + 1.0))) {
{
double u_48319 = (0.08 + (0.84 * num(({ const Value t102231[] = {Value(e_48318), n3_48312}; call(G.hash_29, undefined, t102231, uint32_t(2)); }))));
(void)({ const Value t102232 = P14_48309; ({ const Value t102233[] = {add(a2_48310, Value((num(w_48311) * u_48319))), add(add(b_48314, Value(((num(h4_48315) * (0.3 + (0.55 * num(({ const Value t102234[] = {Value(e_48318), n3_48312, Value(2.0)}; call(G.hash_29, undefined, t102234, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_48319))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t102235[] = {Value(e_48318), n3_48312, Value(3.0)}; call(G.hash_29, undefined, t102235, uint32_t(3)); }))))), element(cols_48313, ({ double t102236 = e_48318; Jmod(t102236, num(lengthOf(cols_48313, SITE(66604)))); })), Value(false)}; invoke(t102232, NM(215), SITE(66605), t102233, uint32_t(5)); }); });
}
} }
return undefined;
}
// inside2 15676
Value w7134(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48320 = c[0]; Value K_48321 = c[1]; Value a2_48322 = c[2]; Value b_48323 = c[3]; Value w_48324 = c[4]; Value h4_48325 = c[5]; Value i_48326 = c[6]; 

{ double r_48330 = 0.0;
for (; (r_48330 < 2.0); (r_48330 = (r_48330 + 1.0))) {
{
Value y_48331 = add(b_48323, Value((num(h4_48325) * (0.38 + (0.32 * r_48330)))));
(void)({ const Value t102239 = P14_48320; ({ const Value t102240[] = {add(a2_48322, Value(0.1)), y_48331, Value((num(w_48324) - 0.2)), Value(0.05), f7135(listed({Value(104.0), Value(92.0), Value(80.0)}), K_48321), Value(false)}; invoke(t102239, NM(212), SITE(66606), t102240, uint32_t(6)); }); });
{ double e_48332 = 0.0;
for (; ({ double t102242 = e_48332; (t102242 < ((num(w_48324) / 0.26) - 1.0)); }); (e_48332 = (e_48332 + 1.0))) {
if (less(({ const Value t102243[] = {i_48326, Value(r_48330), Value(e_48332)}; call(G.hash_29, undefined, t102243, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t102244 = P14_48320; ({ const Value t102245[] = {({ Value t102246 = add(a2_48322, Value(0.16)); add(t102246, Value((e_48332 * 0.26))); }), add(y_48331, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t102247[] = {i_48326, Value(e_48332), Value((r_48330 + 3.0))}; call(G.hash_29, undefined, t102247, uint32_t(3)); }))))), Value((num(h4_48325) * (0.1 + (0.12 * num(({ const Value t102248[] = {i_48326, Value(e_48332), Value((r_48330 + 5.0))}; call(G.hash_29, undefined, t102248, uint32_t(3)); })))))), f7135(({ Value t102250 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t102250, double(i32((num(({ const Value t102249[] = {i_48326, Value(e_48332), Value((r_48330 + 7.0))}; call(G.hash_29, undefined, t102249, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_48321), Value(false)}; invoke(t102244, NM(212), SITE(66607), t102245, uint32_t(6)); }); });
}
} }
}
} }
Value X_48328 = add(a2_48322, Value((num(w_48324) * (0.3 + (0.4 * num(({ const Value t102251[] = {i_48326, Value(9.0)}; call(G.hash_29, undefined, t102251, uint32_t(2)); })))))));
(void)({ const Value t102252 = P14_48320; ({ const Value t102253[] = {listed({listed({Value((num(X_48328) - 0.27)), b_48323}), listed({Value((num(X_48328) - 0.24)), add(b_48323, Value((num(h4_48325) * 0.42)))}), listed({Value((num(X_48328) - 0.08)), add(b_48323, Value((num(h4_48325) * 0.52)))}), listed({add(X_48328, Value(0.08)), add(b_48323, Value((num(h4_48325) * 0.52)))}), listed({add(X_48328, Value(0.24)), add(b_48323, Value((num(h4_48325) * 0.42)))}), listed({add(X_48328, Value(0.27)), b_48323})}), f7135(listed({Value(214.0), Value(210.0), Value(200.0)}), K_48321), Value(false)}; invoke(t102252, NM(211), SITE(66608), t102253, uint32_t(3)); }); });
(void)({ const Value t102254 = P14_48320; ({ const Value t102255[] = {X_48328, add(add(b_48323, Value((num(h4_48325) * 0.52))), Value(0.13)), Value(0.13), f7135(listed({Value(176.0), Value(134.0), Value(110.0)}), K_48321), Value(false)}; invoke(t102254, NM(215), SITE(66609), t102255, uint32_t(5)); }); });
return undefined;
}
// disc 16044
Value w7165(const Call& c) { (void)c;   const Value P14_48526 = c.fn->held_()[0];  Value a2_48529 = c[0]; Value b_48530 = c[1]; Value r_48531 = c[2]; Value k_48532 = c[3]; Value s2_48533 = c[4]; 
return ({ const Value t102819 = P14_48526; ({ const Value t102820[] = {a2_48529, Value(((num(b_48530) * 0.25) + 0.5)), r_48531, k_48532, s2_48533}; invoke(t102819, NM(215), SITE(66945), t102820, uint32_t(5)); }); });
}
// carriage 16173
Value w7174(const Call& c) { Globals& G = *now_; (void)c;     Value K_48600 = c[0]; Value q2_48601 = c[1]; Value T4_48602 = c[2]; 
if (!truthy(({ const Value t103021[] = {K_48600}; call(G.out_522, undefined, t103021, uint32_t(1)); }))) {
return undefined;
}
Value g_48603 = ({ const Value t103022[] = {K_48600, Value(90.0), Value(1.7), Value((num(({ const Value t103023 = T4_48602; ({ const Value t103024[] = {Value(1.0)}; invoke(t103023, NM(108), SITE(67090), t103024, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t103022, uint32_t(4)); }); Value X_48604 = ({ Value t103025 = get(q2_48601, NM(64), SITE(67091)); add(t103025, get(g_48603, NM(0), SITE(67092))); }); Value d_48605 = get(g_48603, NM(96), SITE(67093)); const Value t103028 = listOf(({ const Value t103026 = T4_48602; ({ const Value t103027[] = {Value((num(X_48604) - (num(d_48605) * 3.8)))}; invoke(t103026, NM(6), SITE(67094), t103027, uint32_t(1)); }); })); Value x_48606 = element(t103028, 0.0); Value y_48607 = element(t103028, 1.0); Value P14_48608 = ({ Value t103030 = ({ Obj* t103029 = object(3); copyInto(t103029, T4_48602); t103029->put(NM(0), x_48606); t103029->put(NM(33), y_48607); Value{t103029}; }); f92(K_48600, t103030, made(SHAPE(177), {d_48605})); });
(void)({ const Value t103031 = K_48600; ({ const Value t103032[] = {TX(968), add(X_48604, Value((num(d_48605) * 0.4))), get(q2_48601, NM(88), SITE(67095)), made(SHAPE(393), {d_48605, Value(((num(get(g_48603, NM(1181), SITE(67096))) * 1.8) + 1.0)), TX(6360), get(K_48600, NM(105), SITE(67097))})}; invoke(t103031, NM(928), SITE(67098), t103032, uint32_t(4)); }); });
(void)({ const Value t103033 = K_48600; ({ const Value t103034[] = {TX(968), X_48604, get(q2_48601, NM(88), SITE(67099)), made(SHAPE(393), {d_48605, Value((num(get(g_48603, NM(1181), SITE(67100))) * 1.8)), TX(716), get(K_48600, NM(105), SITE(67101))})}; invoke(t103033, NM(928), SITE(67102), t103034, uint32_t(4)); }); });
for (Walk t103035(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t103035.next();) { const Value t103036 = listOf(t103035.now()); Value a2_48610 = element(t103036, 0.0); Value r_48611 = element(t103036, 1.0);
{
(void)({ const Value t103037 = P14_48608; ({ const Value t103038[] = {a2_48610, r_48611, r_48611, null}; invoke(t103037, NM(215), SITE(67103), t103038, uint32_t(4)); }); });
(void)({ const Value t103039 = P14_48608; ({ const Value t103040[] = {({ const Value t103041 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t103042[] = {Value(function(w7175, "", 1, {g_48603, r_48611, a2_48610}, 2))}; invoke(t103041, NM(41), SITE(67104), t103042, uint32_t(1)); }); }), get(P14_48608, NM(205), SITE(67105)), Value(0.7)}; invoke(t103039, NM(213), SITE(67106), t103040, uint32_t(3)); }); });
}
}
(void)({ const Value t103043 = P14_48608; ({ const Value t103044[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t103043, NM(211), SITE(67107), t103044, uint32_t(2)); }); });
(void)({ const Value t103045 = P14_48608; ({ const Value t103046[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P14_48608, NM(205), SITE(67108)), Value(1.1)}; invoke(t103045, NM(213), SITE(67109), t103046, uint32_t(3)); }); });
(void)({ const Value t103047 = P14_48608; ({ const Value t103048[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P14_48608, NM(205), SITE(67110)), Value(1.0)}; invoke(t103047, NM(213), SITE(67111), t103048, uint32_t(3)); }); });

(void)f7176((-1.5), made(SHAPE(568), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T4_48602, X_48604, d_48605, K_48600, P14_48608);
(void)f7176((-0.8), made(SHAPE(568), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T4_48602, X_48604, d_48605, K_48600, P14_48608);
(void)f7176(1.0, made(SHAPE(1258), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T4_48602, X_48604, d_48605, K_48600, P14_48608);
return undefined;
}
// function 19425
Value w7346(const Call& c) { (void)c;     Value q2_49265 = c[0]; 
return Value((({ const Value t104781 = q2_49265; const Value t104783 = get(t104781, NM(97), SITE(68548)); const double t104784 = (num(t104783) - 1.0); set(t104781, NM(97), Value(t104784), SITE(68549)); t104784; }) > 0.0));
}
// lanes 21719
Value w7513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_50355 = c[0]; Value dt_50356 = c[1]; Value s2_50357 = c[2]; Value v_50358 = c[3]; const Value t107932 = c[4]; needObject(t107932); Value want_50359 = get(t107932, NM(2264), SITE(72096)); Value lead_50360 = get(t107932, NM(908), SITE(72097)); Value lv_50361 = get(t107932, NM(1097), SITE(72098)); Value odd3_50362 = get(t107932, NM(2588), SITE(72099)); Value idler_50363 = get(t107932, NM(2589), SITE(72100)); Value inLane2_50364 = get(t107932, NM(2693), SITE(72101)); Value hold4_50365 = get(t107932, NM(479), SITE(72102)); Value m3_50366 = get(t107932, NM(200), SITE(72103)); Value me_50367 = get(t107932, NM(827), SITE(72104)); Value q2_50368 = get(t107932, NM(529), SITE(72105)); Value N8_50369 = get(t107932, NM(155), SITE(72106)); 
if (truthy(get(o_50355, NM(2640), SITE(72107)))) {
{
if (({ Value t107933 = get(o_50355, NM(1944), SITE(72108)); !equal(t107933, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_50372 = ({ const Value t107934 = self; ({ const Value t107935[] = {o_50355, Value((-num(get(q2_50368, NM(200), SITE(72109))))), G.F2_692}; invoke(t107934, NM(70), SITE(72110), t107935, uint32_t(3)); }); });
if ((less(get(S37_50372, NM(336), SITE(72111)), Value(45.0), 1) && less(get(S37_50372, NM(513), SITE(72112)), Value(4.0), 1))) {
{
(void)({ const double t107936 = 0.0; set(o_50355, NM(2640), Value(t107936), SITE(72113)); t107936; });
(void)({ const double t107937 = 0.0; set(o_50355, NM(498), Value(t107937), SITE(72114)); t107937; });
(void)({ const Value t107938 = ({ 0.0; undefined; }); set(o_50355, NM(2638), t107938, SITE(72115)); t107938; });
}
}
return undefined;
}
}
if ((less(get(o_50355, NM(96), SITE(72116)), Value(0.0), 0) && !truthy(m3_50366))) {
{
(void)({ const double t107939 = 0.0; set(o_50355, NM(498), Value(t107939), SITE(72117)); t107939; });
return undefined;
}
}
if (!equal(get(o_50355, NM(2652), SITE(72118)), N8_50369)) {
{
(void)({ const Value t107940 = N8_50369; set(o_50355, NM(2652), t107940, SITE(72119)); t107940; });
if (({ Value t107941 = get(o_50355, NM(498), SITE(72120)); less(t107941, Value((num(N8_50369) - 1.0)), 1); })) {
{
(void)({ const double t107942 = Jmax(0.0, (num(N8_50369) - 1.0)); set(o_50355, NM(498), Value(t107942), SITE(72121)); t107942; });
(void)({ const double t107943 = 0.0; set(o_50355, NM(2647), Value(t107943), SITE(72122)); t107943; });
}
}
}
}
if (truthy(get(o_50355, NM(483), SITE(72123)))) {
{
if (((({ Value t107944 = get(o_50355, NM(498), SITE(72124)); less(t107944, get(o_50355, NM(1253), SITE(72125)), 1); }) && ({ Value t107950 = get(({ const Value t107945 = self; ({ const Value t107946[] = {o_50355, ({ const Value t107947 = self; ({ const Value t107948[] = {o_50355, Value((num(get(o_50355, NM(498), SITE(72126))) - 1.0)), q2_50368}; invoke(t107947, NM(426), SITE(72127), t107948, uint32_t(3)); }); }), G.F2_692}; invoke(t107945, NM(70), SITE(72128), t107946, uint32_t(3)); }); }), NM(336), SITE(72129)); less(t107950, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t107949 = get(o_50355, NM(150), SITE(72130)); (num(t107949) - num(get(G.F2_692, NM(2685), SITE(72131)))); })), 2.0) / 5.0))), 1); })) && ({ Value t107952 = get(G.F2_692, NM(513), SITE(72132)); less(t107952, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t107951 = get(G.F2_692, NM(2684), SITE(72133)); (num(t107951) - num(get(o_50355, NM(150), SITE(72134)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t107953 = o_50355; const Value t107955 = get(t107953, NM(498), SITE(72135)); const double t107956 = (num(t107955) - 1.0); set(t107953, NM(498), Value(t107956), SITE(72136)); t107956; });
(void)({ const double t107957 = 0.0; set(o_50355, NM(2647), Value(t107957), SITE(72137)); t107957; });
}
}
if (({ Value t107958 = get(o_50355, NM(498), SITE(72138)); less(t107958, get(o_50355, NM(1253), SITE(72139)), 3); })) {
return undefined;
}
}
}
if (({ Value t107959 = get(o_50355, NM(2632), SITE(72140)); !equal(t107959, ({ 0.0; undefined; })); })) {
return undefined;
}
double dv2_50370 = (num(get(o_50355, NM(150), SITE(72141))) - num(lv_50361)); bool ours3_50371 = less(get(o_50355, NM(96), SITE(72142)), Value(0.0), 1);
if (truthy(({ const Value t107967 = ({ const Value t107965 = ({ const Value t107964 = ({ const bool t107960 = !ours3_50371; !t107960 ? Value(t107960) : m3_50366; }); !truthy(t107964) ? t107964 : Value(({ Value t107963 = ({ const Value t107961 = self; ({ const Value t107962[] = {get(self, NM(906), SITE(72143))}; invoke(t107961, NM(459), SITE(72144), t107962, uint32_t(1)); }); }); less(t107963, Value((num(get(q2_50368, NM(97), SITE(72145))) - 0.6)), 1); })); }); !truthy(t107965) ? t107965 : Value(less(get(o_50355, NM(64), SITE(72146)), s2_50357, 1)); }); !truthy(t107967) ? t107967 : Value(({ double t107966 = (num(get(o_50355, NM(64), SITE(72147))) - num(s2_50357)); (t107966 < (60.0 + (num(add(get(o_50355, NM(150), SITE(72148)), Value(Jmax(0.0, num(v_50358))))) * 6.0))); })); }))) {
return undefined;
}
if (((({ Value t107968 = get(o_50355, NM(498), SITE(72149)); less(t107968, Value((num(N8_50369) - 1.0)), 0); }) && (equal(get(o_50355, NM(498), SITE(72150)), Value(0.0)) || ((equal(get(o_50355, NM(498), SITE(72151)), Value(1.0)) && !truthy(get(o_50355, NM(567), SITE(72152)))) && less(get(o_50355, NM(2647), SITE(72153)), Value(2.0), 1)))) || (!truthy(m3_50366) && equal(get(o_50355, NM(498), SITE(72154)), Value(0.0))))) {
{
Value L3_50373 = add(get(o_50355, NM(498), SITE(72155)), Value(1.0));
if (truthy(({ const Value t107971 = lengthOf(get(self, NM(2631), SITE(72156)), SITE(72157)); !truthy(t107971) ? t107971 : ({ const Value t107969 = get(self, NM(2631), SITE(72158)); ({ const Value t107970[] = {Value(function(w7514, "", 1, {m3_50366, o_50355}, 2))}; invoke(t107969, NM(8), SITE(72159), t107970, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t107978 = ({ const Value t107977 = ({ const bool t107976 = (!truthy(({ const bool t107972 = less(want_50359, add(lv_50361, Value(1.5)), 1); t107972 ? Value(t107972) : odd3_50362; })) || less(lead_50360, Value(((24.0 + (({ Value t107973 = get(o_50355, NM(150), SITE(72160)); (num(t107973) * num(get(o_50355, NM(275), SITE(72161)))); }) * 1.35)) + (Jmax(0.0, dv2_50370) * 7.0))), 1)); t107976 ? Value(t107976) : ({ const Value t107975 = ({ const Value t107974 = hold4_50365; !truthy(t107974) ? t107974 : Value(!truthy(odd3_50362)); }); !truthy(t107975) ? t107975 : Value(!truthy(get(o_50355, NM(2620), SITE(72162)))); }); }); truthy(t107977) ? t107977 : Value(less(get(o_50355, NM(2647), SITE(72163)), Value(1.5), 0)); }); truthy(t107978) ? t107978 : Value((less(get(o_50355, NM(2600), SITE(72164)), Value(0.0), 1) && !truthy(odd3_50362))); }))) {
{
if (less(L3_50373, Value(1.0), 1)) {
(void)({ const Value t107979 = self; ({ const Value t107980[] = {o_50355, dt_50356, s2_50357, v_50358, made(SHAPE(1314), {want_50359, odd3_50362, idler_50363, inLane2_50364, m3_50366, me_50367, q2_50368})}; invoke(t107979, NM(743), SITE(72165), t107980, uint32_t(5)); }); });
}
return undefined;
}
}
Value B12_50374 = ({ const Value t107981 = self; ({ const Value t107982[] = {o_50355, (truthy(m3_50366) ? ({ const Value t107983 = self; ({ const Value t107984[] = {o_50355, L3_50373, q2_50368}; invoke(t107983, NM(426), SITE(72166), t107984, uint32_t(3)); }); }) : Value(1.0)), G.F2_692}; invoke(t107981, NM(70), SITE(72167), t107982, uint32_t(3)); }); }); double dl_50375 = Jmax(1.5, (num(want_50359) - num(lv_50361))); double td_50376 = ((num(add(add(Value(Jmin(num(lead_50360), 60.0)), get(o_50355, NM(11), SITE(72168))), Value(25.0))) / dl_50375) + 3.0);
if (truthy(({ const Value t107986 = ({ const bool t107985 = ours3_50371; !t107985 ? Value(t107985) : inLane2_50364; }); !truthy(t107986) ? t107986 : Value(!truthy(odd3_50362)); }))) {
{
double ds_50378 = ({ double t107987 = ((num(get(o_50355, NM(64), SITE(72169))) - num(s2_50357)) - num(me_50367)); (t107987 - (num(get(o_50355, NM(11), SITE(72170))) / 2.0)); });
if ((((ds_50378 > (-2.0)) && less(v_50358, add(get(o_50355, NM(150), SITE(72171)), Value(0.5)), 1)) && ((ds_50378 / (num(v_50358) - num(get(o_50355, NM(150), SITE(72172))))) < (td_50376 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_50366)) {
{
if (truthy(({ const bool t107992 = ((!ours3_50371 && less(get(q2_50368, NM(97), SITE(72173)), Value(2.0), 0)) && less(({ const Value t107988 = self; ({ const Value t107989[] = {o_50355, L3_50373, q2_50368}; invoke(t107988, NM(426), SITE(72174), t107989, uint32_t(3)); }); }), Value((-1.5)), 1)); !t107992 ? Value(t107992) : ({ const Value t107990 = get(self, NM(168), SITE(72175)); ({ const Value t107991[] = {Value(function(w7515, "", 1, {o_50355}, 2))}; invoke(t107990, NM(8), SITE(72176), t107991, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t107995 = get(B12_50374, NM(336), SITE(72177)); less(t107995, Value(({ double t107994 = (6.0 + (0.3 * num(get(o_50355, NM(150), SITE(72178))))); (t107994 + (Jmax(0.0, ({ Value t107993 = get(o_50355, NM(150), SITE(72179)); (num(t107993) - num(get(B12_50374, NM(2685), SITE(72180)))); })) * 5.0)); })), 0); }) || (({ Value t107996 = get(B12_50374, NM(2685), SITE(72181)); less(t107996, add(lv_50361, Value(0.8)), 0); }) && ({ Value t107997 = get(B12_50374, NM(336), SITE(72182)); less(t107997, add(lead_50360, Value(60.0)), 0); }))) || ({ Value t108003 = get(B12_50374, NM(513), SITE(72183)); less(t108003, Value(({ double t108002 = (5.0 + (0.25 * num(get(o_50355, NM(150), SITE(72184))))); (t108002 + (({ Value t108001 = get(B12_50374, NM(2684), SITE(72189)); less(t108001, get(o_50355, NM(150), SITE(72190)), 1); }) ? ({ double t108000 = (({ Value t107998 = get(B12_50374, NM(2684), SITE(72185)); (num(t107998) - num(get(o_50355, NM(150), SITE(72186)))); }) * 1.4); (t108000 + (Jpow(({ Value t107999 = get(B12_50374, NM(2684), SITE(72187)); (num(t107999) - num(get(o_50355, NM(150), SITE(72188)))); }), 2.0) / 3.6)); }) : 0.0)); })), 0); }))) {
{
if (less(L3_50373, Value(1.0), 1)) {
(void)({ const Value t108004 = self; ({ const Value t108005[] = {o_50355, dt_50356, s2_50357, v_50358, made(SHAPE(1314), {want_50359, odd3_50362, idler_50363, inLane2_50364, m3_50366, me_50367, q2_50368})}; invoke(t108004, NM(743), SITE(72191), t108005, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t108007 = (!ours3_50371 || less(get(self, NM(906), SITE(72192)), Value(0.3), 1)); t108007 ? Value(t108007) : ({ const Value t108006 = get(get(self, NM(504), SITE(72193)), NM(2616), SITE(72194)); !truthy(t108006) ? t108006 : Value(!truthy(get(o_50355, NM(2620), SITE(72195)))); }); }))) {
return undefined;
}
double need3_50380 = (truthy(odd3_50362) ? (60.0 + (num(add(get(o_50355, NM(150), SITE(72196)), Value(25.0))) * 4.0)) : (truthy(get(o_50355, NM(2620), SITE(72198))) ? 90.0 : ((num(add(add(get(o_50355, NM(150), SITE(72197)), Value(dl_50375)), Value(25.0))) * Jmin(12.0, td_50376)) + 40.0)));
for (Walk t108008(get(self, NM(168), SITE(72199))); t108008.next();) { Value q3_50382 = t108008.now();
if (((!equal(q3_50382, o_50355) && !truthy(get(q3_50382, NM(502), SITE(72200)))) && (less(get(q3_50382, NM(96), SITE(72210)), Value(0.0), 0) ? (({ Value t108009 = get(q3_50382, NM(64), SITE(72201)); less(t108009, Value((num(get(o_50355, NM(64), SITE(72202))) - 8.0)), 1); }) && (({ Value t108010 = get(q3_50382, NM(64), SITE(72203)); (num(t108010) - num(get(o_50355, NM(64), SITE(72204)))); }) < need3_50380)) : ((less(get(q3_50382, NM(6), SITE(72205)), Value(0.3), 1) && (std::fabs(({ Value t108011 = get(q3_50382, NM(64), SITE(72206)); (num(t108011) - num(get(o_50355, NM(64), SITE(72207)))); })) < 40.0)) && !truthy(({ const Value t108012 = get(o_50355, NM(2620), SITE(72208)); !truthy(t108012) ? t108012 : get(q3_50382, NM(2620), SITE(72209)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_50362) && less(get(o_50355, NM(64), SITE(72211)), s2_50357, 0)) && ((num(s2_50357) - num(get(o_50355, NM(64), SITE(72212)))) > (60.0 + (dv2_50370 * 9.0))))) {
return undefined;
}
Value c2_50381 = ({ const Value t108013 = get(self, NM(1181), SITE(72213)); ({ const Value t108014[] = {add(get(o_50355, NM(64), SITE(72214)), Value(120.0))}; invoke(t108013, NM(6), SITE(72215), t108014, uint32_t(1)); }); });
if (truthy(({ const bool t108019 = (!truthy(odd3_50362) && !truthy(get(o_50355, NM(2620), SITE(72216)))); !t108019 ? Value(t108019) : ({ const Value t108018 = ({ const Value t108017 = ({ const Value t108016 = ({ const bool t108015 = less(get(c2_50381, NM(461), SITE(72217)), Value((1.0 / 350.0)), 1); t108015 ? Value(t108015) : get(c2_50381, NM(382), SITE(72218)); }); truthy(t108016) ? t108016 : get(c2_50381, NM(432), SITE(72219)); }); truthy(t108017) ? t108017 : get(c2_50381, NM(79), SITE(72220)); }); truthy(t108018) ? t108018 : Value(less(get(c2_50381, NM(1803), SITE(72221)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t108020 = L3_50373; set(o_50355, NM(498), t108020, SITE(72222)); t108020; });
(void)({ const double t108021 = 0.0; set(o_50355, NM(2647), Value(t108021), SITE(72223)); t108021; });
(void)({ const double t108027 = (truthy(({ const Value t108026 = ({ const Value t108024 = ({ const Value t108023 = m3_50366; !truthy(t108023) ? t108023 : Value(!truthy(get(o_50355, NM(567), SITE(72225)))); }); !truthy(t108024) ? t108024 : Value(!truthy(get(o_50355, NM(504), SITE(72226)))); }); !truthy(t108026) ? t108026 : Value(less(({ const Value t108025 = self; invoke(t108025, NM(1251), SITE(72227), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t108022 = self; invoke(t108022, NM(1251), SITE(72224), nullptr, uint32_t(0)); })))) : 0.0); set(o_50355, NM(2601), Value(t108027), SITE(72228)); t108027; });
}
} else {
if (truthy(get(o_50355, NM(498), SITE(72229)))) {
(void)({ const Value t108028 = self; ({ const Value t108029[] = {o_50355, dt_50356, s2_50357, v_50358, made(SHAPE(1314), {want_50359, odd3_50362, idler_50363, inLane2_50364, m3_50366, me_50367, q2_50368})}; invoke(t108028, NM(743), SITE(72230), t108029, uint32_t(5)); }); });
}
}
return undefined;
}
// punch 22349
Value w7595(const Call& c) { Globals& G = *now_; (void)c;     Value t_50548 = c[0]; 
Value u_50549 = ({ const Value t108359[] = {Value(0.0), ({ const Value t108360[] = {Value((num(t_50548) * 7.0))}; call(G.sin2_709, undefined, t108360, uint32_t(1)); })}; call(G.max2_712, undefined, t108359, uint32_t(2)); });
return made(SHAPE(1342), {listed({Value((0.24 + (0.3 * num(u_50549)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t108361[] = {Value(0.0), Value((-num(({ const Value t108362[] = {Value((num(t_50548) * 7.0))}; call(G.sin2_709, undefined, t108362, uint32_t(1)); }))))}; call(G.max2_712, undefined, t108361, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t108363[] = {Value((num(t_50548) * 7.0))}; call(G.sin2_709, undefined, t108363, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// overone 22424
Value w7645(const Call& c) { Globals& G = *now_; (void)c;     Value t_50601 = c[0]; 
return made(SHAPE(1318), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t108446[] = {Value((num(t_50601) * 5.0))}; call(G.sin2_709, undefined, t108446, uint32_t(1)); }))))), Value(0.47)}), G.E_723, Value((-0.4))});
}
// lampOn 27546
Value w7836(const Call& c) { (void)c;     Value q2_51300 = c[0]; Value t109985 = c[1]; if (t109985.undef()) t109985 = Value(0.66); Value k_51301 = t109985; 
return listed({Value((num(element(q2_51300, 0.0)) * num(k_51301))), Value(((num(element(q2_51300, 1.0)) * num(k_51301)) * 0.9)), Value(((num(element(q2_51300, 2.0)) * num(k_51301)) * 0.74))});
}
// flat 27587
Value w7837(const Call& c) { (void)c;     Value h4_51302 = c[0]; Value th_51303 = c[1]; Value t109986 = c[2]; if (t109986.undef()) t109986 = Value(17.0); Value w_51304 = t109986; 
return Value(function(w7838, "", 5, {w_51304, th_51303}, 2));
}
// function 27766
Value w7856(const Call& c) { (void)c;     Value g_51380 = c[0]; 
return get(g_51380, NM(212), SITE(73742));
}
// function 27922
Value w7880(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_51449 = c.fn->held_()[0]; const Value i_51450 = c.fn->held_()[1]; Box* r_51500 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_51502 = c[0]; 
return ({ const Value t110883 = ({ const Value t110879 = ({ const Value t110878 = ({ const bool t110877 = ((!equal(q3_51502, g_51449) && !truthy(get(q3_51502, NM(2706), SITE(74336)))) && !truthy(get(q3_51502, NM(341), SITE(74337)))); !t110877 ? Value(t110877) : ({ const bool t110876 = less(get(q3_51502, NM(104), SITE(74338)), Value(0.0), 0); t110876 ? Value(t110876) : get(q3_51502, NM(910), SITE(74339)); }); }); !truthy(t110878) ? t110878 : Value((std::fabs(num(get(q3_51502, NM(150), SITE(74340)))) < 0.1)); }); !truthy(t110879) ? t110879 : Value(!less(get(q3_51502, NM(513), SITE(74341)), Value(0.0), 1)); }); !truthy(t110883) ? t110883 : Value(({ Value t110882 = get(q3_51502, NM(212), SITE(74342)); f712(t110882, ({ const Value t110880 = self; ({ const Value t110881[] = {g_51449, i_51450, add(r_51500->v, Value(0.5))}; invoke(t110880, NM(530), SITE(74343), t110881, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// table3 28609
Value w7929(const Call& c) { (void)c;     Value S37_51668 = c[0]; Value t111458 = c[1]; if (t111458.undef()) t111458 = Value(1.8); Value w_51669 = t111458; 
return ({ const Value t111459 = S37_51668; ({ const Value t111460[] = {(equal(get(get(S37_51668, NM(911), SITE(74809)), NM(9), SITE(74810)), TX(18)) ? TX(654) : ({ const Value t111461 = S37_51668; ({ const Value t111462[] = {TX(6464), TX(654)}; invoke(t111461, NM(901), SITE(74808), t111462, uint32_t(2)); }); })), get(S37_51668, NM(0), SITE(74811)), Value((num(get(S37_51668, NM(88), SITE(74812))) - 0.04)), made(SHAPE(1388), {({ const Value t111463 = S37_51668; ({ const Value t111464[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t111463, NM(901), SITE(74813), t111464, uint32_t(3)); }); })})}; invoke(t111459, NM(909), SITE(74814), t111460, uint32_t(4)); }); });
}
// function 32800
static Sleeper g7986(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_51828 = c[0]; 
Value o_51829 = ({ const Value t112242 = S37_51828; ({ const Value t112243[] = {TX(675)}; invoke(t112242, NM(902), SITE(75377), t112243, uint32_t(1)); }); }); Value d_51830 = ({ const Value t112244 = S37_51828; ({ const Value t112245[] = {({ const Value t112246[] = {S37_51828}; call(G.breed_990, undefined, t112246, uint32_t(1)); }), o_51829}; invoke(t112244, NM(903), SITE(75378), t112245, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t112247 = o_51829; ({ const Value t112248[] = {get(S37_51828, NM(0), SITE(75379)), get(S37_51828, NM(88), SITE(75380))}; invoke(t112247, NM(900), SITE(75381), t112248, uint32_t(2)); }); })});
Value b_51831 = ({ const Value t112249 = S37_51828; ({ const Value t112250[] = {TX(823), add(get(S37_51828, NM(0), SITE(75382)), Value(0.8)), Value((num(get(S37_51828, NM(88), SITE(75383))) - 0.05))}; invoke(t112249, NM(909), SITE(75384), t112250, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t112251 = o_51829; ({ const Value t112252[] = {TX(780), Value(1.6), made(SHAPE(204), {TX(805), Value(1.0)})}; invoke(t112251, NM(904), SITE(75385), t112252, uint32_t(3)); }); })});
(void)({ const bool t112253 = true; set(d_51830, NM(905), Value(t112253), SITE(75386)); t112253; });
(void)(co_await Each{({ const Value t112254 = d_51830; ({ const Value t112255[] = {add(get(S37_51828, NM(0), SITE(75387)), Value(0.35)), Value((num(get(S37_51828, NM(88), SITE(75388))) - 0.06))}; invoke(t112254, NM(900), SITE(75389), t112255, uint32_t(2)); }); })});
(void)({ const double t112256 = 1.0; set(d_51830, NM(96), Value(t112256), SITE(75390)); t112256; });
(void)({ const double t112257 = 0.9; set(d_51830, NM(740), Value(t112257), SITE(75391)); t112257; });
(void)({ const Value t112258 = S37_51828; ({ const Value t112259[] = {TX(904), Value((-24.0)), d_51830}; invoke(t112258, NM(884), SITE(75392), t112259, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t112260 = o_51829; ({ const Value t112261[] = {TX(753), ({ const Value t112262 = S37_51828; ({ const Value t112263[] = {Value(5.0), Value(9.0)}; invoke(t112262, NM(97), SITE(75393), t112263, uint32_t(2)); }); })}; invoke(t112260, NM(904), SITE(75394), t112261, uint32_t(2)); }); })});
(void)({ const double t112264 = 0.0; set(d_51830, NM(740), Value(t112264), SITE(75395)); t112264; });
(void)(co_await Each{({ const Value t112265 = o_51829; ({ const Value t112266[] = {TX(779), Value(1.4)}; invoke(t112265, NM(904), SITE(75396), t112266, uint32_t(2)); }); })});
(void)({ const bool t112267 = true; set(b_51831, NM(910), Value(t112267), SITE(75397)); t112267; });
(void)({ const bool t112268 = false; set(d_51830, NM(905), Value(t112268), SITE(75398)); t112268; });
(void)(co_await Each{({ const Value t112269 = o_51829; invoke(t112269, NM(906), SITE(75399), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7986(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7986(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// view 34542
Value w8093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(854), SITE(76836)), NM(296), SITE(76837));
}
// leave 34650
Value w8108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_52226 = c[0]; Value x_52227 = c[1]; Value z_52228 = c[2]; Value t114415 = c[3]; if (t114415.undef()) t114415 = Value(60.0); Value secs_52229 = t114415; Value t114416 = c[4]; if (t114416.undef()) t114416 = Value(object()); Value o_52230 = t114416; 
Value a2_52231 = ({ const Value t114417[] = {self, ({ Obj* t114418 = object(3); t114418->put(NM(918), kind3_52226); t114418->put(NM(917), add(get(get(self, NM(854), SITE(76984)), NM(104), SITE(76985)), secs_52229)); copyInto(t114418, o_52230); Value{t114418}; }), x_52227, z_52228}; construct(G.Actor_1037, t114417, uint32_t(4)); });
(void)({ const Value t114419 = get(get(self, NM(854), SITE(76986)), NM(37), SITE(76987)); ({ const Value t114420[] = {a2_52231}; invoke(t114419, NM(5), SITE(76988), t114420, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(854), SITE(76989)), NM(37), SITE(76990)), SITE(76991)), Value(14.0), 1)) {
(void)({ const Value t114421 = get(get(self, NM(854), SITE(76992)), NM(37), SITE(76993)); invoke(t114421, NM(208), SITE(76994), nullptr, uint32_t(0)); });
}
if ((equal(kind3_52226, TX(5)) && !equal(({ Value t114423; t114423 = ({ const Value t114424 = get(get(self, NM(854), SITE(76995)), NM(911), SITE(76996)); if (t114424.none()) goto L114422; get(t114424, NM(63), SITE(76997)); }); L114422: t114423; }), TX(43)))) {
(void)({ const Value t114425 = self; ({ const Value t114426[] = {TX(6512), Value((-30.0)), a2_52231, ({ const Value t114427 = self; ({ const Value t114428[] = {Value(4.0), Value(9.0)}; invoke(t114427, NM(97), SITE(76998), t114428, uint32_t(2)); }); })}; invoke(t114425, NM(884), SITE(76999), t114426, uint32_t(4)); }); });
}
return a2_52231;
}
// front 34712
Value w8124(const Call& c) { (void)c; Value self = c.self;  const Value g_52250 = c.fn->held_()[0];   
return ({ Value t114476 = get(self, NM(0), SITE(77040)); add(t114476, Value(({ double t114475 = (num(get(g_52250, NM(11), SITE(77041))) / 2.0); (t114475 * num(({ const Value t114474 = get(g_52250, NM(96), SITE(77042)); truthy(t114474) ? t114474 : Value(1.0); }))); }))); });
}
// function 35177
Value w8205(const Call& c) { Globals& G = *now_; (void)c;   const Value x_52512 = c.fn->held_()[0]; const Value P14_52514 = c.fn->held_()[1]; const Value z_52513 = c.fn->held_()[2];  Value g_52515 = c[0]; 
return ({ const bool t115255 = less(get(g_52515, NM(104), SITE(77826)), Value(0.0), 3); !t115255 ? Value(t115255) : ({ const Value t115253[] = {g_52515, add(x_52512, P14_52514), z_52513, Value(((num(({ const Value t115254[] = {g_52515}; call(G.width_874, undefined, t115254, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_1040, undefined, t115253, uint32_t(5)); }); });
}
// function 35212
Value w8210(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_52517 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_52549 = c[0]; Value q2_52550 = c[1]; 
return Value(({ Value t115360 = ({ const Value t115356[] = {Value(({ Value t115357 = element(p_52549, 0.0); (num(t115357) - num(z0_52517->v)); }))}; call(G.abs7_1024, undefined, t115356, uint32_t(1)); }); (num(t115360) - num(({ const Value t115358[] = {Value(({ Value t115359 = element(q2_52550, 0.0); (num(t115359) - num(z0_52517->v)); }))}; call(G.abs7_1024, undefined, t115358, uint32_t(1)); }))); }));
}
// clothes 35269
Value w8230(const Call& c) { Globals& G = *now_; (void)c;     Value K_52594 = c[0]; Value a2_52595 = c[1]; 
return (!truthy(({ const Value t115475[] = {K_52594, a2_52595}; call(G.outside_1043, undefined, t115475, uint32_t(2)); })) ? null : (truthy(get(a2_52595, NM(928), SITE(77990))) ? ({ const Value t115473 = ({ const Value t115470[] = {({ Value t115471 = G.BEASTS_813; element(t115471, get(a2_52595, NM(928), SITE(77988))); })}; call(G.DRESS_898, undefined, t115470, uint32_t(1)); }); !truthy(t115473) ? t115473 : ({ const Value t115472[] = {get(a2_52595, NM(1), SITE(77989))}; call(G.coat_899, undefined, t115472, uint32_t(1)); }); }) : ({ const Value t115474[] = {K_52594, a2_52595}; call(G.outfit_901, undefined, t115474, uint32_t(2)); })));
}
// biplane 36056
Value w8321(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53230 = c[0]; Value x_53231 = c[1]; Value y_53232 = c[2]; Value m3_53233 = c[3]; Value d_53234 = c[4]; Value o_53235 = c[5]; 
double k_53236 = Jmax(num(m3_53233), 0.8);
(void)({ const Value t116615 = c2_53230; invoke(t116615, NM(54), SITE(78702), nullptr, uint32_t(0)); });
(void)({ const Value t116616 = c2_53230; ({ const Value t116617[] = {x_53231, y_53232}; invoke(t116616, NM(165), SITE(78703), t116617, uint32_t(2)); }); });
(void)({ const Value t116618 = c2_53230; ({ const Value t116619[] = {Value((num(d_53234) * k_53236)), Value(k_53236)}; invoke(t116618, NM(137), SITE(78704), t116619, uint32_t(2)); }); });
(void)({ const Value t116620 = get(o_53235, NM(205), SITE(78705)); set(c2_53230, NM(140), t116620, SITE(78706)); t116620; });
(void)({ const double t116621 = (0.7 / k_53236); set(c2_53230, NM(144), Value(t116621), SITE(78707)); t116621; });
(void)({ const Value t116622 = get(o_53235, NM(205), SITE(78708)); set(c2_53230, NM(49), t116622, SITE(78709)); t116622; });
(void)({ const Value t116623 = c2_53230; invoke(t116623, NM(141), SITE(78710), nullptr, uint32_t(0)); });
(void)({ const Value t116624 = c2_53230; ({ const Value t116625[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU19_1052)}; invoke(t116624, NM(158), SITE(78711), t116625, uint32_t(5)); }); });
(void)({ const Value t116626 = c2_53230; invoke(t116626, NM(143), SITE(78712), nullptr, uint32_t(0)); });
(void)({ const Value t116627 = c2_53230; invoke(t116627, NM(141), SITE(78713), nullptr, uint32_t(0)); });
(void)({ const Value t116628 = c2_53230; ({ const Value t116629[] = {Value(1.9), Value(0.5)}; invoke(t116628, NM(148), SITE(78714), t116629, uint32_t(2)); }); });
(void)({ const Value t116630 = c2_53230; ({ const Value t116631[] = {Value(1.5), Value(1.5)}; invoke(t116630, NM(147), SITE(78715), t116631, uint32_t(2)); }); });
(void)({ const Value t116632 = c2_53230; ({ const Value t116633[] = {Value(1.0), Value(0.5)}; invoke(t116632, NM(147), SITE(78716), t116633, uint32_t(2)); }); });
(void)({ const Value t116634 = c2_53230; invoke(t116634, NM(145), SITE(78717), nullptr, uint32_t(0)); });
(void)({ const Value t116637 = ({ const Value t116635 = o_53235; ({ const Value t116636[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t116635, NM(156), SITE(78718), t116636, uint32_t(1)); }); }); set(c2_53230, NM(49), t116637, SITE(78719)); t116637; });
(void)({ const Value t116638 = c2_53230; invoke(t116638, NM(141), SITE(78720), nullptr, uint32_t(0)); });
(void)({ const Value t116639 = c2_53230; ({ const Value t116640[] = {Value(2.9), Value((-0.5))}; invoke(t116639, NM(148), SITE(78721), t116640, uint32_t(2)); }); });
(void)({ const Value t116641 = c2_53230; ({ const Value t116642[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t116641, NM(329), SITE(78722), t116642, uint32_t(4)); }); });
(void)({ const Value t116643 = c2_53230; ({ const Value t116644[] = {Value(0.5), Value(0.6)}; invoke(t116643, NM(147), SITE(78723), t116644, uint32_t(2)); }); });
(void)({ const Value t116645 = c2_53230; ({ const Value t116646[] = {Value((-3.5)), Value(0.1)}; invoke(t116645, NM(147), SITE(78724), t116646, uint32_t(2)); }); });
(void)({ const Value t116647 = c2_53230; ({ const Value t116648[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t116647, NM(329), SITE(78725), t116648, uint32_t(4)); }); });
(void)({ const Value t116649 = c2_53230; ({ const Value t116650[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t116649, NM(329), SITE(78726), t116650, uint32_t(4)); }); });
(void)({ const Value t116651 = c2_53230; ({ const Value t116652[] = {Value((-0.7)), Value((-0.5))}; invoke(t116651, NM(147), SITE(78727), t116652, uint32_t(2)); }); });
(void)({ const Value t116653 = c2_53230; ({ const Value t116654[] = {Value((-0.4)), Value((-0.35))}; invoke(t116653, NM(147), SITE(78728), t116654, uint32_t(2)); }); });
(void)({ const Value t116655 = c2_53230; ({ const Value t116656[] = {Value(0.1), Value((-0.5))}; invoke(t116655, NM(147), SITE(78729), t116656, uint32_t(2)); }); });
(void)({ const Value t116657 = c2_53230; invoke(t116657, NM(146), SITE(78730), nullptr, uint32_t(0)); });
(void)({ const Value t116658 = c2_53230; invoke(t116658, NM(143), SITE(78731), nullptr, uint32_t(0)); });
(void)({ const Value t116659 = c2_53230; invoke(t116659, NM(145), SITE(78732), nullptr, uint32_t(0)); });
(void)({ const Value t116660 = c2_53230; invoke(t116660, NM(141), SITE(78733), nullptr, uint32_t(0)); });
(void)({ const Value t116661 = c2_53230; ({ const Value t116662[] = {Value(0.9), Value((-1.6))}; invoke(t116661, NM(148), SITE(78734), t116662, uint32_t(2)); }); });
(void)({ const Value t116663 = c2_53230; ({ const Value t116664[] = {Value(0.8), Value(0.5)}; invoke(t116663, NM(147), SITE(78735), t116664, uint32_t(2)); }); });
(void)({ const Value t116665 = c2_53230; ({ const Value t116666[] = {Value(2.0), Value((-1.6))}; invoke(t116665, NM(148), SITE(78736), t116666, uint32_t(2)); }); });
(void)({ const Value t116667 = c2_53230; ({ const Value t116668[] = {Value(1.7), Value(0.5)}; invoke(t116667, NM(147), SITE(78737), t116668, uint32_t(2)); }); });
(void)({ const Value t116669 = c2_53230; ({ const Value t116670[] = {Value(2.0), Value((-1.6))}; invoke(t116669, NM(148), SITE(78738), t116670, uint32_t(2)); }); });
(void)({ const Value t116671 = c2_53230; ({ const Value t116672[] = {Value(0.8), Value(0.5)}; invoke(t116671, NM(147), SITE(78739), t116672, uint32_t(2)); }); });
(void)({ const Value t116673 = c2_53230; invoke(t116673, NM(145), SITE(78740), nullptr, uint32_t(0)); });
(void)({ const Value t116674 = c2_53230; ({ const Value t116675[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t116674, NM(243), SITE(78741), t116675, uint32_t(4)); }); });
(void)({ const Value t116676 = c2_53230; ({ const Value t116677[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t116676, NM(243), SITE(78742), t116677, uint32_t(4)); }); });
(void)({ const Value t116678 = get(o_53235, NM(205), SITE(78743)); set(c2_53230, NM(49), t116678, SITE(78744)); t116678; });
(void)({ const Value t116679 = c2_53230; invoke(t116679, NM(141), SITE(78745), nullptr, uint32_t(0)); });
(void)({ const Value t116680 = c2_53230; ({ const Value t116681[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU19_1052)}; invoke(t116680, NM(158), SITE(78746), t116681, uint32_t(5)); }); });
(void)({ const Value t116682 = c2_53230; invoke(t116682, NM(143), SITE(78747), nullptr, uint32_t(0)); });
(void)({ const double t116683 = 0.5; set(c2_53230, NM(163), Value(t116683), SITE(78748)); t116683; });
(void)({ const Value t116684 = c2_53230; invoke(t116684, NM(141), SITE(78749), nullptr, uint32_t(0)); });
(void)({ const Value t116685 = c2_53230; ({ const Value t116686[] = {Value(3.15), Value((-1.1))}; invoke(t116685, NM(148), SITE(78750), t116686, uint32_t(2)); }); });
(void)({ const Value t116687 = c2_53230; ({ const Value t116688[] = {Value(3.15), Value(1.1)}; invoke(t116687, NM(147), SITE(78751), t116688, uint32_t(2)); }); });
(void)({ const Value t116689 = c2_53230; invoke(t116689, NM(145), SITE(78752), nullptr, uint32_t(0)); });
(void)({ const double t116690 = 1.0; set(c2_53230, NM(163), Value(t116690), SITE(78753)); t116690; });
(void)({ const Value t116691 = c2_53230; invoke(t116691, NM(61), SITE(78754), nullptr, uint32_t(0)); });
return undefined;
}
// blink 36198
Value w8324(const Call& c) { (void)c;     Value c2_53252 = c[0]; Value x_53253 = c[1]; Value y_53254 = c[2]; Value o_53255 = c[3]; 
if ((Jmod(num(get(o_53255, NM(105), SITE(78844))), 1.1) < 0.12)) {
{
(void)({ const Value t116831 = ({ const Value t116829 = o_53255; ({ const Value t116830[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_53255, NM(189), SITE(78845))}; invoke(t116829, NM(198), SITE(78846), t116830, uint32_t(2)); }); }); set(c2_53252, NM(49), t116831, SITE(78847)); t116831; });
(void)({ const Value t116832 = c2_53252; ({ const Value t116833[] = {Value((num(x_53253) - 1.0)), add(y_53254, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t116832, NM(243), SITE(78848), t116833, uint32_t(4)); }); });
}
}
return undefined;
}
// dots 36223
Value w8327(const Call& c) { Globals& G = *now_; (void)c;     Value x02_53272 = c[0]; Value x12_53273 = c[1]; Value y02_53274 = c[2]; Value y12_53275 = c[3]; Value g_53276 = c[4]; Value sd_53277 = c[5]; 
Value t_53278 = TX(26);
{ double j_53279 = 0.0; Value y_53280 = y02_53274;
for (; less(y_53280, y12_53275, 0); (void)(y_53280 = ({ Value t116853 = y_53280; add(t116853, Value((num(g_53276) * 0.8))); })), (j_53279 = (j_53279 + 1.0))) {
{ double i_53281 = 0.0; Value x_53282 = add(x02_53272, Value(((double(i32(j_53279) & i32(1.0)) * num(g_53276)) / 2.0)));
for (; less(x_53282, x12_53273, 0); (void)(x_53282 = add(x_53282, g_53276)), (i_53281 = (i_53281 + 1.0))) {
{
Value X_53283 = ({ Value t116858 = x_53282; add(t116858, Value(({ double t116857 = (num(g_53276) * 0.4); (t116857 * (num(({ const Value t116856[] = {sd_53277, Value(i_53281), Value(j_53279)}; call(G.hash_29, undefined, t116856, uint32_t(3)); })) - 0.5)); }))); }); Value Y_53284 = ({ Value t116861 = y_53280; add(t116861, Value(({ double t116860 = (num(g_53276) * 0.3); (t116860 * (num(({ const Value t116859[] = {sd_53277, Value(i_53281), Value(j_53279), Value(2.0)}; call(G.hash_29, undefined, t116859, uint32_t(4)); })) - 0.5)); }))); }); double r_53285 = (num(g_53276) * (0.2 + (0.1 * num(({ const Value t116862[] = {sd_53277, Value(i_53281), Value(j_53279), Value(3.0)}; call(G.hash_29, undefined, t116862, uint32_t(4)); })))));
(void)(t_53278 = ({ Value t116879 = t_53278; add(t116879, glue({TX(1626), ({ const Value t116863 = add(X_53283, Value(r_53285)); ({ const Value t116864[] = {Value(3.0)}; invoke(t116863, NM(157), SITE(78852), t116864, uint32_t(1)); }); }), TX(190), ({ const Value t116865 = Y_53284; ({ const Value t116866[] = {Value(3.0)}; invoke(t116865, NM(157), SITE(78853), t116866, uint32_t(1)); }); }), TX(1879), ({ const Value t116867 = X_53283; ({ const Value t116868[] = {Value(3.0)}; invoke(t116867, NM(157), SITE(78854), t116868, uint32_t(1)); }); }), TX(190), ({ const Value t116869 = add(Y_53284, Value((r_53285 * 0.8))); ({ const Value t116870[] = {Value(3.0)}; invoke(t116869, NM(157), SITE(78855), t116870, uint32_t(1)); }); }), TX(1879), ({ const Value t116871 = Value((num(X_53283) - r_53285)); ({ const Value t116872[] = {Value(3.0)}; invoke(t116871, NM(157), SITE(78856), t116872, uint32_t(1)); }); }), TX(190), ({ const Value t116873 = Y_53284; ({ const Value t116874[] = {Value(3.0)}; invoke(t116873, NM(157), SITE(78857), t116874, uint32_t(1)); }); }), TX(1879), ({ const Value t116875 = X_53283; ({ const Value t116876[] = {Value(3.0)}; invoke(t116875, NM(157), SITE(78858), t116876, uint32_t(1)); }); }), TX(190), ({ const Value t116877 = Value((num(Y_53284) - (r_53285 * 0.8))); ({ const Value t116878[] = {Value(3.0)}; invoke(t116877, NM(157), SITE(78859), t116878, uint32_t(1)); }); }), TX(3552)})); }));
}
} }
} }
return t_53278;
}
// function 36978
Value w8345(const Call& c) { (void)c;   const Value e_53339 = c.fn->held_()[0];  Value q2_53351 = c[0]; 
return ({ const bool t116997 = !truthy(element(q2_53351, 2.0)); t116997 ? Value(t116997) : ({ const Value t116994 = q2_53351; const Value t116995 = element(t116994, Value(2.0)); ({ const Value t116996[] = {e_53339}; call(t116995, t116994, t116996, uint32_t(1)); }); }); });
}
// near13 37091
bool f8353(double c2_53426, Value q2_53406) { Globals& G = *now_; 
return (({ double t117172 = std::fabs((num(get(q2_53406, NM(88), SITE(79156))) - c2_53426)); (t117172 < G.CLEAR_1075); }) || (equal(get(q2_53406, NM(1001), SITE(79157)), TX(1339)) && ({ double t117175 = ({ double t117173 = (num(get(q2_53406, NM(863), SITE(79158))) - c2_53426); (t117173 * (num(get(q2_53406, NM(88), SITE(79159))) - c2_53426)); }); (t117175 <= ({ double t117174 = G.CLEAR_1075; (t117174 * std::fabs((num(get(q2_53406, NM(88), SITE(79160))) - c2_53426))); })); })));
}
// function 38100
Value w8380(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_53510 = c.fn->held_()[0];  Value x_53511 = c[0]; 
double i_53512 = 0.0;
while ((({ double t117311 = i_53512; (t117311 < (num(lengthOf(P14_53510, SITE(79280))) - 2.0)); }) && less(x_53511, element(element(P14_53510, (i_53512 + 1.0)), 0.0), 1))) {
(i_53512 = (i_53512 + 1.0));
}
const Value t117312 = listOf(element(P14_53510, i_53512)); Value a2_53513 = element(t117312, 0.0); Value p_53514 = element(t117312, 1.0); const Value t117313 = listOf(element(P14_53510, (i_53512 + 1.0))); Value b_53515 = element(t117313, 0.0); Value q2_53516 = element(t117313, 1.0); Value t_53517 = ({ const Value t117314[] = {Value(({ double t117315 = (num(x_53511) - num(a2_53513)); (t117315 / (num(b_53515) - num(a2_53513))); }))}; call(G.clamp6_1094, undefined, t117314, uint32_t(1)); });
return add(p_53514, Value(({ double t117316 = (((num(q2_53516) - num(p_53514)) * num(t_53517)) * num(t_53517)); (t117316 * (3.0 - (2.0 * num(t_53517)))); })));
}
// mug 43286
Value w8527(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_1372;
}
// function 43456
Value w8578(const Call& c) { Globals& G = *now_; (void)c;   const Value w_53968 = c.fn->held_()[0];  Value X_53989 = c[0]; 
return Value(((-({ double t118299 = G.OURS_33; (t118299 - num(({ const Value t118296[] = {({ const Value t118297 = w_53968; ({ const Value t118298[] = {X_53989}; invoke(t118297, NM(98), SITE(79824), t118298, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t118296, uint32_t(1)); }))); })) + 0.25));
}
// function 43468
Value w8584(const Call& c) { (void)c;   const Value o_54004 = c.fn->held_()[0]; const Value u_54011 = c.fn->held_()[1];   
return Value((num(add(o_54004, u_54011)) - 0.2));
}
// function 43588
Value w8609(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_54021 = num(c.fn->held_()[0]); const Value someLane_54035 = c.fn->held_()[1]; const Value on13_54044 = c.fn->held_()[2]; const Value area5_54027 = c.fn->held_()[3]; const Value j_54017 = c.fn->held_()[4]; const Value D9_54041 = c.fn->held_()[5]; const Value w_54019 = c.fn->held_()[6]; const Value free4_54029 = c.fn->held_()[7]; const Value N8_54022 = c.fn->held_()[8]; const Value out9_54018 = c.fn->held_()[9];  Value h4_54144 = c[0]; 
double X_54145 = (S03_54021 + ({ Value t118549 = ({ const Value t118548[] = {Value(0.0)}; call(h4_54144, undefined, t118548, uint32_t(1)); }); (num(t118549) * G.CELL7_1182); })); double o_54146 = ({ double t118555 = f8601(Value(X_54145), ({ const Value t118550[] = {Value(1.0)}; call(h4_54144, undefined, t118550, uint32_t(1)); }), w_54019); (t118555 + ({ double t118554 = ({ double t118552 = (less(({ const Value t118551[] = {Value(2.0)}; call(h4_54144, undefined, t118551, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t118552 * G.TRACK_60); }); (t118554 * (0.7 + (0.6 * num(({ const Value t118553[] = {Value(3.0)}; call(h4_54144, undefined, t118553, uint32_t(1)); }))))); })); }); double n3_54147 = (less(({ const Value t118556[] = {Value(4.0)}; call(h4_54144, undefined, t118556, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f8603(Value((X_54145 - 3.0)), Value((X_54145 + 5.0)), free4_54029, N8_54022))) {
{ double e_54148 = 0.0;
for (; (e_54148 < n3_54147); (e_54148 = (e_54148 + 1.0))) {
(void)({ Value t118572 = ({ const Value t118558 = self; ({ const Value t118559[] = {Value((X_54145 + ({ double t118561 = e_54148; (t118561 * (1.0 + (1.5 * num(({ const Value t118560[] = {Value(5.0)}; call(h4_54144, undefined, t118560, uint32_t(1)); }))))); }))), Value((o_54146 + (({ double t118563 = e_54148; (t118563 * (num(({ const Value t118562[] = {Value(6.0)}; call(h4_54144, undefined, t118562, uint32_t(1)); })) - 0.5)); }) * 1.2))), Value((0.28 + ({ double t118565 = (0.42 * num(({ const Value t118564[] = {Value(7.0)}; call(h4_54144, undefined, t118564, uint32_t(1)); }))); (t118565 / (1.0 + e_54148)); }))), Value((0.75 + (0.6 * num(({ const Value t118566[] = {Value(8.0)}; call(h4_54144, undefined, t118566, uint32_t(1)); }))))), ({ double t118570 = ({ double t118567 = (num(j_54017) * 7.0); (t118567 + (e_54148 * 3.0)); }); add(Value(t118570), ({ const Value t118568[] = {Value((num(({ const Value t118569[] = {Value(9.0)}; call(h4_54144, undefined, t118569, uint32_t(1)); })) * 900.0))}; call(G.floor4_1186, undefined, t118568, uint32_t(1)); })); })}; invoke(t118558, NM(1766), SITE(79935), t118559, uint32_t(5)); }); }); Value t118573 = add(D9_54041, Value((0.14 * num(({ const Value t118571[] = {Value(10.0)}; call(h4_54144, undefined, t118571, uint32_t(1)); }))))); f8591(t118572, t118573, made(SHAPE(1468), {Value(1.0), Value(0.8)}), out9_54018); });
} }
}
return undefined;
}
// frac 44303
Value w8685(const Call& c) { Globals& G = *now_; (void)c;     Value W8_54737 = c[0]; Value seed2_54738 = c[1]; Value ph_54739 = c[2]; 
Value r_54740 = ({ const Value t119468[] = {seed2_54738, Value(25.0)}; call(G.dice3_1226, undefined, t119468, uint32_t(2)); }); Value s2_54741 = ({ const Value t119469[] = {Value(0.0), Value(9.0)}; call(r_54740, undefined, t119469, uint32_t(2)); }); Value s22_54742 = ({ const Value t119470[] = {Value(0.0), Value(9.0)}; call(r_54740, undefined, t119470, uint32_t(2)); }); Value lean5_54743 = ({ const Value t119471[] = {Value(0.25), Value(0.6)}; call(r_54740, undefined, t119471, uint32_t(2)); });
return Value(function(w8686, "", 2, {lean5_54743, s2_54741, ph_54739, s22_54742, W8_54737}, 2));
}
// put 45672
Value w8748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_55135 = c[0]; Value t120278 = c[1]; if (t120278.undef()) t120278 = Value(false); Value at14_55136 = t120278; 
(void)({ const Value t120279 = (truthy(element(G.WEATHERS_1284, choice_55135)) ? choice_55135 : Value(0.0)); set(self, NM(2766), t120279, SITE(80715)); t120279; });
if (({ Value t120280 = get(self, NM(2766), SITE(80716)); equal(t120280, Value(G.RANDOM_1286)); })) {
{
(void)({ const Value t120283 = ({ Value t120282 = get(self, NM(105), SITE(80717)); add(t120282, Value((60.0 * (5.0 + (10.0 * num(({ const Value t120281 = self; invoke(t120281, NM(1251), SITE(80718), nullptr, uint32_t(0)); }))))))); }); set(self, NM(474), t120283, SITE(80719)); t120283; });
(void)({ const Value t120284 = self; ({ const Value t120285[] = {({ const Value t120286 = self; invoke(t120286, NM(279), SITE(80720), nullptr, uint32_t(0)); }), Value((truthy(at14_55136) ? 0.0 : 20.0))}; invoke(t120284, NM(341), SITE(80721), t120285, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t120287 = self; ({ const Value t120288[] = {(({ Value t120290 = get(self, NM(2766), SITE(80724)); equal(t120290, Value(G.LIVE2_1285)); }) ? (truthy(get(self, NM(770), SITE(80722))) ? TX(6668) : TX(3113)) : ({ Value t120289 = G.WEATHERS_1284; element(t120289, get(self, NM(2766), SITE(80723))); })), Value((truthy(at14_55136) ? 0.0 : 9.0))}; invoke(t120287, NM(341), SITE(80725), t120288, uint32_t(2)); }); });
return undefined;
}
// constructor 46181
Value w8787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_55316 = c[0]; 
(void)({ const Value t121021 = view10_55316; set(self, NM(150), t121021, SITE(81391)); t121021; });
(void)({ const Value t121022 = get(view10_55316, NM(30), SITE(81392)); set(self, NM(30), t121022, SITE(81393)); t121022; });
(void)({ const Value t121023 = get(global(NM(39), SITE(81394)), NM(1252), SITE(81395)); set(self, NM(1251), t121023, SITE(81396)); t121023; });
(void)({ const Value t121024 = Value(array()); set(self, NM(168), t121024, SITE(81397)); t121024; });
(void)({ const Value t121025 = Value(object()); set(self, NM(2610), t121025, SITE(81398)); t121025; });
(void)({ const Value t121026 = construct(global(NM(375), SITE(81399)), nullptr, uint32_t(0)); set(self, NM(1948), t121026, SITE(81400)); t121026; });
(void)({ const Value t121027 = construct(global(NM(375), SITE(81401)), nullptr, uint32_t(0)); set(self, NM(2792), t121027, SITE(81402)); t121027; });
(void)({ const Value t121028 = Value(array()); set(self, NM(1433), t121028, SITE(81403)); t121028; });
(void)({ const Value t121029 = Value(array()); set(self, NM(1320), t121029, SITE(81404)); t121029; });
(void)({ const double t121030 = 0.0; set(self, NM(97), Value(t121030), SITE(81405)); t121030; });
return self;
}
// fly 46242
Value w8793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55353 = c[0]; Value e_55354 = c[1]; 
Value R3_55355 = ({ Value t121120 = G.RATES2_1312; element(t121120, get(e_55354, NM(117), SITE(81516))); }); const Value t121121 = K_55353; needObject(t121121); Value c2_55356 = get(t121121, NM(110), SITE(81517)); double m3_55357 = ({ Value t121123 = get(K_55353, NM(166), SITE(81518)); (num(t121123) / num(({ Value t121122 = get(e_55354, NM(88), SITE(81519)); add(t121122, get(K_55353, NM(257), SITE(81520))); }))); }); Value t_55358 = get(e_55354, NM(104), SITE(81521)); Value x_55359 = ({ const Value t121124 = K_55353; ({ const Value t121125[] = {get(e_55354, NM(90), SITE(81522)), get(e_55354, NM(88), SITE(81523))}; invoke(t121124, NM(268), SITE(81524), t121125, uint32_t(2)); }); }); double hop2_55360 = (truthy(get(R3_55355, NM(800), SITE(81530))) ? ({ double t121127 = std::fabs(std::sin(num(({ double t121126 = (num(t_55358) * 2.6); add(Value(t121126), get(e_55354, NM(1), SITE(81525))); })))); (t121127 * num(get(R3_55355, NM(800), SITE(81526)))); }) : ({ double t121131 = ({ Value t121129 = get(e_55354, NM(167), SITE(81527)); (num(t121129) * (0.8 + (0.35 * num(({ const Value t121128[] = {get(e_55354, NM(1), SITE(81528)), Value(5.0), Value((num(t_55358) * 0.5))}; call(G.noise_30, undefined, t121128, uint32_t(3)); }))))); }); (t121131 + (0.5 * std::sin(num(({ double t121130 = (num(t_55358) * 1.4); add(Value(t121130), get(e_55354, NM(1), SITE(81529))); }))))); }));
if ((less(x_55359, Value((num(get(get(K_55353, NM(212), SITE(81531)), NM(0), SITE(81532))) - (6.0 * m3_55357))), 0) || less(x_55359, add(get(K_55353, NM(272), SITE(81533)), Value((6.0 * m3_55357))), 1))) {
return undefined;
}
Value y_55361 = ({ const Value t121132 = K_55353; ({ const Value t121133[] = {add(({ const Value t121134 = self; ({ const Value t121135[] = {K_55353, get(e_55354, NM(90), SITE(81534)), get(e_55354, NM(88), SITE(81535))}; invoke(t121134, NM(342), SITE(81536), t121135, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_55360))), get(e_55354, NM(88), SITE(81537))}; invoke(t121132, NM(269), SITE(81538), t121133, uint32_t(2)); }); }); Value P14_55362 = Value(function(w8794, "P14", 1, {K_55353, e_55354, self}, 2)); Value ink_55363 = get(K_55353, NM(205), SITE(81539));
if (equal(get(e_55354, NM(117), SITE(81540)), TX(538))) {
{
(void)({ const Value t121137 = ({ const Value t121136[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P14_55362, undefined, t121136, uint32_t(1)); }); set(c2_55356, NM(140), t121137, SITE(81541)); t121137; });
(void)({ const double t121138 = 1.5; set(c2_55356, NM(144), Value(t121138), SITE(81542)); t121138; });
(void)({ const Value t121139 = c2_55356; invoke(t121139, NM(141), SITE(81543), nullptr, uint32_t(0)); });
(void)({ const Value t121140 = K_55353; ({ const Value t121141[] = {c2_55356, x_55359, y_55361, Value(Jmax(4.0, (0.7 * m3_55357))), Value((num(t_55358) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_55358) * 3.0)))), Value(1.0)}; invoke(t121140, NM(1463), SITE(81544), t121141, uint32_t(8)); }); });
(void)({ const Value t121142 = c2_55356; invoke(t121142, NM(145), SITE(81545), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_55354, NM(117), SITE(81546)), TX(441))) {
{
(void)({ const Value t121143 = c2_55356; invoke(t121143, NM(54), SITE(81547), nullptr, uint32_t(0)); });
(void)({ const Value t121144 = c2_55356; ({ const Value t121145[] = {x_55359, y_55361}; invoke(t121144, NM(165), SITE(81548), t121145, uint32_t(2)); }); });
(void)({ const Value t121146 = c2_55356; ({ const Value t121147[] = {Value(({ double t121149 = (0.22 * std::sin(num(({ double t121148 = (num(t_55358) * 0.7); add(Value(t121148), get(e_55354, NM(1), SITE(81549))); })))); (t121149 + (0.1 * std::sin((num(t_55358) * 1.9)))); }))}; invoke(t121146, NM(531), SITE(81550), t121147, uint32_t(1)); }); });
(void)({ const Value t121150 = K_55353; ({ const Value t121151[] = {c2_55356, TX(441), Value(0.0), Value((1.0 * m3_55357)), Value(m3_55357), made(SHAPE(1504), {Value((-num(get(e_55354, NM(625), SITE(81551))))), Value((std::sin((num(t_55358) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_55358) * 7.5))))), ({ const Value t121152[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P14_55362, undefined, t121152, uint32_t(1)); }), ({ const Value t121153[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P14_55362, undefined, t121153, uint32_t(1)); }), ({ const Value t121154[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P14_55362, undefined, t121154, uint32_t(1)); }), ({ const Value t121155[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P14_55362, undefined, t121155, uint32_t(1)); }), ({ const Value t121156[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P14_55362, undefined, t121156, uint32_t(1)); }), ink_55363, Value((num(t_55358) * 1.6)), Value(0.8)})}; invoke(t121150, NM(1464), SITE(81552), t121151, uint32_t(6)); }); });
(void)({ const Value t121157 = c2_55356; invoke(t121157, NM(61), SITE(81553), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t121158 = c2_55356; invoke(t121158, NM(54), SITE(81554), nullptr, uint32_t(0)); });
(void)({ const Value t121159 = c2_55356; ({ const Value t121160[] = {x_55359, y_55361}; invoke(t121159, NM(165), SITE(81555), t121160, uint32_t(2)); }); });
{
Value b_55365 = ({ const Value t121162 = ({ Value t121161 = G.BIG2_1313; element(t121161, get(e_55354, NM(117), SITE(81556))); }); truthy(t121162) ? t121162 : Value(1.0); }); double M7_55366 = (m3_55357 * num(b_55365));
(void)({ const Value t121163 = c2_55356; ({ const Value t121164[] = {Value(M7_55366), Value((-M7_55366))}; invoke(t121163, NM(137), SITE(81557), t121164, uint32_t(2)); }); });
(void)({ const double t121165 = (Jmin(1.0, (M7_55366 / 22.0)) / M7_55366); set(c2_55356, NM(144), Value(t121165), SITE(81558)); t121165; });
}
(void)({ const Value t121167 = ({ const Value t121166 = TX(72); set(c2_55356, NM(139), t121166, SITE(81559)); t121166; }); set(c2_55356, NM(138), t121167, SITE(81560)); t121167; });
(void)({ const Value t121168 = ink_55363; set(c2_55356, NM(140), t121168, SITE(81561)); t121168; });
(void)({ const Value t121169 = self; const Value t121170 = element(t121169, get(e_55354, NM(117), SITE(81562))); ({ const Value t121171[] = {K_55353, e_55354, c2_55356, P14_55362, t_55358, Value(m3_55357)}; call(t121170, t121169, t121171, uint32_t(6)); }); });
(void)({ const Value t121172 = c2_55356; invoke(t121172, NM(61), SITE(81563), nullptr, uint32_t(0)); });
if (truthy(({ const Value t121173 = get(R3_55355, NM(2614), SITE(81564)); !truthy(t121173) ? t121173 : Value(less(get(e_55354, NM(88), SITE(81565)), Value(37.0), 1)); }))) {
(void)({ const Value t121174 = K_55353; ({ const Value t121175[] = {Value(({ Value t121178 = get(e_55354, NM(90), SITE(81566)); (num(t121178) - ({ double t121177 = Jsign(num(({ const Value t121176 = get(e_55354, NM(2794), SITE(81567)); truthy(t121176) ? t121176 : Value(1.0); }))); (t121177 * (2.2 + (0.7 * std::sin((num(t_55358) * 0.8))))); })); })), get(e_55354, NM(88), SITE(81568)), ({ Obj* t121179 = object(5); copyInto(t121179, ({ const Value t121180 = K_55353; ({ const Value t121181[] = {get(e_55354, NM(1), SITE(81569))}; invoke(t121180, NM(330), SITE(81570), t121181, uint32_t(1)); }); })); t121179->put(NM(93), Value((num(t_55358) * 9.5))); t121179->put(NM(311), Value(true)); t121179->put(NM(96), Value(Jsign(num(({ const Value t121182 = get(e_55354, NM(2794), SITE(81571)); truthy(t121182) ? t121182 : Value(1.0); }))))); t121179->put(NM(184), Value(true)); Value{t121179}; })}; invoke(t121174, NM(107), SITE(81572), t121175, uint32_t(3)); }); });
}
return undefined;
}
// function 46937
Value w8844(const Call& c) { (void)c;   const Value K_55609 = c.fn->held_()[0];  Value i_55617 = c[0]; 
return Value((equal(get(i_55617, NM(9), SITE(82306)), TX(17)) && (std::fabs(({ Value t122196 = get(i_55617, NM(64), SITE(82307)); (num(t122196) - num(get(K_55609, NM(827), SITE(82308)))); })) < 95.0)));
}
// heavyOf 47183
Value w8865(const Call& c) { Globals& G = *now_; (void)c;     Value o_55762 = c[0]; 
return (({ Value t122511 = get(o_55762, NM(429), SITE(82551)); equal(t122511, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t122503[] = {Value(({ double t122510 = ({ double t122509 = ({ double t122508 = ({ double t122506 = (1.05 * num(({ const Value t122504[] = {Value(({ Value t122505 = get(o_55762, NM(83), SITE(82544)); (num(t122505) * (1.0 - num(get(o_55762, NM(870), SITE(82545))))); })), Value(0.2), Value(1.0)}; call(G.ease_28, undefined, t122504, uint32_t(3)); }))); (t122506 + (0.3 * num(get(o_55762, NM(429), SITE(82546))))); }); (t122508 + ({ double t122507 = (0.42 * num(get(o_55762, NM(1146), SITE(82547)))); (t122507 * (1.0 - num(get(o_55762, NM(1329), SITE(82548))))); })); }); (t122509 + (0.5 * num(get(o_55762, NM(1237), SITE(82549))))); }); (t122510 + (0.4 * num(get(o_55762, NM(1329), SITE(82550))))); }))}; call(G.clamp_25, undefined, t122503, uint32_t(1)); }));
}
// begin 47200
Value w8868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_55764 = c[0]; Value L3_55765 = c[1]; Value time_55766 = c[2]; Value s2_55767 = c[3]; 
Value dt_55768 = (equal(get(self, NM(105), SITE(82564)), null) ? Value(0.0) : ({ const Value t122522[] = {Value((num(time_55766) - num(get(self, NM(105), SITE(82563))))), Value(0.0), Value(0.2)}; call(G.clamp_25, undefined, t122522, uint32_t(3)); }));
if ((less(dt_55768, Value(0.0), 1) && less(dt_55768, Value(0.2), 0))) {
{
(void)({ const Value t122526 = ({ Value t122525 = ({ const Value t122523 = get(self, NM(939), SITE(82565)); !t122523.none() ? t122523 : Value((1.0 / 60.0)); }); add(t122525, Value(((num(dt_55768) - num(({ const Value t122524 = get(self, NM(939), SITE(82566)); !t122524.none() ? t122524 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(939), t122526, SITE(82567)); t122526; });
(void)({ const Value t122529 = ({ const Value t122527[] = {({ Value t122528 = get(self, NM(877), SITE(82568)); add(t122528, Value(((less(get(self, NM(939), SITE(82569)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_55768)))); }), Value(0.35), Value(1.0)}; call(G.clamp_25, undefined, t122527, uint32_t(3)); }); set(self, NM(877), t122529, SITE(82570)); t122529; });
}
}
(void)({ const Value t122530 = dt_55768; set(self, NM(2367), t122530, SITE(82571)); t122530; });
(void)({ const Value t122531 = time_55766; set(self, NM(105), t122531, SITE(82572)); t122531; });
(void)({ const Value t122532 = s2_55767; set(self, NM(64), t122532, SITE(82573)); t122532; });
(void)({ const Value t122533 = here3_55764; set(self, NM(102), t122533, SITE(82574)); t122533; });
(void)({ const Value t122534 = L3_55765; set(self, NM(154), t122534, SITE(82575)); t122534; });
(void)({ const Value t122535 = self; const Value t122537 = get(t122535, NM(1174), SITE(82576)); const Value t122538 = add(t122537, Value((num(get(here3_55764, NM(245), SITE(82577))) * num(dt_55768)))); set(t122535, NM(1174), t122538, SITE(82578)); t122538; });
(void)({ const Value t122539 = self; const Value t122541 = get(t122539, NM(1879), SITE(82579)); const Value t122542 = add(t122541, Value((num(dt_55768) * (less(get(here3_55764, NM(870), SITE(82582)), Value(0.5), 1) ? (1.3 + ({ double t122543 = (1.1 * num(get(here3_55764, NM(870), SITE(82580)))); (t122543 * num(get(here3_55764, NM(1163), SITE(82581)))); })) : 8.5)))); set(t122539, NM(1879), t122542, SITE(82583)); t122542; });
Value day17_55769 = get(L3_55765, NM(231), SITE(82584)); double r_55770 = ({ Value t122544 = get(here3_55764, NM(83), SITE(82585)); (num(t122544) * (1.0 - num(get(here3_55764, NM(870), SITE(82586))))); }); double sn_55771 = ({ Value t122545 = get(here3_55764, NM(83), SITE(82587)); (num(t122545) * num(get(here3_55764, NM(870), SITE(82588)))); });
Value heavy_55772 = ({ const Value t122546[] = {here3_55764}; call(G.heavyOf_1326, undefined, t122546, uint32_t(1)); }); Value sand3_55773 = get(here3_55764, NM(175), SITE(82589)); Value fog_55774 = ({ const Value t122547[] = {get(here3_55764, NM(1129), SITE(82590)), Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t122547, uint32_t(3)); });
(void)({ const Value t122548 = heavy_55772; set(self, NM(567), t122548, SITE(82591)); t122548; });
(void)({ const Value t122549 = fog_55774; set(self, NM(817), t122549, SITE(82592)); t122549; });
(void)({ day17_55769; undefined; });
(void)({ r_55770; undefined; });
(void)({ sand3_55773; undefined; });
(void)({ const Value t122550 = get(here3_55764, NM(647), SITE(82593)); set(self, NM(2808), t122550, SITE(82594)); t122550; });
(void)({ const double t122554 = ({ double t122553 = Jpow(num(({ const Value t122551[] = {Value((({ double t122552 = std::fabs(num(get(here3_55764, NM(245), SITE(82595)))); Jmax(t122552, (0.5 * num(get(here3_55764, NM(293), SITE(82596))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp_25, undefined, t122551, uint32_t(3)); })), 1.3); (t122553 * (less(get(here3_55764, NM(245), SITE(82597)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2214), Value(t122554), SITE(82598)); t122554; });
(void)({ const double t122555 = sn_55771; set(self, NM(2809), Value(t122555), SITE(82599)); t122555; });
(void)({ const Value t122557 = ({ const Value t122556 = get(here3_55764, NM(1151), SITE(82600)); truthy(t122556) ? t122556 : Value(0.0); }); set(self, NM(1151), t122557, SITE(82601)); t122557; });
{
Value q2_55775 = get(get(get(get(self, NM(30), SITE(82602)), NM(389), SITE(82603)), NM(342), SITE(82604)), NM(220), SITE(82605));
(void)({ const double t122559 = (1.0 + (num(({ const Value t122558[] = {q2_55775, Value(2.0), Value(22.0)}; call(G.ease_28, undefined, t122558, uint32_t(3)); })) * 0.9)); set(self, NM(1396), Value(t122559), SITE(82606)); t122559; });
(void)({ const double t122561 = (1.1 * num(({ const Value t122560[] = {q2_55775, Value(2.0), Value(24.0)}; call(G.ease_28, undefined, t122560, uint32_t(3)); }))); set(self, NM(360), Value(t122561), SITE(82607)); t122561; });
}
(void)({ const Value t122562 = get(self, NM(1023), SITE(82608)); ({ const Value t122563[] = {dt_55768, here3_55764}; invoke(t122562, NM(2364), SITE(82609), t122563, uint32_t(2)); }); });
(void)({ const bool t122564 = true; set(self, NM(1255), Value(t122564), SITE(82610)); t122564; });
return undefined;
}
// function 48843
Value w9024(const Call& c) { (void)c;     Value p2_56975 = c[0]; 
(void)({ const Value t124973 = p2_56975; ({ const Value t124974[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2598)}; invoke(t124973, NM(108), SITE(84396), t124974, uint32_t(5)); }); });
return undefined;
}
// still 49104
Value w9066(const Call& c) { Globals& G = *now_; (void)c;     Value x_57065 = c[0]; Value V3_57066 = c[1]; Value P14_57067 = c[2]; Value s2_57068 = c[3]; 
const Value t125146 = V3_57066; needObject(t125146); Value k_57069 = get(t125146, NM(117), SITE(84498)); Value X_57070 = get(t125146, NM(90), SITE(84499)); Value g_57071 = get(t125146, NM(33), SITE(84500)); Value w_57072 = get(t125146, NM(30), SITE(84501)); Value h4_57073 = get(t125146, NM(167), SITE(84502)); Value B12_57074 = get(V3_57066, NM(67), SITE(84503)); Value R3_57075 = ({ const Value t125147[] = {Value(53.0)}; call(G.rng_1402, undefined, t125147, uint32_t(1)); }); Value p_57076 = ({ const Value t125148[] = {x_57065, k_57069}; construct(G.Pen2_1336, t125148, uint32_t(2)); }); double L3_57077 = (num(w_57072) / num(k_57069)); bool late_57078 = less(get(s2_57068, NM(82), SITE(84504)), Value(18.0), 1);
Value G15_57079 = ({ const Value t125149 = x_57065; ({ const Value t125150[] = {Value(0.0), Value(0.0), Value(0.0), B12_57074}; invoke(t125149, NM(233), SITE(84505), t125150, uint32_t(4)); }); });
(void)({ const Value t125151 = G15_57079; ({ const Value t125152[] = {Value(0.0), (late_57078 ? TX(6899) : TX(6900))}; invoke(t125151, NM(234), SITE(84506), t125152, uint32_t(2)); }); });
(void)({ const Value t125153 = G15_57079; ({ const Value t125154[] = {Value(1.0), (late_57078 ? TX(6901) : TX(6902))}; invoke(t125153, NM(234), SITE(84507), t125154, uint32_t(2)); }); });
(void)({ const Value t125155 = G15_57079; set(x_57065, NM(49), t125155, SITE(84508)); t125155; });
(void)({ const Value t125156 = x_57065; ({ const Value t125157[] = {Value(0.0), Value(0.0), w_57072, B12_57074}; invoke(t125156, NM(243), SITE(84509), t125157, uint32_t(4)); }); });

(void)({ const Value t125158 = p_57076; ({ const Value t125159[] = {Value(0.0), B12_57074, Value(function(w9068, "", 1, {Value(L3_57077), R3_57075, Value(late_57078)}, 2))}; invoke(t125158, NM(6), SITE(84510), t125159, uint32_t(3)); }); });
(void)(G15_57079 = ({ const Value t125160 = x_57065; ({ const Value t125161[] = {Value(0.0), B12_57074, Value(0.0), h4_57073}; invoke(t125160, NM(233), SITE(84511), t125161, uint32_t(4)); }); }));
(void)({ const Value t125162 = G15_57079; ({ const Value t125163[] = {Value(0.0), f9067(TX(6903), TX(6904), late_57078)}; invoke(t125162, NM(234), SITE(84512), t125163, uint32_t(2)); }); });
(void)({ const Value t125164 = G15_57079; ({ const Value t125165[] = {Value(1.0), f9067(TX(6905), TX(6906), late_57078)}; invoke(t125164, NM(234), SITE(84513), t125165, uint32_t(2)); }); });
(void)({ const Value t125166 = G15_57079; set(x_57065, NM(49), t125166, SITE(84514)); t125166; });
(void)({ const Value t125167 = x_57065; ({ const Value t125168[] = {Value(0.0), B12_57074, w_57072, Value((num(h4_57073) - num(B12_57074)))}; invoke(t125167, NM(243), SITE(84515), t125168, uint32_t(4)); }); });
{ double n3_57093 = 0.0;
for (; (n3_57093 < 7.0); (n3_57093 = (n3_57093 + 1.0))) {
{
Value y_57094 = add(B12_57074, Value(({ double t125170 = (num(h4_57073) - num(B12_57074)); (t125170 * Jpow((n3_57093 / 7.0), 1.5)); })));
(void)({ const Value t125171 = TX(6907); set(x_57065, NM(49), t125171, SITE(84516)); t125171; });
(void)({ const Value t125172 = x_57065; ({ const Value t125173[] = {Value(0.0), y_57094, w_57072, Value((2.0 + (n3_57093 * 1.2)))}; invoke(t125172, NM(243), SITE(84517), t125173, uint32_t(4)); }); });
{ double a2_57095 = (num(call(R3_57075, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_57095), w_57072, 0); (void)(a2_57095 = ({ double t125174 = a2_57095; (t125174 + ((0.16 + (0.06 * n3_57093)) * num(k_57069))); }))) {
{
double q2_57096 = ((0.05 + (0.022 * n3_57093)) * num(k_57069));
(void)({ const Value t125177 = f9067(({ Value t125176 = listed({TX(6862), TX(4211), TX(6908)}); element(t125176, std::floor((num(call(R3_57075, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(6909), late_57078); set(x_57065, NM(49), t125177, SITE(84518)); t125177; });
(void)({ const Value t125178 = x_57065; invoke(t125178, NM(141), SITE(84519), nullptr, uint32_t(0)); });
(void)({ const Value t125179 = x_57065; ({ const Value t125180[] = {Value(a2_57095), y_57094, Value(q2_57096), Value(M_PI), G.TAU28_1400}; invoke(t125179, NM(158), SITE(84520), t125180, uint32_t(5)); }); });
(void)({ const Value t125181 = x_57065; ({ const Value t125182[] = {Value((a2_57095 + q2_57096)), Value((num(y_57094) - (q2_57096 * 0.25))), Value((q2_57096 * 0.7)), Value(M_PI), G.TAU28_1400}; invoke(t125181, NM(158), SITE(84521), t125182, uint32_t(5)); }); });
(void)({ const Value t125183 = x_57065; invoke(t125183, NM(143), SITE(84522), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// due2 49779
double f9105(double i_57210, Value e_57207, Value rnd5_57204) { 
double n3_57211 = 0.0;
while (less(element(e_57207, i_57210), Value(0.0), 1)) {
{
(void)({ const Value t125450 = e_57207; const Value t125451 = Value(i_57210); const Value t125452 = element(t125450, t125451); const double t125453 = (num(t125452) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_57204, undefined, nullptr, uint32_t(0))))))))); put(t125450, t125451, Value(t125453)); t125453; });
(n3_57211 = (n3_57211 + 1.0));
}
}
return Jmin(n3_57211, 12.0);
}
// un 50478
Value w9127(const Call& c) { (void)c;     Value s2_57387 = c[0]; Value r_57388 = c[1]; 
Value b_57389 = ({ const Value t125763[] = {s2_57387}; call(global(NM(2830), SITE(84942)), undefined, t125763, uint32_t(1)); }); Value n3_57390 = lengthOf(r_57388, SITE(84943)); Value f3_57391 = ({ const Value t125764[] = {lengthOf(b_57389, SITE(84944))}; construct(global(NM(490), SITE(84945)), t125764, uint32_t(1)); });
{ double i_57392 = 0.0;
for (; ({ double t125766 = i_57392; less(Value(t125766), lengthOf(b_57389, SITE(84946)), 0); }); (i_57392 = (i_57392 + 1.0))) {
{
const Value t125767 = listOf(element(r_57388, Jmod(i_57392, num(n3_57390)))); Value lo_57393 = element(t125767, 0.0); Value hi_57394 = element(t125767, 1.0);
(void)({ double t125772 = i_57392; ({ const Value t125771 = add(lo_57393, Value((({ double t125770 = (num(hi_57394) - num(lo_57393)); (t125770 * num(({ const Value t125768 = b_57389; ({ const Value t125769[] = {Value(i_57392)}; invoke(t125768, NM(132), SITE(84947), t125769, uint32_t(1)); }); }))); }) / 255.0))); put(f3_57391, Value(t125772), t125771); t125771; }); });
}
} }
return f3_57391;
}
// stage 51579
Value w9197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_57707 = c[0]; Value eye4_57708 = c[1]; 
if (truthy(({ Value t126454; t126454 = ({ const Value t126455 = get(get(get(self, NM(30), SITE(85363)), NM(63), SITE(85364)), NM(336), SITE(85365)); if (t126455.none()) goto L126453; ({ const Value t126456[] = {get(i_57707, NM(149), SITE(85366))}; invoke(t126455, NM(249), SITE(85367), t126456, uint32_t(1)); }); }); L126453: t126454; }))) {
{
Value m4_57711 = ({ const Value t126458 = self; Value t126457 = get(t126458, NM(2841), SITE(85368)); if (!truthy(t126457)) { t126457 = construct(global(NM(375), SITE(85370)), nullptr, uint32_t(0)); set(t126458, NM(2841), t126457, SITE(85369)); } t126457; });
Value g2_57712 = ({ const Value t126459 = m4_57711; ({ const Value t126460[] = {get(i_57707, NM(64), SITE(85371))}; invoke(t126459, NM(159), SITE(85372), t126460, uint32_t(1)); }); });
if (!truthy(g2_57712)) {
{
Value H6_57713 = add(({ const Value t126461 = get(self, NM(30), SITE(85373)); ({ const Value t126462[] = {get(i_57707, NM(64), SITE(85374))}; invoke(t126461, NM(344), SITE(85375), t126462, uint32_t(1)); }); }), eye4_57708); Value tan_57714 = Value(function(w9198, "tan", 1, {i_57707, H6_57713, self}, 2));
Value z_57715 = Value((less(get(i_57707, NM(88), SITE(85376)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_57717 = get(i_57707, NM(88), SITE(85377));
for (; ({ Value t126464 = q2_57717; less(t126464, z_57715, 1); }); (void)(q2_57717 = Value((num(q2_57717) * 0.94)))) {
{
bool ok2_57718 = true;
{ double p_57719 = 53.0;
for (; (({ double t126466 = p_57719; (t126466 < (num(q2_57717) - 1.0)); }) && ok2_57718); (void)(p_57719 = (p_57719 * 1.06))) {
if (({ Value t126469 = ({ const Value t126467[] = {Value(p_57719)}; call(tan_57714, undefined, t126467, uint32_t(1)); }); less(t126469, add(({ const Value t126468[] = {q2_57717}; call(tan_57714, undefined, t126468, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_57718 = false);
}
} }
if (ok2_57718) {
{
(void)(z_57715 = q2_57717);
break;
}
}
}
} }
if (less(get(m4_57711, NM(160), SITE(85378)), Value(300.0), 1)) {
(void)({ const Value t126470 = m4_57711; invoke(t126470, NM(161), SITE(85379), nullptr, uint32_t(0)); });
}
(void)({ const Value t126471 = m4_57711; ({ const Value t126472[] = {get(i_57707, NM(64), SITE(85380)), (g2_57712 = ({ Obj* t126473 = object(2); copyInto(t126473, i_57707); t126473->put(NM(88), z_57715); Value{t126473}; }))}; invoke(t126471, NM(162), SITE(85381), t126472, uint32_t(2)); }); });
}
}
return g2_57712;
}
}
if (((!truthy(get(get(get(self, NM(30), SITE(85382)), NM(63), SITE(85383)), NM(585), SITE(85384))) || equal(get(i_57707, NM(149), SITE(85385)), TX(174))) || less(get(i_57707, NM(88), SITE(85386)), Value(130.0), 0))) {
return i_57707;
}
Value m3_57709 = ({ const Value t126475 = self; Value t126474 = get(t126475, NM(2841), SITE(85387)); if (!truthy(t126474)) { t126474 = construct(global(NM(375), SITE(85389)), nullptr, uint32_t(0)); set(t126475, NM(2841), t126474, SITE(85388)); } t126474; });
Value g_57710 = ({ const Value t126476 = m3_57709; ({ const Value t126477[] = {get(i_57707, NM(64), SITE(85390))}; invoke(t126476, NM(159), SITE(85391), t126477, uint32_t(1)); }); });
if (!truthy(g_57710)) {
{
Value z_57720 = undefined; Value what_57721 = get(i_57707, NM(149), SITE(85392));
Value H6_57722 = add(({ const Value t126478 = get(self, NM(30), SITE(85393)); ({ const Value t126479[] = {get(i_57707, NM(64), SITE(85394))}; invoke(t126478, NM(344), SITE(85395), t126479, uint32_t(1)); }); }), eye4_57708); Value tan_57723 = Value(function(w9199, "tan", 1, {i_57707, H6_57722, self}, 2)); Value tall_57724 = ({ const Value t126485 = ({ const Value t126484 = ({ Value t126481; t126481 = ({ const Value t126482 = get(get(get(self, NM(30), SITE(85396)), NM(63), SITE(85397)), NM(983), SITE(85398)); if (t126482.none()) goto L126480; element(t126482, get(i_57707, NM(149), SITE(85399))); }); L126480: t126481; }); truthy(t126484) ? t126484 : ({ Value t126483 = made(SHAPE(1526), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t126483, get(i_57707, NM(149), SITE(85400))); }); }); truthy(t126485) ? t126485 : Value(60.0); });
{ Value q2_57731 = get(i_57707, NM(88), SITE(85401));
for (; ({ Value t126487 = q2_57731; less(t126487, Value(Jmax(120.0, (num(get(i_57707, NM(88), SITE(85402))) * 0.36))), 3); }); (void)(q2_57731 = Value((num(q2_57731) * 0.93)))) {
if (f9200(q2_57731, tall_57724, tan_57723)) {
{
(void)(z_57720 = q2_57731);
break;
}
}
} }
if (!truthy(z_57720)) {
{
{ double q2_57732 = 140.0;
for (; (q2_57732 >= 60.0); (void)(q2_57732 = (q2_57732 * 0.95))) {
if (f9200(Value(q2_57732), Value(2.0), tan_57723)) {
{
(void)(z_57720 = Value(q2_57732));
(void)(what_57721 = (less(({ const Value t126489[] = {get(get(self, NM(30), SITE(85403)), NM(86), SITE(85404)), Value(990.0), get(i_57707, NM(86), SITE(85405))}; call(G.hash_29, undefined, t126489, uint32_t(3)); }), Value(0.75), 0) ? TX(6956) : TX(1782)));
break;
}
}
} }
}
}
if (less(get(m3_57709, NM(160), SITE(85406)), Value(300.0), 1)) {
(void)({ const Value t126490 = m3_57709; invoke(t126490, NM(161), SITE(85407), nullptr, uint32_t(0)); });
}
(void)({ const Value t126491 = m3_57709; ({ const Value t126492[] = {get(i_57707, NM(64), SITE(85408)), (g_57710 = ({ Obj* t126493 = object(3); copyInto(t126493, i_57707); t126493->put(NM(88), ({ const Value t126494 = z_57720; truthy(t126494) ? t126494 : get(i_57707, NM(88), SITE(85409)); })); t126493->put(NM(149), (truthy(z_57720) ? what_57721 : get(i_57707, NM(149), SITE(85410)))); Value{t126493}; }))}; invoke(t126491, NM(162), SITE(85411), t126492, uint32_t(2)); }); });
}
}
return g_57710;
}
// cliffabbey 56850
Value w9306(const Call& c) { Globals& G = *now_; (void)c;     Value K_58495 = c[0]; Value i_58496 = c[1]; Value T4_58497 = c[2]; 
Value g_58498 = ({ const Value t128385 = K_58495; ({ const Value t128386[] = {Value(0.55), get(T4_58497, NM(200), SITE(86503))}; invoke(t128385, NM(356), SITE(86504), t128386, uint32_t(2)); }); }); Value P14_58499 = f92(K_58495, T4_58497, made(SHAPE(1233), {g_58498, Value((less(({ const Value t128387 = T4_58497; ({ const Value t128388[] = {Value(1.0)}; invoke(t128387, NM(108), SITE(86505), t128388, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_58500 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_58503 = 0.0;
for (; (e_58503 <= 30.0); (e_58503 = (e_58503 + 1.0))) {
{
double u_58504 = (e_58503 / 30.0);
(void)({ const Value t128390 = l_58500; ({ const Value t128391[] = {listed({Value((((-140.0) + (280.0 * u_58504)) + (5.0 * (num(({ const Value t128392[] = {get(i_58496, NM(86), SITE(86506)), Value(e_58503), Value(5.0)}; call(G.hash_29, undefined, t128392, uint32_t(3)); })) - 0.5)))), Value(({ double t128395 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_58504))))) + (30.0 * num(({ const Value t128393[] = {get(i_58496, NM(86), SITE(86507)), Value(4.0), Value((u_58504 * 6.0))}; call(G.noise_30, undefined, t128393, uint32_t(3)); })))); (t128395 + (13.0 * (num(({ const Value t128394[] = {get(i_58496, NM(86), SITE(86508)), Value(e_58503)}; call(G.hash_29, undefined, t128394, uint32_t(2)); })) - 0.5))); }))})}; invoke(t128390, NM(5), SITE(86509), t128391, uint32_t(1)); }); });
}
} }
(void)({ const Value t128396 = l_58500; ({ const Value t128397[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t128396, NM(5), SITE(86510), t128397, uint32_t(1)); }); });
(void)({ const Value t128398 = P14_58499; ({ const Value t128399[] = {l_58500, ({ const Value t128400 = K_58495; ({ const Value t128401[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t128400, NM(253), SITE(86511), t128401, uint32_t(2)); }); })}; invoke(t128398, NM(211), SITE(86512), t128399, uint32_t(2)); }); });
if (less(get(K_58495, NM(307), SITE(86513)), Value(0.3), 1)) {
(void)({ const Value t128402[] = {K_58495, P14_58499, ({ const Value t128403 = l_58500; ({ const Value t128404[] = {Value(2.0), Value((-2.0))}; invoke(t128403, NM(197), SITE(86514), t128404, uint32_t(2)); }); }), Value(function(w9307, "", 1, {i_58496, K_58495}, 2))}; call(G.cap_436, undefined, t128402, uint32_t(4)); });
}
Value v_58501 = Value(array());
{ double e_58506 = 0.0;
for (; (e_58506 < 16.0); (e_58506 = (e_58506 + 1.0))) {
{
double a2_58507 = ({ double t128407 = ((-110.0) + (e_58506 * 15.0)); (t128407 + (8.0 * num(({ const Value t128406[] = {get(i_58496, NM(86), SITE(86515)), Value(e_58506), Value(6.0)}; call(G.hash_29, undefined, t128406, uint32_t(3)); })))); }); double j_58508 = (Jround((((a2_58507 + 140.0) / 280.0) * 30.0)) + 1.0); double b_58509 = ({ double t128409 = (num(element(element(l_58500, j_58508), 1.0)) - 8.0); Jmin(t128409, (66.0 + (80.0 * num(({ const Value t128408[] = {get(i_58496, NM(86), SITE(86516)), Value(e_58506), Value(2.0)}; call(G.hash_29, undefined, t128408, uint32_t(3)); }))))); }); double d_58510 = (14.0 + (18.0 * num(({ const Value t128410[] = {get(i_58496, NM(86), SITE(86517)), Value(e_58506), Value(7.0)}; call(G.hash_29, undefined, t128410, uint32_t(3)); }))));
if ((((a2_58507 < (-58.0)) || (a2_58507 > 60.0)) || ((b_58509 - d_58510) > 78.0))) {
(void)({ const Value t128411 = v_58501; ({ const Value t128412[] = {listed({listed({Value(a2_58507), Value(b_58509)}), listed({Value((a2_58507 + 1.5)), Value((b_58509 - (d_58510 * 0.5)))}), listed({Value(((a2_58507 + (6.0 * num(({ const Value t128413[] = {get(i_58496, NM(86), SITE(86518)), Value(e_58506), Value(8.0)}; call(G.hash_29, undefined, t128413, uint32_t(3)); })))) - 1.0)), Value((b_58509 - d_58510))})})}; invoke(t128411, NM(5), SITE(86519), t128412, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t128414 = P14_58499; ({ const Value t128415[] = {v_58501, ({ const Value t128416 = K_58495; ({ const Value t128417[] = {G.BLACK2_277, Value(0.28)}; invoke(t128416, NM(198), SITE(86520), t128417, uint32_t(2)); }); }), Value(0.8)}; invoke(t128414, NM(213), SITE(86521), t128415, uint32_t(3)); }); });
Value w_58502 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t128418 = P14_58499; ({ const Value t128419[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_58502}; invoke(t128418, NM(212), SITE(86522), t128419, uint32_t(5)); }); });
(void)({ const Value t128420 = P14_58499; ({ const Value t128421[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_58496, NM(86), SITE(86523))}; invoke(t128420, NM(222), SITE(86524), t128421, uint32_t(9)); }); });
(void)({ const Value t128422 = P14_58499; ({ const Value t128423[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t128424 = P14_58499; ({ const Value t128425[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t128424, NM(217), SITE(86525), t128425, uint32_t(1)); }); })}; invoke(t128422, NM(211), SITE(86526), t128423, uint32_t(2)); }); });
(void)({ const Value t128426[] = {P14_58499, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_58496, NM(86), SITE(86527)), Value(1.0), w_58502}; call(G.bell3_1617, undefined, t128426, uint32_t(8)); });
(void)({ const Value t128427 = P14_58499; ({ const Value t128428[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t128427, NM(211), SITE(86528), t128428, uint32_t(2)); }); });
(void)({ const Value t128429 = P14_58499; ({ const Value t128430[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t128429, NM(213), SITE(86529), t128430, uint32_t(3)); }); });
(void)({ const Value t128431 = P14_58499; ({ const Value t128432[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t128431, NM(220), SITE(86530), t128432, uint32_t(3)); }); });
{ double e_58511 = 0.0;
for (; (e_58511 < 14.0); (e_58511 = (e_58511 + 1.0))) {
(void)({ const Value t128434 = P14_58499; ({ const Value t128435[] = {Value(((-136.0) + (e_58511 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t128436 = T4_58497; ({ const Value t128437[] = {Value(8.0), Value(e_58511)}; invoke(t128436, NM(108), SITE(86531), t128437, uint32_t(2)); }); }))))), TX(92), Value(e_58511)}; invoke(t128434, NM(229), SITE(86532), t128435, uint32_t(5)); }); });
} }
return undefined;
}
// regions4 57680
Value w9425(const Call& c) { Globals& G = *now_; (void)c;     Value old3_59011 = c[0]; Value shape11_59012 = c[1]; 
const Value t129550 = old3_59011; needObject(t129550); Value valley4_59013 = get(t129550, NM(278), SITE(87233)); Value village_59014 = get(t129550, NM(1937), SITE(87234)); Value pass2_59015 = get(t129550, NM(396), SITE(87235)); Value high4_59016 = get(t129550, NM(407), SITE(87236)); Value water5_59017 = made(SHAPE(1538), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1539), {({ Obj* t129551 = object(32); copyInto(t129551, valley4_59013); copyInto(t129551, water5_59017); t129551->put(NM(18), TX(6982)); t129551->put(NM(401), add(get(G.LEVEL3_1657, NM(1492), SITE(87237)), Value(8.0))); t129551->put(NM(24), Value(2600.0)); t129551->put(NM(454), Value(4.0)); t129551->put(NM(376), listed({Value(320.0), Value(440.0)})); t129551->put(NM(455), Value(2.4)); t129551->put(NM(260), Value(7.0)); t129551->put(NM(108), listed({Value(240.0), Value(1500.0)})); t129551->put(NM(416), Value(0.2)); t129551->put(NM(420), Value(13.0)); t129551->put(NM(245), Value(2.2)); t129551->put(NM(402), add(get(G.LEVEL3_1657, NM(1492), SITE(87238)), Value(5.0))); t129551->put(NM(326), Value((-0.05))); t129551->put(NM(400), made(SHAPE(1044), {get(G.LEVEL3_1657, NM(1492), SITE(87239))})); t129551->put(NM(316), get(G.BANK2_1658, NM(1492), SITE(87240))); t129551->put(NM(2853), Value(true)); t129551->put(NM(448), Value(80.0)); t129551->put(NM(880), Value(0.52)); t129551->put(NM(636), listed({add(get(G.LEVEL3_1657, NM(1492), SITE(87241)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t129551->put(NM(1790), get(G.SHAPE2_1662, NM(1492), SITE(87242))); t129551->put(NM(1447), Value(0.1)); t129551->put(NM(14), Value(1.2)); t129551->put(NM(342), listed({Value(92.0), Value(114.0), Value(58.0)})); t129551->put(NM(831), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t129551->put(NM(1393), Value(0.2)); t129551->put(NM(434), listed({listed({TX(6983), Value(500.0), Value(900.0)}), listed({TX(6984), Value(500.0), Value(900.0)}), listed({TX(6985), Value(180.0), Value(252.0)}), listed({TX(6986), Value(250.0), Value(258.0)}), listed({TX(1864), Value(110.0), Value(170.0)}), listed({TX(6984), Value(500.0), Value(900.0)}), listed({TX(6987), Value(500.0), Value(900.0)}), listed({TX(6988), Value(160.0), Value(252.0)}), listed({TX(6983), Value(500.0), Value(900.0)}), listed({TX(6989), Value(270.0), Value(420.0)}), listed({TX(6985), Value(160.0), Value(252.0)})})); t129551->put(NM(874), Value(function(w9426, "species", 1, {}, 2))); t129551->put(NM(470), listed({listed({TX(6242), Value(2.0)}), listed({TX(6244), Value(2.4)}), listed({TX(6990), Value(1.4)}), listed({TX(6991), Value(1.0)})})); t129551->put(NM(1115), listed({listed({TX(6992), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6993), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6994), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(6995), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1683}), listed({TX(6996), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6997), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(6998), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(6999), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_1686}), listed({TX(1792), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1797), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1794), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1681}), listed({TX(6252), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(7000), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7001), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_1685}), listed({TX(6251), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1681})})); t129551->put(NM(1414), listed({listed({TX(7002), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1681}), listed({TX(1060), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(1068), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(6253), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1681})})); Value{t129551}; }), ({ Obj* t129552 = object(9); copyInto(t129552, village_59014); t129552->put(NM(18), TX(7003)); t129552->put(NM(425), TX(7004)); t129552->put(NM(874), Value(function(w9427, "species", 1, {}, 2))); t129552->put(NM(420), Value(6.0)); t129552->put(NM(434), listed({listed({TX(1864), Value(120.0), Value(200.0)}), listed({TX(6984), Value(200.0), Value(380.0)}), listed({TX(6987), Value(140.0), Value(260.0)})})); t129552->put(NM(470), listed({listed({TX(6244), Value(3.0)}), listed({TX(6243), Value(2.0)}), listed({TX(6242), Value(1.4)})})); t129552->put(NM(1115), listed({listed({TX(6992), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6252), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(6996), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6995), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1683}), listed({TX(6994), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(1792), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6256), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6997), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(7001), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1685}), listed({TX(6253), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(3491), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_1681}), listed({TX(2114), Value(1.0), Value(0.0), Value(0.0)})})); t129552->put(NM(1414), listed({listed({TX(1060), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(7002), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1681}), listed({TX(1068), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1681})})); Value{t129552}; }), ({ Obj* t129553 = object(27); copyInto(t129553, valley4_59013); copyInto(t129553, water5_59017); t129553->put(NM(18), TX(7005)); t129553->put(NM(401), add(get(G.LEVEL3_1657, NM(2856), SITE(87243)), Value(8.0))); t129553->put(NM(24), Value(2800.0)); t129553->put(NM(454), Value(4.0)); t129553->put(NM(376), listed({Value(340.0), Value(460.0)})); t129553->put(NM(455), Value(2.4)); t129553->put(NM(260), Value(6.0)); t129553->put(NM(108), listed({Value(300.0), Value(1900.0)})); t129553->put(NM(416), Value(0.3)); t129553->put(NM(420), Value(12.0)); t129553->put(NM(245), Value(3.0)); t129553->put(NM(402), add(get(G.LEVEL3_1657, NM(2856), SITE(87244)), Value(5.0))); t129553->put(NM(326), Value((-0.03))); t129553->put(NM(400), made(SHAPE(1044), {get(G.LEVEL3_1657, NM(2856), SITE(87245))})); t129553->put(NM(316), get(G.BANK2_1658, NM(2856), SITE(87246))); t129553->put(NM(880), Value(0.4)); t129553->put(NM(636), listed({add(get(G.LEVEL3_1657, NM(2856), SITE(87247)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t129553->put(NM(1790), get(G.SHAPE2_1662, NM(2856), SITE(87248))); t129553->put(NM(62), Value(0.14)); t129553->put(NM(873), Value(0.36)); t129553->put(NM(1447), Value(0.4)); t129553->put(NM(434), listed({listed({TX(6250), Value(160.0), Value(252.0)}), listed({TX(7006), Value(250.0), Value(258.0)}), listed({TX(7007), Value(128.0), Value(129.0)}), listed({TX(6988), Value(160.0), Value(252.0)}), listed({TX(6989), Value(270.0), Value(420.0)}), listed({TX(7008), Value(500.0), Value(900.0)}), listed({TX(6250), Value(150.0), Value(240.0)}), listed({TX(6987), Value(500.0), Value(900.0)}), listed({TX(1866), Value(104.0), Value(128.0)}), listed({TX(7008), Value(500.0), Value(900.0)}), listed({TX(1782), Value(104.0), Value(126.0)})})); t129553->put(NM(470), listed({listed({TX(6242), Value(2.0)}), listed({TX(6990), Value(2.0)}), listed({TX(6244), Value(1.6)}), listed({TX(6991), Value(1.6)}), listed({TX(6245), Value(1.0)})})); t129553->put(NM(1115), listed({listed({TX(6270), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(6993), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7009), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(7010), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(7011), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1797), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1794), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1681}), listed({TX(1792), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6999), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_1686}), listed({TX(6251), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(6252), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(6974), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1682}), listed({TX(6978), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6448), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1683})})); t129553->put(NM(1414), listed({listed({TX(724), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(7012), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1683}), listed({TX(2197), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1681})})); Value{t129553}; }), ({ Obj* t129554 = object(32); copyInto(t129554, valley4_59013); copyInto(t129554, water5_59017); t129554->put(NM(18), TX(7013)); t129554->put(NM(401), add(get(G.LEVEL3_1657, NM(2852), SITE(87249)), Value(11.0))); t129554->put(NM(24), Value(2800.0)); t129554->put(NM(454), Value(4.0)); t129554->put(NM(376), listed({Value(360.0), Value(500.0)})); t129554->put(NM(455), Value(2.2)); t129554->put(NM(260), Value(5.0)); t129554->put(NM(108), listed({Value(340.0), Value(2200.0)})); t129554->put(NM(416), Value(0.35)); t129554->put(NM(420), Value(12.0)); t129554->put(NM(245), Value(3.4)); t129554->put(NM(402), add(get(G.LEVEL3_1657, NM(2852), SITE(87250)), Value(7.0))); t129554->put(NM(326), Value(0.12)); t129554->put(NM(400), made(SHAPE(1044), {get(G.LEVEL3_1657, NM(2852), SITE(87251))})); t129554->put(NM(316), get(G.BANK2_1658, NM(2852), SITE(87252))); t129554->put(NM(1649), Value(true)); t129554->put(NM(2561), Value(true)); t129554->put(NM(636), listed({add(get(G.LEVEL3_1657, NM(2852), SITE(87253)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t129554->put(NM(1790), get(G.SHAPE2_1662, NM(2852), SITE(87254))); t129554->put(NM(1331), listed({Value(96.0), Value(122.0), Value(60.0)})); t129554->put(NM(342), listed({Value(94.0), Value(116.0), Value(58.0)})); t129554->put(NM(831), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t129554->put(NM(1393), Value(0.1)); t129554->put(NM(873), Value(0.18)); t129554->put(NM(62), Value(0.12)); t129554->put(NM(434), listed({listed({TX(7014), Value(520.0), Value(860.0)}), listed({TX(7015), Value(260.0), Value(520.0)}), listed({TX(1866), Value(200.0), Value(340.0)}), listed({TX(7015), Value(320.0), Value(620.0)}), listed({TX(7016), Value(170.0), Value(240.0)}), listed({TX(178), Value(460.0), Value(800.0)}), listed({TX(7017), Value(700.0), Value(1100.0)}), listed({TX(7018), Value(700.0), Value(1100.0)}), listed({TX(7015), Value(240.0), Value(420.0)}), listed({TX(6989), Value(270.0), Value(420.0)})})); t129554->put(NM(874), Value(function(w9428, "species", 1, {}, 2))); t129554->put(NM(470), listed({listed({TX(6990), Value(2.0)}), listed({TX(6244), Value(1.6)}), listed({TX(7019), Value(2.0)}), listed({TX(6245), Value(1.0)}), listed({TX(2178), Value(0.6)})})); t129554->put(NM(1115), listed({listed({TX(7020), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_1684}), listed({TX(7021), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7022), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_1684}), listed({TX(7023), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7024), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1794), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1681}), listed({TX(1792), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1797), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7000), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1781), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(6251), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(7025), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(7026), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1683}), listed({TX(7011), Value(0.8), Value(0.0), Value(0.0)})})); t129554->put(NM(1414), listed({listed({TX(7027), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1683}), listed({TX(2197), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(7001), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1685})})); Value{t129554}; }), ({ Obj* t129555 = object(27); copyInto(t129555, high4_59016); t129555->put(NM(18), TX(7028)); t129555->put(NM(401), Value(1560.0)); t129555->put(NM(24), Value(3400.0)); t129555->put(NM(454), Value(26.0)); t129555->put(NM(376), listed({Value(340.0), Value(480.0)})); t129555->put(NM(455), Value(5.0)); t129555->put(NM(260), Value(5.6)); t129555->put(NM(394), Value(55.0)); t129555->put(NM(395), Value(26.0)); t129555->put(NM(108), listed({Value(220.0), Value(1500.0)})); t129555->put(NM(416), Value(0.28)); t129555->put(NM(245), Value(4.4)); t129555->put(NM(326), Value(0.02)); t129555->put(NM(1362), Value(true)); t129555->put(NM(1790), get(G.SHAPE2_1662, NM(2857), SITE(87255))); t129555->put(NM(275), Value(1300.0)); t129555->put(NM(435), Value(2400.0)); t129555->put(NM(636), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t129555->put(NM(342), listed({Value(94.0), Value(118.0), Value(60.0)})); t129555->put(NM(831), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t129555->put(NM(873), Value(0.3)); t129555->put(NM(1340), Value(0.2)); t129555->put(NM(434), listed({listed({TX(7029), Value(1810.0), Value(1900.0)}), listed({TX(7030), Value(140.0), Value(280.0)}), listed({TX(7031), Value(1810.0), Value(1900.0)}), listed({TX(7032), Value(920.0), Value(1000.0)}), listed({TX(1866), Value(150.0), Value(260.0)}), listed({TX(7033), Value(420.0), Value(760.0)}), listed({TX(7031), Value(1810.0), Value(1900.0)}), listed({TX(7030), Value(160.0), Value(320.0)}), listed({TX(7034), Value(320.0), Value(640.0)}), listed({TX(7032), Value(1810.0), Value(1900.0)}), listed({TX(7029), Value(1810.0), Value(1900.0)}), listed({TX(7035), Value(500.0), Value(900.0)}), listed({TX(1864), Value(180.0), Value(300.0)})})); t129555->put(NM(874), Value(function(w9429, "species", 1, {}, 2))); t129555->put(NM(1115), listed({listed({TX(6270), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_1681}), listed({TX(968), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_1680}), listed({TX(7036), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(6977), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(7037), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_1681}), listed({TX(7038), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(7039), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7040), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_1681}), listed({TX(1794), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1681}), listed({TX(1792), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(719), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1681}), listed({TX(7041), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1681}), listed({TX(7042), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1682}), listed({TX(7043), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_1682}), listed({TX(6251), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(7000), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1805), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_1680}), listed({TX(7044), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1681}), listed({TX(611), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1681}), listed({TX(7045), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t129555->put(NM(1414), listed({listed({TX(7046), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1680}), listed({TX(7047), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_1684}), listed({TX(7002), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1681}), listed({TX(7048), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_1681})})); Value{t129555}; }), ({ Obj* t129556 = object(34); copyInto(t129556, high4_59016); t129556->put(NM(18), TX(7049)); t129556->put(NM(479), Value(0.9)); t129556->put(NM(401), Value(1960.0)); t129556->put(NM(24), Value(3200.0)); t129556->put(NM(454), Value(22.0)); t129556->put(NM(376), listed({Value(320.0), Value(460.0)})); t129556->put(NM(455), Value(6.0)); t129556->put(NM(260), Value(5.8)); t129556->put(NM(394), Value(30.0)); t129556->put(NM(395), Value(20.0)); t129556->put(NM(108), listed({Value(160.0), Value(900.0)})); t129556->put(NM(416), Value(0.24)); t129556->put(NM(245), Value(6.0)); t129556->put(NM(326), Value(0.0)); t129556->put(NM(2762), Value(true)); t129556->put(NM(1790), get(G.SHAPE2_1662, NM(589), SITE(87256))); t129556->put(NM(275), Value(1000.0)); t129556->put(NM(435), Value(1900.0)); t129556->put(NM(636), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t129556->put(NM(342), listed({Value(120.0), Value(121.0), Value(112.0)})); t129556->put(NM(831), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t129556->put(NM(1393), Value(0.06)); t129556->put(NM(873), Value(0.1)); t129556->put(NM(62), Value(0.0)); t129556->put(NM(1340), Value(0.3)); t129556->put(NM(1390), listed({Value(138.0), Value(142.0), Value(104.0)})); t129556->put(NM(1331), listed({Value(120.0), Value(118.0), Value(112.0)})); t129556->put(NM(1405), Value(1500.0)); t129556->put(NM(411), Value(true)); t129556->put(NM(434), listed({listed({TX(7050), Value(1810.0), Value(1900.0)}), listed({TX(174), Value(430.0), Value(470.0)}), listed({TX(7051), Value(320.0), Value(640.0)}), listed({TX(7050), Value(1810.0), Value(1900.0)}), listed({TX(7050), Value(1810.0), Value(1900.0)}), listed({TX(7034), Value(320.0), Value(640.0)}), listed({TX(6955), Value(1300.0), Value(1750.0)}), listed({TX(7052), Value(420.0), Value(760.0)}), listed({TX(7035), Value(500.0), Value(900.0)})})); t129556->put(NM(874), Value(function(w9430, "species", 1, {}, 2))); t129556->put(NM(1115), listed({listed({TX(7053), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7037), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_1681}), listed({TX(7041), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_1681}), listed({TX(469), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_1680}), listed({TX(1805), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_1680}), listed({TX(7054), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(7045), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7038), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1794), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1681}), listed({TX(1792), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(611), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_1681}), listed({TX(7055), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7056), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1682}), listed({TX(6977), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(1797), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6978), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1681})})); t129556->put(NM(1414), listed({listed({TX(7048), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_1681}), listed({TX(7057), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_1682}), listed({TX(724), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_1681})})); Value{t129556}; }), ({ Obj* t129557 = object(22); copyInto(t129557, high4_59016); t129557->put(NM(18), TX(7058)); t129557->put(NM(479), Value(0.85)); t129557->put(NM(401), Value(1770.0)); t129557->put(NM(454), Value(12.0)); t129557->put(NM(24), Value(4000.0)); t129557->put(NM(260), Value(5.0)); t129557->put(NM(108), listed({Value(300.0), Value(2000.0)})); t129557->put(NM(416), Value(0.42)); t129557->put(NM(326), Value((-0.04))); t129557->put(NM(275), Value(1300.0)); t129557->put(NM(435), Value(2400.0)); t129557->put(NM(873), Value(0.62)); t129557->put(NM(62), Value(0.05)); t129557->put(NM(1340), Value(0.06)); t129557->put(NM(636), listed({Value(1500.0), Value(2150.0), G.larchwood_1688})); t129557->put(NM(342), listed({Value(104.0), Value(116.0), Value(66.0)})); t129557->put(NM(831), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t129557->put(NM(434), listed({listed({TX(7059), Value(300.0), Value(560.0)}), listed({TX(7060), Value(420.0), Value(760.0)}), listed({TX(174), Value(430.0), Value(470.0)}), listed({TX(7016), Value(220.0), Value(400.0)}), listed({TX(7059), Value(340.0), Value(620.0)}), listed({TX(1866), Value(150.0), Value(260.0)}), listed({TX(7030), Value(150.0), Value(300.0)}), listed({TX(174), Value(430.0), Value(470.0)}), listed({TX(7052), Value(520.0), Value(820.0)}), listed({TX(7034), Value(340.0), Value(700.0)})})); t129557->put(NM(874), Value(function(w9431, "species", 1, {}, 2))); t129557->put(NM(1115), listed({listed({TX(6973), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_1682}), listed({TX(7042), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1682}), listed({TX(7061), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_1682}), listed({TX(7062), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1681}), listed({TX(6270), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_1681}), listed({TX(1803), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1804), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w9432, "", 1, {}, 2))}), listed({TX(1794), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1681}), listed({TX(6977), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(7041), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1681}), listed({TX(7036), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(7063), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_1681}), listed({TX(7064), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_1680}), listed({TX(7011), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1792), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1797), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6978), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(611), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1681}), listed({TX(968), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_1680})})); t129557->put(NM(1414), listed({listed({TX(724), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_1681}), listed({TX(7057), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_1682}), listed({TX(7046), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1680}), listed({TX(7002), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1681})})); Value{t129557}; }), ({ Obj* t129558 = object(16); copyInto(t129558, pass2_59015); t129558->put(NM(18), TX(7065)); t129558->put(NM(411), Value(false)); t129558->put(NM(342), listed({Value(104.0), Value(110.0), Value(82.0)})); t129558->put(NM(831), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t129558->put(NM(1331), listed({Value(112.0), Value(114.0), Value(100.0)})); t129558->put(NM(873), Value(0.3)); t129558->put(NM(1340), Value(0.62)); t129558->put(NM(636), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t129558->put(NM(1790), ({ const Value t129559[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_59012, undefined, t129559, uint32_t(4)); })); t129558->put(NM(396), ({ Obj* t129560 = object(3); copyInto(t129560, get(pass2_59015, NM(396), SITE(87257))); t129560->put(NM(399), listed({Value(1960.0), Value(2360.0)})); t129560->put(NM(408), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t129560}; })); t129558->put(NM(428), listed({listed({TX(44), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(45), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(46), Value(2.0), Value(80.0), Value(300.0)})})); t129558->put(NM(434), listed({listed({TX(6955), Value(1300.0), Value(1750.0)}), listed({TX(7033), Value(360.0), Value(700.0)}), listed({TX(174), Value(430.0), Value(470.0)}), listed({TX(7017), Value(640.0), Value(1100.0)}), listed({TX(7034), Value(320.0), Value(640.0)}), listed({TX(6954), Value(340.0), Value(700.0)}), listed({TX(6956), Value(190.0), Value(420.0)}), listed({TX(7051), Value(300.0), Value(600.0)}), listed({TX(7052), Value(420.0), Value(760.0)}), listed({TX(7018), Value(760.0), Value(1200.0)}), listed({TX(7016), Value(260.0), Value(460.0)})})); t129558->put(NM(874), Value(function(w9433, "species", 3, {}, 2))); t129558->put(NM(1115), listed({listed({TX(7066), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7067), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(6978), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(7054), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(6251), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(7041), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w9434, "", 1, {}, 2))}), listed({TX(469), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w9435, "", 1, {}, 2))}), listed({TX(7068), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_1681}), listed({TX(6270), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w9436, "", 1, {}, 2))}), listed({TX(7044), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1681}), listed({TX(7045), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7038), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1794), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1681}), listed({TX(1792), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(611), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1681}), listed({TX(7056), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1682}), listed({TX(7069), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_1682}), listed({TX(7055), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1803), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w9437, "", 1, {}, 2))})})); t129558->put(NM(1414), listed({listed({TX(7002), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1681}), listed({TX(7062), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1681}), listed({TX(7048), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_1681}), listed({TX(2928), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1681})})); Value{t129558}; }), ({ Obj* t129561 = object(7); copyInto(t129561, village_59014); t129561->put(NM(18), TX(7070)); t129561->put(NM(425), TX(1858)); t129561->put(NM(420), Value(6.0)); t129561->put(NM(434), listed({listed({TX(7071), Value(420.0), Value(760.0)}), listed({TX(7072), Value(110.0), Value(180.0)}), listed({TX(7073), Value(380.0), Value(700.0)}), listed({TX(7074), Value(420.0), Value(760.0)}), listed({TX(7072), Value(120.0), Value(220.0)}), listed({TX(1865), Value(150.0), Value(260.0)})})); t129561->put(NM(1115), listed({listed({TX(6970), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1682}), listed({TX(6972), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6971), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1682}), listed({TX(6976), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w9438, "", 1, {}, 2))}), listed({TX(6975), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1682}), listed({TX(7043), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1682}), listed({TX(6973), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1682}), listed({TX(7075), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w9439, "", 1, {}, 2))}), listed({TX(6977), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(6252), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1681}), listed({TX(6256), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6262), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1792), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6974), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1682}), listed({TX(2114), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7039), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1681})})); t129561->put(NM(1414), listed({listed({TX(2197), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_1681}), listed({TX(7076), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1682}), listed({TX(1060), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_1680}), listed({TX(7046), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_1680})})); Value{t129561}; })});
}
// r 58194
Value f9470(double a2_59200, double b_59201, double t_59196, double up6_59195) { 
return listed({Value(((0.5 + (a2_59200 * std::cos(t_59196))) - (b_59201 * std::sin(t_59196)))), Value(((up6_59195 + ((a2_59200 * std::sin(t_59196)) * 0.8)) + ((b_59201 * std::cos(t_59196)) * 0.8)))});
}
// P23 58806
Value w9521(const Call& c) { (void)c;     Value t_59413 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(348)))), TX(24)) ? t_59413 : ({ const Value t130428[] = {t_59413}; construct(global(NM(348), SITE(87783)), t130428, uint32_t(1)); }));
}
// shown 59460
Value w9578(const Call& c) { (void)c;     Value K_59640 = c[0]; Value a2_59641 = c[1]; Value draw4_59642 = c[2]; 
if (less(a2_59641, Value(0.015), 0)) {
return undefined;
}
Value was_59643 = get(get(K_59640, NM(110), SITE(87939)), NM(163), SITE(87940));
(void)({ Value t130761 = get(K_59640, NM(110), SITE(87941)); ({ const double t130760 = (num(was_59643) * num(a2_59641)); set(t130761, NM(163), Value(t130760), SITE(87942)); t130760; }); });
(void)call(draw4_59642, undefined, nullptr, uint32_t(0));
(void)({ const Value t130762 = was_59643; set(get(K_59640, NM(110), SITE(87943)), NM(163), t130762, SITE(87944)); t130762; });
return undefined;
}
// city 59645
Value w9591(const Call& c) { Globals& G = *now_; (void)c;     Value K_59744 = c[0]; Value i_59745 = c[1]; Value T4_59746 = c[2]; 
const Value t131152 = K_59744; needObject(t131152); Value c2_59747 = get(t131152, NM(110), SITE(88174)); Value css11_59748 = get(t131152, NM(198), SITE(88175)); Value mixc14_59749 = get(t131152, NM(199), SITE(88176)); Value L3_59750 = get(t131152, NM(154), SITE(88177)); Value time_59751 = get(t131152, NM(105), SITE(88178)); const Value t131153 = T4_59746; needObject(t131153); Value r_59752 = get(t131153, NM(108), SITE(88179)); double m3_59753 = Jmax((num(get(T4_59746, NM(200), SITE(88180))) * 1.1), 0.085); double y_59754 = (({ Value t131154 = get(T4_59746, NM(33), SITE(88181)); Jmin(num(t131154), num(add(get(K_59744, NM(587), SITE(88182)), Value(1.0)))); }) + 1.0); Value P14_59755 = ({ const Value t131155[] = {K_59744, get(T4_59746, NM(90), SITE(88183)), Value(y_59754), Value(m3_59753), get(T4_59746, NM(204), SITE(88184))}; call(G.pen4_1731, undefined, t131155, uint32_t(5)); }); Value n3_59756 = get(L3_59750, NM(300), SITE(88185)); Value hz_59757 = get(T4_59746, NM(343), SITE(88186));
if (less(n3_59756, Value(0.05), 1)) {
{
double R3_59760 = (1500.0 * m3_59753); Value g_59761 = ({ const Value t131156 = c2_59747; ({ const Value t131157[] = {get(T4_59746, NM(90), SITE(88187)), Value(y_59754), Value(0.0), get(T4_59746, NM(90), SITE(88188)), Value(y_59754), Value(R3_59760)}; invoke(t131156, NM(244), SITE(88189), t131157, uint32_t(6)); }); });
(void)({ const Value t131158 = g_59761; ({ const Value t131159[] = {Value(0.0), ({ const Value t131160[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_59756)))}; call(css11_59748, undefined, t131160, uint32_t(2)); })}; invoke(t131158, NM(234), SITE(88190), t131159, uint32_t(2)); }); });
(void)({ const Value t131161 = g_59761; ({ const Value t131162[] = {Value(0.35), ({ const Value t131163[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_59756)))}; call(css11_59748, undefined, t131163, uint32_t(2)); })}; invoke(t131161, NM(234), SITE(88191), t131162, uint32_t(2)); }); });
(void)({ const Value t131164 = g_59761; ({ const Value t131165[] = {Value(1.0), ({ const Value t131166[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css11_59748, undefined, t131166, uint32_t(2)); })}; invoke(t131164, NM(234), SITE(88192), t131165, uint32_t(2)); }); });
(void)({ const Value t131167 = c2_59747; invoke(t131167, NM(54), SITE(88193), nullptr, uint32_t(0)); });
(void)({ const Value t131168 = c2_59747; ({ const Value t131169[] = {Value(0.0), Value(y_59754)}; invoke(t131168, NM(165), SITE(88194), t131169, uint32_t(2)); }); });
(void)({ const Value t131170 = c2_59747; ({ const Value t131171[] = {Value(1.0), Value(0.55)}; invoke(t131170, NM(137), SITE(88195), t131171, uint32_t(2)); }); });
(void)({ const Value t131172 = c2_59747; ({ const Value t131173[] = {Value(0.0), Value((-y_59754))}; invoke(t131172, NM(165), SITE(88196), t131173, uint32_t(2)); }); });
(void)({ const Value t131174 = g_59761; set(c2_59747, NM(49), t131174, SITE(88197)); t131174; });
(void)({ const Value t131175 = c2_59747; ({ const Value t131176[] = {Value((num(get(T4_59746, NM(90), SITE(88198))) - R3_59760)), Value((y_59754 - R3_59760)), Value((2.0 * R3_59760)), Value(R3_59760)}; invoke(t131175, NM(243), SITE(88199), t131176, uint32_t(4)); }); });
(void)({ const Value t131177 = c2_59747; invoke(t131177, NM(61), SITE(88200), nullptr, uint32_t(0)); });
}
}
Value body3_59758 = ({ const Value t131178[] = {({ const Value t131179[] = {({ const Value t131180[] = {({ const Value t131181 = K_59744; ({ const Value t131182[] = {get(i_59745, NM(88), SITE(88201))}; invoke(t131181, NM(256), SITE(88202), t131182, uint32_t(1)); }); }), get(L3_59750, NM(246), SITE(88203)), Value(0.3)}; call(mixc14_59749, undefined, t131180, uint32_t(3)); }), (less(get(L3_59750, NM(231), SITE(88205)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L3_59750, NM(63), SITE(88204))), Value(0.35)}; call(mixc14_59749, undefined, t131179, uint32_t(3)); })}; call(css11_59748, undefined, t131178, uint32_t(1)); });
(void)({ const double t131183 = 0.7; set(c2_59747, NM(144), Value(t131183), SITE(88206)); t131183; });
Value win3_59759 = Value(array());
{ double j_59762 = 0.0;
for (; (j_59762 < 22.0); (j_59762 = (j_59762 + 1.0))) {
{
double a2_59763 = ({ double t131186 = ((j_59762 - 11.0) * 46.0); (t131186 + (26.0 * num(({ const Value t131185[] = {Value(1.0), Value(j_59762)}; call(r_59752, undefined, t131185, uint32_t(2)); })))); }); double mid6_59764 = (1.0 - (std::fabs((j_59762 - 11.0)) / 11.0)); double h4_59765 = ({ double t131189 = (26.0 + (40.0 * num(({ const Value t131187[] = {Value(2.0), Value(j_59762)}; call(r_59752, undefined, t131187, uint32_t(2)); })))); (t131189 + ((110.0 * mid6_59764) * num(({ const Value t131188[] = {Value(3.0), Value(j_59762)}; call(r_59752, undefined, t131188, uint32_t(2)); })))); }); double w_59766 = (30.0 + (34.0 * num(({ const Value t131190[] = {Value(4.0), Value(j_59762)}; call(r_59752, undefined, t131190, uint32_t(2)); }))));
(void)({ const Value t131191 = P14_59755; ({ const Value t131192[] = {Value(a2_59763), Value((-6.0)), Value(w_59766), Value((h4_59765 + 6.0)), body3_59758, Value(false)}; invoke(t131191, NM(212), SITE(88207), t131192, uint32_t(6)); }); });
double k_59767 = Jmax(2.0, double(i32((h4_59765 / 16.0)) | i32(0.0)));
{ double e_59768 = 0.0;
for (; (e_59768 < k_59767); (e_59768 = (e_59768 + 1.0))) {
{ double q2_59769 = 0.0;
for (; (q2_59769 < 3.0); (q2_59769 = (q2_59769 + 1.0))) {
if (less(({ const Value t131195[] = {Value(({ double t131196 = (30.0 + (e_59768 * 3.0)); (t131196 + q2_59769); })), Value(j_59762)}; call(r_59752, undefined, t131195, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t131197 = win3_59759; ({ const Value t131198[] = {listed({Value((a2_59763 + ((w_59766 * (q2_59769 + 0.5)) / 3.0))), Value(((h4_59765 * (e_59768 + 0.7)) / k_59767)), ({ const Value t131199[] = {Value(5.0), Value(j_59762)}; call(r_59752, undefined, t131199, uint32_t(2)); })})}; invoke(t131197, NM(5), SITE(88208), t131198, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_59756, Value(0.2), 1) && less(({ const Value t131200[] = {Value(6.0), Value(j_59762)}; call(r_59752, undefined, t131200, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t131205 = ({ const Value t131201[] = {({ Value t131204 = G.NEON2_1728; element(t131204, ({ Value t131203 = G.COLS2_1761; element(t131203, double(i32((num(({ const Value t131202[] = {Value(7.0), Value(j_59762)}; call(r_59752, undefined, t131202, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_59756)))}; call(css11_59748, undefined, t131201, uint32_t(2)); }); set(c2_59747, NM(49), t131205, SITE(88209)); t131205; });
(void)({ const Value t131206 = c2_59747; ({ const Value t131207[] = {({ const Value t131208 = P14_59755; ({ const Value t131209[] = {Value(a2_59763)}; invoke(t131208, NM(90), SITE(88210), t131209, uint32_t(1)); }); }), Value((num(({ const Value t131210 = P14_59755; ({ const Value t131211[] = {Value(h4_59765)}; invoke(t131210, NM(207), SITE(88211), t131211, uint32_t(1)); }); })) - 0.6)), Value((w_59766 * m3_59753)), Value(1.3)}; invoke(t131206, NM(243), SITE(88212), t131207, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t131212 = P14_59755; ({ const Value t131213[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_59758, Value(false)}; invoke(t131212, NM(211), SITE(88213), t131213, uint32_t(3)); }); });
(void)({ const Value t131214 = P14_59755; ({ const Value t131215[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t131214, NM(213), SITE(88214), t131215, uint32_t(1)); }); });
(void)({ const Value t131216 = T4_59746; ({ const Value t131217[] = {Value(94.0), Value(302.0)}; invoke(t131216, NM(1080), SITE(88215), t131217, uint32_t(2)); }); });
if (less(n3_59756, Value(0.1), 1)) {
{
(void)({ const Value t131219 = ({ const Value t131218[] = {G.WARM8_1725, Value((0.8 * num(n3_59756)))}; call(css11_59748, undefined, t131218, uint32_t(2)); }); set(c2_59747, NM(49), t131219, SITE(88216)); t131219; });
for (Walk t131220(win3_59759); t131220.next();) { const Value t131221 = listOf(t131220.now()); Value a2_59770 = element(t131221, 0.0); Value b_59771 = element(t131221, 1.0); Value q2_59772 = element(t131221, 2.0);
(void)({ const Value t131222 = c2_59747; ({ const Value t131223[] = {({ const Value t131224 = P14_59755; ({ const Value t131225[] = {a2_59770}; invoke(t131224, NM(90), SITE(88217), t131225, uint32_t(1)); }); }), ({ const Value t131226 = P14_59755; ({ const Value t131227[] = {b_59771}; invoke(t131226, NM(207), SITE(88218), t131227, uint32_t(1)); }); }), Value((less(q2_59772, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t131222, NM(243), SITE(88219), t131223, uint32_t(4)); }); });
}
(void)({ const Value t131229 = ({ const Value t131228[] = {G.WHITE9_1724, Value((0.9 * num(n3_59756)))}; call(css11_59748, undefined, t131228, uint32_t(2)); }); set(c2_59747, NM(49), t131229, SITE(88220)); t131229; });
(void)({ const Value t131230 = c2_59747; ({ const Value t131231[] = {({ const Value t131232 = P14_59755; ({ const Value t131233[] = {Value(84.0)}; invoke(t131232, NM(90), SITE(88221), t131233, uint32_t(1)); }); }), ({ const Value t131234 = P14_59755; ({ const Value t131235[] = {Value(246.0)}; invoke(t131234, NM(207), SITE(88222), t131235, uint32_t(1)); }); }), Value((20.0 * m3_59753)), Value(1.4)}; invoke(t131230, NM(243), SITE(88223), t131231, uint32_t(4)); }); });
}
}
(void)({ const Value t131236 = c2_59747; invoke(t131236, NM(141), SITE(88224), nullptr, uint32_t(0)); });
(void)({ const Value t131237 = c2_59747; ({ const Value t131238[] = {({ const Value t131239 = P14_59755; ({ const Value t131240[] = {Value((-330.0))}; invoke(t131239, NM(90), SITE(88225), t131240, uint32_t(1)); }); }), ({ const Value t131241 = P14_59755; ({ const Value t131242[] = {Value(70.0)}; invoke(t131241, NM(207), SITE(88226), t131242, uint32_t(1)); }); }), Value((66.0 * m3_59753)), Value(0.0), Value(G.TAU33_1723)}; invoke(t131237, NM(158), SITE(88227), t131238, uint32_t(5)); }); });
(void)({ const Value t131246 = (less(n3_59756, Value(0.2), 1) ? ({ const Value t131243[] = {({ Value t131245 = G.NEON2_1728; element(t131245, ({ Value t131244 = G.COLS2_1761; element(t131244, Jmod(std::floor((num(time_59751) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_59756)))}; call(css11_59748, undefined, t131243, uint32_t(2)); }) : get(T4_59746, NM(204), SITE(88228))); set(c2_59747, NM(140), t131246, SITE(88229)); t131246; });
(void)({ const double t131247 = 1.0; set(c2_59747, NM(144), Value(t131247), SITE(88230)); t131247; });
(void)({ const Value t131248 = c2_59747; invoke(t131248, NM(145), SITE(88231), nullptr, uint32_t(0)); });
{ double e_59773 = 0.0;
for (; (e_59773 < 6.0); (e_59773 = (e_59773 + 1.0))) {
{
double t_59774 = ({ double t131251 = (num(time_59751) * 0.02); (t131251 + (({ double t131250 = e_59773; (t131250 * G.TAU33_1723); }) / 12.0)); });
(void)({ const Value t131252 = c2_59747; ({ const Value t131253[] = {Value((num(({ const Value t131254 = P14_59755; ({ const Value t131255[] = {Value((-330.0))}; invoke(t131254, NM(90), SITE(88232), t131255, uint32_t(1)); }); })) - ((std::cos(t_59774) * 66.0) * m3_59753))), Value((num(({ const Value t131256 = P14_59755; ({ const Value t131257[] = {Value(70.0)}; invoke(t131256, NM(207), SITE(88233), t131257, uint32_t(1)); }); })) - ((std::sin(t_59774) * 66.0) * m3_59753)))}; invoke(t131252, NM(148), SITE(88234), t131253, uint32_t(2)); }); });
(void)({ const Value t131258 = c2_59747; ({ const Value t131259[] = {add(({ const Value t131260 = P14_59755; ({ const Value t131261[] = {Value((-330.0))}; invoke(t131260, NM(90), SITE(88235), t131261, uint32_t(1)); }); }), Value(((std::cos(t_59774) * 66.0) * m3_59753))), add(({ const Value t131262 = P14_59755; ({ const Value t131263[] = {Value(70.0)}; invoke(t131262, NM(207), SITE(88236), t131263, uint32_t(1)); }); }), Value(((std::sin(t_59774) * 66.0) * m3_59753)))}; invoke(t131258, NM(147), SITE(88237), t131259, uint32_t(2)); }); });
}
} }
(void)({ const Value t131264 = c2_59747; invoke(t131264, NM(54), SITE(88238), nullptr, uint32_t(0)); });
(void)({ const double t131265 = 0.4; set(c2_59747, NM(163), Value(t131265), SITE(88239)); t131265; });
(void)({ const Value t131266 = c2_59747; invoke(t131266, NM(145), SITE(88240), nullptr, uint32_t(0)); });
(void)({ const Value t131267 = c2_59747; invoke(t131267, NM(61), SITE(88241), nullptr, uint32_t(0)); });
(void)({ const Value t131268 = P14_59755; ({ const Value t131269[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t131268, NM(213), SITE(88242), t131269, uint32_t(1)); }); });
if (less(n3_59756, Value(0.4), 1)) {
for (Walk t131270(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t131270.next();) { const Value t131271 = listOf(t131270.now()); Value a2_59775 = element(t131271, 0.0); Value sp_59776 = element(t131271, 1.0);
{
double t_59777 = (std::sin((num(time_59751) * num(sp_59776))) * 0.5); double L1_59778 = (900.0 * m3_59753); Value x_59779 = ({ const Value t131272 = P14_59755; ({ const Value t131273[] = {a2_59775}; invoke(t131272, NM(90), SITE(88243), t131273, uint32_t(1)); }); }); Value y02_59780 = ({ const Value t131274 = P14_59755; ({ const Value t131275[] = {Value(60.0)}; invoke(t131274, NM(207), SITE(88244), t131275, uint32_t(1)); }); }); Value g_59781 = ({ const Value t131276 = c2_59747; ({ const Value t131277[] = {x_59779, y02_59780, add(x_59779, Value((std::sin(t_59777) * L1_59778))), Value((num(y02_59780) - (std::cos(t_59777) * L1_59778)))}; invoke(t131276, NM(233), SITE(88245), t131277, uint32_t(4)); }); });
(void)({ const Value t131278 = g_59781; ({ const Value t131279[] = {Value(0.0), ({ const Value t131280[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_59756)))}; call(css11_59748, undefined, t131280, uint32_t(2)); })}; invoke(t131278, NM(234), SITE(88246), t131279, uint32_t(2)); }); });
(void)({ const Value t131281 = g_59781; ({ const Value t131282[] = {Value(1.0), ({ const Value t131283[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css11_59748, undefined, t131283, uint32_t(2)); })}; invoke(t131281, NM(234), SITE(88247), t131282, uint32_t(2)); }); });
(void)({ const Value t131284 = g_59781; set(c2_59747, NM(49), t131284, SITE(88248)); t131284; });
(void)({ const Value t131285 = c2_59747; invoke(t131285, NM(141), SITE(88249), nullptr, uint32_t(0)); });
(void)({ const Value t131286 = c2_59747; ({ const Value t131287[] = {x_59779, y02_59780}; invoke(t131286, NM(148), SITE(88250), t131287, uint32_t(2)); }); });
(void)({ const Value t131288 = c2_59747; ({ const Value t131289[] = {add(x_59779, Value((std::sin((t_59777 - 0.03)) * L1_59778))), Value((num(y02_59780) - (std::cos((t_59777 - 0.03)) * L1_59778)))}; invoke(t131288, NM(147), SITE(88251), t131289, uint32_t(2)); }); });
(void)({ const Value t131290 = c2_59747; ({ const Value t131291[] = {add(x_59779, Value((std::sin((t_59777 + 0.03)) * L1_59778))), Value((num(y02_59780) - (std::cos((t_59777 + 0.03)) * L1_59778)))}; invoke(t131290, NM(147), SITE(88252), t131291, uint32_t(2)); }); });
(void)({ const Value t131292 = c2_59747; invoke(t131292, NM(143), SITE(88253), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// ranch 59745
Value w9595(const Call& c) { Globals& G = *now_; (void)c;     Value K_59807 = c[0]; Value i_59808 = c[1]; Value T4_59809 = c[2]; 
const Value t131377 = T4_59809; needObject(t131377); Value r_59810 = get(t131377, NM(108), SITE(88312)); Value P14_59811 = ({ const Value t131378[] = {K_59807, get(T4_59809, NM(90), SITE(88313)), add(get(T4_59809, NM(33), SITE(88314)), Value(1.0)), get(T4_59809, NM(200), SITE(88315)), get(T4_59809, NM(204), SITE(88316))}; call(G.pen4_1731, undefined, t131378, uint32_t(5)); }); Value wood4_59812 = ({ const Value t131379 = T4_59809; ({ const Value t131380[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t131379, NM(206), SITE(88317), t131380, uint32_t(1)); }); }); Value roof4_59813 = ({ const Value t131381 = T4_59809; ({ const Value t131382[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t131381, NM(206), SITE(88318), t131382, uint32_t(1)); }); }); const Value t131383 = K_59807; needObject(t131383); Value c2_59814 = get(t131383, NM(110), SITE(88319)); Value wind_59815 = ({ const Value t131384[] = {get(get(K_59807, NM(102), SITE(88320)), NM(293), SITE(88321)), Value(1.0), Value(8.0)}; call(G.clamp_25, undefined, t131384, uint32_t(3)); });
(void)({ const double t131385 = 0.9; set(c2_59814, NM(144), Value(t131385), SITE(88322)); t131385; });
(void)({ const Value t131386 = P14_59811; ({ const Value t131387[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t131388 = T4_59809; ({ const Value t131389[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t131388, NM(206), SITE(88323), t131389, uint32_t(1)); }); })}; invoke(t131386, NM(212), SITE(88324), t131387, uint32_t(5)); }); });
(void)({ const Value t131390 = P14_59811; ({ const Value t131391[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof4_59813}; invoke(t131390, NM(211), SITE(88325), t131391, uint32_t(2)); }); });
(void)({ const Value t131392 = P14_59811; ({ const Value t131393[] = {({ const Value t131394 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t131395[] = {Value(function(w9596, "", 1, {}, 2))}; invoke(t131394, NM(41), SITE(88326), t131395, uint32_t(1)); }); }), wood4_59812, Value(Jmax(1.0, (0.16 * num(get(T4_59809, NM(200), SITE(88327))))))}; invoke(t131392, NM(213), SITE(88328), t131393, uint32_t(3)); }); });
for (Walk t131396(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t131396.next();) { const Value t131397 = listOf(t131396.now()); Value a2_59818 = element(t131397, 0.0); Value b_59819 = element(t131397, 1.0);
(void)({ const Value t131398 = P14_59811; ({ const Value t131399[] = {a2_59818, Value(0.9), b_59819, Value(1.1), ({ const Value t131400[] = {K_59807, ({ const Value t131401[] = {Value(double(i32(num(add(a2_59818, Value(40.0)))) | i32(0.0)))}; call(r_59810, undefined, t131401, uint32_t(1)); })}; call(G.pane2_1730, undefined, t131400, uint32_t(2)); })}; invoke(t131398, NM(212), SITE(88329), t131399, uint32_t(5)); }); });
}
(void)({ const Value t131402 = P14_59811; ({ const Value t131403[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t131404 = T4_59809; ({ const Value t131405[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t131404, NM(206), SITE(88330), t131405, uint32_t(1)); }); })}; invoke(t131402, NM(212), SITE(88331), t131403, uint32_t(5)); }); });
(void)({ const Value t131406 = P14_59811; ({ const Value t131407[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t131408 = T4_59809; ({ const Value t131409[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t131408, NM(206), SITE(88332), t131409, uint32_t(1)); }); })}; invoke(t131406, NM(212), SITE(88333), t131407, uint32_t(5)); }); });
(void)({ const Value t131410 = P14_59811; ({ const Value t131411[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t131412 = T4_59809; ({ const Value t131413[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t131412, NM(206), SITE(88334), t131413, uint32_t(1)); }); })}; invoke(t131410, NM(212), SITE(88335), t131411, uint32_t(5)); }); });
(void)({ const Value t131414 = P14_59811; ({ const Value t131415[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t131416 = T4_59809; ({ const Value t131417[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t131416, NM(206), SITE(88336), t131417, uint32_t(1)); }); })}; invoke(t131414, NM(211), SITE(88337), t131415, uint32_t(2)); }); });
(void)({ const Value t131418 = P14_59811; ({ const Value t131419[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t131420 = T4_59809; ({ const Value t131421[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t131420, NM(206), SITE(88338), t131421, uint32_t(1)); }); })}; invoke(t131418, NM(212), SITE(88339), t131419, uint32_t(5)); }); });
(void)({ const Value t131422 = P14_59811; ({ const Value t131423[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t131424 = T4_59809; ({ const Value t131425[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t131424, NM(206), SITE(88340), t131425, uint32_t(1)); }); }), Value(0.9)}; invoke(t131422, NM(213), SITE(88341), t131423, uint32_t(3)); }); });
Value f3_59816 = Value(array());
for (Walk t131426(listed({Value(0.6), Value(1.2)})); t131426.next();) { Value b_59820 = t131426.now();
(void)({ const Value t131427 = f3_59816; ({ const Value t131428[] = {listed({listed({Value(20.0), b_59820}), listed({Value(44.0), b_59820})})}; invoke(t131427, NM(5), SITE(88342), t131428, uint32_t(1)); }); });
}
{ double a2_59821 = 20.0;
for (; (a2_59821 <= 44.0); (void)(a2_59821 = (a2_59821 + 3.0))) {
(void)({ const Value t131430 = f3_59816; ({ const Value t131431[] = {listed({listed({Value(a2_59821), Value(0.0)}), listed({Value(a2_59821), Value(1.5)})})}; invoke(t131430, NM(5), SITE(88343), t131431, uint32_t(1)); }); });
} }
(void)({ const Value t131432 = P14_59811; ({ const Value t131433[] = {f3_59816, wood4_59812, Value(1.0)}; invoke(t131432, NM(213), SITE(88344), t131433, uint32_t(3)); }); });
(void)({ const Value t131434 = P14_59811; ({ const Value t131435[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t131434, NM(213), SITE(88345), t131435, uint32_t(1)); }); });
{ double e_59822 = 0.0;
for (; (e_59822 < 10.0); (e_59822 = (e_59822 + 1.0))) {
{
Value t_59823 = ({ Value t131440 = ({ const Value t131437 = K_59807; ({ const Value t131438[] = {TX(7140), Value((num(wind_59815) * 0.34))}; invoke(t131437, NM(341), SITE(88346), t131438, uint32_t(2)); }); }); add(t131440, Value((({ double t131439 = e_59822; (t131439 * G.TAU33_1723); }) / 10.0))); });
(void)({ const Value t131441 = P14_59811; ({ const Value t131442[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_59823)) * 1.6))), Value((10.4 + (std::sin(num(t_59823)) * 1.7)))})})}), get(T4_59809, NM(204), SITE(88347)), Value(0.8)}; invoke(t131441, NM(213), SITE(88348), t131442, uint32_t(3)); }); });
}
} }
(void)({ const Value t131443 = P14_59811; ({ const Value t131444[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t131445 = T4_59809; ({ const Value t131446[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t131445, NM(206), SITE(88349), t131446, uint32_t(1)); }); })}; invoke(t131443, NM(211), SITE(88350), t131444, uint32_t(2)); }); });
(void)({ const Value t131447 = P14_59811; ({ const Value t131448[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t131449 = T4_59809; ({ const Value t131450[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t131449, NM(206), SITE(88351), t131450, uint32_t(1)); }); })}; invoke(t131447, NM(212), SITE(88352), t131448, uint32_t(5)); }); });
(void)({ const Value t131451 = P14_59811; ({ const Value t131452[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood4_59812, Value(Jmax(1.3, (0.3 * num(get(T4_59809, NM(200), SITE(88353))))))}; invoke(t131451, NM(213), SITE(88354), t131452, uint32_t(3)); }); });
if (less(get(T4_59809, NM(200), SITE(88355)), Value(2.0), 1)) {
{
(void)({ const Value t131453 = P14_59811; ({ const Value t131454[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t131455 = T4_59809; ({ const Value t131456[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t131455, NM(206), SITE(88356), t131456, uint32_t(1)); }); }), Value(false)}; invoke(t131453, NM(211), SITE(88357), t131454, uint32_t(3)); }); });
(void)({ const Value t131457 = P14_59811; ({ const Value t131458[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t131459 = T4_59809; ({ const Value t131460[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t131459, NM(206), SITE(88358), t131460, uint32_t(1)); }); }), Value(1.2)}; invoke(t131457, NM(213), SITE(88359), t131458, uint32_t(3)); }); });
}
}
{ Box* e_59824 = box(Value(0.0));
for (bool t131461 = false;; t131461 = true) { if (t131461) { e_59824 = box(e_59824->v); (e_59824->v = Value((num(e_59824->v) + 1.0)));
 } if (!less(e_59824->v, Value(3.0), 0)) break;
if (less(({ const Value t131462[] = {add(Value(60.0), e_59824->v)}; call(r_59810, undefined, t131462, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t131463[] = {K_59807, Value((1.0 - num(({ const Value t131464[] = {K_59807, ({ const Value t131465[] = {add(Value(64.0), e_59824->v)}; call(r_59810, undefined, t131465, uint32_t(1)); })}; call(G.night__1763, undefined, t131464, uint32_t(2)); })))), Value(function(w9597, "", 0, {K_59807, i_59808, Value(reinterpret_cast<uint64_t>(e_59824), 0), r_59810}, 2))}; call(G.shown_1764, undefined, t131463, uint32_t(3)); });
}
} }
(void)({ const Value t131466[] = {K_59807, i_59808, Value((num(get(i_59808, NM(88), SITE(88360))) - 3.0)), listed({listed({Value(3.0), TX(1275), TX(7141), Value(1.0)})})}; call(G.cars_1762, undefined, t131466, uint32_t(4)); });
return undefined;
}
// blob 60686
Value w9709(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60425 = c[0]; Value x_60426 = c[1]; Value y_60427 = c[2]; Value rx_60428 = c[3]; Value ry_60429 = c[4]; Value t133159 = c[5]; if (t133159.undef()) t133159 = Value(11.0); Value n3_60430 = t133159; Value t133160 = c[6]; if (t133160.undef()) t133160 = Value(0.84); Value k0_60431 = t133160; 
Value l_60432 = Value(array());
{ double e_60433 = 0.0;
for (; less(Value(e_60433), n3_60430, 0); (e_60433 = (e_60433 + 1.0))) {
{
double a2_60434 = ({ double t133162 = (e_60433 / num(n3_60430)); (t133162 * G.TAU6_274); }); double r_60435 = ({ Value t133164 = (truthy(double(i32(e_60433) & i32(1.0))) ? k0_60431 : Value(1.06)); (num(t133164) * (0.92 + (0.16 * num(({ const Value t133163[] = {s2_60425, Value(e_60433), n3_60430}; call(G.hash_29, undefined, t133163, uint32_t(3)); }))))); });
(void)({ const Value t133165 = l_60432; ({ const Value t133166[] = {listed({add(x_60426, Value(((std::cos(a2_60434) * num(rx_60428)) * r_60435))), add(y_60427, Value(((std::sin(a2_60434) * num(ry_60429)) * r_60435)))})}; invoke(t133165, NM(5), SITE(89476), t133166, uint32_t(1)); }); });
}
} }
return l_60432;
}
// dusk3 62236
Value w9800(const Call& c) { (void)c;     Value e_60707 = c[0]; 
return Value(less(get(e_60707, NM(189), SITE(89710)), Value(0.45), 1));
}
// function 62461
Value w9819(const Call& c) { (void)c;   const Value K_60764 = c.fn->held_()[0]; const Value z_60766 = c.fn->held_()[1];  Value X_60773 = c[0]; 
return ({ const Value t133633 = get(K_60764, NM(63), SITE(89748)); ({ const Value t133634[] = {X_60773, z_60766}; invoke(t133633, NM(6), SITE(89749), t133634, uint32_t(2)); }); });
}
// hangars 63472
Value w9913(const Call& c) { Globals& G = *now_; (void)c;     Value K_61406 = c[0]; Value i_61407 = c[1]; Value T4_61408 = c[2]; 
Value P14_61409 = ({ const Value t135432[] = {K_61406, T4_61408, made(SHAPE(1233), {({ const Value t135433 = K_61406; ({ const Value t135434[] = {Value(0.9), get(T4_61408, NM(200), SITE(90845))}; invoke(t135433, NM(356), SITE(90846), t135434, uint32_t(2)); }); }), Value((less(({ const Value t135435 = T4_61408; ({ const Value t135436[] = {Value(1.0)}; invoke(t135435, NM(108), SITE(90847), t135436, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t135432, uint32_t(3)); });
{ double e_61410 = 0.0;
for (; (e_61410 < 3.0); (e_61410 = (e_61410 + 1.0))) {
{
double a2_61411 = ((-78.0) + (e_61410 * 50.0)); Value q2_61412 = ({ Value t135438 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t135438, e_61410); }); Value l_61413 = listed({listed({Value(a2_61411), Value((-3.0))}), listed({Value(a2_61411), Value(7.0)})});
{ double k_61414 = 0.0;
for (; (k_61414 <= 10.0); (k_61414 = (k_61414 + 1.0))) {
(void)({ const Value t135440 = l_61413; ({ const Value t135441[] = {listed({Value((a2_61411 + ((44.0 * k_61414) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_61414) / 10.0)))))})}; invoke(t135440, NM(5), SITE(90848), t135441, uint32_t(1)); }); });
} }
(void)({ const Value t135442 = l_61413; ({ const Value t135443[] = {listed({Value((a2_61411 + 44.0)), Value((-3.0))})}; invoke(t135442, NM(5), SITE(90849), t135443, uint32_t(1)); }); });
(void)({ const Value t135444 = P14_61409; ({ const Value t135445[] = {l_61413, q2_61412}; invoke(t135444, NM(211), SITE(90850), t135445, uint32_t(2)); }); });
(void)({ const Value t135446 = P14_61409; ({ const Value t135447[] = {Value((a2_61411 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t135448 = e_61410; (t135448 == Jmod(num(get(i_61407, NM(86), SITE(90851))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t135446, NM(212), SITE(90852), t135447, uint32_t(5)); }); });
if (({ double t135449 = e_61410; !(t135449 == Jmod(num(get(i_61407, NM(86), SITE(90853))), 3.0)); })) {
(void)({ const Value t135450 = P14_61409; ({ const Value t135451[] = {({ const Value t135452 = global(NM(136), SITE(90854)); ({ const Value t135453[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w9914, "", 2, {Value(a2_61411)}, 2))}; invoke(t135452, NM(80), SITE(90855), t135453, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t135450, NM(213), SITE(90856), t135451, uint32_t(3)); }); });
} else {
{
(void)({ const Value t135454[] = {P14_61409, Value((a2_61411 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_1895, undefined, t135454, uint32_t(4)); });
(void)({ const Value t135455 = P14_61409; ({ const Value t135456[] = {Value((a2_61411 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t135455, NM(227), SITE(90857), t135456, uint32_t(5)); }); });
}
}
(void)({ const Value t135457 = P14_61409; ({ const Value t135458[] = {({ Value t135459 = listed({TX(4456), TX(5481), TX(7504)}); element(t135459, e_61410); }), Value((a2_61411 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t135457, NM(60), SITE(90858), t135458, uint32_t(5)); }); });
(void)({ const Value t135460 = P14_61409; ({ const Value t135461[] = {Value((a2_61411 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t135460, NM(225), SITE(90859), t135461, uint32_t(4)); }); });
}
} }
(void)({ const Value t135462 = P14_61409; ({ const Value t135463[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t135462, NM(212), SITE(90860), t135463, uint32_t(5)); }); });
(void)({ const Value t135464 = P14_61409; ({ const Value t135465[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_61407, NM(86), SITE(90861))}; invoke(t135464, NM(222), SITE(90862), t135465, uint32_t(9)); }); });
return undefined;
}
// L3 63922
Value f9958(Value l_61685, double w_61686, Value k_61687, Value c2_61679, Value x_61681, Value d_61677, double m3_61680, Value y_61682, Value K_61674) { 
(void)({ const Value t136261 = c2_61679; invoke(t136261, NM(141), SITE(91310), nullptr, uint32_t(0)); });
(void)({ const Value t136262 = l_61685; ({ const Value t136263[] = {Value(function(w9959, "", 2, {c2_61679, x_61681, d_61677, Value(m3_61680), y_61682}, 2))}; invoke(t136262, NM(12), SITE(91311), t136263, uint32_t(1)); }); });
(void)({ const double t136264 = w_61686; set(c2_61679, NM(144), Value(t136264), SITE(91312)); t136264; });
(void)({ const Value t136269 = ({ const Value t136265 = K_61674; ({ const Value t136266[] = {({ const Value t136267 = get(K_61674, NM(154), SITE(91313)); ({ const Value t136268[] = {k_61687}; invoke(t136267, NM(237), SITE(91314), t136268, uint32_t(1)); }); })}; invoke(t136265, NM(198), SITE(91315), t136266, uint32_t(1)); }); }); set(c2_61679, NM(140), t136269, SITE(91316)); t136269; });
(void)({ const Value t136270 = c2_61679; invoke(t136270, NM(145), SITE(91317), nullptr, uint32_t(0)); });
return undefined;
}
// function 63978
Value w9971(const Call& c) { (void)c;   const Value q2_61743 = c.fn->held_()[0]; const Value K_61742 = c.fn->held_()[1];  Value X_61750 = c[0]; 
return (less(get(q2_61743, NM(88), SITE(91414)), Value(52.0), 0) ? ({ const Value t136370 = get(K_61742, NM(101), SITE(91409)); ({ const Value t136371[] = {X_61750}; invoke(t136370, NM(344), SITE(91410), t136371, uint32_t(1)); }); }) : ({ const Value t136372 = get(K_61742, NM(63), SITE(91411)); ({ const Value t136373[] = {X_61750, get(q2_61743, NM(88), SITE(91412))}; invoke(t136372, NM(6), SITE(91413), t136373, uint32_t(2)); }); }));
}
// basesign 64749
Value w10061(const Call& c) { (void)c;     Value K_62232 = c[0]; Value q2_62233 = c[1]; Value T4_62234 = c[2]; 
Value P14_62235 = f92(K_62232, T4_62234, undefined); double w_62236 = Jmod(std::fabs(num(get(q2_62233, NM(92), SITE(92127)))), 3.0);
if ((w_62236 == 2.0)) {
{
(void)({ const Value t137515 = P14_62235; ({ const Value t137516[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P14_62235, NM(205), SITE(92128)), Value(1.4)}; invoke(t137515, NM(213), SITE(92129), t137516, uint32_t(3)); }); });
(void)({ const Value t137517 = P14_62235; ({ const Value t137518[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t137517, NM(212), SITE(92130), t137518, uint32_t(5)); }); });
(void)({ const Value t137519 = P14_62235; ({ const Value t137520[] = {TX(7572), Value(0.0), Value(2.75), Value(0.6)}; invoke(t137519, NM(60), SITE(92131), t137520, uint32_t(4)); }); });
(void)({ const Value t137521 = P14_62235; ({ const Value t137522[] = {TX(7573), Value(0.0), Value(2.0), Value(0.46)}; invoke(t137521, NM(60), SITE(92132), t137522, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t137523 = P14_62235; ({ const Value t137524[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P14_62235, NM(205), SITE(92133)), Value(1.3)}; invoke(t137523, NM(213), SITE(92134), t137524, uint32_t(3)); }); });
(void)({ const Value t137525 = P14_62235; ({ const Value t137526[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t137525, NM(212), SITE(92135), t137526, uint32_t(5)); }); });
(void)({ const Value t137527 = P14_62235; ({ const Value t137528[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_62236) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t137527, NM(212), SITE(92136), t137528, uint32_t(5)); }); });
(void)({ const Value t137529 = P14_62235; ({ const Value t137530[] = {(truthy(w_62236) ? TX(7574) : TX(7575)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t137529, NM(60), SITE(92137), t137530, uint32_t(4)); }); });
(void)({ const Value t137531 = P14_62235; ({ const Value t137532[] = {(truthy(w_62236) ? TX(7576) : TX(7577)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t137531, NM(60), SITE(92138), t137532, uint32_t(5)); }); });
(void)({ const Value t137533 = P14_62235; ({ const Value t137534[] = {(truthy(w_62236) ? TX(7578) : TX(7579)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t137533, NM(60), SITE(92139), t137534, uint32_t(5)); }); });
return undefined;
}
// minerstatue 64840
Value w10073(const Call& c) { Globals& G = *now_; (void)c;     Value K_62289 = c[0]; Value q2_62290 = c[1]; Value T4_62291 = c[2]; 
Value P14_62292 = f92(K_62289, T4_62291, undefined); Value c2_62293 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t137649 = P14_62292; ({ const Value t137650[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t137649, NM(212), SITE(92209), t137650, uint32_t(5)); }); });
(void)({ const Value t137651 = P14_62292; ({ const Value t137652[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t137651, NM(212), SITE(92210), t137652, uint32_t(5)); }); });
{
Value b_62294 = TX(7587);
(void)({ const Value t137653[] = {K_62289, get(q2_62290, NM(88), SITE(92211)), ({ const Value t137654 = P14_62292; ({ const Value t137655[] = {Value((-0.2))}; invoke(t137654, NM(90), SITE(92212), t137655, uint32_t(1)); }); }), ({ const Value t137656 = P14_62292; ({ const Value t137657[] = {Value(1.4)}; invoke(t137656, NM(207), SITE(92213), t137657, uint32_t(1)); }); }), Value(1.0), made(SHAPE(1639), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_62294, b_62294, b_62294, b_62294, Value(4.0), b_62294, made(SHAPE(1325), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_1907, undefined, t137653, uint32_t(6)); });
}
(void)({ const Value t137658 = P14_62292; ({ const Value t137659[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_62293, Value(Jmax(1.6, (0.11 * num(get(T4_62291, NM(200), SITE(92214))))))}; invoke(t137658, NM(213), SITE(92215), t137659, uint32_t(3)); }); });
(void)({ const Value t137660 = P14_62292; ({ const Value t137661[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_62293, Value(Jmax(1.8, (0.13 * num(get(T4_62291, NM(200), SITE(92216))))))}; invoke(t137660, NM(213), SITE(92217), t137661, uint32_t(3)); }); });
return undefined;
}
// rvbreak 65122
Value w10105(const Call& c) { Globals& G = *now_; (void)c;     Value K_62482 = c[0]; Value q2_62483 = c[1]; Value T4_62484 = c[2]; 
Value P14_62485 = f92(K_62482, T4_62484, undefined);
(void)({ const Value t138172 = T4_62484; ({ const Value t138173[] = {get(T4_62484, NM(0), SITE(92542)), get(T4_62484, NM(33), SITE(92543)), Value(5.4)}; invoke(t138172, NM(289), SITE(92544), t138173, uint32_t(3)); }); });
(void)({ const Value t138174 = P14_62485; ({ const Value t138175[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t138174, NM(211), SITE(92545), t138175, uint32_t(2)); }); });
(void)({ const Value t138176 = P14_62485; ({ const Value t138177[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t138178 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t138178, Jmod(std::fabs(num(get(q2_62483, NM(92), SITE(92546)))), 3.0)); }), Value(false)}; invoke(t138176, NM(211), SITE(92547), t138177, uint32_t(3)); }); });
(void)({ const Value t138179 = P14_62485; ({ const Value t138180[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_62483, NM(92), SITE(92548)), made(SHAPE(423), {Value(1.0)})}; invoke(t138179, NM(222), SITE(92549), t138180, uint32_t(10)); }); });
(void)({ const Value t138181 = P14_62485; ({ const Value t138182[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t138181, NM(211), SITE(92550), t138182, uint32_t(2)); }); });
for (Walk t138183(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t138183.next();) { Value a2_62486 = t138183.now();
{
(void)({ const Value t138184 = P14_62485; ({ const Value t138185[] = {a2_62486, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t138184, NM(215), SITE(92551), t138185, uint32_t(4)); }); });
(void)({ const Value t138186 = P14_62485; ({ const Value t138187[] = {a2_62486, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t138186, NM(215), SITE(92552), t138187, uint32_t(4)); }); });
}
}
(void)({ const Value t138188 = P14_62485; ({ const Value t138189[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t138188, NM(211), SITE(92553), t138189, uint32_t(2)); }); });
if (less(get(get(K_62482, NM(102), SITE(92554)), NM(83), SITE(92555)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t138190[] = {K_62482, q2_62483, Value((-3.6)), made(SHAPE(3), {TX(857), Value(1.0)})}; call(G.one4_1906, undefined, t138190, uint32_t(4)); });
(void)({ const Value t138191[] = {K_62482, q2_62483, Value((-1.6)), made(SHAPE(1544), {TX(857), Value((-1.0)), TX(614)}), Value(1.0)}; call(G.one4_1906, undefined, t138191, uint32_t(5)); });
(void)({ const Value t138192 = K_62482; ({ const Value t138193[] = {TX(503), add(get(q2_62483, NM(64), SITE(92556)), Value(0.6)), Value((num(get(q2_62483, NM(88), SITE(92557))) - 0.5)), made(SHAPE(1648), {Value((-1.0)), Value(0.6), TX(1008), Value((num(get(K_62482, NM(105), SITE(92558))) * 8.0))})}; invoke(t138192, NM(928), SITE(92559), t138193, uint32_t(4)); }); });
return undefined;
}
// lightvault 65502
Value w10140(const Call& c) { Globals& G = *now_; (void)c;     Value K_62712 = c[0]; Value i_62713 = c[1]; Value T4_62714 = c[2]; 
Value P14_62715 = ({ const Value t138799[] = {K_62712, T4_62714}; call(G.kit4_1922, undefined, t138799, uint32_t(2)); }); Value c2_62716 = get(K_62712, NM(110), SITE(92919)); Value d_62717 = get(get(K_62712, NM(154), SITE(92920)), NM(189), SITE(92921)); Value L3_62718 = get(K_62712, NM(154), SITE(92922)); double W8_62719 = 19.0; double H6_62720 = 27.0; double vx_62721 = 0.0; double vy_62722 = 6.0; double n3_62723 = 7.0; double lum2_62724 = (0.35 + (0.65 * num(d_62717)));
(void)({ const Value t138800 = P14_62715; ({ const Value t138801[] = {listed({listed({Value(((-W8_62719) - 6.0)), Value((-0.6))}), f10141(((-W8_62719) - 6.0), 0.0, Value(f10142(n3_62723)), vx_62721, vy_62722), f10141((W8_62719 + 6.0), 0.0, Value(f10142(n3_62723)), vx_62721, vy_62722), listed({Value((W8_62719 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t138800, NM(211), SITE(92923), t138801, uint32_t(3)); }); });
(void)({ const Value t138802 = P14_62715; ({ const Value t138803[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t138804[] = {K_62712, Value(2.0), Value(12.0)}; call(G.hue_1815, undefined, t138804, uint32_t(3)); }), Value(0.3)}; invoke(t138802, NM(227), SITE(92924), t138803, uint32_t(5)); }); });
{ double e_62736 = (n3_62723 - 1.0);
for (; (e_62736 >= 0.0); (e_62736 = (e_62736 - 1.0))) {
{
double u0_62737 = f10142(e_62736); double u1_62738 = f10142((e_62736 + 1.0));
for (Walk t138806(listed({Value((-1.0)), Value(1.0)})); t138806.next();) { Value s2_62739 = t138806.now();
{
double h4_62740 = (11.0 + (7.0 * num(({ const Value t138807[] = {get(i_62713, NM(86), SITE(92925)), Value(e_62736), add(s2_62739, Value(2.0))}; call(G.hash_29, undefined, t138807, uint32_t(3)); })))); Value q2_62741 = ({ Value t138809 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t138809, double(i32((num(({ const Value t138808[] = {get(i_62713, NM(86), SITE(92926)), Value(e_62736), add(s2_62739, Value(5.0))}; call(G.hash_29, undefined, t138808, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C5_62742 = ({ Value t138813 = G.NEON2_1728; element(t138813, ({ Value t138812 = G.COLS2_1761; element(t138812, Jmod(num(({ double t138811 = ({ double t138810 = (e_62736 * 2.0); (t138810 + (less(s2_62739, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t138811), get(i_62713, NM(86), SITE(92927))); })), 6.0)); })); }); double X_62743 = (W8_62719 * num(s2_62739));
(void)({ const Value t138814 = P14_62715; ({ const Value t138815[] = {listed({f10141(X_62743, 0.0, Value(u0_62737), vx_62721, vy_62722), f10141(X_62743, h4_62740, Value(u0_62737), vx_62721, vy_62722), f10141(X_62743, h4_62740, Value(u1_62738), vx_62721, vy_62722), f10141(X_62743, 0.0, Value(u1_62738), vx_62721, vy_62722)}), ({ const Value t138816 = K_62712; ({ const Value t138817[] = {({ const Value t138818 = K_62712; ({ const Value t138819[] = {({ const Value t138820 = get(K_62712, NM(154), SITE(92928)); ({ const Value t138821[] = {q2_62741}; invoke(t138820, NM(237), SITE(92929), t138821, uint32_t(1)); }); }), get(get(K_62712, NM(154), SITE(92930)), NM(63), SITE(92931)), Value((0.3 * num(get(L3_62718, NM(189), SITE(92932)))))}; invoke(t138818, NM(199), SITE(92933), t138819, uint32_t(3)); }); })}; invoke(t138816, NM(198), SITE(92934), t138817, uint32_t(1)); }); })}; invoke(t138814, NM(211), SITE(92935), t138815, uint32_t(2)); }); });
(void)({ const Value t138822[] = {K_62712, P14_62715, listed({f10141(X_62743, 0.0, Value(u0_62737), vx_62721, vy_62722), f10141(X_62743, h4_62740, Value(u0_62737), vx_62721, vy_62722), f10141(X_62743, h4_62740, Value(u1_62738), vx_62721, vy_62722), f10141(X_62743, 0.0, Value(u1_62738), vx_62721, vy_62722)}), C5_62742, Value(0.5)}; call(G.wash3_1927, undefined, t138822, uint32_t(5)); });
(void)({ const Value t138823 = P14_62715; ({ const Value t138824[] = {listed({f10141(X_62743, 0.3, Value(u0_62737), vx_62721, vy_62722), f10141(X_62743, 3.4, Value(u0_62737), vx_62721, vy_62722), f10141(X_62743, 3.4, Value(u1_62738), vx_62721, vy_62722), f10141(X_62743, 0.3, Value(u1_62738), vx_62721, vy_62722)}), ({ const Value t138825 = K_62712; ({ const Value t138826[] = {({ const Value t138827 = K_62712; ({ const Value t138828[] = {({ const Value t138829 = L3_62718; ({ const Value t138830[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t138829, NM(237), SITE(92936), t138830, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t138831 = L3_62718; ({ const Value t138832[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t138831, NM(81), SITE(92937), t138832, uint32_t(4)); }); }))))}; invoke(t138827, NM(199), SITE(92938), t138828, uint32_t(3)); }); })}; invoke(t138825, NM(198), SITE(92939), t138826, uint32_t(1)); }); }), Value(false)}; invoke(t138823, NM(211), SITE(92940), t138824, uint32_t(3)); }); });
(void)({ const Value t138833[] = {K_62712, P14_62715, listed({listed({f10141(X_62743, 4.2, Value(u0_62737), vx_62721, vy_62722), f10141(X_62743, 4.2, Value(u1_62738), vx_62721, vy_62722)}), listed({f10141(X_62743, h4_62740, Value(u0_62737), vx_62721, vy_62722), f10141(X_62743, h4_62740, Value(u1_62738), vx_62721, vy_62722)}), listed({f10141(X_62743, (h4_62740 * 0.6), Value(u0_62737), vx_62721, vy_62722), f10141(X_62743, (h4_62740 * 0.74), Value(((u0_62737 + u1_62738) / 2.0)), vx_62721, vy_62722), f10141(X_62743, (h4_62740 * 0.6), Value(u1_62738), vx_62721, vy_62722)})}), C5_62742, Value(((e_62736 < 2.0) ? 2.0 : 1.2))}; call(G.tube3_1733, undefined, t138833, uint32_t(5)); });
{ double k_62744 = 0.0;
for (; (k_62744 < 4.0); (k_62744 = (k_62744 + 1.0))) {
{
Value v_62745 = ({ const Value t138835[] = {Value(u0_62737), Value(u1_62738), Value(((k_62744 + 0.5) / 4.0))}; call(G.mix_26, undefined, t138835, uint32_t(3)); }); Value p_62746 = f10141(X_62743, 4.8, v_62745, vx_62721, vy_62722);
(void)({ const Value t138836 = P14_62715; ({ const Value t138837[] = {element(p_62746, 0.0), element(p_62746, 1.0), Value(((e_62736 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t138839 = ({ double t138838 = (num(get(K_62712, NM(105), SITE(92941))) * 2.4); (t138838 - k_62744); }); (t138839 - (e_62736 * 4.0)); })))))}; invoke(t138836, NM(225), SITE(92942), t138837, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_62747 = (n3_62723 - 1.0);
for (; (e_62747 >= 0.0); (e_62747 = (e_62747 - 1.0))) {
{
Value A3_62748 = f10143(f10142(e_62747), W8_62719, vx_62721, vy_62722); Value B12_62749 = f10143(f10142((e_62747 + 1.0)), W8_62719, vx_62721, vy_62722); Value g_62750 = ({ const Value t138841 = c2_62716; ({ const Value t138842[] = {({ const Value t138843 = P14_62715; ({ const Value t138844[] = {Value((-W8_62719))}; invoke(t138843, NM(90), SITE(92943), t138844, uint32_t(1)); }); }), Value(0.0), ({ const Value t138845 = P14_62715; ({ const Value t138846[] = {Value(W8_62719)}; invoke(t138845, NM(90), SITE(92944), t138846, uint32_t(1)); }); }), Value(0.0)}; invoke(t138841, NM(233), SITE(92945), t138842, uint32_t(4)); }); });
{ double k_62751 = 0.0;
for (; (k_62751 <= 6.0); (k_62751 = (k_62751 + 1.0))) {
{
double v_62752 = (0.5 + (0.5 * std::sin(({ double t138849 = ({ double t138848 = (num(get(K_62712, NM(105), SITE(92946))) * 0.7); (t138848 + (e_62747 * 0.9)); }); (t138849 - (k_62751 * 0.8)); })))); double w_62753 = (0.5 + (0.5 * std::sin(({ double t138851 = ({ double t138850 = (num(get(K_62712, NM(105), SITE(92947))) * 0.37); (t138850 - (e_62747 * 0.6)); }); (t138851 + (k_62751 * 1.3)); }))));
(void)({ const Value t138852 = g_62750; ({ const Value t138853[] = {Value((k_62751 / 6.0)), ({ const Value t138854 = K_62712; ({ const Value t138855[] = {({ const Value t138856 = K_62712; ({ const Value t138857[] = {({ const Value t138858 = K_62712; ({ const Value t138859[] = {({ const Value t138860[] = {K_62712, Value(Jmod(num(get(i_62713, NM(86), SITE(92948))), 5.0)), Value(12.0)}; call(G.hue_1815, undefined, t138860, uint32_t(3)); }), ({ const Value t138861[] = {K_62712, Value((Jmod(num(get(i_62713, NM(86), SITE(92949))), 5.0) + 3.0)), Value(15.0)}; call(G.hue_1815, undefined, t138861, uint32_t(3)); }), Value(v_62752)}; invoke(t138858, NM(199), SITE(92950), t138859, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_62753))}; invoke(t138856, NM(199), SITE(92951), t138857, uint32_t(3)); }); }), Value(lum2_62724)}; invoke(t138854, NM(198), SITE(92952), t138855, uint32_t(2)); }); })}; invoke(t138852, NM(234), SITE(92953), t138853, uint32_t(2)); }); });
}
} }
(void)({ const Value t138862 = c2_62716; invoke(t138862, NM(141), SITE(92954), nullptr, uint32_t(0)); });
for (Walk t138863(({ Arr* t138864 = array(2); spread(t138864, A3_62748); spread(t138864, ({ const Value t138866 = ({ const Value t138865 = B12_62749; invoke(t138865, NM(197), SITE(92955), nullptr, uint32_t(0)); }); invoke(t138866, NM(187), SITE(92956), nullptr, uint32_t(0)); })); Value{t138864}; })); t138863.next();) { Value p_62754 = t138863.now();
(void)({ const Value t138867 = c2_62716; ({ const Value t138868[] = {({ const Value t138869 = P14_62715; ({ const Value t138870[] = {element(p_62754, 0.0)}; invoke(t138869, NM(90), SITE(92957), t138870, uint32_t(1)); }); }), ({ const Value t138871 = P14_62715; ({ const Value t138872[] = {element(p_62754, 1.0)}; invoke(t138871, NM(207), SITE(92958), t138872, uint32_t(1)); }); })}; invoke(t138867, NM(147), SITE(92959), t138868, uint32_t(2)); }); });
}
(void)({ const Value t138873 = c2_62716; invoke(t138873, NM(146), SITE(92960), nullptr, uint32_t(0)); });
if (less(d_62717, Value(0.9), 0)) {
{
(void)({ const Value t138876 = ({ const Value t138874 = P14_62715; ({ const Value t138875[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t138874, NM(156), SITE(92961), t138875, uint32_t(1)); }); }); set(c2_62716, NM(49), t138876, SITE(92962)); t138876; });
(void)({ const Value t138877 = c2_62716; invoke(t138877, NM(143), SITE(92963), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138878 = g_62750; set(c2_62716, NM(49), t138878, SITE(92964)); t138878; });
(void)({ const Value t138879 = c2_62716; invoke(t138879, NM(143), SITE(92965), nullptr, uint32_t(0)); });
{ double q2_62755 = 0.0;
for (; (q2_62755 < 9.0); (q2_62755 = (q2_62755 + 1.0))) {
{
double s2_62756 = Jmod(num(get(i_62713, NM(86), SITE(92966))), 3.0); Value v_62757 = ({ Value t138881 = get(K_62712, NM(105), SITE(92967)); f47(t138881, 0.06, q2_62755, Value(9.0), undefined); }); double a2_62758 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t138882[] = {Value(e_62747), Value(q2_62755), Value(7.0)}; call(G.hash_29, undefined, t138882, uint32_t(3)); }), v_62757)), 1.0)))); Value u_62759 = ({ const Value t138883[] = {Value(f10142(e_62747)), Value(f10142((e_62747 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t138884[] = {Value(e_62747), Value(q2_62755), Value(8.0)}; call(G.hash_29, undefined, t138884, uint32_t(3)); })))))}; call(G.mix_26, undefined, t138883, uint32_t(3)); }); const Value t138885 = listOf(f10141(((std::cos(a2_62758) * W8_62719) * 0.985), (15.0 + (std::sin(a2_62758) * 11.8)), u_62759, vx_62721, vy_62722)); Value px3_62760 = element(t138885, 0.0); Value py2_62761 = element(t138885, 1.0); double R3_62762 = ({ double t138888 = ({ double t138887 = (1.0 - num(u_62759)); (t138887 * (1.1 + (1.5 * num(({ const Value t138886[] = {Value(e_62747), Value(q2_62755), Value(9.0)}; call(G.hash_29, undefined, t138886, uint32_t(3)); }))))); }); (t138888 * num(get(P14_62715, NM(200), SITE(92968)))); }); double al_62763 = (lum2_62724 * ({ double t138889 = (num(v_62757) * 6.0); Jmin(Jmin(1.0, t138889), ((1.0 - num(v_62757)) * 6.0)); }));
if ((R3_62762 < 1.0)) {
continue;
}
(void)({ const Value t138890 = c2_62716; invoke(t138890, NM(54), SITE(92969), nullptr, uint32_t(0)); });
(void)({ const Value t138891 = c2_62716; ({ const Value t138892[] = {({ const Value t138893 = P14_62715; ({ const Value t138894[] = {px3_62760}; invoke(t138893, NM(90), SITE(92970), t138894, uint32_t(1)); }); }), ({ const Value t138895 = P14_62715; ({ const Value t138896[] = {py2_62761}; invoke(t138895, NM(207), SITE(92971), t138896, uint32_t(1)); }); })}; invoke(t138891, NM(165), SITE(92972), t138892, uint32_t(2)); }); });
(void)({ const Value t138897 = c2_62716; ({ const Value t138898[] = {Value(((-a2_62758) + (M_PI / 2.0)))}; invoke(t138897, NM(531), SITE(92973), t138898, uint32_t(1)); }); });
(void)({ const Value t138899 = c2_62716; ({ const Value t138900[] = {Value(1.0), Value(0.55)}; invoke(t138899, NM(137), SITE(92974), t138900, uint32_t(2)); }); });
(void)({ const Value t138901 = c2_62716; invoke(t138901, NM(141), SITE(92975), nullptr, uint32_t(0)); });
if ((s2_62756 == 0.0)) {
{ double k_62764 = 0.0;
for (; (k_62764 < 10.0); (k_62764 = (k_62764 + 1.0))) {
{
double b_62765 = ({ double t138904 = ({ double t138903 = (k_62764 / 10.0); (t138903 * G.TAU6_274); }); (t138904 + (num(get(K_62712, NM(105), SITE(92976))) * 0.3)); }); double rr2_62766 = (truthy(double(i32(k_62764) & i32(1.0))) ? (R3_62762 * 0.42) : R3_62762);
(void)({ const Value t138905 = c2_62716; ({ const Value t138906[] = {Value((std::cos(b_62765) * rr2_62766)), Value((std::sin(b_62765) * rr2_62766))}; invoke(t138905, NM(147), SITE(92977), t138906, uint32_t(2)); }); });
}
} }
} else {
if ((s2_62756 == 1.0)) {
{ double k_62767 = 0.0;
for (; (k_62767 <= 20.0); (k_62767 = (k_62767 + 1.0))) {
{
double b_62768 = ({ double t138908 = (k_62767 / 20.0); (t138908 * G.TAU6_274); }); double rr2_62769 = (R3_62762 * (0.55 + (0.45 * std::fabs(std::cos((b_62768 * 2.5))))));
(void)({ const Value t138909 = c2_62716; ({ const Value t138910[] = {Value((std::cos(b_62768) * rr2_62769)), Value((std::sin(b_62768) * rr2_62769))}; invoke(t138909, NM(147), SITE(92978), t138910, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t138911 = c2_62716; ({ const Value t138912[] = {Value(0.0), Value(0.0), Value((R3_62762 * 0.8)), Value(0.0), Value(G.TAU6_274)}; invoke(t138911, NM(158), SITE(92979), t138912, uint32_t(5)); }); });
}
}
(void)({ const Value t138913 = c2_62716; invoke(t138913, NM(146), SITE(92980), nullptr, uint32_t(0)); });
(void)({ const Value t138920 = ({ const Value t138914 = K_62712; ({ const Value t138915[] = {({ const Value t138916 = K_62712; ({ const Value t138917[] = {({ Value t138919 = G.HOT_1933; element(t138919, Jmod(({ double t138918 = q2_62755; (t138918 + e_62747); }), 5.0)); }), G.WHITE2_275, Value(0.15)}; invoke(t138916, NM(199), SITE(92981), t138917, uint32_t(3)); }); }), Value(al_62763)}; invoke(t138914, NM(198), SITE(92982), t138915, uint32_t(2)); }); }); set(c2_62716, NM(49), t138920, SITE(92983)); t138920; });
(void)({ const Value t138921 = c2_62716; invoke(t138921, NM(143), SITE(92984), nullptr, uint32_t(0)); });
(void)({ const Value t138922 = c2_62716; invoke(t138922, NM(61), SITE(92985), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t138923 = P14_62715; ({ const Value t138924[] = {listed({A3_62748}), (truthy(e_62747) ? ({ const Value t138925 = K_62712; ({ const Value t138926[] = {G.BLACK2_277, Value(0.3)}; invoke(t138925, NM(198), SITE(92986), t138926, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_62747) ? 0.8 : Jmax(2.0, (0.7 * num(get(P14_62715, NM(200), SITE(92987)))))))}; invoke(t138923, NM(213), SITE(92988), t138924, uint32_t(3)); }); });
}
} }
for (Walk t138927(listed({Value((-1.0)), Value(1.0)})); t138927.next();) { Value s2_62770 = t138927.now();
{
(void)({ const Value t138928 = P14_62715; ({ const Value t138929[] = {listed({listed({listed({Value((num(s2_62770) * W8_62719)), Value(0.0)}), listed({Value((num(s2_62770) * W8_62719)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P14_62715, NM(200), SITE(92989))))))}; invoke(t138928, NM(213), SITE(92990), t138929, uint32_t(3)); }); });
(void)({ const Value t138930 = P14_62715; ({ const Value t138931[] = {listed({listed({listed({Value((num(s2_62770) * W8_62719)), Value(9.0)}), listed({Value((num(s2_62770) * (W8_62719 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t138930, NM(213), SITE(92991), t138931, uint32_t(3)); }); });
}
}
if (less(d_62717, Value(0.02), 1)) {
(void)({ const Value t138932[] = {K_62712, ({ const Value t138933 = P14_62715; ({ const Value t138934[] = {Value(0.0)}; invoke(t138933, NM(90), SITE(92992), t138934, uint32_t(1)); }); }), ({ const Value t138935 = P14_62715; ({ const Value t138936[] = {Value(16.0)}; invoke(t138935, NM(207), SITE(92993), t138936, uint32_t(1)); }); }), Value((34.0 * num(get(P14_62715, NM(200), SITE(92994))))), ({ const Value t138937[] = {K_62712, Value(Jmod(num(get(i_62713, NM(86), SITE(92995))), 5.0)), Value(12.0)}; call(G.hue_1815, undefined, t138937, uint32_t(3)); }), Value((0.32 * num(d_62717)))}; call(G.glow_1732, undefined, t138932, uint32_t(6)); });
}
(void)({ const Value t138938[] = {K_62712, P14_62715, listed({f10143(0.0, W8_62719, vx_62721, vy_62722)}), get(G.NEON2_1728, NM(878), SITE(92996)), Value(2.0)}; call(G.tube3_1733, undefined, t138938, uint32_t(5)); });
(void)({ const Value t138939 = P14_62715; ({ const Value t138940[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t138939, NM(213), SITE(92997), t138940, uint32_t(3)); }); });
(void)({ const Value t138941 = P14_62715; ({ const Value t138942[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t138941, NM(212), SITE(92998), t138942, uint32_t(5)); }); });
(void)({ const Value t138943[] = {K_62712, P14_62715, TX(7612), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_1728, NM(788), SITE(92999)), ({ const Value t138944[] = {K_62712, get(i_62713, NM(86), SITE(93000))}; call(G.flick_1735, undefined, t138944, uint32_t(2)); })}; call(G.word_1929, undefined, t138943, uint32_t(8)); });
(void)({ const Value t138945[] = {K_62712, P14_62715, ({ Value t138946 = listed({TX(7613), TX(7614), TX(7615)}); element(t138946, Jmod(num(get(i_62713, NM(86), SITE(93001))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_1728, NM(1517), SITE(93002))}; call(G.word_1929, undefined, t138945, uint32_t(7)); });
Value l_62728 = Value(array());
{ double e_62771 = 0.0;
for (; (e_62771 < 15.0); (e_62771 = (e_62771 + 1.0))) {
(void)({ const Value t138948 = l_62728; ({ const Value t138949[] = {listed({Value(((num(({ const Value t138950[] = {get(i_62713, NM(86), SITE(93003)), Value(e_62771), Value(11.0)}; call(G.hash_29, undefined, t138950, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1550), {Value((less(({ const Value t138951[] = {Value(e_62771), Value(12.0)}; call(G.hash_29, undefined, t138951, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t138953 = listed({TX(51), TX(52), TX(950), TX(51)}); element(t138953, double(i32((num(({ const Value t138952[] = {Value(e_62771), Value(13.0)}; call(G.hash_29, undefined, t138952, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t138955[] = {Value(e_62771), Value(14.0)}; call(G.hash_29, undefined, t138955, uint32_t(2)); }), Value(0.3), 0) ? TX(614) : (less(({ const Value t138954[] = {Value(e_62771), Value(14.0)}; call(G.hash_29, undefined, t138954, uint32_t(2)); }), Value(0.8), 1) ? TX(615) : ({ 0.0; undefined; })))})})}; invoke(t138948, NM(5), SITE(93004), t138949, uint32_t(1)); }); });
} }
(void)({ const Value t138956 = l_62728; ({ const Value t138957[] = {Value(function(w10145, "", 2, {K_62712, i_62713}, 2))}; invoke(t138956, NM(12), SITE(93005), t138957, uint32_t(1)); }); });
(void)({ Value t138958 = get(G.NEON2_1728, NM(878), SITE(93006)); Value t138959 = get(G.NEON2_1728, NM(1080), SITE(93007)); f2481(K_62712, P14_62715, 23.0, 22.0, 15.0, t138958, t138959, TX(7616), get(i_62713, NM(86), SITE(93008))); });
(void)({ Value t138960 = get(G.NEON2_1728, NM(1517), SITE(93009)); Value t138961 = get(G.NEON2_1728, NM(788), SITE(93010)); f2481(K_62712, P14_62715, (-45.0), 22.0, 13.0, t138960, t138961, TX(7617), add(get(i_62713, NM(86), SITE(93011)), Value(3.0))); });
return undefined;
}
// warm9 66073
Value w10178(const Call& c) { Globals& G = *now_; (void)c;     Value e_62949 = c[0]; 
return ({ const Value t139433 = ({ const Value t139432[] = {e_62949}; call(G.day9_1942, undefined, t139432, uint32_t(1)); }); !truthy(t139433) ? t139433 : Value(less(get(get(e_62949, NM(102), SITE(93331)), NM(84), SITE(93332)), Value(9.0), 1)); });
}
// marula 66693
Value w10232(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139751[] = {Value(5.0), Value(function(w10233, "", 1, {}, 2))}; call(G.set5_1955, undefined, t139751, uint32_t(2)); });
}
// r 67077
Value f10299(double e_63434, Value T4_63426, Box* j_63429) { 
return ({ const Value t140048 = T4_63426; ({ const Value t140049[] = {Value(((80.0 + (num(j_63429->v) * 5.0)) + e_63434))}; invoke(t140048, NM(108), SITE(93549), t140049, uint32_t(1)); }); });
}
// busstop 67235
Value w10332(const Call& c) { Globals& G = *now_; (void)c;     Value K_63587 = c[0]; Value q2_63588 = c[1]; Value T4_63589 = c[2]; 
Value P14_63590 = ({ const Value t140358[] = {K_63587, q2_63588, T4_63589}; call(G.straight2_1999, undefined, t140358, uint32_t(3)); });
(void)({ const Value t140359[] = {K_63587, P14_63590, Value(0.0), Value(3.4), Value(2.3), ({ const Value t140360 = T4_63589; ({ const Value t140361[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t140360, NM(143), SITE(93737), t140361, uint32_t(1)); }); })}; call(G.shade4_2009, undefined, t140359, uint32_t(6)); });
(void)({ const Value t140362 = P14_63590; ({ const Value t140363[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t140364 = T4_63589; ({ const Value t140365[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t140364, NM(143), SITE(93738), t140365, uint32_t(1)); }); })}; invoke(t140362, NM(212), SITE(93739), t140363, uint32_t(5)); }); });
{ double j_63591 = 0.0;
for (; ({ double t140368 = j_63591; less(Value(t140368), ({ const Value t140367[] = {T4_63589, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2000, undefined, t140367, uint32_t(4)); }), 0); }); (j_63591 = (j_63591 + 1.0))) {
if ((j_63591 < 2.0)) { (void)({ const Value t140369 = K_63587; ({ const Value t140370[] = {Value(({ double t140371 = (num(get(q2_63588, NM(64), SITE(93740))) - 0.9); (t140371 + (j_63591 * 1.1)); })), get(q2_63588, NM(88), SITE(93741)), ({ Obj* t140372 = object(2); copyInto(t140372, ({ const Value t140373 = K_63587; ({ const Value t140374[] = {({ Value t140375 = get(q2_63588, NM(92), SITE(93742)); add(t140375, Value(j_63591)); })}; invoke(t140373, NM(330), SITE(93743), t140374, uint32_t(1)); }); })); t140372->put(NM(95), TX(857)); Value{t140372}; })}; invoke(t140369, NM(107), SITE(93744), t140370, uint32_t(3)); }); });
 } else { if ((j_63591 == 2.0)) { (void)({ Value t140377 = add(get(q2_63588, NM(64), SITE(93745)), Value(2.3)); Value t140378 = get(q2_63588, NM(88), SITE(93746)); Value t140379 = ({ Value t140376 = get(q2_63588, NM(92), SITE(93747)); add(t140376, Value(j_63591)); }); f2535(K_63587, t140377, t140378, t140379, made(SHAPE(177), {Value(1.0)})); });
 } else { (void)({ const Value t140380 = K_63587; ({ const Value t140381[] = {Value((num(get(q2_63588, NM(64), SITE(93748))) - 2.4)), get(q2_63588, NM(88), SITE(93749)), ({ Obj* t140382 = object(2); copyInto(t140382, ({ const Value t140383 = K_63587; ({ const Value t140384[] = {({ Value t140385 = get(q2_63588, NM(92), SITE(93750)); add(t140385, Value(j_63591)); })}; invoke(t140383, NM(330), SITE(93751), t140384, uint32_t(1)); }); })); t140382->put(NM(95), ((std::sin((num(get(K_63587, NM(105), SITE(93752))) * 0.4)) > 0.4) ? TX(49) : TX(51))); Value{t140382}; })}; invoke(t140380, NM(107), SITE(93753), t140381, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t140386 = get(q2_63588, NM(64), SITE(93754)); (num(t140386) - num(get(K_63587, NM(64), SITE(93755)))); })) < 60.0) && less(({ const Value t140387 = T4_63589; ({ const Value t140388[] = {Value(5.0)}; invoke(t140387, NM(108), SITE(93756), t140388, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t140389 = K_63587; ({ const Value t140390[] = {add(get(q2_63588, NM(64), SITE(93757)), Value(3.2)), Value((num(get(q2_63588, NM(88), SITE(93758))) - 0.4)), ({ Obj* t140391 = object(2); copyInto(t140391, ({ const Value t140392 = K_63587; ({ const Value t140393[] = {add(get(q2_63588, NM(92), SITE(93759)), Value(8.0))}; invoke(t140392, NM(330), SITE(93760), t140393, uint32_t(1)); }); })); t140391->put(NM(95), TX(950)); Value{t140391}; })}; invoke(t140389, NM(107), SITE(93761), t140390, uint32_t(3)); }); });
}
(void)({ const Value t140394 = P14_63590; ({ const Value t140395[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t140396 = T4_63589; ({ const Value t140397[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t140396, NM(143), SITE(93762), t140397, uint32_t(1)); }); })}; invoke(t140394, NM(212), SITE(93763), t140395, uint32_t(5)); }); });
return undefined;
}
// up6 68882
Value f10489(Value K2_64445, Value X_64446, Value z_64447, Value go4_64448) { 
const Value t143113 = K2_64445; needObject(t143113); Value c2_64449 = get(t143113, NM(110), SITE(95600)); double d_64450 = (less(z_64447, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t143122 = ({ const Value t143114 = K2_64445; ({ const Value t143115[] = {({ const Value t143116 = get(K2_64445, NM(101), SITE(95601)); ({ const Value t143117[] = {X_64446}; invoke(t143116, NM(344), SITE(95602), t143117, uint32_t(1)); }); }), z_64447}; invoke(t143114, NM(269), SITE(95603), t143115, uint32_t(2)); }); }); (num(t143122) - num(({ const Value t143118 = K2_64445; ({ const Value t143119[] = {({ const Value t143120 = get(K2_64445, NM(63), SITE(95604)); ({ const Value t143121[] = {X_64446, z_64447}; invoke(t143120, NM(6), SITE(95605), t143121, uint32_t(2)); }); }), z_64447}; invoke(t143118, NM(269), SITE(95606), t143119, uint32_t(2)); }); }))); })));
if ((d_64450 > (-1.0))) {
return call(go4_64448, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t143123 = c2_64449; invoke(t143123, NM(54), SITE(95607), nullptr, uint32_t(0)); });
(void)({ const Value t143124 = c2_64449; ({ const Value t143125[] = {Value(0.0), Value(d_64450)}; invoke(t143124, NM(165), SITE(95608), t143125, uint32_t(2)); }); });
(void)call(go4_64448, undefined, nullptr, uint32_t(0));
(void)({ const Value t143126 = c2_64449; invoke(t143126, NM(61), SITE(95609), nullptr, uint32_t(0)); });
return undefined;
}
// board5 68953
Value w10500(const Call& c) { (void)c;     Value S37_64476 = c[0]; Value x_64477 = c[1]; Value w_64478 = c[2]; Value t143183 = c[3]; if (t143183.undef()) t143183 = Value(0.68); Value h4_64479 = t143183; Value col_64480 = c[4]; 
const Value t143184 = S37_64476; needObject(t143184); Value P14_64481 = get(t143184, NM(614), SITE(95629));
(void)({ const Value t143185 = P14_64481; ({ const Value t143186[] = {Value((num(x_64477) - (num(w_64478) / 2.0))), Value((num(h4_64479) - 0.09)), w_64478, Value(0.11), (truthy(col_64480) ? ({ const Value t143187 = S37_64476; ({ const Value t143188[] = {col_64480}; invoke(t143187, NM(206), SITE(95630), t143188, uint32_t(1)); }); }) : get(S37_64476, NM(596), SITE(95631)))}; invoke(t143185, NM(212), SITE(95632), t143186, uint32_t(5)); }); });
(void)({ const Value t143189 = P14_64481; ({ const Value t143190[] = {listed({listed({listed({Value(((num(x_64477) - (num(w_64478) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_64477) - (num(w_64478) / 2.0)) + 0.12)), Value((num(h4_64479) - 0.08))})}), listed({listed({Value((num(add(x_64477, Value((num(w_64478) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_64477, Value((num(w_64478) / 2.0)))) - 0.12)), Value((num(h4_64479) - 0.08))})})}), get(S37_64476, NM(596), SITE(95633)), get(S37_64476, NM(794), SITE(95634))}; invoke(t143189, NM(213), SITE(95635), t143190, uint32_t(3)); }); });
return undefined;
}
// oranges 69316
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64631 = c[0]; 
const Value t143674 = S37_64631; needObject(t143674); Value P14_64632 = get(t143674, NM(614), SITE(95912)); Value mat5_64633 = get(t143674, NM(206), SITE(95913));
(void)({ const Value t143675 = P14_64632; ({ const Value t143676[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t143677[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_64633, undefined, t143677, uint32_t(1)); })}; invoke(t143675, NM(212), SITE(95914), t143676, uint32_t(5)); }); });
for (Walk t143678(listed({Value((-1.1)), Value(0.9)})); t143678.next();) { Value a2_64634 = t143678.now();
{
(void)({ const Value t143679 = P14_64632; ({ const Value t143680[] = {a2_64634, Value(0.36), Value(0.36), get(S37_64631, NM(205), SITE(95915)), Value(false)}; invoke(t143679, NM(215), SITE(95916), t143680, uint32_t(5)); }); });
(void)({ const Value t143681 = P14_64632; ({ const Value t143682[] = {a2_64634, Value(0.36), Value(0.28), ({ const Value t143683[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_64633, undefined, t143683, uint32_t(1)); }), Value(false)}; invoke(t143681, NM(215), SITE(95917), t143682, uint32_t(5)); }); });
}
}
(void)({ const Value t143684 = P14_64632; ({ const Value t143685[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_64631, NM(596), SITE(95918)), get(S37_64631, NM(794), SITE(95919))}; invoke(t143684, NM(213), SITE(95920), t143685, uint32_t(3)); }); });
(void)({ const Value t143686 = S37_64631; ({ const Value t143687[] = {Value(function(w10551, "", 0, {S37_64631}, 2))}; invoke(t143686, NM(1016), SITE(95921), t143687, uint32_t(1)); }); });
(void)({ const Value t143688[] = {S37_64631, listed({Value((-0.6))})}; call(G.buyers_2057, undefined, t143688, uint32_t(2)); });
(void)({ const Value t143689[] = {S37_64631, Value(0.0), ({ const Value t143690 = S37_64631; ({ const Value t143691[] = {G.CLOTHS_2042, Value(2.0)}; invoke(t143690, NM(901), SITE(95922), t143691, uint32_t(2)); }); }), made(SHAPE(209), {Value(2.5)})}; call(G.sunshade_5927, undefined, t143689, uint32_t(4)); });
(void)({ const Value t143692 = S37_64631; ({ const Value t143693[] = {Value(0.0), Value(2.0)}; invoke(t143692, NM(1527), SITE(95923), t143693, uint32_t(2)); }); });
return undefined;
}
// reed 69826
Value w10621(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t144319[] = {Value(5.0), G.reed2_2103}; call(G.set6_2087, undefined, t144319, uint32_t(2)); });
}
// lookout 71661
Value w10718(const Call& c) { Globals& G = *now_; (void)c;     Value K_65853 = c[0]; Value q2_65854 = c[1]; Value T4_65855 = c[2]; 
Value P14_65856 = ({ const Value t147039[] = {K_65853, get(T4_65855, NM(0), SITE(98078)), get(T4_65855, NM(33), SITE(98079)), get(T4_65855, NM(200), SITE(98080)), get(T4_65855, NM(205), SITE(98081))}; call(G.pen5_2079, undefined, t147039, uint32_t(5)); }); Value f3_65857 = get(T4_65855, NM(143), SITE(98082)); const Value t147040 = T4_65855; needObject(t147040); Value r_65858 = get(t147040, NM(108), SITE(98083)); Value l_65859 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t147041 = 0.9; set(get(K_65853, NM(110), SITE(98084)), NM(144), Value(t147041), SITE(98085)); t147041; });
{ double a2_65860 = (-7.0);
for (; (a2_65860 <= 7.0); (void)(a2_65860 = (a2_65860 + 2.0))) {
(void)({ const Value t147043 = l_65859; ({ const Value t147044[] = {listed({listed({Value(a2_65860), Value(0.0)}), listed({Value(a2_65860), Value(0.95)})})}; invoke(t147043, NM(5), SITE(98086), t147044, uint32_t(1)); }); });
} }
(void)({ const Value t147045 = K_65853; ({ const Value t147046[] = {Value((num(get(q2_65854, NM(64), SITE(98087))) - 5.0)), add(get(q2_65854, NM(88), SITE(98088)), Value(0.2)), ({ Obj* t147047 = object(3); copyInto(t147047, ({ const Value t147048 = K_65853; ({ const Value t147049[] = {add(get(q2_65854, NM(92), SITE(98089)), Value(1.0))}; invoke(t147048, NM(330), SITE(98090), t147049, uint32_t(1)); }); })); t147047->put(NM(95), TX(950)); t147047->put(NM(96), Value(1.0)); Value{t147047}; })}; invoke(t147045, NM(107), SITE(98091), t147046, uint32_t(3)); }); });
(void)({ const Value t147050 = K_65853; ({ const Value t147051[] = {Value((num(get(q2_65854, NM(64), SITE(98092))) - 5.8)), add(get(q2_65854, NM(88), SITE(98093)), Value(0.2)), ({ Obj* t147052 = object(3); copyInto(t147052, ({ const Value t147053 = K_65853; ({ const Value t147054[] = {add(get(q2_65854, NM(92), SITE(98094)), Value(2.0))}; invoke(t147053, NM(330), SITE(98095), t147054, uint32_t(1)); }); })); t147052->put(NM(95), TX(51)); t147052->put(NM(96), Value(1.0)); Value{t147052}; })}; invoke(t147050, NM(107), SITE(98096), t147051, uint32_t(3)); }); });
(void)({ const Value t147055 = P14_65856; ({ const Value t147056[] = {l_65859, ({ const Value t147057[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_65857, undefined, t147057, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T4_65855, NM(200), SITE(98097))))))}; invoke(t147055, NM(213), SITE(98098), t147056, uint32_t(3)); }); });
(void)({ const Value t147058 = K_65853; ({ const Value t147059[] = {Value((num(get(q2_65854, NM(64), SITE(98099))) - 3.0)), Value((num(get(q2_65854, NM(88), SITE(98100))) - 0.4)), ({ Obj* t147060 = object(3); copyInto(t147060, ({ const Value t147061 = K_65853; ({ const Value t147062[] = {get(q2_65854, NM(92), SITE(98101))}; invoke(t147061, NM(330), SITE(98102), t147062, uint32_t(1)); }); })); t147060->put(NM(10), TX(615)); t147060->put(NM(96), Value((-1.0))); Value{t147060}; })}; invoke(t147058, NM(107), SITE(98103), t147059, uint32_t(3)); }); });
{ double e_65861 = 0.0;
for (; (e_65861 < 3.0); (e_65861 = (e_65861 + 1.0))) {
(void)({ const Value t147064[] = {K_65853, ({ Value t147065 = add(get(q2_65854, NM(64), SITE(98104)), Value(1.0)); add(t147065, Value((e_65861 * 1.1))); }), Value((num(get(q2_65854, NM(88), SITE(98105))) - 0.6)), Value(({ double t147067 = double(i32((num(({ const Value t147066[] = {Value(3.0)}; call(r_65858, undefined, t147066, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t147067 + e_65861); }))}; call(G.scoot_2136, undefined, t147064, uint32_t(4)); });
} }
if (less(({ const Value t147068[] = {Value(1.0)}; call(r_65858, undefined, t147068, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t147069 = P14_65856; ({ const Value t147070[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t147071[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_65857, undefined, t147071, uint32_t(1)); })}; invoke(t147069, NM(212), SITE(98106), t147070, uint32_t(5)); }); });
(void)({ const Value t147072 = P14_65856; ({ const Value t147073[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T4_65855, NM(205), SITE(98107)), Value(1.2)}; invoke(t147072, NM(213), SITE(98108), t147073, uint32_t(3)); }); });
(void)({ const Value t147074 = P14_65856; ({ const Value t147075[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t147076[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_65857, undefined, t147076, uint32_t(1)); })}; invoke(t147074, NM(211), SITE(98109), t147075, uint32_t(2)); }); });
(void)({ const Value t147077 = K_65853; ({ const Value t147078[] = {add(get(q2_65854, NM(64), SITE(98110)), Value(7.2)), get(q2_65854, NM(88), SITE(98111)), ({ Obj* t147079 = object(3); copyInto(t147079, ({ const Value t147080 = K_65853; ({ const Value t147081[] = {add(get(q2_65854, NM(92), SITE(98112)), Value(5.0))}; invoke(t147080, NM(330), SITE(98113), t147081, uint32_t(1)); }); })); t147079->put(NM(95), TX(51)); t147079->put(NM(96), Value((-1.0))); Value{t147079}; })}; invoke(t147077, NM(107), SITE(98114), t147078, uint32_t(3)); }); });
}
}
return undefined;
}
// louvre 72493
Value w10763(const Call& c) { Globals& G = *now_; (void)c;     Value K_66105 = c[0]; Value P14_66106 = c[1]; Value a2_66107 = c[2]; Value b_66108 = c[3]; Value w_66109 = c[4]; Value h4_66110 = c[5]; Value col_66111 = c[6]; Value k_66112 = c[7]; Value big3_66113 = c[8]; 
(void)({ const Value t147643 = P14_66106; ({ const Value t147644[] = {a2_66107, b_66108, w_66109, h4_66110, (less(k_66112, Value(0.5), 0) ? ({ const Value t147645[] = {K_66105, Value((num(k_66112) * 2.0))}; call(G.pane3_2078, undefined, t147645, uint32_t(2)); }) : col_66111)}; invoke(t147643, NM(212), SITE(98478), t147644, uint32_t(5)); }); });
if (less(k_66112, Value(0.5), 0)) {
{
(void)({ const Value t147646 = P14_66106; ({ const Value t147647[] = {Value((num(a2_66107) - (num(w_66109) * 0.42))), b_66108, Value((num(w_66109) * 0.42)), h4_66110, col_66111}; invoke(t147646, NM(212), SITE(98479), t147647, uint32_t(5)); }); });
(void)({ const Value t147648 = P14_66106; ({ const Value t147649[] = {add(a2_66107, w_66109), b_66108, Value((num(w_66109) * 0.42)), h4_66110, col_66111}; invoke(t147648, NM(212), SITE(98480), t147649, uint32_t(5)); }); });
}
}
if (truthy(big3_66113)) {
{
Value l_66114 = Value(array());
{ double e_66115 = 1.0;
for (; (e_66115 < 6.0); (e_66115 = (e_66115 + 1.0))) {
(void)({ const Value t147651 = l_66114; ({ const Value t147652[] = {listed({listed({add(a2_66107, Value((less(k_66112, Value(0.5), 0) ? ((-num(w_66109)) * 0.42) : 0.0))), add(b_66108, Value(((num(h4_66110) * e_66115) / 6.0)))}), listed({add(a2_66107, (less(k_66112, Value(0.5), 0) ? Value(0.0) : w_66109)), add(b_66108, Value(((num(h4_66110) * e_66115) / 6.0)))})})}; invoke(t147651, NM(5), SITE(98481), t147652, uint32_t(1)); }); });
} }
if (less(k_66112, Value(0.5), 0)) {
{ double e_66116 = 1.0;
for (; (e_66116 < 6.0); (e_66116 = (e_66116 + 1.0))) {
(void)({ const Value t147654 = l_66114; ({ const Value t147655[] = {listed({listed({add(a2_66107, w_66109), add(b_66108, Value(((num(h4_66110) * e_66116) / 6.0)))}), listed({add(a2_66107, Value((num(w_66109) * 1.42))), add(b_66108, Value(((num(h4_66110) * e_66116) / 6.0)))})})}; invoke(t147654, NM(5), SITE(98482), t147655, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t147656 = l_66114; ({ const Value t147657[] = {listed({listed({add(a2_66107, Value((num(w_66109) / 2.0))), b_66108}), listed({add(a2_66107, Value((num(w_66109) / 2.0))), add(b_66108, h4_66110)})})}; invoke(t147656, NM(5), SITE(98483), t147657, uint32_t(1)); }); });
}
(void)({ const Value t147658 = P14_66106; ({ const Value t147659[] = {l_66114, ({ const Value t147660[] = {K_66105, Value(0.26)}; call(G.shade5_2150, undefined, t147660, uint32_t(2)); }), Value(0.6)}; invoke(t147658, NM(213), SITE(98484), t147659, uint32_t(3)); }); });
}
}
return undefined;
}
// verge3 73522
Value w10828(const Call& c) { (void)c;     Value K_66643 = c[0]; Value q2_66644 = c[1]; 
return Value(function(w10829, "", 1, {q2_66644, K_66643}, 2));
}
// bandas 74920
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value K_67424 = c[0]; Value i_67425 = c[1]; Value T4_67426 = c[2]; 
const Value t151574 = T4_67426; needObject(t151574); Value r_67427 = get(t151574, NM(108), SITE(100786)); Value P14_67428 = ({ const Value t151575[] = {K_67424, T4_67426}; call(G.P02_2187, undefined, t151575, uint32_t(2)); }); Value th_67429 = ({ const Value t151576 = T4_67426; ({ const Value t151577[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t151576, NM(206), SITE(100787), t151577, uint32_t(1)); }); });
for (Walk t151578(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t151578.next();) { Value a2_67430 = t151578.now();
(void)({ Value t151580 = add(get(i_67425, NM(64), SITE(100788)), a2_67430); Value t151581 = add(get(i_67425, NM(88), SITE(100789)), Value(2.0)); double t151582 = (9.0 + (4.0 * num(({ const Value t151579[] = {add(a2_67430, Value(40.0))}; call(r_67427, undefined, t151579, uint32_t(1)); })))); double t151583 = double(i32(num(a2_67430)) & i32(7.0)); f2531(K_67424, TX(2033), t151580, t151581, Value(t151582), Value(t151583), get(T4_67426, NM(206), SITE(100790)), undefined, undefined); });
}
{ double e_67431 = 0.0;
for (; (e_67431 < 4.0); (e_67431 = (e_67431 + 1.0))) {
{
double a2_67432 = ((-22.0) + (e_67431 * 13.6));
(void)({ const Value t151585 = P14_67428; ({ const Value t151586[] = {Value(a2_67432), Value(0.0), Value(6.0), Value(2.3), ({ const Value t151587 = T4_67426; ({ const Value t151588[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t151587, NM(206), SITE(100791), t151588, uint32_t(1)); }); })}; invoke(t151585, NM(212), SITE(100792), t151586, uint32_t(5)); }); });
(void)({ const Value t151589 = P14_67428; ({ const Value t151590[] = {Value((a2_67432 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t151591 = T4_67426; ({ const Value t151592[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t151591, NM(206), SITE(100793), t151592, uint32_t(1)); }); })}; invoke(t151589, NM(212), SITE(100794), t151590, uint32_t(5)); }); });
(void)({ const Value t151593 = P14_67428; ({ const Value t151594[] = {Value((a2_67432 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t151595[] = {K_67424, ({ const Value t151596[] = {Value((e_67431 + 10.0))}; call(r_67427, undefined, t151596, uint32_t(1)); }), G.OIL_2186}; call(G.pane3_2078, undefined, t151595, uint32_t(3)); })}; invoke(t151593, NM(212), SITE(100795), t151594, uint32_t(5)); }); });
(void)({ const Value t151597 = P14_67428; ({ const Value t151598[] = {listed({listed({Value((a2_67432 - 1.4)), Value(1.9)}), listed({Value((a2_67432 + 0.4)), Value(4.4)}), listed({Value((a2_67432 + 3.0)), Value(5.4)}), listed({Value((a2_67432 + 5.6)), Value(4.4)}), listed({Value((a2_67432 + 7.4)), Value(1.9)}), listed({Value((a2_67432 + 5.0)), Value(2.2)}), listed({Value((a2_67432 + 3.0)), Value(1.9)}), listed({Value((a2_67432 + 1.0)), Value(2.2)})}), th_67429}; invoke(t151597, NM(211), SITE(100796), t151598, uint32_t(2)); }); });
}
} }
if (less(get(get(K_67424, NM(154), SITE(100797)), NM(189), SITE(100798)), Value(0.01), 1)) {
(void)({ const Value t151599[] = {K_67424, P14_67428, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2186, Value(1.0), Value(2.8)}; call(G.lampRow_2129, undefined, t151599, uint32_t(6)); });
}
return undefined;
}
// function 75340
Value w10982(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_67738 = c.fn->held_()[0]; const Value wet6_67739 = c.fn->held_()[1]; const Value most_67740 = c.fn->held_()[2];  Value d_67741 = c[0]; 
return ({ const Value t152454[] = {dry6_67738, wet6_67739, Value((num(({ const Value t152455[] = {d_67741}; call(G.green2_2221, undefined, t152455, uint32_t(1)); })) * num(most_67740)))}; call(G.rgb3_2222, undefined, t152454, uint32_t(3)); });
}
// species 75715
Value w11016(const Call& c) { (void)c;     Value r_67863 = c[0]; 
return (less(r_67863, Value(0.22), 0) ? listed({TX(7853), Value(2.4), Value(4.4)}) : (less(r_67863, Value(0.4), 0) ? listed({TX(1964), Value(5.0), Value(9.0)}) : (less(r_67863, Value(0.56), 0) ? listed({TX(7723), Value(9.0), Value(17.0)}) : (less(r_67863, Value(0.7), 0) ? listed({TX(7691), Value(1.4), Value(2.3)}) : (less(r_67863, Value(0.8), 0) ? listed({TX(63), Value(4.0), Value(7.0)}) : (less(r_67863, Value(0.88), 0) ? listed({TX(7713), Value(1.4), Value(3.0)}) : listed({TX(7848), Value(1.8), Value(3.6)})))))));
}
// function 76960
Value w11092(const Call& c) { (void)c;   const double w_68036 = num(c.fn->held_()[0]);  Value __68044 = c[0]; Value f3_68045 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_68045) * 3.1) + 9.3))}), listed({Value(w_68036), Value(((num(f3_68045) * 3.1) + 9.3))})});
}
// tapthe 77088
Value w11111(const Call& c) { Globals& G = *now_; (void)c;     Value K_68127 = c[0]; Value i_68128 = c[1]; Value T4_68129 = c[2]; 
Value P14_68130 = ({ const Value t153309[] = {K_68127, T4_68129, i_68128}; call(G.P03_2273, undefined, t153309, uint32_t(3)); }); Value mat5_68131 = ({ const Value t153310[] = {K_68127}; call(G.near6_2076, undefined, t153310, uint32_t(1)); }); const Value t153311 = K_68127; needObject(t153311); Value L3_68132 = get(t153311, NM(154), SITE(101814)); Value sd_68133 = get(i_68128, NM(86), SITE(101815)); Value wall4_68134 = ({ const Value t153312[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_68131, undefined, t153312, uint32_t(1)); }); double W8_68135 = 46.0; double F6_68136 = 3.2;
(void)({ const Value t153313 = P14_68130; ({ const Value t153314[] = {Value(((-W8_68135) / 2.0)), Value(0.0), Value(W8_68135), Value(((F6_68136 * 5.0) + 1.0)), wall4_68134}; invoke(t153313, NM(212), SITE(101816), t153314, uint32_t(5)); }); });
(void)({ const Value t153315 = P14_68130; ({ const Value t153316[] = {Value((((-W8_68135) / 2.0) - 0.3)), Value(((F6_68136 * 5.0) + 0.8)), Value((W8_68135 + 0.6)), Value(0.5), ({ const Value t153317[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_68131, undefined, t153317, uint32_t(1)); })}; invoke(t153315, NM(212), SITE(101817), t153316, uint32_t(5)); }); });
for (Walk t153318(listed({Value((-8.0)), Value(8.0)})); t153318.next();) { Value a2_68137 = t153318.now();
{
(void)({ const Value t153319 = P14_68130; ({ const Value t153320[] = {Value((num(a2_68137) - 1.6)), Value(0.0), Value(3.2), Value(((F6_68136 * 5.0) + 3.0)), ({ const Value t153321[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_68131, undefined, t153321, uint32_t(1)); })}; invoke(t153319, NM(212), SITE(101818), t153320, uint32_t(5)); }); });
{ double f3_68138 = 0.0;
for (; (f3_68138 < 4.0); (f3_68138 = (f3_68138 + 1.0))) {
(void)({ const Value t153323 = P14_68130; ({ const Value t153324[] = {Value((num(a2_68137) - 0.8)), Value((3.4 + (f3_68138 * F6_68136))), Value(1.6), Value(1.5), ({ const Value t153325 = K_68127; ({ const Value t153326[] = {({ const Value t153327 = K_68127; ({ const Value t153328[] = {({ const Value t153329 = L3_68132; ({ const Value t153330[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t153329, NM(237), SITE(101819), t153330, uint32_t(1)); }); }), G.WARM10_2038, Value((0.5 * num(get(L3_68132, NM(189), SITE(101820)))))}; invoke(t153327, NM(199), SITE(101821), t153328, uint32_t(3)); }); })}; invoke(t153325, NM(198), SITE(101822), t153326, uint32_t(1)); }); })}; invoke(t153323, NM(212), SITE(101823), t153324, uint32_t(5)); }); });
} }
(void)({ const Value t153331 = P14_68130; ({ const Value t153332[] = {Value((num(a2_68137) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t153333 = K_68127; ({ const Value t153334[] = {G.BLACK10_2040, Value(0.5)}; invoke(t153333, NM(198), SITE(101824), t153334, uint32_t(2)); }); })}; invoke(t153331, NM(212), SITE(101825), t153332, uint32_t(5)); }); });
}
}
{ Box* f3_68139 = box(Value(1.0));
for (bool t153335 = false;; t153335 = true) { if (t153335) { f3_68139 = box(f3_68139->v); (f3_68139->v = Value((num(f3_68139->v) + 1.0)));
 } if (!less(f3_68139->v, Value(5.0), 0)) break;
{ Box* e_68140 = box(Value(0.0));
for (bool t153336 = false;; t153336 = true) { if (t153336) { e_68140 = box(e_68140->v); (e_68140->v = Value((num(e_68140->v) + 1.0)));
 } if (!less(e_68140->v, Value(11.0), 0)) break;
{
double x_68141 = ((((-W8_68135) / 2.0) + 0.6) + (num(e_68140->v) * 4.12)); double y_68143 = (num(f3_68139->v) * F6_68136);
if ((std::fabs((std::fabs((x_68141 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t153337 = P14_68130; ({ const Value t153338[] = {Value(x_68141), Value((y_68143 + 0.4)), Value(3.4), Value(2.2), ({ const Value t153339[] = {K_68127, f11112(1.0, sd_68133, f3_68139, e_68140)}; call(G.pane3_2078, undefined, t153339, uint32_t(2)); })}; invoke(t153337, NM(212), SITE(101826), t153338, uint32_t(5)); }); });
if (less(f11112(2.0, sd_68133, f3_68139, e_68140), Value(0.62), 0)) {
{
double o_68145 = (0.25 + (0.5 * num(f11112(3.0, sd_68133, f3_68139, e_68140))));
(void)({ const Value t153340 = P14_68130; ({ const Value t153341[] = {Value((x_68141 - 0.2)), Value((y_68143 - 0.15)), Value(3.8), Value(0.22), ({ const Value t153342[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_68131, undefined, t153342, uint32_t(1)); })}; invoke(t153340, NM(212), SITE(101827), t153341, uint32_t(5)); }); });
(void)({ const Value t153343 = P14_68130; ({ const Value t153344[] = {({ Arr* t153345 = array(3); t153345->push(listed({listed({Value((x_68141 - 0.2)), Value(y_68143)}), listed({Value((x_68141 - 0.2)), Value((y_68143 + 2.2))}), listed({Value((x_68141 + 3.6)), Value((y_68143 + 2.2))}), listed({Value((x_68141 + 3.6)), Value(y_68143)})})); spread(t153345, ({ const Value t153346 = global(NM(136), SITE(101828)); ({ const Value t153347[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w11113, "", 2, {Value(x_68141), Value(y_68143)}, 2))}; invoke(t153346, NM(80), SITE(101829), t153347, uint32_t(2)); }); })); t153345->push(listed({listed({Value((x_68141 - 0.2)), Value((y_68143 + 1.1))}), listed({Value((x_68141 + 3.6)), Value((y_68143 + 1.1))})})); Value{t153345}; }), ({ const Value t153348[] = {({ Value t153349 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t153349, double(i32((num(f11112(4.0, sd_68133, f3_68139, e_68140)) * 3.0)) | i32(0.0))); })}; call(mat5_68131, undefined, t153348, uint32_t(1)); }), Value(0.9)}; invoke(t153343, NM(213), SITE(101830), t153344, uint32_t(3)); }); });
(void)({ const Value t153350 = P14_68130; ({ const Value t153351[] = {listed({listed({Value((x_68141 - 0.5)), Value((y_68143 + 2.5))}), listed({Value((x_68141 - 0.3)), Value((y_68143 + 2.75))}), listed({Value((x_68141 + 3.7)), Value((y_68143 + 2.75))}), listed({Value((x_68141 + 3.9)), Value((y_68143 + 2.5))})}), ({ const Value t153352[] = {({ Value t153353 = G.TIN2_2117; element(t153353, double(i32((num(f11112(5.0, sd_68133, f3_68139, e_68140)) * 5.0)) | i32(0.0))); })}; call(mat5_68131, undefined, t153352, uint32_t(1)); })}; invoke(t153350, NM(211), SITE(101831), t153351, uint32_t(2)); }); });
(void)({ o_68145; undefined; });
}
}
if (less(f11112(6.0, sd_68133, f3_68139, e_68140), Value(0.5), 0)) {
(void)({ const Value t153354 = P14_68130; ({ const Value t153355[] = {({ const Value t153356[] = {({ Value t153357 = e_68140->v; add(t153357, Value((num(f3_68139->v) * 9.0))); }), Value(((x_68141 + 0.6) + (2.0 * num(f11112(7.0, sd_68133, f3_68139, e_68140))))), Value((y_68143 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_2093, undefined, t153356, uint32_t(7)); }), ({ const Value t153358[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_68131, undefined, t153358, uint32_t(1)); })}; invoke(t153354, NM(211), SITE(101832), t153355, uint32_t(2)); }); });
}
if (less(f11112(8.0, sd_68133, f3_68139, e_68140), Value(0.4), 0)) {
(void)({ Value t153360 = made(SHAPE(446), {K_68127, P14_68130, mat5_68131, Value(double(i32(num(({ Value t153359 = add(sd_68133, Value((num(e_68140->v) * 5.0))); add(t153359, f3_68139->v); }))) & i32(4095.0)))}); f2601(t153360, (x_68141 + 1.7), (y_68143 + 1.9), 2.4, 4.0, G.CLOTHS_2042, 0.7); });
}
}
} }
} }
{ Box* e_68148 = box(Value(0.0));
for (bool t153361 = false;; t153361 = true) { if (t153361) { e_68148 = box(e_68148->v); (e_68148->v = Value((num(e_68148->v) + 1.0)));
 } if (!less(e_68148->v, Value(11.0), 0)) break;
{
double x_68149 = ((((-W8_68135) / 2.0) + 0.5) + (num(e_68148->v) * 4.12));
if ((std::fabs((std::fabs((x_68149 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t153362 = P14_68130; ({ const Value t153363[] = {Value(x_68149), Value(0.1), Value(3.6), Value(2.5), ({ const Value t153364 = K_68127; ({ const Value t153365[] = {({ const Value t153366 = K_68127; ({ const Value t153367[] = {({ const Value t153368 = L3_68132; ({ const Value t153369[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t153368, NM(237), SITE(101833), t153369, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_68132, NM(189), SITE(101834)))))}; invoke(t153366, NM(199), SITE(101835), t153367, uint32_t(3)); }); })}; invoke(t153364, NM(198), SITE(101836), t153365, uint32_t(1)); }); })}; invoke(t153362, NM(212), SITE(101837), t153363, uint32_t(5)); }); });
{ double k_68152 = 0.0;
for (; (k_68152 < 4.0); (k_68152 = (k_68152 + 1.0))) {
(void)({ const Value t153371 = P14_68130; ({ const Value t153372[] = {Value(((x_68149 + 0.2) + (k_68152 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f11114(k_68152, sd_68133, e_68148))))), ({ const Value t153373[] = {({ Value t153375 = G.FRUITS_2252; element(t153375, Jmod(num(({ double t153374 = (k_68152 * 3.0); add(Value(t153374), e_68148->v); })), 7.0)); })}; call(mat5_68131, undefined, t153373, uint32_t(1)); }), Value(false)}; invoke(t153371, NM(212), SITE(101838), t153372, uint32_t(6)); }); });
} }
(void)({ const Value t153376 = P14_68130; ({ const Value t153377[] = {listed({listed({Value((x_68149 - 0.2)), Value(2.9)}), listed({Value((x_68149 - 0.4)), Value(2.3)}), listed({Value((x_68149 + 4.0)), Value(2.3)}), listed({Value((x_68149 + 3.8)), Value(2.9)})}), ({ const Value t153378[] = {({ Value t153379 = G.CLOTHS_2042; element(t153379, double(i32((num(f11114(9.0, sd_68133, e_68148)) * 10.0)) | i32(0.0))); })}; call(mat5_68131, undefined, t153378, uint32_t(1)); })}; invoke(t153376, NM(211), SITE(101839), t153377, uint32_t(2)); }); });
}
} }
{ double e_68153 = 0.0;
for (; (e_68153 < 4.0); (e_68153 = (e_68153 + 1.0))) {
{
double x_68154 = ((-18.0) + (e_68153 * 12.0));
(void)({ const Value t153381 = P14_68130; ({ const Value t153382[] = {Value(x_68154), Value(((F6_68136 * 5.0) + 2.4)), Value(0.75), ({ const Value t153383[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_68131, undefined, t153383, uint32_t(1)); })}; invoke(t153381, NM(215), SITE(101840), t153382, uint32_t(4)); }); });
(void)({ const Value t153384 = P14_68130; ({ const Value t153385[] = {Value((x_68154 - 0.75)), Value(((F6_68136 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t153386[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_68131, undefined, t153386, uint32_t(1)); })}; invoke(t153384, NM(212), SITE(101841), t153385, uint32_t(5)); }); });
}
} }
return undefined;
}
// blimp 79096
Value w11254(const Call& c) { Globals& G = *now_; (void)c;     Value K_68844 = c[0]; Value i_68845 = c[1]; Value T4_68846 = c[2]; 
const Value t155092 = K_68844; needObject(t155092); Value c2_68847 = get(t155092, NM(110), SITE(102802)); Value css11_68848 = get(t155092, NM(198), SITE(102803)); Value L3_68849 = get(t155092, NM(154), SITE(102804)); Value time_68850 = get(t155092, NM(105), SITE(102805)); Value z_68851 = get(i_68845, NM(88), SITE(102806)); const Value t155096 = listOf(({ const Value t155093[] = {add(time_68850, Value((num(({ const Value t155094 = T4_68846; ({ const Value t155095[] = {Value(2.0)}; invoke(t155094, NM(108), SITE(102807), t155095, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_1875, undefined, t155093, uint32_t(4)); })); Value u_68852 = element(t155096, 0.0); Value off3_68853 = element(t155096, 1.0); Value h4_68854 = element(t155096, 2.0); double dir_68855 = (less(h4_68854, Value(0.0), 0) ? (-1.0) : 1.0); double m3_68856 = ({ Value t155098 = get(K_68844, NM(166), SITE(102808)); (num(t155098) / num(({ Value t155097 = add(z_68851, off3_68853); add(t155097, get(K_68844, NM(257), SITE(102809))); }))); }); Value x_68857 = ({ const Value t155099 = K_68844; ({ const Value t155100[] = {add(get(i_68845, NM(64), SITE(102810)), u_68852), add(z_68851, off3_68853)}; invoke(t155099, NM(268), SITE(102811), t155100, uint32_t(2)); }); }); double calm2_68858 = (1.0 - num(({ const Value t155101[] = {get(get(K_68844, NM(102), SITE(102812)), NM(293), SITE(102813)), Value(13.0), Value(15.0)}; call(G.ease_28, undefined, t155101, uint32_t(3)); }))); double y_68859 = ({ Value t155107 = add(get(get(K_68844, NM(212), SITE(102814)), NM(33), SITE(102815)), Value(104.0)); Jmax(num(t155107), ({ Value t155106 = ({ const Value t155102 = K_68844; ({ const Value t155103[] = {add(({ const Value t155104 = get(K_68844, NM(101), SITE(102816)); ({ const Value t155105[] = {get(i_68845, NM(64), SITE(102817))}; invoke(t155104, NM(344), SITE(102818), t155105, uint32_t(1)); }); }), Value(10.0)), z_68851}; invoke(t155102, NM(269), SITE(102819), t155103, uint32_t(2)); }); }); (num(t155106) - ((0.062 * num(z_68851)) * m3_68856)); })); }); Value P14_68860 = ({ const Value t155108[] = {K_68844, Value(0.0), Value(0.0), Value(Jmax((m3_68856 * 1.5), 1.0)), get(T4_68846, NM(204), SITE(102820)), Value(dir_68855)}; call(G.pen5_2079, undefined, t155108, uint32_t(6)); });
if (((less(x_68857, Value(({ Value t155109 = get(get(K_68844, NM(212), SITE(102821)), NM(0), SITE(102822)); (num(t155109) - (40.0 * num(get(P14_68860, NM(200), SITE(102823))))); })), 0) || less(x_68857, ({ Value t155110 = get(K_68844, NM(272), SITE(102824)); add(t155110, Value((40.0 * num(get(P14_68860, NM(200), SITE(102825)))))); }), 1)) || (calm2_68858 < 0.02))) {
return undefined;
}
(void)({ const Value t155111 = c2_68847; invoke(t155111, NM(54), SITE(102826), nullptr, uint32_t(0)); });
(void)({ const Value t155112 = c2_68847; ({ const Value t155113[] = {x_68857, Value((y_68859 + (2.0 * std::sin((num(time_68850) * 0.3)))))}; invoke(t155112, NM(165), SITE(102827), t155113, uint32_t(2)); }); });
(void)({ const Value t155114 = c2_68847; ({ const Value t155115[] = {Value(Jmax(0.3, std::fabs(num(h4_68854)))), Value(1.0)}; invoke(t155114, NM(137), SITE(102828), t155115, uint32_t(2)); }); });
(void)({ const double t155116 = calm2_68858; set(c2_68847, NM(163), Value(t155116), SITE(102829)); t155116; });
(void)({ const double t155117 = 0.9; set(c2_68847, NM(144), Value(t155117), SITE(102830)); t155117; });
for (Walk t155118(listed({Value((-1.0)), Value(1.0)})); t155118.next();) { Value d_68862 = t155118.now();
(void)({ const Value t155119 = P14_68860; ({ const Value t155120[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_68862)))}), listed({Value((-27.0)), Value((10.6 * num(d_68862)))}), listed({Value((-33.0)), Value((10.6 * num(d_68862)))}), listed({Value((-30.5)), Value((2.0 * num(d_68862)))}), listed({Value((-22.0)), Value((2.0 * num(d_68862)))})}), ({ const Value t155121 = T4_68846; ({ const Value t155122[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t155121, NM(206), SITE(102831), t155122, uint32_t(1)); }); })}; invoke(t155119, NM(211), SITE(102832), t155120, uint32_t(2)); }); });
}
(void)({ const Value t155123 = c2_68847; invoke(t155123, NM(141), SITE(102833), nullptr, uint32_t(0)); });
(void)({ const Value t155124 = c2_68847; ({ const Value t155125[] = {({ const Value t155126 = P14_68860; ({ const Value t155127[] = {Value(0.0)}; invoke(t155126, NM(90), SITE(102834), t155127, uint32_t(1)); }); }), ({ const Value t155128 = P14_68860; ({ const Value t155129[] = {Value(0.0)}; invoke(t155128, NM(207), SITE(102835), t155129, uint32_t(1)); }); }), Value((30.0 * num(get(P14_68860, NM(200), SITE(102836))))), Value((8.4 * num(get(P14_68860, NM(200), SITE(102837))))), Value(0.0), Value(0.0), Value(G.TAU41_2304)}; invoke(t155124, NM(142), SITE(102838), t155125, uint32_t(7)); }); });
Value g_68861 = ({ const Value t155130 = c2_68847; ({ const Value t155131[] = {Value(0.0), ({ const Value t155132 = P14_68860; ({ const Value t155133[] = {Value(8.0)}; invoke(t155132, NM(207), SITE(102839), t155133, uint32_t(1)); }); }), Value(0.0), ({ const Value t155134 = P14_68860; ({ const Value t155135[] = {Value((-8.0))}; invoke(t155134, NM(207), SITE(102840), t155135, uint32_t(1)); }); })}; invoke(t155130, NM(233), SITE(102841), t155131, uint32_t(4)); }); });
(void)({ const Value t155136 = g_68861; ({ const Value t155137[] = {Value(0.0), ({ const Value t155138 = T4_68846; ({ const Value t155139[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t155138, NM(206), SITE(102842), t155139, uint32_t(1)); }); })}; invoke(t155136, NM(234), SITE(102843), t155137, uint32_t(2)); }); });
(void)({ const Value t155140 = g_68861; ({ const Value t155141[] = {Value(1.0), ({ const Value t155142[] = {({ const Value t155143 = K_68844; ({ const Value t155144[] = {({ const Value t155145 = L3_68849; ({ const Value t155146[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t155145, NM(237), SITE(102844), t155146, uint32_t(1)); }); }), get(L3_68849, NM(63), SITE(102845)), Value(0.25)}; invoke(t155143, NM(199), SITE(102846), t155144, uint32_t(3)); }); })}; call(css11_68848, undefined, t155142, uint32_t(1)); })}; invoke(t155140, NM(234), SITE(102847), t155141, uint32_t(2)); }); });
(void)({ const Value t155147 = g_68861; set(c2_68847, NM(49), t155147, SITE(102848)); t155147; });
(void)({ const Value t155148 = c2_68847; invoke(t155148, NM(143), SITE(102849), nullptr, uint32_t(0)); });
(void)({ const Value t155149 = get(P14_68860, NM(205), SITE(102850)); set(c2_68847, NM(140), t155149, SITE(102851)); t155149; });
(void)({ const Value t155150 = c2_68847; invoke(t155150, NM(145), SITE(102852), nullptr, uint32_t(0)); });
(void)({ const Value t155151 = P14_68860; ({ const Value t155152[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t155153 = T4_68846; ({ const Value t155154[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t155153, NM(206), SITE(102853), t155154, uint32_t(1)); }); })}; invoke(t155151, NM(212), SITE(102854), t155152, uint32_t(5)); }); });
(void)({ const Value t155155 = P14_68860; ({ const Value t155156[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t155157[] = {get(K_68844, NM(204), SITE(102855)), Value(0.25)}; call(css11_68848, undefined, t155157, uint32_t(2)); }), Value(0.7)}; invoke(t155155, NM(213), SITE(102856), t155156, uint32_t(3)); }); });
if (less(get(L3_68849, NM(189), SITE(102857)), Value(0.1), 1)) {
(void)({ const Value t155158[] = {K_68844, P14_68860, ({ Value t155160 = listed({TX(7972), TX(7973), TX(7974)}); element(t155160, Jmod(std::floor(num(({ double t155159 = (num(time_68850) / 6.0); add(Value(t155159), get(i_68845, NM(86), SITE(102858))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_2074, NM(878), SITE(102859))}; call(G.neonText2_2082, undefined, t155158, uint32_t(7)); });
}
(void)({ const Value t155161[] = {K_68844, P14_68860, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2129, undefined, t155161, uint32_t(4)); });
(void)({ const Value t155162 = c2_68847; invoke(t155162, NM(61), SITE(102860), nullptr, uint32_t(0)); });
return undefined;
}
// buildsite 81219
Value w11404(const Call& c) { Globals& G = *now_; (void)c;     Value K_69869 = c[0]; Value i_69870 = c[1]; Value T4_69871 = c[2]; 
Value P14_69872 = ({ const Value t158051[] = {K_69869, i_69870, T4_69871}; call(G.PT3_2381, undefined, t158051, uint32_t(3)); }); const Value t158052 = T4_69871; needObject(t158052); Value mat5_69873 = get(t158052, NM(206), SITE(104671)); Value r_69874 = get(t158052, NM(108), SITE(104672)); Value con_69875 = ({ const Value t158053[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_69873, undefined, t158053, uint32_t(1)); }); double done2_69876 = (11.0 + double(i32((num(({ const Value t158054[] = {Value(1.0)}; call(r_69874, undefined, t158054, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_69877 = 24.0;
(void)({ const Value t158055 = P14_69872; ({ const Value t158056[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_69877 * 3.4)), ({ const Value t158057[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_69873, undefined, t158057, uint32_t(1)); })}; invoke(t158055, NM(212), SITE(104673), t158056, uint32_t(5)); }); });
(void)({ const Value t158058[] = {K_69869, P14_69872, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_69877 * 3.4) - 7.0)), Value(7.0), Value((n3_69877 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_69870, NM(86), SITE(104674)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_2389, undefined, t158058, uint32_t(12)); });
(void)({ const Value t158059 = P14_69872; ({ const Value t158060[] = {({ const Value t158061 = global(NM(136), SITE(104675)); ({ const Value t158062[] = {made(SHAPE(10), {Value((n3_69877 - 2.0))}), Value(function(w11405, "", 2, {}, 2))}; invoke(t158061, NM(80), SITE(104676), t158062, uint32_t(2)); }); }), ({ const Value t158063[] = {G.CREAM3_2379}; call(mat5_69873, undefined, t158063, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P14_69872, NM(200), SITE(104677))))))}; invoke(t158059, NM(213), SITE(104678), t158060, uint32_t(3)); }); });
{ double e_69885 = 0.0;
for (; (e_69885 < done2_69876); (e_69885 = (e_69885 + 1.0))) {
{
double y_69886 = (e_69885 * 3.4);
(void)({ const Value t158065 = P14_69872; ({ const Value t158066[] = {Value(6.0), Value((y_69886 + 3.0)), Value(24.0), Value(0.45), con_69875}; invoke(t158065, NM(212), SITE(104679), t158066, uint32_t(5)); }); });
(void)({ const Value t158067 = P14_69872; ({ const Value t158068[] = {({ const Value t158069 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t158070[] = {Value(function(w11406, "", 1, {Value(y_69886)}, 2))}; invoke(t158069, NM(41), SITE(104680), t158070, uint32_t(1)); }); }), con_69875, Value(Jmax(1.2, (0.7 * num(get(P14_69872, NM(200), SITE(104681))))))}; invoke(t158067, NM(213), SITE(104682), t158068, uint32_t(3)); }); });
if ((e_69885 < (done2_69876 - 5.0))) {
(void)({ const Value t158071 = P14_69872; ({ const Value t158072[] = {Value(6.4), Value((y_69886 + 0.1)), Value(23.2), Value(2.9), ({ const Value t158073 = K_69869; ({ const Value t158074[] = {({ const Value t158075 = K_69869; ({ const Value t158076[] = {({ const Value t158077 = get(K_69869, NM(154), SITE(104683)); ({ const Value t158078[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t158077, NM(237), SITE(104684), t158078, uint32_t(1)); }); }), get(get(K_69869, NM(154), SITE(104685)), NM(246), SITE(104686)), Value(0.2)}; invoke(t158075, NM(199), SITE(104687), t158076, uint32_t(3)); }); })}; invoke(t158073, NM(198), SITE(104688), t158074, uint32_t(1)); }); }), Value(false)}; invoke(t158071, NM(212), SITE(104689), t158072, uint32_t(6)); }); });
} else {
if ((e_69885 < (done2_69876 - 2.0))) {
(void)({ const Value t158079 = P14_69872; ({ const Value t158080[] = {Value(6.2), Value((y_69886 + 0.1)), Value(11.0), Value(2.8), ({ const Value t158081[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_69873, undefined, t158081, uint32_t(1)); }), Value(false)}; invoke(t158079, NM(212), SITE(104690), t158080, uint32_t(6)); }); });
}
}
}
} }
double X_69878 = 34.0; double H6_69879 = ((done2_69876 * 3.4) + 24.0); Value crane3_69880 = ({ const Value t158082[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_69873, undefined, t158082, uint32_t(1)); });
(void)({ const Value t158083 = P14_69872; ({ const Value t158084[] = {({ Arr* t158085 = array(3); t158085->push(listed({listed({Value((X_69878 - 0.9)), Value(0.0)}), listed({Value((X_69878 - 0.9)), Value(H6_69879)})})); t158085->push(listed({listed({Value((X_69878 + 0.9)), Value(0.0)}), listed({Value((X_69878 + 0.9)), Value(H6_69879)})})); spread(t158085, ({ const Value t158086 = global(NM(136), SITE(104691)); ({ const Value t158087[] = {made(SHAPE(10), {Value(double(i32((H6_69879 / 3.0)) | i32(0.0)))}), Value(function(w11407, "", 2, {Value(X_69878)}, 2))}; invoke(t158086, NM(80), SITE(104692), t158087, uint32_t(2)); }); })); Value{t158085}; }), crane3_69880, Value(1.0)}; invoke(t158083, NM(213), SITE(104693), t158084, uint32_t(3)); }); });
double g_69881 = (1.0 + (0.16 * std::sin(num(({ double t158088 = (num(get(K_69869, NM(105), SITE(104694))) * 0.05); add(Value(t158088), get(i_69870, NM(86), SITE(104695))); }))))); double a2_69882 = (X_69878 - (44.0 * g_69881));
(void)({ const Value t158089 = P14_69872; ({ const Value t158090[] = {listed({listed({listed({Value(a2_69882), Value(H6_69879)}), listed({Value((X_69878 + 13.0)), Value(H6_69879)})}), listed({listed({Value(a2_69882), Value(H6_69879)}), listed({Value(X_69878), Value((H6_69879 + 7.0))})}), listed({listed({Value((X_69878 + 13.0)), Value(H6_69879)}), listed({Value(X_69878), Value((H6_69879 + 7.0))})}), listed({listed({Value(X_69878), Value(H6_69879)}), listed({Value(X_69878), Value((H6_69879 + 7.0))})}), listed({listed({Value(a2_69882), Value((H6_69879 + 1.4))}), listed({Value(X_69878), Value((H6_69879 + 1.4))})})}), crane3_69880, Value(1.4)}; invoke(t158089, NM(213), SITE(104696), t158090, uint32_t(3)); }); });
(void)({ const Value t158091 = P14_69872; ({ const Value t158092[] = {Value((X_69878 + 9.0)), Value((H6_69879 - 3.0)), Value(4.0), Value(3.0), con_69875}; invoke(t158091, NM(212), SITE(104697), t158092, uint32_t(5)); }); });
(void)({ const Value t158093 = P14_69872; ({ const Value t158094[] = {listed({listed({listed({Value((a2_69882 + 14.0)), Value(H6_69879)}), listed({Value((a2_69882 + 14.0)), Value(((H6_69879 - 16.0) - (6.0 * std::sin((num(get(K_69869, NM(105), SITE(104698))) * 0.1)))))})})}), ({ const Value t158095[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_69873, undefined, t158095, uint32_t(1)); }), Value(0.8)}; invoke(t158093, NM(213), SITE(104699), t158094, uint32_t(3)); }); });
(void)({ const Value t158096 = P14_69872; ({ const Value t158097[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t158098[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_69873, undefined, t158098, uint32_t(1)); })}; invoke(t158096, NM(212), SITE(104700), t158097, uint32_t(5)); }); });
(void)({ const Value t158099 = P14_69872; ({ const Value t158100[] = {TX(8067), Value(4.0), Value(0.8), Value(1.2), ({ const Value t158101 = K_69869; ({ const Value t158102[] = {G.WHITE16_2372, Value(0.95)}; invoke(t158101, NM(198), SITE(104701), t158102, uint32_t(2)); }); })}; invoke(t158099, NM(60), SITE(104702), t158100, uint32_t(5)); }); });
(void)({ const Value t158103[] = {K_69869, P14_69872, listed({listed({Value(X_69878), Value((H6_69879 + 7.0))}), listed({Value(a2_69882), Value(H6_69879)}), listed({Value((X_69878 + 13.0)), Value(H6_69879)})}), G.RED11_2375}; call(G.lampRow_2129, undefined, t158103, uint32_t(4)); });
(void)({ const Value t158104[] = {K_69869, P14_69872, ({ const Value t158105 = global(NM(136), SITE(104703)); ({ const Value t158106[] = {made(SHAPE(10), {Value(done2_69876)}), Value(function(w11408, "", 2, {}, 2))}; invoke(t158105, NM(80), SITE(104704), t158106, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_2129, undefined, t158104, uint32_t(4)); });
return undefined;
}
// function 81424
Value w11423(const Call& c) { (void)c;     Value __69999 = c[0]; Value e_70000 = c[1]; 
return listed({Value(((-36.0) + (num(e_70000) * 9.0))), Value(3.6)});
}
// ghostwalk 82448
Value w11529(const Call& c) { Globals& G = *now_; (void)c;     Value K_70747 = c[0]; Value q2_70748 = c[1]; Value T4_70749 = c[2]; 
double dir_70750 = (less(({ const Value t160930 = T4_70749; ({ const Value t160931[] = {Value(1.0)}; invoke(t160930, NM(108), SITE(106201), t160931, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t160933 = listOf(({ const Value t160932[] = {K_70747, T4_70749, Value(0.7), Value(34.0)}; call(G.pace3_2423, undefined, t160932, uint32_t(4)); })); Value u_70751 = element(t160933, 0.0); Value a2_70752 = element(t160933, 1.0);
(void)({ const Value t160934[] = {K_70747, a2_70752, Value(function(w11530, "", 0, {K_70747, q2_70748, Value(dir_70750), u_70751, T4_70749}, 2))}; call(G.faded2_2424, undefined, t160934, uint32_t(3)); });
return undefined;
}
// function 82906
Value w11575(const Call& c) { (void)c;     Value e_70949 = c[0]; 
return Value(less(get(get(e_70949, NM(102), SITE(106504)), NM(83), SITE(106505)), Value(0.3), 0));
}
// massifAt 84228
Value w11682(const Call& c) { Globals& G = *now_; (void)c;     Value w_71218 = c[0]; Value X_71219 = c[1]; 
double q2_71220 = 0.0;
for (Walk t161787(listed({X_71219, Value((num(X_71219) - 1500.0)), add(X_71219, Value(1500.0))})); t161787.next();) { Value s2_71221 = t161787.now();
{
Value t_71222 = get(({ const Value t161788[] = {w_71218, s2_71221}; call(G.chapter_2501, undefined, t161788, uint32_t(2)); }), NM(1272), SITE(106789));
if (truthy(t_71222)) {
(void)(q2_71220 = ({ double t161792 = q2_71220; Jmax(t161792, ({ Value t161791 = ({ const Value t161789[] = {X_71219, Value((num(get(t_71222, NM(64), SITE(106790))) - 1500.0)), add(get(t_71222, NM(64), SITE(106791)), Value(60.0))}; call(G.ease_28, undefined, t161789, uint32_t(3)); }); (num(t161791) * num(({ const Value t161790[] = {Value((num(add(get(t_71222, NM(65), SITE(106792)), Value(1500.0))) - num(X_71219))), Value(0.0), Value(1560.0)}; call(G.ease_28, undefined, t161790, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_71220);
}
// path 84277
Value w11689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_71237 = c[0]; 
const Value t161815 = self; needObject(t161815); Value c2_71238 = get(t161815, NM(110), SITE(106807));
(void)({ const Value t161816 = c2_71238; invoke(t161816, NM(141), SITE(106808), nullptr, uint32_t(0)); });
for (Walk t161817(l_71237); t161817.next();) { Value p_71239 = t161817.now();
if (less(lengthOf(p_71239, SITE(106809)), Value(2.0), 1)) { (void)({ const Value t161818 = c2_71238; ({ const Value t161819[] = {element(p_71239, 0.0), element(p_71239, 1.0), element(p_71239, 2.0), element(p_71239, 3.0)}; invoke(t161818, NM(329), SITE(106810), t161819, uint32_t(4)); }); });
 } else { (void)({ const Value t161820 = c2_71238; ({ const Value t161821[] = {element(p_71239, 0.0), element(p_71239, 1.0)}; invoke(t161820, NM(147), SITE(106811), t161821, uint32_t(2)); }); });
 }
}
return undefined;
}
// r 84488
Value f11709(double i_71352, Value sd_71347) { Globals& G = *now_; 
return ({ const Value t162031[] = {sd_71347, Value(2.0), Value(i_71352)}; call(G.hash_29, undefined, t162031, uint32_t(3)); });
}
// ball2 85146
Value w11790(const Call& c) { (void)c;     Value E2_71807 = c[0]; Value x_71808 = c[1]; Value y_71809 = c[2]; Value t162995 = c[3]; if (t162995.undef()) t162995 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_71810 = t162995; Value t162996 = c[4]; if (t162996.undef()) t162996 = Value(0.11); Value R3_71811 = t162996; 
return ({ const Value t162997 = get(E2_71807, NM(614), SITE(107318)); ({ const Value t162998[] = {x_71808, y_71809, R3_71811, ({ const Value t162999 = E2_71807; ({ const Value t163000[] = {q2_71810}; invoke(t162999, NM(156), SITE(107319), t163000, uint32_t(1)); }); }), Value(true)}; invoke(t162997, NM(215), SITE(107320), t162998, uint32_t(5)); }); });
}
// crates 85296
Value w11810(const Call& c) { (void)c;     Value E2_71881 = c[0]; 
(void)({ const Value t163226 = E2_71881; ({ const Value t163227[] = {TX(2123), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_71881, NM(92), SITE(107490)))) & i32(3.0)))}; invoke(t163226, NM(427), SITE(107491), t163227, uint32_t(6)); }); });
if (less(get(E2_71881, NM(905), SITE(107492)), Value(0.3), 1)) {
(void)({ const Value t163228 = E2_71881; ({ const Value t163229[] = {Value(1.0), Value(1.9), made(SHAPE(1797), {TX(910), TX(919), Value((-1.0)), TX(6309), Value(0.0)})}; invoke(t163228, NM(891), SITE(107493), t163229, uint32_t(3)); }); });
}
return undefined;
}
// hx5 85566
Value w11832(const Call& c) { (void)c;     Value s2_71965 = c[0]; 
return ({ const Value t163427 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t163428[] = {Value(function(w11833, "", 1, {s2_71965}, 2))}; invoke(t163427, NM(41), SITE(107633), t163428, uint32_t(1)); }); });
}
// FOUNTAIN 86025
Value w11866(const Call& c) { Globals& G = *now_; (void)c;     Value B12_72059 = c[0]; Value w_72060 = c[1]; 
(void)({ const Value t163562 = B12_72059; ({ const Value t163563[] = {listed({listed({Value(((-num(w_72060)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_72060)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_72060) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_72060) / 2.0)), Value(0.0)})}), element(G.STONE3_2527, 2.0)}; invoke(t163562, NM(211), SITE(107736), t163563, uint32_t(2)); }); });
(void)({ const Value t163564 = B12_72059; ({ const Value t163565[] = {Value(((-num(w_72060)) / 2.0)), Value(0.5), w_72060, Value(0.16), ({ const Value t163566 = B12_72059; ({ const Value t163567[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t163566, NM(81), SITE(107737), t163567, uint32_t(3)); }); }), Value(0.0)}; invoke(t163564, NM(212), SITE(107738), t163565, uint32_t(6)); }); });
(void)({ const Value t163568 = B12_72059; ({ const Value t163569[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_2527, 1.0)}; invoke(t163568, NM(211), SITE(107739), t163569, uint32_t(2)); }); });
(void)({ const Value t163570 = B12_72059; ({ const Value t163571[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_2527, 1.0)}; invoke(t163570, NM(212), SITE(107740), t163571, uint32_t(5)); }); });
return undefined;
}
// standing 88420
Value w11965(const Call& c) { Globals& G = *now_; (void)c;     Value K_72375 = c[0]; Value X_72376 = c[1]; Value z_72377 = c[2]; Value o_72378 = c[3]; 
return ({ const Value t164202[] = {K_72375, X_72376, z_72377, o_72378}; call(G.who_2747, undefined, t164202, uint32_t(4)); });
}
// function 89113
Value w12007(const Call& c) { (void)c;   const double y_72719 = num(c.fn->held_()[0]);  Value __72722 = c[0]; Value e_72723 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_72723) * 2.0))), Value((y_72719 + (truthy(double(i32(num(e_72723)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_72723) * 2.0))), Value((y_72719 + (truthy(double(i32(num(e_72723)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// function 90974
Value w12187(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_73665 = c.fn->held_()[0]; const Value b_73666 = c.fn->held_()[1]; const Value k_73664 = c.fn->held_()[2];  Value set__73667 = c[0]; Value h4_73668 = c[1]; Value all6_73669 = c[2]; 
(void)(G.POOL3_2836 = all6_73669);
(void)({ Value t167369 = G.HELD_2835; ({ const Value t167368 = listed({({ const Value t167365[] = {Value(6.0), ({ const Value t167366[] = {a2_73665}; call(G.mid3_2104, undefined, t167366, uint32_t(1)); })}; call(set__73667, undefined, t167365, uint32_t(2)); }), ({ const Value t167367[] = {Value(6.0), b_73666}; call(set__73667, undefined, t167367, uint32_t(2)); })}); put(t167369, k_73664, t167368); t167368; }); });
return element(element(G.HELD_2835, k_73664), 0.0);
}
// bays 92722
Value w12259(const Call& c) { Globals& G = *now_; (void)c;     Value K_74021 = c[0]; Value P14_74022 = c[1]; Value x_74023 = c[2]; Value w_74024 = c[3]; Value b_74025 = c[4]; Value h4_74026 = c[5]; Value n3_74027 = c[6]; Value red_74028 = c[7]; Value s2_74029 = c[8]; Value t167920 = c[9]; if (t167920.undef()) t167920 = Value(1.0); Value open11_74030 = t167920; 
Value f3_74031 = ({ const Value t167921[] = {K_74021}; call(G.near6_2076, undefined, t167921, uint32_t(1)); }); Value wood4_74032 = ({ const Value t167922[] = {(truthy(red_74028) ? G.VERM_2787 : element(G.WOOD4_2897, 1.0))}; call(f3_74031, undefined, t167922, uint32_t(1)); }); double W8_74033 = (num(w_74024) / num(n3_74027));
(void)({ const Value t167923 = P14_74022; ({ const Value t167924[] = {Value((num(x_74023) - (num(w_74024) / 2.0))), b_74025, w_74024, h4_74026, ({ const Value t167925[] = {G.PLASTER3_2898}; call(f3_74031, undefined, t167925, uint32_t(1)); })}; invoke(t167923, NM(212), SITE(110141), t167924, uint32_t(5)); }); });
{ double e_74034 = 0.0;
for (; less(Value(e_74034), n3_74027, 0); (e_74034 = (e_74034 + 1.0))) {
{
double a2_74035 = ({ double t167927 = (num(x_74023) - (num(w_74024) / 2.0)); (t167927 + (e_74034 * W8_74033)); }); bool mid6_74036 = less(Value(std::fabs(({ double t167928 = e_74034; (t167928 - ((num(n3_74027) - 1.0) / 2.0)); }))), open11_74030, 2);
if (mid6_74036) {
(void)({ const Value t167929[] = {K_74021, P14_74022, Value((a2_74035 + 0.1)), b_74025, Value((W8_74033 - 0.2)), Value((num(h4_74026) * 0.72)), Value(4.0), s2_74029, wood4_74032}; call(G.shoji_2900, undefined, t167929, uint32_t(9)); });
} else {
{
(void)({ const Value t167930 = P14_74022; ({ const Value t167931[] = {Value((a2_74035 + 0.1)), b_74025, Value((W8_74033 - 0.2)), Value((num(h4_74026) * 0.34)), ({ const Value t167932[] = {(truthy(red_74028) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_74031, undefined, t167932, uint32_t(1)); })}; invoke(t167930, NM(212), SITE(110142), t167931, uint32_t(5)); }); });
if (less(get(P14_74022, NM(200), SITE(110143)), Value(3.0), 1)) {
(void)({ const Value t167933 = P14_74022; ({ const Value t167934[] = {({ const Value t167935 = global(NM(136), SITE(110144)); ({ const Value t167936[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w12260, "", 2, {Value(a2_74035), Value(W8_74033), b_74025, h4_74026}, 2))}; invoke(t167935, NM(80), SITE(110145), t167936, uint32_t(2)); }); }), ({ const Value t167937[] = {(truthy(red_74028) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_74031, undefined, t167937, uint32_t(1)); }), Value(1.0)}; invoke(t167933, NM(213), SITE(110146), t167934, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t167938 = P14_74022; ({ const Value t167939[] = {({ const Value t167940 = global(NM(136), SITE(110147)); ({ const Value t167941[] = {made(SHAPE(10), {add(n3_74027, Value(1.0))}), Value(function(w12261, "", 2, {x_74023, w_74024, Value(W8_74033), b_74025, h4_74026}, 2))}; invoke(t167940, NM(80), SITE(110148), t167941, uint32_t(2)); }); }), wood4_74032, Value(Jmax(1.2, (0.34 * num(get(P14_74022, NM(200), SITE(110149))))))}; invoke(t167938, NM(213), SITE(110150), t167939, uint32_t(3)); }); });
(void)({ const Value t167942 = P14_74022; ({ const Value t167943[] = {Value(((num(x_74023) - (num(w_74024) / 2.0)) - 0.2)), add(b_74025, Value((num(h4_74026) * 0.74))), add(w_74024, Value(0.4)), Value(0.26), wood4_74032, Value(false)}; invoke(t167942, NM(212), SITE(110151), t167943, uint32_t(6)); }); });
(void)({ const Value t167944 = P14_74022; ({ const Value t167945[] = {Value(((num(x_74023) - (num(w_74024) / 2.0)) - 0.2)), Value((num(add(b_74025, h4_74026)) - 0.3)), add(w_74024, Value(0.4)), Value(0.3), wood4_74032, Value(false)}; invoke(t167944, NM(212), SITE(110152), t167945, uint32_t(6)); }); });
return undefined;
}
// goes 93010
Value w12272(const Call& c) { Globals& G = *now_; (void)c;     Value K_74098 = c[0]; Value X_74099 = c[1]; Value z_74100 = c[2]; Value seed2_74101 = c[3]; Value len_74102 = c[4]; Value v_74103 = c[5]; Value t168060 = c[6]; if (t168060.undef()) t168060 = Value(object()); Value o_74104 = t168060; Value f3_74105 = c[7]; 
double dir_74106 = (less(({ const Value t168061[] = {seed2_74101, Value(31.0)}; call(G.hash_29, undefined, t168061, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t168064 = listOf(({ const Value t168062[] = {get(K_74098, NM(105), SITE(110208)), v_74103, len_74102, Value((num(({ const Value t168063[] = {seed2_74101, Value(32.0)}; call(G.hash_29, undefined, t168063, uint32_t(2)); })) * num(len_74102))), Value(4.0)}; call(G.way_2853, undefined, t168062, uint32_t(5)); })); Value u_74107 = element(t168064, 0.0); Value a2_74108 = element(t168064, 1.0); Value k_74109 = ({ const Value t168065 = K_74098; ({ const Value t168066[] = {seed2_74101}; invoke(t168065, NM(330), SITE(110209), t168066, uint32_t(1)); }); });
if (less(a2_74108, Value(0.02), 0)) {
return undefined;
}
Value c2_74110 = get(K_74098, NM(110), SITE(110210)); Value g_74111 = get(c2_74110, NM(163), SITE(110211));
(void)({ const double t168067 = (num(g_74111) * num(a2_74108)); set(c2_74110, NM(163), Value(t168067), SITE(110212)); t168067; });
if (truthy(f3_74105)) {
(void)({ const Value t168068[] = {add(X_74099, Value((dir_74106 * num(u_74107)))), Value(dir_74106), u_74107}; call(f3_74105, undefined, t168068, uint32_t(3)); });
} else {
(void)({ const Value t168069 = K_74098; ({ const Value t168070[] = {add(X_74099, Value((dir_74106 * num(u_74107)))), z_74100, ({ Obj* t168071 = object(4); copyInto(t168071, k_74109); t168071->put(NM(96), Value(dir_74106)); t168071->put(NM(93), Value(((num(u_74107) / 0.72) * M_PI))); copyInto(t168071, o_74104); Value{t168071}; })}; invoke(t168069, NM(107), SITE(110213), t168070, uint32_t(3)); }); });
}
(void)({ const Value t168072 = g_74111; set(c2_74110, NM(163), t168072, SITE(110214)); t168072; });
return undefined;
}
// function 93932
Value w12304(const Call& c) { (void)c;     Value __74350 = c[0]; Value e_74351 = c[1]; 
return listed({Value(((-46.0) + (num(e_74351) * 11.4))), Value(5.0), TX(2246)});
}
// brewery 94277
Value w12334(const Call& c) { Globals& G = *now_; (void)c;     Value K_74611 = c[0]; Value i_74612 = c[1]; Value T4_74613 = c[2]; 
Value P14_74614 = ({ const Value t169522[] = {K_74611, T4_74613}; call(G.at6_2908, undefined, t169522, uint32_t(2)); }); Value f3_74615 = ({ const Value t169523[] = {K_74611}; call(G.near6_2076, undefined, t169523, uint32_t(1)); }); Value s2_74616 = get(i_74612, NM(86), SITE(110980));
(void)({ const Value t169524[] = {K_74611, P14_74614, Value((-14.0)), Value(9.0), s2_74616}; call(G.storehouse_2907, undefined, t169524, uint32_t(5)); });
(void)({ const Value t169525[] = {K_74611, P14_74614, Value(6.0), Value(9.0), add(s2_74616, Value(1.0))}; call(G.storehouse_2907, undefined, t169525, uint32_t(5)); });
(void)({ const Value t169526 = P14_74614; ({ const Value t169527[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t169528[] = {G.PLASTER3_2898}; call(f3_74615, undefined, t169528, uint32_t(1)); })}; invoke(t169526, NM(212), SITE(110981), t169527, uint32_t(5)); }); });
(void)({ const Value t169529[] = {K_74611, P14_74614, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t169530[] = {element(G.WOOD4_2897, 1.0)}; call(f3_74615, undefined, t169530, uint32_t(1)); }), s2_74616}; call(G.lattice2_2901, undefined, t169529, uint32_t(8)); });
(void)({ const Value t169531 = P14_74614; ({ const Value t169532[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t169533 = K_74611; ({ const Value t169534[] = {({ const Value t169535 = K_74611; ({ const Value t169536[] = {({ const Value t169537 = get(K_74611, NM(154), SITE(110982)); ({ const Value t169538[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t169537, NM(237), SITE(110983), t169538, uint32_t(1)); }); }), G.WARM21_2783, Value((0.8 * num(({ const Value t169539[] = {K_74611}; call(G.eve3_2802, undefined, t169539, uint32_t(1)); }))))}; invoke(t169535, NM(199), SITE(110984), t169536, uint32_t(3)); }); })}; invoke(t169533, NM(198), SITE(110985), t169534, uint32_t(1)); }); })}; invoke(t169531, NM(212), SITE(110986), t169532, uint32_t(5)); }); });
(void)({ const Value t169540[] = {K_74611, P14_74614, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2226)}; call(G.noren_2816, undefined, t169540, uint32_t(8)); });
(void)({ const Value t169541[] = {K_74611, P14_74614, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t169542[] = {element(G.TILE5_2896, 0.0)}; call(f3_74615, undefined, t169542, uint32_t(1)); }), made(SHAPE(533), {TX(146), Value(0.8), Value(0.6)})}; call(G.roof2_2811, undefined, t169541, uint32_t(8)); });
(void)({ const Value t169543 = P14_74614; ({ const Value t169544[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t169545[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_74615, undefined, t169545, uint32_t(1)); })}; invoke(t169543, NM(215), SITE(110987), t169544, uint32_t(4)); }); });
(void)({ const Value t169546 = P14_74614; ({ const Value t169547[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t169548[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_74615, undefined, t169548, uint32_t(1)); }), Value(1.0)}; invoke(t169546, NM(213), SITE(110988), t169547, uint32_t(3)); }); });
(void)({ const Value t169549 = P14_74614; ({ const Value t169550[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t169551[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_74615, undefined, t169551, uint32_t(1)); })}; invoke(t169549, NM(212), SITE(110989), t169550, uint32_t(5)); }); });
(void)({ const Value t169552[] = {K_74611, P14_74614, ({ Value t169554 = listed({TX(8325), TX(8326), TX(8327)}); element(t169554, ({ const Value t169553[] = {s2_74616, Value(3.0)}; call(G.mod2_2856, undefined, t169553, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t169555[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_74615, undefined, t169555, uint32_t(1)); })}; call(G.down2_2801, undefined, t169552, uint32_t(7)); });
if (less(({ const Value t169556 = T4_74613; ({ const Value t169557[] = {Value(2.0)}; invoke(t169556, NM(108), SITE(110990), t169557, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t169558[] = {K_74611, P14_74614, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_74616}; call(G.steam_2851, undefined, t169558, uint32_t(8)); });
}
{ double e_74617 = 0.0;
for (; (e_74617 < 4.0); (e_74617 = (e_74617 + 1.0))) {
{ double y_74618 = 0.0;
for (; ({ double t169561 = y_74618; (t169561 < (3.0 - ((e_74617 > 1.0) ? 1.0 : 0.0))); }); (y_74618 = (y_74618 + 1.0))) {
{
(void)({ const Value t169562 = P14_74614; ({ const Value t169563[] = {Value((((-4.4) + (e_74617 * 1.1)) + 7.4)), Value((y_74618 * 0.8)), Value(1.0), Value(0.78), ({ const Value t169564[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_74615, undefined, t169564, uint32_t(1)); })}; invoke(t169562, NM(212), SITE(110991), t169563, uint32_t(5)); }); });
(void)({ const Value t169565 = P14_74614; ({ const Value t169566[] = {listed({listed({listed({Value((3.0 + (e_74617 * 1.1))), Value(((y_74618 * 0.8) + 0.4))}), listed({Value((4.0 + (e_74617 * 1.1))), Value(((y_74618 * 0.8) + 0.4))})})}), ({ const Value t169567[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_74615, undefined, t169567, uint32_t(1)); }), Value(1.0)}; invoke(t169565, NM(213), SITE(110992), t169566, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// zengarden 94391
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value K_74686 = c[0]; Value i_74687 = c[1]; Value T4_74688 = c[2]; 
Value P14_74689 = ({ const Value t169814[] = {K_74686, T4_74688}; call(G.at6_2908, undefined, t169814, uint32_t(2)); }); Value f3_74690 = ({ const Value t169815[] = {K_74686}; call(G.near6_2076, undefined, t169815, uint32_t(1)); }); Value s2_74691 = get(i_74687, NM(86), SITE(111127));
(void)({ const Value t169816 = P14_74689; ({ const Value t169817[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t169818[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_74690, undefined, t169818, uint32_t(1)); })}; invoke(t169816, NM(212), SITE(111128), t169817, uint32_t(5)); }); });
(void)({ const Value t169819 = P14_74689; ({ const Value t169820[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t169821[] = {element(G.TILE5_2896, 0.0)}; call(f3_74690, undefined, t169821, uint32_t(1)); })}; invoke(t169819, NM(211), SITE(111129), t169820, uint32_t(2)); }); });
(void)({ const Value t169822[] = {K_74686, P14_74689, listed({listed({Value((-13.0)), Value(7.0), TX(2278)}), listed({Value((-4.0)), Value(8.0), TX(2239)}), listed({Value(9.0), Value(7.0), TX(2298)}), listed({Value(14.0), Value(9.0), TX(2239)})}), s2_74691}; call(G.trees_2913, undefined, t169822, uint32_t(4)); });
(void)({ const Value t169823 = P14_74689; ({ const Value t169824[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t169825[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_74690, undefined, t169825, uint32_t(1)); })}; invoke(t169823, NM(212), SITE(111130), t169824, uint32_t(5)); }); });
(void)({ const Value t169826 = P14_74689; ({ const Value t169827[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t169828[] = {element(G.TILE5_2896, 0.0)}; call(f3_74690, undefined, t169828, uint32_t(1)); })}; invoke(t169826, NM(211), SITE(111131), t169827, uint32_t(2)); }); });
(void)({ const Value t169829 = P14_74689; ({ const Value t169830[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t169831[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_74690, undefined, t169831, uint32_t(1)); })}; invoke(t169829, NM(211), SITE(111132), t169830, uint32_t(2)); }); });
Value l_74692 = Value(array());
{ double e_74693 = 1.0;
for (; (e_74693 < 8.0); (e_74693 = (e_74693 + 1.0))) {
(void)({ const Value t169833 = l_74692; ({ const Value t169834[] = {listed({listed({Value(((-15.0) - (e_74693 * 0.31))), Value((0.3 - (e_74693 * 0.19)))}), listed({Value((15.0 + (e_74693 * 0.31))), Value((0.3 - (e_74693 * 0.19)))})})}; invoke(t169833, NM(5), SITE(111133), t169834, uint32_t(1)); }); });
} }
(void)({ const Value t169835 = P14_74689; ({ const Value t169836[] = {l_74692, ({ const Value t169837[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_74690, undefined, t169837, uint32_t(1)); }), Value(0.8)}; invoke(t169835, NM(213), SITE(111134), t169836, uint32_t(3)); }); });
for (Walk t169838(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t169838.next();) { const Value t169839 = listOf(t169838.now()); Value a2_74694 = element(t169839, 0.0); Value b_74695 = element(t169839, 1.0); Value r_74696 = element(t169839, 2.0);
{
(void)({ const Value t169840 = P14_74689; ({ const Value t169841[] = {({ const Value t169842[] = {s2_74691, a2_74694, Value((num(b_74695) - 0.2)), Value((num(r_74696) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_2093, undefined, t169842, uint32_t(7)); }), ({ const Value t169843[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_74690, undefined, t169843, uint32_t(1)); }), Value(false)}; invoke(t169840, NM(211), SITE(111135), t169841, uint32_t(3)); }); });
(void)({ const Value t169844 = P14_74689; ({ const Value t169845[] = {({ const Value t169846[] = {add(s2_74691, a2_74694), a2_74694, add(b_74695, Value((num(r_74696) * 0.4))), r_74696, Value((num(r_74696) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_2093, undefined, t169846, uint32_t(7)); }), ({ const Value t169847[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_74690, undefined, t169847, uint32_t(1)); })}; invoke(t169844, NM(211), SITE(111136), t169845, uint32_t(2)); }); });
}
}
return undefined;
}
// neon 94880
Value w12393(const Call& c) { Globals& G = *now_; (void)c;     Value t_74988 = c[0]; 
return Value(Jmin(1.0, ({ double t170492 = (0.1 + (0.5 * num(({ const Value t170490[] = {t_74988, Value(13.0), Value(3.0)}; call(G.bump_2964, undefined, t170490, uint32_t(3)); })))); (t170492 + (0.95 * num(({ const Value t170491[] = {t_74988, Value(20.5), Value(2.6)}; call(G.bump_2964, undefined, t170491, uint32_t(3)); })))); })));
}
// function 96021
Value w12513(const Call& c) { (void)c;   const Value K_75745 = c.fn->held_()[0];  Value __75758 = c[0]; Value e_75759 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K_75745, NM(105), SITE(112796)), e_75759)))))), Value((0.3 + (num(e_75759) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_75759) * 0.28)))})});
}
// sheetOf 97494
Value w12619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_76140 = c[0]; Value h4_76141 = c[1]; 
Value m3_76142 = ({ const Value t173470 = self; Value t173469 = get(t173470, NM(2384), SITE(113212)); if (!truthy(t173469)) { t173469 = construct(global(NM(375), SITE(113214)), nullptr, uint32_t(0)); set(t173470, NM(2384), t173469, SITE(113213)); } t173469; }); Value k_76143 = add(Value((num(w_76140) * 10000.0)), h4_76141);
Value c2_76144 = ({ const Value t173471 = m3_76142; ({ const Value t173472[] = {k_76143}; invoke(t173471, NM(159), SITE(113215), t173472, uint32_t(1)); }); });
if (truthy(c2_76144)) {
{
(void)({ const Value t173473 = m3_76142; ({ const Value t173474[] = {k_76143}; invoke(t173473, NM(476), SITE(113216), t173474, uint32_t(1)); }); });
(void)({ const Value t173475 = m3_76142; ({ const Value t173476[] = {k_76143, c2_76144}; invoke(t173475, NM(162), SITE(113217), t173476, uint32_t(2)); }); });
return c2_76144;
}
}
double sum5_76145 = (num(w_76140) * num(h4_76141));
for (Walk t173477(({ const Value t173478 = m3_76142; invoke(t173478, NM(1278), SITE(113218), nullptr, uint32_t(0)); })); t173477.next();) { Value q2_76146 = t173477.now();
(void)(sum5_76145 = ({ double t173480 = sum5_76145; (t173480 + ({ Value t173479 = get(get(q2_76146, NM(1477), SITE(113219)), NM(51), SITE(113220)); (num(t173479) * num(get(get(q2_76146, NM(1477), SITE(113221)), NM(344), SITE(113222)))); })); }));
}
for (Walk t173481(m3_76142); t173481.next();) { const Value t173482 = listOf(t173481.now()); Value n3_76147 = element(t173482, 0.0); Value q2_76148 = element(t173482, 1.0);
{
if ((sum5_76145 < 8000000.0)) {
break;
}
(void)(sum5_76145 = ({ double t173484 = sum5_76145; (t173484 - ({ Value t173483 = get(get(q2_76148, NM(1477), SITE(113223)), NM(51), SITE(113224)); (num(t173483) * num(get(get(q2_76148, NM(1477), SITE(113225)), NM(344), SITE(113226)))); })); }));
(void)({ Value t173487 = get(q2_76148, NM(1477), SITE(113229)); ({ const double t173486 = ({ const double t173485 = 1.0; set(get(q2_76148, NM(1477), SITE(113227)), NM(344), Value(t173485), SITE(113228)); t173485; }); set(t173487, NM(51), Value(t173486), SITE(113230)); t173486; }); });
(void)({ const Value t173488 = m3_76142; ({ const Value t173489[] = {n3_76147}; invoke(t173488, NM(476), SITE(113231), t173489, uint32_t(1)); }); });
}
}
(void)({ const Value t173490 = m3_76142; ({ const Value t173491[] = {k_76143, (c2_76144 = ({ const Value t173492[] = {w_76140, h4_76141}; call(G.sheet_3040, undefined, t173492, uint32_t(2)); }))}; invoke(t173490, NM(162), SITE(113232), t173491, uint32_t(2)); }); });
return c2_76144;
}
// P14 99439
Value f12748(Value u_76866, Value v_76867, Value across2_76857, Value X_76852, Value y_76853, Value d_76854, Value S37_76860) { 
return (truthy(across2_76857) ? listed({X_76852, add(y_76853, v_76867), add(d_76854, Value((num(S37_76860) * num(u_76866))))}) : listed({Value((num(X_76852) - (num(S37_76860) * num(u_76866)))), add(y_76853, v_76867), d_76854}));
}
// tractor 99755
Value w12776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77110 = c[0]; Value d_77111 = c[1]; Value c2_77112 = c[2]; 
(void)({ const Value t175084 = self; ({ const Value t175085[] = {X_77110, d_77111}; invoke(t175084, NM(6), SITE(114167), t175085, uint32_t(2)); }); });
Value D9_77113 = add(d_77111, Value(1.6));
(void)({ const Value t175086 = self; ({ const Value t175087[] = {add(X_77110, Value(1.1)), add(X_77110, Value(2.9)), add(d_77111, Value(0.5)), Value((num(D9_77113) - 0.5)), Value(0.75), Value(1.35), c2_77112}; invoke(t175086, NM(212), SITE(114168), t175087, uint32_t(7)); }); });
(void)({ const Value t175088 = self; ({ const Value t175089[] = {add(X_77110, Value(2.9)), add(X_77110, Value(2.95)), Value(0.8), Value(1.3), add(d_77111, Value(0.5)), get(G.C2_3138, NM(1672), SITE(114169))}; invoke(t175088, NM(317), SITE(114170), t175089, uint32_t(6)); }); });
(void)({ const Value t175090 = self; ({ const Value t175091[] = {add(X_77110, Value(2.3)), add(d_77111, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_3138, NM(189), SITE(114171))}; invoke(t175090, NM(440), SITE(114172), t175091, uint32_t(6)); }); });
(void)({ const Value t175092 = self; ({ const Value t175093[] = {add(X_77110, Value(0.1)), add(X_77110, Value(1.1)), add(d_77111, Value(0.35)), Value((num(D9_77113) - 0.35)), Value(0.8), Value(1.0), ({ const Value t175094[] = {c2_77112, Value(0.8)}; call(G.dim5_3137, undefined, t175094, uint32_t(2)); })}; invoke(t175092, NM(212), SITE(114173), t175093, uint32_t(7)); }); });
(void)({ const Value t175095 = self; ({ const Value t175096[] = {add(X_77110, Value(0.3)), add(X_77110, Value(0.75)), add(d_77111, Value(0.6)), Value((num(D9_77113) - 0.6)), Value(1.0), Value(1.3), get(G.C2_3138, NM(189), SITE(114174))}; invoke(t175095, NM(212), SITE(114175), t175096, uint32_t(7)); }); });
(void)({ const Value t175097 = self; ({ const Value t175098[] = {add(X_77110, Value(1.1)), Value(1.35), add(d_77111, Value(0.8)), add(X_77110, Value(0.85)), Value(1.65), add(d_77111, Value(0.8)), Value(0.05), get(G.C2_3138, NM(189), SITE(114176))}; invoke(t175097, NM(550), SITE(114177), t175098, uint32_t(8)); }); });
(void)({ const Value t175099 = self; ({ const Value t175100[] = {add(X_77110, Value(0.5)), Value(0.78), Value(0.78), d_77111, get(G.C2_3138, NM(729), SITE(114178))}; invoke(t175099, NM(215), SITE(114179), t175100, uint32_t(5)); }); });
(void)({ const Value t175101 = self; ({ const Value t175102[] = {add(X_77110, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_77111) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t175101, NM(215), SITE(114180), t175102, uint32_t(5)); }); });
(void)({ const Value t175103 = self; ({ const Value t175104[] = {add(X_77110, Value(2.6)), Value(0.42), Value(0.42), add(d_77111, Value(0.1)), get(G.C2_3138, NM(729), SITE(114181))}; invoke(t175103, NM(215), SITE(114182), t175104, uint32_t(5)); }); });
(void)({ const Value t175105 = self; ({ const Value t175106[] = {add(X_77110, Value(2.6)), Value(0.42), Value(0.22), add(d_77111, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t175105, NM(215), SITE(114183), t175106, uint32_t(5)); }); });
(void)({ const Value t175107 = self; ({ const Value t175108[] = {Value((num(X_77110) - 0.05)), add(X_77110, Value(1.05)), Value((num(d_77111) - 0.02)), add(d_77111, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t175109[] = {c2_77112, Value(0.92)}; call(G.dim5_3137, undefined, t175109, uint32_t(2)); })}; invoke(t175107, NM(212), SITE(114184), t175108, uint32_t(7)); }); });
return undefined;
}
// container 99815
Value w12780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77147 = c[0]; Value d_77148 = c[1]; Value y_77149 = c[2]; Value c2_77150 = c[3]; Value t175179 = c[4]; if (t175179.undef()) t175179 = Value(12.2); Value long3_77151 = t175179; 
(void)({ const Value t175180 = self; ({ const Value t175181[] = {X_77147, add(X_77147, long3_77151), d_77148, add(d_77148, Value(2.44)), y_77149, add(y_77149, Value(2.59)), c2_77150}; invoke(t175180, NM(212), SITE(114216), t175181, uint32_t(7)); }); });
double m3_77152 = Jround((num(long3_77151) / 0.6));
{ double i_77153 = 0.0;
for (; (i_77153 < m3_77152); (i_77153 = (i_77153 + 1.0))) {
(void)({ const Value t175183 = self; ({ const Value t175184[] = {add(X_77147, Value((((i_77153 + 0.3) * num(long3_77151)) / m3_77152))), add(X_77147, Value((((i_77153 + 0.62) * num(long3_77151)) / m3_77152))), add(y_77149, Value(0.18)), add(y_77149, Value(2.42)), Value((num(d_77148) - 0.015)), ({ const Value t175185[] = {c2_77150, Value(0.8)}; call(G.dim5_3137, undefined, t175185, uint32_t(2)); })}; invoke(t175183, NM(317), SITE(114217), t175184, uint32_t(6)); }); });
} }
(void)({ const Value t175186 = self; ({ const Value t175187[] = {X_77147, add(X_77147, long3_77151), y_77149, add(y_77149, Value(0.13)), Value((num(d_77148) - 0.02)), ({ const Value t175188[] = {c2_77150, Value(0.7)}; call(G.dim5_3137, undefined, t175188, uint32_t(2)); })}; invoke(t175186, NM(317), SITE(114218), t175187, uint32_t(6)); }); });
(void)({ const Value t175189 = self; ({ const Value t175190[] = {X_77147, add(X_77147, long3_77151), add(y_77149, Value(2.46)), add(y_77149, Value(2.59)), Value((num(d_77148) - 0.02)), ({ const Value t175191[] = {c2_77150, Value(1.02)}; call(G.dim5_3137, undefined, t175191, uint32_t(2)); })}; invoke(t175189, NM(317), SITE(114219), t175190, uint32_t(6)); }); });
return undefined;
}
// each4 99947
Value f12796(Value A3_77261, Value B12_77262, double w_77263, Value fn_77264, Value a2_77250, Value b_77251, Value g_77252, Value S37_77255) { 
{ double i_77265 = Jmax(0.0, std::ceil((((num(a2_77250) - num(A3_77261)) / w_77263) - 0.000001)));
for (; (less(add(A3_77261, Value((i_77265 * w_77263))), Value((Jmin(num(b_77251), num(B12_77262)) - 0.000001)), 0) && less(add(add(A3_77261, Value((i_77265 * w_77263))), Value((w_77263 * 0.7))), B12_77262, 0)); (i_77265 = (i_77265 + 1.0))) {
{
Value X_77266 = add(A3_77261, Value((i_77265 * w_77263)));
if (truthy(({ const Value t175390 = ({ const Value t175389 = g_77252; !truthy(t175389) ? t175389 : Value(({ Value t175388 = add(X_77266, Value(w_77263)); less(t175388, add(element(g_77252, 0.0), Value(0.2)), 1); })); }); !truthy(t175390) ? t175390 : Value(less(X_77266, Value((num(element(g_77252, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t175391[] = {X_77266, Value(i_77265), Value(function(w12797, "", 0, {X_77266, S37_77255}, 2))}; call(fn_77264, undefined, t175391, uint32_t(3)); });
}
} }
return undefined;
}
// rope2 100072
Value w12821(const Call& c) { Globals& G = *now_; (void)c;     Value K_77385 = c[0]; Value a2_77386 = c[1]; Value b_77387 = c[2]; Value d_77388 = c[3]; 
{ double X_77389 = (std::ceil((num(a2_77386) / 4.0)) * 4.0);
for (; less(Value(X_77389), b_77387, 0); (void)(X_77389 = (X_77389 + 4.0))) {
{
(void)({ const Value t175562 = K_77385; ({ const Value t175563[] = {Value(X_77389), d_77388, Value(0.0), Value(1.05), Value(0.05), get(G.C2_3138, NM(596), SITE(114362))}; invoke(t175562, NM(440), SITE(114363), t175563, uint32_t(6)); }); });
(void)({ const Value t175564 = K_77385; ({ const Value t175565[] = {Value(X_77389), Value(0.95), d_77388, Value((X_77389 + 2.0)), Value(0.84), d_77388, Value(0.03), get(G.C2_3138, NM(307), SITE(114364))}; invoke(t175564, NM(550), SITE(114365), t175565, uint32_t(8)); }); });
(void)({ const Value t175566 = K_77385; ({ const Value t175567[] = {Value((X_77389 + 2.0)), Value(0.84), d_77388, Value((X_77389 + 4.0)), Value(0.95), d_77388, Value(0.03), get(G.C2_3138, NM(307), SITE(114366))}; invoke(t175566, NM(550), SITE(114367), t175567, uint32_t(8)); }); });
}
} }
return undefined;
}
// list 101497
Value w12882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_77724 = c[0]; Value K_77725 = c[1]; Value st4_77726 = c[2]; Value s2_77727 = c[3]; 
Value out9_77728 = Value(array()); const Value t176928 = A3_77724; needObject(t176928); Value T4_77729 = get(t176928, NM(1416), SITE(115087)); Value w_77730 = get(t176928, NM(30), SITE(115088)); Value l_77731 = Value(array());
for (Walk t176929(({ const Value t176930 = get(get(A3_77724, NM(1763), SITE(115089)), NM(183), SITE(115090)); invoke(t176930, NM(1278), SITE(115091), nullptr, uint32_t(0)); })); t176929.next();) { Value q2_77732 = t176929.now();
for (Walk t176931(get(q2_77732, NM(419), SITE(115092))); t176931.next();) { Value i_77733 = t176931.now();
if (truthy(({ const Value t176939 = ({ const Value t176937 = ({ const Value t176935 = ({ Value t176933; t176933 = ({ const Value t176934 = i_77733; if (t176934.none()) goto L176932; get(t176934, NM(770), SITE(115093)); }); L176932: t176933; }); !truthy(t176935) ? t176935 : Value(!truthy(get(get(i_77733, NM(770), SITE(115094)), NM(485), SITE(115095)))); }); !truthy(t176937) ? t176937 : Value(({ Value t176936 = get(i_77733, NM(90), SITE(115096)); less(t176936, Value((num(s2_77727) - 100.0)), 1); })); }); !truthy(t176939) ? t176939 : Value(({ Value t176938 = get(i_77733, NM(90), SITE(115097)); less(t176938, add(s2_77727, Value(G.FAR7_3175)), 0); })); }))) {
(void)({ const Value t176940 = l_77731; ({ const Value t176941[] = {i_77733}; invoke(t176940, NM(5), SITE(115098), t176941, uint32_t(1)); }); });
}
}
}
(void)({ const Value t176942 = l_77731; ({ const Value t176943[] = {Value(function(w12883, "", 2, {s2_77727}, 2))}; invoke(t176942, NM(21), SITE(115099), t176943, uint32_t(1)); }); });
for (Walk t176944(l_77731); t176944.next();) { const Value t176945 = t176944.now(); needObject(t176945); Value X_77736 = get(t176945, NM(90), SITE(115100)); Value v_77737 = get(t176945, NM(770), SITE(115101));
{
if (({ Value t176946 = lengthOf(out9_77728, SITE(115102)); less(t176946, Value(G.MOST10_3176), 1); })) {
break;
}
Value q2_77738 = made(SHAPE(1908), {get(v_77737, NM(64), SITE(115103)), get(v_77737, NM(88), SITE(115104)), get(v_77737, NM(92), SITE(115105)), get(v_77737, NM(18), SITE(115106)), get(v_77737, NM(1369), SITE(115107)), Value(function(w12884, "r", 1, {w_77730, v_77737}, 2))}); double turn5_77739 = (truthy(({ const bool t176947 = less(get(v_77737, NM(91), SITE(115108)), Value(0.0), 0); t176947 ? Value(t176947) : get(v_77737, NM(1369), SITE(115109)); })) ? 1.0 : (-1.0));
double n3_77740 = 0.0;
for (Walk t176948(({ const Value t176950 = K_77725; ({ const Value t176951[] = {q2_77738}; invoke(t176950, NM(1456), SITE(115110), t176951, uint32_t(1)); }); })); t176948.next();) { const Value t176949 = listOf(t176948.now()); Value kind3_77742 = element(t176949, 0.0); Value x_77743 = element(t176949, 1.0); Value z_77744 = element(t176949, 2.0); Value o_77745 = element(t176949, 3.0); Value a2_77746 = element(t176949, 4.0);
{
if (equal(kind3_77742, TX(1833))) {
continue;
}
Value id_77747 = glue({TX(4675), get(v_77737, NM(92), SITE(115111)), TX(478), Value(double(i32(num(get(v_77737, NM(64), SITE(115112)))) | i32(0.0))), TX(478), get(v_77737, NM(91), SITE(115113)), TX(478), Value(({ const double t176952 = n3_77740; n3_77740 = (t176952 + 1.0); t176952; }))}); double d_77748 = ((num(x_77743) - num(get(v_77737, NM(64), SITE(115114)))) * turn5_77739); Value X12_77749 = add(X_77736, Value(d_77748));
if (((less(a2_77746, Value(0.35), 0) || less(X12_77749, Value((num(s2_77727) - 4.0)), 0)) || less(X12_77749, add(s2_77727, Value(G.FAR7_3175)), 1))) {
continue;
}
double u_77750 = Jmax(0.0, ({ double t176954 = ((2.0 * G.FEET_3173) - 0.001); Jmin(t176954, ({ double t176953 = (d_77748 / G.STEP10_3174); (t176953 + G.FEET_3173); })); })); double j_77751 = std::floor(u_77750); Value foot7_77752 = ({ Value t176956 = element(get(v_77737, NM(3002), SITE(115115)), j_77751); add(t176956, Value((({ Value t176955 = element(get(v_77737, NM(3002), SITE(115116)), (j_77751 + 1.0)); (num(t176955) - num(element(get(v_77737, NM(3002), SITE(115117)), j_77751))); }) * (u_77750 - j_77751)))); });
Value B12_77753 = ({ const bool t176961 = !equal(kind3_77742, TX(1799)); !t176961 ? Value(t176961) : ({ const Value t176960 = ({ Value t176958; t176958 = ({ const Value t176959 = get(get(w_77730, NM(63), SITE(115118)), NM(998), SITE(115119)); if (t176959.none()) goto L176957; element(t176959, kind3_77742); }); L176957: t176958; }); truthy(t176960) ? t176960 : element(G.BEASTS_813, kind3_77742); }); }); Value k_77754 = ({ const Value t176962 = get(o_77745, NM(117), SITE(115120)); truthy(t176962) ? t176962 : Value(1.0); }); double up6_77755 = (truthy(B12_77753) ? ((({ Value t176964 = ({ const Value t176963 = get(B12_77753, NM(983), SITE(115121)); truthy(t176963) ? t176963 : Value(0.0); }); Jmax(num(t176964), (num(get(B12_77753, NM(407), SITE(115122))) * 1.35)); }) * num(k_77754)) + 0.3) : (2.55 * num(k_77754))); double wide4_77756 = (truthy(B12_77753) ? ((({ Value t176966 = ({ const Value t176965 = get(B12_77753, NM(271), SITE(115123)); truthy(t176965) ? t176965 : Value(0.0); }); Jmax(Jmax(num(t176966), num(get(B12_77753, NM(407), SITE(115124)))), 0.5); }) * 2.4) * num(k_77754)) : (equal(get(o_77745, NM(10), SITE(115125)), TX(63)) ? 3.0 : 2.3)); Value p_77757 = ({ const Value t176967 = T4_77729; ({ const Value t176968[] = {X12_77749, Value(object())}; invoke(t176967, NM(6), SITE(115126), t176968, uint32_t(2)); }); });
(void)({ const Value t176969 = out9_77728; ({ const Value t176970[] = {made(SHAPE(1909), {id_77747, X12_77749, ({ const Value t176971[] = {({ Obj* t176972 = object(2); copyInto(t176972, p_77757); copyInto(t176972, ({ const Value t176973 = T4_77729; ({ const Value t176974[] = {X12_77749, Value(object())}; invoke(t176973, NM(963), SITE(115127), t176974, uint32_t(2)); }); })); Value{t176972}; }), ({ Value t176975 = get(v_77737, NM(373), SITE(115128)); add(t176975, Value((less(get(v_77737, NM(91), SITE(115131)), Value(0.0), 0) ? (num(get(v_77737, NM(88), SITE(115129))) - num(z_77744)) : (num(z_77744) - num(get(v_77737, NM(88), SITE(115130))))))); })}; call(G.bow2_3029, undefined, t176971, uint32_t(2)); }), foot7_77752, get(K_77725, NM(64), SITE(115132)), get(v_77737, NM(88), SITE(115133)), Value(wide4_77756), Value(up6_77755), Value(0.25), Value(true), Value(function(w12885, "paint", 0, {K_77725, B12_77753, kind3_77742, v_77737, o_77745}, 2))})}; invoke(t176969, NM(5), SITE(115134), t176970, uint32_t(1)); }); });
}
}
}
}
return out9_77728;
}
// function 102251
Value w12988(const Call& c) { (void)c;     Value f3_78221 = c[0]; 
return Value(((-num(get(f3_78221, NM(1647), SITE(115746)))) - 0.5));
}
// function 102490
Value w13054(const Call& c) { Globals& G = *now_; (void)c;   const Value d_78527 = c.fn->held_()[0];  Value side7_78570 = c[0]; Value s2_78571 = c[1]; Value z_78572 = c[2]; 
double h4_78573 = f13052(s2_78571, d_78527); Value c2_78574 = (less(side7_78570, Value(0.0), 0) ? get(d_78527, NM(1602), SITE(115980)) : Value((63.7 - num(get(d_78527, NM(1602), SITE(115981))))));
return ({ const Value t178334[] = {z_78572, Value((num(c2_78574) - h4_78573)), add(c2_78574, Value(h4_78573))}; call(G.clamp_25, undefined, t178334, uint32_t(3)); });
}
// V3 102498
Value f13055(double i_78575, double j_78576, double nu_78543, double nv_78544, Value d_78527, Value F6_78530, Value pt_78531, Value G15_78542, Value out9_78535) { 
double u_78577 = (((i_78575 / nu_78543) * M_PI) * 2.0); double e_78578 = ((Jpow((j_78576 / nv_78544), 0.86) * M_PI) / 2.0); double r_78579 = std::cos(e_78578); Value X_78580 = ({ Value t178335 = get(d_78527, NM(1040), SITE(115982)); add(t178335, Value(((num(get(d_78527, NM(69), SITE(115983))) * r_78579) * std::cos(u_78577)))); }); Value z_78581 = ({ Value t178336 = get(d_78527, NM(1602), SITE(115984)); add(t178336, Value(((num(get(d_78527, NM(69), SITE(115985))) * r_78579) * std::sin(u_78577)))); }); Value f3_78582 = ({ const Value t178337[] = {X_78580}; call(F6_78530, undefined, t178337, uint32_t(1)); }); Value p_78583 = ({ const Value t178338[] = {f3_78582, Value((30.0 - num(z_78581))), Value(0.0)}; call(pt_78531, undefined, t178338, uint32_t(3)); });
(void)({ const double t178340 = ({ double t178339 = (num(G15_78542) - num(get(out9_78535, NM(33), SITE(115986)))); (t178339 + (num(get(d_78527, NM(407), SITE(115987))) * std::sin(e_78578))); }); put(p_78583, Value(1.0), Value(t178340)); t178340; });
(void)({ const Value t178341 = p_78583; ({ const Value t178342[] = {X_78580, Value((30.0 - num(z_78581)))}; invoke(t178341, NM(5), SITE(115988), t178342, uint32_t(2)); }); });
return p_78583;
}
// function 102621
Value w13087(const Call& c) { (void)c;   const Value h4_78732 = c.fn->held_()[0];  Value s2_78750 = c[0]; 
return Value((less(s2_78750, add(get(h4_78732, NM(75), SITE(116123)), Value(12.0)), 1) && less(s2_78750, Value((num(get(h4_78732, NM(76), SITE(116124))) - 12.0)), 0)));
}
// rails 102704
Value w13136(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78905 = c[0]; Value h4_78906 = c[1]; Value Q_78907 = c[2]; Value l_78908 = c[3]; const Value t178691 = c[4]; needObject(t178691); Value z_78909 = get(t178691, NM(88), SITE(116218)); 
const Value t178692 = k_78905; needObject(t178692); Value band5_78910 = get(t178692, NM(542), SITE(116219)); Value fine_78911 = get(t178692, NM(813), SITE(116220)); Value m3_78912 = ({ const Value t178693 = l_78908; ({ const Value t178694[] = {Value(function(w13137, "", 1, {h4_78906}, 2))}; invoke(t178693, NM(4), SITE(116221), t178694, uint32_t(1)); }); });
if ((!truthy(fine_78911) || less(lengthOf(m3_78912, SITE(116222)), Value(2.0), 0))) {
return undefined;
}
Value o_78913 = Value(function(w13138, "o", 1, {Q_78907, z_78909, self}, 2));
for (Walk t178695(listed({Value(0.85), Value(1.35)})); t178695.next();) { Value u_78916 = t178695.now();
(void)({ const Value t178696[] = {m3_78912, o_78913, u_78916, o_78913, add(u_78916, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3021), SITE(116223))}; call(band5_78910, undefined, t178696, uint32_t(7)); });
}
(void)({ const Value t178697[] = {m3_78912, o_78913, Value(0.1), o_78913, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3021), SITE(116224))}; call(band5_78910, undefined, t178697, uint32_t(7)); });
{ double s2_78917 = (std::ceil((num(element(m3_78912, 0.0)) / 5.0)) * 5.0);
for (; ({ double t178701 = s2_78917; less(Value(t178701), ({ const Value t178699 = m3_78912; ({ const Value t178700[] = {Value((-1.0))}; invoke(t178699, NM(6), SITE(116225), t178700, uint32_t(1)); }); }), 0); }); (void)(s2_78917 = (s2_78917 + 5.0))) {
(void)({ const Value t178702 = get(k_78905, NM(1128), SITE(116226)); ({ const Value t178703[] = {get(k_78905, NM(154), SITE(116227)), ({ const Value t178704 = k_78905; ({ const Value t178705[] = {Value(s2_78917)}; invoke(t178704, NM(255), SITE(116228), t178705, uint32_t(1)); }); }), Value(function(w13139, "", 3, {k_78905}, 2)), ({ const Value t178706[] = {({ const Value t178707 = k_78905; ({ const Value t178708[] = {Value(s2_78917)}; invoke(t178707, NM(255), SITE(116229), t178708, uint32_t(1)); }); })}; call(o_78913, undefined, t178706, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3021), SITE(116230))}; invoke(t178702, NM(863), SITE(116231), t178703, uint32_t(10)); }); });
} }
return undefined;
}
// function 102754
Value w13149(const Call& c) { (void)c;   const Value o_79000 = c.fn->held_()[0]; const Value e_79009 = c.fn->held_()[1];  Value f3_79010 = c[0]; 
return add(({ const Value t178818[] = {f3_79010}; call(o_79000, undefined, t178818, uint32_t(1)); }), e_79009);
}
// function 102826
Value w13161(const Call& c) { (void)c;   Box* d_79068 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_79069 = c[0]; 
(void)(d_79068->v = get(get(K_79069, NM(154), SITE(116378)), NM(189), SITE(116379)));
return Value(1.0);
}
// travel 104687
Value w13296(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79554 = c[0]; Value u_79555 = c[1]; 
if (less(u_79555, get(c2_79554, NM(811), SITE(117089)), 0)) {
{
double s2_79556 = std::sin((((num(u_79555) / num(get(c2_79554, NM(811), SITE(117090)))) * M_PI) / 2.0));
(void)({ const double t179685 = (num(get(c2_79554, NM(240), SITE(117091))) * s2_79556); set(c2_79554, NM(202), Value(t179685), SITE(117092)); t179685; });
(void)({ const double t179686 = (num(get(c2_79554, NM(1797), SITE(117093))) * s2_79556); set(c2_79554, NM(166), Value(t179686), SITE(117094)); t179686; });
(void)({ const double t179687 = (num(get(c2_79554, NM(2600), SITE(117095))) * s2_79556); set(c2_79554, NM(201), Value(t179687), SITE(117096)); t179687; });
}
} else {
{
double w_79557 = (num(u_79555) - num(get(c2_79554, NM(811), SITE(117097)))); double tb_79558 = std::sqrt(({ double t179688 = (2.0 * num(get(c2_79554, NM(513), SITE(117098)))); (t179688 / (0.55 * G.G10_3289)); })); double q2_79559 = Jmin(w_79557, tb_79558);
(void)({ const double t179689 = (num(get(c2_79554, NM(1797), SITE(117099))) * 0.93); set(c2_79554, NM(166), Value(t179689), SITE(117100)); t179689; });
(void)({ const Value t179691 = ({ const Value t179690[] = {get(c2_79554, NM(2600), SITE(117101)), get(c2_79554, NM(896), SITE(117102)), Value((1.0 - std::exp(((-w_79557) * 5.0))))}; call(G.mix8_3291, undefined, t179690, uint32_t(3)); }); set(c2_79554, NM(201), t179691, SITE(117103)); t179691; });
(void)({ const double t179693 = ({ Value t179692 = get(c2_79554, NM(240), SITE(117104)); (num(t179692) - ((0.55 * G.G10_3289) * ((tb_79558 * q2_79559) - ((q2_79559 * q2_79559) / 2.0)))); }); set(c2_79554, NM(202), Value(t179693), SITE(117105)); t179693; });
}
}
return c2_79554;
}
// function 106187
Value w13343(const Call& c) { (void)c;   const double mid6_79761 = num(c.fn->held_()[0]);  Value K_79763 = c[0]; 
return f3354(K_79763, mid6_79761, 800.0);
}
// colours 106609
Value w13385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_79921 = c[0]; Value z_79922 = c[1]; Value h4_79923 = c[2]; Value side7_79924 = c[3]; Value s0_79925 = c[4]; 
Value w_79926 = get(self, NM(30), SITE(117802)); const Value t180646 = listOf(({ const Value t180644 = w_79926; ({ const Value t180645[] = {X_79921}; invoke(t180644, NM(379), SITE(117803), t180645, uint32_t(1)); }); })); Value a2_79927 = element(t180646, 0.0); Value b_79928 = element(t180646, 1.0); Value t_79929 = element(t180646, 2.0); Value R3_79930 = ({ Value t180647 = get(get(self, NM(63), SITE(117804)), NM(351), SITE(117805)); element(t180647, (less(t_79929, Value(0.5), 0) ? a2_79927 : b_79928)); }); Value both_79931 = Value(function(w13386, "both", 1, {a2_79927, t_79929, b_79928, self}, 2));
Value c2_79932 = undefined;
if (truthy(get(self, NM(299), SITE(117806)))) {
{
Value A3_79941 = element(get(get(self, NM(63), SITE(117807)), NM(351), SITE(117808)), a2_79927); Value B12_79942 = element(get(get(self, NM(63), SITE(117809)), NM(351), SITE(117810)), b_79928); double d2_79943 = (0.95 + (0.1 * num(({ const Value t180648[] = {get(w_79926, NM(86), SITE(117811)), Value(22.0), Value(std::floor((num(X_79921) / 20.0))), Value(double(i32(num(z_79922)) | i32(0.0)))}; call(G.hash_29, undefined, t180648, uint32_t(4)); }))));
return made(SHAPE(1945), {({ const Value t180654 = ({ const Value t180649[] = {({ const Value t180650 = self; ({ const Value t180651[] = {get(A3_79941, NM(342), SITE(117812))}; invoke(t180650, NM(921), SITE(117813), t180651, uint32_t(1)); }); }), ({ const Value t180652 = self; ({ const Value t180653[] = {get(B12_79942, NM(342), SITE(117814))}; invoke(t180652, NM(921), SITE(117815), t180653, uint32_t(1)); }); }), t_79929}; call(G.mixc8_3401, undefined, t180649, uint32_t(3)); }); ({ const Value t180655[] = {Value(function(w13387, "", 1, {Value(d2_79943)}, 2))}; invoke(t180654, NM(41), SITE(117816), t180655, uint32_t(1)); }); }), ({ const Value t180656[] = {({ const Value t180659 = ({ const Value t180657 = self; ({ const Value t180658[] = {get(A3_79941, NM(315), SITE(117817))}; invoke(t180657, NM(921), SITE(117818), t180658, uint32_t(1)); }); }); truthy(t180659) ? t180659 : G.ROCK2_3406; }), ({ const Value t180662 = ({ const Value t180660 = self; ({ const Value t180661[] = {get(B12_79942, NM(315), SITE(117819))}; invoke(t180660, NM(921), SITE(117820), t180661, uint32_t(1)); }); }); truthy(t180662) ? t180662 : G.ROCK2_3406; }), t_79929}; call(G.mixc8_3401, undefined, t180656, uint32_t(3)); }), ({ Value t180663 = get(get(self, NM(63), SITE(117821)), NM(351), SITE(117822)); element(t180663, (less(t_79929, Value(0.5), 0) ? a2_79927 : b_79928)); })});
}
}
Value over21_79933 = ({ const Value t180664[] = {w_79926, X_79921}; call(G.over17_3099, undefined, t180664, uint32_t(2)); }); Value F6_79934 = (((less(z_79922, Value(57.0), 1) && !truthy(get(R3_79930, NM(79), SITE(117823)))) && !truthy(({ const Value t180665 = over21_79933; !truthy(t180665) ? t180665 : Value(less(z_79922, Value(280.0), 0)); }))) ? f3616(self, X_79921, z_79922, side7_79924) : null);
(void)(c2_79932 = (truthy(F6_79934) ? ({ const Value t180666[] = {({ const Value t180667 = self; ({ const Value t180668[] = {({ const Value t180669[] = {TX(620)}; call(both_79931, undefined, t180669, uint32_t(1)); })}; invoke(t180667, NM(326), SITE(117824), t180668, uint32_t(1)); }); }), get(F6_79934, NM(110), SITE(117825)), Value((truthy(get(F6_79934, NM(1646), SITE(117826))) ? 1.0 : 0.85))}; call(G.mixc8_3401, undefined, t180666, uint32_t(3)); }) : ({ const Value t180670 = self; ({ const Value t180671[] = {({ const Value t180672[] = {TX(620)}; call(both_79931, undefined, t180672, uint32_t(1)); })}; invoke(t180670, NM(326), SITE(117827), t180671, uint32_t(1)); }); })));
double d_79935 = (less(z_79922, Value(57.0), 0) ? (0.985 + (0.03 * num(({ const Value t180673[] = {get(w_79926, NM(86), SITE(117828)), Value(22.0), Value(std::floor((num(X_79921) / 20.0))), Value(double(i32(num(z_79922)) | i32(0.0)))}; call(G.hash_29, undefined, t180673, uint32_t(4)); })))) : (truthy(over21_79933) ? (0.97 + (0.06 * num(({ const Value t180674[] = {get(w_79926, NM(86), SITE(117829)), Value(22.0), Value(std::floor((num(X_79921) / 20.0))), Value(double(i32(num(z_79922)) | i32(0.0)))}; call(G.hash_29, undefined, t180674, uint32_t(4)); })))) : (0.94 + (0.12 * num(({ const Value t180675[] = {get(w_79926, NM(86), SITE(117830)), Value(22.0), Value(std::floor((num(X_79921) / 20.0))), Value(double(i32(num(z_79922)) | i32(0.0)))}; call(G.hash_29, undefined, t180675, uint32_t(4)); }))))));
Value far6_79936 = (truthy(get(R3_79930, NM(1331), SITE(117833))) ? ({ Arr* t180676 = array(2); t180676->push(z_79922); spread(t180676, (truthy(get(R3_79930, NM(1274), SITE(117832))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R3_79930, NM(1362), SITE(117831))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t180676r = call(G.ease_28, undefined, t180676->a, uint32_t(t180676->n)); keep(t180676); t180676r; }) : Value(0.0));
if (less(far6_79936, Value(0.0), 1)) {
(void)(c2_79932 = ({ const Value t180677[] = {c2_79932, ({ const Value t180678[] = {TX(622)}; call(both_79931, undefined, t180678, uint32_t(1)); }), far6_79936}; call(G.mixc8_3401, undefined, t180677, uint32_t(3)); }));
}
(void)(c2_79932 = listed({Value((num(element(c2_79932, 0.0)) * d_79935)), Value((num(element(c2_79932, 1.0)) * d_79935)), Value((num(element(c2_79932, 2.0)) * d_79935))}));
Value rock3_79937 = ({ const Value t180679[] = {TX(1744)}; call(both_79931, undefined, t180679, uint32_t(1)); });
return made(SHAPE(1946), {c2_79932, rock3_79937, R3_79930, over21_79933, ({ Value t180681; t180681 = ({ const Value t180682 = F6_79934; if (t180682.none()) goto L180680; get(t180682, NM(468), SITE(117834)); }); L180680: t180681; }), ({ Value t180684; t180684 = ({ const Value t180685 = F6_79934; if (t180685.none()) goto L180683; get(t180685, NM(586), SITE(117835)); }); L180683: t180684; }), ({ Value t180687; t180687 = ({ const Value t180688 = F6_79934; if (t180688.none()) goto L180686; get(t180688, NM(602), SITE(117836)); }); L180686: t180687; }), ({ Value t180690; t180690 = ({ const Value t180691 = F6_79934; if (t180691.none()) goto L180689; get(t180691, NM(743), SITE(117837)); }); L180689: t180690; })});
}
// function 106890
Value w13460(const Call& c) { (void)c;   const Value p_80215 = c.fn->held_()[0];  Value q2_80221 = c[0]; 
return Value((({ Value t181285 = get(p_80215, NM(64), SITE(118466)); less(t181285, Value((num(get(q2_80221, NM(75), SITE(118467))) - 0.1)), 1); }) && ({ Value t181286 = get(p_80215, NM(64), SITE(118468)); less(t181286, add(get(q2_80221, NM(76), SITE(118469)), Value(0.1)), 0); })));
}
// function 107231
Value w13528(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value S03_80635 = c.fn->held_()[0]; const Value S110_80636 = c.fn->held_()[1]; const Value side7_80642 = c.fn->held_()[2]; const Value sd_80641 = c.fn->held_()[3]; const Value tun_80637 = c.fn->held_()[4]; const Value out9_80634 = c.fn->held_()[5]; const Value st4_80640 = c.fn->held_()[6]; const Value all6_80638 = c.fn->held_()[7];  Value z0_80643 = c[0]; Value e_80644 = c[1]; 
double G15_80645 = (9.0 + (num(e_80644) * 1.5));
{ double i_80646 = std::ceil((num(S03_80635) / G15_80645));
for (; less(Value((i_80646 * G15_80645)), S110_80636, 0); (i_80646 = (i_80646 + 1.0))) {
{
Value j_80647 = ({ Value t182008 = add(Value((i_80646 * 9.0)), e_80644); add(t182008, Value((less(side7_80642, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_80648 = ({ double t182011 = (num(S110_80636) - 0.01); Jmin(t182011, (({ double t182010 = i_80646; (t182010 + (0.8 * num(({ const Value t182009[] = {sd_80641, Value(86.0), j_80647}; call(G.hash_29, undefined, t182009, uint32_t(3)); })))); }) * G15_80645)); });
if (truthy(({ const Value t182015 = ({ const Value t182012 = tun_80637; ({ const Value t182013[] = {Value(function(w13529, "", 1, {Value(X_80648)}, 2))}; invoke(t182012, NM(8), SITE(119033), t182013, uint32_t(1)); }); }); truthy(t182015) ? t182015 : Value(less(({ const Value t182014 = get(out9_80634, NM(3067), SITE(119034)); truthy(t182014) ? t182014 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_80649 = (num(z0_80643) * (1.0 + (0.12 * num(({ const Value t182016[] = {sd_80641, Value(87.0), j_80647}; call(G.hash_29, undefined, t182016, uint32_t(3)); }))))); Value p_80650 = ({ const Value t182017 = self; ({ const Value t182018[] = {Value(X_80648), out9_80634}; invoke(t182017, NM(156), SITE(119035), t182018, uint32_t(2)); }); }); double lat2_80651 = (less(side7_80642, Value(0.0), 0) ? (30.0 - z_80649) : (num(add(get(p_80650, NM(1648), SITE(119036)), Value(z_80649))) - 47.5)); Value h4_80652 = ({ const Value t182019 = self; ({ const Value t182020[] = {p_80650, side7_80642, Value(std::fabs(lat2_80651)), Value(X_80648)}; invoke(t182019, NM(1148), SITE(119037), t182020, uint32_t(4)); }); });
if (((f3598(self, Value(X_80648), Value(z_80649), h4_80652, side7_80642) < 0.5) || (less(side7_80642, Value(0.0), 0) && !equal(({ const Value t182021 = self; ({ const Value t182022[] = {Value(X_80648), Value(z_80649), h4_80652}; invoke(t182021, NM(1451), SITE(119038), t182022, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_80653 = ({ const Value t182023[] = {Value(z_80649)}; call(G.rowOf2_3048, undefined, t182023, uint32_t(1)); }); double x__80654 = (X_80648 + (less(side7_80642, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_80655 = less(({ Value t182028 = ({ Value t182026 = ({ const Value t182024[] = {sd_80641, add(Value(3585.0), n3_80653), Value((x__80654 / 130.0))}; call(G.noise_30, undefined, t182024, uint32_t(3)); }); add(t182026, Value((0.3 * num(({ const Value t182025[] = {sd_80641, add(Value(3586.0), n3_80653), Value((x__80654 / 40.0))}; call(G.noise_30, undefined, t182025, uint32_t(3)); }))))); }); add(t182028, Value((0.4 * (num(({ const Value t182027[] = {sd_80641, Value(88.0), j_80647}; call(G.hash_29, undefined, t182027, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_80656 = ({ const Value t182029[] = {sd_80641, Value(89.0), j_80647}; call(G.hash_29, undefined, t182029, uint32_t(3)); }); Value q2_80657 = ({ const Value t182030 = st4_80640; ({ const Value t182031[] = {(leafy_80655 ? (less(k_80656, Value(0.7), 0) ? TX(8270) : TX(2245)) : TX(2315)), Value(std::floor((num(k_80656) * 4.0))), Value(double(i32(i_80646) & i32(1.0))), ({ Value t182033 = (less(get(self, NM(307), SITE(119039)), Value(0.25), 1) ? TX(2085) : TX(26)); add(t182033, ({ const Value t182032 = get(st4_80640, NM(1330), SITE(119040)); truthy(t182032) ? t182032 : TX(26); })); })}; invoke(t182030, NM(229), SITE(119041), t182031, uint32_t(4)); }); }); double T4_80658 = ({ double t182034 = (leafy_80655 ? (11.0 + (6.0 * num(k_80656))) : (17.0 + (9.0 * num(k_80656)))); (t182034 * (1.0 + (0.05 * num(e_80644)))); }); double half5_80659 = ((T4_80658 * 0.5) / num(get(q2_80657, NM(160), SITE(119042)))); Value lb_80660 = ({ const Value t182035[] = {p_80650, Value(lat2_80651)}; call(G.bow2_3029, undefined, t182035, uint32_t(2)); }); Value x_80661 = ({ Value t182036 = get(p_80650, NM(0), SITE(119043)); add(t182036, Value((num(get(p_80650, NM(110), SITE(119044))) * num(lb_80660)))); }); Value zq_80662 = ({ Value t182037 = get(p_80650, NM(88), SITE(119045)); add(t182037, Value((num(get(p_80650, NM(97), SITE(119046))) * num(lb_80660)))); }); double y02_80663 = (({ double t182038 = (num(h4_80652) - num(get(out9_80634, NM(33), SITE(119047)))); (t182038 - ((T4_80658 * 0.06) / num(get(q2_80657, NM(160), SITE(119048))))); }) - 0.15); double y12_80664 = (y02_80663 + (T4_80658 / num(get(q2_80657, NM(160), SITE(119049))))); Value a2_80665 = listed({Value((num(x_80661) - (num(get(p_80650, NM(110), SITE(119050))) * half5_80659))), Value(y02_80663), Value((num(zq_80662) - (num(get(p_80650, NM(97), SITE(119051))) * half5_80659)))}); Value b_80666 = listed({add(x_80661, Value((num(get(p_80650, NM(110), SITE(119052))) * half5_80659))), Value(y02_80663), add(zq_80662, Value((num(get(p_80650, NM(97), SITE(119053))) * half5_80659)))}); Value u0_80667 = add(get(q2_80657, NM(834), SITE(119054)), Value(0.001)); Value u1_80668 = add(get(q2_80657, NM(834), SITE(119055)), Value(0.124)); Value v0_80669 = add(get(q2_80657, NM(150), SITE(119056)), Value(0.124)); Value v1_80670 = add(get(q2_80657, NM(150), SITE(119057)), Value(0.001));
(void)({ const Value t182040 = add(({ const Value t182039 = get(out9_80634, NM(3067), SITE(119058)); truthy(t182039) ? t182039 : Value(0.0); }), Value(1.0)); set(out9_80634, NM(3067), t182040, SITE(119059)); t182040; });
(void)({ const Value t182041 = all6_80638; ({ const Value t182042[] = {listed({Value(X_80648), ({ Arr* t182043 = array(24); spread(t182043, a2_80665); t182043->push(u0_80667); t182043->push(v0_80669); spread(t182043, b_80666); t182043->push(u1_80668); t182043->push(v0_80669); t182043->push(element(b_80666, 0.0)); t182043->push(Value(y12_80664)); t182043->push(element(b_80666, 2.0)); t182043->push(u1_80668); t182043->push(v1_80670); spread(t182043, a2_80665); t182043->push(u0_80667); t182043->push(v0_80669); t182043->push(element(b_80666, 0.0)); t182043->push(Value(y12_80664)); t182043->push(element(b_80666, 2.0)); t182043->push(u1_80668); t182043->push(v1_80670); t182043->push(element(a2_80665, 0.0)); t182043->push(Value(y12_80664)); t182043->push(element(a2_80665, 2.0)); t182043->push(u0_80667); t182043->push(v1_80670); Value{t182043}; })})}; invoke(t182041, NM(5), SITE(119060), t182042, uint32_t(1)); }); });
}
} }
return undefined;
}
// S37 107406
Value w13555(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_80774 = c.fn->held_()[0]; const Value out9_80775 = c.fn->held_()[1];  Value c5_80820 = c[0]; 
return ({ const Value t182559 = self; ({ const Value t182560[] = {Value((num(get(get(i_80774, NM(92), SITE(119728)), NM(64), SITE(119729))) - num(c5_80820))), out9_80775}; invoke(t182559, NM(156), SITE(119730), t182560, uint32_t(2)); }); });
}
// N4 109361
Value w13688(const Call& c) { (void)c;     Value v_81555 = c[0]; 
return Value(num(({ const Value t184014 = v_81555; ({ const Value t184015[] = {Value(2.0)}; invoke(t184014, NM(157), SITE(121149), t184015, uint32_t(1)); }); })));
}
// back 110317
Value w13767(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81792 = c[0]; 
(void)({ const Value t184826[] = {P14_81792, TX(8615)}; call(G.line5_3474, undefined, t184826, uint32_t(2)); });
(void)({ const Value t184827 = P14_81792; ({ const Value t184828[] = {({ const Value t184829[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3453, undefined, t184829, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t184827, NM(166), SITE(121383), t184828, uint32_t(3)); }); });
(void)({ const Value t184830[] = {P14_81792, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(8616), Value(true), Value(1.4)}; call(G.lam_6332, undefined, t184830, uint32_t(5)); });
(void)({ const Value t184831 = P14_81792; ({ const Value t184832[] = {({ const Value t184833[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx_3451, undefined, t184833, uint32_t(5)); }), TX(2489)}; invoke(t184831, NM(166), SITE(121384), t184832, uint32_t(2)); }); });
(void)({ const Value t184834 = P14_81792; ({ const Value t184835[] = {TX(1412), ({ const Value t184836[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx_3451, undefined, t184836, uint32_t(5)); })}; invoke(t184834, NM(225), SITE(121385), t184835, uint32_t(2)); }); });
(void)({ const Value t184837 = P14_81792; ({ const Value t184838[] = {TX(8617), Value(0.8), TX(2484), Value(0.5)}; invoke(t184837, NM(1775), SITE(121386), t184838, uint32_t(4)); }); });
return undefined;
}
// first 110887
Value w13806(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81881 = c[0]; 
(void)({ const Value t185514 = P14_81881; ({ const Value t185515[] = {({ const Value t185516[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx_3451, undefined, t185516, uint32_t(5)); }), TX(2521)}; invoke(t185514, NM(166), SITE(121563), t185515, uint32_t(2)); }); });
(void)({ const Value t185517 = P14_81881; ({ const Value t185518[] = {({ const Value t185519[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_3450, undefined, t185519, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t185517, NM(166), SITE(121564), t185518, uint32_t(2)); }); });
for (Walk t185520(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t185520.next();) { Value x_81882 = t185520.now();
(void)({ const Value t185521 = P14_81881; ({ const Value t185522[] = {glue({TX(1626), x_81882, TX(8650), ({ const Value t185523[] = {Value((num(x_81882) * 0.3))}; call(G.N4_3448, undefined, t185523, uint32_t(1)); }), TX(8651)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t185521, NM(168), SITE(121565), t185522, uint32_t(4)); }); });
}
(void)({ const Value t185524 = P14_81881; ({ const Value t185525[] = {TX(8652), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t185524, NM(166), SITE(121566), t185525, uint32_t(2)); }); });
(void)({ const Value t185526 = P14_81881; ({ const Value t185527[] = {TX(8652), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t185526, NM(201), SITE(121567), t185527, uint32_t(4)); }); });
return undefined;
}
// first 111745
Value w13879(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82032 = c[0]; 
(void)({ const Value t186477[] = {P14_82032, Value(118.0), Value(122.0)}; call(G.deck3_3535, undefined, t186477, uint32_t(3)); });
(void)({ const Value t186478 = P14_82032; ({ const Value t186479[] = {({ const Value t186480[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3451, undefined, t186480, uint32_t(5)); }), TX(2503)}; invoke(t186478, NM(76), SITE(121832), t186479, uint32_t(2)); }); });
(void)({ const Value t186481 = P14_82032; ({ const Value t186482[] = {({ const Value t186483[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3451, undefined, t186483, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t186481, NM(1776), SITE(121833), t186482, uint32_t(4)); }); });
return undefined;
}
// nose 112522
Value w13931(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82173 = c[0]; 
(void)({ const Value t187162 = P14_82173; ({ const Value t187163[] = {({ const Value t187164[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3452, undefined, t187164, uint32_t(4)); }), Value(0.8), TX(2484), Value(0.5)}; invoke(t187162, NM(168), SITE(122052), t187163, uint32_t(4)); }); });
(void)({ const Value t187165 = P14_82173; ({ const Value t187166[] = {({ const Value t187167[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx_3451, undefined, t187167, uint32_t(4)); }), TX(2489)}; invoke(t187165, NM(76), SITE(122053), t187166, uint32_t(2)); }); });
return undefined;
}
// back 112723
Value w13954(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82221 = c[0]; 
(void)({ const Value t187398 = P14_82221; ({ const Value t187399[] = {({ const Value t187400[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx_3451, undefined, t187400, uint32_t(4)); }), TX(1415), Value(0.25)}; invoke(t187398, NM(166), SITE(122120), t187399, uint32_t(3)); }); });
Value b_82222 = ({ const Value t187401[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx_3451, undefined, t187401, uint32_t(5)); });
(void)({ const Value t187402 = P14_82221; ({ const Value t187403[] = {b_82222, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t187402, NM(166), SITE(122121), t187403, uint32_t(2)); }); });
(void)({ const Value t187404 = P14_82221; ({ const Value t187405[] = {b_82222, Value(0.6), TX(1415), Value(0.7)}; invoke(t187404, NM(168), SITE(122122), t187405, uint32_t(4)); }); });
{ double i_82223 = 0.0;
for (; (i_82223 < 3.0); (i_82223 = (i_82223 + 1.0))) {
(void)({ const Value t187407 = P14_82221; ({ const Value t187408[] = {({ const Value t187409[] = {listed({Value((44.0 + (i_82223 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_82223 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_82223 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_82223 * 9.0))), Value(83.0)})}; call(G.pp_3450, undefined, t187409, uint32_t(4)); }), TX(22), Value(0.85)}; invoke(t187407, NM(76), SITE(122123), t187408, uint32_t(3)); }); });
} }
(void)({ const Value t187410[] = {P14_82221, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(8754), Value(false), Value(1.4)}; call(G.lam_6332, undefined, t187410, uint32_t(5)); });
(void)({ const Value t187411 = P14_82221; ({ const Value t187412[] = {({ const Value t187413[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_3450, undefined, t187413, uint32_t(3)); }), TX(22)}; invoke(t187411, NM(76), SITE(122124), t187412, uint32_t(2)); }); });
(void)({ const Value t187414[] = {P14_82221, Value(75.0)}; call(G.plate4_6336, undefined, t187414, uint32_t(2)); });
(void)({ const Value t187415 = P14_82221; ({ const Value t187416[] = {({ const Value t187417[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx_3451, undefined, t187417, uint32_t(4)); }), TX(2489)}; invoke(t187415, NM(76), SITE(122125), t187416, uint32_t(2)); }); });
return undefined;
}
// back 113383
Value w13992(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82352 = c[0]; 
Value d_82353 = ({ const Value t188326[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan2_3453, undefined, t188326, uint32_t(5)); });
(void)({ const Value t188327 = P14_82352; ({ const Value t188328[] = {d_82353, Value(0.7), TX(2484), Value(0.8)}; invoke(t188327, NM(168), SITE(122440), t188328, uint32_t(4)); }); });
(void)({ const Value t188329 = P14_82352; ({ const Value t188330[] = {d_82353, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(1415), Value(0.14)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t188329, NM(201), SITE(122441), t188330, uint32_t(4)); }); });
(void)({ const Value t188331 = P14_82352; ({ const Value t188332[] = {({ const Value t188333[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx_3451, undefined, t188333, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t188331, NM(166), SITE(122442), t188332, uint32_t(3)); }); });
(void)({ const Value t188334[] = {P14_82352, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(8826), Value(true), Value(1.6), TX(1414)}; call(G.lam_6332, undefined, t188334, uint32_t(6)); });
(void)({ const Value t188335 = P14_82352; ({ const Value t188336[] = {({ const Value t188337[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3451, undefined, t188337, uint32_t(5)); }), TX(1414)}; invoke(t188335, NM(166), SITE(122443), t188336, uint32_t(2)); }); });
(void)({ const Value t188338 = P14_82352; ({ const Value t188339[] = {({ const Value t188340[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3451, undefined, t188340, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(0.4), TX(1415), Value(0.1)}), listed({Value(0.6), TX(1558), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t188338, NM(201), SITE(122444), t188339, uint32_t(4)); }); });
(void)({ const Value t188341 = P14_82352; ({ const Value t188342[] = {({ const Value t188343[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3451, undefined, t188343, uint32_t(5)); }), Value(0.5), TX(1415), Value(0.6)}; invoke(t188341, NM(168), SITE(122445), t188342, uint32_t(4)); }); });
(void)({ const Value t188344 = P14_82352; ({ const Value t188345[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t188344, NM(547), SITE(122446), t188345, uint32_t(4)); }); });
for (Walk t188346(listed({Value(16.0), Value(28.0), Value(40.0)})); t188346.next();) { Value x_82354 = t188346.now();
(void)({ const Value t188347 = P14_82352; ({ const Value t188348[] = {({ const Value t188349[] = {x_82354, Value(95.0), Value(2.4)}; call(G.ov_3452, undefined, t188349, uint32_t(3)); }), (equal(x_82354, Value(28.0)) ? TX(1417) : TX(22))}; invoke(t188347, NM(76), SITE(122447), t188348, uint32_t(2)); }); });
}
(void)({ const Value t188350[] = {P14_82352, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_3466, undefined, t188350, uint32_t(4)); });
return undefined;
}
// back 113765
Value w14020(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82416 = c[0]; 
(void)({ const Value t188768[] = {P14_82416, ({ const Value t188769[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3453, undefined, t188769, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one6_3494, undefined, t188768, uint32_t(5)); });
(void)({ const Value t188770[] = {P14_82416, ({ const Value t188771[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0)}; call(G.pan2_3453, undefined, t188771, uint32_t(5)); }), Value(function(w14021, "", 0, {P14_82416}, 2))}; call(G.inside9_3458, undefined, t188770, uint32_t(3)); });
(void)({ const Value t188772 = P14_82416; ({ const Value t188773[] = {({ const Value t188774[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan2_3453, undefined, t188774, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t188772, NM(166), SITE(122589), t188773, uint32_t(2)); }); });
for (Walk t188775(listed({Value(26.0)})); t188775.next();) { Value x_82417 = t188775.now();
{
(void)({ const Value t188776 = P14_82416; ({ const Value t188777[] = {({ const Value t188778[] = {x_82417, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov_3452, undefined, t188778, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t188776, NM(76), SITE(122590), t188777, uint32_t(2)); }); });
(void)({ const Value t188779 = P14_82416; ({ const Value t188780[] = {({ const Value t188781[] = {x_82417, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov_3452, undefined, t188781, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t188779, NM(76), SITE(122591), t188780, uint32_t(3)); }); });
}
}
(void)({ const Value t188782[] = {P14_82416, TX(23), ({ const Value t188783[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx_3451, undefined, t188783, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188782, uint32_t(3)); });
(void)({ const Value t188784[] = {P14_82416, TX(1839), ({ const Value t188785[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx_3451, undefined, t188785, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188784, uint32_t(3)); });
(void)({ const Value t188786 = P14_82416; ({ const Value t188787[] = {TX(1412), ({ const Value t188788[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx_3451, undefined, t188788, uint32_t(5)); })}; invoke(t188786, NM(225), SITE(122592), t188787, uint32_t(2)); }); });
return undefined;
}
// function 114398
Value w14083(const Call& c) { Globals& G = *now_; (void)c;   const Value t_82542 = c.fn->held_()[0];   
Value p_82543 = ({ const Value t189393[] = {t_82542}; call(G.pts2_3579, undefined, t189393, uint32_t(1)); }); Value q2_82544 = ({ const Value t189397 = ({ const Value t189396 = ({ const Value t189394 = p_82543; ({ const Value t189395[] = {Value(function(w14084, "", 1, {}, 2))}; invoke(t189394, NM(4), SITE(122768), t189395, uint32_t(1)); }); }); invoke(t189396, NM(187), SITE(122769), nullptr, uint32_t(0)); }); ({ const Value t189398[] = {Value(function(w14085, "", 1, {}, 2))}; invoke(t189397, NM(41), SITE(122770), t189398, uint32_t(1)); }); });
return f4454(({ Arr* t189399 = array(2); spread(t189399, p_82543); spread(t189399, q2_82544); Value{t189399}; }), Value(true));
}
// hull4 114402
Value w14086(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_82547 = c[0]; Value low9_82548 = c[1]; 
return ({ const Value t189401[] = {({ Value t189406 = add(low9_82548, TX(190)); add(t189406, ({ const Value t189404 = ({ const Value t189402 = sec7_82547; ({ const Value t189403[] = {Value(function(w14087, "", 1, {}, 2))}; invoke(t189402, NM(41), SITE(122773), t189403, uint32_t(1)); }); }); ({ const Value t189405[] = {TX(190)}; invoke(t189404, NM(42), SITE(122774), t189405, uint32_t(1)); }); })); })}; call(G.m_3581, undefined, t189401, uint32_t(1)); });
}
// bonnet 114543
Value w14094(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82594 = c[0]; 
Value d_82595 = ({ const Value t189685[] = {TX(8954)}; call(G.s_3580, undefined, t189685, uint32_t(1)); });
(void)({ const Value t189686 = P14_82594; ({ const Value t189687[] = {d_82595}; invoke(t189686, NM(166), SITE(122870), t189687, uint32_t(1)); }); });
(void)({ const Value t189688 = P14_82594; ({ const Value t189689[] = {d_82595, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1407), Value(0.6)}), listed({Value(0.6), TX(1346), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t189688, NM(201), SITE(122871), t189689, uint32_t(4)); }); });
(void)({ const Value t189690 = P14_82594; ({ const Value t189691[] = {({ const Value t189692[] = {TX(8955)}; call(G.s_3580, undefined, t189692, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t189690, NM(168), SITE(122872), t189691, uint32_t(4)); }); });
(void)({ const Value t189693 = P14_82594; ({ const Value t189694[] = {({ const Value t189695[] = {TX(8956)}; call(G.s_3580, undefined, t189695, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t189693, NM(168), SITE(122873), t189694, uint32_t(4)); }); });
return undefined;
}
// list 116565
Value w14156(const Call& c) { (void)c;     Value s2_83094 = c[0]; 
return ({ const Value t193852 = ({ const Value t193850 = ({ const Value t193849 = s2_83094; invoke(t193849, NM(1038), SITE(124314), nullptr, uint32_t(0)); }); ({ const Value t193851[] = {regex(TX(1379), "")}; invoke(t193850, NM(45), SITE(124315), t193851, uint32_t(1)); }); }); ({ const Value t193853[] = {Value(function(w14157, "", 1, {}, 2))}; invoke(t193852, NM(41), SITE(124316), t193853, uint32_t(1)); }); });
}
// D9 116570
double f14160(Value p_83107, Value q2_83108) { 
return ({ const double t193894 = ({ double t193893 = ({ Value t193891 = element(p_83107, 0.0); (num(t193891) - num(element(q2_83108, 0.0))); }); Jhypot(t193893, ({ Value t193892 = element(p_83107, 1.0); (num(t193892) - num(element(q2_83108, 1.0))); })); }); truthy(t193894) ? t193894 : 0.000001; });
}
// function 116625
Value w14178(const Call& c) { (void)c;   const Value b_83184 = c.fn->held_()[0]; const double t_83185 = num(c.fn->held_()[1]);  Value q2_83186 = c[0]; Value i_83187 = c[1]; 
return add(q2_83186, Value(((num(element(b_83184, i_83187)) - num(q2_83186)) * t_83185)));
}
// dash 117329
Value w14209(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83388 = c[0]; 
Value d_83389 = ({ const Value t195425[] = {TX(10046)}; call(G.shut_3607, undefined, t195425, uint32_t(1)); });
(void)({ const Value t195426 = P14_83388; ({ const Value t195427[] = {d_83389, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t195426, NM(166), SITE(124840), t195427, uint32_t(2)); }); });
(void)({ const Value t195428 = P14_83388; ({ const Value t195429[] = {d_83389, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t195428, NM(201), SITE(124841), t195429, uint32_t(4)); }); });
(void)({ const Value t195430 = P14_83388; ({ const Value t195431[] = {({ const Value t195432[] = {TX(10047)}; call(G.run4_3608, undefined, t195432, uint32_t(1)); }), Value(0.5), TX(1415), Value(0.8)}; invoke(t195430, NM(168), SITE(124842), t195431, uint32_t(4)); }); });
(void)({ const Value t195433 = P14_83388; ({ const Value t195434[] = {({ const Value t195435[] = {TX(10048)}; call(G.shut_3607, undefined, t195435, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t195433, NM(201), SITE(124843), t195434, uint32_t(4)); }); });
(void)({ const Value t195436 = P14_83388; ({ const Value t195437[] = {({ const Value t195438[] = {TX(10049)}; call(G.shut_3607, undefined, t195438, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t195436, NM(166), SITE(124844), t195437, uint32_t(2)); }); });
(void)({ const Value t195439 = P14_83388; ({ const Value t195440[] = {({ const Value t195441[] = {TX(10050)}; call(G.run4_3608, undefined, t195441, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t195439, NM(168), SITE(124845), t195440, uint32_t(4)); }); });
(void)({ const Value t195442 = P14_83388; ({ const Value t195443[] = {({ const Value t195444[] = {TX(10051)}; call(G.shut_3607, undefined, t195444, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t195442, NM(201), SITE(124846), t195443, uint32_t(4)); }); });
(void)({ const Value t195445 = P14_83388; ({ const Value t195446[] = {({ const Value t195447[] = {TX(10052)}; call(G.run4_3608, undefined, t195447, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t195445, NM(168), SITE(124847), t195446, uint32_t(4)); }); });
for (Walk t195448(listed({Value((-45.6)), Value((-32.6))})); t195448.next();) { Value x_83390 = t195448.now();
{
(void)({ const Value t195449 = P14_83388; ({ const Value t195450[] = {({ const Value t195451[] = {x_83390, Value((-29.4)), Value(5.2)}; call(G.ov2_3609, undefined, t195451, uint32_t(3)); }), TX(1415)}; invoke(t195449, NM(166), SITE(124848), t195450, uint32_t(2)); }); });
(void)({ const Value t195452 = P14_83388; ({ const Value t195453[] = {({ const Value t195454[] = {x_83390, Value((-29.4)), Value(5.2)}; call(G.ov2_3609, undefined, t195454, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t195452, NM(168), SITE(124849), t195453, uint32_t(4)); }); });
for (Walk t195455(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t195455.next();) { Value y_83391 = t195455.now();
(void)({ const Value t195456 = P14_83388; ({ const Value t195457[] = {glue({TX(1626), Value((num(x_83390) - 4.0)), TX(25), y_83391, TX(10053)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t195456, NM(168), SITE(124850), t195457, uint32_t(4)); }); });
}
(void)({ const Value t195458 = P14_83388; ({ const Value t195459[] = {glue({TX(1626), x_83390, TX(10054)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t195458, NM(168), SITE(124851), t195459, uint32_t(4)); }); });
}
}
(void)({ const Value t195460 = P14_83388; ({ const Value t195461[] = {({ const Value t195462[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov2_3609, undefined, t195462, uint32_t(3)); }), TX(22)}; invoke(t195460, NM(166), SITE(124852), t195461, uint32_t(2)); }); });
(void)({ const Value t195463 = P14_83388; ({ const Value t195464[] = {({ const Value t195465[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box6_3610, undefined, t195465, uint32_t(5)); }), TX(1415)}; invoke(t195463, NM(166), SITE(124853), t195464, uint32_t(2)); }); });
for (Walk t195466(listed({Value((-38.4)), Value((-41.0))})); t195466.next();) { Value y_83392 = t195466.now();
(void)({ const Value t195467 = P14_83388; ({ const Value t195468[] = {glue({TX(10055), y_83392, TX(10056)}), Value(0.4), TX(2503), Value(0.8)}; invoke(t195467, NM(168), SITE(124854), t195468, uint32_t(4)); }); });
}
(void)({ const Value t195469 = P14_83388; ({ const Value t195470[] = {({ const Value t195471[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov2_3609, undefined, t195471, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t195469, NM(166), SITE(124855), t195470, uint32_t(2)); }); });
(void)({ const Value t195472 = P14_83388; ({ const Value t195473[] = {({ const Value t195474[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box6_3610, undefined, t195474, uint32_t(4)); }), TX(2521), Value(0.8)}; invoke(t195472, NM(166), SITE(124856), t195473, uint32_t(3)); }); });
(void)({ const Value t195475 = P14_83388; ({ const Value t195476[] = {({ const Value t195477[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box6_3610, undefined, t195477, uint32_t(4)); }), TX(2521), Value(0.8)}; invoke(t195475, NM(166), SITE(124857), t195476, uint32_t(3)); }); });
(void)({ const Value t195478 = P14_83388; ({ const Value t195479[] = {({ const Value t195480[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box6_3610, undefined, t195480, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t195478, NM(166), SITE(124858), t195479, uint32_t(2)); }); });
(void)({ const Value t195481 = P14_83388; ({ const Value t195482[] = {({ const Value t195483[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box6_3610, undefined, t195483, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t195481, NM(166), SITE(124859), t195482, uint32_t(3)); }); });
(void)({ const Value t195484 = P14_83388; ({ const Value t195485[] = {({ const Value t195486[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov2_3609, undefined, t195486, uint32_t(3)); }), TX(2503), Value(0.7)}; invoke(t195484, NM(166), SITE(124860), t195485, uint32_t(3)); }); });
(void)({ const Value t195487 = P14_83388; ({ const Value t195488[] = {({ const Value t195489[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov2_3609, undefined, t195489, uint32_t(3)); }), TX(2503), Value(0.7)}; invoke(t195487, NM(166), SITE(124861), t195488, uint32_t(3)); }); });
(void)({ const Value t195490 = P14_83388; ({ const Value t195491[] = {({ const Value t195492[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3609, undefined, t195492, uint32_t(3)); }), TX(1415)}; invoke(t195490, NM(166), SITE(124862), t195491, uint32_t(2)); }); });
(void)({ const Value t195493 = P14_83388; ({ const Value t195494[] = {({ const Value t195495[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3609, undefined, t195495, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t195493, NM(168), SITE(124863), t195494, uint32_t(4)); }); });
for (Walk t195496(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t195496.next();) { Value y_83393 = t195496.now();
(void)({ const Value t195497 = P14_83388; ({ const Value t195498[] = {glue({TX(10057), y_83393, TX(10058)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t195497, NM(168), SITE(124864), t195498, uint32_t(4)); }); });
}
(void)({ const Value t195499 = P14_83388; ({ const Value t195500[] = {({ const Value t195501[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3609, undefined, t195501, uint32_t(3)); }), TX(1415)}; invoke(t195499, NM(166), SITE(124865), t195500, uint32_t(2)); }); });
(void)({ const Value t195502 = P14_83388; ({ const Value t195503[] = {({ const Value t195504[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3609, undefined, t195504, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t195502, NM(168), SITE(124866), t195503, uint32_t(4)); }); });
for (Walk t195505(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t195505.next();) { Value y_83394 = t195505.now();
(void)({ const Value t195506 = P14_83388; ({ const Value t195507[] = {glue({TX(10059), y_83394, TX(10053)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t195506, NM(168), SITE(124867), t195507, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 118048
Value w14236(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83485 = c[0]; 
Value b_83486 = ({ const Value t196998[] = {TX(10384)}; call(G.shut_3607, undefined, t196998, uint32_t(1)); });
(void)({ const Value t196999 = P14_83485; ({ const Value t197000[] = {b_83486, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.6), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t196999, NM(201), SITE(125351), t197000, uint32_t(4)); }); });
(void)({ const Value t197001 = P14_83485; ({ const Value t197002[] = {({ const Value t197003[] = {TX(10385)}; call(G.run4_3608, undefined, t197003, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t197001, NM(168), SITE(125352), t197002, uint32_t(4)); }); });
(void)({ const Value t197004 = P14_83485; ({ const Value t197005[] = {({ const Value t197006[] = {TX(10386)}; call(G.run4_3608, undefined, t197006, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t197004, NM(168), SITE(125353), t197005, uint32_t(4)); }); });
(void)({ const Value t197007 = P14_83485; ({ const Value t197008[] = {({ const Value t197009[] = {TX(10387)}; call(G.run4_3608, undefined, t197009, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t197007, NM(168), SITE(125354), t197008, uint32_t(4)); }); });
return undefined;
}
// sec2 118975
Value w14269(const Call& c) { Globals& G = *now_; (void)c;     Value d_83660 = c[0]; Value n3_83661 = c[1]; 
Value s2_83662 = ({ const Value t198728[] = {d_83660}; call(G.cut2_3655, undefined, t198728, uint32_t(1)); }); Value out9_83663 = Value(array());
{ Value i_83664 = n3_83661;
for (; ({ Value t198730 = i_83664; less(t198730, lengthOf(s2_83662, SITE(125931)), 0); }); (i_83664 = Value((num(i_83664) + 1.0)))) {
{
Value p_83665 = ({ Arr* t198731 = array(2); spread(t198731, ({ const Value t198732 = element(element(s2_83662, (num(i_83664) - 1.0)), 1.0); ({ const Value t198733[] = {Value((-2.0))}; invoke(t198732, NM(197), SITE(125932), t198733, uint32_t(1)); }); })); spread(t198731, element(element(s2_83662, i_83664), 1.0)); Value{t198731}; }); Value c2_83666 = element(element(s2_83662, i_83664), 0.0); double N8_83667 = (equal(c2_83666, TX(1879)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out9_83663, SITE(125933)))) {
(void)({ const Value t198734 = out9_83663; ({ const Value t198735[] = {listed({element(p_83665, 0.0), element(p_83665, 1.0)})}; invoke(t198734, NM(5), SITE(125934), t198735, uint32_t(1)); }); });
}
{ double k_83668 = 1.0;
for (; (k_83668 <= N8_83667); (k_83668 = (k_83668 + 1.0))) {
{
double t_83669 = (k_83668 / N8_83667); double u_83670 = (1.0 - t_83669); Value w_83671 = (equal(c2_83666, TX(1879)) ? listed({Value(u_83670), Value(t_83669)}) : (equal(c2_83666, TX(1508)) ? listed({Value((u_83670 * u_83670)), Value(((2.0 * u_83670) * t_83669)), Value((t_83669 * t_83669))}) : listed({Value(((u_83670 * u_83670) * u_83670)), Value((((3.0 * u_83670) * u_83670) * t_83669)), Value((((3.0 * u_83670) * t_83669) * t_83669)), Value(((t_83669 * t_83669) * t_83669))})));
(void)({ const Value t198737 = out9_83663; ({ const Value t198738[] = {({ const Value t198739 = listed({Value(0.0), Value(1.0)}); ({ const Value t198740[] = {Value(function(w14270, "", 1, {w_83671, p_83665}, 2))}; invoke(t198739, NM(41), SITE(125935), t198740, uint32_t(1)); }); })}; invoke(t198737, NM(5), SITE(125936), t198738, uint32_t(1)); }); });
}
} }
}
} }
return out9_83663;
}
// f3 119728
Value f14304(double d_83860, Value x_83858) { 
return glue({TX(1626), Value((num(add(x_83858, Value(0.2))) - d_83860)), TX(25), Value((66.6 - d_83860)), TX(2481), add(add(x_83858, Value(6.2)), Value(d_83860)), TX(25), Value((66.6 - d_83860)), TX(2497), add(add(x_83858, Value(6.8)), Value(d_83860)), TX(25), Value((66.6 - d_83860)), TX(190), add(add(x_83858, Value(7.0)), Value(d_83860)), TX(25), Value((67.0 - d_83860)), TX(190), add(add(x_83858, Value(7.0)), Value(d_83860)), TX(25), Value(67.6), TX(2497), add(add(x_83858, Value(6.8)), Value(d_83860)), TX(10955), add(add(x_83858, Value(7.6)), Value(d_83860)), TX(10956), add(add(x_83858, Value(8.6)), Value(d_83860)), TX(25), Value(78.6), TX(2497), add(add(x_83858, Value(8.8)), Value(d_83860)), TX(25), Value((79.4 + d_83860)), TX(190), add(add(x_83858, Value(8.4)), Value(d_83860)), TX(25), Value((79.8 + d_83860)), TX(190), add(add(x_83858, Value(7.6)), Value(d_83860)), TX(25), Value((79.8 + d_83860)), TX(2481), Value((num(add(x_83858, Value(2.6))) - d_83860)), TX(25), Value((79.8 + d_83860)), TX(2497), Value((num(add(x_83858, Value(1.8))) - d_83860)), TX(25), Value((79.8 + d_83860)), TX(190), Value((num(add(x_83858, Value(1.4))) - d_83860)), TX(25), Value((79.4 + d_83860)), TX(190), Value((num(add(x_83858, Value(1.2))) - d_83860)), TX(10957), Value((num(add(x_83858, Value(0.2))) - d_83860)), TX(10956), Value(((num(x_83858) - 0.6) - d_83860)), TX(10955), Value(((num(x_83858) - 0.6) - d_83860)), TX(10958), Value(((num(x_83858) - 0.6) - d_83860)), TX(25), Value((67.0 - d_83860)), TX(190), Value(((num(x_83858) - 0.4) - d_83860)), TX(25), Value((66.6 - d_83860)), TX(190), Value((num(add(x_83858, Value(0.2))) - d_83860)), TX(25), Value((66.6 - d_83860)), TX(2482)});
}
// box10 121354
Value f14385(double x02_84286, double x12_84287, double y02_84288, double y12_84289, Value P14_84281) { Globals& G = *now_; 
return ({ const Value t202840 = P14_84281; ({ const Value t202841[] = {({ const Value t202842[] = {Value(x02_84286), Value(y02_84288), Value((x12_84287 - x02_84286)), Value((y12_84289 - y02_84288)), Value(0.6)}; call(G.rr_3690, undefined, t202842, uint32_t(5)); }), Value(0.35), TX(1415), Value(0.8)}; invoke(t202840, NM(168), SITE(127549), t202841, uint32_t(4)); }); });
}
// X 123267
Value f14452(double y_84802, double f3_84803) { 
Value o_84804 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_84805 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_84806 = (truthy(f3_84803) ? o_84804 : i_84805);
double k_84807 = 0.0;
while ((({ double t206155 = k_84807; (t206155 < (num(lengthOf(t_84806, SITE(128859))) - 2.0)); }) && less(Value(y_84802), element(element(t_84806, (k_84807 + 1.0)), 0.0), 1))) {
(k_84807 = (k_84807 + 1.0));
}
const Value t206156 = listOf(listed({element(t_84806, k_84807), element(t_84806, (k_84807 + 1.0))})); Value a2_84808 = element(t206156, 0.0); Value b_84809 = element(t206156, 1.0);
return ({ Value t206161 = element(a2_84808, 1.0); add(t206161, Value(({ double t206160 = ({ double t206158 = ({ Value t206157 = element(b_84809, 1.0); (num(t206157) - num(element(a2_84808, 1.0))); }); (t206158 * (y_84802 - num(element(a2_84808, 0.0)))); }); (t206160 / ({ Value t206159 = element(b_84809, 0.0); (num(t206159) - num(element(a2_84808, 0.0))); })); }))); });
}
// dash 123597
Value w14461(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84892 = c[0]; 
Value T4_84893 = TX(12307);
(void)({ const Value t206699 = P14_84892; ({ const Value t206700[] = {T4_84893, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t206699, NM(166), SITE(129069), t206700, uint32_t(2)); }); });
(void)({ const Value t206701 = P14_84892; ({ const Value t206702[] = {TX(12308), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t206701, NM(201), SITE(129070), t206702, uint32_t(4)); }); });
for (Walk t206703(listed({Value((-1.0)), Value(1.0)})); t206703.next();) { Value s2_84895 = t206703.now();
{
Value A3_84897 = f14462(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_84895);
(void)({ const Value t206704 = P14_84892; ({ const Value t206705[] = {glue({TX(1626), ({ const Value t206706 = A3_84897; ({ const Value t206707[] = {TX(2481)}; invoke(t206706, NM(42), SITE(129071), t206707, uint32_t(1)); }); }), TX(2482)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t206704, NM(166), SITE(129072), t206705, uint32_t(2)); }); });
(void)({ const Value t206708 = P14_84892; ({ const Value t206709[] = {glue({TX(1626), element(A3_84897, 0.0), TX(2481), element(A3_84897, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t206708, NM(168), SITE(129073), t206709, uint32_t(4)); }); });
}
}
for (Walk t206710(listed({Value((-1.0)), Value(1.0)})); t206710.next();) { Value s2_84901 = t206710.now();
{
Value d_84902 = glue({TX(1626), Value((num(s2_84901) * 29.0)), TX(12309), Value((num(s2_84901) * 41.0)), TX(12078), Value((num(s2_84901) * 53.0)), TX(12310), Value((num(s2_84901) * 33.0)), TX(12311)});
(void)({ const Value t206711 = P14_84892; ({ const Value t206712[] = {d_84902, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t206711, NM(166), SITE(129074), t206712, uint32_t(2)); }); });
{
Value c2_84903 = get(P14_84892, NM(110), SITE(129075));
(void)({ const Value t206713 = c2_84903; invoke(t206713, NM(54), SITE(129076), nullptr, uint32_t(0)); });
(void)({ const Value t206714 = c2_84903; ({ const Value t206715[] = {({ const Value t206716[] = {d_84902}; construct(global(NM(348), SITE(129077)), t206716, uint32_t(1)); })}; invoke(t206714, NM(262), SITE(129078), t206715, uint32_t(1)); }); });
{ double y_84904 = (-62.0); double i_84905 = 0.0;
for (; (y_84904 < (-30.0)); (void)(y_84904 = (y_84904 + 1.1)), (i_84905 = (i_84905 + 1.0))) {
{ double x_84906 = (26.0 + (Jmod(i_84905, 2.0) * 0.8));
for (; (x_84906 < 55.0); (void)(x_84906 = (x_84906 + 1.6))) {
(void)({ const Value t206719 = P14_84892; ({ const Value t206720[] = {glue({TX(1626), Value((num(s2_84901) * x_84906)), TX(25), Value(y_84904), TX(2481), Value((num(s2_84901) * (x_84906 + 0.8))), TX(25), Value((y_84904 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t206719, NM(168), SITE(129079), t206720, uint32_t(4)); }); });
} }
} }
(void)({ const Value t206721 = c2_84903; invoke(t206721, NM(61), SITE(129080), nullptr, uint32_t(0)); });
}
(void)({ const Value t206722 = P14_84892; ({ const Value t206723[] = {d_84902, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t206722, NM(168), SITE(129081), t206723, uint32_t(4)); }); });
{ double r_84907 = 0.0;
for (; (r_84907 < 4.0); (r_84907 = (r_84907 + 1.0))) {
{ double k_84908 = 0.0;
for (; (k_84908 < 2.0); (k_84908 = (k_84908 + 1.0))) {
{
double x_84909 = (num(s2_84901) * ({ double t206726 = (33.4 + (r_84907 * 1.5)); (t206726 + (k_84908 * 5.4)); })); double y_84910 = ((-35.4) - (r_84907 * 4.2));
(void)({ const Value t206727 = P14_84892; ({ const Value t206728[] = {({ const Value t206729[] = {Value(x_84909), Value(y_84910), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_3659, undefined, t206729, uint32_t(5)); }), TX(1415)}; invoke(t206727, NM(166), SITE(129082), t206728, uint32_t(2)); }); });
(void)({ const Value t206730 = P14_84892; ({ const Value t206731[] = {({ const Value t206732[] = {Value(x_84909), Value(y_84910), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_3659, undefined, t206732, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t206730, NM(168), SITE(129083), t206731, uint32_t(4)); }); });
(void)({ const Value t206733 = P14_84892; ({ const Value t206734[] = {({ const Value t206735[] = {Value(x_84909), Value((y_84910 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box7_3659, undefined, t206735, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t206733, NM(166), SITE(129084), t206734, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t206736 = P14_84892; ({ const Value t206737[] = {({ const Value t206738[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3659, undefined, t206738, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t206736, NM(166), SITE(129085), t206737, uint32_t(2)); }); });
(void)({ const Value t206739 = P14_84892; ({ const Value t206740[] = {({ const Value t206741[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3659, undefined, t206741, uint32_t(5)); }), Value(0.3), TX(1415), Value(0.9)}; invoke(t206739, NM(168), SITE(129086), t206740, uint32_t(4)); }); });
(void)({ const Value t206742 = P14_84892; ({ const Value t206743[] = {({ const Value t206744[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3659, undefined, t206744, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t206742, NM(201), SITE(129087), t206743, uint32_t(4)); }); });
for (Walk t206745(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t206745.next();) { const Value t206746 = listOf(t206745.now()); Value x_84911 = element(t206746, 0.0); Value y_84912 = element(t206746, 1.0);
{
(void)({ const Value t206747 = P14_84892; ({ const Value t206748[] = {({ const Value t206749[] = {x_84911, y_84912, Value(2.3)}; call(G.ell_3658, undefined, t206749, uint32_t(3)); }), TX(1415)}; invoke(t206747, NM(166), SITE(129088), t206748, uint32_t(2)); }); });
(void)({ const Value t206750 = P14_84892; ({ const Value t206751[] = {({ const Value t206752[] = {x_84911, y_84912, Value(2.2)}; call(G.ell_3658, undefined, t206752, uint32_t(3)); }), Value(0.4), TX(2503), Value(0.9)}; invoke(t206750, NM(168), SITE(129089), t206751, uint32_t(4)); }); });
(void)({ const Value t206753 = P14_84892; ({ const Value t206754[] = {glue({TX(1626), x_84911, TX(25), add(y_84912, Value(0.4)), TX(2481), add(x_84911, Value(0.8)), TX(25), add(y_84912, Value(2.0))}), Value(0.4), TX(1558), Value(0.9)}; invoke(t206753, NM(168), SITE(129090), t206754, uint32_t(4)); }); });
}
}
(void)({ const Value t206755 = P14_84892; ({ const Value t206756[] = {TX(12312), TX(2521)}; invoke(t206755, NM(166), SITE(129091), t206756, uint32_t(2)); }); });
(void)({ const Value t206757 = P14_84892; ({ const Value t206758[] = {({ const Value t206759[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3658, undefined, t206759, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t206757, NM(166), SITE(129092), t206758, uint32_t(2)); }); });
(void)({ const Value t206760 = P14_84892; ({ const Value t206761[] = {({ const Value t206762[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3658, undefined, t206762, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.35)})})}; invoke(t206760, NM(201), SITE(129093), t206761, uint32_t(4)); }); });
Value H6_84894 = TX(12313);
(void)({ const Value t206763 = P14_84892; ({ const Value t206764[] = {H6_84894, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t206763, NM(166), SITE(129094), t206764, uint32_t(2)); }); });
(void)({ const Value t206765 = P14_84892; ({ const Value t206766[] = {H6_84894, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t206765, NM(201), SITE(129095), t206766, uint32_t(4)); }); });
(void)({ const Value t206767 = P14_84892; ({ const Value t206768[] = {TX(12314), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t206767, NM(166), SITE(129096), t206768, uint32_t(2)); }); });
for (Walk t206769(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t206769.next();) { const Value t206770 = listOf(t206769.now()); Value x_84913 = element(t206770, 0.0); Value y_84914 = element(t206770, 1.0); Value r_84915 = element(t206770, 2.0);
{
(void)({ const Value t206771 = P14_84892; ({ const Value t206772[] = {({ const Value t206773[] = {x_84913, y_84914, add(r_84915, Value(0.7))}; call(G.ell_3658, undefined, t206773, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t206771, NM(166), SITE(129097), t206772, uint32_t(2)); }); });
(void)({ const Value t206774 = P14_84892; ({ const Value t206775[] = {({ const Value t206776[] = {x_84913, y_84914, add(r_84915, Value(0.2))}; call(G.ell_3658, undefined, t206776, uint32_t(3)); }), TX(1415)}; invoke(t206774, NM(166), SITE(129098), t206775, uint32_t(2)); }); });
}
}
for (Walk t206777(listed({Value((-1.0)), Value(1.0)})); t206777.next();) { Value s2_84916 = t206777.now();
{ double i_84917 = 0.0;
for (; (i_84917 < 3.0); (i_84917 = (i_84917 + 1.0))) {
{
double x_84918 = (num(s2_84916) * 31.8); double y_84919 = ((-23.8) - (i_84917 * 2.9));
(void)({ const Value t206779 = P14_84892; ({ const Value t206780[] = {({ const Value t206781[] = {Value(x_84918), Value(y_84919), Value(1.1)}; call(G.ell_3658, undefined, t206781, uint32_t(3)); }), TX(2521)}; invoke(t206779, NM(166), SITE(129099), t206780, uint32_t(2)); }); });
(void)({ const Value t206782 = P14_84892; ({ const Value t206783[] = {({ const Value t206784[] = {Value(x_84918), Value(y_84919), Value(1.1)}; call(G.ell_3658, undefined, t206784, uint32_t(3)); }), Value(0.25), TX(1415), Value(0.8)}; invoke(t206782, NM(168), SITE(129100), t206783, uint32_t(4)); }); });
(void)({ const Value t206785 = P14_84892; ({ const Value t206786[] = {glue({TX(1626), Value(x_84918), TX(25), Value(y_84919), TX(2481), Value((x_84918 + (num(s2_84916) * 0.5))), TX(25), Value((y_84919 + 1.7))}), Value(0.7), TX(1414), Value(1.0)}; invoke(t206785, NM(168), SITE(129101), t206786, uint32_t(4)); }); });
}
} }
}
for (Walk t206787(listed({Value((-1.0)), Value(1.0)})); t206787.next();) { Value s2_84920 = t206787.now();
{
(void)({ const Value t206788 = P14_84892; ({ const Value t206789[] = {({ const Value t206790[] = {Value((num(s2_84920) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_3658, undefined, t206790, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t206788, NM(166), SITE(129102), t206789, uint32_t(2)); }); });
(void)({ const Value t206791 = P14_84892; ({ const Value t206792[] = {({ const Value t206793[] = {Value((num(s2_84920) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_3658, undefined, t206793, uint32_t(4)); }), TX(1415)}; invoke(t206791, NM(166), SITE(129103), t206792, uint32_t(2)); }); });
{ double k_84921 = (-1.0);
for (; (k_84921 < 2.0); (k_84921 = (k_84921 + 1.0))) {
(void)({ const Value t206795 = P14_84892; ({ const Value t206796[] = {glue({TX(1626), Value(((num(s2_84920) * 62.0) - 3.0)), TX(25), Value(((-27.4) + (k_84921 * 1.1))), TX(2481), Value(((num(s2_84920) * 62.0) + 3.0)), TX(25), Value(((-27.4) + (k_84921 * 1.1)))}), Value(0.35), TX(2503), Value(0.7)}; invoke(t206795, NM(168), SITE(129104), t206796, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// bonnet 124216
Value w14481(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85042 = c[0]; 
Value d_85043 = ({ const Value t207813[] = {TX(12515)}; call(G.shut_3607, undefined, t207813, uint32_t(1)); });
(void)({ const Value t207814 = P14_85042; ({ const Value t207815[] = {d_85043}; invoke(t207814, NM(166), SITE(129470), t207815, uint32_t(1)); }); });
(void)({ const Value t207816 = P14_85042; ({ const Value t207817[] = {d_85043, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.55), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t207816, NM(201), SITE(129471), t207817, uint32_t(4)); }); });
(void)({ const Value t207818 = P14_85042; ({ const Value t207819[] = {({ const Value t207820[] = {TX(12516)}; call(G.run4_3608, undefined, t207820, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.55)}; invoke(t207818, NM(168), SITE(129472), t207819, uint32_t(4)); }); });
(void)({ const Value t207821 = P14_85042; ({ const Value t207822[] = {({ const Value t207823[] = {TX(12517)}; call(G.run4_3608, undefined, t207823, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.55)}; invoke(t207821, NM(168), SITE(129473), t207822, uint32_t(4)); }); });
(void)({ const Value t207824 = P14_85042; ({ const Value t207825[] = {({ const Value t207826[] = {TX(12518)}; call(G.run4_3608, undefined, t207826, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.4)}; invoke(t207824, NM(168), SITE(129474), t207825, uint32_t(4)); }); });
return undefined;
}
// ring6 126516
Value f14658(Value z_85989, double k_85990, Value d_85979, double C5_85980, double S37_85981) { 
return ({ const Value t212163 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t212164[] = {Value(function(w14659, "", 1, {Value(k_85990), z_85989, d_85979, Value(C5_85980), Value(S37_85981)}, 2))}; invoke(t212163, NM(41), SITE(130840), t212164, uint32_t(1)); }); });
}
// P14 126539
Value f14661(double r_86015, double w_86016, double dz_86017, Value D9_86012, Value X_86013, double y_86005, double z_86004) { Globals& G = *now_; 
Value v_86018 = ({ const Value t212197[] = {({ const Value t212198 = D9_86012; ({ const Value t212199[] = {Value(function(w14662, "", 1, {Value(r_86015)}, 2))}; invoke(t212198, NM(41), SITE(130855), t212199, uint32_t(1)); }); }), X_86013, Value(w_86016)}; call(G.add9_3788, undefined, t212197, uint32_t(3)); });
return listed({element(v_86018, 0.0), add(Value(y_86005), element(v_86018, 1.0)), Value((z_86004 + dz_86017))});
}
// clear 127025
Value w14718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t212638 = true; set(self, NM(1255), Value(t212638), SITE(131355)); t212638; });
for (Walk t212639(listed({get(self, NM(183), SITE(131356)), get(self, NM(271), SITE(131357)), get(self, NM(596), SITE(131358)), get(self, NM(312), SITE(131359))})); t212639.next();) { Value m3_86192 = t212639.now();
(void)({ const Value t212640 = m3_86192; invoke(t212640, NM(161), SITE(131360), nullptr, uint32_t(0)); });
}
return undefined;
}
// warm 127257
Value w14738(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm12_4115;
}
// function 128533
Value w14840(const Call& c) { Globals& G = *now_; (void)c;   const Value o_86980 = c.fn->held_()[0]; const Value H6_86976 = c.fn->held_()[1];   
return ({ const Value t214829[] = {o_86980, H6_86976}; call(G.stands2_3878, undefined, t214829, uint32_t(2)); });
}
// function 128565
Value w14843(const Call& c) { Globals& G = *now_; (void)c;   const Value o_87000 = c.fn->held_()[0]; const Value H6_86976 = c.fn->held_()[1];   
return ({ const Value t214871[] = {({ Obj* t214872 = object(2); copyInto(t214872, o_87000); t214872->put(NM(96), Value(1.0)); Value{t214872}; }), H6_86976}; call(G.stands2_3878, undefined, t214871, uint32_t(2)); });
}
// wire 129001
Value w14904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_87326 = c[0]; 
Value o_87327 = Value(object());
for (Keys t215531(st4_87326); t215531.next();) { Value k_87331 = t215531.now();
{
Value v_87332 = element(st4_87326, k_87331);
if (((equal(Value(kindOf(v_87332)), TX(1737)) || equal(Value(kindOf(v_87332)), TX(88))) || equal(Value(kindOf(v_87332)), TX(13165)))) {
(void)({ const Value t215532 = v_87332; put(o_87327, k_87331, t215532); t215532; });
}
}
}
Value W8_87328 = get(get(self, NM(30), SITE(133784)), NM(389), SITE(133785)); Value H6_87329 = get(get(self, NM(970), SITE(133786)), NM(102), SITE(133787)); Value here3_87330 = Value(object());
for (Walk t215533(G.AIR6_3902); t215533.next();) { Value k_87333 = t215533.now();
if (({ Value t215534 = element(H6_87329, k_87333); !equal(t215534, ({ 0.0; undefined; })); })) {
(void)({ const Value t215535 = element(H6_87329, k_87333); put(here3_87330, k_87333, t215535); t215535; });
}
}
if (truthy(get(st4_87326, NM(389), SITE(133788)))) {
(void)({ const Value t215536 = get(st4_87326, NM(389), SITE(133789)); set(o_87327, NM(389), t215536, SITE(133790)); t215536; });
}
if (truthy(get(st4_87326, NM(2757), SITE(133791)))) {
(void)({ const Value t215537 = get(st4_87326, NM(2757), SITE(133792)); set(o_87327, NM(2757), t215537, SITE(133793)); t215537; });
}
(void)({ const Value t215538 = here3_87330; set(o_87327, NM(102), t215538, SITE(133794)); t215538; });
(void)({ const Value t215543 = (truthy(W8_87328) ? made(SHAPE(2079), {({ const Value t215539 = get(W8_87328, NM(9), SITE(133795)); truthy(t215539) ? t215539 : TX(26); }), ({ const Value t215540 = get(W8_87328, NM(921), SITE(133796)); truthy(t215540) ? t215540 : TX(26); }), ({ const Value t215541 = get(W8_87328, NM(834), SITE(133797)); !t215541.none() ? t215541 : Value(1.0); }), ({ Obj* t215542 = object(1); copyInto(t215542, get(W8_87328, NM(2758), SITE(133798))); Value{t215542}; })}) : made(SHAPE(2079), {TX(26), TX(26), Value(1.0), Value(object())})); set(o_87327, NM(295), t215543, SITE(133799)); t215543; });
return o_87327;
}
// function 130223
Value w15029(const Call& c) { (void)c;     Value c2_87987 = c[0]; 
return ({ Arr* t217307 = array(4); t217307->push(get(c2_87987, NM(0), SITE(135413))); t217307->push(get(c2_87987, NM(33), SITE(135414))); t217307->push((truthy(get(c2_87987, NM(857), SITE(135416))) ? Value(1.4) : get(c2_87987, NM(108), SITE(135415)))); spread(t217307, (truthy(get(c2_87987, NM(857), SITE(135418))) ? listed({Value(0.0), Value(360.0)}) : get(c2_87987, NM(75), SITE(135417)))); Value{t217307}; });
}
// function 130930
Value w15131(const Call& c) { (void)c;     Value p_88583 = c[0]; 
return element(p_88583, 1.0);
}
// function 132829
Value w15267(const Call& c) { Globals& G = *now_; (void)c;   const Value x_89050 = c.fn->held_()[0];  Value a2_89068 = c[0]; Value b_89069 = c[1]; Value r_89070 = c[2]; Value s2_89071 = c[3]; 
(void)({ const Value t220944 = x_89050; ({ const Value t220945[] = {add(a2_89068, r_89070), b_89069}; invoke(t220944, NM(148), SITE(137881), t220945, uint32_t(2)); }); });
(void)({ const Value t220946 = x_89050; ({ const Value t220947[] = {a2_89068, b_89069, r_89070, s2_89071, Value(0.0), Value(0.0), Value(G.TAU60_3999)}; invoke(t220946, NM(142), SITE(137882), t220947, uint32_t(7)); }); });
return undefined;
}
// fetchCap 134536
Value w15404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89661 = c[0]; 
Value i_89662 = (truthy(get(self, NM(1932), SITE(138955))) ? get(get(self, NM(1932), SITE(138953)), NM(570), SITE(138954)) : Value((-1.0))); Value x_89663 = (less(i_89662, Value(0.0), 3) ? element(get(self, NM(779), SITE(138956)), i_89662) : Value(NAN)); Value more7_89664 = ((std::fabs((num(x_89663) - num(get(s2_89661, NM(0), SITE(138958))))) < 14.0) ? listed({({ const Value t222525[] = {add(x_89663, Value((less(x_89663, get(s2_89661, NM(0), SITE(138957)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_4079, undefined, t222525, uint32_t(1)); }), ({ const Value t222526[] = {TX(1275), Value(1.2)}; call(G.act_4083, undefined, t222526, uint32_t(2)); }), ({ const Value t222527[] = {Value(function(w15405, "", 1, {i_89662, self}, 2))}; call(G.call2_4084, undefined, t222527, uint32_t(1)); }), ({ const Value t222528[] = {Value(90.0), Value(0.4)}; call(G.turn4_4082, undefined, t222528, uint32_t(2)); }), ({ const Value t222529[] = {TX(171), Value(1.2)}; call(G.act_4083, undefined, t222529, uint32_t(2)); }), ({ const Value t222530[] = {Value(180.0), Value(0.4)}; call(G.turn4_4082, undefined, t222530, uint32_t(2)); })}) : listed({({ const Value t222531[] = {Value(90.0), Value(0.4)}; call(G.turn4_4082, undefined, t222531, uint32_t(2)); }), ({ const Value t222532[] = {TX(783), Value(1.4)}; call(G.act_4083, undefined, t222532, uint32_t(2)); }), ({ const Value t222533[] = {Value(180.0), Value(0.4)}; call(G.turn4_4082, undefined, t222533, uint32_t(2)); })}));
(void)({ const Value t222534 = get(s2_89661, NM(529), SITE(138959)); ({ Arr* t222535 = array(3); t222535->push(add(get(s2_89661, NM(117), SITE(138960)), Value(1.0))); t222535->push(Value(0.0)); spread(t222535, more7_89664); const Value t222535r = invoke(t222534, NM(292), SITE(138961), t222535->a, uint32_t(t222535->n)); keep(t222535); t222535r; }); });
return undefined;
}
// beam 134939
Value w15421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89829 = c[0]; Value v_89830 = c[1]; 
Value k_89831 = get(v_89830, NM(117), SITE(139671));
{ double i_89832 = 0.0;
for (; (i_89832 < 2.0); (i_89832 = (i_89832 + 1.0))) {
{
double m3_89833 = (truthy(i_89832) ? 0.0 : (-0.178)); bool on13_89834 = (less(get(self, NM(512), SITE(139672)), Value((m3_89833 - 0.02)), 3) && (({ Value t223319 = get(self, NM(512), SITE(139673)); (num(t223319) - ({ Value t223318 = get(get(self, NM(3037), SITE(139674)), NM(512), SITE(139675)); (num(t223318) - num(get(get(self, NM(3037), SITE(139676)), NM(514), SITE(139677)))); })); }) < m3_89833)); Value p_89835 = ({ const Value t223320 = v_89830; ({ const Value t223321[] = {Value(m3_89833)}; invoke(t223320, NM(90), SITE(139678), t223321, uint32_t(1)); }); }); double h4_89836 = Jmax(4.0, (0.1 * num(k_89831)));
(void)({ const Value t223322 = TX(4965); set(x_89829, NM(140), t223322, SITE(139679)); t223322; });
(void)({ const double t223323 = 1.0; set(x_89829, NM(144), Value(t223323), SITE(139680)); t223323; });
(void)({ const Value t223324 = x_89829; invoke(t223324, NM(141), SITE(139681), nullptr, uint32_t(0)); });
(void)({ const Value t223325 = x_89829; ({ const Value t223326[] = {p_89835, get(v_89830, NM(33), SITE(139682))}; invoke(t223325, NM(148), SITE(139683), t223326, uint32_t(2)); }); });
(void)({ const Value t223327 = x_89829; ({ const Value t223328[] = {p_89835, Value((num(get(v_89830, NM(33), SITE(139684))) - h4_89836))}; invoke(t223327, NM(147), SITE(139685), t223328, uint32_t(2)); }); });
(void)({ const Value t223329 = x_89829; invoke(t223329, NM(145), SITE(139686), nullptr, uint32_t(0)); });
(void)({ const Value t223330 = (on13_89834 ? TX(1452) : TX(2409)); set(x_89829, NM(49), t223330, SITE(139687)); t223330; });
(void)({ const Value t223331 = x_89829; invoke(t223331, NM(141), SITE(139688), nullptr, uint32_t(0)); });
(void)({ const Value t223332 = x_89829; ({ const Value t223333[] = {p_89835, Value((num(get(v_89830, NM(33), SITE(139689))) - h4_89836)), Value(Jmax(1.1, (0.04 * num(k_89831)))), Value(0.0), Value(G.TAU62_4020)}; invoke(t223332, NM(158), SITE(139690), t223333, uint32_t(5)); }); });
(void)({ const Value t223334 = x_89829; invoke(t223334, NM(143), SITE(139691), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// constructor 136578
Value w15520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_90743 = c[0]; 
(void)({ const Value t225584 = tour2_90743; set(self, NM(104), t225584, SITE(141703)); t225584; });
(void)({ const Value t225585 = null; set(self, NM(1370), t225585, SITE(141704)); t225585; });
(void)({ const double t225586 = 0.0; set(self, NM(117), Value(t225586), SITE(141705)); t225586; });
(void)({ const Value t225588 = ({ const Value t225587[] = {Value(2.0), Value(1.2)}; construct(G.Pace_122, t225587, uint32_t(2)); }); set(self, NM(460), t225588, SITE(141706)); t225588; });
(void)({ const double t225589 = 0.0; set(self, NM(1253), Value(t225589), SITE(141707)); t225589; });
(void)({ const double t225590 = 0.0; set(self, NM(1538), Value(t225590), SITE(141708)); t225590; });
(void)({ const Value t225591 = construct(G.Cab_3991, nullptr, uint32_t(0)); set(self, NM(3266), t225591, SITE(141709)); t225591; });
(void)({ const Value t225592 = construct(G.Glass2_4003, nullptr, uint32_t(0)); set(self, NM(236), t225592, SITE(141710)); t225592; });
(void)({ const double t225593 = 0.0; set(self, NM(360), Value(t225593), SITE(141711)); t225593; });
return self;
}
// at14 137521
Value w15642(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t226977 = get(self, NM(212), SITE(143179)); ({ const Value t226978[] = {TX(13634)}; invoke(t226977, NM(2324), SITE(143180), t226978, uint32_t(1)); }); });
}
// move3 137537
Value f15645(double px3_91188, double ms_91189, Value at14_91174) { if (missing(ms_91189)) ms_91189 = 0.0; 
Value t_91190 = call(at14_91174, undefined, nullptr, uint32_t(0));
if (!truthy(t_91190)) {
return undefined;
}
for (Walk t227006(get(t_91190, NM(3424), SITE(143203))); t227006.next();) { Value c2_91191 = t227006.now();
{
(void)({ Value t227008 = get(c2_91191, NM(46), SITE(143204)); ({ const Value t227007 = (truthy(ms_91189) ? glue({TX(13635), Value(ms_91189), TX(13636)}) : TX(196)); set(t227008, NM(3425), t227007, SITE(143205)); t227007; }); });
(void)({ Value t227010 = get(c2_91191, NM(46), SITE(143206)); ({ const Value t227009 = (truthy(px3_91188) ? glue({TX(13637), Value(px3_91188), TX(13638)}) : TX(196)); set(t227010, NM(1478), t227009, SITE(143207)); t227009; }); });
}
}
return undefined;
}
// function 137617
Value w15657(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_91207 = c.fn->held_()[0]; const Value i_91205 = c.fn->held_()[1];  Value g_91219 = c[0]; 
return ({ Value t227184 = (truthy(get(g_91219, NM(520), SITE(143372))) ? glue({TX(13697), get(g_91219, NM(520), SITE(143371)), TX(13698)}) : TX(26)); add(t227184, ({ const Value t227182 = ({ const Value t227180 = get(g_91219, NM(1376), SITE(143373)); ({ const Value t227181[] = {Value(function(w15658, "", 1, {best2_91207, i_91205, self}, 2))}; invoke(t227180, NM(41), SITE(143374), t227181, uint32_t(1)); }); }); ({ const Value t227183[] = {TX(26)}; invoke(t227182, NM(42), SITE(143375), t227183, uint32_t(1)); }); })); });
}
// stir 138642
Value w15741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91454 = c[0]; 
(void)({ const Value t228220 = ({ const Value t228219[] = {add(get(self, NM(3453), SITE(144406)), x_91454)}; call(G.lim2_4192, undefined, t228219, uint32_t(1)); }); set(self, NM(3453), t228220, SITE(144407)); t228220; });
return undefined;
}
// function 139267
Value w15983(const Call& c) { (void)c;     Value e_91851 = c[0]; 
return Value((equal(get(e_91851, NM(398), SITE(145778)), TX(1767)) ? 0.8 : (equal(get(e_91851, NM(398), SITE(145777)), TX(2092)) ? 0.2 : 0.0)));
}
// function 139434
Value w16089(const Call& c) { (void)c;     Value e_91965 = c[0]; 
return Value(({ double t230880 = ({ double t230879 = ({ Value t230876 = ({ const Value t230872 = e_91965; ({ const Value t230873[] = {TX(79), TX(1888), TX(1729)}; invoke(t230872, NM(6), SITE(146071), t230873, uint32_t(3)); }); }); (num(t230876) * (truthy(({ const Value t230874 = e_91965; ({ const Value t230875[] = {TX(1726)}; invoke(t230874, NM(6), SITE(146072), t230875, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t230879 * num(({ const Value t230877 = e_91965; ({ const Value t230878[] = {Value(1.0), Value(6.0)}; invoke(t230877, NM(357), SITE(146073), t230878, uint32_t(2)); }); }))); }); (t230880 * (truthy(get(e_91965, NM(2967), SITE(146074))) ? 0.9 : 1.1)); }));
}
// function 139437
Value w16092(const Call& c) { (void)c;     Value e_91968 = c[0]; 
return Value((({ Value t230898 = ({ const Value t230894 = e_91968; ({ const Value t230895[] = {TX(192)}; invoke(t230894, NM(6), SITE(146082), t230895, uint32_t(1)); }); }); (num(t230898) * num(({ const Value t230896 = e_91968; ({ const Value t230897[] = {Value((-5.0)), Value(0.0)}; invoke(t230896, NM(357), SITE(146083), t230897, uint32_t(2)); }); }))); }) * 1.2));
}
// function 139491
Value w16142(const Call& c) { (void)c;     Value e_92018 = c[0]; 
return Value((({ Value t231216 = ({ const Value t231212 = e_92018; ({ const Value t231213[] = {TX(192), TX(13804), TX(40)}; invoke(t231212, NM(6), SITE(146265), t231213, uint32_t(3)); }); }); (num(t231216) * num(({ const Value t231214 = e_92018; ({ const Value t231215[] = {Value(0.0), Value(5.0)}; invoke(t231214, NM(357), SITE(146266), t231215, uint32_t(2)); }); }))); }) * 0.7));
}
// function 139506
Value w16165(const Call& c) { (void)c;     Value e_92041 = c[0]; 
return Value((({ Value t231396 = ({ Value t231393 = ({ double t231392 = (0.35 * num(get(e_92041, NM(231), SITE(146359)))); add(Value(t231392), get(e_92041, NM(3535), SITE(146360))); }); add(t231393, get(e_92041, NM(300), SITE(146361))); }); (num(t231396) * num(({ const Value t231394 = e_92041; ({ const Value t231395[] = {TX(3220), TX(175), TX(7879), TX(47), TX(40)}; invoke(t231394, NM(6), SITE(146362), t231395, uint32_t(5)); }); }))); }) * 0.9));
}
// do 139918
Value w16235(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_92260 = c.fn->held_()[0]; const Value C5_92242 = c.fn->held_()[1]; const Value L3_92263 = c.fn->held_()[2]; const Value rate_92262 = c.fn->held_()[3];   
return ({ const Value t232283 = get(self, NM(94), SITE(147154)); ({ const Value t232284[] = {made(SHAPE(2225), {k_92260, TX(13773), get(C5_92242, NM(64), SITE(147155)), get(C5_92242, NM(88), SITE(147156)), Value(25.0), Value(({ Value t232288 = ({ const Value t232285 = self; ({ const Value t232286[] = {L3_92263, get(C5_92242, NM(64), SITE(147157)), get(C5_92242, NM(88), SITE(147158)), Value(25.0)}; invoke(t232285, NM(3563), SITE(147159), t232286, uint32_t(4)); }); }); (num(t232288) - (0.8 * num(({ const Value t232287 = self; invoke(t232287, NM(1251), SITE(147160), nullptr, uint32_t(0)); })))); })), rate_92262})}; invoke(t232283, NM(871), SITE(147161), t232284, uint32_t(1)); }); });
}
// landOf2 140154
Value w16258(const Call& c) { Globals& G = *now_; (void)c;     Value l_92380 = c[0]; 
return (truthy(({ const Value t232687 = G.LANDS4_4237; ({ const Value t232688[] = {l_92380}; invoke(t232687, NM(249), SITE(147563), t232688, uint32_t(1)); }); })) ? l_92380 : ({ const Value t232686 = element(G.ALSO_4238, l_92380); truthy(t232686) ? t232686 : TX(12); }));
}
// function 140494
Value w16293(const Call& c) { (void)c;     Value p_92511 = c[0]; 
return Value((!equal(get(p_92511, NM(2042), SITE(148047)), TX(197)) || equal(get(p_92511, NM(117), SITE(148048)), TX(13899))));
}
// function 141773
Value w16457(const Call& c) { (void)c;     Value c2_93114 = c[0]; 
return get(c2_93114, NM(60), SITE(149869));
}
// function 142123
Value w16502(const Call& c) { (void)c;     Value a2_93244 = c[0]; 
return listed({a2_93244, get(a2_93244, NM(0), SITE(150339))});
}
// function 142535
Value w16532(const Call& c) { (void)c;   const Value n3_93449 = c.fn->held_()[0];  Value m3_93450 = c[0]; Value q2_93451 = c[1]; 
Value v_93452 = (truthy(n3_93449) ? Value(({ Value t236206 = element(q2_93451, 1.0); f16524(t236206, element(q2_93451, 0.0)); })) : element(q2_93451, 1.0));
return (less(v_93452, element(m3_93450, 1.0), 1) ? listed({element(q2_93451, 0.0), v_93452}) : m3_93450);
}
// blower 142801
Value w16544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93543 = c[0]; 
const Value t236495 = get(self, NM(150), SITE(150981)); needObject(t236495); Value k_93544 = get(t236495, NM(117), SITE(150982)); Value X_93545 = get(t236495, NM(90), SITE(150983)); Value g_93546 = get(get(self, NM(150), SITE(150984)), NM(33), SITE(150985)); Value A3_93547 = ({ Value t236496 = G.ART_1168; element(t236496, get(self, NM(92), SITE(150986))); });
if (equal(get(get(self, NM(1939), SITE(150987)), NM(9), SITE(150988)), TX(8520))) {
return undefined;
}
Value l_93548 = ({ Value t236498 = ({ const Value t236497[] = {get(A3_93547, NM(512), SITE(150989))}; call(X_93545, undefined, t236497, uint32_t(1)); }); add(t236498, Value((0.84 * num(k_93544)))); }); double y_93549 = (num(g_93546) - (0.66 * num(k_93544))); double R3_93550 = (0.47 * num(k_93544)); double D9_93551 = (0.42 * num(k_93544)); Value b_93552 = ({ const Value t236499[] = {Value((num(get(self, NM(470), SITE(150990))) * 1.5))}; call(G.clamp22_4275, undefined, t236499, uint32_t(1)); });
(void)({ Value t236500 = add(l_93548, Value((D9_93551 * 0.5))); double t236501 = (0.42 * num(k_93544)); double t236502 = Jmax(2.0, (0.06 * num(k_93544))); f1710(x_93543, t236500, g_93546, Value(t236501), Value(t236502), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t236503 = G.DARK11_4282; set(x_93543, NM(140), t236503, SITE(150991)); t236503; });
(void)({ const double t236504 = Jmax(1.4, (0.05 * num(k_93544))); set(x_93543, NM(144), Value(t236504), SITE(150992)); t236504; });
(void)({ const Value t236505 = x_93543; invoke(t236505, NM(141), SITE(150993), nullptr, uint32_t(0)); });
(void)({ const Value t236506 = x_93543; ({ const Value t236507[] = {add(l_93548, Value((D9_93551 * 0.55))), Value(y_93549)}; invoke(t236506, NM(148), SITE(150994), t236507, uint32_t(2)); }); });
(void)({ const Value t236508 = x_93543; ({ const Value t236509[] = {add(l_93548, Value((0.02 * num(k_93544)))), Value((num(g_93546) - (0.07 * num(k_93544))))}; invoke(t236508, NM(147), SITE(150995), t236509, uint32_t(2)); }); });
(void)({ const Value t236510 = x_93543; ({ const Value t236511[] = {add(l_93548, Value((D9_93551 * 0.55))), Value(y_93549)}; invoke(t236510, NM(148), SITE(150996), t236511, uint32_t(2)); }); });
(void)({ const Value t236512 = x_93543; ({ const Value t236513[] = {add(l_93548, Value((D9_93551 * 1.05))), Value((num(g_93546) - (0.07 * num(k_93544))))}; invoke(t236512, NM(147), SITE(150997), t236513, uint32_t(2)); }); });
(void)({ const Value t236514 = x_93543; invoke(t236514, NM(145), SITE(150998), nullptr, uint32_t(0)); });
(void)({ const Value t236515 = G.INK8_4278; set(x_93543, NM(49), t236515, SITE(150999)); t236515; });
for (Walk t236516(listed({add(l_93548, Value((0.02 * num(k_93544)))), add(l_93548, Value((D9_93551 * 1.05)))})); t236516.next();) { Value q2_93555 = t236516.now();
{
(void)({ const Value t236517 = x_93543; invoke(t236517, NM(141), SITE(151000), nullptr, uint32_t(0)); });
(void)({ const Value t236518 = x_93543; ({ const Value t236519[] = {q2_93555, Value((num(g_93546) - (0.06 * num(k_93544)))), Value((0.055 * num(k_93544))), Value(0.0), Value(G.TAU65_4276)}; invoke(t236518, NM(158), SITE(151001), t236519, uint32_t(5)); }); });
(void)({ const Value t236520 = x_93543; invoke(t236520, NM(143), SITE(151002), nullptr, uint32_t(0)); });
}
}
Value G15_93553 = ({ const Value t236521 = x_93543; ({ const Value t236522[] = {Value(0.0), Value((y_93549 - R3_93550)), Value(0.0), Value((y_93549 + R3_93550))}; invoke(t236521, NM(233), SITE(151003), t236522, uint32_t(4)); }); });
(void)({ const Value t236523 = G15_93553; ({ const Value t236524[] = {Value(0.0), TX(13967)}; invoke(t236523, NM(234), SITE(151004), t236524, uint32_t(2)); }); });
(void)({ const Value t236525 = G15_93553; ({ const Value t236526[] = {Value(0.3), TX(13968)}; invoke(t236525, NM(234), SITE(151005), t236526, uint32_t(2)); }); });
(void)({ const Value t236527 = G15_93553; ({ const Value t236528[] = {Value(1.0), TX(13969)}; invoke(t236527, NM(234), SITE(151006), t236528, uint32_t(2)); }); });
(void)({ const Value t236529 = G15_93553; set(x_93543, NM(49), t236529, SITE(151007)); t236529; });
(void)({ const Value t236530 = G.INK8_4278; set(x_93543, NM(140), t236530, SITE(151008)); t236530; });
(void)({ const double t236531 = 1.0; set(x_93543, NM(144), Value(t236531), SITE(151009)); t236531; });
(void)({ const Value t236532 = x_93543; invoke(t236532, NM(141), SITE(151010), nullptr, uint32_t(0)); });
(void)({ const Value t236533 = x_93543; ({ const Value t236534[] = {l_93548, Value((y_93549 - R3_93550))}; invoke(t236533, NM(148), SITE(151011), t236534, uint32_t(2)); }); });
(void)({ const Value t236535 = x_93543; ({ const Value t236536[] = {add(l_93548, Value(D9_93551)), Value((y_93549 - (R3_93550 * 0.94)))}; invoke(t236535, NM(147), SITE(151012), t236536, uint32_t(2)); }); });
(void)({ const Value t236537 = x_93543; ({ const Value t236538[] = {add(l_93548, Value(D9_93551)), Value(y_93549), Value((0.1 * num(k_93544))), Value((R3_93550 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t236537, NM(142), SITE(151013), t236538, uint32_t(7)); }); });
(void)({ const Value t236539 = x_93543; ({ const Value t236540[] = {l_93548, Value((y_93549 + R3_93550))}; invoke(t236539, NM(147), SITE(151014), t236540, uint32_t(2)); }); });
(void)({ const Value t236541 = x_93543; invoke(t236541, NM(146), SITE(151015), nullptr, uint32_t(0)); });
(void)({ const Value t236542 = x_93543; invoke(t236542, NM(143), SITE(151016), nullptr, uint32_t(0)); });
(void)({ const Value t236543 = x_93543; invoke(t236543, NM(145), SITE(151017), nullptr, uint32_t(0)); });
(void)({ const Value t236544 = TX(1475); set(x_93543, NM(49), t236544, SITE(151018)); t236544; });
(void)({ const Value t236545 = x_93543; ({ const Value t236546[] = {add(l_93548, Value((D9_93551 * 0.42))), Value((y_93549 - (R3_93550 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_93544)))), Value((R3_93550 * 1.94))}; invoke(t236545, NM(243), SITE(151019), t236546, uint32_t(4)); }); });
(void)({ const Value t236547 = x_93543; invoke(t236547, NM(141), SITE(151020), nullptr, uint32_t(0)); });
(void)({ const Value t236548 = x_93543; ({ const Value t236549[] = {l_93548, Value(y_93549), Value((0.13 * num(k_93544))), Value(R3_93550), Value(0.0), Value(0.0), Value(G.TAU65_4276)}; invoke(t236548, NM(142), SITE(151021), t236549, uint32_t(7)); }); });
(void)({ const Value t236550 = TX(5716); set(x_93543, NM(49), t236550, SITE(151022)); t236550; });
(void)({ const Value t236551 = x_93543; invoke(t236551, NM(143), SITE(151023), nullptr, uint32_t(0)); });
(void)({ const Value t236552 = x_93543; invoke(t236552, NM(145), SITE(151024), nullptr, uint32_t(0)); });
(void)({ const Value t236553 = x_93543; invoke(t236553, NM(54), SITE(151025), nullptr, uint32_t(0)); });
(void)({ const Value t236554 = x_93543; invoke(t236554, NM(141), SITE(151026), nullptr, uint32_t(0)); });
(void)({ const Value t236555 = x_93543; ({ const Value t236556[] = {l_93548, Value(y_93549), Value((0.125 * num(k_93544))), Value((R3_93550 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU65_4276)}; invoke(t236555, NM(142), SITE(151027), t236556, uint32_t(7)); }); });
(void)({ const Value t236557 = x_93543; invoke(t236557, NM(262), SITE(151028), nullptr, uint32_t(0)); });
Value whole2_93554 = ({ const Value t236558[] = {Value(((num(get(self, NM(470), SITE(151029))) - 0.1) / 0.34))}; call(G.clamp22_4275, undefined, t236558, uint32_t(1)); });
(void)({ const Value t236559 = glue({TX(13970), Value((1.0 - num(whole2_93554))), TX(76)}); set(x_93543, NM(140), t236559, SITE(151030)); t236559; });
(void)({ const double t236560 = Jmax(2.0, (0.09 * num(k_93544))); set(x_93543, NM(144), Value(t236560), SITE(151031)); t236560; });
(void)({ const Value t236561 = x_93543; invoke(t236561, NM(141), SITE(151032), nullptr, uint32_t(0)); });
if (less(whole2_93554, Value(1.0), 0)) {
{ double n3_93556 = 0.0;
for (; (n3_93556 < 5.0); (n3_93556 = (n3_93556 + 1.0))) {
{
Value u_93557 = ({ Value t236564 = get(self, NM(2099), SITE(151033)); add(t236564, Value((({ double t236563 = n3_93556; (t236563 * G.TAU65_4276); }) / 5.0))); });
(void)({ const Value t236565 = x_93543; ({ const Value t236566[] = {l_93548, Value(y_93549)}; invoke(t236565, NM(148), SITE(151034), t236566, uint32_t(2)); }); });
(void)({ const Value t236567 = x_93543; ({ const Value t236568[] = {add(l_93548, Value(((std::cos(num(u_93557)) * 0.12) * num(k_93544)))), Value((y_93549 + ((std::sin(num(u_93557)) * R3_93550) * 0.9)))}; invoke(t236567, NM(147), SITE(151035), t236568, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t236569 = x_93543; invoke(t236569, NM(145), SITE(151036), nullptr, uint32_t(0)); });
if (truthy(whole2_93554)) {
{
(void)({ const Value t236570 = glue({TX(13970), Value((0.3 * num(whole2_93554))), TX(76)}); set(x_93543, NM(49), t236570, SITE(151037)); t236570; });
(void)({ const Value t236571 = x_93543; ({ const Value t236572[] = {Value((num(l_93548) - R3_93550)), Value((y_93549 - R3_93550)), Value((2.0 * R3_93550)), Value((2.0 * R3_93550))}; invoke(t236571, NM(243), SITE(151038), t236572, uint32_t(4)); }); });
}
}
(void)({ const Value t236573 = x_93543; invoke(t236573, NM(61), SITE(151039), nullptr, uint32_t(0)); });
(void)({ const Value t236574 = TX(13971); set(x_93543, NM(140), t236574, SITE(151040)); t236574; });
(void)({ const double t236575 = 0.7; set(x_93543, NM(144), Value(t236575), SITE(151041)); t236575; });
(void)({ const Value t236576 = x_93543; invoke(t236576, NM(141), SITE(151042), nullptr, uint32_t(0)); });
for (Walk t236577(listed({Value(0.4), Value(0.72), Value(1.0)})); t236577.next();) { Value q2_93558 = t236577.now();
{
(void)({ const Value t236578 = x_93543; ({ const Value t236579[] = {add(l_93548, Value(((0.13 * num(k_93544)) * num(q2_93558)))), Value(y_93549)}; invoke(t236578, NM(148), SITE(151043), t236579, uint32_t(2)); }); });
(void)({ const Value t236580 = x_93543; ({ const Value t236581[] = {l_93548, Value(y_93549), Value(((0.13 * num(k_93544)) * num(q2_93558))), Value((R3_93550 * num(q2_93558))), Value(0.0), Value(0.0), Value(G.TAU65_4276)}; invoke(t236580, NM(142), SITE(151044), t236581, uint32_t(7)); }); });
}
}
(void)({ const Value t236582 = x_93543; invoke(t236582, NM(145), SITE(151045), nullptr, uint32_t(0)); });
(void)({ const Value t236583 = TX(13972); set(x_93543, NM(140), t236583, SITE(151046)); t236583; });
(void)({ const double t236584 = Jmax(1.1, (0.028 * num(k_93544))); set(x_93543, NM(144), Value(t236584), SITE(151047)); t236584; });
for (Walk t236585(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t236585.next();) { const Value t236586 = listOf(t236585.now()); Value q2_93559 = element(t236586, 0.0); Value L3_93560 = element(t236586, 1.0);
{
double y02_93561 = (y_93549 + (num(q2_93559) * R3_93550)); double T4_93562 = ({ Value t236587 = get(self, NM(3633), SITE(151048)); (num(t236587) * (less(q2_93559, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t236588 = x_93543; invoke(t236588, NM(141), SITE(151049), nullptr, uint32_t(0)); });
(void)({ const Value t236589 = x_93543; ({ const Value t236590[] = {Value((num(l_93548) - (0.1 * num(k_93544)))), Value(y02_93561)}; invoke(t236589, NM(148), SITE(151050), t236590, uint32_t(2)); }); });
{ double n3_93563 = 1.0;
for (; (n3_93563 <= 5.0); (n3_93563 = (n3_93563 + 1.0))) {
{
double f3_93564 = (n3_93563 / 5.0); Value flow2_93565 = ({ const Value t236592[] = {Value((num(b_93552) * 2.4))}; call(G.clamp22_4275, undefined, t236592, uint32_t(1)); });
(void)({ const Value t236593 = x_93543; ({ const Value t236594[] = {Value(({ double t236595 = (num(l_93548) - (0.1 * num(k_93544))); (t236595 - (((num(L3_93560) * num(k_93544)) * f3_93564) * num(flow2_93565))); })), Value(({ double t236598 = (y02_93561 + ({ double t236596 = ((num(L3_93560) * num(k_93544)) * f3_93564); (t236596 * (1.0 - num(flow2_93565))); })); (t236598 + ((((({ double t236597 = std::sin(((T4_93562 - (f3_93564 * 5.0)) + (num(q2_93559) * 4.0))); (t236597 + (0.55 * std::sin(num(add(Value(((T4_93562 * 1.73) - (f3_93564 * 8.0))), q2_93559))))); }) * 0.028) * num(k_93544)) * f3_93564) * num(flow2_93565))); }))}; invoke(t236593, NM(147), SITE(151051), t236594, uint32_t(2)); }); });
}
} }
(void)({ const Value t236599 = x_93543; invoke(t236599, NM(145), SITE(151052), nullptr, uint32_t(0)); });
}
}
if (less(b_93552, Value(0.05), 1)) {
{
(void)({ const Value t236600 = TX(72); set(x_93543, NM(139), t236600, SITE(151053)); t236600; });
Value hair_93566 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t236601 = get(self, NM(910), SITE(151054)); f50(t236601, 30.0, 1.15, 611.0, Value(function(w16545, "", 3, {b_93552, l_93548, k_93544, Value(y_93549), Value(R3_93550), hair_93566}, 2))); });
(void)({ const Value t236602 = hair_93566; ({ const Value t236603[] = {Value(function(w16546, "", 2, {b_93552, x_93543, k_93544}, 2))}; invoke(t236602, NM(12), SITE(151055), t236603, uint32_t(1)); }); });
(void)({ const Value t236604 = TX(657); set(x_93543, NM(139), t236604, SITE(151056)); t236604; });
}
}
return undefined;
}
// lane3 143554
double f16627(Value d_94014) { 
return (less(d_94014, Value(2.0), 0) ? 0.0 : (less(d_94014, Value(5.0), 0) ? 1.0 : (less(d_94014, Value(10.0), 0) ? 2.0 : (less(d_94014, Value(17.0), 0) ? 3.0 : (less(d_94014, Value(30.0), 0) ? 4.0 : (less(d_94014, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// deep3 144149
Value w16693(const Call& c) { (void)c;     Value q2_94416 = c[0]; 
return Value((less(q2_94416, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_94416)) / 16.0)))) : (0.35 * std::exp((num(q2_94416) / 9.0)))));
}
// arrow 144917
Value w16760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94650 = c[0]; Value w_94651 = c[1]; Value y_94652 = c[2]; 
if (!equal(({ const Value t239636 = ({ Value t239633; t239633 = ({ const Value t239635 = get(({ const Value t239634 = get(self, NM(3402), SITE(154015)); invoke(t239634, NM(3673), SITE(154016), nullptr, uint32_t(0)); }), NM(2279), SITE(154017)); if (t239635.none()) goto L239632; get(t239635, NM(846), SITE(154018)); }); L239632: t239633; }); !t239636.none() ? t239636 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D9_94653 = get(self, NM(864), SITE(154019)); Value f3_94654 = get(self, NM(420), SITE(154020)); Value on13_94655 = ({ const Value t239638 = ({ const Value t239637 = get(D9_94653, NM(341), SITE(154021)); !truthy(t239637) ? t239637 : Value(!truthy(get(D9_94653, NM(410), SITE(154022)))); }); !truthy(t239638) ? t239638 : get(f3_94654, NM(501), SITE(154023)); });
(void)({ const Value t239643 = ({ Value t239642 = ({ const Value t239639 = get(self, NM(3686), SITE(154024)); truthy(t239639) ? t239639 : Value(0.0); }); add(t239642, Value((({ double t239641 = (truthy(on13_94655) ? 1.0 : 0.0); (t239641 - num(({ const Value t239640 = get(self, NM(3686), SITE(154025)); truthy(t239640) ? t239640 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3686), t239643, SITE(154026)); t239643; });
if (less(get(self, NM(3686), SITE(154027)), Value(0.03), 0)) {
return undefined;
}
bool lit6_94656 = (Jmod((num(get(self, NM(105), SITE(154028))) * 1.45), 1.0) < 0.55); double X_94657 = Jround((num(w_94651) / 2.0)); double Y_94658 = Jround(num(y_94652));
(void)({ const Value t239644 = x_94650; invoke(t239644, NM(54), SITE(154029), nullptr, uint32_t(0)); });
(void)({ const double t239645 = (num(get(self, NM(3686), SITE(154030))) * 0.6); set(x_94650, NM(163), Value(t239645), SITE(154031)); t239645; });
(void)({ const Value t239646 = TX(14030); set(x_94650, NM(49), t239646, SITE(154032)); t239646; });
(void)({ const Value t239647 = x_94650; invoke(t239647, NM(141), SITE(154033), nullptr, uint32_t(0)); });
(void)({ const Value t239648 = x_94650; ({ const Value t239649[] = {Value((X_94657 + 4.0)), Value(Y_94658), Value(14.0), Value(0.0), Value(7.0)}; invoke(t239648, NM(158), SITE(154034), t239649, uint32_t(5)); }); });
(void)({ const Value t239650 = x_94650; invoke(t239650, NM(143), SITE(154035), nullptr, uint32_t(0)); });
(void)({ const double t239651 = (num(get(self, NM(3686), SITE(154036))) * (lit6_94656 ? 1.0 : 0.25)); set(x_94650, NM(163), Value(t239651), SITE(154037)); t239651; });
(void)({ const Value t239652 = TX(14031); set(x_94650, NM(49), t239652, SITE(154038)); t239652; });
(void)({ const Value t239653 = x_94650; invoke(t239653, NM(141), SITE(154039), nullptr, uint32_t(0)); });
(void)({ const Value t239654 = x_94650; ({ const Value t239655[] = {Value((X_94657 + 13.0)), Value(Y_94658)}; invoke(t239654, NM(148), SITE(154040), t239655, uint32_t(2)); }); });
(void)({ const Value t239656 = x_94650; ({ const Value t239657[] = {Value((X_94657 + 4.0)), Value((Y_94658 - 7.0))}; invoke(t239656, NM(147), SITE(154041), t239657, uint32_t(2)); }); });
(void)({ const Value t239658 = x_94650; ({ const Value t239659[] = {Value((X_94657 + 4.0)), Value((Y_94658 - 3.0))}; invoke(t239658, NM(147), SITE(154042), t239659, uint32_t(2)); }); });
(void)({ const Value t239660 = x_94650; ({ const Value t239661[] = {Value((X_94657 - 5.0)), Value((Y_94658 - 3.0))}; invoke(t239660, NM(147), SITE(154043), t239661, uint32_t(2)); }); });
(void)({ const Value t239662 = x_94650; ({ const Value t239663[] = {Value((X_94657 - 5.0)), Value((Y_94658 + 3.0))}; invoke(t239662, NM(147), SITE(154044), t239663, uint32_t(2)); }); });
(void)({ const Value t239664 = x_94650; ({ const Value t239665[] = {Value((X_94657 + 4.0)), Value((Y_94658 + 3.0))}; invoke(t239664, NM(147), SITE(154045), t239665, uint32_t(2)); }); });
(void)({ const Value t239666 = x_94650; ({ const Value t239667[] = {Value((X_94657 + 4.0)), Value((Y_94658 + 7.0))}; invoke(t239666, NM(147), SITE(154046), t239667, uint32_t(2)); }); });
(void)({ const Value t239668 = x_94650; invoke(t239668, NM(146), SITE(154047), nullptr, uint32_t(0)); });
(void)({ const Value t239669 = x_94650; invoke(t239669, NM(143), SITE(154048), nullptr, uint32_t(0)); });
(void)({ const Value t239670 = x_94650; invoke(t239670, NM(61), SITE(154049), nullptr, uint32_t(0)); });
return undefined;
}
// menu 145687
Value w16850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94985 = c[0]; Value dt_94986 = c[1]; 
Value x_94988 = ({ const Value t240663 = element(get(p_94985, NM(3712), SITE(155120)), 0.0); !t240663.none() ? t240663 : Value(0.0); }); Value y_94989 = ({ const Value t240664 = element(get(p_94985, NM(3712), SITE(155121)), 1.0); !t240664.none() ? t240664 : Value(0.0); }); Value dir_94990 = ((f16851(Value(12.0), p_94985) || less(y_94989, Value((-0.6)), 0)) ? TX(781) : ((f16851(Value(13.0), p_94985) || less(y_94989, Value(0.6), 1)) ? TX(2623) : ((f16851(Value(14.0), p_94985) || less(x_94988, Value((-0.6)), 0)) ? TX(35) : ((f16851(Value(15.0), p_94985) || less(x_94988, Value(0.6), 1)) ? TX(32) : null)))); Value m3_94991 = ({ const Value t240665 = get(self, NM(200), SITE(155122)); truthy(t240665) ? t240665 : Value(object()); }); Value n3_94992 = made(SHAPE(2362), {Value(f16851(({ const Value t240666 = self; invoke(t240666, NM(1895), SITE(155123), nullptr, uint32_t(0)); }), p_94985)), Value(f16851(({ const Value t240667 = self; invoke(t240667, NM(1168), SITE(155124), nullptr, uint32_t(0)); }), p_94985)), Value(f16851(Value(4.0), p_94985)), Value(f16851(Value(5.0), p_94985)), Value((f16851(Value(9.0), p_94985) || f16851(Value(8.0), p_94985))), dir_94990});
if (truthy(({ const Value t240668 = dir_94990; !truthy(t240668) ? t240668 : Value(!equal(dir_94990, get(m3_94991, NM(96), SITE(155125)))); }))) {
{
(void)({ const Value t240669 = get(self, NM(167), SITE(155126)); ({ const Value t240670[] = {dir_94990}; invoke(t240669, NM(3718), SITE(155127), t240670, uint32_t(1)); }); });
(void)({ const double t240671 = 0.38; set(self, NM(3705), Value(t240671), SITE(155128)); t240671; });
}
} else {
if (truthy(({ const Value t240676 = dir_94990; !truthy(t240676) ? t240676 : Value((({ const Value t240672 = self; const Value t240674 = get(t240672, NM(3705), SITE(155129)); const double t240675 = (num(t240674) - num(dt_94986)); set(t240672, NM(3705), Value(t240675), SITE(155130)); t240675; }) < 0.0)); }))) {
{
(void)({ const Value t240677 = get(self, NM(167), SITE(155131)); ({ const Value t240678[] = {dir_94990}; invoke(t240677, NM(3718), SITE(155132), t240678, uint32_t(1)); }); });
(void)({ const double t240679 = 0.09; set(self, NM(3705), Value(t240679), SITE(155133)); t240679; });
}
}
}
if (truthy(({ const Value t240680 = get(n3_94992, NM(1895), SITE(155134)); !truthy(t240680) ? t240680 : Value(!truthy(get(m3_94991, NM(1895), SITE(155135)))); }))) {
(void)({ const Value t240681 = get(self, NM(167), SITE(155136)); invoke(t240681, NM(2059), SITE(155137), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t240682 = get(n3_94992, NM(1168), SITE(155138)); !truthy(t240682) ? t240682 : Value(!truthy(get(m3_94991, NM(1168), SITE(155139)))); }))) {
(void)({ const Value t240683 = get(self, NM(167), SITE(155140)); invoke(t240683, NM(513), SITE(155141), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t240684 = get(n3_94992, NM(168), SITE(155142)); !truthy(t240684) ? t240684 : Value(!truthy(get(m3_94991, NM(168), SITE(155143)))); }))) {
(void)({ const Value t240685 = get(self, NM(167), SITE(155144)); ({ const Value t240686[] = {Value((-1.0))}; invoke(t240685, NM(1853), SITE(155145), t240686, uint32_t(1)); }); });
}
if (truthy(({ const Value t240687 = get(n3_94992, NM(108), SITE(155146)); !truthy(t240687) ? t240687 : Value(!truthy(get(m3_94991, NM(108), SITE(155147)))); }))) {
(void)({ const Value t240688 = get(self, NM(167), SITE(155148)); ({ const Value t240689[] = {Value(1.0)}; invoke(t240688, NM(1853), SITE(155149), t240689, uint32_t(1)); }); });
}
if (truthy(({ const Value t240690 = get(n3_94992, NM(162), SITE(155150)); !truthy(t240690) ? t240690 : Value(!truthy(get(m3_94991, NM(162), SITE(155151)))); }))) {
(void)({ const Value t240691 = get(self, NM(167), SITE(155152)); invoke(t240691, NM(513), SITE(155153), nullptr, uint32_t(0)); });
}
(void)({ const Value t240692 = n3_94992; set(self, NM(200), t240692, SITE(155154)); t240692; });
return undefined;
}
// then 146786
Value w16967(const Call& c) { (void)c;     Value x_95144 = c[0]; Value k_95145 = c[1]; 
return ({ Arr* t240929 = array(2); spread(t240929, (equal(k_95145, TX(14205)) ? listed({listed({TX(2437), TX(14531), TX(13244)}), listed({TX(14139), TX(14532), TX(14533)})}) : listed({listed({TX(26), TX(14534)}), listed({TX(2437), TX(14535), TX(2476)})}))); t240929->push(listed({TX(2437), (truthy(get(get(x_95144, NM(166), SITE(155394)), NM(504), SITE(155395))) ? TX(14536) : TX(14537)), TX(3806)})); Value{t240929}; });
}
// act 146933
Value w17021(const Call& c) { (void)c;     Value x_95187 = c[0]; Value k_95188 = c[1]; 
if (equal(k_95188, TX(14673))) {
(void)({ Value t240962 = get(x_95187, NM(166), SITE(155433)); ({ const double t240961 = ({ const double t240960 = 1.0; set(get(x_95187, NM(166), SITE(155431)), NM(3727), Value(t240960), SITE(155432)); t240960; }); set(t240962, NM(1951), Value(t240961), SITE(155434)); t240961; }); });
}
(void)({ const Value t240963 = k_95188; set(get(x_95187, NM(166), SITE(155435)), NM(3730), t240963, SITE(155436)); t240963; });
return undefined;
}
// ask 147106
Value w17057(const Call& c) { (void)c;      
return listed({TX(14865), listed({listed({TX(2186), TX(14866), TX(14867)}), listed({TX(4586), TX(14868), TX(14869)})})});
}
// function 147322
Value w17120(const Call& c) { Globals& G = *now_; (void)c;     Value x_95291 = c[0]; 
return ({ const Value t241044[] = {x_95291}; call(G.know_4381, undefined, t241044, uint32_t(1)); });
}
// text 148452
Value w17339(const Call& c) { (void)c;      
return TX(15156);
}
// inspect 148610
Value w17381(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95669 = c[0]; Value id_95670 = c[1]; Value who4_95671 = c[2]; 
(void)({ const Value t241704[] = {s2_95669}; call(G.free2_4568, undefined, t241704, uint32_t(1)); });
Value l_95672 = ({ const Value t241705 = get(s2_95669, NM(1699), SITE(156132)); ({ const Value t241706[] = {Value(function(w17382, "", 1, {id_95670}, 2))}; invoke(t241705, NM(332), SITE(156133), t241706, uint32_t(1)); }); }); double p_95673 = (equal(who4_95671, TX(2785)) ? 50.0 : 140.0);
(void)({ const Value t241707[] = {({ const Value t241708 = l_95672; !truthy(t241708) ? t241708 : Value(!truthy(get(l_95672, NM(2033), SITE(156134)))); }), TX(15170)}; call(G.need2_4567, undefined, t241707, uint32_t(2)); });
(void)({ const Value t241709[] = {s2_95669, Value(p_95673)}; call(G.cash_4570, undefined, t241709, uint32_t(2)); });
(void)f4791(s2_95669, Value((-p_95673)), TX(2834));
Value found2_95674 = Value(array()); Value wrong_95675 = get(element(G.HANDS_4436, who4_95671), NM(2661), SITE(156135));
for (Walk t241710(get(get(l_95672, NM(912), SITE(156136)), NM(1861), SITE(156137))); t241710.next();) { Value x_95677 = t241710.now();
if (!truthy(({ const Value t241711[] = {s2_95669, wrong_95675}; call(G.hit_4408, undefined, t241711, uint32_t(2)); }))) {
{
(void)({ const bool t241712 = true; set(x_95677, NM(1824), Value(t241712), SITE(156138)); t241712; });
(void)({ const Value t241713 = found2_95674; ({ const Value t241714[] = {get(x_95677, NM(166), SITE(156139))}; invoke(t241713, NM(5), SITE(156140), t241714, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t241716 = equal(who4_95671, TX(2785)); !t241716 ? Value(t241716) : ({ const Value t241715[] = {s2_95669, Value(0.15)}; call(G.hit_4408, undefined, t241715, uint32_t(2)); }); }))) {
(void)({ const Value t241718 = ({ const Value t241717[] = {s2_95669, listed({TX(2929), TX(2677), TX(2654)})}; call(G.pick4_4406, undefined, t241717, uint32_t(2)); }); set(l_95672, NM(964), t241718, SITE(156141)); t241718; });
}
(void)({ const Value t241731 = made(SHAPE(2386), {who4_95671, found2_95674, Value(Jround(num(({ const Value t241719[] = {({ Value t241722 = get(get(l_95672, NM(912), SITE(156142)), NM(1840), SITE(156143)); add(t241722, Value(({ double t241721 = (equal(who4_95671, TX(2785)) ? 10.0 : 2.0); (t241721 * num(({ const Value t241720[] = {s2_95669}; call(G.bell4_4405, undefined, t241720, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4397, undefined, t241719, uint32_t(3)); })))), Value(Jround(num(({ const Value t241723[] = {({ Value t241726 = get(get(l_95672, NM(912), SITE(156144)), NM(1860), SITE(156145)); add(t241726, Value(({ double t241725 = (equal(who4_95671, TX(2785)) ? 10.0 : 2.0); (t241725 * num(({ const Value t241724[] = {s2_95669}; call(G.bell4_4405, undefined, t241724, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4397, undefined, t241723, uint32_t(3)); })))), Value(Jround(num(({ const Value t241727[] = {({ Value t241730 = get(get(l_95672, NM(912), SITE(156146)), NM(1868), SITE(156147)); add(t241730, Value(({ double t241729 = (equal(who4_95671, TX(2785)) ? 8.0 : 2.0); (t241729 * num(({ const Value t241728[] = {s2_95669}; call(G.bell4_4405, undefined, t241728, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4397, undefined, t241727, uint32_t(3)); }))))}); set(l_95672, NM(2033), t241731, SITE(156148)); t241731; });
return undefined;
}
// function 148669
Value w17394(const Call& c) { (void)c;   const Value v_95703 = c.fn->held_()[0];  Value p2_95707 = c[0]; 
return Value(equal(get(p2_95707, NM(110), SITE(156236)), v_95703));
}
// look 148772
Value w17404(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95743 = c[0]; Value id_95744 = c[1]; 
(void)({ const Value t242010[] = {s2_95743}; call(G.free2_4568, undefined, t242010, uint32_t(1)); });
Value c2_95745 = ({ const Value t242011[] = {s2_95743, id_95744}; call(G.own7_4503, undefined, t242011, uint32_t(2)); });
(void)({ const Value t242012[] = {({ const Value t242016 = ({ const Value t242013 = c2_95745; !truthy(t242013) ? t242013 : Value(!truthy(get(c2_95745, NM(1864), SITE(156353)))); }); !truthy(t242016) ? t242016 : Value(({ Value t242015 = get(c2_95745, NM(906), SITE(156354)); less(t242015, ({ const Value t242014[] = {s2_95743}; call(G.stamp2_4502, undefined, t242014, uint32_t(1)); }), 2); })); }), TX(2710)}; call(G.need2_4567, undefined, t242012, uint32_t(2)); });
if (truthy(get(c2_95745, NM(1878), SITE(156355)))) {
{
(void)({ const Value t242017 = G.W7_4632; ({ const Value t242018[] = {s2_95743, c2_95745, TX(2807)}; invoke(t242017, NM(1852), SITE(156356), t242018, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t242019[] = {s2_95743}; call(G.evening_4569, undefined, t242019, uint32_t(1)); });
(void)({ const Value t242020[] = {c2_95745, Value(0.05)}; call(G.learn_4521, undefined, t242020, uint32_t(2)); });
double n3_95746 = 0.0;
for (Walk t242021(get(c2_95745, NM(1861), SITE(156357))); t242021.next();) { Value x_95747 = t242021.now();
{
if (truthy(({ const bool t242023 = !truthy(get(x_95747, NM(1844), SITE(156358))); !t242023 ? Value(t242023) : ({ const Value t242022[] = {c2_95745, x_95747}; call(G.plain10_4530, undefined, t242022, uint32_t(2)); }); }))) {
{
(void)({ const bool t242024 = true; set(x_95747, NM(1844), Value(t242024), SITE(156359)); t242024; });
(n3_95746 = (n3_95746 + 1.0));
}
}
if (truthy(({ const Value t242025 = get(x_95747, NM(1844), SITE(156360)); !truthy(t242025) ? t242025 : Value(!truthy(get(x_95747, NM(1824), SITE(156361)))); }))) {
{
(void)({ const Value t242029 = ({ const Value t242026[] = {({ Value t242028 = add(({ const Value t242027 = get(x_95747, NM(97), SITE(156362)); truthy(t242027) ? t242027 : Value(0.0); }), Value(0.1)); add(t242028, Value(((0.5 * num(get(c2_95745, NM(1923), SITE(156363)))) / 100.0))); })}; call(G.r2_4398, undefined, t242026, uint32_t(1)); }); set(x_95747, NM(97), t242029, SITE(156364)); t242029; });
if ((less(get(c2_95745, NM(1923), SITE(156365)), Value(70.0), 3) || less(get(x_95747, NM(97), SITE(156366)), Value(1.0), 3))) {
{
(void)({ const bool t242030 = true; set(x_95747, NM(1824), Value(t242030), SITE(156367)); t242030; });
(n3_95746 = (n3_95746 + 1.0));
}
}
}
}
}
}
(void)({ const Value t242032 = ({ const Value t242031[] = {s2_95743}; call(G.stamp2_4502, undefined, t242031, uint32_t(1)); }); set(c2_95745, NM(1873), t242032, SITE(156368)); t242032; });
if (truthy(n3_95746)) {
(void)({ const Value t242033[] = {s2_95743, glue({TX(15219), ({ const Value t242034[] = {get(c2_95745, NM(92), SITE(156369))}; call(G.the_4422, undefined, t242034, uint32_t(1)); }), TX(2661), ({ const Value t242041 = ({ const Value t242039 = ({ const Value t242037 = ({ const Value t242035 = get(c2_95745, NM(1861), SITE(156370)); ({ const Value t242036[] = {Value(function(w17405, "", 1, {}, 2))}; invoke(t242035, NM(4), SITE(156371), t242036, uint32_t(1)); }); }); ({ const Value t242038[] = {Value(function(w17406, "", 1, {s2_95743, c2_95745}, 2))}; invoke(t242037, NM(41), SITE(156372), t242038, uint32_t(1)); }); }); ({ const Value t242040[] = {Value((-2.0))}; invoke(t242039, NM(197), SITE(156373), t242040, uint32_t(1)); }); }); ({ const Value t242042[] = {TX(190)}; invoke(t242041, NM(42), SITE(156374), t242042, uint32_t(1)); }); })})}; call(G.note_4468, undefined, t242033, uint32_t(2)); });
}
return undefined;
}
// buyback 149325
Value w17457(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95917 = c[0]; 
Value e_95918 = get(s2_95917, NM(1985), SITE(156941));
(void)({ const Value t242789[] = {({ const bool t242793 = equal(({ Value t242791; t242791 = ({ const Value t242792 = e_95918; if (t242792.none()) goto L242790; get(t242792, NM(1731), SITE(156942)); }); L242790: t242791; }), TX(3228)); !t242793 ? Value(t242793) : get(e_95918, NM(2079), SITE(156943)); }), TX(15365)}; call(G.need2_4567, undefined, t242789, uint32_t(2)); });
(void)({ const Value t242794[] = {s2_95917, get(e_95918, NM(2041), SITE(156944))}; call(G.cash_4570, undefined, t242794, uint32_t(2)); });
(void)f4791(s2_95917, Value((-num(get(e_95918, NM(2041), SITE(156945))))), TX(3203));
(void)({ const bool t242795 = false; set(e_95918, NM(2079), Value(t242795), SITE(156946)); t242795; });
(void)({ const Value t242797 = ({ const Value t242796[] = {s2_95917, get(e_95918, NM(2049), SITE(156947))}; call(G.nameOf_4508, undefined, t242796, uint32_t(2)); }); set(e_95918, NM(2069), t242797, SITE(156948)); t242797; });
(void)({ const Value t242798 = get(e_95918, NM(1686), SITE(156949)); set(e_95918, NM(3765), t242798, SITE(156950)); t242798; });
(void)({ const Value t242800 = add(({ const Value t242799 = get(e_95918, NM(2381), SITE(156951)); truthy(t242799) ? t242799 : Value(0.0); }), Value(1.0)); set(e_95918, NM(2381), t242800, SITE(156952)); t242800; });
(void)({ const Value t242801 = get(e_95918, NM(1989), SITE(156953)); ({ const Value t242802[] = {TX(15366)}; invoke(t242801, NM(5), SITE(156954), t242802, uint32_t(1)); }); });
(void)({ const bool t242803 = true; set(e_95918, NM(2058), Value(t242803), SITE(156955)); t242803; });
(void)({ const Value t242804 = TX(3219); set(e_95918, NM(1731), t242804, SITE(156956)); t242804; });
(void)f4905(s2_95917);
return undefined;
}
// net3 149378
Value w17475(const Call& c) { (void)c;     Value v_95944 = c[0]; 
return (less(v_95944, Value(0.0), 0) ? made(SHAPE(2391), {Value((-num(v_95944))), Value(true)}) : made(SHAPE(2392), {v_95944}));
}
// function 150474
Value w17553(const Call& c) { (void)c;     Value __96095 = c[0]; Value k_96096 = c[1]; 
return add(TX(3512), k_96096);
}
// things 152269
Value w17896(const Call& c) { Globals& G = *now_; (void)c;      
return G.things16_4760;
}
// function 153421
Value w18051(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97251 = c[0]; 
const Value t246708 = c2_97251; needObject(t246708); Value P14_97252 = get(t246708, NM(614), SITE(160787)); Value r_97253 = ({ const Value t246709[] = {TX(2785), Value((num(get(P14_97252, NM(37), SITE(160788))) - 0.5))}; construct(G.Way2_4691, t246709, uint32_t(2)); }); Value h4_97254 = ({ const Value t246710[] = {TX(2786), get(P14_97252, NM(426), SITE(160789))}; construct(G.Way2_4691, t246710, uint32_t(2)); }); Value has8_97255 = made(SHAPE(101), {TX(242), TX(4103)});
(void)({ const Value t246713 = ({ const Value t246711 = r_97253; ({ const Value t246712[] = {Value((num(get(P14_97252, NM(426), SITE(160790))) - 0.72)), Value(1.0), has8_97255}; invoke(t246711, NM(900), SITE(160791), t246712, uint32_t(3)); }); }); ({ const Value t246714[] = {Value(1.0)}; invoke(t246713, NM(625), SITE(160792), t246714, uint32_t(1)); }); });
Value t0_97256 = get(r_97253, NM(104), SITE(160793));
(void)({ const Value t246721 = ({ const Value t246719 = ({ const Value t246717 = ({ const Value t246715 = r_97253; ({ const Value t246716[] = {TX(910), Value(3.4), has8_97255}; invoke(t246715, NM(904), SITE(160794), t246716, uint32_t(3)); }); }); ({ const Value t246718[] = {TX(783), Value(1.8)}; invoke(t246717, NM(904), SITE(160795), t246718, uint32_t(2)); }); }); ({ const Value t246720[] = {Value((num(get(P14_97252, NM(37), SITE(160796))) - 0.5)), Value(1.1), made(SHAPE(98), {TX(3794)})}; invoke(t246719, NM(900), SITE(160797), t246720, uint32_t(3)); }); }); ({ const Value t246722[] = {Value(1.0)}; invoke(t246721, NM(65), SITE(160798), t246722, uint32_t(1)); }); });
(void)({ const Value t246735 = ({ const Value t246733 = ({ const Value t246731 = ({ const Value t246729 = ({ const Value t246727 = ({ const Value t246725 = ({ const Value t246723 = h4_97254; ({ const Value t246724[] = {Value((num(t0_97256) - 0.3))}; invoke(t246723, NM(917), SITE(160799), t246724, uint32_t(1)); }); }); ({ const Value t246726[] = {Value((-1.0))}; invoke(t246725, NM(625), SITE(160800), t246726, uint32_t(1)); }); }); ({ const Value t246728[] = {TX(932), Value(3.4)}; invoke(t246727, NM(904), SITE(160801), t246728, uint32_t(2)); }); }); ({ const Value t246730[] = {TX(910), Value(2.4), has8_97255}; invoke(t246729, NM(904), SITE(160802), t246730, uint32_t(3)); }); }); ({ const Value t246732[] = {Value(1.0)}; invoke(t246731, NM(625), SITE(160803), t246732, uint32_t(1)); }); }); ({ const Value t246734[] = {TX(753), Value(1.4)}; invoke(t246733, NM(904), SITE(160804), t246734, uint32_t(2)); }); }); invoke(t246735, NM(65), SITE(160805), nullptr, uint32_t(0)); });
return made(SHAPE(2499), {add(({ const Value t246736[] = {r_97253, h4_97254}; call(G.longest_4692, undefined, t246736, uint32_t(2)); }), Value(0.3)), TX(16043), listed({listed({add(t0_97256, Value(0.3)), TX(2785), TX(16044)}), listed({add(t0_97256, Value(3.6)), TX(2786), TX(16045)})}), Value(array()), Value(function(w18052, "at", 1, {h4_97254, r_97253}, 2))});
}
// function 154028
Value w18150(const Call& c) { (void)c;   Box* s2_97392 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_97392->v = Value(Jmod((num(s2_97392->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// shell4 154188
Value w18173(const Call& c) { (void)c;     Value p_97448 = c[0]; 
(void)({ const Value t247272 = p_97448; ({ const Value t247273[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3886)}; invoke(t247272, NM(108), SITE(161231), t247273, uint32_t(5)); }); });
(void)({ const Value t247274 = p_97448; ({ const Value t247275[] = {Value(0.1), Value(0.09), Value(function(w18174, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t247274, NM(410), SITE(161232), t247275, uint32_t(6)); }); });
(void)({ const Value t247276 = p_97448; ({ const Value t247277[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4086), Value(0.006)}; invoke(t247276, NM(168), SITE(161233), t247277, uint32_t(3)); }); });
(void)({ const Value t247278 = p_97448; ({ const Value t247279[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4086), Value(0.006)}; invoke(t247278, NM(168), SITE(161234), t247279, uint32_t(3)); }); });
(void)({ const Value t247280 = p_97448; ({ const Value t247281[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4084), Value(1.0), Value(0.004)}; invoke(t247280, NM(108), SITE(161235), t247281, uint32_t(7)); }); });
(void)({ const Value t247282 = p_97448; ({ const Value t247283[] = {TX(4099), Value(0.255), Value(0.063), Value(0.03), TX(4167)}; invoke(t247282, NM(104), SITE(161236), t247283, uint32_t(5)); }); });
(void)({ const Value t247284 = p_97448; ({ const Value t247285[] = {TX(16127), Value(0.255), Value(0.034), Value(0.024), TX(4167)}; invoke(t247284, NM(104), SITE(161237), t247285, uint32_t(5)); }); });
return undefined;
}
// function 155284
Value w18319(const Call& c) { (void)c;     Value c2_97802 = c[0]; 
double a2_97803 = (std::sin((num(get(c2_97802, NM(104), SITE(161963))) * 0.9)) * 0.05);
(void)({ const Value t248380 = get(c2_97802, NM(584), SITE(161964)); ({ const Value t248381[] = {({ const Value t248382 = c2_97802; ({ const Value t248383[] = {Value((num(get(get(c2_97802, NM(614), SITE(161965)), NM(110), SITE(161966))) - 0.1))}; invoke(t248382, NM(90), SITE(161967), t248383, uint32_t(1)); }); }), Value(({ Value t248384 = get(get(c2_97802, NM(2150), SITE(161968)), NM(67), SITE(161969)); (num(t248384) - (2.6 * num(get(get(c2_97802, NM(2150), SITE(161970)), NM(117), SITE(161971))))); })), Value(function(w18320, "", 1, {c2_97802, Value(a2_97803)}, 2))}; invoke(t248380, NM(6), SITE(161972), t248381, uint32_t(3)); }); });
return undefined;
}
// state 155321
Value w18329(const Call& c) { (void)c;      
return made(SHAPE(1518), {Value(0.0)});
}
// what 155474
Value w18348(const Call& c) { (void)c;     Value p2_97913 = c[0]; 
return f5355(p2_97913, Value(object()));
}
// X 155810
Value w18407(const Call& c) { (void)c;   const Value V3_98044 = c.fn->held_()[0]; const Value dx_98048 = c.fn->held_()[1];  Value m3_98051 = c[0]; 
return ({ const Value t248954 = V3_98044; ({ const Value t248955[] = {add(m3_98051, dx_98048)}; invoke(t248954, NM(90), SITE(162307), t248955, uint32_t(1)); }); });
}
// view 156693
Value w18439(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_98155 = c.fn->held_()[0];  Value t_98160 = c[0]; 
return ({ const Value t249102 = a2_98155; ({ const Value t249103[] = {add(t_98160, Value(G.HALF7_4923))}; invoke(t249102, NM(296), SITE(162417), t249103, uint32_t(1)); }); });
}
// at 157089
Value w18471(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_98227 = c.fn->held_()[0]; const Value w_98226 = c.fn->held_()[1]; const double a2_98224 = num(c.fn->held_()[2]); const Value t2_98230 = c.fn->held_()[3]; const Value t1_98229 = c.fn->held_()[4]; const Value t3_98231 = c.fn->held_()[5]; const Value b_98225 = c.fn->held_()[6]; const Value P14_98222 = c.fn->held_()[7];  Value t_98232 = c[0]; 
if (less(t_98232, t0_98227, 0)) {
return made(SHAPE(2497), {({ const Value t249229 = w_98226; ({ const Value t249230[] = {t_98232}; invoke(t249229, NM(6), SITE(162507), t249230, uint32_t(1)); }); }), listed({Value(function(w18472, "", 1, {Value(a2_98224)}, 2))})});
}
Value u_98233 = (less(t_98232, t2_98230, 0) ? ({ const Value t249231[] = {t_98232, t0_98227, t1_98229}; call(G.S23_4935, undefined, t249231, uint32_t(3)); }) : Value((1.0 - num(({ const Value t249232[] = {t_98232, t2_98230, t3_98231}; call(G.S23_4935, undefined, t249232, uint32_t(3)); }))))); Value x_98234 = ({ const Value t249233[] = {Value((a2_98224 - 0.2)), b_98225, u_98233}; call(G.mix28_4932, undefined, t249233, uint32_t(3)); }); bool up6_98235 = less(t_98232, add(t3_98231, Value(0.8)), 1);
if (up6_98235) {
return made(SHAPE(2497), {({ double t249234 = ((num(t_98232) - num(t3_98231)) - 0.8); f5117(Value(t249234), TX(2785), listed({listed({Value(0.0), Value((a2_98224 - 0.3)), TX(51), made(SHAPE(177), {Value((-1.0))})}), listed({Value((std::fabs(((a2_98224 - 0.3) - num(get(P14_98222, NM(426), SITE(162508))))) / 1.15)), get(P14_98222, NM(426), SITE(162509)), TX(51), made(SHAPE(177), {Value(1.0)})})}), undefined); }), listed({Value(function(w18474, "", 1, {Value(a2_98224)}, 2))})});
}
return made(SHAPE(2533), {made(SHAPE(2534), {TX(2785), Value((num(x_98234) - 0.15)), Value(0.0), TX(15903), t_98232, Value((-1.0)), Value(1.0), TX(6488)}), listed({Value(function(w18476, "", 1, {x_98234}, 2))})});
}
// season4 157408
Value w18584(const Call& c) { (void)c;     Value w_98506 = c[0]; 
double m3_98507 = std::floor((((num(({ const Value t249896 = w_98506; truthy(t249896) ? t249896 : Value(1.0); })) - 1.0) / 20.0) * 12.0));
return (((m3_98507 < 2.0) || (m3_98507 > 10.0)) ? TX(3918) : ((m3_98507 < 5.0) ? TX(3919) : ((m3_98507 < 8.0) ? TX(3920) : TX(3916))));
}
// set 157510
Value w18593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t249921 = c[0]; if (t249921.undef()) t249921 = Value(object()); const Value t249922 = t249921; needObject(t249922); Value level2_98524 = get(t249922, NM(401), SITE(163069)); Value volume_98525 = get(t249922, NM(2283), SITE(163070)); 
if (!looseEqual(level2_98524, null)) {
(void)({ const Value t249924 = ({ const Value t249923[] = {Value(num(level2_98524)), Value(0.0), Value(1.6)}; call(G.lim7_4948, undefined, t249923, uint32_t(3)); }); set(self, NM(401), t249924, SITE(163071)); t249924; });
}
if (!looseEqual(volume_98525, null)) {
(void)({ const Value t249926 = ({ const Value t249925[] = {Value(num(volume_98525)), Value(0.0), Value(1.6)}; call(G.lim7_4948, undefined, t249925, uint32_t(3)); }); set(self, NM(2283), t249926, SITE(163072)); t249926; });
}
if (truthy(get(self, NM(906), SITE(163073)))) {
{ try {
(void)({ const Value t249928 = get(get(self, NM(906), SITE(163074)), NM(603), SITE(163075)); ({ const Value t249929[] = {({ const Value t249930 = self; invoke(t249930, NM(603), SITE(163076), nullptr, uint32_t(0)); }), get(get(self, NM(1942), SITE(163077)), NM(3496), SITE(163078)), Value(0.05)}; invoke(t249928, NM(3498), SITE(163079), t249929, uint32_t(3)); }); });
}
 catch (Thrown& t249927) { (void)t249927; 
} }
}
if (!truthy(({ const Value t249931 = self; invoke(t249931, NM(603), SITE(163080), nullptr, uint32_t(0)); }))) {
(void)({ const Value t249932 = self; invoke(t249932, NM(926), SITE(163081), nullptr, uint32_t(0)); });
}
return undefined;
}
// card 159035
Value w18820(const Call& c) { (void)c;     Value p_99187 = c[0]; Value x_99188 = c[1]; Value y_99189 = c[2]; Value w_99190 = c[3]; Value l_99191 = c[4]; Value t252298 = c[5]; if (t252298.undef()) t252298 = Value(0.0); Value tilt2_99192 = t252298; 
return ({ const Value t252299 = p_99187; ({ const Value t252300[] = {x_99188, y_99189, Value(function(w18821, "", 1, {w_99190, l_99191}, 2)), tilt2_99192}; invoke(t252299, NM(410), SITE(165405), t252300, uint32_t(4)); }); });
}
// leads 159167
Value w18853(const Call& c) { (void)c;     Value who4_99271 = c[0]; Value G15_99272 = c[1]; Value t_99273 = c[2]; Value dx_99274 = c[3]; 
return made(SHAPE(2595), {who4_99271, add(Value((num(get(get(G15_99272, NM(336), SITE(165497)), NM(0), SITE(165498))) - 0.25)), dx_99274), Value(1.0), TX(51), t_99273, Value(1.0), Value(1.0), Value((num(dx_99274) / 0.42)), made(SHAPE(601), {listed({Value(0.4), Value(((-0.12) + (equal(get(G15_99272, NM(9), SITE(165499)), TX(1217)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G15_99272, NM(9), SITE(165500)), TX(1217)) ? 0.0 : (-0.3))))}), Value((equal(get(G15_99272, NM(9), SITE(165501)), TX(1217)) ? 0.12 : 0.6))})});
}
// sold 159245
Value w18864(const Call& c) { (void)c;     Value d_99289 = c[0]; 
return made(SHAPE(2519), {(equal(get(d_99289, NM(891), SITE(165512)), TX(4432)) ? TX(16471) : TX(16472)), listed({made(SHAPE(2596), {TX(2186), TX(3221), get(d_99289, NM(92), SITE(165513)), get(d_99289, NM(1003), SITE(165514)), get(d_99289, NM(1849), SITE(165515)), get(d_99289, NM(1326), SITE(165516)), Value(14.5), Value(0.0), Value(function(w18865, "play", 1, {d_99289}, 2))})})});
}
// function 159375
Value w18878(const Call& c) { (void)c;     Value p3_99332 = c[0]; 
(void)({ const Value t252537 = p3_99332; ({ const Value t252538[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(204), Value(0.022)}; invoke(t252537, NM(223), SITE(165572), t252538, uint32_t(3)); }); });
(void)({ const Value t252539 = p3_99332; ({ const Value t252540[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3708), Value(0.0)}; invoke(t252539, NM(584), SITE(165573), t252540, uint32_t(3)); }); });
return undefined;
}
// f3 159431
Value f18881(double a2_99341, double b_99342, double l_99343, double w_99344, Value p2_99338) { 
return ({ const Value t252571 = p2_99338; ({ const Value t252572[] = {Value(a2_99341), Value(b_99342), Value(function(w18882, "", 1, {Value(w_99344), Value(l_99343)}, 2))}; invoke(t252571, NM(410), SITE(165586), t252572, uint32_t(3)); }); });
}
// title 159451
Value w18893(const Call& c) { Globals& G = *now_; (void)c;     Value d_99363 = c[0]; 
return made(SHAPE(2519), {glue({get(d_99363, NM(2008), SITE(165598)), TX(16498), get(d_99363, NM(374), SITE(165599))}), listed({({ const Value t252586[] = {d_99363, made(SHAPE(2599), {TX(3221), Value(17.7), Value(0.0), Value(function(w18894, "play", 1, {d_99363}, 2))})}; call(G.at13_5031, undefined, t252586, uint32_t(2)); })})});
}
// function 160369
Value w19022(const Call& c) { (void)c;     Value p2_99880 = c[0]; 
return ({ const Value t253954 = p2_99880; ({ const Value t253955[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t253954, NM(288), SITE(166434), t253955, uint32_t(6)); }); });
}
// function 160527
Value w19045(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_99932 = c[0]; 
return Value(({ Value t254130 = element(q2_99932, 0.0); less(t254130, get(self, NM(104), SITE(166574)), 3); }));
}
// busy 161441
Value w19156(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(614), SITE(167684))) && ({ Value t255426 = get(self, NM(104), SITE(167685)); less(t255426, get(get(self, NM(614), SITE(167686)), NM(65), SITE(167687)), 0); })));
}
// tin 161741
Value w19197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100599 = c[0]; Value q2_100600 = c[1]; Value arm3_100601 = c[2]; 
Value L3_100602 = ({ const Value t255882 = get(get(self, NM(614), SITE(168049)), NM(773), SITE(168050)); ({ const Value t255883[] = {Value(function(w19198, "", 1, {self}, 2))}; invoke(t255882, NM(4), SITE(168051), t255883, uint32_t(1)); }); }); Value e_100603 = ({ const Value t255884 = L3_100602; ({ const Value t255885[] = {Value((-1.0))}; invoke(t255884, NM(6), SITE(168052), t255885, uint32_t(1)); }); }); double u_100604 = ({ Value t255886 = get(self, NM(104), SITE(168053)); (num(t255886) - num(element(e_100603, 0.0))); }); Value from3_100605 = (less(lengthOf(L3_100602, SITE(168055)), Value(1.0), 1) ? element(({ const Value t255887 = L3_100602; ({ const Value t255888[] = {Value((-2.0))}; invoke(t255887, NM(6), SITE(168054), t255888, uint32_t(1)); }); }), 1.0) : element(e_100603, 1.0)); Value f3_100606 = ({ const Value t255889[] = {Value((u_100604 / 0.42))}; call(G.clamp48_5126, undefined, t255889, uint32_t(1)); }); Value tip2_100607 = (equal(from3_100605, element(e_100603, 1.0)) ? element(e_100603, 1.0) : Value((truthy(element(e_100603, 1.0)) ? (less(f3_100606, Value(1.0), 0) ? (num(f3_100606) * num(f3_100606)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_100604 - 0.42)))) * std::fabs(std::sin(((u_100604 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t255890[] = {f3_100606}; call(G.ease25_5128, undefined, t255890, uint32_t(1)); })))))); double W8_100608 = 0.08; double H6_100609 = G.TOP11_5135; double r_100610 = 0.013;
(void)({ const Value t255891 = p_100599; ({ const Value t255892[] = {Value(G.TIN5_5134), Value(0.0), Value(function(w19199, "", 1, {tip2_100607}, 2))}; invoke(t255891, NM(410), SITE(168056), t255892, uint32_t(3)); }); });
(void)({ const Value t255893 = p_100599; ({ const Value t255894[] = {Value(({ double t255895 = G.TIN5_5134; (t255895 + (W8_100608 * num(tip2_100607))); })), Value((({ double t255896 = (W8_100608 * num(tip2_100607)); (t255896 * std::sin(((num(tip2_100607) * M_PI) / 2.0))); }) * 0.02)), Value(function(w19200, "", 1, {Value(W8_100608), tip2_100607, Value(H6_100609), Value(r_100610), q2_100600, arm3_100601, self}, 2))}; invoke(t255893, NM(410), SITE(168057), t255894, uint32_t(3)); }); });
if (truthy(arm3_100601)) {
{
(void)({ const Value t255897 = self; ({ const Value t255898[] = {p_100599, arm3_100601}; invoke(t255897, NM(623), SITE(168058), t255898, uint32_t(2)); }); });
(void)({ const Value t255899 = self; ({ const Value t255900[] = {p_100599, arm3_100601}; invoke(t255899, NM(184), SITE(168059), t255900, uint32_t(2)); }); });
}
}
return undefined;
}
// function 161905
Value w19216(const Call& c) { Globals& G = *now_; (void)c;     Value p3_100657 = c[0]; 
(void)({ const Value t256075 = p3_100657; ({ const Value t256076[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t256075, NM(289), SITE(168201), t256076, uint32_t(4)); }); });
(void)({ const Value t256077 = p3_100657; ({ const Value t256078[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_5150, Value(0.0135)}; invoke(t256077, NM(158), SITE(168202), t256078, uint32_t(7)); }); });
(void)({ const Value t256079 = p3_100657; ({ const Value t256080[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(16899), Value(0.009)}; invoke(t256079, NM(158), SITE(168203), t256080, uint32_t(7)); }); });
(void)({ const Value t256081 = p3_100657; ({ const Value t256082[] = {TX(16900), ({ const Value t256083 = p3_100657; ({ const Value t256084[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(16773)}), listed({Value(0.4), TX(16901)}), listed({Value(1.0), TX(16902)})}; invoke(t256083, NM(201), SITE(168204), t256084, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t256081, NM(768), SITE(168205), t256082, uint32_t(4)); }); });
(void)({ const Value t256085 = p3_100657; ({ const Value t256086[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(16903), G.INK20_5150, Value(0.0014)}; invoke(t256085, NM(599), SITE(168206), t256086, uint32_t(7)); }); });
(void)({ const Value t256087 = p3_100657; ({ const Value t256088[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(16777), Value(0.0)}; invoke(t256087, NM(599), SITE(168207), t256088, uint32_t(6)); }); });
return undefined;
}
// lit6 162015
Value f19231(Value u_100754, Value v_100755, Value rx_100756, Value ry_100757, Value col_100758, double al_100759, Value y_100746, double X02_100739, Value g_100727, double X_100734, double n3_100742, double Y02_100740, double Y_100735) { 
return ({ double t256343 = ((((X02_100739 + (num(u_100754) * num(g_100727))) - X_100734) / n3_100742) + 1.0); double t256344 = ((((Y02_100740 - (num(v_100755) * num(g_100727))) - Y_100735) / n3_100742) + 1.0); double t256345 = ((num(rx_100756) * num(g_100727)) / n3_100742); f1710(y_100746, Value(t256343), Value(t256344), Value(t256345), Value(((num(ry_100757) * num(g_100727)) / n3_100742)), col_100758, Value(al_100759)); });
}
// function 162634
Value w19319(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101105 = c.fn->held_()[0];  Value p2_101115 = c[0]; 
(void)({ const Value t257120[] = {p2_101115}; call(G.bench_1368, undefined, t257120, uint32_t(1)); });
(void)({ const Value t257121 = p2_101115; ({ const Value t257122[] = {Value(0.5), Value(0.88), Value(function(w19320, "", 1, {q2_101105}, 2)), Value(0.0), Value(0.72)}; invoke(t257121, NM(410), SITE(168700), t257122, uint32_t(5)); }); });
(void)({ const Value t257123 = p2_101115; ({ const Value t257124[] = {Value(1.2), Value(0.88), Value(function(w19321, "", 1, {}, 2))}; invoke(t257123, NM(410), SITE(168701), t257124, uint32_t(3)); }); });
return undefined;
}
// function 163389
Value w19448(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101441 = c[0]; 
(void)({ const Value t258062 = p2_101441; ({ const Value t258063[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t258062, NM(289), SITE(169048), t258063, uint32_t(4)); }); });
(void)({ const Value t258064 = p2_101441; ({ const Value t258065[] = {Value(0.0), Value(0.0), Value(0.058), TX(3929), G.INK21_5172, Value(0.004)}; invoke(t258064, NM(94), SITE(169049), t258065, uint32_t(6)); }); });
(void)({ const Value t258066 = p2_101441; ({ const Value t258067[] = {Value(0.0), Value(0.0), Value(0.047), TX(17143), G.INK21_5172, Value(0.002)}; invoke(t258066, NM(94), SITE(169050), t258067, uint32_t(6)); }); });
(void)({ const Value t258068 = p2_101441; ({ const Value t258069[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(3929), Value(0.013)}; invoke(t258068, NM(158), SITE(169051), t258069, uint32_t(7)); }); });
(void)({ const Value t258070 = p2_101441; ({ const Value t258071[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(17144), Value(0.004)}; invoke(t258070, NM(158), SITE(169052), t258071, uint32_t(7)); }); });
return undefined;
}
// over 164705
Value w19648(const Call& c) { (void)c;     Value p_102039 = c[0]; Value t_102040 = c[1]; Value q3_102041 = c[2]; 
if (truthy(({ const Value t259636 = ({ const Value t259630 = q3_102041; ({ const Value t259631[] = {TX(14886), Value(18.0)}; invoke(t259630, NM(3893), SITE(169836), t259631, uint32_t(2)); }); }); !truthy(t259636) ? t259636 : Value(equal(({ Value t259633; t259633 = ({ const Value t259635 = ({ const Value t259634 = get(q3_102041, NM(274), SITE(169837)); if (t259634.none()) goto L259632; get(t259634, NM(166), SITE(169838)); }); if (t259635.none()) goto L259632; get(t259635, NM(424), SITE(169839)); }); L259632: t259633; }), TX(2867))); }))) {
{
(void)({ const Value t259637 = p_102039; ({ const Value t259638[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t259637, NM(288), SITE(169840), t259638, uint32_t(6)); }); });
(void)({ const Value t259639 = p_102039; ({ const Value t259640[] = {Value(6.95), Value(0.8), Value(0.07), TX(16766), Value(0.0)}; invoke(t259639, NM(94), SITE(169841), t259640, uint32_t(5)); }); });
}
}
(void)({ const Value t259641 = p_102039; ({ const Value t259642[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t259641, NM(288), SITE(169842), t259642, uint32_t(5)); }); });
return undefined;
}
// function 165796
Value w19866(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102710 = c[0]; 
(void)({ const Value t261256 = p3_102710; ({ const Value t261257[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(16474), G.INK22_5224, Value(0.002)}; invoke(t261256, NM(94), SITE(170601), t261257, uint32_t(6)); }); });
(void)({ const Value t261258 = p3_102710; ({ const Value t261259[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(17682), G.INK22_5224, Value(0.001)}; invoke(t261258, NM(94), SITE(170602), t261259, uint32_t(6)); }); });
(void)({ const Value t261260 = p3_102710; ({ const Value t261261[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(16474), G.INK22_5224, Value(0.0018)}; invoke(t261260, NM(584), SITE(170603), t261261, uint32_t(4)); }); });
for (Walk t261262(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t261262.next();) { Value b_102711 = t261262.now();
(void)({ const Value t261263 = p3_102710; ({ const Value t261264[] = {listed({listed({Value(0.008), b_102711}), listed({Value(0.016), Value((num(b_102711) - 0.004))}), listed({Value(0.008), Value((num(b_102711) - 0.009))})}), TX(16474), G.INK22_5224, Value(0.0014)}; invoke(t261263, NM(584), SITE(170604), t261264, uint32_t(4)); }); });
}
return undefined;
}
// function 165853
Value w19874(const Call& c) { (void)c;     Value a2_102727 = c[0]; Value b_102728 = c[1]; 
return Value(({ Value t261326 = element(a2_102727, 0.0); (num(t261326) - num(element(b_102728, 0.0))); }));
}
// function 166716
Value w20026(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_103028 = c.fn->held_()[0];   
return ({ const Value t262662 = ({ const Value t262660 = get(g_103028, NM(1902), SITE(172138)); ({ const Value t262661[] = {Value(function(w20027, "", 1, {self}, 2))}; invoke(t262660, NM(41), SITE(172139), t262661, uint32_t(1)); }); }); ({ const Value t262663[] = {TX(26)}; invoke(t262662, NM(42), SITE(172140), t262663, uint32_t(1)); }); });
}
// feel 166807
Value w20068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_103129 = c[0]; 
Value n3_103130 = ({ const Value t262912[] = {made(SHAPE(759), {get(f3_103129, NM(150), SITE(172354))})}; call(G.feelAt_4520, undefined, t262912, uint32_t(1)); }); Value l_103131 = element(G.FEEL_4519, n3_103130); Value x_103132 = ({ Value t262913 = G.FEEL_4519; element(t262913, add(n3_103130, Value(1.0))); }); double up6_103133 = (looseEqual(get(f3_103129, NM(1182), SITE(172357)), null) ? 0.0 : ({ double t262914 = std::floor(num(get(f3_103129, NM(150), SITE(172355)))); (t262914 - std::floor(num(get(f3_103129, NM(1182), SITE(172356))))); }));
return glue({TX(17902), ((up6_103133 > 0.0) ? glue({TX(17903), Value(up6_103133), TX(17702)}) : TX(26)), TX(17904), Value(std::floor(num(get(f3_103129, NM(150), SITE(172358))))), TX(17905), ({ const Value t262915[] = {get(l_103131, NM(376), SITE(172359))}; call(G.h3_5297, undefined, t262915, uint32_t(1)); }), TX(17906), (looseEqual(get(f3_103129, NM(1182), SITE(172360)), null) ? TX(26) : TX(2747)), TX(17907), get(f3_103129, NM(150), SITE(172361)), TX(17908), (looseEqual(get(f3_103129, NM(1182), SITE(172363)), null) ? TX(26) : glue({TX(17909), get(f3_103129, NM(1182), SITE(172362)), TX(17908)})), ({ const Value t262920 = ({ const Value t262918 = ({ const Value t262916 = G.FEEL_4519; ({ const Value t262917[] = {Value(1.0)}; invoke(t262916, NM(197), SITE(172364), t262917, uint32_t(1)); }); }); ({ const Value t262919[] = {Value(function(w20069, "", 1, {}, 2))}; invoke(t262918, NM(41), SITE(172365), t262919, uint32_t(1)); }); }); ({ const Value t262921[] = {TX(26)}; invoke(t262920, NM(42), SITE(172366), t262921, uint32_t(1)); }); }), TX(17910), ({ const Value t262922[] = {get(l_103131, NM(1931), SITE(172367))}; call(G.h3_5297, undefined, t262922, uint32_t(1)); }), TX(4684), (truthy(x_103132) ? glue({TX(17911), get(x_103132, NM(6), SITE(172368)), TX(17912), ({ const Value t262923[] = {({ Value t262927 = ({ const Value t262924 = element(get(x_103132, NM(1931), SITE(172369)), 0.0); invoke(t262924, NM(1930), SITE(172370), nullptr, uint32_t(0)); }); add(t262927, ({ const Value t262925 = get(x_103132, NM(1931), SITE(172371)); ({ const Value t262926[] = {Value(1.0)}; invoke(t262925, NM(197), SITE(172372), t262926, uint32_t(1)); }); })); })}; call(G.h3_5297, undefined, t262923, uint32_t(1)); }), TX(4684)}) : TX(26)), TX(4638)});
}
// table 166845
Value w20096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103182 = c[0]; 
return made(SHAPE(2790), {TX(15770), listed({TX(2793)}), glue({TX(17834), ({ const Value t263058[] = {get(v_103182, NM(60), SITE(172537))}; call(G.h3_5297, undefined, t263058, uint32_t(1)); }), TX(4684), ({ const Value t263061 = ({ const Value t263059 = get(v_103182, NM(1526), SITE(172538)); ({ const Value t263060[] = {Value(function(w20097, "", 1, {}, 2))}; invoke(t263059, NM(41), SITE(172539), t263060, uint32_t(1)); }); }); ({ const Value t263062[] = {TX(26)}; invoke(t263061, NM(42), SITE(172540), t263062, uint32_t(1)); }); }), ({ const Value t263065 = ({ const Value t263063 = get(v_103182, NM(1906), SITE(172541)); ({ const Value t263064[] = {Value(function(w20099, "", 1, {self}, 2))}; invoke(t263063, NM(41), SITE(172542), t263064, uint32_t(1)); }); }); ({ const Value t263066[] = {TX(26)}; invoke(t263065, NM(42), SITE(172543), t263066, uint32_t(1)); }); })})});
}
// function 167993
Value w20243(const Call& c) { (void)c;   const Value e_103337 = c.fn->held_()[0];   
return ({ const Value t263939 = get(e_103337, NM(43), SITE(173336)); ({ const Value t263940[] = {TX(3064)}; invoke(t263939, NM(2330), SITE(173337), t263940, uint32_t(1)); }); });
}
// function 168220
Value w20277(const Call& c) { (void)c;     Value c2_103379 = c[0]; 
return glue({TX(13623), ({ const Value t264082 = c2_103379; ({ const Value t264083[] = {Value(0.0)}; invoke(t264082, NM(132), SITE(173493), t264083, uint32_t(1)); }); }), TX(1378)});
}
// function 168229
Value w20284(const Call& c) { Globals& G = *now_; (void)c;     Value l_103387 = c[0]; Value n3_103388 = c[1]; 
return glue({TX(18159), n3_103388, TX(4686), (equal(n3_103388, get(G.S36_5332, NM(401), SITE(173550))) ? TX(2400) : TX(26)), TX(17695), get(l_103387, NM(18), SITE(173551)), (truthy(({ const bool t264132 = equal(n3_103388, get(G.S36_5332, NM(401), SITE(173552))); !t264132 ? Value(t264132) : lengthOf(({ const Value t264131[] = {n3_103388, call(G.ruled2_5386, undefined, nullptr, uint32_t(0))}; call(G.changed_3823, undefined, t264131, uint32_t(2)); }), SITE(173553)); })) ? TX(18160) : TX(26)), TX(14094), get(l_103387, NM(204), SITE(173554)), TX(17824)});
}
// function 168952
Value w20458(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_5388, undefined, nullptr, uint32_t(0));
}
// aBoost 169026
Value w20492(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_5419, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_5332, NM(1001), SITE(174402)), TX(15)) && equal(call(G.phase_5434, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_5422, undefined, nullptr, uint32_t(0));
} else {
(void)f5846(Value(true));
}
return undefined;
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)w8, "roadshape.js:70 function"},
{(const void*)f41, "townfolk.js:62 disc"},
{(const void*)w76, "leafwork.js:17 function"},
{(const void*)w87, "leafwork.js:35 function"},
{(const void*)w107, "germanykit.js:19 flood"},
{(const void*)w113, "germanykit.js:28 truss"},
{(const void*)w150, "waterface.js:36 function"},
{(const void*)f206, "alpsview.js:27 Y"},
{(const void*)f260, "germanyland.js:144 r"}, {(const void*)w260, "germanyland.js:144 r"},
{(const void*)w323, "road.js:161 function"},
{(const void*)w332, "road.js:26 function"},
{(const void*)f339, "road.js:32 prev"},
{(const void*)f453, "roadcars.js:135 under"},
{(const void*)f454, "roadcars.js:137 pool4"},
{(const void*)w510, "figure.js:170 function"},
{(const void*)w590, "figure.js:202 probe"},
{(const void*)w642, "fauna.js:199 function"},
{(const void*)w763, "roadstop.js:29 function"},
{(const void*)w790, "roadstop.js:72 function"},
{(const void*)g862, "stationlocal.js:57 function"}, {(const void*)w862, "stationlocal.js:57 function"},
{(const void*)g940, "stationlocal.js:109 function"}, {(const void*)w940, "stationlocal.js:109 function"},
{(const void*)w946, "stationlocal.js:109 function"},
{(const void*)w1205, "stationrest.js:45 function"},
{(const void*)w1314, "stationmoonrest.js:40 function"},
{(const void*)w1355, "stationmoon.js:16 function"},
{(const void*)f1507, "carvents.js:45 ink"},
{(const void*)f1606, "carart.js:1368 sweep"},
{(const void*)w1725, "shopwrecks.js:31 function"},
{(const void*)w1796, "roadpaint.js:22 function"},
{(const void*)f1824, "roadpaint.js:60 strong"},
{(const void*)f1831, "roadpaint.js:64 some2"},
{(const void*)w1851, "roadpaint.js:75 function"},
{(const void*)f2178, "roadview.js:181 sees3"},
{(const void*)w2335, "nevadaview.js:77 function"},
{(const void*)f2362, "nevadaview.js:130 all6"},
{(const void*)w2528, "africahouses.js:31 back"},
{(const void*)f2608, "africamarket.js:64 dark4"},
{(const void*)f2621, "africamarket.js:90 mat5"}, {(const void*)w2621, "africamarket.js:90 mat5"},
{(const void*)f2911, "floridacity.js:28 r"},
{(const void*)w3013, "mooncity.js:106 function"},
{(const void*)w3092, "mooncity.js:180 function"},
{(const void*)w3185, "moonlockview.js:42 function"},
{(const void*)f3207, "moonlockview.js:99 slab"},
{(const void*)w3223, "moonlockview.js:127 function"},
{(const void*)f3355, "japantokyo.js:72 half5"},
{(const void*)w3487, "japansights.js:21 function"},
{(const void*)w3749, "sites.js:335 function"},
{(const void*)w3803, "stop.js:55 function"},
{(const void*)w3836, "form3.js:78 function"},
{(const void*)w3859, "form3.js:132 function"},
{(const void*)w4087, "meet.js:127 function"},
{(const void*)f4122, "tokyo.js:36 quad2"},
{(const void*)w4124, "tokyo.js:36 function"},
{(const void*)w4197, "skin.js:22 function"},
{(const void*)w4352, "solid.js:103 function"},
{(const void*)w4426, "traffic.js:350 function"},
{(const void*)f4462, "out.js:79 s2"},
{(const void*)w4513, "fork.js:14 function"},
{(const void*)w4543, "crash.js:132 function"},
{(const void*)w4661, "builder.js:127 function"},
{(const void*)w4751, "story.js:567 function"},
{(const void*)w4767, "story.js:536 function"},
{(const void*)w4828, "career.js:348 pjob"},
{(const void*)w4840, "career.js:375 function"},
{(const void*)f4864, "career.js:451 leftovers"},
{(const void*)w4939, "career.js:797 function"},
{(const void*)w4972, "career.js:855 function"},
{(const void*)w5078, "shoprudy.js:40 function"},
{(const void*)w5170, "shopollie.js:65 function"},
{(const void*)f5229, "shopollie.js:168 act3"}, {(const void*)w5229, "shopollie.js:168 act3"},
{(const void*)w5246, "shopdrive.js:35 function"},
{(const void*)w5365, "shopshed.js:123 function"},
{(const void*)w5488, "shopshed.js:263 fx"},
{(const void*)f5501, "shopshed.js:276 roll4"},
{(const void*)w5558, "shopacts.js:18 at"},
{(const void*)f5830, "main.js:118 rivalNow"},
{(const void*)f5841, "main.js:202 set7"}, {(const void*)w5841, "main.js:202 set7"},
{(const void*)f5842, "main.js:203 at14"},
{(const void*)f5861, "main.js:406 go2"}, {(const void*)w5861, "main.js:406 go2"},
{(const void*)w5917, "report.js:18 function"},
{(const void*)w6015, "motion.js:116 near"},
{(const void*)w6028, "units.js:22 num"},
{(const void*)w6069, "draw.js:111 function"},
{(const void*)w6073, "draw.js:119 function"},
{(const void*)w6182, "dials2.js:87 back"},
{(const void*)w6187, "dials2.js:98 back"},
{(const void*)w6200, "dials2.js:144 back"},
{(const void*)w6217, "dials2.js:186 function"},
{(const void*)w6221, "dials2.js:199 live"},
{(const void*)w6436, "dials.js:259 back"},
{(const void*)w6527, "dials.js:387 live"},
{(const void*)w6617, "germanykit.js:5 snowOn"},
{(const void*)w6627, "form.js:21 less"},
{(const void*)w6725, "germanyview.js:92 function"},
{(const void*)w6727, "germanyview.js:93 function"},
{(const void*)w6739, "germanchurches.js:7 cross"},
{(const void*)f6806, "germanydom.js:66 p"},
{(const void*)f6813, "germanydom.js:81 dep"},
{(const void*)f6832, "alpsview.js:33 q2"},
{(const void*)w6881, "alpsview.js:95 fences"},
{(const void*)w7116, "germanyregions.js:33 species"},
{(const void*)w7132, "germanylittles.js:10 bed"},
{(const void*)w7134, "germanylittles.js:12 inside2"},
{(const void*)w7165, "germanylittles.js:71 disc"},
{(const void*)w7174, "germanylittles.js:91 carriage"},
{(const void*)w7346, "roadfast.js:78 function"},
{(const void*)w7513, "traffic.js:146 lanes"},
{(const void*)w7595, "figure.js:78 punch"},
{(const void*)w7645, "figure.js:129 overone"},
{(const void*)w7836, "roadstop.js:60 lampOn"},
{(const void*)w7837, "roadstop.js:73 flat"},
{(const void*)w7856, "roadstop.js:119 function"},
{(const void*)w7880, "roadstop.js:159 function"},
{(const void*)w7929, "stationlocal.js:32 table3"},
{(const void*)g7986, "stationplays.js:82 function"}, {(const void*)w7986, "stationplays.js:82 function"},
{(const void*)w8093, "stationlife.js:72 view"},
{(const void*)w8108, "stationlife.js:94 leave"},
{(const void*)w8124, "stationlife.js:105 front"},
{(const void*)w8205, "stationlife.js:198 function"},
{(const void*)w8210, "stationlife.js:206 function"},
{(const void*)w8230, "stationlife.js:226 clothes"},
{(const void*)w8321, "roadsky.js:74 biplane"},
{(const void*)w8324, "roadsky.js:79 blink"},
{(const void*)w8327, "africabeasts.js:9 dots"},
{(const void*)w8345, "roadherd.js:22 function"},
{(const void*)f8353, "roadherd.js:50 near13"},
{(const void*)w8380, "bodylight.js:6 function"},
{(const void*)w8527, "shopthings.js:1 mug"},
{(const void*)w8578, "roadage.js:76 function"},
{(const void*)w8584, "roadage.js:81 function"},
{(const void*)w8609, "roadage.js:113 function"},
{(const void*)w8685, "cloudpaint.js:155 frac"},
{(const void*)w8748, "weather.js:49 put"},
{(const void*)w8787, "wild.js:27 constructor"},
{(const void*)w8793, "wild.js:45 fly"},
{(const void*)w8844, "wild.js:135 function"},
{(const void*)w8865, "weatherview.js:27 heavyOf"},
{(const void*)w8868, "weatherview.js:32 begin"},
{(const void*)w9024, "shopthings.js:135 function"},
{(const void*)w9066, "shopwrecks.js:84 still"},
{(const void*)f9105, "roaddust.js:28 due2"},
{(const void*)w9127, "skytable.js:5 un"},
{(const void*)w9197, "roadview.js:85 stage"},
{(const void*)w9306, "alpssights.js:100 cliffabbey"},
{(const void*)w9425, "alpsregions.js:8 regions4"},
{(const void*)f9470, "alpslittles.js:47 r"},
{(const void*)w9521, "tow.js:4 P23"},
{(const void*)w9578, "nevadaview.js:150 shown"},
{(const void*)w9591, "nevadaview.js:190 city"},
{(const void*)w9595, "nevadaview.js:202 ranch"},
{(const void*)w9709, "nevadaland.js:26 blob"},
{(const void*)w9800, "nevadathird.js:4 dusk3"},
{(const void*)w9819, "nevadasights.js:8 function"},
{(const void*)w9913, "nevadasights.js:123 hangars"},
{(const void*)f9958, "nevadalittles.js:9 L3"},
{(const void*)w9971, "nevadalittles.js:19 function"},
{(const void*)w10061, "nevadalittles.js:132 basesign"},
{(const void*)w10073, "nevadalittles.js:144 minerstatue"},
{(const void*)w10105, "nevadalittles.js:186 rvbreak"},
{(const void*)w10140, "nevadacity.js:64 lightvault"},
{(const void*)w10178, "nevada.js:4 warm9"},
{(const void*)w10232, "africaplants.js:32 marula"},
{(const void*)f10299, "africalittles.js:39 r"},
{(const void*)w10332, "africalittles.js:63 busstop"},
{(const void*)f10489, "stalls.js:22 up6"},
{(const void*)w10500, "stalls.js:38 board5"},
{(const void*)w10550, "africamarket.js:41 oranges"},
{(const void*)w10621, "asiaview.js:53 reed"},
{(const void*)w10718, "asiaview.js:356 lookout"},
{(const void*)w10763, "asiaplaces.js:85 louvre"},
{(const void*)w10828, "asiaplaces.js:218 verge3"},
{(const void*)w10932, "africaplaces.js:174 bandas"},
{(const void*)w10982, "africa.js:8 function"},
{(const void*)w11016, "africa.js:75 species"},
{(const void*)w11092, "asiabazaar.js:52 function"},
{(const void*)w11111, "asiabazaar.js:75 tapthe"},
{(const void*)w11254, "floridaview.js:188 blimp"},
{(const void*)w11404, "floridaplaces.js:158 buildsite"},
{(const void*)w11423, "floridaplaces.js:174 function"},
{(const void*)w11529, "floridaplaces.js:282 ghostwalk"},
{(const void*)w11575, "floridacity.js:60 function"},
{(const void*)w11682, "moonplace.js:48 massifAt"},
{(const void*)w11689, "moonstamp.js:14 path"},
{(const void*)f11709, "moonstamp.js:56 r"},
{(const void*)w11790, "moontown.js:74 ball2"},
{(const void*)w11810, "moontown.js:100 crates"},
{(const void*)w11832, "mooncity.js:5 hx5"},
{(const void*)w11866, "mooncity.js:89 FOUNTAIN"},
{(const void*)w11965, "moonsights.js:5 standing"},
{(const void*)w12007, "moonstation.js:64 function"},
{(const void*)w12187, "japankit.js:105 function"},
{(const void*)w12259, "japantowns.js:12 bays"},
{(const void*)w12272, "japansights.js:11 goes"},
{(const void*)w12304, "japanplaces.js:37 function"},
{(const void*)w12334, "japanplaces.js:68 brewery"},
{(const void*)w12346, "japanplaces.js:77 zengarden"},
{(const void*)w12393, "japanlittles.js:40 neon"},
{(const void*)w12513, "japancars.js:37 function"},
{(const void*)w12619, "stamps.js:39 sheetOf"},
{(const void*)f12748, "sites.js:67 P14"},
{(const void*)w12776, "sites.js:109 tractor"},
{(const void*)w12780, "sites.js:115 container"},
{(const void*)f12796, "sites.js:137 each4"},
{(const void*)w12821, "sites.js:155 rope2"},
{(const void*)w12882, "alive.js:8 list"},
{(const void*)w12988, "moon.js:67 function"},
{(const void*)w13054, "moon.js:116 function"},
{(const void*)f13055, "moon.js:118 V3"},
{(const void*)w13087, "moon.js:140 function"},
{(const void*)w13136, "moon.js:150 rails"},
{(const void*)w13149, "moon.js:155 function"},
{(const void*)w13161, "moon.js:168 function"},
{(const void*)w13296, "loose.js:28 travel"},
{(const void*)w13343, "skyline.js:10 function"},
{(const void*)w13385, "scene.js:61 colours"},
{(const void*)w13460, "scene.js:108 function"},
{(const void*)w13528, "scene.js:183 function"},
{(const void*)w13555, "scene.js:214 S37"},
{(const void*)w13688, "traffic.js:6 N4"},
{(const void*)w13767, "traffic.js:181 back"},
{(const void*)w13806, "traffic.js:257 first"},
{(const void*)w13879, "traffic.js:366 first"},
{(const void*)w13931, "traffic.js:467 nose"},
{(const void*)w13954, "traffic.js:500 back"},
{(const void*)w13992, "traffic.js:574 back"},
{(const void*)w14020, "traffic.js:619 back"},
{(const void*)w14083, "eight.js:13 function"},
{(const void*)w14086, "eight.js:15 hull4"},
{(const void*)w14094, "eight.js:79 bonnet"},
{(const void*)w14156, "young.js:6 list"},
{(const void*)f14160, "young.js:7 D9"},
{(const void*)w14178, "young.js:22 function"},
{(const void*)w14209, "young.js:256 dash"},
{(const void*)w14236, "young.js:524 bonnet"},
{(const void*)w14269, "street.js:5 sec2"},
{(const void*)f14304, "street.js:277 f3"},
{(const void*)f14385, "icons.js:365 box10"},
{(const void*)f14452, "cars3.js:290 X"},
{(const void*)w14461, "cars3.js:378 dash"},
{(const void*)w14481, "cars2.js:122 bonnet"},
{(const void*)f14658, "out.js:45 ring6"},
{(const void*)f14661, "out.js:54 P14"},
{(const void*)w14718, "mirror.js:23 clear"},
{(const void*)w14738, "ride.js:1 warm"},
{(const void*)w14840, "others.js:34 function"},
{(const void*)w14843, "others.js:37 function"},
{(const void*)w14904, "view.js:24 wire"},
{(const void*)w15029, "clocks.js:208 function"},
{(const void*)w15131, "room.js:68 function"},
{(const void*)w15267, "glass.js:21 function"},
{(const void*)w15404, "scene.js:404 fetchCap"},
{(const void*)w15421, "scene.js:518 beam"},
{(const void*)w15520, "ride.js:8 constructor"},
{(const void*)w15642, "garage.js:31 at14"},
{(const void*)f15645, "garage.js:34 move3"},
{(const void*)w15657, "garage.js:46 function"},
{(const void*)w15741, "crowd.js:207 stir"},
{(const void*)w15983, "surroundlife.js:192 function"},
{(const void*)w16089, "surround.js:92 function"},
{(const void*)w16092, "surround.js:95 function"},
{(const void*)w16142, "surround.js:148 function"},
{(const void*)w16165, "surround.js:164 function"},
{(const void*)w16235, "surround.js:253 do"},
{(const void*)w16258, "station.js:13 landOf2"},
{(const void*)w16293, "station.js:99 function"},
{(const void*)w16457, "announcer.js:90 function"},
{(const void*)w16502, "stage.js:60 function"},
{(const void*)w16532, "stage.js:121 function"},
{(const void*)w16544, "stage.js:149 blower"},
{(const void*)f16627, "venue.js:116 lane3"},
{(const void*)w16693, "echo.js:8 deep3"},
{(const void*)w16760, "tour.js:112 arrow"},
{(const void*)w16850, "pad.js:58 menu"},
{(const void*)w16967, "story.js:208 then"},
{(const void*)w17021, "story.js:293 act"},
{(const void*)w17057, "story.js:358 ask"},
{(const void*)w17120, "story.js:482 function"},
{(const void*)w17339, "career.js:469 text"},
{(const void*)w17381, "career.js:525 inspect"},
{(const void*)w17394, "career.js:530 function"},
{(const void*)w17404, "career.js:540 look"},
{(const void*)w17457, "career.js:602 buyback"},
{(const void*)w17475, "career.js:615 net3"},
{(const void*)w17553, "career.js:913 function"},
{(const void*)w17896, "shopollie.js:1 things"},
{(const void*)w18051, "shopollie.js:186 function"},
{(const void*)w18150, "shophome.js:5 function"},
{(const void*)w18173, "shophome.js:33 shell4"},
{(const void*)w18319, "shopshed.js:57 function"},
{(const void*)w18329, "shopshed.js:66 state"},
{(const void*)w18348, "shopshed.js:94 what"},
{(const void*)w18407, "shopshed.js:204 X"},
{(const void*)w18439, "shopacts.js:169 view"},
{(const void*)w18471, "shoplife.js:23 at"},
{(const void*)w18584, "shoplife.js:67 season4"},
{(const void*)w18593, "shopvoice.js:33 set"},
{(const void*)w18820, "shopdeal.js:38 card"},
{(const void*)w18853, "shopdeal.js:81 leads"},
{(const void*)w18864, "shopdeal.js:107 sold"},
{(const void*)w18878, "shopbig.js:48 function"},
{(const void*)f18881, "shopbig.js:57 f3"},
{(const void*)w18893, "shopbig.js:63 title"},
{(const void*)w19022, "firstplaces.js:162 function"},
{(const void*)w19045, "firstevening.js:47 function"},
{(const void*)w19156, "tin.js:42 busy"},
{(const void*)w19197, "tin.js:106 tin"},
{(const void*)w19216, "lastweek.js:34 function"},
{(const void*)f19231, "lastweek.js:65 lit6"},
{(const void*)w19319, "weekcard.js:99 function"},
{(const void*)w19448, "weekcard.js:182 function"},
{(const void*)w19648, "storyart.js:123 over"},
{(const void*)w19866, "storyart.js:214 function"},
{(const void*)w19874, "storyart.js:226 function"},
{(const void*)w20026, "careerview.js:178 function"},
{(const void*)w20068, "careerview.js:226 feel"},
{(const void*)w20096, "careerview.js:246 table"},
{(const void*)w20243, "main.js:257 function"},
{(const void*)w20277, "main.js:304 function"},
{(const void*)w20284, "main.js:313 function"},
{(const void*)w20458, "main.js:448 function"},
{(const void*)w20492, "main.js:456 aBoost"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
