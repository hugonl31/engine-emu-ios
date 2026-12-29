#include "game.hpp"
// function 557
Value w8(const Call& c) { (void)c;   const Value seed2_6229 = c.fn->held_()[0]; const Value id_6230 = c.fn->held_()[1]; const Value top2_6225 = c.fn->held_()[2]; const Value L2_6231 = c.fn->held_()[3]; const Value out7_6233 = c.fn->held_()[4]; const Value land_6226 = c.fn->held_()[5];  Value q2_6236 = c[0]; Value i_6237 = c[1]; 
Value end_6239 = ({ const Value t78 = ({ Value t76; t76 = ({ const Value t77 = element(top2_6225, add(i_6237, Value(1.0))); if (t77.none()) goto L75; get(t77, NM(0), SITE(35)); }); L75: t76; }); !t78.none() ? t78 : L2_6231; });
if (((!equal(get(q2_6236, NM(18), SITE(36)), TX(6)) && !equal(get(q2_6236, NM(18), SITE(37)), TX(7))) && !equal(get(q2_6236, NM(18), SITE(38)), TX(8)))) {
{
(void)({ const Value t79 = out7_6233; ({ const Value t80[] = {q2_6236}; invoke(t79, NM(5), SITE(39), t80, uint32_t(1)); }); });
return undefined;
}
}
Value all6_6240 = (equal(get(q2_6236, NM(18), SITE(45)), TX(7)) ? listed({listed({TX(9), ({ const Value t81 = get(land_6226, NM(22), SITE(40)); !t81.none() ? t81 : Value((equal(get(land_6226, NM(1), SITE(43)), TX(12)) ? 0.6 : (equal(get(land_6226, NM(1), SITE(42)), TX(11)) ? 0.5 : (equal(get(land_6226, NM(1), SITE(41)), TX(10)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_6236, NM(18), SITE(44)), TX(6)) ? listed({listed({TX(13), Value(0.3)})}) : listed({listed({TX(14), Value(0.4)}), listed({TX(15), Value(0.3)}), listed({TX(16), Value(0.3)})})));
Value u_6241 = f9(0.0, seed2_6229, id_6230, i_6237); Value made4_6242 = (equal(get(q2_6236, NM(18), SITE(46)), TX(7)) ? TX(7) : TX(6));
for (Walk t82(all6_6240); t82.next();) { const Value t83 = listOf(t82.now()); Value k_6244 = element(t83, 0.0); Value p_6245 = element(t83, 1.0);
if (less((u_6241 = Value((num(u_6241) - num(p_6245)))), Value(0.0), 0)) {
{
(void)(made4_6242 = k_6244);
break;
}
}
}
(void)({ const Value t84 = out7_6233; ({ const Value t85[] = {({ Obj* t86 = object(3); copyInto(t86, q2_6236); t86->put(NM(20), made4_6242); t86->put(NM(19), ({ Value t87 = get(q2_6236, NM(19), SITE(47)); add(t87, Value((equal(made4_6242, TX(9)) ? 0.15 : (equal(made4_6242, TX(13)) ? (-0.08) : 0.0)))); })); Value{t86}; })}; invoke(t84, NM(5), SITE(48), t85, uint32_t(1)); }); });
if (equal(get(q2_6236, NM(18), SITE(49)), TX(6))) {
{ Value x_6246 = ({ Value t89 = add(get(q2_6236, NM(0), SITE(50)), Value(1200.0)); add(t89, Value((2500.0 * num(f9(1.0, seed2_6229, id_6230, i_6237))))); }); double k_6247 = 0.0;
for (; ({ Value t90 = x_6246; less(t90, Value((num(end_6239) - 900.0)), 0); }); (k_6247 = (k_6247 + 1.0))) {
{
double len_6248 = (180.0 + (700.0 * num(f9((10.0 + (2.0 * k_6247)), seed2_6229, id_6230, i_6237))));
if (less(f9((11.0 + (2.0 * k_6247)), seed2_6229, id_6230, i_6237), Value(0.45), 0)) {
(void)({ const Value t91 = out7_6233; ({ const Value t92[] = {made(SHAPE(1), {x_6246, TX(6), Value(0.14), TX(13)}), ({ Obj* t93 = object(5); t93->put(NM(0), add(x_6246, Value(len_6248))); copyInto(t93, q2_6236); t93->put(NM(0), add(x_6246, Value(len_6248))); t93->put(NM(20), made4_6242); t93->put(NM(19), get(q2_6236, NM(19), SITE(51))); Value{t93}; })}; invoke(t91, NM(5), SITE(52), t92, uint32_t(2)); }); });
}
(void)(x_6246 = ({ Value t94 = x_6246; add(t94, Value(((len_6248 + 1800.0) + (3500.0 * num(f9((12.0 + (2.0 * k_6247)), seed2_6229, id_6230, i_6237)))))); }));
}
} }
}
return undefined;
}
// function 8056
Value w84(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_6678 = c.fn->held_()[0]; const Value sh2_6673 = c.fn->held_()[1]; const Value out7_6676 = c.fn->held_()[2]; const double s2_6674 = num(c.fn->held_()[3]);  Value l_6789 = c[0]; Value n3_6790 = c[1]; 
const Value t813 = listOf(({ const Value t812[] = {listed({l_6789})}; call(G.box_256, undefined, t812, uint32_t(1)); })); Value a2_6791 = element(t813, 0.0); Value b_6792 = element(t813, 1.0); Value d_6793 = element(t813, 2.0); Value e_6794 = element(t813, 3.0); double k_6795 = Jmax(6.0, Jround(((num(b_6792) - num(a2_6791)) / 0.05))); Value T4_6796 = Value(array()); Value U2_6797 = Value(array());
{ double i_6799 = 0.0;
for (; (i_6799 <= k_6795); (i_6799 = (i_6799 + 1.0))) {
{
Value x_6800 = ({ const Value t815[] = {a2_6791, b_6792, Value((0.03 + ((0.94 * i_6799) / k_6795)))}; call(G.mix_26, undefined, t815, uint32_t(3)); }); Value g_6801 = ({ const Value t816[] = {listed({l_6789}), x_6800, Value(0.0)}; call(G.span2_257, undefined, t816, uint32_t(3)); });
if (truthy(({ const Value t818 = g_6801; !truthy(t818) ? t818 : Value(({ Value t817 = element(g_6801, 1.0); less(t817, add(low9_6678, Value(0.12)), 1); })); }))) {
{
double v_6802 = ({ Value t820 = element(g_6801, 0.0); double t821 = ({ Value t819 = element(g_6801, 1.0); (num(t819) - ((num(e_6794) - num(d_6793)) * 0.9)); }); Jmax(Jmax(num(t820), t821), num((truthy(get(sh2_6673, NM(184), SITE(563))) ? Value(0.0) : add(low9_6678, Value(0.1))))); });
(void)({ const Value t822 = T4_6796; ({ const Value t823[] = {listed({x_6800, element(g_6801, 1.0), Value((num(element(g_6801, 1.0)) - v_6802))})}; invoke(t822, NM(5), SITE(564), t823, uint32_t(1)); }); });
(void)({ const Value t824 = U2_6797; ({ const Value t825[] = {listed({x_6800, Value(v_6802)})}; invoke(t824, NM(5), SITE(565), t825, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T4_6796, SITE(566)), Value(4.0), 0)) {
return undefined;
}
Value dark4_6798 = ({ const Value t826 = U2_6797; ({ const Value t827[] = {Value(function(w85, "", 2, {}, 2))}; invoke(t826, NM(41), SITE(567), t827, uint32_t(1)); }); });
{ Value i_6805 = lengthOf(U2_6797, SITE(568));
for (; truthy(({ const double t829 = num(i_6805); i_6805 = Value((t829 - 1.0)); t829; })); ) {
(void)({ const Value t830 = dark4_6798; ({ const Value t831[] = {listed({element(element(U2_6797, i_6805), 0.0), ({ Value t835 = element(element(U2_6797, i_6805), 1.0); add(t835, Value(({ double t834 = ({ Value t832 = element(element(T4_6796, i_6805), 2.0); (num(t832) * (truthy(double(i32(num(i_6805)) & i32(1.0))) ? 0.46 : 0.28)); }); (t834 * (0.8 + (0.4 * num(f77(({ double t833 = (num(n3_6790) * 40.0); add(Value(t833), i_6805); }), 4.0, s2_6674))))); }))); })})}; invoke(t830, NM(5), SITE(569), t831, uint32_t(1)); }); });
} }
(void)({ const Value t836 = get(out7_6676, NM(179), SITE(570)); ({ const Value t837[] = {dark4_6798}; invoke(t836, NM(5), SITE(571), t837, uint32_t(1)); }); });
for (Walk t838(listed({Value(0.0), Value(1.0)})); t838.next();) { Value o_6806 = t838.now();
{
double from3_6807 = (truthy(o_6806) ? std::floor((num(lengthOf(T4_6796, SITE(572))) * 0.3)) : 0.0); Value to_6808 = (truthy(o_6806) ? lengthOf(T4_6796, SITE(573)) : Value(std::ceil((num(lengthOf(T4_6796, SITE(574))) * 0.7)))); Value q2_6809 = ({ const Value t839 = T4_6796; ({ const Value t840[] = {Value(from3_6807), to_6808}; invoke(t839, NM(187), SITE(575), t840, uint32_t(2)); }); }); Value l2_6810 = ({ const Value t841 = q2_6809; ({ const Value t842[] = {Value(function(w86, "", 1, {}, 2))}; invoke(t841, NM(41), SITE(576), t842, uint32_t(1)); }); });
{ Value i_6812 = lengthOf(q2_6809, SITE(577));
for (; truthy(({ const double t844 = num(i_6812); i_6812 = Value((t844 - 1.0)); t844; })); ) {
(void)({ const Value t845 = l2_6810; ({ const Value t846[] = {listed({element(element(q2_6809, i_6812), 0.0), Value(({ Value t850 = element(element(q2_6809, i_6812), 1.0); (num(t850) - ({ Value t849 = element(element(q2_6809, i_6812), 2.0); (num(t849) * (truthy(({ const Value t848 = i_6812; !truthy(t848) ? t848 : Value(({ Value t847 = i_6812; less(t847, Value((num(lengthOf(q2_6809, SITE(578))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_6812)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t845, NM(5), SITE(579), t846, uint32_t(1)); }); });
} }
(void)({ const Value t851 = element(get(out7_6676, NM(180), SITE(580)), o_6806); ({ const Value t852[] = {l2_6810}; invoke(t851, NM(5), SITE(581), t852, uint32_t(1)); }); });
}
}
{ double i_6813 = 0.0;
for (; (i_6813 < (k_6795 * 1.5)); (i_6813 = (i_6813 + 1.0))) {
{
Value x_6814 = ({ const Value t854[] = {a2_6791, b_6792, f77(Value(({ double t855 = (num(n3_6790) * 60.0); (t855 + i_6813); })), 5.0, s2_6674)}; call(G.mix_26, undefined, t854, uint32_t(3)); }); Value y_6815 = ({ const Value t856[] = {d_6793, e_6794, f77(Value(({ double t857 = (num(n3_6790) * 60.0); (t857 + i_6813); })), 6.0, s2_6674)}; call(G.mix_26, undefined, t856, uint32_t(3)); }); double q2_6816 = (0.012 + (0.01 * num(f77(Value(i_6813), 7.0, s2_6674))));
if (truthy(({ const Value t859 = ({ const Value t858[] = {l_6789, x_6814, y_6815}; call(G.inside_255, undefined, t858, uint32_t(3)); }); !truthy(t859) ? t859 : Value(less(y_6815, low9_6678, 1)); }))) {
{
Value v_6817 = listed({listed({Value((num(x_6814) - q2_6816)), Value((num(y_6815) - (q2_6816 * 0.6)))}), listed({add(x_6814, Value((q2_6816 * 0.2))), add(y_6815, Value((q2_6816 * 0.9)))}), listed({add(x_6814, Value(q2_6816)), Value((num(y_6815) - (q2_6816 * 0.3)))})});
if (truthy(double(i32(i_6813) & i32(1.0)))) { (void)({ const Value t860 = get(out7_6676, NM(179), SITE(582)); ({ const Value t861[] = {v_6817}; invoke(t860, NM(5), SITE(583), t861, uint32_t(1)); }); });
 } else { (void)({ const Value t862 = element(get(out7_6676, NM(181), SITE(584)), 0.0); ({ const Value t863[] = {v_6817}; invoke(t862, NM(5), SITE(585), t863, uint32_t(1)); }); });
(void)({ const Value t864 = element(get(out7_6676, NM(181), SITE(586)), 1.0); ({ const Value t865[] = {v_6817}; invoke(t864, NM(5), SITE(587), t865, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// shift 8158
Value w93(const Call& c) { (void)c;   Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_6886 = c[0]; Value f3_6887 = c[1]; 
(void)(ox_6881->v = add(ox_6881->v, a2_6886));
(void)call(f3_6887, undefined, nullptr, uint32_t(0));
(void)(ox_6881->v = Value((num(ox_6881->v) - num(a2_6886))));
return undefined;
}
// idOf2 16594
double f321(double j_8661, double i_8662, Box* N8_8268) { 
return ((j_8661 * num(N8_8268->v)) + i_8662);
}
// function 17105
Value w375(const Call& c) { (void)c;     Value R3_8819 = c[0]; 
return ({ const Value t4749 = get(R3_8819, NM(483), SITE(3109)); !t4749.none() ? t4749 : Value((truthy(get(R3_8819, NM(453), SITE(3110))) ? 9.0 : 0.0)); });
}
// function 17236
Value w401(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_8932 = c.fn->held_()[0];  Value i_8945 = c[0]; 
return Value(less(({ Value t4826 = get(i_8945, NM(81), SITE(3166)); add(t4826, get(G.FUEL_530, NM(493), SITE(3167))); }), a2_8932, 1));
}
// all6 21363
Value f457(Value c2_9400, Value Y_9398, double N8_9395, Value bot_9399, Value x02_9396, double SP_9397) { 
(void)({ const Value t6250 = c2_9400; invoke(t6250, NM(132), SITE(4323), nullptr, uint32_t(0)); });
(void)({ const Value t6251 = c2_9400; ({ const Value t6252[] = {f455(0.0, x02_9396, SP_9397), element(Y_9398, 0.0)}; invoke(t6251, NM(139), SITE(4324), t6252, uint32_t(2)); }); });
{ double i_9438 = 1.0;
for (; (i_9438 < N8_9395); (i_9438 = (i_9438 + 1.0))) {
(void)({ const Value t6254 = c2_9400; ({ const Value t6255[] = {f455(i_9438, x02_9396, SP_9397), element(Y_9398, i_9438)}; invoke(t6254, NM(138), SITE(4325), t6255, uint32_t(2)); }); });
} }
(void)({ const Value t6256 = c2_9400; ({ const Value t6257[] = {f455(N8_9395, x02_9396, SP_9397), bot_9399}; invoke(t6256, NM(138), SITE(4326), t6257, uint32_t(2)); }); });
(void)({ const Value t6258 = c2_9400; ({ const Value t6259[] = {f455(0.0, x02_9396, SP_9397), bot_9399}; invoke(t6258, NM(138), SITE(4327), t6259, uint32_t(2)); }); });
(void)({ const Value t6260 = c2_9400; invoke(t6260, NM(137), SITE(4328), nullptr, uint32_t(0)); });
return undefined;
}
// area5 21961
Value f480(Value p_9681, Value col_9682, Value ink_9683, Value c2_9590, bool big3_9603, Value line8_9600, double w_9597, Value got_9617) { if (missing(ink_9683)) ink_9683 = Value(true); 
(void)f469(got_9617, c2_9590, big3_9603, w_9597, line8_9600);
(void)({ const Value t6669 = c2_9590; invoke(t6669, NM(132), SITE(4574), nullptr, uint32_t(0)); });
(void)({ const Value t6670 = p_9681; ({ const Value t6671[] = {Value(function(w481, "", 2, {c2_9590}, 2))}; invoke(t6670, NM(12), SITE(4575), t6671, uint32_t(1)); }); });
(void)({ const Value t6672 = c2_9590; invoke(t6672, NM(137), SITE(4576), nullptr, uint32_t(0)); });
(void)({ const Value t6673 = col_9682; set(c2_9590, NM(49), t6673, SITE(4577)); t6673; });
(void)({ const Value t6674 = c2_9590; invoke(t6674, NM(134), SITE(4578), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6675 = ink_9683; !truthy(t6675) ? t6675 : Value(big3_9603); }))) {
{
(void)({ const Value t6676 = line8_9600; set(c2_9590, NM(131), t6676, SITE(4579)); t6676; });
(void)({ const double t6677 = (0.8 * w_9597); set(c2_9590, NM(135), Value(t6677), SITE(4580)); t6677; });
(void)({ const Value t6678 = c2_9590; invoke(t6678, NM(136), SITE(4581), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w480(const Call& c) { (void)c; const Value c2_9590 = c.fn->held_()[0]; const bool big3_9603 = truthy(c.fn->held_()[1]); const Value line8_9600 = c.fn->held_()[2]; const double w_9597 = num(c.fn->held_()[3]); const Value got_9617 = c.fn->held_()[4]; return Value(f480(c[0], c[1], c[2], c2_9590, big3_9603, line8_9600, w_9597, got_9617)); }
// cig 22340
Value w512(const Call& c) { Globals& G = *now_; (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value time_9749 = c.fn->held_()[4]; const Value disc_9746 = c.fn->held_()[5]; const Value line8_9743 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
(void)({ Value t7038 = listed({listed({x_9750, add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.07)), add(y_9751, Value(0.03))})}); f495(t7038, 0.018, ({ const Value t7037[] = {TX(340)}; call(tint4_9742, undefined, t7037, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7039 = c2_9739; invoke(t7039, NM(54), SITE(4812), nullptr, uint32_t(0)); });
{ double i_9776 = 0.0;
for (; (i_9776 < 4.0); (i_9776 = (i_9776 + 1.0))) {
{
Value u_9777 = f45(time_9749, 0.3, i_9776, Value(4.0), undefined);
(void)({ const double t7041 = (0.22 * (1.0 - num(u_9777))); set(c2_9739, NM(151), Value(t7041), SITE(4813)); t7041; });
(void)({ const Value t7042[] = {({ Value t7045 = add(x_9750, Value(0.08)); add(t7045, Value((0.08 * num(({ const Value t7043[] = {Value(({ double t7044 = (num(u_9777) * 5.0); (t7044 + i_9776); }))}; call(G.sin2_668, undefined, t7043, uint32_t(1)); }))))); }), ({ Value t7046 = add(y_9751, Value(0.05)); add(t7046, Value((num(u_9777) * 0.6))); }), Value((0.03 + (0.07 * num(u_9777)))), ({ const Value t7047[] = {TX(341)}; call(tint4_9742, undefined, t7047, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7042, uint32_t(5)); });
}
} }
(void)({ const Value t7048 = c2_9739; invoke(t7048, NM(61), SITE(4814), nullptr, uint32_t(0)); });
return undefined;
}
// torch 22483
Value w550(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
(void)({ Value t7192 = listed({listed({x_9750, y_9751}), listed({add(x_9750, Value(0.13)), add(y_9751, Value(0.01))})}); f495(t7192, 0.045, ({ const Value t7191[] = {TX(382)}; call(tint4_9742, undefined, t7191, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7193 = c2_9739; invoke(t7193, NM(54), SITE(4836), nullptr, uint32_t(0)); });
(void)({ const double t7194 = 0.13; set(c2_9739, NM(151), Value(t7194), SITE(4837)); t7194; });
(void)({ const Value t7195[] = {listed({listed({add(x_9750, Value(0.14)), add(y_9751, Value(0.03))}), listed({add(x_9750, Value(1.6)), add(y_9751, Value(0.3))}), listed({add(x_9750, Value(1.6)), Value((num(y_9751) - 0.5))}), listed({add(x_9750, Value(0.14)), Value((num(y_9751) - 0.02))})}), ({ const Value t7196[] = {TX(383)}; call(tint4_9742, undefined, t7196, uint32_t(1)); }), Value(false)}; call(area5_9745, undefined, t7195, uint32_t(3)); });
(void)({ const Value t7197 = c2_9739; invoke(t7197, NM(61), SITE(4838), nullptr, uint32_t(0)); });
return undefined;
}
// function 25025
Value w663(const Call& c) { (void)c;   Box* c2_10497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_10509 = c.fn->held_()[1]; Box* A3_10521 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_10502 = c.fn->held_()[3]; const Value f3_10546 = c.fn->held_()[4];  Value g_10547 = c[0]; 
Value k_10548 = c2_10497->v;
(void)(A3_10521->v = (equal(g_10547, c2_10497->v) ? al_10509 : Value(1.0)));
(void)(c2_10497->v = g_10547);
(void)({ const Value t10353 = K_10502; ({ const Value t10354[] = {g_10547}; invoke(t10353, NM(171), SITE(6612), t10354, uint32_t(1)); }); });
(void)call(f3_10546, undefined, nullptr, uint32_t(0));
(void)(c2_10497->v = k_10548);
(void)({ const Value t10355 = K_10502; ({ const Value t10356[] = {k_10548}; invoke(t10355, NM(171), SITE(6613), t10356, uint32_t(1)); }); });
return undefined;
}
// side7 26167
Value f690(double s3_10851, Value R3_10831, Value D9_10835) { Globals& G = *now_; 
Value e_10852 = Value(0.0);
for (Walk t11237(get(R3_10831, NM(231), SITE(7232))); t11237.next();) { const Value t11238 = listOf(t11237.now()); Value x2_10853 = element(t11238, 0.0); Value w_10854 = element(t11238, 2.0);
if (((s3_10851 < 0.0) ? less(x2_10853, D9_10835, 0) : less(add(x2_10853, w_10854), D9_10835, 1))) {
(void)(e_10852 = ({ const Value t11239[] = {e_10852, Value(((s3_10851 < 0.0) ? (num(D9_10835) - num(x2_10853)) : (num(add(x2_10853, w_10854)) - num(D9_10835))))}; call(G.max6_857, undefined, t11239, uint32_t(2)); }));
}
}
return e_10852;
}
// function 26187
Value w692(const Call& c) { (void)c;     Value u_10860 = c[0]; 
return Value(!equal(get(u_10860, NM(107), SITE(7234)), TX(618)));
}
// function 26881
Value w757(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11209 = c.fn->held_()[0]; const Value K_11194 = c.fn->held_()[1]; const Value i_11195 = c.fn->held_()[2]; const Value B8_11222 = c.fn->held_()[3]; const Value T4_11212 = c.fn->held_()[4]; const double x_11223 = num(c.fn->held_()[5]);   
return ({ const Value t12084 = ({ const Value t12083 = get(look7_11209, NM(452), SITE(7758)); truthy(t12083) ? t12083 : G.price_5319; }); ({ const Value t12085[] = {K_11194, i_11195, B8_11222, T4_11212, Value(x_11223)}; call(t12084, undefined, t12085, uint32_t(5)); }); });
}
// function 27579
Value w794(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_11345 = c.fn->held_()[0];  Value B8_11395 = c[0]; 
(void)({ const Value t12498 = B8_11395; ({ const Value t12499[] = {Value((G.SCOPE_902 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t12500[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P14_11345, undefined, t12500, uint32_t(1)); })}; invoke(t12498, NM(227), SITE(8045), t12499, uint32_t(5)); }); });
(void)({ const Value t12501 = B8_11395; ({ const Value t12502[] = {listed({listed({Value((G.SCOPE_902 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_902 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_902 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_902 + 0.3)), Value(1.12)})}), ({ const Value t12503[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P14_11345, undefined, t12503, uint32_t(1)); })}; invoke(t12501, NM(242), SITE(8046), t12502, uint32_t(2)); }); });
return undefined;
}
// function 28418
Value w900(const Call& c) { (void)c;     Value b_11712 = c[0]; 
return ({ const Value t13966 = b_11712; ({ const Value t13967[] = {Value(1.0)}; invoke(t13966, NM(892), SITE(8885), t13967, uint32_t(1)); }); });
}
// function 28715
Value w946(const Call& c) { (void)c;   const Value S37_11804 = c.fn->held_()[0];  Value a2_11807 = c[0]; Value i_11808 = c[1]; 
return ({ const Value t14582 = a2_11807; ({ const Value t14583[] = {Value(({ double t14584 = (num(get(S37_11804, NM(0), SITE(9325))) - 1.4); (t14584 + (num(i_11808) * 1.4)); })), get(S37_11804, NM(74), SITE(9326))}; invoke(t14582, NM(886), SITE(9327), t14583, uint32_t(2)); }); });
}
// function 28762
Value w955(const Call& c) { (void)c;   const Value s2_11817 = c.fn->held_()[0]; const Value S37_11816 = c.fn->held_()[1];  Value c2_11826 = c[0]; 
return ({ const Value t14677 = Value(function(w956, "", 0, {c2_11826, s2_11817, S37_11816}, 0)); call(t14677, undefined, nullptr, uint32_t(0)); });
}
// function 28842
static Sleeper g967(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_11849 = c.fn->held_()[0]; const Value S37_11847 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14852 = e_11849; ({ const Value t14853[] = {add(element(get(S37_11847, NM(288), SITE(9521)), 1.0), Value(5.0)), get(e_11849, NM(74), SITE(9522)), made(SHAPE(169), {Value(0.9)})}; invoke(t14852, NM(886), SITE(9523), t14853, uint32_t(3)); }); })});
(void)({ const bool t14854 = true; set(e_11849, NM(896), Value(t14854), SITE(9524)); t14854; });
co_return undefined;
}
Value w967(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g967(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30384
Value w1161(const Call& c) { (void)c;     Value q2_12276 = c[0]; 
return ({ const Value t18199 = q2_12276; ({ const Value t18200[] = {Value(1.0)}; invoke(t18199, NM(892), SITE(11808), t18200, uint32_t(1)); }); });
}
// function 30688
Value w1193(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12368 = c[0]; Value i_12369 = c[1]; 
return ({ const Value t18721 = a2_12368; ({ const Value t18722[] = {Value(({ double t18723 = G.BOARD_901; (t18723 + (truthy(i_12369) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t18721, NM(886), SITE(12110), t18722, uint32_t(2)); }); });
}
// function 31467
Value w1285(const Call& c) { (void)c;     Value a2_12647 = c[0]; 
return ({ const Value t20501 = a2_12647; ({ const Value t20502[] = {TX(712), Value(2.4)}; invoke(t20501, NM(890), SITE(13246), t20502, uint32_t(2)); }); });
}
// function 33084
static Sleeper g1343(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12845 = c.fn->held_()[0]; const Value c2_12848 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21728 = S37_12845; ({ const Value t21729[] = {Value(3.0)}; invoke(t21728, NM(822), SITE(14046), t21729, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21730 = c2_12848; ({ const Value t21731[] = {TX(922), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t21730, NM(890), SITE(14047), t21731, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21732 = c2_12848; ({ const Value t21733[] = {TX(941), Value(4.0)}; invoke(t21732, NM(890), SITE(14048), t21733, uint32_t(2)); }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33114
static Sleeper g1345(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12854 = c[0]; 
Value l_12855 = ({ const Value t21779[] = {S37_12854, listed({TX(16), TX(652), TX(867), TX(653)}), Value(4.0)}; call(G.group4_949, undefined, t21779, uint32_t(3)); });
(void)({ const Value t21780 = l_12855; ({ const Value t21781[] = {Value(function(w1346, "", 1, {}, 2))}; invoke(t21780, NM(12), SITE(14079), t21781, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21782 = S37_12854; ({ Arr* t21783 = array(1); spread(t21783, ({ const Value t21784 = l_12855; ({ const Value t21785[] = {Value(function(w1347, "", 2, {S37_12854}, 2))}; invoke(t21784, NM(41), SITE(14080), t21785, uint32_t(1)); }); })); const Value t21783r = invoke(t21782, NM(232), SITE(14081), t21783->a, uint32_t(t21783->n)); keep(t21783); t21783r; }); })});
(void)({ const Value t21786 = l_12855; ({ const Value t21787[] = {Value(function(w1348, "", 1, {}, 2))}; invoke(t21786, NM(12), SITE(14082), t21787, uint32_t(1)); }); });
for (Walk t21788(listed({TX(243), TX(1016), TX(771), TX(796), TX(711), TX(1016), TX(889)})); t21788.next();) { Value p_12860 = t21788.now();
(void)(co_await Each{({ const Value t21789 = S37_12854; ({ Arr* t21790 = array(1); spread(t21790, ({ const Value t21791 = l_12855; ({ const Value t21792[] = {Value(function(w1349, "", 2, {S37_12854, p_12860}, 2))}; invoke(t21791, NM(41), SITE(14083), t21792, uint32_t(1)); }); })); const Value t21790r = invoke(t21789, NM(232), SITE(14084), t21790->a, uint32_t(t21790->n)); keep(t21790); t21790r; }); })});
}
(void)(co_await Each{({ const Value t21793 = S37_12854; ({ Arr* t21794 = array(1); spread(t21794, ({ const Value t21795 = l_12855; ({ const Value t21796[] = {Value(function(w1351, "", 2, {}, 2))}; invoke(t21795, NM(41), SITE(14085), t21796, uint32_t(1)); }); })); const Value t21794r = invoke(t21793, NM(232), SITE(14086), t21794->a, uint32_t(t21794->n)); keep(t21794); t21794r; }); })});
co_return undefined;
}
Value w1345(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1345(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36003
Value w1433(const Call& c) { (void)c;   const double W6_13273 = num(c.fn->held_()[0]); const Value c2_13187 = c.fn->held_()[1]; const Value q2_13193 = c.fn->held_()[2]; const Value o_13192 = c.fn->held_()[3]; const Value wag_13199 = c.fn->held_()[4]; const bool moving_13200 = truthy(c.fn->held_()[5]); const double ph_13204 = num(c.fn->held_()[6]);   
(void)({ const double t23020 = W6_13273; set(c2_13187, NM(135), Value(t23020), SITE(15064)); t23020; });
(void)({ const Value t23021 = c2_13187; ({ const Value t23022[] = {get(q2_13193, NM(155), SITE(15065))}; invoke(t23021, NM(136), SITE(15066), t23022, uint32_t(1)); }); });
if (truthy(get(q2_13193, NM(185), SITE(15067)))) {
{
(void)f1428(0.0, q2_13193, o_13192, wag_13199, moving_13200, ph_13204, c2_13187);
(void)({ const double t23023 = W6_13273; set(c2_13187, NM(135), Value(t23023), SITE(15068)); t23023; });
(void)({ const Value t23024 = c2_13187; invoke(t23024, NM(136), SITE(15069), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13193, NM(973), SITE(15070)))) {
(void)({ const Value t23025 = c2_13187; ({ const Value t23026[] = {get(q2_13193, NM(973), SITE(15071))}; invoke(t23025, NM(136), SITE(15072), t23026, uint32_t(1)); }); });
}
if (truthy(({ const Value t23027 = get(q2_13193, NM(974), SITE(15073)); !truthy(t23027) ? t23027 : get(o_13192, NM(975), SITE(15074)); }))) {
(void)({ const Value t23028 = c2_13187; ({ const Value t23029[] = {get(q2_13193, NM(974), SITE(15075))}; invoke(t23028, NM(136), SITE(15076), t23029, uint32_t(1)); }); });
}
return undefined;
}
// plate5 37513
Value f1466(Value q2_13571, double W6_13529, double H5_13530, double s2_13525, double x02_13527, Value high4_13528) { 
Value c2_13572 = ({ const Value t23791 = global(NM(30), SITE(15620)); ({ const Value t23792[] = {TX(303)}; invoke(t23791, NM(591), SITE(15621), t23792, uint32_t(1)); }); });
(void)({ const double t23793 = W6_13529; set(c2_13572, NM(51), Value(t23793), SITE(15622)); t23793; });
(void)({ const double t23794 = H5_13530; set(c2_13572, NM(338), Value(t23794), SITE(15623)); t23794; });
Value x_13573 = ({ const Value t23795 = c2_13572; ({ const Value t23796[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t23795, NM(592), SITE(15624), t23796, uint32_t(2)); }); });
if (!truthy(q2_13571)) {
return ({ const Value t23797[] = {Value(((W6_13529 * H5_13530) * 4.0))}; construct(global(NM(1007), SITE(15625)), t23797, uint32_t(1)); });
}
(void)({ const Value t23798 = x_13573; ({ const Value t23799[] = {Value(s2_13525), Value(0.0), Value(0.0), Value((-s2_13525)), Value(((-x02_13527) * s2_13525)), Value((num(high4_13528) * s2_13525))}; invoke(t23798, NM(1008), SITE(15626), t23799, uint32_t(6)); }); });
(void)({ const Value t23800 = TX(1341); set(x_13573, NM(49), t23800, SITE(15627)); t23800; });
(void)({ const Value t23801 = x_13573; ({ const Value t23802[] = {q2_13571}; invoke(t23801, NM(134), SITE(15628), t23802, uint32_t(1)); }); });
return get(({ const Value t23803 = x_13573; ({ const Value t23804[] = {Value(0.0), Value(0.0), Value(W6_13529), Value(H5_13530)}; invoke(t23803, NM(1009), SITE(15629), t23804, uint32_t(4)); }); }), NM(594), SITE(15630));
}
// spokes 40930
Value f1528(Value st4_14098) { Globals& G = *now_; 
if (truthy(({ const Value t24692 = st4_14098; ({ const Value t24693[] = {TX(1271)}; invoke(t24692, NM(325), SITE(16203), t24693, uint32_t(1)); }); }))) {
return f1531(st4_14098);
}
const Value t24696 = listOf(({ const Value t24694 = st4_14098; ({ const Value t24695[] = {TX(183)}; invoke(t24694, NM(45), SITE(16204), t24695, uint32_t(1)); }); })); Value kind3_14099 = element(t24696, 0.0); Value v_14100 = tail(t24696, 1); Value a2_14101 = ({ const Value t24697 = v_14100; ({ const Value t24698[] = {global(NM(1012), SITE(16205))}; invoke(t24697, NM(41), SITE(16206), t24698, uint32_t(1)); }); }); Value p_14102 = construct(global(NM(342), SITE(16207)), nullptr, uint32_t(0)); Value q2_14103 = construct(global(NM(342), SITE(16208)), nullptr, uint32_t(0));
if (equal(kind3_14099, TX(1383))) {
{
const Value t24699 = listOf(a2_14101); Value n3_14116 = element(t24699, 0.0); Value w0_14117 = element(t24699, 1.0); Value w1_14118 = element(t24699, 2.0); Value t24700 = element(t24699, 3.0); if (t24700.undef()) t24700 = Value(0.0); Value twin_14119 = t24700;
{ double i_14120 = 0.0;
for (; less(Value(i_14120), n3_14116, 0); (i_14120 = (i_14120 + 1.0))) {
{
double t_14121 = (({ double t24702 = i_14120; (t24702 * G.TAU21_1091); }) / num(n3_14116));
for (Walk t24703((truthy(twin_14119) ? listed({Value((-num(twin_14119))), twin_14119}) : listed({Value(0.0)}))); t24703.next();) { Value o_14122 = t24703.now();
{
(void)({ double t24704 = ((num(o_14122) * 0.4) - num(w0_14117)); f1529(p_14102, t_14121, 0.2, Value(t24704), Value(0.95), Value((num(o_14122) - num(w1_14118)))); });
(void)({ Value t24705 = add(Value((num(o_14122) * 0.4)), w0_14117); f1529(p_14102, t_14121, 0.2, t24705, Value(0.95), add(o_14122, w1_14118)); });
}
}
(void)f1529(q2_14103, t_14121, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_14099, TX(1384))) {
{
const Value t24706 = listOf(a2_14101); Value n3_14123 = element(t24706, 0.0); Value t24707 = element(t24706, 1.0); if (t24707.undef()) t24707 = Value(0.0); Value lean5_14124 = t24707;
{ double i_14125 = 0.0;
for (; less(Value(i_14125), n3_14123, 0); (i_14125 = (i_14125 + 1.0))) {
{
double t_14126 = (({ double t24709 = i_14125; (t24709 * G.TAU21_1091); }) / num(n3_14123));
(void)f1529(p_14102, t_14126, 0.22, Value(0.0), Value(0.95), lean5_14124);
if (((Jmod(i_14125, 2.0) == 0.0) || less(n3_14123, Value(9.0), 0))) {
(void)f1529(q2_14103, t_14126, 0.2, Value(0.0), Value(0.95), lean5_14124);
}
}
} }
}
}
if (equal(kind3_14099, TX(1385))) {
{
const Value t24710 = listOf(a2_14101); Value n3_14127 = element(t24710, 0.0); Value t24711 = element(t24710, 1.0); if (t24711.undef()) t24711 = Value(0.98); Value R3_14128 = t24711;
if (less(R3_14128, Value(0.98), 0)) {
{
(void)({ const Value t24712 = p_14102; ({ const Value t24713[] = {R3_14128, Value(0.0)}; invoke(t24712, NM(139), SITE(16209), t24713, uint32_t(2)); }); });
(void)({ const Value t24714 = p_14102; ({ const Value t24715[] = {Value(0.0), Value(0.0), R3_14128, Value(0.0), Value(G.TAU21_1091)}; invoke(t24714, NM(146), SITE(16210), t24715, uint32_t(5)); }); });
}
}
{ double i_14129 = 0.0;
for (; less(Value(i_14129), n3_14127, 0); (i_14129 = (i_14129 + 1.0))) {
{
double t_14130 = (({ double t24717 = i_14129; (t24717 * G.TAU21_1091); }) / num(n3_14127));
(void)({ double t24718 = (truthy(Jmod(i_14129, 2.0)) ? 0.13 : (-0.13)); f1529(p_14102, t_14130, 0.13, Value(t24718), R3_14128, Value((truthy(Jmod(i_14129, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_14129, 4.0) == 0.0)) {
(void)f1529(q2_14103, t_14130, 0.1, Value(0.0), R3_14128, Value(0.0));
}
}
} }
return ({ const Value t24719 = global(NM(2), SITE(16211)); ({ const Value t24720[] = {listed({p_14102, q2_14103}), made(SHAPE(291), {R3_14128})}; invoke(t24719, NM(400), SITE(16212), t24720, uint32_t(2)); }); });
}
}
if (equal(kind3_14099, TX(1386))) {
{
const Value t24721 = listOf(a2_14101); Value n3_14131 = element(t24721, 0.0); Value r_14132 = element(t24721, 1.0); Value h4_14133 = element(t24721, 2.0); Value ring5_14134 = element(t24721, 3.0);
if (truthy(ring5_14134)) {
{
(void)({ const Value t24722 = p_14102; ({ const Value t24723[] = {ring5_14134, Value(0.0)}; invoke(t24722, NM(139), SITE(16213), t24723, uint32_t(2)); }); });
(void)({ const Value t24724 = p_14102; ({ const Value t24725[] = {Value(0.0), Value(0.0), ring5_14134, Value(0.0), Value(G.TAU21_1091)}; invoke(t24724, NM(146), SITE(16214), t24725, uint32_t(5)); }); });
}
}
{ double i_14135 = 0.0;
for (; less(Value(i_14135), n3_14131, 0); (i_14135 = (i_14135 + 1.0))) {
{
double t_14136 = (({ double t24727 = i_14135; (t24727 * G.TAU21_1091); }) / num(n3_14131));
(void)({ const Value t24728 = p_14102; ({ const Value t24729[] = {add(Value((num(r_14132) * std::cos(t_14136))), h4_14133), Value((num(r_14132) * std::sin(t_14136)))}; invoke(t24728, NM(139), SITE(16215), t24729, uint32_t(2)); }); });
(void)({ const Value t24730 = p_14102; ({ const Value t24731[] = {Value((num(r_14132) * std::cos(t_14136))), Value((num(r_14132) * std::sin(t_14136))), h4_14133, Value(0.0), Value(G.TAU21_1091)}; invoke(t24730, NM(146), SITE(16216), t24731, uint32_t(5)); }); });
if ((Jmod(i_14135, 2.0) == 0.0)) {
(void)({ double t24732 = (num(r_14132) - num(h4_14133)); f1529(q2_14103, t_14136, t24732, Value(0.0), add(r_14132, h4_14133), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_14099, TX(1387))) {
{
(void)f1506(p_14102, q2_14103, ({ const Value t24733 = st4_14098; ({ const Value t24734[] = {Value(4.0)}; invoke(t24733, NM(187), SITE(16217), t24734, uint32_t(1)); }); }), undefined);
Value plate5_14137 = construct(global(NM(342), SITE(16218)), nullptr, uint32_t(0)); Value hole3_14138 = construct(global(NM(342), SITE(16219)), nullptr, uint32_t(0));
(void)({ const Value t24735 = plate5_14137; ({ const Value t24736[] = {Value(1.0), Value(0.0)}; invoke(t24735, NM(139), SITE(16220), t24736, uint32_t(2)); }); });
(void)({ const Value t24737 = plate5_14137; ({ const Value t24738[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t24737, NM(146), SITE(16221), t24738, uint32_t(5)); }); });
(void)({ const Value t24739 = plate5_14137; invoke(t24739, NM(137), SITE(16222), nullptr, uint32_t(0)); });
(void)f1506(plate5_14137, hole3_14138, element(({ const Value t24742 = ({ const Value t24740 = st4_14098; ({ const Value t24741[] = {Value(4.0)}; invoke(t24740, NM(187), SITE(16223), t24741, uint32_t(1)); }); }); ({ const Value t24743[] = {TX(470)}; invoke(t24742, NM(45), SITE(16224), t24743, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_14102, q2_14103, Value(1.0), plate5_14137});
}
}
if (equal(kind3_14099, TX(191))) {
return f1515(({ const Value t24744 = st4_14098; ({ const Value t24745[] = {Value(5.0)}; invoke(t24744, NM(187), SITE(16225), t24745, uint32_t(1)); }); }));
}
if (equal(kind3_14099, TX(1388))) {
{
const Value t24746 = listOf(a2_14101); Value n3_14139 = element(t24746, 0.0); Value lean5_14140 = element(t24746, 1.0); Value wide3_14141 = element(t24746, 2.0); Value X_14142 = construct(global(NM(342), SITE(16226)), nullptr, uint32_t(0));
{ double i_14143 = 0.0;
for (; less(Value(i_14143), n3_14139, 0); (i_14143 = (i_14143 + 1.0))) {
for (Walk t24748(listed({Value((-num(lean5_14140))), lean5_14140})); t24748.next();) { Value g_14144 = t24748.now();
{
double t_14145 = (({ double t24749 = i_14143; (t24749 * G.TAU21_1091); }) / num(n3_14139));
(void)({ const Value t24750 = X_14142; ({ const Value t24751[] = {Value((0.26 * std::cos(t_14145))), Value((0.26 * std::sin(t_14145)))}; invoke(t24750, NM(139), SITE(16227), t24751, uint32_t(2)); }); });
(void)({ const Value t24752 = X_14142; ({ const Value t24753[] = {Value((0.9 * std::cos(num(add(Value(t_14145), g_14144))))), Value((0.9 * std::sin(num(add(Value(t_14145), g_14144)))))}; invoke(t24752, NM(138), SITE(16228), t24753, uint32_t(2)); }); });
if ((Jmod(i_14143, 2.0) == 0.0)) {
{
(void)({ const Value t24754 = q2_14103; ({ const Value t24755[] = {Value((0.2 * std::cos(t_14145))), Value((0.2 * std::sin(t_14145)))}; invoke(t24754, NM(139), SITE(16229), t24755, uint32_t(2)); }); });
(void)({ const Value t24756 = q2_14103; ({ const Value t24757[] = {Value((0.92 * std::cos(num(add(Value(t_14145), g_14144))))), Value((0.92 * std::sin(num(add(Value(t_14145), g_14144)))))}; invoke(t24756, NM(138), SITE(16230), t24757, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_14142, q2_14103, Value(1.0), null, wide3_14141});
}
}
if (equal(kind3_14099, TX(1389))) {
{
(void)({ const Value t24758 = p_14102; ({ const Value t24759[] = {Value(0.55), Value(0.0)}; invoke(t24758, NM(139), SITE(16231), t24759, uint32_t(2)); }); });
(void)({ const Value t24760 = p_14102; ({ const Value t24761[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU21_1091)}; invoke(t24760, NM(146), SITE(16232), t24761, uint32_t(5)); }); });
(void)f1529(p_14102, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1529(p_14102, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1529(q2_14103, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_14099, TX(1390))) {
{
{ double i_14146 = 0.0;
for (; (i_14146 < 3.0); (i_14146 = (i_14146 + 1.0))) {
(void)f1529(p_14102, (({ double t24763 = i_14146; (t24763 * G.TAU21_1091); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f1529(q2_14103, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t24764 = p_14102; ({ const Value t24765[] = {Value(0.17), Value(0.0)}; invoke(t24764, NM(139), SITE(16233), t24765, uint32_t(2)); }); });
(void)({ const Value t24766 = p_14102; ({ const Value t24767[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU21_1091)}; invoke(t24766, NM(146), SITE(16234), t24767, uint32_t(5)); }); });
return listed({p_14102, q2_14103, Value((equal(kind3_14099, TX(1386)) ? (truthy(element(a2_14101, 3.0)) ? 2.0 : (less(element(a2_14101, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// pane9 41502
Value f1581(Value q2_14415, Value P14_14272, Value lv_14268, double W6_14280, Value ctx_14255, Value d_14262, Value o_14260, Value tone3_14273, Value base9_14283, double fin2_14270, Value p_14263, Value a2_14261, Value rgb8_14293, Value edge5_14288, Value grey_14294, Value ink_14274, double u_14281) { Globals& G = *now_; 
if (!truthy(P14_14272)) {
return ({ Value t25522 = G.GLASS_1094; double t25523 = (truthy(lv_14268) ? (W6_14280 * 0.75) : (W6_14280 * 0.8)); f1561(q2_14415, t25522, Value(t25523), Value((truthy(lv_14268) ? 0.8 : 0.75)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (!truthy(q2_14415)) {
return undefined;
}
Value g_14416 = ({ const Value t25524 = ctx_14255; ({ const Value t25525[] = {Value(0.0), get(d_14262, NM(401), SITE(16872)), Value(0.0), Value((num(get(d_14262, NM(401), SITE(16873))) * 0.5))}; invoke(t25524, NM(225), SITE(16874), t25525, uint32_t(4)); }); });
for (Walk t25526((truthy(get(o_14260, NM(1003), SITE(16875))) ? listed({listed({Value(0.0), TX(1484)}), listed({Value(0.22), TX(1485)}), listed({Value(0.42), TX(1486)}), listed({Value(0.5), TX(1487)}), listed({Value(0.62), TX(1488)}), listed({Value(1.0), TX(1489)})}) : listed({listed({Value(0.0), TX(1490)}), listed({Value(0.4), TX(1491)}), listed({Value(1.0), TX(1492)})}))); t25526.next();) { const Value t25527 = listOf(t25526.now()); Value t_14417 = element(t25527, 0.0); Value h4_14418 = element(t25527, 1.0);
(void)({ const Value t25528 = g_14416; ({ const Value t25529[] = {t_14417, ({ const Value t25530[] = {h4_14418}; call(tone3_14273, undefined, t25530, uint32_t(1)); })}; invoke(t25528, NM(226), SITE(16876), t25529, uint32_t(2)); }); });
}
(void)({ const Value t25531 = base9_14283; set(ctx_14255, NM(151), t25531, SITE(16877)); t25531; });
(void)({ const Value t25532 = g_14416; set(ctx_14255, NM(49), t25532, SITE(16878)); t25532; });
(void)({ const Value t25533 = ctx_14255; ({ const Value t25534[] = {q2_14415}; invoke(t25533, NM(134), SITE(16879), t25534, uint32_t(1)); }); });
if (equal(lv_14268, Value(2.0))) {
{
(void)({ const Value t25535 = ctx_14255; invoke(t25535, NM(54), SITE(16880), nullptr, uint32_t(0)); });
(void)({ const Value t25536 = ctx_14255; ({ const Value t25537[] = {q2_14415}; invoke(t25536, NM(254), SITE(16881), t25537, uint32_t(1)); }); });
(void)({ const Value t25538 = ctx_14255; invoke(t25538, NM(54), SITE(16882), nullptr, uint32_t(0)); });
(void)({ const Value t25539 = ctx_14255; ({ const Value t25540[] = {Value(0.0), Value((-0.8))}; invoke(t25539, NM(153), SITE(16883), t25540, uint32_t(2)); }); });
(void)({ const Value t25541 = TX(1493); set(ctx_14255, NM(131), t25541, SITE(16884)); t25541; });
(void)({ const double t25542 = (num(base9_14283) * fin2_14270); set(ctx_14255, NM(151), Value(t25542), SITE(16885)); t25542; });
(void)({ const double t25543 = 4.2; set(ctx_14255, NM(135), Value(t25543), SITE(16886)); t25543; });
(void)({ const Value t25544 = ctx_14255; ({ const Value t25545[] = {q2_14415}; invoke(t25544, NM(136), SITE(16887), t25545, uint32_t(1)); }); });
(void)({ const Value t25546 = ctx_14255; invoke(t25546, NM(61), SITE(16888), nullptr, uint32_t(0)); });
if (truthy(get(p_14263, NM(404), SITE(16889)))) {
{
(void)({ const Value t25547 = TX(1494); set(ctx_14255, NM(49), t25547, SITE(16890)); t25547; });
(void)({ const Value t25548 = ctx_14255; ({ const Value t25549[] = {get(p_14263, NM(404), SITE(16891))}; invoke(t25548, NM(134), SITE(16892), t25549, uint32_t(1)); }); });
(void)f1560(Value(0.6), Value((0.22 * fin2_14270)), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25551 = ({ const Value t25550[] = {TX(1495)}; call(tone3_14273, undefined, t25550, uint32_t(1)); }); set(ctx_14255, NM(131), t25551, SITE(16893)); t25551; });
(void)({ const Value t25552 = ctx_14255; ({ const Value t25553[] = {get(p_14263, NM(404), SITE(16894))}; invoke(t25552, NM(136), SITE(16895), t25553, uint32_t(1)); }); });
}
}
Value H5_14419 = get(d_14262, NM(401), SITE(16896)); double m3_14420 = (num(get(a2_14261, NM(1083), SITE(16897))) * 50.0);
(void)({ const Value t25554 = (truthy(P14_14272) ? glue({TX(73), rgb8_14293, TX(25), Value((truthy(get(o_14260, NM(1003), SITE(16898))) ? 0.09 : 0.035)), TX(74)}) : TX(1496)); set(ctx_14255, NM(49), t25554, SITE(16899)); t25554; });
(void)({ const double t25555 = (num(base9_14283) * fin2_14270); set(ctx_14255, NM(151), Value(t25555), SITE(16900)); t25555; });
(void)({ const Value t25556 = ctx_14255; invoke(t25556, NM(132), SITE(16901), nullptr, uint32_t(0)); });
for (Walk t25557(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t25557.next();) { const Value t25558 = listOf(t25557.now()); Value e_14421 = element(t25558, 0.0); Value w_14422 = element(t25558, 1.0);
{
(void)({ const Value t25559 = ctx_14255; ({ const Value t25560[] = {add(Value(m3_14420), e_14421), Value((num(H5_14419) * 0.4))}; invoke(t25559, NM(139), SITE(16902), t25560, uint32_t(2)); }); });
(void)({ const Value t25561 = ctx_14255; ({ const Value t25562[] = {({ Value t25563 = add(Value(m3_14420), e_14421); add(t25563, Value((num(H5_14419) * 0.42))); }), H5_14419}; invoke(t25561, NM(138), SITE(16903), t25562, uint32_t(2)); }); });
(void)({ const Value t25564 = ctx_14255; ({ const Value t25565[] = {add(({ Value t25566 = add(Value(m3_14420), e_14421); add(t25566, Value((num(H5_14419) * 0.42))); }), w_14422), H5_14419}; invoke(t25564, NM(138), SITE(16904), t25565, uint32_t(2)); }); });
(void)({ const Value t25567 = ctx_14255; ({ const Value t25568[] = {add(add(Value(m3_14420), e_14421), w_14422), Value((num(H5_14419) * 0.4))}; invoke(t25567, NM(138), SITE(16905), t25568, uint32_t(2)); }); });
(void)({ const Value t25569 = ctx_14255; invoke(t25569, NM(137), SITE(16906), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25570 = ctx_14255; invoke(t25570, NM(134), SITE(16907), nullptr, uint32_t(0)); });
(void)({ const Value t25571 = ctx_14255; invoke(t25571, NM(61), SITE(16908), nullptr, uint32_t(0)); });
}
}
(void)({ double t25572 = (truthy(lv_14268) ? (W6_14280 * 0.75) : (W6_14280 * 0.8)); f1560(Value(t25572), Value((truthy(lv_14268) ? 0.8 : 0.75)), u_14281, ctx_14255, base9_14283); });
(void)({ const Value t25573 = (truthy(get(o_14260, NM(1003), SITE(16909))) ? TX(1497) : edge5_14288); set(ctx_14255, NM(131), t25573, SITE(16910)); t25573; });
(void)({ const Value t25574 = ctx_14255; ({ const Value t25575[] = {q2_14415}; invoke(t25574, NM(136), SITE(16911), t25575, uint32_t(1)); }); });
return undefined;
}
// function 42088
Value w1604(const Call& c) { (void)c;   const Value g_14555 = c.fn->held_()[0]; const Value S37_14554 = c.fn->held_()[1]; const Value tone3_14273 = c.fn->held_()[2];  Value h4_14556 = c[0]; Value n3_14557 = c[1]; 
return ({ const Value t26231 = g_14555; ({ const Value t26232[] = {Value((num(n3_14557) / (num(lengthOf(S37_14554, SITE(17405))) - 1.0))), ({ const Value t26233[] = {h4_14556}; call(tone3_14273, undefined, t26233, uint32_t(1)); })}; invoke(t26231, NM(226), SITE(17406), t26232, uint32_t(2)); }); });
}
// function 42717
Value w1642(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14685 = c.fn->held_()[0]; const Value S37_14813 = c.fn->held_()[1];  Value X_14822 = c[0]; Value t_14823 = c[1]; Value i_14824 = c[2]; 
double r_14825 = (0.06 + (0.32 * Jpow(num(({ const Value t26929[] = {sd_14685, Value(1042.0), i_14824}; call(G.hash_29, undefined, t26929, uint32_t(3)); })), 3.0)));
(void)({ const Value t26930 = S37_14813; ({ const Value t26931[] = {listed({X_14822, Value((0.3 + ({ double t26933 = (num(t_14823) - 1.0); (t26933 * num(({ const Value t26932[] = {sd_14685, Value(1043.0), i_14824}; call(G.hash_29, undefined, t26932, uint32_t(3)); }))); }))), Value(r_14825), add(i_14824, Value(7000000.0))})}; invoke(t26930, NM(5), SITE(17779), t26931, uint32_t(1)); }); });
return undefined;
}
// function 42914
Value w1660(const Call& c) { (void)c;   const Value c2_14895 = c.fn->held_()[0];  Value p_15005 = c[0]; Value x_15006 = c[1]; Value y_15007 = c[2]; Value k_15008 = c[3]; 
if (equal(get(p_15005, NM(107), SITE(17916)), TX(78))) {
(void)f1659(p_15005, x_15006, y_15007, k_15008, 0.0, c2_14895);
}
return undefined;
}
// kAt 43652
Value f1675(Value X_15095, Value parts3_15072) { 
return get(({ const Value t27359 = ({ const Value t27357 = parts3_15072; ({ const Value t27358[] = {Value(function(w1676, "", 1, {X_15095}, 2))}; invoke(t27357, NM(326), SITE(18116), t27358, uint32_t(1)); }); }); truthy(t27359) ? t27359 : element(parts3_15072, 0.0); }), NM(107), SITE(18117));
}
// tint3 44873
Value w1778(const Call& c) { Globals& G = *now_; (void)c;     Value a2_15862 = c[0]; Value b_15863 = c[1]; Value u_15864 = c[2]; Value dst_15865 = c[3]; Value lut_15866 = c[4]; const Value t28440 = c[5]; needObject(t28440); Value lx2_15867 = get(t28440, NM(1148), SITE(18629)); Value ly2_15868 = get(t28440, NM(1149), SITE(18630)); Value lz_15869 = get(t28440, NM(1150), SITE(18631)); Value t28441 = get(t28440, NM(1115), SITE(18632)); if (t28441.undef()) t28441 = Value(1.0); Value own8_15870 = t28441; Value t28442 = get(t28440, NM(182), SITE(18633)); if (t28442.undef()) t28442 = Value(0.0); Value rim4_15871 = t28442; Value t28443 = get(t28440, NM(1151), SITE(18634)); if (t28443.undef()) t28443 = Value(0.5); Value amb_15872 = t28443; Value t28444 = get(t28440, NM(590), SITE(18635)); if (t28444.undef()) t28444 = Value(0.5); Value gain2_15873 = t28444; Value t28445 = get(t28440, NM(313), SITE(18636)); if (t28445.undef()) t28445 = Value(1.0); Value thin2_15874 = t28445; Value from3_15875 = c[6]; Value to_15876 = c[7]; 
double amp_15877 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin2_15874)))); double U2_15878 = (truthy(b_15863) ? double(i32((num(u_15864) * 256.0)) | i32(0.0)) : 0.0); double V3_15879 = (256.0 - U2_15878); double kx2_15880 = ((num(lx2_15867) * num(gain2_15873)) * 2.0); double ky2_15881 = ((num(ly2_15868) * num(gain2_15873)) * 2.0); double kz_15882 = ((num(lz_15869) * num(gain2_15873)) * 2.0); double k0_15883 = (num(amb_15872) * 256.0); Value ko_15884 = own8_15870; Value kr_15885 = rim4_15871;
{ double i_15886 = (num(from3_15875) * 4.0); double e_15887 = (num(to_15876) * 4.0);
for (; (i_15886 < e_15887); (void)(i_15886 = (i_15886 + 4.0))) {
{
Value A3_15888 = element(a2_15862, i_15886); Value x_15889 = element(a2_15862, (i_15886 + 1.0)); Value y_15890 = element(a2_15862, (i_15886 + 2.0)); Value o_15891 = element(a2_15862, (i_15886 + 3.0));
if (truthy(U2_15878)) {
{
(void)(A3_15888 = Value(double(i32(({ double t28447 = (num(A3_15888) * V3_15879); (t28447 + (num(element(b_15863, i_15886)) * U2_15878)); })) >> (u32(8.0) & 31))));
(void)(x_15889 = Value(double(i32(({ double t28448 = (num(x_15889) * V3_15879); (t28448 + (num(element(b_15863, (i_15886 + 1.0))) * U2_15878)); })) >> (u32(8.0) & 31))));
(void)(y_15890 = Value(double(i32(({ double t28449 = (num(y_15890) * V3_15879); (t28449 + (num(element(b_15863, (i_15886 + 2.0))) * U2_15878)); })) >> (u32(8.0) & 31))));
(void)(o_15891 = Value(double(i32(({ double t28450 = (num(o_15891) * V3_15879); (t28450 + (num(element(b_15863, (i_15886 + 3.0))) * U2_15878)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_15888)) {
{
(void)({ const double t28451 = 0.0; put(dst_15865, Value((i_15886 + 3.0)), Value(t28451)); t28451; });
continue;
}
}
(void)({ double t28459 = (i_15886 + 3.0); ({ const Value t28458 = (less(A3_15888, Value(250.0), 1) ? A3_15888 : ({ Value t28457 = A3_15888; add(t28457, Value(({ double t28456 = (num(({ Value t28453 = G.GRAIN_31; element(t28453, double(i32(({ double t28452 = (double(i32(i_15886) >> (u32(2.0) & 31)) * 5.0); (t28452 + (double(i32(i_15886) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t28456 * num((less(({ Value t28455 = A3_15888; add(t28455, A3_15888); }), Value(amp_15877), 0) ? ({ Value t28454 = A3_15888; add(t28454, A3_15888); }) : Value(amp_15877)))); }))); })); put(dst_15865, Value(t28459), t28458); t28458; }); });
(void)(x_15889 = Value((num(x_15889) - 128.0)));
(void)(y_15890 = Value((num(y_15890) - 128.0)));
Value n3_15892 = ({ Value t28461 = G.NZ_1211; element(t28461, ({ double t28460 = (num((less(y_15890, Value(0.0), 0) ? Value((-num(y_15890))) : y_15890)) * 129.0); add(Value(t28460), (less(x_15889, Value(0.0), 0) ? Value((-num(x_15889))) : x_15889)); })); });
double v_15893 = double(i32(({ double t28465 = ({ double t28464 = ({ double t28463 = ({ double t28462 = (k0_15883 + (num(x_15889) * kx2_15880)); (t28462 + (num(y_15890) * ky2_15881)); }); (t28463 + (num(n3_15892) * kz_15882)); }); (t28464 - (num(o_15891) * num(ko_15884))); }); (t28465 + ((255.0 - num(A3_15888)) * num(kr_15885))); })) | i32(0.0));
(void)(v_15893 = ((v_15893 < 0.0) ? 0.0 : ((v_15893 > 255.0) ? 255.0 : v_15893)));
(void)(v_15893 = (v_15893 * 3.0));
(void)({ double t28467 = i_15886; ({ const Value t28466 = element(lut_15866, v_15893); put(dst_15865, Value(t28467), t28466); t28466; }); });
(void)({ double t28469 = (i_15886 + 1.0); ({ const Value t28468 = element(lut_15866, (v_15893 + 1.0)); put(dst_15865, Value(t28469), t28468); t28468; }); });
(void)({ double t28471 = (i_15886 + 2.0); ({ const Value t28470 = element(lut_15866, (v_15893 + 2.0)); put(dst_15865, Value(t28471), t28470); t28470; }); });
}
} }
return undefined;
}
// h4 49786
Value f1871(double q2_17092, Value world_17083, double n3_17088) { Globals& G = *now_; 
return ({ const Value t30625[] = {get(world_17083, NM(72), SITE(19808)), Value(q2_17092), Value(n3_17088)}; call(G.hash_29, undefined, t30625, uint32_t(3)); });
}
// sideStreets 50749
Value f1899(Value za_17580, Value zb_17581, Value Ha_17582, Value Hb_17583, Box* near11_17229, Value box10_17094, Box* right_17124, Box* c2_17093, Box* tone3_17186, Box* line8_17182, Box* L2_17146, Box* airy2_17184, Box* PX_17125, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* frost_17176, Box* snowy7_17175, Box* white2_17140, Box* ground4_17179, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
for (Walk t32488(near11_17229->v); t32488.next();) { Value i_17584 = t32488.now();
{
if (!equal(get(i_17584, NM(9), SITE(21115)), TX(182))) {
continue;
}
Value p_17585 = f1897(get(i_17584, NM(81), SITE(21116)), za_17580, zb_17581, Ha_17582, Hb_17583, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
if (((({ double t32490 = ({ Value t32489 = element(element(p_17585, 1.0), 0.0); Jmax(num(t32489), num(element(element(p_17585, 2.0), 0.0))); }); less(Value(t32490), get(box10_17094, NM(0), SITE(21117)), 0); }) || less(Value(({ Value t32491 = element(element(p_17585, 0.0), 0.0); Jmin(num(t32491), num(element(element(p_17585, 3.0), 0.0))); })), right_17124->v, 1)) || ({ Value t32492 = element(element(p_17585, 2.0), 1.0); less(t32492, element(element(p_17585, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t32493 = c2_17093->v; invoke(t32493, NM(132), SITE(21118), nullptr, uint32_t(0)); });
(void)({ const Value t32494 = c2_17093->v; ({ Arr* t32495 = array(1); spread(t32495, element(p_17585, 0.0)); const Value t32495r = invoke(t32494, NM(139), SITE(21119), t32495->a, uint32_t(t32495->n)); keep(t32495); t32495r; }); });
{ double e_17586 = 1.0;
for (; (e_17586 < 4.0); (e_17586 = (e_17586 + 1.0))) {
(void)({ const Value t32497 = c2_17093->v; ({ Arr* t32498 = array(1); spread(t32498, element(p_17585, e_17586)); const Value t32498r = invoke(t32497, NM(138), SITE(21120), t32498->a, uint32_t(t32498->n)); keep(t32498); t32498r; }); });
} }
(void)({ const Value t32499 = c2_17093->v; invoke(t32499, NM(137), SITE(21121), nullptr, uint32_t(0)); });
if (less(za_17580, Value(60.5), 1)) {
{
Value g_17587 = ({ const Value t32500 = c2_17093->v; ({ const Value t32501[] = {Value(0.0), Value(({ Value t32502 = element(element(p_17585, 0.0), 1.0); Jmin(num(t32502), num(element(element(p_17585, 1.0), 1.0))); })), Value(0.0), Value(({ Value t32503 = element(element(p_17585, 2.0), 1.0); Jmax(num(t32503), num(element(element(p_17585, 3.0), 1.0))); }))}; invoke(t32500, NM(225), SITE(21122), t32501, uint32_t(4)); }); });
(void)({ const Value t32504 = g_17587; ({ const Value t32505[] = {Value(0.0), ({ const Value t32506[] = {f2114(za_17580, f1896(frost_17176, L2_17146, snowy7_17175, white2_17140), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117)}; call(G.css_1312, undefined, t32506, uint32_t(1)); })}; invoke(t32504, NM(226), SITE(21123), t32505, uint32_t(2)); }); });
(void)({ const Value t32507 = g_17587; ({ const Value t32508[] = {Value(1.0), ({ const Value t32509[] = {(less(zb_17581, Value(60.0), 1) ? f2114(zb_17581, f1896(frost_17176, L2_17146, snowy7_17175, white2_17140), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117) : f1896(frost_17176, L2_17146, snowy7_17175, white2_17140))}; call(G.css_1312, undefined, t32509, uint32_t(1)); })}; invoke(t32507, NM(226), SITE(21124), t32508, uint32_t(2)); }); });
(void)({ const Value t32510 = g_17587; set(c2_17093->v, NM(49), t32510, SITE(21125)); t32510; });
}
} else {
(void)({ Value t32513 = c2_17093->v; ({ const Value t32512 = ({ const Value t32511[] = {f1896(frost_17176, L2_17146, snowy7_17175, white2_17140)}; call(G.css_1312, undefined, t32511, uint32_t(1)); }); set(t32513, NM(49), t32512, SITE(21126)); t32512; }); });
}
(void)({ const Value t32514[] = {Value(function(w1900, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.plain_308, undefined, t32514, uint32_t(1)); });
(void)({ const Value t32515 = c2_17093->v; invoke(t32515, NM(132), SITE(21127), nullptr, uint32_t(0)); });
(void)({ const Value t32516 = c2_17093->v; ({ Arr* t32517 = array(1); spread(t32517, element(p_17585, 0.0)); const Value t32517r = invoke(t32516, NM(139), SITE(21128), t32517->a, uint32_t(t32517->n)); keep(t32517); t32517r; }); });
(void)({ const Value t32518 = c2_17093->v; ({ Arr* t32519 = array(1); spread(t32519, element(p_17585, 3.0)); const Value t32519r = invoke(t32518, NM(138), SITE(21129), t32519->a, uint32_t(t32519->n)); keep(t32519); t32519r; }); });
(void)({ const Value t32520 = c2_17093->v; ({ Arr* t32521 = array(1); spread(t32521, element(p_17585, 1.0)); const Value t32521r = invoke(t32520, NM(139), SITE(21130), t32521->a, uint32_t(t32521->n)); keep(t32521); t32521r; }); });
(void)({ const Value t32522 = c2_17093->v; ({ Arr* t32523 = array(1); spread(t32523, element(p_17585, 2.0)); const Value t32523r = invoke(t32522, NM(138), SITE(21131), t32523->a, uint32_t(t32523->n)); keep(t32523); t32523r; }); });
(void)({ Value t32527 = c2_17093->v; ({ const Value t32526 = ({ const Value t32524[] = {({ const Value t32525[] = {line8_17182->v, get(L2_17146->v, NM(62), SITE(21132)), Value(0.3)}; call(G.mixc_1313, undefined, t32525, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2112(za_17580, st4_17096, here3_17117)))))}; call(G.css_1312, undefined, t32524, uint32_t(2)); }); set(t32527, NM(131), t32526, SITE(21133)); t32526; }); });
(void)({ const double t32528 = 1.0; set(c2_17093->v, NM(135), Value(t32528), SITE(21134)); t32528; });
(void)({ const Value t32529 = c2_17093->v; invoke(t32529, NM(136), SITE(21135), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lo 50781
Value f1903(double X_17604, Box* land_17111, double n3_17588, Box* f3_17114, double dx2_17599) { 
return ({ Value t32595 = get(element(get(land_17111->v, NM(573), SITE(21168)), (n3_17588 + 1.0)), NM(155), SITE(21169)); element(t32595, ({ const Value t32593 = land_17111->v; ({ const Value t32594[] = {Value((n3_17588 + 1.0)), f3_17114->v, Value(Jround((X_17604 / dx2_17599)))}; invoke(t32593, NM(1345), SITE(21170), t32594, uint32_t(3)); }); })); });
}
// PY 49875
double f2095(Value H5_19071, Value z_19072, Box* yh_17122, Box* H0_17119, Box* f3_17114, Box* dz_17106) { 
return (num(yh_17122->v) - ({ double t36682 = ((num(H5_19071) - num(H0_17119->v)) * num(f3_17114->v)); (t36682 / num(add(z_19072, dz_17106->v))); }));
}
Value w2095(const Call& c) { (void)c; Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2095(c[0], c[1], yh_17122, H0_17119, f3_17114, dz_17106)); }
// function 49882
Value w2103(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19086 = c[0]; Value i_19087 = c[1]; 
return Value(Jmax(num(q2_19086), num(({ const Value t36703[] = {Value((num(get(i_19087, NM(82), SITE(23518))) - num(own8_17101->v))), Value(6.0), Value(60.0)}; call(G.ease_28, undefined, t36703, uint32_t(3)); }))));
}
// near32 49884
Value f2107(Value key7_19091, Box* now3_17168, Box* RG_17107, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* doy_17135) { Globals& G = *now_; 
return ({ const Value t36707[] = {f2106(element(element(RG_17107->v, ra_17141->v), key7_19091), doy_17135), f2106(element(element(RG_17107->v, rb_17142->v), key7_19091), doy_17135), rt_17143->v}; call(G.mixc_1313, undefined, t36707, uint32_t(3)); });
}
// function 56537
Value w2248(const Call& c) { (void)c;   const Value x_19795 = c.fn->held_()[0];  const Value t37842 = listOf(c[0]); Value a2_19797 = element(t37842, 0.0); Value r_19798 = element(t37842, 1.0); 
return listed({Value((num(a2_19797) - num(x_19795))), r_19798});
}
// function 56541
Value w2249(const Call& c) { (void)c;   const Value front5_19792 = c.fn->held_()[0]; const Value t_19796 = c.fn->held_()[1];   
return listed({front5_19792, t_19796});
}
// function 57087
Value w2282(const Call& c) { (void)c;   const Value c2_20025 = c.fn->held_()[0];  Value p_20054 = c[0]; Value e_20055 = c[1]; 
return ({ const Value t38336 = c2_20025; const Value t38337 = element(t38336, (truthy(e_20055) ? TX(87) : TX(88))); ({ const Value t38338[] = {element(p_20054, 0.0), element(p_20054, 1.0)}; call(t38337, t38336, t38338, uint32_t(2)); }); });
}
// water2 66153
Value f2492(Value K_21440) { Globals& G = *now_; 
const Value t41385 = K_21440; needObject(t41385); Value c2_21441 = get(t41385, NM(99), SITE(26490)); Value css11_21442 = get(t41385, NM(188), SITE(26491)); Value mixc12_21443 = get(t41385, NM(189), SITE(26492)); Value L2_21444 = get(t41385, NM(190), SITE(26493)); Value PX_21445 = get(t41385, NM(260), SITE(26494)); Value PY_21446 = get(t41385, NM(261), SITE(26495)); Value f3_21447 = get(t41385, NM(154), SITE(26496)); Value dz_21448 = get(t41385, NM(249), SITE(26497)); Value box10_21449 = get(t41385, NM(204), SITE(26498)); Value right_21450 = get(t41385, NM(264), SITE(26499)); Value world_21451 = get(t41385, NM(90), SITE(26500)); Value tone3_21452 = get(t41385, NM(248), SITE(26501)); Value sd_21453 = get(world_21451, NM(72), SITE(26502)); Value top2_21455 = Value(array()); double step3_21456 = 12.0;
bool any2_21457 = false;
{ double x_21470 = (num(get(box10_21449, NM(0), SITE(26503))) - 6.0);
for (; ({ double t41387 = x_21470; less(Value(t41387), add(add(right_21450, Value(6.0)), Value(step3_21456)), 2); }); (void)(x_21470 = (x_21470 + step3_21456))) {
{
Value zf_21471 = Value(330.0); Value X_21472 = Value(0.0);
{ double e_21473 = 0.0;
for (; (e_21473 < 3.0); (e_21473 = (e_21473 + 1.0))) {
{
(void)(X_21472 = ({ Value t41392 = get(K_21440, NM(81), SITE(26504)); add(t41392, Value((({ double t41391 = ({ double t41390 = x_21470; (t41390 - num(({ const Value t41389[] = {get(K_21440, NM(81), SITE(26505)), Value(30.0)}; call(PX_21445, undefined, t41389, uint32_t(2)); }))); }); (t41391 * num(add(zf_21471, dz_21448))); }) / num(f3_21447)))); }));
(void)(zf_21471 = element(f2493(X_21472, sd_21453, world_21451), 1.0));
}
} }
if (less(zf_21471, Value(100.0), 1)) {
(void)(any2_21457 = true);
}
(void)({ const Value t41393 = top2_21455; ({ const Value t41394[] = {listed({Value(x_21470), ({ const Value t41395[] = {Value(G.RIVER2_1865), zf_21471}; call(PY_21446, undefined, t41395, uint32_t(2)); }), X_21472, zf_21471})}; invoke(t41393, NM(5), SITE(26506), t41394, uint32_t(1)); }); });
}
} }
if (!any2_21457) {
return undefined;
}
Value y12_21458 = ({ const Value t41396[] = {Value(G.RIVER2_1865), Value(74.0)}; call(PY_21446, undefined, t41396, uint32_t(2)); }); double y02_21459 = num(({ const Value t41397 = global(NM(39), SITE(26507)); ({ Arr* t41398 = array(1); spread(t41398, ({ const Value t41399 = top2_21455; ({ const Value t41400[] = {Value(function(w2495, "", 1, {}, 2))}; invoke(t41399, NM(41), SITE(26508), t41400, uint32_t(1)); }); })); const Value t41398r = invoke(t41397, NM(251), SITE(26509), t41398->a, uint32_t(t41398->n)); keep(t41398); t41398r; }); })); Value g_21460 = ({ const Value t41401 = c2_21441; ({ const Value t41402[] = {Value(0.0), Value(y02_21459), Value(0.0), Value(Jmax(num(y12_21458), (y02_21459 + 4.0)))}; invoke(t41401, NM(225), SITE(26510), t41402, uint32_t(4)); }); }); Value trees2_21461 = ({ const Value t41403[] = {({ const Value t41404[] = {Value(480.0), ({ const Value t41405 = L2_21444; ({ const Value t41406[] = {listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t41405, NM(229), SITE(26511), t41406, uint32_t(1)); }); })}; call(tone3_21452, undefined, t41404, uint32_t(2)); }), get(L2_21444, NM(62), SITE(26512)), Value(0.3)}; call(mixc12_21443, undefined, t41403, uint32_t(3)); }); Value sky2_21462 = ({ const Value t41407[] = {get(L2_21444, NM(38), SITE(26513)), get(L2_21444, NM(238), SITE(26514)), Value(0.6)}; call(mixc12_21443, undefined, t41407, uint32_t(3)); }); Value mud_21463 = ({ const Value t41408[] = {sky2_21462, ({ const Value t41409 = L2_21444; ({ const Value t41410[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t41409, NM(229), SITE(26515), t41410, uint32_t(1)); }); }), Value(0.42)}; call(mixc12_21443, undefined, t41408, uint32_t(3)); });
(void)({ const Value t41411 = g_21460; ({ const Value t41412[] = {Value(0.0), ({ const Value t41413[] = {({ const Value t41414[] = {trees2_21461, mud_21463, Value(0.2)}; call(mixc12_21443, undefined, t41414, uint32_t(3)); })}; call(css11_21442, undefined, t41413, uint32_t(1)); })}; invoke(t41411, NM(226), SITE(26516), t41412, uint32_t(2)); }); });
(void)({ const Value t41415 = g_21460; ({ const Value t41416[] = {Value(0.22), ({ const Value t41417[] = {({ const Value t41418[] = {trees2_21461, mud_21463, Value(0.75)}; call(mixc12_21443, undefined, t41418, uint32_t(3)); })}; call(css11_21442, undefined, t41417, uint32_t(1)); })}; invoke(t41415, NM(226), SITE(26517), t41416, uint32_t(2)); }); });
(void)({ const Value t41419 = g_21460; ({ const Value t41420[] = {Value(0.7), ({ const Value t41421[] = {mud_21463}; call(css11_21442, undefined, t41421, uint32_t(1)); })}; invoke(t41419, NM(226), SITE(26518), t41420, uint32_t(2)); }); });
(void)({ const Value t41422 = g_21460; ({ const Value t41423[] = {Value(1.0), ({ const Value t41424[] = {({ const Value t41425[] = {mud_21463, get(L2_21444, NM(62), SITE(26519)), Value(0.3)}; call(mixc12_21443, undefined, t41425, uint32_t(3)); })}; call(css11_21442, undefined, t41424, uint32_t(1)); })}; invoke(t41422, NM(226), SITE(26520), t41423, uint32_t(2)); }); });

(void)f2496(c2_21441, top2_21455, y12_21458);
(void)({ const Value t41426 = g_21460; set(c2_21441, NM(49), t41426, SITE(26521)); t41426; });
(void)({ const Value t41427 = c2_21441; invoke(t41427, NM(134), SITE(26522), nullptr, uint32_t(0)); });
(void)f141(K_21440, 0.7);
(void)({ const Value t41428 = c2_21441; invoke(t41428, NM(54), SITE(26523), nullptr, uint32_t(0)); });
(void)f2496(c2_21441, top2_21455, y12_21458);
(void)({ const Value t41429 = c2_21441; invoke(t41429, NM(254), SITE(26524), nullptr, uint32_t(0)); });
(void)({ const Value t41430 = c2_21441; invoke(t41430, NM(132), SITE(26525), nullptr, uint32_t(0)); });
(void)({ const Value t41431 = top2_21455; ({ const Value t41432[] = {Value(function(w2497, "", 2, {c2_21441}, 2))}; invoke(t41431, NM(12), SITE(26526), t41432, uint32_t(1)); }); });
(void)({ const Value t41437 = ({ const Value t41433[] = {({ const Value t41434[] = {Value(330.0), ({ const Value t41435 = L2_21444; ({ const Value t41436[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t41435, NM(229), SITE(26527), t41436, uint32_t(1)); }); })}; call(tone3_21452, undefined, t41434, uint32_t(2)); }), Value(0.8)}; call(css11_21442, undefined, t41433, uint32_t(2)); }); set(c2_21441, NM(131), t41437, SITE(26528)); t41437; });
(void)({ const double t41438 = 2.4; set(c2_21441, NM(135), Value(t41438), SITE(26529)); t41438; });
(void)({ const Value t41439 = c2_21441; invoke(t41439, NM(136), SITE(26530), nullptr, uint32_t(0)); });
{ double j_21480 = std::floor(((num(get(K_21440, NM(81), SITE(26531))) - 300.0) / 420.0));
for (; ({ double t41441 = j_21480; (t41441 <= (num(add(get(K_21440, NM(81), SITE(26532)), Value(500.0))) / 420.0)); }); (j_21480 = (j_21480 + 1.0))) {
{
if (less(({ const Value t41442[] = {sd_21453, Value(1840.0), Value(j_21480)}; call(G.hash_29, undefined, t41442, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_21481 = (num(({ double t41444 = j_21480; add(Value(t41444), ({ const Value t41443[] = {sd_21453, Value(1841.0), Value(j_21480)}; call(G.hash_29, undefined, t41443, uint32_t(3)); })); })) * 420.0); const Value t41445 = listOf(f2493(Value(X_21481), sd_21453, world_21451)); Value a2_21482 = element(t41445, 0.0); Value b_21483 = element(t41445, 1.0);
if (less(b_21483, Value(200.0), 0)) {
continue;
}
Value z_21484 = ({ const Value t41446[] = {a2_21482, b_21483, Value((0.35 + (0.4 * num(({ const Value t41447[] = {sd_21453, Value(1842.0), Value(j_21480)}; call(G.hash_29, undefined, t41447, uint32_t(3)); })))))}; call(G.mix_26, undefined, t41446, uint32_t(3)); }); double m3_21485 = (num(f3_21447) / num(add(z_21484, dz_21448))); double w_21486 = ((18.0 + (26.0 * num(({ const Value t41448[] = {sd_21453, Value(1843.0), Value(j_21480)}; call(G.hash_29, undefined, t41448, uint32_t(3)); })))) * m3_21485); Value x_21487 = ({ const Value t41449[] = {Value(X_21481), z_21484}; call(PX_21445, undefined, t41449, uint32_t(2)); }); Value y_21488 = ({ const Value t41450[] = {Value(G.RIVER2_1865), z_21484}; call(PY_21446, undefined, t41450, uint32_t(2)); });
(void)({ const Value t41451 = c2_21441; invoke(t41451, NM(132), SITE(26533), nullptr, uint32_t(0)); });
(void)({ const Value t41452 = c2_21441; ({ const Value t41453[] = {x_21487, y_21488, Value(w_21486), Value(Jmax(1.3, (0.9 * m3_21485))), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t41452, NM(133), SITE(26534), t41453, uint32_t(7)); }); });
(void)({ const Value t41458 = ({ const Value t41454[] = {({ const Value t41455[] = {z_21484, ({ const Value t41456 = L2_21444; ({ const Value t41457[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t41456, NM(229), SITE(26535), t41457, uint32_t(1)); }); })}; call(tone3_21452, undefined, t41455, uint32_t(2)); }), Value(0.95)}; call(css11_21442, undefined, t41454, uint32_t(2)); }); set(c2_21441, NM(49), t41458, SITE(26536)); t41458; });
(void)({ const Value t41459 = c2_21441; invoke(t41459, NM(134), SITE(26537), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41460[] = {K_21440, made(SHAPE(419), {Value(G.RIVER2_1865), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_5232, undefined, t41460, uint32_t(2)); });
(void)({ const Value t41461 = c2_21441; invoke(t41461, NM(61), SITE(26538), nullptr, uint32_t(0)); });
return undefined;
}
// function 66395
Value w2509(const Call& c) { (void)c;   const Value c2_21594 = c.fn->held_()[0]; const Value PX_21598 = c.fn->held_()[1]; const Value PY_21599 = c.fn->held_()[2]; const Value world_21600 = c.fn->held_()[3];  const Value t41802 = listOf(c[0]); Value X_21641 = element(t41802, 0.0); Value z_21642 = element(t41802, 1.0); Value i_21643 = c[1]; 
return ({ const Value t41803 = c2_21594; const Value t41804 = element(t41803, (truthy(i_21643) ? TX(87) : TX(88))); ({ const Value t41805[] = {({ const Value t41806[] = {X_21641, z_21642}; call(PX_21598, undefined, t41806, uint32_t(2)); }), f2507(X_21641, z_21642, PY_21599, world_21600)}; call(t41804, t41803, t41805, uint32_t(2)); }); });
}
// path4 67574
Value f2556(double a0_21981, double a1_21982, double v0_21983, double v1_21984, Value c2_21935, Value l1_21964, Value r12_21965, Value l2_21966, Value r22_21967, Value ya_21968, Value yb_21969, Value yc_21970, Value yd_21971) { 
(void)({ const Value t42400 = c2_21935; invoke(t42400, NM(132), SITE(27153), nullptr, uint32_t(0)); });
(void)({ const Value t42401 = c2_21935; ({ Arr* t42402 = array(1); spread(t42402, f2555(a0_21981, v0_21983, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)); const Value t42402r = invoke(t42401, NM(139), SITE(27154), t42402->a, uint32_t(t42402->n)); keep(t42402); t42402r; }); });
(void)({ const Value t42403 = c2_21935; ({ Arr* t42404 = array(1); spread(t42404, f2555(a1_21982, v0_21983, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)); const Value t42404r = invoke(t42403, NM(138), SITE(27155), t42404->a, uint32_t(t42404->n)); keep(t42404); t42404r; }); });
(void)({ const Value t42405 = c2_21935; ({ Arr* t42406 = array(1); spread(t42406, f2555(a1_21982, v1_21984, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)); const Value t42406r = invoke(t42405, NM(138), SITE(27156), t42406->a, uint32_t(t42406->n)); keep(t42406); t42406r; }); });
(void)({ const Value t42407 = c2_21935; ({ Arr* t42408 = array(1); spread(t42408, f2555(a0_21981, v1_21984, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)); const Value t42408r = invoke(t42407, NM(138), SITE(27157), t42408->a, uint32_t(t42408->n)); keep(t42408); t42408r; }); });
(void)({ const Value t42409 = c2_21935; invoke(t42409, NM(137), SITE(27158), nullptr, uint32_t(0)); });
return undefined;
}
// function 67895
Value w2588(const Call& c) { (void)c;   const double m3_22207 = num(c.fn->held_()[0]);  Value q2_22233 = c[0]; 
return Value(({ Value t42973 = element(q2_22233, 1.0); (num(t42973) - (num(element(q2_22233, 2.0)) * m3_22207)); }));
}
// function 69535
Value w2619(const Call& c) { (void)c;     Value e_22505 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_22505) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_22505) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_22505) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_22505) / 6.0) * M_PI)))))})});
}
// sodalakes 71691
Value f2688(Value K_23136) { Globals& G = *now_; 
const Value t44906 = K_23136; needObject(t44906); Value c2_23137 = get(t44906, NM(99), SITE(28582)); Value css11_23138 = get(t44906, NM(188), SITE(28583)); Value mixc12_23139 = get(t44906, NM(189), SITE(28584)); Value L2_23140 = get(t44906, NM(190), SITE(28585)); Value PX_23141 = get(t44906, NM(260), SITE(28586)); Value PY_23142 = get(t44906, NM(261), SITE(28587)); Value world_23143 = get(t44906, NM(90), SITE(28588)); Value on13_23144 = ({ const Value t44907 = world_23143; ({ const Value t44908[] = {get(K_23136, NM(81), SITE(28589)), Value(function(w2689, "", 1, {}, 2))}; invoke(t44907, NM(266), SITE(28590), t44908, uint32_t(2)); }); });
if (less(on13_23144, Value(0.1), 0)) {
return undefined;
}
Value H5_23145 = ({ const Value t44909 = get(K_23136, NM(62), SITE(28591)); ({ const Value t44910[] = {get(K_23136, NM(81), SITE(28592)), Value(1300.0)}; invoke(t44909, NM(6), SITE(28593), t44910, uint32_t(2)); }); });
(void)({ const Value t44911 = c2_23137; invoke(t44911, NM(54), SITE(28594), nullptr, uint32_t(0)); });
(void)({ const Value t44912 = c2_23137; const Value t44914 = get(t44912, NM(151), SITE(28595)); const double t44915 = (num(t44914) * num(on13_23144)); set(t44912, NM(151), Value(t44915), SITE(28596)); t44915; });
for (Walk t44916(({ const Value t44918[] = {get(world_23143, NM(72), SITE(28597)), get(K_23136, NM(81), SITE(28598))}; call(G.lakes_2036, undefined, t44918, uint32_t(2)); })); t44916.next();) { const Value t44917 = listOf(t44916.now()); Value cx_23150 = element(t44917, 0.0); Value a2_23151 = element(t44917, 1.0); Value b_23152 = element(t44917, 2.0);
{
Value zc_23153 = add(Value(1000.0), b_23152);
if ((({ Value t44919 = element(f2690(add(cx_23150, Value((num(a2_23151) * 1.2))), zc_23153, PX_23141, PY_23142, H5_23145), 0.0); less(t44919, get(get(K_23136, NM(204), SITE(28599)), NM(0), SITE(28600)), 0); }) || ({ Value t44920 = element(f2690(Value((num(cx_23150) - (num(a2_23151) * 1.2))), zc_23153, PX_23141, PY_23142, H5_23145), 0.0); less(t44920, get(K_23136, NM(264), SITE(28601)), 1); }))) {
continue;
}
(void)f2691(1.07, c2_23137, world_23143, cx_23150, a2_23151, zc_23153, b_23152, PX_23141, PY_23142, H5_23145);
(void)({ const Value t44925 = ({ const Value t44921[] = {({ const Value t44922[] = {({ const Value t44923 = L2_23140; ({ const Value t44924[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t44923, NM(229), SITE(28602), t44924, uint32_t(1)); }); }), get(L2_23140, NM(62), SITE(28603)), Value((0.3 * (1.0 - num(get(L2_23140, NM(223), SITE(28604))))))}; call(mixc12_23139, undefined, t44922, uint32_t(3)); })}; call(css11_23138, undefined, t44921, uint32_t(1)); }); set(c2_23137, NM(49), t44925, SITE(28605)); t44925; });
(void)({ const Value t44926 = c2_23137; invoke(t44926, NM(134), SITE(28606), nullptr, uint32_t(0)); });
(void)f2691(1.0, c2_23137, world_23143, cx_23150, a2_23151, zc_23153, b_23152, PX_23141, PY_23142, H5_23145);
Value y02_23155 = element(f2690(cx_23150, add(zc_23153, b_23152), PX_23141, PY_23142, H5_23145), 1.0); Value y12_23156 = element(f2690(cx_23150, Value((num(zc_23153) - num(b_23152))), PX_23141, PY_23142, H5_23145), 1.0); Value g_23157 = ({ const Value t44927 = c2_23137; ({ const Value t44928[] = {Value(0.0), y02_23155, Value(0.0), y12_23156}; invoke(t44927, NM(225), SITE(28607), t44928, uint32_t(4)); }); });
(void)({ const Value t44929 = g_23157; ({ const Value t44930[] = {Value(0.0), ({ const Value t44931[] = {({ const Value t44932[] = {get(L2_23140, NM(238), SITE(28608)), get(L2_23140, NM(38), SITE(28609)), Value(0.3)}; call(mixc12_23139, undefined, t44932, uint32_t(3)); })}; call(css11_23138, undefined, t44931, uint32_t(1)); })}; invoke(t44929, NM(226), SITE(28610), t44930, uint32_t(2)); }); });
(void)({ const Value t44933 = g_23157; ({ const Value t44934[] = {Value(1.0), ({ const Value t44935[] = {({ const Value t44936[] = {({ const Value t44937[] = {get(L2_23140, NM(238), SITE(28611)), get(L2_23140, NM(38), SITE(28612)), Value(0.5)}; call(mixc12_23139, undefined, t44937, uint32_t(3)); }), ({ const Value t44938 = L2_23140; ({ const Value t44939[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t44938, NM(229), SITE(28613), t44939, uint32_t(1)); }); }), Value(0.4)}; call(mixc12_23139, undefined, t44936, uint32_t(3)); })}; call(css11_23138, undefined, t44935, uint32_t(1)); })}; invoke(t44933, NM(226), SITE(28614), t44934, uint32_t(2)); }); });
(void)({ const Value t44940 = g_23157; set(c2_23137, NM(49), t44940, SITE(28615)); t44940; });
(void)({ const Value t44941 = c2_23137; invoke(t44941, NM(134), SITE(28616), nullptr, uint32_t(0)); });
Value pink_23158 = ({ const Value t44942[] = {({ const Value t44943 = L2_23140; ({ const Value t44944[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t44943, NM(229), SITE(28617), t44944, uint32_t(1)); }); }), get(L2_23140, NM(62), SITE(28618)), Value((0.1 + (0.5 * (1.0 - num(get(L2_23140, NM(223), SITE(28619)))))))}; call(mixc12_23139, undefined, t44942, uint32_t(3)); });
{ double j_23165 = 0.0;
for (; (j_23165 < 3.0); (j_23165 = (j_23165 + 1.0))) {
{
(void)({ const Value t44946 = c2_23137; invoke(t44946, NM(132), SITE(28620), nullptr, uint32_t(0)); });
{ double e_23166 = 0.0;
for (; (e_23166 < 190.0); (e_23166 = (e_23166 + 1.0))) {
{
Value u_23167 = ({ const Value t44948[] = {Value(double(i32(num(cx_23150)) | i32(0.0))), Value(j_23165), Value(e_23166)}; call(G.hash_29, undefined, t44948, uint32_t(3)); }); double gz_23168 = ({ double t44950 = (M_PI * ((j_23165 == 2.0) ? (1.12 + (0.76 * num(u_23167))) : (0.1 + (0.8 * num(u_23167))))); (t44950 + (0.004 * std::sin(({ double t44949 = (num(get(K_23136, NM(94), SITE(28621))) * 0.13); (t44949 + e_23166); })))); }); double q2_23169 = ({ Value t44953 = ({ Value t44951 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t44951, j_23165); }); (num(t44953) - (0.06 * num(({ const Value t44952[] = {Value(e_23166), Value(j_23165), Value(3.0)}; call(G.hash_29, undefined, t44952, uint32_t(3)); })))); }); Value dens_23170 = ({ const Value t44954[] = {get(world_23143, NM(72), SITE(28622)), Value(2515.0), Value(({ double t44955 = (num(u_23167) * 9.0); (t44955 + j_23165); }))}; call(G.noise_30, undefined, t44954, uint32_t(3)); });
if (less(dens_23170, Value((-0.25)), 0)) {
continue;
}
const Value t44957 = listOf(({ Value t44956 = add(cx_23150, Value(((num(a2_23151) * q2_23169) * std::cos(gz_23168)))); f2690(t44956, add(zc_23153, Value(((num(b_23152) * q2_23169) * std::sin(gz_23168)))), PX_23141, PY_23142, H5_23145); })); Value x_23171 = element(t44957, 0.0); Value y_23172 = element(t44957, 1.0);
if ((less(x_23171, Value((num(get(get(K_23136, NM(204), SITE(28623)), NM(0), SITE(28624))) - 4.0)), 0) || less(x_23171, add(get(K_23136, NM(264), SITE(28625)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t44958 = c2_23137; ({ const Value t44959[] = {Value((num(x_23171) - 1.7)), Value((num(y_23172) - 1.6)), Value(3.4), Value(1.7)}; invoke(t44958, NM(227), SITE(28626), t44959, uint32_t(4)); }); });
}
} }
(void)({ const Value t44961 = ({ const Value t44960[] = {pink_23158, Value((0.9 - (0.2 * j_23165)))}; call(css11_23138, undefined, t44960, uint32_t(2)); }); set(c2_23137, NM(49), t44961, SITE(28627)); t44961; });
(void)({ const Value t44962 = c2_23137; invoke(t44962, NM(134), SITE(28628), nullptr, uint32_t(0)); });
}
} }
if (less(get(L2_23140, NM(291), SITE(28629)), Value(0.05), 1)) {
{
(void)f2691(0.98, c2_23137, world_23143, cx_23150, a2_23151, zc_23153, b_23152, PX_23141, PY_23142, H5_23145);
(void)({ const Value t44964 = ({ const Value t44963[] = {get(L2_23140, NM(195), SITE(28630)), Value((0.06 * num(get(L2_23140, NM(291), SITE(28631)))))}; call(css11_23138, undefined, t44963, uint32_t(2)); }); set(c2_23137, NM(49), t44964, SITE(28632)); t44964; });
(void)({ const Value t44965 = c2_23137; invoke(t44965, NM(134), SITE(28633), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t44966 = c2_23137; invoke(t44966, NM(61), SITE(28634), nullptr, uint32_t(0)); });
return undefined;
}
// canal 76066
Value f2748(Value K_23706) { Globals& G = *now_; 
const Value t46090 = K_23706; needObject(t46090); Value c2_23707 = get(t46090, NM(99), SITE(29243)); Value css11_23708 = get(t46090, NM(188), SITE(29244)); Value mixc12_23709 = get(t46090, NM(189), SITE(29245)); Value L2_23710 = get(t46090, NM(190), SITE(29246)); Value PX_23711 = get(t46090, NM(260), SITE(29247)); Value PY_23712 = get(t46090, NM(261), SITE(29248)); Value world_23713 = get(t46090, NM(90), SITE(29249)); Value box10_23714 = get(t46090, NM(204), SITE(29250)); Value right_23715 = get(t46090, NM(264), SITE(29251)); Value f3_23716 = get(t46090, NM(154), SITE(29252)); Value dz_23717 = get(t46090, NM(249), SITE(29253)); double st4_23718 = 8.0; double z1_23719 = 79.0; double z0_23720 = 56.5; double m3_23721 = (num(f3_23716) / num(add(Value(z1_23719), dz_23717))); double a2_23722 = (std::floor((({ Value t46093 = get(K_23706, NM(81), SITE(29254)); (num(t46093) - (({ Value t46092 = ({ const Value t46091[] = {get(K_23706, NM(81), SITE(29255)), Value(z1_23719)}; call(PX_23711, undefined, t46091, uint32_t(2)); }); (num(t46092) - num(get(box10_23714, NM(0), SITE(29256)))); }) / m3_23721)); }) / st4_23718)) - 2.0); double b_23723 = (std::ceil((num(({ Value t46095 = get(K_23706, NM(81), SITE(29257)); add(t46095, Value(((num(right_23715) - num(({ const Value t46094[] = {get(K_23706, NM(81), SITE(29258)), Value(z1_23719)}; call(PX_23711, undefined, t46094, uint32_t(2)); }))) / m3_23721))); })) / st4_23718)) + 2.0);
Box* l_23726 = box(Value(array()));
Value water5_23727 = (truthy(get(L2_23710, NM(287), SITE(29262))) ? ({ const Value t46096[] = {get(L2_23710, NM(238), SITE(29259)), get(L2_23710, NM(38), SITE(29260)), Value(0.35)}; call(mixc12_23709, undefined, t46096, uint32_t(3)); }) : get(L2_23710, NM(238), SITE(29261)));

{ double i_23736 = a2_23722;
for (; (i_23736 <= b_23723); (i_23736 = (i_23736 + 1.0))) {
{
double X_23737 = (i_23736 * st4_23718);
if (f2750(X_23737, K_23706)) {
(void)({ const Value t46098 = l_23726->v; ({ const Value t46099[] = {Value(X_23737)}; invoke(t46098, NM(5), SITE(29263), t46099, uint32_t(1)); }); });
} else {
(void)f2751(l_23726, c2_23707, PX_23711, z1_23719, PY_23712, z0_23720, css11_23708, mixc12_23709, water5_23727, L2_23710, K_23706, world_23713);
}
}
} }
(void)f2751(l_23726, c2_23707, PX_23711, z1_23719, PY_23712, z0_23720, css11_23708, mixc12_23709, water5_23727, L2_23710, K_23706, world_23713);
(void)({ const Value t46100 = c2_23707; invoke(t46100, NM(132), SITE(29264), nullptr, uint32_t(0)); });
{ double e_23738 = 0.0;
for (; (e_23738 < 3.0); (e_23738 = (e_23738 + 1.0))) {
{
double z_23739 = (75.0 - (e_23738 * 6.0)); double m22_23740 = (num(f3_23716) / num(add(Value(z_23739), dz_23717)));
{ double i_23741 = (a2_23722 * 3.0);
for (; (i_23741 <= (b_23723 * 3.0)); (i_23741 = (i_23741 + 1.0))) {
{
double X_23742 = ((num(({ double t46104 = i_23741; add(Value(t46104), ({ const Value t46103[] = {get(world_23713, NM(72), SITE(29265)), Value((1680.0 + e_23738)), Value(i_23741)}; call(G.hash_29, undefined, t46103, uint32_t(3)); })); })) * st4_23718) / 3.0); Value n3_23743 = ({ const Value t46105[] = {get(world_23713, NM(72), SITE(29266)), Value((1683.0 + e_23738)), Value((X_23742 / 26.0))}; call(G.noise_30, undefined, t46105, uint32_t(3)); });
if ((less(n3_23743, Value(0.12), 0) || !f2750(X_23742, K_23706))) {
continue;
}
Value x_23744 = ({ const Value t46106[] = {Value(X_23742), Value(z_23739)}; call(PX_23711, undefined, t46106, uint32_t(2)); }); Value y_23745 = ({ const Value t46107[] = {f2749(Value(X_23742), K_23706, world_23713), Value(z_23739)}; call(PY_23712, undefined, t46107, uint32_t(2)); }); double w_23746 = ((0.3 + (0.3 * num(({ const Value t46108[] = {get(world_23713, NM(72), SITE(29267)), Value(1686.0), Value(i_23741), Value(e_23738)}; call(G.hash_29, undefined, t46108, uint32_t(4)); })))) * m22_23740);
(void)({ const Value t46109 = c2_23707; ({ const Value t46110[] = {add(x_23744, Value(w_23746)), y_23745}; invoke(t46109, NM(139), SITE(29268), t46110, uint32_t(2)); }); });
(void)({ const Value t46111 = c2_23707; ({ const Value t46112[] = {x_23744, y_23745, Value(w_23746), Value(Jmax(0.7, (w_23746 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t46111, NM(133), SITE(29269), t46112, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t46117 = ({ const Value t46113[] = {({ const Value t46114[] = {({ const Value t46115 = L2_23710; ({ const Value t46116[] = {listed({Value(104.0), Value(136.0), Value(74.0)})}; invoke(t46115, NM(229), SITE(29270), t46116, uint32_t(1)); }); }), get(L2_23710, NM(62), SITE(29271)), Value(0.15)}; call(mixc12_23709, undefined, t46114, uint32_t(3)); })}; call(css11_23708, undefined, t46113, uint32_t(1)); }); set(c2_23707, NM(49), t46117, SITE(29272)); t46117; });
(void)({ const Value t46118 = c2_23707; invoke(t46118, NM(134), SITE(29273), nullptr, uint32_t(0)); });
return undefined;
}
// garage3 78471
Value f2817(double h4_24349, Value q2_24350, Value P14_24337, double w_24346, Value mat5_24339, Value K_24336, Value L2_24343) { Globals& G = *now_; 
(void)({ const Value t47448 = P14_24337; ({ const Value t47449[] = {Value(0.0), Value(0.0), Value(w_24346), Value(h4_24349), ({ const Value t47450[] = {q2_24350}; call(mat5_24339, undefined, t47450, uint32_t(1)); })}; invoke(t47448, NM(204), SITE(30017), t47449, uint32_t(5)); }); });
{ double y_24351 = 4.2;
for (; (y_24351 < (h4_24349 - 1.0)); (void)(y_24351 = (y_24351 + 2.9))) {
(void)({ const Value t47452 = P14_24337; ({ const Value t47453[] = {Value(0.5), Value(y_24351), Value((w_24346 - 1.0)), Value(1.3), ({ const Value t47454 = K_24336; ({ const Value t47455[] = {({ const Value t47456 = K_24336; ({ const Value t47457[] = {({ const Value t47458 = L2_24343; ({ const Value t47459[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t47458, NM(229), SITE(30018), t47459, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L2_24343, NM(179), SITE(30019)))))}; invoke(t47456, NM(189), SITE(30020), t47457, uint32_t(3)); }); })}; invoke(t47454, NM(188), SITE(30021), t47455, uint32_t(1)); }); }), Value(false)}; invoke(t47452, NM(204), SITE(30022), t47453, uint32_t(6)); }); });
} }
(void)({ const Value t47460 = P14_24337; ({ const Value t47461[] = {Value(1.0), Value(0.1), Value((w_24346 - 2.0)), Value(3.0), ({ const Value t47462[] = {K_24336, Value(0.3)}; call(G.glass_2225, undefined, t47462, uint32_t(2)); })}; invoke(t47460, NM(204), SITE(30023), t47461, uint32_t(5)); }); });
(void)({ const Value t47463 = P14_24337; ({ const Value t47464[] = {Value((w_24346 * 0.4)), Value(0.0), Value((w_24346 * 0.2)), Value(3.6), ({ const Value t47465[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_24339, undefined, t47465, uint32_t(1)); })}; invoke(t47463, NM(204), SITE(30024), t47464, uint32_t(5)); }); });
return undefined;
}
// band5 78686
Value f2833(double h0_24511, double h1_24512, Value q2_24513, Value st4_24514, Value c2_24505, Value go4_24504, Value PX_24487, double z_24495, double m3_24496, Value K_24485, Value PY_24488, Value world_24494) { 
(void)({ const Value t47820 = c2_24505; invoke(t47820, NM(132), SITE(30156), nullptr, uint32_t(0)); });
(void)({ const Value t47821 = go4_24504; ({ const Value t47822[] = {Value(function(w2834, "", 2, {c2_24505, PX_24487, Value(z_24495), Value(h1_24512), Value(m3_24496), PY_24488, world_24494}, 2))}; invoke(t47821, NM(12), SITE(30157), t47822, uint32_t(1)); }); });
for (Walk t47823(({ const Value t47825 = ({ const Value t47824 = go4_24504; invoke(t47824, NM(187), SITE(30158), nullptr, uint32_t(0)); }); invoke(t47825, NM(177), SITE(30159), nullptr, uint32_t(0)); })); t47823.next();) { Value X_24517 = t47823.now();
(void)({ const Value t47826 = c2_24505; ({ const Value t47827[] = {({ const Value t47828[] = {X_24517, Value(z_24495)}; call(PX_24487, undefined, t47828, uint32_t(2)); }), Value((num(f2832(X_24517, PY_24488, world_24494, z_24495)) - (h0_24511 * m3_24496)))}; invoke(t47826, NM(138), SITE(30160), t47827, uint32_t(2)); }); });
}
(void)({ const Value t47829 = c2_24505; invoke(t47829, NM(137), SITE(30161), nullptr, uint32_t(0)); });
(void)({ const Value t47830 = q2_24513; set(c2_24505, NM(49), t47830, SITE(30162)); t47830; });
(void)({ const Value t47831 = c2_24505; invoke(t47831, NM(134), SITE(30163), nullptr, uint32_t(0)); });
if (truthy(st4_24514)) {
{
(void)({ const Value t47834 = ({ const Value t47832 = K_24485; ({ const Value t47833[] = {get(K_24485, NM(195), SITE(30164)), Value(0.7)}; invoke(t47832, NM(188), SITE(30165), t47833, uint32_t(2)); }); }); set(c2_24505, NM(131), t47834, SITE(30166)); t47834; });
(void)({ const Value t47835 = c2_24505; invoke(t47835, NM(136), SITE(30167), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// locksFor 81543
Value f2849(Value t_24662, Value kind3_24663) { Globals& G = *now_; 
Value l_24664 = Value(array()); Value n3_24665 = ({ const Value t48223 = get(t_24662, NM(18), SITE(30390)); truthy(t48223) ? t48223 : TX(26); });
if (equal(kind3_24663, TX(1394))) {
{
(void)({ const Value t48224 = l_24664; ({ const Value t48225[] = {({ const Value t48226[] = {add(TX(1340), Value(Jround(num(get(t_24662, NM(81), SITE(30391)))))), ({ const Value t48227[] = {Value((({ Value t48228 = get(t_24662, NM(81), SITE(30392)); (num(t48228) - (3.0 * G.ROOM9_2313)); }) + 14.0)), Value(4.0)}; call(G.row3_2319, undefined, t48227, uint32_t(2)); }), Value(1.0), TX(1394), n3_24665}; call(G.lock_2320, undefined, t48226, uint32_t(5)); }), ({ const Value t48229[] = {add(TX(1956), Value(Jround(num(get(t_24662, NM(81), SITE(30393)))))), ({ const Value t48230[] = {Value((({ Value t48231 = get(t_24662, NM(82), SITE(30394)); (num(t48231) - G.ROOM9_2313); }) - 14.0)), Value(4.0)}; call(G.row3_2319, undefined, t48230, uint32_t(2)); }), Value((-1.0)), TX(1394), n3_24665}; call(G.lock_2320, undefined, t48229, uint32_t(5)); })}; invoke(t48224, NM(5), SITE(30395), t48225, uint32_t(2)); }); });
return l_24664;
}
}
Value H5_24666 = get(t_24662, NM(1348), SITE(30396));
(void)({ const Value t48232 = l_24664; ({ const Value t48233[] = {({ const Value t48234[] = {add(TX(1374), Value(Jround(num(get(t_24662, NM(81), SITE(30397)))))), ({ const Value t48235[] = {add(get(t_24662, NM(81), SITE(30398)), Value(12.0)), Value(4.0)}; call(G.row3_2319, undefined, t48235, uint32_t(2)); }), Value(1.0), TX(1617), n3_24665, made(SHAPE(436), {element(H5_24666, 0.0)})}; call(G.lock_2320, undefined, t48234, uint32_t(6)); })}; invoke(t48232, NM(5), SITE(30399), t48233, uint32_t(1)); }); });
{ double i_24667 = 1.0;
for (; ({ double t48237 = i_24667; less(Value(t48237), lengthOf(H5_24666, SITE(30400)), 0); }); (i_24667 = (i_24667 + 1.0))) {
if (({ bool t48238 = equal(get(element(H5_24666, (i_24667 - 1.0)), NM(9), SITE(30401)), TX(1639)); !(t48238 == equal(get(element(H5_24666, i_24667), NM(9), SITE(30402)), TX(1639))); })) {
{
double m3_24668 = (num(({ Value t48239 = get(element(H5_24666, (i_24667 - 1.0)), NM(169), SITE(30403)); add(t48239, get(element(H5_24666, i_24667), NM(100), SITE(30404))); })) / 2.0);
(void)({ const Value t48240 = l_24664; ({ const Value t48241[] = {({ const Value t48242[] = {add(TX(1957), Value(Jround(m3_24668))), ({ const Value t48243[] = {Value((m3_24668 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_2319, undefined, t48243, uint32_t(3)); }), Value(0.0), TX(1649), n3_24665, made(SHAPE(437), {element(H5_24666, i_24667), element(H5_24666, (i_24667 - 1.0))})}; call(G.lock_2320, undefined, t48242, uint32_t(6)); })}; invoke(t48240, NM(5), SITE(30405), t48241, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t48244 = l_24664; ({ const Value t48245[] = {({ const Value t48246[] = {add(TX(38), Value(Jround(num(get(t_24662, NM(81), SITE(30406)))))), ({ const Value t48247[] = {Value(({ double t48248 = (num(get(t_24662, NM(82), SITE(30407))) - 12.0); (t48248 - G.CHAMBER_2316); })), Value(4.0)}; call(G.row3_2319, undefined, t48247, uint32_t(2)); }), Value((-1.0)), TX(1617), n3_24665, made(SHAPE(436), {({ const Value t48249 = H5_24666; ({ const Value t48250[] = {Value((-1.0))}; invoke(t48249, NM(6), SITE(30408), t48250, uint32_t(1)); }); })})}; call(G.lock_2320, undefined, t48246, uint32_t(6)); })}; invoke(t48244, NM(5), SITE(30409), t48245, uint32_t(1)); }); });
return l_24664;
}
// since 81678
double f2860(Value o_24754, Value W6_24710, Value now3_24711) { 
return (truthy(({ const Value t48616 = W6_24710; ({ const Value t48617[] = {o_24754}; invoke(t48616, NM(10), SITE(30695), t48617, uint32_t(1)); }); })) ? (num(now3_24711) - num(({ const Value t48614 = W6_24710; ({ const Value t48615[] = {o_24754}; invoke(t48614, NM(147), SITE(30694), t48615, uint32_t(1)); }); }))) : 0.0);
}
// function 83903
Value w2956(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const double S37_25311 = num(c.fn->held_()[2]); const Value st4_25297 = c.fn->held_()[3];   
return f2925(K_25295, Q_25296, 51.0, 1.15, 9.0, (0.5 * S37_25311), 1.0, st4_25297);
}
// look 83910
Value w2963(const Call& c) { (void)c;     Value id_25407 = c[0]; 
return ({ Obj* t49936 = object(6); copyInto(t49936, f2916(id_25407)); t49936->put(NM(113), ({ Value t49937 = listed({TX(1987), TX(1988), TX(1973)}); element(t49937, Jmod(num(id_25407), 3.0)); })); t49936->put(NM(110), Value(0.0)); t49936->put(NM(117), Value(0.0)); t49936->put(NM(119), Value(0.0)); t49936->put(NM(107), Value(0.97)); Value{t49936}; });
}
// apron 84685
Value f3045(Value K_25941, Value t_25942) { 
for (Walk t51340(get(t_25942, NM(1348), SITE(32365))); t51340.next();) { Value h4_25943 = t51340.now();
(void)f3046(K_25941, h4_25943);
}
return undefined;
}
Value w3045(const Call& c) { (void)c;  return Value(f3045(c[0], c[1])); }
// nearGlass 84894
Value f3070(Value K_26107) { Globals& G = *now_; 
Value t_26108 = ({ const Value t51708[] = {get(K_26107, NM(90), SITE(32641)), get(K_26107, NM(81), SITE(32642))}; call(G.underAt_2339, undefined, t51708, uint32_t(2)); });
if (truthy(t_26108)) {
{
for (Walk t51709(get(t_26108, NM(1348), SITE(32643))); t51709.next();) { Value h4_26109 = t51709.now();
if ((({ Value t51710 = get(h4_26109, NM(169), SITE(32644)); less(t51710, get(K_26107, NM(88), SITE(32645)), 1); }) && ({ Value t51711 = get(h4_26109, NM(100), SITE(32646)); less(t51711, get(K_26107, NM(89), SITE(32647)), 0); }))) {
(void)f3062(K_26107, ({ const Value t51712[] = {get(K_26107, NM(90), SITE(32648)), h4_26109}; call(G.hallPlace_2421, undefined, t51712, uint32_t(2)); }));
}
}
}
}
for (Walk t51713(({ const Value t51714[] = {get(K_26107, NM(90), SITE(32649)), get(K_26107, NM(88), SITE(32650)), get(K_26107, NM(89), SITE(32651))}; call(G.domesNear_2350, undefined, t51714, uint32_t(3)); })); t51713.next();) { Value d_26110 = t51713.now();
(void)f3062(K_26107, ({ const Value t51715[] = {get(K_26107, NM(90), SITE(32652)), d_26110}; call(G.domePlace_2422, undefined, t51715, uint32_t(2)); }));
}
for (Walk t51716(({ const Value t51717[] = {get(K_26107, NM(90), SITE(32653)), Value((num(get(K_26107, NM(81), SITE(32654))) - 60.0)), add(get(K_26107, NM(81), SITE(32655)), Value(60.0))}; call(G.domesNear_2350, undefined, t51717, uint32_t(3)); })); t51716.next();) { Value d_26111 = t51716.now();
(void)f3048(K_26107, ({ const Value t51718[] = {get(K_26107, NM(90), SITE(32656)), d_26111}; call(G.domePlace_2422, undefined, t51718, uint32_t(2)); }), TX(659));
}
return undefined;
}
// picture2 85013
Value f3095(Value E2_26192, Value key7_26193, double w_26194, double h4_26195, Value draw4_26196) { Globals& G = *now_; 
Value q2_26197 = ({ const Value t51842 = G.pics2_2469; ({ const Value t51843[] = {key7_26193}; invoke(t51842, NM(147), SITE(32743), t51843, uint32_t(1)); }); });
if (!truthy(q2_26197)) {
{
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
if (less(get(G.pics2_2469, NM(148), SITE(32744)), Value(14.0), 1)) {
(void)({ const Value t51844 = G.pics2_2469; ({ const Value t51845[] = {get(({ const Value t51847 = ({ const Value t51846 = G.pics2_2469; invoke(t51846, NM(415), SITE(32745), nullptr, uint32_t(0)); }); invoke(t51847, NM(469), SITE(32746), nullptr, uint32_t(0)); }), NM(470), SITE(32747))}; invoke(t51844, NM(471), SITE(32748), t51845, uint32_t(1)); }); });
}
double D9_26198 = Jmin(3.0, Jmax(1.0, num(({ const Value t51848 = get(global(NM(1080), SITE(32749)), NM(1081), SITE(32750)); truthy(t51848) ? t51848 : Value(1.0); })))); Value el2_26199 = ({ const Value t51849 = global(NM(30), SITE(32751)); ({ const Value t51850[] = {TX(303)}; invoke(t51849, NM(591), SITE(32752), t51850, uint32_t(1)); }); });
(void)({ const double t51851 = std::ceil((w_26194 * D9_26198)); set(el2_26199, NM(51), Value(t51851), SITE(32753)); t51851; });
(void)({ const double t51852 = std::ceil((h4_26195 * D9_26198)); set(el2_26199, NM(338), Value(t51852), SITE(32754)); t51852; });
Value g_26200 = ({ const Value t51853 = el2_26199; ({ const Value t51854[] = {TX(304)}; invoke(t51853, NM(592), SITE(32755), t51854, uint32_t(1)); }); });
if (!truthy(g_26200)) {
return null;
}
(void)({ const Value t51855 = g_26200; ({ const Value t51856[] = {Value(D9_26198), Value(D9_26198)}; invoke(t51855, NM(128), SITE(32756), t51856, uint32_t(2)); }); });
(void)({ const Value t51857 = g_26200; ({ const Value t51858[] = {Value((w_26194 / 2.0)), Value((h4_26195 / 2.0))}; invoke(t51857, NM(153), SITE(32757), t51858, uint32_t(2)); }); });
(void)({ const Value t51859 = TX(70); set(g_26200, NM(129), t51859, SITE(32758)); t51859; });
(void)({ const Value t51860[] = {g_26200}; call(draw4_26196, undefined, t51860, uint32_t(1)); });
(void)({ const Value t51861 = G.pics2_2469; ({ const Value t51862[] = {key7_26193, (q2_26197 = el2_26199)}; invoke(t51861, NM(150), SITE(32759), t51862, uint32_t(2)); }); });
}
}
return q2_26197;
}
// function 86102
Value w3156(const Call& c) { Globals& G = *now_; (void)c;   const Value w_26772 = c.fn->held_()[0]; const Value time_26777 = c.fn->held_()[1]; const Value q2_26773 = c.fn->held_()[2]; const Value S37_26774 = c.fn->held_()[3]; const Value i_26775 = c.fn->held_()[4]; const Value k_26776 = c.fn->held_()[5];  Value c2_26778 = c[0]; 
return ({ Value t53064 = ({ const Value t53062[] = {c2_26778, w_26772, Value((std::floor((num(time_26777) * 10.0)) / 10.0))}; call(G.FAKE_2510, undefined, t53062, uint32_t(3)); }); Value t53065 = element(get(S37_26774, NM(571), SITE(33440)), i_26775); f3117(t53064, q2_26773, S37_26774, i_26775, k_26776, Value(0.0), Value(0.0), Value(0.0), 20.0, t53065, (truthy(get(q2_26773, NM(77), SITE(33442))) ? ({ const Value t53063[] = {element(get(S37_26774, NM(571), SITE(33441)), i_26775)}; call(G.tone_2491, undefined, t53063, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// function 88926
Value w3240(const Call& c) { (void)c;     Value q2_27431 = c[0]; 
return ({ const Value t54513 = get(q2_27431, NM(1516), SITE(34382)); truthy(t54513) ? t54513 : Value(0.0); });
}
// function 88999
Value w3254(const Call& c) { (void)c;   const Value B8_27498 = c.fn->held_()[0]; const Value z_27468 = c.fn->held_()[1];  Value q2_27520 = c[0]; 
return listed({get(q2_27520, NM(81), SITE(34513)), Value(({ double t54753 = ((num(({ const Value t54752 = ({ Value t54750; t54750 = element(({ const Value t54751 = element(B8_27498, get(q2_27520, NM(140), SITE(34514))); if (t54751.none()) goto L54749; get(t54751, NM(148), SITE(34515)); }), 0.0); L54749: t54750; }); truthy(t54752) ? t54752 : Value(30.0); })) / 2.0) + 8.0); (t54753 + (num(z_27468) * 0.06)); }))});
}
// redtower 89420
Value f3282(Value K_27770, double X_27771, double D9_27772) { Globals& G = *now_; if (missing(D9_27772)) D9_27772 = 820.0; 
const Value t55129 = K_27770; needObject(t55129); Value L2_27773 = get(t55129, NM(190), SITE(34797)); Value mixc12_27774 = get(t55129, NM(189), SITE(34798)); Value css11_27775 = get(t55129, NM(188), SITE(34799)); Value tone3_27776 = get(t55129, NM(248), SITE(34800)); Value c2_27777 = get(t55129, NM(99), SITE(34801)); double m3_27778 = ({ Value t55130 = get(K_27770, NM(154), SITE(34802)); (num(t55130) / num(add(Value(D9_27772), get(K_27770, NM(249), SITE(34803))))); }); Value x_27779 = ({ const Value t55131 = K_27770; ({ const Value t55132[] = {Value(X_27771), Value(D9_27772)}; invoke(t55131, NM(260), SITE(34804), t55132, uint32_t(2)); }); });
if ((less(x_27779, Value((num(get(get(K_27770, NM(204), SITE(34805)), NM(0), SITE(34806))) - (70.0 * m3_27778))), 0) || less(x_27779, add(get(K_27770, NM(264), SITE(34807)), Value((70.0 * m3_27778))), 1))) {
return undefined;
}
Value P14_27780 = ({ const Value t55133[] = {K_27770, x_27779, ({ const Value t55134 = K_27770; ({ const Value t55135[] = {Value((num(({ const Value t55136 = get(K_27770, NM(90), SITE(34808)); ({ const Value t55137[] = {Value(X_27771)}; invoke(t55136, NM(338), SITE(34809), t55137, uint32_t(1)); }); })) - 4.0)), Value(D9_27772)}; invoke(t55134, NM(261), SITE(34810), t55135, uint32_t(2)); }); }), Value(m3_27778), TX(1427)}; call(G.pen5_2630, undefined, t55133, uint32_t(5)); }); Value n3_27781 = ({ const Value t55138[] = {K_27770}; call(G.eve3_2639, undefined, t55138, uint32_t(1)); }); Value o_27782 = ({ const Value t55139[] = {({ const Value t55140[] = {({ const Value t55141[] = {({ const Value t55142[] = {Value(D9_27772), ({ const Value t55143 = L2_27773; ({ const Value t55144[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t55143, NM(229), SITE(34811), t55144, uint32_t(1)); }); })}; call(tone3_27776, undefined, t55142, uint32_t(2)); }), get(L2_27773, NM(62), SITE(34812)), Value((0.3 * (1.0 - num(get(L2_27773, NM(223), SITE(34813))))))}; call(mixc12_27774, undefined, t55141, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_27781)))}; call(mixc12_27774, undefined, t55140, uint32_t(3)); })}; call(css11_27775, undefined, t55139, uint32_t(1)); }); Value w_27783 = ({ const Value t55145[] = {({ const Value t55146[] = {({ const Value t55147[] = {({ const Value t55148[] = {Value(D9_27772), ({ const Value t55149 = L2_27773; ({ const Value t55150[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t55149, NM(229), SITE(34814), t55150, uint32_t(1)); }); })}; call(tone3_27776, undefined, t55148, uint32_t(2)); }), get(L2_27773, NM(62), SITE(34815)), Value((0.3 * (1.0 - num(get(L2_27773, NM(223), SITE(34816))))))}; call(mixc12_27774, undefined, t55147, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_27781)))}; call(mixc12_27774, undefined, t55146, uint32_t(3)); })}; call(css11_27775, undefined, t55145, uint32_t(1)); });
if (less(n3_27781, Value(0.05), 1)) {
(void)({ const Value t55151[] = {K_27770, x_27779, ({ const Value t55152 = P14_27780; ({ const Value t55153[] = {Value(150.0)}; invoke(t55152, NM(198), SITE(34817), t55153, uint32_t(1)); }); }), Value((190.0 * m3_27778)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_27781)))}; call(G.glow2_1917, undefined, t55151, uint32_t(6)); });
}
double lw_27785 = Jmax(1.0, (2.6 * m3_27778));
(void)f3284(0.0, 145.0, o_27782, (lw_27785 * 1.7), lw_27785, P14_27780);
Value X12_27787 = Value(array());
{ double h4_27795 = 0.0; double i_27796 = 0.0;
for (; (h4_27795 < 250.0); (i_27796 = (i_27796 + 1.0))) {
{
double s2_27797 = ((h4_27795 < 145.0) ? Jmax(9.0, (num(f3283(h4_27795)) * 0.75)) : 9.0); double q2_27798 = Jmin(250.0, (h4_27795 + s2_27797));
(void)({ const Value t55155 = X12_27787; ({ const Value t55156[] = {listed({listed({Value((-num(f3283(h4_27795)))), Value(h4_27795)}), listed({f3283(q2_27798), Value(q2_27798)})}), listed({listed({f3283(h4_27795), Value(h4_27795)}), listed({Value((-num(f3283(q2_27798)))), Value(q2_27798)})}), listed({listed({Value((-num(f3283(q2_27798)))), Value(q2_27798)}), listed({f3283(q2_27798), Value(q2_27798)})})}; invoke(t55155, NM(5), SITE(34818), t55156, uint32_t(3)); }); });
(void)(h4_27795 = q2_27798);
}
} }
(void)({ const Value t55157 = P14_27780; ({ const Value t55158[] = {X12_27787, o_27782, Value(Jmax(0.55, (lw_27785 * 0.42)))}; invoke(t55157, NM(205), SITE(34819), t55158, uint32_t(3)); }); });
(void)({ const Value t55159 = P14_27780; ({ const Value t55160[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_27782}; invoke(t55159, NM(456), SITE(34820), t55160, uint32_t(3)); }); });
(void)f3284(145.0, 170.0, o_27782, (lw_27785 * 1.4), lw_27785, P14_27780);
(void)f3284(170.0, 198.0, w_27783, (lw_27785 * 1.4), lw_27785, P14_27780);
(void)f3284(198.0, 226.0, o_27782, (lw_27785 * 1.3), lw_27785, P14_27780);
(void)f3284(226.0, 250.0, w_27783, (lw_27785 * 1.2), lw_27785, P14_27780);
(void)({ const Value t55161 = P14_27780; ({ const Value t55162[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_27782, Value(false)}; invoke(t55161, NM(203), SITE(34821), t55162, uint32_t(3)); }); });
(void)({ const Value t55163 = P14_27780; ({ const Value t55164[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_27783, Value(false)}; invoke(t55163, NM(204), SITE(34822), t55164, uint32_t(6)); }); });
(void)({ const Value t55165 = P14_27780; ({ const Value t55166[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_27783, Value(false)}; invoke(t55165, NM(204), SITE(34823), t55166, uint32_t(6)); }); });
(void)({ const Value t55167 = P14_27780; ({ const Value t55168[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_27783, Value(false)}; invoke(t55167, NM(204), SITE(34824), t55168, uint32_t(6)); }); });
(void)({ const Value t55169 = P14_27780; ({ const Value t55170[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t55171[] = {({ const Value t55172[] = {({ const Value t55173[] = {({ const Value t55174 = L2_27773; ({ const Value t55175[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t55174, NM(229), SITE(34825), t55175, uint32_t(1)); }); }), get(L2_27773, NM(238), SITE(34826)), Value(0.3)}; call(mixc12_27774, undefined, t55173, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_27781}; call(mixc12_27774, undefined, t55172, uint32_t(3)); })}; call(css11_27775, undefined, t55171, uint32_t(1)); }), Value(false)}; invoke(t55169, NM(204), SITE(34827), t55170, uint32_t(6)); }); });
(void)({ const Value t55176 = P14_27780; ({ const Value t55177[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_27783, Value(false)}; invoke(t55176, NM(204), SITE(34828), t55177, uint32_t(6)); }); });
if (less(n3_27781, Value(0.05), 1)) {
{
(void)({ const Value t55179 = ({ const Value t55178[] = {G.RED12_2623, n3_27781}; call(css11_27775, undefined, t55178, uint32_t(2)); }); set(c2_27777, NM(49), t55179, SITE(34829)); t55179; });
(void)({ const Value t55180 = c2_27777; ({ const Value t55181[] = {Value((num(x_27779) - 1.0)), Value((num(({ const Value t55182 = P14_27780; ({ const Value t55183[] = {Value(334.0)}; invoke(t55182, NM(198), SITE(34830), t55183, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t55180, NM(235), SITE(34831), t55181, uint32_t(4)); }); });
}
}
return undefined;
}
// function 89551
Value w3293(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_27866 = c.fn->held_()[0]; const double h4_27868 = num(c.fn->held_()[1]); const double w_27867 = num(c.fn->held_()[2]); const Value s2_27869 = c.fn->held_()[3];  Value K2_27885 = c[0]; Value P15_27886 = c[1]; 
return ({ const Value t55565[] = {K2_27885, P15_27886, add(a2_27866, Value(0.1)), Value((h4_27868 - 0.85)), Value((w_27867 - 0.2)), Value(0.8), ({ const Value t55566[] = {listed({TX(2074), TX(2094), TX(2095), TX(2096), TX(2078), TX(2097)}), s2_27869}; call(G.turnOf_2691, undefined, t55566, uint32_t(2)); }), (less(({ const Value t55567[] = {s2_27869, Value(8.0)}; call(G.hash_29, undefined, t55567, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(509), {Value(1.0)})}; call(G.plate2_2645, undefined, t55565, uint32_t(9)); });
}
// function 89879
Value w3329(const Call& c) { (void)c;     Value v_28101 = c[0]; 
return Value((num(v_28101) * 0.94));
}
// function 90320
Value w3374(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28449 = c.fn->held_()[0];  Value X_28453 = c[0]; 
return ({ Value t56963; t56963 = ({ const Value t56965 = ({ const Value t56964[] = {K_28449, X_28453}; call(G.lookAt2_2696, undefined, t56964, uint32_t(2)); }); if (t56965.none()) goto L56962; get(t56965, NM(351), SITE(35637)); }); L56962: t56963; });
}
// function 90865
Value w3416(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_28722 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_28710 = c.fn->held_()[1]; const Value P14_28713 = c.fn->held_()[2]; const Value d_28725 = c.fn->held_()[3]; const double k_28723 = num(c.fn->held_()[4]); const double y_28724 = num(c.fn->held_()[5]); const Value s2_28717 = c.fn->held_()[6];   
if (!truthy(q2_28722->v)) {
return undefined;
}
(void)({ const Value t57788[] = {K_28710, P14_28713, Value((((num(d_28725) * 4.5) * k_28723) - (0.8 * k_28723))), Value(((3.4 * k_28723) + y_28724)), Value((1.6 * k_28723)), Value((1.0 * k_28723)), ({ const Value t57789[] = {({ const Value t57790 = get(G.WORD_2636, NM(826), SITE(36004)); ({ const Value t57791[] = {Value(function(w3417, "", 1, {}, 2))}; invoke(t57790, NM(4), SITE(36005), t57791, uint32_t(1)); }); }), ({ const Value t57792[] = {s2_28717, q2_28722->v, add(d_28725, Value(2.0))}; call(G.hash_29, undefined, t57792, uint32_t(3)); })}; call(G.pickOf2_2694, undefined, t57789, uint32_t(2)); }), ({ Value t57794 = G.BAND_2626; element(t57794, ({ const Value t57793[] = {add(add(s2_28717, Value((num(q2_28722->v) * 2.0))), d_28725), Value(8.0)}; call(G.mod2_2693, undefined, t57793, uint32_t(2)); })); }), made(SHAPE(509), {Value(0.8)})}; call(G.plate2_2645, undefined, t57788, uint32_t(9)); });
if (less(q2_28722->v, Value(5.0), 0)) {
(void)({ const Value t57795[] = {K_28710, P14_28713, Value(((num(d_28725) * 2.4) * k_28723)), Value(((6.0 * k_28723) + y_28724)), Value((0.7 * k_28723)), Value((0.9 * k_28723)), TX(26)}; call(G.chochin_2652, undefined, t57795, uint32_t(7)); });
}
return undefined;
}
// function 90994
Value w3428(const Call& c) { (void)c;   const double a2_28821 = num(c.fn->held_()[0]); const double w_28816 = num(c.fn->held_()[1]);  Value __28825 = c[0]; Value k_28826 = c[1]; 
return listed({listed({Value((a2_28821 + 0.2)), Value((0.4 + (num(k_28826) * 0.4)))}), listed({Value(((a2_28821 + w_28816) - 0.2)), Value((0.4 + (num(k_28826) * 0.4)))})});
}
// robed2 92502
Value f3476(Value K_29230, Value X_29231, Value z_29232, Value seed2_29233, Value o_29234) { Globals& G = *now_; if (missing(o_29234)) o_29234 = Value(object()); 
Value l_29235 = (truthy(get(o_29234, NM(809), SITE(36730))) ? G.COTTON2_2785 : G.SILK2_2784); Value q2_29236 = ({ const Value t59261 = get(o_29234, NM(199), SITE(36731)); truthy(t59261) ? t59261 : element(l_29235, ({ const Value t59259[] = {Value(({ double t59260 = (num(seed2_29233) * 5.0); (t59260 + double(i32(num(seed2_29233)) >> (u32(2.0) & 31))); })), lengthOf(l_29235, SITE(36732))}; call(G.mod2_2693, undefined, t59259, uint32_t(2)); })); }); Value b_29237 = ({ const Value t59266 = get(o_29234, NM(625), SITE(36733)); truthy(t59266) ? t59266 : (truthy(get(o_29234, NM(809), SITE(36734))) ? ({ Value t59263 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t59263, ({ const Value t59262[] = {seed2_29233, Value(3.0)}; call(G.mod2_2693, undefined, t59262, uint32_t(2)); })); }) : ({ Value t59265 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t59265, ({ const Value t59264[] = {seed2_29233, Value(4.0)}; call(G.mod2_2693, undefined, t59264, uint32_t(2)); })); })); }); const Value t59267 = o_29234; needObject(t59267); Value t59268 = get(t59267, NM(85), SITE(36735)); if (t59268.undef()) t59268 = Value(1.0); Value dir_29238 = t59268; Value walk4_29239 = get(t59267, NM(79), SITE(36736)); Value pose3_29240 = get(t59267, NM(84), SITE(36737)); Value t59269 = get(t59267, NM(107), SITE(36738)); if (t59269.undef()) t59269 = Value(1.0); Value k_29241 = t59269; Value has8_29242 = get(t59267, NM(10), SITE(36739)); Value x_29243 = ({ const Value t59270 = K_29230; ({ const Value t59271[] = {X_29231, z_29232}; invoke(t59270, NM(260), SITE(36740), t59271, uint32_t(2)); }); });
if ((less(x_29243, Value((num(get(get(K_29230, NM(204), SITE(36741)), NM(0), SITE(36742))) - 30.0)), 0) || less(x_29243, add(get(K_29230, NM(264), SITE(36743)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t59272 = K_29230; ({ const Value t59273[] = {X_29231, z_29232, ({ Obj* t59274 = object(9); copyInto(t59274, ({ const Value t59275 = K_29230; ({ const Value t59276[] = {seed2_29233}; invoke(t59275, NM(323), SITE(36744), t59276, uint32_t(1)); }); })); t59274->put(NM(102), ({ const Value t59277[] = {q2_29236}; call(G.hex4_2783, undefined, t59277, uint32_t(1)); })); t59274->put(NM(103), ({ const Value t59278[] = {({ const Value t59279 = q2_29236; ({ const Value t59280[] = {Value(function(w3477, "", 1, {}, 2))}; invoke(t59279, NM(41), SITE(36745), t59280, uint32_t(1)); }); })}; call(G.hex4_2783, undefined, t59278, uint32_t(1)); })); t59274->put(NM(85), dir_29238); t59274->put(NM(79), walk4_29239); t59274->put(NM(84), pose3_29240); t59274->put(NM(107), k_29241); t59274->put(NM(10), has8_29242); copyInto(t59274, ({ const Value t59281 = get(o_29234, NM(1577), SITE(36746)); truthy(t59281) ? t59281 : Value(object()); })); Value{t59274}; })}; invoke(t59272, NM(96), SITE(36747), t59273, uint32_t(3)); }); });
double m3_29244 = (({ Value t59282 = get(K_29230, NM(154), SITE(36748)); (num(t59282) / num(add(z_29232, get(K_29230, NM(249), SITE(36749))))); }) * num(k_29241)); double y_29245 = ({ Value t59291 = ({ Value t59289 = ({ const Value t59283 = K_29230; ({ const Value t59284[] = {(less(z_29232, Value(52.0), 0) ? ({ const Value t59285 = get(K_29230, NM(90), SITE(36750)); ({ const Value t59286[] = {X_29231}; invoke(t59285, NM(338), SITE(36751), t59286, uint32_t(1)); }); }) : ({ const Value t59287 = get(K_29230, NM(62), SITE(36752)); ({ const Value t59288[] = {X_29231, z_29232}; invoke(t59287, NM(6), SITE(36753), t59288, uint32_t(2)); }); })), z_29232}; invoke(t59283, NM(261), SITE(36754), t59284, uint32_t(2)); }); }); add(t59289, Value((less(z_29232, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t59291) - (num(({ const Value t59290 = get(o_29234, NM(603), SITE(36755)); truthy(t59290) ? t59290 : Value(0.0); })) * m3_29244)); });
if (((m3_29244 < 6.0) || equal(pose3_29240, TX(847)))) {
return undefined;
}
Value P14_29246 = ({ const Value t59292[] = {K_29230, x_29243, Value(y_29245), Value(m3_29244), ({ const Value t59293 = K_29230; ({ const Value t59294[] = {get(K_29230, NM(195), SITE(36756)), Value(0.5)}; invoke(t59293, NM(188), SITE(36757), t59294, uint32_t(2)); }); }), dir_29238}; call(G.pen5_2630, undefined, t59292, uint32_t(6)); }); Value f3_29247 = ({ const Value t59295[] = {K_29230}; call(G.near6_1913, undefined, t59295, uint32_t(1)); }); double st4_29248 = (equal(walk4_29239, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk4_29239)))));
(void)({ const Value t59296 = P14_29246; ({ const Value t59297[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st4_29248)), Value(0.1)}), listed({Value((0.2 + st4_29248)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t59298[] = {q2_29236}; call(f3_29247, undefined, t59298, uint32_t(1)); }), Value((m3_29244 > 14.0))}; invoke(t59296, NM(203), SITE(36758), t59297, uint32_t(3)); }); });
(void)({ const Value t59299 = P14_29246; ({ const Value t59300[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st4_29248)), Value(0.12)})})}), ({ const Value t59301[] = {({ const Value t59302[] = {q2_29236, G.BLACK19_2622, Value(0.3)}; call(G.rgb4_2634, undefined, t59302, uint32_t(3)); })}; call(f3_29247, undefined, t59301, uint32_t(1)); }), Value(0.7)}; invoke(t59299, NM(205), SITE(36759), t59300, uint32_t(3)); }); });
(void)({ const Value t59303 = P14_29246; ({ const Value t59304[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t59305[] = {b_29237}; call(f3_29247, undefined, t59305, uint32_t(1)); }), Value(false)}; invoke(t59303, NM(204), SITE(36760), t59304, uint32_t(6)); }); });
if ((!equal(get(o_29234, NM(1621), SITE(36761)), Value(1.0)) && (m3_29244 > 7.0))) {
(void)({ const Value t59306 = P14_29246; ({ const Value t59307[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t59308[] = {b_29237}; call(f3_29247, undefined, t59308, uint32_t(1)); }), Value(false)}; invoke(t59306, NM(204), SITE(36762), t59307, uint32_t(6)); }); });
}
if (!equal(get(o_29234, NM(1622), SITE(36763)), Value(0.0))) {
(void)({ const Value t59309 = P14_29246; ({ const Value t59310[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t59311[] = {({ const Value t59312[] = {q2_29236, G.BLACK19_2622, Value(0.1)}; call(G.rgb4_2634, undefined, t59312, uint32_t(3)); })}; call(f3_29247, undefined, t59311, uint32_t(1)); }), Value(false)}; invoke(t59309, NM(203), SITE(36764), t59310, uint32_t(3)); }); });
}
return undefined;
}
// function 95509
Value w3526(const Call& c) { (void)c;   const Value ro_29554 = c.fn->held_()[0];  Value p2_29580 = c[0]; 
return add(f3520(p2_29580), Value(0.4));
}
// blob3 98900
Value f3738(double x_30881, double y_30882, double rx_30883, double ry_30884, Value col_30885, Value L2_30858) { 
return ({ const Value t62138 = L2_30858; ({ const Value t62139[] = {listed({Value(1.0), listed({Value(x_30881), Value(y_30882), Value(rx_30883), Value(ry_30884)}), Value(0.0), col_30885})}; invoke(t62138, NM(5), SITE(38915), t62139, uint32_t(1)); }); });
}
// rear 101767
Value w3818(const Call& c) { (void)c;   const Value rear2_31393 = c.fn->held_()[0]; const Value base9_31383 = c.fn->held_()[1]; const double N8_31387 = num(c.fn->held_()[2]);  Value y_31415 = c[0]; 
return f3812(rear2_31393, y_31415, base9_31383, N8_31387);
}
// mean 101809
Value f3835(Value l_31498, Value p_31499, Value least_31500, Value D9_31455) { 
double a2_31501 = 0.0; double b_31502 = 0.0; double g_31503 = 0.0; double w_31504 = 0.0;
for (Walk t63299(l_31498); t63299.next();) { Value i_31505 = t63299.now();
{
double k_31506 = f3833(i_31505, p_31499, least_31500, D9_31455);
(void)(w_31504 = (w_31504 + k_31506));
(void)(a2_31501 = ({ double t63300 = a2_31501; (t63300 + (num(element(D9_31455, i_31505)) * k_31506)); }));
(void)(b_31502 = ({ double t63301 = b_31502; (t63301 + (num(element(D9_31455, add(i_31505, Value(1.0)))) * k_31506)); }));
(void)(g_31503 = ({ double t63302 = g_31503; (t63302 + (num(element(D9_31455, add(i_31505, Value(2.0)))) * k_31506)); }));
}
}
return (({ double t63306 = w_31504; (t63306 > (num(lengthOf(l_31498, SITE(39550))) * 0.4)); }) ? listed({Value(({ double t63303 = a2_31501; (t63303 / w_31504); })), Value(({ double t63304 = b_31502; (t63304 / w_31504); })), Value(({ double t63305 = g_31503; (t63305 / w_31504); }))}) : null);
}
// shape9 102076
Value w3890(const Call& c) { Globals& G = *now_; (void)c;     Value gl_31753 = c[0]; const Value t63499 = c[1]; needObject(t63499); Value side7_31754 = get(t63499, NM(77), SITE(39676)); Value E2_31755 = get(t63499, NM(478), SITE(39677)); Value body3_31756 = get(t63499, NM(31), SITE(39678)); Box* trim_31757 = box(get(t63499, NM(1025), SITE(39679))); Value big3_31758 = get(t63499, NM(349), SITE(39680)); Box* more7_31759 = box(get(t63499, NM(80), SITE(39681))); 
if (truthy(({ const Value t63500 = get(E2_31755, NM(537), SITE(39682)); !truthy(t63500) ? t63500 : trim_31757->v; }))) {
{
(void)(more7_31759->v = ({ Obj* t63501 = object(2); copyInto(t63501, more7_31759->v); t63501->put(NM(537), trim_31757->v); Value{t63501}; }));
(void)(trim_31757->v = null);
}
}
(void)({ Value t63502 = trim_31757->v; if (!truthy(t63502)) { t63502 = get(E2_31755, NM(1025), SITE(39683)); trim_31757->v = t63502; } t63502; });
double S37_31760 = (truthy(big3_31758) ? 2048.0 : 1024.0); Value own8_31761 = ({ const Value t63504 = ({ const Value t63503 = big3_31758; !truthy(t63503) ? t63503 : get(E2_31755, NM(1696), SITE(39684)); }); !truthy(t63504) ? t63504 : Value(!truthy(get(E2_31755, NM(605), SITE(39685)))); }); double TT_31762 = (truthy(own8_31761) ? (S37_31760 * 1.5) : S37_31760); Value atlas2_31763 = ({ const Value t63505[] = {Value(S37_31760), Value(TT_31762)}; call(G.sheet5_3152, undefined, t63505, uint32_t(2)); }); Value w_31764 = get(E2_31755, NM(32), SITE(39686)); double h4_31765 = ({ Value t63507 = get(E2_31755, NM(155), SITE(39687)); Jmax(num(t63507), num(({ const Value t63506 = get(side7_31754, NM(401), SITE(39688)); truthy(t63506) ? t63506 : Value(0.0); }))); }); Value len_31766 = get(side7_31754, NM(11), SITE(39689)); double half5_31767 = (S37_31760 / 2.0); double kS_31768 = Jmin((S37_31760 / num(add(len_31766, Value(6.0)))), ((S37_31760 * 0.3) / ((h4_31765 * 1.06) + 4.0))); double sideY_31769 = (S37_31760 * 0.32); double tw_31770 = (S37_31760 / 3.0); double th_31771 = (S37_31760 * 0.33); double kE_31772 = Jmin((tw_31770 / ((num(w_31764) * 1.08) + 4.0)), (th_31771 / ((h4_31765 * 1.05) + 3.0))); Value c2_31773 = atlas2_31763;
(void)({ half5_31767; undefined; });
(void)({ const Value t63508 = c2_31773; invoke(t63508, NM(54), SITE(39690), nullptr, uint32_t(0)); });
(void)({ const Value t63509 = c2_31773; invoke(t63509, NM(132), SITE(39691), nullptr, uint32_t(0)); });
(void)({ const Value t63510 = c2_31773; ({ const Value t63511[] = {Value(0.0), Value(0.0), Value(S37_31760), Value(sideY_31769)}; invoke(t63510, NM(227), SITE(39692), t63511, uint32_t(4)); }); });
(void)({ const Value t63512 = c2_31773; invoke(t63512, NM(254), SITE(39693), nullptr, uint32_t(0)); });
(void)({ const Value t63513 = c2_31773; ({ const Value t63514[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_31768)), Value((sideY_31769 - 3.0))}; invoke(t63513, NM(1008), SITE(39694), t63514, uint32_t(6)); }); });
(void)({ const Value t63515 = side7_31754; ({ const Value t63516[] = {c2_31773, Value(kS_31768)}; invoke(t63515, NM(271), SITE(39695), t63516, uint32_t(2)); }); });
(void)({ const Value t63517 = c2_31773; invoke(t63517, NM(61), SITE(39696), nullptr, uint32_t(0)); });
Value Ol_31774 = (truthy(get(E2_31755, NM(605), SITE(39698))) ? null : f3874(side7_31754, h4_31765, c2_31773, S37_31760, kS_31768, (sideY_31769 - 3.0), element(({ const Value t63518 = get(E2_31755, NM(709), SITE(39697)); truthy(t63518) ? t63518 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if (!truthy(get(E2_31755, NM(605), SITE(39699)))) {
{
(void)({ const Value t63519 = c2_31773; invoke(t63519, NM(54), SITE(39700), nullptr, uint32_t(0)); });
(void)({ const Value t63520 = TX(2306); set(c2_31773, NM(273), t63520, SITE(39701)); t63520; });
(void)({ const Value t63521 = c2_31773; ({ const Value t63522[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t63521, NM(1008), SITE(39702), t63522, uint32_t(6)); }); });
Value g_31806 = ({ const Value t63523 = c2_31773; ({ const Value t63524[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_31769)}; invoke(t63523, NM(225), SITE(39703), t63524, uint32_t(4)); }); });
(void)({ const Value t63525 = g_31806; ({ const Value t63526[] = {Value(0.0), ({ const Value t63527[] = {body3_31756}; call(G.css4_3153, undefined, t63527, uint32_t(1)); })}; invoke(t63525, NM(226), SITE(39704), t63526, uint32_t(2)); }); });
(void)({ const Value t63528 = g_31806; ({ const Value t63529[] = {Value(0.6), ({ const Value t63530[] = {body3_31756}; call(G.css4_3153, undefined, t63530, uint32_t(1)); })}; invoke(t63528, NM(226), SITE(39705), t63529, uint32_t(2)); }); });
(void)({ const Value t63531 = g_31806; ({ const Value t63532[] = {Value(1.0), ({ const Value t63533[] = {({ const Value t63534 = body3_31756; ({ const Value t63535[] = {Value(function(w3891, "", 1, {}, 2))}; invoke(t63534, NM(41), SITE(39706), t63535, uint32_t(1)); }); })}; call(G.css4_3153, undefined, t63533, uint32_t(1)); })}; invoke(t63531, NM(226), SITE(39707), t63532, uint32_t(2)); }); });
(void)({ const Value t63536 = g_31806; set(c2_31773, NM(49), t63536, SITE(39708)); t63536; });
double y02_31807 = (truthy(get(E2_31755, NM(603), SITE(39711))) ? ((sideY_31769 - 3.0) - (num(element(({ const Value t63537 = get(E2_31755, NM(1695), SITE(39709)); ({ const Value t63538[] = {Value((-1.0))}; invoke(t63537, NM(6), SITE(39710), t63538, uint32_t(1)); }); }), 1.0)) * kS_31768)) : 0.0);
(void)({ const Value t63539 = c2_31773; ({ const Value t63540[] = {Value(0.0), Value(y02_31807), Value(S37_31760), Value((sideY_31769 - y02_31807))}; invoke(t63539, NM(235), SITE(39712), t63540, uint32_t(4)); }); });
(void)({ const Value t63541 = c2_31773; invoke(t63541, NM(61), SITE(39713), nullptr, uint32_t(0)); });
}
}
bool hang_31775 = ((!truthy(get(E2_31755, NM(605), SITE(39714))) && !truthy(get(E2_31755, NM(1697), SITE(39715)))) && less(element(element(get(E2_31755, NM(1695), SITE(39716)), 0.0), 1.0), Value(45.0), 1)); Value cut3_31776 = ({ const Value t63545 = ({ const bool t63544 = !truthy(get(E2_31755, NM(605), SITE(39717))); !t63544 ? Value(t63544) : ({ const Value t63543 = ({ const Value t63542 = get(E2_31755, NM(603), SITE(39718)); truthy(t63542) ? t63542 : Value(hang_31775); }); truthy(t63543) ? t63543 : get(E2_31755, NM(1697), SITE(39719)); }); }); !truthy(t63545) ? t63545 : Value(!truthy(get(E2_31755, NM(550), SITE(39720)))); });
Value note2_31777 = Value(array()); Value notef_31778 = Value(array()); Value wheels2_31779 = Value(array()); Value wheelsF_31780 = Value(array());
(void)f3892(0.0, 0.0, get(E2_31755, NM(525), SITE(39721)), null, note2_31777, tw_31770, sideY_31769, th_31771, c2_31773, E2_31755, body3_31756, cut3_31776, kE_31772, more7_31759, trim_31757, note2_31777, wheels2_31779, wheelsF_31780);
(void)({ Value t63546 = get(E2_31755, NM(525), SITE(39722)); f3892(1.0, 0.0, t63546, made(SHAPE(580), {Value(1.0)}), undefined, tw_31770, sideY_31769, th_31771, c2_31773, E2_31755, body3_31756, cut3_31776, kE_31772, more7_31759, trim_31757, note2_31777, wheels2_31779, wheelsF_31780); });
(void)({ Value t63547 = get(E2_31755, NM(525), SITE(39723)); f3892(2.0, 0.0, t63547, made(SHAPE(581), {Value(1.0), Value(1.0)}), undefined, tw_31770, sideY_31769, th_31771, c2_31773, E2_31755, body3_31756, cut3_31776, kE_31772, more7_31759, trim_31757, note2_31777, wheels2_31779, wheelsF_31780); });
(void)f3892(0.0, 1.0, get(E2_31755, NM(330), SITE(39724)), null, notef_31778, tw_31770, sideY_31769, th_31771, c2_31773, E2_31755, body3_31756, cut3_31776, kE_31772, more7_31759, trim_31757, note2_31777, wheels2_31779, wheelsF_31780);
(void)({ Value t63548 = get(E2_31755, NM(330), SITE(39725)); f3892(1.0, 1.0, t63548, made(SHAPE(582), {Value(1.0)}), undefined, tw_31770, sideY_31769, th_31771, c2_31773, E2_31755, body3_31756, cut3_31776, kE_31772, more7_31759, trim_31757, note2_31777, wheels2_31779, wheelsF_31780); });
if (truthy(({ const Value t63549 = get(E2_31755, NM(1698), SITE(39726)); truthy(t63549) ? t63549 : get(E2_31755, NM(848), SITE(39727)); }))) {
{
(void)({ const Value t63550 = c2_31773; ({ const Value t63551[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t63550, NM(1008), SITE(39728), t63551, uint32_t(6)); }); });
(void)({ const Value t63552 = TX(2307); set(c2_31773, NM(49), t63552, SITE(39729)); t63552; });
(void)({ const Value t63553 = c2_31773; ({ const Value t63554[] = {Value(13.0), Value((S37_31760 - 12.0)), Value(12.0), Value(12.0)}; invoke(t63553, NM(235), SITE(39730), t63554, uint32_t(4)); }); });
(void)({ const Value t63555 = TX(2308); set(c2_31773, NM(49), t63555, SITE(39731)); t63555; });
(void)({ const Value t63556 = c2_31773; ({ const Value t63557[] = {Value(26.0), Value((S37_31760 - 12.0)), Value(12.0), Value(12.0)}; invoke(t63556, NM(235), SITE(39732), t63557, uint32_t(4)); }); });
if (truthy(({ Value t63559; t63559 = ({ const Value t63560 = get(E2_31755, NM(1698), SITE(39733)); if (t63560.none()) goto L63558; get(t63560, NM(99), SITE(39734)); }); L63558: t63559; }))) {
{
(void)({ const Value t63561 = get(get(E2_31755, NM(1698), SITE(39735)), NM(99), SITE(39736)); set(c2_31773, NM(49), t63561, SITE(39737)); t63561; });
(void)({ const Value t63562 = c2_31773; ({ const Value t63563[] = {Value(39.0), Value((S37_31760 - 12.0)), Value(12.0), Value(12.0)}; invoke(t63562, NM(235), SITE(39738), t63563, uint32_t(4)); }); });
}
}
Value g_31835 = ({ const Value t63564 = c2_31773; ({ const Value t63565[] = {Value(0.0), Value((S37_31760 - 12.0)), Value(0.0), Value(S37_31760)}; invoke(t63564, NM(225), SITE(39739), t63565, uint32_t(4)); }); });
(void)({ const Value t63566 = g_31835; ({ const Value t63567[] = {Value(0.0), TX(2309)}; invoke(t63566, NM(226), SITE(39740), t63567, uint32_t(2)); }); });
(void)({ const Value t63568 = g_31835; ({ const Value t63569[] = {Value(1.0), TX(2310)}; invoke(t63568, NM(226), SITE(39741), t63569, uint32_t(2)); }); });
(void)({ const Value t63570 = g_31835; set(c2_31773, NM(49), t63570, SITE(39742)); t63570; });
(void)({ const Value t63571 = c2_31773; ({ const Value t63572[] = {Value(0.0), Value((S37_31760 - 12.0)), Value(12.0), Value(12.0)}; invoke(t63571, NM(235), SITE(39743), t63572, uint32_t(4)); }); });
}
}
Box* hood_31782 = box(null);
if (truthy(Ol_31774)) {
{

double m3_31837 = (num(len_31766) * 0.3);
{ double q2_31840 = m3_31837;
for (; ({ double t63574 = q2_31840; (t63574 < (num(len_31766) * 0.7)); }); (void)(q2_31840 = (q2_31840 + 2.0))) {
if (({ Value t63575 = f3899(q2_31840, Ol_31774, len_31766); less(t63575, add(f3899(m3_31837, Ol_31774, len_31766), Value(0.5)), 1); })) {
(void)(m3_31837 = q2_31840);
}
} }

while ((({ double t63576 = m3_31837; (t63576 > (num(len_31766) * 0.12)); }) && (f3900(m3_31837, Ol_31774, len_31766) < 0.32))) {
(void)(m3_31837 = (m3_31837 - 2.0));
}
while ((({ double t63577 = m3_31837; (t63577 > (num(len_31766) * 0.1)); }) && (f3900(m3_31837, Ol_31774, len_31766) > 0.26))) {
(void)(m3_31837 = (m3_31837 - 2.0));
}
(void)(hood_31782->v = made(SHAPE(583), {({ const Value t63581 = ({ Value t63579; t63579 = ({ const Value t63580 = get(E2_31755, NM(1696), SITE(39744)); if (t63580.none()) goto L63578; get(t63580, NM(191), SITE(39745)); }); L63578: t63579; }); truthy(t63581) ? t63581 : Value(m3_31837); })}));
}
}
Value Hd_31783 = ({ const Value t63582 = hood_31782->v; !truthy(t63582) ? t63582 : get(E2_31755, NM(1696), SITE(39746)); }); Value Lh_31784 = (truthy(hood_31782->v) ? add(get(hood_31782->v, NM(191), SITE(39747)), Value(14.0)) : Value(0.0)); double zH_31785 = (num(len_31766) - num(Lh_31784)); Value HB_31786 = (truthy(own8_31761) ? listed({Value(0.0), Value(S37_31760), Value(1400.0), Value((S37_31760 / 2.0))}) : listed({Value((tw_31770 * 2.0)), Value((sideY_31769 + th_31771)), Value(tw_31770), Value(th_31771)})); double kH_31787 = ({ double t63585 = ({ Value t63583 = element(HB_31786, 2.0); (num(t63583) / ((num(w_31764) * 1.04) + 4.0)); }); Jmin(t63585, ({ Value t63584 = element(HB_31786, 3.0); (num(t63584) / num(add(Lh_31784, Value(8.0)))); })); }); Value xH_31788 = ({ Value t63586 = element(HB_31786, 0.0); add(t63586, Value((num(element(HB_31786, 2.0)) / 2.0))); }); double yH_31789 = (num(({ Value t63587 = element(HB_31786, 1.0); add(t63587, element(HB_31786, 3.0)); })) - 3.0); Value uH_31790 = Value(function(w3901, "uH", 1, {xH_31788, Value(kH_31787), Value(S37_31760), Value(yH_31789), Value(zH_31785), Value(TT_31762)}, 2)); Value wideH_31792 = Value(function(w3903, "wideH", 1, {Value(zH_31785), E2_31755, w_31764, len_31766, Ol_31774}, 2)); Value form_31793 = Value(array());
if (truthy(Hd_31783)) {
{
(void)({ const Value t63588 = c2_31773; invoke(t63588, NM(54), SITE(39748), nullptr, uint32_t(0)); });
(void)({ const Value t63589 = c2_31773; ({ const Value t63590[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t63589, NM(1008), SITE(39749), t63590, uint32_t(6)); }); });
(void)({ const Value t63591 = c2_31773; invoke(t63591, NM(132), SITE(39750), nullptr, uint32_t(0)); });
(void)({ const Value t63592 = c2_31773; ({ Arr* t63593 = array(1); spread(t63593, HB_31786); const Value t63593r = invoke(t63592, NM(227), SITE(39751), t63593->a, uint32_t(t63593->n)); keep(t63593); t63593r; }); });
(void)({ const Value t63594 = c2_31773; invoke(t63594, NM(254), SITE(39752), nullptr, uint32_t(0)); });
(void)({ const Value t63595 = c2_31773; ({ const Value t63596[] = {Value(kH_31787), Value(0.0), Value(0.0), Value((-kH_31787)), xH_31788, Value(yH_31789)}; invoke(t63595, NM(1008), SITE(39753), t63596, uint32_t(6)); }); });
Value P14_31850 = ({ const Value t63597[] = {c2_31773, ({ Obj* t63598 = object(3); copyInto(t63598, more7_31759->v); t63598->put(NM(31), body3_31756); t63598->put(NM(1025), trim_31757->v); Value{t63598}; })}; construct(G.Pen2_3148, t63597, uint32_t(2)); });
(void)({ const Value t63599 = null; set(get(P14_31850, NM(80), SITE(39754)), NM(180), t63599, SITE(39755)); t63599; });
if (truthy(own8_31761)) {
(void)({ const Value t63600 = form_31793; set(get(P14_31850, NM(80), SITE(39756)), NM(355), t63600, SITE(39757)); t63600; });
}
if (truthy(({ const Value t63601 = trim_31757->v; !truthy(t63601) ? t63601 : get(E2_31755, NM(472), SITE(39758)); }))) {
(void)({ Value t63603 = get(P14_31850, NM(107), SITE(39759)); ({ const Value t63602 = trim_31757->v; set(t63603, NM(31), t63602, SITE(39760)); t63602; }); });
}
(void)({ Value t63605; t63605 = ({ const Value t63606 = get(E2_31755, NM(1696), SITE(39761)); const Value t63607 = get(t63606, NM(271), SITE(39762)); if (t63607.none()) goto L63604; ({ const Value t63608[] = {P14_31850, Lh_31784, wideH_31792}; call(t63607, t63606, t63608, uint32_t(3)); }); }); L63604: t63605; });
(void)({ const Value t63609 = c2_31773; invoke(t63609, NM(61), SITE(39763), nullptr, uint32_t(0)); });
}
}
Value wideOf2_31795 = (truthy(({ const Value t63612 = own8_31761; !truthy(t63612) ? t63612 : Hd_31783; })) ? ({ const Value t63610 = global(NM(126), SITE(39764)); ({ const Value t63611[] = {made(SHAPE(9), {Value((std::ceil(num(Lh_31784)) + 2.0))}), Value(function(w3905, "", 2, {wideH_31792, Lh_31784, Value(zH_31785), E2_31755, w_31764, len_31766, Ol_31774}, 2))}; invoke(t63610, NM(127), SITE(39765), t63611, uint32_t(2)); }); }) : null); Value liftH_31796 = (!truthy(wideOf2_31795) ? null : Value(function(w3906, "", 2, {Lh_31784, wideOf2_31795, form_31793, E2_31755}, 2)));
Value lid6_31797 = null; Box* topH_31798 = box(null); double lineAt_31799 = 0.0;
if (truthy(liftH_31796)) {
{
double xN_31865 = 1424.0; double wN_31866 = (S37_31760 - xN_31865); double kN_31867 = ({ double t63613 = (wN_31866 / ((num(w_31764) * 1.04) + 4.0)); Jmin(t63613, (((S37_31760 / 2.0) - 6.0) / num(add(Lh_31784, Value(8.0))))); }); double cN_31868 = (xN_31865 + (wN_31866 / 2.0)); double yN_31869 = (TT_31762 - 3.0); double hN_31870 = std::ceil((num(add(Lh_31784, Value(8.0))) * kN_31867)); Value im_31871 = ({ const Value t63614 = c2_31773; ({ const Value t63615[] = {Value(wN_31866), Value((S37_31760 / 2.0))}; invoke(t63614, NM(593), SITE(39766), t63615, uint32_t(2)); }); }); Value D9_31872 = get(im_31871, NM(594), SITE(39767));
(void)({ const Value t63616 = D9_31872; ({ const Value t63617[] = {Value(255.0)}; invoke(t63616, NM(134), SITE(39768), t63617, uint32_t(1)); }); });
{ double i_31880 = 0.0;
for (; ({ double t63619 = i_31880; less(Value(t63619), lengthOf(D9_31872, SITE(39769)), 0); }); (void)(i_31880 = (i_31880 + 4.0))) {
(void)({ double t63622 = i_31880; ({ const double t63621 = ({ const double t63620 = 128.0; put(D9_31872, Value((i_31880 + 1.0)), Value(t63620)); t63620; }); put(D9_31872, Value(t63622), Value(t63621)); t63621; }); });
} }
double nx_31873 = std::ceil((wN_31866 / 2.0)); Value l_31874 = ({ const Value t63623[] = {Value(((nx_31873 + 2.0) * (hN_31870 + 2.0)))}; construct(global(NM(485), SITE(39770)), t63623, uint32_t(1)); });
{ double j_31881 = 0.0;
for (; (j_31881 < (hN_31870 + 2.0)); (j_31881 = (j_31881 + 1.0))) {
{ double i_31882 = 0.0;
for (; (i_31882 < (nx_31873 + 2.0)); (i_31882 = (i_31882 + 1.0))) {
(void)({ double t63629 = ({ double t63627 = (j_31881 * (nx_31873 + 2.0)); (t63627 + i_31882); }); ({ const Value t63628 = ({ const Value t63626[] = {Value(((i_31882 - 1.0) / kN_31867)), Value(((j_31881 - 1.0) / kN_31867))}; call(liftH_31796, undefined, t63626, uint32_t(2)); }); put(l_31874, Value(t63629), t63628); t63628; }); });
} }
} }

{ double j_31888 = 1.0;
for (; (j_31888 <= hN_31870); (j_31888 = (j_31888 + 1.0))) {
{ double i_31889 = 1.0;
for (; (i_31889 <= nx_31873); (i_31889 = (i_31889 + 1.0))) {
{
double q2_31890 = ({ double t63632 = (j_31888 * (nx_31873 + 2.0)); (t63632 + i_31889); }); double a3_31891 = ((({ Value t63633 = element(l_31874, (q2_31890 + 1.0)); (num(t63633) - num(element(l_31874, (q2_31890 - 1.0)))); }) * kN_31867) / 2.0); double b_31892 = ((({ Value t63634 = element(l_31874, ((q2_31890 + nx_31873) + 2.0)); (num(t63634) - num(element(l_31874, ((q2_31890 - nx_31873) - 2.0)))); }) * kN_31867) / 2.0); double Y_31893 = Jround((((S37_31760 / 2.0) - 3.0) - (j_31888 - 1.0))); double X_31894 = (i_31889 - 1.0);
if (((Y_31893 < 0.0) || (Y_31893 >= (S37_31760 / 2.0)))) {
continue;
}
if ((((cN_31868 - xN_31865) + X_31894) < wN_31866)) {
(void)f3907((std::floor((wN_31866 / 2.0)) + X_31894), Y_31893, a3_31891, b_31892, wN_31866, D9_31872);
}
if (truthy(({ const double t63635 = X_31894; !truthy(t63635) ? Value(t63635) : Value((((wN_31866 / 2.0) - X_31894) >= 0.0)); }))) {
(void)f3907((std::floor((wN_31866 / 2.0)) - X_31894), Y_31893, (-a3_31891), b_31892, wN_31866, D9_31872);
}
}
} }
} }
(void)({ const Value t63636 = c2_31773; ({ const Value t63637[] = {im_31871, Value(xN_31865), Value(S37_31760)}; invoke(t63636, NM(595), SITE(39771), t63637, uint32_t(3)); }); });
double k_31876 = (kN_31867 / kH_31787);
(void)(lid6_31797 = listed({Value(((cN_31868 - (num(xH_31788) * k_31876)) / S37_31760)), Value(((yN_31869 - (yH_31789 * k_31876)) / TT_31762)), Value(k_31876), Value(k_31876)}));
Box* z0_31877 = box(Value((num(len_31766) - num(get(hood_31782->v, NM(191), SITE(39772))))));
while ((less(z0_31877->v, Value((zH_31785 + 1.0)), 1) && (({ Value t63638 = f3902(Value((num(z0_31877->v) - 3.0)), Ol_31774, len_31766); (num(t63638) - num(f3902(z0_31877->v, Ol_31774, len_31766))); }) < 0.9))) {
(z0_31877->v = Value((num(z0_31877->v) - 1.0)));
}
(void)(lineAt_31799 = num(z0_31877->v));
double n3_31878 = (std::floor((num(len_31766) - num(z0_31877->v))) - 1.0);
Box* a2_31879 = box(({ const Value t63639 = global(NM(126), SITE(39773)); ({ const Value t63640[] = {made(SHAPE(9), {Value((n3_31878 + 1.0))}), Value(function(w3908, "", 2, {Ol_31774, Value(reinterpret_cast<uint64_t>(z0_31877), 0)}, 2))}; invoke(t63639, NM(127), SITE(39774), t63640, uint32_t(2)); }); }));
{ double p_31897 = 0.0;
for (; (p_31897 < 2.0); (p_31897 = (p_31897 + 1.0))) {
(void)(a2_31879->v = ({ const Value t63642 = a2_31879->v; ({ const Value t63643[] = {Value(function(w3909, "", 2, {Value(n3_31878), Value(reinterpret_cast<uint64_t>(a2_31879), 0)}, 2))}; invoke(t63642, NM(41), SITE(39775), t63643, uint32_t(1)); }); }));
} }
(void)(topH_31798->v = Value(function(w3910, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_31877), 0), Value(n3_31878), Value(zH_31785), Ol_31774, Value(reinterpret_cast<uint64_t>(a2_31879), 0)}, 2)));
}
}
if (truthy(({ const Value t63647 = ({ const Value t63646 = ({ const Value t63645 = ({ const Value t63644 = Ol_31774; !truthy(t63644) ? t63644 : Value(!equal(get(E2_31755, NM(1699), SITE(39776)), Value(0.0))); }); !truthy(t63645) ? t63645 : Value(!truthy(get(E2_31755, NM(603), SITE(39777)))); }); !truthy(t63646) ? t63646 : Value(!truthy(get(E2_31755, NM(1700), SITE(39778)))); }); !truthy(t63647) ? t63647 : Value(less(element(element(get(E2_31755, NM(1695), SITE(39779)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_31908 = ({ const Value t63648 = get(E2_31755, NM(1699), SITE(39780)); truthy(t63648) ? t63648 : Value(11.0); }); Value over18_31911 = ({ const Value t63649 = get(E2_31755, NM(625), SITE(39781)); truthy(t63649) ? t63649 : Value(90.0); }); Value runs4_31912 = listed({Value(array())}); Value P05_31913 = ({ const Value t63650 = trim_31757->v; truthy(t63650) ? t63650 : body3_31756; }); double wide3_31914 = std::ceil(((num(len_31766) * 0.5) * kS_31768)); double y02_31915 = Jmax(0.0, std::floor(((sideY_31769 - 3.0) - ((h4_31765 * 1.06) * kS_31768)))); Value seen2_31916 = get(({ const Value t63651 = c2_31773; ({ const Value t63652[] = {Value(0.0), Value(y02_31915), Value(wide3_31914), Value((std::ceil(((sideY_31769 - 3.0) - ((num(over18_31911) - 4.0) * kS_31768))) - y02_31915))}; invoke(t63651, NM(1009), SITE(39782), t63652, uint32_t(4)); }); }), NM(594), SITE(39783));
{ double z_31926 = (num(len_31766) * 0.02);
for (; ({ double t63654 = z_31926; (t63654 < (num(len_31766) * 0.48)); }); (void)(z_31926 = (z_31926 + 2.0))) {
{
Value y_31927 = f3912(z_31926, E2_31755, Ol_31774, len_31766); double k_31928 = (({ Value t63655 = f3912((z_31926 + 5.0), E2_31755, Ol_31774, len_31766); (num(t63655) - num(f3912((z_31926 - 5.0), E2_31755, Ol_31774, len_31766))); }) / 10.0);
if ((less(y_31927, add(over18_31911, Value(1.0)), 1) && (k_31928 > 0.13))) {
(void)({ const Value t63658 = ({ const Value t63656 = runs4_31912; ({ const Value t63657[] = {Value((-1.0))}; invoke(t63656, NM(6), SITE(39784), t63657, uint32_t(1)); }); }); ({ const Value t63659[] = {listed({Value(z_31926), y_31927, Value(((num(d_31908) * f3911(z_31926, E2_31755)) * Jhypot(1.0, k_31928)))})}; invoke(t63658, NM(5), SITE(39785), t63659, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t63660 = runs4_31912; ({ const Value t63661[] = {Value((-1.0))}; invoke(t63660, NM(6), SITE(39786), t63661, uint32_t(1)); }); }), SITE(39787)))) {
(void)({ const Value t63662 = runs4_31912; ({ const Value t63663[] = {Value(array())}; invoke(t63662, NM(5), SITE(39788), t63663, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t63664 = c2_31773; invoke(t63664, NM(54), SITE(39789), nullptr, uint32_t(0)); });
(void)({ const Value t63665 = c2_31773; ({ const Value t63666[] = {Value(kS_31768), Value(0.0), Value(0.0), Value((-kS_31768)), Value((3.0 * kS_31768)), Value((sideY_31769 - 3.0))}; invoke(t63665, NM(1008), SITE(39790), t63666, uint32_t(6)); }); });
for (Walk t63667(runs4_31912); t63667.next();) { Value l_31929 = t63667.now();
if (less(lengthOf(l_31929, SITE(39791)), Value(6.0), 1)) {
{
const Value t63670 = listOf(({ const Value t63668 = l_31929; ({ const Value t63669[] = {Value((-1.0))}; invoke(t63668, NM(6), SITE(39792), t63669, uint32_t(1)); }); })); Value z_31930 = element(t63670, 0.0); Value y_31931 = element(t63670, 1.0); Value v_31932 = element(t63670, 2.0);
(void)({ const Value t63671 = l_31929; ({ const Value t63672[] = {listed({add(z_31930, Value(7.0)), f3902(add(z_31930, Value(7.0)), Ol_31774, len_31766), Value((num(v_31932) * 0.8))})}; invoke(t63671, NM(5), SITE(39793), t63672, uint32_t(1)); }); });
Value col_31933 = P05_31913;
{ double i_31934 = 0.0;
for (; ({ double t63674 = i_31934; (t63674 < (num(lengthOf(l_31929, SITE(39794))) - 1.0)); }); (i_31934 = (i_31934 + 1.0))) {
{
const Value t63675 = listOf(element(l_31929, i_31934)); Value a2_31935 = element(t63675, 0.0); Value b_31936 = element(t63675, 1.0); Value e_31937 = element(t63675, 2.0); const Value t63676 = listOf(element(l_31929, (i_31934 + 1.0))); Value a1_31938 = element(t63676, 0.0); Value b1_31939 = element(t63676, 1.0); Value e1_31940 = element(t63676, 2.0); double lo_31941 = ({ double t63677 = (num(b_31936) - num(e_31937)); Jmax(t63677, num(add(over18_31911, Value(0.5)))); }); double lo1_31942 = ({ double t63678 = (num(b1_31939) - num(e1_31940)); Jmax(t63678, num(add(over18_31911, Value(0.5)))); });
(void)(col_31933 = ({ const Value t63679 = f3913(a2_31935, (lo_31941 - 2.0), sideY_31769, kS_31768, y02_31915, wide3_31914, seen2_31916, P05_31913); truthy(t63679) ? t63679 : col_31933; }));
(void)({ const Value t63681 = ({ const Value t63680[] = {col_31933}; call(G.css4_3153, undefined, t63680, uint32_t(1)); }); set(c2_31773, NM(49), t63681, SITE(39795)); t63681; });
(void)({ const Value t63682 = c2_31773; invoke(t63682, NM(132), SITE(39796), nullptr, uint32_t(0)); });
(void)({ const Value t63683 = c2_31773; ({ const Value t63684[] = {a2_31935, add(b_31936, Value(3.0))}; invoke(t63683, NM(139), SITE(39797), t63684, uint32_t(2)); }); });
(void)({ const Value t63685 = c2_31773; ({ const Value t63686[] = {add(a1_31938, Value(0.4)), add(b1_31939, Value(3.0))}; invoke(t63685, NM(138), SITE(39798), t63686, uint32_t(2)); }); });
(void)({ const Value t63687 = c2_31773; ({ const Value t63688[] = {add(a1_31938, Value(0.4)), Value(lo1_31942)}; invoke(t63687, NM(138), SITE(39799), t63688, uint32_t(2)); }); });
(void)({ const Value t63689 = c2_31773; ({ const Value t63690[] = {a2_31935, Value(lo_31941)}; invoke(t63689, NM(138), SITE(39800), t63690, uint32_t(2)); }); });
(void)({ const Value t63691 = c2_31773; invoke(t63691, NM(137), SITE(39801), nullptr, uint32_t(0)); });
(void)({ const Value t63692 = c2_31773; invoke(t63692, NM(134), SITE(39802), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t63693 = c2_31773; invoke(t63693, NM(61), SITE(39803), nullptr, uint32_t(0)); });
}
}
Value V3_31802 = Value(array());
if (truthy(get(E2_31755, NM(605), SITE(39804)))) {
{
double X_31953 = ((num(w_31764) * 0.54) + 1.0); double Y_31954 = (h4_31765 * 1.04);

(void)f3918((num(len_31766) * 0.42), 0.0, 1.0, X_31953, Y_31954, V3_31802, len_31766, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762);
(void)f3918((num(len_31766) * 0.58), 1.0, (-1.0), X_31953, Y_31954, V3_31802, len_31766, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762);
Value l_31956 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len_31766}), listed({Value(0.0), Value(Y_31954), len_31766}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_31954), len_31766}), listed({Value(0.0), Value(Y_31954), Value(0.0)})});
for (Walk t63694(l_31956); t63694.next();) { Value p_31969 = t63694.now();
(void)({ Value t63696 = ({ Value t63695 = element(p_31969, 2.0); f3915(t63695, element(p_31969, 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); }); f3917(p_31969, t63696, Value(7.0), 0.0, listed({Value(1.0), Value(0.0), Value(0.0)}), V3_31802, len_31766); });
}
}
} else {
{
Value O2_31970 = Ol_31774; Value W6_31971 = Value(function(w3920, "W6", 1, {E2_31755}, 2)); Value base9_31972 = element(element(get(E2_31755, NM(1695), SITE(39805)), 0.0), 1.0); Value roof4_31973 = element(({ const Value t63697 = get(E2_31755, NM(1695), SITE(39806)); ({ const Value t63698[] = {Value((-1.0))}; invoke(t63697, NM(6), SITE(39807), t63698, uint32_t(1)); }); }), 1.0); Value bay4_31974 = ({ Value t63700; t63700 = ({ const Value t63701 = get(E2_31755, NM(1700), SITE(39808)); if (t63701.none()) goto L63699; get(t63701, NM(0), SITE(39809)); }); L63699: t63700; }); Value xs_31975 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_32007 = 1.0;
for (; (i_32007 < 36.0); (i_32007 = (i_32007 + 1.0))) {
(void)({ const Value t63703 = xs_31975; ({ const Value t63704[] = {Value((0.06 + ((0.88 * i_32007) / 36.0)))}; invoke(t63703, NM(5), SITE(39810), t63704, uint32_t(1)); }); });
} }
(void)({ const Value t63705 = xs_31975; ({ const Value t63706[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t63705, NM(5), SITE(39811), t63706, uint32_t(6)); }); });
if (truthy(liftH_31796)) {
{
Value b_32008 = ({ const Value t63707 = get(E2_31755, NM(127), SITE(39812)); truthy(t63707) ? t63707 : Value(0.0); }); Value l_32009 = Value(array());
{ double z_32010 = (zH_31785 + 2.0);
for (; ({ double t63710 = z_32010; (t63710 < (num(len_31766) - 6.0)); }); (void)(z_32010 = ({ double t63708 = z_32010; (t63708 + ((z_32010 < (zH_31785 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t63711 = l_32009; ({ const Value t63712[] = {Value(({ double t63713 = (z_32010 - num(b_32008)); (t63713 / (num(len_31766) - num(b_32008))); }))}; invoke(t63711, NM(5), SITE(39813), t63712, uint32_t(1)); }); });
} }
for (Walk t63714(l_32009); t63714.next();) { Value u_32011 = t63714.now();
if (truthy(({ const Value t63715 = xs_31975; ({ const Value t63716[] = {Value(function(w3921, "", 1, {u_32011}, 2))}; invoke(t63715, NM(268), SITE(39814), t63716, uint32_t(1)); }); }))) {
(void)({ const Value t63717 = xs_31975; ({ const Value t63718[] = {u_32011}; invoke(t63717, NM(5), SITE(39815), t63718, uint32_t(1)); }); });
}
}
(void)({ const Value t63719 = xs_31975; ({ const Value t63720[] = {Value(function(w3922, "", 2, {}, 2))}; invoke(t63719, NM(21), SITE(39816), t63720, uint32_t(1)); }); });
}
}

double M6_31977 = 12.0; Value TOP12_31978 = (truthy(liftH_31796) ? row({0.95, 0.9, 0.84, 0.78, 0.72, 0.66, 0.6, 0.53, 0.46, 0.38, 0.3, 0.2, 0.1, 0.0}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)})); Value back0_31979 = ({ const Value t63721 = get(E2_31755, NM(127), SITE(39817)); truthy(t63721) ? t63721 : Value(0.0); }); Value ring5_31981 = ({ const Value t63722 = xs_31975; ({ const Value t63723[] = {Value(function(w3925, "", 1, {back0_31979, len_31766, E2_31755, Value(M6_31977), W6_31971, TOP12_31978, O2_31970, Value(reinterpret_cast<uint64_t>(topH_31798), 0), base9_31972, roof4_31973, bay4_31974}, 2))}; invoke(t63722, NM(41), SITE(39818), t63723, uint32_t(1)); }); });
Value n3_31982 = lengthOf(ring5_31981, SITE(39819)); Value m3_31983 = lengthOf(element(ring5_31981, 0.0), SITE(39820)); Value nor_31984 = ({ const Value t63724 = ring5_31981; ({ const Value t63725[] = {Value(function(w3926, "", 2, {ring5_31981, n3_31982, m3_31983, Value(M6_31977)}, 2))}; invoke(t63724, NM(41), SITE(39821), t63725, uint32_t(1)); }); });
const Value t63727 = listOf(({ const Value t63726 = get(E2_31755, NM(709), SITE(39822)); truthy(t63726) ? t63726 : listed({Value(17.0), Value(33.0)}); })); Value pz_31985 = element(t63727, 0.0); Value py2_31986 = element(t63727, 1.0);
Value open10_31988 = ({ const Value t63728 = get(side7_31754, NM(552), SITE(39823)); ({ const Value t63729[] = {Value(function(w3931, "", 1, {E2_31755, len_31766}, 2))}; invoke(t63728, NM(4), SITE(39824), t63729, uint32_t(1)); }); });
Value face4_31990 = Value(function(w3934, "face4", 9, {open10_31988, E2_31755, len_31766, side7_31754, Value(reinterpret_cast<uint64_t>(trim_31757), 0), bay4_31974, Hd_31783, Value(zH_31785), uH_31790, pz_31985, py2_31986, V3_31802, Value(tw_31770), Value(kE_31772), Value(S37_31760), Value(sideY_31769), Value(th_31771), Value(TT_31762), Value(kS_31768)}, 2));
if ((!truthy(lengthOf(open10_31988, SITE(39825))) && !truthy(get(side7_31754, NM(240), SITE(39826))))) {
{ double i_32083 = 0.0;
for (; less(Value(i_32083), n3_31982, 0); (i_32083 = (i_32083 + 1.0))) {
{ double j_32084 = 1.0;
for (; (j_32084 < M6_31977); (j_32084 = (j_32084 + 1.0))) {
{
const Value t63733 = listOf(({ Value t63732 = element(ring5_31981, i_32083); element(t63732, j_32084); })); Value x_32085 = element(t63733, 0.0); Value y_32086 = element(t63733, 1.0); Value z_32087 = element(t63733, 2.0);
if (less(x_32085, Value(1.0), 1)) {
(void)({ Value t63742 = element(nor_31984, i_32083); double t63743 = j_32084; ({ const Value t63741 = ({ const Value t63734[] = {listed({Value(1.0), ({ const Value t63735[] = {Value((({ Value t63736 = f3942(Value((num(y_32086) - 2.0)), z_32087, W6_31971, E2_31755, len_31766); (num(t63736) - num(f3942(add(y_32086, Value(2.0)), z_32087, W6_31971, E2_31755, len_31766))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp_25, undefined, t63735, uint32_t(3)); }), Value(({ Value t63740 = ({ const Value t63737[] = {Value((({ Value t63738 = f3942(y_32086, Value((num(z_32087) - 2.0)), W6_31971, E2_31755, len_31766); (num(t63738) - num(f3942(y_32086, add(z_32087, Value(2.0)), W6_31971, E2_31755, len_31766))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp_25, undefined, t63737, uint32_t(3)); }); (num(t63740) - (truthy(i_32083) ? (({ double t63739 = i_32083; (t63739 == (num(n3_31982) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm_3156, undefined, t63734, uint32_t(1)); }); put(t63742, Value(t63743), t63741); t63741; }); });
}
}
} }
} }
}
Value X__31992 = Value(function(w3944, "X_", 2, {W6_31971, E2_31755, len_31766}, 2)); Value skin2_31993 = (truthy(({ const Value t63746 = lengthOf(open10_31988, SITE(39829)); truthy(t63746) ? t63746 : get(side7_31754, NM(240), SITE(39830)); })) ? null : ({ const Value t63744[] = {made(SHAPE(584), {W6_31971, X__31992, Value(function(w3945, "plan", 1, {E2_31755, len_31766}, 2)), len_31766, back0_31979, base9_31972, roof4_31973, ({ const Value t63745 = get(E2_31755, NM(625), SITE(39827)); truthy(t63745) ? t63745 : Value(90.0); }), get(E2_31755, NM(1691), SITE(39828))})}; call(G.seams_5868, undefined, t63744, uint32_t(1)); })); Value kind3_31994 = Value(array());
if (truthy(skin2_31993)) {
{ double i_32095 = 0.0;
for (; ({ double t63748 = i_32095; (t63748 < (num(n3_31982) - 1.0)); }); (i_32095 = (i_32095 + 1.0))) {
{
Value a2_32096 = ({ Value t63749 = element(nor_31984, i_32095); element(t63749, (num(m3_31983) - 1.0)); }); Value b_32097 = ({ Value t63750 = element(nor_31984, (i_32095 + 1.0)); element(t63750, (num(m3_31983) - 1.0)); }); Value N8_32098 = ({ const Value t63751[] = {listed({Value(0.0), ({ Value t63752 = element(a2_32096, 1.0); add(t63752, element(b_32097, 1.0)); }), ({ Value t63753 = element(a2_32096, 2.0); add(t63753, element(b_32097, 2.0)); })})}; call(G.norm_3156, undefined, t63751, uint32_t(1)); }); double y_32099 = (num(({ Value t63756 = element(({ Value t63754 = element(ring5_31981, i_32095); element(t63754, (num(m3_31983) - 1.0)); }), 1.0); add(t63756, element(({ Value t63755 = element(ring5_31981, (i_32095 + 1.0)); element(t63755, (num(m3_31983) - 1.0)); }), 1.0)); })) / 2.0); bool over18_32100 = less(Value(y_32099), add(({ const Value t63757 = get(E2_31755, NM(625), SITE(39831)); truthy(t63757) ? t63757 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t63758 = kind3_31994; ({ const Value t63759[] = {Value((({ double t63762 = (-num(element(N8_32098, 2.0))); less(Value(t63762), (over18_32100 ? ({ const Value t63761 = get(E2_31755, NM(607), SITE(39832)); truthy(t63761) ? t63761 : Value(0.2); }) : Value(0.5)), 1); }) ? 1.0 : ((less(element(N8_32098, 2.0), Value((over18_32100 ? 0.16 : 0.5)), 1) && (({ Value t63760 = element(N8_32098, 2.0); less(t63760, Value((num(element(N8_32098, 1.0)) * 0.9)), 1); }) || over18_32100)) ? 2.0 : 0.0)))}; invoke(t63758, NM(5), SITE(39833), t63759, uint32_t(1)); }); });
}
} }
}
if (truthy(skin2_31993)) {
{
Value e_32101 = ({ const Value t63763 = kind3_31994; ({ const Value t63764[] = {Value(0.0)}; invoke(t63763, NM(328), SITE(39834), t63764, uint32_t(1)); }); }); Value g_32102 = ({ const Value t63765 = kind3_31994; ({ const Value t63766[] = {Value(1.0), e_32101}; invoke(t63765, NM(328), SITE(39835), t63766, uint32_t(2)); }); });
if (((less(e_32101, Value(0.0), 1) && less(g_32102, Value(0.0), 1)) && ({ Value t63767 = f3943(g_32102, ring5_31981); less(t63767, Value((num(len_31766) / 2.0)), 0); }))) {
{ double i_32103 = 0.0;
for (; less(Value(i_32103), e_32101, 0); (i_32103 = (i_32103 + 1.0))) {
{
Value a2_32104 = ({ Value t63769 = element(nor_31984, i_32103); element(t63769, (num(m3_31983) - 1.0)); }); Value b_32105 = ({ Value t63770 = element(nor_31984, (i_32103 + 1.0)); element(t63770, (num(m3_31983) - 1.0)); }); Value N8_32106 = ({ const Value t63771[] = {listed({Value(0.0), ({ Value t63772 = element(a2_32104, 1.0); add(t63772, element(b_32105, 1.0)); }), ({ Value t63773 = element(a2_32104, 2.0); add(t63773, element(b_32105, 2.0)); })})}; call(G.norm_3156, undefined, t63771, uint32_t(1)); });
if (((-num(element(N8_32106, 2.0))) < 0.6)) {
(void)({ const double t63774 = 0.0; put(kind3_31994, Value(i_32103), Value(t63774)); t63774; });
}
}
} }
}
}
}
if (truthy(liftH_31796)) {
{

double i_32108 = (num(n3_31982) - 1.0);
while (((i_32108 > 0.0) && ({ Value t63775 = f3943(Value(i_32108), ring5_31981); less(t63775, Value((num(len_31766) - (num(get(hood_31782->v, NM(191), SITE(39836))) * 0.55))), 1); }))) {
(i_32108 = (i_32108 - 1.0));
}
while ((((i_32108 > 0.0) && !f3946(i_32108, skin2_31993, kind3_31994, nor_31984, m3_31983, ring5_31981, E2_31755)) && less(f3943(Value(i_32108), ring5_31981), Value((zH_31785 - 6.0)), 1))) {
(i_32108 = (i_32108 - 1.0));
}
(void)({ Value t63779 = hood_31782->v; ({ const double t63778 = ({ double t63777 = ({ Value t63776 = f3943(Value((i_32108 + 1.0)), ring5_31981); Jmax(num(t63776), (lineAt_31799 + 4.0)); }); (t63777 - (num(len_31766) - num(get(hood_31782->v, NM(191), SITE(39837))))); }); set(t63779, NM(161), Value(t63778), SITE(39838)); t63778; }); });
for (Walk t63780(ring5_31981); t63780.next();) { Value l_32114 = t63780.now();
{ double j_32115 = (M6_31977 + 1.0);
for (; less(Value(j_32115), m3_31983, 0); (j_32115 = (j_32115 + 1.0))) {
if (({ Value t63782 = element(element(l_32114, j_32115), 2.0); less(t63782, Value((num(f3943(Value((i_32108 + 1.0)), ring5_31981)) - 0.1)), 1); })) {
(void)({ const Value t63783 = element(l_32114, j_32115); const Value t63784 = Value(1.0); const Value t63785 = element(t63783, t63784); const Value t63786 = add(t63785, ({ const Value t63787[] = {element(element(l_32114, j_32115), 0.0), Value((num(element(element(l_32114, j_32115), 2.0)) - zH_31785))}; call(liftH_31796, undefined, t63787, uint32_t(2)); })); put(t63783, t63784, t63786); t63786; });
}
} }
}
}
}


if (truthy(skin2_31993)) {
{
Value us_32144 = ({ const Value t63788 = xs_31975; ({ const Value t63789[] = {Value(function(w3959, "", 1, {back0_31979, len_31766}, 2))}; invoke(t63788, NM(41), SITE(39839), t63789, uint32_t(1)); }); }); Value edge5_32145 = Value(function(w3960, "edge5", 1, {n3_31982, us_32144, kind3_31994, Hd_31783, Value(zH_31785), bay4_31974, skin2_31993, O2_31970, len_31766, Value(reinterpret_cast<uint64_t>(topH_31798), 0), base9_31972, roof4_31973, E2_31755}, 2));
(void)({ const Value t63790 = get(skin2_31993, NM(38), SITE(39840)); set(edge5_32145, NM(401), t63790, SITE(39841)); t63790; });
Value Y_32146 = ({ const Value t63791 = global(NM(126), SITE(39842)); ({ const Value t63792[] = {made(SHAPE(9), {Value((std::ceil((num(roof4_31973) - num(base9_31972))) + 1.0))}), Value(function(w3961, "", 2, {base9_31972}, 2))}; invoke(t63791, NM(127), SITE(39843), t63792, uint32_t(2)); }); }); Value fst_32148 = f3962(1.0, Y_32146, len_31766, back0_31979, base9_31972, O2_31970, topH_31798, roof4_31973, E2_31755, bay4_31974); Value lst_32149 = f3962((-1.0), Y_32146, len_31766, back0_31979, base9_31972, O2_31970, topH_31798, roof4_31973, E2_31755, bay4_31974);
Value joints_32151 = Value(array());
{ double i_32174 = 1.0;
for (; ({ double t63794 = i_32174; (t63794 < (num(n3_31982) - 1.0)); }); (i_32174 = (i_32174 + 1.0))) {
if (((({ Value t63795 = element(us_32144, i_32174); less(t63795, Value((num(len_31766) / 2.0)), 0); }) && ({ Value t63796 = element(kind3_31994, i_32174); !equal(t63796, element(kind3_31994, (i_32174 - 1.0))); })) && equal(({ Value t63797 = element(kind3_31994, i_32174); add(t63797, element(kind3_31994, (i_32174 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t63798 = joints_32151; ({ const Value t63799[] = {listed({element(({ Value t63800 = element(ring5_31981, i_32174); element(t63800, (num(m3_31983) - 1.0)); }), 1.0), Value((truthy(element(kind3_31994, i_32174)) ? (-1.0) : 1.0))})}; invoke(t63798, NM(5), SITE(39844), t63799, uint32_t(1)); }); });
}
} }
(void)({ const Value t63801[] = {c2_31773, made(SHAPE(585), {get(side7_31754, NM(1115), SITE(39845)), Value(S37_31760), Value(std::floor((sideY_31769 + (2.0 * th_31771)))), made(SHAPE(586), {Value(kS_31768), Value((3.0 * kS_31768)), Value((sideY_31769 - 3.0))}), len_31766, base9_31972, ({ const Value t63802 = get(E2_31755, NM(625), SITE(39846)); truthy(t63802) ? t63802 : Value(90.0); }), body3_31756, trim_31757->v, ({ const Value t63804 = ({ const Value t63803 = get(E2_31755, NM(472), SITE(39847)); truthy(t63803) ? t63803 : get(E2_31755, NM(625), SITE(39848)); }); truthy(t63804) ? t63804 : Value(90.0); }), edge5_32145, f3964(fst_32148, base9_31972), f3964(lst_32149, base9_31972), ({ const Value t63805 = get(E2_31755, NM(709), SITE(39849)); truthy(t63805) ? t63805 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t63806 = get(E2_31755, NM(1657), SITE(39850)); truthy(t63806) ? t63806 : Value(array()); }), joints_32151, listed({made(SHAPE(587), {Value(kE_31772), Value(((sideY_31769 + th_31771) - 2.0)), Value((tw_31770 / 2.0)), Value(1.0), listed({Value((tw_31770 / 2.0)), Value((tw_31770 * 1.5)), Value((tw_31770 * 2.5))}), get(skin2_31993, NM(525), SITE(39851)), Value(function(w3966, "wide", 1, {X__31992, skin2_31993, W6_31971, E2_31755, len_31766}, 2))}), made(SHAPE(587), {Value(kE_31772), Value(((sideY_31769 + (2.0 * th_31771)) - 2.0)), Value((tw_31770 / 2.0)), Value((-1.0)), listed({Value((tw_31770 / 2.0)), Value((tw_31770 * 1.5))}), get(skin2_31993, NM(330), SITE(39852)), Value(function(w3967, "wide", 1, {X__31992, skin2_31993, W6_31971, E2_31755, len_31766}, 2))})})})}; call(G.weld_5870, undefined, t63801, uint32_t(2)); });
for (Walk t63807(({ const Value t63808 = get(E2_31755, NM(1701), SITE(39853)); truthy(t63808) ? t63808 : Value(array()); })); t63807.next();) { Value g_32177 = t63807.now();
{
(void)({ const Value t63809 = c2_31773; ({ const Value t63810[] = {Value(kS_31768), Value(0.0), Value(0.0), Value((-kS_31768)), Value((3.0 * kS_31768)), Value((sideY_31769 - 3.0))}; invoke(t63809, NM(1008), SITE(39854), t63810, uint32_t(6)); }); });
(void)({ const Value t63812 = ({ const Value t63811[] = {get(g_32177, NM(99), SITE(39855))}; call(G.css4_3153, undefined, t63811, uint32_t(1)); }); set(c2_31773, NM(49), t63812, SITE(39856)); t63812; });
(void)({ const Value t63813 = c2_31773; invoke(t63813, NM(132), SITE(39857), nullptr, uint32_t(0)); });
for (Walk t63814(get(g_32177, NM(6), SITE(39858))); t63814.next();) { const Value t63815 = listOf(t63814.now()); Value z_32178 = element(t63815, 0.0); Value y_32179 = element(t63815, 1.0);
(void)({ const Value t63816 = c2_31773; ({ const Value t63817[] = {z_32178, y_32179}; invoke(t63816, NM(138), SITE(39859), t63817, uint32_t(2)); }); });
}
(void)({ const Value t63818 = c2_31773; invoke(t63818, NM(137), SITE(39860), nullptr, uint32_t(0)); });
(void)({ const Value t63819 = c2_31773; invoke(t63819, NM(134), SITE(39861), nullptr, uint32_t(0)); });
}
}
}
}
Value flip4_31997 = Value(function(w3968, "flip4", 1, {}, 2));
for (Walk t63820(listed({Value(1.0), Value((-1.0))})); t63820.next();) { Value sx_32181 = t63820.now();
{
Value q2_32182 = (less(sx_32181, Value(0.0), 1) ? Value(function(w3969, "", 1, {}, 2)) : flip4_31997);
{ double i_32184 = 0.0;
for (; ({ double t63822 = i_32184; (t63822 < (num(n3_31982) - 1.0)); }); (i_32184 = (i_32184 + 1.0))) {
{ double j_32185 = 0.0;
for (; ({ double t63824 = j_32185; (t63824 < (num(m3_31983) - 1.0)); }); (j_32185 = (j_32185 + 1.0))) {
{
Value l_32186 = listed({listed({Value(i_32184), Value(j_32185)}), listed({Value(i_32184), Value((j_32185 + 1.0))}), listed({Value((i_32184 + 1.0)), Value((j_32185 + 1.0))}), listed({Value((i_32184 + 1.0)), Value(j_32185)})});
if (truthy(skin2_31993)) {
(void)({ Value t63827 = ({ const Value t63825 = l_32186; ({ const Value t63826[] = {Value(function(w3970, "", 1, {q2_32182, ring5_31981, nor_31984}, 2))}; invoke(t63825, NM(41), SITE(39862), t63826, uint32_t(1)); }); }); double t63828 = i_32184; f3954(t63827, sx_32181, t63828, j_32185, M6_31977, kind3_31994, skin2_31993, E2_31755, trim_31757, bay4_31974, Hd_31783, zH_31785, uH_31790, V3_31802, len_31766, kS_31768, S37_31760, sideY_31769, TT_31762, tw_31770, kE_31772, th_31771); });
} else {
(void)({ Arr* t63829 = array(3); spread(t63829, ({ const Value t63830 = l_32186; ({ const Value t63831[] = {Value(function(w3971, "", 1, {q2_32182, ring5_31981}, 2))}; invoke(t63830, NM(41), SITE(39863), t63831, uint32_t(1)); }); })); spread(t63829, ({ const Value t63832 = l_32186; ({ const Value t63833[] = {Value(function(w3972, "", 1, {q2_32182, nor_31984}, 2))}; invoke(t63832, NM(41), SITE(39864), t63833, uint32_t(1)); }); })); t63829->push(sx_32181); const Value t63829r = call(face4_31990, undefined, t63829->a, uint32_t(t63829->n)); keep(t63829); t63829r; });
}
}
} }
} }
for (Walk t63834(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_31982) - 1.0)), Value(1.0), Value(1.0)})})); t63834.next();) { const Value t63835 = listOf(t63834.now()); Value i_32193 = element(t63835, 0.0); Value r_32194 = element(t63835, 1.0); Value dir_32195 = element(t63835, 2.0);
{ double j_32196 = 0.0;
for (; ({ double t63837 = j_32196; (t63837 < (num(m3_31983) - 1.0)); }); (j_32196 = (j_32196 + 1.0))) {
{
Value a2_32197 = ({ const Value t63838[] = {({ Value t63839 = element(ring5_31981, i_32193); element(t63839, j_32196); })}; call(q2_32182, undefined, t63838, uint32_t(1)); }); Value b_32198 = ({ const Value t63840[] = {({ Value t63841 = element(ring5_31981, i_32193); element(t63841, (j_32196 + 1.0)); })}; call(q2_32182, undefined, t63840, uint32_t(1)); }); Value e_32199 = listed({Value(0.0), element(b_32198, 1.0), element(a2_32197, 2.0)}); Value g_32200 = listed({Value(0.0), element(a2_32197, 1.0), element(a2_32197, 2.0)}); Value l_32202 = listed({a2_32197, b_32198, e_32199, a2_32197, e_32199, g_32200});
if (((num(sx_32181) * num(dir_32195)) > 0.0)) {
(void)({ const Value t63842 = l_32202; invoke(t63842, NM(177), SITE(39865), nullptr, uint32_t(0)); });
}
for (Walk t63843(l_32202); t63843.next();) { Value p_32204 = t63843.now();
(void)({ Value t63845 = f3973(p_32204, r_32194, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); double t63846 = (truthy(r_32194) ? 2.0 : 1.0); f3917(p_32204, t63845, Value(0.0), t63846, ({ const Value t63844[] = {listed({Value((num(element(p_32204, 0.0)) * 0.004)), Value(0.0), dir_32195})}; call(G.norm_3156, undefined, t63844, uint32_t(1)); }), V3_31802, len_31766); });
}
}
} }
}
{ double i_32205 = 0.0;
for (; ({ double t63848 = i_32205; (t63848 < (num(n3_31982) - 1.0)); }); (i_32205 = (i_32205 + 1.0))) {
{
Value a2_32206 = ({ const Value t63849[] = {element(element(ring5_31981, i_32205), 0.0)}; call(q2_32182, undefined, t63849, uint32_t(1)); }); Value b_32207 = ({ const Value t63850[] = {element(element(ring5_31981, (i_32205 + 1.0)), 0.0)}; call(q2_32182, undefined, t63850, uint32_t(1)); }); Value l_32208 = listed({a2_32206, b_32207, listed({Value(0.0), element(b_32207, 1.0), element(b_32207, 2.0)}), a2_32206, listed({Value(0.0), element(b_32207, 1.0), element(b_32207, 2.0)}), listed({Value(0.0), element(a2_32206, 1.0), element(a2_32206, 2.0)})});
if (less(sx_32181, Value(0.0), 0)) {
(void)({ const Value t63851 = l_32208; invoke(t63851, NM(177), SITE(39866), nullptr, uint32_t(0)); });
}
double wall4_32209 = (({ double t63855 = std::fabs(({ Value t63853 = element(b_32207, 1.0); (num(t63853) - num(element(a2_32206, 1.0))); })); (t63855 > (std::fabs(({ Value t63854 = element(b_32207, 2.0); (num(t63854) - num(element(a2_32206, 2.0))); })) * 0.8)); }) ? (({ double t63852 = i_32205; (t63852 < (num(n3_31982) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t63856(l_32208); t63856.next();) { Value p_32210 = t63856.now();
if (truthy(wall4_32209)) {
(void)({ Value t63858 = ({ Value t63857 = ((wall4_32209 == 2.0) ? Value((-num(element(p_32210, 0.0)))) : element(p_32210, 0.0)); f3916(t63857, element(p_32210, 1.0), Value((wall4_32209 - 1.0)), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); }); f3917(p_32210, t63858, Value(0.0), wall4_32209, listed({Value(0.0), Value(0.0), Value(((wall4_32209 == 2.0) ? 1.0 : (-1.0)))}), V3_31802, len_31766); });
} else {
(void)({ Value t63859 = listed({Value(0.0), Value(0.0)}); f3917(p_32210, t63859, Value(4.0), 0.0, listed({Value(0.0), Value((-1.0)), Value(0.0)}), V3_31802, len_31766); });
}
}
}
} }
}
}
(void)({ const Value t63860 = get(side7_31754, NM(552), SITE(39867)); ({ const Value t63861[] = {Value(function(w3974, "", 1, {len_31766, E2_31755, wheelsF_31780, wheels2_31779, w_31764, skin2_31993, X__31992, W6_31971, V3_31802, Value(kS_31768), Value(S37_31760), Value(sideY_31769), Value(TT_31762)}, 2))}; invoke(t63860, NM(12), SITE(39868), t63861, uint32_t(1)); }); });
if (truthy(get(E2_31755, NM(1700), SITE(39869)))) {
for (Walk t63862(get(get(E2_31755, NM(1700), SITE(39870)), NM(506), SITE(39871))); t63862.next();) { Value p_32243 = t63862.now();
for (Walk t63863((truthy(get(p_32243, NM(6), SITE(39872))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t63863.next();) { Value m4_32244 = t63863.now();
{
double X_32245 = (num(({ const Value t63864 = get(p_32243, NM(6), SITE(39873)); truthy(t63864) ? t63864 : Value(0.0); })) * num(m4_32244)); const Value t63865 = listOf(get(p_32243, NM(32), SITE(39874))); Value w0_32246 = element(t63865, 0.0); Value w1_32247 = element(t63865, 1.0); Value l_32248 = get(p_32243, NM(195), SITE(39875)); Value tex3_32250 = Value(function(w3981, "tex3", 1, {Value(kS_31768), Value(S37_31760), Value(sideY_31769), Value(TT_31762)}, 2));
{ double i_32262 = 0.0;
for (; ({ double t63867 = i_32262; (t63867 < (num(lengthOf(l_32248, SITE(39876))) - 1.0)); }); (i_32262 = (i_32262 + 1.0))) {
{
const Value t63868 = listOf(element(l_32248, i_32262)); Value a3_32263 = element(t63868, 0.0); Value ta2_32264 = element(t63868, 1.0); const Value t63869 = listOf(element(l_32248, (i_32262 + 1.0))); Value b2_32265 = element(t63869, 0.0); Value tb2_32266 = element(t63869, 1.0); Value slope2_32267 = ({ const Value t63870[] = {listed({Value(0.0), Value((num(b2_32265) - num(a3_32263))), Value((equal(a3_32263, b2_32265) ? 0.0 : (num(ta2_32264) - num(tb2_32266))))})}; call(G.norm_3156, undefined, t63870, uint32_t(1)); });
for (Walk t63871(listed({Value(1.0), Value((-1.0))})); t63871.next();) { Value s2_32268 = t63871.now();
(void)({ Value t63873 = listed({listed({Value((X_32245 + (num(s2_32268) * num(w0_32246)))), get(p_32243, NM(33), SITE(39877)), a3_32263}), listed({Value((X_32245 + (num(s2_32268) * num(w0_32246)))), get(p_32243, NM(33), SITE(39878)), b2_32265}), listed({Value((X_32245 + (num(s2_32268) * num(w1_32247)))), tb2_32266, b2_32265}), listed({Value((X_32245 + (num(s2_32268) * num(w1_32247)))), ta2_32264, a3_32263})}); f3980(t63873, tex3_32250, 0.0, 0.0, ({ const Value t63872[] = {listed({s2_32268, Value(0.25), Value(0.0)})}; call(G.norm_3156, undefined, t63872, uint32_t(1)); }), V3_31802, len_31766); });
}
(void)({ Value t63874 = listed({listed({Value((X_32245 - num(w1_32247))), ta2_32264, a3_32263}), listed({add(Value(X_32245), w1_32247), ta2_32264, a3_32263}), listed({add(Value(X_32245), w1_32247), tb2_32266, b2_32265}), listed({Value((X_32245 - num(w1_32247))), tb2_32266, b2_32265})}); Value t63875 = Value(function(w3982, "", 1, {p_32243, Value(X_32245), w1_32247, Value(kS_31768), Value(S37_31760), Value(sideY_31769), Value(TT_31762)}, 2)); f3980(t63874, t63875, (truthy(get(p_32243, NM(603), SITE(39879))) ? 0.0 : 1.0), 0.0, slope2_32267, V3_31802, len_31766); });
}
} }
const Value t63876 = listOf(element(l_32248, 0.0)); Value a2_32251 = element(t63876, 0.0); Value ta_32252 = element(t63876, 1.0); const Value t63879 = listOf(({ const Value t63877 = l_32248; ({ const Value t63878[] = {Value((-1.0))}; invoke(t63877, NM(6), SITE(39880), t63878, uint32_t(1)); }); })); Value b_32253 = element(t63879, 0.0); Value tb_32254 = element(t63879, 1.0);
(void)({ Value t63880 = listed({listed({Value((X_32245 - num(w0_32246))), get(p_32243, NM(33), SITE(39881)), a2_32251}), listed({add(Value(X_32245), w0_32246), get(p_32243, NM(33), SITE(39882)), a2_32251}), listed({add(Value(X_32245), w1_32247), ta_32252, a2_32251}), listed({Value((X_32245 - num(w1_32247))), ta_32252, a2_32251})}); Value t63881 = Value(function(w3983, "", 1, {p_32243, a2_32251, Value(kS_31768), Value(S37_31760), Value(sideY_31769), Value(TT_31762)}, 2)); double t63882 = (truthy(get(p_32243, NM(603), SITE(39883))) ? 0.0 : 1.0); f3980(t63880, t63881, t63882, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), V3_31802, len_31766); });
(void)({ Value t63883 = listed({listed({Value((X_32245 - num(w0_32246))), get(p_32243, NM(33), SITE(39884)), b_32253}), listed({add(Value(X_32245), w0_32246), get(p_32243, NM(33), SITE(39885)), b_32253}), listed({add(Value(X_32245), w1_32247), tb_32254, b_32253}), listed({Value((X_32245 - num(w1_32247))), tb_32254, b_32253})}); Value t63884 = Value(function(w3984, "", 1, {Value(tw_31770), Value(kE_31772), Value(S37_31760), Value(sideY_31769), Value(th_31771), Value(TT_31762)}, 2)); f3980(t63883, t63884, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), V3_31802, len_31766); });
}
}
}
}
if (truthy(({ const Value t63885 = Hd_31783; !truthy(t63885) ? t63885 : Value(!truthy(own8_31761)); }))) {
for (Walk t63886(({ const Value t63887 = get(get(E2_31755, NM(1696), SITE(39886)), NM(1702), SITE(39887)); truthy(t63887) ? t63887 : Value(array()); })); t63886.next();) { Value g_32272 = t63886.now();
for (Walk t63888((truthy(get(g_32272, NM(6), SITE(39888))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t63888.next();) { Value m4_32273 = t63888.now();
{
double X_32274 = (num(({ const Value t63889 = get(g_32272, NM(6), SITE(39889)); truthy(t63889) ? t63889 : Value(0.0); })) * num(m4_32273)); Value l_32275 = ({ const Value t63890 = get(g_32272, NM(195), SITE(39890)); ({ const Value t63891[] = {Value(function(w3985, "", 1, {Value(zH_31785), Ol_31774, len_31766}, 2))}; invoke(t63890, NM(41), SITE(39891), t63891, uint32_t(1)); }); }); const Value t63892 = listOf(get(g_32272, NM(32), SITE(39892))); Value w0_32277 = element(t63892, 0.0); Value w1_32278 = element(t63892, 1.0);
{ double i_32285 = 0.0;
for (; ({ double t63894 = i_32285; (t63894 < (num(lengthOf(l_32275, SITE(39893))) - 1.0)); }); (i_32285 = (i_32285 + 1.0))) {
{
const Value t63895 = listOf(element(l_32275, i_32285)); Value a2_32286 = element(t63895, 0.0); Value ta_32287 = element(t63895, 1.0); Value fa_32288 = element(t63895, 2.0); const Value t63896 = listOf(element(l_32275, (i_32285 + 1.0))); Value b_32289 = element(t63896, 0.0); Value tb_32290 = element(t63896, 1.0); Value fb2_32291 = element(t63896, 2.0);
for (Walk t63897(listed({Value(1.0), Value((-1.0))})); t63897.next();) { Value s2_32292 = t63897.now();
(void)({ Value t63899 = listed({listed({Value((X_32274 + (num(s2_32292) * num(w0_32277)))), fa_32288, a2_32286}), listed({Value((X_32274 + (num(s2_32292) * num(w0_32277)))), fb2_32291, b_32289}), listed({Value((X_32274 + (num(s2_32292) * num(w1_32278)))), tb_32290, b_32289}), listed({Value((X_32274 + (num(s2_32292) * num(w1_32278)))), ta_32287, a2_32286})}); f3986(t63899, 1.0, ({ const Value t63898[] = {listed({s2_32292, Value(0.7), Value(0.0)})}; call(G.norm_3156, undefined, t63898, uint32_t(1)); }), V3_31802, len_31766); });
}
(void)({ Value t63901 = listed({listed({Value((X_32274 - num(w1_32278))), ta_32287, a2_32286}), listed({add(Value(X_32274), w1_32278), ta_32287, a2_32286}), listed({add(Value(X_32274), w1_32278), tb_32290, b_32289}), listed({Value((X_32274 - num(w1_32278))), tb_32290, b_32289})}); f3986(t63901, 1.0, ({ const Value t63900[] = {listed({Value(0.0), Value((num(b_32289) - num(a2_32286))), Value((num(ta_32287) - num(tb_32290)))})}; call(G.norm_3156, undefined, t63900, uint32_t(1)); }), V3_31802, len_31766); });
}
} }
for (Walk t63902(listed({listed({element(l_32275, 0.0), Value((-1.0))}), listed({({ const Value t63904 = l_32275; ({ const Value t63905[] = {Value((-1.0))}; invoke(t63904, NM(6), SITE(39894), t63905, uint32_t(1)); }); }), Value(1.0)})})); t63902.next();) { const Value t63903 = listOf(t63902.now()); Value e_32293 = element(t63903, 0.0); Value n4_32294 = element(t63903, 1.0);
{
const Value t63906 = listOf(e_32293); Value z_32295 = element(t63906, 0.0); Value t_32296 = element(t63906, 1.0); Value f3_32297 = element(t63906, 2.0);
(void)({ Value t63907 = listed({listed({Value((X_32274 - num(w0_32277))), f3_32297, z_32295}), listed({add(Value(X_32274), w0_32277), f3_32297, z_32295}), listed({add(Value(X_32274), w1_32278), t_32296, z_32295}), listed({Value((X_32274 - num(w1_32278))), t_32296, z_32295})}); f3986(t63907, 1.0, listed({Value(0.0), Value(0.2), n4_32294}), V3_31802, len_31766); });
if (truthy(({ const bool t63908 = less(n4_32294, Value(0.0), 1); !t63908 ? Value(t63908) : get(g_32272, NM(776), SITE(39895)); }))) {
(void)({ Value t63909 = listed({listed({Value((X_32274 - (num(w0_32277) * 0.9))), add(f3_32297, Value(2.5)), add(z_32295, Value(0.4))}), listed({Value((X_32274 + (num(w0_32277) * 0.9))), add(f3_32297, Value(2.5)), add(z_32295, Value(0.4))}), listed({Value((X_32274 + (num(w1_32278) * 0.9))), Value((num(t_32296) - 1.4)), add(z_32295, Value(0.4))}), listed({Value((X_32274 - (num(w1_32278) * 0.9))), Value((num(t_32296) - 1.4)), add(z_32295, Value(0.4))})}); f3986(t63909, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), V3_31802, len_31766); });
}
}
}
}
}
}
}
for (Walk t63910(({ const Value t63912 = get(E2_31755, NM(1697), SITE(39896)); truthy(t63912) ? t63912 : Value(array()); })); t63910.next();) { const Value t63911 = listOf(t63910.now()); Value z_32298 = element(t63911, 0.0); Value x02_32299 = element(t63911, 1.0); Value x12_32300 = element(t63911, 2.0); Value y02_32301 = element(t63911, 3.0); Value y12_32302 = element(t63911, 4.0);
for (Walk t63913(listed({Value(1.0), Value((-1.0))})); t63913.next();) { Value s2_32303 = t63913.now();
{
Value q2_32304 = listed({listed({Value((num(s2_32303) * num(x02_32299))), y02_32301, z_32298}), listed({Value((num(s2_32303) * num(x12_32300))), y02_32301, z_32298}), listed({Value((num(s2_32303) * num(x12_32300))), y12_32302, z_32298}), listed({Value((num(s2_32303) * num(x02_32299))), y12_32302, z_32298})});
for (Walk t63914(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t63914.next();) { Value i_32305 = t63914.now();
(void)({ Value t63916 = element(q2_32304, i_32305); Value t63917 = ({ Value t63915 = element(element(q2_32304, i_32305), 0.0); f3916(t63915, element(element(q2_32304, i_32305), 1.0), Value(0.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); }); f3917(t63916, t63917, Value(0.25), 1.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), V3_31802, len_31766); });
}
}
}
}
if (truthy(get(E2_31755, NM(405), SITE(39897)))) {
{
Value G14_32306 = get(E2_31755, NM(405), SITE(39898)); Value a2_32307 = ({ const Value t63918 = get(side7_31754, NM(552), SITE(39899)); ({ const Value t63919[] = {Value(function(w3987, "", 2, {}, 2))}; invoke(t63918, NM(473), SITE(39900), t63919, uint32_t(1)); }); }); double N8_32308 = 12.0;
for (Walk t63920(listed({Value(1.0), Value((-1.0))})); t63920.next();) { Value s2_32316 = t63920.now();
{ double e_32317 = 0.0;
for (; (e_32317 < N8_32308); (e_32317 = (e_32317 + 1.0))) {
for (Walk t63922(listed({listed({get(G14_32306, NM(97), SITE(39901)), get(G14_32306, NM(97), SITE(39902)), element(get(G14_32306, NM(0), SITE(39903)), 0.0), element(get(G14_32306, NM(0), SITE(39904)), 1.0), Value(1.0), null}), listed({Value((num(get(G14_32306, NM(97), SITE(39905))) - 7.0)), Value((num(get(G14_32306, NM(97), SITE(39906))) - 7.0)), element(get(G14_32306, NM(0), SITE(39907)), 0.0), element(get(G14_32306, NM(0), SITE(39908)), 1.0), Value(4.0), null}), listed({get(G14_32306, NM(97), SITE(39909)), Value((num(get(G14_32306, NM(97), SITE(39910))) - 7.0)), element(get(G14_32306, NM(0), SITE(39911)), 1.0), element(get(G14_32306, NM(0), SITE(39912)), 1.0), Value(1.0), listed({s2_32316, Value(0.25), Value(0.0)})})})); t63922.next();) { const Value t63923 = listOf(t63922.now()); Value r0_32318 = element(t63923, 0.0); Value r12_32319 = element(t63923, 1.0); Value x02_32320 = element(t63923, 2.0); Value x12_32321 = element(t63923, 3.0); Value k_32322 = element(t63923, 4.0); Value n4_32323 = element(t63923, 5.0);
{
Value q2_32324 = listed({({ double t63924 = e_32317; f3988(t63924, r0_32318, (num(s2_32316) * num(x02_32320)), G14_32306, N8_32308, a2_32307); }), ({ double t63925 = (e_32317 + 1.0); f3988(t63925, r0_32318, (num(s2_32316) * num(x02_32320)), G14_32306, N8_32308, a2_32307); }), ({ double t63926 = (e_32317 + 1.0); f3988(t63926, r12_32319, (num(s2_32316) * num(x12_32321)), G14_32306, N8_32308, a2_32307); }), ({ double t63927 = e_32317; f3988(t63927, r12_32319, (num(s2_32316) * num(x12_32321)), G14_32306, N8_32308, a2_32307); })});
for (Walk t63928(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t63928.next();) { Value i_32325 = t63928.now();
(void)({ Value t63930 = element(element(q2_32324, i_32325), 0.0); Value t63931 = listed({Value(0.0), Value(0.0)}); f3917(t63930, t63931, k_32322, 0.0, ({ const Value t63929 = n4_32323; truthy(t63929) ? t63929 : element(element(q2_32324, i_32325), 1.0); }), V3_31802, len_31766); });
}
}
}
} }
}
}
}

if (hang_31775) {
for (Walk t63932(listed({listed({Value(0.0), note2_31777, wheels2_31779, Value(2.0)}), listed({Value(1.0), notef_31778, wheelsF_31780, Value((num(len_31766) - 2.0))})})); t63932.next();) { const Value t63933 = listOf(t63932.now()); Value r_32334 = element(t63933, 0.0); Value l_32335 = element(t63933, 1.0); Value ws_32336 = element(t63933, 2.0); Value z_32337 = element(t63933, 3.0);
{
Value y12_32338 = add(element(element(get(E2_31755, NM(1695), SITE(39913)), 0.0), 1.0), Value(1.0)); double in__32339 = num(({ const Value t63934 = global(NM(39), SITE(39914)); ({ Arr* t63935 = array(2); t63935->push(Value((num(w_31764) / 2.0))); spread(t63935, ({ const Value t63936 = ws_32336; ({ const Value t63937[] = {Value(function(w3990, "", 1, {}, 2))}; invoke(t63936, NM(41), SITE(39915), t63937, uint32_t(1)); }); })); const Value t63935r = invoke(t63934, NM(251), SITE(39916), t63935->a, uint32_t(t63935->n)); keep(t63935); t63935r; }); })); double top2_32340 = num(({ const Value t63938 = global(NM(39), SITE(39917)); ({ Arr* t63939 = array(2); t63939->push(Value(0.0)); spread(t63939, ({ const Value t63940 = ws_32336; ({ const Value t63941[] = {Value(function(w3991, "", 1, {}, 2))}; invoke(t63940, NM(41), SITE(39918), t63941, uint32_t(1)); }); })); const Value t63939r = invoke(t63938, NM(252), SITE(39919), t63939->a, uint32_t(t63939->n)); keep(t63939); t63939r; }); }));
(void)f3989(z_32337, (-in__32339), in__32339, Jmax(24.0, (num(y12_32338) * (truthy(r_32334) ? 0.62 : 0.45))), y12_32338, r_32334, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762, V3_31802, len_31766);
if ((top2_32340 < (num(y12_32338) - 8.0))) {
for (Walk t63942(listed({Value(1.0), Value((-1.0))})); t63942.next();) { Value s2_32343 = t63942.now();
(void)({ double t63943 = (num(s2_32343) * in__32339); f3989(z_32337, t63943, ((num(s2_32343) * num(w_31764)) / 2.0), top2_32340, y12_32338, r_32334, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762, V3_31802, len_31766); });
}
} else {
for (Walk t63944(l_32335); t63944.next();) { Value q2_32344 = t63944.now();
{
const Value t63945 = listOf(get(q2_32344, NM(204), SITE(39920))); Value a2_32345 = element(t63945, 0.0); Value b_32346 = element(t63945, 1.0); Value d_32347 = element(t63945, 2.0); Value e_32348 = element(t63945, 3.0);
if ((less(b_32346, y12_32338, 0) && less(d_32347, Value(in__32339), 1))) {
for (Walk t63946(listed({Value(1.0), Value((-1.0))})); t63946.next();) { Value s2_32349 = t63946.now();
(void)({ double t63947 = (num(s2_32349) * Jmax(in__32339, (num(a2_32345) - 3.0))); double t63948 = (num(s2_32349) * num(add(d_32347, Value(3.0)))); double t63949 = (num(b_32346) - 3.0); f3989(z_32337, t63947, t63948, t63949, Value(Jmin(num(y12_32338), num(add(e_32348, Value(3.0))))), r_32334, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762, V3_31802, len_31766); });
}
}
}
}
}
}
}
}
if (truthy(get(E2_31755, NM(603), SITE(39921)))) {
{
double y02_32350 = (num(roof4_31973) - 1.5); double Y12_32351 = (h4_31765 * 1.02); double N8_32352 = std::ceil(((Y12_32351 - y02_32350) * kS_31768)); Value d_32353 = get(({ const Value t63950 = c2_31773; ({ const Value t63951[] = {Value(0.0), Value(0.0), Value(S37_31760), Value(std::ceil(sideY_31769))}; invoke(t63950, NM(1009), SITE(39922), t63951, uint32_t(4)); }); }), NM(594), SITE(39923)); Value top2_32354 = Value(array());
double z0_32356 = 1000000000.0; double z1_32357 = (-1.0);
double dz_32358 = 4.0;
(void)({ N8_32352; undefined; });
{ double z_32361 = 0.0;
for (; less(Value(z_32361), len_31766, 2); (void)(z_32361 = (z_32361 + dz_32358))) {
{
double t_32362 = 0.0;
{ double y_32363 = Jmin(Y12_32351, ((sideY_31769 - 6.0) / kS_31768));
for (; ({ double t63954 = y_32363; less(Value(t63954), add(roof4_31973, Value(5.0)), 1); }); (void)(y_32363 = (y_32363 - 1.5))) {
if (({ double t63955 = z_32361; f3992(t63955, y_32363, d_32353, sideY_31769, kS_31768, S37_31760); })) {
{
(void)(t_32362 = y_32363);
break;
}
}
} }
(void)({ const Value t63956 = top2_32354; ({ const Value t63957[] = {Value(t_32362)}; invoke(t63956, NM(5), SITE(39924), t63957, uint32_t(1)); }); });
if (truthy(t_32362)) {
{
(void)(z0_32356 = ({ double t63958 = z0_32356; Jmin(t63958, z_32361); }));
(void)(z1_32357 = ({ double t63959 = z1_32357; Jmax(t63959, z_32361); }));
}
}
}
} }
if ((z1_32357 >= 0.0)) {
{
Value e_32364 = get(({ const Value t63960 = c2_31773; ({ const Value t63961[] = {Value(0.0), Value(std::floor(sideY_31769)), Value(std::floor(tw_31770)), Value(std::floor(th_31771))}; invoke(t63960, NM(1009), SITE(39925), t63961, uint32_t(4)); }); }), NM(594), SITE(39926)); double W__32365 = std::floor(tw_31770);
double X_32366 = 0.0;
{ Value y_32373 = add(roof4_31973, Value(8.0));
for (; less(y_32373, Value(Y12_32351), 0); (void)(y_32373 = add(y_32373, Value(3.0)))) {
{
double py3_32374 = Jround(((th_31771 - 2.0) - (num(y_32373) * kE_31772)));
if ((py3_32374 < 0.0)) {
break;
}
{ double x_32375 = std::floor((num(w_31764) * 0.54));
for (; ({ double t63964 = x_32375; (t63964 > X_32366); }); (x_32375 = (x_32375 - 1.0))) {
{
double px3_32376 = Jround(((tw_31770 / 2.0) + (x_32375 * kE_31772)));
if (((px3_32376 < W__32365) && less(element(e_32364, ((((py3_32374 * W__32365) + px3_32376) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_32366 = x_32375);
break;
}
}
}
} }
}
} }
(void)(X_32366 = ({ double t63966 = ({ const double t63965 = X_32366; truthy(t63965) ? t63965 : (num(w_31764) * 0.3); }); Jmin(t63966, (num(w_31764) * 0.5)); }));
double H5_32367 = num(({ const Value t63967 = global(NM(39), SITE(39927)); ({ Arr* t63968 = array(1); spread(t63968, top2_32354); const Value t63968r = invoke(t63967, NM(252), SITE(39928), t63968->a, uint32_t(t63968->n)); keep(t63968); t63968r; }); }));
Box* run9_32368 = box(Value(0.0)); Box* best2_32369 = box(Value(0.0)); Box* end_32370 = box(Value(0.0));
(void)({ const Value t63969 = top2_32354; ({ const Value t63970[] = {Value(function(w3993, "", 2, {roof4_31973, Value(H5_32367), Value(reinterpret_cast<uint64_t>(run9_32368), 0), top2_32354, Value(dz_32358), Value(reinterpret_cast<uint64_t>(best2_32369), 0), Value(reinterpret_cast<uint64_t>(end_32370), 0)}, 2))}; invoke(t63969, NM(12), SITE(39929), t63970, uint32_t(1)); }); });
bool covered2_32371 = less(best2_32369->v, Value(70.0), 1); double wide3_32372 = (num(w_31764) * 0.54);
(void)f3989(Value((z0_32356 + 1.0)), (-wide3_32372), wide3_32372, y02_32350, Value(Y12_32351), Value(0.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762, V3_31802, len_31766);
(void)f3989(Value((z1_32357 - 1.0)), (-wide3_32372), wide3_32372, y02_32350, Value(Y12_32351), Value(1.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762, V3_31802, len_31766);
for (Walk t63971((covered2_32371 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t63971.next();) { Value s2_32379 = t63971.now();
{
double x_32380 = (num(s2_32379) * (X_32366 - 2.0)); Value q2_32381 = listed({listed({Value(x_32380), Value(y02_32350), Value(0.0)}), listed({Value(x_32380), Value(y02_32350), len_31766}), listed({Value(x_32380), Value(Y12_32351), len_31766}), listed({Value(x_32380), Value(Y12_32351), Value(0.0)})});
for (Walk t63972(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t63972.next();) { Value i_32382 = t63972.now();
(void)({ Value t63975 = element(q2_32381, i_32382); Value t63976 = ({ Value t63973 = element(element(q2_32381, i_32382), 2.0); f3915(t63973, element(element(q2_32381, i_32382), 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); }); f3917(t63975, t63976, Value(0.25), 0.0, listed({({ const Value t63974 = s2_32379; truthy(t63974) ? t63974 : Value(1.0); }), Value(0.0), Value(0.0)}), V3_31802, len_31766); });
}
}
}
if (covered2_32371) {
{ double i_32383 = (({ Value t63978 = end_32370->v; (num(t63978) - (num(best2_32369->v) / dz_32358)); }) + 1.0);
for (; ({ double t63979 = i_32383; less(Value(t63979), end_32370->v, 0); }); (i_32383 = (i_32383 + 1.0))) {
{
Value a2_32384 = element(top2_32354, i_32383); Value b_32385 = element(top2_32354, (i_32383 + 1.0)); Value l_32386 = listed({listed({Value((-X_32366)), a2_32384, Value((i_32383 * dz_32358))}), listed({Value(X_32366), a2_32384, Value((i_32383 * dz_32358))}), listed({Value(X_32366), b_32385, Value(((i_32383 * dz_32358) + dz_32358))}), listed({Value((-X_32366)), a2_32384, Value((i_32383 * dz_32358))}), listed({Value(X_32366), b_32385, Value(((i_32383 * dz_32358) + dz_32358))}), listed({Value((-X_32366)), b_32385, Value(((i_32383 * dz_32358) + dz_32358))})});
for (Walk t63980(l_32386); t63980.next();) { Value p_32387 = t63980.now();
(void)({ Value t63982 = ({ Value t63981 = element(p_32387, 2.0); f3915(t63981, Value((num(element(p_32387, 1.0)) - 2.5)), kS_31768, S37_31760, sideY_31769, TT_31762); }); f3917(p_32387, t63982, Value(0.25), 0.0, listed({Value(0.0), Value(1.0), Value(0.0)}), V3_31802, len_31766); });
}
}
} }
}
}
}
}
}
Value shine3_31999 = listed({Value((18.0 / S37_31760)), Value(((S37_31760 - 6.0) / TT_31762))}); Value rod2_32000 = listed({Value((32.0 / S37_31760)), Value(((S37_31760 - 6.0) / TT_31762))}); Value out__32001 = Value(function(w3994, "out_", 4, {}, 2)); Value back4_32003 = Value(function(w3998, "back4", 1, {Value(tw_31770), Value(kE_31772), Value(S37_31760), Value(sideY_31769), Value(th_31771), Value(TT_31762)}, 2));
for (Walk t63983(({ const Value t63984 = get(E2_31755, NM(848), SITE(39930)); truthy(t63984) ? t63984 : Value(array()); })); t63983.next();) { Value g_32405 = t63983.now();
for (Walk t63985((truthy(get(g_32405, NM(817), SITE(39931))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t63985.next();) { Value s2_32406 = t63985.now();
{
Value k_32407 = ({ const Value t63986 = get(g_32405, NM(107), SITE(39932)); !t63986.none() ? t63986 : Value(1.0); }); Value R3_32408 = ({ const Value t63987 = get(g_32405, NM(6), SITE(39933)); ({ const Value t63988[] = {Value(function(w3999, "", 1, {s2_32406}, 2))}; invoke(t63987, NM(41), SITE(39934), t63988, uint32_t(1)); }); });
{ double i_32414 = 0.0;
for (; ({ double t63990 = i_32414; (t63990 < (num(lengthOf(R3_32408, SITE(39935))) - 1.0)); }); (i_32414 = (i_32414 + 1.0))) {
for (Walk t63991(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_32406, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_32406))), Value(0.0), Value(0.0)})})})); t63991.next();) { const Value t63992 = listOf(t63991.now()); Value a2_32415 = element(t63992, 0.0); Value b_32416 = element(t63992, 1.0); Value n4_32417 = element(t63992, 2.0);
{
Value q2_32418 = listed({element(element(R3_32408, i_32414), a2_32415), element(element(R3_32408, i_32414), b_32416), element(element(R3_32408, (i_32414 + 1.0)), b_32416), element(element(R3_32408, (i_32414 + 1.0)), a2_32415)}); double u_32419 = ({ Value t63993 = element(element(q2_32418, 3.0), 2.0); (num(t63993) - num(element(element(q2_32418, 0.0), 2.0))); }); double y_32420 = ({ Value t63994 = element(element(q2_32418, 3.0), 1.0); (num(t63994) - num(element(element(q2_32418, 0.0), 1.0))); });
if (truthy(({ const Value t63995 = get(g_32405, NM(525), SITE(39936)); !truthy(t63995) ? t63995 : Value(!truthy(a2_32415)); }))) {
(void)f3997(q2_32418, Value(0.0), n4_32417, back4_32003, 1.0, out__32001, shine3_31999, V3_31802, len_31766);
} else {
(void)({ Value t64000 = (truthy(get(g_32405, NM(681), SITE(39937))) ? Value(0.25) : k_32407); Value t64001 = (truthy(get(g_32405, NM(681), SITE(39939))) ? ({ const Value t63996 = n4_32417; ({ const Value t63997[] = {Value(function(w4000, "", 1, {}, 2))}; invoke(t63996, NM(41), SITE(39938), t63997, uint32_t(1)); }); }) : (truthy(element(n4_32417, 2.0)) ? ({ const Value t63998[] = {listed({Value(0.0), Value(((-u_32419) * num(element(n4_32417, 2.0)))), Value((y_32420 * num(element(n4_32417, 2.0))))})}; call(G.norm_3156, undefined, t63998, uint32_t(1)); }) : n4_32417)); f3997(q2_32418, t64000, t64001, ({ const Value t63999 = get(g_32405, NM(681), SITE(39940)); !truthy(t63999) ? t63999 : Value(function(w4001, "", 0, {rod2_32000}, 2)); }), MISSING, out__32001, shine3_31999, V3_31802, len_31766); });
}
}
}
} }
(void)({ Value t64005 = ({ const Value t64002 = R3_32408; ({ const Value t64003[] = {Value((-1.0))}; invoke(t64002, NM(6), SITE(39941), t64003, uint32_t(1)); }); }); Value t64006 = (truthy(get(g_32405, NM(681), SITE(39942))) ? Value(0.25) : k_32407); Value t64007 = listed({Value(0.0), Value((truthy(get(g_32405, NM(681), SITE(39943))) ? 0.001 : 1.0)), Value(0.0)}); f3997(t64005, t64006, t64007, ({ const Value t64004 = get(g_32405, NM(681), SITE(39944)); !truthy(t64004) ? t64004 : Value(function(w4002, "", 0, {rod2_32000}, 2)); }), MISSING, out__32001, shine3_31999, V3_31802, len_31766); });
}
}
}
if (truthy(get(E2_31755, NM(1698), SITE(39945)))) {
{
Value M__32422 = ({ Obj* t64008 = object(3); t64008->put(NM(32), Value(20.0)); t64008->put(NM(155), Value(13.0)); copyInto(t64008, get(E2_31755, NM(1698), SITE(39946))); Value{t64008}; });
(void)({ const Value t64010 = M__32422; Value t64009 = get(t64010, NM(0), SITE(39947)); if (t64009.none()) { t64009 = Value((({ double t64014 = ({ Value t64013 = f3920(Value(({ Value t64011 = get(M__32422, NM(33), SITE(39949)); (num(t64011) - (num(get(M__32422, NM(155), SITE(39950))) * 0.3)); })), E2_31755); (num(t64013) * num(({ const Value t64012[] = {get(E2_31755, NM(418), SITE(39951)), Value((num(get(M__32422, NM(74), SITE(39952))) / num(len_31766)))}; call(G.line4_3155, undefined, t64012, uint32_t(2)); }))); }); (t64014 + (num(get(M__32422, NM(32), SITE(39953))) / 2.0)); }) + 2.0)); set(t64010, NM(0), t64009, SITE(39948)); } t64009; });
double N8_32423 = 14.0; Value own9_32424 = ({ const Value t64015 = get(M__32422, NM(99), SITE(39954)); !truthy(t64015) ? t64015 : listed({Value((45.0 / S37_31760)), Value(((S37_31760 - 6.0) / TT_31762))}); }); Value k_32425 = (truthy(own9_32424) ? Value(5.0) : ({ const Value t64016 = get(M__32422, NM(107), SITE(39955)); !t64016.none() ? t64016 : Value(1.0); })); Value d_32426 = ({ const Value t64017 = get(M__32422, NM(755), SITE(39956)); truthy(t64017) ? t64017 : Value(9.0); }); Value foot7_32427 = ({ const Value t64019 = get(M__32422, NM(161), SITE(39957)); !t64019.none() ? t64019 : Value(({ Value t64018 = get(M__32422, NM(33), SITE(39958)); (num(t64018) - (num(get(M__32422, NM(155), SITE(39959))) * 0.3)); })); }); Value rim4_32428 = Value(function(w4003, "rim4", 3, {Value(N8_32423), M__32422}, 2)); double in__32429 = (({ Value t64021 = f3920(foot7_32427, E2_31755); (num(t64021) * num(({ const Value t64020[] = {get(E2_31755, NM(418), SITE(39960)), Value((num(get(M__32422, NM(74), SITE(39961))) / num(len_31766)))}; call(G.line4_3155, undefined, t64020, uint32_t(2)); }))); }) - 3.0);
for (Walk t64022(listed({Value(1.0), Value((-1.0))})); t64022.next();) { Value s2_32438 = t64022.now();
{
Value m4_32439 = Value(function(w4005, "m4", 1, {s2_32438}, 2)); Value L2_32440 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_32426) * 0.35))}), listed({Value(0.86), Value((num(d_32426) * 0.75))}), listed({Value(0.55), d_32426})});
{ double t_32444 = 0.0;
for (; (t_32444 < N8_32423); (t_32444 = (t_32444 + 1.0))) {
{

{ double i_32448 = 0.0;
for (; (i_32448 < 3.0); (i_32448 = (i_32448 + 1.0))) {
{
Value l_32449 = listed({listed({Value(t_32444), Value(i_32448)}), listed({Value((t_32444 + 1.0)), Value(i_32448)}), listed({Value((t_32444 + 1.0)), Value((i_32448 + 1.0))}), listed({Value(t_32444), Value((i_32448 + 1.0))})}); Value q2_32450 = ({ const Value t64025 = l_32449; ({ const Value t64026[] = {Value(function(w4007, "", 1, {m4_32439, rim4_32428, L2_32440, s2_32438}, 2))}; invoke(t64025, NM(41), SITE(39962), t64026, uint32_t(1)); }); }); Value ns_32451 = ({ const Value t64027 = l_32449; ({ const Value t64028[] = {Value(function(w4008, "", 1, {s2_32438, Value(N8_32423)}, 2))}; invoke(t64027, NM(41), SITE(39963), t64028, uint32_t(1)); }); });
for (Walk t64029((truthy(({ const Value t64030[] = {element(q2_32450, 0.0), element(q2_32450, 1.0), element(q2_32450, 2.0), ({ double t64031 = (t_32444 + 0.5); f4006(Value(t64031), Value(i_32448), s2_32438, N8_32423); })}; call(out__32001, undefined, t64030, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t64029.next();) { Value e_32456 = t64029.now();
(void)({ Value t64033 = element(q2_32450, e_32456); Value t64034 = (equal(k_32425, Value(5.0)) ? ({ const Value t64032 = own9_32424; truthy(t64032) ? t64032 : shine3_31999; }) : listed({Value(0.0), Value(0.0)})); Value t64035 = (equal(k_32425, Value(5.0)) ? Value(0.0) : k_32425); f3917(t64033, t64034, t64035, 0.0, element(ns_32451, e_32456), V3_31802, len_31766); });
}
}
} }
for (Walk t64036(listed({listed({Value(1.0), Value(0.0), k_32425, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w4009, "", 1, {s2_32438, M__32422, Value(S37_31760), Value(TT_31762)}, 2))}), listed({Value(0.55), d_32426, k_32425, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t64036.next();) { const Value t64037 = listOf(t64036.now()); Value f3_32458 = element(t64037, 0.0); Value dz_32459 = element(t64037, 1.0); Value kk_32460 = element(t64037, 2.0); Value n4_32461 = element(t64037, 3.0); Value uv_32462 = element(t64037, 4.0);
{
Value q2_32463 = ({ const Value t64040 = listed({listed({get(M__32422, NM(0), SITE(39964)), get(M__32422, NM(33), SITE(39965)), add(get(M__32422, NM(74), SITE(39966)), dz_32459)}), ({ const Value t64038[] = {f3_32458, dz_32459, Value(t_32444)}; call(rim4_32428, undefined, t64038, uint32_t(3)); }), ({ const Value t64039[] = {f3_32458, dz_32459, Value((t_32444 + 1.0))}; call(rim4_32428, undefined, t64039, uint32_t(3)); })}); ({ const Value t64041[] = {m4_32439}; invoke(t64040, NM(41), SITE(39967), t64041, uint32_t(1)); }); }); Value e_32464 = (equal(f3_32458, Value(0.84)) ? null : Value((equal(f3_32458, Value(1.0)) ? 0.0 : 3.0))); Value ns_32465 = listed({n4_32461, (equal(e_32464, null) ? n4_32461 : f4006(Value(t_32444), e_32464, s2_32438, N8_32423)), (equal(e_32464, null) ? n4_32461 : f4006(Value((t_32444 + 1.0)), e_32464, s2_32438, N8_32423))}); Value w3_32466 = (truthy(({ Arr* t64042 = array(2); spread(t64042, q2_32463); t64042->push(n4_32461); const Value t64042r = call(out__32001, undefined, t64042->a, uint32_t(t64042->n)); keep(t64042); t64042r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t64043(w3_32466); t64043.next();) { Value i_32467 = t64043.now();
(void)({ Value t64046 = element(q2_32463, i_32467); Value t64047 = (truthy(uv_32462) ? ({ const Value t64044[] = {element(q2_32463, i_32467)}; call(uv_32462, undefined, t64044, uint32_t(1)); }) : (equal(kk_32460, Value(5.0)) ? ({ const Value t64045 = own9_32424; truthy(t64045) ? t64045 : shine3_31999; }) : listed({Value(0.0), Value(0.0)}))); Value t64048 = (equal(kk_32460, Value(5.0)) ? Value(0.0) : kk_32460); f3917(t64046, t64047, t64048, 0.0, element(ns_32465, i_32467), V3_31802, len_31766); });
}
}
}
}
} }
double x12_32441 = ({ Value t64049 = get(M__32422, NM(0), SITE(39968)); (num(t64049) - (num(get(M__32422, NM(32), SITE(39969))) * 0.3)); }); Value th__32442 = ({ const Value t64050 = get(M__32422, NM(967), SITE(39970)); truthy(t64050) ? t64050 : Value(3.0); });
if ((x12_32441 > in__32429)) {
(void)({ Value t64051 = listed({f4005(listed({Value(in__32429), foot7_32427, add(get(M__32422, NM(74), SITE(39971)), Value(1.0))}), s2_32438), f4005(listed({Value(x12_32441), foot7_32427, add(get(M__32422, NM(74), SITE(39972)), Value(1.0))}), s2_32438), f4005(listed({Value(x12_32441), add(foot7_32427, th__32442), add(get(M__32422, NM(74), SITE(39973)), Value(1.0))}), s2_32438), f4005(listed({Value(in__32429), add(foot7_32427, th__32442), add(get(M__32422, NM(74), SITE(39974)), Value(1.0))}), s2_32438)}); Value t64052 = (truthy(own9_32424) ? Value(3.0) : k_32425); f3997(t64051, t64052, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__32001, shine3_31999, V3_31802, len_31766); });
(void)({ Value t64055 = listed({f4005(listed({Value(in__32429), add(foot7_32427, th__32442), add(get(M__32422, NM(74), SITE(39975)), Value(1.0))}), s2_32438), f4005(listed({Value(x12_32441), add(foot7_32427, th__32442), add(get(M__32422, NM(74), SITE(39976)), Value(1.0))}), s2_32438), f4005(listed({Value(x12_32441), add(foot7_32427, th__32442), ({ Value t64053 = get(M__32422, NM(74), SITE(39977)); add(t64053, Value((num(d_32426) * 0.7))); })}), s2_32438), f4005(listed({Value(in__32429), add(foot7_32427, th__32442), ({ Value t64054 = get(M__32422, NM(74), SITE(39978)); add(t64054, Value((num(d_32426) * 0.7))); })}), s2_32438)}); Value t64056 = (truthy(own9_32424) ? Value(3.0) : k_32425); f3997(t64055, t64056, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__32001, shine3_31999, V3_31802, len_31766); });
(void)({ Value t64061 = listed({f4005(listed({Value(in__32429), foot7_32427, ({ Value t64057 = get(M__32422, NM(74), SITE(39979)); add(t64057, Value((num(d_32426) * 0.7))); })}), s2_32438), f4005(listed({Value(x12_32441), foot7_32427, ({ Value t64058 = get(M__32422, NM(74), SITE(39980)); add(t64058, Value((num(d_32426) * 0.7))); })}), s2_32438), f4005(listed({Value(x12_32441), add(foot7_32427, th__32442), ({ Value t64059 = get(M__32422, NM(74), SITE(39981)); add(t64059, Value((num(d_32426) * 0.7))); })}), s2_32438), f4005(listed({Value(in__32429), add(foot7_32427, th__32442), ({ Value t64060 = get(M__32422, NM(74), SITE(39982)); add(t64060, Value((num(d_32426) * 0.7))); })}), s2_32438)}); Value t64062 = (truthy(own9_32424) ? Value(3.0) : k_32425); f3997(t64061, t64062, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__32001, shine3_31999, V3_31802, len_31766); });
}
}
}
}
}
for (Walk t64063(({ Arr* t64064 = array(2); t64064->push(get(E2_31755, NM(550), SITE(39983))); spread(t64064, ({ const Value t64065 = get(E2_31755, NM(22), SITE(39984)); truthy(t64065) ? t64065 : Value(array()); })); Value{t64064}; })); t64063.next();) { Value g_32468 = t64063.now();
if (truthy(g_32468)) {
{
const Value t64068 = listOf(({ const Value t64066 = get(g_32468, NM(0), SITE(39985)); ({ const Value t64067[] = {Value(function(w4010, "", 1, {side7_31754}, 2))}; invoke(t64066, NM(41), SITE(39986), t64067, uint32_t(1)); }); })); Value z0_32469 = element(t64068, 0.0); Value z1_32470 = element(t64068, 1.0); double X_32471 = (num(get(g_32468, NM(32), SITE(39987))) / 2.0); Value y02_32472 = get(g_32468, NM(33), SITE(39988)); Value y12_32473 = ({ Value t64069 = get(g_32468, NM(33), SITE(39989)); add(t64069, get(g_32468, NM(93), SITE(39990))); }); Value box10_32474 = listed({listed({listed({Value((-X_32471)), y02_32472, z0_32469}), listed({Value(X_32471), y02_32472, z0_32469}), listed({Value(X_32471), y12_32473, z0_32469}), listed({Value((-X_32471)), y12_32473, z0_32469}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_32471)), y12_32473, z0_32469}), listed({Value(X_32471), y12_32473, z0_32469}), listed({Value(X_32471), y12_32473, z1_32470}), listed({Value((-X_32471)), y12_32473, z1_32470}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_32471), y02_32472, z1_32470}), listed({Value((-X_32471)), y02_32472, z1_32470}), listed({Value((-X_32471)), y12_32473, z1_32470}), listed({Value(X_32471), y12_32473, z1_32470}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_32471), y02_32472, z0_32469}), listed({Value(X_32471), y02_32472, z1_32470}), listed({Value(X_32471), y12_32473, z1_32470}), listed({Value(X_32471), y12_32473, z0_32469}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_32471)), y02_32472, z1_32470}), listed({Value((-X_32471)), y02_32472, z0_32469}), listed({Value((-X_32471)), y12_32473, z0_32469}), listed({Value((-X_32471)), y12_32473, z1_32470}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t64070(box10_32474); t64070.next();) { const Value t64071 = listOf(t64070.now()); Value a2_32476 = element(t64071, 0.0); Value b_32477 = element(t64071, 1.0); Value e_32478 = element(t64071, 2.0); Value d_32479 = element(t64071, 3.0); Value nn_32480 = element(t64071, 4.0); Value how_32481 = element(t64071, 5.0);
for (Walk t64072(listed({a2_32476, b_32477, e_32478, a2_32476, e_32478, d_32479})); t64072.next();) { Value p_32482 = t64072.now();
if (({ Value t64073 = get(g_32468, NM(107), SITE(39991)); !equal(t64073, ({ 0.0; undefined; })); })) {
(void)({ Value t64074 = listed({Value(0.0), Value(0.0)}); f3917(p_32482, t64074, get(g_32468, NM(107), SITE(39992)), 0.0, nn_32480, V3_31802, len_31766); });
} else {
(void)({ Value t64077 = (equal(how_32481, Value(1.0)) ? ({ Value t64075 = element(p_32482, 0.0); f3916(t64075, element(p_32482, 1.0), Value(0.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); }) : (equal(how_32481, Value(2.0)) ? ({ double t64076 = (-num(element(p_32482, 0.0))); f3916(Value(t64076), element(p_32482, 1.0), Value(1.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); }) : listed({Value(0.0), Value(0.0)}))); double t64078 = ((equal(how_32481, Value(1.0)) || equal(how_32481, Value(2.0))) ? 0.0 : 1.0); f3917(p_32482, t64077, Value(t64078), (equal(how_32481, Value(1.0)) ? 1.0 : (equal(how_32481, Value(2.0)) ? 2.0 : 0.0)), nn_32480, V3_31802, len_31766); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t64080 = ({ const Value t64079 = hood_31782->v; !truthy(t64079) ? t64079 : Hd_31783; }); !truthy(t64080) ? t64080 : liftH_31796; }))) {
{
Value m3_32483 = get(hood_31782->v, NM(191), SITE(39993));
(void)(hood_31782->v = made(SHAPE(588), {Value(((-((num(len_31766) / 2.0) - num(m3_32483))) / 100.0)), Value((num(get(hood_31782->v, NM(161), SITE(39994))) / 100.0)), ({ const Value t64081 = get(get(E2_31755, NM(1696), SITE(39995)), NM(508), SITE(39996)); !t64081.none() ? t64081 : Value(0.24); }), ({ const Value t64082 = get(get(E2_31755, NM(1696), SITE(39997)), NM(603), SITE(39998)); truthy(t64082) ? t64082 : Value(0.0); }), ({ const Value t64083 = global(NM(126), SITE(39999)); ({ const Value t64084[] = {made(SHAPE(9), {Value(std::floor(((num(m3_32483) - 2.0) / 5.0)))}), Value(function(w4013, "", 2, {Value(reinterpret_cast<uint64_t>(topH_31798), 0), len_31766, m3_32483, liftH_31796, Ol_31774}, 2))}; invoke(t64083, NM(127), SITE(40000), t64084, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_31782->v)) {
{
double m3_32490 = (num(get(hood_31782->v, NM(191), SITE(40001))) / 100.0); double y02_32491 = f4014(get(hood_31782->v, NM(191), SITE(40002)), len_31766, Ol_31774);
double a2_32493 = 0.34;
while (((a2_32493 > 0.15) && (f4015(a2_32493, m3_32490, y02_32491, hood_31782, len_31766, Ol_31774) > 0.37))) {
(void)(a2_32493 = (a2_32493 - 0.02));
}
while (((a2_32493 < 1.3) && (f4015(a2_32493, m3_32490, y02_32491, hood_31782, len_31766, Ol_31774) < 0.13))) {
(void)(a2_32493 = (a2_32493 + 0.03));
}
(void)(hood_31782->v = made(SHAPE(589), {Value((-((num(len_31766) / 200.0) - m3_32490))), Value(((y02_32491 + a2_32493) - 0.34))}));
}
}
}
if (truthy(({ Value t64086; t64086 = ({ const Value t64087 = get(E2_31755, NM(1700), SITE(40003)); if (t64087.none()) goto L64085; get(t64087, NM(772), SITE(40004)); }); L64085: t64086; }))) {
(void)(hood_31782->v = made(SHAPE(590), {Value((({ Value t64088 = element(get(get(E2_31755, NM(1700), SITE(40005)), NM(772), SITE(40006)), 0.0); (num(t64088) - (num(len_31766) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_31755, NM(1700), SITE(40007)), NM(772), SITE(40008)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t64089 = element(get(get(E2_31755, NM(1700), SITE(40009)), NM(772), SITE(40010)), 2.0); truthy(t64089) ? t64089 : Value(0.0); })) / 100.0))}));
}
Value tex2_31804 = ({ const Value t64090 = gl_31753; ({ const Value t64091[] = {Value(S37_31760), Value(TT_31762)}; invoke(t64090, NM(1283), SITE(40011), t64091, uint32_t(2)); }); });
(void)({ const Value t64092 = gl_31753; ({ const Value t64093[] = {tex2_31804, get(c2_31773, NM(1461), SITE(40012))}; invoke(t64092, NM(134), SITE(40013), t64093, uint32_t(2)); }); });

return made(SHAPE(591), {({ const Value t64094 = gl_31753; ({ const Value t64095[] = {TX(2311), ({ const Value t64096[] = {V3_31802}; construct(global(NM(485), SITE(40014)), t64096, uint32_t(1)); })}; invoke(t64094, NM(1659), SITE(40015), t64095, uint32_t(2)); }); }), tex2_31804, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len_31766) / 100.0)), Value((num(w_31764) / 100.0)), Value((h4_31765 / 100.0)), Value(!!truthy(get(E2_31755, NM(605), SITE(40016)))), hood_31782->v, lid6_31797, ({ const Value t64097 = body3_31756; ({ const Value t64098[] = {Value(function(w4018, "", 1, {}, 2))}; invoke(t64097, NM(41), SITE(40017), t64098, uint32_t(1)); }); }), ({ const Value t64100 = ({ const Value t64099 = trim_31757->v; truthy(t64099) ? t64099 : body3_31756; }); ({ const Value t64101[] = {Value(function(w4019, "", 1, {}, 2))}; invoke(t64100, NM(41), SITE(40018), t64101, uint32_t(1)); }); }), f4016(note2_31777, (num(len_31766) / 200.0)), f4016(notef_31778, ((-num(len_31766)) / 200.0)), ({ const Value t64102 = get(side7_31754, NM(552), SITE(40019)); ({ const Value t64103[] = {Value(function(w4020, "", 1, {len_31766}, 2))}; invoke(t64102, NM(41), SITE(40020), t64103, uint32_t(1)); }); }), Value(function(w4021, "free", 0, {gl_31753, tex2_31804}, 2))});
}
// prof 102309
Value f3924(Value z_32020, Value O2_31970, Value len_31766, Box* topH_31798, Value base9_31972, Value roof4_31973, Value E2_31755, Value bay4_31974) { Globals& G = *now_; 
const Value t64243 = listOf(({ const Value t64240 = O2_31970; ({ const Value t64241[] = {({ const Value t64242[] = {z_32020, Value(1.0), Value((num(len_31766) - 1.0))}; call(G.clamp_25, undefined, t64242, uint32_t(3)); })}; invoke(t64240, NM(6), SITE(40092), t64241, uint32_t(1)); }); })); Value t_32021 = element(t64243, 0.0); Value b_32022 = element(t64243, 1.0);
(void)(t_32021 = ({ const Value t64248 = ({ Value t64245; t64245 = ({ const Value t64246 = topH_31798->v; if (t64246.none()) goto L64244; ({ const Value t64247[] = {z_32020}; call(t64246, undefined, t64247, uint32_t(1)); }); }); L64244: t64245; }); !t64248.none() ? t64248 : t_32021; }));
(void)(b_32022 = Value(Jmax(num(base9_31972), ({ Value t64249 = b_32022; Jmin(num(t64249), (num(t_32021) - 6.0)); }))));
(void)(t_32021 = Value(Jmin(({ Value t64250 = t_32021; Jmax(num(t64250), num(add(b_32022, Value(5.0)))); }), num(roof4_31973))));
if (truthy(({ const Value t64253 = get(E2_31755, NM(1152), SITE(40093)); !truthy(t64253) ? t64253 : Value(less(z_32020, element(({ const Value t64251 = get(E2_31755, NM(1152), SITE(40094)); ({ const Value t64252[] = {Value((-1.0))}; invoke(t64251, NM(6), SITE(40095), t64252, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_32021 = Value(({ Value t64256 = t_32021; Jmin(num(t64256), ({ Value t64255 = add(b_32022, Value(5.0)); Jmax(num(t64255), num(({ const Value t64254[] = {get(E2_31755, NM(1152), SITE(40096)), z_32020}; call(G.line4_3155, undefined, t64254, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t64258 = ({ const Value t64257 = get(E2_31755, NM(161), SITE(40097)); !truthy(t64257) ? t64257 : Value(less(z_32020, element(get(E2_31755, NM(161), SITE(40098)), 0.0), 1)); }); !truthy(t64258) ? t64258 : Value(less(z_32020, element(get(E2_31755, NM(161), SITE(40099)), 1.0), 0)); }))) {
(void)(t_32021 = Value(({ Value t64259 = t_32021; Jmax(num(t64259), num(element(get(E2_31755, NM(161), SITE(40100)), 2.0))); })));
}
if (truthy(({ const Value t64261 = ({ const Value t64260 = bay4_31974; !truthy(t64260) ? t64260 : Value(less(z_32020, element(bay4_31974, 0.0), 1)); }); !truthy(t64261) ? t64261 : Value(less(z_32020, element(bay4_31974, 1.0), 0)); }))) {
(void)(t_32021 = Value(({ Value t64262 = t_32021; Jmin(num(t64262), num(get(get(E2_31755, NM(1700), SITE(40101)), NM(38), SITE(40102)))); })));
}
return listed({t_32021, b_32022});
}
// function 102518
Value w3985(const Call& c) { (void)c;   const double zH_31785 = num(c.fn->held_()[0]); const Value Ol_31774 = c.fn->held_()[1]; const Value len_31766 = c.fn->held_()[2];  const Value t64518 = listOf(c[0]); Value y_32279 = element(t64518, 0.0); Value e_32280 = element(t64518, 1.0); 
return listed({add(Value(zH_31785), y_32279), add(f3902(add(Value(zH_31785), y_32279), Ol_31774, len_31766), e_32280), Value((num(f3902(add(Value(zH_31785), y_32279), Ol_31774, len_31766)) - 2.0))});
}
// folk2 103251
Value f4049(Value P14_32614, Value x_32615, Value y_32616, double s2_32617, Value coat3_32618, Value skin2_32619, Value hair_32620, Value face4_32621) { Globals& G = *now_; if (missing(s2_32617)) s2_32617 = 1.0; if (missing(coat3_32618)) coat3_32618 = TX(2304); if (missing(skin2_32619)) skin2_32619 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_32620)) hair_32620 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face4_32621)) face4_32621 = Value(false); 
if (truthy(get(get(P14_32614, NM(80), SITE(40373)), NM(514), SITE(40374)))) {
return undefined;
}
Value d_32622 = glue({TX(2295), ({ const Value t64912[] = {Value((num(x_32615) - (22.0 * s2_32617)))}; call(G.N4_3159, undefined, t64912, uint32_t(1)); }), TX(25), ({ const Value t64913[] = {Value((num(y_32616) - (38.0 * s2_32617)))}; call(G.N4_3159, undefined, t64913, uint32_t(1)); }), TX(2312), ({ const Value t64914[] = {Value((num(x_32615) - (23.0 * s2_32617)))}; call(G.N4_3159, undefined, t64914, uint32_t(1)); }), TX(25), ({ const Value t64915[] = {Value((num(y_32616) - (20.0 * s2_32617)))}; call(G.N4_3159, undefined, t64915, uint32_t(1)); }), TX(183), ({ const Value t64916[] = {Value((num(x_32615) - (12.0 * s2_32617)))}; call(G.N4_3159, undefined, t64916, uint32_t(1)); }), TX(25), ({ const Value t64917[] = {Value((num(y_32616) - (16.0 * s2_32617)))}; call(G.N4_3159, undefined, t64917, uint32_t(1)); }), TX(183), x_32615, TX(25), ({ const Value t64918[] = {Value((num(y_32616) - (15.0 * s2_32617)))}; call(G.N4_3159, undefined, t64918, uint32_t(1)); }), TX(2312), ({ const Value t64919[] = {add(x_32615, Value((12.0 * s2_32617)))}; call(G.N4_3159, undefined, t64919, uint32_t(1)); }), TX(25), ({ const Value t64920[] = {Value((num(y_32616) - (16.0 * s2_32617)))}; call(G.N4_3159, undefined, t64920, uint32_t(1)); }), TX(183), ({ const Value t64921[] = {add(x_32615, Value((23.0 * s2_32617)))}; call(G.N4_3159, undefined, t64921, uint32_t(1)); }), TX(25), ({ const Value t64922[] = {Value((num(y_32616) - (20.0 * s2_32617)))}; call(G.N4_3159, undefined, t64922, uint32_t(1)); }), TX(183), ({ const Value t64923[] = {add(x_32615, Value((22.0 * s2_32617)))}; call(G.N4_3159, undefined, t64923, uint32_t(1)); }), TX(25), ({ const Value t64924[] = {Value((num(y_32616) - (38.0 * s2_32617)))}; call(G.N4_3159, undefined, t64924, uint32_t(1)); }), TX(2297)});
(void)({ const Value t64925 = P14_32614; ({ const Value t64926[] = {d_32622, coat3_32618}; invoke(t64925, NM(154), SITE(40375), t64926, uint32_t(2)); }); });
(void)({ const Value t64927 = P14_32614; ({ const Value t64928[] = {d_32622, Value((num(y_32616) - (38.0 * s2_32617))), Value((num(y_32616) - (14.0 * s2_32617))), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t64927, NM(192), SITE(40376), t64928, uint32_t(4)); }); });
(void)({ const Value t64929 = P14_32614; ({ const Value t64930[] = {({ const Value t64931[] = {Value((num(x_32615) - (4.0 * s2_32617))), Value((num(y_32616) - (18.0 * s2_32617))), add(x_32615, Value((4.0 * s2_32617))), Value((num(y_32616) - (8.0 * s2_32617))), Value(2.0)}; call(G.bx_3162, undefined, t64931, uint32_t(5)); }), skin2_32619}; invoke(t64929, NM(154), SITE(40377), t64930, uint32_t(2)); }); });
(void)({ const Value t64932 = P14_32614; ({ const Value t64933[] = {({ const Value t64934[] = {x_32615, y_32616, Value((8.0 * s2_32617)), Value((10.6 * s2_32617))}; call(G.ov_3163, undefined, t64934, uint32_t(4)); }), (truthy(face4_32621) ? skin2_32619 : hair_32620)}; invoke(t64932, NM(154), SITE(40378), t64933, uint32_t(2)); }); });
if (truthy(face4_32621)) {
(void)({ const Value t64935 = P14_32614; ({ const Value t64936[] = {glue({TX(2295), ({ const Value t64937[] = {Value((num(x_32615) - (8.4 * s2_32617)))}; call(G.N4_3159, undefined, t64937, uint32_t(1)); }), TX(25), ({ const Value t64938[] = {add(y_32616, Value((1.0 * s2_32617)))}; call(G.N4_3159, undefined, t64938, uint32_t(1)); }), TX(2312), ({ const Value t64939[] = {Value((num(x_32615) - (9.0 * s2_32617)))}; call(G.N4_3159, undefined, t64939, uint32_t(1)); }), TX(25), ({ const Value t64940[] = {add(y_32616, Value((14.0 * s2_32617)))}; call(G.N4_3159, undefined, t64940, uint32_t(1)); }), TX(183), ({ const Value t64941[] = {add(x_32615, Value((9.0 * s2_32617)))}; call(G.N4_3159, undefined, t64941, uint32_t(1)); }), TX(25), ({ const Value t64942[] = {add(y_32616, Value((14.0 * s2_32617)))}; call(G.N4_3159, undefined, t64942, uint32_t(1)); }), TX(183), ({ const Value t64943[] = {add(x_32615, Value((8.4 * s2_32617)))}; call(G.N4_3159, undefined, t64943, uint32_t(1)); }), TX(25), ({ const Value t64944[] = {add(y_32616, Value((1.0 * s2_32617)))}; call(G.N4_3159, undefined, t64944, uint32_t(1)); }), TX(2312), ({ const Value t64945[] = {add(x_32615, Value((5.0 * s2_32617)))}; call(G.N4_3159, undefined, t64945, uint32_t(1)); }), TX(25), ({ const Value t64946[] = {add(y_32616, Value((6.0 * s2_32617)))}; call(G.N4_3159, undefined, t64946, uint32_t(1)); }), TX(183), ({ const Value t64947[] = {Value((num(x_32615) - (5.0 * s2_32617)))}; call(G.N4_3159, undefined, t64947, uint32_t(1)); }), TX(25), ({ const Value t64948[] = {add(y_32616, Value((6.0 * s2_32617)))}; call(G.N4_3159, undefined, t64948, uint32_t(1)); }), TX(183), ({ const Value t64949[] = {Value((num(x_32615) - (8.4 * s2_32617)))}; call(G.N4_3159, undefined, t64949, uint32_t(1)); }), TX(25), ({ const Value t64950[] = {add(y_32616, Value((1.0 * s2_32617)))}; call(G.N4_3159, undefined, t64950, uint32_t(1)); }), TX(2297)}), hair_32620}; invoke(t64935, NM(154), SITE(40379), t64936, uint32_t(2)); }); });
} else {
(void)({ const Value t64951 = P14_32614; ({ const Value t64952[] = {({ const Value t64953[] = {x_32615, Value((num(y_32616) - (8.6 * s2_32617))), Value((4.6 * s2_32617)), Value((3.0 * s2_32617))}; call(G.ov_3163, undefined, t64953, uint32_t(4)); }), skin2_32619}; invoke(t64951, NM(154), SITE(40380), t64952, uint32_t(2)); }); });
}
return undefined;
}
// function 105206
Value w4071(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32700 = c.fn->held_()[0];   
(void)({ const Value t65279 = P14_32700; ({ const Value t65280[] = {({ const Value t65281[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx_3162, undefined, t65281, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t65279, NM(154), SITE(40527), t65280, uint32_t(2)); }); });
return undefined;
}
// corner2 133505
double f4222(Value d_33716, Value T4_33717, Value hum2_33718) { 
double a2_33719 = 200.0; double b_33720 = 20000.0;
if (((f4221(b_33720, T4_33717, hum2_33718) * num(d_33716)) < 12.0)) {
return b_33720;
}
{ double i_33721 = 0.0;
for (; (i_33721 < 18.0); (i_33721 = (i_33721 + 1.0))) {
{
double m3_33722 = std::sqrt(({ double t67568 = a2_33719; (t67568 * b_33720); }));
if (((f4221(m3_33722, T4_33717, hum2_33718) * num(d_33716)) < 12.0)) {
(void)(a2_33719 = m3_33722);
} else {
(void)(b_33720 = m3_33722);
}
}
} }
return a2_33719;
}
// real2 139052
Value w4242(const Call& c) { Globals& G = *now_; (void)c;     Value lists_33820 = restArgs(c, 0); 
if (G.REAL_4118) {
{
for (Walk t67776(({ const Value t67777 = lists_33820; invoke(t67777, NM(605), SITE(41910), nullptr, uint32_t(0)); })); t67776.next();) { Value c2_33821 = t67776.now();
if (truthy(({ Value t67778 = G.NAMES10_4119; element(t67778, get(c2_33821, NM(78), SITE(41911))); }))) {
{
for (Walk t67779(listed({get(c2_33821, NM(445), SITE(41912)), get(c2_33821, NM(1175), SITE(41913))})); t67779.next();) { Value v_33822 = t67779.now();
if (truthy(v_33822)) {
(void)({ const Value t67781 = ({ Value t67780 = G.NAMES10_4119; element(t67780, get(c2_33821, NM(78), SITE(41914))); }); set(v_33822, NM(18), t67781, SITE(41915)); t67781; });
}
}
}
}
}
}
}
return undefined;
}
// function 139429
Value w4267(const Call& c) { Globals& G = *now_; (void)c;   const Value k_33980 = c.fn->held_()[0];  Value c2_33989 = c[0]; 
return Value((({ Value t68032 = get(c2_33989, NM(78), SITE(42266)); equal(t68032, get(element(G.KITS_161, k_33980), NM(31), SITE(42267))); }) && !truthy(get(c2_33989, NM(1804), SITE(42268)))));
}
// cost 139083
Value f4310(Value x_34102, Value who4_34103, Box* round53_33857, Box* HANDS2_33825) { Globals& G = *now_; 
return ({ const Value t68326 = ({ const Value t68322[] = {({ Value t68325 = get(x_34102, NM(452), SITE(42585)); add(t68325, Value((equal(who4_34103, TX(2701)) ? 0.0 : ({ double t68324 = ({ Value t68323 = get(x_34102, NM(1849), SITE(42586)); (num(t68323) * G.HOURS3_4122); }); (t68324 * num(get(element(HANDS2_33825->v, who4_34103), NM(1552), SITE(42587)))); })))); })}; call(round53_33857->v, undefined, t68322, uint32_t(1)); }); truthy(t68326) ? t68326 : Value(0.0); });
}
// function 139298
Value w4340(const Call& c) { (void)c;   const Value e_34182 = c.fn->held_()[0];  Value x_34185 = c[0]; 
return Value(!equal(x_34185, e_34182));
}
// function 141395
Value w4477(const Call& c) { (void)c;     Value x_34634 = c[0]; 
return element(x_34634, 1.0);
}
// function 141458
Value w4480(const Call& c) { (void)c;     Value x_34649 = c[0]; 
return get(x_34649, NM(86), SITE(44261));
}
// callAfter 141581
Value f4504(Value a2_34718, Value b_34719) { 

if (({ Value t70415 = f4505(b_34719); less(t70415, f4505(a2_34718), 1); })) {
return TX(3074);
}
if (truthy(({ const bool t70417 = (less(get(b_34719, NM(852), SITE(44462)), Value(0.0), 0) && less(get(a2_34718, NM(852), SITE(44463)), Value(0.0), 3)); t70417 ? Value(t70417) : ({ const Value t70416 = get(get(b_34719, NM(1815), SITE(44464)), NM(1820), SITE(44465)); !truthy(t70416) ? t70416 : Value(!truthy(get(get(a2_34718, NM(1815), SITE(44466)), NM(1820), SITE(44467)))); }); }))) {
return TX(3075);
}
if (truthy(({ const Value t70420 = ({ const Value t70419 = ({ const Value t70418 = get(a2_34718, NM(1899), SITE(44468)); !truthy(t70418) ? t70418 : Value(equal(get(get(a2_34718, NM(1899), SITE(44469)), NM(1681), SITE(44470)), TX(494))); }); !truthy(t70419) ? t70419 : f4506(b_34719); }); !truthy(t70420) ? t70420 : Value(less(get(get(b_34719, NM(1899), SITE(44471)), NM(1905), SITE(44472)), Value(1.0), 1)); }))) {
return TX(3076);
}

if ((({ Value t70421 = f4507(b_34719); less(t70421, f4507(a2_34718), 1); }) && !equal(({ Value t70423; t70423 = ({ const Value t70424 = get(b_34719, NM(1899), SITE(44473)); if (t70424.none()) goto L70422; get(t70424, NM(9), SITE(44474)); }); L70422: t70423; }), TX(2981)))) {
return TX(3077);
}
return null;
}
// winter2 142124
Value f4543(Value s2_34895, Value k_34896) { Globals& G = *now_; 
Value w_34897 = element(made(SHAPE(732), {Value(function(w4544, "work", 0, {s2_34895}, 2)), Value(function(w4545, "build", 0, {s2_34895}, 2)), Value(function(w4548, "south", 0, {s2_34895}, 2))}), k_34896);
(void)({ const Value t71274[] = {w_34897, TX(3312)}; call(G.need2_4289, undefined, t71274, uint32_t(2)); });
(void)call(w_34897, undefined, nullptr, uint32_t(0));
(void)({ const Value t71275 = null; set(s2_34895, NM(454), t71275, SITE(45417)); t71275; });
({ const Value t71276 = s2_34895; const Value t71278 = get(t71276, NM(368), SITE(45418)); const double t71279 = (num(t71278) + 1.0); set(t71276, NM(368), Value(t71279), SITE(45419)); t71279; });
(void)({ const double t71280 = 1.0; set(s2_34895, NM(1789), Value(t71280), SITE(45420)); t71280; });
(void)({ const Value t71281 = Value(object()); set(s2_34895, NM(1839), t71281, SITE(45421)); t71281; });
(void)({ const Value t71284 = ({ const Value t71282 = global(NM(2), SITE(45422)); ({ const Value t71283[] = {G.CLASSES_4169}; invoke(t71282, NM(415), SITE(45423), t71283, uint32_t(1)); }); }); ({ const Value t71285[] = {Value(function(w4550, "", 1, {s2_34895}, 2))}; invoke(t71284, NM(12), SITE(45424), t71285, uint32_t(1)); }); });
for (Keys t71286(get(s2_34895, NM(1841), SITE(45425))); t71286.next();) { Value id_34911 = t71286.now();
{
Value m3_34912 = element(get(s2_34895, NM(1841), SITE(45426)), id_34911);
(void)({ const Value t71287 = get(element(G.RIVALS_4186, id_34911), NM(1882), SITE(45427)); set(m3_34912, NM(1882), t71287, SITE(45428)); t71287; });
(void)({ const double t71288 = 0.0; set(m3_34912, NM(892), Value(t71288), SITE(45429)); t71288; });
(void)({ const double t71289 = 0.0; set(m3_34912, NM(1911), Value(t71289), SITE(45430)); t71289; });
(void)({ const double t71290 = 0.0; set(m3_34912, NM(2008), Value(t71290), SITE(45431)); t71290; });
(void)({ const double t71291 = Jmax(0.0, (num(get(m3_34912, NM(1909), SITE(45432))) - 1.0)); set(m3_34912, NM(1909), Value(t71291), SITE(45433)); t71291; });
}
}
(void)({ const double t71292 = Jmax(0.0, (num(get(s2_34895, NM(1891), SITE(45434))) - 1.0)); set(s2_34895, NM(1891), Value(t71292), SITE(45435)); t71292; });
(void)({ const double t71293 = 0.0; set(s2_34895, NM(1892), Value(t71293), SITE(45436)); t71293; });
(void)({ const Value t71294 = Value(array()); set(s2_34895, NM(1817), t71294, SITE(45437)); t71294; });
(void)({ const Value t71295 = Value(array()); set(s2_34895, NM(1816), t71295, SITE(45438)); t71295; });
(void)({ const double t71296 = 0.0; set(s2_34895, NM(1898), Value(t71296), SITE(45439)); t71296; });
for (Walk t71297(get(s2_34895, NM(1363), SITE(45440))); t71297.next();) { Value c2_34913 = t71297.now();
{
(void)({ const double t71298 = 0.0; set(c2_34913, NM(892), Value(t71298), SITE(45441)); t71298; });
(void)({ const Value t71299 = null; set(c2_34913, NM(1765), t71299, SITE(45442)); t71299; });
if (truthy(({ const Value t71300 = get(c2_34913, NM(1804), SITE(45443)); !truthy(t71300) ? t71300 : Value(!equal(get(get(c2_34913, NM(1804), SITE(45444)), NM(140), SITE(45445)), TX(2562))); }))) {
(void)({ Value t71302 = get(c2_34913, NM(1804), SITE(45448)); ({ const double t71301 = Jmax(1.0, num(get(get(c2_34913, NM(1804), SITE(45446)), NM(37), SITE(45447)))); set(t71302, NM(37), Value(t71301), SITE(45449)); t71301; }); });
}
}
}
for (Walk t71303(({ const Value t71304 = global(NM(2), SITE(45450)); ({ const Value t71305[] = {get(s2_34895, NM(1815), SITE(45451))}; invoke(t71304, NM(415), SITE(45452), t71305, uint32_t(1)); }); })); t71303.next();) { Value x_34914 = t71303.now();
if (truthy(({ const Value t71308 = ({ const Value t71306 = x_34914; ({ const Value t71307[] = {TX(2603)}; invoke(t71306, NM(325), SITE(45453), t71307, uint32_t(1)); }); }); !truthy(t71308) ? t71308 : Value(!equal(x_34914, TX(3313))); }))) {
(void)eraseAt(get(s2_34895, NM(1815), SITE(45454)), x_34914);
}
}
(void)f4431(s2_34895);
(void)({ const Value t71309[] = {s2_34895, glue({TX(3314), get(s2_34895, NM(368), SITE(45455)), TX(2582), ({ const Value t71310[] = {s2_34895, TX(2530), listed({TX(3315), TX(3316), TX(3317)})}; call(G.say2_4141, undefined, t71310, uint32_t(3)); })})}; call(G.note_4199, undefined, t71309, uint32_t(2)); });
return undefined;
}
// function 142267
Value w4584(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34929 = c.fn->held_()[0];  Value c2_34977 = c[0]; 
return ({ const Value t71598[] = {s2_34929, ({ Obj* t71599 = object(1); copyInto(t71599, c2_34977); Value{t71599}; })}; call(G.guard_4343, undefined, t71598, uint32_t(2)); });
}
// function 143008
Value w4610(const Call& c) { Globals& G = *now_; (void)c;   const Value w_35072 = c.fn->held_()[0]; const Value h4_35073 = c.fn->held_()[1]; const Value lo_35082 = c.fn->held_()[2]; const Value up6_35081 = c.fn->held_()[3]; const Value d_35077 = c.fn->held_()[4]; const Value wet6_35079 = c.fn->held_()[5]; const Value t_35075 = c.fn->held_()[6]; const Value where_35076 = c.fn->held_()[7]; const double g_35084 = num(c.fn->held_()[8]); const Value dim6_35083 = c.fn->held_()[9]; const Value s2_35074 = c.fn->held_()[10];  Value p2_35090 = c[0]; 
(void)({ const Value t71884 = p2_35090; ({ const Value t71885[] = {Value(0.0), Value(0.0), w_35072, h4_35073, ({ const Value t71886 = p2_35090; ({ const Value t71887[] = {Value(0.0), Value(0.0), Value(0.0), h4_35073, listed({Value(0.0), ({ const Value t71888[] = {lo_35082}; call(G.css8_4363, undefined, t71888, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t71889[] = {up6_35081}; call(G.css8_4363, undefined, t71889, uint32_t(1)); })})}; invoke(t71886, NM(192), SITE(45900), t71887, uint32_t(6)); }); }), Value(0.0)}; invoke(t71884, NM(97), SITE(45901), t71885, uint32_t(6)); }); });
if ((less(d_35077, Value(0.35), 0) && !truthy(wet6_35079))) {
{ double n3_35091 = 0.0;
for (; (n3_35091 < 9.0); (n3_35091 = (n3_35091 + 1.0))) {
(void)({ const Value t71891 = p2_35090; ({ const Value t71892[] = {Value(((Jmod((n3_35091 * 37.0), 100.0) / 100.0) * num(w_35072))), Value((num(h4_35073) * (0.55 + (Jmod((n3_35091 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3481), Value(({ double t71894 = ((0.35 - num(d_35077)) * 2.0); (t71894 * (0.6 + (0.4 * std::sin(({ double t71893 = (num(t_35075) * 2.0); (t71893 + n3_35091); }))))); })), TX(74)}), Value(0.0)}; invoke(t71891, NM(97), SITE(45902), t71892, uint32_t(6)); }); });
} }
}
{ double n3_35092 = 0.0;
for (; (n3_35092 < 3.0); (n3_35092 = (n3_35092 + 1.0))) {
{
double a2_35093 = ((Jmod(({ double t71897 = (n3_35092 * 0.41); (t71897 + ({ double t71896 = (num(t_35075) * 0.006); (t71896 * (1.0 + (n3_35092 * 0.3))); })); }), 1.4) - 0.2) * num(w_35072));
for (Walk t71898(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t71898.next();) { const Value t71899 = listOf(t71898.now()); Value x_35094 = element(t71899, 0.0); Value y_35095 = element(t71899, 1.0); Value r_35096 = element(t71899, 2.0);
(void)({ const Value t71900 = p2_35090; ({ const Value t71901[] = {add(Value(a2_35093), x_35094), add(Value((num(h4_35073) * (0.78 - (n3_35092 * 0.1)))), y_35095), r_35096, Value((num(r_35096) * 0.45)), ({ const Value t71902[] = {({ const Value t71903[] = {lo_35082, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_35077)))}; call(G.mixc9_4362, undefined, t71903, uint32_t(3)); }), Value(0.55)}; call(G.css8_4363, undefined, t71902, uint32_t(2)); }), Value(0.0)}; invoke(t71900, NM(586), SITE(45903), t71901, uint32_t(6)); }); });
}
}
} }
if (equal(where_35076, TX(2669))) {
{
(void)({ const Value t71904 = p2_35090; ({ const Value t71905[] = {glue({TX(2295), Value((num(w_35072) * 0.62)), TX(183), Value(g_35084), TX(2390), Value((num(h4_35073) * 0.55)), TX(1751), Value((num(w_35072) * 0.8)), TX(183), Value((num(h4_35073) * 0.7)), TX(1751), w_35072, TX(183), Value((num(h4_35073) * 0.56)), TX(2390), Value(g_35084), TX(3404)}), f4608(listed({Value(120.0), Value(84.0), Value(70.0)}), d_35077), Value(0.0)}; invoke(t71904, NM(755), SITE(45904), t71905, uint32_t(3)); }); });
(void)({ const Value t71906 = p2_35090; ({ const Value t71907[] = {Value((num(w_35072) * 0.74)), Value((num(h4_35073) * 0.36)), Value(0.1), Value(0.12), (less(d_35077, Value(0.4), 0) ? TX(3482) : f4608(listed({Value(70.0), Value(80.0), Value(88.0)}), d_35077)), Value(0.0)}; invoke(t71906, NM(97), SITE(45905), t71907, uint32_t(6)); }); });
(void)({ const Value t71908 = p2_35090; ({ const Value t71909[] = {glue({TX(2295), Value((num(w_35072) * 0.2)), TX(183), Value(g_35084), TX(1501), Value((num(w_35072) * 0.1)), TX(183), Value((num(h4_35073) * 0.5)), TX(183), Value(((num(w_35072) * 0.2) + (0.01 * std::sin(num(t_35075))))), TX(183), Value((num(h4_35073) * 0.82)), TX(1501), Value((num(w_35072) * 0.3)), TX(183), Value((num(h4_35073) * 0.5)), TX(183), Value((num(w_35072) * 0.24)), TX(183), Value(g_35084), TX(3404)}), f4608(listed({Value(74.0), Value(98.0), Value(62.0)}), d_35077), Value(0.0)}; invoke(t71908, NM(755), SITE(45906), t71909, uint32_t(3)); }); });
{ double a2_35097 = 0.0;
for (; less(Value(a2_35097), w_35072, 0); (void)(a2_35097 = (a2_35097 + 0.075))) {
(void)({ const Value t71911 = p2_35090; ({ const Value t71912[] = {Value(a2_35097), Value((g_35084 - 0.02)), Value(0.062), Value(({ double t71913 = (num(h4_35073) * 0.2); (t71913 + (Jmod((a2_35097 * 40.0), 3.0) * 0.004)); })), f4608(listed({Value(128.0), Value(112.0), Value(92.0)}), d_35077), Value(0.0)}; invoke(t71911, NM(97), SITE(45907), t71912, uint32_t(6)); }); });
} }
(void)({ const Value t71914 = p2_35090; ({ const Value t71915[] = {Value(0.0), Value(0.0), w_35072, Value(g_35084), f4608(listed({Value(126.0), Value(120.0), Value(108.0)}), d_35077), Value(0.0)}; invoke(t71914, NM(97), SITE(45908), t71915, uint32_t(6)); }); });
if (!equal(get(s2_35074, NM(2025), SITE(45909)), Value(false))) {
(void)f4612(p2_35090, g_35084, equal(get(s2_35074, NM(2025), SITE(45910)), TX(2563)), dim6_35083);
}
if (truthy(get(s2_35074, NM(1412), SITE(45911)))) {
(void)({ const Value t71916[] = {p2_35090, Value((num(w_35072) * 0.6)), Value((g_35084 * 0.38)), Value(0.135), get(s2_35074, NM(1412), SITE(45912)), get(s2_35074, NM(896), SITE(45913))}; call(G.wreck_6024, undefined, t71916, uint32_t(6)); });
}
if ((!equal(get(s2_35074, NM(2025), SITE(45914)), Value(false)) && less(d_35077, Value(0.35), 0))) {
(void)({ const Value t71917 = p2_35090; ({ const Value t71918[] = {Value(0.2), Value((g_35084 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t71917, NM(280), SITE(45915), t71918, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t71919(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t71919.next();) { const Value t71920 = listOf(t71919.now()); Value a2_35099 = element(t71920, 0.0); Value b_35100 = element(t71920, 1.0); Value z_35101 = element(t71920, 2.0);
{
(void)({ const Value t71921 = p2_35090; ({ const Value t71922[] = {Value((num(a2_35099) * num(w_35072))), Value(g_35084), Value((num(b_35100) * num(w_35072))), Value(((num(z_35101) * num(h4_35073)) - g_35084)), f4608(({ const Value t71924 = ({ Value t71923 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t71923, double(i32((num(a2_35099) * 4.0)) | i32(0.0))); }); truthy(t71924) ? t71924 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_35077), Value(0.0)}; invoke(t71921, NM(97), SITE(45916), t71922, uint32_t(6)); }); });
{ double y_35102 = (g_35084 + 0.07);
for (; ({ double t71926 = y_35102; (t71926 < ((num(z_35101) * num(h4_35073)) - 0.06)); }); (void)(y_35102 = (y_35102 + 0.12))) {
{ double u2_35103 = ((num(a2_35099) * num(w_35072)) + 0.04);
for (; ({ double t71928 = u2_35103; (t71928 < ((num(add(a2_35099, b_35100)) * num(w_35072)) - 0.05)); }); (void)(u2_35103 = (u2_35103 + 0.09))) {
(void)({ const Value t71929 = p2_35090; ({ const Value t71930[] = {Value(u2_35103), Value(y_35102), Value(0.04), Value(0.06), (truthy(({ const bool t71932 = less(d_35077, Value(0.45), 0); !t71932 ? Value(t71932) : Value(Jmod(double(i32(({ double t71931 = (u2_35103 * 97.0); (t71931 + (y_35102 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(3482) : f4608(listed({Value(64.0), Value(76.0), Value(86.0)}), d_35077)), Value(0.0)}; invoke(t71929, NM(97), SITE(45917), t71930, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t71933 = p2_35090; ({ const Value t71934[] = {Value(0.0), Value(0.0), w_35072, Value(g_35084), f4608(listed({Value(92.0), Value(96.0), Value(98.0)}), d_35077), Value(0.0)}; invoke(t71933, NM(97), SITE(45918), t71934, uint32_t(6)); }); });
(void)({ const Value t71935 = p2_35090; ({ const Value t71936[] = {Value(0.0), Value((g_35084 - 0.012)), w_35072, Value(0.024), f4608(listed({Value(150.0), Value(150.0), Value(146.0)}), d_35077), Value(0.0)}; invoke(t71935, NM(97), SITE(45919), t71936, uint32_t(6)); }); });
double u_35098 = (Jmod(num(t_35075), 23.0) / 6.0);
if ((u_35098 < 1.0)) {
(void)({ const Value t71937 = p2_35090; ({ const Value t71938[] = {({ Value t71939 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t71939, Jmod(std::floor((num(t_35075) / 23.0)), 4.0)); }), ({ const Value t71940[] = {Value((-0.7)), add(w_35072, Value(0.2)), Value(u_35098)}; call(G.mix11_3702, undefined, t71940, uint32_t(3)); }), Value((g_35084 * 0.35)), Value(0.15), made(SHAPE(743), {Value(Jmod(std::floor((num(t_35075) / 23.0)), 2.0)), Value(1.0), Value(((-u_35098) * 50.0)), Value(less(d_35077, Value(0.4), 0))})}; invoke(t71937, NM(898), SITE(45920), t71938, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t71942 = get(s2_35074, NM(1115), SITE(45921)); !truthy(t71942) ? t71942 : Value(({ Value t71941 = get(get(s2_35074, NM(1115), SITE(45922)), NM(93), SITE(45923)); !equal(t71941, ({ 0.0; undefined; })); })); }))) {
{
double u_35104 = ((num(t_35075) - num(get(get(s2_35074, NM(1115), SITE(45924)), NM(93), SITE(45925)))) / 7.0);
if (((u_35104 > 0.0) && (u_35104 < 1.0))) {
(void)({ const Value t71943 = p2_35090; ({ const Value t71944[] = {get(get(s2_35074, NM(1115), SITE(45926)), NM(78), SITE(45927)), ({ const Value t71945[] = {add(w_35072, Value(0.1)), Value((-0.8)), Value(u_35104)}; call(G.mix11_3702, undefined, t71945, uint32_t(3)); }), Value((g_35084 * 0.12)), Value(0.17), made(SHAPE(744), {({ const Value t71946 = get(get(s2_35074, NM(1115), SITE(45928)), NM(990), SITE(45929)); truthy(t71946) ? t71946 : Value(0.0); }), Value(1.0), Value((u_35104 * 40.0)), Value(1.0), Value(less(d_35077, Value(0.4), 0))})}; invoke(t71943, NM(898), SITE(45930), t71944, uint32_t(5)); }); });
}
}
}
if (equal(wet6_35079, Value(1.0))) {
{ double n3_35105 = 0.0;
for (; (n3_35105 < 34.0); (n3_35105 = (n3_35105 + 1.0))) {
{
double a2_35106 = ((Jmod((n3_35105 * 61.0), 100.0) / 100.0) * num(w_35072)); double b_35107 = (num(h4_35073) - Jmod(({ double t71948 = ((Jmod((n3_35105 * 37.0), 100.0) / 100.0) * num(h4_35073)); (t71948 + (num(t_35075) * 2.6)); }), num(h4_35073)));
(void)({ const Value t71949 = p2_35090; ({ const Value t71950[] = {listed({listed({Value(a2_35106), Value(b_35107)}), listed({Value((a2_35106 - 0.008)), Value((b_35107 - 0.05))})}), TX(3483), Value(0.004)}; invoke(t71949, NM(156), SITE(45931), t71950, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_35079, Value(2.0))) {
{ double n3_35108 = 0.0;
for (; (n3_35108 < 34.0); (n3_35108 = (n3_35108 + 1.0))) {
{
double a2_35109 = Jmod(({ double t71953 = ((Jmod((n3_35108 * 61.0), 100.0) / 100.0) * num(w_35072)); (t71953 + (0.03 * std::sin(({ double t71952 = (num(t_35075) * 0.8); (t71952 + n3_35108); })))); }), num(w_35072)); double b_35110 = (num(h4_35073) - Jmod(({ double t71955 = ((Jmod((n3_35108 * 37.0), 100.0) / 100.0) * num(h4_35073)); (t71955 + ({ double t71954 = (num(t_35075) * 0.22); (t71954 * (1.0 + (Jmod(n3_35108, 3.0) * 0.2))); })); }), num(h4_35073)));
(void)({ const Value t71956 = p2_35090; ({ const Value t71957[] = {Value(a2_35109), Value(b_35110), Value(0.012), Value(0.012), TX(3484), Value(0.0)}; invoke(t71956, NM(97), SITE(45932), t71957, uint32_t(6)); }); });
}
} }
}
if (equal(wet6_35079, Value(3.0))) {
(void)({ const Value t71958 = p2_35090; ({ const Value t71959[] = {Value(0.0), Value(0.0), w_35072, h4_35073, ({ const Value t71960[] = {({ const Value t71961[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_35077}; call(G.mixc9_4362, undefined, t71961, uint32_t(3)); }), Value(0.62)}; call(G.css8_4363, undefined, t71960, uint32_t(2)); }), Value(0.0)}; invoke(t71958, NM(97), SITE(45933), t71959, uint32_t(6)); }); });
}
if (equal(wet6_35079, Value(2.0))) {
(void)({ const Value t71962 = p2_35090; ({ const Value t71963[] = {Value(0.0), Value(0.0), w_35072, Value((g_35084 * 0.5)), f4608(listed({Value(232.0), Value(238.0), Value(242.0)}), d_35077), Value(0.0)}; invoke(t71962, NM(97), SITE(45934), t71963, uint32_t(6)); }); });
}
return undefined;
}
// put5 143754
Value f4680(Value id_35349, Value x_35350, double y_35351, Value on13_35352, Value more7_35353, Value W6_35340) { Globals& G = *now_; 
const Value t72477 = listOf(({ const Value t72476 = ({ const Value t72475 = ({ Value t72468; t72468 = ({ const Value t72469 = more7_35353; if (t72469.none()) goto L72467; get(t72469, NM(148), SITE(46274)); }); L72467: t72468; }); truthy(t72475) ? t72475 : ({ Value t72474 = G.SIZE4_4389; element(t72474, ({ const Value t72473 = ({ Value t72471; t72471 = ({ const Value t72472 = more7_35353; if (t72472.none()) goto L72470; get(t72472, NM(2026), SITE(46275)); }); L72470: t72471; }); truthy(t72473) ? t72473 : id_35349; })); }); }); truthy(t72476) ? t72476 : listed({Value(0.3), Value(0.3)}); })); Value w_35354 = element(t72477, 0.0); Value h4_35355 = element(t72477, 1.0);
(void)({ const Value t72478 = W6_35340; ({ const Value t72479[] = {({ Obj* t72480 = object(7); t72480->put(NM(1), id_35349); t72480->put(NM(0), x_35350); t72480->put(NM(33), Value(y_35351)); t72480->put(NM(32), w_35354); t72480->put(NM(155), h4_35355); t72480->put(NM(171), on13_35352); copyInto(t72480, more7_35353); Value{t72480}; })}; invoke(t72478, NM(5), SITE(46276), t72479, uint32_t(1)); }); });
return undefined;
}
// function 143794
Value w4687(const Call& c) { (void)c;   const Value P14_35360 = c.fn->held_()[0];  Value p2_35376 = c[0]; 
return ({ const Value t72501 = p2_35376; ({ const Value t72502[] = {Value((-0.05)), Value(0.0), add(get(get(get(P14_35360, NM(6), SITE(46305)), NM(503), SITE(46306)), NM(32), SITE(46307)), Value(0.1)), Value(0.05), TX(3618)}; invoke(t72501, NM(97), SITE(46308), t72502, uint32_t(5)); }); });
}
// function 144170
Value w4720(const Call& c) { Globals& G = *now_; (void)c;   const double X_35484 = num(c.fn->held_()[0]); const double fl_35488 = num(c.fn->held_()[1]); const Value t_35490 = c.fn->held_()[2]; const Value y_35494 = c.fn->held_()[3]; const Value f3_35491 = c.fn->held_()[4]; const Value HITS_35489 = c.fn->held_()[5];  Value p_35495 = c[0]; 
Value old2_35496 = ({ const Value t72726[] = {Value((X_35484 + 0.1)), Value(fl_35488), ({ const Value t72727[] = {t_35490, Value(1.15), Value(1.75)}; call(G.S16_4411, undefined, t72727, uint32_t(3)); })}; call(G.mix20_4408, undefined, t72726, uint32_t(3)); });
if (less(t_35490, Value(1.15), 0)) {
(void)({ const Value t72728 = p_35495; ({ const Value t72729[] = {old2_35496, y_35494, Value(function(w4721, "", 1, {}, 2)), Value((less(t_35490, Value(0.75), 1) ? ((-0.08) * num(f3_35491)) : ({ double t72734 = (0.03 * std::sin(((num(t_35490) - 0.16) * 60.0))); (t72734 * num(({ const Value t72730 = global(NM(39), SITE(46439)); ({ Arr* t72731 = array(1); spread(t72731, ({ const Value t72732 = HITS_35489; ({ const Value t72733[] = {Value(function(w4722, "", 1, {t_35490}, 2))}; invoke(t72732, NM(41), SITE(46440), t72733, uint32_t(1)); }); })); const Value t72731r = invoke(t72730, NM(252), SITE(46441), t72731->a, uint32_t(t72731->n)); keep(t72731); t72731r; }); }))); })))}; invoke(t72728, NM(404), SITE(46442), t72729, uint32_t(4)); }); });
} else {
(void)({ const Value t72735 = p_35495; ({ const Value t72736[] = {old2_35496, Value(0.02), Value(function(w4723, "", 1, {}, 2)), Value((-0.08))}; invoke(t72735, NM(404), SITE(46443), t72736, uint32_t(4)); }); });
}
if (less(t_35490, Value(1.7), 1)) {
(void)({ const Value t72737 = p_35495; ({ const Value t72738[] = {Value((X_35484 + 0.1)), y_35494, Value(function(w4724, "", 1, {}, 2))}; invoke(t72737, NM(404), SITE(46444), t72738, uint32_t(3)); }); });
}
return undefined;
}
// function 144597
Value w4760(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_35644 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_35643 = c.fn->held_()[1];  Value r_35645 = c[0]; Value n3_35646 = c[1]; 
bool last3_35647 = equal(n3_35646, Value(6.0));
(void)(a2_35644->v = add(a2_35644->v, r_35645));
if (!last3_35647) {
{
{ double q3_35648 = 0.0;
for (; ({ double t73104 = q3_35648; (t73104 < (12.0 + (num(n3_35646) * 3.0))); }); (q3_35648 = (q3_35648 + 1.0))) {
(void)({ const Value t73105 = p2_35643; ({ const Value t73106[] = {a2_35644->v, Value(0.27), Value(function(w4761, "", 1, {r_35645}, 2)), Value(({ double t73108 = ({ double t73107 = q3_35648; (t73107 * num(G.TAU68_4421)); }); (t73108 / (12.0 + (num(n3_35646) * 3.0))); }))}; invoke(t73105, NM(404), SITE(46633), t73106, uint32_t(4)); }); });
} }
(void)({ const Value t73109 = p2_35643; ({ const Value t73110[] = {a2_35644->v, Value(0.27), r_35645, TX(2464), G.INK11_4425, Value(0.008)}; invoke(t73109, NM(80), SITE(46634), t73110, uint32_t(6)); }); });
(void)({ const Value t73111 = p2_35643; ({ const Value t73112[] = {a2_35644->v, Value(0.27), Value((num(r_35645) * 0.62)), TX(2393), Value(0.0)}; invoke(t73111, NM(80), SITE(46635), t73112, uint32_t(5)); }); });
}
}
(void)({ const Value t73113 = p2_35643; ({ const Value t73114[] = {a2_35644->v, Value(0.27), Value(0.012), TX(3710)}; invoke(t73113, NM(80), SITE(46636), t73114, uint32_t(4)); }); });
(void)({ const Value t73115 = p2_35643; ({ const Value t73116[] = {element(listed({TX(3742), TX(3743), TX(3744), TX(3745), TX(3746), TX(3747), TX(3748)}), n3_35646), a2_35644->v, Value(0.055), Value(0.042), TX(3749)}; invoke(t73115, NM(93), SITE(46637), t73116, uint32_t(5)); }); });
if (last3_35647) {
{
(void)({ const Value t73117 = p2_35643; ({ const Value t73118[] = {a2_35644->v, Value(0.27), r_35645, Value(0.0), TX(3750), Value(0.006)}; invoke(t73117, NM(80), SITE(46638), t73118, uint32_t(6)); }); });
(void)({ const Value t73119 = p2_35643; ({ const Value t73120[] = {TX(3751), a2_35644->v, Value(0.3), Value(0.036), TX(3752)}; invoke(t73119, NM(93), SITE(46639), t73120, uint32_t(5)); }); });
(void)({ const Value t73121 = p2_35643; ({ const Value t73122[] = {TX(3753), a2_35644->v, Value(0.24), Value(0.036), TX(3752)}; invoke(t73121, NM(93), SITE(46640), t73122, uint32_t(5)); }); });
}
}
(void)(a2_35644->v = ({ Value t73123 = a2_35644->v; add(t73123, add(r_35645, Value(0.012))); }));
return undefined;
}
// function 145004
Value w4791(const Call& c) { (void)c;     Value p2_35732 = c[0]; 
return ({ const Value t73316 = p2_35732; ({ const Value t73317[] = {Value(0.19), Value(0.79), Value(function(w4792, "", 1, {}, 2))}; invoke(t73316, NM(404), SITE(46750), t73317, uint32_t(3)); }); });
}
// function 145508
Value w4838(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35928 = c[0]; 
(void)({ const Value t73857 = p2_35928; ({ const Value t73858[] = {TX(3847), Value(0.17), Value(0.06), Value(0.2), ({ const Value t73859[] = {TX(3843)}; call(dim6_35845, undefined, t73859, uint32_t(1)); })}; invoke(t73857, NM(93), SITE(47032), t73858, uint32_t(5)); }); });
return undefined;
}
// function 145612
Value w4853(const Call& c) { Globals& G = *now_; (void)c;   const double L2_35848 = num(c.fn->held_()[0]); const Value X_35836 = c.fn->held_()[1]; const Value P14_35833 = c.fn->held_()[2]; const Value k_35835 = c.fn->held_()[3]; const Value dim6_35845 = c.fn->held_()[4]; const Value D9_35843 = c.fn->held_()[5]; const bool sn_35849 = truthy(c.fn->held_()[6]); const Value d_35844 = c.fn->held_()[7];  Value p2_35957 = c[0]; 
double e_35958 = Jmax(0.4, ((L2_35848 - (num(({ const Value t74055[] = {get(P14_35833, NM(2079), SITE(47103))}; call(X_35836, undefined, t74055, uint32_t(1)); })) / num(k_35835))) + 0.3));
(void)({ const Value t74056 = p2_35957; ({ const Value t74057[] = {Value(0.0), Value(0.0), Value(e_35958), Value(2.3), ({ const Value t74058[] = {({ const Value t74059[] = {({ const Value t74060[] = {get(D9_35843, NM(310), SITE(47104))}; call(G.hex11_4501, undefined, t74060, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc11_4499, undefined, t74059, uint32_t(3)); })}; call(dim6_35845, undefined, t74058, uint32_t(1)); })}; invoke(t74056, NM(97), SITE(47105), t74057, uint32_t(5)); }); });
{ double y_35959 = 0.2;
for (; (y_35959 < 2.2); (void)(y_35959 = (y_35959 + 0.2))) {
(void)({ const Value t74062 = p2_35957; ({ const Value t74063[] = {listed({listed({Value(0.0), Value(y_35959)}), listed({Value(e_35958), Value(y_35959)})}), TX(3889), Value(0.008)}; invoke(t74062, NM(156), SITE(47106), t74063, uint32_t(3)); }); });
} }
(void)({ const Value t74064 = p2_35957; ({ const Value t74065[] = {Value((-0.12)), Value(2.28), Value((e_35958 + 0.2)), Value(0.13), ({ const Value t74066[] = {(sn_35849 ? TX(3781) : TX(3890))}; call(dim6_35845, undefined, t74066, uint32_t(1)); })}; invoke(t74064, NM(97), SITE(47107), t74065, uint32_t(5)); }); });
(void)({ const Value t74067 = p2_35957; ({ const Value t74068[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t74069[] = {get(D9_35843, NM(826), SITE(47108))}; call(dim6_35845, undefined, t74069, uint32_t(1)); })}; invoke(t74067, NM(97), SITE(47109), t74068, uint32_t(5)); }); });
if ((e_35958 > 0.75)) {
{
(void)({ const Value t74070 = p2_35957; ({ const Value t74071[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t74072[] = {get(D9_35843, NM(1025), SITE(47110))}; call(dim6_35845, undefined, t74072, uint32_t(1)); })}; invoke(t74070, NM(97), SITE(47111), t74071, uint32_t(5)); }); });
(void)({ const Value t74073 = p2_35957; ({ const Value t74074[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_35844, Value(0.4), 0) ? TX(3891) : ({ const Value t74075[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim6_35845, undefined, t74075, uint32_t(1)); }))}; invoke(t74073, NM(97), SITE(47112), t74074, uint32_t(5)); }); });
}
}
return undefined;
}
// function 145637
Value w4854(const Call& c) { (void)c;   const double L2_35848 = num(c.fn->held_()[0]); const Value R3_35842 = c.fn->held_()[1]; const Value dim6_35845 = c.fn->held_()[2]; const bool sn_35849 = truthy(c.fn->held_()[3]);  Value p2_35961 = c[0]; 
{ double a2_35962 = 0.0;
for (; (a2_35962 < L2_35848); (void)(a2_35962 = (a2_35962 + 0.05))) {
if (less(call(R3_35842, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t74077 = p2_35961; ({ const Value t74078[] = {listed({listed({Value(a2_35962), Value((-0.01))}), listed({Value(({ double t74079 = a2_35962; (t74079 + (0.02 * (num(call(R3_35842, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R3_35842, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t74080[] = {(sn_35849 ? TX(3815) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim6_35845, undefined, t74080, uint32_t(1)); }), Value(0.008)}; invoke(t74077, NM(156), SITE(47113), t74078, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 146313
Value w4901(const Call& c) { (void)c;     Value p3_36091 = c[0]; 
(void)({ const Value t74528 = p3_36091; ({ const Value t74529[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(3974), Value(0.0)}; invoke(t74528, NM(97), SITE(47368), t74529, uint32_t(6)); }); });
(void)({ const Value t74530 = p3_36091; ({ const Value t74531[] = {TX(3994), Value(0.095), Value(0.19), Value(0.03), TX(3956)}; invoke(t74530, NM(93), SITE(47369), t74531, uint32_t(5)); }); });
(void)({ const Value t74532 = p3_36091; ({ const Value t74533[] = {TX(3995), Value(0.095), Value(0.13), Value(0.03), TX(3956)}; invoke(t74532, NM(93), SITE(47370), t74533, uint32_t(5)); }); });
(void)({ const Value t74534 = p3_36091; ({ const Value t74535[] = {TX(3996), Value(0.095), Value(0.09), Value(0.03), TX(3956)}; invoke(t74534, NM(93), SITE(47371), t74535, uint32_t(5)); }); });
(void)({ const Value t74536 = p3_36091; ({ const Value t74537[] = {TX(3997), Value(0.095), Value(0.05), Value(0.03), TX(3956)}; invoke(t74536, NM(93), SITE(47372), t74537, uint32_t(5)); }); });
return undefined;
}
// idle3 146560
Value f4915(Value t_36114, Value P14_36115, Value s2_36116) { 
Value l_36117 = listed({listed({TX(655), made(SHAPE(95), {TX(606), TX(3984)})}), listed({TX(906), made(SHAPE(95), {TX(4026), TX(3778)})}), listed({TX(743)}), listed({TX(969)}), listed({TX(48), made(SHAPE(92), {TX(762)})}), listed({TX(922)}), listed({TX(46), made(SHAPE(92), {TX(46)})})}); double q2_36118 = (num(t_36114) / 7.4); double i_36119 = std::floor(q2_36118); const Value t74620 = listOf(element(l_36117, ({ Value t74619 = add(Value((i_36119 * 3.0)), ({ const Value t74618 = get(s2_36116, NM(86), SITE(47413)); truthy(t74618) ? t74618 : Value(0.0); })); Jmod(num(t74619), num(lengthOf(l_36117, SITE(47414)))); }))); Value pose3_36120 = element(t74620, 0.0); Value o_36121 = element(t74620, 1.0);
return ({ Obj* t74621 = object(6); t74621->put(NM(877), TX(2701)); t74621->put(NM(0), get(P14_36115, NM(420), SITE(47415))); t74621->put(NM(84), pose3_36120); t74621->put(NM(93), Value(((q2_36118 - i_36119) * 7.4))); t74621->put(NM(85), Value(1.0)); copyInto(t74621, o_36121); Value{t74621}; });
}
Value w4915(const Call& c) { (void)c;  return Value(f4915(c[0], c[1], c[2])); }
// leaves3 147667
Value f5029(Value c2_36465, Value d_36466) { 
const Value t75387 = c2_36465; needObject(t75387); Value P14_36467 = get(t75387, NM(601), SITE(47868)); Value G14_36468 = get(t75387, NM(398), SITE(47869)); Value X_36469 = add(get(G14_36468, NM(507), SITE(47870)), Value(0.42)); double t0_36470 = 5.0; double t1_36471 = 5.55; double len_36472 = 15.0; double x02_36473 = (num(get(G14_36468, NM(509), SITE(47871))) - 0.3); double mid6_36474 = (num(add(add(Value((num(get(G14_36468, NM(509), SITE(47872))) - 1.2)), X_36469), Value(1.1))) / 2.0);
return made(SHAPE(804), {Value(len_36472), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len_36472 - 0.1)), Value(function(w5030, "view", 1, {Value(mid6_36474), G14_36468}, 2)), listed({listed({Value(1.4), TX(2596), TX(4113)}), listed({Value(9.4), TX(2596), TX(4114)})}), listed({listed({Value(0.8), TX(4115), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4115), Value(0.0), Value(0.3)}), listed({Value((t0_36470 - 0.5)), TX(4116), Value(4.0), Value(0.4), Value((t0_36470 - 0.2))}), listed({Value(t0_36470), TX(1390), Value(5.0), Value(0.3)}), listed({Value(t1_36471), TX(4117), Value(4.0), Value(0.7)}), listed({Value((t1_36471 + 0.02)), TX(3647), Value(2.0), Value(0.7)})}), Value(function(w5031, "at", 1, {Value(t0_36470), Value(t1_36471), X_36469, d_36466, G14_36468, Value(x02_36473)}, 0))});
}
Value w5029(const Call& c) { (void)c;  return Value(f5029(c[0], c[1])); }
// function 147724
Value w5052(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36543 = c[0]; 
return ({ const Value t75522[] = {p2_36543, Value(1.0)}; call(G.shadesOn_4571, undefined, t75522, uint32_t(2)); });
}
// at 147976
Value w5117(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36737 = c.fn->held_()[0]; const double D9_36742 = num(c.fn->held_()[1]); const double A3_36739 = num(c.fn->held_()[2]); const Value px3_36745 = c.fn->held_()[3]; const Value from3_36736 = c.fn->held_()[4]; const Value way2_36743 = c.fn->held_()[5]; const double B8_36740 = num(c.fn->held_()[6]); const double C3_36741 = num(c.fn->held_()[7]); const Value col_36738 = c.fn->held_()[8]; const Value drip2_36746 = c.fn->held_()[9]; const double dy_36747 = num(c.fn->held_()[10]);  Value t_36749 = c[0]; 
Value sheet9_36750 = Value(function(w5118, "sheet9", 1, {G14_36737, t_36749, Value(D9_36742), Value(A3_36739)}, 2));
if (less(t_36749, Value(A3_36739), 0)) {
{
Value n3_36764 = ({ const Value t75900[] = {Value((num(t_36749) / 0.82))}; call(G.clamp38_4607, undefined, t75900, uint32_t(1)); }); Value m4_36765 = ({ Value t75901 = listed({listed({Value(0.0), px3_36745, TX(3792)})}); f4697(t_36749, TX(2705), t75901, made(SHAPE(171), {Value((-1.0))})); });
(void)({ double t75904 = ({ double t75902 = (num(px3_36745) - 0.5); (t75902 + (0.1 * std::sin((num(t_36749) * 11.0)))); }); double t75905 = ({ double t75903 = (truthy(get(G14_36737, NM(1140), SITE(48258))) ? 0.62 : (num(get(G14_36737, NM(401), SITE(48257))) * 0.8)); (t75903 + (0.05 * std::sin((num(t_36749) * 7.0)))); }); f4698(m4_36765, Value(t75904), Value(t75905), made(SHAPE(853), {Value(1.0), Value(0.12)})); });
return made(SHAPE(854), {made(SHAPE(855), {made(SHAPE(856), {from3_36736, Value(array()), made(SHAPE(857), {add(Value(0.25), n3_36764), Value(1.0)})})}), made(SHAPE(858), {null}), listed({sheet9_36750}), listed({m4_36765})});
}
}
if (less(t_36749, Value(D9_36742), 0)) {
{
Value q2_36766 = ({ Obj* t75906 = object(2); copyInto(t75906, ({ const Value t75907 = way2_36743; ({ const Value t75908[] = {t_36749}; invoke(t75907, NM(6), SITE(48259), t75908, uint32_t(1)); }); })); t75906->put(NM(93), t_36749); Value{t75906}; }); Value m4_36767 = f5113(TX(2705), q2_36766, t_36749, 0.0, made(SHAPE(859), {Value(1.0), TX(4130)})); Value go4_36768 = ({ const Value t75911 = ({ const Value t75909[] = {t_36749, Value((A3_36739 + 0.06)), Value((B8_36740 - 0.02))}; call(G.on7_4610, undefined, t75909, uint32_t(3)); }); truthy(t75911) ? t75911 : ({ const Value t75910[] = {t_36749, Value((C3_36741 + 0.06)), Value((D9_36742 - 0.04))}; call(G.on7_4610, undefined, t75910, uint32_t(3)); }); });
return made(SHAPE(860), {made(SHAPE(855), {made(SHAPE(856), {from3_36736, get(q2_36766, NM(807), SITE(48260)), made(SHAPE(857), {Value(2.0), Value(1.0)})})}), made(SHAPE(861), {Value(true), null}), listed({sheet9_36750}), listed({m4_36767}), listed({({ const Value t75912[] = {m4_36767, Value((num(get(G14_36737, NM(509), SITE(48261))) - 2.4)), Value(0.3), TX(4177)}; call(G.hose_4617, undefined, t75912, uint32_t(4)); })}), (truthy(go4_36768) ? ({ const Value t75913[] = {q2_36766, col_36738, Value(false)}; call(G.mist4_4616, undefined, t75913, uint32_t(3)); }) : null)});
}
}
double u_36751 = (num(t_36749) - D9_36742); Value run9_36752 = ({ const Value t75914[] = {Value(u_36751), Value(0.1), Value(1.0)}; call(G.S20_4609, undefined, t75914, uint32_t(3)); }); Value m3_36753 = ({ Value t75915 = listed({listed({Value(0.0), add(drip2_36746, Value(0.72)), TX(3644), made(SHAPE(92), {TX(762)})}), listed({Value(0.62), add(drip2_36746, Value(0.72)), TX(969)})}); f4697(Value(u_36751), TX(2705), t75915, made(SHAPE(862), {Value((-1.0)), Value(0.0)})); });
if ((u_36751 < 0.55)) {
(void)f4698(m3_36753, add(drip2_36746, Value(0.2)), Value((dy_36747 + 0.12)), undefined);
}
Value deep4_36754 = glue({TX(73), ({ const Value t75917 = ({ const Value t75916[] = {col_36738}; call(G.rgb7_4614, undefined, t75916, uint32_t(1)); }); ({ const Value t75918[] = {Value(function(w5120, "", 1, {}, 2))}; invoke(t75917, NM(41), SITE(48262), t75918, uint32_t(1)); }); }), TX(4178)}); Value lit6_36755 = glue({TX(73), ({ const Value t75920 = ({ const Value t75919[] = {col_36738}; call(G.rgb7_4614, undefined, t75919, uint32_t(1)); }); ({ const Value t75921[] = {Value(function(w5121, "", 1, {}, 2))}; invoke(t75920, NM(41), SITE(48263), t75921, uint32_t(1)); }); }), TX(4179)});
return made(SHAPE(863), {made(SHAPE(855), {made(SHAPE(856), {from3_36736, null, made(SHAPE(857), {Value(2.0), Value(1.0)})})}), listed({sheet9_36750}), listed({m3_36753}), listed({Value(function(w5122, "", 1, {Value(dy_36747), run9_36752, G14_36737, drip2_36746, deep4_36754, lit6_36755}, 2))})});
}
// at 148176
Value w5149(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_36917 = c.fn->held_()[0]; const double fl_36922 = num(c.fn->held_()[1]); const Value hy2_36918 = c.fn->held_()[2]; const double R3_36919 = num(c.fn->held_()[3]); const Value c2_36912 = c.fn->held_()[4]; const Value mx_36920 = c.fn->held_()[5]; const Value pose3_36921 = c.fn->held_()[6]; const Value up6_36916 = c.fn->held_()[7]; const Value n3_36914 = c.fn->held_()[8]; const Value w_36915 = c.fn->held_()[9]; const Value G14_36913 = c.fn->held_()[10];  Value t_36923 = c[0]; 
double cal_36924 = ({ Value t76228 = ({ const Value t76226[] = {t_36923, Value(0.7), Value(1.25)}; call(G.S21_4622, undefined, t76226, uint32_t(3)); }); (num(t76228) * (1.0 - num(({ const Value t76227[] = {t_36923, Value(2.9), Value(3.3)}; call(G.S21_4622, undefined, t76227, uint32_t(3)); })))); }); Value old2_36925 = ({ const Value t76229[] = {t_36923, Value(1.4), Value(1.95)}; call(G.S21_4622, undefined, t76229, uint32_t(3)); }); Value put5_36926 = ({ const Value t76230[] = {t_36923, Value(2.1), Value(2.7)}; call(G.S21_4622, undefined, t76230, uint32_t(3)); }); Value ox_36927 = ({ const Value t76231[] = {hx7_36917, Value(fl_36922), old2_36925}; call(G.mix26_4618, undefined, t76231, uint32_t(3)); }); Value oy_36928 = ({ const Value t76232[] = {hy2_36918, Value((0.03 + R3_36919)), Value(Jpow(num(({ const Value t76233[] = {Value(((num(t_36923) - 1.4) / 0.53))}; call(G.clamp39_4619, undefined, t76233, uint32_t(1)); })), 2.0))}; call(G.mix26_4618, undefined, t76232, uint32_t(3)); }); Value m3_36929 = ({ Value t76234 = get(c2_36912, NM(877), SITE(48440)); Value t76235 = listed({listed({Value(0.0), mx_36920, pose3_36921, made(SHAPE(92), {TX(3642)})}), listed({Value(0.7), mx_36920, TX(3644)}), listed({Value(3.35), mx_36920, pose3_36921, made(SHAPE(92), {(equal(get(c2_36912, NM(877), SITE(48441)), TX(2707)) ? TX(2805) : TX(3642))})}), listed({Value(4.4), mx_36920, TX(3644)})}); f4697(t_36923, t76234, t76235, made(SHAPE(171), {Value((-1.0))})); });
if (truthy(({ const bool t76237 = less(t_36923, Value(0.7), 0); t76237 ? Value(t76237) : ({ const Value t76236[] = {t_36923, Value(3.35), Value(4.4)}; call(G.on8_4623, undefined, t76236, uint32_t(3)); }); }))) {
(void)({ Value t76240 = add(hx7_36917, Value(0.1)); f4698(m3_36929, t76240, ({ Value t76239 = add(hy2_36918, Value(0.1)); add(t76239, Value((0.04 * num(({ const Value t76238[] = {(equal(get(c2_36912, NM(877), SITE(48442)), TX(2707)) ? Value(Jmin(num(t_36923), 4.05)) : t_36923), Value((less(t_36923, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_4399, undefined, t76238, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_36923, Value(1.3), 0)) {
(void)({ double t76241 = (num(hx7_36917) - 0.02); f4698(m3_36929, Value(t76241), add(add(hy2_36918, Value(0.12)), Value((cal_36924 * 0.1))), undefined); });
} else {
if (less(t_36923, Value(2.05), 0)) {
(void)({ double t76243 = ({ Value t76242 = add(ox_36927, Value((R3_36919 * 0.8))); Jmax(num(t76242), (num(mx_36920) - 0.72)); }); f4698(m3_36929, Value(t76243), Value(Jmax(num(oy_36928), 0.4)), made(SHAPE(766), {Value(1.0)})); });
} else {
if (less(t_36923, Value(2.75), 0)) {
(void)({ Value t76246 = ({ const Value t76244[] = {Value((num(mx_36920) - 0.3)), add(hx7_36917, Value((R3_36919 * 0.8))), put5_36926}; call(G.mix26_4618, undefined, t76244, uint32_t(3)); }); Value t76247 = ({ const Value t76245[] = {Value(0.55), hy2_36918, put5_36926}; call(G.mix26_4618, undefined, t76245, uint32_t(3)); }); f4698(m3_36929, t76246, t76247, made(SHAPE(766), {Value(1.0)})); });
} else {
(void)({ Value t76248 = add(hx7_36917, Value(R3_36919)); f4698(m3_36929, t76248, add(hy2_36918, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(872), {made(SHAPE(873), {up6_36916, listed({n3_36914}), ({ Obj* t76249 = object(1); { const Name k_ = nameOf(n3_36914); t76249->put(k_, made(SHAPE(874), {Value(cal_36924), Value(((less(t_36923, Value(1.4), 0) || less(t_36923, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_36923, Value(2.0), 1))})); } Value{t76249}; })}), up6_36916, up6_36916, listed({m3_36929}), Value(array()), listed({Value(function(w5150, "", 1, {t_36923, old2_36925, Value(fl_36922), Value(R3_36919), ox_36927, oy_36928, mx_36920, hx7_36917, put5_36926, hy2_36918, w_36915, G14_36913, n3_36914, c2_36912}, 2))})});
}
// service 148199
Value f5156(Value c2_36936) { Globals& G = *now_; 
const Value t76272 = c2_36936; needObject(t76272); Value G14_36937 = get(t76272, NM(398), SITE(48455)); Value d_36938 = ({ const Value t76273[] = {G14_36937}; call(G.side6_4629, undefined, t76273, uint32_t(1)); }); Value mx_36939 = ({ const Value t76274[] = {G14_36937}; call(G.lean4_4630, undefined, t76274, uint32_t(1)); }); Value ex_36940 = ({ const Value t76275[] = {get(G14_36937, NM(1805), SITE(48456)), Value((num(get(G14_36937, NM(99), SITE(48457))) - 1.35)), add(get(G14_36937, NM(99), SITE(48458)), Value(1.35))}; call(G.clamp39_4619, undefined, t76275, uint32_t(3)); }); bool lift6_36941 = equal(get(c2_36936, NM(877), SITE(48459)), TX(2707)); double up6_36942 = (lift6_36941 ? 1.62 : 0.0); double F6_36943 = (lift6_36941 ? 0.0 : (-G.DEEP4_4370)); double cut3_36944 = 2.5; Value wx_36945 = add(ex_36940, Value((less(ex_36940, get(G14_36937, NM(99), SITE(48460)), 1) ? (-0.6) : 0.6))); double dir_36946 = Jsign((num(ex_36940) - num(wx_36945))); double y02_36947 = (up6_36942 + Jmax(0.1, (num(get(G14_36937, NM(503), SITE(48461))) - 0.04))); double mouth_36948 = (F6_36943 + (lift6_36941 ? 1.12 : 0.1));
return made(SHAPE(762), {TX(3640), Value(function(w5157, "view", 1, {Value(cut3_36944), ex_36940, Value(lift6_36941), mx_36939, d_36938}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_36944)}), listed({listed({Value(1.0), get(c2_36936, NM(877), SITE(48462)), TX(3640)})}), listed({listed({Value(0.02), TX(3642)}), listed({Value(0.78), TX(4218), Value(0.0), Value(0.5), Value(cut3_36944)}), listed({Value((cut3_36944 + 0.5)), TX(4219), Value(0.0), Value(0.5), Value((cut3_36944 + 1.79))}), listed({Value((cut3_36944 + 2.18)), TX(4220)})}), Value(function(w5158, "at", 1, {Value(cut3_36944), c2_36936, wx_36945, Value(dir_36946), Value(F6_36943), ex_36940, Value(y02_36947), Value(up6_36942), Value(lift6_36941), Value(mouth_36948), mx_36939, d_36938, G14_36937}, 0))});
}
Value w5156(const Call& c) { (void)c;  return Value(f5156(c[0])); }
// function 148332
Value w5195(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37074 = c[0]; 
return ({ const Value t76491[] = {p2_37074}; call(G.silencer_3732, undefined, t76491, uint32_t(1)); });
}
// function 148477
Value w5226(const Call& c) { (void)c;   const Value X_37188 = c.fn->held_()[0]; const double u_37202 = num(c.fn->held_()[1]); const double jack2_37203 = num(c.fn->held_()[2]); const double F6_37187 = num(c.fn->held_()[3]); const double y02_37189 = num(c.fn->held_()[4]); const double y12_37190 = num(c.fn->held_()[5]); const Value t_37196 = c.fn->held_()[6]; const Value y_37201 = c.fn->held_()[7]; const bool old2_37197 = truthy(c.fn->held_()[8]); const Value i1_37182 = c.fn->held_()[9]; const Value i2_37183 = c.fn->held_()[10]; const Value c2_37181 = c.fn->held_()[11]; const Value G14_37184 = c.fn->held_()[12];  Value p_37206 = c[0]; 
(void)({ const Value t76700 = p_37206; ({ const Value t76701[] = {add(add(X_37188, Value(u_37202)), Value(jack2_37203)), Value(F6_37187), Value(function(w5227, "", 1, {Value(jack2_37203), Value(y02_37189), Value(y12_37190), t_37196, y_37201, Value(F6_37187)}, 2))}; invoke(t76700, NM(404), SITE(48691), t76701, uint32_t(3)); }); });
(void)({ const Value t76702 = p_37206; ({ const Value t76703[] = {add(X_37188, Value(u_37202)), y_37201, Value(function(w5228, "", 1, {Value(old2_37197), i1_37182, i2_37183, c2_37181, G14_37184}, 2))}; invoke(t76702, NM(404), SITE(48692), t76703, uint32_t(3)); }); });
return undefined;
}
// loadCar 156139
Value f5367(Value car3_37798) { Globals& G = *now_; 
Value t_37799 = get(G.host3_4947, NM(907), SITE(49578)); bool on13_37800 = ((({ Value t77804 = get(G.S36_4966, NM(2177), SITE(49579)); equal(t77804, get(G.S36_4966, NM(78), SITE(49580))); }) && less(get(t_37799, NM(2178), SITE(49581)), Value(0.0), 1)) && less(get(t_37799, NM(1780), SITE(49582)), Value(0.0), 1));
if (truthy(({ const bool t77806 = ({ Value t77805 = get(G.S36_4966, NM(2177), SITE(49583)); !equal(t77805, ({ 0.0; undefined; })); }); !t77806 ? Value(t77806) : get(t_37799, NM(2179), SITE(49584)); }))) {
(void)({ Value t77809 = get(G.S36_4966, NM(2176), SITE(49588)); Value t77810 = get(G.S36_4966, NM(2177), SITE(49589)); ({ const Value t77808 = listed({get(t_37799, NM(2179), SITE(49585)), ({ const Value t77807 = global(NM(486), SITE(49586)); invoke(t77807, NM(907), SITE(49587), nullptr, uint32_t(0)); })}); put(t77809, t77810, t77808); t77808; }); });
}
(void)f5371();
(void)({ const Value t77812 = ({ const Value t77811[] = {call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.toSim_3522, undefined, t77811, uint32_t(1)); }); ({ const Value t77813[] = {Value(function(w5368, "", 1, {}, 2))}; invoke(t77812, NM(12), SITE(49590), t77813, uint32_t(1)); }); });
(void)({ const Value t77814 = G.host3_4947; ({ const Value t77815[] = {TX(2863), made(SHAPE(943), {get(get(car3_37798, NM(1983), SITE(49591)), NM(716), SITE(49592)), get(get(car3_37798, NM(1983), SITE(49593)), NM(263), SITE(49594))})}; invoke(t77814, NM(2174), SITE(49595), t77815, uint32_t(2)); }); });
bool out7_37801 = equal(get(G.S36_4966, NM(988), SITE(49596)), TX(2607)); Value full_37802 = ((out7_37801 && !truthy(get(G.S36_4966, NM(2158), SITE(49600)))) ? ({ Obj* t77816 = object(2); copyInto(t77816, get(car3_37798, NM(1983), SITE(49597))); t77816->put(NM(414), ({ Value t77819 = G.S36_4966; ({ const Value t77818 = ({ const Value t77817[] = {car3_37798}; call(G.tankful_4982, undefined, t77817, uint32_t(1)); }); set(t77819, NM(2180), t77818, SITE(49598)); t77818; }); })); Value{t77816}; }) : get(car3_37798, NM(1983), SITE(49599)));
(void)({ const Value t77820 = G.host3_4947; ({ const Value t77821[] = {TX(4350), made(SHAPE(945), {get(G.S36_4966, NM(78), SITE(49601)), Value(equal(get(G.S36_4966, NM(988), SITE(49602)), TX(15))), ((out7_37801 && !truthy(get(G.S36_4966, NM(2158), SITE(49604)))) ? full_37802 : get(car3_37798, NM(1983), SITE(49603))), get(car3_37798, NM(1938), SITE(49605)), get(car3_37798, NM(2159), SITE(49606)), get(car3_37798, NM(1405), SITE(49607)), f5366(get(G.S36_4966, NM(78), SITE(49608)))})}; invoke(t77820, NM(2174), SITE(49609), t77821, uint32_t(2)); }); });
(void)({ const Value t77822 = G.host3_4947; ({ const Value t77823[] = {TX(2552), made(SHAPE(946), {Value(46.0), Value(double((equal(get(G.S36_4966, NM(988), SITE(49610)), TX(2058)) && !truthy(get(G.S36_4966, NM(2158), SITE(49611))))))})}; invoke(t77822, NM(2174), SITE(49612), t77823, uint32_t(2)); }); });
(void)({ const bool t77824 = false; set(G.S36_4966, NM(2181), Value(t77824), SITE(49613)); t77824; });
if (truthy(({ const bool t77829 = on13_37800; t77829 ? Value(t77829) : ({ const Value t77828 = ({ Value t77826; t77826 = ({ const Value t77827 = get(G.S36_4966, NM(2158), SITE(49614)); if (t77827.none()) goto L77825; get(t77827, NM(304), SITE(49615)); }); L77825: t77826; }); !truthy(t77828) ? t77828 : Value(!truthy(get(get(get(G.S36_4966, NM(2158), SITE(49616)), NM(304), SITE(49617)), NM(431), SITE(49618)))); }); }))) {
(void)({ const Value t77830 = G.host3_4947; ({ const Value t77831[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t77830, NM(2174), SITE(49619), t77831, uint32_t(2)); }); });
} else {
if (({ Value t77832 = get(G.S36_4966, NM(2177), SITE(49620)); !equal(t77832, get(G.S36_4966, NM(78), SITE(49621))); })) {
(void)({ const Value t77833 = G.host3_4947; ({ const Value t77834[] = {TX(4351), made(SHAPE(55), {Value(false)})}; invoke(t77833, NM(2174), SITE(49622), t77834, uint32_t(2)); }); });
}
}
(void)({ Value t77836 = G.S36_4966; ({ const Value t77835 = get(G.S36_4966, NM(78), SITE(49623)); set(t77836, NM(2177), t77835, SITE(49624)); t77835; }); });
(void)({ Value t77839 = G.S36_4966; ({ const Value t77838 = ({ const Value t77837 = global(NM(997), SITE(49625)); invoke(t77837, NM(907), SITE(49626), nullptr, uint32_t(0)); }); set(t77839, NM(2182), t77838, SITE(49627)); t77838; }); });
(void)({ const Value t77841 = ({ const Value t77840 = G.runs3_5135; invoke(t77840, NM(2183), SITE(49628), nullptr, uint32_t(0)); }); ({ const Value t77842[] = {Value(function(w5369, "", 1, {}, 2))}; invoke(t77841, NM(12), SITE(49629), t77842, uint32_t(1)); }); });
Value w_37803 = (truthy(get(G.S36_4966, NM(2158), SITE(49635))) ? ({ const Value t77843 = G.runs3_5135; invoke(t77843, NM(1880), SITE(49630), nullptr, uint32_t(0)); }) : ({ const bool t77845 = equal(get(get(G.S36_4966, NM(2184), SITE(49631)), NM(2185), SITE(49632)), Value(2.0)); !t77845 ? Value(t77845) : ({ Value t77844 = get(G.S36_4966, NM(1880), SITE(49633)); element(t77844, get(G.S36_4966, NM(78), SITE(49634))); }); }));
if (truthy(w_37803)) {
(void)({ const Value t77846 = w_37803; ({ const Value t77847[] = {Value(function(w5370, "", 2, {}, 2))}; invoke(t77846, NM(12), SITE(49636), t77847, uint32_t(1)); }); });
}
return undefined;
}
// step 384
Value w5507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_38163 = c[0]; Value dt_38164 = c[1]; 
if (truthy(({ Value t79760; t79760 = ({ const Value t79761 = q2_38163; if (t79761.none()) goto L79759; get(t79761, NM(2354), SITE(51738)); }); L79759: t79760; }))) {
(void)({ const Value t79762 = self; ({ const Value t79763[] = {get(q2_38163, NM(2354), SITE(51739))}; invoke(t79762, NM(935), SITE(51740), t79763, uint32_t(1)); }); });
}
if (less(get(self, NM(37), SITE(51741)), Value(0.0), 1)) {
{
(void)({ const Value t79764 = self; const Value t79766 = get(t79764, NM(37), SITE(51742)); const double t79767 = (num(t79766) - num(dt_38164)); set(t79764, NM(37), Value(t79767), SITE(51743)); t79767; });
if (truthy(({ Value t79769; t79769 = ({ const Value t79770 = q2_38163; if (t79770.none()) goto L79768; get(t79770, NM(506), SITE(51744)); }); L79768: t79769; }))) {
(void)({ const double t79771 = 0.0; set(self, NM(37), Value(t79771), SITE(51745)); t79771; });
} else {
return made(SHAPE(981), {Value(true), Value(0.0), get(self, NM(2354), SITE(51746)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t79773 = ({ const bool t79772 = !truthy(q2_38163); t79772 ? Value(t79772) : get(q2_38163, NM(171), SITE(51747)); }); truthy(t79773) ? t79773 : Value(!truthy(get(q2_38163, NM(506), SITE(51748)))); }))) {
{
if (truthy(({ const Value t79774 = get(self, NM(93), SITE(51749)); truthy(t79774) ? t79774 : get(self, NM(107), SITE(51750)); }))) {
(void)({ const Value t79775 = self; invoke(t79775, NM(820), SITE(51751), nullptr, uint32_t(0)); });
}
return made(SHAPE(981), {Value(false), Value((truthy(({ Value t79777; t79777 = ({ const Value t79778 = q2_38163; if (t79778.none()) goto L79776; get(t79778, NM(171), SITE(51752)); }); L79776: t79777; })) ? 1.0 : 0.0)), TX(26), Value(false), Value(false)});
}
}
(void)({ const Value t79779 = self; const Value t79781 = get(t79779, NM(93), SITE(51753)); const Value t79782 = add(t79781, dt_38164); set(t79779, NM(93), t79782, SITE(51754)); t79782; });
Value l_38165 = get(q2_38163, NM(506), SITE(51755)); double k_38166 = ({ Value t79787 = ({ const Value t79783 = l_38165; ({ const Value t79784[] = {Value(function(w5508, "", 2, {}, 2)), Value(0.0)}; invoke(t79783, NM(473), SITE(51756), t79784, uint32_t(2)); }); }); (num(t79787) / num(({ const Value t79785 = l_38165; ({ const Value t79786[] = {Value(function(w5509, "", 2, {}, 2)), Value(0.0)}; invoke(t79785, NM(473), SITE(51757), t79786, uint32_t(2)); }); }))); });
if (less(Value(k_38166), add(get(self, NM(107), SITE(51758)), Value(0.0001)), 1)) {
{
(void)({ const double t79788 = Jmin(1.0, k_38166); set(self, NM(107), Value(t79788), SITE(51759)); t79788; });
(void)({ const double t79789 = 0.0; set(self, NM(497), Value(t79789), SITE(51760)); t79789; });
}
} else {
(void)({ const Value t79790 = self; const Value t79792 = get(t79790, NM(497), SITE(51761)); const Value t79793 = add(t79792, dt_38164); set(t79790, NM(497), t79793, SITE(51762)); t79793; });
}
Value i_38167 = ({ const Value t79794 = l_38165; ({ const Value t79795[] = {Value(function(w5510, "", 1, {}, 2))}; invoke(t79794, NM(475), SITE(51763), t79795, uint32_t(1)); }); });
if (less(i_38167, Value(0.0), 0)) {
(void)(i_38167 = Value((num(lengthOf(l_38165, SITE(51764))) - 1.0)));
}
(void)({ const double t79798 = ({ Value t79797 = get(self, NM(1476), SITE(51765)); Jmax(num(t79797), ({ Value t79796 = i_38167; Jmin(num(t79796), (num(lengthOf(l_38165, SITE(51766))) - 1.0)); })); }); set(self, NM(1476), Value(t79798), SITE(51767)); t79798; });
(void)({ const Value t79803 = ({ const Value t79802 = ({ Value t79800; t79800 = ({ const Value t79801 = element(l_38165, get(self, NM(1476), SITE(51768))); if (t79801.none()) goto L79799; element(t79801, 0.0); }); L79799: t79800; }); truthy(t79802) ? t79802 : TX(26); }); set(self, NM(60), t79803, SITE(51769)); t79803; });
if ((({ Value t79804 = get(self, NM(93), SITE(51770)); less(t79804, Value(G.LATE_18), 1); }) && less(get(self, NM(107), SITE(51771)), Value(0.999), 0))) {
(void)({ const bool t79805 = true; set(self, NM(1003), Value(t79805), SITE(51772)); t79805; });
}
return made(SHAPE(982), {get(self, NM(1003), SITE(51773)), get(self, NM(107), SITE(51774)), get(self, NM(60), SITE(51775)), Value(false), Value(true), Value(({ Value t79806 = get(self, NM(497), SITE(51776)); less(t79806, Value(G.GIVE_UP_19), 1); }))});
}
// farOf 467
Value w5524(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38217 = c[0]; 
return ({ Value t79853 = ({ Value t79852 = ({ Value t79851 = ({ const Value t79849[] = {q2_38217}; call(G.base_39, undefined, t79849, uint32_t(1)); }); add(t79851, Value(({ double t79850 = G.LANE_32; (t79850 * (num(get(q2_38217, NM(191), SITE(51787))) - 1.0)); }))); }); add(t79852, Value(G.HALF_34)); }); add(t79853, get(q2_38217, NM(305), SITE(51788))); });
}
// constructor 1382
Value w5594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38698 = c[0]; Value onSize_38699 = c[1]; Value t80899 = c[2]; if (t80899.undef()) t80899 = G.LIVE_128; Value live3_38700 = t80899; 
(void)({ const Value t80900 = el2_38698; set(self, NM(290), t80900, SITE(52684)); t80900; });
(void)({ const Value t80901 = live3_38700; set(self, NM(757), t80901, SITE(52685)); t80901; });
(void)({ const Value t80904 = ({ const Value t80902 = el2_38698; ({ const Value t80903[] = {TX(304), live3_38700}; invoke(t80902, NM(592), SITE(52686), t80903, uint32_t(2)); }); }); set(self, NM(0), t80904, SITE(52687)); t80904; });
(void)({ const double t80906 = ({ const double t80905 = 0.0; set(self, NM(155), Value(t80905), SITE(52688)); t80905; }); set(self, NM(32), Value(t80906), SITE(52689)); t80906; });
(void)({ const Value t80907 = onSize_38699; set(self, NM(2397), t80907, SITE(52690)); t80907; });
(void)({ const Value t80909 = ({ const Value t80908[] = {Value(function(w5595, "", 0, {self}, 2))}; construct(global(NM(2398), SITE(52691)), t80908, uint32_t(1)); }); set(self, NM(772), t80909, SITE(52692)); t80909; });
(void)({ const Value t80910 = get(self, NM(772), SITE(52693)); ({ const Value t80911[] = {el2_38698}; invoke(t80910, NM(2399), SITE(52694), t80911, uint32_t(1)); }); });
(void)({ const Value t80912 = self; invoke(t80912, NM(2400), SITE(52695), nullptr, uint32_t(0)); });
return self;
}
// plot2 1956
Value f5679(Value d_39055, Value ys2_39056, Value c2_39057, double lw_39058, Value dash_39059, Value b_39042, Value X_39037, Value Y_39049) { 
(void)({ const Value t81702 = b_39042; ({ const Value t81703[] = {dash_39059}; invoke(t81702, NM(1093), SITE(53423), t81703, uint32_t(1)); }); });
(void)({ const Value t81704 = c2_39057; set(b_39042, NM(131), t81704, SITE(53424)); t81704; });
(void)({ const double t81705 = lw_39058; set(b_39042, NM(135), Value(t81705), SITE(53425)); t81705; });
(void)({ const Value t81706 = TX(70); set(b_39042, NM(129), t81706, SITE(53426)); t81706; });
(void)({ const Value t81707 = b_39042; invoke(t81707, NM(132), SITE(53427), nullptr, uint32_t(0)); });
(void)({ const Value t81708 = get(d_39055, NM(28), SITE(53428)); ({ const Value t81709[] = {Value(function(w5680, "", 2, {b_39042, X_39037, Y_39049, ys2_39056}, 2))}; invoke(t81708, NM(12), SITE(53429), t81709, uint32_t(1)); }); });
(void)({ const Value t81710 = b_39042; invoke(t81710, NM(136), SITE(53430), nullptr, uint32_t(0)); });
(void)({ const Value t81711 = b_39042; ({ const Value t81712[] = {Value(array())}; invoke(t81711, NM(1093), SITE(53431), t81712, uint32_t(1)); }); });
return undefined;
}
// function 3348
Value w5799(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value p_39866 = c.fn->held_()[2]; const Value N8_39871 = c.fn->held_()[3];  const Value t83745 = listOf(c[0]); Value f3_39874 = element(t83745, 0.0); Value i_39875 = element(t83745, 1.0); Value d_39876 = element(t83745, 2.0); 
const Value t83746 = listOf(element(get(self, NM(1121), SITE(54633)), i_39875)); Value X_39877 = element(t83746, 0.0); Value y_39878 = element(t83746, 1.0); Value w_39879 = ({ const Value t83747[] = {Value((num(d_39876) * (130.0 - (80.0 * num(({ const Value t83748[] = {f3_39874, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83748, uint32_t(3)); }))))))}; call(clk2_39110, undefined, t83747, uint32_t(1)); });
(void)({ const Value t83749 = p_39866; ({ const Value t83750[] = {N8_39871, Value(2.0), add(X_39877, Value((std::cos(num(w_39879)) * 5.0))), add(y_39878, Value((std::sin(num(w_39879)) * 5.0))), add(X_39877, Value((std::cos(num(w_39879)) * 23.0))), add(y_39878, Value((std::sin(num(w_39879)) * 23.0)))}; invoke(t83749, NM(195), SITE(54634), t83750, uint32_t(6)); }); });
return undefined;
}
// live 3597
Value w5820(const Call& c) { (void)c; Value self = c.self;  const Value volt2_39118 = c.fn->held_()[0]; const Value oilT2_39114 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value water5_39115 = c.fn->held_()[3]; const Value fuel2_39116 = c.fn->held_()[4]; const Value clk2_39110 = c.fn->held_()[5]; const Value clamp50_39112 = c.fn->held_()[6]; const Value SANS3_39123 = c.fn->held_()[7]; const Value SOFT7_39127 = c.fn->held_()[8]; const Value U2_39121 = c.fn->held_()[9];  Value p_40024 = c[0]; Value S37_40025 = c[1]; Value D9_40026 = c[2]; Value v_40027 = c[3]; 
Value t_40028 = get(v_40027, NM(93), SITE(54844)); Value N8_40029 = TX(5283); Value hub2_40030 = TX(231);
(void)({ const Value t84114 = listed({({ const Value t84109[] = {t_40028}; call(volt2_39118, undefined, t84109, uint32_t(1)); }), ({ const Value t84110[] = {t_40028}; call(oilT2_39114, undefined, t84110, uint32_t(1)); }), ({ const Value t84111[] = {t_40028}; call(oilP2_39113, undefined, t84111, uint32_t(1)); }), ({ const Value t84112[] = {t_40028}; call(water5_39115, undefined, t84112, uint32_t(1)); }), ({ const Value t84113[] = {t_40028, D9_40026}; call(fuel2_39116, undefined, t84113, uint32_t(2)); })}); ({ const Value t84115[] = {Value(function(w5821, "", 2, {p_40024, clk2_39110, clamp50_39112, N8_40029, hub2_40030, self}, 2))}; invoke(t84114, NM(12), SITE(54845), t84115, uint32_t(1)); }); });
(void)({ const Value t84121 = listed({listed({TX(5092), ({ const Value t84116 = get(v_40027, NM(171), SITE(54846)); !truthy(t84116) ? t84116 : Value(!truthy(get(t_40028, NM(2178), SITE(54847)))); })}), listed({TX(5092), ({ const Value t84119 = ({ const Value t84117 = get(v_40027, NM(171), SITE(54848)); !truthy(t84117) ? t84117 : get(t_40028, NM(2178), SITE(54849)); }); !truthy(t84119) ? t84119 : Value(less(({ const Value t84118 = get(t_40028, NM(2419), SITE(54850)); truthy(t84118) ? t84118 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84120 = get(v_40027, NM(171), SITE(54851)); !truthy(t84120) ? t84120 : Value(!!truthy(get(t_40028, NM(2445), SITE(54852)))); })}), listed({TX(5092), Value(!!truthy(get(t_40028, NM(522), SITE(54853))))})}); ({ const Value t84122[] = {Value(function(w5822, "", 2, {p_40024}, 2))}; invoke(t84121, NM(12), SITE(54854), t84122, uint32_t(1)); }); });
(void)f5693(p_40024, get(v_40027, NM(867), SITE(54855)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84123 = p_40024; ({ const Value t84124[] = {get(v_40027, NM(57), SITE(54856)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t84125 = v_40027; ({ const Value t84126[] = {TX(5276), TX(5216)}; invoke(t84125, NM(196), SITE(54857), t84126, uint32_t(2)); }); }), ({ Obj* t84127 = object(2); copyInto(t84127, SANS3_39123); t84127->put(NM(2400), Value(14.0)); Value{t84127}; })}; invoke(t84123, NM(2430), SITE(54858), t84124, uint32_t(6)); }); });
for (Walk t84128(listed({listed({Value((-57.0)), ({ const Value t84130[] = {Value(((-125.0) + (250.0 * num(f5698(v_40027, f5694(D9_40026), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84130, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t84131 = p_40024; ({ const Value t84132[] = {S37_40025, get(v_40027, NM(28), SITE(54859))}; invoke(t84131, NM(1353), SITE(54860), t84132, uint32_t(2)); }); })})})); t84128.next();) { const Value t84129 = listOf(t84128.now()); Value X_40040 = element(t84129, 0.0); Value w_40041 = element(t84129, 1.0);
{
(void)({ const Value t84133 = p_40024; ({ const Value t84134[] = {X_40040, Value(14.0), w_40041, TX(4826), Value(48.0), Value(3.0), N8_40029, Value(0.0)}; invoke(t84133, NM(522), SITE(54861), t84134, uint32_t(8)); }); });
(void)({ const Value t84135 = p_40024; ({ const Value t84136[] = {X_40040, Value(14.0), Value(9.4), hub2_40030}; invoke(t84135, NM(207), SITE(54862), t84136, uint32_t(4)); }); });
(void)({ const Value t84137 = p_40024; ({ const Value t84138[] = {X_40040, Value(14.0), Value(9.4), Value(0.9), TX(5274)}; invoke(t84137, NM(306), SITE(54863), t84138, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4058
Value w5868(const Call& c) { (void)c;   const Value p_40349 = c.fn->held_()[0];  const Value t84837 = listOf(c[0]); Value c2_40361 = element(t84837, 0.0); Value on13_40362 = element(t84837, 1.0); Value i_40363 = c[1]; 
return ({ const Value t84838 = p_40349; ({ const Value t84839[] = {Value(((-29.0) + (num(i_40363) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_40362) ? c2_40361 : TX(5094))}; invoke(t84838, NM(204), SITE(55256), t84839, uint32_t(6)); }); });
}
// function 6636
Value w6062(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41417 = c.fn->held_()[0]; const Value S37_41415 = c.fn->held_()[1]; const Value p_41414 = c.fn->held_()[2];  Value i_41418 = c[0]; Value f3_41419 = c[1]; 
if (truthy(({ const Value t87784 = v_41417; ({ const Value t87785[] = {Value((num(f3_41419) * num(get(S37_41415, NM(252), SITE(57138)))))}; invoke(t87784, NM(180), SITE(57139), t87785, uint32_t(1)); }); }))) {
(void)({ const Value t87786 = self; ({ const Value t87787[] = {p_41414, f3_41419, (({ double t87788 = (num(f3_41419) * num(get(S37_41415, NM(252), SITE(57140)))); less(Value(t87788), get(S37_41415, NM(1067), SITE(57141)), 3); }) ? TX(5846) : TX(5847))}; invoke(t87786, NM(1564), SITE(57142), t87787, uint32_t(3)); }); });
}
return undefined;
}
// put5 7188
double f6116(Value i_41696, Value p2_41697, Value few_41691, bool on13_41686, Value all6_41685, Value x_41682, double y_41689) { 
if (truthy(({ const Value t88630 = few_41691; !truthy(t88630) ? t88630 : Value(!truthy(({ const bool t88629 = on13_41686; !t88629 ? Value(t88629) : ({ const Value t88628 = element(i_41696, 1.0); truthy(t88628) ? t88628 : all6_41685; }); }))); }))) {
return 0.0;
}
(void)({ const Value t88633 = (truthy(({ const bool t88632 = on13_41686; !t88632 ? Value(t88632) : ({ const Value t88631 = element(i_41696, 1.0); truthy(t88631) ? t88631 : all6_41685; }); })) ? element(i_41696, 2.0) : TX(5934)); set(x_41682, NM(49), t88633, SITE(57817)); t88633; });
(void)({ const Value t88634 = x_41682; ({ const Value t88635[] = {element(i_41696, 0.0), p2_41697, Value(y_41689)}; invoke(t88634, NM(53), SITE(57818), t88635, uint32_t(3)); }); });
return 1.0;
}
// function 9780
Value w6269(const Call& c) { (void)c;   const Value c2_42371 = c.fn->held_()[0];  const Value t90161 = listOf(c[0]); Value x_42453 = element(t90161, 0.0); Value y_42454 = element(t90161, 1.0); Value e_42455 = c[1]; 
return ({ const Value t90162 = c2_42371; const Value t90163 = element(t90162, (truthy(e_42455) ? TX(87) : TX(88))); ({ const Value t90164[] = {x_42453, y_42454}; call(t90163, t90162, t90164, uint32_t(2)); }); });
}
// peakcable 11409
Value w6391(const Call& c) { Globals& G = *now_; (void)c;     Value K_43172 = c[0]; Value i_43173 = c[1]; Value T4_43174 = c[2]; 
Value P14_43175 = f89(K_43172, T4_43174, made(SHAPE(171), {Value((less(({ const Value t91995 = T4_43174; ({ const Value t91996[] = {Value(1.0)}; invoke(t91995, NM(97), SITE(60104), t91996, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_43176 = (215.0 + (60.0 * num(({ const Value t91997 = T4_43174; ({ const Value t91998[] = {Value(2.0)}; invoke(t91997, NM(97), SITE(60105), t91998, uint32_t(1)); }); })))); double W6_43177 = 230.0; double peak3_43178 = 330.0; Value l_43181 = Value(array());
{ double a3_43195 = (peak3_43178 - W6_43177);
for (; (a3_43195 <= ((peak3_43178 + W6_43177) + 0.1)); (void)(a3_43195 = (a3_43195 + (W6_43177 / 20.0)))) {
(void)({ const Value t92000 = l_43181; ({ const Value t92001[] = {listed({Value(a3_43195), Value(f6393(a3_43195, peak3_43178, W6_43177, h4_43176, i_43173, K_43172, P14_43175))})}; invoke(t92000, NM(5), SITE(60106), t92001, uint32_t(1)); }); });
} }
Value foot7_43182 = Value(array());
{ double a3_43196 = (peak3_43178 + W6_43177);
for (; (a3_43196 >= ((peak3_43178 - W6_43177) - 0.1)); (void)(a3_43196 = (a3_43196 - (W6_43177 / 6.0)))) {
(void)({ const Value t92003 = foot7_43182; ({ const Value t92004[] = {listed({Value(a3_43196), Value((f6392(Value(a3_43196), K_43172, i_43173, P14_43175) - 2.0))})}; invoke(t92003, NM(5), SITE(60107), t92004, uint32_t(1)); }); });
} }
(void)({ const Value t92005 = P14_43175; ({ const Value t92006[] = {({ Arr* t92007 = array(2); spread(t92007, l_43181); spread(t92007, foot7_43182); Value{t92007}; }), ({ const Value t92008 = K_43172; ({ const Value t92009[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t92008, NM(245), SITE(60108), t92009, uint32_t(2)); }); })}; invoke(t92005, NM(203), SITE(60109), t92006, uint32_t(2)); }); });
(void)({ const Value t92010 = P14_43175; ({ const Value t92011[] = {({ Arr* t92012 = array(5); t92012->push(listed({Value(peak3_43178), Value(f6393(peak3_43178, peak3_43178, W6_43177, h4_43176, i_43173, K_43172, P14_43175))})); spread(t92012, ({ const Value t92013 = l_43181; ({ const Value t92014[] = {Value(function(w6394, "", 1, {Value(peak3_43178)}, 2))}; invoke(t92013, NM(4), SITE(60110), t92014, uint32_t(1)); }); })); t92012->push(listed({Value((peak3_43178 + W6_43177)), Value((f6392(Value((peak3_43178 + W6_43177)), K_43172, i_43173, P14_43175) - 1.0))})); t92012->push(listed({Value((peak3_43178 + 60.0)), Value((f6392(Value((peak3_43178 + 60.0)), K_43172, i_43173, P14_43175) - 1.0))})); t92012->push(listed({Value((peak3_43178 + 26.0)), Value((h4_43176 * 0.5))})); Value{t92012}; }), Value(0.16)}; invoke(t92010, NM(210), SITE(60111), t92011, uint32_t(2)); }); });
Value v_43183 = Value(array());
{ double e_43198 = 0.0;
for (; (e_43198 < 16.0); (e_43198 = (e_43198 + 1.0))) {
{
double a3_43199 = (peak3_43178 + (((num(({ const Value t92016 = T4_43174; ({ const Value t92017[] = {Value(3.0), Value(e_43198)}; invoke(t92016, NM(97), SITE(60112), t92017, uint32_t(2)); }); })) - 0.5) * W6_43177) * 1.5)); double b_43200 = ({ double t92020 = f6393(a3_43199, peak3_43178, W6_43177, h4_43176, i_43173, K_43172, P14_43175); (t92020 * (0.35 + (0.6 * num(({ const Value t92018 = T4_43174; ({ const Value t92019[] = {Value(4.0), Value(e_43198)}; invoke(t92018, NM(97), SITE(60113), t92019, uint32_t(2)); }); }))))); });
if ((b_43200 > (f6392(Value(a3_43199), K_43172, i_43173, P14_43175) + 20.0))) {
(void)({ const Value t92021 = v_43183; ({ const Value t92022[] = {listed({listed({Value(a3_43199), Value(b_43200)}), listed({Value((a3_43199 + 2.0)), Value((b_43200 - 9.0))}), listed({Value((a3_43199 + (6.0 * (num(({ const Value t92023 = T4_43174; ({ const Value t92024[] = {Value(5.0), Value(e_43198)}; invoke(t92023, NM(97), SITE(60114), t92024, uint32_t(2)); }); })) - 0.3)))), Value((b_43200 - 20.0))})})}; invoke(t92021, NM(5), SITE(60115), t92022, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t92025 = P14_43175; ({ const Value t92026[] = {v_43183, ({ const Value t92027 = K_43172; ({ const Value t92028[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t92027, NM(188), SITE(60116), t92028, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P14_43175, NM(191), SITE(60117))))))}; invoke(t92025, NM(205), SITE(60118), t92026, uint32_t(3)); }); });
if (less(get(K_43172, NM(300), SITE(60119)), Value(0.3), 1)) {
(void)({ const Value t92029[] = {K_43172, P14_43175, ({ const Value t92030 = l_43181; ({ const Value t92031[] = {Value(function(w6395, "", 1, {K_43172, i_43173, P14_43175}, 2))}; invoke(t92030, NM(4), SITE(60120), t92031, uint32_t(1)); }); }), Value(function(w6396, "", 1, {T4_43174, K_43172, i_43173, P14_43175}, 2))}; call(G.cap_422, undefined, t92029, uint32_t(4)); });
}
{ double e_43203 = 0.0;
for (; (e_43203 < 22.0); (e_43203 = (e_43203 + 1.0))) {
{
double a3_43204 = ((peak3_43178 - W6_43177) + (((2.0 * W6_43177) * ({ double t92035 = e_43203; (t92035 + (0.8 * num(({ const Value t92033 = T4_43174; ({ const Value t92034[] = {Value(6.0), Value(e_43203)}; invoke(t92033, NM(97), SITE(60121), t92034, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t92036 = P14_43175; ({ const Value t92037[] = {Value(a3_43204), Value(({ double t92042 = (f6392(Value(a3_43204), K_43172, i_43173, P14_43175) - 0.5); (t92042 + ({ double t92041 = (({ double t92038 = f6393(a3_43204, peak3_43178, W6_43177, h4_43176, i_43173, K_43172, P14_43175); (t92038 - f6392(Value(a3_43204), K_43172, i_43173, P14_43175)); }) * 0.12); (t92041 * num(({ const Value t92039 = T4_43174; ({ const Value t92040[] = {Value(7.0), Value(e_43203)}; invoke(t92039, NM(97), SITE(60122), t92040, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t92043 = T4_43174; ({ const Value t92044[] = {Value(8.0), Value(e_43203)}; invoke(t92043, NM(97), SITE(60123), t92044, uint32_t(2)); }); }))))), TX(90), Value(e_43203)}; invoke(t92036, NM(221), SITE(60124), t92037, uint32_t(5)); }); });
}
} }
double mast4_43184 = 178.0; double top2_43185 = (h4_43176 - 1.0); Value a0_43186 = listed({Value(6.0), Value(8.0)}); Value a1_43187 = listed({Value(mast4_43184), Value((f6393(mast4_43184, peak3_43178, W6_43177, h4_43176, i_43173, K_43172, P14_43175) + 26.0))}); Value a2_43188 = listed({Value((peak3_43178 - 10.0)), Value((top2_43185 + 6.0))});
(void)({ const Value t92045 = P14_43175; ({ const Value t92046[] = {Value((peak3_43178 - 14.0)), Value((h4_43176 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t92045, NM(204), SITE(60125), t92046, uint32_t(5)); }); });
(void)({ const Value t92047 = P14_43175; ({ const Value t92048[] = {listed({listed({Value((peak3_43178 - 16.0)), Value((h4_43176 + 2.0))}), listed({Value((peak3_43178 - 14.0)), Value((h4_43176 + 7.0))}), listed({Value((peak3_43178 + 14.0)), Value((h4_43176 + 4.5))}), listed({Value((peak3_43178 + 17.0)), Value((h4_43176 + 1.5))})}), ({ const Value t92049 = P14_43175; ({ const Value t92050[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t92049, NM(209), SITE(60126), t92050, uint32_t(1)); }); })}; invoke(t92047, NM(203), SITE(60127), t92048, uint32_t(2)); }); });
(void)({ const Value t92051 = P14_43175; ({ const Value t92052[] = {Value((peak3_43178 - 10.0)), Value((h4_43176 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_43173, NM(72), SITE(60128)), made(SHAPE(408), {Value(1.0)})}; invoke(t92051, NM(214), SITE(60129), t92052, uint32_t(10)); }); });
(void)({ const Value t92053 = P14_43175; ({ const Value t92054[] = {listed({listed({Value((mast4_43184 - 4.0)), Value((f6393(mast4_43184, peak3_43178, W6_43177, h4_43176, i_43173, K_43172, P14_43175) - 4.0))}), listed({Value((mast4_43184 - 1.2)), element(a1_43187, 1.0)}), listed({Value((mast4_43184 + 1.2)), element(a1_43187, 1.0)}), listed({Value((mast4_43184 + 4.0)), Value((f6393(mast4_43184, peak3_43178, W6_43177, h4_43176, i_43173, K_43172, P14_43175) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t92053, NM(203), SITE(60130), t92054, uint32_t(2)); }); });
(void)({ const Value t92055 = P14_43175; ({ const Value t92056[] = {listed({listed({listed({Value((mast4_43184 - 5.0)), element(a1_43187, 1.0)}), listed({Value((mast4_43184 + 5.0)), element(a1_43187, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P14_43175, NM(191), SITE(60131))))))}; invoke(t92055, NM(205), SITE(60132), t92056, uint32_t(3)); }); });
for (Walk t92057(listed({Value(0.0), Value(2.4)})); t92057.next();) { Value o_43210 = t92057.now();
{
Value q2_43211 = Value(array());
{ double e_43212 = 0.0;
for (; (e_43212 <= 26.0); (e_43212 = (e_43212 + 1.0))) {
{
const Value t92059 = listOf(f6398((e_43212 / 26.0), a0_43186, a1_43187, a2_43188)); Value a3_43213 = element(t92059, 0.0); Value b_43214 = element(t92059, 1.0);
(void)({ const Value t92060 = q2_43211; ({ const Value t92061[] = {listed({a3_43213, Value((num(b_43214) - num(o_43210)))})}; invoke(t92060, NM(5), SITE(60133), t92061, uint32_t(1)); }); });
}
} }
(void)({ const Value t92062 = P14_43175; ({ const Value t92063[] = {listed({q2_43211}), get(P14_43175, NM(196), SITE(60134)), Value(0.7)}; invoke(t92062, NM(205), SITE(60135), t92063, uint32_t(3)); }); });
}
}
double u_43191 = ((1.0 - std::cos(num(({ double t92064 = (num(get(K_43172, NM(94), SITE(60136))) / 42.0); add(Value(t92064), get(i_43173, NM(72), SITE(60137))); })))) / 2.0);
if (less(get(get(K_43172, NM(190), SITE(60138)), NM(321), SITE(60139)), Value((-5.0)), 1)) {
for (Walk t92065(listed({listed({Value(u_43191), Value(0.0)}), listed({Value((1.0 - u_43191)), Value(2.4)})})); t92065.next();) { const Value t92066 = listOf(t92065.now()); Value q2_43215 = element(t92066, 0.0); Value o_43216 = element(t92066, 1.0);
{
const Value t92067 = listOf(f6398((0.03 + (0.94 * num(q2_43215))), a0_43186, a1_43187, a2_43188)); Value a3_43217 = element(t92067, 0.0); Value b_43218 = element(t92067, 1.0); double s2_43219 = Jmax(1.0, (1.5 / num(get(P14_43175, NM(191), SITE(60140)))));
(void)({ const Value t92068 = P14_43175; ({ const Value t92069[] = {listed({listed({listed({a3_43217, Value((num(b_43218) - num(o_43216)))}), listed({a3_43217, Value(((num(b_43218) - num(o_43216)) - (3.4 * s2_43219)))})})}), get(P14_43175, NM(196), SITE(60141)), Value(0.8)}; invoke(t92068, NM(205), SITE(60142), t92069, uint32_t(3)); }); });
(void)({ const Value t92070 = P14_43175; ({ const Value t92071[] = {Value((num(a3_43217) - (3.0 * s2_43219))), Value(((num(b_43218) - num(o_43216)) - (6.4 * s2_43219))), Value((6.0 * s2_43219)), Value((3.2 * s2_43219)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t92070, NM(204), SITE(60143), t92071, uint32_t(5)); }); });
(void)({ Value t92074 = get(P14_43175, NM(99), SITE(60144)); ({ const Value t92073 = ({ const Value t92072[] = {K_43172, Value(0.8)}; call(G.css__423, undefined, t92072, uint32_t(2)); }); set(t92074, NM(49), t92073, SITE(60145)); t92073; }); });
(void)({ const Value t92075 = get(P14_43175, NM(99), SITE(60146)); ({ const Value t92076[] = {Value(({ Value t92081 = ({ const Value t92077 = P14_43175; ({ const Value t92078[] = {Value((num(a3_43217) - (2.5 * s2_43219)))}; invoke(t92077, NM(76), SITE(60147), t92078, uint32_t(1)); }); }); Jmin(num(t92081), num(({ const Value t92079 = P14_43175; ({ const Value t92080[] = {add(a3_43217, Value((2.5 * s2_43219)))}; invoke(t92079, NM(76), SITE(60148), t92080, uint32_t(1)); }); }))); })), ({ const Value t92082 = P14_43175; ({ const Value t92083[] = {Value(((num(b_43218) - num(o_43216)) - (3.7 * s2_43219)))}; invoke(t92082, NM(198), SITE(60149), t92083, uint32_t(1)); }); }), Value(((5.0 * s2_43219) * num(get(P14_43175, NM(191), SITE(60150))))), Value(((1.3 * s2_43219) * num(get(P14_43175, NM(191), SITE(60151)))))}; invoke(t92075, NM(235), SITE(60152), t92076, uint32_t(4)); }); });
}
}
}
(void)({ const Value t92084 = P14_43175; ({ const Value t92085[] = {Value((-20.0)), Value((f6392(Value((-20.0)), K_43172, i_43173, P14_43175) - 2.0)), Value(28.0), Value((11.0 - f6392(Value((-20.0)), K_43172, i_43173, P14_43175))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t92084, NM(204), SITE(60153), t92085, uint32_t(5)); }); });
(void)({ const Value t92086 = P14_43175; ({ const Value t92087[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t92088 = P14_43175; ({ const Value t92089[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t92088, NM(209), SITE(60154), t92089, uint32_t(1)); }); })}; invoke(t92086, NM(203), SITE(60155), t92087, uint32_t(2)); }); });
(void)({ const Value t92090 = P14_43175; ({ const Value t92091[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_43173, NM(72), SITE(60156)), Value(1.0)), made(SHAPE(408), {Value(1.0)})}; invoke(t92090, NM(214), SITE(60157), t92091, uint32_t(10)); }); });
(void)({ const Value t92092 = P14_43175; ({ const Value t92093[] = {Value(3.4), Value((f6392(Value(4.0), K_43172, i_43173, P14_43175) - 1.0)), Value(2.0), Value((3.0 - (f6392(Value(4.0), K_43172, i_43173, P14_43175) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t92092, NM(204), SITE(60158), t92093, uint32_t(5)); }); });
return undefined;
}
// function 13977
Value w6554(const Call& c) { Globals& G = *now_; (void)c;     Value K_44491 = c[0]; Value i_44492 = c[1]; Value T4_44493 = c[2]; 
Value P14_44494 = f89(K_44491, T4_44493, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t96189 = T4_44493; ({ const Value t96190[] = {Value(1.0)}; invoke(t96189, NM(97), SITE(62925), t96190, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_44495 = (less(({ const Value t96191 = T4_44493; ({ const Value t96192[] = {Value(2.0)}; invoke(t96191, NM(97), SITE(62926), t96192, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_264 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t96193(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t96195 = T4_44493; ({ const Value t96196[] = {Value(3.0)}; invoke(t96195, NM(97), SITE(62927), t96196, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t96197 = T4_44493; ({ const Value t96198[] = {Value(4.0)}; invoke(t96197, NM(97), SITE(62928), t96198, uint32_t(1)); }); }))))), Value(5.6)})})); t96193.next();) { const Value t96194 = listOf(t96193.now()); Value a2_44496 = element(t96194, 0.0); Value h4_44497 = element(t96194, 1.0); Value w_44498 = element(t96194, 2.0);
{
(void)({ const Value t96199 = P14_44494; ({ const Value t96200[] = {Value((num(a2_44496) - (num(w_44498) / 2.0))), Value(0.0), w_44498, h4_44497, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_44498) * 0.62))}; invoke(t96199, NM(215), SITE(62929), t96200, uint32_t(6)); }); });
(void)({ const Value t96201 = P14_44494; ({ const Value t96202[] = {Value((num(a2_44496) - (num(w_44498) * 0.33))), Value((num(h4_44497) - 3.0)), Value((num(w_44498) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t96201, NM(204), SITE(62930), t96202, uint32_t(6)); }); });
(void)({ const Value t96203 = P14_44494; ({ const Value t96204[] = {a2_44496, add(h4_44497, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t96203, NM(217), SITE(62931), t96204, uint32_t(6)); }); });
}
}
(void)({ const Value t96205 = P14_44494; ({ const Value t96206[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t96207 = T4_44493; ({ const Value t96208[] = {Value(4.0)}; invoke(t96207, NM(97), SITE(62932), t96208, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t96205, NM(220), SITE(62933), t96206, uint32_t(7)); }); });
for (Walk t96209(listed({Value(30.0), Value(38.0)})); t96209.next();) { Value a2_44499 = t96209.now();
{
(void)({ const Value t96210 = P14_44494; ({ const Value t96211[] = {a2_44499, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t96210, NM(215), SITE(62934), t96211, uint32_t(5)); }); });
(void)({ const Value t96212 = P14_44494; ({ const Value t96213[] = {add(a2_44499, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t96212, NM(208), SITE(62935), t96213, uint32_t(5)); }); });
}
}
{ double e_44500 = 0.0;
for (; (e_44500 < 6.0); (e_44500 = (e_44500 + 1.0))) {
{
double a2_44501 = ((-62.0) + (e_44500 * 11.4));
(void)({ const Value t96215 = P14_44494; ({ const Value t96216[] = {listed({listed({Value(a2_44501), Value(9.6)}), listed({Value(a2_44501), Value(15.0)}), listed({Value((a2_44501 + 11.4)), Value(9.6)})}), ({ const Value t96217 = P14_44494; ({ const Value t96218[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t96217, NM(209), SITE(62936), t96218, uint32_t(1)); }); })}; invoke(t96215, NM(203), SITE(62937), t96216, uint32_t(2)); }); });
(void)({ const Value t96219 = P14_44494; ({ const Value t96220[] = {Value((a2_44501 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t96219, NM(204), SITE(62938), t96220, uint32_t(6)); }); });
}
} }
(void)({ const Value t96221 = P14_44494; ({ const Value t96222[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall4_44495}; invoke(t96221, NM(204), SITE(62939), t96222, uint32_t(5)); }); });
(void)({ const Value t96223 = P14_44494; ({ const Value t96224[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_44492, NM(72), SITE(62940)), made(SHAPE(1110), {Value(0.95)})}; invoke(t96223, NM(214), SITE(62941), t96224, uint32_t(10)); }); });
(void)({ const Value t96225 = P14_44494; ({ const Value t96226[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t96225, NM(204), SITE(62942), t96226, uint32_t(5)); }); });
(void)({ const Value t96227 = P14_44494; ({ const Value t96228[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall4_44495}; invoke(t96227, NM(204), SITE(62943), t96228, uint32_t(5)); }); });
(void)({ const Value t96229 = P14_44494; ({ const Value t96230[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t96229, NM(204), SITE(62944), t96230, uint32_t(5)); }); });
(void)({ const Value t96231 = P14_44494; ({ const Value t96232[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_44492, NM(72), SITE(62945)), Value(2.0))}; invoke(t96231, NM(214), SITE(62946), t96232, uint32_t(9)); }); });
(void)({ const Value t96233 = P14_44494; ({ const Value t96234[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T4_44493, NM(191), SITE(62947))))))}; invoke(t96233, NM(205), SITE(62948), t96234, uint32_t(3)); }); });
(void)({ const Value t96235 = P14_44494; ({ const Value t96236[] = {({ const Value t96237 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t96238[] = {Value(function(w6555, "", 1, {}, 2))}; invoke(t96237, NM(41), SITE(62949), t96238, uint32_t(1)); }); }), get(P14_44494, NM(196), SITE(62950)), Value(0.6)}; invoke(t96235, NM(205), SITE(62951), t96236, uint32_t(3)); }); });
for (Walk t96239(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t96239.next();) { Value a2_44503 = t96239.now();
(void)({ const Value t96240 = P14_44494; ({ const Value t96241[] = {a2_44503, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t96240, NM(217), SITE(62952), t96241, uint32_t(5)); }); });
}
return undefined;
}
// species 15167
Value w6657(const Call& c) { (void)c;     Value r_44996 = c[0]; 
return (less(r_44996, Value(0.5), 0) ? listed({TX(70), Value(9.0), Value(18.0)}) : (less(r_44996, Value(0.72), 0) ? listed({TX(92), Value(11.0), Value(19.0)}) : (less(r_44996, Value(0.86), 0) ? listed({TX(6070), Value(9.0), Value(15.0)}) : listed({TX(77), Value(1.5), Value(3.5)}))));
}
// quayanglers 15457
Value w6679(const Call& c) { Globals& G = *now_; (void)c;     Value K_45094 = c[0]; Value q2_45095 = c[1]; Value T4_45096 = c[2]; 
Value P14_45097 = f89(K_45094, T4_45096, undefined); Value R3_45098 = ({ const Value t97433 = get(({ Value t97431 = get(K_45094, NM(344), SITE(63683)); element(t97431, get(K_45094, NM(345), SITE(63684))); }), NM(394), SITE(63685)); truthy(t97433) ? t97433 : get(({ Value t97432 = get(K_45094, NM(344), SITE(63686)); element(t97432, get(K_45094, NM(347), SITE(63687))); }), NM(394), SITE(63688)); });
if (((!truthy(({ const Value t97434[] = {K_45094}; call(G.out_496, undefined, t97434, uint32_t(1)); })) || !truthy(R3_45098)) || ({ Value t97437 = ({ const Value t97435 = get(K_45094, NM(62), SITE(63689)); ({ const Value t97436[] = {get(q2_45095, NM(81), SITE(63690)), Value(100.0)}; invoke(t97435, NM(6), SITE(63691), t97436, uint32_t(2)); }); }); less(t97437, add(get(R3_45098, NM(395), SITE(63692)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_45100 = 0.0;
for (; (e_45100 < 3.0); (e_45100 = (e_45100 + 1.0))) {
{
double a2_45101 = ((e_45100 - 1.0) * 4.4);
(void)({ const Value t97439[] = {K_45094, q2_45095, Value(a2_45101), made(SHAPE(1165), {(truthy(double(i32(e_45100) & i32(1.0))) ? TX(638) : TX(847)), TX(235), Value((-1.0)), Value((1.0 + double(i32(e_45100) & i32(1.0)))), ({ Value t97440 = listed({TX(363), TX(6085), TX(1039)}); element(t97440, e_45100); })}), Value(e_45100)}; call(G.one2_498, undefined, t97439, uint32_t(5)); });
(void)({ const Value t97441 = P14_45097; ({ const Value t97442[] = {listed({listed({listed({Value((a2_45101 - 0.4)), Value(0.9)}), listed({Value((a2_45101 - 2.4)), Value(3.1)}), listed({Value((a2_45101 - 3.6)), Value(3.4)})})}), get(P14_45097, NM(196), SITE(63693)), Value(0.9)}; invoke(t97441, NM(205), SITE(63694), t97442, uint32_t(3)); }); });
(void)({ const Value t97443 = P14_45097; ({ const Value t97444[] = {Value((a2_45101 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t97443, NM(204), SITE(63695), t97444, uint32_t(5)); }); });
}
} }
const Value t97445 = K_45094; needObject(t97445); Value c2_45099 = get(t97445, NM(99), SITE(63696));
(void)({ const Value t97446 = c2_45099; invoke(t97446, NM(132), SITE(63697), nullptr, uint32_t(0)); });
{ double e_45102 = 0.0;
for (; (e_45102 < 4.0); (e_45102 = (e_45102 + 1.0))) {
(void)({ const Value t97448 = K_45094; ({ const Value t97449[] = {c2_45099, ({ const Value t97450 = P14_45097; ({ const Value t97451[] = {Value((std::sin(({ double t97452 = (num(get(K_45094, NM(94), SITE(63698))) * 0.5); (t97452 + (e_45102 * 2.0)); })) * 6.0))}; invoke(t97450, NM(76), SITE(63699), t97451, uint32_t(1)); }); }), ({ const Value t97453 = P14_45097; ({ const Value t97454[] = {Value((6.0 + (1.5 * std::sin(({ double t97455 = (num(get(K_45094, NM(94), SITE(63700))) * 0.8); (t97455 + e_45102); })))))}; invoke(t97453, NM(198), SITE(63701), t97454, uint32_t(1)); }); }), Value((0.55 * num(get(P14_45097, NM(191), SITE(63702))))), Value(({ double t97456 = (num(get(K_45094, NM(94), SITE(63703))) * 19.0); (t97456 + e_45102); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t97448, NM(1450), SITE(63704), t97449, uint32_t(8)); }); });
} }
(void)({ const Value t97457 = get(T4_45096, NM(196), SITE(63705)); set(c2_45099, NM(131), t97457, SITE(63706)); t97457; });
(void)({ const double t97458 = 1.1; set(c2_45099, NM(135), Value(t97458), SITE(63707)); t97458; });
(void)({ const Value t97459 = c2_45099; invoke(t97459, NM(136), SITE(63708), nullptr, uint32_t(0)); });
return undefined;
}
// beergarden 15598
Value w6690(const Call& c) { Globals& G = *now_; (void)c;     Value K_45169 = c[0]; Value q2_45170 = c[1]; Value T4_45171 = c[2]; 
Value P14_45172 = f89(K_45169, T4_45171, undefined);
(void)({ const Value t97651 = P14_45172; ({ const Value t97652[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(70), Value(2.0)}; invoke(t97651, NM(221), SITE(63833), t97652, uint32_t(5)); }); });
(void)({ const Value t97653 = P14_45172; ({ const Value t97654[] = {Value(9.4), Value(0.0), Value(10.5), TX(70), Value(4.0)}; invoke(t97653, NM(221), SITE(63834), t97654, uint32_t(5)); }); });
{ double e_45173 = 0.0;
for (; (e_45173 < 4.0); (e_45173 = (e_45173 + 1.0))) {
(void)({ const Value t97656[] = {P14_45172, Value(((-6.6) + (e_45173 * 3.6))), Value(2.2)}; call(G.table_502, undefined, t97656, uint32_t(3)); });
} }
if ((!truthy(({ const Value t97657[] = {K_45169}; call(G.warm2_497, undefined, t97657, uint32_t(1)); })) || less(get(get(K_45169, NM(91), SITE(63835)), NM(69), SITE(63836)), Value(0.2), 1))) {
return undefined;
}
for (Walk t97658(listed({Value((-3.6)), Value(3.6)})); t97658.next();) { Value a2_45174 = t97658.now();
(void)({ const Value t97659[] = {P14_45172, a2_45174, Value(2.9), Value(1.7), ({ Value t97660 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t97660, (less(a2_45174, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_501, undefined, t97659, uint32_t(5)); });
}
if (less(get(get(K_45169, NM(190), SITE(63837)), NM(321), SITE(63838)), Value((-9.0)), 1)) {
{
{ double e_45176 = 0.0;
for (; (e_45176 < 8.0); (e_45176 = (e_45176 + 1.0))) {
if (less(({ const Value t97662 = T4_45171; ({ const Value t97663[] = {Value((e_45176 + 3.0))}; invoke(t97662, NM(97), SITE(63839), t97663, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t97664[] = {K_45169, q2_45170, Value(((-7.0) + (e_45176 * 1.85))), made(SHAPE(1168), {TX(847), Value((truthy(double(i32(e_45176) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_45176, 3.0) == 0.0) ? TX(606) : ({ 0.0; undefined; })), Value(((e_45176 == 4.0) ? 2.0 : 0.0)), TX(6096)}), Value(e_45176)}; call(G.one2_498, undefined, t97664, uint32_t(5)); });
}
} }
Value g_45175 = ({ const Value t97665[] = {K_45169, Value(6.0), Value(0.9), ({ const Value t97666 = T4_45171; ({ const Value t97667[] = {Value(1.0)}; invoke(t97666, NM(97), SITE(63840), t97667, uint32_t(1)); }); })}; call(G.toFro_269, undefined, t97665, uint32_t(4)); });
(void)({ const Value t97668 = K_45169; ({ const Value t97669[] = {({ Value t97670 = get(q2_45170, NM(81), SITE(63841)); add(t97670, get(g_45175, NM(0), SITE(63842))); }), get(q2_45170, NM(74), SITE(63843)), made(SHAPE(1169), {TX(338), TX(6097), TX(72), TX(606), Value((num(get(g_45175, NM(1204), SITE(63844))) * 4.4)), get(g_45175, NM(85), SITE(63845))})}; invoke(t97668, NM(96), SITE(63846), t97669, uint32_t(3)); }); });
{ double e_45177 = 0.0;
for (; (e_45177 < 4.0); (e_45177 = (e_45177 + 1.0))) {
(void)({ const Value t97672 = P14_45172; ({ const Value t97673[] = {Value(((-6.0) + (e_45177 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t97672, NM(208), SITE(63847), t97673, uint32_t(6)); }); });
} }
}
}
{ double e_45178 = 0.0;
for (; (e_45178 <= 16.0); (e_45178 = (e_45178 + 1.0))) {
(void)({ const Value t97675 = P14_45172; ({ const Value t97676[] = {Value(((-8.0) + e_45178)), Value((3.7 + (0.5 * std::cos((e_45178 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t97675, NM(217), SITE(63848), t97676, uint32_t(6)); }); });
} }
return undefined;
}
// flowerfield 15967
Value w6722(const Call& c) { Globals& G = *now_; (void)c;     Value K_45393 = c[0]; Value q2_45394 = c[1]; Value T4_45395 = c[2]; 
Value doy_45396 = ({ const Value t98276[] = {K_45393}; call(G.doyOf_270, undefined, t98276, uint32_t(1)); }); Value P14_45397 = f89(K_45393, T4_45395, undefined);
if ((less(doy_45396, Value(334.0), 1) && less(doy_45396, Value(359.0), 0))) {
{
(void)({ const Value t98277 = P14_45397; ({ const Value t98278[] = {({ Arr* t98279 = array(2); t98279->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t98279, ({ const Value t98280 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t98281[] = {Value(function(w6723, "", 1, {}, 2))}; invoke(t98280, NM(41), SITE(64241), t98281, uint32_t(1)); }); })); Value{t98279}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t98277, NM(205), SITE(64242), t98278, uint32_t(3)); }); });
{ double e_45400 = 0.0;
for (; (e_45400 < 11.0); (e_45400 = (e_45400 + 1.0))) {
(void)({ const Value t98283 = P14_45397; ({ const Value t98284[] = {Value(((-6.4) + (e_45400 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t98285 = T4_45395; ({ const Value t98286[] = {Value(e_45400)}; invoke(t98285, NM(97), SITE(64243), t98286, uint32_t(1)); }); }))))), TX(90), Value(e_45400)}; invoke(t98283, NM(221), SITE(64244), t98284, uint32_t(5)); }); });
} }
(void)({ const Value t98287 = P14_45397; ({ const Value t98288[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t98287, NM(204), SITE(64245), t98288, uint32_t(5)); }); });
(void)({ const Value t98289 = P14_45397; ({ const Value t98290[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t98291 = global(NM(126), SITE(64246)); ({ const Value t98292[] = {made(SHAPE(9), {Value(25.0)}), Value(function(w6724, "", 2, {}, 2))}; invoke(t98291, NM(127), SITE(64247), t98292, uint32_t(2)); }); })}), get(P14_45397, NM(196), SITE(64248)), Value(0.9)}; invoke(t98289, NM(205), SITE(64249), t98290, uint32_t(3)); }); });
(void)({ const Value t98293 = P14_45397; ({ const Value t98294[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t98293, NM(204), SITE(64250), t98294, uint32_t(5)); }); });
(void)({ const Value t98295 = P14_45397; ({ const Value t98296[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P14_45397, NM(196), SITE(64251)), Value(1.0)}; invoke(t98295, NM(205), SITE(64252), t98296, uint32_t(3)); }); });
(void)({ const Value t98297 = P14_45397; ({ const Value t98298[] = {TX(6114), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t98297, NM(60), SITE(64253), t98298, uint32_t(5)); }); });
{ double e_45403 = 0.0;
for (; (e_45403 <= 12.0); (e_45403 = (e_45403 + 1.0))) {
(void)({ const Value t98300 = P14_45397; ({ const Value t98301[] = {Value(((-7.0) + ((e_45403 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_45403 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t98300, NM(217), SITE(64254), t98301, uint32_t(6)); }); });
} }
(void)({ const Value t98302[] = {K_45393, q2_45394, Value(1.0), made(SHAPE(1174), {Value(3.0), TX(224), Value((-1.0))})}; call(G.one2_498, undefined, t98302, uint32_t(4)); });
(void)({ const Value t98303[] = {K_45393, q2_45394, Value(3.4), made(SHAPE(1175), {Value(3.0), TX(6087), TX(608), Value(1.0)}), Value(1.0)}; call(G.one2_498, undefined, t98303, uint32_t(5)); });
(void)({ const Value t98304 = K_45393; ({ const Value t98305[] = {Value((num(get(q2_45394, NM(81), SITE(64255))) - 1.0)), get(q2_45394, NM(74), SITE(64256)), ({ const Value t98306[] = {K_45393, add(get(q2_45394, NM(78), SITE(64257)), Value(2.0)), made(SHAPE(1176), {TX(940), Value(3.0), TX(6088)})}; call(G.kids_271, undefined, t98306, uint32_t(3)); })}; invoke(t98304, NM(96), SITE(64258), t98305, uint32_t(3)); }); });
return undefined;
}
}
double on13_45398 = ({ Value t98309 = ({ const Value t98307[] = {doy_45396, Value(176.0), Value(200.0)}; call(G.ease_28, undefined, t98307, uint32_t(3)); }); (num(t98309) * (1.0 - num(({ const Value t98308[] = {doy_45396, Value(276.0), Value(296.0)}; call(G.ease_28, undefined, t98308, uint32_t(3)); })))); });
(void)({ const Value t98310 = P14_45397; ({ const Value t98311[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t98310, NM(204), SITE(64259), t98311, uint32_t(5)); }); });
(void)({ const Value t98312 = P14_45397; ({ const Value t98313[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P14_45397, NM(196), SITE(64260)), Value(1.1)}; invoke(t98312, NM(205), SITE(64261), t98313, uint32_t(3)); }); });
(void)({ const Value t98314 = P14_45397; ({ const Value t98315[] = {TX(134), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t98314, NM(60), SITE(64262), t98315, uint32_t(5)); }); });
if ((on13_45398 > 0.1)) {
{ double e_45404 = 0.0;
for (; (e_45404 < 26.0); (e_45404 = (e_45404 + 1.0))) {
{
double a2_45405 = ((-2.4) + (e_45404 * 0.42)); double h4_45406 = ((1.1 + (0.7 * num(({ const Value t98317 = T4_45395; ({ const Value t98318[] = {Value(e_45404)}; invoke(t98317, NM(97), SITE(64263), t98318, uint32_t(1)); }); })))) * on13_45398);
(void)({ const Value t98319 = P14_45397; ({ const Value t98320[] = {listed({listed({listed({Value(a2_45405), Value(0.0)}), listed({Value(a2_45405), Value(h4_45406)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t98319, NM(205), SITE(64264), t98320, uint32_t(3)); }); });
(void)({ const Value t98321 = P14_45397; ({ const Value t98322[] = {Value(a2_45405), Value(h4_45406), Value(0.24), ({ Value t98323 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t98323, double(i32(e_45404) & i32(3.0))); }), Value(false)}; invoke(t98321, NM(207), SITE(64265), t98322, uint32_t(5)); }); });
if (!truthy(double(i32(e_45404) & i32(2.0)))) {
(void)({ const Value t98324 = P14_45397; ({ const Value t98325[] = {Value(a2_45405), Value(h4_45406), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t98324, NM(207), SITE(64266), t98325, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t98327 = (on13_45398 > 0.5); !t98327 ? Value(t98327) : ({ const Value t98326[] = {K_45393}; call(G.out_496, undefined, t98326, uint32_t(1)); }); }))) {
(void)({ const Value t98328[] = {K_45393, q2_45394, Value(3.0), made(SHAPE(1176), {TX(608), Value(2.0), TX(6115)})}; call(G.one2_498, undefined, t98328, uint32_t(4)); });
}
return undefined;
}
// warm3 18637
Value w6834(const Call& c) { (void)c;     Value n3_45779 = c[0]; 
return Value(!truthy(get(n3_45779, NM(300), SITE(64908))));
}
// put5 18952
Value f6858(Value k_45901, Value x_45902, Value prep_45903, Value T4_45877, double dir_45889, Value moto2_45885, Value st4_45876, Value L2_45894, Value V3_45888) { 
Value o_45904 = ({ const Value t99573 = T4_45877; ({ const Value t99574[] = {x_45902, Value(dir_45889), ({ const Value t99575 = get(T4_45877, NM(32), SITE(65277)); ({ const Value t99576[] = {x_45902, Value(0.0)}; invoke(t99575, NM(6), SITE(65278), t99576, uint32_t(2)); }); }), Value((truthy(moto2_45885) ? 1.0 : 0.0)), get(st4_45876, NM(1365), SITE(65279)), listed({k_45901, Value(1.0), Value(1.0)}), Value(function(w6859, "", 1, {prep_45903, L2_45894, V3_45888, moto2_45885}, 2))}; invoke(t99573, NM(432), SITE(65280), t99574, uint32_t(7)); }); });
if (truthy(o_45904)) {
(void)({ const Value t99577 = L2_45894; ({ const Value t99578[] = {o_45904}; invoke(t99577, NM(5), SITE(65281), t99578, uint32_t(1)); }); });
}
return o_45904;
}
// reach5 19126
double f6885(Value o_46004, Value T4_45997) { 
return std::fabs(({ Value t99879 = get(o_46004, NM(81), SITE(65585)); (num(t99879) - num(get(T4_45997, NM(81), SITE(65586)))); }));
}
// S_ 20422
Value w6998(const Call& c) { Globals& G = *now_; (void)c;     Value z_46670 = c[0]; Value q2_46671 = c[1]; 
return Value((less(z_46670, Value(({ double t101618 = G.OURS_33; (t101618 - (G.LANE_32 * 0.3)); })), 0) || less(z_46670, ({ Value t101621 = ({ const Value t101619[] = {q2_46671}; call(G.base_39, undefined, t101619, uint32_t(1)); }); add(t101621, Value(({ double t101620 = G.LANE_32; (t101620 * ((num(get(q2_46671, NM(191), SITE(67416))) - 1.0) + 0.3)); }))); }), 1)));
}
// lick 21653
Value w7060(const Call& c) { Globals& G = *now_; (void)c;     Value t_47079 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t102968[] = {Value((num(t_47079) * 3.0))}; call(G.sin2_668, undefined, t102968, uint32_t(1)); })))))}), G.E_682, Value((0.08 * num(({ const Value t102969[] = {Value((num(t_47079) * 3.0))}; call(G.sin2_668, undefined, t102969, uint32_t(1)); }))))});
}
// iguana 25316
Value w7218(const Call& c) { (void)c;      
return Value(0.24);
}
// shut 25725
Value w7240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47522 = c[0]; Value side7_47523 = c[1]; Value t103704 = c[2]; if (t103704.undef()) t103704 = Value(0.0); Value r_47524 = t103704; 
Value w_47525 = get(self, NM(32), SITE(69380)); Value l_47526 = ({ const Value t103705 = w_47525; ({ const Value t103706[] = {Value((({ double t103707 = (num(X_47522) - num(r_47524)); (t103707 - num(get(G.STOP_527, NM(127), SITE(69381)))); }) - 60.0)), add(({ Value t103708 = add(X_47522, r_47524); add(t103708, get(G.STOP_527, NM(127), SITE(69382))); }), Value(60.0))}; invoke(t103705, NM(83), SITE(69383), t103706, uint32_t(2)); }); });
for (Walk t103709(l_47526); t103709.next();) { Value i_47528 = t103709.now();
{
Value k_47529 = get(i_47528, NM(9), SITE(69384));
if (((((equal(k_47529, TX(41)) || equal(k_47529, TX(42))) || equal(k_47529, TX(43))) || equal(k_47529, TX(152))) || equal(k_47529, TX(636)))) {
{
if ((({ Value t103710 = add(X_47522, r_47524); less(t103710, get(i_47528, NM(81), SITE(69385)), 1); }) && ({ double t103711 = (num(X_47522) - num(r_47524)); less(Value(t103711), get(i_47528, NM(82), SITE(69386)), 0); }))) {
return k_47529;
}
}
} else {
if (equal(k_47529, TX(97))) {
{
if ((({ Value t103712 = add(X_47522, r_47524); less(t103712, get(i_47528, NM(81), SITE(69387)), 1); }) && ({ double t103714 = (num(X_47522) - num(r_47524)); less(Value(t103714), ({ const Value t103713 = get(i_47528, NM(82), SITE(69388)); !t103713.none() ? t103713 : get(i_47528, NM(81), SITE(69389)); }), 0); }))) {
return k_47529;
}
}
} else {
if ((equal(k_47529, TX(17)) || equal(k_47529, TX(18)))) {
{
if (truthy((less(side7_47523, Value(0.0), 1) ? Value(({ double t103715 = std::fabs((num(X_47522) - num(get(i_47528, NM(81), SITE(69390))))); less(Value(t103715), add(add(get(G.STOP_527, NM(127), SITE(69391)), Value(45.0)), r_47524), 0); })) : ({ const Value t103717 = get(i_47528, NM(454), SITE(69392)); !truthy(t103717) ? t103717 : Value(({ double t103716 = std::fabs((num(X_47522) - num(get(i_47528, NM(81), SITE(69393))))); less(Value(t103716), add(Value(60.0), r_47524), 0); })); })))) {
return k_47529;
}
}
} else {
if (equal(k_47529, TX(182))) {
{
if (({ double t103718 = std::fabs((num(X_47522) - num(get(i_47528, NM(81), SITE(69394))))); less(Value(t103718), add(Value(30.0), r_47524), 0); })) {
return k_47529;
}
}
}
}
}
}
}
}
Value C3_47527 = get(w_47525, NM(1362), SITE(69395));
if (truthy(({ Value t103720; t103720 = ({ const Value t103721 = C3_47527; if (t103721.none()) goto L103719; get(t103721, NM(794), SITE(69396)); }); L103719: t103720; }))) {
{
double n3_47530 = std::floor((num(X_47522) / 6000.0));
{ double j_47531 = (n3_47530 - 1.0);
for (; (j_47531 <= (n3_47530 + 1.0)); (j_47531 = (j_47531 + 1.0))) {
{
Value q2_47532 = ({ const Value t103723 = C3_47527; ({ const Value t103724[] = {Value(j_47531)}; invoke(t103723, NM(794), SITE(69397), t103724, uint32_t(1)); }); });
if (truthy(({ const Value t103726 = q2_47532; !truthy(t103726) ? t103726 : Value(({ double t103725 = std::fabs((num(get(q2_47532, NM(81), SITE(69398))) - num(X_47522))); less(Value(t103725), add(Value(34.0), r_47524), 0); })); }))) {
return TX(6200);
}
}
} }
}
}
if (truthy(({ const Value t103727 = lengthOf(l_47526, SITE(69399)); !truthy(t103727) ? t103727 : Value(equal(r_47524, Value(0.0))); }))) {
{
for (Walk t103728(l_47526); t103728.next();) { Value i_47533 = t103728.now();
if ((((equal(get(i_47533, NM(9), SITE(69400)), TX(159)) && less(side7_47523, Value(0.0), 0)) && less(get(i_47533, NM(74), SITE(69401)), Value(130.0), 0)) && (std::fabs((num(get(i_47533, NM(81), SITE(69402))) - num(X_47522))) < 26.0))) {
return TX(159);
}
}
}
}
return TX(26);
}
// function 25772
Value w7248(const Call& c) { (void)c;   const double r_47563 = num(c.fn->held_()[0]); const Value v2_47562 = c.fn->held_()[1]; const bool on13_47564 = truthy(c.fn->held_()[2]);  Value __47565 = c[0]; Value i_47566 = c[1]; 
{ double e_47567 = (-r_47563);
for (; (e_47567 <= r_47563); (e_47567 = (e_47567 + 1.0))) {
if (equal(({ const Value t103785 = element(v2_47562, add(i_47566, Value(e_47567))); !t103785.none() ? t103785 : element(v2_47562, i_47566); }), Value(on13_47564))) {
return Value(on13_47564);
}
} }
return Value(!on13_47564);
}
// function 26218
Value w7317(const Call& c) { (void)c;     Value a2_47807 = c[0]; 
return Value((equal(get(a2_47807, NM(945), SITE(69824)), Value(2.0)) && !truthy(get(a2_47807, NM(896), SITE(69825)))));
}
// function 26331
Value w7334(const Call& c) { (void)c;   const Value k_47848 = c.fn->held_()[0];  Value a2_47853 = c[0]; 
return Value((!equal(a2_47853, k_47848) && !truthy(get(a2_47853, NM(896), SITE(70026)))));
}
// function 32523
Value w7529(const Call& c) { (void)c;     Value a2_48507 = c[0]; 
return Value(({ const double t107779 = 1.0; set(a2_48507, NM(85), Value(t107779), SITE(72607)); t107779; }));
}
// out 33751
static Sleeper g7595(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t108781 = c[0]; if (t108781.undef()) t108781 = Value(0.0); Value side7_48717 = t108781; Value t108782 = c[1]; if (t108782.undef()) t108782 = Value(object()); Value o_48718 = t108782; 
{ double n3_48719 = 0.0;
for (; (n3_48719 < 3.0); (n3_48719 = (n3_48719 + 1.0))) {
{
const Value t108784 = listOf(get(get(self, NM(839), SITE(73361)), NM(288), SITE(73362))); Value a2_48720 = element(t108784, 0.0); Value b_48721 = element(t108784, 1.0); Value sd_48722 = ({ const Value t108786 = side7_48717; truthy(t108786) ? t108786 : Value((({ double t108785 = (num(get(self, NM(0), SITE(73363))) - num(a2_48720)); (t108785 < (num(b_48721) - num(get(self, NM(0), SITE(73364))))); }) ? (-1.0) : 1.0)); }); Value X02_48723 = (less(sd_48722, Value(0.0), 0) ? ({ const Value t108787[] = {Value((-75.0)), Value((num(a2_48720) - 2.5))}; call(G.max8_974, undefined, t108787, uint32_t(2)); }) : ({ const Value t108788[] = {Value(75.0), add(b_48721, Value(2.5))}; call(G.min8_973, undefined, t108788, uint32_t(2)); })); Value z0_48724 = ({ const Value t108789 = get(o_48718, NM(74), SITE(73365)); !t108789.none() ? t108789 : get(self, NM(74), SITE(73366)); });
Value X_48725 = X02_48723;
if (!truthy(get(self, NM(404), SITE(73367)))) {
{ double i_48726 = 0.0;
for (; truthy(({ const bool t108792 = (i_48726 < 6.0); !t108792 ? Value(t108792) : ({ const Value t108791[] = {get(self, NM(839), SITE(73368)), self, X_48725, z0_48724, made(SHAPE(1305), {Value(false)})}; call(G.touch_5361, undefined, t108791, uint32_t(5)); }); })); (i_48726 = (i_48726 + 1.0))) {
(void)(X_48725 = ({ Value t108793 = X_48725; add(t108793, Value((num(sd_48722) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t108794 = self; ({ const Value t108795[] = {X_48725, ({ const Value t108796 = get(o_48718, NM(74), SITE(73369)); !t108796.none() ? t108796 : (truthy(get(self, NM(404), SITE(73372))) ? get(G.Z2_981, NM(79), SITE(73370)) : get(self, NM(74), SITE(73371))); }), o_48718}; invoke(t108794, NM(886), SITE(73373), t108795, uint32_t(3)); }); })});
if ((({ Value t108797 = get(self, NM(0), SITE(73374)); less(t108797, Value((num(element(get(get(self, NM(839), SITE(73375)), NM(288), SITE(73376)), 0.0)) - 1.0)), 0); }) || ({ Value t108798 = get(self, NM(0), SITE(73377)); less(t108798, add(element(get(get(self, NM(839), SITE(73378)), NM(288), SITE(73379)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t108799 = true; set(self, NM(896), Value(t108799), SITE(73380)); t108799; });
co_return undefined;
}
Value w7595(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7595(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// all 34014
static Sleeper g7624(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_48830 = restArgs(c, 0); 
Value l_48831 = ({ const Value t109159 = gens_48830; ({ const Value t109160[] = {Value(function(w7625, "", 1, {self}, 2))}; invoke(t109159, NM(41), SITE(73674), t109160, uint32_t(1)); }); });
while (truthy(({ const Value t109161 = l_48831; ({ const Value t109162[] = {Value(function(w7626, "", 1, {}, 2))}; invoke(t109161, NM(8), SITE(73675), t109162, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w7624(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7624(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// frisbee 35085
Value w7813(const Call& c) { Globals& G = *now_; (void)c;     Value K_49713 = c[0]; Value a2_49714 = c[1]; Value x_49715 = c[2]; Value y_49716 = c[3]; Value m3_49717 = c[4]; Value t_49718 = c[5]; 
return ({ const Value t110926 = ({ const Value t110925[] = {K_49713, a2_49714, x_49715, y_49716, m3_49717}; call(G.pen2_997, undefined, t110925, uint32_t(5)); }); ({ const Value t110927[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t110928[] = {TX(943)}; call(t_49718, undefined, t110928, uint32_t(1)); })}; invoke(t110926, NM(208), SITE(75018), t110927, uint32_t(5)); }); });
}
// moveTo 36597
Value w7877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50045 = c[0]; Value y_50046 = c[1]; 
(void)({ const Value t111952 = listed({listed({x_50045, y_50046})}); set(self, NM(524), t111952, SITE(75904)); t111952; });
(void)({ const Value t111953 = get(self, NM(232), SITE(75905)); ({ const Value t111954[] = {get(self, NM(524), SITE(75906))}; invoke(t111953, NM(5), SITE(75907), t111954, uint32_t(1)); }); });
return undefined;
}
// bezierCurveTo 36609
Value w7880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50053 = c[0]; Value b_50054 = c[1]; Value c2_50055 = c[2]; Value d_50056 = c[3]; Value x_50057 = c[4]; Value y_50058 = c[5]; 
const Value t111965 = listOf(get(self, NM(6), SITE(75916))); Value X_50059 = element(t111965, 0.0); Value Y_50060 = element(t111965, 1.0);
{ double e_50061 = 1.0;
for (; (e_50061 <= 16.0); (e_50061 = (e_50061 + 1.0))) {
{
double t_50062 = (e_50061 / 16.0); double u_50063 = (1.0 - t_50062);
(void)({ const Value t111967 = get(self, NM(524), SITE(75917)); ({ const Value t111968[] = {listed({Value(({ double t111971 = ({ double t111970 = ({ double t111969 = (((u_50063 * u_50063) * u_50063) * num(X_50059)); (t111969 + ((((3.0 * u_50063) * u_50063) * t_50062) * num(a2_50053))); }); (t111970 + ((((3.0 * u_50063) * t_50062) * t_50062) * num(c2_50055))); }); (t111971 + (((t_50062 * t_50062) * t_50062) * num(x_50057))); })), Value(({ double t111974 = ({ double t111973 = ({ double t111972 = (((u_50063 * u_50063) * u_50063) * num(Y_50060)); (t111972 + ((((3.0 * u_50063) * u_50063) * t_50062) * num(b_50054))); }); (t111973 + ((((3.0 * u_50063) * t_50062) * t_50062) * num(d_50056))); }); (t111974 + (((t_50062 * t_50062) * t_50062) * num(y_50058))); }))})}; invoke(t111967, NM(5), SITE(75918), t111968, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 43220
Value w8025(const Call& c) { (void)c;   const double x_50639 = num(c.fn->held_()[0]);  Value t_50658 = c[0]; 
return Value((less(Value(x_50639), get(t_50658, NM(81), SITE(76653)), 1) && less(Value(x_50639), get(t_50658, NM(82), SITE(76654)), 0)));
}
// function 43410
Value w8065(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_50729 = num(c.fn->held_()[0]); const Value on13_50752 = c.fn->held_()[1]; const Value w_50727 = c.fn->held_()[2]; const Value far6_50739 = c.fn->held_()[3]; const Value near11_50738 = c.fn->held_()[4]; const Value j_50725 = c.fn->held_()[5]; const Value line8_50736 = c.fn->held_()[6]; const double wide3_50819 = num(c.fn->held_()[7]); const Value free4_50737 = c.fn->held_()[8]; const Value N8_50730 = c.fn->held_()[9]; const Value out7_50726 = c.fn->held_()[10];  Value h4_50862 = c[0]; 
double X_50863 = (S03_50729 + ({ Value t113542 = ({ const Value t113541[] = {Value(0.0)}; call(h4_50862, undefined, t113541, uint32_t(1)); }); (num(t113542) * G.CELL7_1145); }));
if (!truthy(({ double t113543 = (X_50863 - 3.0); f8057(Value(t113543), Value((X_50863 + 3.0)), free4_50737, N8_50730); }))) {
return undefined;
}
Value Q_50864 = ({ const Value t113544 = w_50727; ({ const Value t113545[] = {Value(X_50863)}; invoke(t113544, NM(87), SITE(76826), t113545, uint32_t(1)); }); }); double e_50865 = (less(get(Q_50864, NM(480), SITE(76828)), Value(0.5), 1) ? ({ double t113546 = G.LANE_32; (t113546 * (num(get(Q_50864, NM(86), SITE(76827))) - 0.5)); }) : f8049(Value(X_50863), w_50727)); Value p_50866 = Value(array());
double o_50867 = (less(({ const Value t113547[] = {Value(1.0)}; call(h4_50862, undefined, t113547, uint32_t(1)); }), Value(0.7), 0) ? (f8048(Value(X_50863), w_50727) + 0.05) : (G.LANE_32 * 0.5));
double end_50868 = (less(({ const Value t113551[] = {Value(2.0)}; call(h4_50862, undefined, t113551, uint32_t(1)); }), Value(0.5), 0) ? (e_50865 - 0.05) : ({ double t113550 = o_50867; (t113550 + ({ double t113549 = (e_50865 - o_50867); (t113549 * (0.35 + (0.5 * num(({ const Value t113548[] = {Value(3.0)}; call(h4_50862, undefined, t113548, uint32_t(1)); }))))); })); }));
{ double k_50869 = 0.0;
for (; ((k_50869 < 14.0) && (o_50867 < end_50868)); (k_50869 = (k_50869 + 1.0))) {
{
(void)({ const Value t113553 = p_50866; ({ const Value t113554[] = {listed({Value(X_50863), ({ const Value t113555[] = {Value(o_50867), Value((f8049(Value(X_50863), w_50727) - 0.05))}; call(G.min9_1151, undefined, t113555, uint32_t(2)); })})}; invoke(t113553, NM(5), SITE(76829), t113554, uint32_t(1)); }); });
(void)(X_50863 = ({ double t113561 = X_50863; (t113561 + ((num(({ const Value t113556 = self; ({ const Value t113557[] = {Value(200.0), Value(({ double t113558 = (num(j_50725) * 16.0); (t113558 + k_50869); })), ({ const Value t113559[] = {Value((num(({ const Value t113560[] = {Value(4.0)}; call(h4_50862, undefined, t113560, uint32_t(1)); })) * 999.0))}; call(G.floor4_1149, undefined, t113559, uint32_t(1)); })}; invoke(t113556, NM(155), SITE(76830), t113557, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_50867 = ({ double t113567 = o_50867; (t113567 + (0.45 + (0.6 * num(({ const Value t113562 = self; ({ const Value t113563[] = {Value(201.0), Value(({ double t113564 = (num(j_50725) * 16.0); (t113564 + k_50869); })), ({ const Value t113565[] = {Value((num(({ const Value t113566[] = {Value(4.0)}; call(h4_50862, undefined, t113566, uint32_t(1)); })) * 999.0))}; call(G.floor4_1149, undefined, t113565, uint32_t(1)); })}; invoke(t113562, NM(155), SITE(76831), t113563, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t113568 = p_50866; ({ const Value t113569[] = {listed({Value(X_50863), ({ const Value t113570[] = {Value(o_50867), Value(end_50868), Value((f8049(Value(X_50863), w_50727) - 0.05))}; call(G.min9_1151, undefined, t113570, uint32_t(3)); })})}; invoke(t113568, NM(5), SITE(76832), t113569, uint32_t(1)); }); });
(void)({ double t113572 = (wide3_50819 * (0.8 + (0.5 * num(({ const Value t113571[] = {Value(5.0)}; call(h4_50862, undefined, t113571, uint32_t(1)); }))))); f8046(p_50866, Value(t113572), Value(0.46), made(SHAPE(1377), {Value(1.0)}), out7_50726); });
return undefined;
}
// function 44243
Value w8120(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_51165 = c.fn->held_()[0]; const Value k_51166 = c.fn->held_()[1]; Box* n3_51167 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t113996 = c[0]; if (t113996.undef()) t113996 = Value(0.0); Value a2_51168 = t113996; Value t113997 = c[1]; if (t113997.undef()) t113997 = Value(1.0); Value b_51169 = t113997; 
return add(a2_51168, Value(({ double t113999 = (num(b_51169) - num(a2_51168)); (t113999 * num(({ const Value t113998[] = {seed2_51165, k_51166, (n3_51167->v = Value((num(n3_51167->v) + 1.0)))}; call(G.hash_29, undefined, t113998, uint32_t(3)); }))); })));
}
// function 45511
Value w8198(const Call& c) { (void)c;     Value __51819 = c[0]; Value i_51820 = c[1]; 
return Value((Jmod(num(i_51820), 32.0) == 0.0));
}
// function 45512
Value w8199(const Call& c) { (void)c;   const Value q2_51815 = c.fn->held_()[0];  Value e_51821 = c[0]; Value i_51822 = c[1]; 
return Value((std::fabs((num(e_51821) - num(element(get(q2_51815, NM(2678), SITE(77312)), i_51822)))) < 5.0));
}
// hat 46673
Value w8261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52151 = c[0]; Value e_52152 = c[1]; Value c2_52153 = c[2]; Value P14_52154 = c[3]; Value t_52155 = c[4]; 
(void)({ const Value t116228 = c2_52153; ({ const Value t116229[] = {Value(0.0), Value(0.16)}; invoke(t116228, NM(153), SITE(78515), t116229, uint32_t(2)); }); });
(void)({ const Value t116230 = c2_52153; ({ const Value t116231[] = {Value(({ double t116232 = ((-num(t_52155)) * 7.0); (t116232 * Jsign(num(get(e_52152, NM(2711), SITE(78516))))); }))}; invoke(t116230, NM(526), SITE(78517), t116231, uint32_t(1)); }); });
(void)({ const Value t116234 = ({ const Value t116233[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P14_52154, undefined, t116233, uint32_t(1)); }); set(c2_52153, NM(49), t116234, SITE(78518)); t116234; });
(void)({ const Value t116235 = c2_52153; invoke(t116235, NM(132), SITE(78519), nullptr, uint32_t(0)); });
(void)({ const Value t116236 = c2_52153; ({ const Value t116237[] = {Value((-0.25)), Value((-0.05))}; invoke(t116236, NM(139), SITE(78520), t116237, uint32_t(2)); }); });
(void)({ const Value t116238 = c2_52153; ({ const Value t116239[] = {Value(0.25), Value((-0.05))}; invoke(t116238, NM(138), SITE(78521), t116239, uint32_t(2)); }); });
(void)({ const Value t116240 = c2_52153; ({ const Value t116241[] = {Value(0.13), Value((-0.02))}; invoke(t116240, NM(138), SITE(78522), t116241, uint32_t(2)); }); });
(void)({ const Value t116242 = c2_52153; ({ const Value t116243[] = {Value(0.1), Value(0.15)}; invoke(t116242, NM(138), SITE(78523), t116243, uint32_t(2)); }); });
(void)({ const Value t116244 = c2_52153; ({ const Value t116245[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t116244, NM(322), SITE(78524), t116245, uint32_t(4)); }); });
(void)({ const Value t116246 = c2_52153; ({ const Value t116247[] = {Value((-0.13)), Value((-0.02))}; invoke(t116246, NM(138), SITE(78525), t116247, uint32_t(2)); }); });
(void)({ const Value t116248 = c2_52153; invoke(t116248, NM(137), SITE(78526), nullptr, uint32_t(0)); });
(void)({ const Value t116249 = c2_52153; invoke(t116249, NM(134), SITE(78527), nullptr, uint32_t(0)); });
(void)({ const Value t116250 = c2_52153; invoke(t116250, NM(136), SITE(78528), nullptr, uint32_t(0)); });
return undefined;
}
// off3 46942
double f8284(double a2_52281, double b_52282, Value v_52283, Value st4_52264) { Globals& G = *now_; if (missing(v_52283)) v_52283 = st4_52264; 
return (1.0 - num(({ const Value t116652[] = {v_52283, Value(a2_52281), Value(b_52282)}; call(G.ease_28, undefined, t116652, uint32_t(3)); })));
}
// foot7 47449
Value w8323(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_52440 = c.fn->held_()[0]; const double slim2_52455 = num(c.fn->held_()[1]); const Value time_52446 = c.fn->held_()[2]; const Value c2_52441 = c.fn->held_()[3]; const Value K_52439 = c.fn->held_()[4]; const Value z_52448 = c.fn->held_()[5]; const double m3_52449 = num(c.fn->held_()[6]); const Value soil_52460 = c.fn->held_()[7]; const double dusty2_52466 = num(c.fn->held_()[8]); const Value G14_52450 = c.fn->held_()[9];  Value front5_52498 = c[0]; Value a2_52499 = c[1]; 
double R3_52500 = (num(get(q2_52440, NM(97), SITE(79449))) * slim2_52455);
{ double i_52501 = 0.0;
for (; (i_52501 < 14.0); (i_52501 = (i_52501 + 1.0))) {
{
const Value t117486 = listOf(f46(time_52446, Value(0.45), Value(i_52501), Value(86.0))); Value u_52502 = element(t117486, 0.0); Value r_52503 = element(t117486, 1.0); double an2_52504 = ({ double t117489 = ({ Value t117488 = ({ const Value t117487[] = {Value(1.0)}; call(r_52503, undefined, t117487, uint32_t(1)); }); (num(t117488) * G.TAU26_1287); }); (t117489 + (num(time_52446) * 1.7)); }); bool F6_52505 = (std::sin(an2_52504) > 0.0);
if (!equal(Value(F6_52505), front5_52498)) {
continue;
}
double d_52506 = ((R3_52500 * (1.1 + (1.6 * num(u_52502)))) + 6.0);
(void)({ const Value t117490 = get(self, NM(141), SITE(79450)); ({ const Value t117491[] = {c2_52441, add(({ const Value t117492 = K_52439; ({ const Value t117493[] = {get(q2_52440, NM(76), SITE(79451)), z_52448}; invoke(t117492, NM(260), SITE(79452), t117493, uint32_t(2)); }); }), Value(((std::cos(an2_52504) * d_52506) * m3_52449))), f8317(Value((4.0 + ((34.0 * num(u_52502)) * (1.0 + (R3_52500 / 40.0))))), K_52439, G14_52450, z_52448), Value(((((R3_52500 * 1.1) + 20.0) * m3_52449) * (0.7 + (0.8 * num(u_52502))))), Value((((15.0 + (R3_52500 * 0.7)) * m3_52449) * num(add(Value(0.6), u_52502)))), soil_52460, Value(((num(a2_52499) * (1.0 - num(u_52502))) * dusty2_52466))}; invoke(t117490, NM(59), SITE(79453), t117491, uint32_t(7)); }); });
}
} }
return undefined;
}
// firBig 49579
Value w8466(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53758 = c[0]; 
Value l_53759 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R3_53760 = Value(array()); double n3_53761 = (8.0 + double(i32((num(({ const Value t119769[] = {s2_53758, Value(1.0)}; call(G.hash_29, undefined, t119769, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_53762 = (0.17 + (0.06 * num(({ const Value t119770[] = {s2_53758, Value(2.0)}; call(G.hash_29, undefined, t119770, uint32_t(2)); }))));
(void)({ const Value t119771 = Value(array()); set(l_53759, NM(201), t119771, SITE(81242)); t119771; });
{ double i_53768 = 0.0;
for (; (i_53768 < n3_53761); (i_53768 = (i_53768 + 1.0))) {
{
const Value t119773 = listOf(f8467(i_53768, 3.0, n3_53761, w_53762, s2_53758)); Value q2_53769 = element(t119773, 0.0); Value y_53770 = element(t119773, 1.0); double g_53771 = (0.93 / n3_53761);
(void)({ const Value t119774 = l_53759; ({ const Value t119775[] = {listed({Value(((-num(q2_53769)) * 0.9)), add(y_53770, Value(0.012))}), listed({Value((-num(q2_53769))), Value((num(y_53770) - 0.006))}), listed({Value(((-num(q2_53769)) * 0.62)), add(y_53770, Value((g_53771 * 0.34)))}), listed({Value(((-num(q2_53769)) * 0.44)), add(y_53770, Value((g_53771 * 0.62)))})}; invoke(t119774, NM(5), SITE(81243), t119775, uint32_t(4)); }); });
if (truthy(i_53768)) {
(void)({ const Value t119776 = get(l_53759, NM(201), SITE(81244)); ({ const Value t119777[] = {listed({listed({Value(((-num(q2_53769)) * 0.98)), add(y_53770, Value(0.002))}), listed({Value(((-num(q2_53769)) * 0.6)), add(y_53770, Value((g_53771 * 0.36)))}), listed({Value(((-num(q2_53769)) * 0.12)), add(y_53770, Value((g_53771 * 0.5)))}), listed({Value(((-num(q2_53769)) * 0.3)), add(y_53770, Value((g_53771 * 0.16)))})})}; invoke(t119776, NM(5), SITE(81245), t119777, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t119778 = l_53759; ({ const Value t119779[] = {listed({Value(0.0), Value(1.0)})}; invoke(t119778, NM(5), SITE(81246), t119779, uint32_t(1)); }); });
{ double i_53772 = (n3_53761 - 1.0);
for (; (i_53772 >= 0.0); (i_53772 = (i_53772 - 1.0))) {
{
const Value t119781 = listOf(f8467(i_53772, 4.0, n3_53761, w_53762, s2_53758)); Value q2_53773 = element(t119781, 0.0); Value y_53774 = element(t119781, 1.0); double g_53775 = (0.93 / n3_53761);
(void)({ const Value t119782 = l_53759; ({ const Value t119783[] = {listed({Value((num(q2_53773) * 0.44)), add(y_53774, Value((g_53775 * 0.62)))}), listed({Value((num(q2_53773) * 0.62)), add(y_53774, Value((g_53775 * 0.34)))}), listed({q2_53773, Value((num(y_53774) - 0.006))}), listed({Value((num(q2_53773) * 0.9)), add(y_53774, Value(0.012))})}; invoke(t119782, NM(5), SITE(81247), t119783, uint32_t(4)); }); });
if (truthy(i_53772)) {
(void)({ const Value t119784 = get(l_53759, NM(201), SITE(81248)); ({ const Value t119785[] = {listed({listed({Value((num(q2_53773) * 0.98)), add(y_53774, Value(0.002))}), listed({Value((num(q2_53773) * 0.6)), add(y_53774, Value((g_53775 * 0.36)))}), listed({Value((num(q2_53773) * 0.06)), add(y_53774, Value((g_53775 * 0.5)))}), listed({Value((num(q2_53773) * 0.34)), add(y_53774, Value((g_53775 * 0.16)))})})}; invoke(t119784, NM(5), SITE(81249), t119785, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t119786 = l_53759; ({ const Value t119787[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t119786, NM(5), SITE(81250), t119787, uint32_t(2)); }); });
(void)({ const Value t119788 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_53759, NM(185), t119788, SITE(81251)); t119788; });
(void)({ R3_53760; undefined; });
return l_53759;
}
// function 49735
Value w8492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53892 = c[0]; 
return ({ const Value t119942[] = {add(s2_53892, Value(20.0))}; call(G.firBig_1398, undefined, t119942, uint32_t(1)); });
}
// at11 54479
Value f8559(double u_54422, Value i_54408, double z1_54415, Value K_54407, Value s0_54414, double dir_54410) { 
double z_54423 = ({ Value t121488 = get(i_54408, NM(74), SITE(82221)); (num(t121488) * Jpow((z1_54415 / num(get(i_54408, NM(74), SITE(82222)))), u_54422)); }); double m3_54424 = ({ Value t121489 = get(K_54407, NM(154), SITE(82223)); (num(t121489) / num(add(Value(z_54423), get(K_54407, NM(249), SITE(82224))))); }); Value a2_54425 = add(s0_54414, Value((dir_54410 * (13.0 + (0.42 * (z_54423 - num(get(i_54408, NM(74), SITE(82225)))))))));
return made(SHAPE(1438), {Value(m3_54424), ({ const Value t121490 = K_54407; ({ const Value t121491[] = {a2_54425, Value(z_54423)}; invoke(t121490, NM(260), SITE(82226), t121491, uint32_t(2)); }); }), ({ const Value t121492 = K_54407; ({ const Value t121493[] = {({ const Value t121494 = get(K_54407, NM(62), SITE(82227)); ({ const Value t121495[] = {a2_54425, Value(z_54423)}; invoke(t121494, NM(6), SITE(82228), t121495, uint32_t(2)); }); }), Value(z_54423)}; invoke(t121492, NM(261), SITE(82229), t121493, uint32_t(2)); }); })});
}
// function 55619
Value w8692(const Call& c) { Globals& G = *now_; (void)c;     Value e_54996 = c[0]; 
return ({ const Value t122724 = ({ const Value t122723[] = {e_54996}; call(G.open3_1519, undefined, t122723, uint32_t(1)); }); !truthy(t122724) ? t122724 : Value(less(get(get(e_54996, NM(91), SITE(83025)), NM(338), SITE(83026)), Value(1450.0), 1)); });
}
// boccia 55743
Value w8713(const Call& c) { Globals& G = *now_; (void)c;     Value K_55070 = c[0]; Value q2_55071 = c[1]; Value T4_55072 = c[2]; 
Value P14_55073 = f89(K_55070, T4_55072, undefined);
(void)({ const Value t122840 = P14_55073; ({ const Value t122841[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t122840, NM(204), SITE(83099), t122841, uint32_t(5)); }); });
(void)({ const Value t122842 = P14_55073; ({ const Value t122843[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t122842, NM(205), SITE(83100), t122843, uint32_t(3)); }); });
for (Walk t122844(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t122844.next();) { const Value t122845 = listOf(t122844.now()); Value a2_55075 = element(t122845, 0.0); Value c2_55076 = element(t122845, 1.0);
(void)({ const Value t122846 = P14_55073; ({ const Value t122847[] = {a2_55075, Value(0.22), Value(0.11), c2_55076}; invoke(t122846, NM(207), SITE(83101), t122847, uint32_t(4)); }); });
}
(void)({ const Value t122848 = P14_55073; ({ const Value t122849[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_261}; invoke(t122848, NM(207), SITE(83102), t122849, uint32_t(4)); }); });
if (!truthy(({ const Value t122850[] = {K_55070}; call(G.out3_1533, undefined, t122850, uint32_t(1)); }))) {
return undefined;
}
double u_55074 = Jmod(num(get(K_55070, NM(94), SITE(83103))), 7.0);
(void)({ const Value t122851[] = {K_55070, q2_55071, Value((-7.4)), made(SHAPE(1164), {((u_55074 < 1.2) ? TX(940) : TX(48)), Value(1.0), Value(2.0), TX(6579)})}; call(G.one3_1536, undefined, t122851, uint32_t(4)); });
if (((u_55074 > 0.9) && (u_55074 < 3.0))) {
(void)({ const Value t122852 = P14_55073; ({ const Value t122853[] = {Value(((-6.6) + (9.6 * num(({ const Value t122854[] = {Value(u_55074), Value(0.9), Value(3.0)}; call(G.ease_28, undefined, t122854, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t122852, NM(207), SITE(83104), t122853, uint32_t(4)); }); });
}
{ double e_55077 = 0.0;
for (; (e_55077 < 3.0); (e_55077 = (e_55077 + 1.0))) {
(void)({ const Value t122856[] = {K_55070, q2_55071, Value((6.4 + (e_55077 * 1.1))), made(SHAPE(1447), {Value((-1.0)), Value((truthy(double(i32(e_55077) & i32(1.0))) ? 2.0 : 0.0)), TX(6580), ((e_55077 == 2.0) ? TX(915) : ({ 0.0; undefined; }))}), Value((e_55077 + 1.0))}; call(G.one3_1536, undefined, t122856, uint32_t(5)); });
} }
return undefined;
}
// X 56570
Value f8791(Value a2_55408, Value x_55400, Value m3_55402, Value dir_55404) { 
return add(x_55400, Value(((num(a2_55408) * num(m3_55402)) * num(dir_55404))));
}
Value w8791(const Call& c) { (void)c; const Value x_55400 = c.fn->held_()[0]; const Value m3_55402 = c.fn->held_()[1]; const Value dir_55404 = c.fn->held_()[2]; return Value(f8791(c[0], x_55400, m3_55402, dir_55404)); }
// ocotillo 56684
Value w8809(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55502 = c[0]; 
Value m3_55503 = Value(array()); double n3_55504 = 7.0;
{ double i_55505 = 0.0;
for (; (i_55505 < n3_55504); (i_55505 = (i_55505 + 1.0))) {
{
double a2_55506 = ({ double t123781 = ((i_55505 - ((n3_55504 - 1.0) / 2.0)) * 0.19); (t123781 + (0.08 * (num(({ const Value t123780[] = {s2_55502, Value(i_55505)}; call(G.hash_29, undefined, t123780, uint32_t(2)); })) - 0.5))); }); double L2_55507 = (0.74 + (0.26 * num(({ const Value t123782[] = {s2_55502, Value(i_55505), Value(2.0)}; call(G.hash_29, undefined, t123782, uint32_t(3)); })))); double x_55508 = (std::sin(a2_55506) * L2_55507); double y_55509 = (std::cos(a2_55506) * L2_55507);
(void)({ const Value t123783 = m3_55503; ({ const Value t123784[] = {({ const Value t123785[] = {Value(0.0), Value(0.0), Value((x_55508 * 0.5)), Value((y_55509 * 0.56)), Value(0.008)}; call(G.stick_1577, undefined, t123785, uint32_t(5)); }), ({ const Value t123786[] = {Value((x_55508 * 0.5)), Value((y_55509 * 0.56)), Value(x_55508), Value(y_55509), Value(0.008), Value(0.011)}; call(G.stick_1577, undefined, t123786, uint32_t(6)); })}; invoke(t123783, NM(5), SITE(83664), t123784, uint32_t(2)); }); });
}
} }
return ({ const Value t123787[] = {m3_55503}; call(G.many_1575, undefined, t123787, uint32_t(1)); });
}
// cottonwood 56757
Value w8824(const Call& c) { (void)c;     Value q2_55564 = c[0]; Value h4_55565 = c[1]; Value S37_55566 = c[2]; 
return get(S37_55566, NM(40), SITE(83679));
}
// cars 57143
Value w8833(const Call& c) { (void)c;     Value K_55593 = c[0]; Value i_55594 = c[1]; Value z_55595 = c[2]; Value list4_55596 = c[3]; 
for (Walk t123904(list4_55596); t123904.next();) { const Value t123905 = listOf(t123904.now()); Value x_55597 = element(t123905, 0.0); Value k_55598 = element(t123905, 1.0); Value col_55599 = element(t123905, 2.0); Value dir_55600 = element(t123905, 3.0);
(void)({ const Value t123906 = K_55593; ({ const Value t123907[] = {made(SHAPE(415), {k_55598, add(get(i_55594, NM(81), SITE(83698)), x_55597), ({ const Value t123908 = dir_55600; truthy(t123908) ? t123908 : Value(1.0); }), Value(0.0), Value(5.0), col_55599, Value(0.0), Value(1.0), Value(true)}), z_55595, Value(function(w8834, "", 1, {K_55593, z_55595}, 2))}; invoke(t123906, NM(1442), SITE(83699), t123907, uint32_t(3)); }); });
}
return undefined;
}
// burros 57827
Value w8891(const Call& c) { (void)c;     Value K_56007 = c[0]; Value q2_56008 = c[1]; Value T4_56009 = c[2]; 
(void)({ const Value t125441 = K_56007; ({ const Value t125442[] = {q2_56008, TX(752), made(SHAPE(1106), {Value(double(i32((2.0 + (num(({ const Value t125443 = T4_56009; ({ const Value t125444[] = {Value(1.0)}; invoke(t125443, NM(97), SITE(84692), t125444, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_56008, NM(74), SITE(84693)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(6667), TX(6668)}), listed({TX(755), TX(6669)}), listed({TX(6670), TX(6671)}), listed({TX(6672), TX(6673)})})})}; invoke(t125441, NM(1419), SITE(84694), t125442, uint32_t(3)); }); });
return undefined;
}
// bikers 57929
Value w8912(const Call& c) { (void)c;     Value K_56099 = c[0]; Value q2_56100 = c[1]; Value T4_56101 = c[2]; 
double n3_56102 = (2.0 + double(i32((num(({ const Value t125664 = T4_56101; ({ const Value t125665[] = {Value(1.0)}; invoke(t125664, NM(97), SITE(84855), t125665, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_56103 = 0.0;
for (; (j_56103 < n3_56102); (j_56103 = (j_56103 + 1.0))) {
(void)({ const Value t125667 = K_56099; ({ const Value t125668[] = {made(SHAPE(415), {TX(1271), ({ Value t125669 = get(q2_56100, NM(81), SITE(84856)); add(t125669, Value((j_56103 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t125672 = listed({TX(6710), TX(6711), TX(6087), TX(6712)}); element(t125672, double(i32((num(({ const Value t125670 = T4_56101; ({ const Value t125671[] = {Value((10.0 + j_56103))}; invoke(t125670, NM(97), SITE(84857), t125671, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_56100, NM(74), SITE(84858)), get(get(K_56099, NM(90), SITE(84859)), NM(338), SITE(84860))}; invoke(t125667, NM(1442), SITE(84861), t125668, uint32_t(3)); }); });
} }
{ double j_56104 = 0.0;
for (; (j_56104 < Jmin(3.0, n3_56102)); (j_56104 = (j_56104 + 1.0))) {
(void)({ const Value t125674 = K_56099; ({ const Value t125675[] = {Value(({ double t125676 = (num(get(q2_56100, NM(81), SITE(84862))) - 1.4); (t125676 + (j_56104 * 2.9)); })), Value((num(get(q2_56100, NM(74), SITE(84863))) - 0.6)), ({ Obj* t125677 = object(7); copyInto(t125677, ({ const Value t125678 = K_56099; ({ const Value t125679[] = {({ Value t125680 = get(q2_56100, NM(78), SITE(84864)); add(t125680, Value(j_56104)); })}; invoke(t125678, NM(323), SITE(84865), t125679, uint32_t(1)); }); })); t125677->put(NM(102), TX(6108)); t125677->put(NM(103), TX(6713)); t125677->put(NM(104), (truthy(double(i32(j_56104) & i32(1.0))) ? TX(6714) : TX(6593))); t125677->put(NM(84), ({ Value t125681 = listed({TX(48), TX(46), TX(48)}); element(t125681, j_56104); })); t125677->put(NM(10), ((j_56104 == 2.0) ? TX(606) : ({ 0.0; undefined; }))); t125677->put(NM(85), Value((truthy(double(i32(j_56104) & i32(1.0))) ? (-1.0) : 1.0))); Value{t125677}; })}; invoke(t125674, NM(96), SITE(84866), t125675, uint32_t(3)); }); });
} }
return undefined;
}
// y 60671
double f9129(double a2_57101) { 
return ((22.0 + (13.0 * std::sin((a2_57101 * 0.09)))) + (6.0 * std::sin((a2_57101 * 0.21))));
}
// skihill 61049
Value w9161(const Call& c) { Globals& G = *now_; (void)c;     Value K_57285 = c[0]; Value i_57286 = c[1]; Value T4_57287 = c[2]; 
Value P14_57288 = ({ const Value t128371[] = {K_57285, T4_57287, made(SHAPE(1148), {({ const Value t128372 = K_57285; ({ const Value t128373[] = {Value(0.55), get(T4_57287, NM(191), SITE(86482))}; invoke(t128372, NM(349), SITE(86483), t128373, uint32_t(2)); }); }), Value((less(({ const Value t128374 = T4_57287; ({ const Value t128375[] = {Value(1.0)}; invoke(t128374, NM(97), SITE(86484), t128375, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128371, uint32_t(3)); }); Value run__57289 = (less(get(K_57285, NM(300), SITE(86491)), Value(0.3), 1) ? ({ const Value t128376 = K_57285; ({ const Value t128377[] = {({ const Value t128378 = K_57285; ({ const Value t128379[] = {get(get(K_57285, NM(190), SITE(86485)), NM(62), SITE(86486)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_57285, NM(190), SITE(86487)), NM(223), SITE(86488))))))}; invoke(t128378, NM(189), SITE(86489), t128379, uint32_t(3)); }); })}; invoke(t128376, NM(188), SITE(86490), t128377, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_57290 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_57291 = 0.0;
for (; (e_57291 <= 26.0); (e_57291 = (e_57291 + 1.0))) {
{
double a2_57292 = ((-300.0) + (e_57291 * 24.0));
(void)({ const Value t128381 = l_57290; ({ const Value t128382[] = {listed({Value(a2_57292), Value((((((116.0 * std::exp((-Jpow(((a2_57292 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_57292 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_57292 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t128383[] = {get(i_57286, NM(72), SITE(86492)), Value(e_57291)}; call(G.hash_29, undefined, t128383, uint32_t(2)); })))))})}; invoke(t128381, NM(5), SITE(86493), t128382, uint32_t(1)); }); });
}
} }
(void)({ const Value t128384 = l_57290; ({ const Value t128385[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t128384, NM(5), SITE(86494), t128385, uint32_t(1)); }); });
(void)({ const Value t128386 = P14_57288; ({ const Value t128387[] = {l_57290, ({ const Value t128388 = K_57285; ({ const Value t128389[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t128388, NM(245), SITE(86495), t128389, uint32_t(2)); }); })}; invoke(t128386, NM(203), SITE(86496), t128387, uint32_t(2)); }); });
(void)({ const Value t128390 = P14_57288; ({ const Value t128391[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__57289, Value(false)}; invoke(t128390, NM(203), SITE(86497), t128391, uint32_t(3)); }); });
(void)({ const Value t128392 = P14_57288; ({ const Value t128393[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__57289, Value(false)}; invoke(t128392, NM(203), SITE(86498), t128393, uint32_t(3)); }); });
{ double e_57293 = 0.0;
for (; (e_57293 < 20.0); (e_57293 = (e_57293 + 1.0))) {
{
double a2_57294 = ((-88.0) + (e_57293 * 10.4));
(void)({ const Value t128395 = P14_57288; ({ const Value t128396[] = {Value(a2_57294), Value((4.0 + (14.0 * num(({ const Value t128397[] = {get(i_57286, NM(72), SITE(86499)), Value(e_57293), Value(2.0)}; call(G.hash_29, undefined, t128397, uint32_t(3)); }))))), Value(13.0), TX(90), Value(e_57293)}; invoke(t128395, NM(221), SITE(86500), t128396, uint32_t(5)); }); });
}
} }
(void)({ const Value t128398 = P14_57288; ({ const Value t128399[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P14_57288, NM(196), SITE(86501)), Value(0.7)}; invoke(t128398, NM(205), SITE(86502), t128399, uint32_t(3)); }); });
{ double e_57295 = 0.0;
for (; (e_57295 < 5.0); (e_57295 = (e_57295 + 1.0))) {
(void)({ const Value t128401 = P14_57288; ({ const Value t128402[] = {listed({listed({listed({Value((14.6 + (e_57295 * 1.7))), Value((2.0 + (e_57295 * 22.0)))}), listed({Value((14.6 + (e_57295 * 1.7))), Value((9.0 + (e_57295 * 22.0)))})})}), get(P14_57288, NM(196), SITE(86503)), Value(1.1)}; invoke(t128401, NM(205), SITE(86504), t128402, uint32_t(3)); }); });
} }
{ double e_57296 = 0.0;
for (; (e_57296 < 9.0); (e_57296 = (e_57296 + 1.0))) {
{
double u_57297 = Jmod(({ double t128404 = (num(get(K_57285, NM(94), SITE(86505))) * 0.014); (t128404 + (e_57296 / 9.0)); }), 1.0);
(void)({ const Value t128405 = P14_57288; ({ const Value t128406[] = {Value((14.0 + (8.0 * u_57297))), Value(((-1.0) + (104.0 * u_57297))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t128405, NM(204), SITE(86506), t128406, uint32_t(6)); }); });
}
} }
(void)({ const Value t128407 = P14_57288; ({ const Value t128408[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t128407, NM(123), SITE(86507), t128408, uint32_t(8)); }); });
(void)({ const Value t128409 = P14_57288; ({ const Value t128410[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_57286, NM(72), SITE(86508))}; invoke(t128409, NM(214), SITE(86509), t128410, uint32_t(9)); }); });
if (less(get(K_57285, NM(300), SITE(86510)), Value(0.4), 1)) {
{ double e_57298 = 0.0;
for (; (e_57298 < 5.0); (e_57298 = (e_57298 + 1.0))) {
(void)({ const Value t128412 = P14_57288; ({ const Value t128413[] = {Value((18.0 - (e_57298 * 8.0))), Value((90.0 - (e_57298 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t128412, NM(217), SITE(86511), t128413, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 61537
Value w9208(const Call& c) { (void)c;   const double a2_57603 = num(c.fn->held_()[0]); const Value h4_57605 = c.fn->held_()[1]; const double w_57604 = num(c.fn->held_()[2]);  Value __57606 = c[0]; Value k_57607 = c[1]; 
return listed({listed({Value(a2_57603), Value(((num(k_57607) * num(h4_57605)) / 6.0))}), listed({Value((a2_57603 + w_57604)), Value(((num(k_57607) * num(h4_57605)) / 6.0))})});
}
// schoolkids 62227
Value w9293(const Call& c) { Globals& G = *now_; (void)c;     Value K_58062 = c[0]; Value q2_58063 = c[1]; Value T4_58064 = c[2]; 
if (less(get(get(K_58062, NM(91), SITE(87699)), NM(69), SITE(87700)), Value(0.4), 1)) {
return undefined;
}
Value P14_58065 = f89(K_58062, T4_58064, undefined);
(void)({ const Value t130335 = P14_58065; ({ const Value t130336[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P14_58065, NM(196), SITE(87701)), Value(1.1)}; invoke(t130335, NM(205), SITE(87702), t130336, uint32_t(3)); }); });
(void)({ const Value t130337 = P14_58065; ({ const Value t130338[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t130337, NM(203), SITE(87703), t130338, uint32_t(2)); }); });
for (Walk t130339(listed({Value((-0.15)), Value(0.14)})); t130339.next();) { Value a2_58066 = t130339.now();
{
(void)({ const Value t130340 = P14_58065; ({ const Value t130341[] = {a2_58066, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t130340, NM(207), SITE(87704), t130341, uint32_t(5)); }); });
(void)({ const Value t130342 = P14_58065; ({ const Value t130343[] = {listed({listed({listed({a2_58066, Value(2.1)}), listed({a2_58066, Value(1.96)}), listed({Value((num(a2_58066) - 0.07)), Value(1.8)})}), listed({listed({a2_58066, Value(1.96)}), listed({add(a2_58066, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t130342, NM(205), SITE(87705), t130343, uint32_t(3)); }); });
}
}
{ double e_58067 = 0.0;
for (; (e_58067 < 5.0); (e_58067 = (e_58067 + 1.0))) {
(void)({ const Value t130345 = K_58062; ({ const Value t130346[] = {({ Value t130347 = add(get(q2_58063, NM(81), SITE(87706)), Value(1.2)); add(t130347, Value((e_58067 * 0.8))); }), get(q2_58063, NM(74), SITE(87707)), ({ const Value t130348[] = {K_58062, ({ Value t130349 = get(q2_58063, NM(78), SITE(87708)); add(t130349, Value(e_58067)); }), made(SHAPE(1532), {Value((truthy(Jmod(e_58067, 2.0)) ? 1.0 : (-1.0))), TX(60), ({ Value t130350 = listed({TX(7047), TX(942), TX(970)}); element(t130350, Jmod(e_58067, 3.0)); })})}; call(G.kids_271, undefined, t130348, uint32_t(3)); })}; invoke(t130345, NM(96), SITE(87709), t130346, uint32_t(3)); }); });
} }
(void)({ const Value t130351[] = {K_58062, q2_58063, Value((-1.4)), made(SHAPE(175), {Value(1.0), TX(606)})}; call(G.one4_1743, undefined, t130351, uint32_t(4)); });
return undefined;
}
// function 62518
Value w9328(const Call& c) { (void)c;   const Value K_58227 = c.fn->held_()[0]; const Value q2_58228 = c.fn->held_()[1];  Value X_58234 = c[0]; 
return ({ const Value t130757 = get(K_58227, NM(62), SITE(87949)); ({ const Value t130758[] = {X_58234, get(q2_58228, NM(74), SITE(87950))}; invoke(t130757, NM(6), SITE(87951), t130758, uint32_t(2)); }); });
}
// r 62813
Value w9362(const Call& c) { (void)c;   const Value d_58438 = c.fn->held_()[0];   
return Value((less(d_58438, Value(0.0), 1) ? 0.0 : 0.9));
}
// whalebones 65205
Value w9625(const Call& c) { Globals& G = *now_; (void)c;     Value K_59726 = c[0]; Value q2_59727 = c[1]; Value T4_59728 = c[2]; 
Value P14_59729 = ({ const Value t134207[] = {K_59726, q2_59727, T4_59728}; call(G.straight2_1836, undefined, t134207, uint32_t(3)); }); Value bone2_59730 = ({ const Value t134208 = T4_59728; ({ const Value t134209[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t134208, NM(134), SITE(89944), t134209, uint32_t(1)); }); }); Value dark4_59731 = ({ const Value t134210 = T4_59728; ({ const Value t134211[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t134210, NM(134), SITE(89945), t134211, uint32_t(1)); }); });
{ double e_59744 = 0.0;
for (; (e_59744 < 5.0); (e_59744 = (e_59744 + 1.0))) {
(void)({ const Value t134213 = P14_59729; ({ const Value t134214[] = {f9626(listed({listed({Value(((-3.0) - (e_59744 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_59744 * 0.4))), Value((0.32 - (0.03 * e_59744))), Value(((-2.82) - (e_59744 * 0.4))), Value((0.32 - (0.03 * e_59744)))}), listed({Value(((-2.64) - (e_59744 * 0.4))), Value((0.32 - (0.03 * e_59744))), Value(((-2.64) - (e_59744 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_59744) & i32(1.0))) ? dark4_59731 : bone2_59730)}; invoke(t134213, NM(203), SITE(89946), t134214, uint32_t(2)); }); });
} }
{ double e_59745 = 0.0;
for (; (e_59745 < 6.0); (e_59745 = (e_59745 + 1.0))) {
{
double a2_59746 = ((-2.3) + (e_59745 * 0.52)); double h4_59747 = ({ double t134216 = (2.2 - (0.17 * std::fabs((e_59745 - 2.0)))); (t134216 + (0.1 * std::sin((e_59745 * 5.0)))); });
(void)({ const Value t134217 = P14_59729; ({ const Value t134218[] = {f9626(listed({listed({Value(a2_59746), Value(0.0)}), listed({Value((a2_59746 - 0.12)), Value((h4_59747 * 0.72)), Value((a2_59746 + 0.42)), Value((h4_59747 * 0.95))}), listed({Value((a2_59746 + 0.62)), Value((h4_59747 * 1.03)), Value((a2_59746 + 1.0)), Value((h4_59747 * 1.02))}), listed({Value((a2_59746 + 0.66)), Value((h4_59747 * 0.96)), Value((a2_59746 + 0.5)), Value((h4_59747 * 0.86))}), listed({Value((a2_59746 + 0.12)), Value((h4_59747 * 0.62)), Value((a2_59746 + 0.17)), Value(0.0)})})), bone2_59730}; invoke(t134217, NM(203), SITE(89947), t134218, uint32_t(2)); }); });
}
} }
(void)({ const Value t134219 = P14_59729; ({ const Value t134220[] = {f9626(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_59730}; invoke(t134219, NM(203), SITE(89948), t134220, uint32_t(2)); }); });
(void)({ const Value t134221 = P14_59729; ({ const Value t134222[] = {f9626(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark4_59731}; invoke(t134221, NM(203), SITE(89949), t134222, uint32_t(2)); }); });
return undefined;
}
// dam 65339
Value w9639(const Call& c) { Globals& G = *now_; (void)c;     Value K_59804 = c[0]; Value P14_59805 = c[1]; Value mat5_59806 = c[2]; Value x_59807 = c[3]; Value w_59808 = c[4]; 
(void)({ const Value t134349 = P14_59805; ({ const Value t134350[] = {x_59807, Value(0.0), w_59808, Value(1.3), ({ const Value t134351[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_59806, undefined, t134351, uint32_t(1)); })}; invoke(t134349, NM(204), SITE(90043), t134350, uint32_t(5)); }); });
if (less(get(P14_59805, NM(191), SITE(90044)), Value(3.0), 1)) {
(void)({ const Value t134352 = P14_59805; ({ const Value t134353[] = {listed({listed({listed({x_59807, Value(0.65)}), listed({add(x_59807, w_59808), Value(0.65)})})}), ({ const Value t134354 = K_59804; ({ const Value t134355[] = {G.BLACK8_1826, Value(0.2)}; invoke(t134354, NM(188), SITE(90045), t134355, uint32_t(2)); }); }), Value(0.7)}; invoke(t134352, NM(205), SITE(90046), t134353, uint32_t(3)); }); });
}
(void)({ const Value t134356 = get(K_59804, NM(99), SITE(90047)); invoke(t134356, NM(132), SITE(90048), nullptr, uint32_t(0)); });
(void)({ const Value t134357 = get(K_59804, NM(99), SITE(90049)); ({ const Value t134358[] = {({ const Value t134359 = P14_59805; ({ const Value t134360[] = {add(x_59807, Value((num(w_59808) / 2.0)))}; invoke(t134359, NM(76), SITE(90050), t134360, uint32_t(1)); }); }), ({ const Value t134361 = P14_59805; ({ const Value t134362[] = {Value(1.3)}; invoke(t134361, NM(198), SITE(90051), t134362, uint32_t(1)); }); }), Value(({ double t134363 = (num(w_59808) / 2.0); (t134363 * num(get(P14_59805, NM(191), SITE(90052)))); })), Value(Jmax(1.0, (0.16 * num(get(P14_59805, NM(191), SITE(90053)))))), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t134357, NM(133), SITE(90054), t134358, uint32_t(7)); }); });
(void)({ Value t134369 = get(K_59804, NM(99), SITE(90061)); ({ const Value t134368 = ({ const Value t134364 = K_59804; ({ const Value t134365[] = {({ const Value t134366 = K_59804; ({ const Value t134367[] = {get(get(K_59804, NM(190), SITE(90055)), NM(238), SITE(90056)), get(get(K_59804, NM(190), SITE(90057)), NM(38), SITE(90058)), Value(0.4)}; invoke(t134366, NM(189), SITE(90059), t134367, uint32_t(3)); }); })}; invoke(t134364, NM(188), SITE(90060), t134365, uint32_t(1)); }); }); set(t134369, NM(49), t134368, SITE(90062)); t134368; }); });
(void)({ const Value t134370 = get(K_59804, NM(99), SITE(90063)); invoke(t134370, NM(134), SITE(90064), nullptr, uint32_t(0)); });
(void)({ const Value t134371 = get(K_59804, NM(99), SITE(90065)); invoke(t134371, NM(136), SITE(90066), nullptr, uint32_t(0)); });
return undefined;
}
// bathing 65709
Value w9685(const Call& c) { Globals& G = *now_; (void)c;     Value K_60063 = c[0]; Value i_60064 = c[1]; Value T4_60065 = c[2]; 
if (!truthy(({ const Value t135197[] = {K_60063, i_60064, Value((-20.0)), Value(20.0)}; call(G.wide2_1857, undefined, t135197, uint32_t(4)); }))) {
return undefined;
}
Value y_60066 = ({ const Value t135198 = K_60063; ({ const Value t135199[] = {Value(G.RIVER2_1865), get(i_60064, NM(74), SITE(90638))}; invoke(t135198, NM(261), SITE(90639), t135199, uint32_t(2)); }); }); Value P14_60067 = ({ const Value t135200[] = {K_60063, get(T4_60065, NM(76), SITE(90640)), y_60066, get(T4_60065, NM(191), SITE(90641)), get(T4_60065, NM(195), SITE(90642))}; call(G.pen3_1569, undefined, t135200, uint32_t(5)); });
Value lit6_60068 = ({ const Value t135201[] = {K_60063, get(i_60064, NM(72), SITE(90643)), Value((-1.0))}; call(G.day10_1819, undefined, t135201, uint32_t(3)); });
(void)({ const Value t135202[] = {K_60063, Value((1.0 - num(lit6_60068))), Value(function(w9686, "", 0, {K_60063, i_60064, T4_60065}, 2))}; call(G.show_1821, undefined, t135202, uint32_t(3)); });
(void)({ const Value t135203[] = {K_60063, lit6_60068, Value(function(w9687, "", 0, {i_60064, K_60063, y_60066, T4_60065, P14_60067}, 2))}; call(G.show_1821, undefined, t135203, uint32_t(3)); });
return undefined;
}
// function 65713
Value w9686(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60063 = c.fn->held_()[0]; const Value i_60064 = c.fn->held_()[1]; const Value T4_60065 = c.fn->held_()[2];   
return ({ const Value t135204 = G.things5_1864; ({ const Value t135205[] = {K_60063, i_60064, T4_60065}; invoke(t135204, NM(2805), SITE(90644), t135205, uint32_t(3)); }); });
}
// tea 65800
Value w9695(const Call& c) { Globals& G = *now_; (void)c;     Value K_60118 = c[0]; Value i_60119 = c[1]; Value T4_60120 = c[2]; 
const Value t135378 = K_60118; needObject(t135378); Value c2_60121 = get(t135378, NM(99), SITE(90783)); Value PX_60122 = get(t135378, NM(260), SITE(90784)); Value PY_60123 = get(t135378, NM(261), SITE(90785)); Value L2_60124 = get(t135378, NM(190), SITE(90786)); Value m3_60125 = get(T4_60120, NM(191), SITE(90787)); double W6_60126 = 70.0; Value y02_60127 = ({ const Value t135379 = get(K_60118, NM(62), SITE(90788)); ({ const Value t135380[] = {get(i_60119, NM(81), SITE(90789)), get(i_60119, NM(74), SITE(90790))}; invoke(t135379, NM(6), SITE(90791), t135380, uint32_t(2)); }); });
if (!truthy(({ const Value t135381[] = {K_60118, i_60119, Value((-90.0)), Value(90.0)}; call(G.wide2_1857, undefined, t135381, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t135382 = c2_60121; invoke(t135382, NM(132), SITE(90792), nullptr, uint32_t(0)); });
{ double e_60128 = 0.0;
for (; (e_60128 <= 24.0); (e_60128 = (e_60128 + 1.0))) {
{
double a2_60129 = (((e_60128 / 24.0) * 2.0) - 1.0);
(void)({ const Value t135384 = c2_60121; const Value t135385 = element(t135384, (truthy(e_60128) ? TX(87) : TX(88))); ({ const Value t135386[] = {({ Value t135387 = get(T4_60120, NM(76), SITE(90793)); add(t135387, Value(((a2_60129 * W6_60126) * num(m3_60125)))); }), Value(({ Value t135391 = ({ const Value t135388[] = {({ const Value t135389 = get(K_60118, NM(62), SITE(90794)); ({ const Value t135390[] = {add(get(i_60119, NM(81), SITE(90795)), Value((a2_60129 * W6_60126))), get(i_60119, NM(74), SITE(90796))}; invoke(t135389, NM(6), SITE(90797), t135390, uint32_t(2)); }); }), get(i_60119, NM(74), SITE(90798))}; call(PY_60123, undefined, t135388, uint32_t(2)); }); (num(t135391) - ((13.0 * (1.0 - (a2_60129 * a2_60129))) * num(m3_60125))); }))}; call(t135385, t135384, t135386, uint32_t(2)); }); });
}
} }
{ double e_60130 = 24.0;
for (; (e_60130 >= 0.0); (e_60130 = (e_60130 - 1.0))) {
{
double a2_60131 = (((e_60130 / 24.0) * 2.0) - 1.0);
(void)({ const Value t135393 = c2_60121; ({ const Value t135394[] = {({ Value t135395 = get(T4_60120, NM(76), SITE(90799)); add(t135395, Value(((a2_60131 * W6_60126) * num(m3_60125)))); }), ({ Value t135399 = ({ const Value t135396[] = {({ const Value t135397 = get(K_60118, NM(62), SITE(90800)); ({ const Value t135398[] = {add(get(i_60119, NM(81), SITE(90801)), Value((a2_60131 * W6_60126))), get(i_60119, NM(74), SITE(90802))}; invoke(t135397, NM(6), SITE(90803), t135398, uint32_t(2)); }); }), get(i_60119, NM(74), SITE(90804))}; call(PY_60123, undefined, t135396, uint32_t(2)); }); add(t135399, Value((3.0 * num(m3_60125)))); })}; invoke(t135393, NM(138), SITE(90805), t135394, uint32_t(2)); }); });
}
} }
(void)({ const Value t135400 = c2_60121; invoke(t135400, NM(137), SITE(90806), nullptr, uint32_t(0)); });
(void)({ const Value t135403 = ({ const Value t135401 = T4_60120; ({ const Value t135402[] = {listed({Value(92.0), Value(140.0), Value(66.0)})}; invoke(t135401, NM(197), SITE(90807), t135402, uint32_t(1)); }); }); set(c2_60121, NM(49), t135403, SITE(90808)); t135403; });
(void)({ const Value t135404 = c2_60121; invoke(t135404, NM(134), SITE(90809), nullptr, uint32_t(0)); });
(void)({ const Value t135405 = c2_60121; invoke(t135405, NM(54), SITE(90810), nullptr, uint32_t(0)); });
(void)({ const Value t135406 = c2_60121; invoke(t135406, NM(254), SITE(90811), nullptr, uint32_t(0)); });
(void)({ const Value t135409 = ({ const Value t135407 = K_60118; ({ const Value t135408[] = {G.BLACK8_1826, Value(0.22)}; invoke(t135407, NM(188), SITE(90812), t135408, uint32_t(2)); }); }); set(c2_60121, NM(131), t135409, SITE(90813)); t135409; });
(void)({ const double t135410 = Jmax(0.7, (0.5 * num(m3_60125))); set(c2_60121, NM(135), Value(t135410), SITE(90814)); t135410; });
(void)({ const Value t135411 = c2_60121; invoke(t135411, NM(132), SITE(90815), nullptr, uint32_t(0)); });
{ double r_60132 = 0.0;
for (; (r_60132 < 9.0); (r_60132 = (r_60132 + 1.0))) {
{ double e_60133 = 0.0;
for (; (e_60133 <= 24.0); (e_60133 = (e_60133 + 1.0))) {
{
double a2_60134 = (((e_60133 / 24.0) * 2.0) - 1.0); double h4_60135 = (((13.0 * (1.0 - (a2_60134 * a2_60134))) * (1.0 - (r_60132 / 9.0))) - 1.0);
(void)({ const Value t135414 = c2_60121; const Value t135415 = element(t135414, (truthy(e_60133) ? TX(87) : TX(88))); ({ const Value t135416[] = {({ Value t135417 = get(T4_60120, NM(76), SITE(90816)); add(t135417, Value(((a2_60134 * W6_60126) * num(m3_60125)))); }), Value(({ Value t135421 = ({ const Value t135418[] = {({ const Value t135419 = get(K_60118, NM(62), SITE(90817)); ({ const Value t135420[] = {add(get(i_60119, NM(81), SITE(90818)), Value((a2_60134 * W6_60126))), get(i_60119, NM(74), SITE(90819))}; invoke(t135419, NM(6), SITE(90820), t135420, uint32_t(2)); }); }), get(i_60119, NM(74), SITE(90821))}; call(PY_60123, undefined, t135418, uint32_t(2)); }); (num(t135421) - (h4_60135 * num(m3_60125))); }))}; call(t135415, t135414, t135416, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t135422 = c2_60121; invoke(t135422, NM(136), SITE(90822), nullptr, uint32_t(0)); });
(void)({ const Value t135423 = c2_60121; invoke(t135423, NM(61), SITE(90823), nullptr, uint32_t(0)); });
(void)({ listed({L2_60124, y02_60127}); undefined; });
(void)({ const Value t135424[] = {K_60118, ({ const Value t135425[] = {K_60118, get(i_60119, NM(72), SITE(90824)), Value(0.8)}; call(G.day10_1819, undefined, t135425, uint32_t(3)); }), Value(function(w9696, "", 0, {K_60118, T4_60120, Value(W6_60126), m3_60125, PY_60123, i_60119}, 2))}; call(G.show_1821, undefined, t135424, uint32_t(3)); });
return undefined;
}
// quivers 65995
Value w9710(const Call& c) { Globals& G = *now_; (void)c;     Value K_60233 = c[0]; Value i_60234 = c[1]; Value T4_60235 = c[2]; 
if (!truthy(({ const Value t135771[] = {K_60233, i_60234, Value((-40.0)), Value(40.0)}; call(G.wide2_1857, undefined, t135771, uint32_t(4)); }))) {
return undefined;
}
Value P14_60236 = ({ const Value t135772[] = {K_60233, i_60234, T4_60235}; call(G.at5_1856, undefined, t135772, uint32_t(3)); }); Value l_60237 = Value(array());
{ double e_60238 = 0.0;
for (; (e_60238 < 11.0); (e_60238 = (e_60238 + 1.0))) {
{
bool big3_60239 = less(({ const Value t135774 = T4_60235; ({ const Value t135775[] = {Value((e_60238 + 50.0))}; invoke(t135774, NM(97), SITE(91037), t135775, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t135776 = l_60237; ({ const Value t135777[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t135780 = (e_60238 * 0.618); add(Value(t135780), ({ const Value t135778 = T4_60235; ({ const Value t135779[] = {Value(70.0)}; invoke(t135778, NM(97), SITE(91038), t135779, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big3_60239 ? (3.0 + (2.4 * num(({ const Value t135781 = T4_60235; ({ const Value t135782[] = {Value(e_60238)}; invoke(t135781, NM(97), SITE(91039), t135782, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t135783 = T4_60235; ({ const Value t135784[] = {Value(e_60238)}; invoke(t135783, NM(97), SITE(91040), t135784, uint32_t(1)); }); }))))))})}; invoke(t135776, NM(5), SITE(91041), t135777, uint32_t(1)); }); });
}
} }
(void)({ const Value t135785[] = {K_60233, P14_60236, get(T4_60235, NM(197), SITE(91042)), l_60237, get(i_60234, NM(72), SITE(91043)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_1861, undefined, t135785, uint32_t(6)); });
{ double e_60240 = 0.0;
for (; (e_60240 < 8.0); (e_60240 = (e_60240 + 1.0))) {
(void)({ double t135794 = ({ double t135790 = ({ double t135787 = (num(get(i_60234, NM(81), SITE(91044))) - 30.0); (t135787 + (e_60240 * 8.4)); }); (t135790 + (3.0 * num(({ const Value t135788 = T4_60235; ({ const Value t135789[] = {Value((e_60240 + 20.0))}; invoke(t135788, NM(97), SITE(91045), t135789, uint32_t(1)); }); })))); }); double t135795 = (num(get(i_60234, NM(74), SITE(91046))) - 1.0); double t135796 = (4.5 + (3.0 * num(({ const Value t135791 = T4_60235; ({ const Value t135792[] = {Value((e_60240 + 30.0))}; invoke(t135791, NM(97), SITE(91047), t135792, uint32_t(1)); }); })))); Value t135797 = ({ Value t135793 = get(i_60234, NM(72), SITE(91048)); add(t135793, Value(e_60240)); }); f2458(K_60233, TX(7239), Value(t135794), Value(t135795), Value(t135796), t135797, get(T4_60235, NM(197), SITE(91049)), undefined, undefined); });
} }
return undefined;
}
// function 66738
Value w9768(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60465 = c.fn->held_()[0];   
{ double e_60468 = 0.0;
for (; (e_60468 < 6.0); (e_60468 = (e_60468 + 1.0))) {
(void)({ double t136402 = ((-1.4) + (e_60468 * 0.56)); Value t136403 = ((Jmod(e_60468, 3.0) == 2.0) ? G.ONION_1887 : ((e_60468 == 4.0) ? G.GREEN_1889 : G.TOMATO_1886)); f2521(S37_60465, t136402, 0.68, 0.46, 0.32, t136403, 3.0, (e_60468 * 9.0)); });
} }
{ double e_60469 = 0.0;
for (; (e_60469 < 4.0); (e_60469 = (e_60469 + 1.0))) {
{
(void)({ double t136407 = ((-1.35) + (e_60469 * 0.72)); f2523(S37_60465, t136407, 0.0, 0.52, 0.36, ({ Value t136406 = G.PLASTIC_1878; element(t136406, Jmod(double(i32(num(({ double t136405 = e_60469; add(Value(t136405), get(S37_60465, NM(78), SITE(91435))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t136408 = ((-1.35) + (e_60469 * 0.72)); Value t136409 = (truthy(double(i32(e_60469) & i32(1.0))) ? G.TOMATO_1886 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2521(S37_60465, t136408, 0.35, 0.46, 0.18, t136409, 3.0, ((e_60469 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// function 66837
Value w9783(const Call& c) { (void)c;   const Value K_60508 = c.fn->held_()[0]; const Value S37_60504 = c.fn->held_()[1];   
return ({ const Value t136530 = K_60508; ({ const Value t136531[] = {add(get(S37_60504, NM(76), SITE(91501)), Value(0.7)), Value((num(get(S37_60504, NM(74), SITE(91502))) - 0.5)), ({ Obj* t136532 = object(6); copyInto(t136532, ({ const Value t136533 = K_60508; ({ const Value t136534[] = {Value(double(i32(num(get(S37_60504, NM(78), SITE(91503)))) & i32(1023.0)))}; invoke(t136533, NM(323), SITE(91504), t136534, uint32_t(1)); }); })); t136532->put(NM(84), TX(847)); t136532->put(NM(512), TX(909)); t136532->put(NM(85), Value((-1.0))); t136532->put(NM(115), Value(2.0)); t136532->put(NM(116), TX(1834)); Value{t136532}; })}; invoke(t136530, NM(96), SITE(91505), t136531, uint32_t(3)); }); });
}
// palmmill 71031
Value w10071(const Call& c) { Globals& G = *now_; (void)c;     Value K_62464 = c[0]; Value i_62465 = c[1]; Value T4_62466 = c[2]; 
Value P14_62467 = ({ const Value t142076[] = {K_62464, T4_62466, Value((less(({ const Value t142077 = T4_62466; ({ const Value t142078[] = {Value(1.0)}; invoke(t142077, NM(97), SITE(94994), t142078, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_1986, undefined, t142076, uint32_t(3)); }); const Value t142079 = K_62464; needObject(t142079); Value c2_62468 = get(t142079, NM(99), SITE(94995)); Value L2_62469 = get(t142079, NM(190), SITE(94996)); Value time_62470 = get(t142079, NM(94), SITE(94997)); const Value t142080 = T4_62466; needObject(t142080); Value r_62471 = get(t142080, NM(97), SITE(94998)); Value tin_62472 = ({ const Value t142081 = T4_62466; ({ const Value t142082[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t142081, NM(197), SITE(94999), t142082, uint32_t(1)); }); }); Value blue2_62473 = ({ const Value t142083 = T4_62466; ({ const Value t142084[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t142083, NM(197), SITE(95000), t142084, uint32_t(1)); }); });
(void)({ const Value t142085 = P14_62467; ({ const Value t142086[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_62472}; invoke(t142085, NM(204), SITE(95001), t142086, uint32_t(5)); }); });
(void)({ const Value t142087 = P14_62467; ({ const Value t142088[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_62473}; invoke(t142087, NM(203), SITE(95002), t142088, uint32_t(2)); }); });
(void)({ const Value t142089 = P14_62467; ({ const Value t142090[] = {({ const Value t142091 = global(NM(126), SITE(95003)); ({ const Value t142092[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w10072, "", 2, {}, 2))}; invoke(t142091, NM(127), SITE(95004), t142092, uint32_t(2)); }); }), ({ const Value t142093[] = {K_62464, Value(0.13)}; call(G.shade5_1987, undefined, t142093, uint32_t(2)); }), Value(0.6)}; invoke(t142089, NM(205), SITE(95005), t142090, uint32_t(3)); }); });
(void)({ const Value t142094 = P14_62467; ({ const Value t142095[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t142096[] = {K_62464, Value(0.55)}; call(G.shade5_1987, undefined, t142096, uint32_t(2)); })}; invoke(t142094, NM(204), SITE(95006), t142095, uint32_t(5)); }); });
(void)({ const Value t142097 = P14_62467; ({ const Value t142098[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_62472}; invoke(t142097, NM(204), SITE(95007), t142098, uint32_t(5)); }); });
(void)({ const Value t142099 = P14_62467; ({ const Value t142100[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_62473}; invoke(t142099, NM(203), SITE(95008), t142100, uint32_t(2)); }); });
{ double e_62476 = 0.0;
for (; (e_62476 < 3.0); (e_62476 = (e_62476 + 1.0))) {
{
double a2_62477 = (17.0 + (e_62476 * 7.0));
(void)({ const Value t142102 = P14_62467; ({ const Value t142103[] = {Value(a2_62477), Value(0.0), Value(5.8), Value(8.4), ({ const Value t142104 = T4_62466; ({ const Value t142105[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t142104, NM(197), SITE(95009), t142105, uint32_t(1)); }); })}; invoke(t142102, NM(204), SITE(95010), t142103, uint32_t(5)); }); });
(void)({ const Value t142106 = P14_62467; ({ const Value t142107[] = {listed({listed({Value(a2_62477), Value(8.4)}), listed({Value((a2_62477 + 0.4)), Value(9.7), Value((a2_62477 + 2.9)), Value(9.8)}), listed({Value((a2_62477 + 5.4)), Value(9.7), Value((a2_62477 + 5.8)), Value(8.4)})}), ({ const Value t142108 = T4_62466; ({ const Value t142109[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t142108, NM(197), SITE(95011), t142109, uint32_t(1)); }); })}; invoke(t142106, NM(456), SITE(95012), t142107, uint32_t(2)); }); });
(void)({ const Value t142110 = P14_62467; ({ const Value t142111[] = {listed({listed({listed({Value((a2_62477 + 1.0)), Value(0.0)}), listed({Value((a2_62477 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_62477 + 1.6)), Value(0.0)}), listed({Value((a2_62477 + 1.6)), Value(8.4)})})}), ({ const Value t142112[] = {K_62464, Value(0.25)}; call(G.shade5_1987, undefined, t142112, uint32_t(2)); }), Value(0.7)}; invoke(t142110, NM(205), SITE(95013), t142111, uint32_t(3)); }); });
}
} }
for (Walk t142113(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t142113.next();) { const Value t142114 = listOf(t142113.now()); Value a2_62478 = element(t142114, 0.0); Value h4_62479 = element(t142114, 1.0);
{
(void)({ const Value t142115 = P14_62467; ({ const Value t142116[] = {a2_62478, Value(8.0), Value(1.4), Value((num(h4_62479) - 8.0)), ({ const Value t142117 = T4_62466; ({ const Value t142118[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t142117, NM(197), SITE(95014), t142118, uint32_t(1)); }); })}; invoke(t142115, NM(204), SITE(95015), t142116, uint32_t(5)); }); });
{ double e_62480 = 0.0;
for (; (e_62480 < 8.0); (e_62480 = (e_62480 + 1.0))) {
{
Value u_62481 = f45(time_62470, 0.07, e_62480, Value(8.0), a2_62478);
(void)({ Value t142129 = ({ const Value t142120 = P14_62467; ({ const Value t142121[] = {({ Value t142122 = add(a2_62478, Value(0.7)); add(t142122, Value(((16.0 * num(u_62481)) * num(u_62481)))); })}; invoke(t142120, NM(76), SITE(95016), t142121, uint32_t(1)); }); }); Value t142130 = ({ const Value t142123 = P14_62467; ({ const Value t142124[] = {({ Value t142125 = add(h4_62479, Value(0.6)); add(t142125, Value((13.0 * num(u_62481)))); })}; invoke(t142123, NM(198), SITE(95017), t142124, uint32_t(1)); }); }); double t142131 = ({ double t142126 = (1.0 + (4.4 * num(u_62481))); (t142126 * num(get(T4_62466, NM(191), SITE(95018)))); }); Value t142132 = ({ const Value t142127 = K_62464; ({ const Value t142128[] = {get(L2_62469, NM(238), SITE(95019)), (less(a2_62478, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE13_1982), Value(0.4)}; invoke(t142127, NM(189), SITE(95020), t142128, uint32_t(3)); }); }); double t142133 = (0.5 * (1.0 - num(u_62481))); f52(c2_62468, t142129, t142130, t142131, t142132, Value(t142133), Value(e_62480)); });
}
} }
}
}
(void)({ const Value t142134 = P14_62467; ({ const Value t142135[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t142136 = T4_62466; ({ const Value t142137[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t142136, NM(197), SITE(95021), t142137, uint32_t(1)); }); }), Value(false)}; invoke(t142134, NM(203), SITE(95022), t142135, uint32_t(3)); }); });
{ double e_62482 = 0.0;
for (; (e_62482 < 26.0); (e_62482 = (e_62482 + 1.0))) {
(void)({ const Value t142139 = P14_62467; ({ const Value t142140[] = {Value(((-42.0) + (e_62482 * 0.55))), Value(({ double t142143 = (0.4 + ({ double t142141 = (Jmod(e_62482, 3.0) * 1.05); (t142141 * std::sin((((e_62482 + 0.5) / 26.0) * M_PI))); })); (t142143 + (0.3 * num(({ const Value t142142[] = {Value((20.0 + e_62482))}; call(r_62471, undefined, t142142, uint32_t(1)); })))); })), Value(0.55), ({ const Value t142144 = T4_62466; ({ const Value t142145[] = {({ Value t142146 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t142146, Jmod(e_62482, 3.0)); })}; invoke(t142144, NM(197), SITE(95023), t142145, uint32_t(1)); }); }), Value(less(get(T4_62466, NM(191), SITE(95024)), Value(3.0), 1))}; invoke(t142139, NM(207), SITE(95025), t142140, uint32_t(5)); }); });
} }
(void)({ const Value t142147 = K_62464; ({ const Value t142148[] = {made(SHAPE(1623), {TX(1854), get(i_62465, NM(72), SITE(95026)), ({ Value t142149 = get(i_62465, NM(81), SITE(95027)); add(t142149, Value((num(get(P14_62467, NM(85), SITE(95028))) * (-50.0)))); }), get(P14_62467, NM(85), SITE(95029)), Value(0.0), Value(8.3), TX(7279), TX(7280), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_62465, NM(74), SITE(95030))) - 2.0)), Value(function(w10073, "", 1, {K_62464, i_62465}, 2))}; invoke(t142147, NM(1442), SITE(95031), t142148, uint32_t(3)); }); });
if (less(get(L2_62469, NM(179), SITE(95032)), Value(0.01), 1)) {
(void)({ const Value t142150[] = {K_62464, P14_62467, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_1966, undefined, t142150, uint32_t(6)); });
}
return undefined;
}
// species 73226
Value w10267(const Call& c) { (void)c;     Value r_63821 = c[0]; Value d_63822 = c[1]; 
return (less(r_63821, Value(0.3), 0) ? listed({TX(61), Value(5.0), Value(10.0)}) : (less(r_63821, Value(0.5), 0) ? listed({TX(1894), Value(3.0), Value(6.5)}) : (less(r_63821, Value(0.56), 0) ? listed({TX(7217), Value(6.0), Value(11.0)}) : (less(r_63821, Value((0.6 + (num(d_63822) * 0.02))), 0) ? listed({TX(7348), Value(6.0), Value(10.0)}) : (less(r_63821, Value(0.84), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : listed({TX(7349), Value(1.6), Value(3.6)}))))));
}
// dry 73249
Value w10269(const Call& c) { Globals& G = *now_; (void)c;     Value d_63824 = c[0]; 
return Value(((0.24 * num(({ const Value t145733[] = {d_63824}; call(G.green2_2058, undefined, t145733, uint32_t(1)); }))) - 0.52));
}
// function 74543
Value w10337(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_63959 = c.fn->held_()[0]; const Value K_63961 = c.fn->held_()[1]; const Value S37_63958 = c.fn->held_()[2]; const Value cane2_63962 = c.fn->held_()[3]; const Value mat5_63960 = c.fn->held_()[4];   
{ double e_63963 = 0.0;
for (; (e_63963 < 3.0); (e_63963 = (e_63963 + 1.0))) {
{
double x_63964 = ((-1.7) + (e_63963 * 1.4));
(void)({ const Value t146104 = P14_63959; ({ const Value t146105[] = {listed({listed({Value((x_63964 - 0.6)), Value(0.0)}), listed({Value((x_63964 - 0.56)), Value(0.42)}), listed({Value((x_63964 - 0.28)), Value(0.72)}), listed({Value((x_63964 + 0.28)), Value(0.72)}), listed({Value((x_63964 + 0.56)), Value(0.42)}), listed({Value((x_63964 + 0.6)), Value(0.0)})}), ({ const Value t146106 = K_63961; ({ const Value t146107[] = {({ const Value t146108 = get(K_63961, NM(190), SITE(97360)); ({ const Value t146109[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t146108, NM(229), SITE(97361), t146109, uint32_t(1)); }); }), Value(0.3)}; invoke(t146106, NM(188), SITE(97362), t146107, uint32_t(2)); }); })}; invoke(t146104, NM(203), SITE(97363), t146105, uint32_t(2)); }); });
(void)({ const Value t146110 = K_63961; ({ const Value t146111[] = {TX(1009), Value((num(add(get(S37_63958, NM(76), SITE(97364)), Value(x_63964))) - 0.1)), get(S37_63958, NM(74), SITE(97365)), made(SHAPE(1592), {Value((truthy(double(i32(e_63963) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t146112 = (num(get(K_63961, NM(94), SITE(97366))) * 1.6); (t146112 + (e_63963 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t146114 = listed({TX(7195), TX(413), TX(7358)}); element(t146114, Jmod(num(({ double t146113 = e_63963; add(Value(t146113), get(S37_63958, NM(78), SITE(97367))); })), 3.0)); })})}; invoke(t146110, NM(914), SITE(97368), t146111, uint32_t(4)); }); });
(void)({ const Value t146115 = P14_63959; ({ const Value t146116[] = {({ const Value t146119 = ({ const Value t146117 = global(NM(126), SITE(97369)); ({ const Value t146118[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10338, "", 2, {Value(x_63964)}, 2))}; invoke(t146117, NM(127), SITE(97370), t146118, uint32_t(2)); }); }); ({ const Value t146120[] = {listed({listed({listed({Value((x_63964 - 0.58)), Value(0.3)}), listed({Value((x_63964 + 0.58)), Value(0.3)})})})}; invoke(t146119, NM(360), SITE(97371), t146120, uint32_t(1)); }); }), cane2_63962, Value(1.0)}; invoke(t146115, NM(205), SITE(97372), t146116, uint32_t(3)); }); });
}
} }
(void)({ const Value t146121 = P14_63959; ({ const Value t146122[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t146123[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_63960, undefined, t146123, uint32_t(1)); })}; invoke(t146121, NM(204), SITE(97373), t146122, uint32_t(5)); }); });
(void)({ const Value t146124[] = {K_63961, add(get(S37_63958, NM(76), SITE(97374)), Value(2.7)), add(get(S37_63958, NM(74), SITE(97375)), Value(0.2)), Value(double(i32(num(get(S37_63958, NM(78), SITE(97376)))) & i32(4095.0))), made(SHAPE(1161), {Value((-1.0)), TX(847)})}; call(G.farmer_1959, undefined, t146124, uint32_t(5)); });
return undefined;
}
// function 77697
Value w10604(const Call& c) { (void)c;   const double k_65495 = num(c.fn->held_()[0]);  Value v_65500 = c[0]; 
return Value((num(v_65500) * k_65495));
}
// storks 79996
Value w10775(const Call& c) { Globals& G = *now_; (void)c;     Value K_66609 = c[0]; Value q2_66610 = c[1]; Value T4_66611 = c[2]; 
Value f3_66612 = get(T4_66611, NM(134), SITE(101775)); double n3_66613 = (3.0 + double(i32((num(({ const Value t153741 = T4_66611; ({ const Value t153742[] = {Value(1.0)}; invoke(t153741, NM(97), SITE(101776), t153742, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_66614 = 0.0;
for (; (e_66614 < n3_66613); (e_66614 = (e_66614 + 1.0))) {
{
Value X_66615 = ({ Value t153747 = ({ Value t153744 = get(q2_66610, NM(81), SITE(101777)); add(t153744, Value(((e_66614 - (n3_66613 / 2.0)) * 2.1))); }); add(t153747, ({ const Value t153745 = T4_66611; ({ const Value t153746[] = {Value((e_66614 + 5.0))}; invoke(t153745, NM(97), SITE(101778), t153746, uint32_t(1)); }); })); }); Value z_66616 = ({ Value t153748 = get(q2_66610, NM(74), SITE(101779)); add(t153748, Value((Jmod(e_66614, 3.0) * 1.2))); }); const Value t153750 = listOf(({ const Value t153749[] = {K_66609, X_66615, z_66616}; call(G.foot4_1958, undefined, t153749, uint32_t(3)); })); Value x_66617 = element(t153750, 0.0); Value y_66618 = element(t153750, 1.0); Value m3_66619 = element(t153750, 2.0); double d_66620 = (less(({ const Value t153751 = T4_66611; ({ const Value t153752[] = {Value((e_66614 + 10.0))}; invoke(t153751, NM(97), SITE(101780), t153752, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_66621 = ({ const Value t153753[] = {K_66609, x_66617, y_66618, m3_66619, get(T4_66611, NM(196), SITE(101781)), Value(d_66620)}; call(G.pen4_1916, undefined, t153753, uint32_t(6)); }); bool dip2_66622 = (std::sin(({ double t153754 = (num(get(K_66609, NM(94), SITE(101782))) * 0.5); (t153754 + (e_66614 * 2.0)); })) > 0.0);
(void)({ const double t153755 = 0.8; set(get(K_66609, NM(99), SITE(101783)), NM(135), Value(t153755), SITE(101784)); t153755; });
(void)({ const Value t153756 = P14_66621; ({ const Value t153757[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t153758[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_66612, undefined, t153758, uint32_t(1)); }), Value(1.1)}; invoke(t153756, NM(205), SITE(101785), t153757, uint32_t(3)); }); });
(void)({ const Value t153759 = P14_66621; ({ const Value t153760[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t153761[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_66612, undefined, t153761, uint32_t(1)); })}; invoke(t153759, NM(456), SITE(101786), t153760, uint32_t(2)); }); });
(void)({ const Value t153762 = P14_66621; ({ const Value t153763[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t153764[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_66612, undefined, t153764, uint32_t(1)); }), Value(false)}; invoke(t153762, NM(203), SITE(101787), t153763, uint32_t(3)); }); });
if (dip2_66622) {
{
(void)({ const Value t153765 = P14_66621; ({ const Value t153766[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t153767[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_66612, undefined, t153767, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_66619))))}; invoke(t153765, NM(205), SITE(101788), t153766, uint32_t(3)); }); });
(void)({ const Value t153768 = P14_66621; ({ const Value t153769[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t153770[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_66612, undefined, t153770, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_66619))))}; invoke(t153768, NM(205), SITE(101789), t153769, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t153771 = P14_66621; ({ const Value t153772[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t153773[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_66612, undefined, t153773, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_66619))))}; invoke(t153771, NM(205), SITE(101790), t153772, uint32_t(3)); }); });
(void)({ const Value t153774 = P14_66621; ({ const Value t153775[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t153776[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_66612, undefined, t153776, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_66619))))}; invoke(t153774, NM(205), SITE(101791), t153775, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// ok 80553
Value w10833(const Call& c) { Globals& G = *now_; (void)c;     Value e_66914 = c[0]; 
return ({ const Value t154604 = ({ const Value t154603[] = {e_66914}; call(G.day14_2288, undefined, t154603, uint32_t(1)); }); !truthy(t154604) ? t154604 : Value(less(get(get(e_66914, NM(91), SITE(102274)), NM(69), SITE(102275)), Value(0.15), 0)); });
}
// function 80729
Value w10852(const Call& c) { (void)c;     Value e_66969 = c[0]; 
return Value(less(get(get(e_66969, NM(91), SITE(102293)), NM(69), SITE(102294)), Value(0.3), 0));
}
// depthAt 81893
Value w10937(const Call& c) { Globals& G = *now_; (void)c;     Value w_67157 = c[0]; Value s2_67158 = c[1]; 
Value t_67159 = get(({ const Value t154898[] = {w_67157, s2_67158}; call(G.chapter_2338, undefined, t154898, uint32_t(2)); }), NM(1108), SITE(102531));
return Value((truthy(t_67159) ? ({ Value t154901 = ({ const Value t154899[] = {Value((num(s2_67158) - num(get(t_67159, NM(81), SITE(102532))))), Value(45.0), Value(190.0)}; call(G.ease_28, undefined, t154899, uint32_t(3)); }); (num(t154901) * num(({ const Value t154900[] = {Value((num(get(t_67159, NM(82), SITE(102533))) - num(s2_67158))), Value(55.0), Value(190.0)}; call(G.ease_28, undefined, t154900, uint32_t(3)); }))); }) : 0.0));
}
// furnace 82315
Value w10986(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67424 = c[0]; Value w_67425 = c[1]; Value h4_67426 = c[2]; Value sd_67427 = c[3]; 
Value st4_67428 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t155367 = B8_67424; ({ const Value t155368[] = {listed({listed({Value(((-num(w_67425)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_67425)) * 0.34)), Value((num(h4_67426) * 0.5))}), listed({Value(((-num(w_67425)) * 0.16)), Value((num(h4_67426) * 0.7))}), listed({Value(((-num(w_67425)) * 0.14)), h4_67426}), listed({Value((num(w_67425) * 0.14)), h4_67426}), listed({Value((num(w_67425) * 0.16)), Value((num(h4_67426) * 0.7))}), listed({Value((num(w_67425) * 0.34)), Value((num(h4_67426) * 0.5))}), listed({Value((num(w_67425) * 0.3)), Value(0.0)})}), st4_67428}; invoke(t155367, NM(203), SITE(102775), t155368, uint32_t(2)); }); });
(void)({ const Value t155369 = B8_67424; ({ const Value t155370[] = {Value(((-num(w_67425)) * 0.34)), Value(0.0), Value((num(w_67425) * 0.68)), Value((num(h4_67426) * 0.7)), Value(0.4)}; invoke(t155369, NM(40), SITE(102776), t155370, uint32_t(5)); }); });
(void)({ const Value t155371 = B8_67424; ({ const Value t155372[] = {Value(((-num(w_67425)) * 0.2)), Value((num(h4_67426) * 0.08)), Value((num(w_67425) * 0.4)), Value((num(h4_67426) * 0.1)), ({ const Value t155373[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css2_2355, undefined, t155373, uint32_t(2)); }), Value(0.0)}; invoke(t155371, NM(204), SITE(102777), t155372, uint32_t(6)); }); });
(void)({ const Value t155374 = B8_67424; ({ const Value t155375[] = {Value(0.0), Value((num(h4_67426) * 0.13)), Value((num(w_67425) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t155374, NM(280), SITE(102778), t155375, uint32_t(5)); }); });
{ double i_67429 = 0.0;
for (; (i_67429 < 4.0); (i_67429 = (i_67429 + 1.0))) {
(void)({ const Value t155377 = B8_67424; ({ const Value t155378[] = {listed({listed({Value(((-num(w_67425)) * 0.33)), Value((num(h4_67426) * (0.26 + (0.07 * i_67429))))}), listed({Value((num(w_67425) * 0.33)), Value((num(h4_67426) * (0.26 + (0.07 * i_67429))))})}), null, Value(0.0), Value(0.5)}; invoke(t155377, NM(195), SITE(102779), t155378, uint32_t(4)); }); });
} }
(void)({ const Value t155379 = B8_67424; ({ const Value t155380[] = {listed({listed({Value(((-num(w_67425)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_67425)) * 0.5)), Value((num(h4_67426) * 0.8))}), listed({Value(((-num(w_67425)) * 0.14)), Value((num(h4_67426) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t155379, NM(195), SITE(102780), t155380, uint32_t(3)); }); });
(void)({ const Value t155381 = B8_67424; ({ const Value t155382[] = {listed({listed({Value((num(w_67425) * 0.5)), Value(0.0)}), listed({Value((num(w_67425) * 0.5)), Value((num(h4_67426) * 0.66))}), listed({Value((num(w_67425) * 0.2)), Value((num(h4_67426) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t155381, NM(195), SITE(102781), t155382, uint32_t(3)); }); });
(void)({ const Value t155383 = B8_67424; ({ const Value t155384[] = {Value((num(w_67425) * 0.26)), Value(0.0), Value((num(w_67425) * 0.26)), Value((num(h4_67426) * 0.3)), element(G.STONE3_2364, 3.0)}; invoke(t155383, NM(204), SITE(102782), t155384, uint32_t(5)); }); });
(void)({ const Value t155385 = B8_67424; ({ const Value t155386[] = {Value((num(w_67425) * 0.28)), Value((num(w_67425) * 0.5)), Value(1.0), Value((num(h4_67426) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_67427, Value(0.8)}; invoke(t155385, NM(1568), SITE(102783), t155386, uint32_t(10)); }); });
(void)({ const Value t155387 = B8_67424; ({ const Value t155388[] = {listed({listed({Value(((-num(w_67425)) * 0.14)), h4_67426}), listed({Value(((-num(w_67425)) * 0.14)), add(h4_67426, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t155387, NM(195), SITE(102784), t155388, uint32_t(3)); }); });
return undefined;
}
// r 82501
Value f11011(double i_67591, Value sd_67579, Value s2_67581) { Globals& G = *now_; 
return ({ const Value t155707[] = {add(sd_67579, Value((num(s2_67581) * 7.0))), Value(61.0), Value(i_67591)}; call(G.hash_29, undefined, t155707, uint32_t(3)); });
}
// half5 83295
double f11110(Value z_67986, Value d_67984) { 
return std::sqrt(Jmax(0.0, ({ double t156641 = ({ Value t156640 = get(d_67984, NM(65), SITE(103454)); (num(t156640) * num(get(d_67984, NM(65), SITE(103455)))); }); (t156641 - Jpow((num(z_67986) - num(get(d_67984, NM(1584), SITE(103456)))), 2.0)); })));
}
// lampPost 83727
Value w11128(const Call& c) { Globals& G = *now_; (void)c;     Value K_68030 = c[0]; Value X_68031 = c[1]; Value z_68032 = c[2]; Value o_68033 = c[3]; 
const Value t156736 = K_68030; needObject(t156736); Value c2_68034 = get(t156736, NM(99), SITE(103519)); Value f3_68035 = get(t156736, NM(154), SITE(103520)); Value dz_68036 = get(t156736, NM(249), SITE(103521)); Value L2_68037 = get(t156736, NM(190), SITE(103522)); double m3_68038 = (num(f3_68035) / num(add(z_68032, dz_68036))); Value x_68039 = ({ const Value t156737 = K_68030; ({ const Value t156738[] = {X_68031, z_68032}; invoke(t156737, NM(260), SITE(103523), t156738, uint32_t(2)); }); }); Value y_68040 = ({ const Value t156739 = K_68030; ({ const Value t156740[] = {({ const Value t156741 = get(K_68030, NM(90), SITE(103524)); ({ const Value t156742[] = {X_68031}; invoke(t156741, NM(338), SITE(103525), t156742, uint32_t(1)); }); }), z_68032}; invoke(t156739, NM(261), SITE(103526), t156740, uint32_t(2)); }); }); Value n3_68041 = ({ const Value t156743[] = {Value((num(get(L2_68037, NM(179), SITE(103527))) * 1.1))}; call(G.clamp_25, undefined, t156743, uint32_t(1)); }); Value st4_68042 = ({ const Value t156744 = K_68030; ({ const Value t156745[] = {({ const Value t156746 = K_68030; ({ const Value t156747[] = {({ const Value t156748 = L2_68037; ({ const Value t156749[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t156748, NM(229), SITE(103528), t156749, uint32_t(1)); }); }), get(L2_68037, NM(62), SITE(103529)), Value(0.2)}; invoke(t156746, NM(189), SITE(103530), t156747, uint32_t(3)); }); })}; invoke(t156744, NM(188), SITE(103531), t156745, uint32_t(1)); }); });
if ((less(x_68039, Value((num(get(get(K_68030, NM(204), SITE(103532)), NM(0), SITE(103533))) - 90.0)), 0) || less(x_68039, add(get(K_68030, NM(264), SITE(103534)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t156750 = st4_68042; set(c2_68034, NM(131), t156750, SITE(103535)); t156750; });
(void)({ const double t156751 = Jmax(1.2, (0.14 * m3_68038)); set(c2_68034, NM(135), Value(t156751), SITE(103536)); t156751; });
(void)({ const Value t156752 = c2_68034; invoke(t156752, NM(132), SITE(103537), nullptr, uint32_t(0)); });
(void)({ const Value t156753 = c2_68034; ({ const Value t156754[] = {x_68039, y_68040}; invoke(t156753, NM(139), SITE(103538), t156754, uint32_t(2)); }); });
(void)({ const Value t156755 = c2_68034; ({ const Value t156756[] = {x_68039, Value((num(y_68040) - (5.4 * m3_68038)))}; invoke(t156755, NM(138), SITE(103539), t156756, uint32_t(2)); }); });
(void)({ const Value t156757 = c2_68034; ({ const Value t156758[] = {x_68039, Value((num(y_68040) - (6.6 * m3_68038))), add(x_68039, Value((1.7 * m3_68038))), Value((num(y_68040) - (6.6 * m3_68038)))}; invoke(t156757, NM(322), SITE(103540), t156758, uint32_t(4)); }); });
(void)({ const Value t156759 = c2_68034; invoke(t156759, NM(136), SITE(103541), nullptr, uint32_t(0)); });
(void)({ const Value t156766 = ({ const Value t156760 = K_68030; ({ const Value t156761[] = {({ const Value t156762 = K_68030; ({ const Value t156763[] = {({ const Value t156764 = L2_68037; ({ const Value t156765[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t156764, NM(229), SITE(103542), t156765, uint32_t(1)); }); }), get(o_68033, NM(199), SITE(103543)), Value((0.3 + (0.7 * num(n3_68041))))}; invoke(t156762, NM(189), SITE(103544), t156763, uint32_t(3)); }); })}; invoke(t156760, NM(188), SITE(103545), t156761, uint32_t(1)); }); }); set(c2_68034, NM(49), t156766, SITE(103546)); t156766; });
(void)({ const Value t156767 = c2_68034; ({ const Value t156768[] = {add(x_68039, Value((0.5 * m3_68038))), Value((num(y_68040) - (6.7 * m3_68038))), Value((1.5 * m3_68038)), Value(Jmax(1.6, (0.18 * m3_68038)))}; invoke(t156767, NM(235), SITE(103547), t156768, uint32_t(4)); }); });
if (less(n3_68041, Value(0.02), 1)) {
{
(void)({ const Value t156769[] = {K_68030, add(x_68039, Value((1.2 * m3_68038))), Value((num(y_68040) - (6.5 * m3_68038))), Value((4.2 * m3_68038)), get(o_68033, NM(199), SITE(103548)), Value((0.6 * num(n3_68041)))}; call(G.glow2_1917, undefined, t156769, uint32_t(6)); });
(void)({ const Value t156770 = c2_68034; invoke(t156770, NM(54), SITE(103549), nullptr, uint32_t(0)); });
(void)({ const Value t156771 = c2_68034; ({ const Value t156772[] = {Value(0.0), y_68040}; invoke(t156771, NM(153), SITE(103550), t156772, uint32_t(2)); }); });
(void)({ const Value t156773 = c2_68034; ({ const Value t156774[] = {Value(1.0), Value(0.2)}; invoke(t156773, NM(128), SITE(103551), t156774, uint32_t(2)); }); });
(void)({ const Value t156775 = c2_68034; ({ const Value t156776[] = {Value(0.0), Value((-num(y_68040)))}; invoke(t156775, NM(153), SITE(103552), t156776, uint32_t(2)); }); });
(void)({ const Value t156777[] = {K_68030, add(x_68039, Value((1.2 * m3_68038))), y_68040, Value((8.0 * m3_68038)), get(o_68033, NM(199), SITE(103553)), Value((0.34 * num(n3_68041)))}; call(G.glow2_1917, undefined, t156777, uint32_t(6)); });
(void)({ const Value t156778 = c2_68034; invoke(t156778, NM(61), SITE(103554), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// port 85489
Value w11188(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68198 = c[0]; Value w_68199 = c[1]; Value h4_68200 = c[2]; Value sd_68201 = c[3]; 
Value col_68202 = G.HULL2_2497;
(void)({ const Value t157038 = B8_68198; ({ const Value t157039[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_2498, Value(0.3)}; invoke(t157038, NM(204), SITE(103726), t157039, uint32_t(6)); }); });
for (Walk t157040(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_2482 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_2482 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_2482 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_2482 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_2482 - 4.75))})})); t157040.next();) { const Value t157041 = listOf(t157040.now()); Value x_68203 = element(t157041, 0.0); Value y_68204 = element(t157041, 1.0); Value W6_68205 = element(t157041, 2.0); Value h__68206 = element(t157041, 3.0);
(void)({ const Value t157042 = B8_68198; ({ const Value t157043[] = {x_68203, y_68204, W6_68205, h__68206, col_68202, Value(0.0)}; invoke(t157042, NM(204), SITE(103727), t157043, uint32_t(6)); }); });
}
for (Walk t157044(listed({Value((-5.1)), Value(0.5)})); t157044.next();) { Value x_68207 = t157044.now();
{
for (Walk t157045(listed({listed({x_68207, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_68207, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_68207, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_68207, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t157045.next();) { const Value t157046 = listOf(t157045.now()); Value px3_68208 = element(t157046, 0.0); Value py2_68209 = element(t157046, 1.0); Value sx_68210 = element(t157046, 2.0); Value sy_68211 = element(t157046, 3.0);
(void)({ const Value t157047 = B8_68198; ({ const Value t157048[] = {listed({listed({px3_68208, py2_68209}), listed({add(px3_68208, Value((num(sx_68210) * 0.7))), py2_68209}), listed({px3_68208, py2_68209, px3_68208, add(py2_68209, Value((num(sy_68211) * 0.7)))})}), col_68202, Value(0.0)}; invoke(t157047, NM(203), SITE(103728), t157048, uint32_t(3)); }); });
}
(void)({ const Value t157049 = B8_68198; ({ const Value t157050[] = {listed({listed({add(x_68207, Value(0.7)), Value(1.75)}), listed({add(x_68207, Value(3.9)), Value(1.75)}), listed({add(x_68207, Value(4.6)), Value(1.75), add(x_68207, Value(4.6)), Value(2.45)}), listed({add(x_68207, Value(4.6)), Value(4.05)}), listed({add(x_68207, Value(4.6)), Value(4.75), add(x_68207, Value(3.9)), Value(4.75)}), listed({add(x_68207, Value(0.7)), Value(4.75)}), listed({x_68207, Value(4.75), x_68207, Value(4.05)}), listed({x_68207, Value(2.45)}), listed({x_68207, Value(1.75), add(x_68207, Value(0.7)), Value(1.75)})}), TX(7744), Value(0.75)}; invoke(t157049, NM(203), SITE(103729), t157050, uint32_t(3)); }); });
(void)({ const Value t157051 = B8_68198; ({ const Value t157052[] = {listed({listed({add(x_68207, Value(0.5)), Value(2.2)}), listed({add(x_68207, Value(2.1)), Value(4.5)})}), G.WHITE19_2484, Value(0.1), Value(0.16)}; invoke(t157051, NM(195), SITE(103730), t157052, uint32_t(4)); }); });
(void)({ const Value t157053 = B8_68198; ({ const Value t157054[] = {listed({listed({add(x_68207, Value(1.0)), Value(2.1)}), listed({add(x_68207, Value(2.7)), Value(4.6)})}), G.WHITE19_2484, Value(0.22), Value(0.1)}; invoke(t157053, NM(195), SITE(103731), t157054, uint32_t(4)); }); });
{ double e_68212 = 0.0;
for (; (e_68212 < 9.0); (e_68212 = (e_68212 + 1.0))) {
{
(void)({ const Value t157056 = B8_68198; ({ const Value t157057[] = {({ Value t157058 = add(x_68207, Value(0.25)); add(t157058, Value((e_68212 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t157056, NM(207), SITE(103732), t157057, uint32_t(4)); }); });
(void)({ const Value t157059 = B8_68198; ({ const Value t157060[] = {({ Value t157061 = add(x_68207, Value(0.25)); add(t157061, Value((e_68212 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t157059, NM(207), SITE(103733), t157060, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t157062[] = {B8_68198, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_2499, undefined, t157062, uint32_t(4)); });
(void)({ const Value t157063[] = {B8_68198, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t157063, uint32_t(2)); });
(void)({ sd_68201; undefined; });
return undefined;
}
// mirror6 89527
Value w11486(const Call& c) { (void)c;     Value K_69875 = c[0]; Value x_69876 = c[1]; Value y_69877 = c[2]; Value w_69878 = c[3]; Value h4_69879 = c[4]; Value q2_69880 = c[5]; Value a2_69881 = c[6]; 
if (less(a2_69881, Value(0.02), 0)) {
return undefined;
}
const Value t160941 = K_69875; needObject(t160941); Value c2_69882 = get(t160941, NM(99), SITE(105890)); Value g_69883 = ({ const Value t160942 = c2_69882; ({ const Value t160943[] = {Value(0.0), y_69877, Value(0.0), add(y_69877, h4_69879)}; invoke(t160942, NM(225), SITE(105891), t160943, uint32_t(4)); }); });
(void)({ const Value t160944 = g_69883; ({ const Value t160945[] = {Value(0.0), ({ const Value t160946 = K_69875; ({ const Value t160947[] = {q2_69880, a2_69881}; invoke(t160946, NM(188), SITE(105892), t160947, uint32_t(2)); }); })}; invoke(t160944, NM(226), SITE(105893), t160945, uint32_t(2)); }); });
(void)({ const Value t160948 = g_69883; ({ const Value t160949[] = {Value(1.0), ({ const Value t160950 = K_69875; ({ const Value t160951[] = {q2_69880, Value(0.0)}; invoke(t160950, NM(188), SITE(105894), t160951, uint32_t(2)); }); })}; invoke(t160948, NM(226), SITE(105895), t160949, uint32_t(2)); }); });
(void)({ const Value t160952 = g_69883; set(c2_69882, NM(49), t160952, SITE(105896)); t160952; });
(void)({ const Value t160953 = c2_69882; ({ const Value t160954[] = {Value((num(x_69876) - (num(w_69878) / 2.0))), y_69877, w_69878, h4_69879}; invoke(t160953, NM(235), SITE(105897), t160954, uint32_t(4)); }); });
return undefined;
}
// g 91637
Value f11565(Value u_70341, double dir_70339) { 
return listed({Value((dir_70339 * ({ double t161970 = ((-15.0) + (33.0 * num(u_70341))); (t161970 - ((7.0 * std::sin((num(u_70341) * 3.2))) * num(u_70341))); }))), Value(({ double t161971 = ((9.4 * num(u_70341)) * num(u_70341)); (t161971 + (1.2 * num(u_70341))); }))});
}
// fishharbour 91899
Value w11586(const Call& c) { Globals& G = *now_; (void)c;     Value K_70530 = c[0]; Value i_70531 = c[1]; Value T4_70532 = c[2]; 
Value y02_70533 = ({ const Value t162525 = K_70530; ({ const Value t162526[] = {Value(0.0), get(i_70531, NM(74), SITE(106675))}; invoke(t162525, NM(261), SITE(106676), t162526, uint32_t(2)); }); }); Value P14_70534 = ({ const Value t162527[] = {K_70530, get(T4_70532, NM(76), SITE(106677)), y02_70533, get(T4_70532, NM(191), SITE(106678)), get(T4_70532, NM(195), SITE(106679))}; call(G.pen5_2630, undefined, t162527, uint32_t(5)); }); Value f3_70535 = ({ const Value t162528[] = {K_70530}; call(G.near6_1913, undefined, t162528, uint32_t(1)); }); Value s2_70536 = get(i_70531, NM(72), SITE(106680));
(void)({ const Value t162529 = P14_70534; ({ const Value t162530[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t162531[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_70535, undefined, t162531, uint32_t(1)); })}; invoke(t162529, NM(204), SITE(106681), t162530, uint32_t(5)); }); });
{ double e_70537 = 0.0;
for (; (e_70537 < 24.0); (e_70537 = (e_70537 + 1.0))) {
(void)({ const Value t162533[] = {P14_70534, Value((((-60.0) + (e_70537 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_70537) & i32(1.0))))), ({ const Value t162534[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_70535, undefined, t162534, uint32_t(1)); })}; call(G.tetra_2764, undefined, t162533, uint32_t(4)); });
} }
(void)({ const Value t162535 = P14_70534; ({ const Value t162536[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t162537[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_70535, undefined, t162537, uint32_t(1)); })}; invoke(t162535, NM(204), SITE(106682), t162536, uint32_t(5)); }); });
(void)({ const Value t162538 = P14_70534; ({ const Value t162539[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t162540 = K_70530; ({ const Value t162541[] = {({ const Value t162542 = K_70530; ({ const Value t162543[] = {({ const Value t162544 = get(K_70530, NM(190), SITE(106683)); ({ const Value t162545[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t162544, NM(229), SITE(106684), t162545, uint32_t(1)); }); }), G.RED12_2623, Value(({ Value t162547 = ({ const Value t162546[] = {K_70530}; call(G.eve3_2639, undefined, t162546, uint32_t(1)); }); (num(t162547) * ((std::sin((num(get(K_70530, NM(94), SITE(106685))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t162542, NM(189), SITE(106686), t162543, uint32_t(3)); }); })}; invoke(t162540, NM(188), SITE(106687), t162541, uint32_t(1)); }); })}; invoke(t162538, NM(207), SITE(106688), t162539, uint32_t(4)); }); });
if ((less(({ const Value t162548[] = {K_70530}; call(G.eve3_2639, undefined, t162548, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_70530, NM(94), SITE(106689))) * 1.4)) > 0.2))) {
(void)({ const Value t162549[] = {K_70530, ({ const Value t162550 = P14_70534; ({ const Value t162551[] = {Value(49.0)}; invoke(t162550, NM(76), SITE(106690), t162551, uint32_t(1)); }); }), ({ const Value t162552 = P14_70534; ({ const Value t162553[] = {Value(8.6)}; invoke(t162552, NM(198), SITE(106691), t162553, uint32_t(1)); }); }), Value((8.0 * num(get(P14_70534, NM(191), SITE(106692))))), G.RED12_2623, Value(0.5)}; call(G.glow2_1917, undefined, t162549, uint32_t(6)); });
}
{ double e_70538 = 0.0;
for (; (e_70538 < 6.0); (e_70538 = (e_70538 + 1.0))) {
{
double z_70539 = ({ double t162555 = (num(get(i_70531, NM(74), SITE(106693))) - 7.0); (t162555 - (2.0 * double(i32(e_70538) & i32(1.0)))); }); double m3_70540 = ({ Value t162556 = get(K_70530, NM(154), SITE(106694)); (num(t162556) / num(add(Value(z_70539), get(K_70530, NM(249), SITE(106695))))); }); Value Q_70541 = ({ const Value t162557[] = {K_70530, ({ const Value t162558 = K_70530; ({ const Value t162559[] = {Value(({ double t162563 = ({ double t162560 = (num(get(i_70531, NM(81), SITE(106696))) - 36.0); (t162560 + (e_70538 * 13.0)); }); (t162563 + (3.0 * num(({ const Value t162561 = T4_70532; ({ const Value t162562[] = {Value(e_70538)}; invoke(t162561, NM(97), SITE(106697), t162562, uint32_t(1)); }); })))); })), Value(z_70539)}; invoke(t162558, NM(260), SITE(106698), t162559, uint32_t(2)); }); }), Value(({ Value t162567 = ({ const Value t162564 = K_70530; ({ const Value t162565[] = {Value(0.0), Value(z_70539)}; invoke(t162564, NM(261), SITE(106699), t162565, uint32_t(2)); }); }); (num(t162567) - ((0.1 * std::sin(({ double t162566 = (num(get(K_70530, NM(94), SITE(106700))) * 0.8); (t162566 + e_70538); }))) * m3_70540)); })), Value(m3_70540), get(T4_70532, NM(195), SITE(106701)), Value((truthy(double(i32(e_70538) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2630, undefined, t162557, uint32_t(6)); });
(void)({ const Value t162568[] = {K_70530, Q_70541, add(Value(e_70538), s2_70536), f3_70535}; call(G.boat3_2763, undefined, t162568, uint32_t(4)); });
}
} }
(void)({ const Value t162569 = P14_70534; ({ const Value t162570[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t162571[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_70535, undefined, t162571, uint32_t(1)); }), Value(1.8)}; invoke(t162569, NM(205), SITE(106702), t162570, uint32_t(3)); }); });
return undefined;
}
// deckAt 92331
Value w11626(const Call& c) { (void)c;     Value K_70832 = c[0]; Value X_70833 = c[1]; 
return ({ const Value t163445 = ({ const Value t163442 = ({ Value t163435; t163435 = ({ const Value t163439 = ({ Value t163438 = get(get(get(K_70832, NM(90), SITE(107143)), NM(62), SITE(107144)), NM(365), SITE(107145)); element(t163438, get(({ const Value t163436 = get(K_70832, NM(90), SITE(107146)); ({ const Value t163437[] = {X_70833}; invoke(t163436, NM(6), SITE(107147), t163437, uint32_t(1)); }); }), NM(348), SITE(107148))); }); if (t163439.none()) goto L163434; get(t163439, NM(1152), SITE(107149)); }); L163434: t163435; }); !truthy(t163442) ? t163442 : ({ const Value t163440 = K_70832; ({ const Value t163441[] = {X_70833, Value(30.0)}; invoke(t163440, NM(269), SITE(107150), t163441, uint32_t(2)); }); }); }); !truthy(t163445) ? t163445 : Value(!less(({ const Value t163443 = get(K_70832, NM(90), SITE(107151)); ({ const Value t163444[] = {X_70833}; invoke(t163443, NM(374), SITE(107152), t163444, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// catsharbour 93315
Value w11731(const Call& c) { Globals& G = *now_; (void)c;     Value K_71493 = c[0]; Value q2_71494 = c[1]; Value T4_71495 = c[2]; 
(void)({ const Value t165335 = G.littles12_2802; ({ const Value t165336[] = {K_71493, q2_71494, T4_71495}; invoke(t165335, NM(2867), SITE(108264), t165336, uint32_t(3)); }); });
Value P14_71496 = ({ const Value t165337[] = {K_71493, T4_71495}; call(G.at7_2782, undefined, t165337, uint32_t(2)); }); Value f3_71497 = ({ const Value t165338[] = {K_71493}; call(G.near6_1913, undefined, t165338, uint32_t(1)); });
(void)({ const Value t165339 = P14_71496; ({ const Value t165340[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t165341[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_71497, undefined, t165341, uint32_t(1)); })}; invoke(t165339, NM(204), SITE(108265), t165340, uint32_t(5)); }); });
(void)({ const Value t165342 = P14_71496; ({ const Value t165343[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t165344[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_71497, undefined, t165344, uint32_t(1)); }), Value(1.6)}; invoke(t165342, NM(205), SITE(108266), t165343, uint32_t(3)); }); });
{ double e_71498 = 0.0;
for (; (e_71498 < 2.0); (e_71498 = (e_71498 + 1.0))) {
(void)({ const Value t165346 = K_71493; ({ const Value t165347[] = {TX(1253), ({ Value t165348 = add(get(q2_71494, NM(81), SITE(108267)), Value(2.9)); add(t165348, Value((e_71498 * 0.6))); }), get(q2_71494, NM(74), SITE(108268)), made(SHAPE(1474), {Value((-1.0)), ({ Value t165349 = listed({TX(68), TX(7853)}); element(t165349, e_71498); })})}; invoke(t165346, NM(914), SITE(108269), t165347, uint32_t(4)); }); });
} }
return undefined;
}
// yen 93743
Value f11776(Value q2_71760) { 
return Value(toStr(Value(Jround((num(q2_71760) * 100.0)))));
}
// hills3 94000
Value w11804(const Call& c) { Globals& G = *now_; (void)c;     Value X_71841 = c[0]; Value z_71842 = c[1]; Value base9_71843 = c[2]; Value k_71844 = c[3]; Value sd_71845 = c[4]; Value w_71846 = c[5]; 
Value n3_71847 = ({ const Value t166143[] = {sd_71845, k_71844, X_71841, Value(((num(z_71842) * 0.4) + 180.0)), Value(((num(z_71842) * 0.15) + 60.0)), Value(((num(z_71842) * 0.05) + 20.0))}; call(G.N34_2830, undefined, t166143, uint32_t(6)); }); double off3_71848 = Jmax(0.0, (num(z_71842) - 42.0)); Value r_71849 = ({ const Value t166144[] = {sd_71845, add(k_71844, Value(100.0)), X_71841, Value(((num(z_71842) * 0.24) + 190.0))}; call(G.ribs2_2832, undefined, t166144, uint32_t(4)); }); Value view10_71850 = ({ const Value t166145[] = {w_71846, X_71841}; call(G.open6_2838, undefined, t166145, uint32_t(2)); }); double side7_71851 = ({ Value t166148 = ({ const Value t166146[] = {({ const Value t166147[] = {sd_71845, Value(610.0), Value((num(X_71841) / 900.0))}; call(G.noise_30, undefined, t166147, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_28, undefined, t166146, uint32_t(3)); }); (num(t166148) * (1.0 - (0.95 * num(view10_71850)))); });
if (less(z_71842, Value(60.0), 0)) {
return add(base9_71843, Value(((off3_71848 * 0.06) * side7_71851)));
}
return ({ Value t166152 = ({ Value t166151 = add(base9_71843, Value((((side7_71851 * Jmin(off3_71848, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_71849)))))); add(t166151, Value(({ double t166150 = (less(z_71842, Value(420.0), 1) ? ({ double t166149 = (60.0 + ((Jmin(num(z_71842), 6000.0) * 0.052) * num(r_71849))); (t166149 + (less(z_71842, Value(8000.0), 1) ? (500.0 * num(r_71849)) : 0.0)); }) : 0.0); (t166150 * (1.0 - (0.9 * num(view10_71850)))); }))); }); add(t166152, Value(((Jmin(off3_71848, 300.0) * 0.04) * num(n3_71847)))); });
}
// paint 95026
Value w11855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_72000 = c[0]; Value draw4_72001 = c[1]; 
(void)({ const Value t166438 = ({ const Value t166437 = get(at11_72000, NM(300), SITE(108857)); truthy(t166437) ? t166437 : Value(0.0); }); set(self, NM(816), t166438, SITE(108858)); t166438; });
{ Finally fin_166439([&] {
(void)({ const double t166440 = 0.0; set(self, NM(816), Value(t166440), SITE(108859)); t166440; });
});
{
return ({ const Value t166441 = self; ({ const Value t166442[] = {at11_72000, draw4_72001}; invoke(t166441, NM(2874), SITE(108860), t166442, uint32_t(2)); }); });
}
}
}
// run9 95039
Value w11857(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at11_72002 = c.fn->held_()[0]; Box* leaf4_72013 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue2_72012 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_72011 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value draw4_72003 = c.fn->held_()[4]; Box* notes_72010 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_72040 = c[0]; Value W7_72041 = c[1]; Value H6_72042 = c[2]; Value m4_72043 = c[3]; Value ox2_72044 = c[4]; Value oy2_72045 = c[5]; Value k2_72046 = c[6]; Value t166485 = c[7]; if (t166485.undef()) t166485 = k2_72046; Value k22_72047 = t166485; Value see3_72048 = c[8]; 
double f3_72049 = (num(m4_72043) * num(get(at11_72002, NM(74), SITE(108898)))); double low9_72050 = 0.5;
(void)({ const Value t166486 = c3_72040; ({ const Value t166487[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t166486, NM(1008), SITE(108899), t166487, uint32_t(6)); }); });
(void)({ const Value t166488 = c3_72040; ({ const Value t166489[] = {Value(0.0), Value(0.0), get(get(c3_72040, NM(1461), SITE(108900)), NM(51), SITE(108901)), get(get(c3_72040, NM(1461), SITE(108902)), NM(338), SITE(108903))}; invoke(t166488, NM(1687), SITE(108904), t166489, uint32_t(4)); }); });
(void)({ const Value t166490 = c3_72040; ({ const Value t166491[] = {k2_72046, Value(0.0), Value(0.0), k22_72047, Value(0.0), Value(0.0)}; invoke(t166490, NM(1008), SITE(108905), t166491, uint32_t(6)); }); });
(void)({ const Value t166492 = self; ({ const Value t166493[] = {c3_72040, Value(4000.0), Value(3000.0), made(SHAPE(1783), {get(at11_72002, NM(81), SITE(108906)), Value((f3_72049 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w11858, "", 1, {at11_72002, c3_72040, k2_72046, k22_72047, ox2_72044, oy2_72045, see3_72048, Value(reinterpret_cast<uint64_t>(leaf4_72013), 0), Value(reinterpret_cast<uint64_t>(hue2_72012), 0), Value(reinterpret_cast<uint64_t>(tone3_72011), 0), draw4_72003, m4_72043, Value(reinterpret_cast<uint64_t>(notes_72010), 0), self}, 2))}; invoke(t166492, NM(2540), SITE(108907), t166493, uint32_t(5)); }); });
return undefined;
}
// function 95054
Value w11861(const Call& c) { (void)c;   const Value k2_72046 = c.fn->held_()[0]; const Value ox2_72044 = c.fn->held_()[1]; const Value m4_72043 = c.fn->held_()[2];  Value X_72055 = c[0]; 
return Value((((num(X_72055) / num(k2_72046)) - num(ox2_72044)) / num(m4_72043)));
}
// function 96592
Value w12010(const Call& c) { (void)c;   const Value s2_72801 = c.fn->held_()[0];  Value q2_72803 = c[0]; 
return Value((less(s2_72801, Value((num(get(q2_72803, NM(100), SITE(109828))) - 2.0)), 1) && less(s2_72801, add(get(q2_72803, NM(169), SITE(109829)), Value(2.0)), 0)));
}
// D9 97036
Value f12129(Value v_73415) { 
return listed({element(v_73415, 0.0), Value((num(element(v_73415, 1.0)) - 7.0)), element(v_73415, 2.0)});
}
// function 97052
Value w12136(const Call& c) { (void)c;   const Value side7_73428 = c.fn->held_()[0]; const Value stopNear_73423 = c.fn->held_()[1]; const Value q2_73440 = c.fn->held_()[2];  Value a2_73441 = c[0]; Value b_73442 = c[1]; 
return (truthy(({ const Value t168622 = ({ const bool t168621 = less(side7_73428, Value(0.0), 1); !t168621 ? Value(t168621) : ({ const Value t168620 = ({ const Value t168618[] = {get(a2_73441, NM(81), SITE(110312))}; call(stopNear_73423, undefined, t168618, uint32_t(1)); }); truthy(t168620) ? t168620 : ({ const Value t168619[] = {get(b_73442, NM(81), SITE(110313))}; call(stopNear_73423, undefined, t168619, uint32_t(1)); }); }); }); !truthy(t168622) ? t168622 : Value(false); })) ? null : q2_73440);
}
// function 97158
Value w12175(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0];  Value f3_73608 = c[0]; 
return Value((num(({ const Value t168855[] = {f3_73608}; call(o_73604, undefined, t168855, uint32_t(1)); })) - 3.0));
}
// o 97244
Value w12206(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73746 = c.fn->held_()[0]; const Value z_73748 = c.fn->held_()[1];  Value f3_73763 = c[0]; 
return ({ const Value t169019 = self; ({ const Value t169020[] = {get(Q_73746, NM(77), SITE(110594)), f3_73763, z_73748}; invoke(t169019, NM(367), SITE(110595), t169020, uint32_t(3)); }); });
}
// calm 100158
Value w12391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74501 = c[0]; Value side7_74502 = c[1]; Value o_74503 = c[2]; Value z_74504 = c[3]; 
Value f0_74505 = Value(function(w12392, "f0", 1, {side7_74502, z_74504, self}, 2)); Value k_74506 = (less(side7_74502, Value(0.0), 0) ? get(p_74501, NM(2871), SITE(111762)) : get(p_74501, NM(1383), SITE(111763)));
if ((!less(k_74506, Value(0.00002), 1) || less(o_74503, Value(80.0), 0))) {
return ({ const Value t170469[] = {get(p_74501, NM(81), SITE(111764))}; call(f0_74505, undefined, t170469, uint32_t(1)); });
}
double b0_74507 = std::fabs(num(({ const Value t170470[] = {p_74501, Value((num(side7_74502) * num(o_74503)))}; call(G.bow2_2864, undefined, t170470, uint32_t(2)); }))); double r0_74508 = ((b0_74507 * num(k_74506)) / 0.9); double out7_74509 = (truthy(get(self, NM(291), SITE(111765))) ? 0.0 : ({ Value t170473 = ({ const Value t170471[] = {Value(r0_74508), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t170471, uint32_t(3)); }); Jmax(num(t170473), num(({ const Value t170472[] = {Value((num(o_74503) - b0_74507)), Value(120.0), Value(480.0)}; call(G.ease_28, undefined, t170472, uint32_t(3)); }))); })); Value H8_74510 = ((out7_74509 > 0.0) ? ({ const Value t170474[] = {Value((num(({ const Value t170475 = get(self, NM(32), SITE(111766)); ({ const Value t170476[] = {get(p_74501, NM(81), SITE(111767))}; invoke(t170475, NM(338), SITE(111768), t170476, uint32_t(1)); }); })) - 8.0)), ({ const Value t170477 = self; ({ const Value t170478[] = {get(p_74501, NM(81), SITE(111769))}; invoke(t170477, NM(2940), SITE(111770), t170478, uint32_t(1)); }); }), Value(({ Value t170481 = ({ const Value t170479[] = {Value(r0_74508), Value(0.55), Value(0.98)}; call(G.ease_28, undefined, t170479, uint32_t(3)); }); Jmax(num(t170481), num(({ const Value t170480[] = {Value((num(o_74503) - b0_74507)), Value(200.0), Value(800.0)}; call(G.ease_28, undefined, t170480, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t170474, uint32_t(3)); }) : Value(0.0));
Value u_74512 = ({ const Value t170482[] = {Value((num(k_74506) * std::fabs(num(({ const Value t170483[] = {p_74501, o_74503}; call(G.bow2_2864, undefined, t170483, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_28, undefined, t170482, uint32_t(3)); });
if (less(u_74512, Value(0.02), 0)) {
return f12393(get(p_74501, NM(81), SITE(111771)), f0_74505, out7_74509, H8_74510);
}
double W6_74513 = (num(u_74512) * Jmin(620.0, (0.8 / num(k_74506))));
double a2_74514 = 0.0; double n3_74515 = 0.0;
{ double e_74519 = (-3.0);
for (; (e_74519 <= 3.0); (e_74519 = (e_74519 + 1.0))) {
{
double g_74520 = (1.0 - (std::fabs(e_74519) / 4.5));
(void)(a2_74514 = ({ double t170486 = a2_74514; (t170486 + (g_74520 * num(f12393(({ Value t170485 = get(p_74501, NM(81), SITE(111772)); add(t170485, Value(((e_74519 * W6_74513) / 3.0))); }), f0_74505, out7_74509, H8_74510)))); }));
(void)(n3_74515 = (n3_74515 + g_74520));
}
} }
return Value(({ double t170487 = a2_74514; (t170487 / n3_74515); }));
}
// arch3 100461
Value f12460(Value q2_74855, double hi_74850) { 
return listed({listed({Value(((-num(get(q2_74855, NM(1628), SITE(112458)))) - 1.0)), Value(0.0)}), listed({Value(((-num(get(q2_74855, NM(1628), SITE(112459)))) - 1.2)), Value(3.0)}), listed({Value((((-num(get(q2_74855, NM(1628), SITE(112460)))) * 0.72) - 0.5)), Value(4.7)}), listed({Value((num(({ double t171279 = (-num(get(q2_74855, NM(1628), SITE(112461)))); add(Value(t171279), get(q2_74855, NM(1655), SITE(112462))); })) / 2.0)), Value((hi_74850 + 0.4))}), listed({Value(((num(get(q2_74855, NM(1655), SITE(112463))) * 0.72) + 0.5)), Value(4.7)}), listed({add(get(q2_74855, NM(1655), SITE(112464)), Value(1.2)), Value(3.0)}), listed({add(get(q2_74855, NM(1655), SITE(112465)), Value(1.0)), Value(0.0)})});
}
// lat2 101104
Value f12560(Value e_75534, Value i_75521, Value off3_75528) { 
return (less(get(i_75521, NM(77), SITE(113781)), Value(0.0), 0) ? Value(((-num(get(e_75534, NM(1628), SITE(113779)))) - num(off3_75528))) : add(get(e_75534, NM(1655), SITE(113780)), off3_75528));
}
// function 101396
Value w12592(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_75695 = c[0]; 
return Value((!equal(t2_75695, ({ Value t172885; t172885 = ({ const Value t172886 = element(get(self, NM(107), SITE(114230)), 0.0); if (t172886.none()) goto L172884; get(t172886, NM(93), SITE(114231)); }); L172884: t172885; })) && !equal(t2_75695, ({ Value t172888; t172888 = ({ const Value t172889 = element(get(self, NM(107), SITE(114232)), 1.0); if (t172889.none()) goto L172887; get(t172889, NM(93), SITE(114233)); }); L172887: t172888; }))));
}
// box 101682
Value w12629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75855 = c[0]; 
Value q2_75856 = ({ const Value t173313 = G.boxes2_3141; ({ const Value t173314[] = {d_75855}; invoke(t173313, NM(147), SITE(114610), t173314, uint32_t(1)); }); });
if (({ Value t173315 = q2_75856; !equal(t173315, ({ 0.0; undefined; })); })) {
return q2_75856;
}
double W6_75857 = 170.0; double H5_75858 = 220.0; Value k_75859 = ({ const Value t173321 = ({ Value t173316 = G.probe2_3140; if (!truthy(t173316)) { t173316 = ({ const Value t173317 = Value(function(w12630, "", 1, {Value(W6_75857), Value(H5_75858)}, 2)); ({ const Value t173318[] = {({ const Value t173319 = global(NM(30), SITE(114611)); ({ const Value t173320[] = {TX(303)}; invoke(t173319, NM(591), SITE(114612), t173320, uint32_t(1)); }); })}; call(t173317, undefined, t173318, uint32_t(1)); }); }); G.probe2_3140 = t173316; } t173316; }); set(self, NM(704), t173321, SITE(114613)); t173321; });
(void)({ const Value t173322 = k_75859; ({ const Value t173323[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t173322, NM(1008), SITE(114614), t173323, uint32_t(6)); }); });
(void)({ const Value t173324 = k_75859; ({ const Value t173325[] = {Value(0.0), Value(0.0), Value(W6_75857), Value(H5_75858)}; invoke(t173324, NM(1687), SITE(114615), t173325, uint32_t(4)); }); });
(void)({ const Value t173326 = k_75859; ({ const Value t173327[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W6_75857 / 2.0)), Value(0.0)}; invoke(t173326, NM(1008), SITE(114616), t173327, uint32_t(6)); }); });
(void)({ const Value t173328 = TX(1341); set(k_75859, NM(49), t173328, SITE(114617)); t173328; });
(void)({ const Value t173329 = k_75859; ({ const Value t173330[] = {element(({ const Value t173331[] = {d_75855}; call(G.path3_3142, undefined, t173331, uint32_t(1)); }), 0.0)}; invoke(t173329, NM(134), SITE(114618), t173330, uint32_t(1)); }); });
Value e_75860 = get(({ const Value t173332 = k_75859; ({ const Value t173333[] = {Value(0.0), Value(0.0), Value(W6_75857), Value(H5_75858)}; invoke(t173332, NM(1009), SITE(114619), t173333, uint32_t(4)); }); }), NM(594), SITE(114620));
double x02_75861 = W6_75857; double x12_75862 = (-1.0); double y02_75863 = H5_75858; double y12_75864 = (-1.0);
{ double y_75866 = 0.0;
for (; (y_75866 < H5_75858); (y_75866 = (y_75866 + 1.0))) {
{ double x_75867 = 0.0;
for (; (x_75867 < W6_75857); (x_75867 = (x_75867 + 1.0))) {
if (less(element(e_75860, ((({ double t173336 = (y_75866 * W6_75857); (t173336 + x_75867); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t173337 = x_75867; (t173337 < x02_75861); })) {
(void)(x02_75861 = x_75867);
}
if (({ double t173338 = x_75867; (t173338 > x12_75862); })) {
(void)(x12_75862 = x_75867);
}
if (({ double t173339 = y_75866; (t173339 < y02_75863); })) {
(void)(y02_75863 = y_75866);
}
if (({ double t173340 = y_75866; (t173340 > y12_75864); })) {
(void)(y12_75864 = y_75866);
}
}
}
} }
} }
(void)(q2_75856 = ((x12_75862 < 0.0) ? null : listed({Value(((x02_75861 - (W6_75857 / 2.0)) * 2.0)), Value((y02_75863 * 2.0)), Value((((x12_75862 + 1.0) - (W6_75857 / 2.0)) * 2.0)), Value(((y12_75864 + 1.0) * 2.0))})));
(void)({ const Value t173341 = G.boxes2_3141; ({ const Value t173342[] = {d_75855, q2_75856}; invoke(t173341, NM(150), SITE(114621), t173342, uint32_t(2)); }); });
return q2_75856;
}
// pp 102706
Value w12654(const Call& c) { (void)c;     Value p_75950 = restArgs(c, 0); 
Box* t_75951 = box(TX(26));
Value n3_75952 = lengthOf(p_75950, SITE(114667));
(void)({ const Value t173438 = p_75950; ({ const Value t173439[] = {Value(function(w12655, "", 2, {p_75950, n3_75952, Value(reinterpret_cast<uint64_t>(t_75951), 0)}, 2))}; invoke(t173438, NM(12), SITE(114668), t173439, uint32_t(1)); }); });
return add(t_75951->v, TX(3404));
}
// bare2 105796
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76548 = c[0]; Value t176502 = c[1]; if (t176502.undef()) t176502 = Value(96.0); Value h4_76549 = t176502; 
(void)({ const Value t176503 = P14_76548; ({ const Value t176504[] = {({ const Value t176505[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx_3162, undefined, t176505, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t176503, NM(154), SITE(115544), t176504, uint32_t(2)); }); });
(void)({ const Value t176506 = P14_76548; ({ const Value t176507[] = {({ const Value t176508[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx_3162, undefined, t176508, uint32_t(5)); }), TX(2318)}; invoke(t176506, NM(169), SITE(115545), t176507, uint32_t(2)); }); });
(void)({ const Value t176509 = P14_76548; ({ const Value t176510[] = {({ const Value t176511[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov_3163, undefined, t176511, uint32_t(4)); }), TX(2318)}; invoke(t176509, NM(154), SITE(115546), t176510, uint32_t(2)); }); });
(void)({ const Value t176512 = P14_76548; ({ const Value t176513[] = {({ const Value t176514[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx_3162, undefined, t176514, uint32_t(4)); }), TX(1408)}; invoke(t176512, NM(154), SITE(115547), t176513, uint32_t(2)); }); });
(void)f4076(P14_76548, h4_76549, 118.0);
return undefined;
}
// first 106063
Value w12917(const Call& c) { (void)c;     Value P14_76611 = c[0]; 
(void)f4082(P14_76611);
return undefined;
}
// back 107034
Value w12976(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76796 = c[0]; 
(void)f4086(P14_76796, undefined);
(void)({ const Value t178120[] = {P14_76796, TX(23), ({ const Value t178121[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3162, undefined, t178121, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178120, uint32_t(3)); });
(void)({ const Value t178122[] = {P14_76796, TX(1711), ({ const Value t178123[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3162, undefined, t178123, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178122, uint32_t(3)); });
(void)({ const Value t178124 = P14_76796; ({ const Value t178125[] = {TX(1405), ({ const Value t178126[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx_3162, undefined, t178126, uint32_t(5)); })}; invoke(t178124, NM(217), SITE(116087), t178125, uint32_t(2)); }); });
return undefined;
}
// face 107237
Value w12996(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76842 = c[0]; 
(void)({ const Value t178288 = P14_76842; ({ const Value t178289[] = {({ const Value t178290[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3162, undefined, t178290, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178288, NM(154), SITE(116132), t178289, uint32_t(3)); }); });
return undefined;
}
// nose 107258
Value w12998(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76845 = c[0]; 
(void)({ const Value t178324[] = {P14_76845, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_3284, undefined, t178324, uint32_t(5)); });
(void)({ Value t178325 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4056(P14_76845, t178325, TX(35), made(SHAPE(596), {Value(216.0), Value(40.0), Value(1.2), Value(0.0), Value(3.4)})); });
(void)({ const Value t178326 = P14_76845; ({ const Value t178327[] = {TX(8314), Value(3.0), TX(1339), Value(1.0)}; invoke(t178326, NM(156), SITE(116143), t178327, uint32_t(4)); }); });
(void)({ Value t178329 = ({ const Value t178328[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx_3162, undefined, t178328, uint32_t(5)); }); f4036(P14_76845, t178329, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t178330 = P14_76845; ({ const Value t178331[] = {({ const Value t178332[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov_3163, undefined, t178332, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.8)}; invoke(t178330, NM(1709), SITE(116144), t178331, uint32_t(4)); }); });
(void)({ const Value t178333 = P14_76845; ({ const Value t178334[] = {TX(1711), ({ const Value t178335[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx_3162, undefined, t178335, uint32_t(5)); })}; invoke(t178333, NM(217), SITE(116145), t178334, uint32_t(2)); }); });
(void)({ const Value t178336[] = {P14_76845, Value(82.0), Value(94.0), TX(2318), Value(102.0), Value(94.0)}; call(G.bump2_5881, undefined, t178336, uint32_t(6)); });
for (Walk t178337(listed({Value(30.0), Value(62.0)})); t178337.next();) { Value x_76846 = t178337.now();
{
(void)({ const Value t178338 = P14_76845; ({ const Value t178339[] = {({ const Value t178340[] = {Value((num(x_76846) - 7.0)), Value(288.0), add(x_76846, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx_3162, undefined, t178340, uint32_t(5)); }), TX(1408)}; invoke(t178338, NM(169), SITE(116146), t178339, uint32_t(2)); }); });
(void)({ const Value t178341 = P14_76845; ({ const Value t178342[] = {({ const Value t178343[] = {Value((num(x_76846) - 5.4)), Value(289.4), add(x_76846, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx_3162, undefined, t178343, uint32_t(5)); }), TX(1591)}; invoke(t178341, NM(169), SITE(116147), t178342, uint32_t(2)); }); });
}
}
return undefined;
}
// back 107310
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76854 = c[0]; 
for (Walk t178385(listed({Value((-34.0)), Value(34.0)})); t178385.next();) { Value x_76856 = t178385.now();
{
(void)f4084(P14_76854, x_76856, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t178386 = P14_76854; ({ const Value t178387[] = {({ const Value t178388[] = {Value((num(x_76856) - 25.0)), Value(72.0), add(x_76856, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3162, undefined, t178388, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t178386, NM(154), SITE(116162), t178387, uint32_t(2)); }); });
{ double i_76857 = 0.0;
for (; (i_76857 < 5.0); (i_76857 = (i_76857 + 1.0))) {
(void)({ const Value t178390 = P14_76854; ({ const Value t178391[] = {glue({TX(2295), Value((num(x_76856) - 23.0)), TX(25), Value((80.0 + (i_76857 * 9.0))), TX(2296), add(x_76856, Value(23.0)), TX(25), Value((80.0 + (i_76857 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t178390, NM(156), SITE(116163), t178391, uint32_t(4)); }); });
} }
(void)({ const Value t178392 = P14_76854; ({ const Value t178393[] = {({ const Value t178394[] = {Value((num(x_76856) - 25.0)), Value(72.0), add(x_76856, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3162, undefined, t178394, uint32_t(5)); }), Value(2.2), TX(2336), Value(1.0)}; invoke(t178392, NM(156), SITE(116164), t178393, uint32_t(4)); }); });
}
}
Value t_76855 = ({ const Value t178395[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx_3162, undefined, t178395, uint32_t(5)); });
(void)({ const Value t178396 = P14_76854; ({ const Value t178397[] = {t_76855, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t178396, NM(154), SITE(116165), t178397, uint32_t(2)); }); });
(void)({ const Value t178398 = P14_76854; ({ const Value t178399[] = {t_76855, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t178398, NM(192), SITE(116166), t178399, uint32_t(4)); }); });
for (Walk t178400(listed({Value((-20.0)), Value(18.0)})); t178400.next();) { Value x_76858 = t178400.now();
(void)({ const Value t178401 = P14_76854; ({ const Value t178402[] = {glue({TX(2295), x_76858, TX(8320), add(x_76858, Value(3.0)), TX(8321)}), Value(0.6), TX(1408), Value(0.4)}; invoke(t178401, NM(156), SITE(116167), t178402, uint32_t(4)); }); });
}
(void)({ const Value t178403 = P14_76854; ({ const Value t178404[] = {t_76855, Value(0.6), TX(1408), Value(0.7)}; invoke(t178403, NM(156), SITE(116168), t178404, uint32_t(4)); }); });
(void)({ const Value t178405[] = {P14_76854, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(8214), Value(false), Value(2.0)}; call(G.lam_5878, undefined, t178405, uint32_t(5)); });
(void)({ const Value t178406 = P14_76854; ({ const Value t178407[] = {({ const Value t178408[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx_3162, undefined, t178408, uint32_t(5)); }), TX(2349), Value(0.9)}; invoke(t178406, NM(154), SITE(116169), t178407, uint32_t(3)); }); });
return undefined;
}
// dash 108230
Value w13069(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77046 = c[0]; 
(void)({ const Value t179845 = P14_77046; ({ const Value t179846[] = {({ const Value t179847[] = {TX(8589)}; call(G.s_3291, undefined, t179847, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t179845, NM(154), SITE(116639), t179846, uint32_t(2)); }); });
(void)({ const Value t179848 = P14_77046; ({ const Value t179849[] = {({ const Value t179850[] = {TX(8590)}; call(G.s_3291, undefined, t179850, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t179848, NM(192), SITE(116640), t179849, uint32_t(4)); }); });
(void)({ const Value t179851 = P14_77046; ({ const Value t179852[] = {({ const Value t179853[] = {TX(8591)}; call(G.s_3291, undefined, t179853, uint32_t(1)); }), TX(1408)}; invoke(t179851, NM(154), SITE(116641), t179852, uint32_t(2)); }); });
(void)({ const Value t179854 = P14_77046; ({ const Value t179855[] = {({ const Value t179856[] = {TX(8591)}; call(G.s_3291, undefined, t179856, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t179854, NM(156), SITE(116642), t179855, uint32_t(4)); }); });
(void)({ const Value t179857 = P14_77046; ({ const Value t179858[] = {TX(8592), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t179857, NM(156), SITE(116643), t179858, uint32_t(4)); }); });
{ double y_77048 = (-29.4);
for (; (y_77048 > (-37.6)); (void)(y_77048 = (y_77048 - 1.9))) {
(void)({ const Value t179860 = P14_77046; ({ const Value t179861[] = {glue({TX(8593), Value(y_77048), TX(8594), Value((y_77048 - 0.1)), TX(8595)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t179860, NM(156), SITE(116644), t179861, uint32_t(4)); }); });
} }
(void)({ const Value t179862 = P14_77046; ({ const Value t179863[] = {({ const Value t179864[] = {TX(8596)}; call(G.s_3291, undefined, t179864, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t179862, NM(154), SITE(116645), t179863, uint32_t(2)); }); });
(void)({ const Value t179865 = P14_77046; ({ const Value t179866[] = {({ const Value t179867[] = {TX(8597)}; call(G.s_3291, undefined, t179867, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t179865, NM(154), SITE(116646), t179866, uint32_t(2)); }); });
(void)({ const Value t179868 = P14_77046; ({ const Value t179869[] = {({ const Value t179870[] = {TX(8598)}; call(G.s_3291, undefined, t179870, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t179868, NM(154), SITE(116647), t179869, uint32_t(3)); }); });
(void)({ const Value t179871 = P14_77046; ({ const Value t179872[] = {({ const Value t179873[] = {TX(8599)}; call(G.s_3291, undefined, t179873, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t179871, NM(154), SITE(116648), t179872, uint32_t(2)); }); });
(void)({ const Value t179874 = P14_77046; ({ const Value t179875[] = {({ const Value t179876[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box4_3295, undefined, t179876, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t179874, NM(154), SITE(116649), t179875, uint32_t(2)); }); });
(void)({ const Value t179877 = P14_77046; ({ const Value t179878[] = {({ const Value t179879[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box4_3295, undefined, t179879, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t179877, NM(154), SITE(116650), t179878, uint32_t(2)); }); });
(void)({ const Value t179880 = P14_77046; ({ const Value t179881[] = {({ const Value t179882[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box4_3295, undefined, t179882, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t179880, NM(154), SITE(116651), t179881, uint32_t(2)); }); });
(void)({ const Value t179883 = P14_77046; ({ const Value t179884[] = {({ const Value t179885[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring3_3294, undefined, t179885, uint32_t(3)); }), TX(1408)}; invoke(t179883, NM(154), SITE(116652), t179884, uint32_t(2)); }); });
(void)({ const Value t179886 = P14_77046; ({ const Value t179887[] = {({ const Value t179888[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring3_3294, undefined, t179888, uint32_t(3)); }), TX(1408)}; invoke(t179886, NM(154), SITE(116653), t179887, uint32_t(2)); }); });
for (Walk t179889(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t179889.next();) { Value x_77049 = t179889.now();
{
(void)({ const Value t179890 = P14_77046; ({ const Value t179891[] = {({ const Value t179892[] = {x_77049, Value((-40.4)), Value(1.3)}; call(G.ring3_3294, undefined, t179892, uint32_t(3)); }), TX(1408)}; invoke(t179890, NM(154), SITE(116654), t179891, uint32_t(2)); }); });
(void)({ const Value t179893 = P14_77046; ({ const Value t179894[] = {({ const Value t179895[] = {x_77049, Value((-40.4)), Value(1.3)}; call(G.ring3_3294, undefined, t179895, uint32_t(3)); }), Value(0.25), TX(2318), Value(0.7)}; invoke(t179893, NM(156), SITE(116655), t179894, uint32_t(4)); }); });
}
}
(void)({ const Value t179896 = P14_77046; ({ const Value t179897[] = {({ const Value t179898[] = {TX(8600)}; call(G.s_3291, undefined, t179898, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t179896, NM(156), SITE(116656), t179897, uint32_t(4)); }); });
Value H5_77047 = ({ const Value t179899[] = {TX(8601)}; call(G.s_3291, undefined, t179899, uint32_t(1)); });
(void)({ const Value t179900 = P14_77046; ({ const Value t179901[] = {H5_77047, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t179900, NM(154), SITE(116657), t179901, uint32_t(2)); }); });
(void)({ const Value t179902 = P14_77046; ({ const Value t179903[] = {H5_77047, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t179902, NM(192), SITE(116658), t179903, uint32_t(4)); }); });
(void)({ const Value t179904 = P14_77046; ({ const Value t179905[] = {({ const Value t179906[] = {TX(8602)}; call(G.s_3291, undefined, t179906, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t179904, NM(154), SITE(116659), t179905, uint32_t(2)); }); });
(void)({ const Value t179907 = P14_77046; ({ const Value t179908[] = {({ const Value t179909[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3294, undefined, t179909, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t179907, NM(154), SITE(116660), t179908, uint32_t(2)); }); });
(void)({ const Value t179910 = P14_77046; ({ const Value t179911[] = {({ const Value t179912[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3294, undefined, t179912, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t179910, NM(156), SITE(116661), t179911, uint32_t(4)); }); });
(void)({ const Value t179913 = P14_77046; ({ const Value t179914[] = {({ const Value t179915[] = {TX(8603)}; call(G.s_3291, undefined, t179915, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t179913, NM(154), SITE(116662), t179914, uint32_t(2)); }); });
(void)({ const Value t179916 = P14_77046; ({ const Value t179917[] = {({ const Value t179918[] = {TX(8604)}; call(G.s_3291, undefined, t179918, uint32_t(1)); }), TX(1408)}; invoke(t179916, NM(154), SITE(116663), t179917, uint32_t(2)); }); });
(void)({ const Value t179919 = P14_77046; ({ const Value t179920[] = {({ const Value t179921[] = {TX(8605)}; call(G.s_3291, undefined, t179921, uint32_t(1)); }), TX(1408)}; invoke(t179919, NM(154), SITE(116664), t179920, uint32_t(2)); }); });
(void)({ const Value t179922 = P14_77046; ({ const Value t179923[] = {({ const Value t179924[] = {TX(8606)}; call(G.s_3291, undefined, t179924, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t179922, NM(154), SITE(116665), t179923, uint32_t(2)); }); });
return undefined;
}
// bonnet 110274
Value w13165(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77705 = c[0]; 
Value b_77706 = ({ const Value t183984[] = {TX(9349)}; call(G.shut_3318, undefined, t183984, uint32_t(1)); });
(void)({ const Value t183985 = P14_77705; ({ const Value t183986[] = {b_77706, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t183985, NM(192), SITE(118070), t183986, uint32_t(4)); }); });
(void)({ const Value t183987 = P14_77705; ({ const Value t183988[] = {({ const Value t183989[] = {TX(9350)}; call(G.run4_3319, undefined, t183989, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t183987, NM(156), SITE(118071), t183988, uint32_t(4)); }); });
for (Walk t183990(listed({Value(22.0), Value(45.0)})); t183990.next();) { Value x_77707 = t183990.now();
(void)({ const Value t183991 = P14_77705; ({ const Value t183992[] = {({ const Value t183993[] = {glue({x_77707, TX(9351), add(x_77707, Value((less(x_77707, Value(33.0), 0) ? (-1.6) : 1.6))), TX(9352)})}; call(G.run4_3319, undefined, t183993, uint32_t(1)); }), Value(1.4), TX(1339), Value(0.5)}; invoke(t183991, NM(156), SITE(118072), t183992, uint32_t(4)); }); });
}
return undefined;
}
// draw 110883
Value w13182(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77815 = c[0]; 
Value c2_77816 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t185330[] = {P14_77815, Value(5.0)}; call(G.stalks_3330, undefined, t185330, uint32_t(2)); });
for (Walk t185331(listed({Value((-1.0)), Value(1.0)})); t185331.next();) { Value k_77818 = t185331.now();
{
(void)({ const Value t185332[] = {P14_77815, listed({listed({Value((num(k_77818) * 6.0)), Value(1.0)}), listed({Value((num(k_77818) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_77816}; call(G.spoke2_3328, undefined, t185332, uint32_t(5)); });
(void)({ const Value t185333[] = {P14_77815, listed({listed({Value((num(k_77818) * 3.4)), Value((-4.0))}), listed({Value((num(k_77818) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_77816}; call(G.spoke2_3328, undefined, t185333, uint32_t(5)); });
}
}
(void)({ const Value t185334[] = {P14_77815, Value(18.6), Value(3.2), c2_77816}; call(G.rim2_3327, undefined, t185334, uint32_t(4)); });
Value h4_77817 = ({ const Value t185335[] = {TX(9607)}; call(G.half2_3316, undefined, t185335, uint32_t(1)); });
(void)({ const Value t185336 = P14_77815; ({ const Value t185337[] = {h4_77817, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t185336, NM(192), SITE(118515), t185337, uint32_t(4)); }); });
(void)({ const Value t185338 = P14_77815; ({ const Value t185339[] = {h4_77817, Value(0.4), TX(1408), Value(0.8)}; invoke(t185338, NM(156), SITE(118516), t185339, uint32_t(4)); }); });
(void)({ const Value t185340 = P14_77815; ({ const Value t185341[] = {({ const Value t185342[] = {TX(9608)}; call(G.run4_3319, undefined, t185342, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t185340, NM(1709), SITE(118517), t185341, uint32_t(4)); }); });
(void)({ const Value t185343 = P14_77815; ({ const Value t185344[] = {({ const Value t185345[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3320, undefined, t185345, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t185343, NM(156), SITE(118518), t185344, uint32_t(4)); }); });
return undefined;
}
// bonnet 115639
Value w13381(const Call& c) { (void)c;     Value P14_78906 = c[0]; 
Value d_78907 = TX(11299);
(void)({ const Value t193835 = P14_78906; ({ const Value t193836[] = {d_78907, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t193835, NM(192), SITE(121675), t193836, uint32_t(4)); }); });
(void)({ const Value t193837 = P14_78906; ({ const Value t193838[] = {d_78907, Value(0.35), TX(2299), Value(0.6)}; invoke(t193837, NM(156), SITE(121676), t193838, uint32_t(4)); }); });
(void)({ const Value t193839 = P14_78906; ({ const Value t193840[] = {TX(11300), Value(0.8), TX(1339), Value(0.6)}; invoke(t193839, NM(156), SITE(121677), t193840, uint32_t(4)); }); });
(void)({ const Value t193841 = P14_78906; ({ const Value t193842[] = {TX(11301), Value(0.8), TX(1339), Value(0.6)}; invoke(t193841, NM(156), SITE(121678), t193842, uint32_t(4)); }); });
(void)({ const Value t193843 = P14_78906; ({ const Value t193844[] = {TX(11302), Value(1.0), TX(1408), Value(0.9)}; invoke(t193843, NM(156), SITE(121679), t193844, uint32_t(4)); }); });
return undefined;
}
// mesh 119883
Value w13588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_80259 = c[0]; Value data_80260 = c[1]; 
Value m3_80261 = made(SHAPE(479), {(G.ids_3502 = Value((num(G.ids_3502) + 1.0)))});
(void)({ const Value t201493 = self; ({ const Value t201494[] = {TX(1388), get(m3_80261, NM(1), SITE(124294)), kind3_80259, ((instanceOf(data_80260, global(NM(485), SITE(124296))) || ({ Value t201496 = get(data_80260, NM(2892), SITE(124297)); !equal(t201496, get(get(data_80260, NM(1626), SITE(124298)), NM(2892), SITE(124299))); })) ? ({ const Value t201495 = data_80260; invoke(t201495, NM(187), SITE(124295), nullptr, uint32_t(0)); }) : data_80260)}; invoke(t201493, NM(935), SITE(124300), t201494, uint32_t(4)); }); });
return m3_80261;
}
// function 120142
Value w13618(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_80352 = c[0]; 
(void)({ const Value t201796 = global(NM(2151), SITE(124671)); ({ const Value t201797[] = {TX(12604), get(e_80352, NM(2312), SITE(124672))}; invoke(t201796, NM(58), SITE(124673), t201797, uint32_t(2)); }); });
(void)({ const Value t201798 = self; invoke(t201798, NM(420), SITE(124674), nullptr, uint32_t(0)); });
return undefined;
}
// function 120169
Value w13621(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_80354 = restArgs(c, 0); 
return ({ const Value t201821 = get(self, NM(524), SITE(124701)); ({ const Value t201822[] = {q2_80354}; invoke(t201821, NM(5), SITE(124702), t201822, uint32_t(1)); }); });
}
// able 120408
Value w13646(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_3900;
}
// function 120489
Value w13659(const Call& c) { (void)c;     Value a2_80476 = c[0]; Value b_80477 = c[1]; 
return Value(({ Value t202266 = (truthy(get(b_80477, NM(93), SITE(125116))) ? Value(({ Value t202264 = get(b_80477, NM(1143), SITE(125113)); (num(t202264) * Jmin(400.0, num(add(get(b_80477, NM(1723), SITE(125114)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_80477, NM(1723), SITE(125115)))); (num(t202266) - num((truthy(get(a2_80476, NM(93), SITE(125120))) ? Value(({ Value t202265 = get(a2_80476, NM(1143), SITE(125117)); (num(t202265) * Jmin(400.0, num(add(get(a2_80476, NM(1723), SITE(125118)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_80476, NM(1723), SITE(125119)))))); }));
}
// one7 122464
Value f13833(Value i_81659, Value gl_81651, Value lit6_81647) { 
(void)({ const Value t205428 = gl_81651; ({ const Value t205429[] = {get(i_81659, NM(93), SITE(127846))}; invoke(t205428, NM(887), SITE(127847), t205429, uint32_t(1)); }); });
(void)({ const Value t205430 = gl_81651; ({ const Value t205431[] = {TX(12612), (truthy(({ const Value t205434 = get(i_81659, NM(180), SITE(127849)); !truthy(t205434) ? t205434 : Value(less(element(get(i_81659, NM(180), SITE(127850)), 0.0), Value(0.0), 3)); })) ? ({ const Value t205432 = lit6_81647; ({ const Value t205433[] = {Value(function(w13834, "", 2, {i_81659}, 2))}; invoke(t205432, NM(41), SITE(127848), t205433, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t205430, NM(150), SITE(127851), t205431, uint32_t(2)); }); });
(void)({ const Value t205435 = gl_81651; ({ const Value t205436[] = {get(i_81659, NM(417), SITE(127852))}; invoke(t205435, NM(271), SITE(127853), t205436, uint32_t(1)); }); });
return undefined;
}
// function 122636
Value w13846(const Call& c) { (void)c;   const Value po_81764 = c.fn->held_()[0];  const Value t205739 = listOf(c[0]); Value l_81772 = element(t205739, 1.0); Value i_81773 = c[1]; 
return ({ const Value t205740 = po_81764; ({ const Value t205741[] = {({ const Value t205742 = l_81772; ({ const Value t205743[] = {Value(0.0), Value(4.0)}; invoke(t205742, NM(187), SITE(128155), t205743, uint32_t(2)); }); }), Value((num(i_81773) * 4.0))}; invoke(t205740, NM(150), SITE(128156), t205741, uint32_t(2)); }); });
}
// door 124112
Value w14027(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82691 = c[0]; 
(void)({ const Value t207657 = D9_82691; ({ const Value t207658[] = {({ const Value t207659 = D9_82691; ({ const Value t207660[] = {Value(0.0), Value(60.0)}; invoke(t207659, NM(1175), SITE(129706), t207660, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.74)}), listed({Value(0.7), TX(1408), Value(0.46)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t207657, NM(192), SITE(129707), t207658, uint32_t(2)); }); });
Value I2_82692 = TX(12765);
(void)({ const Value t207661 = D9_82691; ({ const Value t207662[] = {I2_82692, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t207661, NM(154), SITE(129708), t207662, uint32_t(2)); }); });
(void)({ const Value t207663 = D9_82691; ({ const Value t207664[] = {I2_82692, listed({listed({Value(0.0), TX(1408), Value(0.74)}), listed({Value(0.6), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.04)})})}; invoke(t207663, NM(192), SITE(129709), t207664, uint32_t(2)); }); });
(void)({ const Value t207665 = D9_82691; ({ const Value t207666[] = {I2_82692, Value(0.5), TX(1408), Value(0.8)}; invoke(t207665, NM(306), SITE(129710), t207666, uint32_t(4)); }); });
(void)({ const Value t207667 = D9_82691; ({ const Value t207668[] = {TX(12766), Value(0.5), TX(1408), Value(0.7)}; invoke(t207667, NM(156), SITE(129711), t207668, uint32_t(4)); }); });
(void)({ const Value t207669 = D9_82691; ({ const Value t207670[] = {TX(12767), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t207669, NM(156), SITE(129712), t207670, uint32_t(4)); }); });
(void)({ const Value t207671 = D9_82691; ({ const Value t207672[] = {({ const Value t207673 = D9_82691; ({ const Value t207674[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t207673, NM(40), SITE(129713), t207674, uint32_t(3)); }); }), TX(2317), Value(1.0), Value(1.0)}; invoke(t207671, NM(154), SITE(129714), t207672, uint32_t(4)); }); });
(void)({ const Value t207675 = D9_82691; ({ const Value t207676[] = {TX(12768), Value(1.3), TX(2317), Value(1.0), Value(2.5)}; invoke(t207675, NM(156), SITE(129715), t207676, uint32_t(5)); }); });
(void)({ const Value t207677[] = {D9_82691, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_3646, undefined, t207677, uint32_t(5)); });
(void)({ const Value t207678 = D9_82691; ({ const Value t207679[] = {TX(12769), Value(1.6), TX(1408), Value(1.0), Value(4.0)}; invoke(t207678, NM(156), SITE(129716), t207679, uint32_t(5)); }); });
(void)({ const Value t207680 = D9_82691; ({ const Value t207681[] = {({ const Value t207682 = D9_82691; ({ const Value t207683[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t207682, NM(204), SITE(129717), t207683, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t207680, NM(154), SITE(129718), t207681, uint32_t(2)); }); });
(void)({ const Value t207684 = D9_82691; ({ const Value t207685[] = {TX(12770), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t207684, NM(156), SITE(129719), t207685, uint32_t(4)); }); });
return undefined;
}
// door 124637
Value w14059(const Call& c) { (void)c;     Value D9_82781 = c[0]; 
(void)({ const Value t208283 = D9_82781; ({ const Value t208284[] = {({ const Value t208285 = D9_82781; ({ const Value t208286[] = {Value(0.0), Value(60.0)}; invoke(t208285, NM(1175), SITE(130000), t208286, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.74)}), listed({Value(0.6), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t208283, NM(192), SITE(130001), t208284, uint32_t(2)); }); });
(void)({ const Value t208287 = D9_82781; ({ const Value t208288[] = {TX(12866), Value(0.4), TX(1408), Value(0.7)}; invoke(t208287, NM(156), SITE(130002), t208288, uint32_t(4)); }); });
(void)({ const Value t208289 = D9_82781; ({ const Value t208290[] = {TX(12867), Value(0.4), TX(1408), Value(0.7)}; invoke(t208289, NM(156), SITE(130003), t208290, uint32_t(4)); }); });
(void)({ const Value t208291 = D9_82781; ({ const Value t208292[] = {TX(12868), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t208291, NM(156), SITE(130004), t208292, uint32_t(4)); }); });
{ double b_82782 = 2.0;
for (; (b_82782 < 60.0); (void)(b_82782 = (b_82782 + 5.0))) {
(void)({ const Value t208294 = D9_82781; ({ const Value t208295[] = {({ const Value t208296 = D9_82781; ({ const Value t208297[] = {Value(b_82782), Value(1.5), Value(0.5)}; invoke(t208296, NM(40), SITE(130005), t208297, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t208294, NM(154), SITE(130006), t208295, uint32_t(2)); }); });
} }
{ double h4_82783 = 6.0;
for (; (h4_82783 < 44.0); (void)(h4_82783 = (h4_82783 + 5.0))) {
{
(void)({ const Value t208299 = D9_82781; ({ const Value t208300[] = {({ const Value t208301 = D9_82781; ({ const Value t208302[] = {Value(22.4), Value(h4_82783), Value(0.5)}; invoke(t208301, NM(40), SITE(130007), t208302, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t208299, NM(154), SITE(130008), t208300, uint32_t(2)); }); });
(void)({ const Value t208303 = D9_82781; ({ const Value t208304[] = {({ const Value t208305 = D9_82781; ({ const Value t208306[] = {Value(2.0), Value(h4_82783), Value(0.5)}; invoke(t208305, NM(40), SITE(130009), t208306, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t208303, NM(154), SITE(130010), t208304, uint32_t(2)); }); });
}
} }
(void)({ const Value t208307 = D9_82781; ({ const Value t208308[] = {({ const Value t208309 = D9_82781; ({ const Value t208310[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t208309, NM(204), SITE(130011), t208310, uint32_t(5)); }); }), TX(1408)}; invoke(t208307, NM(154), SITE(130012), t208308, uint32_t(2)); }); });
(void)({ const Value t208311 = D9_82781; ({ const Value t208312[] = {TX(12869), Value(1.1), TX(22), Value(0.9), Value(2.0)}; invoke(t208311, NM(156), SITE(130013), t208312, uint32_t(5)); }); });
return undefined;
}
// door 124962
Value w14085(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82866 = c[0]; 
(void)({ const Value t208712 = D9_82866; ({ const Value t208713[] = {({ const Value t208714 = D9_82866; ({ const Value t208715[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t208714, NM(40), SITE(130204), t208715, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t208712, NM(154), SITE(130205), t208713, uint32_t(4)); }); });
(void)({ const Value t208716 = D9_82866; ({ const Value t208717[] = {({ const Value t208718 = D9_82866; ({ const Value t208719[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t208718, NM(40), SITE(130206), t208719, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.25)})}), Value(2.0)}; invoke(t208716, NM(192), SITE(130207), t208717, uint32_t(3)); }); });
(void)({ const Value t208720 = D9_82866; ({ const Value t208721[] = {({ const Value t208722 = D9_82866; ({ const Value t208723[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t208722, NM(40), SITE(130208), t208723, uint32_t(4)); }); }), G.BLACK20_3654, Value(1.0), Value(2.0)}; invoke(t208720, NM(154), SITE(130209), t208721, uint32_t(4)); }); });
for (Walk t208724(listed({Value(8.8), Value(10.6), Value(12.4)})); t208724.next();) { Value h4_82867 = t208724.now();
(void)({ const Value t208725 = D9_82866; ({ const Value t208726[] = {listed({listed({Value(6.4), h4_82867}), listed({Value(13.6), h4_82867})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t208725, NM(156), SITE(130210), t208726, uint32_t(5)); }); });
}
(void)({ const Value t208727 = D9_82866; ({ const Value t208728[] = {({ const Value t208729 = D9_82866; ({ const Value t208730[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t208729, NM(40), SITE(130211), t208730, uint32_t(4)); }); }), TX(2336)}; invoke(t208727, NM(154), SITE(130212), t208728, uint32_t(2)); }); });
(void)({ const Value t208731 = D9_82866; ({ const Value t208732[] = {({ const Value t208733 = D9_82866; ({ const Value t208734[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t208733, NM(40), SITE(130213), t208734, uint32_t(4)); }); }), TX(1408)}; invoke(t208731, NM(154), SITE(130214), t208732, uint32_t(2)); }); });
(void)({ const Value t208735 = D9_82866; ({ const Value t208736[] = {({ const Value t208737 = D9_82866; ({ const Value t208738[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t208737, NM(204), SITE(130215), t208738, uint32_t(5)); }); }), TX(1407), Value(0.9), Value(1.2)}; invoke(t208735, NM(154), SITE(130216), t208736, uint32_t(4)); }); });
(void)({ const Value t208739 = D9_82866; ({ const Value t208740[] = {TX(12916), G.BLACK20_3654, Value(1.0), Value(5.0)}; invoke(t208739, NM(154), SITE(130217), t208740, uint32_t(4)); }); });
(void)({ const Value t208741 = D9_82866; ({ const Value t208742[] = {TX(12917), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t208741, NM(156), SITE(130218), t208742, uint32_t(5)); }); });
(void)({ const Value t208743 = D9_82866; ({ const Value t208744[] = {({ const Value t208745 = D9_82866; ({ const Value t208746[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t208745, NM(204), SITE(130219), t208746, uint32_t(5)); }); }), TX(1408), Value(0.85), Value(5.4)}; invoke(t208743, NM(154), SITE(130220), t208744, uint32_t(4)); }); });
(void)({ const Value t208747 = D9_82866; ({ const Value t208748[] = {TX(12918), Value(0.4), TX(1408), Value(0.6)}; invoke(t208747, NM(156), SITE(130221), t208748, uint32_t(4)); }); });
(void)({ const Value t208749[] = {D9_82866, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_3655, undefined, t208749, uint32_t(4)); });
return undefined;
}
// aside3 125465
Value w14113(const Call& c) { Globals& G = *now_; (void)c;     Value i_82954 = c[0]; Value box10_82955 = c[1]; Value k_82956 = c[2]; 
Value E2_82957 = element(G.ENDS_3497, i_82954); Value C3_82958 = ({ Value t209313; t209313 = ({ const Value t209314 = E2_82957; if (t209314.none()) goto L209312; get(t209314, NM(3150), SITE(130502)); }); L209312: t209313; });
if (truthy(({ const Value t209316 = ({ const bool t209315 = !truthy(C3_82958); t209315 ? Value(t209315) : get(E2_82957, NM(605), SITE(130503)); }); truthy(t209316) ? t209316 : Value(equal(get(C3_82958, NM(77), SITE(130504)), TX(1405))); }))) {
return Value(0.0);
}
double s2_82959 = (equal(get(C3_82958, NM(77), SITE(130505)), TX(32)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t209317[] = {box10_82955}; call(G.upright2_3669, undefined, t209317, uint32_t(1)); }))) {
{
Value q2_82961 = element(G.SIDES2_3664, i_82954); Value f3_82962 = ({ Value t209319; t209319 = ({ const Value t209322 = ({ const Value t209321 = ({ const Value t209320 = q2_82961; if (t209320.none()) goto L209318; get(t209320, NM(305), SITE(130506)); }); if (t209321.none()) goto L209318; get(t209321, NM(161), SITE(130507)); }); if (t209322.none()) goto L209318; element(t209322, 0.0); }); L209318: t209319; });
return Value(((-s2_82959) * ({ Value t209324 = element(G.LEAN3_3671, 1.0); Jmin(num(t209324), ({ Value t209323 = element(G.LEAN3_3671, 0.0); Jmax(num(t209323), (truthy(f3_82962) ? ((((num(get(box10_82955, NM(32), SITE(130508))) / 2.0) / num(k_82956)) + 1.5) - num(f3_82962)) : 0.0)); })); })));
}
}
Value u_82960 = ({ Value t209326; t209326 = ({ const Value t209329 = ({ const Value t209328 = ({ const Value t209327 = element(G.SIDES2_3664, i_82954); if (t209327.none()) goto L209325; get(t209327, NM(173), SITE(130509)); }); if (t209328.none()) goto L209325; get(t209328, NM(161), SITE(130510)); }); if (t209329.none()) goto L209325; element(t209329, 0.0); }); L209325: t209326; });
return Value((truthy(u_82960) ? (s2_82959 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_82955, NM(32), SITE(130511))) / 2.0) / num(k_82956)) + 1.0) - num(u_82960))))) : 0.0));
}
// constructor 125514
Value w14123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_82975 = c[0]; Value o_82976 = c[1]; Value f3_82977 = c[2]; 
(void)({ const Value t209347[] = {c2_82975, o_82976}; superCall(self, c.fn, t209347, uint32_t(2), fresh); });
(void)({ const Value t209348 = f3_82977; set(self, NM(248), t209348, SITE(130537)); t209348; });
return self;
}
// creeper 126039
Value w14199(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_3723;
}
// shade 126270
Value w14262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83280 = c[0]; Value l_83281 = c[1]; Value t209980 = c[2]; if (t209980.undef()) t209980 = Value(0.45); Value al_83282 = t209980; Value t209981 = c[3]; if (t209981.undef()) t209981 = Value(0.035); Value b_83283 = t209981; 
(void)({ Value t209982 = get(self, NM(0), SITE(131088)); double t209983 = Jmax(num(b_83283), (2.0 / num(get(self, NM(107), SITE(131089))))); f1825(t209982, a2_83280, Value(0.0), l_83281, Value(t209983), listed({Value(5.0), Value(7.0), Value(9.0)}), al_83282); });
return undefined;
}
// function 126673
Value w14303(const Call& c) { (void)c;     Value p2_83430 = c[0]; 
return ({ const Value t210455 = p2_83430; ({ const Value t210456[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(13060), TX(13061)}; invoke(t210455, NM(97), SITE(131346), t210456, uint32_t(6)); }); });
}
// function 128660
Value w14497(const Call& c) { Globals& G = *now_; (void)c;   const double n3_84152 = num(c.fn->held_()[0]);  Value q2_84154 = c[0]; 
return ({ Value t212350 = G.SUITS2_3850; element(t212350, Jmod(num(add(Value(n3_84152), q2_84154)), 5.0)); });
}
// function 128721
Value w14503(const Call& c) { (void)c;     Value s2_84208 = c[0]; 
(void)({ const double t212489 = 1.0; set(s2_84208, NM(2408), Value(t212489), SITE(132689)); t212489; });
return undefined;
}
// fetchCap 128810
Value w14516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84260 = c[0]; 
Value i_84261 = (truthy(get(self, NM(2003), SITE(132803))) ? get(get(self, NM(2003), SITE(132801)), NM(565), SITE(132802)) : Value((-1.0))); Value x_84262 = (less(i_84261, Value(0.0), 3) ? element(get(self, NM(766), SITE(132804)), i_84261) : Value(NAN)); Value more7_84263 = ((std::fabs((num(x_84262) - num(get(s2_84260, NM(0), SITE(132806))))) < 14.0) ? listed({({ const Value t212736[] = {add(x_84262, Value((less(x_84262, get(s2_84260, NM(0), SITE(132805)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_3863, undefined, t212736, uint32_t(1)); }), ({ const Value t212737[] = {TX(1267), Value(1.2)}; call(G.act_3867, undefined, t212737, uint32_t(2)); }), ({ const Value t212738[] = {Value(function(w14517, "", 1, {i_84261, self}, 2))}; call(G.call2_3868, undefined, t212738, uint32_t(1)); }), ({ const Value t212739[] = {Value(90.0), Value(0.4)}; call(G.turn3_3866, undefined, t212739, uint32_t(2)); }), ({ const Value t212740[] = {TX(1278), Value(1.2)}; call(G.act_3867, undefined, t212740, uint32_t(2)); }), ({ const Value t212741[] = {Value(180.0), Value(0.4)}; call(G.turn3_3866, undefined, t212741, uint32_t(2)); })}) : listed({({ const Value t212742[] = {Value(90.0), Value(0.4)}; call(G.turn3_3866, undefined, t212742, uint32_t(2)); }), ({ const Value t212743[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212743, uint32_t(2)); }), ({ const Value t212744[] = {Value(180.0), Value(0.4)}; call(G.turn3_3866, undefined, t212744, uint32_t(2)); })}));
(void)({ const Value t212745 = get(s2_84260, NM(524), SITE(132807)); ({ Arr* t212746 = array(3); t212746->push(add(get(s2_84260, NM(107), SITE(132808)), Value(1.0))); t212746->push(Value(0.0)); spread(t212746, more7_84263); const Value t212746r = invoke(t212745, NM(284), SITE(132809), t212746->a, uint32_t(t212746->n)); keep(t212746); t212746r; }); });
return undefined;
}
// sail 129320
Value w14538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84486 = c[0]; Value v_84487 = c[1]; 
Value c2_84488 = get(self, NM(1689), SITE(133616));
if (!truthy(c2_84488)) {
return undefined;
}
Value k_84489 = get(v_84487, NM(107), SITE(133617)); Value y_84490 = get(v_84487, NM(33), SITE(133618)); Value g_84491 = get(self, NM(2927), SITE(133619));
(void)({ const Value t213656 = get(G.C_113, NM(58), SITE(133620)); set(x_84486, NM(131), t213656, SITE(133621)); t213656; });
(void)({ const double t213657 = 1.2; set(x_84486, NM(135), Value(t213657), SITE(133622)); t213657; });
(void)({ const Value t213658 = TX(13249); set(x_84486, NM(49), t213658, SITE(133623)); t213658; });
if (truthy(get(c2_84488, NM(2664), SITE(133624)))) {
{
double r4_84503 = (0.9 * num(k_84489));
(void)({ const Value t213659 = x_84486; invoke(t213659, NM(54), SITE(133625), nullptr, uint32_t(0)); });
(void)({ const Value t213660 = x_84486; ({ const Value t213661[] = {({ const Value t213662 = v_84487; ({ const Value t213663[] = {get(c2_84488, NM(0), SITE(133626))}; invoke(t213662, NM(76), SITE(133627), t213663, uint32_t(1)); }); }), Value((num(y_84490) - (num(get(c2_84488, NM(33), SITE(133628))) * num(k_84489))))}; invoke(t213660, NM(153), SITE(133629), t213661, uint32_t(2)); }); });
(void)({ const Value t213664 = x_84486; ({ const Value t213665[] = {get(c2_84488, NM(100), SITE(133630))}; invoke(t213664, NM(526), SITE(133631), t213665, uint32_t(1)); }); });
(void)({ const Value t213666 = x_84486; invoke(t213666, NM(132), SITE(133632), nullptr, uint32_t(0)); });
{ double i_84504 = 0.0;
for (; (i_84504 <= 12.0); (i_84504 = (i_84504 + 1.0))) {
{
double a2_84505 = ((M_PI * i_84504) / 12.0); double f4_84506 = (1.0 + (0.14 * std::sin(({ double t213668 = (i_84504 * 2.4); (t213668 + (num(get(c2_84488, NM(93), SITE(133633))) * 6.0)); }))));
(void)({ const Value t213669 = x_84486; ({ const Value t213670[] = {Value((((-std::cos(a2_84505)) * r4_84503) * f4_84506)), Value((((((-std::sin(a2_84505)) * r4_84503) * 0.5) * f4_84506) + (truthy(Jmod(i_84504, 2.0)) ? (0.06 * num(k_84489)) : 0.0)))}; invoke(t213669, NM(138), SITE(133634), t213670, uint32_t(2)); }); });
}
} }
(void)({ const Value t213671 = x_84486; invoke(t213671, NM(137), SITE(133635), nullptr, uint32_t(0)); });
(void)({ const Value t213672 = x_84486; invoke(t213672, NM(134), SITE(133636), nullptr, uint32_t(0)); });
(void)({ const Value t213673 = x_84486; invoke(t213673, NM(136), SITE(133637), nullptr, uint32_t(0)); });
(void)({ const Value t213674 = x_84486; invoke(t213674, NM(132), SITE(133638), nullptr, uint32_t(0)); });
{ double i_84507 = (-1.0);
for (; (i_84507 < 2.0); (i_84507 = (i_84507 + 1.0))) {
{
(void)({ const Value t213676 = x_84486; ({ const Value t213677[] = {Value(((i_84507 * r4_84503) * 0.7)), Value(0.0)}; invoke(t213676, NM(139), SITE(133639), t213677, uint32_t(2)); }); });
(void)({ const Value t213678 = x_84486; ({ const Value t213679[] = {Value(({ double t213681 = ((i_84507 * r4_84503) * 0.3); (t213681 + ((std::sin(({ double t213680 = (num(get(c2_84488, NM(93), SITE(133640))) * 5.0); (t213680 + i_84507); })) * 0.2) * num(k_84489))); })), Value((r4_84503 * 0.7)), Value(({ double t213682 = (0.1 * num(k_84489)); (t213682 * i_84507); })), Value((r4_84503 * 1.3))}; invoke(t213678, NM(322), SITE(133641), t213679, uint32_t(4)); }); });
}
} }
(void)({ const double t213683 = 0.6; set(x_84486, NM(151), Value(t213683), SITE(133642)); t213683; });
(void)({ const Value t213684 = x_84486; invoke(t213684, NM(136), SITE(133643), nullptr, uint32_t(0)); });
(void)({ const Value t213685 = x_84486; invoke(t213685, NM(61), SITE(133644), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t213686 = self; ({ const Value t213687[] = {get(get(g_84491, NM(1689), SITE(133645)), NM(0), SITE(133646)), get(get(g_84491, NM(1689), SITE(133647)), NM(33), SITE(133648))}; invoke(t213686, NM(897), SITE(133649), t213687, uint32_t(2)); }); });
Value ax2_84492 = ({ const Value t213688 = v_84487; ({ const Value t213689[] = {({ Value t213690 = get(self, NM(297), SITE(133650)); add(t213690, get(self, NM(1723), SITE(133651))); })}; invoke(t213688, NM(76), SITE(133652), t213689, uint32_t(1)); }); }); double ay2_84493 = (num(y_84490) - (num(get(self, NM(3163), SITE(133653))) * num(k_84489))); double cx_84494 = (num(ax2_84492) - (num(get(c2_84488, NM(755), SITE(133654))) * num(k_84489))); Value f3_84495 = get(c2_84488, NM(1690), SITE(133655)); double r_84496 = (Jmax(0.14, (num(get(c2_84488, NM(97), SITE(133656))) * num(f3_84495))) * num(k_84489)); double cy_84497 = ({ double t213691 = (num(y_84490) - (r_84496 * 0.3)); Jmin(t213691, (num(y_84490) - (num(get(c2_84488, NM(155), SITE(133657))) * num(k_84489)))); }); double tilt2_84498 = (num(get(c2_84488, NM(100), SITE(133658))) * 0.8); double deep4_84499 = (r_84496 * (0.55 + (0.25 * num(f3_84495)))); double flap_84500 = (((std::sin((num(get(self, NM(94), SITE(133659))) * 31.0)) * 0.03) * num(k_84489)) * num(f3_84495));
if ((less(f3_84495, Value(0.12), 0) && less(get(c2_84488, NM(93), SITE(133660)), Value(0.6), 1))) {
{
(void)({ const Value t213692 = x_84486; invoke(t213692, NM(132), SITE(133661), nullptr, uint32_t(0)); });
(void)({ const Value t213693 = x_84486; ({ const Value t213694[] = {ax2_84492, Value(ay2_84493)}; invoke(t213693, NM(139), SITE(133662), t213694, uint32_t(2)); }); });
(void)({ const Value t213695 = x_84486; ({ const Value t213696[] = {Value((num(ax2_84492) - (0.8 * num(k_84489)))), Value((num(y_84490) - 1.0)), Value((num(add(ax2_84492, Value(cx_84494))) / 2.0)), Value((num(y_84490) - 1.0))}; invoke(t213695, NM(322), SITE(133663), t213696, uint32_t(4)); }); });
(void)({ const Value t213697 = x_84486; ({ const Value t213698[] = {Value((cx_84494 + (0.5 * num(k_84489)))), Value((num(y_84490) - (0.05 * num(k_84489))))}; invoke(t213697, NM(138), SITE(133664), t213698, uint32_t(2)); }); });
(void)({ const Value t213699 = x_84486; invoke(t213699, NM(136), SITE(133665), nullptr, uint32_t(0)); });
(void)({ const Value t213700 = x_84486; invoke(t213700, NM(132), SITE(133666), nullptr, uint32_t(0)); });
(void)({ const Value t213701 = x_84486; ({ const Value t213702[] = {Value((cx_84494 - (0.9 * num(k_84489)))), Value((num(y_84490) - 1.0))}; invoke(t213701, NM(139), SITE(133667), t213702, uint32_t(2)); }); });
{ double i_84508 = 0.0;
for (; (i_84508 < 9.0); (i_84508 = (i_84508 + 1.0))) {
(void)({ const Value t213704 = x_84486; ({ const Value t213705[] = {Value((cx_84494 + (((-0.85) + (i_84508 * 0.18)) * num(k_84489)))), Value((num(y_84490) - ((0.1 + (0.13 * std::fabs(std::sin((i_84508 * 1.9))))) * num(k_84489)))), Value((cx_84494 + (((-0.75) + (i_84508 * 0.18)) * num(k_84489)))), Value((num(y_84490) - (0.03 * num(k_84489))))}; invoke(t213704, NM(322), SITE(133668), t213705, uint32_t(4)); }); });
} }
(void)({ const Value t213706 = x_84486; invoke(t213706, NM(137), SITE(133669), nullptr, uint32_t(0)); });
(void)({ const Value t213707 = x_84486; invoke(t213707, NM(134), SITE(133670), nullptr, uint32_t(0)); });
(void)({ const Value t213708 = x_84486; invoke(t213708, NM(136), SITE(133671), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t213709 = x_84486; invoke(t213709, NM(54), SITE(133672), nullptr, uint32_t(0)); });
(void)({ const Value t213710 = x_84486; ({ const Value t213711[] = {Value(cx_84494), Value(cy_84497)}; invoke(t213710, NM(153), SITE(133673), t213711, uint32_t(2)); }); });
(void)({ const Value t213712 = x_84486; ({ const Value t213713[] = {Value((-tilt2_84498))}; invoke(t213712, NM(526), SITE(133674), t213713, uint32_t(1)); }); });
(void)({ const Value t213714 = x_84486; invoke(t213714, NM(132), SITE(133675), nullptr, uint32_t(0)); });
(void)({ const Value t213715 = x_84486; ({ const Value t213716[] = {Value(0.0), Value((-r_84496))}; invoke(t213715, NM(139), SITE(133676), t213716, uint32_t(2)); }); });
(void)({ const Value t213717 = x_84486; ({ const Value t213718[] = {Value(((-deep4_84499) * 1.25)), Value((((-r_84496) * 1.02) + flap_84500)), Value(((-deep4_84499) * 1.25)), Value(((r_84496 * 1.02) + flap_84500)), Value(0.0), Value(r_84496)}; invoke(t213717, NM(334), SITE(133677), t213718, uint32_t(6)); }); });
(void)({ const Value t213719 = x_84486; ({ const Value t213720[] = {Value((deep4_84499 * 0.1)), Value(0.0), Value(0.0), Value((-r_84496))}; invoke(t213719, NM(322), SITE(133678), t213720, uint32_t(4)); }); });
(void)({ const Value t213721 = x_84486; invoke(t213721, NM(134), SITE(133679), nullptr, uint32_t(0)); });
(void)({ const Value t213722 = x_84486; invoke(t213722, NM(136), SITE(133680), nullptr, uint32_t(0)); });
(void)({ const double t213723 = 0.8; set(x_84486, NM(135), Value(t213723), SITE(133681)); t213723; });
(void)({ const double t213724 = 0.75; set(x_84486, NM(151), Value(t213724), SITE(133682)); t213724; });
(void)({ const Value t213725 = x_84486; invoke(t213725, NM(132), SITE(133683), nullptr, uint32_t(0)); });
{ double i_84509 = 0.0;
for (; (i_84509 < 3.0); (i_84509 = (i_84509 + 1.0))) {
{
Value q2_84510 = ({ Value t213727 = G.CANOPY_3880; element(t213727, i_84509); });
(void)({ const Value t213728 = x_84486; ({ const Value t213729[] = {Value(0.0), Value((r_84496 * num(q2_84510)))}; invoke(t213728, NM(139), SITE(133684), t213729, uint32_t(2)); }); });
(void)({ const Value t213730 = x_84486; ({ const Value t213731[] = {Value(((-deep4_84499) * 0.55)), Value(((r_84496 * num(q2_84510)) * 1.08)), Value((((-deep4_84499) * 0.92) * std::sqrt((1.0 - ((num(q2_84510) * num(q2_84510)) * 0.8))))), Value(((r_84496 * num(q2_84510)) * 0.75))}; invoke(t213730, NM(322), SITE(133685), t213731, uint32_t(4)); }); });
}
} }
(void)({ const Value t213732 = x_84486; invoke(t213732, NM(136), SITE(133686), nullptr, uint32_t(0)); });
(void)({ const Value t213733 = x_84486; invoke(t213733, NM(61), SITE(133687), nullptr, uint32_t(0)); });
(void)({ const double t213734 = 0.8; set(x_84486, NM(135), Value(t213734), SITE(133688)); t213734; });
(void)({ const Value t213735 = x_84486; invoke(t213735, NM(132), SITE(133689), nullptr, uint32_t(0)); });
Value jx_84501 = ({ const Value t213736[] = {Value(cx_84494), ax2_84492, Value(0.62)}; call(G.mix13_3811, undefined, t213736, uint32_t(3)); }); Value jy_84502 = ({ const Value t213737[] = {Value(cy_84497), Value(ay2_84493), Value(0.62)}; call(G.mix13_3811, undefined, t213737, uint32_t(3)); });
{ double i_84511 = 0.0;
for (; (i_84511 < 5.0); (i_84511 = (i_84511 + 1.0))) {
{
(void)({ const Value t213739 = x_84486; ({ const Value t213740[] = {Value((cx_84494 + ((std::sin(tilt2_84498) * r_84496) * num(({ Value t213741 = G.LINES3_3881; element(t213741, i_84511); }))))), Value((cy_84497 + ((r_84496 * num(({ Value t213742 = G.LINES3_3881; element(t213742, i_84511); }))) * std::cos(tilt2_84498))))}; invoke(t213739, NM(139), SITE(133690), t213740, uint32_t(2)); }); });
(void)({ const Value t213743 = x_84486; ({ const Value t213744[] = {jx_84501, jy_84502}; invoke(t213743, NM(138), SITE(133691), t213744, uint32_t(2)); }); });
}
} }
(void)({ const Value t213745 = x_84486; ({ const Value t213746[] = {jx_84501, jy_84502}; invoke(t213745, NM(139), SITE(133692), t213746, uint32_t(2)); }); });
(void)({ const Value t213747 = x_84486; ({ const Value t213748[] = {ax2_84492, Value(ay2_84493)}; invoke(t213747, NM(138), SITE(133693), t213748, uint32_t(2)); }); });
(void)({ const Value t213749 = x_84486; invoke(t213749, NM(136), SITE(133694), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 130135
Value w14589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t214761 = ({ Obj* t214760 = object(1); copyInto(t214760, G.REST2_3896); Value{t214760}; }); set(self, NM(571), t214761, SITE(134622)); t214761; });
(void)({ const double t214762 = (-1.0); set(self, NM(93), Value(t214762), SITE(134623)); t214762; });
(void)({ const Value t214763 = TX(26); set(self, NM(9), t214763, SITE(134624)); t214763; });
(void)({ const Value t214764 = null; set(self, NM(484), t214764, SITE(134625)); t214764; });
(void)({ const Value t214766 = ({ const Value t214765[] = {Value(340.0)}; construct(global(NM(485), SITE(134626)), t214765, uint32_t(1)); }); set(self, NM(493), t214766, SITE(134627)); t214766; });
(void)({ const bool t214767 = false; set(self, NM(454), Value(t214767), SITE(134628)); t214767; });
(void)({ const Value t214768 = Value(array()); set(self, NM(3247), t214768, SITE(134629)); t214768; });
(void)({ const double t214769 = 0.0; set(self, NM(1211), Value(t214769), SITE(134630)); t214769; });
(void)({ const double t214770 = 0.0; set(self, NM(1091), Value(t214770), SITE(134631)); t214770; });
(void)({ const Value t214771 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(72), t214771, SITE(134632)); t214771; });
return self;
}
// along2 132052
Value w14786(const Call& c) { (void)c;     Value a2_85847 = c[0]; Value k_85848 = c[1]; 
double n3_85849 = (num(lengthOf(a2_85847, SITE(137411))) - 1.0);
if (less(k_85848, Value(0.0), 2)) {
return element(a2_85847, 0.0);
}
if (less(k_85848, Value(n3_85849), 3)) {
return element(a2_85847, n3_85849);
}
double i_85850 = double(i32(num(k_85848)) | i32(0.0)); double f3_85851 = (num(k_85848) - i_85850); double d_85852 = ({ Value t217495 = element(a2_85847, (i_85850 + 1.0)); (num(t217495) - num(element(a2_85847, i_85850))); });
if ((d_85852 <= 0.0)) {
return add(element(a2_85847, i_85850), Value((d_85852 * f3_85851)));
}
double u_85854 = f14787(((i_85850 > 0.0) ? ({ Value t217496 = element(a2_85847, i_85850); (num(t217496) - num(element(a2_85847, (i_85850 - 1.0)))); }) : 0.0), d_85852); double v_85855 = f14787(d_85852, (((i_85850 + 2.0) <= n3_85849) ? ({ Value t217497 = element(a2_85847, (i_85850 + 2.0)); (num(t217497) - num(element(a2_85847, (i_85850 + 1.0)))); }) : d_85852));
return add(element(a2_85847, i_85850), Value((f3_85851 * (u_85854 + (f3_85851 * ((((3.0 * d_85852) - (2.0 * u_85854)) - v_85855) + (f3_85851 * ((u_85854 + v_85855) - (2.0 * d_85852)))))))));
}
// function 132594
Value w14819(const Call& c) { (void)c;     Value p_85930 = c[0]; 
return Value(less(get(p_85930, NM(3359), SITE(137843)), Value(1.0), 1));
}
// function 133128
Value w14890(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_86161 = c.fn->held_()[0];  Value c2_86165 = c[0]; 
return ({ const Value t218885 = ({ const Value t218882 = get(c2_86165, NM(1), SITE(138746)); ({ const Value t218883[] = {kind3_86161}; invoke(t218882, NM(325), SITE(138747), t218883, uint32_t(1)); }); }); !truthy(t218885) ? t218885 : Value(({ Value t218884 = get(c2_86165, NM(1), SITE(138748)); !equal(t218884, get(self, NM(3407), SITE(138749))); })); });
}
// function 133263
Value w14922(const Call& c) { Globals& G = *now_; (void)c;     Value e_86229 = c[0]; 
return Value(({ double t219216 = ({ double t219215 = ({ double t219213 = ({ Value t219210 = ({ const Value t219208[] = {e_86229, TX(13487), TX(13490)}; call(G.at9_3975, undefined, t219208, uint32_t(3)); }); (num(t219210) * num(({ Value t219209 = get(e_86229, NM(292), SITE(138989)); add(t219209, Value((0.7 * num(get(e_86229, NM(3415), SITE(138990)))))); }))); }); (t219213 * num(({ const Value t219211 = e_86229; ({ const Value t219212[] = {Value(105.0), Value(190.0)}; invoke(t219211, NM(368), SITE(138991), t219212, uint32_t(2)); }); }))); }); (t219215 * num(({ const Value t219214[] = {get(e_86229, NM(70), SITE(138992)), Value(8.0), Value(13.0)}; call(G.up3_3973, undefined, t219214, uint32_t(3)); }))); }); (t219216 * (truthy(get(e_86229, NM(1290), SITE(138993))) ? 1.5 : 0.9)); }));
}
// function 133309
Value w14965(const Call& c) { Globals& G = *now_; (void)c;     Value e_86272 = c[0]; 
return Value((({ Value t219549 = ({ const Value t219546[] = {e_86272, TX(13505), TX(13507), TX(1912), TX(7605)}; call(G.at9_3975, undefined, t219546, uint32_t(5)); }); (num(t219549) * num(({ const Value t219547 = e_86272; ({ const Value t219548[] = {Value(0.0), Value(5.0)}; invoke(t219547, NM(350), SITE(139154), t219548, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133404
Value w15053(const Call& c) { Globals& G = *now_; (void)c;     Value e_86360 = c[0]; 
return Value((({ double t220204 = ({ Value t220202 = ({ const Value t220200[] = {e_86360, TX(138), TX(105), TX(13541), TX(13507), TX(13540), TX(1768)}; call(G.at9_3975, undefined, t220200, uint32_t(7)); }); (num(t220202) * num(({ const Value t220201[] = {e_86360, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_3976, undefined, t220201, uint32_t(4)); }))); }); (t220204 * num(({ const Value t220203[] = {e_86360}; call(G.mild_3979, undefined, t220203, uint32_t(1)); }))); }) * 0.4));
}
// function 133427
Value w15074(const Call& c) { (void)c;     Value e_86381 = c[0]; 
return Value((((equal(get(e_86381, NM(392), SITE(139519)), TX(138)) || equal(get(e_86381, NM(392), SITE(139520)), TX(1394))) || equal(get(e_86381, NM(392), SITE(139521)), TX(1639))) ? 0.8 : 0.0));
}
// function 133618
Value w15203(const Call& c) { (void)c;     Value e_86518 = c[0]; 
return Value((({ Value t221063 = ({ const Value t221059 = e_86518; ({ const Value t221060[] = {TX(7380), TX(168), TX(97), TX(13171)}; invoke(t221059, NM(6), SITE(139892), t221060, uint32_t(4)); }); }); (num(t221063) * num(({ const Value t221061 = e_86518; ({ const Value t221062[] = {Value(3.0), Value(9.0)}; invoke(t221061, NM(350), SITE(139893), t221062, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133635
Value w15218(const Call& c) { (void)c;     Value e_86533 = c[0]; 
return Value(({ Value t221151 = ({ Value t221146 = ({ const Value t221142 = e_86533; ({ const Value t221143[] = {TX(97), TX(168)}; invoke(t221142, NM(6), SITE(139942), t221143, uint32_t(2)); }); }); add(t221146, Value((0.4 * num(({ const Value t221144 = e_86533; ({ const Value t221145[] = {TX(1708), TX(13171), TX(185)}; invoke(t221144, NM(6), SITE(139943), t221145, uint32_t(3)); }); }))))); }); (num(t221151) * ({ double t221150 = (0.75 * num(({ const Value t221147 = e_86533; ({ const Value t221148[] = {Value((-7.0)), Value((-1.0))}; invoke(t221147, NM(350), SITE(139944), t221148, uint32_t(2)); }); }))); (t221150 * num(({ Value t221149 = add(Value(0.6), get(e_86533, NM(3414), SITE(139945))); add(t221149, Value((0.8 * num(get(e_86533, NM(3415), SITE(139946)))))); }))); })); }));
}
// function 133664
Value w15246(const Call& c) { Globals& G = *now_; (void)c;     Value e_86561 = c[0]; 
return Value(({ double t221370 = ({ double t221368 = ({ double t221365 = ({ Value t221363 = ({ const Value t221359 = e_86561; ({ const Value t221360[] = {Value(196.0), Value(280.0)}; invoke(t221359, NM(368), SITE(140059), t221360, uint32_t(2)); }); }); (num(t221363) * (0.5 + (0.5 * num(({ const Value t221361 = e_86561; ({ const Value t221362[] = {Value(51.0)}; invoke(t221361, NM(24), SITE(140060), t221362, uint32_t(1)); }); }))))); }); (t221365 * num(({ Value t221364 = get(e_86561, NM(3415), SITE(140061)); add(t221364, get(e_86561, NM(292), SITE(140062))); }))); }); (t221368 * num(({ const Value t221366 = e_86561; ({ const Value t221367[] = {TX(191), TX(1654), TX(13486), TX(13490), TX(97)}; invoke(t221366, NM(6), SITE(140063), t221367, uint32_t(5)); }); }))); }); (t221370 * num(({ const Value t221369[] = {get(e_86561, NM(70), SITE(140064)), Value(9.0), Value(14.0)}; call(G.up4_3995, undefined, t221369, uint32_t(3)); }))); }));
}
// function 134264
Value w15342(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t222650 = listOf(c[0]); Value k_86874 = element(t222650, 0.0); 
return lengthOf(({ const Value t222651 = self; ({ const Value t222652[] = {k_86874}; invoke(t222651, NM(3444), SITE(141196), t222652, uint32_t(1)); }); }), SITE(141197));
}
// tube7 136726
Value f15604(Value way2_87990, double r4_87991, Value x_87974, Value k_87976) { Globals& G = *now_; 
(void)({ const Value t226165 = TX(70); set(x_87974, NM(130), t226165, SITE(144446)); t226165; });
(void)({ const Value t226166 = TX(70); set(x_87974, NM(129), t226166, SITE(144447)); t226166; });
for (Walk t226167(listed({listed({G.INK8_4047, Value(r4_87991)}), listed({TX(13663), Value((r4_87991 - 1.8))}), listed({TX(13664), Value((r4_87991 * 0.3))})})); t226167.next();) { const Value t226168 = listOf(t226167.now()); Value c2_87992 = element(t226168, 0.0); Value l_87993 = element(t226168, 1.0);
{
(void)({ const Value t226169 = c2_87992; set(x_87974, NM(131), t226169, SITE(144448)); t226169; });
(void)({ const Value t226170 = l_87993; set(x_87974, NM(135), t226170, SITE(144449)); t226170; });
(void)call(way2_87990, undefined, nullptr, uint32_t(0));
(void)({ const Value t226171 = x_87974; invoke(t226171, NM(136), SITE(144450), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t226172 = TX(647); set(x_87974, NM(130), t226172, SITE(144451)); t226172; });
(void)({ const Value t226173 = TX(13665); set(x_87974, NM(131), t226173, SITE(144452)); t226173; });
(void)({ const double t226174 = (r4_87991 - 2.0); set(x_87974, NM(135), Value(t226174), SITE(144453)); t226174; });
(void)({ const Value t226175 = x_87974; ({ const Value t226176[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_87976))))})}; invoke(t226175, NM(1093), SITE(144454), t226176, uint32_t(1)); }); });
(void)call(way2_87990, undefined, nullptr, uint32_t(0));
(void)({ const Value t226177 = x_87974; invoke(t226177, NM(136), SITE(144455), nullptr, uint32_t(0)); });
(void)({ const Value t226178 = x_87974; ({ const Value t226179[] = {Value(array())}; invoke(t226178, NM(1093), SITE(144456), t226179, uint32_t(1)); }); });
return undefined;
}
// d 138284
Value f15736(Value m4_88659) { Globals& G = *now_; 
return (less(get(G.U_107, NM(107), SITE(146714)), Value(1.0), 0) ? (less(m4_88659, Value(800.0), 1) ? add(({ const Value t228342 = Value((num(m4_88659) / 1609.34)); ({ const Value t228343[] = {Value(1.0)}; invoke(t228342, NM(145), SITE(146712), t228343, uint32_t(1)); }); }), TX(1688)) : add(Value((Jround(((num(m4_88659) * 1.0936) / 10.0)) * 10.0)), TX(13714))) : (less(m4_88659, Value(1000.0), 3) ? add(({ const Value t228344 = Value((num(m4_88659) / 1000.0)); ({ const Value t228345[] = {Value(1.0)}; invoke(t228344, NM(145), SITE(146713), t228345, uint32_t(1)); }); }), TX(1689)) : add(Value((Jround((num(m4_88659) / 10.0)) * 10.0)), TX(1586))));
}
Value w15736(const Call& c) { (void)c;  return Value(f15736(c[0])); }
// shine 138339
Value w15738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(218), SITE(146721))) ? (less(get(get(self, NM(218), SITE(146716)), NM(423), SITE(146717)), Value(0.3), 1) || less(get(get(self, NM(218), SITE(146718)), NM(401), SITE(146719)), Value(0.05), 1)) : !!truthy(get(self, NM(179), SITE(146720)))));
}
// function 138590
Value w15772(const Call& c) { (void)c;     Value q2_88807 = c[0]; 
return ({ const Value t228741[] = {q2_88807, Value(900.0)}; call(global(NM(999), SITE(147217)), undefined, t228741, uint32_t(2)); });
}
// win 140316
Value w15952(const Call& c) { (void)c;      
return made(SHAPE(2233), {TX(1387), Value(1.0), TX(13820)});
}
// text 140381
Value w15983(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89206 = c[0]; 
Value c2_89207 = ({ const Value t229621 = get(s2_89206, NM(1363), SITE(147918)); ({ const Value t229622[] = {Value(function(w15984, "", 1, {s2_89206}, 2))}; invoke(t229621, NM(326), SITE(147919), t229622, uint32_t(1)); }); });
return glue({TX(13840), ({ const Value t229623[] = {get(c2_89207, NM(78), SITE(147920))}; call(G.ours2_4152, undefined, t229623, uint32_t(1)); }), TX(13841), ({ const Value t229624[] = {({ const Value t229625[] = {Value(f4383(c2_89207))}; call(G.round52_4133, undefined, t229625, uint32_t(1)); })}; call(G.money_4132, undefined, t229624, uint32_t(1)); }), TX(13842)});
}
// text 140393
Value w16015(const Call& c) { (void)c;      
return TX(13861);
}
// function 142248
Value w16175(const Call& c) { (void)c;     Value c2_89604 = c[0]; 
return get(c2_89604, NM(78), SITE(148983));
}
// function 142333
Value w16205(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89630 = c.fn->held_()[0];  Value c2_89657 = c[0]; 
return Value(((equal(({ Value t231159; t231159 = ({ const Value t231160 = get(c2_89657, NM(1804), SITE(149232)); if (t231160.none()) goto L231158; get(t231160, NM(140), SITE(149233)); }); L231158: t231159; }), TX(2562)) && !truthy(get(get(c2_89657, NM(1804), SITE(149234)), NM(37), SITE(149235)))) && ({ Value t231162 = get(c2_89657, NM(892), SITE(149236)); less(t231162, ({ const Value t231161[] = {s2_89630}; call(G.stamp2_4225, undefined, t231161, uint32_t(1)); }), 2); })));
}
// h2 142507
Value w16324(const Call& c) { (void)c;     Value s2_89883 = c[0]; 
return ({ const Value t232207 = Value(toStr(({ const Value t232206 = s2_89883; !t232206.none() ? t232206 : TX(26); }))); ({ const Value t232208[] = {regex(TX(13321), "g"), Value(function(w16325, "", 1, {}, 2))}; invoke(t232207, NM(1497), SITE(150303), t232208, uint32_t(2)); }); });
}
// function 143413
Value w16419(const Call& c) { (void)c;     Value c2_90099 = c[0]; 
return ({ const Value t232796 = c2_90099; ({ const Value t232797[] = {TX(3489), Value(function(w16420, "", 1, {c2_90099}, 2))}; invoke(t232796, NM(2073), SITE(151081), t232797, uint32_t(2)); }); });
}
// put 143747
Value w16463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90259 = c[0]; Value car3_90260 = c[1]; Value w_90261 = c[2]; Value h4_90262 = c[3]; 
if ((!equal(get(self, NM(78), SITE(151487)), i_90259) || !equal(get(self, NM(898), SITE(151488)), car3_90260))) {
(void)({ const Value t233235 = self; ({ const Value t233236[] = {i_90259, car3_90260}; invoke(t233235, NM(2170), SITE(151489), t233236, uint32_t(2)); }); });
}
(void)({ const Value t233237 = self; ({ const Value t233238[] = {w_90261, h4_90262}; invoke(t233237, NM(418), SITE(151490), t233238, uint32_t(2)); }); });
return self;
}
// function 143894
Value w16482(const Call& c) { (void)c;     Value c2_90292 = c[0]; 
if (truthy(get(get(c2_90292, NM(81), SITE(151603)), NM(3659), SITE(151604)))) {
return undefined;
}
double g_90293 = ({ Value t233323 = get(get(c2_90292, NM(2067), SITE(151605)), NM(33), SITE(151606)); (num(t233323) - (0.13 * num(get(get(c2_90292, NM(2067), SITE(151607)), NM(107), SITE(151608))))); }); Value a2_90294 = add(get(get(get(get(c2_90292, NM(601), SITE(151609)), NM(6), SITE(151610)), NM(600), SITE(151611)), NM(0), SITE(151612)), Value(0.1)); double L2_90295 = Jmax(1.2, (num(add(get(get(c2_90292, NM(601), SITE(151613)), NM(97), SITE(151614)), Value(0.2))) - num(a2_90294))); double v_90296 = 0.22; double T22_90297 = (((2.0 * L2_90295) / v_90296) + 6.0); double u_90298 = Jmod(num(get(c2_90292, NM(93), SITE(151615))), T22_90297); double d1_90299 = (L2_90295 / v_90296); double dir_90300 = ((u_90298 < (d1_90299 + 3.0)) ? 1.0 : (-1.0)); Value X_90301 = ((u_90298 < d1_90299) ? add(a2_90294, Value((u_90298 * v_90296))) : ((u_90298 < (d1_90299 + 3.0)) ? add(a2_90294, Value(L2_90295)) : ((u_90298 < ((2.0 * d1_90299) + 3.0)) ? Value((num(add(a2_90294, Value(L2_90295))) - (((u_90298 - d1_90299) - 3.0) * v_90296))) : a2_90294)));
(void)({ const Value t233324 = get(c2_90292, NM(571), SITE(151616)); ({ const Value t233325[] = {({ const Value t233326 = c2_90292; ({ const Value t233327[] = {X_90301}; invoke(t233326, NM(76), SITE(151617), t233327, uint32_t(1)); }); }), Value(g_90293), Value(function(w16483, "", 1, {c2_90292, Value(dir_90300)}, 2))}; invoke(t233324, NM(6), SITE(151618), t233325, uint32_t(3)); }); });
(void)({ const Value t233328 = X_90301; set(get(c2_90292, NM(81), SITE(151619)), NM(3660), t233328, SITE(151620)); t233328; });
return undefined;
}
// function 144845
Value w16619(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90577 = c[0]; 
return ({ const Value t234032[] = {p2_90577, made(SHAPE(787), {TX(3783)})}; call(G.mug_3744, undefined, t234032, uint32_t(2)); });
}
// function 145163
Value w16678(const Call& c) { (void)c;   const double u_90745 = num(c.fn->held_()[0]);  Value p3_90748 = c[0]; 
(void)({ const Value t234399 = p3_90748; ({ const Value t234400[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_90745)), TX(14626)}; invoke(t234399, NM(97), SITE(152387), t234400, uint32_t(5)); }); });
{ double n3_90749 = 0.0;
for (; (n3_90749 < 4.0); (n3_90749 = (n3_90749 + 1.0))) {
(void)({ const Value t234402 = p3_90748; ({ const Value t234403[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_90749 * 0.022) * u_90745)))}), listed({Value(0.055), Value((0.015 + ((n3_90749 * 0.022) * u_90745)))})}), TX(2428), Value(0.006)}; invoke(t234402, NM(156), SITE(152388), t234403, uint32_t(3)); }); });
} }
return undefined;
}
// function 145250
Value w16709(const Call& c) { (void)c;      
return Value(1.0);
}
// weeks 145282
Value w16735(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_4548;
}
// function 145781
Value w16786(const Call& c) { (void)c;   const Value r_90904 = c.fn->held_()[0];  Value p2_90908 = c[0]; 
return ({ const Value t234840 = p2_90908; ({ const Value t234841[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t234843 = listed({TX(14766), TX(14767), TX(14763)}); element(t234843, double(i32((num(({ const Value t234842[] = {Value(2.0)}; call(r_90904, undefined, t234842, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t234840, NM(586), SITE(152766), t234841, uint32_t(6)); }); });
}
// function 145940
Value w16810(const Call& c) { (void)c;   const Value p_90956 = c.fn->held_()[0];  const Value t235026 = listOf(c[0]); Value c2_90964 = element(t235026, 0.0); Value a2_90965 = element(t235026, 1.0); Value b_90966 = element(t235026, 2.0); Value q2_90967 = element(t235026, 3.0); 
return ({ const Value t235027 = p_90956; ({ const Value t235028[] = {q2_90967, a2_90965, b_90966, Value(0.075), c2_90964}; invoke(t235027, NM(93), SITE(152888), t235028, uint32_t(5)); }); });
}
// at 146704
Value w16895(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91184 = c.fn->held_()[0]; const Value P14_91183 = c.fn->held_()[1];  Value t_91185 = c[0]; 
return made(SHAPE(2350), {({ const Value t235689 = w_91184; ({ const Value t235690[] = {t_91185}; invoke(t235689, NM(6), SITE(153356), t235690, uint32_t(1)); }); }), (truthy(({ const Value t235691[] = {t_91185, Value(5.0), Value(7.6)}; call(G.on5_4517, undefined, t235691, uint32_t(3)); })) ? listed({Value(function(w16896, "", 1, {P14_91183}, 2))}) : Value(array()))});
}
// at 147329
Value w17014(const Call& c) { (void)c;   const Value out7_91507 = c.fn->held_()[0]; const Value z_91505 = c.fn->held_()[1];  Value t_91512 = c[0]; 
return made(SHAPE(937), {listed({({ const Value t236630 = out7_91507; ({ const Value t236631[] = {t_91512}; invoke(t236630, NM(6), SITE(153909), t236631, uint32_t(1)); }); }), ({ const Value t236632 = z_91505; ({ const Value t236633[] = {t_91512}; invoke(t236632, NM(6), SITE(153910), t236633, uint32_t(1)); }); })})});
}
// play 147337
Value w17020(const Call& c) { (void)c;   const Value d_91520 = c.fn->held_()[0];  Value c2_91521 = c[0]; 
return f4975(c2_91521, d_91520);
}
// long 148829
Value w17100(const Call& c) { (void)c;     Value w_91726 = restArgs(c, 0); 
return ({ const Value t236948 = global(NM(39), SITE(154111)); ({ Arr* t236949 = array(1); spread(t236949, ({ const Value t236950 = w_91726; ({ const Value t236951[] = {Value(function(w17101, "", 1, {}, 2))}; invoke(t236950, NM(41), SITE(154112), t236951, uint32_t(1)); }); })); const Value t236949r = invoke(t236948, NM(252), SITE(154113), t236949->a, uint32_t(t236949->n)); keep(t236949); t236949r; }); });
}
// function 148904
Value w17128(const Call& c) { (void)c;   const Value x_91793 = c.fn->held_()[0]; const Value t_91790 = c.fn->held_()[1]; const bool sit2_91794 = truthy(c.fn->held_()[2]); const Value u_91792 = c.fn->held_()[3]; const bool back4_91791 = truthy(c.fn->held_()[4]);  Value p_91795 = c[0]; 
return ({ const Value t237100 = p_91795; ({ const Value t237101[] = {x_91793, Value(0.0), Value(function(w17129, "", 1, {t_91790, Value(sit2_91794), u_91792}, 2)), Value(0.0), Value((back4_91791 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t237100, NM(404), SITE(154231), t237101, uint32_t(6)); }); });
}
// function 148970
Value w17150(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91854 = c[0]; 
const Value t237243 = c2_91854; needObject(t237243); Value P14_91855 = get(t237243, NM(601), SITE(154358)); double x_91856 = (num(element(get(P14_91855, NM(218), SITE(154359)), 0.0)) - 0.25); Value w_91857 = ({ const Value t237244[] = {TX(2705), get(P14_91855, NM(420), SITE(154360)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237244, uint32_t(3)); });
(void)({ const Value t237247 = ({ const Value t237245 = w_91857; ({ const Value t237246[] = {Value(x_91856), Value(1.15), made(SHAPE(92), {TX(609)})}; invoke(t237245, NM(886), SITE(154361), t237246, uint32_t(3)); }); }); ({ const Value t237248[] = {Value(1.0)}; invoke(t237247, NM(613), SITE(154362), t237248, uint32_t(1)); }); });
Value t0_91858 = get(w_91857, NM(93), SITE(154363));
(void)({ const Value t237255 = ({ const Value t237253 = ({ const Value t237251 = ({ const Value t237249 = w_91857; ({ const Value t237250[] = {TX(771), Value(1.8), made(SHAPE(2396), {Value(1.0)})}; invoke(t237249, NM(890), SITE(154364), t237250, uint32_t(3)); }); }); ({ const Value t237252[] = {TX(743), Value(2.6), made(SHAPE(92), {TX(609)})}; invoke(t237251, NM(890), SITE(154365), t237252, uint32_t(3)); }); }); ({ const Value t237254[] = {get(P14_91855, NM(420), SITE(154366)), Value(1.15), made(SHAPE(92), {TX(609)})}; invoke(t237253, NM(886), SITE(154367), t237254, uint32_t(3)); }); }); invoke(t237255, NM(82), SITE(154368), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91857, NM(93), SITE(154369)), listed({listed({add(t0_91858, Value(2.2)), TX(2705), TX(15038)})}), ({ const Value t237256 = listed({Value(0.462), Value(1.386)}); ({ const Value t237257[] = {Value(function(w17151, "", 1, {t0_91858}, 2))}; invoke(t237256, NM(41), SITE(154370), t237257, uint32_t(1)); }); }), Value(function(w17152, "at", 1, {w_91857, t0_91858, Value(x_91856)}, 2))});
}
// at 149135
Value w17195(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91996 = c.fn->held_()[0]; const Value t0_91997 = c.fn->held_()[1]; const Value x_91995 = c.fn->held_()[2];  Value t_91998 = c[0]; 
Value m3_91999 = ({ const Value t237642 = w_91996; ({ const Value t237643[] = {t_91998}; invoke(t237642, NM(6), SITE(154675), t237643, uint32_t(1)); }); });
return made(SHAPE(2344), {m3_91999, (truthy(({ const Value t237644[] = {t_91998, t0_91997, add(t0_91997, Value(3.2))}; call(G.on9_4650, undefined, t237644, uint32_t(3)); })) ? listed({Value(function(w17196, "", 1, {x_91995, t_91998}, 2))}) : Value(array()))});
}
// say 149371
Value w17249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92088 = c[0]; Value t237856 = c[1]; if (t237856.undef()) t237856 = Value(object()); const Value t237857 = t237856; needObject(t237857); Value t237858 = get(t237857, NM(392), SITE(154857)); if (t237858.undef()) t237858 = TX(2705); Value room7_92089 = t237858; Value t237859 = get(t237857, NM(590), SITE(154858)); if (t237859.undef()) t237859 = Value(1.0); Value gain2_92090 = t237859; Value t237860 = get(t237857, NM(707), SITE(154859)); if (t237860.undef()) t237860 = Value(0.0); Value pan3_92091 = t237860; Value t237861 = get(t237857, NM(1351), SITE(154860)); if (t237861.undef()) t237861 = Value(0.0); Value behind6_92092 = t237861; Value as_92093 = get(t237857, NM(2026), SITE(154861)); Value t237862 = get(t237857, NM(822), SITE(154862)); if (t237862.undef()) t237862 = Value(0.0); Value wait_92094 = t237862; 
Value x_92095 = get(self, NM(3375), SITE(154863)); Value k_92096 = ({ const Value t237863 = self; ({ const Value t237864[] = {id_92088, as_92093}; invoke(t237863, NM(3697), SITE(154864), t237864, uint32_t(2)); }); }); Value g_92097 = ({ const Value t237865 = self; invoke(t237865, NM(590), SITE(154865), nullptr, uint32_t(0)); });
(void)({ const Value t237866 = null; set(self, NM(1607), t237866, SITE(154866)); t237866; });
if (truthy(({ const Value t237884 = ({ const Value t237872 = ({ const Value t237871 = ({ const Value t237870 = ({ const Value t237867 = x_92095; !truthy(t237867) ? t237867 : g_92097; }); !truthy(t237870) ? t237870 : Value(!truthy(({ const Value t237868 = self; ({ const Value t237869[] = {k_92096}; invoke(t237868, NM(10), SITE(154867), t237869, uint32_t(1)); }); }))); }); !truthy(t237871) ? t237871 : get(self, NM(2509), SITE(154868)); }); !truthy(t237872) ? t237872 : Value(!truthy(get(self, NM(41), SITE(154869)))); }); truthy(t237884) ? t237884 : ({ const Value t237883 = ({ const Value t237880 = ({ const Value t237877 = ({ const Value t237876 = ({ Value t237874; t237874 = element(({ const Value t237875 = get(self, NM(41), SITE(154870)); if (t237875.none()) goto L237873; get(t237875, NM(3327), SITE(154871)); }), k_92096); L237873: t237874; }); !truthy(t237876) ? t237876 : x_92095; }); !truthy(t237877) ? t237877 : g_92097; }); !truthy(t237880) ? t237880 : Value(!truthy(({ const Value t237878 = self; ({ const Value t237879[] = {k_92096}; invoke(t237878, NM(10), SITE(154872), t237879, uint32_t(1)); }); }))); }); !truthy(t237883) ? t237883 : Value(({ Value t237882 = get(self, NM(1520), SITE(154873)); less(t237882, ({ const Value t237881 = global(NM(486), SITE(154874)); invoke(t237881, NM(907), SITE(154875), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at11_92098 = ({ Value t237886 = ({ const Value t237885 = global(NM(486), SITE(154876)); invoke(t237885, NM(907), SITE(154877), nullptr, uint32_t(0)); }); add(t237886, Value((num(wait_92094) * 1000.0))); });
(void)({ const Value t237887 = made(SHAPE(2410), {id_92088, made(SHAPE(2411), {room7_92089, gain2_92090, pan3_92091, behind6_92092, as_92093}), at11_92098, add(at11_92098, Value(2000.0))}); set(self, NM(1607), t237887, SITE(154878)); t237887; });
Value p_92099 = ({ Value t237889; t237889 = element(element(({ const Value t237890 = get(self, NM(41), SITE(154879)); if (t237890.none()) goto L237888; get(t237890, NM(3327), SITE(154880)); }), k_92096), 5.0); L237888: t237889; });
if ((!looseEqual(p_92099, null) && !truthy(element(get(self, NM(891), SITE(154881)), p_92099)))) {
(void)({ const Value t237891 = self; ({ const Value t237892[] = {x_92095, listed({element(get(get(self, NM(41), SITE(154882)), NM(877), SITE(154883)), p_92099)})}; invoke(t237891, NM(539), SITE(154884), t237892, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_92095) || !equal(get(x_92095, NM(494), SITE(154885)), TX(13484))) || !truthy(g_92097)) || !less(gain2_92090, Value(0.0), 1)) || !truthy(({ const Value t237893 = self; ({ const Value t237894[] = {k_92096}; invoke(t237893, NM(10), SITE(154886), t237894, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t237896 = listOf(element(get(get(self, NM(41), SITE(154887)), NM(3327), SITE(154888)), k_92096)); Value at11_92100 = element(t237896, 0.0); Value len_92101 = element(t237896, 1.0); Value t237897 = element(t237896, 5.0); if (t237897.undef()) t237897 = Value(0.0); Value part_92102 = t237897; Value P14_92103 = element(get(self, NM(3696), SITE(154889)), part_92102); Value b_92104 = ({ const Value t237898 = x_92095; ({ const Value t237899[] = {get(P14_92103, NM(3696), SITE(154890)), at11_92100, len_92101}; invoke(t237898, NM(2959), SITE(154891), t237899, uint32_t(3)); }); });
if (!truthy(b_92104)) {
return Value(0.0);
}
Value who4_92105 = ({ const Value t237900 = element(element(get(get(self, NM(41), SITE(154892)), NM(3327), SITE(154893)), k_92096), 6.0); truthy(t237900) ? t237900 : element(id_92088, 0.0); });
(void)({ const Value t237901 = self; ({ const Value t237902[] = {who4_92105}; invoke(t237901, NM(2242), SITE(154894), t237902, uint32_t(1)); }); });
Value s2_92106 = ({ const Value t237903 = x_92095; invoke(t237903, NM(3399), SITE(154895), nullptr, uint32_t(0)); }); Value v_92107 = ({ const Value t237904 = x_92095; invoke(t237904, NM(3394), SITE(154896), nullptr, uint32_t(0)); });
(void)({ const Value t237905 = b_92104; set(s2_92106, NM(1626), t237905, SITE(154897)); t237905; });
(void)({ Value t237910 = get(v_92107, NM(590), SITE(154898)); ({ const double t237909 = ({ Value t237908 = ({ const Value t237906[] = {gain2_92090, Value(0.0), Value(2.0)}; call(G.lim7_4662, undefined, t237906, uint32_t(3)); }); (num(t237908) * (1.0 - (0.35 * num(({ const Value t237907[] = {behind6_92092, Value(0.0), Value(1.0)}; call(G.lim7_4662, undefined, t237907, uint32_t(3)); }))))); }); set(t237910, NM(470), Value(t237909), SITE(154899)); t237909; }); });
Value e_92108 = s2_92106;
if (less(behind6_92092, Value(0.0), 1)) {
{
Value l_92111 = ({ const Value t237911 = x_92095; invoke(t237911, NM(3395), SITE(154900), nullptr, uint32_t(0)); });
(void)({ const Value t237912 = TX(13482); set(l_92111, NM(67), t237912, SITE(154901)); t237912; });
(void)({ Value t237915 = get(l_92111, NM(3396), SITE(154902)); ({ const double t237914 = ((7000.0 * (1.0 - num(({ const Value t237913[] = {behind6_92092, Value(0.0), Value(1.0)}; call(G.lim7_4662, undefined, t237913, uint32_t(3)); })))) + 1300.0); set(t237915, NM(470), Value(t237914), SITE(154903)); t237914; }); });
(void)({ const Value t237916 = s2_92106; ({ const Value t237917[] = {l_92111}; invoke(t237916, NM(3386), SITE(154904), t237917, uint32_t(1)); }); });
(void)(e_92108 = l_92111);
}
}
for (Walk t237918(listed({listed({TX(15066), Value(220.0), element(({ const Value t237920[] = {room7_92089}; call(G.tone2_4668, undefined, t237920, uint32_t(1)); }), 0.0)}), listed({TX(15067), Value(2600.0), element(({ const Value t237921[] = {room7_92089}; call(G.tone2_4668, undefined, t237921, uint32_t(1)); }), 1.0)})})); t237918.next();) { const Value t237919 = listOf(t237918.now()); Value type_92112 = element(t237919, 0.0); Value f3_92113 = element(t237919, 1.0); Value db5_92114 = element(t237919, 2.0);
if (truthy(get(x_92095, NM(3395), SITE(154905)))) {
{
Value l_92115 = ({ const Value t237922 = x_92095; invoke(t237922, NM(3395), SITE(154906), nullptr, uint32_t(0)); });
(void)({ const Value t237923 = type_92112; set(l_92115, NM(67), t237923, SITE(154907)); t237923; });
(void)({ const Value t237924 = f3_92113; set(get(l_92115, NM(3396), SITE(154908)), NM(470), t237924, SITE(154909)); t237924; });
if (truthy(get(l_92115, NM(590), SITE(154910)))) {
{
(void)({ const Value t237925 = db5_92114; set(get(l_92115, NM(590), SITE(154911)), NM(470), t237925, SITE(154912)); t237925; });
if (equal(type_92112, TX(15067))) {
(void)({ const Value t237926 = self; ({ const Value t237927[] = {get(l_92115, NM(590), SITE(154913)), db5_92114, add(get(x_92095, NM(3376), SITE(154914)), Value(Jmax(0.0, num(wait_92094)))), len_92101}; invoke(t237926, NM(335), SITE(154915), t237927, uint32_t(4)); }); });
}
}
}
(void)({ const Value t237928 = e_92108; ({ const Value t237929[] = {l_92115}; invoke(t237928, NM(3386), SITE(154916), t237929, uint32_t(1)); }); });
(void)(e_92108 = l_92115);
}
}
}
(void)({ const Value t237930 = e_92108; ({ const Value t237931[] = {v_92107}; invoke(t237930, NM(3386), SITE(154917), t237931, uint32_t(1)); }); });
Value to_92109 = ({ const Value t237932 = self; ({ const Value t237933[] = {room7_92089}; invoke(t237932, NM(392), SITE(154918), t237933, uint32_t(1)); }); });
if (truthy(get(x_92095, NM(3404), SITE(154919)))) {
{
Value p_92116 = ({ const Value t237934 = x_92095; invoke(t237934, NM(3404), SITE(154920), nullptr, uint32_t(0)); });
(void)({ Value t237937 = get(p_92116, NM(707), SITE(154921)); ({ const double t237936 = (num(({ const Value t237935[] = {pan3_92091, Value((-1.0)), Value(1.0)}; call(G.lim7_4662, undefined, t237935, uint32_t(3)); })) * 0.7); set(t237937, NM(470), Value(t237936), SITE(154922)); t237936; }); });
(void)({ const Value t237938 = v_92107; ({ const Value t237939[] = {p_92116}; invoke(t237938, NM(3386), SITE(154923), t237939, uint32_t(1)); }); });
(void)({ const Value t237940 = p_92116; ({ const Value t237941[] = {get(self, NM(557), SITE(154924))}; invoke(t237940, NM(3386), SITE(154925), t237941, uint32_t(1)); }); });
}
} else {
(void)({ const Value t237942 = v_92107; ({ const Value t237943[] = {get(self, NM(557), SITE(154926))}; invoke(t237942, NM(3386), SITE(154927), t237943, uint32_t(1)); }); });
}
(void)({ const Value t237944 = v_92107; ({ const Value t237945[] = {to_92109}; invoke(t237944, NM(3386), SITE(154928), t237945, uint32_t(1)); }); });
Value q2_92110 = made(SHAPE(2412), {s2_92106, v_92107});
(void)({ const Value t237946 = get(self, NM(171), SITE(154929)); ({ const Value t237947[] = {who4_92105, q2_92110}; invoke(t237946, NM(150), SITE(154930), t237947, uint32_t(2)); }); });
(void)({ const Value t237948 = Value(function(w17250, "", 0, {who4_92105, q2_92110, v_92107, self}, 2)); set(s2_92106, NM(3406), t237948, SITE(154931)); t237948; });
(void)({ const Value t237949 = s2_92106; ({ const Value t237950[] = {(less(wait_92094, Value(0.0), 1) ? add(get(x_92095, NM(3376), SITE(154932)), wait_92094) : Value(0.0))}; invoke(t237949, NM(900), SITE(154933), t237950, uint32_t(1)); }); });
return len_92101;
}
 catch (Thrown& t237895) { (void)t237895; Value e_92117 = t237895.v;
(void)({ const Value t237951 = global(NM(2151), SITE(154934)); ({ const Value t237952[] = {TX(13611), id_92088, e_92117}; invoke(t237951, NM(58), SITE(154935), t237952, uint32_t(3)); }); });
return Value(0.0);
} }
}
// function 152867
Value w17735(const Call& c) { (void)c;     Value p2_93754 = c[0]; 
return ({ const Value t242772 = p2_93754; ({ const Value t242773[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(15443), Value(0.0)}; invoke(t242772, NM(97), SITE(159108), t242773, uint32_t(6)); }); });
}
// function 153292
Value w17807(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at11_94001 = c.fn->held_()[0];   
return Value((num(at11_94001) - num(get(self, NM(93), SITE(159460)))));
}
// cup3 154025
Value w17907(const Call& c) { (void)c;     Value p_94453 = c[0]; Value a2_94454 = c[1]; Value y_94455 = c[2]; Value c2_94456 = c[3]; 
return ({ const Value t244389 = p_94453; ({ const Value t244390[] = {a2_94454, y_94455, Value(function(w17908, "", 1, {c2_94456}, 2))}; invoke(t244389, NM(404), SITE(160172), t244390, uint32_t(3)); }); });
}
// live 154288
Value w17938(const Call& c) { Globals& G = *now_; (void)c;     Value p_94600 = c[0]; Value t_94601 = c[1]; 
bool dead2_94602 = less(t_94601, Value(1.9), 1); Value on13_94603 = ({ const Value t244803[] = {Value((1.0 - ((num(t_94601) - 1.9) * 6.0)))}; call(G.clamp49_4887, undefined, t244803, uint32_t(1)); }); double hit2_94604 = ({ double t244804 = (1.0 - (std::fabs((num(t_94601) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t244804), (1.0 - (std::fabs((num(t_94601) - 4.37)) * 9.0))); });
(void)({ const Value t244805[] = {p_94600, Value(3.95), TX(2511), made(SHAPE(2492), {t_94601, Value((-1.0)), (less(t_94601, Value(5.0), 0) ? TX(922) : TX(906)), (less(t_94601, Value(5.0), 0) ? Value(0.0) : TX(674))})}; call(G.man2_4896, undefined, t244805, uint32_t(4)); });
(void)({ const Value t244806[] = {p_94600, Value(1.55), TX(15698), made(SHAPE(2493), {TX(3785), TX(15699), TX(14755), Value(1.0), TX(15700), TX(14754), G.L_4894, t_94601, TX(608), (less(t_94601, Value(3.2), 0) ? made(SHAPE(1231), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t244807[] = {Value((num(t_94601) * 13.0))}; call(G.sin9_4891, undefined, t244807, uint32_t(1)); }))) * (dead2_94602 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_94601, Value(4.9), 0) ? made(SHAPE(1231), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit2_94604)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1231), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t244808[] = {Value((num(t_94601) * 9.0))}; call(G.sin9_4891, undefined, t244808, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_4896, undefined, t244806, uint32_t(4)); });
(void)({ const Value t244809 = p_94600; ({ const Value t244810[] = {Value(1.85), Value(0.0), Value(function(w17939, "", 1, {Value(dead2_94602), Value(hit2_94604), on13_94603}, 2))}; invoke(t244809, NM(404), SITE(160331), t244810, uint32_t(3)); }); });
if (dead2_94602) {
(void)({ const Value t244811[] = {p_94600, t_94601, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t244812[] = {Value(((num(t_94601) - 1.9) * 2.0))}; call(G.clamp49_4887, undefined, t244812, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_4903, undefined, t244811, uint32_t(11)); });
}
return undefined;
}
// car3 154733
Value f18016(Value q2_94781, Value p_94782, double a2_94784) { Globals& G = *now_; 
return ({ const Value t245277 = get(q2_94781, NM(1660), SITE(160536)); truthy(t245277) ? t245277 : ({ const Value t245276[] = {p_94782, get(q2_94781, NM(815), SITE(160537)), Value(a2_94784)}; call(G.auto_4900, undefined, t245276, uint32_t(3)); }); });
}
// function 154956
Value w18055(const Call& c) { (void)c;   Box* i_94880 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_94878 = c.fn->held_()[1];  Value p2_94881 = c[0]; 
(void)({ const Value t245604 = p2_94881; ({ const Value t245605[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t245607 = listed({TX(14892), TX(3783), TX(15803), TX(15804)}); element(t245607, Jmod(double(i32(num(({ Value t245606 = i_94880->v; add(t245606, Value((num(a2_94878) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t245604, NM(571), SITE(160647), t245605, uint32_t(3)); }); });
return undefined;
}
// function 155047
Value w18071(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94919 = c.fn->held_()[0];  Value p2_94928 = c[0]; 
(void)({ const Value t245742 = p2_94928; ({ const Value t245743[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(2505), G.INK21_4886, Value(0.012)}; invoke(t245742, NM(97), SITE(160687), t245743, uint32_t(7)); }); });
(void)({ const Value t245744 = p2_94928; ({ const Value t245745[] = {Value((less(t_94919, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(14744), Value(0.0)}; invoke(t245744, NM(97), SITE(160688), t245745, uint32_t(6)); }); });
for (Walk t245746(listed({Value((-0.055)), Value(0.055)})); t245746.next();) { Value a2_94929 = t245746.now();
(void)({ const Value t245747 = p2_94928; ({ const Value t245748[] = {a2_94929, Value(0.018), Value(0.018), TX(2477)}; invoke(t245747, NM(80), SITE(160689), t245748, uint32_t(4)); }); });
}
return undefined;
}
// function 155339
Value w18130(const Call& c) { (void)c;     Value __95073 = c[0]; Value n3_95074 = c[1]; 
return glue({Value(Jround((num(n3_95074) / 2.54))), TX(15881)});
}
// function 155525
Value w18159(const Call& c) { (void)c;   const double id_95108 = num(c.fn->held_()[0]);  Value l_95113 = c[0]; 
return Value(equal(get(l_95113, NM(1), SITE(161182)), Value(id_95108)));
}
// function 156782
Value w18372(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247953[] = {Value(false)}; call(G.horn2_5028, undefined, t247953, uint32_t(1)); });
}
// function 157171
Value w18440(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248204 = get(G.S36_4966, NM(898), SITE(163053)); !truthy(t248204) ? t248204 : f5405(); });
}
// function 157291
Value w18499(const Call& c) { Globals& G = *now_; (void)c;     Value p_95636 = c[0]; Value i_95637 = c[1]; 
return ({ const Value t248570[] = {p_95636, i_95637, TX(32)}; call(G.padPart_5107, undefined, t248570, uint32_t(3)); });
}
// rules 157311
Value w18507(const Call& c) { Globals& G = *now_; (void)c;      
return f5403(get(G.S36_4966, NM(395), SITE(163450)), Value(true));
}
// rules 157346
Value w18519(const Call& c) { Globals& G = *now_; (void)c;      
Value l_95656 = get(({ Value t248637 = G.LEVELS3_3519; element(t248637, get(G.S36_4966, NM(395), SITE(163470))); }), NM(150), SITE(163471));
return ({ const Value t248640 = ({ const Value t248638 = global(NM(2), SITE(163472)); ({ const Value t248639[] = {l_95656}; invoke(t248638, NM(415), SITE(163473), t248639, uint32_t(1)); }); }); ({ const Value t248641[] = {Value(function(w18520, "", 1, {l_95656}, 2))}; invoke(t248640, NM(268), SITE(163474), t248641, uint32_t(1)); }); });
}
// pages 157353
Value w18533(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_4966, NM(2213), SITE(163533))) ? G.PAGES2_5092 : listed({listed({TX(4437), TX(14210)}), listed({TX(4440), TX(16569)}), listed({TX(4126), TX(13319)})}));
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)w8, "roadshape.js:70 function"},
{(const void*)w84, "leafwork.js:35 function"},
{(const void*)w93, "germanykit.js:8 shift"},
{(const void*)f321, "road.js:31 idOf2"},
{(const void*)w375, "road.js:192 function"},
{(const void*)w401, "road.js:249 function"},
{(const void*)f457, "massif.js:22 all6"},
{(const void*)f480, "figure.js:154 area5"}, {(const void*)w480, "figure.js:154 area5"},
{(const void*)w512, "figure.js:193 cig"},
{(const void*)w550, "figure.js:197 torch"},
{(const void*)w663, "wildkin.js:99 function"},
{(const void*)f690, "stationroom.js:11 side7"},
{(const void*)w692, "stationroom.js:15 function"},
{(const void*)w757, "roadstop.js:55 function"},
{(const void*)w794, "restplace.js:44 function"},
{(const void*)w900, "stationlocal.js:94 function"},
{(const void*)w946, "stationlocal.js:123 function"},
{(const void*)w955, "stationlocal.js:125 function"},
{(const void*)g967, "stationlocal.js:132 function"}, {(const void*)w967, "stationlocal.js:132 function"},
{(const void*)w1161, "stationwild.js:64 function"},
{(const void*)w1193, "stationrest.js:54 function"},
{(const void*)w1285, "stationmoonrest.js:40 function"},
{(const void*)g1343, "stationmoon.js:21 function"}, {(const void*)w1343, "stationmoon.js:21 function"},
{(const void*)g1345, "stationmoon.js:25 function"}, {(const void*)w1345, "stationmoon.js:25 function"},
{(const void*)w1433, "africabeasts.js:102 function"},
{(const void*)f1466, "bodylight.js:23 plate5"},
{(const void*)f1528, "carart.js:1240 spokes"},
{(const void*)f1581, "carart.js:1373 pane9"},
{(const void*)w1604, "carart.js:1419 function"},
{(const void*)w1642, "roadcut.js:39 function"},
{(const void*)w1660, "groundwork.js:22 function"},
{(const void*)f1675, "roadpaint.js:22 kAt"},
{(const void*)w1778, "cloudpaint.js:202 tint3"},
{(const void*)f1871, "roadview.js:130 h4"},
{(const void*)f1899, "roadview.js:317 sideStreets"},
{(const void*)f1903, "roadview.js:319 lo"},
{(const void*)f2095, "roadview.js:149 PY"}, {(const void*)w2095, "roadview.js:149 PY"},
{(const void*)w2103, "roadview.js:159 function"},
{(const void*)f2107, "roadview.js:160 near32"},
{(const void*)w2248, "tow.js:9 function"},
{(const void*)w2249, "tow.js:10 function"},
{(const void*)w2282, "nevadaview.js:124 function"},
{(const void*)f2492, "africaview.js:106 water2"},
{(const void*)w2509, "africaview.js:141 function"},
{(const void*)f2556, "asiaview.js:85 path4"},
{(const void*)w2588, "asiaview.js:137 function"},
{(const void*)w2619, "asiaview.js:379 function"},
{(const void*)f2688, "africaplaces.js:34 sodalakes"},
{(const void*)f2748, "floridaview.js:90 canal"},
{(const void*)f2817, "floridaplaces.js:92 garage3"},
{(const void*)f2833, "floridaplaces.js:128 band5"},
{(const void*)f2849, "moonlock.js:15 locksFor"},
{(const void*)f2860, "moonlock.js:51 since"},
{(const void*)w2956, "mooncity.js:110 function"},
{(const void*)w2963, "mooncity.js:111 look"},
{(const void*)f3045, "mooncity.js:202 apron"}, {(const void*)w3045, "mooncity.js:202 apron"},
{(const void*)f3070, "mooncity.js:232 nearGlass"},
{(const void*)f3095, "moonsky.js:30 picture2"},
{(const void*)w3156, "moonlockview.js:131 function"},
{(const void*)w3240, "japankit.js:154 function"},
{(const void*)w3254, "japankit.js:168 function"},
{(const void*)f3282, "japantokyo.js:70 redtower"},
{(const void*)w3293, "japantokyo.js:96 function"},
{(const void*)w3329, "japantokyo.js:160 function"},
{(const void*)w3374, "japantokyo.js:223 function"},
{(const void*)w3416, "japansights.js:39 function"},
{(const void*)w3428, "japansights.js:56 function"},
{(const void*)f3476, "japanlittles.js:22 robed2"},
{(const void*)w3526, "gallery.js:17 function"},
{(const void*)f3738, "fans.js:11 blob3"},
{(const void*)w3818, "skin.js:13 rear"},
{(const void*)f3835, "skin.js:22 mean"},
{(const void*)w3890, "solid.js:25 shape9"},
{(const void*)f3924, "solid.js:59 prof"},
{(const void*)w3985, "solid.js:88 function"},
{(const void*)f4049, "traffic.js:110 folk2"},
{(const void*)w4071, "traffic.js:380 function"},
{(const void*)f4222, "surround.js:15 corner2"},
{(const void*)w4242, "realnames.js:18 real2"},
{(const void*)w4267, "builder.js:89 function"},
{(const void*)f4310, "builder.js:18 cost"},
{(const void*)w4340, "builder.js:54 function"},
{(const void*)w4477, "career.js:636 function"},
{(const void*)w4480, "career.js:652 function"},
{(const void*)f4504, "career.js:690 callAfter"},
{(const void*)f4543, "career.js:815 winter2"},
{(const void*)w4584, "career.js:847 function"},
{(const void*)w4610, "shopyard.js:8 function"},
{(const void*)f4680, "shopmarta.js:10 put5"},
{(const void*)w4687, "shopmarta.js:19 function"},
{(const void*)w4720, "shopunder.js:39 function"},
{(const void*)w4760, "shopollie.js:69 function"},
{(const void*)w4791, "shopollie.js:132 function"},
{(const void*)w4838, "shopdrive.js:41 function"},
{(const void*)w4853, "shopdrive.js:50 function"},
{(const void*)w4854, "shopdrive.js:52 function"},
{(const void*)w4901, "shophome.js:64 function"},
{(const void*)f4915, "shophome.js:106 idle3"}, {(const void*)w4915, "shophome.js:106 idle3"},
{(const void*)f5029, "shopshed.js:229 leaves3"}, {(const void*)w5029, "shopshed.js:229 leaves3"},
{(const void*)w5052, "shopshed.js:254 function"},
{(const void*)w5117, "shoppaint.js:31 at"},
{(const void*)w5149, "shopacts.js:36 at"},
{(const void*)f5156, "shopacts.js:44 service"}, {(const void*)w5156, "shopacts.js:44 service"},
{(const void*)w5195, "shopacts.js:91 function"},
{(const void*)w5226, "shopacts.js:162 function"},
{(const void*)f5367, "main.js:62 loadCar"},
{(const void*)w5507, "ready.js:16 step"},
{(const void*)w5524, "roadshape.js:21 farOf"},
{(const void*)w5594, "draw.js:41 constructor"},
{(const void*)f5679, "draw.js:233 plot2"},
{(const void*)w5799, "dials2.js:279 function"},
{(const void*)w5820, "dials2.js:330 live"},
{(const void*)w5868, "dials2.js:430 function"},
{(const void*)w6062, "dials.js:375 function"},
{(const void*)f6116, "dials.js:475 put5"},
{(const void*)w6269, "germanyview.js:100 function"},
{(const void*)w6391, "alpsview.js:59 peakcable"},
{(const void*)w6554, "germanysights.js:169 function"},
{(const void*)w6657, "germanyregions.js:43 species"},
{(const void*)w6679, "germanylittles.js:28 quayanglers"},
{(const void*)w6690, "germanylittles.js:50 beergarden"},
{(const void*)w6722, "germanylittles.js:103 flowerfield"},
{(const void*)w6834, "roaddrivers.js:17 warm3"},
{(const void*)f6858, "roadfast.js:49 put5"},
{(const void*)f6885, "roadfast.js:81 reach5"},
{(const void*)w6998, "roadhand.js:130 S_"},
{(const void*)w7060, "figure.js:23 lick"},
{(const void*)w7218, "wildkin.js:139 iguana"},
{(const void*)w7240, "roadside.js:33 shut"},
{(const void*)w7248, "roadside.js:48 function"},
{(const void*)w7317, "stationroom.js:24 function"},
{(const void*)w7334, "stationroom.js:47 function"},
{(const void*)w7529, "stationplays.js:101 function"},
{(const void*)g7595, "stationlife.js:52 out"}, {(const void*)w7595, "stationlife.js:52 out"},
{(const void*)g7624, "stationlife.js:101 all"}, {(const void*)w7624, "stationlife.js:101 all"},
{(const void*)w7813, "stationlife.js:260 frisbee"},
{(const void*)w7877, "carlines.js:69 moveTo"},
{(const void*)w7880, "carlines.js:70 bezierCurveTo"},
{(const void*)w8025, "roadage.js:59 function"},
{(const void*)w8065, "roadage.js:116 function"},
{(const void*)w8120, "cloudpaint.js:24 function"},
{(const void*)w8198, "clouds.js:143 function"},
{(const void*)w8199, "clouds.js:143 function"},
{(const void*)w8261, "wild.js:55 hat"},
{(const void*)f8284, "wild.js:83 off3"},
{(const void*)w8323, "wild.js:150 foot7"},
{(const void*)w8466, "roadview.js:96 firBig"},
{(const void*)w8492, "roadview.js:118 function"},
{(const void*)f8559, "alpssights.js:91 at11"},
{(const void*)w8692, "alpsregions.js:41 function"},
{(const void*)w8713, "alpslittles.js:23 boccia"},
{(const void*)f8791, "nevadaview.js:11 X"}, {(const void*)w8791, "nevadaview.js:11 X"},
{(const void*)w8809, "nevadaview.js:31 ocotillo"},
{(const void*)w8824, "nevadaview.js:39 cottonwood"},
{(const void*)w8833, "nevadaview.js:137 cars"},
{(const void*)w8891, "nevadaview.js:261 burros"},
{(const void*)w8912, "nevadaview.js:277 bikers"},
{(const void*)f9129, "nevadasights.js:68 y"},
{(const void*)w9161, "nevadasights.js:108 skihill"},
{(const void*)w9208, "nevadasights.js:159 function"},
{(const void*)w9293, "nevadalittles.js:101 schoolkids"},
{(const void*)w9328, "nevadalittles.js:138 function"},
{(const void*)w9362, "nevadalittles.js:181 r"},
{(const void*)w9625, "africalittles.js:94 whalebones"},
{(const void*)w9639, "africaview.js:9 dam"},
{(const void*)w9685, "africaview.js:54 bathing"},
{(const void*)w9686, "africaview.js:54 function"},
{(const void*)w9695, "africaview.js:61 tea"},
{(const void*)w9710, "africaview.js:73 quivers"},
{(const void*)w9768, "africamarket.js:10 function"},
{(const void*)w9783, "africamarket.js:21 function"},
{(const void*)w10071, "asiaplaces.js:201 palmmill"},
{(const void*)w10267, "africa.js:55 species"},
{(const void*)w10269, "africa.js:57 dry"},
{(const void*)w10337, "asiabazaar.js:32 function"},
{(const void*)w10604, "floridaview.js:290 function"},
{(const void*)w10775, "floridaplaces.js:266 storks"},
{(const void*)w10833, "floridacity.js:57 ok"},
{(const void*)w10852, "florida.js:36 function"},
{(const void*)w10937, "moonplace.js:40 depthAt"},
{(const void*)w10986, "moonstamp.js:73 furnace"},
{(const void*)f11011, "moontown.js:30 r"},
{(const void*)f11110, "mooncity.js:16 half5"},
{(const void*)w11128, "mooncity.js:91 lampPost"},
{(const void*)w11188, "moonlockview.js:23 port"},
{(const void*)w11486, "japantokyo.js:86 mirror6"},
{(const void*)f11565, "japanplaces.js:39 g"},
{(const void*)w11586, "japanplaces.js:61 fishharbour"},
{(const void*)w11626, "japanroad.js:10 deckAt"},
{(const void*)w11731, "japanlittles.js:123 catsharbour"},
{(const void*)f11776, "japancars.js:40 yen"},
{(const void*)w11804, "japan.js:19 hills3"},
{(const void*)w11855, "stamps.js:19 paint"},
{(const void*)w11857, "stamps.js:22 run9"},
{(const void*)w11861, "stamps.js:24 function"},
{(const void*)w12010, "moon.js:26 function"},
{(const void*)f12129, "moon.js:123 D9"},
{(const void*)w12136, "moon.js:127 function"},
{(const void*)w12175, "moon.js:146 function"},
{(const void*)w12206, "moon.js:155 o"},
{(const void*)w12391, "scene.js:44 calm"},
{(const void*)f12460, "scene.js:106 arch3"},
{(const void*)f12560, "scene.js:234 lat2"},
{(const void*)w12592, "sky.js:38 function"},
{(const void*)w12629, "pen.js:31 box"},
{(const void*)w12654, "traffic.js:8 pp"},
{(const void*)w12885, "traffic.js:458 bare2"},
{(const void*)w12917, "traffic.js:500 first"},
{(const void*)w12976, "traffic.js:609 back"},
{(const void*)w12996, "traffic.js:637 face"},
{(const void*)w12998, "traffic.js:639 nose"},
{(const void*)w13001, "traffic.js:644 back"},
{(const void*)w13069, "eight.js:202 dash"},
{(const void*)w13165, "young.js:117 bonnet"},
{(const void*)w13182, "young.js:327 draw"},
{(const void*)w13381, "icons.js:707 bonnet"},
{(const void*)w13588, "maker.js:6 mesh"},
{(const void*)w13618, "mirror.js:12 function"},
{(const void*)w13621, "mirror.js:16 function"},
{(const void*)w13646, "ride.js:1 able"},
{(const void*)w13659, "herd.js:23 function"},
{(const void*)f13833, "view.js:80 one7"},
{(const void*)w13846, "view.js:108 function"},
{(const void*)w14027, "young.js:39 door"},
{(const void*)w14059, "eight.js:73 door"},
{(const void*)w14085, "icons.js:66 door"},
{(const void*)w14113, "cab.js:9 aside3"},
{(const void*)w14123, "cab.js:20 constructor"},
{(const void*)w14199, "shopthings.js:1 creeper"},
{(const void*)w14262, "shopthings.js:35 shade"},
{(const void*)w14303, "shopthings.js:106 function"},
{(const void*)w14497, "scene.js:353 function"},
{(const void*)w14503, "scene.js:374 function"},
{(const void*)w14516, "scene.js:402 fetchCap"},
{(const void*)w14538, "scene.js:533 sail"},
{(const void*)w14589, "crash.js:12 constructor"},
{(const void*)w14786, "rival.js:5 along2"},
{(const void*)w14819, "crowd.js:140 function"},
{(const void*)w14890, "crowd.js:289 function"},
{(const void*)w14922, "surroundlife.js:29 function"},
{(const void*)w14965, "surroundlife.js:74 function"},
{(const void*)w15053, "surroundlife.js:167 function"},
{(const void*)w15074, "surroundlife.js:190 function"},
{(const void*)w15203, "surround.js:114 function"},
{(const void*)w15218, "surround.js:130 function"},
{(const void*)w15246, "surround.js:160 function"},
{(const void*)w15342, "surround.js:288 function"},
{(const void*)f15604, "stage.js:141 tube7"},
{(const void*)f15736, "tour.js:115 d"}, {(const void*)w15736, "tour.js:115 d"},
{(const void*)w15738, "tour.js:136 shine"},
{(const void*)w15772, "tilt.js:15 function"},
{(const void*)w15952, "career.js:422 win"},
{(const void*)w15983, "career.js:451 text"},
{(const void*)w16015, "career.js:460 text"},
{(const void*)w16175, "career.js:834 function"},
{(const void*)w16205, "career.js:877 function"},
{(const void*)w16324, "careerrun.js:7 h2"},
{(const void*)w16419, "shoprudy.js:70 function"},
{(const void*)w16463, "shopmarta.js:6 put"},
{(const void*)w16482, "shopmarta.js:41 function"},
{(const void*)w16619, "shopollie.js:107 function"},
{(const void*)w16678, "shopollie.js:181 function"},
{(const void*)w16709, "shopollie.js:192 function"},
{(const void*)w16735, "shophome.js:1 weeks"},
{(const void*)w16786, "shopdrive.js:66 function"},
{(const void*)w16810, "shophome.js:28 function"},
{(const void*)w16895, "shophome.js:134 at"},
{(const void*)w17014, "shopshed.js:109 at"},
{(const void*)w17020, "shopshed.js:113 play"},
{(const void*)w17100, "shoplife.js:16 long"},
{(const void*)w17128, "shoplife.js:25 function"},
{(const void*)w17150, "shoplife.js:32 function"},
{(const void*)w17195, "shoplife.js:46 at"},
{(const void*)w17249, "shopvoice.js:54 say"},
{(const void*)w17735, "firstevening.js:146 function"},
{(const void*)w17807, "tin.js:50 function"},
{(const void*)w17907, "weekcard.js:33 cup3"},
{(const void*)w17938, "weekcard.js:79 live"},
{(const void*)f18016, "weekcard.js:131 car3"},
{(const void*)w18055, "weekcard.js:157 function"},
{(const void*)w18071, "weekcard.js:168 function"},
{(const void*)w18130, "careerview.js:12 function"},
{(const void*)w18159, "careerview.js:91 function"},
{(const void*)w18372, "main.js:214 function"},
{(const void*)w18440, "main.js:270 function"},
{(const void*)w18499, "main.js:320 function"},
{(const void*)w18507, "main.js:331 rules"},
{(const void*)w18519, "main.js:337 rules"},
{(const void*)w18533, "main.js:340 pages"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
