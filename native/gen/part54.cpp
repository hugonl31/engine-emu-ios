#include "game.hpp"
// function 9149
Value w22(const Call& c) { (void)c;   const Value cx_8688 = c.fn->held_()[0]; const Value cy_8689 = c.fn->held_()[1]; Box* y02_8673 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_8669 = c.fn->held_()[3];  const Value t382 = listOf(c[0]); Value x_8691 = element(t382, 0.0); Value y_8692 = element(t382, 1.0); 
{ double q2_8693 = 1.0;
for (; (q2_8693 > 0.3); (void)(q2_8693 = (q2_8693 - 0.22))) {
{
Value u_8694 = add(cx_8688, Value(({ double t384 = (num(x_8691) - num(cx_8688)); (t384 * q2_8693); }))); Value v_8695 = add(cy_8689, Value(({ double t385 = (num(y_8692) - num(cy_8689)); (t385 * q2_8693); })));
if (truthy(f18(u_8694, v_8695, y02_8673, leafy_8669))) {
return listed({u_8694, v_8695});
}
}
} }
return listed({cx_8688, cy_8689});
}
// function 9367
Value w34(const Call& c) { (void)c;     Value q2_8888 = c[0]; 
return Value((truthy(q2_8888) ? ({ Value t474 = element(q2_8888, 1.0); (num(t474) - num(element(q2_8888, 0.0))); }) : 1.0));
}
// h4 9640
Value f53(double e_9061, Value seed2_9034, Value id_9035, Box* k_9054) { Globals& G = *now_; 
return ({ const Value t678[] = {seed2_9034, Value((990.0 + e_9061)), id_9035, k_9054->v}; call(G.hash_268, undefined, t678, uint32_t(4)); });
}
// glass 11375
Value f86(Value P15_9278, Value d_9279, Value y02_9280, Value y12_9281, Value f3_9282) { Globals& G = *now_; if (missing(f3_9282)) f3_9282 = Value(1.6); 
(void)({ const Value t939 = P15_9278; ({ const Value t940[] = {d_9279, Value((2.0 * num(f3_9282))), TX(70), Value(1.0)}; invoke(t939, NM(117), SITE(445), t940, uint32_t(4)); }); });
(void)({ const Value t941 = P15_9278; ({ const Value t942[] = {d_9279, y02_9280, y12_9281, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY_455})})}; invoke(t941, NM(127), SITE(446), t942, uint32_t(4)); }); });
return undefined;
}
// function 11509
Value w105(const Call& c) { (void)c;   const Value q2_9347 = c.fn->held_()[0]; const Value P15_9363 = c.fn->held_()[1];   
return ({ Value t1192; t1192 = ({ const Value t1193 = q2_9347; const Value t1194 = get(t1193, NM(169), SITE(568)); if (t1194.none()) goto L1191; ({ const Value t1195[] = {P15_9363}; call(t1194, t1193, t1195, uint32_t(1)); }); }); L1191: t1192; });
}
// function 23894
Value w286(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10690 = c.fn->held_()[0];  Value t_10702 = c[0]; 
Value P15_10703 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10703, t_10702, ax2_10690, undefined);
Value Y_10704 = ({ const Value t3951 = ({ const Value t3950 = get(P15_10703, NM(292), SITE(2041)); invoke(t3950, NM(212), SITE(2042), nullptr, uint32_t(0)); }); ({ const Value t3952[] = {Value(function(w287, "", 1, {}, 2))}; invoke(t3951, NM(16), SITE(2043), t3952, uint32_t(1)); }); });
return made(SHAPE(43), {f283(t_10702, ax2_10690), listed({({ const Value t3953 = global(NM(14), SITE(2044)); ({ Arr* t3954 = array(1); spread(t3954, Y_10704); const Value t3954r = invoke(t3953, NM(134), SITE(2045), t3954->a, uint32_t(t3954->n)); keep(t3954); t3954r; }); }), ({ const Value t3955 = global(NM(14), SITE(2046)); ({ Arr* t3956 = array(1); spread(t3956, Y_10704); const Value t3956r = invoke(t3955, NM(130), SITE(2047), t3956->a, uint32_t(t3956->n)); keep(t3956); t3956r; }); })})});
}
// wire2 39446
Value w456(const Call& c) { (void)c;   Box* M7_11771 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_11768 = c.fn->held_()[1]; const Value Y_11767 = c.fn->held_()[2]; const Value X_11766 = c.fn->held_()[3]; const Value out10_11769 = c.fn->held_()[4];  Value c2_11797 = c[0]; Value l_11798 = c[1]; 
(void)(M7_11771->v = null);
if (truthy(({ const Value t6570 = only2_11768; !truthy(t6570) ? t6570 : Value(!equal(c2_11797, only2_11768)); }))) {
return undefined;
}
Value H7_11799 = ({ const Value t6571 = l_11798; ({ const Value t6572[] = {Value(function(w457, "", 1, {Y_11767, c2_11797, Value(reinterpret_cast<uint64_t>(M7_11771), 0)}, 2))}; invoke(t6571, NM(16), SITE(4122), t6572, uint32_t(1)); }); });
if ((({ Value t6577 = ({ const Value t6573 = global(NM(14), SITE(4123)); ({ Arr* t6574 = array(1); spread(t6574, H7_11799); const Value t6574r = invoke(t6573, NM(130), SITE(4124), t6574->a, uint32_t(t6574->n)); keep(t6574); t6574r; }); }); (num(t6577) - num(({ const Value t6575 = global(NM(14), SITE(4125)); ({ Arr* t6576 = array(1); spread(t6576, H7_11799); const Value t6576r = invoke(t6575, NM(134), SITE(4126), t6576->a, uint32_t(t6576->n)); keep(t6576); t6576r; }); }))); }) > 0.05)) {
return undefined;
}
{ double i_11801 = 1.0;
for (; ({ double t6579 = i_11801; less(Value(t6579), lengthOf(l_11798, SITE(4127)), 0); }); (i_11801 = (i_11801 + 1.0))) {
{
Value p_11802 = ({ Value t6580 = element(element(l_11798, (i_11801 - 1.0)), 0.0); f453(c2_11797, t6580, element(element(l_11798, (i_11801 - 1.0)), 1.0), M7_11771); }); Value q2_11803 = ({ Value t6581 = element(element(l_11798, i_11801), 0.0); f453(c2_11797, t6581, element(element(l_11798, i_11801), 1.0), M7_11771); }); Value a2_11804 = ({ const Value t6582[] = {element(p_11802, 0.0)}; call(X_11766, undefined, t6582, uint32_t(1)); }); Value b_11805 = ({ const Value t6583[] = {element(q2_11803, 0.0)}; call(X_11766, undefined, t6583, uint32_t(1)); }); Value y_11806 = ({ const Value t6584[] = {element(p_11802, 1.0)}; call(Y_11767, undefined, t6584, uint32_t(1)); });
if (((std::fabs((num(b_11805) - num(a2_11804))) > 2.0) && (std::fabs((num(({ const Value t6585[] = {element(q2_11803, 1.0)}; call(Y_11767, undefined, t6585, uint32_t(1)); })) - num(y_11806))) < 0.05))) {
(void)({ const Value t6588 = ({ const Value t6587 = out10_11769; Value t6586 = get(t6587, NM(308), SITE(4128)); if (!truthy(t6586)) { t6586 = Value(array()); set(t6587, NM(308), t6586, SITE(4129)); } t6586; }); ({ const Value t6589[] = {listed({Value(Jmin(num(a2_11804), num(b_11805))), Value(Jmax(num(a2_11804), num(b_11805))), y_11806})}; invoke(t6588, NM(2), SITE(4130), t6589, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// function 39574
Value w476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_11782 = c.fn->held_()[0];  Value t_11902 = c[0]; Value q2_11903 = c[1]; 
if ((equal(Value(kindOf(q2_11903)), TX(523)) && (equal(q2_11903, TX(534)) || less(element(({ const Value t6710[] = {q2_11903}; call(G.colourOf_1143, undefined, t6710, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t6711 = G.SOFT_1141; ({ const Value t6712[] = {self}; invoke(t6711, NM(307), SITE(4194), t6712, uint32_t(1)); }); });
}
(void)({ const Value t6713 = stop2_11782; ({ const Value t6714[] = {self, t_11902, q2_11903}; invoke(t6713, NM(516), SITE(4195), t6714, uint32_t(3)); }); });
return undefined;
}
// art 39607
Value f477(Value K2_11905, Value T6_11906, Value o_11907) { Globals& G = *now_; if (missing(o_11907)) o_11907 = Value(object()); 
Box* ox_11925 = box();
Box* P15_11926 = box();
const Value t6715 = K2_11905; needObject(t6715); Value c2_11908 = get(t6715, NM(186), SITE(4196)); Value css12_11909 = get(t6715, NM(555), SITE(4197)); Value mixc18_11910 = get(t6715, NM(556), SITE(4198)); Value L5_11911 = get(t6715, NM(207), SITE(4199)); bool small11_11912 = !!truthy(get(T6_11906, NM(81), SITE(4200))); double m3_11913 = ({ Value t6717 = get(T6_11906, NM(302), SITE(4201)); (num(t6717) * num(({ const Value t6716 = get(o_11907, NM(127), SITE(4202)); truthy(t6716) ? t6716 : Value(1.0); }))); }); Value dir_11914 = ({ const Value t6718 = get(o_11907, NM(370), SITE(4203)); truthy(t6718) ? t6718 : Value(1.0); }); Value x_11915 = ({ Value t6720 = (small11_11912 ? get(T6_11906, NM(7), SITE(4204)) : get(T6_11906, NM(477), SITE(4205))); add(t6720, Value(((num(({ const Value t6719 = get(o_11907, NM(557), SITE(4206)); truthy(t6719) ? t6719 : Value(0.0); })) * m3_11913) * num(dir_11914)))); }); double y_11916 = ({ Value t6722 = get(T6_11906, NM(8), SITE(4207)); (num(t6722) - (num(({ const Value t6721 = get(o_11907, NM(558), SITE(4208)); truthy(t6721) ? t6721 : Value(0.0); })) * m3_11913)); }); Value ink2_11917 = ({ const Value t6723 = get(T6_11906, NM(49), SITE(4209)); truthy(t6723) ? t6723 : get(T6_11906, NM(190), SITE(4210)); }); Value mat5_11918 = (small11_11912 ? get(T6_11906, NM(204), SITE(4211)) : get(T6_11906, NM(559), SITE(4212))); Value X_11919 = Value(function(w478, "X", 1, {x_11915, Value(reinterpret_cast<uint64_t>(ox_11925), 0), Value(m3_11913), dir_11914}, 2)); Value Y_11920 = Value(function(w479, "Y", 1, {Value(y_11916), Value(m3_11913)}, 2)); double w0_11921 = ((m3_11913 > 2.5) ? 1.0 : 0.7); bool edge8_11922 = (m3_11913 > 0.5); Value snow2_11923 = ({ const Value t6724[] = {K2_11905}; call(G.snowOn_1162, undefined, t6724, uint32_t(1)); }); Value col_11924 = Value(function(w480, "col", 1, {mat5_11918}, 2));
ox_11925->v = Value(0.0);
P15_11926->v = made(SHAPE(72), {Value(m3_11913), X_11919, Y_11920, dir_11914, col_11924, Value(function(w481, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_11925), 0)}, 0)), ({ const Value t6725[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_11918, undefined, t6725, uint32_t(1)); }), snow2_11923, get(T6_11906, NM(61), SITE(4213)), c2_11908, Value(function(w482, "path", 1, {c2_11908, X_11919, Y_11920, x_11915, Value(reinterpret_cast<uint64_t>(ox_11925), 0), Value(m3_11913), dir_11914, Value(y_11916)}, 0)), Value(function(w483, "area", 2, {Value(reinterpret_cast<uint64_t>(P15_11926), 0), col_11924, c2_11908, Value(edge8_11922), ink2_11917, Value(w0_11921), mat5_11918}, 0)), Value(function(w484, "box", 5, {Value(reinterpret_cast<uint64_t>(P15_11926), 0)}, 0)), Value(function(w485, "lines", 1, {ink2_11917, Value(w0_11921), c2_11908, X_11919, Y_11920, col_11924, x_11915, Value(reinterpret_cast<uint64_t>(ox_11925), 0), Value(m3_11913), dir_11914, Value(y_11916), mat5_11918}, 0)), Value(function(w486, "beam", 6, {Value(reinterpret_cast<uint64_t>(P15_11926), 0), Value(m3_11913)}, 0)), Value(function(w487, "disc", 4, {c2_11908, X_11919, Y_11920, Value(m3_11913), col_11924, Value(edge8_11922), ink2_11917, Value(w0_11921), x_11915, Value(reinterpret_cast<uint64_t>(ox_11925), 0), dir_11914, Value(y_11916), mat5_11918}, 0)), Value(function(w488, "oval", 5, {c2_11908, X_11919, Y_11920, Value(m3_11913), col_11924, Value(edge8_11922), ink2_11917, Value(w0_11921), x_11915, Value(reinterpret_cast<uint64_t>(ox_11925), 0), dir_11914, Value(y_11916), mat5_11918}, 0)), Value(function(w489, "roof", 1, {snow2_11923, mat5_11918}, 2)), Value(function(w490, "dim", 1, {Value(reinterpret_cast<uint64_t>(P15_11926), 0), css12_11909, L5_11911, c2_11908}, 0)), Value(function(w491, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P15_11926), 0)}, 0)), Value(function(w492, "flood", 1, {L5_11911, Value(reinterpret_cast<uint64_t>(P15_11926), 0), c2_11908, Y_11920, css12_11909, Value(y_11916), Value(m3_11913)}, 0)), Value(function(w493, "gable", 7, {Value(reinterpret_cast<uint64_t>(P15_11926), 0), Value(m3_11913)}, 0)), Value(function(w494, "long", 7, {Value(reinterpret_cast<uint64_t>(P15_11926), 0)}, 0)), Value(function(w495, "panes", 8, {Value(m3_11913), X_11919, dir_11914, Y_11920, c2_11908, css12_11909, mixc18_11910, L5_11911, col_11924, x_11915, Value(reinterpret_cast<uint64_t>(ox_11925), 0), Value(y_11916), mat5_11918}, 0)), Value(function(w496, "tube", 5, {Value(reinterpret_cast<uint64_t>(P15_11926), 0), Value(m3_11913), css12_11909, L5_11911, c2_11908}, 0)), Value(function(w498, "truss", 4, {Value(reinterpret_cast<uint64_t>(P15_11926), 0)}, 0)), Value(function(w500, "lamp", 2, {L5_11911, css12_11909, c2_11908, X_11919, Y_11920, x_11915, Value(reinterpret_cast<uint64_t>(ox_11925), 0), Value(m3_11913), dir_11914, Value(y_11916)}, 0)), Value(function(w501, "lamps", 2, {L5_11911, X_11919, Y_11920, c2_11908, css12_11909, x_11915, Value(reinterpret_cast<uint64_t>(ox_11925), 0), Value(m3_11913), dir_11914, Value(y_11916)}, 0)), Value(function(w503, "shine", 3, {L5_11911, c2_11908, X_11919, Y_11920, Value(m3_11913), css12_11909, x_11915, Value(reinterpret_cast<uint64_t>(ox_11925), 0), dir_11914, Value(y_11916)}, 0)), Value(function(w504, "smoke", 5, {K2_11905, mixc18_11910, L5_11911, c2_11908, X_11919, Value(m3_11913), Y_11920, x_11915, Value(reinterpret_cast<uint64_t>(ox_11925), 0), dir_11914, Value(y_11916)}, 0)), Value(function(w505, "tree", 3, {Value(m3_11913), K2_11905, c2_11908, X_11919, Y_11920, mat5_11918, col_11924, mixc18_11910, ink2_11917, L5_11911, css12_11909, x_11915, Value(reinterpret_cast<uint64_t>(ox_11925), 0), dir_11914, Value(y_11916)}, 0)), Value(function(w508, "text", 4, {Value(m3_11913), c2_11908, K2_11905, css12_11909, mixc18_11910, L5_11911, X_11919, Y_11920, x_11915, Value(reinterpret_cast<uint64_t>(ox_11925), 0), dir_11914, Value(y_11916)}, 0))});
return P15_11926->v;
}
Value w477(const Call& c) { (void)c;  return Value(f477(c[0], c[1], c[2])); }
// under4 50398
Value f872(Value c2_14611, Value o_14612, Value x_14613, double y_14614, double m3_14615, double a2_14616, Value dark5_14617, Value time_14618, bool lit8_14619) { Globals& G = *now_; 
if ((!truthy(get(o_14612, NM(821), SITE(7736))) && !truthy(({ const Value t12015 = get(o_14612, NM(822), SITE(7737)); !truthy(t12015) ? t12015 : get(o_14612, NM(98), SITE(7738)); })))) {
return undefined;
}
(void)({ const Value t12016 = c2_14611; invoke(t12016, NM(35), SITE(7739), nullptr, uint32_t(0)); });
(void)({ const Value t12017 = c2_14611; ({ const Value t12018[] = {x_14613, Value(y_14614)}; invoke(t12017, NM(187), SITE(7740), t12018, uint32_t(2)); }); });
(void)({ const Value t12019 = c2_14611; ({ const Value t12020[] = {Value((-a2_14616))}; invoke(t12019, NM(279), SITE(7741), t12020, uint32_t(1)); }); });
(void)({ const Value t12021 = TX(742); set(c2_14611, NM(517), t12021, SITE(7742)); t12021; });

if (truthy(get(o_14612, NM(821), SITE(7743)))) {
{
(void)({ const Value t12022 = TX(524); set(c2_14611, NM(517), t12022, SITE(7744)); t12022; });
Value q2_14628 = ({ const Value t12023[] = {get(o_14612, NM(821), SITE(7745))}; call(G.hexOf_1607, undefined, t12023, uint32_t(1)); }); double A3_14629 = (0.1 + (0.62 * num(dark5_14617))); double L5_14630 = (num(get(o_14612, NM(85), SITE(7746))) * m3_14615);
(void)f873(0.0, (0.1 * m3_14615), (L5_14630 * 0.62), (0.85 * m3_14615), q2_14628, A3_14629, c2_14611);
(void)({ const Value t12025 = ({ const Value t12024[] = {q2_14628, Value((0.25 + (0.7 * num(dark5_14617))))}; call(G.rgba_1606, undefined, t12024, uint32_t(2)); }); set(c2_14611, NM(27), t12025, SITE(7747)); t12025; });
(void)({ const Value t12026 = c2_14611; ({ const Value t12027[] = {Value(((-L5_14630) * 0.27)), Value(((-0.17) * m3_14615)), Value((L5_14630 * 0.54)), Value(Jmax(1.2, (0.05 * m3_14615)))}; invoke(t12026, NM(46), SITE(7748), t12027, uint32_t(4)); }); });
(void)({ const Value t12028 = TX(742); set(c2_14611, NM(517), t12028, SITE(7749)); t12028; });
}
}
if (truthy(({ const Value t12029 = get(o_14612, NM(822), SITE(7750)); !truthy(t12029) ? t12029 : get(o_14612, NM(98), SITE(7751)); }))) {
{
Value C22_14631 = ({ Value t12030 = G.COLS_1605; element(t12030, get(o_14612, NM(98), SITE(7752))); }); double t_14632 = ({ double t12031 = (num(time_14618) * 2.0); (t12031 * G.TAU14_1579); }); double s2_14633 = (0.5 + (0.5 * std::sin(num(add(Value(t_14632), ({ const Value t12032 = get(o_14612, NM(80), SITE(7753)); truthy(t12032) ? t12032 : Value(0.0); })))))); double A3_14634 = (0.05 + ((lit8_14619 ? 0.13 : (truthy(get(o_14612, NM(780), SITE(7754))) ? 0.2 : 0.32)) * num(dark5_14617)));
(void)({ double t12033 = (((-num(get(o_14612, NM(370), SITE(7755)))) * 1.2) * m3_14615); f873(t12033, ((-0.2) * m3_14615), (9.0 * m3_14615), (2.6 * m3_14615), element(C22_14631, 0.0), (A3_14634 * (0.35 + (0.65 * s2_14633))), c2_14611); });
(void)({ double t12034 = ((num(get(o_14612, NM(370), SITE(7756))) * 1.2) * m3_14615); f873(t12034, ((-0.2) * m3_14615), (9.0 * m3_14615), (2.6 * m3_14615), element(C22_14631, 1.0), (A3_14634 * (1.0 - (0.65 * s2_14633))), c2_14611); });
}
}
(void)({ const Value t12035 = c2_14611; invoke(t12035, NM(40), SITE(7757), nullptr, uint32_t(0)); });
return undefined;
}
// lit8 55640
Value f911(double a3_14942, Value col_14943, Value fire4_14925, Value line10_14926, Value c2_14904, Value css12_14905, Value K2_14894, double g_14911) { if (missing(col_14943)) col_14943 = fire4_14925; 
double y02_14944 = f907(add(line10_14926, Value(420.0)), K2_14894, g_14911); double y12_14945 = Jmax((y02_14944 + 3.0), f907(Value((num(line10_14926) - 420.0)), K2_14894, g_14911)); Value q2_14946 = ({ const Value t12922 = c2_14904; ({ const Value t12923[] = {Value(0.0), Value(y02_14944), Value(0.0), Value(y12_14945)}; invoke(t12922, NM(301), SITE(8473), t12923, uint32_t(4)); }); });
(void)({ const Value t12924 = q2_14946; ({ const Value t12925[] = {Value(0.0), ({ const Value t12926[] = {col_14943, Value(a3_14942)}; call(css12_14905, undefined, t12926, uint32_t(2)); })}; invoke(t12924, NM(45), SITE(8474), t12925, uint32_t(2)); }); });
(void)({ const Value t12927 = q2_14946; ({ const Value t12928[] = {Value(1.0), ({ const Value t12929[] = {col_14943, Value(0.0)}; call(css12_14905, undefined, t12929, uint32_t(2)); })}; invoke(t12927, NM(45), SITE(8475), t12928, uint32_t(2)); }); });
return q2_14946;
}
// function 58382
Value w1081(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15442 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_15487 = num(c.fn->held_()[1]); const Value other2_15467 = c.fn->held_()[2]; const Value R6_15497 = c.fn->held_()[3]; const bool young2_15453 = truthy(c.fn->held_()[4]); const Value crest3_15511 = c.fn->held_()[5]; const Value C7_15504 = c.fn->held_()[6]; const bool fine2_15457 = truthy(c.fn->held_()[7]); const double drop4_15489 = num(c.fn->held_()[8]); const bool near14_15458 = truthy(c.fn->held_()[9]); const Value N8_15509 = c.fn->held_()[10]; const Value ha_15510 = c.fn->held_()[11]; const double hs_15507 = num(c.fn->held_()[12]);   
(void)({ const Value t15161 = c2_15442->v; ({ const Value t15162[] = {Value(0.0), Value((-bob_15487))}; invoke(t15161, NM(187), SITE(9650), t15162, uint32_t(2)); }); });
(void)({ const Value t15163 = other2_15467; set(c2_15442->v, NM(27), t15163, SITE(9651)); t15163; });
Value chin_15692 = f1077(0.27, (-0.09), N8_15509, ha_15510, hs_15507); Value thr_15693 = f1077(0.06, (-0.15), N8_15509, ha_15510, hs_15507); Value top3_15694 = f1077((-0.08), 0.14, N8_15509, ha_15510, hs_15507); Value S45_15695 = ({ const Value t15164 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t15165[] = {Value(function(w1082, "", 1, {R6_15497}, 2))}; invoke(t15164, NM(16), SITE(9652), t15165, uint32_t(1)); }); }); Value low9_15696 = ({ const Value t15166[] = {Value(0.05), Value((num(element(chin_15692, 1.0)) - 0.17))}; call(G.max4_1867, undefined, t15166, uint32_t(2)); }); double len3_15697 = (young2_15453 ? 0.05 : 0.085);
(void)({ const Value t15167 = c2_15442->v; invoke(t15167, NM(119), SITE(9653), nullptr, uint32_t(0)); });
(void)({ const Value t15168 = c2_15442->v; ({ const Value t15169[] = {Value(({ double t15170 = (num(element(crest3_15511, 2.0)) * 0.5); (t15170 + (num(element(top3_15694, 0.0)) * 0.5)); })), Value((({ double t15171 = (num(element(crest3_15511, 3.0)) * 0.5); (t15171 + (num(element(top3_15694, 1.0)) * 0.5)); }) - 0.02))}; invoke(t15168, NM(326), SITE(9654), t15169, uint32_t(2)); }); });
(void)({ const Value t15172 = c2_15442->v; ({ const Value t15173[] = {element(top3_15694, 0.0), element(top3_15694, 1.0)}; invoke(t15172, NM(276), SITE(9655), t15173, uint32_t(2)); }); });
(void)({ const Value t15174 = c2_15442->v; ({ const Value t15175[] = {element(chin_15692, 0.0), element(chin_15692, 1.0)}; invoke(t15174, NM(276), SITE(9656), t15175, uint32_t(2)); }); });
(void)f1078(listed({listed({element(chin_15692, 0.0), element(chin_15692, 1.0)}), listed({Value((num(element(chin_15692, 0.0)) - 0.035)), ({ const Value t15176[] = {element(chin_15692, 1.0), low9_15696, Value(0.6)}; call(G.mix3_265, undefined, t15176, uint32_t(3)); })}), listed({Value((num(element(chin_15692, 0.0)) - 0.085)), low9_15696}), listed({Value((num(({ const Value t15177[] = {element(chin_15692, 0.0), element(thr_15693, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15177, uint32_t(3)); })) - 0.04)), add(low9_15696, Value(0.03))})}), len3_15697, 0.05, c2_15442);
Value p_15698 = listed({Value((num(({ const Value t15178[] = {element(chin_15692, 0.0), element(thr_15693, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15178, uint32_t(3)); })) - 0.04)), add(low9_15696, Value(0.03))});
(void)f1078(listed({p_15698, listed({Value((num(element(C7_15504, 0.0)) - 0.05)), ({ const Value t15179[] = {Value(0.14), Value((num(element(C7_15504, 1.0)) - 0.07))}; call(G.max4_1867, undefined, t15179, uint32_t(2)); })}), element(S45_15695, 4.0)}), len3_15697, 0.065, c2_15442);
(void)f1078(listed({element(S45_15695, 4.0), element(S45_15695, 3.0), element(S45_15695, 2.0), element(S45_15695, 1.0), element(S45_15695, 0.0)}), 0.055, 0.075, c2_15442);
(void)({ const Value t15180 = c2_15442->v; invoke(t15180, NM(277), SITE(9657), nullptr, uint32_t(0)); });
(void)({ const Value t15181 = c2_15442->v; invoke(t15181, NM(204), SITE(9658), nullptr, uint32_t(0)); });
if (!fine2_15457) {
return ({ ({ const Value t15182 = c2_15442->v; ({ const Value t15183[] = {Value(0.0), Value(bob_15487)}; invoke(t15182, NM(187), SITE(9659), t15183, uint32_t(2)); }); }); undefined; });
}
Value g2_15699 = ({ const Value t15184 = c2_15442->v; ({ const Value t15185[] = {Value(0.0), Value((1.1 - drop4_15489)), Value(0.0), Value(0.2)}; invoke(t15184, NM(301), SITE(9660), t15185, uint32_t(4)); }); });
(void)({ const Value t15186 = g2_15699; ({ const Value t15187[] = {Value(0.0), TX(943)}; invoke(t15186, NM(45), SITE(9661), t15187, uint32_t(2)); }); });
(void)({ const Value t15188 = g2_15699; ({ const Value t15189[] = {Value(0.5), TX(944)}; invoke(t15188, NM(45), SITE(9662), t15189, uint32_t(2)); }); });
(void)({ const Value t15190 = g2_15699; ({ const Value t15191[] = {Value(1.0), TX(945)}; invoke(t15190, NM(45), SITE(9663), t15191, uint32_t(2)); }); });
(void)({ const Value t15192 = g2_15699; set(c2_15442->v, NM(27), t15192, SITE(9664)); t15192; });
(void)({ const Value t15193 = c2_15442->v; invoke(t15193, NM(204), SITE(9665), nullptr, uint32_t(0)); });
if (near14_15458) {
{
(void)({ const Value t15194 = c2_15442->v; invoke(t15194, NM(119), SITE(9666), nullptr, uint32_t(0)); });
{ double i_15701 = 0.0;
for (; (i_15701 < 22.0); (i_15701 = (i_15701 + 1.0))) {
{
Value u_15702 = ({ const Value t15196[] = {Value(i_15701), Value(91.0)}; call(G.hash_268, undefined, t15196, uint32_t(2)); }); Value v_15703 = ({ const Value t15197[] = {Value(i_15701), Value(92.0)}; call(G.hash_268, undefined, t15197, uint32_t(2)); }); Value X_15704 = ({ const Value t15198[] = {add(element(element(S45_15695, 2.0), 0.0), Value(0.06)), add(element(thr_15693, 0.0), Value(0.02)), u_15702}; call(G.mix3_265, undefined, t15198, uint32_t(3)); }); Value Y_15705 = ({ const Value t15199[] = {Value(({ double t15200 = (num(element(element(S45_15695, 1.0), 1.0)) - 0.02); (t15200 - (0.16 * num(u_15702))); })), ({ const Value t15201[] = {Value(0.2), Value((num(element(C7_15504, 1.0)) - 0.02))}; call(G.max4_1867, undefined, t15201, uint32_t(2)); }), v_15703}; call(G.mix3_265, undefined, t15199, uint32_t(3)); });
(void)({ const Value t15202 = c2_15442->v; ({ const Value t15203[] = {X_15704, Y_15705}; invoke(t15202, NM(326), SITE(9667), t15203, uint32_t(2)); }); });
(void)({ const Value t15204 = c2_15442->v; ({ const Value t15205[] = {Value((num(X_15704) - 0.014)), Value((num(Y_15705) - 0.03)), add(X_15704, Value(0.004)), Value((num(Y_15705) - 0.062))}; invoke(t15204, NM(327), SITE(9668), t15205, uint32_t(4)); }); });
}
} }
(void)({ const Value t15206 = TX(946); set(c2_15442->v, NM(289), t15206, SITE(9669)); t15206; });
(void)({ const double t15207 = 0.012; set(c2_15442->v, NM(290), Value(t15207), SITE(9670)); t15207; });
(void)({ const Value t15208 = c2_15442->v; invoke(t15208, NM(291), SITE(9671), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15209 = c2_15442->v; ({ const Value t15210[] = {Value(0.0), Value(bob_15487)}; invoke(t15209, NM(187), SITE(9672), t15210, uint32_t(2)); }); });
return undefined;
}
// ring 59677
Value w1116(const Call& c) { (void)c;   const bool fine2_15994 = truthy(c.fn->held_()[0]); const Value al_15991 = c.fn->held_()[1]; const double edge8_15995 = num(c.fn->held_()[2]); Box* c2_15981 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_15985 = c.fn->held_()[4]; const double lw_15992 = num(c.fn->held_()[5]);   
if (!fine2_15994) {
return undefined;
}
(void)({ Value t16654 = c2_15981->v; ({ const double t16653 = (num(al_15991) * edge8_15995); set(t16654, NM(30), Value(t16653), SITE(10582)); t16653; }); });
(void)({ Value t16657 = c2_15981->v; ({ const Value t16656 = ({ const Value t16655 = get(o_15985, NM(49), SITE(10583)); truthy(t16655) ? t16655 : TX(1017); }); set(t16657, NM(289), t16656, SITE(10584)); t16656; }); });
(void)({ const double t16658 = (lw_15992 * 2.0); set(c2_15981->v, NM(290), Value(t16658), SITE(10585)); t16658; });
(void)({ const Value t16659 = c2_15981->v; invoke(t16659, NM(291), SITE(10586), nullptr, uint32_t(0)); });
(void)({ const Value t16660 = al_15991; set(c2_15981->v, NM(30), t16660, SITE(10587)); t16660; });
return undefined;
}
// function 59895
Value w1129(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16017 = c.fn->held_()[0]; Box* A3_16047 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_16019 = c.fn->held_()[2]; Box* c2_16012 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine2_16025 = c.fn->held_()[4]; const Value base11_16022 = c.fn->held_()[5]; const Value m0_16015 = c.fn->held_()[6]; const Value skin4_16030 = c.fn->held_()[7]; const Value near14_16024 = c.fn->held_()[8];   
if (truthy(get(q2_16017, NM(1006), SITE(10731)))) {
{
(void)({ Value t16957 = c2_16012->v; ({ const double t16956 = ({ Value t16955 = A3_16047->v; (num(t16955) * num(get(K2_16019, NM(452), SITE(10732)))); }); set(t16957, NM(30), Value(t16956), SITE(10733)); t16956; }); });
(void)({ Value t16959 = c2_16012->v; ({ const Value t16958 = get(K2_16019, NM(49), SITE(10734)); set(t16959, NM(289), t16958, SITE(10735)); t16958; }); });
(void)({ Value t16961 = c2_16012->v; ({ const double t16960 = (num(get(K2_16019, NM(1048), SITE(10736))) * 2.0); set(t16961, NM(290), Value(t16960), SITE(10737)); t16960; }); });
if (truthy(fine2_16025)) {
{
(void)({ const Value t16962 = c2_16012->v; ({ const Value t16963[] = {get(q2_16017, NM(329), SITE(10738))}; invoke(t16962, NM(291), SITE(10739), t16963, uint32_t(1)); }); });
(void)({ const Value t16964 = c2_16012->v; ({ const Value t16965[] = {get(q2_16017, NM(542), SITE(10740))}; invoke(t16964, NM(291), SITE(10741), t16965, uint32_t(1)); }); });
}
}
(void)({ Value t16967 = c2_16012->v; ({ const Value t16966 = A3_16047->v; set(t16967, NM(30), t16966, SITE(10742)); t16966; }); });
(void)({ const Value t16968 = base11_16022; set(c2_16012->v, NM(27), t16968, SITE(10743)); t16968; });
(void)({ const Value t16969 = c2_16012->v; ({ const Value t16970[] = {get(q2_16017, NM(542), SITE(10744))}; invoke(t16969, NM(204), SITE(10745), t16970, uint32_t(1)); }); });
(void)({ Value t16973 = c2_16012->v; ({ const Value t16972 = ({ const Value t16971[] = {base11_16022, TX(1035), Value(0.2)}; call(G.blend3_1878, undefined, t16971, uint32_t(3)); }); set(t16973, NM(27), t16972, SITE(10746)); t16972; }); });
(void)({ const Value t16974 = c2_16012->v; ({ const Value t16975[] = {get(q2_16017, NM(329), SITE(10747))}; invoke(t16974, NM(204), SITE(10748), t16975, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine2_16025)) {
{
(void)({ Value t16978 = c2_16012->v; ({ const double t16977 = ({ Value t16976 = A3_16047->v; (num(t16976) * num(get(K2_16019, NM(452), SITE(10749)))); }); set(t16978, NM(30), Value(t16977), SITE(10750)); t16977; }); });
(void)({ Value t16980 = c2_16012->v; ({ const Value t16979 = get(K2_16019, NM(49), SITE(10751)); set(t16980, NM(289), t16979, SITE(10752)); t16979; }); });
(void)({ Value t16982 = c2_16012->v; ({ const double t16981 = (num(get(K2_16019, NM(1048), SITE(10753))) * 2.0); set(t16982, NM(290), Value(t16981), SITE(10754)); t16981; }); });
(void)({ const Value t16983 = c2_16012->v; ({ const Value t16984[] = {get(q2_16017, NM(542), SITE(10755))}; invoke(t16983, NM(291), SITE(10756), t16984, uint32_t(1)); }); });
(void)({ Value t16986 = c2_16012->v; ({ const Value t16985 = A3_16047->v; set(t16986, NM(30), t16985, SITE(10757)); t16985; }); });
}
}
(void)({ const Value t16987 = base11_16022; set(c2_16012->v, NM(27), t16987, SITE(10758)); t16987; });
(void)({ const Value t16988 = c2_16012->v; ({ const Value t16989[] = {get(q2_16017, NM(542), SITE(10759))}; invoke(t16988, NM(204), SITE(10760), t16989, uint32_t(1)); }); });
}
}
if ((!truthy(fine2_16025) && less(m0_16015, Value(5.0), 1))) {
{
(void)({ const Value t16990 = skin4_16030; set(c2_16012->v, NM(27), t16990, SITE(10761)); t16990; });
(void)({ const Value t16991 = c2_16012->v; ({ const Value t16992[] = {get(q2_16017, NM(586), SITE(10762))}; invoke(t16991, NM(204), SITE(10763), t16992, uint32_t(1)); }); });
}
}
if (truthy(fine2_16025)) {
{
if (!truthy(get(q2_16017, NM(1006), SITE(10764)))) {
{
(void)({ const Value t16993 = c2_16012->v; invoke(t16993, NM(119), SITE(10765), nullptr, uint32_t(0)); });
(void)({ const Value t16994[] = {c2_16012->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace3_1925, undefined, t16994, uint32_t(2)); });
(void)({ const Value t16995 = K2_16019; ({ const Value t16996[] = {({ const Value t16997[] = {base11_16022, TX(1035), Value(0.28)}; call(G.blend3_1878, undefined, t16997, uint32_t(3)); })}; invoke(t16995, NM(204), SITE(10766), t16996, uint32_t(1)); }); });
}
}
(void)({ const Value t16998 = skin4_16030; set(c2_16012->v, NM(27), t16998, SITE(10767)); t16998; });
(void)({ const Value t16999 = c2_16012->v; ({ const Value t17000[] = {get(q2_16017, NM(586), SITE(10768))}; invoke(t16999, NM(204), SITE(10769), t17000, uint32_t(1)); }); });
(void)({ const Value t17001 = c2_16012->v; invoke(t17001, NM(119), SITE(10770), nullptr, uint32_t(0)); });
(void)({ const Value t17002 = c2_16012->v; ({ const Value t17003[] = {Value(0.052), Value(0.124)}; invoke(t17002, NM(326), SITE(10771), t17003, uint32_t(2)); }); });
(void)({ const Value t17004 = c2_16012->v; ({ const Value t17005[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t17004, NM(327), SITE(10772), t17005, uint32_t(4)); }); });
(void)({ const Value t17006 = K2_16019; ({ const Value t17007[] = {({ const Value t17008[] = {base11_16022, TX(900), Value(0.5)}; call(G.blend3_1878, undefined, t17008, uint32_t(3)); }), Value(0.011)}; invoke(t17006, NM(451), SITE(10773), t17007, uint32_t(2)); }); });
}
}
(void)({ Value t17010 = c2_16012->v; ({ const Value t17009 = A3_16047->v; set(t17010, NM(30), t17009, SITE(10774)); t17009; }); });
double ex_16095 = (truthy(get(q2_16017, NM(1006), SITE(10775))) ? (-0.012) : (-0.006)); double ey_16096 = (truthy(get(q2_16017, NM(1006), SITE(10776))) ? 0.082 : 0.078); double er_16097 = (truthy(get(q2_16017, NM(1006), SITE(10777))) ? 0.019 : 0.026);
if (truthy(fine2_16025)) {
{
(void)({ const Value t17011 = c2_16012->v; invoke(t17011, NM(119), SITE(10778), nullptr, uint32_t(0)); });
(void)({ const Value t17012 = c2_16012->v; ({ const Value t17013[] = {Value(ex_16095), Value(ey_16096), Value((er_16097 * 0.82)), Value(er_16097), Value(0.25), Value(0.0), Value(G.TAU18_1915)}; invoke(t17012, NM(324), SITE(10779), t17013, uint32_t(7)); }); });
(void)({ const Value t17014 = K2_16019; ({ const Value t17015[] = {(truthy(get(q2_16017, NM(1006), SITE(10780))) ? ({ const Value t17016[] = {base11_16022, TX(1036), Value(0.3)}; call(G.blend3_1878, undefined, t17016, uint32_t(3)); }) : ({ const Value t17017[] = {skin4_16030, base11_16022, Value(0.25)}; call(G.blend3_1878, undefined, t17017, uint32_t(3)); }))}; invoke(t17014, NM(204), SITE(10781), t17015, uint32_t(1)); }); });
}
}
if (truthy(near14_16024)) {
{
(void)({ const Value t17018 = K2_16019; ({ const Value t17019[] = {TX(1037), get(K2_16019, NM(1048), SITE(10782))}; invoke(t17018, NM(451), SITE(10783), t17019, uint32_t(2)); }); });
(void)({ const Value t17020 = c2_16012->v; invoke(t17020, NM(119), SITE(10784), nullptr, uint32_t(0)); });
(void)({ const Value t17021 = c2_16012->v; ({ const Value t17022[] = {Value((ex_16095 + 0.003)), Value((ey_16096 - 0.002)), Value((er_16097 * 0.42)), Value((er_16097 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU18_1915)}; invoke(t17021, NM(324), SITE(10785), t17022, uint32_t(7)); }); });
(void)({ const Value t17023 = K2_16019; ({ const Value t17024[] = {({ const Value t17025[] = {skin4_16030, TX(1038), Value(0.4)}; call(G.blend3_1878, undefined, t17025, uint32_t(3)); })}; invoke(t17023, NM(204), SITE(10786), t17024, uint32_t(1)); }); });
}
}
return undefined;
}
// hare 60239
Value f1138(Value c2_16184, Value x_16185, Value y_16186, Value m0_16187, Value o_16188) { Globals& G = *now_; 
Value K2_16189 = f1113(c2_16184, x_16185, y_16186, m0_16187, o_16188); const Value t17342 = K2_16189; needObject(t17342); Value id_16190 = get(t17342, NM(80), SITE(10946)); Value T6_16191 = get(t17342, NM(790), SITE(10947)); Value base11_16192 = get(t17342, NM(481), SITE(10948)); Value near14_16193 = get(t17342, NM(450), SITE(10949)); Value fine2_16194 = get(t17342, NM(285), SITE(10950)); Value close3_16195 = get(t17342, NM(1049), SITE(10951)); Value al_16196 = get(t17342, NM(265), SITE(10952)); Value eat_16197 = get(t17342, NM(990), SITE(10953)); Value far8_16198 = get(t17342, NM(57), SITE(10954)); bool go4_16199 = ({ Value t17343 = get(o_16188, NM(496), SITE(10955)); !equal(t17343, ({ 0.0; undefined; })); }); double f3_16200 = (go4_16199 ? Jmod((Jmod(({ Value t17344 = get(o_16188, NM(496), SITE(10956)); (num(t17344) / G.TAU18_1915); }), 1.0) + 1.0), 1.0) : 0.0); double big4_16201 = (truthy(get(o_16188, NM(617), SITE(10957))) ? 1.0 : 0.62); Value tall2_16202 = (truthy(({ const Value t17346 = get(K2_16189, NM(989), SITE(10959)); truthy(t17346) ? t17346 : eat_16197; })) ? Value(0.0) : (truthy(get(o_16188, NM(256), SITE(10958))) ? Value(0.0) : ({ const Value t17345[] = {T6_16191, id_16190, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_1903, undefined, t17345, uint32_t(8)); }))); Value belly_16203 = ({ const Value t17347[] = {base11_16192, TX(1056), Value(0.7)}; call(G.blend3_1878, undefined, t17347, uint32_t(3)); }); Value tip2_16204 = ({ const Value t17348[] = {base11_16192, TX(1057), Value(0.86)}; call(G.blend3_1878, undefined, t17348, uint32_t(3)); });
Value s2_16205 = (go4_16199 ? ({ const Value t17349[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t17350[] = {Value((f3_16200 * G.TAU18_1915))}; call(G.cos4_1917, undefined, t17350, uint32_t(1)); }))))), Value((0.4 + (0.6 * big4_16201)))}; call(G.mix3_265, undefined, t17349, uint32_t(3)); }) : Value(0.0)); double E2_16206 = (go4_16199 ? (0.5 - (0.5 * num(({ const Value t17351[] = {Value((f3_16200 * G.TAU18_1915))}; call(G.cos4_1917, undefined, t17351, uint32_t(1)); })))) : 0.0); double air_16207 = (go4_16199 ? (big4_16201 * (0.05 + (0.034 * num(({ const Value t17352[] = {Value(((f3_16200 * G.TAU18_1915) * 2.0))}; call(G.cos4_1917, undefined, t17352, uint32_t(1)); }))))) : 0.0); Value B14_16208 = ({ const Value t17356 = (go4_16199 ? ({ const Value t17353[] = {get(G.H__1942, NM(261), SITE(10960)), get(G.H__1942, NM(282), SITE(10961)), Value((E2_16206 * (0.45 + (0.55 * big4_16201))))}; call(G.between2_1926, undefined, t17353, uint32_t(3)); }) : (truthy(eat_16197) ? ({ const Value t17354[] = {get(G.H__1942, NM(244), SITE(10962)), get(G.H__1942, NM(433), SITE(10963)), eat_16197}; call(G.between2_1926, undefined, t17354, uint32_t(3)); }) : ({ const Value t17355[] = {get(G.H__1942, NM(244), SITE(10964)), get(G.H__1942, NM(145), SITE(10965)), tall2_16202}; call(G.between2_1926, undefined, t17355, uint32_t(3)); }))); ({ const Value t17357[] = {Value(function(w1139, "", 1, {Value(air_16207)}, 2))}; invoke(t17356, NM(16), SITE(10966), t17357, uint32_t(1)); }); }); Value st6_16209 = element(B14_16208, 3.0); Value fr_16210 = element(B14_16208, 7.0);


(void)f1141(1.0, c2_16184, go4_16199, B14_16208, fr_16210, tall2_16202, eat_16197, f3_16200, big4_16201);
(void)({ const Value t17358 = K2_16189; invoke(t17358, NM(48), SITE(10967), nullptr, uint32_t(0)); });
(void)({ const Value t17359 = K2_16189; ({ const Value t17360[] = {far8_16198}; invoke(t17359, NM(204), SITE(10968), t17360, uint32_t(1)); }); });
Value t_16213 = listed({Value((num(({ const Value t17361[] = {element(element(B14_16208, 1.0), 0.0), element(element(B14_16208, 2.0), 0.0), Value(0.3)}; call(G.mix3_265, undefined, t17361, uint32_t(3)); })) - 0.012)), ({ const Value t17362[] = {element(element(B14_16208, 1.0), 1.0), element(element(B14_16208, 2.0), 1.0), Value(0.3)}; call(G.mix3_265, undefined, t17362, uint32_t(3)); })});
(void)({ const Value t17363 = c2_16184; invoke(t17363, NM(119), SITE(10969), nullptr, uint32_t(0)); });
(void)({ const Value t17364 = c2_16184; ({ const Value t17365[] = {element(t_16213, 0.0), element(t_16213, 1.0), Value(0.04), Value(0.024), Value((go4_16199 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17364, NM(324), SITE(10970), t17365, uint32_t(7)); }); });
(void)({ const Value t17366 = K2_16189; invoke(t17366, NM(48), SITE(10971), nullptr, uint32_t(0)); });
(void)({ const Value t17367 = K2_16189; ({ const Value t17368[] = {belly_16203}; invoke(t17367, NM(204), SITE(10972), t17368, uint32_t(1)); }); });
(void)({ const Value t17369 = c2_16184; invoke(t17369, NM(119), SITE(10973), nullptr, uint32_t(0)); });
(void)({ const Value t17370 = c2_16184; ({ const Value t17371[] = {Value((num(element(t_16213, 0.0)) - 0.002)), add(element(t_16213, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_16199 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17370, NM(324), SITE(10974), t17371, uint32_t(7)); }); });
(void)({ const Value t17372 = K2_16189; ({ const Value t17373[] = {tip2_16204}; invoke(t17372, NM(204), SITE(10975), t17373, uint32_t(1)); }); });
Value N8_16214 = (go4_16199 ? listed({Value((num(element(fr_16210, 0.0)) - 0.012)), add(element(fr_16210, 1.0), Value(0.015))}) : listed({({ const Value t17374[] = {({ const Value t17375[] = {Value(0.128), Value(0.178), eat_16197}; call(G.mix3_265, undefined, t17375, uint32_t(3)); }), Value(0.042), tall2_16202}; call(G.mix3_265, undefined, t17374, uint32_t(3)); }), ({ const Value t17376[] = {({ const Value t17377[] = {Value(0.275), Value(0.165), eat_16197}; call(G.mix3_265, undefined, t17377, uint32_t(3)); }), Value(0.405), tall2_16202}; call(G.mix3_265, undefined, t17376, uint32_t(3)); })})); Value turn8_16215 = (go4_16199 ? Value(((-0.12) + (0.1 * E2_16206))) : ({ Value t17379 = ({ const Value t17378[] = {Value((-0.12)), Value((-0.72)), eat_16197}; call(G.mix3_265, undefined, t17378, uint32_t(3)); }); add(t17379, Value((0.06 * num(tall2_16202)))); }));
if ((go4_16199 || less(tall2_16202, Value(0.3), 0))) {
{
(void)f1141((go4_16199 ? 0.0 : 2.0), c2_16184, go4_16199, B14_16208, fr_16210, tall2_16202, eat_16197, f3_16200, big4_16201);
(void)({ const Value t17380 = K2_16189; invoke(t17380, NM(48), SITE(10976), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17381 = c2_16184; invoke(t17381, NM(119), SITE(10977), nullptr, uint32_t(0)); });
(void)({ const Value t17382[] = {c2_16184, B14_16208}; call(G.trace3_1925, undefined, t17382, uint32_t(2)); });
(void)({ const Value t17383 = K2_16189; invoke(t17383, NM(48), SITE(10978), nullptr, uint32_t(0)); });
(void)({ const Value t17384 = K2_16189; ({ const Value t17385[] = {base11_16192}; invoke(t17384, NM(204), SITE(10979), t17385, uint32_t(1)); }); });
(void)({ const Value t17386 = K2_16189; ({ const Value t17387[] = {Value(((0.3 + air_16207) + (num(tall2_16202) * 0.1))), Value(0.2), Value(0.13)}; invoke(t17386, NM(1052), SITE(10980), t17387, uint32_t(3)); }); });
if (truthy(fine2_16194)) {
{
(void)({ const Value t17388 = c2_16184; invoke(t17388, NM(119), SITE(10981), nullptr, uint32_t(0)); });
(void)({ const Value t17389[] = {c2_16184, listed({element(B14_16208, 9.0), listed({Value((num(({ const Value t17390[] = {element(element(B14_16208, 9.0), 0.0), element(element(B14_16208, 8.0), 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17390, uint32_t(3)); })) - 0.012)), add(({ const Value t17391[] = {element(element(B14_16208, 9.0), 1.0), element(element(B14_16208, 8.0), 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17391, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t17392[] = {element(element(B14_16208, 9.0), 0.0), element(element(B14_16208, 10.0), 0.0), Value(0.4)}; call(G.mix3_265, undefined, t17392, uint32_t(3)); }), add(({ const Value t17393[] = {element(element(B14_16208, 9.0), 1.0), element(element(B14_16208, 10.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17393, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t17394[] = {element(element(B14_16208, 10.0), 0.0), element(element(B14_16208, 11.0), 0.0), Value(0.4)}; call(G.mix3_265, undefined, t17394, uint32_t(3)); }), add(({ const Value t17395[] = {element(element(B14_16208, 10.0), 1.0), element(element(B14_16208, 11.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17395, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B14_16208, 11.0), 0.0)) - 0.05)), add(element(element(B14_16208, 11.0), 1.0), Value(0.012))}), element(B14_16208, 11.0), element(B14_16208, 10.0)})}; call(G.trace3_1925, undefined, t17389, uint32_t(2)); });
(void)({ const Value t17396 = K2_16189; ({ const Value t17397[] = {({ const Value t17398[] = {base11_16192, TX(1056), Value(0.55)}; call(G.blend3_1878, undefined, t17398, uint32_t(3)); })}; invoke(t17396, NM(204), SITE(10982), t17397, uint32_t(1)); }); });
}
}
if (!go4_16199) {
{
(void)({ const Value t17399 = c2_16184; invoke(t17399, NM(119), SITE(10983), nullptr, uint32_t(0)); });
(void)({ const Value t17400[] = {c2_16184, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace3_1925, undefined, t17400, uint32_t(2)); });
(void)({ const Value t17401 = K2_16189; ({ const Value t17402[] = {base11_16192}; invoke(t17401, NM(204), SITE(10984), t17402, uint32_t(1)); }); });
(void)({ const Value t17403 = K2_16189; ({ const Value t17404[] = {Value(0.24), Value(0.22)}; invoke(t17403, NM(1052), SITE(10985), t17404, uint32_t(2)); }); });
if (truthy(near14_16193)) {
{
(void)({ const Value t17405 = c2_16184; invoke(t17405, NM(119), SITE(10986), nullptr, uint32_t(0)); });
(void)({ const Value t17406 = c2_16184; ({ const Value t17407[] = {Value((-0.2)), Value(0.195)}; invoke(t17406, NM(326), SITE(10987), t17407, uint32_t(2)); }); });
(void)({ const Value t17408 = c2_16184; ({ const Value t17409[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t17408, NM(338), SITE(10988), t17409, uint32_t(6)); }); });
(void)({ const Value t17410 = c2_16184; ({ const Value t17411[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t17410, NM(327), SITE(10989), t17411, uint32_t(4)); }); });
(void)({ const Value t17412 = K2_16189; ({ const Value t17413[] = {TX(1058), Value(0.006)}; invoke(t17412, NM(451), SITE(10990), t17413, uint32_t(2)); }); });
}
}
}
}
if (!go4_16199) {
{
(void)f1141(2.0, c2_16184, go4_16199, B14_16208, fr_16210, tall2_16202, eat_16197, f3_16200, big4_16201);
if (less(tall2_16202, Value(0.3), 3)) {
(void)({ const Value t17414 = K2_16189; invoke(t17414, NM(48), SITE(10991), nullptr, uint32_t(0)); });
}
(void)({ const Value t17415 = K2_16189; ({ const Value t17416[] = {base11_16192}; invoke(t17415, NM(204), SITE(10992), t17416, uint32_t(1)); }); });
(void)({ const Value t17417 = K2_16189; ({ const Value t17418[] = {Value((0.24 + (num(tall2_16202) * 0.16))), Value(0.16)}; invoke(t17417, NM(1052), SITE(10993), t17418, uint32_t(2)); }); });
(void)f1141(0.0, c2_16184, go4_16199, B14_16208, fr_16210, tall2_16202, eat_16197, f3_16200, big4_16201);
(void)({ const Value t17419 = K2_16189; invoke(t17419, NM(48), SITE(10994), nullptr, uint32_t(0)); });
(void)({ const Value t17420 = K2_16189; ({ const Value t17421[] = {({ const Value t17422[] = {base11_16192, TX(1056), Value(0.12)}; call(G.blend3_1878, undefined, t17422, uint32_t(3)); })}; invoke(t17420, NM(204), SITE(10995), t17421, uint32_t(1)); }); });
if (truthy(({ const Value t17423 = near14_16193; !truthy(t17423) ? t17423 : Value(less(tall2_16202, Value(0.3), 0)); }))) {
{
(void)({ const Value t17424 = c2_16184; invoke(t17424, NM(119), SITE(10996), nullptr, uint32_t(0)); });
(void)({ const Value t17425 = c2_16184; ({ const Value t17426[] = {Value(0.085), Value(0.1)}; invoke(t17425, NM(326), SITE(10997), t17426, uint32_t(2)); }); });
(void)({ const Value t17427 = c2_16184; ({ const Value t17428[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t17427, NM(327), SITE(10998), t17428, uint32_t(4)); }); });
(void)({ const Value t17429 = K2_16189; ({ const Value t17430[] = {TX(1059), Value(0.006)}; invoke(t17429, NM(451), SITE(10999), t17430, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f1141(0.0, c2_16184, go4_16199, B14_16208, fr_16210, tall2_16202, eat_16197, f3_16200, big4_16201);
(void)({ const Value t17431 = K2_16189; ({ const Value t17432[] = {base11_16192}; invoke(t17431, NM(204), SITE(11000), t17432, uint32_t(1)); }); });
(void)({ const Value t17433 = K2_16189; ({ const Value t17434[] = {Value((0.24 + air_16207)), Value(0.16)}; invoke(t17433, NM(1052), SITE(11001), t17434, uint32_t(2)); }); });
}
}
(void)({ const Value t17435 = c2_16184; invoke(t17435, NM(119), SITE(11002), nullptr, uint32_t(0)); });
(void)({ Value t17440 = listed({listed({({ const Value t17436[] = {element(element(B14_16208, 5.0), 0.0), element(element(B14_16208, 7.0), 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17436, uint32_t(3)); }), ({ const Value t17437[] = {element(element(B14_16208, 5.0), 1.0), element(element(B14_16208, 8.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17437, uint32_t(3)); })}), listed({Value((num(({ const Value t17438[] = {element(fr_16210, 0.0), element(N8_16214, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17438, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t17439[] = {element(fr_16210, 1.0), element(N8_16214, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17439, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_16214, 0.0), Value(0.004)), add(element(N8_16214, 1.0), Value(0.018))})}); f1060(c2_16184, t17440, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t17441 = K2_16189; ({ const Value t17442[] = {base11_16192}; invoke(t17441, NM(204), SITE(11003), t17442, uint32_t(1)); }); });
(void)({ const Value t17443 = c2_16184; invoke(t17443, NM(35), SITE(11004), nullptr, uint32_t(0)); });
(void)({ const Value t17444 = c2_16184; ({ const Value t17445[] = {element(N8_16214, 0.0), element(N8_16214, 1.0)}; invoke(t17444, NM(187), SITE(11005), t17445, uint32_t(2)); }); });
(void)({ const Value t17446 = c2_16184; ({ const Value t17447[] = {turn8_16215}; invoke(t17446, NM(279), SITE(11006), t17447, uint32_t(1)); }); });
double hs_16216 = (truthy(get(K2_16189, NM(1050), SITE(11007))) ? 1.2 : 1.0);
(void)({ const Value t17448 = c2_16184; ({ const Value t17449[] = {Value(hs_16216), Value(hs_16216)}; invoke(t17448, NM(188), SITE(11008), t17449, uint32_t(2)); }); });
double fl_16217 = (truthy(near14_16193) ? (({ Value t17452 = ({ const Value t17450[] = {T6_16191, id_16190, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1903, undefined, t17450, uint32_t(8)); }); (num(t17452) * num(({ const Value t17451[] = {Value((num(T6_16191) * 30.0))}; call(G.sin5_1916, undefined, t17451, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_16219 = (go4_16199 ? (2.62 - (0.25 * E2_16206)) : ({ double t17455 = ({ Value t17454 = ({ const Value t17453[] = {Value(1.92), Value(2.15), eat_16197}; call(G.mix3_265, undefined, t17453, uint32_t(3)); }); (num(t17454) - (0.14 * num(tall2_16202))); }); (t17455 - (num(turn8_16215) * 0.8)); }));
(void)f1142(((A3_16219 - 0.26) - fl_16217), 0.016, K2_16189, o_16188, c2_16184, base11_16192, fine2_16194, tip2_16204, near14_16193);
if (truthy(fine2_16194)) {
{
(void)({ const double t17456 = (num(al_16196) * num(get(K2_16189, NM(452), SITE(11009)))); set(c2_16184, NM(30), Value(t17456), SITE(11010)); t17456; });
(void)({ const Value t17457 = get(K2_16189, NM(49), SITE(11011)); set(c2_16184, NM(289), t17457, SITE(11012)); t17457; });
(void)({ const double t17458 = (num(get(K2_16189, NM(1048), SITE(11013))) * 2.0); set(c2_16184, NM(290), Value(t17458), SITE(11014)); t17458; });
(void)({ const Value t17459 = c2_16184; ({ const Value t17460[] = {G.HH_1943}; invoke(t17459, NM(291), SITE(11015), t17460, uint32_t(1)); }); });
(void)({ const Value t17461 = al_16196; set(c2_16184, NM(30), t17461, SITE(11016)); t17461; });
}
}
(void)({ const Value t17462 = base11_16192; set(c2_16184, NM(27), t17462, SITE(11017)); t17462; });
(void)({ const Value t17463 = c2_16184; ({ const Value t17464[] = {G.HH_1943}; invoke(t17463, NM(204), SITE(11018), t17464, uint32_t(1)); }); });
if (truthy(fine2_16194)) {
{
(void)({ const Value t17465 = c2_16184; invoke(t17465, NM(119), SITE(11019), nullptr, uint32_t(0)); });
(void)({ const Value t17466[] = {c2_16184, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace3_1925, undefined, t17466, uint32_t(2)); });
(void)({ const Value t17467 = K2_16189; ({ const Value t17468[] = {belly_16203}; invoke(t17467, NM(204), SITE(11020), t17468, uint32_t(1)); }); });
(void)({ const Value t17469 = c2_16184; invoke(t17469, NM(119), SITE(11021), nullptr, uint32_t(0)); });
(void)({ const Value t17470 = c2_16184; ({ const Value t17471[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17470, NM(324), SITE(11022), t17471, uint32_t(7)); }); });
(void)({ const Value t17472 = K2_16189; ({ const Value t17473[] = {({ const Value t17474[] = {base11_16192, TX(1056), Value(0.42)}; call(G.blend3_1878, undefined, t17474, uint32_t(3)); })}; invoke(t17472, NM(204), SITE(11023), t17473, uint32_t(1)); }); });
}
}
(void)f1142((A3_16219 + fl_16217), 0.0, K2_16189, o_16188, c2_16184, base11_16192, fine2_16194, tip2_16204, near14_16193);
(void)({ const Value t17475 = K2_16189; ({ const Value t17476[] = {Value(0.052), Value(0.036), Value(0.0132), TX(1060)}; invoke(t17475, NM(287), SITE(11024), t17476, uint32_t(4)); }); });
if (truthy(near14_16193)) {
{
(void)({ const Value t17477 = c2_16184; invoke(t17477, NM(119), SITE(11025), nullptr, uint32_t(0)); });
(void)({ const Value t17478 = c2_16184; ({ const Value t17479[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17478, NM(324), SITE(11026), t17479, uint32_t(7)); }); });
(void)({ const Value t17480 = K2_16189; ({ const Value t17481[] = {TX(1061)}; invoke(t17480, NM(204), SITE(11027), t17481, uint32_t(1)); }); });
(void)({ const Value t17482 = c2_16184; invoke(t17482, NM(119), SITE(11028), nullptr, uint32_t(0)); });
(void)({ const Value t17483 = c2_16184; ({ const Value t17484[] = {Value(0.119), Value(0.004)}; invoke(t17483, NM(326), SITE(11029), t17484, uint32_t(2)); }); });
(void)({ const Value t17485 = c2_16184; ({ const Value t17486[] = {Value(0.112), Value(((-0.008) - (truthy(eat_16197) ? (0.004 * num(({ const Value t17487[] = {Value((num(T6_16191) * 22.0))}; call(G.sin5_1916, undefined, t17487, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t17485, NM(327), SITE(11030), t17486, uint32_t(4)); }); });
(void)({ const Value t17488 = K2_16189; ({ const Value t17489[] = {TX(1062), Value(0.004)}; invoke(t17488, NM(451), SITE(11031), t17489, uint32_t(2)); }); });
if (truthy(close3_16195)) {
{
(void)({ const Value t17490 = c2_16184; invoke(t17490, NM(119), SITE(11032), nullptr, uint32_t(0)); });
for (Walk t17491(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t17491.next();) { Value e_16262 = t17491.now();
{
(void)({ const Value t17492 = c2_16184; ({ const Value t17493[] = {Value(0.1), Value((0.0 + (num(e_16262) * 0.3)))}; invoke(t17492, NM(326), SITE(11033), t17493, uint32_t(2)); }); });
(void)({ const Value t17494 = c2_16184; ({ const Value t17495[] = {Value(0.12), add(Value((-0.012)), e_16262), Value(0.15), Value(((-0.016) + (num(e_16262) * 1.8)))}; invoke(t17494, NM(327), SITE(11034), t17495, uint32_t(4)); }); });
}
}
(void)({ const Value t17496 = K2_16189; ({ const Value t17497[] = {TX(1063), Value(0.0025)}; invoke(t17496, NM(451), SITE(11035), t17497, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t17498 = c2_16184; invoke(t17498, NM(40), SITE(11036), nullptr, uint32_t(0)); });
(void)({ const Value t17499 = c2_16184; invoke(t17499, NM(40), SITE(11037), nullptr, uint32_t(0)); });
return undefined;
}
Value w1138(const Call& c) { (void)c;  return Value(f1138(c[0], c[1], c[2], c[3], c[4])); }
// lines 62757
Value w1258(const Call& c) { (void)c; Value self = c.self;  const Value c2_16977 = c.fn->held_()[0]; const Value css12_16979 = c.fn->held_()[1]; const Value mixc18_16980 = c.fn->held_()[2]; const Value line10_16985 = c.fn->held_()[3];  Value p_17009 = c[0]; Value t19287 = c[1]; if (t19287.undef()) t19287 = Value(0.8); Value w_17010 = t19287; Value t19288 = c[2]; if (t19288.undef()) t19288 = Value(0.7); Value al_17011 = t19288; Value col_17012 = c[3]; 
(void)({ const Value t19289 = c2_16977; invoke(t19289, NM(119), SITE(12222), nullptr, uint32_t(0)); });
for (Walk t19290(p_17009); t19290.next();) { Value l_17013 = t19290.now();
(void)({ const Value t19291 = l_17013; ({ const Value t19292[] = {Value(function(w1259, "", 2, {c2_16977, self}, 2))}; invoke(t19291, NM(21), SITE(12223), t19292, uint32_t(1)); }); });
}
(void)({ const Value t19296 = ({ const Value t19293[] = {({ const Value t19295 = col_17012; truthy(t19295) ? t19295 : ({ const Value t19294[] = {line10_16985, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_16980, undefined, t19294, uint32_t(3)); }); }), al_17011}; call(css12_16979, undefined, t19293, uint32_t(2)); }); set(c2_16977, NM(289), t19296, SITE(12224)); t19296; });
(void)({ const Value t19297 = w_17010; set(c2_16977, NM(290), t19297, SITE(12225)); t19297; });
(void)({ const Value t19298 = c2_16977; invoke(t19298, NM(291), SITE(12226), nullptr, uint32_t(0)); });
return undefined;
}
// function 64338
static Sleeper g1401(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17561 = c[0]; 
Value o_17562 = ({ const Value t21125 = S44_17561; ({ const Value t21126[] = {TX(1206), TX(13)}; invoke(t21125, NM(1133), SITE(13325), t21126, uint32_t(2)); }); }); Value h4_17563 = ({ const Value t21127 = S44_17561; ({ const Value t21128[] = {TX(1431), o_17562, made(SHAPE(286), {({ const Value t21129 = S44_17561; ({ const Value t21130[] = {TX(1432), TX(1433), TX(1434)}; invoke(t21129, NM(1132), SITE(13326), t21130, uint32_t(3)); }); }), TX(1435)})}; invoke(t21127, NM(1134), SITE(13327), t21128, uint32_t(3)); }); });
(void)({ const double t21131 = (-1.6); set(h4_17563, NM(1149), Value(t21131), SITE(13328)); t21131; });
(void)(co_await Each{({ const Value t21132 = o_17562; ({ const Value t21133[] = {add(get(S44_17561, NM(7), SITE(13329)), Value(1.8)), get(S44_17561, NM(493), SITE(13330)), made(SHAPE(271), {Value(1.0)})}; invoke(t21132, NM(1131), SITE(13331), t21133, uint32_t(3)); }); })});
(void)({ const double t21134 = (-1.0); set(o_17562, NM(370), Value(t21134), SITE(13332)); t21134; });
Value b_17564 = ({ const Value t21135 = S44_17561; ({ const Value t21136[] = {TX(1436), add(get(S44_17561, NM(7), SITE(13333)), Value(0.9)), Value((num(get(S44_17561, NM(493), SITE(13334))) - 0.05))}; invoke(t21135, NM(411), SITE(13335), t21136, uint32_t(3)); }); });
(void)({ const Value t21137 = S44_17561; ({ const Value t21138[] = {TX(1437), Value((-22.0)), b_17564}; invoke(t21137, NM(1117), SITE(13336), t21138, uint32_t(3)); }); });
(void)({ const bool t21139 = true; set(h4_17563, NM(1136), Value(t21139), SITE(13337)); t21139; });
(void)(co_await Each{({ const Value t21140 = h4_17563; ({ const Value t21141[] = {Value((num(get(S44_17561, NM(7), SITE(13338))) - 0.35)), Value((num(get(S44_17561, NM(493), SITE(13339))) - 0.08)), made(SHAPE(271), {Value(0.7)})}; invoke(t21140, NM(1131), SITE(13340), t21141, uint32_t(3)); }); })});
(void)({ const double t21142 = 1.0; set(h4_17563, NM(370), Value(t21142), SITE(13341)); t21142; });
(void)({ const double t21143 = 1.0; set(h4_17563, NM(990), Value(t21143), SITE(13342)); t21143; });
(void)(co_await Each{({ const Value t21144 = o_17562; ({ const Value t21145[] = {TX(1209), ({ const Value t21146 = S44_17561; ({ const Value t21147[] = {Value(8.0), Value(14.0)}; invoke(t21146, NM(126), SITE(13343), t21147, uint32_t(2)); }); })}; invoke(t21144, NM(1135), SITE(13344), t21145, uint32_t(2)); }); })});
if (truthy(({ const Value t21148 = S44_17561; ({ const Value t21149[] = {Value(0.6)}; invoke(t21148, NM(124), SITE(13345), t21149, uint32_t(1)); }); }))) {
(void)({ const Value t21150 = S44_17561; ({ const Value t21151[] = {TX(1431), Value((-14.0)), h4_17563}; invoke(t21150, NM(1117), SITE(13346), t21151, uint32_t(3)); }); });
}
(void)({ const double t21152 = 0.0; set(h4_17563, NM(990), Value(t21152), SITE(13347)); t21152; });
if (truthy(({ const Value t21153 = S44_17561; ({ const Value t21154[] = {Value(0.5)}; invoke(t21153, NM(124), SITE(13348), t21154, uint32_t(1)); }); }))) {
{
Value p_17565 = ({ const Value t21155 = S44_17561; ({ const Value t21156[] = {TX(42), Value((num(get(h4_17563, NM(7), SITE(13349))) - 1.0)), get(S44_17561, NM(493), SITE(13350)), Value(160.0), made(SHAPE(287), {Value(2.2)})}; invoke(t21155, NM(1144), SITE(13351), t21156, uint32_t(5)); }); });
(void)({ p_17565; undefined; });
(void)({ const Value t21157 = S44_17561; ({ const Value t21158[] = {TX(1438), Value((-26.0)), h4_17563}; invoke(t21157, NM(1117), SITE(13352), t21158, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21159 = o_17562; ({ const Value t21160[] = {TX(1237), Value(2.0)}; invoke(t21159, NM(1135), SITE(13353), t21160, uint32_t(2)); }); })});
}
}
(void)({ const bool t21161 = true; set(b_17564, NM(1139), Value(t21161), SITE(13354)); t21161; });
(void)({ const bool t21162 = false; set(h4_17563, NM(1136), Value(t21162), SITE(13355)); t21162; });
(void)(co_await Each{({ const Value t21163 = o_17562; ({ const Value t21164[] = {Value(1.0), made(SHAPE(271), {Value(1.0)})}; invoke(t21163, NM(143), SITE(13356), t21164, uint32_t(2)); }); })});
co_return undefined;
}
Value w1401(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1401(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// h4 64575
Value f1433(Value S44_17626) { 
return ({ const Value t21624 = S44_17626; ({ const Value t21625[] = {listed({TX(1320)}), listed({TX(1463), TX(1074)}), listed({TX(1464)}), listed({TX(1465)}), listed({TX(1320), TX(1466)})}; invoke(t21624, NM(1132), SITE(13673), t21625, uint32_t(5)); }); });
}
// function 64834
Value w1479(const Call& c) { (void)c;     Value S44_17726 = c[0]; 
return ({ Obj* t22154 = object(3); copyInto(t22154, ({ const Value t22155 = S44_17726; ({ const Value t22156[] = {TX(1165)}; invoke(t22155, NM(425), SITE(14061), t22156, uint32_t(1)); }); })); t22154->put(NM(297), Value(4.0)); t22154->put(NM(469), ({ const Value t22157 = S44_17726; ({ const Value t22158[] = {TX(1284), TX(1395), TX(1283)}; invoke(t22157, NM(1132), SITE(14062), t22158, uint32_t(3)); }); })); Value{t22154}; });
}
// function 65068
Value w1518(const Call& c) { (void)c;   const Value S44_17808 = c.fn->held_()[0];   
return ({ const Value t22722 = S44_17808; ({ const Value t22723[] = {({ const Value t22724 = S44_17808; ({ const Value t22725[] = {TX(1135), TX(1126), TX(53), TX(1118)}; invoke(t22724, NM(1132), SITE(14437), t22725, uint32_t(4)); }); }), TX(13)}; invoke(t22722, NM(1133), SITE(14438), t22723, uint32_t(2)); }); });
}
// function 66215
Value w1655(const Call& c) { (void)c;   const Value S44_18109 = c.fn->held_()[0];  Value a2_18115 = c[0]; Value i_18116 = c[1]; 
return ({ const Value t25235 = a2_18115; ({ const Value t25236[] = {({ Value t25237 = add(get(S44_18109, NM(7), SITE(16149)), Value(3.4)); add(t25237, Value((num(i_18116) * 0.8))); }), get(S44_18109, NM(493), SITE(16150))}; invoke(t25235, NM(1131), SITE(16151), t25236, uint32_t(2)); }); });
}
// each 66547
static Sleeper g1691(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18201 = c[0]; Value l_18202 = c[1]; 
Value a2_18203 = ({ const Value t25777 = S44_18201; ({ const Value t25778[] = {l_18202}; invoke(t25777, NM(1132), SITE(16483), t25778, uint32_t(1)); }); });
(void)({ const Value t25779 = S44_18201; ({ const Value t25780[] = {TX(1506), Value((-26.0)), a2_18203}; invoke(t25779, NM(1117), SITE(16484), t25780, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25781 = a2_18203; ({ const Value t25782[] = {TX(1464), Value(2.0)}; invoke(t25781, NM(1135), SITE(16485), t25782, uint32_t(2)); }); })});
co_return undefined;
}
Value w1691(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1691(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67104
static Sleeper g1759(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18385 = c.fn->held_()[0]; const Value g_18389 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26987 = S44_18385; ({ const Value t26988[] = {Value(0.8)}; invoke(t26987, NM(1074), SITE(17283), t26988, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26989 = g_18389; ({ const Value t26990[] = {Value((-1.0)), made(SHAPE(271), {Value(0.95)})}; invoke(t26989, NM(143), SITE(17284), t26990, uint32_t(2)); }); })});
co_return undefined;
}
Value w1759(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1759(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67388
Value w1787(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18497 = c[0]; Value i_18498 = c[1]; 
return ({ const Value t27589 = a2_18497; ({ const Value t27590[] = {Value(({ double t27591 = G.BOARD2_2122; (t27591 + (truthy(i_18498) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_2157}; invoke(t27589, NM(1131), SITE(17656), t27590, uint32_t(3)); }); });
}
// function 67476
Value w1803(const Call& c) { (void)c;     Value a2_18536 = c[0]; 
return ({ const Value t27861 = a2_18536; ({ const Value t27862[] = {TX(1179), Value(2.4)}; invoke(t27861, NM(1135), SITE(17816), t27862, uint32_t(2)); }); });
}
// function 69037
Value w1843(const Call& c) { (void)c;     Value a2_18708 = c[0]; 
return Value(({ const double t28877 = (-1.0); set(a2_18708, NM(370), Value(t28877), SITE(18491)); t28877; }));
}
// function 69355
Value w1906(const Call& c) { (void)c;     Value a2_18844 = c[0]; 
return ({ const Value t29659 = a2_18844; ({ const Value t29660[] = {Value(0.0)}; invoke(t29659, NM(143), SITE(19011), t29660, uint32_t(1)); }); });
}
// tail4 72044
Value f1949(double T6_19162, Value q2_19090, Value c2_19084, double swing3_19111, Value run9_19098, bool moving_19097, Value o_19089) { 
if (truthy(get(q2_19090, NM(1210), SITE(19631)))) {
{
const Value t30369 = listOf(get(q2_19090, NM(1210), SITE(19632))); Value a2_19168 = element(t30369, 0.0); Value b_19169 = element(t30369, 1.0);
(void)({ const Value t30370 = c2_19084; invoke(t30370, NM(119), SITE(19633), nullptr, uint32_t(0)); });
(void)({ const Value t30371 = c2_19084; ({ const Value t30372[] = {a2_19168, b_19169}; invoke(t30371, NM(326), SITE(19634), t30372, uint32_t(2)); }); });
(void)({ const Value t30373 = c2_19084; ({ const Value t30374[] = {Value((num(a2_19168) - 0.1)), add(b_19169, Value(0.22)), Value((num(a2_19168) - 0.24)), add(b_19169, Value(0.1))}; invoke(t30373, NM(327), SITE(19635), t30374, uint32_t(4)); }); });
(void)({ const Value t30375 = c2_19084; ({ const Value t30376[] = {Value(((num(a2_19168) - 0.32) - (0.02 * swing3_19111))), Value((num(b_19169) - 0.32))}; invoke(t30375, NM(276), SITE(19636), t30376, uint32_t(2)); }); });
(void)({ const double t30377 = (0.045 + T6_19162); set(c2_19084, NM(290), Value(t30377), SITE(19637)); t30377; });
(void)({ const Value t30378 = c2_19084; invoke(t30378, NM(291), SITE(19638), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_19090, NM(174), SITE(19639)))) {
return undefined;
}
const Value t30379 = listOf(get(q2_19090, NM(174), SITE(19640))); Value X_19163 = element(t30379, 0.0); Value Y_19164 = element(t30379, 1.0); Value dx_19165 = element(t30379, 2.0); Value dy_19166 = element(t30379, 3.0); Value t_19167 = element(t30379, 4.0);
(void)({ const Value t30380 = c2_19084; invoke(t30380, NM(119), SITE(19641), nullptr, uint32_t(0)); });
(void)({ const Value t30381 = c2_19084; ({ const Value t30382[] = {X_19163, Y_19164}; invoke(t30381, NM(326), SITE(19642), t30382, uint32_t(2)); }); });
if (truthy(({ const Value t30384 = get(q2_19090, NM(145), SITE(19643)); !truthy(t30384) ? t30384 : ({ const Value t30383 = run9_19098; truthy(t30383) ? t30383 : Value((moving_19097 && !equal(get(o_19089, NM(381), SITE(19644)), Value(false)))); }); }))) {
{
(void)({ const Value t30385 = c2_19084; ({ const Value t30386[] = {add(X_19163, Value((num(element(get(q2_19090, NM(145), SITE(19645)), 0.0)) * 0.6))), add(Y_19164, Value((num(element(get(q2_19090, NM(145), SITE(19646)), 1.0)) * 0.8)))}; invoke(t30385, NM(276), SITE(19647), t30386, uint32_t(2)); }); });
(void)({ const Value t30387 = c2_19084; ({ const Value t30388[] = {add(X_19163, element(get(q2_19090, NM(145), SITE(19648)), 0.0)), add(Y_19164, element(get(q2_19090, NM(145), SITE(19649)), 1.0))}; invoke(t30387, NM(276), SITE(19650), t30388, uint32_t(2)); }); });
}
} else {
if (truthy(run9_19098)) {
(void)({ const Value t30389 = c2_19084; ({ const Value t30390[] = {Value((num(X_19163) - (0.2 * num(get(q2_19090, NM(227), SITE(19651)))))), add(Y_19164, Value(0.06)), Value((num(X_19163) - (0.42 * num(get(q2_19090, NM(227), SITE(19652)))))), Value((num(Y_19164) - (0.14 * num(get(q2_19090, NM(227), SITE(19653))))))}; invoke(t30389, NM(327), SITE(19654), t30390, uint32_t(4)); }); });
} else {
(void)({ const Value t30391 = c2_19084; ({ const Value t30392[] = {add(X_19163, Value((num(dx_19165) * 1.2))), add(Y_19164, Value((num(dy_19166) * 0.4))), add(add(X_19163, dx_19165), Value(((swing3_19111 * 0.16) * std::fabs(num(dy_19166))))), add(Y_19164, dy_19166)}; invoke(t30391, NM(327), SITE(19655), t30392, uint32_t(4)); }); });
}
}
(void)({ const Value t30393 = add(t_19167, Value(T6_19162)); set(c2_19084, NM(290), t30393, SITE(19656)); t30393; });
(void)({ const Value t30394 = c2_19084; invoke(t30394, NM(291), SITE(19657), nullptr, uint32_t(0)); });
return undefined;
}
// board2 72582
Value f1962(Value K2_19214, double X_19215, Value g_19216) { Globals& G = *now_; 
const Value t30630 = K2_19214; needObject(t30630); Value c2_19217 = get(t30630, NM(186), SITE(19965)); Value css12_19218 = get(t30630, NM(555), SITE(19966)); Value mixc18_19219 = get(t30630, NM(556), SITE(19967)); Value L5_19220 = get(t30630, NM(207), SITE(19968)); Value f3_19221 = get(t30630, NM(116), SITE(19969)); Value dz_19222 = get(t30630, NM(587), SITE(19970)); Value WHITE36_19223 = get(t30630, NM(1229), SITE(19971)); Value BLACK23_19224 = get(t30630, NM(1230), SITE(19972)); Value land2_19225 = get(t30630, NM(104), SITE(19973)); Value world_19226 = get(t30630, NM(500), SITE(19974)); double z_19227 = 36.9; double m3_19228 = (num(f3_19221) / num(add(Value(z_19227), dz_19222))); Value x_19229 = ({ const Value t30631 = K2_19214; ({ const Value t30632[] = {Value(X_19215), Value(z_19227)}; invoke(t30631, NM(592), SITE(19975), t30632, uint32_t(2)); }); }); Value y_19230 = ({ const Value t30633 = K2_19214; ({ const Value t30634[] = {({ const Value t30635 = world_19226; ({ const Value t30636[] = {Value(X_19215)}; invoke(t30635, NM(42), SITE(19976), t30636, uint32_t(1)); }); }), Value(z_19227)}; invoke(t30633, NM(593), SITE(19977), t30634, uint32_t(2)); }); }); double up6_19231 = (2.5 * m3_19228); double R6_19232 = 12.5; double lit8_19233 = (0.5 + (0.5 * (1.0 - num(get(L5_19220, NM(607), SITE(19978)))))); bool usa_19234 = equal(({ Value t30638; t30638 = ({ const Value t30639 = get(get(world_19226, NM(104), SITE(19979)), NM(827), SITE(19980)); if (t30639.none()) goto L30637; get(t30639, NM(828), SITE(19981)); }); L30637: t30638; }), TX(1796));
if ((less(x_19229, Value((num(get(get(K2_19214, NM(476), SITE(19982)), NM(7), SITE(19983))) - 30.0)), 0) || less(x_19229, add(get(K2_19214, NM(595), SITE(19984)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land2_19225; undefined; });
(void)({ const Value t30641 = ({ const Value t30640[] = {get(L5_19220, NM(49), SITE(19985)), Value(0.9)}; call(css12_19218, undefined, t30640, uint32_t(2)); }); set(c2_19217, NM(289), t30641, SITE(19986)); t30641; });
(void)({ const double t30642 = 1.2; set(c2_19217, NM(290), Value(t30642), SITE(19987)); t30642; });
(void)({ const Value t30643 = c2_19217; invoke(t30643, NM(119), SITE(19988), nullptr, uint32_t(0)); });
(void)({ const Value t30644 = c2_19217; ({ const Value t30645[] = {x_19229, y_19230}; invoke(t30644, NM(326), SITE(19989), t30645, uint32_t(2)); }); });
(void)({ const Value t30646 = c2_19217; ({ const Value t30647[] = {x_19229, Value(((num(y_19230) - up6_19231) + (R6_19232 * 0.6)))}; invoke(t30646, NM(276), SITE(19990), t30647, uint32_t(2)); }); });
(void)({ const Value t30648 = c2_19217; invoke(t30648, NM(291), SITE(19991), nullptr, uint32_t(0)); });
(void)({ const Value t30649 = c2_19217; invoke(t30649, NM(119), SITE(19992), nullptr, uint32_t(0)); });
if (usa_19234) {
{
(void)({ const Value t30650 = c2_19217; ({ const Value t30651[] = {x_19229, Value(((num(y_19230) - up6_19231) - R6_19232))}; invoke(t30650, NM(326), SITE(19993), t30651, uint32_t(2)); }); });
(void)({ const Value t30652 = c2_19217; ({ const Value t30653[] = {add(x_19229, Value(R6_19232)), Value((num(y_19230) - up6_19231))}; invoke(t30652, NM(276), SITE(19994), t30653, uint32_t(2)); }); });
(void)({ const Value t30654 = c2_19217; ({ const Value t30655[] = {x_19229, Value(((num(y_19230) - up6_19231) + R6_19232))}; invoke(t30654, NM(276), SITE(19995), t30655, uint32_t(2)); }); });
(void)({ const Value t30656 = c2_19217; ({ const Value t30657[] = {Value((num(x_19229) - R6_19232)), Value((num(y_19230) - up6_19231))}; invoke(t30656, NM(276), SITE(19996), t30657, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30658 = c2_19217; ({ const Value t30659[] = {x_19229, Value(((num(y_19230) - up6_19231) - (R6_19232 * 1.05)))}; invoke(t30658, NM(326), SITE(19997), t30659, uint32_t(2)); }); });
(void)({ const Value t30660 = c2_19217; ({ const Value t30661[] = {add(x_19229, Value((R6_19232 * 1.1))), Value(((num(y_19230) - up6_19231) + (R6_19232 * 0.8)))}; invoke(t30660, NM(276), SITE(19998), t30661, uint32_t(2)); }); });
(void)({ const Value t30662 = c2_19217; ({ const Value t30663[] = {Value((num(x_19229) - (R6_19232 * 1.1))), Value(((num(y_19230) - up6_19231) + (R6_19232 * 0.8)))}; invoke(t30662, NM(276), SITE(19999), t30663, uint32_t(2)); }); });
}
}
(void)({ const Value t30664 = c2_19217; invoke(t30664, NM(277), SITE(20000), nullptr, uint32_t(0)); });
(void)({ const Value t30667 = ({ const Value t30665[] = {({ const Value t30666[] = {get(L5_19220, NM(104), SITE(20001)), (usa_19234 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE36_19223), Value((0.85 * lit8_19233))}; call(mixc18_19219, undefined, t30666, uint32_t(3)); })}; call(css12_19218, undefined, t30665, uint32_t(1)); }); set(c2_19217, NM(27), t30667, SITE(20002)); t30667; });
(void)({ const Value t30668 = c2_19217; invoke(t30668, NM(204), SITE(20003), nullptr, uint32_t(0)); });
(void)({ const Value t30669 = TX(225); set(c2_19217, NM(303), t30669, SITE(20004)); t30669; });
(void)({ const Value t30672 = (usa_19234 ? TX(795) : ({ const Value t30670[] = {({ const Value t30671[] = {get(L5_19220, NM(104), SITE(20005)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit8_19233)}; call(mixc18_19219, undefined, t30671, uint32_t(3)); })}; call(css12_19218, undefined, t30670, uint32_t(1)); })); set(c2_19217, NM(289), t30672, SITE(20006)); t30672; });
(void)({ const double t30673 = (usa_19234 ? 1.2 : 2.4); set(c2_19217, NM(290), Value(t30673), SITE(20007)); t30673; });
(void)({ const Value t30674 = c2_19217; invoke(t30674, NM(291), SITE(20008), nullptr, uint32_t(0)); });
Value B14_19235 = ({ const Value t30679 = ({ Value t30676; t30676 = ({ const Value t30677 = get(get(get(K2_19214, NM(500), SITE(20009)), NM(104), SITE(20010)), NM(1223), SITE(20011)); if (t30677.none()) goto L30675; element(t30677, get(g_19216, NM(152), SITE(20012))); }); L30675: t30676; }); truthy(t30679) ? t30679 : ({ Value t30678 = G.BEASTS_1948; element(t30678, get(g_19216, NM(152), SITE(20013))); }); });
if (!truthy(B14_19235)) {
return undefined;
}
Value dark5_19236 = TX(795); Value tall2_19237 = ({ const Value t30680 = get(B14_19235, NM(226), SITE(20014)); truthy(t30680) ? t30680 : get(B14_19235, NM(227), SITE(20015)); }); double k_19238 = (({ double t30681 = (10.5 / num(tall2_19237)); Jmin(t30681, (14.0 / (truthy(get(B14_19235, NM(62), SITE(20018))) ? (num(get(B14_19235, NM(62), SITE(20016))) * 2.0) : (num(get(B14_19235, NM(227), SITE(20017))) * 1.9)))); }) * (usa_19234 ? 1.05 : 0.82)); double yy_19239 = ({ double t30682 = (num(y_19230) - up6_19231); (t30682 + (usa_19234 ? ((num(tall2_19237) * k_19238) / 2.0) : (R6_19232 * 0.56))); });
(void)({ const Value t30683 = c2_19217; invoke(t30683, NM(35), SITE(20019), nullptr, uint32_t(0)); });
if (truthy(get(B14_19235, NM(451), SITE(20020)))) {
(void)({ const Value t30684 = B14_19235; ({ const Value t30685[] = {c2_19217, x_19229, Value(yy_19239), Value(k_19238), made(SHAPE(375), {Value(1.0), Value(0.0), Value(function(w1963, "tone", 0, {dark5_19236}, 2)), dark5_19236, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t30684, NM(451), SITE(20021), t30685, uint32_t(5)); }); });
} else {
(void)({ Value t30687; t30687 = ({ const Value t30688 = K2_19214; const Value t30689 = get(t30688, NM(653), SITE(20022)); if (t30689.none()) goto L30686; ({ const Value t30690[] = {get(g_19216, NM(152), SITE(20023)), x_19229, Value(yy_19239), Value(k_19238), dark5_19236}; call(t30689, t30688, t30690, uint32_t(5)); }); }); L30686: t30687; });
}
(void)({ const Value t30691 = c2_19217; invoke(t30691, NM(40), SITE(20024), nullptr, uint32_t(0)); });
return undefined;
}
// unlike3 74648
Value f2005(Value k_20027, Value x_20028, Value id_20029, Value H7_19974) { 
Value a3_20030 = null; Value b_20031 = null;
for (Walk t32191(listed({get(H7_19974, NM(1294), SITE(20727)), get(H7_19974, NM(1295), SITE(20728))})); t32191.next();) { Value l_20032 = t32191.now();
for (Walk t32192(l_20032); t32192.next();) { Value q2_20033 = t32192.now();
{
if (equal(element(q2_20033, 1.0), id_20029)) {
continue;
}
if (less(element(q2_20033, 0.0), x_20028, 0)) {
{
if ((!truthy(a3_20030) || ({ Value t32193 = element(q2_20033, 0.0); less(t32193, element(a3_20030, 0.0), 1); }))) {
(void)(a3_20030 = q2_20033);
}
}
} else {
if ((!truthy(b_20031) || ({ Value t32194 = element(q2_20033, 0.0); less(t32194, element(b_20031, 0.0), 0); }))) {
(void)(b_20031 = q2_20033);
}
}
}
}
}
{ double e_20034 = 0.0;
for (; truthy(({ const bool t32201 = (e_20034 < 3.0); !t32201 ? Value(t32201) : ({ const Value t32200 = ({ const Value t32197 = a3_20030; !truthy(t32197) ? t32197 : Value(({ Value t32196 = element(a3_20030, 2.0); equal(t32196, k_20027); })); }); truthy(t32200) ? t32200 : ({ const Value t32199 = b_20031; !truthy(t32199) ? t32199 : Value(({ Value t32198 = element(b_20031, 2.0); equal(t32198, k_20027); })); }); }); })); (e_20034 = (e_20034 + 1.0))) {
(void)(k_20027 = Value(Jmod(num(add(k_20027, Value(1.0))), 4.0)));
} }
return k_20027;
}
// function 76799
Value w2049(const Call& c) { (void)c;     Value a2_20462 = c[0]; Value b_20463 = c[1]; 
return (({ Value t32801 = element(b_20463, 0.0); less(t32801, element(a2_20462, 0.0), 1); }) ? b_20463 : a2_20462);
}
// function 80202
Value w2182(const Call& c) { (void)c;   const Value loose3_21288 = c.fn->held_()[0]; const Value S44_21271 = c.fn->held_()[1];  Value q2_21365 = c[0]; 
return Value((less(get(q2_21365, NM(452), SITE(22243)), Value(0.3), 1) && !truthy(f2176(q2_21365, S44_21271))));
}
// function 80209
Value w2187(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21370 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t34566 = G.OURS_289; (t34566 + ({ double t34565 = G.LANE_288; (t34565 * (num(l_21370->v) - 0.5)); })); }));
}
// arrows 80337
Value f2226(Value K2_21465, Value R6_21466, Value col_21467, Value at19_21468) { Globals& G = *now_; 
const Value t34654 = K2_21465; needObject(t34654); Value c2_21469 = get(t34654, NM(186), SITE(22300)); Value PX_21470 = get(t34654, NM(592), SITE(22301)); Value PY_21471 = get(t34654, NM(593), SITE(22302)); Value world_21472 = get(t34654, NM(500), SITE(22303)); Value css12_21473 = get(t34654, NM(555), SITE(22304)); Value smear_21474 = get(t34654, NM(645), SITE(22305)); Value H7_21475 = get(world_21472, NM(42), SITE(22306));
if (less(smear_21474, Value(6.0), 1)) {
return undefined;
}
for (Walk t34655(({ const Value t34656 = world_21472; ({ const Value t34657[] = {Value((num(get(R6_21466, NM(498), SITE(22307))) - 200.0)), add(get(R6_21466, NM(499), SITE(22308)), Value(60.0))}; invoke(t34656, NM(689), SITE(22309), t34657, uint32_t(2)); }); })); t34655.next();) { Value e_21476 = t34655.now();
{
if ((less(get(e_21476, NM(370), SITE(22310)), Value(0.0), 0) || !({ Value t34658 = get(e_21476, NM(428), SITE(22311)); less(t34658, get(e_21476, NM(123), SITE(22312)), 0); }))) {
continue;
}
for (Walk t34659(listed({Value(150.0), Value(100.0), Value(55.0)})); t34659.next();) { Value d_21477 = t34659.now();
{
double X_21478 = (num(get(e_21476, NM(103), SITE(22313))) - num(d_21477));
if (((X_21478 < (num(get(R6_21466, NM(498), SITE(22314))) - 8.0)) || less(Value(X_21478), add(get(R6_21466, NM(499), SITE(22315)), Value(2.0)), 1))) {
continue;
}
double z_21479 = ({ double t34661 = G.OURS_289; (t34661 + ({ double t34660 = G.LANE_288; (t34660 * (num(get(e_21476, NM(123), SITE(22316))) - 1.0)); })); }); Value p_21480 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at19_21468; undefined; });
(void)({ const Value t34662 = c2_21469; invoke(t34662, NM(119), SITE(22317), nullptr, uint32_t(0)); });
(void)({ const Value t34663 = p_21480; ({ const Value t34664[] = {Value(function(w2227, "", 2, {c2_21469, PX_21470, Value(X_21478), Value(z_21479), PY_21471, H7_21475}, 2))}; invoke(t34663, NM(21), SITE(22318), t34664, uint32_t(1)); }); });
(void)({ const Value t34665 = c2_21469; invoke(t34665, NM(277), SITE(22319), nullptr, uint32_t(0)); });
(void)({ const Value t34667 = ({ const Value t34666[] = {col_21467, Value((0.8 / (1.0 + (num(smear_21474) * 0.4))))}; call(css12_21473, undefined, t34666, uint32_t(2)); }); set(c2_21469, NM(27), t34667, SITE(22320)); t34667; });
(void)({ const Value t34668 = c2_21469; invoke(t34668, NM(204), SITE(22321), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// finely 80967
Value f2260(Value T6_21878, Value into2_21879, double W9_21880, double H7_21881) { Globals& G = *now_; 
Value row9_21882 = ({ const Value t35530[] = {Value((G.TX_2597 * 3.0))}; construct(global(NM(205), SITE(22601)), t35530, uint32_t(1)); }); double S44_21884 = 8.0; double C7_21885 = (std::ceil((W9_21880 / S44_21884)) + 1.0); Value at19_21886 = Value(array()); Value a2_21887 = ({ const Value t35531[] = {Value((C7_21885 * 3.0))}; construct(global(NM(205), SITE(22602)), t35531, uint32_t(1)); });
{ double k_21893 = 0.0;
for (; (k_21893 < C7_21885); (k_21893 = (k_21893 + 1.0))) {
(void)({ const Value t35533 = at19_21886; ({ const Value t35534[] = {({ double t35537 = ({ double t35536 = (G.TX_2597 - 1.0); Jmin(t35536, ({ double t35535 = (((k_21893 * S44_21884) + 0.5) / W9_21880); (t35535 * (G.TX_2597 - 1.0)); })); }); f2261(t35537, G.TX_2597); })}; invoke(t35533, NM(2), SITE(22603), t35534, uint32_t(1)); }); });
} }
{ double y_21894 = 0.0;
for (; (y_21894 < H7_21881); (y_21894 = (y_21894 + 1.0))) {
{
const Value t35541 = listOf(({ double t35540 = ({ double t35539 = ((y_21894 + 0.5) / H7_21881); (t35539 * (G.TY_2598 - 1.0)); }); f2261(t35540, G.TY_2598); })); Value i_21895 = element(t35541, 0.0); Value p_21896 = element(t35541, 1.0); Value q2_21897 = element(t35541, 2.0); Value r4_21898 = element(t35541, 3.0); Value s2_21899 = element(t35541, 4.0); double o0_21900 = (({ double t35542 = Jmax(0.0, (num(i_21895) - 1.0)); (t35542 * G.TX_2597); }) * 4.0); double o1_21901 = ((num(i_21895) * G.TX_2597) * 4.0); double o2_21902 = (({ Value t35543 = add(i_21895, Value(1.0)); (num(t35543) * G.TX_2597); }) * 4.0); double o3_21903 = (({ double t35545 = ({ double t35544 = (G.TY_2598 - 1.0); Jmin(t35544, num(add(i_21895, Value(2.0)))); }); (t35545 * G.TX_2597); }) * 4.0);
{ double x_21906 = 0.0; double n3_21907 = 0.0;
for (; ({ double t35547 = x_21906; (t35547 < G.TX_2597); }); (x_21906 = (x_21906 + 1.0))) {
{ double e_21908 = 0.0;
for (; (e_21908 < 3.0); (e_21908 = (e_21908 + 1.0)), (n3_21907 = (n3_21907 + 1.0))) {
{
double j_21909 = ({ double t35549 = (x_21906 * 4.0); (t35549 + e_21908); });
(void)({ double t35554 = n3_21907; ({ const double t35553 = ({ double t35552 = ({ double t35551 = ({ double t35550 = (num(p_21896) * num(element(T6_21878, (o0_21900 + j_21909)))); (t35550 + (num(q2_21897) * num(element(T6_21878, (o1_21901 + j_21909))))); }); (t35551 + (num(r4_21898) * num(element(T6_21878, (o2_21902 + j_21909))))); }); (t35552 + (num(s2_21899) * num(element(T6_21878, (o3_21903 + j_21909))))); }); put(row9_21882, Value(t35554), Value(t35553)); t35553; }); });
}
} }
} }
{ double k_21910 = 0.0;
for (; (k_21910 < C7_21885); (k_21910 = (k_21910 + 1.0))) {
{
const Value t35556 = listOf(element(at19_21886, k_21910)); Value i2_21911 = element(t35556, 0.0); Value p2_21912 = element(t35556, 1.0); Value q3_21913 = element(t35556, 2.0); Value r5_21914 = element(t35556, 3.0); Value s3_21915 = element(t35556, 4.0); double b0_21916 = (Jmax(0.0, (num(i2_21911) - 1.0)) * 3.0); double b1_21917 = (num(i2_21911) * 3.0); double b2_21918 = (b1_21917 + 3.0); double b3_21919 = (({ double t35557 = (G.TX_2597 - 1.0); Jmin(t35557, num(add(i2_21911, Value(2.0)))); }) * 3.0);
{ double e_21920 = 0.0;
for (; (e_21920 < 3.0); (e_21920 = (e_21920 + 1.0))) {
(void)({ double t35564 = ({ double t35562 = (k_21910 * 3.0); (t35562 + e_21920); }); ({ const double t35563 = ({ double t35561 = ({ double t35560 = ({ double t35559 = (num(p2_21912) * num(element(row9_21882, (b0_21916 + e_21920)))); (t35559 + (num(q3_21913) * num(element(row9_21882, (b1_21917 + e_21920))))); }); (t35560 + (num(r5_21914) * num(element(row9_21882, (b2_21918 + e_21920))))); }); (t35561 + (num(s3_21915) * num(element(row9_21882, (b3_21919 + e_21920))))); }); put(a2_21887, Value(t35564), Value(t35563)); t35563; }); });
} }
}
} }
double o_21904 = ((y_21894 * W9_21880) * 4.0); double g_21905 = double(i32(double(u32(Jimul((y_21894 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_21921 = 0.0; double x_21922 = 0.0;
for (; (x_21922 < W9_21880); (k_21921 = (k_21921 + 1.0))) {
{
Value R6_21923 = element(a2_21887, (k_21921 * 3.0)); Value G23_21924 = element(a2_21887, ((k_21921 * 3.0) + 1.0)); Value B14_21925 = element(a2_21887, ((k_21921 * 3.0) + 2.0));
double dR_21926 = (({ Value t35566 = element(a2_21887, ((k_21921 * 3.0) + 3.0)); (num(t35566) - num(R6_21923)); }) / S44_21884); double dG_21927 = (({ Value t35567 = element(a2_21887, ((k_21921 * 3.0) + 4.0)); (num(t35567) - num(G23_21924)); }) / S44_21884); double dB_21928 = (({ Value t35568 = element(a2_21887, ((k_21921 * 3.0) + 5.0)); (num(t35568) - num(B14_21925)); }) / S44_21884);
{ double n3_21929 = Jmin(S44_21884, (W9_21880 - x_21922));
for (; (n3_21929 > 0.0); (n3_21929 = (n3_21929 - 1.0)), (x_21922 = (x_21922 + 1.0)), (void)(o_21904 = (o_21904 + 4.0))) {
{
(void)({ double t35573 = o_21904; ({ const double t35572 = (num(({ Value t35571 = R6_21923; add(t35571, ({ Value t35570 = G.GRAIN_271; element(t35570, g_21905); })); })) - 0.5); put(into2_21879, Value(t35573), Value(t35572)); t35572; }); });
(void)({ double t35577 = (o_21904 + 1.0); ({ const double t35576 = (num(({ Value t35575 = G23_21924; add(t35575, ({ Value t35574 = G.GRAIN_271; element(t35574, double(i32((g_21905 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_21879, Value(t35577), Value(t35576)); t35576; }); });
(void)({ double t35581 = (o_21904 + 2.0); ({ const double t35580 = (num(({ Value t35579 = B14_21925; add(t35579, ({ Value t35578 = G.GRAIN_271; element(t35578, double(i32((g_21905 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_21879, Value(t35581), Value(t35580)); t35580; }); });
(void)({ const double t35582 = 255.0; put(into2_21879, Value((o_21904 + 3.0)), Value(t35582)); t35582; });
(void)(g_21905 = double(i32((g_21905 + 1.0)) & i32(8191.0)));
(void)(R6_21923 = add(R6_21923, Value(dR_21926)));
(void)(G23_21924 = add(G23_21924, Value(dG_21927)));
(void)(B14_21925 = add(B14_21925, Value(dB_21928)));
}
} }
}
} }
}
} }
return undefined;
}
// sideStreets 83399
Value f2337(Value za_22907, Value zb_22908, Value Ha_22909, Value Hb_22910, Box* near14_22277, Value box11_22126, Box* right2_22160, Box* c2_22125, Box* tone3_22226, Box* line10_22222, Box* L5_22183, Box* airy2_22224, Box* PX_22161, Box* PY_22162, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155, Box* frost_22216, Box* snowy7_22215, Box* white2_22177, Box* ground8_22219, Value st6_22128, Box* here3_22153) { Globals& G = *now_; 
for (Walk t38293(near14_22277->v); t38293.next();) { Value i_22911 = t38293.now();
{
if (!equal(get(i_22911, NM(83), SITE(24459)), TX(644))) {
continue;
}
Value p_22912 = f2335(get(i_22911, NM(103), SITE(24460)), za_22907, zb_22908, Ha_22909, Hb_22910, PX_22161, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155);
if (((({ double t38295 = ({ Value t38294 = element(element(p_22912, 1.0), 0.0); Jmax(num(t38294), num(element(element(p_22912, 2.0), 0.0))); }); less(Value(t38295), get(box11_22126, NM(7), SITE(24461)), 0); }) || less(Value(({ Value t38296 = element(element(p_22912, 0.0), 0.0); Jmin(num(t38296), num(element(element(p_22912, 3.0), 0.0))); })), right2_22160->v, 1)) || ({ Value t38297 = element(element(p_22912, 2.0), 1.0); less(t38297, element(element(p_22912, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t38298 = c2_22125->v; invoke(t38298, NM(119), SITE(24462), nullptr, uint32_t(0)); });
(void)({ const Value t38299 = c2_22125->v; ({ Arr* t38300 = array(1); spread(t38300, element(p_22912, 0.0)); const Value t38300r = invoke(t38299, NM(326), SITE(24463), t38300->a, uint32_t(t38300->n)); keep(t38300); t38300r; }); });
{ double e_22913 = 1.0;
for (; (e_22913 < 4.0); (e_22913 = (e_22913 + 1.0))) {
(void)({ const Value t38302 = c2_22125->v; ({ Arr* t38303 = array(1); spread(t38303, element(p_22912, e_22913)); const Value t38303r = invoke(t38302, NM(276), SITE(24464), t38303->a, uint32_t(t38303->n)); keep(t38303); t38303r; }); });
} }
(void)({ const Value t38304 = c2_22125->v; invoke(t38304, NM(277), SITE(24465), nullptr, uint32_t(0)); });
if (less(za_22907, Value(60.5), 1)) {
{
Value g_22914 = ({ const Value t38305 = c2_22125->v; ({ const Value t38306[] = {Value(0.0), Value(({ Value t38307 = element(element(p_22912, 0.0), 1.0); Jmin(num(t38307), num(element(element(p_22912, 1.0), 1.0))); })), Value(0.0), Value(({ Value t38308 = element(element(p_22912, 2.0), 1.0); Jmax(num(t38308), num(element(element(p_22912, 3.0), 1.0))); }))}; invoke(t38305, NM(301), SITE(24466), t38306, uint32_t(4)); }); });
(void)({ const Value t38309 = g_22914; ({ const Value t38310[] = {Value(0.0), ({ const Value t38311[] = {f2609(za_22907, f2334(frost_22216, L5_22183, snowy7_22215, white2_22177), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153)}; call(G.css2_2566, undefined, t38311, uint32_t(1)); })}; invoke(t38309, NM(45), SITE(24467), t38310, uint32_t(2)); }); });
(void)({ const Value t38312 = g_22914; ({ const Value t38313[] = {Value(1.0), ({ const Value t38314[] = {(less(zb_22908, Value(60.0), 1) ? f2609(zb_22908, f2334(frost_22216, L5_22183, snowy7_22215, white2_22177), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153) : f2334(frost_22216, L5_22183, snowy7_22215, white2_22177))}; call(G.css2_2566, undefined, t38314, uint32_t(1)); })}; invoke(t38312, NM(45), SITE(24468), t38313, uint32_t(2)); }); });
(void)({ const Value t38315 = g_22914; set(c2_22125->v, NM(27), t38315, SITE(24469)); t38315; });
}
} else {
(void)({ Value t38318 = c2_22125->v; ({ const Value t38317 = ({ const Value t38316[] = {f2334(frost_22216, L5_22183, snowy7_22215, white2_22177)}; call(G.css2_2566, undefined, t38316, uint32_t(1)); }); set(t38318, NM(27), t38317, SITE(24470)); t38317; }); });
}
(void)({ const Value t38319[] = {Value(function(w2338, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; call(G.plain2_1087, undefined, t38319, uint32_t(1)); });
(void)({ const Value t38320 = c2_22125->v; invoke(t38320, NM(119), SITE(24471), nullptr, uint32_t(0)); });
(void)({ const Value t38321 = c2_22125->v; ({ Arr* t38322 = array(1); spread(t38322, element(p_22912, 0.0)); const Value t38322r = invoke(t38321, NM(326), SITE(24472), t38322->a, uint32_t(t38322->n)); keep(t38322); t38322r; }); });
(void)({ const Value t38323 = c2_22125->v; ({ Arr* t38324 = array(1); spread(t38324, element(p_22912, 3.0)); const Value t38324r = invoke(t38323, NM(276), SITE(24473), t38324->a, uint32_t(t38324->n)); keep(t38324); t38324r; }); });
(void)({ const Value t38325 = c2_22125->v; ({ Arr* t38326 = array(1); spread(t38326, element(p_22912, 1.0)); const Value t38326r = invoke(t38325, NM(326), SITE(24474), t38326->a, uint32_t(t38326->n)); keep(t38326); t38326r; }); });
(void)({ const Value t38327 = c2_22125->v; ({ Arr* t38328 = array(1); spread(t38328, element(p_22912, 2.0)); const Value t38328r = invoke(t38327, NM(276), SITE(24475), t38328->a, uint32_t(t38328->n)); keep(t38328); t38328r; }); });
(void)({ Value t38332 = c2_22125->v; ({ const Value t38331 = ({ const Value t38329[] = {({ const Value t38330[] = {line10_22222->v, get(L5_22183->v, NM(104), SITE(24476)), Value(0.3)}; call(G.mixc3_2567, undefined, t38330, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2607(za_22907, st6_22128, here3_22153)))))}; call(G.css2_2566, undefined, t38329, uint32_t(2)); }); set(t38332, NM(289), t38331, SITE(24477)); t38331; }); });
(void)({ const double t38333 = 1.0; set(c2_22125->v, NM(290), Value(t38333), SITE(24478)); t38333; });
(void)({ const Value t38334 = c2_22125->v; invoke(t38334, NM(291), SITE(24479), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rested 84911
Value f2447(Value a2_23775, Value b_23776, Value side8_23777, Value world_22127, Box* land2_22143, Box* L5_22183, Box* white2_22177, Box* here3_22153, Box* bare6_22174, Box* autumn2_22173, Box* sunEl_22165, Box* doy_22172) { 
Value out11_23778 = Value(array());
Value no_23779 = ({ const Value t40640 = world_22127; Value t40639 = get(t40640, NM(1557), SITE(25750)); if (!truthy(t40639)) { t40639 = construct(global(NM(306), SITE(25752)), nullptr, uint32_t(0)); set(t40640, NM(1557), t40639, SITE(25751)); } t40639; });
for (Walk t40641(({ const Value t40643 = get(land2_22143->v, NM(271), SITE(25754)); ({ const Value t40644[] = {a2_23775, b_23776, side8_23777}; invoke(t40643, NM(1558), SITE(25755), t40644, uint32_t(3)); }); })); t40641.next();) { const Value t40642 = t40641.now(); needObject(t40642); Value q2_23780 = get(t40642, NM(806), SITE(25753));
if (truthy(q2_23780)) {
{
if (truthy(({ const bool t40647 = !truthy(get(q2_23780, NM(1121), SITE(25756))); t40647 ? Value(t40647) : ({ const Value t40645 = q2_23780; ({ const Value t40646[] = {made(SHAPE(473), {get(L5_22183->v, NM(65), SITE(25757)), white2_22177->v, here3_22153->v, Value((1.0 - num(bare6_22174->v))), autumn2_22173->v, sunEl_22165->v, doy_22172->v})}; invoke(t40645, NM(1121), SITE(25758), t40646, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t40648 = no_23779; ({ const Value t40649[] = {get(q2_23780, NM(495), SITE(25759))}; invoke(t40648, NM(115), SITE(25760), t40649, uint32_t(1)); }); });
(void)({ const Value t40650 = out11_23778; ({ const Value t40651[] = {q2_23780}; invoke(t40650, NM(2), SITE(25761), t40651, uint32_t(1)); }); });
}
} else {
{
if (less(get(no_23779, NM(111), SITE(25762)), Value(400.0), 1)) {
(void)({ const Value t40652 = no_23779; invoke(t40652, NM(530), SITE(25763), nullptr, uint32_t(0)); });
}
(void)({ const Value t40653 = no_23779; ({ const Value t40654[] = {get(q2_23780, NM(495), SITE(25764))}; invoke(t40653, NM(307), SITE(25765), t40654, uint32_t(1)); }); });
}
}
}
}
}
return out11_23778;
}
Value w2447(const Call& c) { (void)c; const Value world_22127 = c.fn->held_()[0]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f2447(c[0], c[1], c[2], world_22127, land2_22143, L5_22183, white2_22177, here3_22153, bare6_22174, autumn2_22173, sunEl_22165, doy_22172)); }
// function 85547
Value w2487(const Call& c) { (void)c;   const double X_24059 = num(c.fn->held_()[0]);  Value g_24062 = c[0]; 
return Value(((equal(get(g_24062, NM(83), SITE(26233)), TX(62)) && (X_24059 > (num(get(g_24062, NM(103), SITE(26234))) - 3.0))) && less(Value(X_24059), add(get(g_24062, NM(101), SITE(26235)), Value(3.0)), 0)));
}
// function 85626
Value w2496(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_24081 = c.fn->held_()[2]; Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22127 = c.fn->held_()[4]; Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_24080 = c.fn->held_()[11]; const double m3_24084 = num(c.fn->held_()[12]);  Value X_24107 = c[0]; Value i_24108 = c[1]; 
const Value t41546 = listOf(f2493(X_24107, PX_22161, zf_24081, PY_22162, world_22127, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155)); Value x_24109 = element(t41546, 0.0); Value y_24110 = element(t41546, 1.0);
(void)({ const Value t41547 = c2_22125->v; const Value t41548 = element(t41547, (truthy(i_24108) ? TX(257) : TX(258))); ({ const Value t41549[] = {x_24109, Value((num(y_24110) - (f2494(X_24107, g_24080, m3_24084) * 0.5)))}; call(t41548, t41547, t41549, uint32_t(2)); }); });
return undefined;
}
// function 86413
Value w2566(const Call& c) { Globals& G = *now_; (void)c;   Box* X_24542 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_24551 = c[0]; 
return Value(((((equal(get(i_24551, NM(83), SITE(27042)), TX(61)) || equal(get(i_24551, NM(83), SITE(27043)), TX(495))) && ({ Value t42761 = X_24542->v; less(t42761, Value((num(get(i_24551, NM(103), SITE(27044))) - 5.0)), 1); })) && ({ Value t42762 = X_24542->v; less(t42762, add(get(i_24551, NM(101), SITE(27045)), Value(5.0)), 0); })) || (equal(get(i_24551, NM(83), SITE(27046)), TX(54)) && ({ double t42764 = std::fabs(({ Value t42763 = X_24542->v; (num(t42763) - num(get(i_24551, NM(103), SITE(27047)))); })); less(Value(t42764), add(get(G.STOP_1480, NM(123), SITE(27048)), Value(8.0)), 0); }))));
}
// function 85369
Value w2684(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22260 = num(c.fn->held_()[2]); const Value A3_22266 = c.fn->held_()[3]; Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22127 = c.fn->held_()[5]; Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_22264 = c.fn->held_()[8]; const Value V5_22265 = c.fn->held_()[9]; Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_25123 = c[0]; Value k2_25124 = c[1]; 
return ({ const Value t43621 = c2_22125->v; const Value t43622 = element(t43621, (truthy(k2_25124) ? TX(257) : TX(258))); ({ Arr* t43623 = array(1); spread(t43623, f2681(i_25123, X0_22261, dX_22260, A3_22266, seaNow_22251, world_22127, PX_22161, PY_22162, P15_22264, V5_22265, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155)); const Value t43623r = call(t43622, t43621, t43623->a, uint32_t(t43623->n)); keep(t43623); t43623r; }); });
}
// flood2 86701
Value f2708(Value X_25239, Value z_25240, Value dir_25241, double E2_25242, Value reach9_25243, Value hi_25244, double gap3_25245, Box* dz_22138, Box* f3_22146, Box* PX_22161, Box* PY_22162, Value world_22127, Box* right2_22160, Value box11_22126, Value pools5_22414, Box* c2_22125, Box* yh_22158, Box* white2_22177, Box* L5_22183, Box* carX_22156, Box* RG_22139, Box* here3_22153, Value edge8_22361, Value A3_22266, Value back6_22362, Value N__22267, Box* bot_22159, Box* s2_22148, Box* H0_22155, Box* ra_22178, Box* rt_22180, Box* rb_22179, double M7_22263, Box* X0_22261, double dX_22260, Value P15_22264) { Globals& G = *now_; if (missing(hi_25244)) hi_25244 = Value(0.0); if (missing(gap3_25245)) gap3_25245 = 0.55; 
Value Z7_25246 = add(z_25240, dz_22138->v); double m3_25247 = (num(f3_22146->v) / num(Z7_25246)); Value x_25248 = f2588(X_25239, z_25240, carX_22156, s2_22148, f3_22146, dz_22138); double y_25249 = f2589(({ const Value t43703 = world_22127; ({ const Value t43704[] = {X_25239}; invoke(t43703, NM(42), SITE(27574), t43704, uint32_t(1)); }); }), z_25240, yh_22158, H0_22155, f3_22146, dz_22138);
if (((E2_25242 < 0.02) || (less(dir_25241, Value(0.0), 1) ? (less(x_25248, right2_22160->v, 1) || less(x_25248, Value(({ Value t43705 = get(box11_22126, NM(7), SITE(27575)); (num(t43705) - ((num(reach9_25243) * m3_25247) * 1.2)); })), 0)) : (less(x_25248, get(box11_22126, NM(7), SITE(27576)), 0) || less(x_25248, add(right2_22160->v, Value(((num(reach9_25243) * m3_25247) * 1.2))), 1))))) {
return undefined;
}
Value mid6_25250 = add(X_25239, Value(((num(dir_25241) * num(reach9_25243)) * 0.3))); Value had_25251 = ({ const Value t43706 = pools5_22414; ({ const Value t43707[] = {Value(function(w2709, "", 2, {mid6_25250, reach9_25243}, 2)), Value(0.0)}; invoke(t43706, NM(132), SITE(27577), t43707, uint32_t(2)); }); });
(void)({ const Value t43708 = pools5_22414; ({ const Value t43709[] = {listed({mid6_25250, reach9_25243, Value(E2_25242)})}; invoke(t43708, NM(2), SITE(27578), t43709, uint32_t(1)); }); });
Value dodge_25252 = call(G.dodges_2699, undefined, nullptr, uint32_t(0)); double top3_25253 = 5.0; double steps3_25254 = (truthy(({ const Value t43710 = dodge_25252; !truthy(t43710) ? t43710 : Value(!equal(get(c2_22125->v, NM(522), SITE(27579)), Value(true))); })) ? 0.0 : 3.0); Value near__25255 = f2633(X_25239, world_22127); double tall2_25256 = Jmax(0.8, ((y_25249 - num(yh_22158->v)) / m3_25247)); Value T7_25257 = ({ const Value t43711[] = {made(SHAPE(498), {Z7_25246, Value(tall2_25256), f3_22146->v, dir_25241, hi_25244, reach9_25243, Value(gap3_25245), listed({Value((num((less(near__25255, Value(90.0), 0) ? near__25255 : Value((num(z_25240) - 2.0)))) - num(z_25240))), Value((num(f2632(X_25239, world_22127)) - num(z_25240)))}), Value(((less(f2593(TX(1799), RG_22139, ra_22178, rt_22180, rb_22179), Value(0.4), 1) || less(white2_22177->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_25254), get(L5_22183->v, NM(863), SITE(27580)), Value(top3_25253)})}; call(G.patch2_7448, undefined, t43711, uint32_t(1)); });
if (!truthy(T7_25257)) {
return undefined;
}
Value k2_25258 = ({ const Value t43712[] = {Value(((E2_25242 / num(add(Value(1.0), had_25251))) / top3_25253))}; call(G.clamp4_264, undefined, t43712, uint32_t(1)); }); double up6_25259 = (({ double t43717 = f2589(({ const Value t43713 = world_22127; ({ const Value t43714[] = {add(X_25239, Value((num(dir_25241) * 25.0)))}; invoke(t43713, NM(42), SITE(27581), t43714, uint32_t(1)); }); }), z_25240, yh_22158, H0_22155, f3_22146, dz_22138); (t43717 - f2589(({ const Value t43715 = world_22127; ({ const Value t43716[] = {X_25239}; invoke(t43715, NM(42), SITE(27582), t43716, uint32_t(1)); }); }), z_25240, yh_22158, H0_22155, f3_22146, dz_22138)); }) / (25.0 * m3_25247)); double lean6_25260 = ((num(x_25248) - num(carX_22156->v)) / (tall2_25256 * m3_25247));

(void)({ const Value t43718 = c2_22125->v; invoke(t43718, NM(35), SITE(27583), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_22139->v, get(here3_22153->v, NM(650), SITE(27584))), NM(64), SITE(27585)))) {
{
(void)({ const Value t43719 = c2_22125->v; invoke(t43719, NM(119), SITE(27586), nullptr, uint32_t(0)); });
(void)f2678(A3_22266, undefined, M7_22263, PX_22161, X0_22261, dX_22260, PY_22162, P15_22264, c2_22125, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155);
(void)f2679(N__22267, undefined, M7_22263, c2_22125, PX_22161, X0_22261, dX_22260, PY_22162, P15_22264, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155);
(void)({ const Value t43720 = c2_22125->v; invoke(t43720, NM(121), SITE(27587), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_22125->v, NM(522), SITE(27588)), Value(true))) {
{
(void)({ const Value t43721 = TX(2065); set(c2_22125->v, NM(517), t43721, SITE(27589)); t43721; });
(void)({ Value t43723 = c2_22125->v; ({ const double t43722 = ((Jpow((1.0 + (num(k2_25258) * top3_25253)), (1.0 / steps3_25254)) - 1.0) / (Jpow((1.0 + top3_25253), (1.0 / steps3_25254)) - 1.0)); set(t43723, NM(30), Value(t43722), SITE(27590)); t43722; }); });
(void)f2710(c2_22125->v, dir_25241, up6_25259, lean6_25260, x_25248, y_25249);
{ double i_25278 = 0.0;
for (; (i_25278 < steps3_25254); (i_25278 = (i_25278 + 1.0))) {
(void)({ const Value t43725 = c2_22125->v; ({ const Value t43726[] = {get(T7_25257, NM(872), SITE(27591)), get(T7_25257, NM(321), SITE(27592)), get(T7_25257, NM(368), SITE(27593)), Value(({ Value t43727 = get(T7_25257, NM(322), SITE(27594)); (num(t43727) - num(get(T7_25257, NM(321), SITE(27595)))); })), Value(({ Value t43728 = get(T7_25257, NM(369), SITE(27596)); (num(t43728) - num(get(T7_25257, NM(368), SITE(27597)))); }))}; invoke(t43725, NM(47), SITE(27598), t43726, uint32_t(5)); }); });
} }
(void)({ const Value t43729 = c2_22125->v; invoke(t43729, NM(40), SITE(27599), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_25252)) {
{
(void)({ const Value t43730 = TX(2066); set(c2_22125->v, NM(517), t43730, SITE(27600)); t43730; });
(void)({ const Value t43731 = k2_25258; set(c2_22125->v, NM(30), t43731, SITE(27601)); t43731; });
(void)f2710(c2_22125->v, dir_25241, up6_25259, lean6_25260, x_25248, y_25249);
(void)({ const Value t43732 = c2_22125->v; ({ const Value t43733[] = {get(T7_25257, NM(872), SITE(27602)), get(T7_25257, NM(321), SITE(27603)), get(T7_25257, NM(368), SITE(27604)), Value(({ Value t43734 = get(T7_25257, NM(322), SITE(27605)); (num(t43734) - num(get(T7_25257, NM(321), SITE(27606)))); })), Value(({ Value t43735 = get(T7_25257, NM(369), SITE(27607)); (num(t43735) - num(get(T7_25257, NM(368), SITE(27608)))); }))}; invoke(t43732, NM(47), SITE(27609), t43733, uint32_t(5)); }); });
(void)({ const Value t43736 = c2_22125->v; invoke(t43736, NM(40), SITE(27610), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_22125->v, NM(1623), SITE(27611))) || !truthy(get(c2_22125->v, NM(548), SITE(27612))))) {
{
(void)({ const Value t43737 = c2_22125->v; invoke(t43737, NM(40), SITE(27613), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_25262 = ({ const Value t43738 = c2_22125->v; invoke(t43738, NM(548), SITE(27614), nullptr, uint32_t(0)); }); Value xs_25263 = ({ const Value t43739 = listed({get(T7_25257, NM(321), SITE(27615)), get(T7_25257, NM(322), SITE(27616))}); ({ const Value t43740[] = {Value(function(w2711, "", 1, {T7_25257, x_25248, dir_25241, Value(lean6_25260)}, 2))}; invoke(t43739, NM(206), SITE(27617), t43740, uint32_t(1)); }); }); Value ys_25264 = ({ const Value t43741 = listed({get(T7_25257, NM(321), SITE(27618)), get(T7_25257, NM(322), SITE(27619))}); ({ const Value t43742[] = {Value(function(w2713, "", 1, {T7_25257, Value(y_25249), Value(up6_25259)}, 2))}; invoke(t43741, NM(206), SITE(27620), t43742, uint32_t(1)); }); }); double x02_25265 = std::floor(num(({ double t43747 = ({ Value t43746 = get(M_2_25262, NM(60), SITE(27621)); (num(t43746) * ({ Value t43745 = get(box11_22126, NM(7), SITE(27622)); Jmax(num(t43745), num(({ const Value t43743 = global(NM(14), SITE(27623)); ({ Arr* t43744 = array(1); spread(t43744, xs_25263); const Value t43744r = invoke(t43743, NM(134), SITE(27624), t43744->a, uint32_t(t43744->n)); keep(t43744); t43744r; }); }))); })); }); add(Value(t43747), get(M_2_25262, NM(549), SITE(27625))); }))); double x2_25266 = std::ceil(num(({ double t43751 = ({ Value t43750 = get(M_2_25262, NM(60), SITE(27626)); (num(t43750) * Jmin(num(right2_22160->v), num(({ const Value t43748 = global(NM(14), SITE(27627)); ({ Arr* t43749 = array(1); spread(t43749, xs_25263); const Value t43749r = invoke(t43748, NM(130), SITE(27628), t43749->a, uint32_t(t43749->n)); keep(t43749); t43749r; }); })))); }); add(Value(t43751), get(M_2_25262, NM(549), SITE(27629))); }))); double y02_25267 = std::floor(num(({ double t43756 = ({ Value t43755 = get(M_2_25262, NM(550), SITE(27630)); (num(t43755) * ({ Value t43754 = get(box11_22126, NM(8), SITE(27631)); Jmax(num(t43754), num(({ const Value t43752 = global(NM(14), SITE(27632)); ({ Arr* t43753 = array(1); spread(t43753, ys_25264); const Value t43753r = invoke(t43752, NM(134), SITE(27633), t43753->a, uint32_t(t43753->n)); keep(t43753); t43753r; }); }))); })); }); add(Value(t43756), get(M_2_25262, NM(116), SITE(27634))); }))); double y2_25268 = std::ceil(num(({ double t43760 = ({ Value t43759 = get(M_2_25262, NM(550), SITE(27635)); (num(t43759) * Jmin(num(bot_22159->v), num(({ const Value t43757 = global(NM(14), SITE(27636)); ({ Arr* t43758 = array(1); spread(t43758, ys_25264); const Value t43758r = invoke(t43757, NM(130), SITE(27637), t43758->a, uint32_t(t43758->n)); keep(t43758); t43758r; }); })))); }); add(Value(t43760), get(M_2_25262, NM(116), SITE(27638))); }))); double w0_25269 = (x2_25266 - x02_25265); double h0_25270 = (y2_25268 - y02_25267);
if (((w0_25269 < 2.0) || (h0_25270 < 2.0))) {
{
(void)({ const Value t43761 = c2_22125->v; invoke(t43761, NM(40), SITE(27639), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t43762 = G.pool__2697; if (t43762.none()) { t43762 = ({ const Value t43763 = global(NM(5), SITE(27640)); ({ const Value t43764[] = {TX(19)}; invoke(t43763, NM(41), SITE(27641), t43764, uint32_t(1)); }); }); G.pool__2697 = t43762; } t43762; });
if ((less(get(G.pool__2697, NM(29), SITE(27642)), Value(w0_25269), 0) || less(get(G.pool__2697, NM(42), SITE(27643)), Value(h0_25270), 0))) {
{
(void)({ Value t43766 = G.pool__2697; ({ const double t43765 = Jmax(num(get(G.pool__2697, NM(29), SITE(27644))), w0_25269); set(t43766, NM(29), Value(t43765), SITE(27645)); t43765; }); });
(void)({ Value t43768 = G.pool__2697; ({ const double t43767 = Jmax(num(get(G.pool__2697, NM(42), SITE(27646))), h0_25270); set(t43768, NM(42), Value(t43767), SITE(27647)); t43767; }); });
}
}
Value p_25271 = ({ const Value t43769 = G.pool__2697; ({ const Value t43770[] = {TX(20)}; invoke(t43769, NM(43), SITE(27648), t43770, uint32_t(1)); }); });
(void)({ const Value t43771 = c2_22125->v; ({ const Value t43772[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t43771, NM(118), SITE(27649), t43772, uint32_t(6)); }); });
(void)({ const Value t43773 = TX(742); set(c2_22125->v, NM(517), t43773, SITE(27650)); t43773; });
double part__25272 = ((Jpow((1.0 + (num(k2_25258) * top3_25253)), (1.0 / steps3_25254)) - 1.0) / (Jpow((1.0 + top3_25253), (1.0 / steps3_25254)) - 1.0));
{ double i_25283 = 0.0;
for (; (i_25283 < steps3_25254); (i_25283 = (i_25283 + 1.0))) {
{
(void)({ const Value t43775 = p_25271; ({ const Value t43776[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t43775, NM(118), SITE(27651), t43776, uint32_t(6)); }); });
(void)({ const Value t43777 = TX(524); set(p_25271, NM(517), t43777, SITE(27652)); t43777; });
(void)({ const Value t43778 = p_25271; ({ const Value t43779[] = {get(c2_22125->v, NM(1623), SITE(27653)), Value(x02_25265), Value(y02_25267), Value(w0_25269), Value(h0_25270), Value(0.0), Value(0.0), Value(w0_25269), Value(h0_25270)}; invoke(t43778, NM(47), SITE(27654), t43779, uint32_t(9)); }); });
(void)({ const Value t43780 = TX(2067); set(p_25271, NM(517), t43780, SITE(27655)); t43780; });
(void)({ const Value t43781 = p_25271; ({ const Value t43782[] = {get(M_2_25262, NM(60), SITE(27656)), get(M_2_25262, NM(129), SITE(27657)), get(M_2_25262, NM(186), SITE(27658)), get(M_2_25262, NM(550), SITE(27659)), Value((num(get(M_2_25262, NM(549), SITE(27660))) - x02_25265)), Value((num(get(M_2_25262, NM(116), SITE(27661))) - y02_25267))}; invoke(t43781, NM(118), SITE(27662), t43782, uint32_t(6)); }); });
(void)f2710(p_25271, dir_25241, up6_25259, lean6_25260, x_25248, y_25249);
(void)({ const Value t43783 = p_25271; ({ const Value t43784[] = {get(T7_25257, NM(872), SITE(27663)), get(T7_25257, NM(321), SITE(27664)), get(T7_25257, NM(368), SITE(27665)), Value(({ Value t43785 = get(T7_25257, NM(322), SITE(27666)); (num(t43785) - num(get(T7_25257, NM(321), SITE(27667)))); })), Value(({ Value t43786 = get(T7_25257, NM(369), SITE(27668)); (num(t43786) - num(get(T7_25257, NM(368), SITE(27669)))); }))}; invoke(t43783, NM(47), SITE(27670), t43784, uint32_t(5)); }); });
(void)({ const Value t43787 = TX(2068); set(p_25271, NM(517), t43787, SITE(27671)); t43787; });
(void)({ const Value t43788 = TX(200); set(p_25271, NM(27), t43788, SITE(27672)); t43788; });
(void)({ const Value t43789 = p_25271; ({ const Value t43790[] = {add(get(T7_25257, NM(321), SITE(27673)), Value(2.0)), add(get(T7_25257, NM(368), SITE(27674)), Value(2.0)), Value((({ Value t43791 = get(T7_25257, NM(322), SITE(27675)); (num(t43791) - num(get(T7_25257, NM(321), SITE(27676)))); }) - 4.0)), Value((({ Value t43792 = get(T7_25257, NM(369), SITE(27677)); (num(t43792) - num(get(T7_25257, NM(368), SITE(27678)))); }) - 4.0))}; invoke(t43789, NM(46), SITE(27679), t43790, uint32_t(4)); }); });
(void)({ const double t43793 = part__25272; set(c2_22125->v, NM(30), Value(t43793), SITE(27680)); t43793; });
(void)({ const Value t43794 = c2_22125->v; ({ const Value t43795[] = {G.pool__2697, Value(0.0), Value(0.0), Value(w0_25269), Value(h0_25270), Value(x02_25265), Value(y02_25267), Value(w0_25269), Value(h0_25270)}; invoke(t43794, NM(47), SITE(27681), t43795, uint32_t(9)); }); });
}
} }
(void)({ const Value t43796 = c2_22125->v; invoke(t43796, NM(40), SITE(27682), nullptr, uint32_t(0)); });
return undefined;
}
// free4 86849
Value f2728(double l2_25383, double t_25384, Value r4_25385, double b2_25386, Value ax2_25340, double ay2_25341) { Globals& G = *now_; 
return ({ const Value t44084[] = {Value(((({ double t44085 = ((l2_25383 - num(ax2_25340)) - 4.0); Jmax(Jmax(Jmax(t44085, ((num(ax2_25340) - 4.0) - num(r4_25385))), ((t_25384 - ay2_25341) + 1.0)), ((ay2_25341 - 8.0) - b2_25386)); }) - 0.5) / 6.0))}; call(G.clamp4_264, undefined, t44084, uint32_t(1)); });
}
// key7 86854
double f2731(Value q2_25391) { 
return ({ double t44090 = (Jround(num(get(q2_25391, NM(103), SITE(27942)))) * 10.0); (t44090 + std::floor(num(get(q2_25391, NM(126), SITE(27943))))); });
}
// function 88002
Value w2746(const Call& c) { (void)c;     Value p_25459 = c[0]; 
return element(p_25459, 0.0);
}
// chimney2 90109
Value f2780(Value K2_25635, Value x_25636, Value y_25637, double w_25638, double h4_25639, Value o_25640) { Globals& G = *now_; 
const Value t44604 = K2_25635; needObject(t44604); Value c2_25641 = get(t44604, NM(186), SITE(28292)); Value L5_25642 = get(t44604, NM(207), SITE(28293)); Value css12_25643 = get(t44604, NM(555), SITE(28294)); Value mixc18_25644 = get(t44604, NM(556), SITE(28295)); Value l_25646 = ({ Value t44605 = G.PROFILE_2865; element(t44605, get(o_25640, NM(83), SITE(28296))); }); Value z_25647 = get(o_25640, NM(493), SITE(28297)); Value face7_25648 = get(o_25640, NM(169), SITE(28298)); Value glowK_25650 = get(o_25640, NM(524), SITE(28299)); Value Q6_25653 = ({ const Value t44606 = l_25646; ({ const Value t44607[] = {Value(function(w2785, "", 2, {x_25636, Value(w_25638), y_25637, Value(h4_25639), o_25640}, 2))}; invoke(t44606, NM(16), SITE(28300), t44607, uint32_t(1)); }); });

(void)({ const Value t44608 = c2_25641; invoke(t44608, NM(35), SITE(28301), nullptr, uint32_t(0)); });
(void)f2786(c2_25641, Q6_25653, o_25640, y_25637);
(void)({ const Value t44610 = ({ const Value t44609[] = {f2783(face7_25648, mixc18_25644, L5_25642, glowK_25650, K2_25635, z_25647)}; call(css12_25643, undefined, t44609, uint32_t(1)); }); set(c2_25641, NM(27), t44610, SITE(28302)); t44610; });
(void)({ const Value t44611 = c2_25641; invoke(t44611, NM(204), SITE(28303), nullptr, uint32_t(0)); });
(void)({ const Value t44612 = c2_25641; invoke(t44612, NM(121), SITE(28304), nullptr, uint32_t(0)); });
Value X0_25655 = element(element(Q6_25653, 0.0), 0.0); double W9_25656 = (num(element(({ const Value t44613 = Q6_25653; ({ const Value t44614[] = {Value((-1.0))}; invoke(t44613, NM(81), SITE(28305), t44614, uint32_t(1)); }); }), 0.0)) - num(X0_25655)); double foot8_25657 = (equal(get(o_25640, NM(83), SITE(28306)), TX(2081)) ? 0.48 : 0.44);
(void)({ const Value t44616 = ({ const Value t44615[] = {f2783(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc18_25644, L5_25642, glowK_25650, K2_25635, z_25647)}; call(css12_25643, undefined, t44615, uint32_t(1)); }); set(c2_25641, NM(27), t44616, SITE(28307)); t44616; });
(void)({ const Value t44617 = c2_25641; invoke(t44617, NM(119), SITE(28308), nullptr, uint32_t(0)); });
(void)({ const Value t44618 = c2_25641; ({ const Value t44619[] = {X0_25655, add(y_25637, Value(6.0))}; invoke(t44618, NM(326), SITE(28309), t44619, uint32_t(2)); }); });
(void)({ const Value t44620 = c2_25641; ({ const Value t44621[] = {X0_25655, Value((num(y_25637) - ((h4_25639 * foot8_25657) * 0.9)))}; invoke(t44620, NM(276), SITE(28310), t44621, uint32_t(2)); }); });
double n3_25658 = 14.0;
{ double i_25671 = 0.0;
for (; (i_25671 <= n3_25658); (i_25671 = (i_25671 + 1.0))) {
(void)({ const Value t44623 = c2_25641; ({ const Value t44624[] = {add(X0_25655, Value(((W9_25656 * i_25671) / n3_25658))), Value((num(y_25637) - (h4_25639 * ((foot8_25657 - 0.03) + (0.07 * num(({ const Value t44625[] = {get(o_25640, NM(492), SITE(28311)), Value((60.0 + i_25671))}; call(G.hash_268, undefined, t44625, uint32_t(2)); })))))))}; invoke(t44623, NM(276), SITE(28312), t44624, uint32_t(2)); }); });
} }
(void)({ const Value t44626 = c2_25641; ({ const Value t44627[] = {add(X0_25655, Value(W9_25656)), add(y_25637, Value(6.0))}; invoke(t44626, NM(276), SITE(28313), t44627, uint32_t(2)); }); });
(void)({ const Value t44628 = c2_25641; invoke(t44628, NM(204), SITE(28314), nullptr, uint32_t(0)); });
(void)({ const Value t44629 = c2_25641; invoke(t44629, NM(119), SITE(28315), nullptr, uint32_t(0)); });
{ double i_25672 = 0.0;
for (; (i_25672 < 4.0); (i_25672 = (i_25672 + 1.0))) {
{
double b_25673 = (foot8_25657 * ({ double t44631 = (0.2 + (0.2 * i_25672)); (t44631 + (0.06 * num(f2781((70.0 + i_25672), o_25640)))); }));
(void)({ const Value t44632 = c2_25641; ({ const Value t44633[] = {X0_25655, Value((num(y_25637) - (h4_25639 * b_25673)))}; invoke(t44632, NM(326), SITE(28316), t44633, uint32_t(2)); }); });
{ double e_25674 = 1.0;
for (; (e_25674 <= 9.0); (e_25674 = (e_25674 + 1.0))) {
(void)({ const Value t44635 = c2_25641; ({ const Value t44636[] = {add(X0_25655, Value(((W9_25656 * e_25674) / 9.0))), Value((num(y_25637) - (h4_25639 * (b_25673 + (0.016 * (num(({ const Value t44637[] = {get(o_25640, NM(492), SITE(28317)), Value((80.0 + i_25672)), Value(e_25674)}; call(G.hash_268, undefined, t44637, uint32_t(3)); })) - 0.5))))))}; invoke(t44635, NM(276), SITE(28318), t44636, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t44639 = ({ const Value t44638[] = {f2783(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc18_25644, L5_25642, glowK_25650, K2_25635, z_25647), Value(0.55)}; call(css12_25643, undefined, t44638, uint32_t(2)); }); set(c2_25641, NM(289), t44639, SITE(28319)); t44639; });
(void)({ const double t44640 = Jmax(0.7, (h4_25639 * 0.016)); set(c2_25641, NM(290), Value(t44640), SITE(28320)); t44640; });
(void)({ const Value t44641 = c2_25641; invoke(t44641, NM(291), SITE(28321), nullptr, uint32_t(0)); });
(void)({ const Value t44642 = c2_25641; invoke(t44642, NM(119), SITE(28322), nullptr, uint32_t(0)); });
{ double i_25675 = 0.0;
for (; (i_25675 < 3.0); (i_25675 = (i_25675 + 1.0))) {
(void)({ const Value t44644 = c2_25641; ({ const Value t44645[] = {X0_25655, Value((num(y_25637) - (h4_25639 * ({ double t44646 = (0.6 + (0.13 * i_25675)); (t44646 + (0.05 * num(f2781((90.0 + i_25675), o_25640)))); })))), Value(W9_25656), Value(Jmax(0.6, (h4_25639 * 0.018)))}; invoke(t44644, NM(120), SITE(28323), t44645, uint32_t(4)); }); });
} }
(void)({ const Value t44647 = c2_25641; ({ const Value t44648[] = {X0_25655, Value((num(y_25637) - (h4_25639 * 1.02))), Value(W9_25656), Value((h4_25639 * 0.075))}; invoke(t44647, NM(120), SITE(28324), t44648, uint32_t(4)); }); });
(void)({ const Value t44650 = ({ const Value t44649[] = {f2783(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc18_25644, L5_25642, glowK_25650, K2_25635, z_25647), Value(0.5)}; call(css12_25643, undefined, t44649, uint32_t(2)); }); set(c2_25641, NM(27), t44650, SITE(28325)); t44650; });
(void)({ const Value t44651 = c2_25641; invoke(t44651, NM(204), SITE(28326), nullptr, uint32_t(0)); });
Value shade10_25659 = f2783(({ const Value t44652[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face7_25648, Value(0.18)}; call(mixc18_25644, undefined, t44652, uint32_t(3)); }), mixc18_25644, L5_25642, glowK_25650, K2_25635, z_25647); double hard_25660 = ({ double t44654 = ({ double t44653 = (0.24 + (0.66 * num(get(L5_25642, NM(575), SITE(28327))))); (t44653 * (0.3 + (0.7 * num(get(L5_25642, NM(576), SITE(28328)))))); }); double t44655 = (0.7 * num(glowK_25650)); Jmax(Jmax(t44654, t44655), (0.5 * num(get(L5_25642, NM(576), SITE(28329))))); });
(void)({ const Value t44656[] = {Value((-num(get(o_25640, NM(575), SITE(28330))))), Value(function(w2788, "", 2, {c2_25641, x_25636, Value(w_25638), y_25637, Value(h4_25639), Value(foot8_25657), css12_25643, shade10_25659, Value(hard_25660), o_25640}, 2))}; call(G.halves_1154, undefined, t44656, uint32_t(2)); });
(void)({ const Value t44657[] = {Value((-num(get(o_25640, NM(575), SITE(28331))))), Value(function(w2789, "", 2, {c2_25641, Value(w_25638), x_25636, y_25637, Value(h4_25639), Value(foot8_25657), css12_25643, shade10_25659, Value(hard_25660), o_25640}, 2))}; call(G.halves_1154, undefined, t44657, uint32_t(2)); });
(void)({ const Value t44658 = c2_25641; invoke(t44658, NM(119), SITE(28332), nullptr, uint32_t(0)); });
{ double i_25688 = 0.0;
for (; (i_25688 < 7.0); (i_25688 = (i_25688 + 1.0))) {
{
double a2_25689 = ((-1.0) + ((2.0 * num(({ double t44660 = i_25688; add(Value(t44660), f2781((190.0 + i_25688), o_25640)); }))) / 7.0)); Value xx_25690 = add(x_25636, Value(((a2_25689 * w_25638) * 0.5))); double y02_25691 = (num(y_25637) - ((h4_25639 * foot8_25657) * (1.0 - (0.5 * std::fabs(a2_25689)))));
(void)({ const Value t44661 = c2_25641; ({ const Value t44662[] = {xx_25690, Value(y02_25691)}; invoke(t44661, NM(326), SITE(28333), t44662, uint32_t(2)); }); });
(void)({ const Value t44663 = c2_25641; ({ const Value t44664[] = {add(xx_25690, Value(((a2_25689 * w_25638) * 0.09))), Value((y02_25691 + (h4_25639 * 0.14)))}; invoke(t44663, NM(276), SITE(28334), t44664, uint32_t(2)); }); });
(void)({ const Value t44665 = c2_25641; ({ const Value t44666[] = {add(add(xx_25690, Value(((a2_25689 * w_25638) * 0.2))), Value(2.0)), Value((y02_25691 + (h4_25639 * 0.34)))}; invoke(t44665, NM(276), SITE(28335), t44666, uint32_t(2)); }); });
(void)({ const Value t44667 = c2_25641; ({ const Value t44668[] = {add(xx_25690, Value(((a2_25689 * w_25638) * 0.1))), Value((y02_25691 + (h4_25639 * 0.2)))}; invoke(t44667, NM(276), SITE(28336), t44668, uint32_t(2)); }); });
(void)({ const Value t44669 = c2_25641; invoke(t44669, NM(277), SITE(28337), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44671 = ({ const Value t44670[] = {shade10_25659, Value((0.42 * hard_25660))}; call(css12_25643, undefined, t44670, uint32_t(2)); }); set(c2_25641, NM(27), t44671, SITE(28338)); t44671; });
(void)({ const Value t44672 = c2_25641; invoke(t44672, NM(204), SITE(28339), nullptr, uint32_t(0)); });
if (truthy(({ const bool t44673 = less(get(K2_25635, NM(613), SITE(28340)), Value(0.15), 1); t44673 ? Value(t44673) : get(o_25640, NM(561), SITE(28341)); }))) {
{
(void)({ const Value t44674 = c2_25641; invoke(t44674, NM(119), SITE(28342), nullptr, uint32_t(0)); });
{ double i_25692 = 0.0;
for (; (i_25692 < 9.0); (i_25692 = (i_25692 + 1.0))) {
{
Value xx_25693 = add(X0_25655, Value(((W9_25656 * num(({ double t44676 = i_25692; add(Value(t44676), f2781((210.0 + i_25692), o_25640)); }))) / 9.0)));
(void)({ const Value t44677 = c2_25641; ({ const Value t44678[] = {xx_25693, Value((num(y_25637) - (h4_25639 * (foot8_25657 * num(f2781((220.0 + i_25692), o_25640)))))), Value((W9_25656 * 0.09)), Value(1.0)}; invoke(t44677, NM(120), SITE(28343), t44678, uint32_t(4)); }); });
}
} }
(void)({ const Value t44679 = c2_25641; ({ const Value t44680[] = {X0_25655, Value((num(y_25637) - (h4_25639 * 1.02))), Value(W9_25656), Value((h4_25639 * 0.05))}; invoke(t44679, NM(120), SITE(28344), t44680, uint32_t(4)); }); });
(void)({ const Value t44683 = ({ const Value t44681[] = {({ const Value t44682[] = {get(L5_25642, NM(104), SITE(28345)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L5_25642, NM(576), SITE(28346))))))}; call(mixc18_25644, undefined, t44682, uint32_t(3)); }), Value(0.85)}; call(css12_25643, undefined, t44681, uint32_t(2)); }); set(c2_25641, NM(27), t44683, SITE(28347)); t44683; });
(void)({ const Value t44684 = c2_25641; invoke(t44684, NM(204), SITE(28348), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44685 = c2_25641; invoke(t44685, NM(40), SITE(28349), nullptr, uint32_t(0)); });
(void)f2786(c2_25641, Q6_25653, o_25640, y_25637);
(void)({ const Value t44690 = ({ const Value t44686[] = {({ const Value t44687[] = {get(K2_25635, NM(49), SITE(28350)), get(L5_25642, NM(579), SITE(28351)), Value(((num(({ const Value t44688 = K2_25635; ({ const Value t44689[] = {z_25647}; invoke(t44688, NM(589), SITE(28352), t44689, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc18_25644, undefined, t44687, uint32_t(3)); }), Value(0.7)}; call(css12_25643, undefined, t44686, uint32_t(2)); }); set(c2_25641, NM(289), t44690, SITE(28353)); t44690; });
(void)({ const double t44691 = 0.9; set(c2_25641, NM(290), Value(t44691), SITE(28354)); t44691; });
(void)({ const Value t44692 = c2_25641; invoke(t44692, NM(291), SITE(28355), nullptr, uint32_t(0)); });
return undefined;
}
// haze2 90110
Value f2782(Value q2_25662, Value mixc18_25644, Value L5_25642, Value K2_25635, Value z_25647) { Globals& G = *now_; 
return ({ const Value t44694[] = {q2_25662, get(L5_25642, NM(579), SITE(28357)), Value(({ double t44698 = (num(({ const Value t44695 = K2_25635; ({ const Value t44696[] = {z_25647}; invoke(t44695, NM(589), SITE(28358), t44696, uint32_t(1)); }); })) * 0.8); (t44698 + (0.1 * num(({ const Value t44697[] = {z_25647, Value(1500.0), Value(9000.0)}; call(G.ease_267, undefined, t44697, uint32_t(3)); })))); }))}; call(mixc18_25644, undefined, t44694, uint32_t(3)); });
}
// function 90294
Value w2798(const Call& c) { (void)c;     Value q2_25804 = c[0]; 
return Value((truthy(get(q2_25804, NM(1497), SITE(28549))) ? 1.0 : 0.0));
}
// rail 97213
Value f2973(Value K2_27011) { Globals& G = *now_; 
double z_27012 = 98.0; double m3_27014 = ({ Value t47509 = get(K2_27011, NM(116), SITE(30009)); (num(t47509) / num(add(Value(z_27012), get(K2_27011, NM(587), SITE(30010))))); }); Value xl_27015 = ({ const Value t47510 = K2_27011; ({ const Value t47511[] = {get(K2_27011, NM(103), SITE(30011)), Value(z_27012)}; invoke(t47510, NM(592), SITE(30012), t47511, uint32_t(2)); }); }); double Xa_27016 = ({ Value t47512 = get(K2_27011, NM(103), SITE(30013)); (num(t47512) - (((num(xl_27015) - num(get(get(K2_27011, NM(476), SITE(30014)), NM(7), SITE(30015)))) + 20.0) / m3_27014)); }); Value Xb_27017 = ({ Value t47513 = get(K2_27011, NM(103), SITE(30016)); add(t47513, Value(((num(add(get(K2_27011, NM(595), SITE(30017)), Value(20.0))) - num(xl_27015)) / m3_27014))); });
Value t_27018 = ({ const Value t47514 = get(K2_27011, NM(450), SITE(30018)); ({ const Value t47515[] = {Value(function(w2975, "", 1, {Value(Xa_27016), Xb_27017}, 2))}; invoke(t47514, NM(208), SITE(30019), t47515, uint32_t(1)); }); });
if ((!truthy(t_27018) || !truthy(f2974((num(({ Value t47516 = get(t_27018, NM(103), SITE(30020)); add(t47516, get(t_27018, NM(101), SITE(30021))); })) / 2.0), K2_27011)))) {
return undefined;
}
double a2_27019 = Jmax(Xa_27016, num(add(get(t_27018, NM(103), SITE(30022)), Value(260.0)))); double b_27020 = Jmin(num(Xb_27017), (num(get(t_27018, NM(101), SITE(30023))) - 260.0));
if ((b_27020 <= a2_27019)) {
return undefined;
}
Value hid_27021 = Value(function(w2976, "hid", 1, {K2_27011}, 2)); Value P15_27023 = f477(K2_27011, made(SHAPE(88), {({ const Value t47517 = K2_27011; ({ const Value t47518[] = {get(K2_27011, NM(103), SITE(30024)), Value(z_27012)}; invoke(t47517, NM(592), SITE(30025), t47518, uint32_t(2)); }); }), ({ const Value t47519 = K2_27011; ({ const Value t47520[] = {({ const Value t47521 = get(K2_27011, NM(500), SITE(30026)); ({ const Value t47522[] = {get(K2_27011, NM(103), SITE(30027))}; invoke(t47521, NM(42), SITE(30028), t47522, uint32_t(1)); }); }), Value(z_27012)}; invoke(t47519, NM(593), SITE(30029), t47520, uint32_t(2)); }); }), Value(m3_27014), ({ const Value t47523[] = {K2_27011, Value(z_27012)}; call(G.near23_2768, undefined, t47523, uint32_t(2)); }), ({ const Value t47524 = K2_27011; ({ const Value t47525[] = {get(K2_27011, NM(49), SITE(30030)), Value(0.5)}; invoke(t47524, NM(555), SITE(30031), t47525, uint32_t(2)); }); }), Value(function(w2979, "r", 0, {}, 2))}), undefined); Value q2_27024 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_27021; undefined; });
double n3_27026 = std::ceil(((b_27020 - a2_27019) / 10.0)); Value l_27027 = ({ const Value t47526[] = {Value(n3_27026), Value(function(w2981, "", 1, {Value(a2_27019), Value(b_27020)}, 2))}; call(G.ring2_3041, undefined, t47526, uint32_t(2)); });
{ double X_27037 = (std::ceil((a2_27019 / 32.0)) * 32.0);
for (; (X_27037 < b_27020); (void)(X_27037 = (X_27037 + 32.0))) {
(void)({ const Value t47528 = P15_27023; ({ const Value t47529[] = {listed({listed({Value((({ double t47530 = X_27037; (t47530 - num(get(K2_27011, NM(103), SITE(30032)))); }) - 0.55)), Value((f2980(Value(X_27037), K2_27011) - 2.0))}), listed({Value((({ double t47531 = X_27037; (t47531 - num(get(K2_27011, NM(103), SITE(30033)))); }) - 0.55)), Value((({ double t47532 = f2980(Value(X_27037), K2_27011); (t47532 + f2978(Value(X_27037), K2_27011)); }) - 1.2))}), listed({Value((({ double t47533 = X_27037; (t47533 - num(get(K2_27011, NM(103), SITE(30034)))); }) + 0.55)), Value((({ double t47534 = f2980(Value(X_27037), K2_27011); (t47534 + f2978(Value(X_27037), K2_27011)); }) - 1.2))}), listed({Value((({ double t47535 = X_27037; (t47535 - num(get(K2_27011, NM(103), SITE(30035)))); }) + 0.55)), Value((f2980(Value(X_27037), K2_27011) - 2.0))})}), q2_27024}; invoke(t47528, NM(562), SITE(30036), t47529, uint32_t(2)); }); });
} }
(void)({ const Value t47536 = P15_27023; ({ const Value t47537[] = {({ Arr* t47538 = array(2); spread(t47538, ({ const Value t47539 = l_27027; ({ const Value t47540[] = {Value(function(w2982, "", 1, {K2_27011}, 2))}; invoke(t47539, NM(16), SITE(30037), t47540, uint32_t(1)); }); })); spread(t47538, ({ const Value t47543 = ({ const Value t47542 = ({ const Value t47541 = l_27027; invoke(t47541, NM(74), SITE(30038), nullptr, uint32_t(0)); }); invoke(t47542, NM(59), SITE(30039), nullptr, uint32_t(0)); }); ({ const Value t47544[] = {Value(function(w2983, "", 1, {K2_27011}, 2))}; invoke(t47543, NM(16), SITE(30040), t47544, uint32_t(1)); }); })); Value{t47538}; }), q2_27024}; invoke(t47536, NM(562), SITE(30041), t47537, uint32_t(2)); }); });
for (Walk t47545(listed({listed({add(get(t_27018, NM(103), SITE(30042)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_27018, NM(101), SITE(30043))) - 260.0)), Value((-1.0))})})); t47545.next();) { const Value t47546 = listOf(t47545.now()); Value X_27040 = element(t47546, 0.0); Value d_27041 = element(t47546, 1.0);
if ((less(X_27040, Value((Xa_27016 - 30.0)), 1) && less(X_27040, add(Xb_27017, Value(30.0)), 0))) {
{
double x_27042 = ({ double t47547 = (num(X_27040) - num(get(K2_27011, NM(103), SITE(30044)))); (t47547 + (less(d_27041, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_27043 = f2980(X_27040, K2_27011);
(void)({ const Value t47548 = P15_27023; ({ const Value t47549[] = {Value(x_27042), Value((y_27043 - 2.0)), Value(18.0), Value((f2978(X_27040, K2_27011) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t47548, NM(476), SITE(30045), t47549, uint32_t(5)); }); });
(void)({ const Value t47550 = P15_27023; ({ const Value t47551[] = {Value((x_27042 - 1.0)), Value(((y_27043 + f2978(X_27040, K2_27011)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t47550, NM(476), SITE(30046), t47551, uint32_t(5)); }); });
(void)({ const Value t47552 = P15_27023; ({ const Value t47553[] = {listed({listed({listed({Value((x_27042 + 1.0)), Value(((y_27043 + f2978(X_27040, K2_27011)) - 1.6))}), listed({Value((x_27042 + 1.0)), Value(((y_27043 + f2978(X_27040, K2_27011)) + 2.8))})}), listed({listed({Value((x_27042 + 17.0)), Value(((y_27043 + f2978(X_27040, K2_27011)) - 1.6))}), listed({Value((x_27042 + 17.0)), Value(((y_27043 + f2978(X_27040, K2_27011)) + 2.8))})})}), get(P15_27023, NM(190), SITE(30047)), Value(1.2)}; invoke(t47552, NM(210), SITE(30048), t47553, uint32_t(3)); }); });
(void)({ const Value t47554 = P15_27023; ({ const Value t47555[] = {Value((x_27042 + 1.4)), Value((y_27043 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(519), {Value(0.8)})}; invoke(t47554, NM(569), SITE(30049), t47555, uint32_t(10)); }); });
}
}
}
double c2_27028 = (num(({ Value t47556 = get(t_27018, NM(103), SITE(30050)); add(t47556, get(t_27018, NM(101), SITE(30051))); })) / 2.0); double way4_27029 = (({ Value t47557 = get(t_27018, NM(101), SITE(30052)); (num(t47557) - num(get(t_27018, NM(103), SITE(30053)))); }) + 500.0);
for (Walk t47558(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t47558.next();) { const Value t47559 = listOf(t47558.now()); Value dir_27044 = element(t47559, 0.0); Value ph_27045 = element(t47559, 1.0);
{
Value X_27046 = add(Value(c2_27028), ({ const Value t47560[] = {K2_27011, Value(way4_27029), Value(14.0), ph_27045, dir_27044}; call(G.run3_1163, undefined, t47560, uint32_t(5)); }));
if (((less(X_27046, Value((a2_27019 - 30.0)), 0) || less(X_27046, Value((b_27020 + 30.0)), 1)) || ({ double t47562 = std::fabs((num(X_27046) - c2_27028)); (t47562 > ((({ Value t47561 = get(t_27018, NM(101), SITE(30054)); (num(t47561) - num(get(t_27018, NM(103), SITE(30055)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_27047 = 0.0;
for (; (e_27047 < 4.0); (e_27047 = (e_27047 + 1.0))) {
{
double x_27048 = ({ double t47564 = (num(X_27046) - num(get(K2_27011, NM(103), SITE(30056)))); (t47564 + ((e_27047 - 1.5) * 9.6)); }); double y_27049 = (({ double t47565 = f2980(X_27046, K2_27011); (t47565 + f2978(X_27046, K2_27011)); }) - 0.9); double w_27050 = 9.2;
(void)({ const Value t47566 = P15_27023; ({ const Value t47567[] = {listed({listed({Value((x_27048 - (w_27050 / 2.0))), Value(y_27049)}), listed({Value(((x_27048 - (w_27050 / 2.0)) - ((less(dir_27044, Value(0.0), 0) && !truthy(e_27047)) ? 1.6 : 0.0))), Value((y_27049 + 1.6))}), listed({Value((x_27048 - (w_27050 / 2.0))), Value((y_27049 + 3.7))}), listed({Value((x_27048 + (w_27050 / 2.0))), Value((y_27049 + 3.7))}), listed({Value(((x_27048 + (w_27050 / 2.0)) + ((less(dir_27044, Value(0.0), 1) && (e_27047 == 3.0)) ? 1.6 : 0.0))), Value((y_27049 + 1.6))}), listed({Value((x_27048 + (w_27050 / 2.0))), Value(y_27049)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t47566, NM(562), SITE(30057), t47567, uint32_t(2)); }); });
(void)({ const Value t47568 = P15_27023; ({ const Value t47569[] = {Value(((x_27048 - (w_27050 / 2.0)) + 0.5)), Value((y_27049 + 1.7)), Value((w_27050 - 1.0)), Value(1.3), ({ const Value t47570 = K2_27011; ({ const Value t47571[] = {({ const Value t47572 = K2_27011; ({ const Value t47573[] = {({ const Value t47574 = get(K2_27011, NM(207), SITE(30058)); ({ const Value t47575[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t47574, NM(193), SITE(30059), t47575, uint32_t(1)); }); }), G.WARM4_1157, Value((0.85 * num(({ const Value t47576 = get(K2_27011, NM(207), SITE(30060)); ({ const Value t47577[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t47576, NM(220), SITE(30061), t47577, uint32_t(4)); }); }))))}; invoke(t47572, NM(556), SITE(30062), t47573, uint32_t(3)); }); })}; invoke(t47570, NM(555), SITE(30063), t47571, uint32_t(1)); }); }), Value(false)}; invoke(t47568, NM(476), SITE(30064), t47569, uint32_t(6)); }); });
(void)({ const Value t47578 = P15_27023; ({ const Value t47579[] = {Value((x_27048 - (w_27050 / 2.0))), Value((y_27049 + 0.7)), Value(w_27050), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t47578, NM(476), SITE(30065), t47579, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// g 97219
double f2980(Value X_27035, Value K2_27011) { 
return ({ Value t47589 = ({ const Value t47585 = get(K2_27011, NM(500), SITE(30080)); ({ const Value t47586[] = {X_27035}; invoke(t47585, NM(42), SITE(30081), t47586, uint32_t(1)); }); }); (num(t47589) - num(({ const Value t47587 = get(K2_27011, NM(500), SITE(30082)); ({ const Value t47588[] = {get(K2_27011, NM(103), SITE(30083))}; invoke(t47587, NM(42), SITE(30084), t47588, uint32_t(1)); }); }))); });
}
// rider5 97890
Value f2984(Value P15_27051, double roll6_27052, Value o_27053, Value tint4_27054, Value load_27055) { 

(void)f2985(M_PI, ({ const Value t47593[] = {get(o_27053, NM(258), SITE(30087))}; call(tint4_27054, undefined, t47593, uint32_t(1)); }), roll6_27052, P15_27051, tint4_27054);
(void)({ Value t47595; t47595 = ({ const Value t47596 = load_27055; if (t47596.none()) goto L47594; ({ const Value t47597[] = {P15_27051}; call(t47596, undefined, t47597, uint32_t(1)); }); }); L47594: t47595; });
(void)({ const Value t47598 = P15_27051; ({ const Value t47599[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t47600[] = {get(o_27053, NM(460), SITE(30088))}; call(tint4_27054, undefined, t47600, uint32_t(1)); })}; invoke(t47598, NM(562), SITE(30089), t47599, uint32_t(2)); }); });
(void)f2985(0.0, ({ const Value t47601[] = {get(o_27053, NM(258), SITE(30090))}; call(tint4_27054, undefined, t47601, uint32_t(1)); }), roll6_27052, P15_27051, tint4_27054);
(void)({ const Value t47602 = P15_27051; ({ const Value t47603[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t47604[] = {get(o_27053, NM(460), SITE(30091))}; call(tint4_27054, undefined, t47604, uint32_t(1)); }), Value((0.09 * num(get(P15_27051, NM(302), SITE(30092)))))}; invoke(t47602, NM(210), SITE(30093), t47603, uint32_t(3)); }); });
(void)({ const Value t47605 = P15_27051; ({ const Value t47606[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t47607[] = {get(o_27053, NM(284), SITE(30094))}; call(tint4_27054, undefined, t47607, uint32_t(1)); })}; invoke(t47605, NM(349), SITE(30095), t47606, uint32_t(4)); }); });
(void)({ const Value t47608 = P15_27051; ({ const Value t47609[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t47610[] = {({ const Value t47611 = get(o_27053, NM(283), SITE(30096)); truthy(t47611) ? t47611 : TX(2162); })}; call(tint4_27054, undefined, t47610, uint32_t(1)); }), Value(false)}; invoke(t47608, NM(562), SITE(30097), t47609, uint32_t(3)); }); });
return undefined;
}
// bicycle 98199
Value f3005(Value K2_27232, double X_27233, Value z_27234, double dir_27235, double roll6_27236, Value load_27237, Value i_27238) { Globals& G = *now_; 
(void)({ const Value t47985 = K2_27232; ({ const Value t47986[] = {made(SHAPE(521), {TX(2164), Value(X_27233), Value(dir_27235), Value(4.0), Value(1.8), ({ Value t47987 = listed({TX(2005), TX(2165), TX(2166)}); element(t47987, Jmod(num(i_27238), 3.0)); }), Value(roll6_27236), Value(1.0), Value(true)}), z_27234, get(get(K2_27232, NM(500), SITE(30297)), NM(42), SITE(30298))}; invoke(t47985, NM(1601), SITE(30299), t47986, uint32_t(3)); }); });
Value P15_27239 = ({ const Value t47988[] = {K2_27232, Value(X_27233), z_27234, get(K2_27232, NM(190), SITE(30300)), Value(dir_27235)}; call(G.spot_3103, undefined, t47988, uint32_t(5)); }); Value o_27240 = ({ const Value t47989 = K2_27232; ({ const Value t47990[] = {Value(((num(i_27238) * 7.0) + 3.0))}; invoke(t47989, NM(631), SITE(30301), t47990, uint32_t(1)); }); }); Value tint4_27241 = Value(function(w3006, "tint4", 1, {K2_27232}, 2));
(void)({ Value t47993 = ({ Obj* t47991 = object(2); copyInto(t47991, o_27240); t47991->put(NM(283), TX(2162)); Value{t47991}; }); f2984(P15_27239, roll6_27236, t47993, tint4_27241, ({ const Value t47992 = load_27237; !truthy(t47992) ? t47992 : Value(function(w3007, "", 1, {K2_27232, load_27237}, 2)); })); });
return undefined;
}
// function 99793
Value w3047(const Call& c) { (void)c;   const Value c2_27484 = c.fn->held_()[0]; const Value x_27503 = c.fn->held_()[1]; const double m3_27504 = num(c.fn->held_()[2]); const Value PY_27496 = c.fn->held_()[3]; const Value base11_27505 = c.fn->held_()[4]; const double z_27499 = num(c.fn->held_()[5]);  const Value t48680 = listOf(c[0]); Value a2_27514 = element(t48680, 0.0); Value h4_27515 = element(t48680, 1.0); Value i_27516 = c[1]; 
return ({ const Value t48681 = c2_27484; const Value t48682 = element(t48681, (truthy(i_27516) ? TX(257) : TX(258))); ({ const Value t48683[] = {add(x_27503, Value(((num(a2_27514) * 1000.0) * m3_27504))), ({ const Value t48684[] = {add(base11_27505, Value(((num(h4_27515) - 1000.0) * 1.12))), Value(z_27499)}; call(PY_27496, undefined, t48684, uint32_t(2)); })}; call(t48682, t48681, t48683, uint32_t(2)); }); });
}
// dress3 103129
Value f3157(Value K2_28394, Value o_28395, Value z_28396, Value H7_28397) { Globals& G = *now_; 
if (!truthy(({ const Value t50391 = G.DRESSED_3255; ({ const Value t50392[] = {get(o_28395, NM(152), SITE(31754))}; invoke(t50391, NM(84), SITE(31755), t50392, uint32_t(1)); }); }))) {
return undefined;
}
Value x_28398 = ({ const Value t50393 = K2_28394; ({ const Value t50394[] = {get(o_28395, NM(103), SITE(31756)), z_28396}; invoke(t50393, NM(592), SITE(31757), t50394, uint32_t(2)); }); }); double m3_28399 = ({ Value t50395 = get(K2_28394, NM(116), SITE(31758)); (num(t50395) / num(add(z_28396, get(K2_28394, NM(587), SITE(31759))))); }); Value y_28400 = ({ const Value t50396 = K2_28394; ({ const Value t50397[] = {({ const Value t50398[] = {get(o_28395, NM(103), SITE(31760))}; call(H7_28397, undefined, t50398, uint32_t(1)); }), z_28396}; invoke(t50396, NM(593), SITE(31761), t50397, uint32_t(2)); }); }); const Value t50399 = K2_28394; needObject(t50399); Value c2_28401 = get(t50399, NM(186), SITE(31762)); Value L5_28402 = get(t50399, NM(207), SITE(31763)); Value time_28403 = get(t50399, NM(502), SITE(31764));
if (((less(x_28398, Value((num(get(get(K2_28394, NM(476), SITE(31765)), NM(7), SITE(31766))) - (9.0 * m3_28399))), 0) || less(x_28398, add(get(K2_28394, NM(595), SITE(31767)), Value((9.0 * m3_28399))), 1)) || (m3_28399 < 4.0))) {
return undefined;
}
double id_28404 = std::fabs(num(({ const Value t50400 = get(o_28395, NM(80), SITE(31768)); !t50400.none() ? t50400 : Value(Jround(num(get(o_28395, NM(103), SITE(31769))))); })));
(void)({ const Value t50401 = c2_28401; invoke(t50401, NM(35), SITE(31770), nullptr, uint32_t(0)); });
(void)({ const Value t50402 = c2_28401; ({ const Value t50403[] = {x_28398, y_28400}; invoke(t50402, NM(187), SITE(31771), t50403, uint32_t(2)); }); });
(void)({ const Value t50404 = c2_28401; ({ const Value t50405[] = {Value((-std::atan((({ Value t50408 = ({ const Value t50406[] = {add(get(o_28395, NM(103), SITE(31772)), Value(1.0))}; call(H7_28397, undefined, t50406, uint32_t(1)); }); (num(t50408) - num(({ const Value t50407[] = {Value((num(get(o_28395, NM(103), SITE(31773))) - 1.0))}; call(H7_28397, undefined, t50407, uint32_t(1)); }))); }) / 2.0))))}; invoke(t50404, NM(279), SITE(31774), t50405, uint32_t(1)); }); });
Value ink2_28406 = ({ const Value t50409 = K2_28394; ({ const Value t50410[] = {get(K2_28394, NM(49), SITE(31775)), Value(0.85)}; invoke(t50409, NM(555), SITE(31776), t50410, uint32_t(2)); }); }); Value P15_28407 = ({ const Value t50411[] = {K2_28394, Value(0.0), Value(0.0), Value(m3_28399), ink2_28406, get(o_28395, NM(370), SITE(31777))}; call(G.pen5_3186, undefined, t50411, uint32_t(6)); }); Value on14_28409 = (truthy(get(o_28395, NM(442), SITE(31779))) ? Value(0.0) : get(L5_28402, NM(65), SITE(31778))); Value n12_28410 = ({ Value t50413 = G.NEON3_3181; element(t50413, ({ Value t50412 = G.COLS3_3182; element(t50412, double(i32((num(f3158(1.0, id_28404)) * 7.0)) | i32(0.0))); })); }); Value n22_28411 = ({ Value t50415 = G.NEON3_3181; element(t50415, ({ Value t50414 = G.COLS3_3182; element(t50414, double(i32((num(f3158(2.0, id_28404)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t50416 = 0.9; set(c2_28401, NM(290), Value(t50416), SITE(31780)); t50416; });

if ((equal(get(o_28395, NM(152), SITE(31781)), TX(2190)) || equal(get(o_28395, NM(152), SITE(31782)), TX(2191)))) {
{
Value A3_28419 = (equal(get(o_28395, NM(152), SITE(31783)), TX(2191)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f3158(3.0, id_28404), Value(0.8), 0) && less(on14_28409, Value(0.15), 1))) {
{
(void)({ double t50418 = (({ Value t50417 = element(A3_28419, 1.0); (num(t50417) - num(element(A3_28419, 0.0))); }) * 0.7); f3160(t50418, n22_28411, (0.7 * num(on14_28409)), c2_28401, K2_28394, m3_28399); });
(void)({ const Value t50419[] = {K2_28394, P15_28407, listed({listed({listed({element(A3_28419, 0.0), element(A3_28419, 2.0)}), listed({element(A3_28419, 1.0), element(A3_28419, 2.0)})})}), n12_28410, Value(1.2), on14_28409}; call(G.tube6_3188, undefined, t50419, uint32_t(6)); });
(void)({ const Value t50420[] = {K2_28394, P15_28407, listed({listed({listed({element(A3_28419, 0.0), element(A3_28419, 3.0)}), listed({element(A3_28419, 1.0), element(A3_28419, 3.0)})})}), n22_28411, Value(1.2), on14_28409}; call(G.tube6_3188, undefined, t50420, uint32_t(6)); });
}
}
if (less(on14_28409, Value(0.15), 1)) {
{ double e_28420 = 0.0;
for (; (e_28420 < 7.0); (e_28420 = (e_28420 + 1.0))) {
{
(void)({ const Value t50427 = ({ const Value t50422 = K2_28394; ({ const Value t50423[] = {({ Value t50426 = G.NEON3_3181; element(t50426, ({ Value t50425 = G.COLS3_3182; element(t50425, Jmod(({ double t50424 = e_28420; (t50424 + std::floor((num(time_28403) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on14_28409)))}; invoke(t50422, NM(555), SITE(31784), t50423, uint32_t(2)); }); }); set(c2_28401, NM(27), t50427, SITE(31785)); t50427; });
(void)({ const Value t50428 = c2_28401; ({ const Value t50429[] = {Value((num(({ const Value t50430 = P15_28407; ({ const Value t50431[] = {({ const Value t50432[] = {element(A3_28419, 0.0), element(A3_28419, 1.0), Value((e_28420 / 6.0))}; call(G.mix3_265, undefined, t50432, uint32_t(3)); })}; invoke(t50430, NM(477), SITE(31786), t50431, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t50433 = P15_28407; ({ const Value t50434[] = {add(element(A3_28419, 2.0), Value(0.1))}; invoke(t50433, NM(560), SITE(31787), t50434, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t50428, NM(46), SITE(31788), t50429, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_28395, NM(152), SITE(31789)), TX(2190))) {
{
(void)({ const Value t50435 = P15_28407; ({ const Value t50436[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t50437 = K2_28394; ({ const Value t50438[] = {({ const Value t50439 = K2_28394; ({ const Value t50440[] = {({ const Value t50441 = L5_28402; ({ const Value t50442[] = {n12_28410}; invoke(t50441, NM(193), SITE(31790), t50442, uint32_t(1)); }); }), G.BLACK12_3178, Value(0.25)}; invoke(t50439, NM(556), SITE(31791), t50440, uint32_t(3)); }); }), Value(0.9)}; invoke(t50437, NM(555), SITE(31792), t50438, uint32_t(2)); }); })}; invoke(t50435, NM(747), SITE(31793), t50436, uint32_t(3)); }); });
if (less(f3158(4.0, id_28404), Value(0.45), 0)) {
{
for (Walk t50443(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t50443.next();) { const Value t50444 = listOf(t50443.now()); Value a2_28421 = element(t50444, 0.0); Value w_28422 = element(t50444, 1.0); Value h4_28423 = element(t50444, 2.0); Value q2_28424 = element(t50444, 3.0);
(void)({ const Value t50445 = P15_28407; ({ const Value t50446[] = {a2_28421, Value(2.34), w_28422, h4_28423, f3159(q2_28424, MISSING, K2_28394)}; invoke(t50445, NM(476), SITE(31794), t50446, uint32_t(5)); }); });
}
(void)({ const Value t50447 = P15_28407; ({ const Value t50448[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t50447, NM(210), SITE(31795), t50448, uint32_t(1)); }); });
}
} else {
if ((less(f3158(5.0, id_28404), Value(0.16), 0) && !truthy(get(o_28395, NM(442), SITE(31796))))) {
for (Walk t50449(listed({Value((-1.6)), Value((-0.7))})); t50449.next();) { Value a2_28425 = t50449.now();
{
(void)({ const Value t50450 = P15_28407; ({ const Value t50451[] = {listed({listed({Value((num(a2_28425) - 0.2)), Value(2.34)}), listed({Value((num(a2_28425) - 0.16)), Value(2.8)}), listed({add(a2_28425, Value(0.16)), Value(2.8)}), listed({add(a2_28425, Value(0.2)), Value(2.34)})}), f3159((less(a2_28425, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K2_28394)}; invoke(t50450, NM(562), SITE(31797), t50451, uint32_t(2)); }); });
(void)({ const Value t50452 = P15_28407; ({ const Value t50453[] = {a2_28425, Value(2.95), Value(0.12), f3159(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28394)}; invoke(t50452, NM(349), SITE(31798), t50453, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_28395, NM(152), SITE(31799)), TX(2192))) {
{
(void)({ const Value t50454 = P15_28407; ({ const Value t50455[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f3159(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K2_28394), Value(Jmax(1.2, (0.1 * m3_28399)))}; invoke(t50454, NM(210), SITE(31800), t50455, uint32_t(3)); }); });
(void)({ const Value t50456 = P15_28407; ({ const Value t50457[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f3159(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K2_28394)}; invoke(t50456, NM(476), SITE(31801), t50457, uint32_t(5)); }); });
if ((less(f3158(1.0, id_28404), Value(0.4), 0) && !truthy(get(o_28395, NM(172), SITE(31802))))) {
{
(void)({ const Value t50458 = P15_28407; ({ const Value t50459[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f3159(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K2_28394), Value(Jmax(2.0, (0.2 * m3_28399)))}; invoke(t50458, NM(210), SITE(31803), t50459, uint32_t(3)); }); });
(void)({ const Value t50460 = P15_28407; ({ const Value t50461[] = {Value((-2.82)), Value(2.02), Value(0.12), f3159(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28394)}; invoke(t50460, NM(349), SITE(31804), t50461, uint32_t(4)); }); });
(void)({ const Value t50462 = P15_28407; ({ const Value t50463[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f3159(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28394), Value(Jmax(1.2, (0.09 * m3_28399)))}; invoke(t50462, NM(210), SITE(31805), t50463, uint32_t(3)); }); });
}
}
if (less(f3158(2.0, id_28404), Value(0.45), 0)) {
{ double e_28426 = 0.0;
for (; (e_28426 < 3.0); (e_28426 = (e_28426 + 1.0))) {
(void)({ const Value t50465 = P15_28407; ({ const Value t50466[] = {Value(((-2.3) + (e_28426 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t50467[] = {Value(id_28404), Value(e_28426)}; call(G.hash_268, undefined, t50467, uint32_t(2)); }))))), f3159(({ Value t50468 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t50468, e_28426); }), MISSING, K2_28394)}; invoke(t50465, NM(476), SITE(31806), t50466, uint32_t(5)); }); });
} }
}
if (less(on14_28409, Value(0.15), 1)) {
{
(void)({ const Value t50469[] = {K2_28394, P15_28407, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n12_28410, Value(1.2), on14_28409}; call(G.tube6_3188, undefined, t50469, uint32_t(6)); });
(void)({ const Value t50472 = ({ const Value t50470 = K2_28394; ({ const Value t50471[] = {G.WARM15_3177, Value((0.2 * num(on14_28409)))}; invoke(t50470, NM(555), SITE(31807), t50471, uint32_t(2)); }); }); set(c2_28401, NM(27), t50472, SITE(31808)); t50472; });
(void)({ const Value t50473 = c2_28401; ({ const Value t50474[] = {Value(({ Value t50479 = ({ const Value t50475 = P15_28407; ({ const Value t50476[] = {Value((-2.5))}; invoke(t50475, NM(477), SITE(31809), t50476, uint32_t(1)); }); }); Jmin(num(t50479), num(({ const Value t50477 = P15_28407; ({ const Value t50478[] = {Value((-0.6))}; invoke(t50477, NM(477), SITE(31810), t50478, uint32_t(1)); }); }))); })), ({ const Value t50480 = P15_28407; ({ const Value t50481[] = {Value(2.05)}; invoke(t50480, NM(560), SITE(31811), t50481, uint32_t(1)); }); }), Value((1.9 * m3_28399)), Value(m3_28399)}; invoke(t50473, NM(46), SITE(31812), t50474, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_28395, NM(152), SITE(31813)), TX(175))) {
{
Value A3_28427 = (equal(get(o_28395, NM(148), SITE(31815)), TX(307)) ? null : (equal(get(o_28395, NM(148), SITE(31814)), TX(2193)) ? listed({Value((-1.84)), Value(0.54), Value(1.86)}) : listed({Value((-1.52)), Value(0.86), Value(1.74)})));
if (truthy(A3_28427)) {
{ double e_28428 = 0.0;
for (; (e_28428 < 9.0); (e_28428 = (e_28428 + 1.0))) {
(void)({ const Value t50483 = P15_28407; ({ const Value t50484[] = {({ Value t50487 = element(A3_28427, 0.0); add(t50487, Value((({ double t50486 = (e_28428 + 0.5); (t50486 * ({ Value t50485 = element(A3_28427, 1.0); (num(t50485) - num(element(A3_28427, 0.0))); })); }) / 9.0))); }), element(A3_28427, 2.0), Value(((0.5 * ({ Value t50488 = element(A3_28427, 1.0); (num(t50488) - num(element(A3_28427, 0.0))); })) / 9.0)), f3159(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K2_28394), Value(false)}; invoke(t50483, NM(349), SITE(31816), t50484, uint32_t(5)); }); });
} }
}
if (truthy(({ const bool t50489 = less(on14_28409, Value(0.15), 1); !t50489 ? Value(t50489) : A3_28427; }))) {
{
(void)({ const Value t50490[] = {K2_28394, P15_28407, listed({listed({listed({element(A3_28427, 0.0), add(element(A3_28427, 2.0), Value(0.16))}), listed({element(A3_28427, 1.0), add(element(A3_28427, 2.0), Value(0.16))})})}), n12_28410, Value(1.2), on14_28409}; call(G.tube6_3188, undefined, t50490, uint32_t(6)); });
(void)f3160(2.2, n22_28411, (0.6 * num(on14_28409)), c2_28401, K2_28394, m3_28399);
}
}
}
} else {
if (equal(get(o_28395, NM(152), SITE(31817)), TX(2194))) {
{
Value q1_28429 = ({ Value t50491 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t50491, double(i32((num(f3158(1.0, id_28404)) * 4.0)) | i32(0.0))); });
(void)({ const Value t50492 = P15_28407; ({ const Value t50493[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f3159(q1_28429, 0.15, K2_28394), Value(Jmax(1.2, (0.13 * m3_28399)))}; invoke(t50492, NM(210), SITE(31818), t50493, uint32_t(3)); }); });
{ double e_28430 = 0.0;
for (; (e_28430 < 5.0); (e_28430 = (e_28430 + 1.0))) {
{
double a2_28431 = ((-3.6) + (e_28430 * 1.2));
(void)({ const Value t50495 = P15_28407; ({ const Value t50496[] = {listed({listed({Value((a2_28431 - 0.34)), Value(1.78)}), listed({Value(a2_28431), Value(2.16)}), listed({Value((a2_28431 + 0.34)), Value(1.78)}), listed({Value(a2_28431), Value(1.4)})}), f3159(({ Value t50497 = G.FRUIT3_3248; element(t50497, Jmod((id_28404 + e_28430), 5.0)); }), 0.15, K2_28394), Value(false)}; invoke(t50495, NM(562), SITE(31819), t50496, uint32_t(3)); }); });
if ((m3_28399 > 8.0)) {
(void)({ const Value t50498 = P15_28407; ({ const Value t50499[] = {Value(a2_28431), Value(1.78), Value(0.1), f3159(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K2_28394), Value(false)}; invoke(t50498, NM(349), SITE(31820), t50499, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t50500 = P15_28407; ({ const Value t50501[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f3159(q1_28429, 0.15, K2_28394)}; invoke(t50500, NM(476), SITE(31821), t50501, uint32_t(5)); }); });
if (less(on14_28409, Value(0.15), 1)) {
{ double e_28432 = 0.0;
for (; (e_28432 < 5.0); (e_28432 = (e_28432 + 1.0))) {
{
(void)({ const Value t50506 = ({ const Value t50503 = K2_28394; ({ const Value t50504[] = {({ Value t50505 = listed({get(G.NEON3_3181, NM(1111), SITE(31822)), get(G.NEON3_3181, NM(24), SITE(31823)), get(G.NEON3_3181, NM(97), SITE(31824))}); element(t50505, Jmod(e_28432, 3.0)); }), on14_28409}; invoke(t50503, NM(555), SITE(31825), t50504, uint32_t(2)); }); }); set(c2_28401, NM(27), t50506, SITE(31826)); t50506; });
(void)({ const Value t50507 = c2_28401; ({ const Value t50508[] = {Value((num(({ const Value t50509 = P15_28407; ({ const Value t50510[] = {Value((2.4 + (e_28432 * 0.26)))}; invoke(t50509, NM(477), SITE(31827), t50510, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t50511 = P15_28407; ({ const Value t50512[] = {Value(3.02)}; invoke(t50511, NM(560), SITE(31828), t50512, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t50507, NM(46), SITE(31829), t50508, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_28395, NM(172), SITE(31830))) && !truthy(get(o_28395, NM(442), SITE(31831))))) {
{
Value k_28433 = f3158(6.0, id_28404); Value l_28434 = (truthy(get(o_28395, NM(1690), SITE(31832))) ? null : ({ const Value t50513[] = {Value(id_28404)}; call(G.loadOf_391, undefined, t50513, uint32_t(1)); }));
if (equal(l_28434, TX(93))) {
{
(void)({ const Value t50514 = P15_28407; ({ const Value t50515[] = {Value((-0.44)), Value(1.46), Value(0.13), f3159(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K2_28394), Value(true)}; invoke(t50514, NM(349), SITE(31833), t50515, uint32_t(5)); }); });
(void)({ const Value t50516 = P15_28407; ({ const Value t50517[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f3159((less(f3158(7.0, id_28404), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K2_28394)}; invoke(t50516, NM(562), SITE(31834), t50517, uint32_t(2)); }); });
(void)({ const Value t50518 = P15_28407; ({ const Value t50519[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f3159(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K2_28394)}; invoke(t50518, NM(562), SITE(31835), t50519, uint32_t(2)); }); });
(void)({ const Value t50520 = P15_28407; ({ const Value t50521[] = {Value(0.34), Value(1.24), Value(0.11), f3159(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K2_28394), Value(true)}; invoke(t50520, NM(349), SITE(31836), t50521, uint32_t(5)); }); });
(void)({ const Value t50522 = P15_28407; ({ const Value t50523[] = {Value((-0.2)), Value(1.3), Value(0.1), f3159(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K2_28394), Value(true)}; invoke(t50522, NM(349), SITE(31837), t50523, uint32_t(5)); }); });
}
} else {
if (equal(l_28434, TX(71))) {
for (Walk t50524(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t50524.next();) { const Value t50525 = listOf(t50524.now()); Value a2_28435 = element(t50525, 0.0); Value b_28436 = element(t50525, 1.0); Value w_28437 = element(t50525, 2.0); Value h4_28438 = element(t50525, 3.0); Value q2_28439 = element(t50525, 4.0);
{
(void)({ const Value t50526 = P15_28407; ({ const Value t50527[] = {a2_28435, b_28436, w_28437, h4_28438, f3159(q2_28439, MISSING, K2_28394)}; invoke(t50526, NM(476), SITE(31838), t50527, uint32_t(5)); }); });
(void)({ const Value t50528 = P15_28407; ({ const Value t50529[] = {listed({listed({listed({add(a2_28435, Value((num(w_28437) / 2.0))), b_28436}), listed({add(a2_28435, Value((num(w_28437) / 2.0))), add(b_28436, h4_28438)})})}), ({ const Value t50530 = K2_28394; ({ const Value t50531[] = {G.BLACK12_3178, Value(0.4)}; invoke(t50530, NM(555), SITE(31839), t50531, uint32_t(2)); }); }), Value(0.7)}; invoke(t50528, NM(210), SITE(31840), t50529, uint32_t(3)); }); });
}
}
} else {
if (equal(l_28434, TX(77))) {
{
(void)({ const Value t50532 = P15_28407; ({ const Value t50533[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f3159(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K2_28394)}; invoke(t50532, NM(476), SITE(31841), t50533, uint32_t(5)); }); });
(void)({ const Value t50534 = P15_28407; ({ const Value t50535[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t50536 = K2_28394; ({ const Value t50537[] = {G.BLACK12_3178, Value(0.5)}; invoke(t50536, NM(555), SITE(31842), t50537, uint32_t(2)); }); }), Value(0.8)}; invoke(t50534, NM(210), SITE(31843), t50535, uint32_t(3)); }); });
}
} else {
if (equal(l_28434, TX(81))) {
{
(void)({ const Value t50538 = P15_28407; ({ const Value t50539[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f3159(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K2_28394)}; invoke(t50538, NM(476), SITE(31844), t50539, uint32_t(5)); }); });
(void)({ const Value t50540 = P15_28407; ({ const Value t50541[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f3159(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K2_28394)}; invoke(t50540, NM(747), SITE(31845), t50541, uint32_t(2)); }); });
(void)({ const Value t50542 = P15_28407; ({ const Value t50543[] = {({ const Value t50544 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t50545[] = {Value(function(w3161, "", 1, {}, 2))}; invoke(t50544, NM(16), SITE(31846), t50545, uint32_t(1)); }); }), f3159(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K2_28394), Value(1.0)}; invoke(t50542, NM(210), SITE(31847), t50543, uint32_t(3)); }); });
}
} else {
if (equal(l_28434, TX(87))) {
{
Value l2_28442 = Value(array());
{ double e_28444 = 0.0;
for (; (e_28444 < 15.0); (e_28444 = (e_28444 + 1.0))) {
{
const Value t50547 = listOf(f3162(e_28444, id_28404, time_28403)); Value a2_28445 = element(t50547, 0.0); Value b_28446 = element(t50547, 1.0);
(void)({ const Value t50548 = l2_28442; ({ const Value t50549[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_28445, Value((num(b_28446) - 0.16))})})}; invoke(t50548, NM(2), SITE(31848), t50549, uint32_t(1)); }); });
}
} }
(void)({ const Value t50550 = P15_28407; ({ const Value t50551[] = {l2_28442, ink2_28406, Value(0.5)}; invoke(t50550, NM(210), SITE(31849), t50551, uint32_t(3)); }); });
{ double e_28447 = 0.0;
for (; (e_28447 < 15.0); (e_28447 = (e_28447 + 1.0))) {
{
const Value t50553 = listOf(f3162(e_28447, id_28404, time_28403)); Value a2_28448 = element(t50553, 0.0); Value b_28449 = element(t50553, 1.0);
(void)({ const Value t50554 = P15_28407; ({ const Value t50555[] = {a2_28448, b_28449, Value(0.19), ({ const Value t50556 = K2_28394; ({ const Value t50557[] = {({ const Value t50558 = K2_28394; ({ const Value t50559[] = {({ const Value t50560 = L5_28402; ({ const Value t50561[] = {({ Value t50563 = G.NEON3_3181; element(t50563, ({ Value t50562 = G.COLS3_3182; element(t50562, Jmod(e_28447, 7.0)); })); })}; invoke(t50560, NM(193), SITE(31850), t50561, uint32_t(1)); }); }), G.BLACK12_3178, Value(0.1)}; invoke(t50558, NM(556), SITE(31851), t50559, uint32_t(3)); }); }), Value(0.95)}; invoke(t50556, NM(555), SITE(31852), t50557, uint32_t(2)); }); }), Value(true)}; invoke(t50554, NM(349), SITE(31853), t50555, uint32_t(5)); }); });
}
} }
}
} else {
if (equal(l_28434, TX(84))) {
{

(void)({ const Value t50564 = P15_28407; ({ const Value t50565[] = {f3163(1.0, 13.0, id_28404), f3159(listed({Value(112.0), Value(142.0), Value(76.0)}), 0.15, K2_28394), Value(true)}; invoke(t50564, NM(562), SITE(31854), t50565, uint32_t(3)); }); });
{ double e_28457 = 0.0;
for (; (e_28457 < 11.0); (e_28457 = (e_28457 + 1.0))) {
{
double a2_28458 = ((-1.2) + (0.088 * e_28457)); double b_28459 = ({ double t50568 = (truthy(double(i32(e_28457) & i32(1.0))) ? 1.24 : 0.98); (t50568 + (0.1 * num(({ const Value t50567[] = {Value(id_28404), Value(e_28457), Value(6.0)}; call(G.hash_268, undefined, t50567, uint32_t(3)); })))); }); double t_28460 = (0.3 * (a2_28458 + 0.76));
(void)({ const Value t50569 = P15_28407; ({ const Value t50570[] = {listed({listed({Value((a2_28458 - 0.06)), Value(b_28459)}), listed({Value(((a2_28458 - 0.05) + t_28460)), Value((b_28459 + 0.24))}), listed({Value(((a2_28458 + 0.08) + t_28460)), Value((b_28459 + 0.25))}), listed({Value((a2_28458 + 0.06)), Value(b_28459)})}), f3159((truthy(Jmod(e_28457, 3.0)) ? listed({Value(134.0), Value(162.0), Value(92.0)}) : listed({Value(98.0), Value(126.0), Value(66.0)})), 0.15, K2_28394), Value(false)}; invoke(t50569, NM(562), SITE(31855), t50570, uint32_t(3)); }); });
if (!(Jmod(e_28457, 3.0) == 1.0)) {
(void)({ const Value t50571 = P15_28407; ({ const Value t50572[] = {Value(((a2_28458 + 0.02) + t_28460)), Value((b_28459 + 0.26)), Value(0.055), f3159(listed({Value(214.0), Value(112.0), Value(122.0)}), 0.1, K2_28394), Value(false)}; invoke(t50571, NM(349), SITE(31856), t50572, uint32_t(5)); }); });
}
}
} }
}
} else {
if (truthy(get(o_28395, NM(297), SITE(31857)))) {
(void)({ const Value t50573[] = {K2_28394, ({ const Value t50574 = P15_28407; ({ const Value t50575[] = {Value((-0.1))}; invoke(t50574, NM(477), SITE(31858), t50575, uint32_t(1)); }); }), Value(0.0), Value(m3_28399), Value(1.59), Value(0.25), Value(30.0)}; call(G.hat2_3236, undefined, t50573, uint32_t(7)); });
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
(void)({ const Value t50576 = c2_28401; invoke(t50576, NM(40), SITE(31859), nullptr, uint32_t(0)); });
return undefined;
}
Value w3157(const Call& c) { (void)c;  return Value(f3157(c[0], c[1], c[2], c[3])); }
// fronts9 105755
Value f3271(Value K2_29448) { Globals& G = *now_; 
Value t_29449 = ({ const Value t52729 = get(K2_29448, NM(450), SITE(32971)); ({ const Value t52730[] = {Value(function(w3272, "", 1, {K2_29448}, 2))}; invoke(t52729, NM(208), SITE(32972), t52730, uint32_t(1)); }); }); Value look7_29450 = ({ const Value t52734 = t_29449; !truthy(t52734) ? t52734 : get(get(({ const Value t52731 = get(K2_29448, NM(500), SITE(32973)); ({ const Value t52732[] = {Value((num(({ Value t52733 = get(t_29449, NM(103), SITE(32974)); add(t52733, get(t_29449, NM(101), SITE(32975))); })) / 2.0))}; invoke(t52731, NM(480), SITE(32976), t52732, uint32_t(1)); }); }), NM(329), SITE(32977)), NM(256), SITE(32978)); });
if (equal(look7_29450, TX(2230))) {
(void)f3262(K2_29448, 7.4, G.medinahouse_7745, 0.95, G.ROOM7_3325);
} else {
if (equal(look7_29450, TX(2231))) {
(void)f3262(K2_29448, 8.2, G.coralhouse_7746, 0.94, G.ROOM7_3325);
} else {
if (equal(look7_29450, TX(601))) {
(void)f3262(K2_29448, 25.0, G.cityblock_7747, 0.97, G.ROOM7_3325);
} else {
if (equal(look7_29450, TX(2178))) {
(void)f3262(K2_29448, 10.4, G.bazaar_7707, 0.97, G.ROOM7_3325);
} else {
if (equal(look7_29450, TX(2179))) {
(void)f3262(K2_29448, 8.6, G.clayhouse_7749, 0.95, G.ROOM7_3325);
} else {
(void)({ const Value t52735 = G.view4_3144; ({ const Value t52736[] = {K2_29448}; invoke(t52735, NM(1487), SITE(32979), t52736, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w3271(const Call& c) { (void)c;  return Value(f3271(c[0])); }
// done2 111992
Value f3344(Box* l_30163, Value c2_30144, Value PX_30148, double z1_30156, Value PY_30149, Value K2_30143, double z0_30157, Value css12_30145, Value mixc18_30146, Value L5_30147, Value sky3_30162) { Globals& G = *now_; 
if (less(lengthOf(l_30163->v, SITE(33842)), Value(2.0), 0)) {
{
(void)(l_30163->v = Value(array()));
return undefined;
}
}
(void)({ const Value t54115 = c2_30144; invoke(t54115, NM(119), SITE(33843), nullptr, uint32_t(0)); });
(void)({ const Value t54116 = l_30163->v; ({ const Value t54117[] = {Value(function(w3345, "", 2, {c2_30144, PX_30148, Value(z1_30156), PY_30149, K2_30143}, 2))}; invoke(t54116, NM(21), SITE(33844), t54117, uint32_t(1)); }); });
for (Walk t54118(({ const Value t54120 = ({ const Value t54119 = l_30163->v; invoke(t54119, NM(74), SITE(33845), nullptr, uint32_t(0)); }); invoke(t54120, NM(59), SITE(33846), nullptr, uint32_t(0)); })); t54118.next();) { Value X_30169 = t54118.now();
(void)({ const Value t54121 = c2_30144; ({ const Value t54122[] = {({ const Value t54123[] = {X_30169, Value(z0_30157)}; call(PX_30148, undefined, t54123, uint32_t(2)); }), add(({ const Value t54124[] = {({ const Value t54125[] = {K2_30143, X_30169}; call(G.levOf_3525, undefined, t54125, uint32_t(2)); }), Value(z0_30157)}; call(PY_30149, undefined, t54124, uint32_t(2)); }), Value(1.0))}; invoke(t54121, NM(276), SITE(33847), t54122, uint32_t(2)); }); });
}
(void)({ const Value t54126 = c2_30144; invoke(t54126, NM(277), SITE(33848), nullptr, uint32_t(0)); });
Value g_30166 = ({ const Value t54127 = c2_30144; ({ const Value t54128[] = {Value(0.0), ({ const Value t54129[] = {({ const Value t54130[] = {K2_30143, element(l_30163->v, 0.0)}; call(G.levOf_3525, undefined, t54130, uint32_t(2)); }), Value(z1_30156)}; call(PY_30149, undefined, t54129, uint32_t(2)); }), Value(0.0), ({ const Value t54131[] = {({ const Value t54132[] = {K2_30143, element(l_30163->v, 0.0)}; call(G.levOf_3525, undefined, t54132, uint32_t(2)); }), Value(z0_30157)}; call(PY_30149, undefined, t54131, uint32_t(2)); })}; invoke(t54127, NM(301), SITE(33849), t54128, uint32_t(4)); }); });
(void)({ const Value t54133 = g_30166; ({ const Value t54134[] = {Value(0.0), ({ const Value t54135[] = {({ const Value t54136[] = {({ const Value t54137[] = {({ const Value t54138 = L5_30147; ({ const Value t54139[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t54138, NM(193), SITE(33850), t54139, uint32_t(1)); }); }), sky3_30162, Value(0.24)}; call(mixc18_30146, undefined, t54137, uint32_t(3)); }), get(L5_30147, NM(104), SITE(33851)), Value(0.25)}; call(mixc18_30146, undefined, t54136, uint32_t(3)); })}; call(css12_30145, undefined, t54135, uint32_t(1)); })}; invoke(t54133, NM(45), SITE(33852), t54134, uint32_t(2)); }); });
(void)({ const Value t54140 = g_30166; ({ const Value t54141[] = {Value(0.3), ({ const Value t54142[] = {({ const Value t54143[] = {({ const Value t54144 = L5_30147; ({ const Value t54145[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t54144, NM(193), SITE(33853), t54145, uint32_t(1)); }); }), sky3_30162, Value(0.16)}; call(mixc18_30146, undefined, t54143, uint32_t(3)); })}; call(css12_30145, undefined, t54142, uint32_t(1)); })}; invoke(t54140, NM(45), SITE(33854), t54141, uint32_t(2)); }); });
(void)({ const Value t54146 = g_30166; ({ const Value t54147[] = {Value(1.0), ({ const Value t54148[] = {({ const Value t54149[] = {({ const Value t54150 = L5_30147; ({ const Value t54151[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t54150, NM(193), SITE(33855), t54151, uint32_t(1)); }); }), sky3_30162, Value(0.12)}; call(mixc18_30146, undefined, t54149, uint32_t(3)); })}; call(css12_30145, undefined, t54148, uint32_t(1)); })}; invoke(t54146, NM(45), SITE(33856), t54147, uint32_t(2)); }); });
(void)({ const Value t54152 = g_30166; set(c2_30144, NM(27), t54152, SITE(33857)); t54152; });
(void)({ const Value t54153 = c2_30144; invoke(t54153, NM(204), SITE(33858), nullptr, uint32_t(0)); });
(void)(l_30163->v = Value(array()));
return undefined;
}
// function 112320
Value w3366(const Call& c) { (void)c;     Value v_30422 = c[0]; 
return Value(((num(v_30422) * 0.6) + 70.0));
}
// p 112343
Value f3370(double x_30436, double y_30437, Value a2_30430, double k_30433) { 
return listed({add(a2_30430, Value((x_30436 * k_30433))), Value((y_30437 * k_30433))});
}
// function 116921
Value w3430(const Call& c) { (void)c;     Value v2_30918 = c[0]; 
return Value((num(v2_30918) * 0.7));
}
// tone 117292
Value w3465(const Call& c) { (void)c;   const Value K2_31175 = c.fn->held_()[0];  Value v_31188 = c[0]; 
return f3464(v_31188, K2_31175);
}
// function 117482
Value w3484(const Call& c) { (void)c;   const Value q2_31309 = c.fn->held_()[0];  Value e_31314 = c[0]; 
return listed({listed({e_31314, Value((num(element(q2_31309, 2.0)) - 0.13))}), listed({e_31314, add(element(q2_31309, 2.0), Value(0.65))})});
}
// robots 117649
Value f3516(Value K2_31408, Value Q6_31409, double z_31410, Value share9_31411) { Globals& G = *now_; 
if (truthy(get(K2_31408, NM(1725), SITE(35647)))) {
return undefined;
}
const Value t57130 = K2_31408; needObject(t57130); Value time_31412 = get(t57130, NM(502), SITE(35648)); double v_31413 = 1.9; double G23_31414 = 36.0; const Value t57132 = listOf(({ const Value t57131[] = {K2_31408, Value(z_31410), Value(3.0)}; call(G.span3_3693, undefined, t57131, uint32_t(3)); })); Value x02_31415 = element(t57132, 0.0); Value x12_31416 = element(t57132, 1.0); double off3_31417 = (v_31413 * num(time_31412));
{ double i_31418 = (std::floor(((num(x02_31415) - off3_31417) / G23_31414)) - 1.0);
for (; ({ double t57134 = i_31418; (t57134 <= std::ceil(((num(x12_31416) - off3_31417) / G23_31414))); }); (i_31418 = (i_31418 + 1.0))) {
{
if (less(({ const Value t57135[] = {get(Q6_31409, NM(492), SITE(35649)), Value(7390.0), Value(i_31418)}; call(G.hash_268, undefined, t57135, uint32_t(3)); }), share9_31411, 1)) {
continue;
}
double X_31419 = ((i_31418 * G23_31414) + off3_31417);
if ((less(Value(X_31419), add(({ const Value t57136 = Q6_31409; ({ const Value t57137[] = {Value(z_31410)}; invoke(t57136, NM(60), SITE(35650), t57137, uint32_t(1)); }); }), Value(10.0)), 0) || (X_31419 > (num(({ const Value t57138 = Q6_31409; ({ const Value t57139[] = {Value(z_31410)}; invoke(t57138, NM(129), SITE(35651), t57139, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t57140 = K2_31408; ({ const Value t57141[] = {made(SHAPE(564), {TX(2324), Value(double(i32(i_31418) & i32(7.0))), Value(X_31419), Value(1.0), Value(v_31413), Value(1.24), ({ Value t57142 = listed({TX(2325), TX(1769), TX(1775)}); element(t57142, Jmod(std::fabs(i_31418), 3.0)); }), Value(X_31419), Value(0.0)}), Value(z_31410), Value(function(w3517, "", 1, {K2_31408}, 2))}; invoke(t57140, NM(1601), SITE(35652), t57141, uint32_t(3)); }); });
}
} }
return undefined;
}
// t 118151
Value f3564(Value q2_31747, Value K2_31731) { 
return ({ const Value t58063 = K2_31731; ({ const Value t58064[] = {({ const Value t58065 = K2_31731; ({ const Value t58066[] = {({ const Value t58067 = get(K2_31731, NM(207), SITE(36145)); ({ const Value t58068[] = {q2_31747}; invoke(t58067, NM(193), SITE(36146), t58068, uint32_t(1)); }); }), get(get(K2_31731, NM(207), SITE(36147)), NM(104), SITE(36148)), Value(0.1)}; invoke(t58065, NM(556), SITE(36149), t58066, uint32_t(3)); }); })}; invoke(t58063, NM(555), SITE(36150), t58064, uint32_t(1)); }); });
}
// function 118305
Value w3579(const Call& c) { (void)c;   const Value PX_31840 = c.fn->held_()[0]; const double TZ2_31848 = num(c.fn->held_()[1]); const Value PY_31841 = c.fn->held_()[2];  const Value t58354 = listOf(c[0]); Value X_31862 = element(t58354, 0.0); Value H7_31863 = element(t58354, 1.0); 
return listed({({ const Value t58355[] = {X_31862, Value(TZ2_31848)}; call(PX_31840, undefined, t58355, uint32_t(2)); }), ({ const Value t58356[] = {H7_31863, Value(TZ2_31848)}; call(PY_31841, undefined, t58356, uint32_t(2)); })});
}
// X 118464
Value f3593(Value p_31967, Value K2_31937) { 
return ({ const Value t58706 = K2_31937; ({ const Value t58707[] = {element(p_31967, 0.0), element(p_31967, 1.0)}; invoke(t58706, NM(592), SITE(36568), t58707, uint32_t(2)); }); });
}
// want 118474
bool f3597(Value p_31978, Value pass2_31939, Value K2_31937, double Zc_31948, Value G23_31947) { 
return (equal(pass2_31939, TX(272)) ? (!f3592(p_31978, K2_31937, Zc_31948, G23_31947) && less(element(p_31978, 1.0), Value(36.0), 1)) : (equal(pass2_31939, TX(132)) ? (f3592(p_31978, K2_31937, Zc_31948, G23_31947) && less(element(p_31978, 1.0), Value(36.0), 1)) : less(element(p_31978, 1.0), Value(36.0), 2)));
}
// function 119583
Value w3672(const Call& c) { (void)c;   const Value K2_32573 = c.fn->held_()[0]; const Value q2_32577 = c.fn->held_()[1]; const Value S44_32578 = c.fn->held_()[2]; Box* k_32579 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3682(K2_32573, q2_32577, S44_32578, num(k_32579->v));
}
// glassdome 121006
Value f3737(Value K2_33063, Value P15_33064, Value x_33065, Value R6_33066, Value o_33067) { Globals& G = *now_; if (missing(o_33067)) o_33067 = Value(object()); 
const Value t60887 = K2_33063; needObject(t60887); Value c2_33068 = get(t60887, NM(186), SITE(37941)); Value L5_33069 = get(t60887, NM(207), SITE(37942)); Value mat5_33070 = get(o_33067, NM(559), SITE(37943)); Value seed2_33071 = ({ const Value t60888 = get(o_33067, NM(492), SITE(37944)); truthy(t60888) ? t60888 : Value(1.0); }); Value h4_33072 = ({ const Value t60889 = get(o_33067, NM(140), SITE(37945)); truthy(t60889) ? t60889 : Value(0.62); }); Value n3_33073 = get(L5_33069, NM(65), SITE(37946)); Value inside13_33074 = ({ const Value t60890 = K2_33063; ({ const Value t60891[] = {({ const Value t60892 = K2_33063; ({ const Value t60893[] = {({ const Value t60894 = mat5_33070; ({ const Value t60895[] = {({ const Value t60896 = get(o_33067, NM(664), SITE(37947)); truthy(t60896) ? t60896 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t60894, NM(1754), SITE(37948), t60895, uint32_t(1)); }); }), ({ const Value t60897 = get(o_33067, NM(524), SITE(37949)); truthy(t60897) ? t60897 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_33073)))}; invoke(t60892, NM(556), SITE(37950), t60893, uint32_t(3)); }); })}; invoke(t60890, NM(555), SITE(37951), t60891, uint32_t(1)); }); });
if (less(n3_33073, Value(0.02), 1)) {
(void)({ const Value t60898[] = {K2_33063, ({ const Value t60899 = P15_33064; ({ const Value t60900[] = {x_33065}; invoke(t60899, NM(477), SITE(37952), t60900, uint32_t(1)); }); }), ({ const Value t60901 = P15_33064; ({ const Value t60902[] = {Value((num(R6_33066) * 0.2))}; invoke(t60901, NM(560), SITE(37953), t60902, uint32_t(1)); }); }), Value(((num(R6_33066) * num(get(P15_33064, NM(302), SITE(37954)))) * 1.7)), ({ const Value t60903 = get(o_33067, NM(524), SITE(37955)); truthy(t60903) ? t60903 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_33073)))}; call(G.glow3_3187, undefined, t60898, uint32_t(6)); });
}
Value line10_33076 = ({ const Value t60904 = global(NM(122), SITE(37956)); ({ const Value t60905[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w3739, "", 2, {x_33065, R6_33066, h4_33072}, 2))}; invoke(t60904, NM(123), SITE(37957), t60905, uint32_t(2)); }); });
(void)({ const Value t60906 = P15_33064; ({ const Value t60907[] = {line10_33076, inside13_33074, Value(false)}; invoke(t60906, NM(562), SITE(37958), t60907, uint32_t(3)); }); });
if (((num(get(P15_33064, NM(302), SITE(37959))) * num(R6_33066)) > 12.0)) {
{
(void)({ const Value t60915 = ({ const Value t60908 = K2_33063; ({ const Value t60909[] = {({ const Value t60910 = K2_33063; ({ const Value t60911[] = {({ const Value t60912 = mat5_33070; ({ const Value t60913[] = {({ const Value t60914 = get(o_33067, NM(1067), SITE(37960)); truthy(t60914) ? t60914 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t60912, NM(1754), SITE(37961), t60913, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_33073)))}; invoke(t60910, NM(556), SITE(37962), t60911, uint32_t(3)); }); })}; invoke(t60908, NM(555), SITE(37963), t60909, uint32_t(1)); }); }); set(c2_33068, NM(27), t60915, SITE(37964)); t60915; });
(void)({ const Value t60916 = c2_33068; invoke(t60916, NM(119), SITE(37965), nullptr, uint32_t(0)); });
{ double i_33082 = 0.0;
for (; (i_33082 < 13.0); (i_33082 = (i_33082 + 1.0))) {
{
double u_33083 = ((((i_33082 + 0.5) / 13.0) * 1.8) - 0.9); double r4_33084 = (num(R6_33066) * (0.07 + (0.1 * num(({ const Value t60918[] = {seed2_33071, Value(i_33082)}; call(G.hash_268, undefined, t60918, uint32_t(2)); }))))); double y_33085 = ({ double t60920 = (f3738(u_33083, R6_33066, h4_33072) - r4_33084); Jmin(t60920, Jmax(r4_33084, (num(R6_33066) * (0.06 + (0.22 * num(({ const Value t60919[] = {seed2_33071, Value(i_33082), Value(2.0)}; call(G.hash_268, undefined, t60919, uint32_t(3)); }))))))); });
if ((y_33085 < (r4_33084 * 0.9))) {
continue;
}
(void)({ const Value t60921 = c2_33068; ({ const Value t60922[] = {({ const Value t60923 = P15_33064; ({ const Value t60924[] = {add(add(x_33065, Value((u_33083 * num(R6_33066)))), Value(r4_33084))}; invoke(t60923, NM(477), SITE(37966), t60924, uint32_t(1)); }); }), ({ const Value t60925 = P15_33064; ({ const Value t60926[] = {Value(y_33085)}; invoke(t60925, NM(560), SITE(37967), t60926, uint32_t(1)); }); })}; invoke(t60921, NM(326), SITE(37968), t60922, uint32_t(2)); }); });
(void)({ const Value t60927 = c2_33068; ({ const Value t60928[] = {({ const Value t60929 = P15_33064; ({ const Value t60930[] = {add(x_33065, Value((u_33083 * num(R6_33066))))}; invoke(t60929, NM(477), SITE(37969), t60930, uint32_t(1)); }); }), ({ const Value t60931 = P15_33064; ({ const Value t60932[] = {Value(y_33085)}; invoke(t60931, NM(560), SITE(37970), t60932, uint32_t(1)); }); }), Value((r4_33084 * num(get(P15_33064, NM(302), SITE(37971))))), Value(0.0), Value(G.TAU53_3838)}; invoke(t60927, NM(275), SITE(37972), t60928, uint32_t(5)); }); });
(void)({ const Value t60933 = c2_33068; ({ const Value t60934[] = {Value((num(({ const Value t60935 = P15_33064; ({ const Value t60936[] = {add(x_33065, Value((u_33083 * num(R6_33066))))}; invoke(t60935, NM(477), SITE(37973), t60936, uint32_t(1)); }); })) - 0.5)), ({ const Value t60937 = P15_33064; ({ const Value t60938[] = {Value(y_33085)}; invoke(t60937, NM(560), SITE(37974), t60938, uint32_t(1)); }); }), Value(1.0), Value((y_33085 * num(get(P15_33064, NM(302), SITE(37975)))))}; invoke(t60933, NM(120), SITE(37976), t60934, uint32_t(4)); }); });
}
} }
(void)({ const Value t60939 = c2_33068; invoke(t60939, NM(204), SITE(37977), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t60940 = P15_33064; ({ const Value t60941[] = {listed({line10_33076}), null, Value(1.1)}; invoke(t60940, NM(210), SITE(37978), t60941, uint32_t(3)); }); });
Value ribs3_33077 = Value(array());
for (Walk t60942(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t60942.next();) { Value u_33086 = t60942.now();
(void)({ const Value t60943 = ribs3_33077; ({ const Value t60944[] = {({ const Value t60945 = global(NM(122), SITE(37979)); ({ const Value t60946[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3740, "", 2, {x_33065, u_33086, R6_33066, h4_33072}, 2))}; invoke(t60945, NM(123), SITE(37980), t60946, uint32_t(2)); }); })}; invoke(t60943, NM(2), SITE(37981), t60944, uint32_t(1)); }); });
}
for (Walk t60947(listed({Value(0.36), Value(0.7)})); t60947.next();) { Value v_33090 = t60947.now();
(void)({ const Value t60948 = ribs3_33077; ({ const Value t60949[] = {listed({listed({Value((num(x_33065) - (num(R6_33066) * std::cos((num(v_33090) * 1.2))))), Value(({ double t60950 = (num(R6_33066) * num(h4_33072)); (t60950 * std::sin((num(v_33090) * 1.2))); }))}), listed({add(x_33065, Value((num(R6_33066) * std::cos((num(v_33090) * 1.2))))), Value(({ double t60951 = (num(R6_33066) * num(h4_33072)); (t60951 * std::sin((num(v_33090) * 1.2))); }))})})}; invoke(t60948, NM(2), SITE(37982), t60949, uint32_t(1)); }); });
}
(void)({ const Value t60952 = c2_33068; const Value t60954 = get(t60952, NM(30), SITE(37983)); const double t60955 = (num(t60954) * 0.6); set(t60952, NM(30), Value(t60955), SITE(37984)); t60955; });
(void)({ const Value t60956 = P15_33064; ({ const Value t60957[] = {ribs3_33077, null, Value(0.7)}; invoke(t60956, NM(210), SITE(37985), t60957, uint32_t(3)); }); });
(void)({ const Value t60958 = c2_33068; const Value t60960 = get(t60958, NM(30), SITE(37986)); const double t60961 = (num(t60960) / 0.6); set(t60958, NM(30), Value(t60961), SITE(37987)); t60961; });
(void)({ const Value t60962 = P15_33064; ({ const Value t60963[] = {Value((num(x_33065) - (num(R6_33066) * 1.04))), Value((-0.3)), Value((num(R6_33066) * 2.08)), Value(Jmax(0.6, (num(R6_33066) * 0.06))), ({ const Value t60964[] = {({ const Value t60965 = get(o_33067, NM(191), SITE(37988)); truthy(t60965) ? t60965 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_33070, undefined, t60964, uint32_t(1)); })}; invoke(t60962, NM(476), SITE(37989), t60963, uint32_t(5)); }); });
return undefined;
}
// function 121368
Value w3748(const Call& c) { (void)c;   const Value c2_33136 = c.fn->held_()[0];  Value p_33146 = c[0]; Value e_33147 = c[1]; 
return ({ const Value t61057 = c2_33136; const Value t61058 = element(t61057, (truthy(e_33147) ? TX(257) : TX(258))); ({ const Value t61059[] = {element(p_33146, 0.0), element(p_33146, 1.0)}; call(t61058, t61057, t61059, uint32_t(2)); }); });
}
// sign4 121593
Value f3759(double x_33202, double y_33203, double h4_33204, double post2_33205, Value P15_33183, Value name_33188, Value mat5_33185, Value K2_33182, Value col_33195, Value L5_33189, Value r4_33184) { Globals& G = *now_; if (missing(h4_33204)) h4_33204 = 1.25; if (missing(post2_33205)) post2_33205 = 1.3; 
if (truthy(post2_33205)) {
(void)({ const Value t61189 = P15_33183; ({ const Value t61190[] = {({ const Value t61191 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t61192[] = {Value(function(w3760, "", 1, {Value(x_33202), name_33188, Value(h4_33204), Value(y_33203), Value(post2_33205)}, 2))}; invoke(t61191, NM(16), SITE(38102), t61192, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t61189, NM(210), SITE(38103), t61190, uint32_t(3)); }); });
}
(void)({ const Value t61193 = P15_33183; ({ const Value t61194[] = {Value(((x_33202 - ((num(lengthOf(name_33188, SITE(38104))) * h4_33204) * 0.34)) - 0.4)), Value((y_33203 - 0.35)), Value((((num(lengthOf(name_33188, SITE(38105))) * h4_33204) * 0.68) + 0.8)), Value((h4_33204 + 0.5)), ({ const Value t61195[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_33185, undefined, t61195, uint32_t(1)); })}; invoke(t61193, NM(476), SITE(38106), t61194, uint32_t(5)); }); });
(void)({ const Value t61196[] = {K2_33182, P15_33183, name_33188, Value(x_33202), Value(y_33203), Value(h4_33204), col_33195, ({ const Value t61197 = L5_33189; ({ const Value t61198[] = {({ const Value t61199[] = {Value(5.0)}; call(r4_33184, undefined, t61199, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t61197, NM(220), SITE(38107), t61198, uint32_t(4)); }); })}; call(G.neonText2_3189, undefined, t61196, uint32_t(8)); });
return undefined;
}
// function 123403
Value w3851(const Call& c) { (void)c;   const Value a2_33922 = c.fn->held_()[0]; const Value w_33923 = c.fn->held_()[1]; const double top3_33934 = num(c.fn->held_()[2]);  Value v_33975 = c[0]; 
return listed({listed({add(a2_33922, Value((num(w_33923) * num(v_33975)))), Value(top3_33934)}), listed({add(a2_33922, Value((num(w_33923) * num(v_33975)))), Value((top3_33934 + 1.3))})});
}
// p 131220
Value f4347(Value e_37551, double y_37552, double y02_37544, double r12_37549, double r0_37543, Value a2_37540, Value s2_37541, double o_37542) { 
double r4_37553 = ((y_37552 > y02_37544) ? r12_37549 : r0_37543);
return ({ const Value t70174[] = {add(s2_37541, Value((r4_37553 * std::cos(((num(add(e_37551, Value(0.5))) / 4.0) * M_PI))))), Value((o_37542 + (r4_37553 * std::sin(((num(add(e_37551, Value(0.5))) / 4.0) * M_PI))))), Value(y_37552)}; call(a2_37540, undefined, t70174, uint32_t(3)); });
}
// Q6 132044
Value f4376(Value a2_37834, Value b_37835, Value c2_37836, Value d_37837, Value col_37838, Value L5_37788) { 
return ({ const Value t70726 = L5_37788; ({ const Value t70727[] = {a2_37834, b_37835, c2_37836, d_37837, col_37838, Value(3.0)}; invoke(t70726, NM(1069), SITE(43670), t70727, uint32_t(6)); }); });
}
// function 132053
Value w4378(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_37794 = c.fn->held_()[0]; const Value at19_37800 = c.fn->held_()[1]; const Value wall6_37799 = c.fn->held_()[2]; const double l_37805 = num(c.fn->held_()[3]); const Value r4_37806 = c.fn->held_()[4]; const double am_37811 = num(c.fn->held_()[5]); const double side__37813 = num(c.fn->held_()[6]); const double SPRING_37812 = num(c.fn->held_()[7]); const double sd_37798 = num(c.fn->held_()[8]); const Value L5_37788 = c.fn->held_()[9];  const Value t70730 = listOf(c[0]); Value y02_37841 = element(t70730, 0.0); Value y12_37842 = element(t70730, 1.0); Value i_37843 = c[1]; 

if (less(y02_37841, Value((5.7 + (num(get(B14_37794, NM(1830), SITE(43672))) * 0.5))), 3)) {
{
(void)f4379(l_37805, r4_37806, 0.0, B14_37794, i_37843, at19_37800, y02_37841, y12_37842, wall6_37799, sd_37798, L5_37788);
return undefined;
}
}
(void)f4379(l_37805, Value((am_37811 - side__37813)), 0.0, B14_37794, i_37843, at19_37800, y02_37841, y12_37842, wall6_37799, sd_37798, L5_37788);
(void)f4379((am_37811 + side__37813), r4_37806, 40.0, B14_37794, i_37843, at19_37800, y02_37841, y12_37842, wall6_37799, sd_37798, L5_37788);
if (less(y12_37842, Value(SPRING_37812), 2)) {
return undefined;
}
double m4_37845 = Jmax(12.0, (Jround((((2.0 * side__37813) / num(get(B14_37794, NM(1108), SITE(43673)))) / 2.0)) * 2.0));
{ double k_37856 = 0.0;
for (; (k_37856 < m4_37845); (k_37856 = (k_37856 + 1.0))) {
{
Value a2_37857 = f4380(k_37856, m4_37845, am_37811, side__37813, SPRING_37812, B14_37794); Value b_37858 = f4380((k_37856 + 1.0), m4_37845, am_37811, side__37813, SPRING_37812, B14_37794); Value ya_37859 = ({ const Value t70732[] = {element(a2_37857, 1.0), y02_37841, y12_37842}; call(G.clamp4_264, undefined, t70732, uint32_t(3)); }); Value yb_37860 = ({ const Value t70733[] = {element(b_37858, 1.0), y02_37841, y12_37842}; call(G.clamp4_264, undefined, t70733, uint32_t(3)); });
if ((Jmin(num(ya_37859), num(yb_37860)) >= (num(y12_37842) - 0.001))) {
continue;
}
(void)({ Value t70740 = ({ const Value t70734[] = {element(a2_37857, 0.0), ya_37859}; call(at19_37800, undefined, t70734, uint32_t(2)); }); Value t70741 = ({ const Value t70735[] = {element(b_37858, 0.0), yb_37860}; call(at19_37800, undefined, t70735, uint32_t(2)); }); Value t70742 = ({ const Value t70736[] = {element(b_37858, 0.0), y12_37842}; call(at19_37800, undefined, t70736, uint32_t(2)); }); Value t70743 = ({ const Value t70737[] = {element(a2_37857, 0.0), y12_37842}; call(at19_37800, undefined, t70737, uint32_t(2)); }); f4376(t70740, t70741, t70742, t70743, ({ double t70739 = (60.0 + double(i32(({ double t70738 = k_37856; (t70738 + double(i32(num(i_37843)) & i32(1.0))); })) >> (u32(((m4_37845 > 12.0) ? 0.0 : 1.0)) & 31))); f4375(wall6_37799, i_37843, t70739, (num(add(y02_37841, y12_37842)) / 2.0), B14_37794, sd_37798); }), L5_37788); });
}
} }
return undefined;
}
// function 135671
Value w4567(const Call& c) { (void)c;     Value q2_39463 = c[0]; 
return Value(equal(Value(kindOf(element(q2_39463, 0.0))), TX(523)));
}
// ears2 137659
Value f4604(Value p_39647) { 
(void)(p_39647 = ({ const Value t73777 = p_39647; invoke(t73777, NM(74), SITE(45561), nullptr, uint32_t(0)); }));
Value out10_39648 = Value(array());
double guard2_39649 = 200.0;
while (truthy(({ const bool t73779 = less(lengthOf(p_39647, SITE(45562)), Value(3.0), 1); !t73779 ? Value(t73779) : Value(({ const double t73778 = guard2_39649; guard2_39649 = (t73778 - 1.0); t73778; })); }))) {
{
bool hit3_39650 = false;
{ double i_39651 = 0.0;
for (; ({ double t73781 = i_39651; less(Value(t73781), lengthOf(p_39647, SITE(45563)), 0); }); (i_39651 = (i_39651 + 1.0))) {
{
Value a2_39652 = ({ Value t73784 = p_39647; element(t73784, ({ double t73783 = (num(({ double t73782 = i_39651; add(Value(t73782), lengthOf(p_39647, SITE(45564))); })) - 1.0); Jmod(t73783, num(lengthOf(p_39647, SITE(45565)))); })); }); Value b_39653 = ({ Value t73785 = p_39647; element(t73785, i_39651); }); Value c2_39654 = ({ Value t73787 = p_39647; element(t73787, ({ double t73786 = (i_39651 + 1.0); Jmod(t73786, num(lengthOf(p_39647, SITE(45566)))); })); }); double k_39655 = ({ double t73794 = ({ double t73790 = ({ Value t73788 = element(b_39653, 0.0); (num(t73788) - num(element(a2_39652, 0.0))); }); (t73790 * ({ Value t73789 = element(c2_39654, 1.0); (num(t73789) - num(element(b_39653, 1.0))); })); }); (t73794 - ({ double t73793 = ({ Value t73791 = element(b_39653, 1.0); (num(t73791) - num(element(a2_39652, 1.0))); }); (t73793 * ({ Value t73792 = element(c2_39654, 0.0); (num(t73792) - num(element(b_39653, 0.0))); })); })); });
if ((k_39655 < 1e-7)) {
{
if ((k_39655 > (-1e-7))) {
{
(void)({ const Value t73795 = p_39647; ({ const Value t73796[] = {Value(i_39651), Value(1.0)}; invoke(t73795, NM(526), SITE(45567), t73796, uint32_t(2)); }); });
(void)(hit3_39650 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t73797 = p_39647; ({ const Value t73798[] = {Value(function(w4605, "", 1, {a2_39652, b_39653, c2_39654}, 2))}; invoke(t73797, NM(73), SITE(45568), t73798, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t73799 = out10_39648; ({ const Value t73800[] = {listed({a2_39652, b_39653, c2_39654})}; invoke(t73799, NM(2), SITE(45569), t73800, uint32_t(1)); }); });
(void)({ const Value t73801 = p_39647; ({ const Value t73802[] = {Value(i_39651), Value(1.0)}; invoke(t73801, NM(526), SITE(45570), t73802, uint32_t(2)); }); });
(void)(hit3_39650 = true);
break;
}
} }
if (!hit3_39650) {
break;
}
}
}
if (equal(lengthOf(p_39647, SITE(45571)), Value(3.0))) {
(void)({ const Value t73803 = out10_39648; ({ const Value t73804[] = {p_39647}; invoke(t73803, NM(2), SITE(45572), t73804, uint32_t(1)); }); });
}
return out10_39648;
}
// drawn2 138085
double f4699(Value p_40105, Value q2_40106, double near24_40080, double near14_40079) { Globals& G = *now_; 
double n3_40107 = (truthy(({ const Value t74478 = get(p_40105, NM(302), SITE(46102)); !truthy(t74478) ? t74478 : get(q2_40106, NM(302), SITE(46103)); })) ? near24_40080 : near14_40079);
if (less(({ const Value t74479[] = {get(p_40105, NM(7), SITE(46104)), get(q2_40106, NM(7), SITE(46105))}; call(G.apartX_4533, undefined, t74479, uint32_t(2)); }), Value(n3_40107), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t74480 = get(p_40105, NM(103), SITE(46106)); !truthy(t74480) ? t74480 : Value(!truthy(get(q2_40106, NM(103), SITE(46107)))); }))) {
(void)({ const Value t74481 = listed({q2_40106, p_40105}); const Value t74482 = listOf(t74481); p_40105 = element(t74482, 0.0); q2_40106 = element(t74482, 1.0); t74481; });
}
double g_40108 = 1000000000.0;
for (Walk t74483(f4696(p_40105)); t74483.next();) { Value l_40109 = t74483.now();
if (truthy(get(q2_40106, NM(302), SITE(46108)))) {
{
for (Walk t74484(get(get(q2_40106, NM(302), SITE(46109)), NM(117), SITE(46110))); t74484.next();) { Value e_40110 = t74484.now();
(void)(g_40108 = ({ double t74486 = g_40108; Jmin(t74486, num(({ const Value t74485[] = {l_40109, e_40110}; call(G.apartX_4533, undefined, t74485, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t74487(listed({get(get(q2_40106, NM(103), SITE(46111)), NM(124), SITE(46112)), ({ Value t74489; t74489 = ({ const Value t74490 = get(get(q2_40106, NM(103), SITE(46113)), NM(565), SITE(46114)); if (t74490.none()) goto L74488; get(t74490, NM(124), SITE(46115)); }); L74488: t74489; }), ({ Value t74492; t74492 = ({ const Value t74493 = get(get(q2_40106, NM(103), SITE(46116)), NM(1270), SITE(46117)); if (t74493.none()) goto L74491; get(t74493, NM(124), SITE(46118)); }); L74491: t74492; })})); t74487.next();) { Value e_40111 = t74487.now();
if (truthy(e_40111)) {
(void)(g_40108 = ({ double t74495 = g_40108; Jmin(t74495, num(({ const Value t74494[] = {e_40111, l_40109}; call(G.beside4_4532, undefined, t74494, uint32_t(2)); }))); }));
}
}
}
}
return ((g_40108 > n3_40107) ? 9000000000.0 : g_40108);
}
// round14 138095
double f4701(Value p_40115, Value q2_40116) { 
return (((!truthy(get(p_40115, NM(103), SITE(46136))) || !truthy(get(q2_40116, NM(103), SITE(46137)))) || (!equal(get(get(p_40115, NM(103), SITE(46138)), NM(83), SITE(46139)), TX(143)) && !equal(get(get(q2_40116, NM(103), SITE(46140)), NM(83), SITE(46141)), TX(143)))) ? 0.0 : (0.25 * ({ Value t74500 = get(get(p_40115, NM(103), SITE(46132)), NM(1079), SITE(46133)); Jmin(num(t74500), num(get(get(q2_40116, NM(103), SITE(46134)), NM(1079), SITE(46135)))); })));
}
// T6 138599
double f4773(Value y_40583, Value c2_40568) { 
return ({ double t75119 = (num(get(c2_40568, NM(369), SITE(46703))) - num(y_40583)); (t75119 / ({ Value t75118 = get(c2_40568, NM(369), SITE(46704)); (num(t75118) - num(get(c2_40568, NM(368), SITE(46705)))); })); });
}
// function 139808
Value w4840(const Call& c) { (void)c;   const Value f3_40967 = c.fn->held_()[0];  Value i_40972 = c[0]; 
return Value(((num(element(get(f3_40967, NM(186), SITE(47348)), i_40972)) * 0.42) + 46.0));
}
// face7 139714
Value f4855(Value X0_41040, Value X1_41041, double o0_41042, Value o1_41043, double y02_41044, Value y12_41045, Value c2_41046, double k_41047, Value L5_40911, Value out10_40912, Value cache2_40917, Value sc_40910, Value S03_40914) { if (missing(k_41047)) k_41047 = 3.0; 
return ({ const Value t76316 = L5_40911; ({ const Value t76317[] = {f4851(X0_41040, Value(o0_41042), Value(y02_41044), out10_40912, cache2_40917, sc_40910, S03_40914), f4851(X1_41041, o1_41043, Value(y02_41044), out10_40912, cache2_40917, sc_40910, S03_40914), f4851(X1_41041, o1_41043, y12_41045, out10_40912, cache2_40917, sc_40910, S03_40914), f4851(X0_41040, Value(o0_41042), y12_41045, out10_40912, cache2_40917, sc_40910, S03_40914), c2_41046, Value(k_41047)}; invoke(t76316, NM(1069), SITE(47384), t76317, uint32_t(6)); }); });
}
// p 140309
Value f4911(double k_41482, double X_41475, Value o_41476, double r4_41478, double y_41477, Value out10_41411, Value cache2_41416, Value sc_41409) { 
return f4902(Value(X_41475), add(o_41476, Value((std::cos(((k_41482 * M_PI) / 3.0)) * r4_41478))), Value((y_41477 + (std::sin(((k_41482 * M_PI) / 3.0)) * r4_41478))), out10_41411, cache2_41416, sc_41409);
}
// tile2 144361
Value f5088(double q2_42561, double r4_42562, Value f3_42563, Value lit8_42564, Value n3_42565, Value far8_42566, double xA_42526, double tw_42512, double sideY_42511, double th2_42513, Value c2_42515, Value E2_42493, Value body3_42494, Value cut3_42518, double kE_42514, double kA_42525, Box* more8_42497, Value ink2_42501, Value dusk5_42499, Value side8_42492, Value note2_42520, Value wheels2_42522, Value wheelsF_42523, Value pipes_42524) { Globals& G = *now_; 
double x_42567 = (truthy(far8_42566) ? xA_42526 : (q2_42561 * tw_42512)); double y_42568 = (truthy(far8_42566) ? 0.0 : (sideY_42511 + (r4_42562 * th2_42513)));
(void)({ const Value t79155 = c2_42515; invoke(t79155, NM(35), SITE(49151), nullptr, uint32_t(0)); });
(void)({ const Value t79156 = c2_42515; ({ const Value t79157[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79156, NM(118), SITE(49152), t79157, uint32_t(6)); }); });
(void)({ const Value t79158 = c2_42515; invoke(t79158, NM(119), SITE(49153), nullptr, uint32_t(0)); });
(void)({ const Value t79159 = c2_42515; ({ const Value t79160[] = {Value(x_42567), Value(y_42568), Value(tw_42512), Value((truthy(far8_42566) ? sideY_42511 : th2_42513))}; invoke(t79159, NM(120), SITE(49154), t79160, uint32_t(4)); }); });
(void)({ const Value t79161 = c2_42515; invoke(t79161, NM(121), SITE(49155), nullptr, uint32_t(0)); });
if ((!truthy(get(E2_42493, NM(212), SITE(49156))) && !truthy(get(E2_42493, NM(1952), SITE(49157))))) {
{
(void)({ const Value t79165 = ({ const Value t79162[] = {({ const Value t79163 = body3_42494; ({ const Value t79164[] = {Value(function(w5089, "", 1, {}, 2))}; invoke(t79163, NM(16), SITE(49158), t79164, uint32_t(1)); }); })}; call(G.css5_4751, undefined, t79162, uint32_t(1)); }); set(c2_42515, NM(27), t79165, SITE(49159)); t79165; });
if (!truthy(cut3_42518)) {
(void)({ const Value t79166 = c2_42515; ({ const Value t79167[] = {Value(x_42567), Value(y_42568), Value(tw_42512), Value(th2_42513)}; invoke(t79166, NM(46), SITE(49160), t79167, uint32_t(4)); }); });
} else {
{
(void)({ const Value t79168 = c2_42515; invoke(t79168, NM(119), SITE(49161), nullptr, uint32_t(0)); });
Value s2_42573 = get(E2_42493, NM(141), SITE(49162)); Value l_42574 = ({ Arr* t79169 = array(2); t79169->push(listed({add(element(element(s2_42573, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_42573, 0.0), 1.0)) - 3.0))})); spread(t79169, ({ const Value t79170 = s2_42573; ({ const Value t79171[] = {Value(function(w5092, "", 2, {s2_42573}, 2))}; invoke(t79170, NM(16), SITE(49163), t79171, uint32_t(1)); }); })); Value{t79169}; });
(void)({ const Value t79172 = l_42574; ({ const Value t79173[] = {Value(function(w5093, "", 2, {c2_42515, Value(x_42567), Value(tw_42512), Value(kE_42514), Value(y_42568), Value(th2_42513)}, 2))}; invoke(t79172, NM(21), SITE(49164), t79173, uint32_t(1)); }); });
for (Walk t79174(({ const Value t79177 = ({ const Value t79176 = l_42574; invoke(t79176, NM(74), SITE(49165), nullptr, uint32_t(0)); }); invoke(t79177, NM(59), SITE(49166), nullptr, uint32_t(0)); })); t79174.next();) { const Value t79175 = listOf(t79174.now()); Value a2_42583 = element(t79175, 0.0); Value b_42584 = element(t79175, 1.0);
(void)({ const Value t79178 = c2_42515; ({ const Value t79179[] = {Value(f5090(Value((-num(a2_42583))), x_42567, tw_42512, kE_42514)), Value(f5091(b_42584, y_42568, th2_42513, kE_42514))}; invoke(t79178, NM(276), SITE(49167), t79179, uint32_t(2)); }); });
}
(void)({ const Value t79180 = c2_42515; invoke(t79180, NM(277), SITE(49168), nullptr, uint32_t(0)); });
(void)({ const Value t79181 = c2_42515; invoke(t79181, NM(204), SITE(49169), nullptr, uint32_t(0)); });
(void)({ const Value t79182 = c2_42515; invoke(t79182, NM(119), SITE(49170), nullptr, uint32_t(0)); });
(void)({ const Value t79183 = c2_42515; ({ const Value t79184[] = {Value(x_42567), Value(y_42568), Value(tw_42512), Value(th2_42513)}; invoke(t79183, NM(120), SITE(49171), t79184, uint32_t(4)); }); });
}
}
}
}
if (truthy(far8_42566)) {
(void)({ const Value t79185 = c2_42515; ({ const Value t79186[] = {Value(kA_42525), Value(0.0), Value(0.0), Value((-kA_42525)), Value((x_42567 + (tw_42512 / 2.0))), Value((sideY_42511 - 2.0))}; invoke(t79185, NM(118), SITE(49172), t79186, uint32_t(6)); }); });
} else {
(void)({ const Value t79187 = c2_42515; ({ const Value t79188[] = {Value(kE_42514), Value(0.0), Value(0.0), Value((-kE_42514)), Value((x_42567 + (tw_42512 / 2.0))), Value(((y_42568 + th2_42513) - 2.0))}; invoke(t79187, NM(118), SITE(49173), t79188, uint32_t(6)); }); });
}
Value P15_42569 = ({ const Value t79189[] = {c2_42515, ({ Obj* t79190 = object(7); copyInto(t79190, more8_42497->v); t79190->put(NM(6), body3_42494); t79190->put(NM(328), ink2_42501); t79190->put(NM(66), lit8_42564); t79190->put(NM(742), n3_42565); t79190->put(NM(1189), Value(1.0)); t79190->put(NM(394), Value((r4_42562 == 0.0))); Value{t79190}; })}; construct(G.Pen3_4746, t79189, uint32_t(2)); });
if (truthy(dusk5_42499)) {
(void)({ Value t79193 = get(P15_42569, NM(171), SITE(49178)); ({ const Value t79192 = ({ const Value t79191[] = {get(dusk5_42499, NM(221), SITE(49174)), get(dusk5_42499, NM(846), SITE(49175)), Value((num(get(dusk5_42499, NM(81), SITE(49176))) * (truthy(r4_42562) ? (-1.0) : 1.0))), Value((r4_42562 == 1.0)), (truthy(get(side8_42492, NM(484), SITE(49177))) ? ({ 0.0; undefined; }) : Value(false))}; call(G.fromEnd_667, undefined, t79191, uint32_t(5)); }); set(t79193, NM(426), t79192, SITE(49179)); t79192; }); });
}
if (truthy(({ const double t79194 = kA_42525; !truthy(t79194) ? Value(t79194) : Value((r4_42562 == 0.0)); }))) {
(void)({ Value t79196 = get(P15_42569, NM(171), SITE(49180)); ({ const Value t79195 = (truthy(far8_42566) ? TX(2688) : TX(1125)); set(t79196, NM(1964), t79195, SITE(49181)); t79195; }); });
}
if (equal(get(get(P15_42569, NM(171), SITE(49182)), NM(1964), SITE(49183)), TX(1125))) {
{
(void)({ const Value t79197 = c2_42515; invoke(t79197, NM(35), SITE(49184), nullptr, uint32_t(0)); });
(void)({ Value t79200 = get(P15_42569, NM(171), SITE(49186)); ({ const Value t79199 = listed({({ const Value t79198 = c2_42515; invoke(t79198, NM(548), SITE(49185), nullptr, uint32_t(0)); })}); set(t79200, NM(761), t79199, SITE(49187)); t79199; }); });
(void)({ const Value t79201 = c2_42515; ({ const Value t79202[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79201, NM(118), SITE(49188), t79202, uint32_t(6)); }); });
(void)({ const Value t79203 = c2_42515; invoke(t79203, NM(119), SITE(49189), nullptr, uint32_t(0)); });
(void)({ const Value t79204 = c2_42515; ({ const Value t79205[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t79204, NM(120), SITE(49190), t79205, uint32_t(4)); }); });
(void)({ const Value t79206 = c2_42515; ({ const Value t79207[] = {element(get(get(P15_42569, NM(171), SITE(49191)), NM(761), SITE(49192)), 0.0)}; invoke(t79206, NM(118), SITE(49193), t79207, uint32_t(1)); }); });
(void)({ const Value t79208 = c2_42515; invoke(t79208, NM(121), SITE(49194), nullptr, uint32_t(0)); });
}
}
if (truthy(n3_42565)) {
{
Value o_42585 = ({ const Value t79209 = get(P15_42569, NM(150), SITE(49195)); ({ const Value t79210[] = {P15_42569}; invoke(t79209, NM(1965), SITE(49196), t79210, uint32_t(1)); }); }); Value l_42586 = (equal(n3_42565, note2_42520) ? wheels2_42522 : wheelsF_42523);
(void)({ const Value t79211 = Value(function(w5094, "", 0, {l_42586, o_42585}, 2)); set(P15_42569, NM(150), t79211, SITE(49197)); t79211; });
if (equal(n3_42565, note2_42520)) {
{
Value t_42588 = ({ const Value t79212 = get(P15_42569, NM(153), SITE(49198)); ({ const Value t79213[] = {P15_42569}; invoke(t79212, NM(1965), SITE(49199), t79213, uint32_t(1)); }); });
(void)({ const Value t79214 = Value(function(w5095, "", 3, {pipes_42524, t_42588}, 2)); set(P15_42569, NM(153), t79214, SITE(49200)); t79214; });
}
}
}
}
(void)({ const Value t79215 = f3_42563; ({ const Value t79216[] = {E2_42493, P15_42569}; invoke(t79215, NM(516), SITE(49201), t79216, uint32_t(2)); }); });
if (truthy(get(get(P15_42569, NM(171), SITE(49202)), NM(761), SITE(49203)))) {
{
(void)({ const Value t79217 = c2_42515; invoke(t79217, NM(40), SITE(49204), nullptr, uint32_t(0)); });
if (((r4_42562 == 0.0) && !truthy(far8_42566))) {
(void)({ const bool t79218 = true; set(note2_42520, NM(294), Value(t79218), SITE(49205)); t79218; });
}
}
}
(void)({ const Value t79219 = c2_42515; invoke(t79219, NM(40), SITE(49206), nullptr, uint32_t(0)); });
return undefined;
}
// function 144787
Value w5173(const Call& c) { (void)c;      
return null;
}
// function 144917
Value w5204(const Call& c) { (void)c;   const double zH_42531 = num(c.fn->held_()[0]); const Value Ol_42516 = c.fn->held_()[1]; const Value len3_42508 = c.fn->held_()[2];  const Value t79734 = listOf(c[0]); Value y_43160 = element(t79734, 0.0); Value e_43161 = element(t79734, 1.0); 
return listed({add(Value(zH_42531), y_43160), add(f5099(add(Value(zH_42531), y_43160), Ol_42516, len3_42508), e_43161), Value((num(f5099(add(Value(zH_42531), y_43160), Ol_42516, len3_42508)) - 2.0))});
}
// P15 145054
Value f5222(double t_43343, double f3_43344, Value zz_43345, double X_43334, double N8_43333, Value r4_43328, Value y_43327, Value ry_43329) { 
return listed({Value((X_43334 + ((std::cos((((t_43343 / N8_43333) * 2.0) * M_PI)) * num(r4_43328)) * f3_43344))), add(y_43327, Value(((std::sin((((t_43343 / N8_43333) * 2.0) * M_PI)) * num(ry_43329)) * f3_43344))), zz_43345});
}
// strip6 150973
Value f5352(Value r4_44180, Value w_44181, double a0_44182, double a1_44183, Value fill_44184, double side8_44185, double inner_44186, Value x_44150, Value P15_44158, Value B14_44153) { if (missing(side8_44185)) side8_44185 = 1.0; if (missing(inner_44186)) inner_44186 = 0.0; 
(void)({ const Value t81306 = x_44150; invoke(t81306, NM(119), SITE(50547), nullptr, uint32_t(0)); });
{ double a2_44187 = a0_44182;
for (; (a2_44187 <= (a1_44183 + 0.1)); (void)(a2_44187 = (a2_44187 + 4.0))) {
{
const Value t81308 = listOf(f5351(r4_44180, a2_44187, B14_44153)); Value h4_44188 = element(t81308, 0.0); Value z_44189 = element(t81308, 1.0);
(void)({ const Value t81309 = x_44150; ({ Arr* t81310 = array(1); spread(t81310, ({ const Value t81311[] = {Value((side8_44185 * num(w_44181))), h4_44188, z_44189}; call(P15_44158, undefined, t81311, uint32_t(3)); })); const Value t81310r = invoke(t81309, NM(276), SITE(50548), t81310->a, uint32_t(t81310->n)); keep(t81310); t81310r; }); });
}
} }
{ double a2_44190 = a1_44183;
for (; (a2_44190 >= (a0_44182 - 0.1)); (void)(a2_44190 = (a2_44190 - 4.0))) {
{
const Value t81313 = listOf(f5351(r4_44180, a2_44190, B14_44153)); Value h4_44191 = element(t81313, 0.0); Value z_44192 = element(t81313, 1.0);
(void)({ const Value t81314 = x_44150; ({ Arr* t81315 = array(1); spread(t81315, ({ const Value t81316[] = {Value(((side8_44185 * inner_44186) - num((truthy(inner_44186) ? Value(0.0) : w_44181)))), h4_44191, z_44192}; call(P15_44158, undefined, t81316, uint32_t(3)); })); const Value t81315r = invoke(t81314, NM(276), SITE(50549), t81315->a, uint32_t(t81315->n)); keep(t81315); t81315r; }); });
}
} }
(void)({ const Value t81317 = x_44150; invoke(t81317, NM(277), SITE(50550), nullptr, uint32_t(0)); });
(void)({ const Value t81318 = fill_44184; set(x_44150, NM(27), t81318, SITE(50551)); t81318; });
(void)({ const Value t81319 = x_44150; invoke(t81319, NM(204), SITE(50552), nullptr, uint32_t(0)); });
return undefined;
}
// h4 152004
double f5365(double n3_44398, double seed2_44386) { 
double q2_44399 = (std::sin(((seed2_44386 * 12.9) + (n3_44398 * 78.2))) * 43758.5);
return (q2_44399 - std::floor(q2_44399));
}
// planOf 157694
Value f5450(Value q2_45015, Value course2_45016, Value g_45017, Value b_45018, Value kg_45019, Value mu_45020, Value out10_45021) { Globals& G = *now_; if (missing(g_45017)) g_45017 = Value(1.0); if (missing(b_45018)) b_45018 = Value(0.92); if (missing(kg_45019)) kg_45019 = get(q2_45015, NM(2011), SITE(51596)); if (missing(mu_45020)) mu_45020 = Value(1.0); if (missing(out10_45021)) out10_45021 = ({ const Value t82893[] = {add(get(course2_45016, NM(126), SITE(51597)), Value(1.0))}; construct(global(NM(205), SITE(51598)), t82893, uint32_t(1)); }); 
Value n3_45022 = get(course2_45016, NM(126), SITE(51599)); Value h4_45023 = get(course2_45016, NM(681), SITE(51600));
{ double k_45024 = 0.0;
for (; less(Value(k_45024), n3_45022, 2); (k_45024 = (k_45024 + 1.0))) {
{
Value s2_45025 = ({ Value t82895 = get(course2_45016, NM(2073), SITE(51601)); element(t82895, k_45024); });
double v_45026 = 99.0;
if (less(s2_45025, Value(200.0), 0)) {
{
double u_45027 = ({ double t82896 = (num(s2_45025) * num(s2_45025)); (t82896 / G.G21_5255); });
double a2_45028 = (((num(({ const Value t82897[] = {q2_45015}; call(G.acrossOf_5265, undefined, t82897, uint32_t(1)); })) * num(mu_45020)) * num(g_45017)) * num(g_45017)); double d_45029 = ({ double t82898 = ((a2_45028 * 0.5) * num(get(q2_45015, NM(993), SITE(51602)))); (t82898 / (num(kg_45019) * G.G21_5255)); }); double e_45030 = (1.0 - (u_45027 * d_45029));
(void)(v_45026 = ((e_45030 > 0.05) ? std::sqrt(((u_45027 * a2_45028) / e_45030)) : 199.0));
}
} else {
(void)(v_45026 = 199.0);
}
(void)({ double t82900 = k_45024; ({ const double t82899 = v_45026; put(out10_45021, Value(t82900), Value(t82899)); t82899; }); });
}
} }
{ double k_45031 = (num(n3_45022) - 1.0);
for (; (k_45031 >= 0.0); (k_45031 = (k_45031 - 1.0))) {
{
Value v_45032 = element(out10_45021, (k_45031 + 1.0));
if (less(v_45032, Value(198.0), 0)) {
{
double w_45033 = Jmin(1.0, ({ double t82903 = (((num(g_45017) * num(g_45017)) * num(v_45032)) * num(v_45032)); (t82903 / ({ Value t82902 = element(out10_45021, k_45031); (num(t82902) * num(element(out10_45021, k_45031))); })); }));
(void)({ double t82912 = k_45031; ({ const double t82911 = ({ Value t82910 = element(out10_45021, k_45031); Jmin(num(t82910), std::sqrt(({ double t82909 = (num(v_45032) * num(v_45032)); (t82909 + ({ double t82908 = (2.0 * num(h4_45023)); (t82908 * Jmax(0.0, ({ double t82907 = ((num(b_45018) * num(({ const Value t82904[] = {q2_45015, v_45032, mu_45020, kg_45019}; call(G.stopOf_5267, undefined, t82904, uint32_t(4)); }))) * std::sqrt((1.0 - (w_45033 * w_45033)))); (t82907 + ({ double t82906 = G.G21_5255; (t82906 * num(({ Value t82905 = get(course2_45016, NM(674), SITE(51603)); element(t82905, k_45031); }))); })); }))); })); }))); }); put(out10_45021, Value(t82912), Value(t82911)); t82911; }); });
}
}
}
} }
return out10_45021;
}
// absorb 160175
double f5457(double f3_45092, Value T6_45093, Value hum2_45094) { if (missing(T6_45093)) T6_45093 = Value(15.0); if (missing(hum2_45094)) hum2_45094 = Value(65.0); 
Value K2_45095 = add(T6_45093, Value(273.15)); double r4_45096 = (num(K2_45095) / 293.15); double sat_45097 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K2_45095)), 1.261)) + 4.6151)); double h4_45098 = (num(hum2_45094) * sat_45097); double fO_45099 = (24.0 + (((40400.0 * h4_45098) * (0.02 + h4_45098)) / (0.391 + h4_45098))); double fN_45100 = (Jpow(r4_45096, (-0.5)) * (9.0 + ((280.0 * h4_45098) * std::exp(((-4.17) * (Jpow(r4_45096, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_45092) * f3_45092) * ((1.84e-11 * std::sqrt(r4_45096)) + (Jpow(r4_45096, (-2.5)) * ({ double t83005 = ((0.01275 * std::exp(((-2239.1) / num(K2_45095)))) / (fO_45099 + ((f3_45092 * f3_45092) / fO_45099))); (t83005 + ((0.1068 * std::exp(((-3352.0) / num(K2_45095)))) / (fN_45100 + ((f3_45092 * f3_45092) / fN_45100)))); }))));
}
// function 165055
Value w5492(const Call& c) { Globals& G = *now_; (void)c;   const Value x_45267 = c.fn->held_()[0]; Box* z_45278 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* nz_45279 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* short2_45280 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value q2_45285 = c[0]; 
return ({ const Value t83361[] = {x_45267, q2_45285, z_45278->v, nz_45279->v, short2_45280->v}; call(G.wideOf2_5467, undefined, t83361, uint32_t(5)); });
}
// function 165382
Value w5524(const Call& c) { (void)c;   const double n3_45454 = num(c.fn->held_()[0]); const double lo_45451 = num(c.fn->held_()[1]); const double span7_45453 = num(c.fn->held_()[2]);  Value v_45466 = c[0]; Value i_45467 = c[1]; 
return listed({Value((2.0 + ((num(i_45467) / n3_45454) * 96.0))), Value((25.0 - (((num(v_45466) - lo_45451) / span7_45453) * 20.0)))});
}
// echo 165655
Value f5528(Value world_45473, Value s2_45474) { Globals& G = *now_; 
Value room9_45475 = (truthy(get(get(world_45473, NM(104), SITE(52324)), NM(2090), SITE(52325))) ? ({ const Value t83719 = get(world_45473, NM(104), SITE(52322)); ({ const Value t83720[] = {world_45473, s2_45474}; invoke(t83719, NM(2090), SITE(52323), t83720, uint32_t(2)); }); }) : null);
if (equal(room9_45475, TX(2))) {
return G.none_5491;
}
if (truthy(room9_45475)) {
{
Value h4_45477 = (equal(room9_45475, TX(1101)) ? null : ({ Value t83722; t83722 = ({ const Value t83727 = ({ const Value t83726 = ({ const Value t83723 = get(world_45473, NM(104), SITE(52326)); const Value t83724 = get(t83723, NM(2091), SITE(52327)); if (t83724.none()) goto L83721; ({ const Value t83725[] = {world_45473, s2_45474}; call(t83724, t83723, t83725, uint32_t(2)); }); }); if (t83726.none()) goto L83721; get(t83726, NM(102), SITE(52328)); }); ({ const Value t83728[] = {Value(function(w5529, "", 1, {s2_45474}, 2))}; invoke(t83727, NM(208), SITE(52329), t83728, uint32_t(1)); }); }); L83721: t83722; })); Value q2_45478 = ({ const Value t83729 = element(G.HALL2_5490, room9_45475); truthy(t83729) ? t83729 : get(G.HALL2_5490, NM(661), SITE(52330)); });
return (truthy(h4_45477) ? listed({element(q2_45478, 3.0), element(q2_45478, 2.0), ({ const Value t83730[] = {({ const Value t83731 = get(h4_45477, NM(64), SITE(52331)); truthy(t83731) ? t83731 : element(q2_45478, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_264, undefined, t83730, uint32_t(3)); }), ({ const Value t83732[] = {({ const Value t83733 = get(h4_45477, NM(227), SITE(52332)); truthy(t83733) ? t83733 : element(q2_45478, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_264, undefined, t83732, uint32_t(3)); })}) : listed({Value(({ Value t83741 = element(q2_45478, 3.0); (num(t83741) * num((equal(room9_45475, TX(1101)) ? ({ const Value t83734[] = {({ const Value t83740 = ({ Value t83736; t83736 = ({ const Value t83737 = get(world_45473, NM(104), SITE(52333)); const Value t83738 = get(t83737, NM(2092), SITE(52334)); if (t83738.none()) goto L83735; ({ const Value t83739[] = {world_45473, s2_45474}; call(t83738, t83737, t83739, uint32_t(2)); }); }); L83735: t83736; }); !t83740.none() ? t83740 : Value(1.0); })}; call(G.clamp4_264, undefined, t83734, uint32_t(1)); }) : Value(1.0)))); })), element(q2_45478, 2.0), element(q2_45478, 0.0), element(q2_45478, 1.0)}));
}
}
Value best2_45476 = G.none_5491;
for (Walk t83742(({ const Value t83743 = world_45473; ({ const Value t83744[] = {Value((num(s2_45474) - 60.0)), add(s2_45474, Value(60.0))}; invoke(t83743, NM(100), SITE(52335), t83744, uint32_t(2)); }); })); t83742.next();) { Value i_45480 = t83742.now();
{
if ((!equal(get(i_45480, NM(83), SITE(52336)), TX(61)) && !equal(get(i_45480, NM(83), SITE(52337)), TX(62)))) {
continue;
}
bool open11_45481 = equal(get(i_45480, NM(83), SITE(52338)), TX(62)); double k_45482 = (({ Value t83747 = ({ const Value t83745[] = {Value((num(s2_45474) - num(get(i_45480, NM(103), SITE(52339)))))}; call(G.deep3_5492, undefined, t83745, uint32_t(1)); }); (num(t83747) * num(({ const Value t83746[] = {Value((num(get(i_45480, NM(101), SITE(52340))) - num(s2_45474)))}; call(G.deep3_5492, undefined, t83746, uint32_t(1)); }))); }) * (open11_45481 ? 0.65 : 1.0));
if (((k_45482 < 0.004) || less(Value(k_45482), element(best2_45476, 0.0), 2))) {
continue;
}
const Value t83752 = listOf(({ const Value t83751 = ({ Value t83750 = G.SIZE2_5489; element(t83750, get(({ const Value t83748 = world_45473; ({ const Value t83749[] = {get(i_45480, NM(103), SITE(52341))}; invoke(t83748, NM(81), SITE(52342), t83749, uint32_t(1)); }); }), NM(695), SITE(52343))); }); truthy(t83751) ? t83751 : get(G.SIZE2_5489, NM(736), SITE(52344)); })); Value w_45483 = element(t83752, 0.0); Value h4_45484 = element(t83752, 1.0);
(void)(best2_45476 = listed({Value(k_45482), ({ const Value t83753[] = {Value(({ Value t83754 = get(i_45480, NM(101), SITE(52345)); (num(t83754) - num(get(i_45480, NM(103), SITE(52346)))); })), w_45483, h4_45484, Value((open11_45481 ? 0.2 : G.WALL7_5485))}; call(G.fades_5488, undefined, t83753, uint32_t(4)); }), w_45483, h4_45484, Value((open11_45481 ? G.BAY4_5487 : 0.0))}));
}
}
return best2_45476;
}
// shelf 171250
Value f5596(Value s2_45844) { 
return ({ const Value t84499 = ({ Value t84497; t84497 = ({ const Value t84498 = get(s2_45844, NM(364), SITE(53151)); if (t84498.none()) goto L84496; get(t84498, NM(2198), SITE(53152)); }); L84496: t84497; }); truthy(t84499) ? t84499 : Value(array()); });
}
// function 171630
Value w5660(const Call& c) { (void)c;   const Value keep4_45992 = c.fn->held_()[0]; Box* money2_45633 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_45990 = c.fn->held_()[2]; const Value at19_45991 = c.fn->held_()[3];  Value x_45993 = c[0]; 
return made(SHAPE(874), {(truthy(({ const bool t84909 = equal(get(x_45993, NM(80), SITE(53508)), TX(178)); !t84909 ? Value(t84909) : keep4_45992; })) ? get(get(x_45993, NM(400), SITE(53505)), NM(91), SITE(53506)) : get(x_45993, NM(91), SITE(53507))), get(x_45993, NM(39), SITE(53509)), (truthy(({ const Value t84919 = ({ const bool t84918 = equal(get(x_45993, NM(80), SITE(53522)), TX(178)); !t84918 ? Value(t84918) : keep4_45992; }); !truthy(t84919) ? t84919 : Value(!truthy(get(get(x_45993, NM(400), SITE(53523)), NM(2187), SITE(53524)))); })) ? TX(2) : ({ const Value t84916 = ({ const Value t84914 = listed({(truthy(get((truthy(({ const bool t84912 = equal(get(x_45993, NM(80), SITE(53514)), TX(178)); !t84912 ? Value(t84912) : keep4_45992; })) ? get(x_45993, NM(400), SITE(53513)) : x_45993), NM(743), SITE(53515))) ? ({ const Value t84910[] = {get((truthy(({ const bool t84911 = equal(get(x_45993, NM(80), SITE(53511)), TX(178)); !t84911 ? Value(t84911) : keep4_45992; })) ? get(x_45993, NM(400), SITE(53510)) : x_45993), NM(743), SITE(53512))}; call(money2_45633->v, undefined, t84910, uint32_t(1)); }) : TX(2)), f5658(get((truthy(({ const bool t84913 = equal(get(x_45993, NM(80), SITE(53517)), TX(178)); !t84913 ? Value(t84913) : keep4_45992; })) ? get(x_45993, NM(400), SITE(53516)) : x_45993), NM(2187), SITE(53518)))}); ({ const Value t84915[] = {global(NM(332), SITE(53519))}; invoke(t84914, NM(70), SITE(53520), t84915, uint32_t(1)); }); }); ({ const Value t84917[] = {TX(2834)}; invoke(t84916, NM(17), SITE(53521), t84917, uint32_t(1)); }); })), ({ const Value t84920 = done2_45990; ({ const Value t84921[] = {get(x_45993, NM(80), SITE(53525))}; invoke(t84920, NM(443), SITE(53526), t84921, uint32_t(1)); }); }), Value(equal(get(x_45993, NM(80), SITE(53527)), at19_45991))});
}
// function 172788
Value w5683(const Call& c) { (void)c;     Value t2_46085 = c[0]; 
return Value(less(element(t2_46085, 2.0), Value(99.0), 0));
}
// function 172659
Value w5699(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46127 = c.fn->held_()[0]; const Value x_46126 = c.fn->held_()[1];  Value k2_46129 = c[0]; 
Value c2_46130 = element(G.SCENES_5690, k2_46129);
return ({ const bool t85195 = ((truthy(p_46127) ? ({ Value t85187 = element(p_46127, k2_46129); less(t85187, get(x_46126, NM(126), SITE(53811)), 2); }) : (({ Value t85188 = get(c2_46130, NM(126), SITE(53812)); less(t85188, get(x_46126, NM(126), SITE(53813)), 2); }) && ({ Value t85190 = get(x_46126, NM(126), SITE(53814)); less(t85190, ({ const Value t85189 = get(c2_46130, NM(1086), SITE(53815)); truthy(t85189) ? t85189 : get(c2_46130, NM(126), SITE(53816)); }), 2); }))) && ({ Value t85191 = element(get(x_46126, NM(550), SITE(53817)), k2_46129); equal(t85191, ({ 0.0; undefined; })); })); !t85195 ? Value(t85195) : ({ const bool t85194 = !truthy(get(c2_46130, NM(382), SITE(53818))); t85194 ? Value(t85194) : ({ const Value t85192 = c2_46130; ({ const Value t85193[] = {x_46126}; invoke(t85192, NM(382), SITE(53819), t85193, uint32_t(1)); }); }); }); });
}
// function 172902
Value w5720(const Call& c) { (void)c;     Value a2_46209 = c[0]; Value b_46210 = c[1]; 
return add(a2_46209, b_46210);
}
// function 174004
Value w5848(const Call& c) { (void)c;   const Value s2_46654 = c.fn->held_()[0];  Value n3_46660 = c[0]; 
return Value((!truthy(({ Value t86721 = get(s2_46654, NM(2157), SITE(55163)); element(t86721, add(TX(3058), n3_46660)); })) && !truthy(({ const Value t86722 = get(s2_46654, NM(2159), SITE(55164)); ({ const Value t86723[] = {Value(function(w5849, "", 1, {n3_46660}, 2))}; invoke(t86722, NM(73), SITE(55165), t86723, uint32_t(1)); }); }))));
}
// mayEnter 175125
Value f5877(Value s2_46764, Value key7_46765, Value ref_46766) { Globals& G = *now_; 
Value q2_46767 = f5869(s2_46764, key7_46765);
if (!truthy(q2_46767)) {
return made(SHAPE(945), {TX(3612)});
}
if (truthy(get(q2_46767, NM(1123), SITE(55465)))) {
return made(SHAPE(946), {TX(2), null, q2_46767, Value(array())});
}
Value drive3_46768 = (truthy(({ const Value t87064 = Value(toStr(ref_46766)); ({ const Value t87065[] = {TX(2385)}; invoke(t87064, NM(201), SITE(55468), t87065, uint32_t(1)); }); })) ? ({ Value t87063 = get(s2_46764, NM(2290), SITE(55466)); element(t87063, num(element(({ const Value t87061 = Value(toStr(ref_46766)); ({ const Value t87062[] = {TX(115)}; invoke(t87061, NM(20), SITE(55467), t87062, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t87066 = drive3_46768; !truthy(t87066) ? t87066 : Value(!equal(get(drive3_46768, NM(221), SITE(55469)), key7_46765)); }))) {
return made(SHAPE(945), {TX(3613)});
}
Value car3_46769 = (truthy(drive3_46768) ? ({ const Value t87067[] = {s2_46764, drive3_46768}; call(G.lent_5950, undefined, t87067, uint32_t(2)); }) : (equal(ref_46766, TX(3614)) ? get(s2_46764, NM(2102), SITE(55470)) : ({ const Value t87068[] = {s2_46764, ref_46766}; call(G.own8_5843, undefined, t87068, uint32_t(2)); })));
if (!truthy(car3_46769)) {
return made(SHAPE(945), {TX(3615)});
}
double et_46770 = ({ Value t87070 = ({ const Value t87069[] = {car3_46769}; call(G.expected_5836, undefined, t87069, uint32_t(1)); }); Jmin(num(t87070), (f5777(car3_46769, undefined, undefined) * 1.0)); }); Value all6_46771 = ({ Arr* t87071 = array(2); t87071->push(Value(et_46770)); spread(t87071, ({ const Value t87076 = ({ const Value t87074 = ({ const Value t87072 = get(car3_46769, NM(2103), SITE(55471)); ({ const Value t87073[] = {Value(function(w5878, "", 1, {}, 2))}; invoke(t87072, NM(70), SITE(55472), t87073, uint32_t(1)); }); }); ({ const Value t87075[] = {Value(function(w5879, "", 1, {}, 2))}; invoke(t87074, NM(16), SITE(55473), t87075, uint32_t(1)); }); }); ({ const Value t87077[] = {Value((-8.0))}; invoke(t87076, NM(74), SITE(55474), t87077, uint32_t(1)); }); })); Value{t87071}; }); double quick2_46772 = (num(({ const Value t87078 = global(NM(14), SITE(55475)); ({ Arr* t87079 = array(1); spread(t87079, all6_46771); const Value t87079r = invoke(t87078, NM(134), SITE(55476), t87079->a, uint32_t(t87079->n)); keep(t87079); t87079r; }); })) * 0.997);
Value off3_46773 = TX(2);
if (less(get(s2_46764, NM(2120), SITE(55477)), Value(0.0), 0)) {
(void)(off3_46773 = TX(3296));
} else {
if ((equal(get(q2_46767, NM(576), SITE(55478)), TX(3236)) && less(get(s2_46764, NM(2187), SITE(55479)), Value(1.0), 0))) {
(void)(off3_46773 = TX(3199));
} else {
if (truthy(({ const bool t87081 = equal(get(q2_46767, NM(576), SITE(55480)), TX(3236)); !t87081 ? Value(t87081) : ({ const Value t87080 = get(s2_46764, NM(2283), SITE(55481)); truthy(t87080) ? t87080 : get(s2_46764, NM(2284), SITE(55482)); }); }))) {
(void)(off3_46773 = TX(3616));
} else {
if (truthy(({ const bool t87082 = !equal(get(q2_46767, NM(576), SITE(55483)), TX(3236)); !t87082 ? Value(t87082) : get(s2_46764, NM(2284), SITE(55484)); }))) {
(void)(off3_46773 = TX(3617));
} else {
if (!truthy(({ const Value t87083[] = {s2_46764, car3_46769}; call(G.ready6_5840, undefined, t87083, uint32_t(2)); }))) {
(void)(off3_46773 = (({ Value t87085 = get(car3_46769, NM(143), SITE(55486)); less(t87085, ({ const Value t87084[] = {s2_46764}; call(G.stamp2_5842, undefined, t87084, uint32_t(1)); }), 1); }) ? TX(3140) : (truthy(get(car3_46769, NM(2147), SITE(55485))) ? TX(3287) : TX(3219))));
} else {
if (less(get(get(car3_46769, NM(1845), SITE(55487)), NM(12), SITE(55488)), Value(4.0), 2)) {
(void)(off3_46773 = TX(3618));
} else {
if (truthy(({ const Value t87088 = get(q2_46767, NM(1512), SITE(55489)); !truthy(t87088) ? t87088 : Value(!truthy(({ const Value t87086 = get(q2_46767, NM(1512), SITE(55490)); ({ const Value t87087[] = {get(car3_46769, NM(495), SITE(55491))}; invoke(t87086, NM(443), SITE(55492), t87087, uint32_t(1)); }); }))); }))) {
(void)(off3_46773 = TX(3619));
} else {
if (truthy(({ const Value t87089 = get(q2_46767, NM(319), SITE(55493)); !truthy(t87089) ? t87089 : Value(less(Value(quick2_46772), get(q2_46767, NM(319), SITE(55494)), 0)); }))) {
(void)(off3_46773 = glue({TX(3620)}));
} else {
if (truthy(({ const Value t87090 = get(q2_46767, NM(320), SITE(55495)); !truthy(t87090) ? t87090 : Value(less(Value(quick2_46772), get(q2_46767, NM(320), SITE(55496)), 1)); }))) {
(void)(off3_46773 = TX(3621));
} else {
if (truthy(({ const Value t87095 = ({ const Value t87094 = get(q2_46767, NM(2309), SITE(55497)); !truthy(t87094) ? t87094 : ({ Value t87092; t87092 = ({ const Value t87093 = get(get(s2_46764, NM(2157), SITE(55498)), NM(145), SITE(55499)); if (t87093.none()) goto L87091; element(t87093, get(q2_46767, NM(2309), SITE(55500))); }); L87091: t87092; }); }); !truthy(t87095) ? t87095 : Value(!truthy(drive3_46768)); }))) {
(void)(off3_46773 = TX(3622));
} else {
if (truthy(({ const Value t87099 = ({ const Value t87097 = ({ const Value t87096 = get(q2_46767, NM(127), SITE(55501)); !truthy(t87096) ? t87096 : Value(!truthy(drive3_46768)); }); !truthy(t87097) ? t87097 : Value(!equal(ref_46766, TX(3614))); }); !truthy(t87099) ? t87099 : Value(({ Value t87098 = get(get(q2_46767, NM(127), SITE(55502)), NM(1141), SITE(55503)); !equal(t87098, get(car3_46769, NM(80), SITE(55504))); })); }))) {
(void)(off3_46773 = TX(3623));
} else {
if (truthy(({ const Value t87100 = get(q2_46767, NM(127), SITE(55505)); !truthy(t87100) ? t87100 : Value(equal(ref_46766, TX(3614))); }))) {
(void)(off3_46773 = TX(3624));
} else {
if (truthy(({ const bool t87102 = equal(get(q2_46767, NM(1903), SITE(55506)), TX(637)); !t87102 ? Value(t87102) : ({ const Value t87101[] = {get(car3_46769, NM(495), SITE(55507))}; call(G.noRoof_5946, undefined, t87101, uint32_t(1)); }); }))) {
(void)(off3_46773 = (equal(get(({ Value t87103 = G.CARS6_5739; element(t87103, get(car3_46769, NM(495), SITE(55508))); }), NM(83), SITE(55509)), TX(3355)) ? TX(3625) : TX(3626)));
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
Value miss_46774 = ({ Value t87105 = ({ const Value t87104[] = {car3_46769, Value(quick2_46772)}; call(G.trapOf_5826, undefined, t87104, uint32_t(2)); }); f5778(s2_46764, car3_46769, Value(quick2_46772), t87105, Value((!truthy(get(car3_46769, NM(2181), SITE(55510))) && !truthy(drive3_46768)))); }); Value parts5_46775 = (truthy(drive3_46768) ? Value(array()) : ({ const Value t87110 = listed({listed({TX(3627), get(q2_46767, NM(2248), SITE(55511))}), listed({TX(3304), (truthy(({ const Value t87107[] = {s2_46764, q2_46767, car3_46769}; call(G.isThere_5947, undefined, t87107, uint32_t(3)); })) ? Value(0.0) : ({ const Value t87106 = get(q2_46767, NM(2269), SITE(55512)); truthy(t87106) ? t87106 : Value(0.0); }))}), listed({TX(54), (truthy(({ const Value t87109[] = {s2_46764, q2_46767, car3_46769}; call(G.isThere_5947, undefined, t87109, uint32_t(3)); })) ? Value(0.0) : ({ const Value t87108[] = {q2_46767, car3_46769}; call(G.tripFuel_5948, undefined, t87108, uint32_t(2)); }))})}); ({ const Value t87111[] = {Value(function(w5880, "", 1, {}, 2))}; invoke(t87110, NM(70), SITE(55513), t87111, uint32_t(1)); }); })); Value fee_46776 = ({ const Value t87112[] = {({ const Value t87113 = parts5_46775; ({ const Value t87114[] = {Value(function(w5881, "", 1, {}, 2))}; invoke(t87113, NM(16), SITE(55514), t87114, uint32_t(1)); }); })}; call(G.sum3_5727, undefined, t87112, uint32_t(1)); });
if (truthy(({ const bool t87115 = !truthy(off3_46773); !t87115 ? Value(t87115) : lengthOf(miss_46774, SITE(55515)); }))) {
(void)(off3_46773 = glue({get(({ Value t87116 = G.GEAR_5844; element(t87116, element(miss_46774, 0.0)); }), NM(91), SITE(55516)), TX(3628), get(({ Value t87117 = G.GEAR_5844; element(t87117, element(miss_46774, 0.0)); }), NM(2306), SITE(55517)), TX(3629)}));
}
if ((!truthy(off3_46773) && less(get(s2_46764, NM(2120), SITE(55518)), fee_46776, 0))) {
(void)(off3_46773 = TX(3526));
}
bool must_46777 = ((!!truthy(({ Value t87119; t87119 = ({ const Value t87120 = get(s2_46764, NM(2189), SITE(55519)); if (t87120.none()) goto L87118; get(t87120, NM(220), SITE(55520)); }); L87118: t87119; })) && ({ Value t87121 = get(get(s2_46764, NM(2189), SITE(55521)), NM(220), SITE(55522)); equal(t87121, get(car3_46769, NM(80), SITE(55523))); })) && equal(get(q2_46767, NM(576), SITE(55524)), TX(3235)));
if (((!truthy(off3_46773) && must_46777) && ({ Value t87123 = get(s2_46764, NM(2287), SITE(55525)); less(t87123, ({ const Value t87122[] = {s2_46764}; call(G.stamp2_5842, undefined, t87122, uint32_t(1)); }), 1); }))) {
(void)(off3_46773 = TX(3630));
}
if (truthy(({ const Value t87127 = ({ const Value t87126 = ({ const bool t87124 = !truthy(off3_46773); !t87124 ? Value(t87124) : get(q2_46767, NM(127), SITE(55526)); }); !truthy(t87126) ? t87126 : Value(({ Value t87125 = get(s2_46764, NM(2120), SITE(55527)); less(t87125, get(get(q2_46767, NM(127), SITE(55528)), NM(2318), SITE(55529)), 0); })); }); !truthy(t87127) ? t87127 : Value(!truthy(get(get(q2_46767, NM(127), SITE(55530)), NM(1027), SITE(55531)))); }))) {
(void)(off3_46773 = TX(3631));
}
return made(SHAPE(947), {off3_46773, q2_46767, car3_46769, drive3_46768, miss_46774, fee_46776, parts5_46775, Value(must_46777)});
}
// function 175133
Value w5879(const Call& c) { (void)c;     Value l_46779 = c[0]; 
return get(l_46779, NM(2104), SITE(55534));
}
// function 175760
Value w5931(const Call& c) { (void)c;     Value x_46998 = c[0]; 
return ({ const Value t88251 = regex(TX(3814), ""); ({ const Value t88252[] = {x_46998}; invoke(t88251, NM(72), SITE(56773), t88252, uint32_t(1)); }); });
}
// function 176099
Value w5995(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_47105 = c.fn->held_()[0];  Value d_47157 = c[0]; 
return glue({TX(3973), ({ const Value t88882[] = {({ const Value t88883 = global(NM(14), SITE(57366)); ({ Arr* t88884 = array(1); spread(t88884, ({ const Value t88885[] = {car3_47105, d_47157}; call(G.lastRuns_5835, undefined, t88885, uint32_t(2)); })); const Value t88884r = invoke(t88883, NM(134), SITE(57367), t88884->a, uint32_t(t88884->n)); keep(t88884); t88884r; }); })}; call(G.sec5_5730, undefined, t88882, uint32_t(1)); }), TX(3974), element(G.OVER6_5837, d_47157), TX(2883)});
}
// d 176366
double f6008(Value i_47186) { Globals& G = *now_; 
return (truthy(element(G.T5_5744, i_47186)) ? ({ double t88992 = G.SHORT5_5830; (t88992 / (num(element(get(element(G.T5_5744, i_47186), NM(2023), SITE(57483)), 2.0)) / 3.6)); }) : 0.0);
}
// P15 176843
Value f6016(Value x_47223, double y_47224, double at19_47211, double S44_47200, double g_47212) { 
return listed({Value((at19_47211 + (num(x_47223) * S44_47200))), Value((g_47212 + (y_47224 * S44_47200)))});
}
// function 179001
Value w6205(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47916 = c.fn->held_()[0]; const Value s2_47915 = c.fn->held_()[1]; const Value r4_47924 = c.fn->held_()[2];  Value p2_47925 = c[0]; 
return ({ const Value t90649 = p2_47925; ({ const Value t90650[] = {Value(0.0), Value((-0.004)), Value(function(w6206, "", 1, {t_47916, s2_47915}, 2)), ({ const Value t90651[] = {r4_47924, Value((-0.3)), Value(0.3)}; call(G.clamp47_6072, undefined, t90651, uint32_t(3)); })}; invoke(t90649, NM(664), SITE(58466), t90650, uint32_t(4)); }); });
}
// function 179482
Value w6252(const Call& c) { (void)c;   const Value dim15_48040 = c.fn->held_()[0]; const Value R6_48037 = c.fn->held_()[1];  Value p2_48112 = c[0]; 
(void)({ const Value t91148 = p2_48112; ({ const Value t91149[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t91148, NM(239), SITE(58737), t91149, uint32_t(3)); }); });
for (Walk t91150(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t91150.next();) { const Value t91151 = listOf(t91150.now()); Value a2_48113 = element(t91151, 0.0); Value b_48114 = element(t91151, 1.0);
{
(void)({ const Value t91152 = p2_48112; ({ const Value t91153[] = {a2_48113, b_48114, Value(0.56), Value(0.44), ({ const Value t91154[] = {TX(4433)}; call(dim15_48040, undefined, t91154, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t91152, NM(61), SITE(58738), t91153, uint32_t(7)); }); });
{ double n3_48115 = 0.0;
for (; (n3_48115 < 16.0); (n3_48115 = (n3_48115 + 1.0))) {
{
Value u_48116 = ({ Value t91156 = add(a2_48113, Value(0.04)); add(t91156, Value((num(call(R6_48037, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_48117 = ({ Value t91157 = add(b_48114, Value(0.04)); add(t91157, Value((num(call(R6_48037, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t91158 = p2_48112; ({ const Value t91159[] = {listed({listed({u_48116, v_48117}), listed({add(u_48116, Value(0.08)), add(v_48117, Value((0.02 * (num(call(R6_48037, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t91160[] = {TX(4434)}; call(dim15_48040, undefined, t91160, uint32_t(1)); }), Value(0.006)}; invoke(t91158, NM(117), SITE(58739), t91159, uint32_t(3)); }); });
}
} }
for (Walk t91161(listed({Value(0.17), Value(0.39)})); t91161.next();) { Value e_48118 = t91161.now();
(void)({ const Value t91162 = p2_48112; ({ const Value t91163[] = {listed({listed({add(a2_48113, e_48118), b_48114}), listed({add(a2_48113, e_48118), add(b_48114, Value(0.44))})}), ({ const Value t91164[] = {TX(4377)}; call(dim15_48040, undefined, t91164, uint32_t(1)); }), Value(0.009)}; invoke(t91162, NM(117), SITE(58740), t91163, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 180283
Value w6308(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_48276 = c.fn->held_()[0]; const double L5_48275 = num(c.fn->held_()[1]);   
return ({ const Value t91841[] = {p3_48276, Value(L5_48275), TX(4484)}; call(G.spanner_2451, undefined, t91841, uint32_t(3)); });
}
// roll6 181796
Value f6497(Value n3_48814, Value a2_48815, Value t_48816, Value X_48811, Value P15_48809) { Globals& G = *now_; 
Value u_48817 = ({ const Value t92985[] = {Value(((num(t_48816) - num(a2_48815)) / 5.6))}; call(G.clamp50_6210, undefined, t92985, uint32_t(1)); });
return listed({({ const Value t92986[] = {add(X_48811, Value(4.6)), Value((num(get(P15_48809, NM(12), SITE(59787))) - 0.8)), u_48817}; call(G.mix24_6209, undefined, t92986, uint32_t(3)); }), u_48817});
}
// wheels 182126
Value f6551(Value c2_49053) { 
const Value t93463 = c2_49053; needObject(t93463); Value G23_49054 = get(t93463, NM(703), SITE(60104)); Value n3_49055 = get(G23_49054, NM(150), SITE(60105)); Value w_49056 = get(G23_49054, NM(149), SITE(60106)); Value up6_49057 = ({ const Value t93464 = get(c2_49053, NM(145), SITE(60107)); !t93464.none() ? t93464 : Value((equal(get(c2_49053, NM(425), SITE(60108)), TX(3160)) ? 0.5 : 0.2)); }); Value hx7_49058 = get(w_49056, NM(7), SITE(60109)); Value hy2_49059 = add(up6_49057, get(w_49056, NM(61), SITE(60110))); Value r4_49060 = get(w_49056, NM(61), SITE(60111)); Value mx_49061 = ({ Value t93465 = add(hx7_49058, r4_49060); add(t93465, Value((equal(get(c2_49053, NM(425), SITE(60112)), TX(3160)) ? 0.3 : 0.22))); }); Value pose4_49062 = (equal(get(c2_49053, NM(425), SITE(60113)), TX(3160)) ? TX(117) : TX(4802)); double wait_49063 = ((num(hx7_49058) - (num(r4_49060) * 2.0)) - 0.32);
bool one11_49064 = equal(get(G23_49054, NM(83), SITE(60114)), TX(772)); bool marta_49065 = equal(get(c2_49053, NM(425), SITE(60115)), TX(3160)); double from4_49066 = 3.02; Value light5_49067 = (truthy(get(G23_49054, NM(461), SITE(60116))) ? TX(4722) : TX(4710)); Value gun_49068 = made(SHAPE(185), {TX(4802), TX(4381)}); double CLICK_49069 = 4.62;
return made(SHAPE(1005), {TX(3302), listed({add(hx7_49058, Value(0.1)), Value((0.95 + (num(up6_49057) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_49053, NM(425), SITE(60117)), TX(3302)})}), ({ Arr* t93466 = array(5); spread(t93466, (one11_49064 ? listed({listed({Value(0.03), TX(4803)})}) : ({ const Value t93467 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t93468[] = {Value(function(w6552, "", 1, {}, 2))}; invoke(t93467, NM(16), SITE(60118), t93468, uint32_t(1)); }); }))); t93466->push(listed({Value(1.3), light5_49067, Value((-2.0))})); t93466->push(listed({Value(1.4), TX(4682), Value((-2.0)), Value(0.4), Value((marta_49065 ? 2.18 : 2.97))})); t93466->push(listed({Value(2.95), TX(4722), Value((-7.0))})); spread(t93466, (marta_49065 ? listed({listed({Value(4.05), TX(2826)}), listed({Value(CLICK_49069), TX(4713)})}) : (one11_49064 ? listed({listed({Value((from4_49066 + 0.02)), TX(4803)})}) : ({ const Value t93469 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t93470[] = {Value(function(w6553, "", 1, {Value(from4_49066)}, 2))}; invoke(t93469, NM(16), SITE(60119), t93470, uint32_t(1)); }); })))); Value{t93466}; }), Value(function(w6554, "at", 1, {hx7_49058, Value(marta_49065), mx_49061, hy2_49059, r4_49060, Value(wait_49063), Value(from4_49066), Value(one11_49064), c2_49053, pose4_49062, gun_49068, Value(CLICK_49069), up6_49057, n3_49055, G23_49054}, 0))});
}
Value w6551(const Call& c) { (void)c;  return Value(f6551(c[0])); }
// engineOut 182270
Value f6592(Value c2_49199) { Globals& G = *now_; 
const Value t93715 = c2_49199; needObject(t93715); Value G23_49200 = get(t93715, NM(703), SITE(60228));
if (truthy(({ const Value t93716 = get(G23_49200, NM(1934), SITE(60229)); !truthy(t93716) ? t93716 : Value(!equal(get(G23_49200, NM(83), SITE(60230)), TX(766))); }))) {
return f6595(c2_49199, TX(1563));
}
double y02_49201 = (equal(get(G23_49200, NM(83), SITE(60231)), TX(766)) ? 0.7 : 0.24); Value clear2_49202 = add(get(G23_49200, NM(2418), SITE(60232)), Value(0.12)); const Value t93718 = ({ const Value t93717[] = {G23_49200}; call(G.arch3_6281, undefined, t93717, uint32_t(1)); }); needObject(t93718); Value d_49203 = get(t93718, NM(550), SITE(60233)); Value i_49204 = get(G23_49200, NM(495), SITE(60234));
return made(SHAPE(1005), {TX(1563), listed({({ Value t93719 = get(G23_49200, NM(2148), SITE(60235)); add(t93719, Value((num(d_49203) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_49199, NM(425), SITE(60236)), TX(1563)})}), ({ Arr* t93720 = array(3); t93720->push(listed({Value(0.3), TX(4815), Value((-4.0))})); spread(t93720, ({ const Value t93721[] = {({ const Value t93722[] = {Value(0.0), Value(2.5)}; call(G.strokes2_6051, undefined, t93722, uint32_t(2)); }), TX(650)}; call(G.cue_6054, undefined, t93721, uint32_t(2)); })); t93720->push(listed({Value(2.97), TX(4248), Value(0.0), Value(0.5), Value(4.24)})); Value{t93720}; }), Value(function(w6593, "at", 1, {Value(y02_49201), clear2_49202, c2_49199, G23_49200, d_49203, i_49204}, 0))});
}
Value w6592(const Call& c) { (void)c;  return Value(f6592(c[0])); }
// patch4 182418
Value f6627(Value c2_49323) { Globals& G = *now_; 
if (truthy(({ const Value t93917 = ({ const Value t93914 = G.NOSTEEL_6282; ({ const Value t93915[] = {({ const Value t93916[] = {get(get(c2_49323, NM(703), SITE(60339)), NM(495), SITE(60340))}; call(G.bodyOf_127, undefined, t93916, uint32_t(1)); })}; invoke(t93914, NM(84), SITE(60341), t93915, uint32_t(1)); }); }); truthy(t93917) ? t93917 : get(get(c2_49323, NM(703), SITE(60342)), NM(461), SITE(60343)); }))) {
return f6624(c2_49323);
}
const Value t93918 = c2_49323; needObject(t93918); Value G23_49324 = get(t93918, NM(703), SITE(60344)); Value wx_49325 = add(get(G23_49324, NM(186), SITE(60345)), Value(0.1)); Value wy_49326 = add(get(G23_49324, NM(796), SITE(60346)), Value(0.07)); double mx_49327 = (num(wx_49325) - 0.62);
return made(SHAPE(1005), {TX(913), listed({wx_49325, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_49323, NM(425), SITE(60347)), TX(913)})}), listed({listed({Value(0.5), TX(2327), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2327), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4828), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w6628, "at", 1, {wx_49325, c2_49323, Value(mx_49327), wy_49326}, 0))});
}
Value w6627(const Call& c) { (void)c;  return Value(f6627(c[0])); }
// function 184951
Value w6689(const Call& c) { (void)c;   const Value P15_49620 = c.fn->held_()[0]; const double w_49637 = num(c.fn->held_()[1]);  Value p_49638 = c[0]; 
return ({ const Value t94482 = p_49638; ({ const Value t94483[] = {Value((num(get(P15_49620, NM(186), SITE(60746))) - 0.9)), Value(0.02), Value(function(w6690, "", 1, {Value(w_49637)}, 2))}; invoke(t94482, NM(664), SITE(60747), t94483, uint32_t(3)); }); });
}
// function 184979
Value w6693(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49648 = c.fn->held_()[0]; const Value what_49646 = c.fn->held_()[1];  Value p_49651 = c[0]; 
return ({ const Value t94507[] = {p_49651, x_49648, Value(1.13), what_49646}; call(G.over23_6376, undefined, t94507, uint32_t(4)); });
}
// function 185045
Value w6708(const Call& c) { (void)c;   const Value n3_49712 = c.fn->held_()[0];  Value l2_49717 = c[0]; 
return Value(!truthy(({ const Value t94668 = get(n3_49712, NM(1314), SITE(60887)); ({ const Value t94669[] = {Value(function(w6709, "", 1, {l2_49717}, 2))}; invoke(t94668, NM(73), SITE(60888), t94669, uint32_t(1)); }); })));
}
// function 185206
Value w6755(const Call& c) { (void)c;   const Value t_49852 = c.fn->held_()[0];  Value p3_49874 = c[0]; 
{ double n3_49875 = 0.0;
for (; (n3_49875 < 3.0); (n3_49875 = (n3_49875 + 1.0))) {
{
Value f3_49876 = f417(t_49852, 0.5, n3_49875, Value(3.0), undefined);
(void)({ const Value t94848 = p3_49874; ({ const Value t94849[] = {Value((0.03 * std::sin(({ double t94850 = (num(f3_49876) * 7.0); (t94850 + n3_49875); })))), Value((0.95 + (num(f3_49876) * 0.3))), Value((0.02 + (0.03 * num(f3_49876)))), glue({TX(4920), Value((0.3 * (1.0 - num(f3_49876)))), TX(22)}), Value(0.0)}; invoke(t94848, NM(171), SITE(61013), t94849, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 185458
Value w6765(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49901 = c.fn->held_()[0]; const Value s2_49902 = c.fn->held_()[1]; const Value n3_49903 = c.fn->held_()[2];   
return f6523(a2_49901, s2_49902, n3_49903, G.coatOf2_5818);
}
// kw 192216
Value f6800(Value c2_50091) { 
return ({ const Value t95414 = ({ const Value t95413 = get(c2_50091, NM(2003), SITE(61450)); truthy(t95413) ? t95413 : ({ Value t95411; t95411 = ({ const Value t95412 = get(c2_50091, NM(1270), SITE(61451)); if (t95412.none()) goto L95410; get(t95412, NM(2003), SITE(61452)); }); L95410: t95411; }); }); truthy(t95414) ? t95414 : Value(0.0); });
}
// under 31
Value w6950(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_234;
}
// finer 183
Value w6970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap5_50578 = (truthy(get(self, NM(2685), SITE(64289))) ? get(self, NM(374), SITE(64287)) : get(self, NM(13), SITE(64288)));
return (truthy(get(self, NM(2684), SITE(64294))) ? cap5_50578 : Value(({ double t98003 = ({ double t98002 = Jmin(num(cap5_50578), num(get(self, NM(1671), SITE(64290)))); Jmax(t98002, (num(cap5_50578) * num(get(self, NM(152), SITE(64291))))); }); (t98003 * num((truthy(get(self, NM(2685), SITE(64293))) ? get(G.WARM_37, NM(152), SITE(64292)) : Value(1.0)))); })));
}
// begin 392
Value w6984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(64563)))) {
return null;
}
if (truthy(({ const Value t98257 = get(G.CHIP_48, NM(586), SITE(64564)); !truthy(t98257) ? t98257 : Value(equal(get(get(G.CHIP_48, NM(586), SITE(64565)), NM(2427), SITE(64566)), self)); }))) {
{
Value x2_50622 = ({ const Value t98258 = get(G.CHIP_48, NM(586), SITE(64567)); ({ const Value t98259[] = {Value(Jround(({ Value t98260 = get(self, NM(4), SITE(64568)); (num(t98260) * num(get(self, NM(550), SITE(64569)))); }))), Value(Jround(({ Value t98262 = ({ Value t98261 = get(self, NM(140), SITE(64570)); add(t98261, get(self, NM(394), SITE(64571))); }); (num(t98262) * num(get(self, NM(550), SITE(64572)))); })))}; invoke(t98258, NM(1289), SITE(64573), t98259, uint32_t(2)); }); });
(void)({ const Value t98263 = x2_50622; ({ const Value t98264[] = {get(self, NM(550), SITE(64574)), Value(0.0), Value(0.0), get(self, NM(550), SITE(64575)), Value(0.0), Value(0.0)}; invoke(t98263, NM(118), SITE(64576), t98264, uint32_t(6)); }); });
return x2_50622;
}
}
Value x_50619 = get(self, NM(7), SITE(64577)); double W9_50620 = Jround(({ Value t98265 = get(self, NM(4), SITE(64578)); (num(t98265) * num(get(self, NM(550), SITE(64579)))); })); double H7_50621 = Jround(({ Value t98267 = ({ Value t98266 = get(self, NM(140), SITE(64580)); add(t98266, get(self, NM(394), SITE(64581))); }); (num(t98267) * num(get(self, NM(550), SITE(64582)))); }));
if ((!equal(get(get(self, NM(605), SITE(64583)), NM(29), SITE(64584)), Value(W9_50620)) || !equal(get(get(self, NM(605), SITE(64585)), NM(42), SITE(64586)), Value(H7_50621)))) {
{
(void)({ const double t98268 = W9_50620; set(get(self, NM(605), SITE(64587)), NM(29), Value(t98268), SITE(64588)); t98268; });
(void)({ const double t98269 = H7_50621; set(get(self, NM(605), SITE(64589)), NM(42), Value(t98269), SITE(64590)); t98269; });
}
}
(void)({ const Value t98270 = x_50619; ({ const Value t98271[] = {get(self, NM(550), SITE(64591)), Value(0.0), Value(0.0), get(self, NM(550), SITE(64592)), Value(0.0), Value(0.0)}; invoke(t98270, NM(118), SITE(64593), t98271, uint32_t(6)); }); });
(void)({ const Value t98272 = x_50619; ({ const Value t98273[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(64594)), ({ Value t98274 = get(self, NM(140), SITE(64595)); add(t98274, get(self, NM(394), SITE(64596))); })}; invoke(t98272, NM(1928), SITE(64597), t98273, uint32_t(4)); }); });
return x_50619;
}
// live 2543
Value w7244(const Call& c) { (void)c; Value self = c.self;  const Value water5_51347 = c.fn->held_()[0]; const Value fuel2_51348 = c.fn->held_()[1]; const Value oilP2_51345 = c.fn->held_()[2]; const Value clk2_51342 = c.fn->held_()[3]; const Value clamp65_51344 = c.fn->held_()[4]; const Value SANS3_51356 = c.fn->held_()[5]; const Value SOFT11_51360 = c.fn->held_()[6]; const Value U2_51353 = c.fn->held_()[7];  Value p_51951 = c[0]; Value S44_51952 = c[1]; Value D11_51953 = c[2]; Value v_51954 = c[3]; 
Value t_51955 = get(v_51954, NM(174), SITE(66865)); Value N8_51956 = TX(5872); const Value t101315 = listOf(get(self, NM(207), SITE(66866))); Value l_51957 = element(t101315, 0.0); Value m3_51958 = element(t101315, 1.0); Value q2_51959 = element(t101315, 2.0); const Value t101316 = listOf(get(self, NM(329), SITE(66867))); Value a2_51960 = element(t101316, 0.0); Value b_51961 = element(t101316, 1.0); Value r4_51962 = element(t101316, 2.0);
(void)({ const Value t101322 = listed({listed({TX(5832), ({ const Value t101317 = get(v_51954, NM(220), SITE(66868)); !truthy(t101317) ? t101317 : Value(!truthy(get(t_51955, NM(2542), SITE(66869)))); })}), listed({TX(5832), ({ const Value t101320 = ({ const Value t101318 = get(v_51954, NM(220), SITE(66870)); !truthy(t101318) ? t101318 : get(t_51955, NM(2542), SITE(66871)); }); !truthy(t101320) ? t101320 : Value(less(({ const Value t101319 = get(t_51955, NM(2710), SITE(66872)); truthy(t101319) ? t101319 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5556), ({ const Value t101321 = get(v_51954, NM(220), SITE(66873)); !truthy(t101321) ? t101321 : Value(!!truthy(get(t_51955, NM(2711), SITE(66874)))); })}), listed({TX(5832), Value(!!truthy(get(t_51955, NM(1516), SITE(66875))))})}); ({ const Value t101323[] = {Value(function(w7245, "", 2, {p_51951}, 2))}; invoke(t101322, NM(21), SITE(66876), t101323, uint32_t(1)); }); });
(void)({ const Value t101327 = listed({listed({({ const Value t101324[] = {t_51955}; call(water5_51347, undefined, t101324, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t101325[] = {t_51955, D11_51953}; call(fuel2_51348, undefined, t101325, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t101326[] = {t_51955}; call(oilP2_51345, undefined, t101326, uint32_t(1)); }), Value(72.0)})}); ({ const Value t101328[] = {Value(function(w7246, "", 1, {clk2_51342, clamp65_51344, p_51951, N8_51956, l_51957, q2_51959, m3_51958}, 2))}; invoke(t101327, NM(21), SITE(66877), t101328, uint32_t(1)); }); });
(void)({ Value t101329 = get(v_51954, NM(1114), SITE(66878)); f7158(p_51951, t101329, a2_51960, add(b_51961, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT11_51360); });
(void)({ const Value t101330 = p_51951; ({ const Value t101331[] = {get(v_51954, NM(38), SITE(66879)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t101332 = v_51954; ({ const Value t101333[] = {TX(5862), TX(5873)}; invoke(t101332, NM(190), SITE(66880), t101333, uint32_t(2)); }); }), ({ Obj* t101334 = object(2); copyInto(t101334, SANS3_51356); t101334->put(NM(1961), Value(18.0)); Value{t101334}; })}; invoke(t101330, NM(2746), SITE(66881), t101331, uint32_t(6)); }); });
for (Walk t101335(listed({listed({a2_51960, b_51961, ({ const Value t101337[] = {Value(((-132.0) + (264.0 * num(f7163(v_51954, Value(400.0), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t101337, uint32_t(1)); }), Value((num(r4_51962) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t101338 = p_51951; ({ const Value t101339[] = {S44_51952, get(v_51954, NM(0), SITE(66882))}; invoke(t101338, NM(1506), SITE(66883), t101339, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t101335.next();) { const Value t101336 = listOf(t101335.now()); Value X_51969 = element(t101336, 0.0); Value y_51970 = element(t101336, 1.0); Value w_51971 = element(t101336, 2.0); Value n3_51972 = element(t101336, 3.0); Value h4_51973 = element(t101336, 4.0);
{
(void)({ const Value t101340 = p_51951; ({ const Value t101341[] = {X_51969, y_51970, w_51971, TX(5536), n3_51972, Value(3.6), N8_51956, Value(10.0)}; invoke(t101340, NM(1516), SITE(66884), t101341, uint32_t(8)); }); });
(void)({ const Value t101342 = p_51951; ({ const Value t101343[] = {X_51969, y_51970, h4_51973, TX(676)}; invoke(t101342, NM(349), SITE(66885), t101343, uint32_t(4)); }); });
(void)({ const Value t101344 = p_51951; ({ const Value t101345[] = {X_51969, y_51970, h4_51973, Value(1.0), TX(4416)}; invoke(t101344, NM(48), SITE(66886), t101345, uint32_t(5)); }); });
}
}
return undefined;
}
// live 5409
Value w7479(const Call& c) { Globals& G = *now_; (void)c;     Value p_53400 = c[0]; Value S44_53401 = c[1]; Value D11_53402 = c[2]; Value v_53403 = c[3]; 
Value t_53404 = get(v_53403, NM(174), SITE(68924));
for (Walk t104655(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t104657[] = {t_53404}; call(G.oilP_154, undefined, t104657, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t104658[] = {t_53404}; call(G.oilT_155, undefined, t104658, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t104659[] = {t_53404, D11_53402}; call(G.press_158, undefined, t104659, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t104660[] = {t_53404}; call(G.water_156, undefined, t104660, uint32_t(1)); })})})); t104655.next();) { const Value t104656 = listOf(t104655.now()); Value px3_53405 = element(t104656, 0.0); Value py2_53406 = element(t104656, 1.0); Value f3_53407 = element(t104656, 2.0);
{
(void)({ const Value t104661 = p_53400; ({ const Value t104662[] = {px3_53405, py2_53406, ({ const Value t104663[] = {Value(((-116.0) + (232.0 * num(({ const Value t104664[] = {f3_53407}; call(G.clamp2_136, undefined, t104664, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104663, uint32_t(1)); }), TX(5565), Value(18.5), Value(3.2), TX(6268), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104661, NM(1516), SITE(68925), t104662, uint32_t(9)); }); });
(void)({ const Value t104665 = p_53400; ({ const Value t104666[] = {px3_53405, py2_53406, Value(5.0), TX(5831)}; invoke(t104665, NM(349), SITE(68926), t104666, uint32_t(4)); }); });
}
}
(void)({ const Value t104667 = p_53400; ({ const Value t104668[] = {get(v_53403, NM(38), SITE(68927)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t104669 = v_53403; ({ const Value t104670[] = {TX(6299), TX(6300)}; invoke(t104669, NM(190), SITE(68928), t104670, uint32_t(2)); }); }), ({ Obj* t104671 = object(2); copyInto(t104671, G.BOLD_170); t104671->put(NM(1961), Value(20.0)); Value{t104671}; })}; invoke(t104667, NM(2746), SITE(68929), t104668, uint32_t(6)); }); });
(void)({ const Value t104672 = p_53400; ({ const Value t104673[] = {get(v_53403, NM(1114), SITE(68930)), Value(3.0), Value(84.5), Value(13.0), TX(6299), ({ Obj* t104674 = object(2); copyInto(t104674, G.SANS_166); t104674->put(NM(1961), Value(26.0)); Value{t104674}; })}; invoke(t104672, NM(2746), SITE(68931), t104673, uint32_t(6)); }); });
(void)({ const Value t104675 = p_53400; ({ const Value t104676[] = {get(v_53403, NM(2754), SITE(68932)), Value(30.0), Value(85.0), Value(7.0), TX(6299), made(SHAPE(1353), {Value(22.0), Value(700.0)})}; invoke(t104675, NM(39), SITE(68933), t104676, uint32_t(6)); }); });
(void)({ const Value t104677 = p_53400; ({ const Value t104678[] = {Value(0.0), Value((-8.0)), ({ const Value t104679 = p_53400; ({ const Value t104680[] = {S44_53401, get(v_53403, NM(0), SITE(68934))}; invoke(t104679, NM(1506), SITE(68935), t104680, uint32_t(2)); }); }), TX(5536), Value(74.0), Value(5.6), TX(6301), Value(0.0)}; invoke(t104677, NM(1516), SITE(68936), t104678, uint32_t(8)); }); });
(void)({ const Value t104681 = p_53400; ({ const Value t104682[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1913)}; invoke(t104681, NM(349), SITE(68937), t104682, uint32_t(4)); }); });
(void)({ const Value t104683 = p_53400; ({ const Value t104684[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(6302)}; invoke(t104683, NM(48), SITE(68938), t104684, uint32_t(5)); }); });
return undefined;
}
// function 6336
Value w7553(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53799 = c.fn->held_()[0];  Value f3_53804 = c[0]; Value i_53805 = c[1]; 
Value a2_53806 = ({ const Value t106055[] = {Value(((-76.0) + (num(i_53805) * 38.0)))}; call(G.clk_137, undefined, t106055, uint32_t(1)); });
(void)({ const Value t106056 = p_53799; ({ const Value t106057[] = {Value((std::cos(num(a2_53806)) * 68.0)), Value((4.0 + (std::sin(num(a2_53806)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_53804, TX(5561), Value(0.12)}; invoke(t106056, NM(2752), SITE(69804), t106057, uint32_t(8)); }); });
return undefined;
}
// function 6540
Value w7582(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53909 = c.fn->held_()[0]; const Value S44_53907 = c.fn->held_()[1]; const Value p_53906 = c.fn->held_()[2];  Value i_53910 = c[0]; Value f3_53911 = c[1]; 
if (truthy(({ const Value t106352 = v_53909; ({ const Value t106353[] = {Value((num(f3_53911) * num(get(S44_53907, NM(130), SITE(70006)))))}; invoke(t106352, NM(66), SITE(70007), t106353, uint32_t(1)); }); }))) {
(void)({ const Value t106354 = self; ({ const Value t106355[] = {p_53906, f3_53911, (({ double t106356 = (num(f3_53911) * num(get(S44_53907, NM(130), SITE(70008)))); less(Value(t106356), get(S44_53907, NM(24), SITE(70009)), 3); }) ? TX(6605) : TX(6606))}; invoke(t106354, NM(1731), SITE(70010), t106355, uint32_t(3)); }); });
}
return undefined;
}
// marks 7246
Value w7648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54253 = c[0]; Value D11_54254 = c[1]; Value S44_54255 = c[2]; Value t_54256 = c[3]; Value o_54257 = c[4]; Value rpm_54258 = c[5]; Value on14_54259 = c[6]; Value rim4_54260 = c[7]; 
Value x_54261 = get(p_54253, NM(7), SITE(70921)); double size2_54262 = Jmax(6.4, (5.4 / num(get(p_54253, NM(152), SITE(70922)))));
if (truthy(({ const Value t107361 = ({ const Value t107359 = on14_54259; !truthy(t107359) ? t107359 : Value(({ Value t107358 = get(self, NM(298), SITE(70923)); less(t107358, Value((num(get(S44_54255, NM(24), SITE(70924))) * 0.08)), 1); })); }); !truthy(t107361) ? t107361 : Value(({ double t107360 = (num(get(self, NM(298), SITE(70925))) - num(rpm_54258)); (t107360 > (num(get(S44_54255, NM(130), SITE(70926))) * 0.004)); })); }))) {
{
Value q2_54269 = f7649(Value(({ Value t107362 = get(self, NM(298), SITE(70927)); Jmin(num(t107362), num(get(S44_54255, NM(130), SITE(70928)))); })), D11_54254, S44_54255, rpm_54258, p_54253, rim4_54260, size2_54262);
if (truthy(q2_54269)) {
{
if (truthy(({ const Value t107363 = get(D11_54254, NM(2397), SITE(70929)); !truthy(t107363) ? t107363 : Value(!truthy(get(D11_54254, NM(1912), SITE(70930)))); }))) {
{
Value a2_54270 = ({ const Value t107364 = p_54253; ({ const Value t107365[] = {S44_54255, get(self, NM(298), SITE(70931))}; invoke(t107364, NM(1506), SITE(70932), t107365, uint32_t(2)); }); });
(void)({ const Value t107366 = p_54253; ({ const Value t107367[] = {get(S44_54255, NM(7), SITE(70933)), get(S44_54255, NM(8), SITE(70934)), a2_54270, TX(1389), Value((num(get(S44_54255, NM(61), SITE(70935))) * 0.8)), Value(1.8), get(D11_54254, NM(2397), SITE(70936)), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t107366, NM(1516), SITE(70937), t107367, uint32_t(9)); }); });
}
} else {
(void)({ const Value t107368 = p_54253; ({ const Value t107369[] = {({ const Value t107370 = get(D11_54254, NM(298), SITE(70938)); truthy(t107370) ? t107370 : TX(6692); }), Value(2.2), element(q2_54269, 0.0), element(q2_54269, 1.0), ({ Value t107371 = element(q2_54269, 0.0); add(t107371, Value((num(element(q2_54269, 2.0)) * size2_54262))); }), ({ Value t107372 = element(q2_54269, 1.0); add(t107372, Value((num(element(q2_54269, 3.0)) * size2_54262))); })}; invoke(t107368, NM(49), SITE(70939), t107369, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_54257, NM(189), SITE(70940)), Value(false)) && less(get(t_54256, NM(2630), SITE(70941)), Value(0.0), 1)) && ({ Value t107373 = get(t_54256, NM(2630), SITE(70942)); less(t107373, get(S44_54255, NM(130), SITE(70943)), 0); }))) {
{
Value q2_54271 = f7649(get(t_54256, NM(2630), SITE(70944)), D11_54254, S44_54255, rpm_54258, p_54253, rim4_54260, size2_54262);
if (truthy(q2_54271)) {
{
const Value t107374 = listOf(q2_54271); Value a2_54272 = element(t107374, 0.0); Value b_54273 = element(t107374, 1.0); Value c2_54274 = element(t107374, 2.0); Value s2_54275 = element(t107374, 3.0);
(void)({ const Value t107375 = x_54261; invoke(t107375, NM(119), SITE(70945), nullptr, uint32_t(0)); });
(void)({ const Value t107376 = x_54261; ({ const Value t107377[] = {a2_54272, b_54273}; invoke(t107376, NM(326), SITE(70946), t107377, uint32_t(2)); }); });
(void)({ const Value t107378 = x_54261; ({ const Value t107379[] = {Value(({ Value t107380 = add(a2_54272, Value(((num(c2_54274) * size2_54262) * 1.5))); (num(t107380) - ((num(s2_54275) * size2_54262) * 0.85)); })), ({ Value t107381 = add(b_54273, Value(((num(s2_54275) * size2_54262) * 1.5))); add(t107381, Value(((num(c2_54274) * size2_54262) * 0.85))); })}; invoke(t107378, NM(276), SITE(70947), t107379, uint32_t(2)); }); });
(void)({ const Value t107382 = x_54261; ({ const Value t107383[] = {({ Value t107384 = add(a2_54272, Value(((num(c2_54274) * size2_54262) * 1.5))); add(t107384, Value(((num(s2_54275) * size2_54262) * 0.85))); }), Value(({ Value t107385 = add(b_54273, Value(((num(s2_54275) * size2_54262) * 1.5))); (num(t107385) - ((num(c2_54274) * size2_54262) * 0.85)); }))}; invoke(t107382, NM(276), SITE(70948), t107383, uint32_t(2)); }); });
(void)({ const Value t107386 = x_54261; invoke(t107386, NM(277), SITE(70949), nullptr, uint32_t(0)); });
(void)({ const Value t107387 = TX(225); set(x_54261, NM(303), t107387, SITE(70950)); t107387; });
(void)({ const Value t107389 = ({ const Value t107388 = get(D11_54254, NM(228), SITE(70951)); truthy(t107388) ? t107388 : TX(404); }); set(x_54261, NM(289), t107389, SITE(70952)); t107389; });
(void)({ const double t107390 = 2.6; set(x_54261, NM(290), Value(t107390), SITE(70953)); t107390; });
(void)({ const Value t107391 = x_54261; invoke(t107391, NM(291), SITE(70954), nullptr, uint32_t(0)); });
(void)({ const Value t107393 = ({ const Value t107392 = get(D11_54254, NM(2085), SITE(70955)); truthy(t107392) ? t107392 : TX(6693); }); set(x_54261, NM(27), t107393, SITE(70956)); t107393; });
(void)({ const Value t107394 = x_54261; invoke(t107394, NM(204), SITE(70957), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// glowOf 8573
Value w7801(const Call& c) { (void)c;     Value hot3_55015 = c[0]; Value c2_55016 = c[1]; 
return (truthy(({ const Value t108976 = get(c2_55016, NM(126), SITE(72487)); truthy(t108976) ? t108976 : get(c2_55016, NM(2794), SITE(72488)); })) ? (truthy(({ const Value t108975 = get(c2_55016, NM(2794), SITE(72485)); !truthy(t108975) ? t108975 : Value(!truthy(get(c2_55016, NM(126), SITE(72486)))); })) ? null : TX(6796)) : null);
}
// function 8776
Value w7832(const Call& c) { (void)c;     Value a2_55073 = c[0]; Value b_55074 = c[1]; 
return Value(({ Value t109273 = element(b_55074, 1.0); (num(t109273) - num(element(a2_55073, 1.0))); }));
}
// metres 9871
Value w7922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_55416 = c[0]; Value k_55417 = c[1]; 
return Value(((num(get(self, NM(124), SITE(73353))) * Jmin(num(w_55416), 640.0)) / num(k_55417)));
}
// glint 10145
Value w7941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55694 = c[0]; Value x_55695 = c[1]; Value y_55696 = c[2]; Value k_55697 = c[3]; Value len3_55698 = c[4]; Value high4_55699 = c[5]; Value s2_55700 = c[6]; 
double v_55701 = std::fabs(num(get(self, NM(296), SITE(73722))));
if (((!truthy(get(self, NM(1584), SITE(73723))) || (v_55701 < 2.0)) || !truthy(get(self, NM(1199), SITE(73724))))) {
return undefined;
}
const Value t110508 = get(self, NM(1199), SITE(73725)); needObject(t110508); Value css12_55702 = get(t110508, NM(555), SITE(73726)); Value WARM29_55703 = get(t110508, NM(866), SITE(73727)); double X_55704 = ((Jround((num(s2_55700) / 12.0)) * 12.0) - num(s2_55700)); double a2_55705 = ({ double t110511 = (0.5 * (1.0 - (0.55 * num(({ const Value t110509[] = {Value(v_55701), Value(10.0), Value(60.0)}; call(G.ease_267, undefined, t110509, uint32_t(3)); }))))); (t110511 * (1.0 - num(({ const Value t110510[] = {Value(std::fabs(X_55704)), Value((num(len3_55698) * 0.4)), Value(((num(len3_55698) * 0.5) + 1.4))}; call(G.ease_267, undefined, t110510, uint32_t(3)); })))); });
if ((a2_55705 < 0.02)) {
return undefined;
}
(void)({ const Value t110512 = c2_55694; invoke(t110512, NM(35), SITE(73728), nullptr, uint32_t(0)); });
(void)({ const Value t110513 = TX(742); set(c2_55694, NM(517), t110513, SITE(73729)); t110513; });
double w_55706 = ((0.8 + (v_55701 * 0.012)) * num(k_55697)); Value px3_55707 = add(x_55695, Value((num(({ const Value t110514[] = {Value(X_55704), Value(((-num(len3_55698)) * 0.46)), Value((num(len3_55698) * 0.46))}; call(G.clamp4_264, undefined, t110514, uint32_t(3)); })) * num(k_55697)))); Value g_55708 = ({ const Value t110515 = c2_55694; ({ const Value t110516[] = {Value((num(px3_55707) - w_55706)), Value(0.0), add(px3_55707, Value(w_55706)), Value(0.0)}; invoke(t110515, NM(301), SITE(73730), t110516, uint32_t(4)); }); });
(void)({ const Value t110517 = g_55708; ({ const Value t110518[] = {Value(0.0), ({ const Value t110519[] = {WARM29_55703, Value(0.0)}; call(css12_55702, undefined, t110519, uint32_t(2)); })}; invoke(t110517, NM(45), SITE(73731), t110518, uint32_t(2)); }); });
(void)({ const Value t110520 = g_55708; ({ const Value t110521[] = {Value(0.5), ({ const Value t110522[] = {WARM29_55703, Value(a2_55705)}; call(css12_55702, undefined, t110522, uint32_t(2)); })}; invoke(t110520, NM(45), SITE(73732), t110521, uint32_t(2)); }); });
(void)({ const Value t110523 = g_55708; ({ const Value t110524[] = {Value(1.0), ({ const Value t110525[] = {WARM29_55703, Value(0.0)}; call(css12_55702, undefined, t110525, uint32_t(2)); })}; invoke(t110523, NM(45), SITE(73733), t110524, uint32_t(2)); }); });
(void)({ const Value t110526 = g_55708; set(c2_55694, NM(27), t110526, SITE(73734)); t110526; });
(void)({ const Value t110527 = c2_55694; ({ const Value t110528[] = {Value((num(px3_55707) - w_55706)), Value((num(y_55696) - ({ double t110529 = (num(high4_55699) * num(k_55697)); (t110529 * ((std::fabs(X_55704) < (num(len3_55698) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_55706 * 2.0)), Value(1.4)}; invoke(t110527, NM(46), SITE(73735), t110528, uint32_t(4)); }); });
(void)({ const Value t110530 = c2_55694; invoke(t110530, NM(40), SITE(73736), nullptr, uint32_t(0)); });
return undefined;
}
// function 10484
Value w7968(const Call& c) { (void)c;   const Value g_55827 = c.fn->held_()[0];  const Value t110764 = listOf(c[0]); Value c2_55828 = element(t110764, 0.0); Value p_55829 = element(t110764, 1.0); 
return ({ const Value t110765 = g_55827; ({ const Value t110766[] = {p_55829, c2_55828}; invoke(t110765, NM(45), SITE(73895), t110766, uint32_t(2)); }); });
}
// darkRed 10630
Value w7987(const Call& c) { (void)c;     Value b_55904 = c[0]; 
return Value((((less(element(b_55904, 0.0), Value(124.0), 0) && less(element(b_55904, 0.0), Value(34.0), 1)) && ({ Value t110912 = element(b_55904, 0.0); less(t110912, Value((num(element(b_55904, 1.0)) * 1.8)), 1); })) && ({ Value t110913 = element(b_55904, 0.0); less(t110913, Value((num(element(b_55904, 2.0)) * 1.4)), 1); })));
}
// skin 11048
Value w8038(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56113 = c[0]; Value ribs3_56114 = c[1]; Value k_56115 = c[2]; Value out10_56116 = c[3]; 
{ double i_56117 = 0.0;
for (; ({ double t111149 = i_56117; (t111149 < (num(lengthOf(ribs3_56114, SITE(74050))) - 1.0)); }); (i_56117 = (i_56117 + 1.0))) {
{
const Value t111150 = listOf(element(ribs3_56114, i_56117)); Value xa_56118 = element(t111150, 0.0); Value a2_56119 = element(t111150, 1.0); const Value t111151 = listOf(element(ribs3_56114, (i_56117 + 1.0))); Value xb_56120 = element(t111151, 0.0); Value b_56121 = element(t111151, 1.0);
{ double j_56122 = 0.0;
for (; ({ double t111153 = j_56122; (t111153 < (num(lengthOf(a2_56119, SITE(74051))) - 1.0)); }); (j_56122 = (j_56122 + 1.0))) {
{
Value p_56123 = listed({xa_56118, element(element(a2_56119, j_56122), 1.0), element(element(a2_56119, j_56122), 0.0)}); Value q2_56124 = listed({xb_56120, element(element(b_56121, j_56122), 1.0), element(element(b_56121, j_56122), 0.0)}); Value r4_56125 = listed({xb_56120, element(element(b_56121, (j_56122 + 1.0)), 1.0), element(element(b_56121, (j_56122 + 1.0)), 0.0)}); Value s2_56126 = listed({xa_56118, element(element(a2_56119, (j_56122 + 1.0)), 1.0), element(element(a2_56119, (j_56122 + 1.0)), 0.0)}); Value u_56127 = listed({Value(({ Value t111154 = element(r4_56125, 0.0); (num(t111154) - num(element(p_56123, 0.0))); })), Value(({ Value t111155 = element(r4_56125, 1.0); (num(t111155) - num(element(p_56123, 1.0))); })), Value(({ Value t111156 = element(r4_56125, 2.0); (num(t111156) - num(element(p_56123, 2.0))); }))}); Value v_56128 = listed({Value(({ Value t111157 = element(s2_56126, 0.0); (num(t111157) - num(element(q2_56124, 0.0))); })), Value(({ Value t111158 = element(s2_56126, 1.0); (num(t111158) - num(element(q2_56124, 1.0))); })), Value(({ Value t111159 = element(s2_56126, 2.0); (num(t111159) - num(element(q2_56124, 2.0))); }))});
Value n3_56129 = ({ const Value t111160[] = {listed({Value(({ double t111163 = ({ Value t111161 = element(u_56127, 1.0); (num(t111161) * num(element(v_56128, 2.0))); }); (t111163 - ({ Value t111162 = element(u_56127, 2.0); (num(t111162) * num(element(v_56128, 1.0))); })); })), Value(({ double t111166 = ({ Value t111164 = element(u_56127, 2.0); (num(t111164) * num(element(v_56128, 0.0))); }); (t111166 - ({ Value t111165 = element(u_56127, 0.0); (num(t111165) * num(element(v_56128, 2.0))); })); })), Value(({ double t111169 = ({ Value t111167 = element(u_56127, 0.0); (num(t111167) * num(element(v_56128, 1.0))); }); (t111169 - ({ Value t111168 = element(u_56127, 1.0); (num(t111168) * num(element(v_56128, 0.0))); })); }))})}; call(G.unit_430, undefined, t111160, uint32_t(1)); });
Value m3_56130 = listed({Value(({ double t111171 = (num(({ Value t111170 = element(p_56123, 0.0); add(t111170, element(r4_56125, 0.0)); })) / 2.0); (t111171 - num(element(out10_56116, 0.0))); })), Value(({ double t111173 = (num(({ Value t111172 = element(p_56123, 1.0); add(t111172, element(r4_56125, 1.0)); })) / 2.0); (t111173 - num(element(out10_56116, 1.0))); })), Value((num(({ Value t111174 = element(p_56123, 2.0); add(t111174, element(r4_56125, 2.0)); })) / 2.0))});
if ((({ double t111179 = ({ double t111177 = ({ Value t111175 = element(n3_56129, 0.0); (num(t111175) * num(element(m3_56130, 0.0))); }); (t111177 + ({ Value t111176 = element(n3_56129, 1.0); (num(t111176) * num(element(m3_56130, 1.0))); })); }); (t111179 + ({ Value t111178 = element(n3_56129, 2.0); (num(t111178) * num(element(m3_56130, 2.0))); })); }) < 0.0)) {
(void)(n3_56129 = listed({Value((-num(element(n3_56129, 0.0)))), Value((-num(element(n3_56129, 1.0)))), Value((-num(element(n3_56129, 2.0))))}));
}
(void)({ const Value t111180[] = {K2_56113, listed({p_56123, q2_56124, r4_56125, s2_56126}), k_56115, n3_56129}; call(G.flat_431, undefined, t111180, uint32_t(4)); });
}
} }
}
} }
return undefined;
}
// function 11333
Value w8085(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56273 = c.fn->held_()[0]; const Value o_56274 = c.fn->held_()[1];  Value q2_56275 = c[0]; Value i_56276 = c[1]; 
if (((!truthy(element(q2_56275, 2.0)) || !truthy(i_56276)) || equal(i_56276, Value((num(lengthOf(p_56273, SITE(74139))) - 1.0))))) {
return ({ const Value t111523 = o_56274; ({ const Value t111524[] = {listed({element(q2_56275, 0.0), element(q2_56275, 1.0)})}; invoke(t111523, NM(2), SITE(74140), t111524, uint32_t(1)); }); });
}
Value a2_56278 = f8086(element(p_56273, (num(i_56276) - 1.0)), q2_56275); Value b_56279 = f8086(element(p_56273, add(i_56276, Value(1.0))), q2_56275);
if ((equal(i_56276, Value((num(lengthOf(p_56273, SITE(74141))) - 2.0))) && !truthy(element(element(p_56273, add(i_56276, Value(1.0))), 0.0)))) {
{
Value h4_56283 = element(element(p_56273, add(i_56276, Value(1.0))), 1.0);
{ double t_56286 = 0.0;
for (; (t_56286 < 1.01); (void)(t_56286 = (t_56286 + 0.2))) {
(void)({ const Value t111526 = o_56274; ({ const Value t111527[] = {listed({({ const Value t111528[] = {Value(({ double t111535 = ({ double t111532 = ({ Value t111529 = element(a2_56278, 0.0); (num(t111529) * Jpow((1.0 - t_56286), 2.0)); }); (t111532 + ({ double t111531 = ({ double t111530 = (2.0 * num(element(q2_56275, 0.0))); (t111530 * t_56286); }); (t111531 * (1.0 - t_56286)); })); }); (t111535 + ({ double t111534 = ({ Value t111533 = element(b_56279, 0.0); (num(t111533) * t_56286); }); (t111534 * t_56286); })); }))}; call(G.N2_442, undefined, t111528, uint32_t(1)); }), ({ const Value t111536[] = {Value(({ double t111543 = ({ double t111540 = ({ Value t111537 = element(a2_56278, 1.0); (num(t111537) * Jpow((1.0 - t_56286), 2.0)); }); (t111540 + ({ double t111539 = ({ double t111538 = (2.0 * num(element(q2_56275, 1.0))); (t111538 * t_56286); }); (t111539 * (1.0 - t_56286)); })); }); (t111543 + ({ double t111542 = ({ Value t111541 = element(b_56279, 1.0); (num(t111541) * t_56286); }); (t111542 * t_56286); })); }))}; call(G.N2_442, undefined, t111536, uint32_t(1)); })})}; invoke(t111526, NM(2), SITE(74142), t111527, uint32_t(1)); }); });
} }
const Value t111544 = listOf(element(o_56274, (num(lengthOf(o_56274, SITE(74143))) - 1.0))); Value x_56284 = element(t111544, 0.0); Value y_56285 = element(t111544, 1.0);
for (Walk t111545(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t111545.next();) { Value t_56287 = t111545.now();
(void)({ const Value t111546 = o_56274; ({ const Value t111547[] = {listed({({ const Value t111548[] = {Value((num(x_56284) * num(t_56287)))}; call(G.N2_442, undefined, t111548, uint32_t(1)); }), ({ const Value t111549[] = {Value((num(h4_56283) - (((num(h4_56283) - num(y_56285)) * num(t_56287)) * num(t_56287))))}; call(G.N2_442, undefined, t111549, uint32_t(1)); })})}; invoke(t111546, NM(2), SITE(74144), t111547, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_56288 = 0.0;
for (; (t_56288 < 1.01); (void)(t_56288 = (t_56288 + 0.2))) {
(void)({ const Value t111551 = o_56274; ({ const Value t111552[] = {listed({({ const Value t111553[] = {Value(({ double t111560 = ({ double t111557 = ({ Value t111554 = element(a2_56278, 0.0); (num(t111554) * Jpow((1.0 - t_56288), 2.0)); }); (t111557 + ({ double t111556 = ({ double t111555 = (2.0 * num(element(q2_56275, 0.0))); (t111555 * t_56288); }); (t111556 * (1.0 - t_56288)); })); }); (t111560 + ({ double t111559 = ({ Value t111558 = element(b_56279, 0.0); (num(t111558) * t_56288); }); (t111559 * t_56288); })); }))}; call(G.N2_442, undefined, t111553, uint32_t(1)); }), ({ const Value t111561[] = {Value(({ double t111568 = ({ double t111565 = ({ Value t111562 = element(a2_56278, 1.0); (num(t111562) * Jpow((1.0 - t_56288), 2.0)); }); (t111565 + ({ double t111564 = ({ double t111563 = (2.0 * num(element(q2_56275, 1.0))); (t111563 * t_56288); }); (t111564 * (1.0 - t_56288)); })); }); (t111568 + ({ double t111567 = ({ Value t111566 = element(b_56279, 1.0); (num(t111566) * t_56288); }); (t111567 * t_56288); })); }))}; call(G.N2_442, undefined, t111561, uint32_t(1)); })})}; invoke(t111551, NM(2), SITE(74145), t111552, uint32_t(1)); }); });
} }
return undefined;
}
// face 11985
Value w8133(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56407 = c[0]; 
if (equal(get(get(P15_56407, NM(171), SITE(74297)), NM(813), SITE(74298)), TX(725))) {
(void)({ const Value t112041[] = {P15_56407, G.PATROL_484}; call(G.livery_478, undefined, t112041, uint32_t(2)); });
}
return undefined;
}
// back 12291
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56472 = c[0]; 
(void)({ const Value t112328 = P15_56472; ({ const Value t112329[] = {({ const Value t112330[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx3_445, undefined, t112330, uint32_t(5)); }), Value(0.6), TX(129), Value(0.5)}; invoke(t112328, NM(117), SITE(74389), t112329, uint32_t(4)); }); });
(void)({ const Value t112331[] = {P15_56472, ({ const Value t112332[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx3_445, undefined, t112332, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one_488, undefined, t112331, uint32_t(5)); });
(void)({ const Value t112333 = P15_56472; ({ const Value t112334[] = {({ const Value t112335[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx3_445, undefined, t112335, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t112333, NM(116), SITE(74390), t112334, uint32_t(3)); }); });
(void)({ const Value t112336 = P15_56472; ({ const Value t112337[] = {TX(6999), Value(0.5), TX(70), Value(0.3)}; invoke(t112336, NM(117), SITE(74391), t112337, uint32_t(4)); }); });
(void)({ const Value t112338 = P15_56472; ({ const Value t112339[] = {({ const Value t112340[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx3_445, undefined, t112340, uint32_t(5)); }), Value(0.8), TX(129), Value(0.7)}; invoke(t112338, NM(117), SITE(74392), t112339, uint32_t(4)); }); });
(void)({ const Value t112341 = P15_56472; ({ const Value t112342[] = {({ const Value t112343[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx3_445, undefined, t112343, uint32_t(5)); }), TX(119)}; invoke(t112341, NM(116), SITE(74393), t112342, uint32_t(2)); }); });
(void)({ const Value t112344[] = {P15_56472, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_489, undefined, t112344, uint32_t(6)); });
for (Walk t112345(listed({Value(146.0), Value(164.0)})); t112345.next();) { Value y_56473 = t112345.now();
{
(void)({ const Value t112346 = P15_56472; ({ const Value t112347[] = {glue({TX(7000), y_56473, TX(7001), y_56473}), Value(2.4), TX(152), Value(1.0)}; invoke(t112346, NM(117), SITE(74394), t112347, uint32_t(4)); }); });
(void)({ const Value t112348 = P15_56472; ({ const Value t112349[] = {glue({TX(7000), Value((num(y_56473) - 1.0)), TX(7001), Value((num(y_56473) - 1.0))}), Value(0.5), TX(70), Value(0.4)}; invoke(t112348, NM(117), SITE(74395), t112349, uint32_t(4)); }); });
}
}
(void)({ const Value t112350[] = {P15_56472, Value(48.0), Value(74.0), TX(129), Value(114.0), Value(104.0)}; call(G.bump_7256, undefined, t112350, uint32_t(6)); });
for (Walk t112351(listed({listed({TX(143), Value(103.0)}), listed({TX(60), Value(92.0)}), listed({TX(144), Value(81.0)})})); t112351.next();) { const Value t112352 = listOf(t112351.now()); Value k_56474 = element(t112352, 0.0); Value y_56475 = element(t112352, 1.0);
(void)({ const Value t112353 = P15_56472; ({ const Value t112354[] = {k_56474, ({ const Value t112355[] = {Value(103.0), y_56475, Value(4.6)}; call(G.ov3_446, undefined, t112355, uint32_t(3)); })}; invoke(t112353, NM(133), SITE(74396), t112354, uint32_t(2)); }); });
}
for (Walk t112356(listed({Value(103.0), Value(92.0), Value(81.0)})); t112356.next();) { Value y_56476 = t112356.now();
(void)({ const Value t112357 = P15_56472; ({ const Value t112358[] = {({ const Value t112359[] = {Value(103.0), y_56476, Value(5.4)}; call(G.ov3_446, undefined, t112359, uint32_t(3)); }), Value(0.9), TX(119), Value(0.9)}; invoke(t112357, NM(128), SITE(74397), t112358, uint32_t(4)); }); });
}
(void)({ const Value t112360[] = {P15_56472, Value(62.0), TX(121)}; call(G.plate_7257, undefined, t112360, uint32_t(3)); });
(void)({ const Value t112361 = P15_56472; ({ const Value t112362[] = {({ const Value t112363[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx3_445, undefined, t112363, uint32_t(5)); }), TX(6946)}; invoke(t112361, NM(129), SITE(74398), t112362, uint32_t(2)); }); });
(void)({ const Value t112364 = P15_56472; ({ const Value t112365[] = {TX(287), ({ const Value t112366[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx3_445, undefined, t112366, uint32_t(5)); })}; invoke(t112364, NM(133), SITE(74399), t112365, uint32_t(2)); }); });
(void)({ const Value t112367 = P15_56472; ({ const Value t112368[] = {({ const Value t112369[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx3_445, undefined, t112369, uint32_t(5)); }), TX(59)}; invoke(t112367, NM(129), SITE(74400), t112368, uint32_t(2)); }); });
(void)({ const Value t112370[] = {P15_56472, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe_460, undefined, t112370, uint32_t(4)); });
return undefined;
}
// bonnet 18293
Value w8527(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57723 = c[0]; 
Value d_57724 = ({ const Value t120902[] = {TX(8111)}; call(G.s_576, undefined, t120902, uint32_t(1)); });
(void)({ const Value t120903 = P15_57723; ({ const Value t120904[] = {d_57724}; invoke(t120903, NM(116), SITE(77232), t120904, uint32_t(1)); }); });
(void)({ const Value t120905 = P15_57723; ({ const Value t120906[] = {d_57724, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120905, NM(127), SITE(77233), t120906, uint32_t(4)); }); });
(void)({ const Value t120907 = P15_57723; ({ const Value t120908[] = {({ const Value t120909[] = {TX(8112)}; call(G.s_576, undefined, t120909, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120907, NM(117), SITE(77234), t120908, uint32_t(4)); }); });
(void)({ const Value t120910 = P15_57723; ({ const Value t120911[] = {({ const Value t120912[] = {TX(8113)}; call(G.s_576, undefined, t120912, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120910, NM(117), SITE(77235), t120911, uint32_t(4)); }); });
return undefined;
}
// function 20037
Value w8618(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_58012 = c.fn->held_()[0]; const Value bare6_58013 = c.fn->held_()[1];   
return ({ const Value t121602[] = {S44_58012, bare6_58013}; call(G.side2_661, undefined, t121602, uint32_t(2)); });
}
// side1 27352
Value w8803(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58707 = c[0]; 
Value a2_58708 = ({ const Value t126094 = q2_58707; ({ const Value t126095[] = {TX(67)}; invoke(t126094, NM(20), SITE(79192), t126095, uint32_t(1)); }); });
(void)({ const Value t126097 = ({ const Value t126096[] = {element(a2_58708, 0.0)}; call(G.corner_783, undefined, t126096, uint32_t(1)); }); put(a2_58708, Value(0.0), t126097); t126097; });
(void)({ const Value t126098 = a2_58708; ({ const Value t126099[] = {({ const Value t126100[] = {({ const Value t126101 = a2_58708; invoke(t126101, NM(79), SITE(79193), nullptr, uint32_t(0)); })}; call(G.corner_783, undefined, t126100, uint32_t(1)); })}; invoke(t126098, NM(2), SITE(79194), t126099, uint32_t(1)); }); });
return ({ const Value t126102 = a2_58708; ({ const Value t126103[] = {TX(67)}; invoke(t126102, NM(17), SITE(79195), t126103, uint32_t(1)); }); });
}
// rows 27358
Value w8804(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58709 = c[0]; 
Value l_58710 = ({ const Value t126104 = G.read2_782; ({ const Value t126105[] = {s2_58709}; invoke(t126104, NM(75), SITE(79196), t126105, uint32_t(1)); }); });
if (truthy(l_58710)) {
return l_58710;
}
(void)(l_58710 = ({ const Value t126109 = ({ const Value t126107 = ({ const Value t126106 = s2_58709; invoke(t126106, NM(328), SITE(79197), nullptr, uint32_t(0)); }); ({ const Value t126108[] = {TX(2063)}; invoke(t126107, NM(20), SITE(79198), t126108, uint32_t(1)); }); }); ({ const Value t126110[] = {Value(function(w8805, "", 1, {}, 2))}; invoke(t126109, NM(16), SITE(79199), t126110, uint32_t(1)); }); }));
(void)({ const Value t126111 = G.read2_782; ({ const Value t126112[] = {s2_58709, l_58710}; invoke(t126111, NM(76), SITE(79200), t126112, uint32_t(2)); }); });
return l_58710;
}
// function 27539
Value w8822(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58808 = c.fn->held_()[0];  Value tube8_58809 = c[0]; Value wheel6_58810 = c[1]; Value x02_58811 = c[2]; Value pic4_58812 = c[3]; Value trim2_58813 = c[4]; 
for (Walk t126314(({ const Value t126315[] = {i_58808}; call(G.bodies_799, undefined, t126315, uint32_t(1)); })); t126314.next();) { Value q2_58814 = t126314.now();
{
if (truthy(get(q2_58814, NM(133), SITE(79303)))) {
{
const Value t126316 = listOf(get(q2_58814, NM(133), SITE(79304))); Value a2_58817 = element(t126316, 0.0); Value b_58818 = element(t126316, 1.0); const Value t126317 = listOf(get(q2_58814, NM(81), SITE(79305))); Value y_58819 = element(t126317, 0.0); Value z_58820 = element(t126317, 1.0); Value r4_58821 = get(q2_58814, NM(61), SITE(79306));
for (Walk t126318((truthy(z_58820) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t126318.next();) { Value m3_58822 = t126318.now();
{
double Z7_58823 = (num(z_58820) * num(m3_58822));
(void)({ const Value t126319[] = {listed({listed({a2_58817, y_58819, Value(Z7_58823), Value((num(r4_58821) * 0.55)), Value((num(r4_58821) * 0.55))}), listed({add(a2_58817, Value(((num(b_58818) - num(a2_58817)) * 0.3))), y_58819, Value(Z7_58823), Value((num(r4_58821) * 0.88)), Value((num(r4_58821) * 0.88))}), listed({b_58818, y_58819, Value(Z7_58823), r4_58821, r4_58821})}), get(q2_58814, NM(186), SITE(79307)), Value(12.0), Value(1.0), Value(0.02)}; call(tube8_58809, undefined, t126319, uint32_t(5)); });
(void)({ const Value t126320[] = {({ const Value t126321 = global(NM(122), SITE(79308)); ({ const Value t126322[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w8823, "", 2, {b_58818, y_58819, r4_58821, Value(Z7_58823)}, 2))}; invoke(t126321, NM(123), SITE(79309), t126322, uint32_t(2)); }); }), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; call(pic4_58812, undefined, t126320, uint32_t(3)); });
}
}
continue;
}
}
Value c2_58816 = (equal(get(q2_58814, NM(186), SITE(79311)), TX(165)) ? trim2_58813 : get(q2_58814, NM(186), SITE(79310)));
if (truthy(get(q2_58814, NM(844), SITE(79312)))) {
{
(void)({ const Value t126323[] = {({ Arr* t126324 = array(2); spread(t126324, ({ const Value t126328 = ({ const Value t126327 = ({ const Value t126325 = get(q2_58814, NM(117), SITE(79313)); ({ const Value t126326[] = {Value((truthy(element(element(get(q2_58814, NM(117), SITE(79314)), 0.0), 2.0)) ? 0.0 : 1.0))}; invoke(t126325, NM(74), SITE(79315), t126326, uint32_t(1)); }); }); invoke(t126327, NM(59), SITE(79316), nullptr, uint32_t(0)); }); ({ const Value t126329[] = {Value(function(w8825, "", 1, {q2_58814}, 2))}; invoke(t126328, NM(16), SITE(79317), t126329, uint32_t(1)); }); })); spread(t126324, ({ const Value t126330 = get(q2_58814, NM(117), SITE(79318)); ({ const Value t126331[] = {Value(function(w8826, "", 1, {q2_58814}, 2))}; invoke(t126330, NM(16), SITE(79319), t126331, uint32_t(1)); }); })); Value{t126324}; }), c2_58816, Value(6.0)}; call(tube8_58809, undefined, t126323, uint32_t(3)); });
continue;
}
}
for (Walk t126332(listed({Value(1.0), Value((-1.0))})); t126332.next();) { Value m3_58830 = t126332.now();
if (truthy(get(q2_58814, NM(228), SITE(79320)))) {
{
const Value t126333 = listOf(get(q2_58814, NM(228), SITE(79321))); Value x_58831 = element(t126333, 0.0); Value y_58832 = element(t126333, 1.0); Value z_58833 = element(t126333, 2.0); const Value t126334 = listOf(get(q2_58814, NM(61), SITE(79322))); Value w_58834 = element(t126334, 0.0); Value h4_58835 = element(t126334, 1.0);
(void)({ const Value t126335[] = {listed({listed({add(x_58831, Value(2.6)), y_58832, Value((num(z_58833) * num(m3_58830))), Value((num(h4_58835) * 0.6)), Value((num(w_58834) * 0.6))}), listed({x_58831, y_58832, Value((num(z_58833) * num(m3_58830))), h4_58835, w_58834})}), get(q2_58814, NM(186), SITE(79323)), Value(10.0), Value(1.0), Value(0.05)}; call(tube8_58809, undefined, t126335, uint32_t(5)); });
(void)({ const Value t126336[] = {listed({listed({Value((num(x_58831) - 0.1)), y_58832, Value((num(z_58833) * num(m3_58830))), Value((num(h4_58835) * 0.86)), Value((num(w_58834) * 0.88))}), listed({Value((num(x_58831) - 0.5)), y_58832, Value((num(z_58833) * num(m3_58830))), Value((num(h4_58835) * 0.84)), Value((num(w_58834) * 0.86))})}), TX(8894), Value(10.0), Value(1.0), Value(0.05)}; call(tube8_58809, undefined, t126336, uint32_t(5)); });
}
} else {
(void)({ const Value t126337[] = {({ const Value t126338 = get(q2_58814, NM(117), SITE(79324)); ({ const Value t126339[] = {Value(function(w8827, "", 1, {m3_58830, q2_58814}, 2))}; invoke(t126338, NM(16), SITE(79325), t126339, uint32_t(1)); }); }), c2_58816, Value(6.0)}; call(tube8_58809, undefined, t126337, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 27546
Value w8823(const Call& c) { (void)c;   const Value b_58818 = c.fn->held_()[0]; const Value y_58819 = c.fn->held_()[1]; const Value r4_58821 = c.fn->held_()[2]; const double Z7_58823 = num(c.fn->held_()[3]);  Value __58824 = c[0]; Value n3_58825 = c[1]; 
return listed({add(b_58818, Value(0.4)), add(y_58819, Value(((std::sin(((num(n3_58825) / 6.0) * M_PI)) * num(r4_58821)) * 0.94))), Value((Z7_58823 + ((std::cos(((num(n3_58825) / 6.0) * M_PI)) * num(r4_58821)) * 0.94)))});
}
// function 28240
Value w8851(const Call& c) { (void)c;   const Value w_58916 = c.fn->held_()[0]; const Value p_58910 = c.fn->held_()[1];  Value j_58917 = c[0]; 
return Value((Jround((num(({ const Value t126865 = w_58916; ({ const Value t126866[] = {Value(function(w8852, "", 3, {p_58910, j_58917}, 2)), Value(0.0)}; invoke(t126865, NM(132), SITE(79487), t126866, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// dash 29072
Value w8889(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59123 = c[0]; 
(void)({ const Value t128206 = P15_59123; ({ const Value t128207[] = {TX(9287), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t128206, NM(116), SITE(80023), t128207, uint32_t(2)); }); });
(void)({ const Value t128208 = P15_59123; ({ const Value t128209[] = {TX(9288), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t128208, NM(127), SITE(80024), t128209, uint32_t(4)); }); });
Value A3_59124 = TX(9289); Value M7_59125 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t128210 = P15_59123; ({ const Value t128211[] = {A3_59124, Value((-36.0)), Value((-18.0)), M7_59125}; invoke(t128210, NM(127), SITE(80025), t128211, uint32_t(4)); }); });
(void)({ const Value t128212 = P15_59123; ({ const Value t128213[] = {A3_59124, Value(0.6), TX(152), Value(0.8)}; invoke(t128212, NM(117), SITE(80026), t128213, uint32_t(4)); }); });
(void)({ const Value t128214[] = {P15_59123, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(152)}; call(G.slats2_832, undefined, t128214, uint32_t(7)); });
(void)({ const Value t128215 = P15_59123; ({ const Value t128216[] = {TX(9290), Value((-35.0)), Value((-20.0)), M7_59125}; invoke(t128215, NM(127), SITE(80027), t128216, uint32_t(4)); }); });
(void)({ const Value t128217 = P15_59123; ({ const Value t128218[] = {TX(9291), Value(0.6), TX(152), Value(0.7)}; invoke(t128217, NM(117), SITE(80028), t128218, uint32_t(4)); }); });
(void)({ const Value t128219 = P15_59123; ({ const Value t128220[] = {TX(9292), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t128219, NM(116), SITE(80029), t128220, uint32_t(2)); }); });
(void)({ const Value t128221 = P15_59123; ({ const Value t128222[] = {TX(9293), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t128221, NM(116), SITE(80030), t128222, uint32_t(2)); }); });
(void)({ const Value t128223 = P15_59123; ({ const Value t128224[] = {TX(9294), Value(0.7), TX(152), Value(0.7)}; invoke(t128223, NM(117), SITE(80031), t128224, uint32_t(4)); }); });
(void)({ const Value t128225 = P15_59123; ({ const Value t128226[] = {({ const Value t128227[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box5_806, undefined, t128227, uint32_t(5)); }), TX(70)}; invoke(t128225, NM(116), SITE(80032), t128226, uint32_t(2)); }); });
(void)({ const Value t128228 = P15_59123; ({ const Value t128229[] = {({ const Value t128230[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t128230, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t128228, NM(116), SITE(80033), t128229, uint32_t(2)); }); });
for (Walk t128231(listed({Value(33.6), Value(48.4)})); t128231.next();) { Value x_59126 = t128231.now();
{
(void)({ const Value t128232 = P15_59123; ({ const Value t128233[] = {({ const Value t128234[] = {x_59126, Value((-35.6)), Value(1.7)}; call(G.ell_805, undefined, t128234, uint32_t(3)); }), TX(152)}; invoke(t128232, NM(116), SITE(80034), t128233, uint32_t(2)); }); });
(void)({ const Value t128235 = P15_59123; ({ const Value t128236[] = {({ const Value t128237[] = {x_59126, Value((-35.6)), Value(0.8)}; call(G.ell_805, undefined, t128237, uint32_t(3)); }), TX(129)}; invoke(t128235, NM(116), SITE(80035), t128236, uint32_t(2)); }); });
}
}
(void)({ const Value t128238 = P15_59123; ({ const Value t128239[] = {({ const Value t128240[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box5_806, undefined, t128240, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t128238, NM(116), SITE(80036), t128239, uint32_t(3)); }); });
{ double x_59127 = 34.6;
for (; (x_59127 < 48.0); (void)(x_59127 = (x_59127 + 1.6))) {
(void)({ const Value t128242 = P15_59123; ({ const Value t128243[] = {glue({TX(89), Value(x_59127), TX(9295)}), Value(0.4), TX(129), Value(0.6)}; invoke(t128242, NM(117), SITE(80037), t128243, uint32_t(4)); }); });
} }
(void)({ const Value t128244[] = {P15_59123, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror_811, undefined, t128244, uint32_t(5)); });
return undefined;
}
// seg 29752
Value w8917(const Call& c) { (void)c;     Value p_59294 = c[0]; 
Value s2_59295 = TX(2);
{ double i_59296 = 0.0;
for (; ({ double t129354 = (i_59296 + 1.0); less(Value(t129354), lengthOf(p_59294, SITE(80489)), 0); }); (i_59296 = (i_59296 + 1.0))) {
{
Value b_59297 = element(p_59294, i_59296); Value c2_59298 = element(p_59294, (i_59296 + 1.0)); Value a2_59299 = (truthy(element(b_59297, 2.0)) ? null : element(p_59294, (i_59296 - 1.0))); Value d_59300 = (truthy(element(c2_59298, 2.0)) ? null : element(p_59294, (i_59296 + 2.0))); double L5_59301 = ({ double t129357 = ({ Value t129355 = element(c2_59298, 0.0); (num(t129355) - num(element(b_59297, 0.0))); }); Jhypot(t129357, ({ Value t129356 = element(c2_59298, 1.0); (num(t129356) - num(element(b_59297, 1.0))); })); }); Value u_59303 = f8918(a2_59299, b_59297, c2_59298, L5_59301); Value v_59304 = f8918(b_59297, c2_59298, d_59300, L5_59301);
(void)(s2_59295 = ({ Value t129366 = s2_59295; add(t129366, glue({TX(1387), ({ const Value t129364 = ({ const Value t129362 = listed({({ Value t129358 = element(b_59297, 0.0); add(t129358, element(u_59303, 0.0)); }), ({ Value t129359 = element(b_59297, 1.0); add(t129359, element(u_59303, 1.0)); }), Value(({ Value t129360 = element(c2_59298, 0.0); (num(t129360) - num(element(v_59304, 0.0))); })), Value(({ Value t129361 = element(c2_59298, 1.0); (num(t129361) - num(element(v_59304, 1.0))); })), element(c2_59298, 0.0), element(c2_59298, 1.0)}); ({ const Value t129363[] = {Value(function(w8919, "", 1, {}, 2))}; invoke(t129362, NM(16), SITE(80490), t129363, uint32_t(1)); }); }); ({ const Value t129365[] = {TX(1)}; invoke(t129364, NM(17), SITE(80491), t129365, uint32_t(1)); }); })})); }));
}
} }
return s2_59295;
}
// rear 30615
Value w8968(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59536 = c[0]; 
(void)({ const Value t130895 = P15_59536; ({ const Value t130896[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t130895, NM(150), SITE(81069), t130896, uint32_t(3)); }); });
(void)({ const Value t130897 = P15_59536; ({ const Value t130898[] = {TX(9818), TX(70)}; invoke(t130897, NM(116), SITE(81070), t130898, uint32_t(2)); }); });
(void)({ const Value t130899 = P15_59536; ({ const Value t130900[] = {TX(9819), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t130899, NM(117), SITE(81071), t130900, uint32_t(4)); }); });
(void)({ const Value t130901 = P15_59536; ({ const Value t130902[] = {TX(9820), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t130901, NM(117), SITE(81072), t130902, uint32_t(4)); }); });
(void)({ const Value t130903[] = {P15_59536, ({ const Value t130904[] = {G.S29_858}; call(G.hull2_835, undefined, t130904, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(1474), {Value(0.3), Value(0.45)})}; call(G.shell2_839, undefined, t130903, uint32_t(5)); });
Value W9_59537 = ({ const Value t130905[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull2_835, undefined, t130905, uint32_t(1)); });
(void)({ const Value t130906 = P15_59536; ({ const Value t130907[] = {W9_59537, TX(70)}; invoke(t130906, NM(116), SITE(81073), t130907, uint32_t(2)); }); });
(void)({ const Value t130908 = P15_59536; ({ const Value t130909[] = {W9_59537, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t130908, NM(127), SITE(81074), t130909, uint32_t(4)); }); });
for (Walk t130910(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t130910.next();) { const Value t130911 = listOf(t130910.now()); Value y_59539 = element(t130911, 0.0); Value a2_59540 = element(t130911, 1.0); Value b_59541 = element(t130911, 2.0);
{
Value d_59542 = glue({TX(89), Value((-num(a2_59540))), TX(1), y_59539, TX(69), a2_59540, TX(1), y_59539, TX(69), b_59541, TX(1), add(y_59539, Value(2.9)), TX(69), Value((-num(b_59541))), TX(1), add(y_59539, Value(2.9)), TX(91)});
(void)({ const Value t130912 = P15_59536; ({ const Value t130913[] = {d_59542, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t130912, NM(116), SITE(81075), t130913, uint32_t(2)); }); });
(void)({ const Value t130914 = P15_59536; ({ const Value t130915[] = {d_59542, y_59539, add(y_59539, Value(2.9)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t130914, NM(127), SITE(81076), t130915, uint32_t(4)); }); });
}
}
(void)({ const Value t130916 = P15_59536; ({ const Value t130917[] = {TX(9821), Value(0.5), TX(70), Value(0.7)}; invoke(t130916, NM(128), SITE(81077), t130917, uint32_t(4)); }); });
(void)({ const Value t130918 = P15_59536; ({ const Value t130919[] = {W9_59537, Value(0.5), TX(123), Value(0.7)}; invoke(t130918, NM(117), SITE(81078), t130919, uint32_t(4)); }); });
(void)({ const Value t130920 = P15_59536; ({ const Value t130921[] = {TX(9822), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130920, NM(135), SITE(81079), t130921, uint32_t(4)); }); });
(void)({ const Value t130922 = P15_59536; ({ const Value t130923[] = {({ const Value t130924[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull2_835, undefined, t130924, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t130922, NM(127), SITE(81080), t130923, uint32_t(4)); }); });
(void)({ const Value t130925 = P15_59536; ({ const Value t130926[] = {TX(9823), TX(281), Value(0.8)}; invoke(t130925, NM(116), SITE(81081), t130926, uint32_t(3)); }); });
(void)({ const Value t130927 = P15_59536; ({ const Value t130928[] = {TX(9823), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t130927, NM(127), SITE(81082), t130928, uint32_t(4)); }); });
(void)({ const Value t130929 = P15_59536; ({ const Value t130930[] = {TX(9824), Value(0.4), TX(123), Value(0.6)}; invoke(t130929, NM(117), SITE(81083), t130930, uint32_t(4)); }); });
(void)({ const Value t130931 = P15_59536; ({ const Value t130932[] = {({ const Value t130933[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull2_835, undefined, t130933, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(1.0), TX(1971), Value(0.25)})})}; invoke(t130931, NM(127), SITE(81084), t130932, uint32_t(4)); }); });
(void)({ const Value t130934 = P15_59536; ({ const Value t130935[] = {TX(9825), Value(0.4), TX(123), Value(0.5)}; invoke(t130934, NM(128), SITE(81085), t130935, uint32_t(4)); }); });
(void)({ const Value t130936 = P15_59536; ({ const Value t130937[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t130936, NM(136), SITE(81086), t130937, uint32_t(4)); }); });
(void)({ const Value t130938 = P15_59536; ({ const Value t130939[] = {({ const Value t130940[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_837, undefined, t130940, uint32_t(5)); }), TX(70)}; invoke(t130938, NM(116), SITE(81087), t130939, uint32_t(2)); }); });
(void)({ const Value t130941 = P15_59536; ({ const Value t130942[] = {({ const Value t130943[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_837, undefined, t130943, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(129), Value(0.6)})})}; invoke(t130941, NM(127), SITE(81088), t130942, uint32_t(4)); }); });
Value lip_59538 = TX(9826);
(void)({ const Value t130944 = P15_59536; ({ const Value t130945[] = {lip_59538, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t130944, NM(116), SITE(81089), t130945, uint32_t(2)); }); });
(void)({ const Value t130946 = P15_59536; ({ const Value t130947[] = {lip_59538, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t130946, NM(127), SITE(81090), t130947, uint32_t(4)); }); });
(void)({ const Value t130948 = P15_59536; ({ const Value t130949[] = {lip_59538, Value(0.4), TX(70), Value(0.8)}; invoke(t130948, NM(117), SITE(81091), t130949, uint32_t(4)); }); });
(void)({ const Value t130950 = P15_59536; ({ const Value t130951[] = {({ const Value t130952[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_838, undefined, t130952, uint32_t(3)); }), TX(70)}; invoke(t130950, NM(129), SITE(81092), t130951, uint32_t(2)); }); });
(void)({ const Value t130953 = P15_59536; ({ const Value t130954[] = {({ const Value t130955[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_838, undefined, t130955, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t130953, NM(135), SITE(81093), t130954, uint32_t(4)); }); });
(void)({ const Value t130956 = P15_59536; ({ const Value t130957[] = {({ const Value t130958[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_838, undefined, t130958, uint32_t(3)); }), Value(0.8), TX(70), Value(0.8)}; invoke(t130956, NM(128), SITE(81094), t130957, uint32_t(4)); }); });
(void)({ const Value t130959 = P15_59536; ({ const Value t130960[] = {({ const Value t130961[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_838, undefined, t130961, uint32_t(3)); }), TX(70)}; invoke(t130959, NM(129), SITE(81095), t130960, uint32_t(2)); }); });
(void)({ const Value t130962 = P15_59536; ({ const Value t130963[] = {TX(143), TX(9827)}; invoke(t130962, NM(133), SITE(81096), t130963, uint32_t(2)); }); });
(void)({ const Value t130964 = P15_59536; ({ const Value t130965[] = {TX(60), TX(9828)}; invoke(t130964, NM(133), SITE(81097), t130965, uint32_t(2)); }); });
if (!truthy(({ const Value t130966[] = {P15_59536, TX(279)}; call(G.on_841, undefined, t130966, uint32_t(2)); }))) {
{
(void)({ const Value t130967 = P15_59536; ({ const Value t130968[] = {({ const Value t130969[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_837, undefined, t130969, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t130967, NM(129), SITE(81098), t130968, uint32_t(2)); }); });
(void)({ const Value t130970 = P15_59536; ({ const Value t130971[] = {({ const Value t130972[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_837, undefined, t130972, uint32_t(5)); }), Value(0.25), TX(70), Value(0.5)}; invoke(t130970, NM(128), SITE(81099), t130971, uint32_t(4)); }); });
}
}
(void)({ const Value t130973 = P15_59536; ({ const Value t130974[] = {TX(9829), TX(92), Value(0.4)}; invoke(t130973, NM(129), SITE(81100), t130974, uint32_t(3)); }); });
(void)({ const Value t130975 = P15_59536; ({ const Value t130976[] = {({ const Value t130977[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_837, undefined, t130977, uint32_t(5)); }), TX(70)}; invoke(t130975, NM(129), SITE(81101), t130976, uint32_t(2)); }); });
(void)({ const Value t130978 = P15_59536; ({ const Value t130979[] = {TX(144), ({ const Value t130980[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_837, undefined, t130980, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t130978, NM(133), SITE(81102), t130979, uint32_t(3)); }); });
{ double i_59543 = 0.0;
for (; (i_59543 < 6.0); (i_59543 = (i_59543 + 1.0))) {
(void)({ const Value t130982 = P15_59536; ({ const Value t130983[] = {glue({TX(89), Value((39.6 + (i_59543 * 1.8))), TX(9830), Value((39.6 + (i_59543 * 1.8))), TX(9831)}), Value(0.22), TX(70), Value(0.3)}; invoke(t130982, NM(128), SITE(81103), t130983, uint32_t(4)); }); });
} }
for (Walk t130984(listed({Value(64.0), Value(65.6), Value(67.2)})); t130984.next();) { Value y_59544 = t130984.now();
(void)({ const Value t130985 = P15_59536; ({ const Value t130986[] = {glue({TX(9832), y_59544, TX(9833), y_59544}), Value(0.22), TX(70), Value(0.3)}; invoke(t130985, NM(128), SITE(81104), t130986, uint32_t(4)); }); });
}
(void)({ const Value t130987 = P15_59536; ({ const Value t130988[] = {TX(9834), listed({Value(104.0), Value(88.0), Value(76.0)})}; invoke(t130987, NM(116), SITE(81105), t130988, uint32_t(2)); }); });
(void)({ const Value t130989 = P15_59536; ({ const Value t130990[] = {TX(9835), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t130989, NM(127), SITE(81106), t130990, uint32_t(4)); }); });
(void)({ const Value t130991 = P15_59536; ({ const Value t130992[] = {TX(9836), listed({Value(148.0), Value(152.0), Value(158.0)})}; invoke(t130991, NM(116), SITE(81107), t130992, uint32_t(2)); }); });
(void)({ const Value t130993 = P15_59536; ({ const Value t130994[] = {TX(9836), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.45), listed({Value(186.0), Value(190.0), Value(196.0)}), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.35)})})}; invoke(t130993, NM(127), SITE(81108), t130994, uint32_t(4)); }); });
(void)({ const Value t130995 = P15_59536; ({ const Value t130996[] = {TX(9837), Value(0.5), TX(70), Value(0.8)}; invoke(t130995, NM(117), SITE(81109), t130996, uint32_t(4)); }); });
(void)({ const Value t130997 = P15_59536; ({ const Value t130998[] = {TX(9838), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t130997, NM(128), SITE(81110), t130998, uint32_t(4)); }); });
(void)({ const Value t130999 = P15_59536; ({ const Value t131000[] = {Value(40.4), Value(27.0), Value(4.2)}; invoke(t130999, NM(153), SITE(81111), t131000, uint32_t(3)); }); });
return undefined;
}
// form 31511
Value w9002(const Call& c) { (void)c;     Value x_59753 = c[0]; Value y_59754 = c[1]; Value w_59755 = c[2]; Value h4_59756 = c[3]; 
double c2_59757 = (Jmin(num(w_59755), num(h4_59756)) * 0.24);
return glue({TX(89), Value(((num(x_59753) - (num(w_59755) / 2.0)) + c2_59757)), TX(1), Value((num(y_59754) - (num(h4_59756) / 2.0))), TX(2725), Value((num(w_59755) - (2.0 * c2_59757))), TX(155), Value(c2_59757), TX(1), Value(c2_59757), TX(2726), Value((num(h4_59756) - (2.0 * c2_59757))), TX(155), Value((-c2_59757)), TX(1), Value(c2_59757), TX(2725), Value(((2.0 * c2_59757) - num(w_59755))), TX(155), Value((-c2_59757)), TX(1), Value((-c2_59757)), TX(2726), Value(((2.0 * c2_59757) - num(h4_59756))), TX(91)});
}
// draw 34405
Value w9103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60493 = c[0]; 
(void)({ const Value t137694[] = {P15_60493, Value(3.6), Value(25.0)}; call(G.stalks_751, undefined, t137694, uint32_t(3)); });
Value c2_60494 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t137695(listed({Value((-1.0)), Value(1.0)})); t137695.next();) { Value k_60496 = t137695.now();
(void)({ const Value t137696[] = {P15_60493, listed({listed({Value((num(k_60496) * 5.0)), Value(1.4)}), listed({Value((num(k_60496) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_60494}; call(G.spoke2_749, undefined, t137696, uint32_t(5)); });
}
(void)({ const Value t137697[] = {P15_60493, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_60494}; call(G.spoke2_749, undefined, t137697, uint32_t(5)); });
(void)({ const Value t137698[] = {P15_60493, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_60494}; call(G.spoke2_749, undefined, t137698, uint32_t(5)); });
(void)({ const Value t137699[] = {P15_60493, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim_748, undefined, t137699, uint32_t(4)); });
Value h4_60495 = ({ const Value t137700[] = {TX(11118)}; call(G.half_737, undefined, t137700, uint32_t(1)); });
(void)({ const Value t137701 = P15_60493; ({ const Value t137702[] = {h4_60495, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t137701, NM(127), SITE(83615), t137702, uint32_t(4)); }); });
(void)({ const Value t137703 = P15_60493; ({ const Value t137704[] = {h4_60495, Value(0.45), TX(70), Value(0.8)}; invoke(t137703, NM(117), SITE(83616), t137704, uint32_t(4)); }); });
(void)({ const Value t137705 = P15_60493; ({ const Value t137706[] = {({ const Value t137707[] = {TX(11119)}; call(G.arch_738, undefined, t137707, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t137705, NM(117), SITE(83617), t137706, uint32_t(4)); }); });
return undefined;
}
// two3 35131
Value w9149(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60784 = c[0]; Value y02_60785 = c[1]; Value x12_60786 = c[2]; Value y12_60787 = c[3]; Value t139005 = c[4]; if (t139005.undef()) t139005 = Value(0.0); Value b_60788 = t139005; 
return glue({TX(89), ({ const Value t139006[] = {x02_60784}; call(G.N3_922, undefined, t139006, uint32_t(1)); }), TX(1), ({ const Value t139007[] = {y02_60785}; call(G.N3_922, undefined, t139007, uint32_t(1)); }), TX(90), ({ const Value t139008[] = {add(Value((num(add(x02_60784, x12_60786)) / 2.0)), b_60788)}; call(G.N3_922, undefined, t139008, uint32_t(1)); }), TX(1), ({ const Value t139009[] = {Value((num(add(y02_60785, y12_60787)) / 2.0))}; call(G.N3_922, undefined, t139009, uint32_t(1)); }), TX(67), ({ const Value t139010[] = {x12_60786}; call(G.N3_922, undefined, t139010, uint32_t(1)); }), TX(1), ({ const Value t139011[] = {y12_60787}; call(G.N3_922, undefined, t139011, uint32_t(1)); })});
}
// before 36028
Value w9277(const Call& c) { (void)c;     Value D11_61423 = c[0]; Value P15_61424 = c[1]; Value far8_61425 = c[2]; 
if (truthy(far8_61425)) {
return undefined;
}
for (Walk t140482(listed({Value(8.4), Value((-11.4))})); t140482.next();) { Value v_61426 = t140482.now();
{
(void)({ const Value t140483 = P15_61424; ({ const Value t140484[] = {({ const Value t140485 = D11_61423; ({ const Value t140486[] = {listed({listed({Value(58.0), Value((num(v_61426) - 1.0))}), listed({Value(78.0), v_61426})}), Value(false)}; invoke(t140485, NM(124), SITE(84572), t140486, uint32_t(2)); }); }), Value(1.6), TX(70), Value(0.8)}; invoke(t140483, NM(117), SITE(84573), t140484, uint32_t(4)); }); });
(void)({ const Value t140487 = P15_61424; ({ const Value t140488[] = {({ const Value t140489 = D11_61423; ({ const Value t140490[] = {listed({listed({Value(58.0), Value((num(v_61426) - 1.0))}), listed({Value(78.0), v_61426})}), Value(false)}; invoke(t140489, NM(124), SITE(84574), t140490, uint32_t(2)); }); }), Value(1.0), TX(116), Value(1.0)}; invoke(t140487, NM(117), SITE(84575), t140488, uint32_t(4)); }); });
}
}
return undefined;
}
// ellipse 38285
Value w9429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61913 = c[0]; Value y_61914 = c[1]; Value r4_61915 = c[2]; Value s2_61916 = c[3]; Value t_61917 = c[4]; Value a2_61918 = c[5]; Value b_61919 = c[6]; Value q2_61920 = c[7]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142459[] = {Value((num(x_61913) - num(r4_61915))), Value((num(y_61914) - num(s2_61916)))}; call(G.see_1066, undefined, t142459, uint32_t(2)); });
(void)({ const Value t142460[] = {add(x_61913, r4_61915), add(y_61914, s2_61916)}; call(G.see_1066, undefined, t142460, uint32_t(2)); });
(void)({ const Value t142461 = get(G.P_1053, NM(324), SITE(85595)); ({ const Value t142462[] = {self, x_61913, y_61914, r4_61915, s2_61916, t_61917, a2_61918, b_61919, q2_61920}; invoke(t142461, NM(516), SITE(85596), t142462, uint32_t(9)); }); });
return undefined;
}
// translate 38328
Value w9437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61931 = c[0]; Value y_61932 = c[1]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142486 = get(G.P_1053, NM(187), SITE(85617)); ({ const Value t142487[] = {self, x_61931, y_61932}; invoke(t142486, NM(516), SITE(85618), t142487, uint32_t(3)); }); });
return undefined;
}
// n 38943
Value w9522(const Call& c) { (void)c;     Value r4_62336 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t143167[] = {Value(4.0)}; call(r4_62336, undefined, t143167, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// parse 39343
Value w9544(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62432 = c[0]; 
if (!equal(Value(kindOf(f3_62432)), TX(523))) {
return listed({null, Value((truthy(({ const Value t143288 = f3_62432; !truthy(t143288) ? t143288 : ({ const Value t143287 = get(f3_62432, NM(211), SITE(86222)); truthy(t143287) ? t143287 : ({ const Value t143285 = G.SOFT_1141; ({ const Value t143286[] = {f3_62432}; invoke(t143285, NM(84), SITE(86223), t143286, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_62432, 0.0), TX(1788))) {
return listed({({ const Value t143289 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t143290[] = {Value(function(w9545, "", 1, {f3_62432}, 2))}; invoke(t143289, NM(16), SITE(86224), t143290, uint32_t(1)); }); }), Value((less(lengthOf(f3_62432, SITE(86227)), Value(7.0), 1) ? (num(({ const Value t143291[] = {({ const Value t143292 = f3_62432; ({ const Value t143293[] = {Value(7.0), Value(9.0)}; invoke(t143292, NM(74), SITE(86226), t143293, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(86225)), undefined, t143291, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_62433 = ({ const Value t143300 = ({ const Value t143298 = ({ const Value t143294 = f3_62432; ({ const Value t143295[] = {add(({ const Value t143296 = f3_62432; ({ const Value t143297[] = {TX(251)}; invoke(t143296, NM(229), SITE(86228), t143297, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t143294, NM(74), SITE(86229), t143295, uint32_t(2)); }); }); ({ const Value t143299[] = {TX(1)}; invoke(t143298, NM(20), SITE(86230), t143299, uint32_t(1)); }); }); ({ const Value t143301[] = {global(NM(305), SITE(86231))}; invoke(t143300, NM(16), SITE(86232), t143301, uint32_t(1)); }); });
return listed({({ const Value t143302 = q2_62433; ({ const Value t143303[] = {Value(0.0), Value(3.0)}; invoke(t143302, NM(74), SITE(86233), t143303, uint32_t(2)); }); }), ({ const Value t143304 = element(q2_62433, 3.0); !t143304.none() ? t143304 : Value(1.0); })});
}
// grown2 39366
Value w9548(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62439 = c[0]; Value x_62440 = c[1]; Value y_62441 = c[2]; Value T6_62442 = c[3]; Value l_62443 = c[4]; 
if (!truthy(G.plant_1146)) {
return undefined;
}
double w_62444 = 0.12;
for (Walk t143309(l_62443); t143309.next();) { Value p_62445 = t143309.now();
{
double e_62446 = std::fabs(num(element(p_62445, 0.0)));
if ((e_62446 > w_62444)) {
(void)(w_62444 = e_62446);
}
}
}
(void)({ const Value t143310[] = {c2_62439, Value((num(x_62440) - (w_62444 * num(T6_62442)))), Value((num(y_62441) - num(T6_62442))), add(x_62440, Value((w_62444 * num(T6_62442)))), add(y_62441, Value((0.02 * num(T6_62442))))}; call(G.plant_1146, undefined, t143310, uint32_t(5)); });
return undefined;
}
// function 41354
Value w9672(const Call& c) { (void)c;   const Value used_63152 = c.fn->held_()[0];  Value a2_63166 = c[0]; Value b_63167 = c[1]; 
return (({ Value t145018 = f9671(b_63167, used_63152); less(t145018, f9671(a2_63166, used_63152), 0); }) ? b_63167 : a2_63166);
}
// text 42247
Value w9787(const Call& c) { (void)c;   const Value B14_63596 = c.fn->held_()[0]; const Value y_63613 = c.fn->held_()[1];  Value t_63650 = c[0]; Value x_63651 = c[1]; Value u_63652 = c[2]; Value h4_63653 = c[3]; Value f3_63654 = c[4]; Value w_63655 = c[5]; Value l_63656 = c[6]; 
return ({ const Value t146224 = B14_63596; ({ const Value t146225[] = {t_63650, add(Value(3.0), x_63651), ({ Value t146226 = add(y_63613, Value(0.2)); add(t146226, Value((num(u_63652) * 1.5))); }), Value((num(h4_63653) * 1.5)), f3_63654, w_63655, l_63656}; invoke(t146224, NM(39), SITE(88178), t146225, uint32_t(7)); }); });
}
// function 42888
Value w9849(const Call& c) { (void)c;   const Value c2_63951 = c.fn->held_()[0]; const Value x_63945 = c.fn->held_()[1]; const Value m3_63947 = c.fn->held_()[2]; const Value y_63946 = c.fn->held_()[3];  const Value t147090 = listOf(c[0]); Value a2_63960 = element(t147090, 0.0); Value b_63961 = element(t147090, 1.0); Value i_63962 = c[1]; 
return ({ const Value t147091 = c2_63951; const Value t147092 = element(t147091, (truthy(i_63962) ? TX(257) : TX(258))); ({ const Value t147093[] = {f9846(a2_63960, x_63945, m3_63947), Value(f9847(b_63961, y_63946, m3_63947))}; call(t147092, t147091, t147093, uint32_t(2)); }); });
}
// function 42920
Value w9852(const Call& c) { (void)c;     Value p_63977 = c[0]; Value q2_63978 = c[1]; 
return Value(({ Value t147118 = element(q2_63978, 1.0); (num(t147118) - num(element(p_63977, 1.0))); }));
}
// soil 43103
double f9868(Value a3_64114, Value K2_64090, Value i_64091, Value P15_64093) { 
return ({ Value t147549 = ({ const Value t147544 = get(K2_64090, NM(104), SITE(89033)); ({ const Value t147545[] = {({ Value t147546 = get(i_64091, NM(103), SITE(89034)); add(t147546, Value((num(a3_64114) * num(get(P15_64093, NM(370), SITE(89035)))))); }), get(i_64091, NM(493), SITE(89036))}; invoke(t147544, NM(81), SITE(89037), t147545, uint32_t(2)); }); }); (num(t147549) - num(({ const Value t147547 = get(K2_64090, NM(104), SITE(89038)); ({ const Value t147548[] = {get(i_64091, NM(103), SITE(89039)), get(i_64091, NM(493), SITE(89040))}; invoke(t147547, NM(81), SITE(89041), t147548, uint32_t(2)); }); }))); });
}
// stags 43575
Value w9915(const Call& c) { (void)c;     Value K2_64347 = c[0]; Value q2_64348 = c[1]; 
(void)({ const Value t148067 = K2_64347; ({ const Value t148068[] = {q2_64348, TX(2025), made(SHAPE(1546), {Value(5.0), Value(13.0)})}; invoke(t148067, NM(1575), SITE(89387), t148068, uint32_t(3)); }); });
return undefined;
}
// wake2 44654
Value w9966(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64758 = c[0]; Value P15_64759 = c[1]; Value a2_64760 = c[2]; Value len3_64761 = c[3]; Value t149548 = c[4]; if (t149548.undef()) t149548 = Value(0.9); Value w_64762 = t149548; 
(void)({ const Value t149549 = P15_64759; ({ const Value t149550[] = {listed({listed({listed({a2_64760, Value(0.1)}), listed({Value((num(a2_64760) - num(len3_64761))), Value((-0.2))})}), listed({listed({Value((num(a2_64760) - (num(len3_64761) * 0.1))), Value((-0.35))}), listed({Value((num(a2_64760) - (num(len3_64761) * 0.8))), Value((-0.6))})})}), ({ const Value t149551 = K2_64758; ({ const Value t149552[] = {({ const Value t149553 = K2_64758; ({ const Value t149554[] = {get(get(K2_64758, NM(207), SITE(90533)), NM(49), SITE(90534)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_64758, NM(207), SITE(90535)), NM(576), SITE(90536)))))}; invoke(t149553, NM(556), SITE(90537), t149554, uint32_t(3)); }); }), Value(0.4)}; invoke(t149551, NM(555), SITE(90538), t149552, uint32_t(2)); }); }), w_64762}; invoke(t149549, NM(210), SITE(90539), t149550, uint32_t(3)); }); });
return undefined;
}
// tr 46103
Value f10068(double b0_65658, double b1_65659, double w_65648, Value c2_65639, Value p_65645, Value m3_65643) { 

(void)({ const Value t152205 = c2_65639; invoke(t152205, NM(119), SITE(92119), nullptr, uint32_t(0)); });
(void)({ const Value t152206 = c2_65639; ({ const Value t152207[] = {Value(({ Value t152208 = get(p_65645, NM(7), SITE(92120)); (num(t152208) - f10069(b0_65658, w_65648)); })), Value(({ Value t152209 = get(p_65645, NM(8), SITE(92121)); (num(t152209) - (b0_65658 * num(m3_65643))); }))}; invoke(t152206, NM(326), SITE(92122), t152207, uint32_t(2)); }); });
(void)({ const Value t152210 = c2_65639; ({ const Value t152211[] = {Value(({ Value t152212 = get(p_65645, NM(7), SITE(92123)); (num(t152212) - f10069(b1_65659, w_65648)); })), Value(({ Value t152213 = get(p_65645, NM(8), SITE(92124)); (num(t152213) - (b1_65659 * num(m3_65643))); }))}; invoke(t152210, NM(276), SITE(92125), t152211, uint32_t(2)); }); });
(void)({ const Value t152214 = c2_65639; ({ const Value t152215[] = {({ Value t152216 = get(p_65645, NM(7), SITE(92126)); add(t152216, Value(f10069(b1_65659, w_65648))); }), Value(({ Value t152217 = get(p_65645, NM(8), SITE(92127)); (num(t152217) - (b1_65659 * num(m3_65643))); }))}; invoke(t152214, NM(276), SITE(92128), t152215, uint32_t(2)); }); });
(void)({ const Value t152218 = c2_65639; ({ const Value t152219[] = {({ Value t152220 = get(p_65645, NM(7), SITE(92129)); add(t152220, Value(f10069(b0_65658, w_65648))); }), Value(({ Value t152221 = get(p_65645, NM(8), SITE(92130)); (num(t152221) - (b0_65658 * num(m3_65643))); }))}; invoke(t152218, NM(276), SITE(92131), t152219, uint32_t(2)); }); });
(void)({ const Value t152222 = c2_65639; invoke(t152222, NM(277), SITE(92132), nullptr, uint32_t(0)); });
(void)({ const Value t152223 = c2_65639; invoke(t152223, NM(204), SITE(92133), nullptr, uint32_t(0)); });
return undefined;
}
// P3 49903
Value w10320(const Call& c) { Globals& G = *now_; (void)c;     Value t_66725 = c[0]; 
return (G.DOM_1580 ? ({ const Value t154494[] = {t_66725}; construct(global(NM(274), SITE(93490)), t154494, uint32_t(1)); }) : t_66725);
}
// horn 50808
Value w10376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t154959 = self; needObject(t154959); Value Q6_66894 = get(t154959, NM(1257), SITE(93888)); Value T6_66895 = get(t154959, NM(790), SITE(93889)); Value A3_66896 = get(Q6_66894, NM(2136), SITE(93890)); Value s2_66897 = get(T6_66895, NM(103), SITE(93891));
(void)({ const double t154960 = Jmin(6.0, num(add(get(self, NM(2261), SITE(93892)), Value(1.0)))); set(self, NM(2261), Value(t154960), SITE(93893)); t154960; });
bool still13_66898 = less(get(self, NM(2261), SITE(93894)), Value(3.4), 1); Value l_66899 = ({ const Value t154963 = ({ const Value t154961 = get(T6_66895, NM(117), SITE(93895)); ({ const Value t154962[] = {Value(function(w10377, "", 1, {s2_66897}, 2))}; invoke(t154961, NM(70), SITE(93896), t154962, uint32_t(1)); }); }); ({ const Value t154964[] = {Value(function(w10378, "", 2, {s2_66897}, 2))}; invoke(t154963, NM(78), SITE(93897), t154964, uint32_t(1)); }); });
Box* n3_66900 = box(Value(0.0));
Value soon2_66901 = Value(function(w10379, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_66900), 0), self}, 2));
if (!still13_66898) {
(void)({ const Value t154965 = self; ({ const Value t154966[] = {Value(false)}; invoke(t154965, NM(774), SITE(93898), t154966, uint32_t(1)); }); });
}
if (still13_66898) {
return Value(0.0);
}
for (Walk t154967(l_66899); t154967.next();) { Value o_66907 = t154967.now();
{
Value c2_66908 = ({ const Value t154968[] = {o_66907}; call(G.classOf_1615, undefined, t154968, uint32_t(1)); }); Value r4_66909 = ({ const Value t154969 = self; invoke(t154969, NM(1387), SITE(93899), nullptr, uint32_t(0)); }); bool truck3_66910 = (equal(c2_66908, TX(766)) || equal(c2_66908, TX(2191)));
if (less(n3_66900->v, Value(2.0), 3)) {
break;
}
if (equal(c2_66908, TX(772))) {
{
(void)({ const double t154970 = 2.4; set(o_66907, NM(805), Value(t154970), SITE(93900)); t154970; });
(n3_66900->v = Value((num(n3_66900->v) + 1.0)));
if (less(r4_66909, get(A3_66896, NM(158), SITE(93901)), 0)) {
(void)({ const Value t154971[] = {o_66907, Value(function(w10380, "", 1, {self}, 2))}; call(soon2_66901, undefined, t154971, uint32_t(2)); });
}
continue;
}
}
if (({ Value t154973 = ({ const Value t154972 = self; invoke(t154972, NM(1387), SITE(93902), nullptr, uint32_t(0)); }); less(t154973, get(A3_66896, NM(399), SITE(93903)), 0); })) {
{
(n3_66900->v = Value((num(n3_66900->v) + 1.0)));
(void)({ const Value t154974[] = {o_66907, Value(function(w10381, "", 1, {}, 2))}; call(soon2_66901, undefined, t154974, uint32_t(2)); });
}
}
if (less(r4_66909, (truck3_66910 ? ({ const Value t154975 = get(A3_66896, NM(1839), SITE(93904)); !t154975.none() ? t154975 : get(A3_66896, NM(158), SITE(93905)); }) : get(A3_66896, NM(158), SITE(93906))), 0)) {
{
(n3_66900->v = Value((num(n3_66900->v) + 1.0)));
(void)({ const Value t154976[] = {o_66907, Value(function(w10382, "", 1, {Value(truck3_66910), A3_66896, self}, 2))}; call(soon2_66901, undefined, t154976, uint32_t(2)); });
}
}
}
}
return n3_66900->v;
}
// W0 51346
double f10409(Value moto2_67008, Box* free4_67010, Value T6_66998, Value here3_66996, double wild3_67011, double lim9_67007, Box* over25_67009, double cap5_67004) { 
return ({ Value t155234 = (truthy(moto2_67008) ? free4_67010->v : Value((num(({ const Value t155232 = T6_66998; ({ const Value t155233[] = {here3_66996}; invoke(t155232, NM(746), SITE(94157), t155233, uint32_t(1)); }); })) * wild3_67011))); Jmin(Jmin(num(t155234), (truthy(lim9_67007) ? (lim9_67007 * num(over25_67009->v)) : 1000000000.0)), cap5_67004); });
}
// hold4 51493
Value f10421(Value V5_67088, Value c2_67079) { 
{ double i_67089 = 1.0;
for (; ({ double t155491 = i_67089; less(Value(t155491), lengthOf(get(c2_67079, NM(117), SITE(94445)), SITE(94446)), 0); }); (i_67089 = (i_67089 + 1.0))) {
{
Value p_67090 = ({ Value t155492 = get(c2_67079, NM(117), SITE(94447)); element(t155492, (i_67089 - 1.0)); }); Value o_67091 = ({ Value t155493 = get(c2_67079, NM(117), SITE(94448)); element(t155493, i_67089); }); double g_67092 = ({ double t155497 = ({ double t155495 = ({ Value t155494 = get(p_67090, NM(103), SITE(94449)); (num(t155494) - num(get(o_67091, NM(103), SITE(94450)))); }); (t155495 * num(get(c2_67079, NM(370), SITE(94451)))); }); (t155497 - (num(({ Value t155496 = get(p_67090, NM(85), SITE(94452)); add(t155496, get(o_67091, NM(85), SITE(94453))); })) / 2.0)); });
if (truthy(get(o_67091, NM(822), SITE(94454)))) {
(void)({ const double t155500 = ({ const double t155499 = Jmax(4.0, ({ Value t155498 = add(V5_67088, Value(2.5)); Jmin(num(t155498), num(add(get(p_67090, NM(296), SITE(94455)), Value(((g_67092 - 24.0) * 0.3))))); })); set(o_67091, NM(440), Value(t155499), SITE(94456)); t155499; }); set(o_67091, NM(735), Value(t155500), SITE(94457)); t155500; });
}
}
} }
return undefined;
}
// test 52510
Value w10521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67596 = c[0]; Value z0_67597 = c[1]; Value z_67598 = c[2]; Value h4_67599 = c[3]; Value list5_67600 = c[4]; Value gap3_67601 = c[5]; 
double slack_67602 = 99.0; double first4_67603 = 0.0;
Value us_67604 = ({ const Value t156729 = list5_67600; ({ const Value t156730[] = {Value(function(w10522, "", 1, {self}, 2))}; invoke(t156729, NM(208), SITE(95763), t156730, uint32_t(1)); }); }); Value back6_67605 = (({ Value t156737 = ({ Value t156735; t156735 = ({ const Value t156736 = us_67604; if (t156736.none()) goto L156734; get(t156736, NM(101), SITE(95766)); }); L156734: t156735; }); equal(t156737, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t156733 = get(us_67604, NM(101), SITE(95764)); add(t156733, ({ const Value t156731 = self; ({ const Value t156732[] = {o_67596, Value((num(z_67598) - num(z0_67597)))}; invoke(t156731, NM(2757), SITE(95765), t156732, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t156738(list5_67600); t156738.next();) { Value e_67607 = t156738.now();
{
if ((!equal(e_67607, us_67604) && less(get(e_67607, NM(1241), SITE(95767)), back6_67605, 1))) {
continue;
}
bool free4_67608 = (({ double t156739 = (num(z_67598) - num(h4_67599)); (t156739 >= (num(add(get(e_67607, NM(129), SITE(95768)), gap3_67601)) - 0.01)); }) || ({ Value t156740 = add(z_67598, h4_67599); less(t156740, Value(((num(get(e_67607, NM(60), SITE(95769))) - num(gap3_67601)) + 0.01)), 2); })); bool up6_67609 = less(z_67598, Value((num(({ Value t156741 = get(e_67607, NM(60), SITE(95770)); add(t156741, get(e_67607, NM(129), SITE(95771))); })) / 2.0)), 1); double d_67610 = (up6_67609 ? (num(add(add(get(e_67607, NM(129), SITE(95772)), h4_67599), Value(0.05))) - num(z0_67597)) : (num(z0_67597) - ((num(get(e_67607, NM(60), SITE(95773))) - num(h4_67599)) - 0.05)));
if ((free4_67608 && (d_67610 <= 0.0))) {
continue;
}
if (free4_67608) {
{
double s2_67612 = ({ double t156746 = ({ Value t156744 = get(e_67607, NM(1241), SITE(95774)); (num(t156744) - num(({ const Value t156742 = self; ({ const Value t156743[] = {o_67596, Value(d_67610), Value((num(z_67598) - num(z0_67597)))}; invoke(t156742, NM(3025), SITE(95775), t156743, uint32_t(3)); }); }))); }); (t156746 - num(({ const Value t156745[] = {o_67596}; call(G.tailOf_1690, undefined, t156745, uint32_t(1)); }))); });
if ((s2_67612 >= 0.0)) {
{
if ((s2_67612 < slack_67602)) {
(void)(slack_67602 = s2_67612);
}
continue;
}
}
}
}
if (equal(e_67607, us_67604)) {
return null;
}
double into2_67611 = (less(z_67598, z0_67597, 1) ? (((num(get(e_67607, NM(60), SITE(95776))) - num(h4_67599)) - 0.1) - num(z0_67597)) : (((num(z0_67597) - num(get(e_67607, NM(129), SITE(95777)))) - num(h4_67599)) - 0.1));
if ((into2_67611 <= 0.0)) {
return null;
}
(void)(first4_67603 = ({ double t156750 = first4_67603; Jmax(t156750, (({ Value t156749 = add(get(e_67607, NM(1242), SITE(95778)), Value(0.05)); (num(t156749) - num(({ const Value t156747 = self; ({ const Value t156748[] = {o_67596, Value(into2_67611), Value((num(z_67598) - num(z0_67597)))}; invoke(t156747, NM(3025), SITE(95779), t156748, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t156751 = first4_67603; set(self, NM(177), Value(t156751), SITE(95780)); t156751; });
return (((slack_67602 < 0.0) || ({ double t156752 = first4_67603; (t156752 > slack_67602); })) ? null : Value(slack_67602));
}
// road 52977
Value w10568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67857 = c[0]; Value v_67858 = c[1]; Value N8_67859 = c[2]; 
Value T6_67860 = get(self, NM(790), SITE(96298)); Value q2_67861 = get(T6_67860, NM(732), SITE(96299)); Value p_67862 = ((({ Value t157323 = get(T6_67860, NM(502), SITE(96301)); (num(t157323) - num(({ const Value t157322 = get(self, NM(81), SITE(96302)); !t157322.none() ? t157322 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(806), SITE(96300)) : null);
(void)({ const Value t157324 = get(T6_67860, NM(502), SITE(96303)); set(self, NM(81), t157324, SITE(96304)); t157324; });
(void)({ const Value t157325 = q2_67861; set(self, NM(806), t157325, SITE(96305)); t157325; });
(void)({ const Value t157326 = self; ({ const Value t157327[] = {s2_67857, v_67858}; invoke(t157326, NM(3042), SITE(96306), t157327, uint32_t(2)); }); });
if (truthy(({ const Value t157331 = ({ const Value t157329 = p_67862; !truthy(t157329) ? t157329 : Value((std::fabs(({ Value t157328 = get(q2_67861, NM(126), SITE(96307)); (num(t157328) - num(get(p_67862, NM(126), SITE(96308)))); })) > 0.000001)); }); !truthy(t157331) ? t157331 : Value((std::fabs(({ Value t157330 = get(q2_67861, NM(126), SITE(96309)); (num(t157330) - num(get(p_67862, NM(126), SITE(96310)))); })) < 0.9)); }))) {
{
double d2_67865 = ({ Value t157332 = get(q2_67861, NM(126), SITE(96311)); (num(t157332) - num(get(p_67862, NM(126), SITE(96312)))); });
if ((d2_67865 < 0.0)) {
{
Value f3_67866 = ({ const Value t157333[] = {Value((({ Value t157334 = get(T6_67860, NM(143), SITE(96313)); (num(t157334) - num(get(p_67862, NM(126), SITE(96314)))); }) + 1.0))}; call(G.clamp4_264, undefined, t157333, uint32_t(1)); });
(void)({ const Value t157335 = T6_67860; const Value t157337 = get(t157335, NM(143), SITE(96315)); const Value t157338 = add(t157337, Value((d2_67865 * num(f3_67866)))); set(t157335, NM(143), t157338, SITE(96316)); t157338; });
}
} else {
if ((equal(get(self, NM(152), SITE(96317)), Value(0.0)) && !truthy(get(self, NM(656), SITE(96318))))) {
{
(void)({ const Value t157339 = null; set(self, NM(152), t157339, SITE(96319)); t157339; });
(void)({ const double t157340 = Jround((num(get(p_67862, NM(126), SITE(96320))) - 0.01)); set(self, NM(117), Value(t157340), SITE(96321)); t157340; });
}
}
}
}
}
if (!equal(N8_67859, get(self, NM(126), SITE(96322)))) {
{
if (((equal(get(self, NM(152), SITE(96323)), null) && ({ Value t157341 = get(self, NM(117), SITE(96324)); less(t157341, Value((num(N8_67859) - 1.0)), 1); })) && less(N8_67859, get(self, NM(126), SITE(96325)), 0))) {
(void)({ const double t157342 = (num(N8_67859) - 1.0); set(self, NM(117), Value(t157342), SITE(96326)); t157342; });
}
(void)({ const Value t157343 = N8_67859; set(self, NM(126), t157343, SITE(96327)); t157343; });
}
}
if ((equal(get(self, NM(152), SITE(96328)), null) && ({ Value t157344 = get(self, NM(117), SITE(96329)); less(t157344, Value((num(get(q2_67861, NM(126), SITE(96330))) - 0.5)), 1); }))) {
(void)({ const double t157345 = Jmax(0.0, (std::floor(num(add(get(q2_67861, NM(126), SITE(96331)), Value(0.02)))) - 1.0)); set(self, NM(117), Value(t157345), SITE(96332)); t157345; });
}
if (!equal(get(self, NM(152), SITE(96333)), null)) {
{
if (!truthy(get(self, NM(3019), SITE(96334)))) {
(void)({ const double t157349 = ({ Value t157348 = get(self, NM(152), SITE(96335)); Jmin(num(t157348), (num(({ const Value t157346 = self; ({ const Value t157347[] = {s2_67857, v_67858}; invoke(t157346, NM(1893), SITE(96336), t157347, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(152), Value(t157349), SITE(96337)); t157349; });
}
if (truthy(get(self, NM(3019), SITE(96338)))) {
{
(void)({ const double t157350 = Jmax(0.0, (num(get(q2_67861, NM(302), SITE(96339))) - 1.0)); set(self, NM(152), Value(t157350), SITE(96340)); t157350; });
Value w_67867 = ({ const Value t157351 = self; ({ const Value t157352[] = {(truthy(get(self, NM(484), SITE(96343))) ? ({ const Value t157353 = self; ({ const Value t157354[] = {s2_67857, v_67858}; invoke(t157353, NM(642), SITE(96341), t157354, uint32_t(2)); }); }) : ({ const Value t157355 = self; ({ const Value t157356[] = {s2_67857, v_67858}; invoke(t157355, NM(640), SITE(96342), t157356, uint32_t(2)); }); }))}; invoke(t157351, NM(440), SITE(96344), t157352, uint32_t(1)); }); });
if (truthy(({ const Value t157357 = get(self, NM(484), SITE(96345)); truthy(t157357) ? t157357 : Value(less(w_67867, Value(G.SLIM_1712), 3)); }))) {
(void)({ const Value t157360 = (less(w_67867, get(self, NM(62), SITE(96348)), 0) ? Value(Jmax(num(w_67867), ({ Value t157359 = get(self, NM(62), SITE(96346)); (num(t157359) - (0.5 * num(({ const Value t157358 = get(T6_67860, NM(3020), SITE(96347)); truthy(t157358) ? t157358 : Value(0.0); })))); }))) : w_67867); set(self, NM(62), t157360, SITE(96349)); t157360; });
} else {
if (less(w_67867, Value((num(get(self, NM(62), SITE(96350))) - 0.02)), 0)) {
{
Value near14_67868 = ({ const Value t157361 = self; ({ const Value t157362[] = {({ const Value t157363 = self; ({ const Value t157364[] = {s2_67857, Value((num(v_67858) * 0.32))}; invoke(t157363, NM(640), SITE(96351), t157364, uint32_t(2)); }); })}; invoke(t157361, NM(440), SITE(96352), t157362, uint32_t(1)); }); }); Value soon2_67869 = ({ const Value t157365 = self; ({ const Value t157366[] = {({ const Value t157367 = self; ({ const Value t157368[] = {s2_67857, Value((num(v_67858) * 0.62))}; invoke(t157367, NM(640), SITE(96353), t157368, uint32_t(2)); }); })}; invoke(t157365, NM(440), SITE(96354), t157366, uint32_t(1)); }); });
(void)({ const double t157375 = Jmax(num(w_67867), ({ Value t157374 = get(self, NM(62), SITE(96355)); Jmin(num(t157374), num((truthy(({ const bool t157373 = less(soon2_67869, Value((num(get(self, NM(62), SITE(96357))) - 0.02)), 3); !t157373 ? Value(t157373) : ({ const Value t157371 = self; ({ const Value t157372[] = {s2_67857, v_67858, Value(2.9)}; invoke(t157371, NM(3043), SITE(96358), t157372, uint32_t(3)); }); }); })) ? soon2_67869 : (truthy(({ const Value t157369 = self; ({ const Value t157370[] = {s2_67857, v_67858, Value(1.7)}; invoke(t157369, NM(3043), SITE(96356), t157370, uint32_t(3)); }); })) ? near14_67868 : w_67867)))); })); set(self, NM(62), Value(t157375), SITE(96359)); t157375; });
if (less(w_67867, Value(G.SLIM_1712), 0)) {
(void)({ const Value t157376 = get(T6_67860, NM(502), SITE(96360)); set(self, NM(2395), t157376, SITE(96361)); t157376; });
}
}
} else {
(void)({ const Value t157377 = w_67867; set(self, NM(62), t157377, SITE(96362)); t157377; });
}
}
if (truthy(({ const bool t157383 = !truthy(get(self, NM(484), SITE(96363))); !t157383 ? Value(t157383) : ({ const bool t157382 = ({ Value t157378 = get(self, NM(62), SITE(96364)); less(t157378, Value(G.SLIM_1712), 0); }); t157382 ? Value(t157382) : ({ const bool t157381 = less(v_67858, Value(4.0), 0); !t157381 ? Value(t157381) : ({ const Value t157379 = self; ({ const Value t157380[] = {s2_67857, Value(40.0)}; invoke(t157379, NM(101), SITE(96365), t157380, uint32_t(2)); }); }); }); }); }))) {
{
(void)({ const bool t157384 = false; set(self, NM(3019), Value(t157384), SITE(96366)); t157384; });
(void)({ const double t157387 = (num(({ const Value t157385 = self; ({ const Value t157386[] = {s2_67857, v_67858}; invoke(t157385, NM(1893), SITE(96367), t157386, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t157387), SITE(96368)); t157387; });
}
}
}
}
}
} else {
(void)({ const bool t157388 = false; set(self, NM(3019), Value(t157388), SITE(96369)); t157388; });
}
Value over25_67863 = get(self, NM(3028), SITE(96370)); Value d_67864 = (truthy(over25_67863) ? ({ const Value t157389 = self; ({ const Value t157390[] = {s2_67857, ({ const Value t157391 = self; ({ const Value t157392[] = {v_67858, Value(1.8)}; invoke(t157391, NM(682), SITE(96371), t157392, uint32_t(2)); }); })}; invoke(t157389, NM(763), SITE(96372), t157390, uint32_t(2)); }); }) : null);
(void)({ const Value t157393 = d_67864; set(self, NM(146), t157393, SITE(96373)); t157393; });
if (truthy(get(self, NM(656), SITE(96374)))) {
{
if ((equal(d_67864, null) || less(d_67864, ({ const Value t157394 = self; ({ const Value t157395[] = {v_67858}; invoke(t157394, NM(682), SITE(96375), t157395, uint32_t(1)); }); }), 1))) {
(void)({ const bool t157396 = false; set(self, NM(656), Value(t157396), SITE(96376)); t157396; });
} else {
if (equal(get(self, NM(152), SITE(96377)), null)) {
(void)({ const double t157397 = 0.0; set(self, NM(152), Value(t157397), SITE(96378)); t157397; });
}
}
}
} else {
if ((!equal(d_67864, null) && less(d_67864, ({ const Value t157398 = self; ({ const Value t157399[] = {v_67858}; invoke(t157398, NM(682), SITE(96379), t157399, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t157400 = get(T6_67860, NM(143), SITE(96380)); less(t157400, Value((num(get(q2_67861, NM(126), SITE(96381))) - 0.5)), 1); }) && less(d_67864, Value(Jmax(3.0, (num(v_67858) * 0.3))), 0))) {
{
(void)({ const bool t157401 = true; set(self, NM(656), Value(t157401), SITE(96382)); t157401; });
(void)({ const double t157403 = Jround(Jmax(0.0, ({ Value t157402 = get(T6_67860, NM(143), SITE(96383)); (num(t157402) - num(get(q2_67861, NM(126), SITE(96384)))); }))); set(self, NM(152), Value(t157403), SITE(96385)); t157403; });
}
} else {
if (!equal(get(self, NM(152), SITE(96386)), null)) {
{
(void)({ const Value t157404 = null; set(self, NM(152), t157404, SITE(96387)); t157404; });
(void)({ const double t157406 = Jmax(0.0, (Jmin(num(N8_67859), num(({ const Value t157405[] = {q2_67861, Value(1.0)}; call(G.lanesOf_300, undefined, t157405, uint32_t(2)); }))) - 1.0)); set(self, NM(117), Value(t157406), SITE(96388)); t157406; });
}
}
}
}
}
}
return undefined;
}
// fresh 53662
Value w10609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t158420 = null; set(self, NM(425), t158420, SITE(97458)); t158420; });
(void)({ const bool t158421 = false; set(self, NM(1768), Value(t158421), SITE(97459)); t158421; });
(void)({ const Value t158422 = made(SHAPE(1661), {Value(0.0), Value(0.0)}); set(self, NM(1973), t158422, SITE(97460)); t158422; });
return undefined;
}
// twin 54366
Value w10672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68496 = c[0]; 
Value same_68497 = Value(function(w10673, "same", 1, {o_68496}, 2));
return ({ const Value t159408 = ({ const Value t159404 = get(self, NM(117), SITE(98453)); ({ const Value t159405[] = {same_68497}; invoke(t159404, NM(73), SITE(98454), t159405, uint32_t(1)); }); }); truthy(t159408) ? t159408 : ({ const Value t159406 = get(self, NM(1139), SITE(98455)); ({ const Value t159407[] = {same_68497}; invoke(t159406, NM(73), SITE(98456), t159407, uint32_t(1)); }); }); });
}
// yields 54511
Value w10689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68568 = c[0]; Value a2_68569 = c[1]; Value dt_68570 = c[2]; 
bool w_68571 = false;
for (Walk t159590(get(self, NM(3075), SITE(98664))); t159590.next();) { Value x_68572 = t159590.now();
{
if (truthy(({ const bool t159596 = ({ Value t159591 = get(o_68568, NM(103), SITE(98665)); less(t159591, add(get(x_68572, NM(103), SITE(98666)), Value(2.0)), 0); }); t159596 ? Value(t159596) : ({ const Value t159592 = get(self, NM(3025), SITE(98667)); ({ const Value t159593[] = {x_68572, Value(({ Value t159595 = get(x_68572, NM(81), SITE(98668)); Jmax(num(t159595), num(({ const Value t159594 = get(x_68572, NM(1140), SITE(98669)); truthy(t159594) ? t159594 : Value(0.0); }))); })), o_68568}; invoke(t159592, NM(1850), SITE(98670), t159593, uint32_t(3)); }); }); }))) {
continue;
}
Value E2_68573 = (truthy(({ const Value t159606 = get(x_68572, NM(3076), SITE(98684)); !truthy(t159606) ? t159606 : Value(!less(get(x_68572, NM(2997), SITE(98685)), Value(1.0), 1)); })) ? ({ Value t159599 = ({ Value t159598 = add(({ Value t159597 = get(x_68572, NM(103), SITE(98671)); add(t159597, Value((num(get(x_68572, NM(85), SITE(98672))) / 2.0))); }), Value(5.0)); add(t159598, get(x_68572, NM(296), SITE(98673))); }); add(t159599, Value((13.0 * Jmax(0.0, num(get(x_68572, NM(81), SITE(98674))))))); }) : (truthy(({ const Value t159605 = get(x_68572, NM(1261), SITE(98682)); truthy(t159605) ? t159605 : Value(!truthy(get(x_68572, NM(3071), SITE(98683)))); })) ? ({ Value t159601 = add(({ Value t159600 = get(x_68572, NM(103), SITE(98675)); add(t159600, Value((num(get(x_68572, NM(85), SITE(98676))) / 2.0))); }), Value(8.0)); add(t159601, Value((2.0 * num(get(x_68572, NM(296), SITE(98677)))))); }) : Value((({ Value t159604 = get(x_68572, NM(3071), SITE(98678)); Jmax(num(t159604), num(({ Value t159603 = ({ Value t159602 = get(x_68572, NM(103), SITE(98679)); add(t159602, Value((num(get(x_68572, NM(85), SITE(98680))) / 2.0))); }); add(t159603, get(x_68572, NM(296), SITE(98681))); }))); }) + 3.0)))); double g_68574 = (({ Value t159607 = get(o_68568, NM(103), SITE(98686)); (num(t159607) - (num(get(o_68568, NM(85), SITE(98687))) / 2.0)); }) - num(E2_68573)); double T6_68575 = (truthy(get(x_68572, NM(1261), SITE(98691))) ? 6.0 : (!truthy(get(x_68572, NM(3071), SITE(98690))) ? 3.0 : Jmax(1.0, ({ Value t159608 = get(x_68572, NM(3070), SITE(98688)); (num(t159608) - num(get(self, NM(502), SITE(98689)))); }))));
if ((less(get(o_68568, NM(296), SITE(98692)), Value(0.5), 1) && ((g_68574 / num(get(o_68568, NM(296), SITE(98693)))) > (T6_68575 + 1.0)))) {
continue;
}
double b_68576 = 2.2; double va_68577 = std::sqrt(((2.0 * b_68576) * Jmax(0.0, g_68574)));
if (less(Value(va_68577), add(get(o_68568, NM(296), SITE(98694)), Value(3.0)), 1)) {
continue;
}
(void)(w_68571 = true);
if (({ Value t159610 = ({ const Value t159609 = get(o_68568, NM(3086), SITE(98695)); truthy(t159609) ? t159609 : Value(0.0); }); less(t159610, Value((truthy(get(x_68572, NM(3076), SITE(98696))) ? 45.0 : 20.0)), 0); })) {
{
(void)(a2_68569 = Value(({ Value t159613 = a2_68569; Jmin(num(t159613), num(({ const Value t159611[] = {Value(({ double t159612 = (((g_68574 > 0.0) && less(get(o_68568, NM(296), SITE(98697)), Value(0.5), 1)) ? (-b_68576) : ((g_68574 > 0.0) ? 0.0 : (-7.0))); (t159612 + ((va_68577 - num(get(o_68568, NM(296), SITE(98698)))) * 1.3)); })), Value((-7.0)), Value(2.0)}; call(G.clamp4_264, undefined, t159611, uint32_t(3)); }))); })));
(void)({ const double t159614 = 0.0; set(o_68568, NM(3087), Value(t159614), SITE(98699)); t159614; });
}
}
}
}
{
Value E2_68578 = ({ const Value t159615 = get(self, NM(3025), SITE(98700)); ({ const Value t159616[] = {o_68568}; invoke(t159615, NM(3057), SITE(98701), t159616, uint32_t(1)); }); });
if (!equal(E2_68578, null)) {
{
double g_68579 = (({ Value t159617 = get(o_68568, NM(103), SITE(98702)); (num(t159617) - (num(get(o_68568, NM(85), SITE(98703))) / 2.0)); }) - num(E2_68578)); double va_68580 = std::sqrt((3.4 * Jmax(0.0, g_68579)));
if (((g_68579 > (-2.0)) && less(Value(va_68580), add(get(o_68568, NM(296), SITE(98704)), Value(3.0)), 0))) {
{
(void)(a2_68569 = Value(({ Value t159620 = a2_68569; Jmin(num(t159620), num(({ const Value t159618[] = {Value(({ double t159619 = (((g_68579 > 0.0) && less(get(o_68568, NM(296), SITE(98705)), Value(0.5), 1)) ? (-1.7) : ((g_68579 > 0.0) ? 0.0 : (-5.0))); (t159619 + ((va_68580 - num(get(o_68568, NM(296), SITE(98706)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_264, undefined, t159618, uint32_t(3)); }))); })));
(void)({ const double t159621 = 0.0; set(o_68568, NM(3087), Value(t159621), SITE(98707)); t159621; });
}
}
}
}
}
if (!w_68571) {
(void)({ const double t159622 = 0.0; set(o_68568, NM(3086), Value(t159622), SITE(98708)); t159622; });
} else {
if (less(get(o_68568, NM(296), SITE(98709)), Value(0.5), 0)) {
(void)({ const Value t159624 = add(({ const Value t159623 = get(o_68568, NM(3086), SITE(98710)); truthy(t159623) ? t159623 : Value(0.0); }), dt_68570); set(o_68568, NM(3086), t159624, SITE(98711)); t159624; });
}
}
return a2_68569;
}
// zips 54540
Value w10690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68581 = c[0]; Value a2_68582 = c[1]; 
Box* x_68583 = box(null);
for (Walk t159625(get(self, NM(117), SITE(98712))); t159625.next();) { Value q2_68587 = t159625.now();
if (((((less(get(q2_68587, NM(3088), SITE(98713)), Value(3.0), 1) && ({ Value t159626 = get(q2_68587, NM(776), SITE(98714)); equal(t159626, Value((num(get(o_68581, NM(776), SITE(98715))) - 1.0))); })) && ({ Value t159627 = get(q2_68587, NM(103), SITE(98716)); less(t159627, get(o_68581, NM(103), SITE(98717)), 1); })) && (({ Value t159628 = get(q2_68587, NM(103), SITE(98718)); (num(t159628) - num(get(o_68581, NM(103), SITE(98719)))); }) < 60.0)) && (!truthy(x_68583->v) || ({ Value t159629 = get(q2_68587, NM(103), SITE(98720)); less(t159629, get(x_68583->v, NM(103), SITE(98721)), 1); })))) {
(void)(x_68583->v = q2_68587);
}
}
if (!truthy(x_68583->v)) {
{
(void)({ const Value t159630 = ({ 0.0; undefined; }); set(o_68581, NM(3089), t159630, SITE(98722)); t159630; });
return a2_68582;
}
}
double g_68584 = ({ double t159633 = ({ Value t159631 = get(x_68583->v, NM(103), SITE(98723)); (num(t159631) - num(get(o_68581, NM(103), SITE(98724)))); }); (t159633 - (num(({ Value t159632 = get(x_68583->v, NM(85), SITE(98725)); add(t159632, get(o_68581, NM(85), SITE(98726))); })) / 2.0)); }); double u_68585 = ({ Value t159634 = get(o_68581, NM(296), SITE(98727)); (num(t159634) - num(get(x_68583->v, NM(296), SITE(98728)))); });
if (({ Value t159635 = get(o_68581, NM(3089), SITE(98729)); !equal(t159635, x_68583->v); })) {
{
if (truthy(({ const bool t159638 = ((g_68584 < 5.0) || ((u_68585 > 0.0) && (((u_68585 * u_68585) / 4.4) > ((g_68584 - 4.5) - (0.35 * num(get(x_68583->v, NM(296), SITE(98730)))))))); t159638 ? Value(t159638) : ({ const Value t159636 = get(self, NM(117), SITE(98731)); ({ const Value t159637[] = {Value(function(w10691, "", 1, {Value(reinterpret_cast<uint64_t>(x_68583), 0), o_68581}, 2))}; invoke(t159636, NM(73), SITE(98732), t159637, uint32_t(1)); }); }); }))) {
return a2_68582;
}
(void)({ const Value t159639 = x_68583->v; set(o_68581, NM(3089), t159639, SITE(98733)); t159639; });
(void)({ const Value t159640 = add(get(self, NM(502), SITE(98734)), Value(9.0)); set(o_68581, NM(3090), t159640, SITE(98735)); t159640; });
}
}
if (({ Value t159641 = get(self, NM(502), SITE(98736)); less(t159641, get(o_68581, NM(3090), SITE(98737)), 1); })) {
return a2_68582;
}
double va_68586 = ({ double t159642 = Jmax(0.0, num(get(x_68583->v, NM(296), SITE(98738)))); (t159642 + std::sqrt((3.2 * Jmax(0.0, ((g_68584 - 5.0) - (0.35 * num(get(o_68581, NM(296), SITE(98739))))))))); });
return (less(Value(va_68586), add(get(o_68581, NM(296), SITE(98741)), Value(1.0)), 0) ? Value(Jmin(num(a2_68582), num(({ const Value t159643[] = {Value(((va_68586 - num(get(o_68581, NM(296), SITE(98740)))) * 1.3)), Value((-2.4)), Value(1.0)}; call(G.clamp4_264, undefined, t159643, uint32_t(3)); })))) : a2_68582);
}
// function 56129
Value w10774(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_69080 = c.fn->held_()[0]; const Value side8_69079 = c.fn->held_()[1];   
double x_69082 = ({ double t161360 = (num(n3_69080) * G.STEP3_1814); (t161360 + (G.STEP3_1814 / 2.0)); }); Value w_69083 = get(self, NM(4), SITE(100901)); double q2_69084 = (less(side8_69079, Value(0.0), 0) ? 370.0 : 0.0); Value i_69085 = ({ const Value t161361 = self; ({ const Value t161362[] = {Value((x_69082 + q2_69084))}; invoke(t161361, NM(2869), SITE(100902), t161362, uint32_t(1)); }); }); Value h4_69086 = Value(function(w10775, "h4", 1, {side8_69079, i_69085, self}, 2)); Value N8_69087 = ({ const Value t161363 = self; ({ const Value t161364[] = {Value(x_69082)}; invoke(t161363, NM(1481), SITE(100903), t161364, uint32_t(1)); }); }); Value over25_69088 = ({ const Value t161365 = get(N8_69087, NM(1795), SITE(100904)); ({ const Value t161366[] = {Value(function(w10776, "", 1, {Value(x_69082)}, 2))}; invoke(t161365, NM(208), SITE(100905), t161366, uint32_t(1)); }); }); Value bri_69089 = ({ const bool t161369 = !truthy(over25_69088); !t161369 ? Value(t161369) : ({ const Value t161367 = get(N8_69087, NM(1812), SITE(100906)); ({ const Value t161368[] = {Value(function(w10777, "", 1, {Value(x_69082)}, 2))}; invoke(t161367, NM(208), SITE(100907), t161368, uint32_t(1)); }); }); }); Value t0_69090 = ({ const Value t161370 = w_69083; ({ const Value t161371[] = {Value(x_69082)}; invoke(t161370, NM(93), SITE(100908), t161371, uint32_t(1)); }); }); Value made5_69091 = (truthy(over25_69088) ? TX(43) : t0_69090);
Value kind3_69092 = undefined;
Value key7_69093 = ({ Value t161376 = add(add((truthy(over25_69088) ? add(TX(73), ({ const Value t161372[] = {get(over25_69088, NM(103), SITE(100909))}; call(G.round7_1821, undefined, t161372, uint32_t(1)); })) : (truthy(bri_69089) ? add(TX(74), ({ const Value t161373[] = {get(bri_69089, NM(103), SITE(100910))}; call(G.round7_1821, undefined, t161373, uint32_t(1)); })) : i_69085)), made5_69091), side8_69079); add(t161376, ((equal(made5_69091, TX(42)) || equal(made5_69091, TX(641))) ? get(({ const Value t161374 = w_69083; ({ const Value t161375[] = {Value(x_69082)}; invoke(t161374, NM(690), SITE(100911), t161375, uint32_t(1)); }); }), NM(91), SITE(100912)) : TX(2))); }); Value was_69094 = get(self, NM(1290), SITE(100913));
if (equal(({ Value t161378; t161378 = ({ const Value t161379 = was_69094; if (t161379.none()) goto L161377; get(t161379, NM(221), SITE(100914)); }); L161377: t161378; }), key7_69093)) {
return was_69094;
}
if (truthy(over25_69088)) {
(void)(kind3_69092 = TX(2302));
} else {
if ((equal(made5_69091, TX(42)) || equal(made5_69091, TX(641)))) {
(void)(kind3_69092 = made5_69091);
} else {
if (truthy(bri_69089)) {
(void)(kind3_69092 = TX(1803));
} else {
if (equal(made5_69091, TX(46))) {
(void)(kind3_69092 = TX(46));
} else {
if (equal(made5_69091, TX(44))) {
(void)(kind3_69092 = TX(1957));
} else {
{
Value u_69102 = ({ const Value t161380[] = {Value(2.0)}; call(h4_69086, undefined, t161380, uint32_t(1)); });
(void)(kind3_69092 = TX(287));
for (Walk t161381(({ const Value t161383 = global(NM(50), SITE(100915)); ({ const Value t161384[] = {({ const Value t161385 = element(G.LEAN2_1830, made5_69091); truthy(t161385) ? t161385 : get(get(self, NM(1199), SITE(100916)), NM(829), SITE(100917)); })}; invoke(t161383, NM(71), SITE(100918), t161384, uint32_t(1)); }); })); t161381.next();) { const Value t161382 = listOf(t161381.now()); Value a2_69103 = element(t161382, 0.0); Value p_69104 = element(t161382, 1.0);
if (less((u_69102 = Value((num(u_69102) - num(p_69104)))), Value(0.0), 0)) {
{
(void)(kind3_69092 = a2_69103);
break;
}
}
}
}
}
}
}
}
}
Value H7_69095 = ({ Value t161386 = G.HOW3_1829; element(t161386, kind3_69092); }); Value C7_69096 = ({ const Value t161388 = ({ Value t161387 = G.CONC_1827; element(t161387, get(self, NM(80), SITE(100919))); }); truthy(t161388) ? t161388 : get(G.CONC_1827, NM(799), SITE(100920)); }); Value tone3_69097 = ((equal(kind3_69092, TX(42)) || equal(kind3_69092, TX(641))) ? ({ const Value t161389[] = {({ const Value t161390[] = {get(w_69083, NM(104), SITE(100921)), ({ const Value t161391 = w_69083; ({ const Value t161392[] = {Value(x_69082)}; invoke(t161391, NM(690), SITE(100922), t161392, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t161390, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t161393[] = {Value(3.0)}; call(h4_69086, undefined, t161393, uint32_t(1)); })))))}; call(G.times_1832, undefined, t161389, uint32_t(2)); }) : ((equal(kind3_69092, TX(46)) || equal(kind3_69092, TX(1957))) ? ({ const Value t161394[] = {C7_69096, ({ const Value t161395[] = {Value(3.0)}; call(h4_69086, undefined, t161395, uint32_t(1)); })}; call(G.pick3_1831, undefined, t161394, uint32_t(2)); }) : ({ const Value t161396[] = {({ const Value t161401 = ({ Value t161400 = get(self, NM(790), SITE(100923)); element(t161400, ({ const Value t161399 = ({ Value t161398 = made(SHAPE(1677), {TX(11853), TX(11853), TX(287), (less(({ const Value t161397[] = {Value(9.0)}; call(h4_69086, undefined, t161397, uint32_t(1)); }), Value(0.4), 0) ? TX(5258) : TX(287))}); element(t161398, kind3_69092); }); truthy(t161399) ? t161399 : kind3_69092; })); }); truthy(t161401) ? t161401 : get(get(self, NM(790), SITE(100924)), NM(729), SITE(100925)); }), ({ const Value t161402[] = {Value(3.0)}; call(h4_69086, undefined, t161402, uint32_t(1)); })}; call(G.pick3_1831, undefined, t161396, uint32_t(2)); }))); double k0_69098 = (equal(kind3_69092, TX(2302)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t161403[] = {Value(4.0)}; call(h4_69086, undefined, t161403, uint32_t(1)); })))));
return ({ const Value t161411 = made(SHAPE(1678), {key7_69093, i_69085, made5_69091, kind3_69092, ({ const Value t161404[] = {tone3_69097, Value(k0_69098)}; call(G.times_1832, undefined, t161404, uint32_t(2)); }), ({ const Value t161405[] = {({ Value t161407 = get(H7_69095, NM(193), SITE(100926)); add(t161407, Value(((num(({ const Value t161406[] = {Value(5.0)}; call(h4_69086, undefined, t161406, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t161405, uint32_t(3)); }), Value(({ Value t161409 = get(H7_69095, NM(150), SITE(100927)); (num(t161409) * (0.8 + (0.4 * num(({ const Value t161408[] = {Value(6.0)}; call(h4_69086, undefined, t161408, uint32_t(1)); }))))); })), get(H7_69095, NM(1720), SITE(100928)), Value((truthy(get(get(self, NM(1199), SITE(100929)), NM(534), SITE(100930))) ? (0.5 + (0.5 * num(({ const Value t161410[] = {Value(7.0)}; call(h4_69086, undefined, t161410, uint32_t(1)); })))) : 0.0))}); set(self, NM(1290), t161411, SITE(100931)); t161411; });
}
// throwN 56231
Value w10804(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_69175 = num(c.fn->held_()[0]); const Value j_69168 = c.fn->held_()[1];  Value rate2_69222 = c[0]; Value e_69223 = c[1]; Value f3_69224 = c[2]; 
double u_69225 = (((num(rate2_69222) * G.CELL6_1813) / 100.0) * busy3_69175); Value n3_69226 = ({ const Value t161695[] = {add(Value(u_69225), ({ const Value t161696 = self; ({ const Value t161697[] = {add(Value(60.0), e_69223), j_69168}; invoke(t161696, NM(140), SITE(101105), t161697, uint32_t(2)); }); }))}; call(G.floor_1820, undefined, t161695, uint32_t(1)); });
{ Box* i_69227 = box(Value(0.0));
for (bool t161698 = false;; t161698 = true) { if (t161698) { i_69227 = box(i_69227->v); (i_69227->v = Value((num(i_69227->v) + 1.0)));
 } if (!({ Value t161700 = i_69227->v; less(t161700, ({ const Value t161699[] = {n3_69226, Value(6.0)}; call(G.min2_1822, undefined, t161699, uint32_t(2)); }), 0); })) break;
(void)({ const Value t161701[] = {Value(function(w10805, "", 1, {e_69223, j_69168, Value(reinterpret_cast<uint64_t>(i_69227), 0), self}, 2)), i_69227->v}; call(f3_69224, undefined, t161701, uint32_t(2)); });
} }
return undefined;
}
// sitsip 56658
Value w10905(const Call& c) { Globals& G = *now_; (void)c;     Value t_69655 = c[0]; 
Value u_69656 = ({ const Value t162401[] = {t_69655, Value(5.0), Value(2.4)}; call(G.tog_1853, undefined, t162401, uint32_t(3)); });
return made(SHAPE(1706), {Value(0.47), Value(0.03), ({ const Value t162402[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_69656}; call(G.mid2_1854, undefined, t162402, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_69656)))});
}
// sittalk 56663
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value t_69658 = c[0]; 
return made(SHAPE(1707), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t162405[] = {Value((num(t_69658) * 2.2))}; call(G.sin3_1842, undefined, t162405, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t162406[] = {Value((num(t_69658) * 3.0))}; call(G.sin3_1842, undefined, t162406, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t162407[] = {Value((num(t_69658) * 2.0))}; call(G.sin3_1842, undefined, t162407, uint32_t(1)); }))))});
}
// hold 56725
Value w10942(const Call& c) { (void)c;      
return made(SHAPE(714), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// fill 56731
Value w10948(const Call& c) { Globals& G = *now_; (void)c;     Value t_69704 = c[0]; 
return made(SHAPE(1723), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t162493[] = {Value((num(t_69704) * 0.5))}; call(G.sin3_1842, undefined, t162493, uint32_t(1)); }))))});
}
// function 61020
Value w11086(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_70131 = c.fn->held_()[0]; const Value n3_70130 = c.fn->held_()[1]; const double m3_70132 = num(c.fn->held_()[2]);  Value __70139 = c[0]; Value i_70140 = c[1]; 
return ({ const Value t163234 = self; ({ const Value t163235[] = {Value(f11085(i_70140, n3_70130, m3_70132)), side8_70131}; invoke(t163234, NM(2536), SITE(101659), t163235, uint32_t(2)); }); });
}
// runs 61046
Value w11092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70167 = c[0]; Value b_70168 = c[1]; Value side8_70169 = c[2]; 
Value w_70170 = get(self, NM(4), SITE(101678)); Value cut3_70171 = Value(array()); Value cap5_70172 = Value(function(w11093, "cap5", 2, {side8_70169, self}, 2));
for (Walk t163275(({ const Value t163277 = self; ({ const Value t163278[] = {a2_70167, b_70168, side8_70169}; invoke(t163277, NM(342), SITE(101679), t163278, uint32_t(3)); }); })); t163275.next();) { const Value t163276 = listOf(t163275.now()); Value x02_70175 = element(t163276, 0.0); Value x12_70176 = element(t163276, 1.0);
{ Value x_70177 = x02_70175;
for (; less(x_70177, x12_70176, 0); ) {
{
Value R6_70178 = ({ Value t163282 = get(get(w_70170, NM(104), SITE(101680)), NM(675), SITE(101681)); element(t163282, get(({ const Value t163280 = w_70170; ({ const Value t163281[] = {add(x_70177, Value(10.0))}; invoke(t163280, NM(480), SITE(101682), t163281, uint32_t(1)); }); }), NM(199), SITE(101683))); }); Value e_70179 = (truthy(get(R6_70178, NM(706), SITE(101684))) ? Value(Jmin(num(x12_70176), ((std::floor((num(add(x_70177, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_70176); Value k_70180 = (truthy(get(R6_70178, NM(706), SITE(101686))) ? ({ const Value t163283[] = {get(w_70170, NM(492), SITE(101685)), Value(646.0), Value(std::floor((num(add(x_70177, Value(10.0))) / 2600.0)))}; call(G.hash_268, undefined, t163283, uint32_t(3)); }) : Value(0.0)); Value A3_70181 = x_70177; Value B14_70182 = e_70179; Value l_70183 = ({ const bool t163285 = equal(x_70177, x02_70175); !t163285 ? Value(t163285) : ({ const Value t163284[] = {x_70177, Value((-6.0))}; call(cap5_70172, undefined, t163284, uint32_t(2)); }); }); Value r4_70184 = ({ const bool t163287 = equal(e_70179, x12_70176); !t163287 ? Value(t163287) : ({ const Value t163286[] = {e_70179, Value(6.0)}; call(cap5_70172, undefined, t163286, uint32_t(2)); }); });
(void)({ const Value t163288 = cut3_70171; ({ const Value t163289[] = {made(SHAPE(1742), {A3_70181, B14_70182, Value((less(k_70180, Value(0.4), 0) ? 0.0 : (less(k_70180, Value(0.7), 0) ? 1.0 : (truthy(get(w_70170, NM(680), SITE(101687))) ? 0.0 : 2.0)))), Value(function(w11094, "up", 1, {l_70183, A3_70181, r4_70184, B14_70182}, 2))})}; invoke(t163288, NM(2), SITE(101688), t163289, uint32_t(1)); }); });
(void)(x_70177 = e_70179);
}
} }
}
return cut3_70171;
}
// free 61453
Value w11154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_70395 = c[0]; Value U2_70396 = c[1]; Value mid6_70397 = c[2]; Value things21_70398 = c[3]; Value V5_70399 = c[4]; 
Value q2_70400 = f1181(o_70395, U2_70396, mid6_70397, things21_70398, ({ const Value t163805[] = {Value(150.0), Value((24.0 + (num(V5_70399) * 5.0)))}; call(G.min6_2007, undefined, t163805, uint32_t(2)); }), MISSING, undefined, undefined, undefined);
return Value((({ Value t163806 = get(q2_70400, NM(1077), SITE(102049)); !equal(t163806, ({ 0.0; undefined; })); }) && (!truthy(get(q2_70400, NM(1075), SITE(102050))) || ({ Value t163810 = get(q2_70400, NM(735), SITE(102051)); less(t163810, ({ Value t163809 = ({ Value t163808 = get(q2_70400, NM(1077), SITE(102052)); add(t163808, ({ const Value t163807[] = {get(o_70395, NM(85), SITE(102053)), Value(1.9)}; call(G.need_2039, undefined, t163807, uint32_t(2)); })); }); add(t163809, Value((num(V5_70399) * 0.8))); }), 1); }))));
}
// cols 62130
Value w11210(const Call& c) { (void)c;     Value y02_70570 = c[0]; Value y12_70571 = c[1]; Value a2_70572 = c[2]; Value b_70573 = c[3]; Value d_70574 = c[4]; 
Value l_70575 = Value(array());
{ Value x_70576 = a2_70572;
for (; less(x_70576, b_70573, 2); (void)(x_70576 = add(x_70576, d_70574))) {
(void)({ const Value t164413 = l_70575; ({ const Value t164414[] = {listed({listed({x_70576, y02_70570}), listed({x_70576, y12_70571})})}; invoke(t164413, NM(2), SITE(102581), t164414, uint32_t(1)); }); });
} }
return l_70575;
}
// function 63133
Value w11292(const Call& c) { (void)c;   const Value x_70988 = c.fn->held_()[0]; const Value len3_70966 = c.fn->held_()[1]; const Value l_70973 = c.fn->held_()[2];  Value g_70989 = c[0]; 
return ({ const bool t165759 = (equal(get(g_70989, NM(776), SITE(103346)), TX(1387)) && !truthy(get(g_70989, NM(1139), SITE(103347)))); !t165759 ? Value(t165759) : ({ const bool t165758 = ({ double t165755 = std::fabs((num(get(g_70989, NM(1127), SITE(103348))) - num(x_70988))); (t165755 < ((num(add(get(g_70989, NM(85), SITE(103349)), len3_70966)) / 2.0) + 0.6)); }); t165758 ? Value(t165758) : ({ const Value t165756 = l_70973; ({ const Value t165757[] = {Value(function(w11293, "", 1, {x_70988}, 2))}; invoke(t165756, NM(73), SITE(103350), t165757, uint32_t(1)); }); }); }); });
}
// function 63145
Value w11297(const Call& c) { (void)c;   const Value i_70998 = c.fn->held_()[0];  Value g2_71010 = c[0]; 
return Value((equal(get(g2_71010, NM(776), SITE(103416)), TX(1561)) && (std::fabs(({ Value t165823 = get(g2_71010, NM(103), SITE(103417)); (num(t165823) - num(get(i_70998, NM(103), SITE(103418)))); })) < 60.0)));
}
// wc 66526
Value w11380(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71309 = c[0]; 
return made(SHAPE(288), {get(G.WC_2119, NM(1078), SITE(104513)), get(G.Z_2163, NM(621), SITE(104514))});
}
// look 69790
Value w11508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_71703 = c[0]; 
Value X_71704 = (equal(Value(kindOf(at19_71703)), TX(1960)) ? at19_71703 : ({ Value t169397; t169397 = ({ const Value t169398 = at19_71703; if (t169398.none()) goto L169396; get(t169398, NM(7), SITE(106221)); }); L169396: t169397; }));
if ((!equal(X_71704, ({ 0.0; undefined; })) && less(({ const Value t169399[] = {Value((num(X_71704) - num(get(self, NM(7), SITE(106222)))))}; call(G.abs8_2202, undefined, t169399, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t169400 = (less(X_71704, get(self, NM(7), SITE(106223)), 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t169400), SITE(106224)); t169400; });
}
return self;
}
// function 70236
Value w11567(const Call& c) { (void)c;     Value a2_71891 = c[0]; 
return Value(((((!truthy(get(a2_71891, NM(1147), SITE(106770))) && !truthy(get(a2_71891, NM(664), SITE(106771)))) && !truthy(get(a2_71891, NM(1162), SITE(106772)))) && !truthy(get(a2_71891, NM(1139), SITE(106773)))) && less(get(a2_71891, NM(493), SITE(106774)), Value(24.0), 0)));
}
// function 70488
Value w11614(const Call& c) { (void)c;   const Value like_72001 = c.fn->held_()[0];  Value a2_72017 = c[0]; Value b_72018 = c[1]; 
return Value(({ Value t170509 = ({ const Value t170507[] = {a2_72017}; call(like_72001, undefined, t170507, uint32_t(1)); }); (num(t170509) - num(({ const Value t170508[] = {b_72018}; call(like_72001, undefined, t170508, uint32_t(1)); }))); }));
}
// stool 70904
Value w11687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72371 = c[0]; Value a2_72372 = c[1]; Value x_72373 = c[2]; Value y_72374 = c[3]; Value m3_72375 = c[4]; Value t_72376 = c[5]; Value line10_72377 = c[6]; 
Value P15_72378 = ({ const Value t171157[] = {K2_72371, a2_72372, x_72373, y_72374, m3_72375, line10_72377}; call(G.pen2_2224, undefined, t171157, uint32_t(6)); });
(void)({ const Value t171158 = P15_72378; ({ const Value t171159[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t171160[] = {({ const Value t171161 = get(a2_72372, NM(512), SITE(107733)); truthy(t171161) ? t171161 : TX(1277); })}; call(t_72376, undefined, t171160, uint32_t(1)); })}; invoke(t171158, NM(581), SITE(107734), t171159, uint32_t(2)); }); });
return undefined;
}
// function 72384
Value w11767(const Call& c) { (void)c;   const Value w_72914 = c.fn->held_()[0]; const double s2_72920 = num(c.fn->held_()[1]);  Value d_72923 = c[0]; 
Value q3_72924 = ({ const Value t172388 = w_72914; ({ const Value t172389[] = {add(Value(s2_72920), d_72923)}; invoke(t172388, NM(497), SITE(108561), t172389, uint32_t(1)); }); });
return Value(((equal(get(q3_72924, NM(126), SITE(108562)), Value(1.0)) && equal(get(q3_72924, NM(302), SITE(108563)), Value(1.0))) && less(get(q3_72924, NM(1426), SITE(108564)), Value(0.1), 0)));
}
// packed 72763
Value w11797(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_2503;
}
// brick 72788
Value w11817(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_2478;
}
// mug 72817
Value w11846(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_2453;
}
// work 74401
Value w11970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73748 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_2344, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_73859 = get(_Heaven_73748->v, NM(1159), SITE(109408));
double left_73860 = (truthy(rush2_73859) ? 300000.0 : (({ Value t173994 = get(self, NM(126), SITE(109410)); less(t173994, ({ const Value t173993 = get(self, NM(1318), SITE(109411)); truthy(t173993) ? t173993 : Value(0.0); }), 0); }) ? (2.5 * G.START2_2337) : (({ Value t173992 = get(self, NM(126), SITE(109409)); less(t173992, Value(G.WARM10_2338), 0); }) ? G.START2_2337 : G.STEADY_2336))); double guard2_73861 = 0.0;
while ((less(get(self, NM(3175), SITE(109412)), Value(0.0), 1) && (left_73860 > 0.0))) {
{
(void)call(G.tileRow_2274, undefined, nullptr, uint32_t(0));
({ const Value t173995 = self; const Value t173997 = get(t173995, NM(3175), SITE(109413)); const double t173998 = (num(t173997) - 1.0); set(t173995, NM(3175), Value(t173998), SITE(109414)); t173998; });
(void)(left_73860 = (left_73860 - 420.0));
}
}
if (truthy(get(self, NM(3175), SITE(109415)))) {
{
(void)({ const bool t173999 = true; set(self, NM(1136), Value(t173999), SITE(109416)); t173999; });
return undefined;
}
}
if ((!truthy(get(self, NM(2147), SITE(109417))) && !truthy(get(self, NM(3174), SITE(109418))))) {
{
for (Walk t174000(({ const Value t174001 = get(self, NM(663), SITE(109419)); invoke(t174001, NM(1415), SITE(109420), nullptr, uint32_t(0)); })); t174000.next();) { Value q2_73862 = t174000.now();
if (truthy(({ const Value t174011 = ({ const Value t174009 = ({ const Value t174007 = ({ const Value t174003 = ({ const Value t174002 = get(q2_73862, NM(60), SITE(109421)); !truthy(t174002) ? t174002 : Value(!truthy(get(q2_73862, NM(129), SITE(109422)))); }); !truthy(t174003) ? t174003 : get(q2_73862, NM(907), SITE(109423)); }); !truthy(t174007) ? t174007 : Value(({ Value t174006 = ({ const Value t174004 = self; ({ const Value t174005[] = {q2_73862}; invoke(t174004, NM(3183), SITE(109424), t174005, uint32_t(1)); }); }); !equal(t174006, get(q2_73862, NM(655), SITE(109425))); })); }); !truthy(t174009) ? t174009 : Value(({ Value t174008 = get(q2_73862, NM(3180), SITE(109426)); less(t174008, Value((num(get(self, NM(126), SITE(109427))) - 1.0)), 3); })); }); !truthy(t174011) ? t174011 : Value(({ Value t174010 = get(self, NM(1572), SITE(109428)); less(t174010, Value((G.MOST7_2339 * 1.1)), 0); })); }))) {
{
(void)({ const Value t174012 = self; ({ const Value t174013[] = {q2_73862}; invoke(t174012, NM(113), SITE(109429), t174013, uint32_t(1)); }); });
break;
}
}
}
}
}
if ((!truthy(get(self, NM(2147), SITE(109430))) && !truthy(get(self, NM(3174), SITE(109431))))) {
{
for (Walk t174014(({ const Value t174015 = get(self, NM(663), SITE(109432)); invoke(t174015, NM(1415), SITE(109433), nullptr, uint32_t(0)); })); t174014.next();) { Value q2_73863 = t174014.now();
if (truthy(({ const Value t174023 = ({ const Value t174021 = ({ const Value t174019 = ({ const Value t174017 = ({ const Value t174016 = get(q2_73863, NM(60), SITE(109434)); !truthy(t174016) ? t174016 : Value(!truthy(get(q2_73863, NM(129), SITE(109435)))); }); !truthy(t174017) ? t174017 : get(q2_73863, NM(907), SITE(109436)); }); !truthy(t174019) ? t174019 : Value(({ Value t174018 = get(q2_73863, NM(3180), SITE(109437)); less(t174018, Value((num(get(self, NM(126), SITE(109438))) - 1.0)), 3); })); }); !truthy(t174021) ? t174021 : Value((({ Value t174020 = get(self, NM(502), SITE(109439)); (num(t174020) - num(get(q2_73863, NM(1320), SITE(109440)))); }) > 1.5)); }); !truthy(t174023) ? t174023 : Value(({ Value t174022 = get(self, NM(1572), SITE(109441)); less(t174022, Value((G.MOST7_2339 * 0.8)), 0); })); }))) {
{
(void)({ const Value t174024 = self; ({ const Value t174025[] = {q2_73863}; invoke(t174024, NM(113), SITE(109442), t174025, uint32_t(1)); }); });
break;
}
}
}
}
}
if (truthy(({ const bool t174026 = !truthy(get(self, NM(2147), SITE(109443))); !t174026 ? Value(t174026) : get(self, NM(3174), SITE(109444)); }))) {
{
Value q2_73864 = get(self, NM(3174), SITE(109445));
(void)({ const Value t174030 = made(SHAPE(1847), {q2_73864, ({ const Value t174027[] = {get(q2_73864, NM(83), SITE(109446)), get(q2_73864, NM(863), SITE(109447)), get(q2_73864, NM(1256), SITE(109448)), get(q2_73864, NM(492), SITE(109449)), get(q2_73864, NM(2874), SITE(109450)), ({ const Value t174028 = self; ({ const Value t174029[] = {q2_73864, get(q2_73864, NM(655), SITE(109451))}; invoke(t174028, NM(3184), SITE(109452), t174029, uint32_t(2)); }); })}; call(G.shape5_7563, undefined, t174027, uint32_t(6)); })}); set(self, NM(2147), t174030, SITE(109453)); t174030; });
}
}
if (truthy(({ const bool t174031 = !truthy(get(self, NM(3173), SITE(109454))); !t174031 ? Value(t174031) : get(self, NM(456), SITE(109455)); }))) {
(void)({ const Value t174032 = made(SHAPE(1845), {get(self, NM(456), SITE(109456)), Value(0.0)}); set(self, NM(3173), t174032, SITE(109457)); t174032; });
}
if (truthy(get(self, NM(3173), SITE(109458)))) {
{
Value d_73865 = get(self, NM(3173), SITE(109459)); Value q2_73866 = get(d_73865, NM(806), SITE(109460)); double all6_73867 = ({ Value t174033 = get(q2_73866, NM(863), SITE(109461)); (num(t174033) * num(get(q2_73866, NM(1256), SITE(109462)))); });
if (!truthy(get(d_73865, NM(1252), SITE(109463)))) {
{
(void)({ const Value t174034 = self; ({ const Value t174035[] = {q2_73866}; invoke(t174034, NM(190), SITE(109464), t174035, uint32_t(1)); }); });
(void)({ const Value t174036 = get(self, NM(3176), SITE(109465)); set(d_73865, NM(3176), t174036, SITE(109466)); t174036; });
(void)({ const Value t174039 = ({ const Value t174037 = self; ({ const Value t174038[] = {q2_73866}; invoke(t174037, NM(931), SITE(109467), t174038, uint32_t(1)); }); }); set(d_73865, NM(1252), t174039, SITE(109468)); t174039; });
(void)({ const Value t174043 = ({ const Value t174040 = self; ({ const Value t174041[] = {q2_73866, ({ const Value t174042 = rush2_73859; truthy(t174042) ? t174042 : get(self, NM(485), SITE(109469)); })}; invoke(t174040, NM(654), SITE(109470), t174041, uint32_t(2)); }); }); set(d_73865, NM(125), t174043, SITE(109471)); t174043; });
}
}
double to2_73868 = Jmin(all6_73867, num(({ Value t174049 = get(d_73865, NM(495), SITE(109472)); add(t174049, Value(({ double t174048 = (truthy(({ const Value t174046 = rush2_73859; truthy(t174046) ? t174046 : Value(({ Value t174045 = get(self, NM(126), SITE(109473)); less(t174045, ({ const Value t174044 = get(self, NM(1318), SITE(109474)); truthy(t174044) ? t174044 : Value(0.0); }), 0); })); })) ? all6_73867 : 0.0); Jmax(t174048, (({ Value t174047 = get(self, NM(126), SITE(109475)); less(t174047, Value(G.WARM10_2338), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_73865, NM(1252), SITE(109476)))) {
(void)({ const Value t174050[] = {get(q2_73866, NM(60), SITE(109477)), get(q2_73866, NM(129), SITE(109478)), get(d_73865, NM(125), SITE(109479)), get(get(d_73865, NM(1252), SITE(109480)), NM(235), SITE(109481)), get(self, NM(3176), SITE(109482)), get(self, NM(1870), SITE(109483)), get(d_73865, NM(495), SITE(109484)), Value(to2_73868)}; call(G.tint3_7564, undefined, t174050, uint32_t(8)); });
}
(void)(left_73860 = ({ double t174051 = left_73860; (t174051 - ((to2_73868 - num(get(d_73865, NM(495), SITE(109485)))) * 0.012)); }));
(void)({ const double t174052 = to2_73868; set(d_73865, NM(495), Value(t174052), SITE(109486)); t174052; });
if ((to2_73868 >= all6_73867)) {
{
(void)({ const Value t174053 = self; ({ const Value t174054[] = {q2_73866, d_73865}; invoke(t174053, NM(233), SITE(109487), t174054, uint32_t(2)); }); });
(void)({ const Value t174055 = null; set(self, NM(3173), t174055, SITE(109488)); t174055; });
}
}
}
}
while (truthy(({ const Value t174058 = ({ const Value t174056 = get(self, NM(2147), SITE(109489)); !truthy(t174056) ? t174056 : Value((left_73860 > 0.0)); }); !truthy(t174058) ? t174058 : Value((({ const double t174057 = guard2_73861; guard2_73861 = (t174057 + 1.0); t174057; }) < 4000.0)); }))) {
{
Value j_73869 = get(self, NM(2147), SITE(109490)); Value r4_73870 = ({ const Value t174059 = get(j_73869, NM(127), SITE(109491)); invoke(t174059, NM(113), SITE(109492), nullptr, uint32_t(0)); });
if (!truthy(get(r4_73870, NM(1077), SITE(109493)))) {
{
(void)(left_73860 = ({ double t174061 = left_73860; (t174061 - ({ Value t174060 = get(r4_73870, NM(114), SITE(109494)); (num(t174060) * num(get(get(get(j_73869, NM(806), SITE(109495)), NM(1057), SITE(109496)), NM(781), SITE(109497)))); })); }));
continue;
}
}
Value q2_73871 = get(j_73869, NM(806), SITE(109498));
(void)({ const Value t174062 = self; const Value t174064 = get(t174062, NM(1572), SITE(109499)); const Value t174065 = add(t174064, Value(({ Value t174066 = get(q2_73871, NM(863), SITE(109500)); (num(t174066) * num(get(q2_73871, NM(1256), SITE(109501)))); }))); set(t174062, NM(1572), t174065, SITE(109502)); t174065; });
if (truthy(get(j_73869, NM(113), SITE(109503)))) {
{
(void)({ const Value t174067 = get(r4_73870, NM(114), SITE(109504)); set(q2_73871, NM(129), t174067, SITE(109505)); t174067; });
(void)({ const Value t174068 = get(j_73869, NM(655), SITE(109506)); set(q2_73871, NM(3179), t174068, SITE(109507)); t174068; });
(void)({ const double t174069 = 0.0; set(q2_73871, NM(125), Value(t174069), SITE(109508)); t174069; });
(void)({ const Value t174070 = get(self, NM(502), SITE(109509)); set(q2_73871, NM(123), t174070, SITE(109510)); t174070; });
}
} else {
{
(void)({ const Value t174071 = get(r4_73870, NM(114), SITE(109511)); set(q2_73871, NM(60), t174071, SITE(109512)); t174071; });
(void)({ const Value t174072 = get(self, NM(126), SITE(109513)); set(q2_73871, NM(81), t174072, SITE(109514)); t174072; });
}
}
(void)({ const Value t174073 = null; set(self, NM(2147), t174073, SITE(109515)); t174073; });
}
}
(void)({ const bool t174078 = !!truthy(({ const Value t174077 = ({ const Value t174075 = ({ const Value t174074 = get(self, NM(3174), SITE(109516)); truthy(t174074) ? t174074 : get(self, NM(3173), SITE(109517)); }); truthy(t174075) ? t174075 : get(self, NM(456), SITE(109518)); }); truthy(t174077) ? t174077 : ({ const Value t174076 = get(self, NM(2147), SITE(109519)); !truthy(t174076) ? t174076 : Value(!truthy(get(get(self, NM(2147), SITE(109520)), NM(113), SITE(109521)))); }); })); set(self, NM(1136), Value(t174078), SITE(109522)); t174078; });
if (truthy(({ const Value t174082 = ({ const Value t174080 = get(self, NM(1136), SITE(109523)); !truthy(t174080) ? t174080 : Value(({ Value t174079 = get(self, NM(126), SITE(109524)); less(t174079, get(self, NM(1086), SITE(109525)), 0); })); }); !truthy(t174082) ? t174082 : Value(({ Value t174081 = get(self, NM(1318), SITE(109526)); less(t174081, get(self, NM(126), SITE(109527)), 1); })); }))) {
(void)({ const Value t174083 = add(get(self, NM(126), SITE(109528)), Value(3.0)); set(self, NM(1318), t174083, SITE(109529)); t174083; });
}
(void)({ const Value t174084 = null; set(self, NM(3174), t174084, SITE(109530)); t174084; });
(void)({ const double t174085 = 0.0; set(self, NM(2536), Value(t174085), SITE(109531)); t174085; });
(void)({ const Value t174086 = null; set(self, NM(456), t174086, SITE(109532)); t174086; });
(void)({ const double t174087 = 0.0; set(self, NM(1240), Value(t174087), SITE(109533)); t174087; });
if (((Jmod(num(get(self, NM(126), SITE(109534))), 40.0) == 0.0) || ({ Value t174088 = get(self, NM(1572), SITE(109535)); less(t174088, Value(G.MOST7_2339), 1); }))) {
{
for (Walk t174089(get(self, NM(663), SITE(109536))); t174089.next();) { const Value t174090 = listOf(t174089.now()); Value k_73872 = element(t174090, 0.0); Value q2_73873 = element(t174090, 1.0);
if (({ Value t174093 = get(q2_73873, NM(3180), SITE(109537)); less(t174093, Value(({ Value t174092 = get(self, NM(126), SITE(109538)); (num(t174092) - (({ Value t174091 = get(self, NM(1572), SITE(109539)); less(t174091, Value(G.MOST7_2339), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t174094 = self; ({ const Value t174095[] = {k_73872, q2_73873}; invoke(t174094, NM(1126), SITE(109540), t174095, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// function 75160
Value w11993(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t174393 = listOf(c[0]); Value k_73977 = element(t174393, 0.0); Value w_73978 = element(t174393, 1.0); 
return listed({k_73977, Value((num(w_73978) * num(({ const Value t174394 = self; ({ const Value t174395[] = {k_73977}; invoke(t174394, NM(3016), SITE(109847), t174395, uint32_t(1)); }); }))))});
}
// function 76566
Value w12102(const Call& c) { (void)c;   const Value time_74526 = c.fn->held_()[0];  Value e_74532 = c[0]; 
return Value((({ double t176511 = (num(time_74526) - num(get(e_74532, NM(1241), SITE(111580)))); less(Value(t176511), get(e_74532, NM(790), SITE(111581)), 0); }) && less(time_74526, get(e_74532, NM(1241), SITE(111582)), 3)));
}
// sky_ 77446
Value w12170(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75222 = c[0]; 
const Value t177870 = K2_75222; needObject(t177870); Value box11_75223 = get(t177870, NM(476), SITE(112801)); Value f3_75224 = get(t177870, NM(116), SITE(112802)); Value dz_75225 = get(t177870, NM(587), SITE(112803)); Value PX_75226 = get(t177870, NM(592), SITE(112804)); Value PY_75227 = get(t177870, NM(593), SITE(112805)); Value here3_75228 = get(t177870, NM(501), SITE(112806)); double E2_75229 = 26.0; Value own9_75230 = get(get(K2_75222, NM(268), SITE(112807)), NM(103), SITE(112808)); Value g_75231 = ({ const Value t177871 = get(here3_75228, NM(674), SITE(112809)); truthy(t177871) ? t177871 : Value(0.0); }); Value c0_75232 = ({ const Value t177872[] = {get(K2_75222, NM(103), SITE(112810)), Value(1.0)}; call(PX_75226, undefined, t177872, uint32_t(2)); }); Value o_75236 = made(SHAPE(1869), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1870), {Value(function(w12175, "more", 1, {box11_75223, f3_75224, Value(E2_75229)}, 2)), Value(function(w12176, "at", 6, {f3_75224, dz_75225, o_75236, PX_75226, box11_75223, PY_75227, here3_75228, g_75231, own9_75230, Value(E2_75229), K2_75222, c0_75232, self}, 2))});
}
// apple 79075
Value w12358(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76133 = c[0]; 
double fork3_76135 = (0.24 + (0.05 * num(f12359(1.0, s2_76133)))); double lean6_76136 = (0.05 * (num(f12359(2.0, s2_76133)) - 0.5)); Value wood5_76137 = listed({({ const Value t179765[] = {Value(0.0), Value(0.0), Value(lean6_76136), Value((fork3_76135 + 0.03)), Value(0.026), Value(0.019)}; call(G.pole_2523, undefined, t179765, uint32_t(6)); })}); Value leaf4_76138 = Value(array()); double n3_76139 = (7.0 + double(i32(num(s2_76133)) & i32(1.0)));
{ double i_76142 = 0.0;
for (; (i_76142 < n3_76139); (i_76142 = (i_76142 + 1.0))) {
{
double a2_76143 = (M_PI * ((-0.08) + ((1.16 * ({ double t179767 = (i_76142 + 0.2); (t179767 + (0.5 * num(f12359((10.0 + i_76142), s2_76133)))); })) / n3_76139))); double d_76144 = (0.78 + (0.22 * num(f12359((20.0 + i_76142), s2_76133)))); double x_76145 = (lean6_76136 + ((std::cos(a2_76143) * 0.4) * d_76144)); double y_76146 = (0.55 + ((std::sin(a2_76143) * 0.33) * d_76144));
(void)({ const Value t179768 = wood5_76137; ({ const Value t179769[] = {({ const Value t179770[] = {Value((lean6_76136 * 0.9)), Value(fork3_76135), Value((x_76145 * 0.82)), ({ const Value t179771[] = {Value(fork3_76135), Value(y_76146), Value(0.86)}; call(G.mix3_265, undefined, t179771, uint32_t(3)); }), Value(0.011), Value(0.005)}; call(G.pole_2523, undefined, t179770, uint32_t(6)); })}; invoke(t179768, NM(2), SITE(113938), t179769, uint32_t(1)); }); });
(void)({ const Value t179772 = leaf4_76138; ({ const Value t179773[] = {({ const Value t179774[] = {Value(({ double t179775 = (num(s2_76133) * 31.0); (t179775 + i_76142); })), Value(x_76145), Value(y_76146), Value((0.125 + (0.035 * num(f12359((30.0 + i_76142), s2_76133))))), Value((0.088 + (0.024 * num(f12359((40.0 + i_76142), s2_76133))))), Value(15.0), Value(0.3)}; call(G.tuft_2522, undefined, t179774, uint32_t(7)); })}; invoke(t179772, NM(2), SITE(113939), t179773, uint32_t(1)); }); });
}
} }
{ double i_76147 = 0.0;
for (; (i_76147 < 4.0); (i_76147 = (i_76147 + 1.0))) {
(void)({ const Value t179777 = leaf4_76138; ({ const Value t179778[] = {({ const Value t179779[] = {Value(({ double t179780 = (num(s2_76133) * 17.0); (t179780 + i_76147); })), Value((lean6_76136 + ((num(f12359((50.0 + i_76147), s2_76133)) - 0.5) * 0.42))), Value((0.58 + (0.26 * num(f12359((60.0 + i_76147), s2_76133))))), Value(0.12), Value(0.085), Value(13.0), Value(0.32)}; call(G.tuft_2522, undefined, t179779, uint32_t(7)); })}; invoke(t179777, NM(2), SITE(113940), t179778, uint32_t(1)); }); });
} }
Value all6_76140 = made(SHAPE(3), {({ Arr* t179781 = array(2); spread(t179781, wood5_76137); spread(t179781, leaf4_76138); Value{t179781}; })});
(void)({ const Value t179782 = wood5_76137; set(all6_76140, NM(53), t179782, SITE(113941)); t179782; });
(void)({ const Value t179789 = ({ const Value t179787 = ({ const Value t179785 = ({ const Value t179783 = leaf4_76138; ({ const Value t179784[] = {Value(1.0), Value((n3_76139 - 1.0))}; invoke(t179783, NM(74), SITE(113942), t179784, uint32_t(2)); }); }); ({ const Value t179786[] = {Value(function(w12360, "", 1, {}, 2))}; invoke(t179785, NM(16), SITE(113943), t179786, uint32_t(1)); }); }); ({ const Value t179788[] = {Value(function(w12363, "", 1, {}, 2))}; invoke(t179787, NM(70), SITE(113944), t179788, uint32_t(1)); }); }); set(all6_76140, NM(561), t179789, SITE(113945)); t179789; });
return all6_76140;
}
// hoprow 79102
Value w12367(const Call& c) { (void)c;     Value s2_76166 = c[0]; 
return made(SHAPE(3), {({ const Value t179810 = listed({Value((-0.44)), Value((-0.22)), Value(0.0), Value(0.22), Value(0.44)}); ({ const Value t179811[] = {Value(function(w12368, "", 2, {s2_76166}, 2))}; invoke(t179810, NM(206), SITE(113951), t179811, uint32_t(1)); }); })});
}
// curve4 80557
Value w12432(const Call& c) { Globals& G = *now_; (void)c;     Value X_76592 = c[0]; Value Y_76593 = c[1]; Value x_76594 = c[2]; 
Value i_76595 = ({ const Value t180575[] = {X_76592, x_76594, G.W4_2581}; call(G.near42_2580, undefined, t180575, uint32_t(3)); }); Value n3_76596 = lengthOf(element(Y_76593, 0.0), SITE(114487)); Value out10_76597 = ({ const Value t180577 = ({ const Value t180576[] = {n3_76596}; construct(global(NM(122), SITE(114488)), t180576, uint32_t(1)); }); ({ const Value t180578[] = {Value(0.0)}; invoke(t180577, NM(204), SITE(114489), t180578, uint32_t(1)); }); });
{ double k_76598 = 0.0;
for (; (k_76598 < 4.0); (k_76598 = (k_76598 + 1.0))) {
{
Value w_76599 = ({ Value t180580 = G.W4_2581; element(t180580, k_76598); }); double j_76600 = ({ double t180581 = (num(i_76595) - 1.0); (t180581 + k_76598); });
if (truthy(w_76599)) {
{ double e_76601 = 0.0;
for (; less(Value(e_76601), n3_76596, 0); (e_76601 = (e_76601 + 1.0))) {
(void)({ const Value t180583 = out10_76597; const Value t180584 = Value(e_76601); const Value t180585 = element(t180583, t180584); const Value t180586 = add(t180585, Value((num(w_76599) * num(({ Value t180587 = element(Y_76593, j_76600); element(t180587, e_76601); }))))); put(t180583, t180584, t180586); t180586; });
} }
}
}
} }
return out10_76597;
}
// step 80957
Value w12453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_76657 = c[0]; Value s2_76658 = c[1]; Value time_76659 = c[2]; 
double dt_76660 = (num(time_76659) - num(get(self, NM(174), SITE(114504))));
if ((((dt_76660 < 0.0) || (dt_76660 > 2.0)) || (std::fabs((num(s2_76658) - num(get(self, NM(103), SITE(114505))))) > 200.0))) {
(void)({ const Value t180688 = bore2_76657; set(self, NM(60), t180688, SITE(114506)); t180688; });
}
(void)({ const Value t180689 = time_76659; set(self, NM(174), t180689, SITE(114507)); t180689; });
(void)({ const Value t180690 = s2_76658; set(self, NM(103), t180690, SITE(114508)); t180690; });
(void)({ const Value t180691 = self; const Value t180693 = get(t180691, NM(60), SITE(114509)); const Value t180694 = add(t180693, Value(({ double t180695 = (num(bore2_76657) - num(get(self, NM(60), SITE(114510)))); (t180695 * (1.0 - std::exp(((-dt_76660) / (less(bore2_76657, get(self, NM(60), SITE(114511)), 0) ? 0.26 : 0.3))))); }))); set(t180691, NM(60), t180694, SITE(114512)); t180694; });
return Value((num(get(self, NM(60), SITE(114513))) - num(bore2_76657)));
}
// squeeze 81091
Value w12457(const Call& c) { Globals& G = *now_; (void)c;     Value d_76676 = c[0]; 
(void)(d_76676 = Value(({ Value t180763 = d_76676; (num(t180763) - ({ double t180762 = G.TAU33_2568; (t180762 * Jround(({ Value t180761 = d_76676; (num(t180761) / G.TAU33_2568); }))); })); })));
double a2_76677 = ({ double t180764 = std::fabs(num(d_76676)); (t180764 / G.RAD7_2569); });
return Value(({ double t180767 = (({ double t180765 = Jsign(num(d_76676)); (t180765 * G.RAD7_2569); }) * a2_76677); (t180767 * (0.27 + (0.73 * num(({ const Value t180766[] = {Value(a2_76677), Value(88.0), Value(180.0)}; call(G.ease_267, undefined, t180766, uint32_t(3)); }))))); }));
}
// function 87453
Value w12587(const Call& c) { (void)c;   const Value T6_77535 = c.fn->held_()[0];  Value q2_77538 = c[0]; 
return Value(({ double t182722 = (num(element(q2_77538, 1.0)) - 0.8); (t182722 - (1.4 * num(({ const Value t182720 = T6_77535; ({ const Value t182721[] = {Value(5.0), add(element(q2_77538, 0.0), Value(50.0))}; invoke(t182720, NM(61), SITE(115762), t182721, uint32_t(2)); }); })))); }));
}
// function 87896
Value w12630(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_77838 = c.fn->held_()[0];  Value K2_77839 = c[0]; Value n3_77840 = c[1]; Value z_77841 = c[2]; Value i0_77842 = c[3]; Value N8_77843 = c[4]; Value x02_77844 = c[5]; Value dx_77845 = c[6]; Value SP_77846 = c[7]; Value Y_77847 = c[8]; 
(void)({ const Value t183551[] = {K2_77839, n3_77840, z_77841, i0_77842, N8_77843, x02_77844, dx_77845, SP_77846, Y_77847}; call(first4_77838, undefined, t183551, uint32_t(9)); });
if (((!truthy(get(({ Value t183552 = get(K2_77839, NM(646), SITE(116302)); element(t183552, get(K2_77839, NM(647), SITE(116303))); }), NM(1633), SITE(116304))) && !truthy(get(({ Value t183553 = get(K2_77839, NM(646), SITE(116305)); element(t183553, get(K2_77839, NM(649), SITE(116306))); }), NM(1633), SITE(116307)))) || !truthy(element(G.rows4_2733, z_77841)))) {
return undefined;
}
for (Walk t183554(element(G.rows4_2733, z_77841)); t183554.next();) { Value zz_77848 = t183554.now();
(void)f512(K2_77839, made(SHAPE(513), {zz_77848, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_77848, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_77848), Value(10.0), Value(true), Value(function(w12631, "has", 1, {}, 2)), Value(function(w12632, "draw", 3, {}, 2))}));
}
return undefined;
}
// y 87907
Value w12637(const Call& c) { Globals& G = *now_; (void)c;   const Value l_77859 = c.fn->held_()[0];  Value z_77863 = c[0]; 
double e_77864 = 0.0;
while ((({ double t183570 = e_77864; (t183570 < (num(lengthOf(l_77859, SITE(116321))) - 2.0)); }) && less(z_77863, element(element(l_77859, (e_77864 + 1.0)), 0.0), 1))) {
(e_77864 = (e_77864 + 1.0));
}
const Value t183571 = listOf(element(l_77859, e_77864)); Value a2_77865 = element(t183571, 0.0); Value p_77866 = element(t183571, 1.0); const Value t183572 = listOf(element(l_77859, (e_77864 + 1.0))); Value b_77867 = element(t183572, 0.0); Value q2_77868 = element(t183572, 1.0); Value u_77869 = ({ const Value t183573[] = {Value(({ double t183574 = (num(z_77863) - num(a2_77865)); (t183574 / (num(b_77867) - num(a2_77865))); }))}; call(G.clamp4_264, undefined, t183573, uint32_t(1)); });
return Value(({ Value t183578 = ({ const Value t183575[] = {p_77866, q2_77868, u_77869}; call(G.mix3_265, undefined, t183575, uint32_t(3)); }); (num(t183578) - ({ double t183577 = ({ double t183576 = (4.0 * num(u_77869)); (t183576 * (1.0 - num(u_77869))); }); (t183577 * Jmin(7.0, ((num(b_77867) - num(a2_77865)) * 0.02))); })); }));
}
// dolomites 88302
Value w12681(const Call& c) { Globals& G = *now_; (void)c;     Value X_78075 = c[0]; Value z_78076 = c[1]; Value base11_78077 = c[2]; Value k_78078 = c[3]; Value sd_78079 = c[4]; 
double off3_78080 = Jmax(0.0, (num(z_78076) - 36.0)); Value R6_78081 = ({ const Value t184171[] = {sd_78079, add(Value(1430.0), k_78078), Value((num(X_78075) / ((num(z_78076) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t184171, uint32_t(3)); }); Value q2_78082 = ({ const Value t184172[] = {sd_78079, add(Value(1440.0), k_78078), Value((num(X_78075) / ((num(z_78076) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t184172, uint32_t(3)); });
if (less(z_78076, Value(620.0), 0)) {
return Value(({ Value t184175 = add(base11_78077, Value((off3_78080 * ({ double t184173 = (0.018 + (0.034 * num(R6_78081))); (t184173 + (0.012 * num(q2_78082))); })))); (num(t184175) - (2.4 * num(({ const Value t184174[] = {Value(off3_78080), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t184174, uint32_t(3)); })))); }));
}
Value M7_78083 = ({ const Value t184176[] = {sd_78079, X_78075, z_78076}; call(G.crag_2761, undefined, t184176, uint32_t(3)); }); Value jag_78084 = ({ const Value t184177[] = {sd_78079, k_78078, X_78075, z_78076}; call(G.jags_2760, undefined, t184177, uint32_t(4)); });
return ({ Value t184180 = add(base11_78077, Value((less(z_78076, Value(1200.0), 0) ? ({ double t184178 = (16.0 + (26.0 * num(R6_78081))); (t184178 + (num(M7_78083) * (40.0 + (46.0 * num(jag_78084))))); }) : ({ double t184179 = (34.0 + (44.0 * num(R6_78081))); (t184179 + (num(M7_78083) * (84.0 + (116.0 * num(jag_78084))))); })))); add(t184180, Value((5.0 * num(q2_78082)))); });
}
// function 88651
Value w12734(const Call& c) { (void)c;   const double y_78292 = num(c.fn->held_()[0]); const Value k_78293 = c.fn->held_()[1];  Value q2_78296 = c[0]; Value e_78297 = c[1]; 
return Value((less(Value(y_78292), element(q2_78296, 0.0), 3) && less(Value(y_78292), element(element(k_78293, add(e_78297, Value(1.0))), 0.0), 2)));
}
// function 89673
Value w12824(const Call& c) { (void)c;   const Value h4_78658 = c.fn->held_()[0]; const Value s2_78660 = c.fn->held_()[1];  Value e_78665 = c[0]; 
double u_78666 = ({ double t185294 = (0.3 + (0.15 * num(e_78665))); (t185294 + (0.05 * num(({ const Value t185293[] = {s2_78660, add(Value(20.0), e_78665)}; call(h4_78658, undefined, t185293, uint32_t(2)); })))); }); double w_78667 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_78666)))))); double d_78668 = (less(({ const Value t185295[] = {s2_78660, add(Value(30.0), e_78665)}; call(h4_78658, undefined, t185295, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_78667) * d_78668)), Value((u_78666 - 0.04))}), listed({Value((((-w_78667) * 0.7) * d_78668)), Value((u_78666 + 0.03))}), listed({Value(((w_78667 * 0.5) * d_78668)), Value((u_78666 + 0.045))}), listed({Value(((w_78667 * 0.1) * d_78668)), Value(u_78666)})});
}
// trailerRibs 90073
Value w12886(const Call& c) { (void)c;     Value a2_78935 = c[0]; Value b_78936 = c[1]; Value n3_78937 = c[2]; Value y02_78938 = c[3]; Value y12_78939 = c[4]; 
return ({ const Value t185798 = ({ const Value t185796 = global(NM(122), SITE(117625)); ({ const Value t185797[] = {made(SHAPE(6), {n3_78937}), Value(function(w12887, "", 2, {a2_78935, b_78936, n3_78937, y02_78938, y12_78939}, 2))}; invoke(t185796, NM(123), SITE(117626), t185797, uint32_t(2)); }); }); ({ const Value t185799[] = {TX(2)}; invoke(t185798, NM(17), SITE(117627), t185799, uint32_t(1)); }); });
}
// function 90972
Value w12931(const Call& c) { (void)c;   const Value K2_79236 = c.fn->held_()[0]; const Value i_79237 = c.fn->held_()[1]; Box* e_79248 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r4_79239 = c.fn->held_()[3];   
return ({ const Value t186985 = K2_79236; ({ const Value t186986[] = {TX(1685), Value(({ double t186989 = ({ double t186987 = (num(get(i_79237, NM(103), SITE(118323))) - 26.0); (t186987 + (num(e_79248->v) * 3.0)); }); (t186989 + (1.4 * std::sin(num(({ double t186988 = (num(get(K2_79236, NM(502), SITE(118324))) * 0.07); add(Value(t186988), e_79248->v); }))))); })), Value(({ double t186990 = (num(get(i_79237, NM(493), SITE(118325))) - 2.0); (t186990 + double(i32(num(e_79248->v)) & i32(1.0))); })), made(SHAPE(1929), {Value((less(({ const Value t186991[] = {add(Value(20.0), e_79248->v)}; call(r4_79239, undefined, t186991, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(12519), TX(12520), get(K2_79236, NM(502), SITE(118326))})}; invoke(t186985, NM(1156), SITE(118327), t186986, uint32_t(4)); }); });
}
// function 91009
Value w12935(const Call& c) { (void)c;     Value a2_79274 = c[0]; 
return listed({listed({a2_79274, Value(0.0)}), listed({a2_79274, Value(6.0)})});
}
// utahjuniper 91778
Value w13039(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188342[] = {Value(6.0), G.utah_2912}; call(G.set5_2906, undefined, t188342, uint32_t(2)); });
}
// rim 93081
Value w13112(const Call& c) { Globals& G = *now_; (void)c;     Value X_80013 = c[0]; Value z_80014 = c[1]; Value base11_80015 = c[2]; Value k_80016 = c[3]; Value sd_80017 = c[4]; 
if (less(z_80014, Value(55.0), 0)) {
return base11_80015;
}
Value e_80018 = ({ const Value t188666[] = {sd_80017, X_80013}; call(G.edge5_2968, undefined, t188666, uint32_t(2)); }); Value top3_80019 = (less(z_80014, Value(300.0), 0) ? base11_80015 : Value((num(base11_80015) - 3.0))); double low9_80020 = (G.RIM2_2961 - num(top3_80019));
if (less(z_80014, e_80018, 0)) {
return Value(({ Value t188671 = add(base11_80015, Value(({ double t188668 = (0.4 + (0.012 * (num(z_80014) - 53.0))); (t188668 * num(({ const Value t188667[] = {sd_80017, k_80016, Value((num(X_80013) / 60.0))}; call(G.noise_269, undefined, t188667, uint32_t(3)); }))); }))); (num(t188671) - ({ double t188670 = (num(z_80014) * 0.055); (t188670 * num(({ const Value t188669[] = {Value((num(z_80014) - num(e_80018))), Value((-34.0)), Value(0.0)}; call(G.ease_267, undefined, t188669, uint32_t(3)); }))); })); }));
}
if (less(z_80014, Value(5000.0), 0)) {
{
double at19_80021 = (less(z_80014, Value(100.0), 0) ? 0.0 : (less(z_80014, Value(1000.0), 0) ? 1.0 : 2.0)); double w_80022 = ((num(z_80014) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at19_80021))) + 220.0); double q2_80023 = ({ double t188676 = ({ double t188674 = (Jpow(num(({ const Value t188672[] = {sd_80017, add(Value(1964.0), k_80016), Value((num(X_80013) / w_80022))}; call(G.ridge3_2966, undefined, t188672, uint32_t(3)); })), 1.5) * 0.8); (t188674 + (0.24 * num(({ const Value t188673[] = {sd_80017, add(Value(1970.0), k_80016), Value((num(X_80013) / (w_80022 * 0.3)))}; call(G.ridge3_2966, undefined, t188673, uint32_t(3)); })))); }); (t188676 + (0.05 * num(({ const Value t188675[] = {sd_80017, add(Value(1975.0), k_80016), Value((num(X_80013) / (w_80022 * 0.08)))}; call(G.noise_269, undefined, t188675, uint32_t(3)); })))); }); double u_80024 = (less(z_80014, Value(100.0), 0) ? (-0.4) : (less(z_80014, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_80023)) : (less(z_80014, Value(2000.0), 0) ? (0.1 + (0.95 * q2_80023)) : (0.28 + (0.72 * q2_80023)))));
return Value(((num(({ const Value t188677[] = {Value(u_80024)}; call(G.strat_2965, undefined, t188677, uint32_t(1)); })) - low9_80020) - ((u_80024 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_80014, Value(9000.0), 0)) {
{
double q2_80025 = ({ double t188682 = ({ double t188680 = (Jpow(num(({ const Value t188678[] = {sd_80017, Value(1980.0), Value((num(X_80013) / 3300.0))}; call(G.ridge3_2966, undefined, t188678, uint32_t(3)); })), 1.4) * 0.62); (t188680 + (0.34 * num(({ const Value t188679[] = {sd_80017, Value(1981.0), Value((num(X_80013) / 1250.0))}; call(G.ridge3_2966, undefined, t188679, uint32_t(3)); })))); }); (t188682 + (0.1 * num(({ const Value t188681[] = {sd_80017, Value(1982.0), Value((num(X_80013) / 420.0))}; call(G.ridge3_2966, undefined, t188681, uint32_t(3)); })))); });
return ({ const Value t188683[] = {Value((0.12 + (0.82 * q2_80025)))}; call(G.strat_2965, undefined, t188683, uint32_t(1)); });
}
}
if (less(z_80014, Value(20000.0), 0)) {
{
double q2_80026 = (0.5 + (0.5 * num(({ const Value t188684[] = {sd_80017, Value(1983.0), Value((num(X_80013) / 5200.0))}; call(G.noise_269, undefined, t188684, uint32_t(3)); })))); double g_80027 = ({ double t188687 = (num(({ const Value t188685[] = {sd_80017, Value(1984.0), Value((num(X_80013) / 1700.0))}; call(G.ridge3_2966, undefined, t188685, uint32_t(3)); })) * 0.5); (t188687 + (0.5 * num(({ const Value t188686[] = {sd_80017, Value(1985.0), Value((num(X_80013) / 620.0))}; call(G.ridge3_2966, undefined, t188686, uint32_t(3)); })))); });
return ({ Value t188690 = ({ const Value t188688[] = {Value(((0.74 + (0.42 * q2_80026)) - (0.3 * (1.0 - g_80027))))}; call(G.strat_2965, undefined, t188688, uint32_t(1)); }); add(t188690, ({ const Value t188689[] = {z_80014}; call(G.dip_2967, undefined, t188689, uint32_t(1)); })); });
}
}
return Value(({ double t188694 = ({ double t188692 = (G.RIM2_2961 + 262.0); (t188692 + (40.0 * num(({ const Value t188691[] = {sd_80017, Value(1986.0), Value((num(X_80013) / 16000.0))}; call(G.noise_269, undefined, t188691, uint32_t(3)); })))); }); (t188694 + (12.0 * num(({ const Value t188693[] = {sd_80017, Value(1987.0), Value((num(X_80013) / 3000.0))}; call(G.noise_269, undefined, t188693, uint32_t(3)); })))); }));
}
// function 94076
Value w13192(const Call& c) { (void)c;   Box* e_80458 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_80461 = c[0]; 
return Value(({ Value t189662 = f13191(element(element(p_80461, 0.0), 0.0)); equal(t189662, e_80458->v); }));
}
// function 94418
Value w13219(const Call& c) { (void)c;   const Value a2_80638 = c.fn->held_()[0]; const Value b_80639 = c.fn->held_()[1]; const Value w_80640 = c.fn->held_()[2];  Value __80641 = c[0]; Value e_80642 = c[1]; 
return listed({listed({a2_80638, ({ Value t190241 = add(b_80639, Value(0.5)); add(t190241, Value((num(e_80642) * 0.55))); })}), listed({add(a2_80638, w_80640), ({ Value t190242 = add(b_80639, Value(0.5)); add(t190242, Value((num(e_80642) * 0.55))); })})});
}
// crowd 95487
Value w13339(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81343 = c[0]; Value q2_81344 = c[1]; Value T6_81345 = c[2]; 
double n3_81346 = (less(get(get(K2_81343, NM(207), SITE(121486)), NM(65), SITE(121487)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K2_81343, NM(501), SITE(121488)), NM(489), SITE(121489)), Value(0.5), 1)) {
return ({ const Value t192044[] = {K2_81343, q2_81344, Value(1.0), Value(6.0)}; call(G.walkers_3030, undefined, t192044, uint32_t(4)); });
}
(void)({ const Value t192045[] = {K2_81343, q2_81344, Value(n3_81346), Value(5.0)}; call(G.walkers_3030, undefined, t192045, uint32_t(4)); });
return undefined;
}
// blackbear 95780
Value w13370(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81503 = c[0]; Value q2_81504 = c[1]; Value T6_81505 = c[2]; 
Value g_81506 = ({ const Value t192470[] = {K2_81503, Value(16.0), Value(0.5), ({ const Value t192471 = T6_81505; ({ const Value t192472[] = {Value(1.0)}; invoke(t192471, NM(61), SITE(121741), t192472, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t192470, uint32_t(4)); }); double n3_81507 = (less(({ const Value t192473 = T6_81505; ({ const Value t192474[] = {Value(2.0)}; invoke(t192473, NM(61), SITE(121742), t192474, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t192475 = K2_81503; ({ const Value t192476[] = {TX(12719), ({ Value t192477 = get(q2_81504, NM(103), SITE(121743)); add(t192477, get(g_81506, NM(7), SITE(121744))); }), get(q2_81504, NM(493), SITE(121745)), made(SHAPE(1916), {({ const Value t192478 = get(g_81506, NM(370), SITE(121746)); truthy(t192478) ? t192478 : Value(1.0); }), Value((num(get(K2_81503, NM(502), SITE(121747))) * 2.2)), TX(12916)})}; invoke(t192475, NM(1156), SITE(121748), t192476, uint32_t(4)); }); });
{ double e_81508 = 0.0;
for (; (e_81508 < n3_81507); (e_81508 = (e_81508 + 1.0))) {
(void)({ const Value t192480 = K2_81503; ({ const Value t192481[] = {TX(12719), Value(({ Value t192485 = ({ Value t192482 = get(q2_81504, NM(103), SITE(121749)); add(t192482, get(g_81506, NM(7), SITE(121750))); }); (num(t192485) - ({ double t192484 = (2.2 + (e_81508 * 1.1)); (t192484 * num(({ const Value t192483 = get(g_81506, NM(370), SITE(121751)); truthy(t192483) ? t192483 : Value(1.0); }))); })); })), get(q2_81504, NM(493), SITE(121752)), made(SHAPE(1995), {({ const Value t192486 = get(g_81506, NM(370), SITE(121753)); truthy(t192486) ? t192486 : Value(1.0); }), Value(({ double t192487 = (num(get(K2_81503, NM(502), SITE(121754))) * 3.6); (t192487 + e_81508); })), TX(897), Value(0.5)})}; invoke(t192480, NM(1156), SITE(121755), t192481, uint32_t(4)); }); });
} }
return undefined;
}
// roping 96166
Value w13416(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81757 = c[0]; Value q2_81758 = c[1]; Value T6_81759 = c[2]; 
Value g_81760 = ({ const Value t193077[] = {K2_81757, Value(60.0), Value(5.4), Value((num(({ const Value t193078 = T6_81759; ({ const Value t193079[] = {Value(1.0)}; invoke(t193078, NM(61), SITE(122109), t193079, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t193077, uint32_t(4)); }); Value d_81761 = ({ const Value t193080 = get(g_81760, NM(370), SITE(122110)); truthy(t193080) ? t193080 : Value(1.0); });
(void)({ const Value t193081 = K2_81757; ({ const Value t193082[] = {TX(2030), ({ Value t193084 = ({ Value t193083 = get(q2_81758, NM(103), SITE(122111)); add(t193083, get(g_81760, NM(7), SITE(122112))); }); add(t193084, Value((num(d_81761) * 6.0))); }), get(q2_81758, NM(493), SITE(122113)), made(SHAPE(515), {d_81761, Value((num(get(K2_81757, NM(502), SITE(122114))) * 9.0)), TX(12870), TX(12539)})}; invoke(t193081, NM(1156), SITE(122115), t193082, uint32_t(4)); }); });
{ double e_81765 = 0.0;
for (; (e_81765 < 2.0); (e_81765 = (e_81765 + 1.0))) {
(void)({ double t193087 = ({ Value t193086 = get(g_81760, NM(7), SITE(122116)); (num(t193086) - ((num(d_81761) * e_81765) * 4.0)); }); f2948(K2_81757, q2_81758, t193087, d_81761, 5.4, T6_81759, e_81765); });
} }
Value P15_81762 = f477(K2_81757, T6_81759, made(SHAPE(273), {Value(1.0)})); Value a2_81763 = ({ Value t193088 = get(g_81760, NM(7), SITE(122117)); add(t193088, Value((0.42 * num(d_81761)))); }); double w_81764 = (num(get(K2_81757, NM(502), SITE(122118))) * 7.0);
(void)({ const Value t193089 = P15_81762; ({ const Value t193090[] = {listed({listed({listed({({ Value t193091 = get(g_81760, NM(7), SITE(122119)); add(t193091, Value((0.02 * num(d_81761)))); }), Value(2.1)}), listed({({ Value t193092 = get(g_81760, NM(7), SITE(122120)); add(t193092, Value((0.3 * num(d_81761)))); }), Value(2.24)}), listed({a2_81763, Value(2.62)})})}), get(P15_81762, NM(190), SITE(122121)), Value(Jmax(2.0, (0.15 * num(get(T6_81759, NM(302), SITE(122122))))))}; invoke(t193089, NM(210), SITE(122123), t193090, uint32_t(3)); }); });
(void)({ const Value t193093 = P15_81762; ({ const Value t193094[] = {listed({listed({listed({({ Value t193095 = get(g_81760, NM(7), SITE(122124)); add(t193095, Value((0.02 * num(d_81761)))); }), Value(2.1)}), listed({({ Value t193096 = get(g_81760, NM(7), SITE(122125)); add(t193096, Value((0.3 * num(d_81761)))); }), Value(2.24)}), listed({a2_81763, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_81759, NM(302), SITE(122126))))))}; invoke(t193093, NM(210), SITE(122127), t193094, uint32_t(3)); }); });
(void)({ const Value t193097 = P15_81762; ({ const Value t193098[] = {listed({listed({listed({a2_81763, Value(2.62)}), listed({add(a2_81763, Value((0.4 * num(d_81761)))), Value(3.0)})}), ({ const Value t193099 = global(NM(122), SITE(122128)); ({ const Value t193100[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13417, "", 2, {a2_81763, d_81761, Value(w_81764)}, 2))}; invoke(t193099, NM(123), SITE(122129), t193100, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t193097, NM(210), SITE(122130), t193098, uint32_t(3)); }); });
return undefined;
}
// ring2 96388
Value w13448(const Call& c) { (void)c;     Value n3_81930 = c[0]; Value f3_81931 = c[1]; 
return ({ const Value t193460 = global(NM(122), SITE(122374)); ({ const Value t193461[] = {made(SHAPE(6), {add(n3_81930, Value(1.0))}), Value(function(w13449, "", 2, {f3_81931, n3_81930}, 2))}; invoke(t193460, NM(123), SITE(122375), t193461, uint32_t(2)); }); });
}
// function 97655
Value w13519(const Call& c) { (void)c;     Value p_82355 = c[0]; 
return add(({ const Value t194642 = Value((std::floor((num(p_82355) * 190.0)) / 100.0)); ({ const Value t194643[] = {Value(2.0)}; invoke(t194642, NM(437), SITE(123089), t194643, uint32_t(1)); }); }), TX(14));
}
// bare3 97882
Value w13557(const Call& c) { (void)c;     Value l_82621 = c[0]; 
(void)({ const bool t194935 = true; set(l_82621, NM(294), Value(t194935), SITE(123151)); t194935; });
return l_82621;
}
// desertlions 98328
Value w13640(const Call& c) { (void)c;     Value K2_82876 = c[0]; Value q2_82877 = c[1]; Value T6_82878 = c[2]; 
(void)f3002(K2_82876, q2_82877, T6_82878, TX(13037), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(2020), {Value(function(w13641, "each", 1, {}, 2))}));
return undefined;
}
// function 98570
Value w13680(const Call& c) { (void)c;   const Value K2_83071 = c.fn->held_()[0]; const Value q2_83072 = c.fn->held_()[1];   
(void)({ const Value t195924 = K2_83071; ({ const Value t195925[] = {add(get(q2_83072, NM(103), SITE(123726)), Value(2.8)), get(q2_83072, NM(493), SITE(123727)), ({ Obj* t195926 = object(4); copyInto(t195926, ({ const Value t195927 = K2_83071; ({ const Value t195928[] = {get(q2_83072, NM(495), SITE(123728))}; invoke(t195927, NM(631), SITE(123729), t195928, uint32_t(1)); }); })); t195926->put(NM(361), TX(1320)); t195926->put(NM(801), TX(1384)); t195926->put(NM(370), Value((-1.0))); Value{t195926}; })}; invoke(t195924, NM(505), SITE(123730), t195925, uint32_t(3)); }); });
return undefined;
}
// inside6 98798
Value w13704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83203 = c[0]; Value s2_83204 = c[1]; 
return ({ const Value t196340 = get(K2_83203, NM(207), SITE(123988)); ({ const Value t196341[] = {({ const Value t196342[] = {s2_83204, Value(773.0)}; call(G.hash_268, undefined, t196342, uint32_t(2)); }), ({ const Value t196343[] = {s2_83204, Value(774.0)}; call(G.hash_268, undefined, t196343, uint32_t(2)); })}; invoke(t196340, NM(154), SITE(123989), t196341, uint32_t(2)); }); });
}
// plastic 100311
Value w13849(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83932 = c[0]; 
const Value t198582 = S44_83932; needObject(t198582); Value P15_83933 = get(t198582, NM(876), SITE(125494)); Value mat5_83934 = get(t198582, NM(559), SITE(125495)); Value r4_83935 = get(t198582, NM(61), SITE(125496));
(void)({ const Value t198583 = S44_83932; ({ const Value t198584[] = {Value(function(w13850, "", 0, {r4_83935, S44_83932, P15_83933, mat5_83934}, 2))}; invoke(t198583, NM(233), SITE(125497), t198584, uint32_t(1)); }); });
(void)({ const Value t198585 = P15_83933; ({ const Value t198586[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S44_83932, NM(53), SITE(125498)), get(S44_83932, NM(407), SITE(125499))}; invoke(t198585, NM(210), SITE(125500), t198586, uint32_t(3)); }); });
(void)({ const Value t198587[] = {S44_83932, Value(0.2)}; call(G.seller_3164, undefined, t198587, uint32_t(2)); });
(void)({ const Value t198588[] = {S44_83932, listed({Value(1.2)})}; call(G.buyers_3165, undefined, t198588, uint32_t(2)); });
return undefined;
}
// function 100435
Value w13868(const Call& c) { (void)c;   const Value P15_83995 = c.fn->held_()[0]; const Value S44_83994 = c.fn->held_()[1]; const Value K2_83997 = c.fn->held_()[2];   
(void)({ const Value t198809 = P15_83995; ({ const Value t198810[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S44_83994, NM(53), SITE(125645))}; invoke(t198809, NM(476), SITE(125646), t198810, uint32_t(5)); }); });
{ double e_83998 = 0.0;
for (; (e_83998 < 3.0); (e_83998 = (e_83998 + 1.0))) {
(void)({ const Value t198812 = K2_83997; ({ const Value t198813[] = {({ Value t198814 = add(get(S44_83994, NM(477), SITE(125647)), Value(0.5)); add(t198814, Value((e_83998 * 0.62))); }), Value((num(get(S44_83994, NM(493), SITE(125648))) - 0.1)), ({ Obj* t198815 = object(5); copyInto(t198815, ({ const Value t198816 = K2_83997; ({ const Value t198817[] = {Value(double(i32(num(({ Value t198818 = get(S44_83994, NM(495), SITE(125649)); add(t198818, Value(e_83998)); }))) & i32(1023.0)))}; invoke(t198816, NM(631), SITE(125650), t198817, uint32_t(1)); }); })); t198815->put(NM(361), TX(1320)); t198815->put(NM(801), TX(1384)); t198815->put(NM(370), Value((truthy(double(i32(e_83998) & i32(1.0))) ? 1.0 : (-1.0)))); t198815->put(NM(84), (truthy(e_83998) ? TX(1074) : ({ 0.0; undefined; }))); Value{t198815}; })}; invoke(t198812, NM(505), SITE(125651), t198813, uint32_t(3)); }); });
} }
(void)({ const Value t198819 = S44_83994; ({ const Value t198820[] = {Value((-1.3)), made(SHAPE(2072), {Value((-0.2)), TX(1076), Value(1.0)}), Value(5.0)}; invoke(t198819, NM(505), SITE(125652), t198820, uint32_t(3)); }); });
return undefined;
}
// function 100833
Value w13918(const Call& c) { (void)c;   const Value P15_84172 = c.fn->held_()[0];  const Value t199305 = listOf(c[0]); Value x_84180 = element(t199305, 0.0); Value y_84181 = element(t199305, 1.0); 
return listed({({ const Value t199306 = P15_84172; ({ const Value t199307[] = {x_84180}; invoke(t199306, NM(477), SITE(125939), t199307, uint32_t(1)); }); }), ({ const Value t199308 = P15_84172; ({ const Value t199309[] = {y_84181}; invoke(t199308, NM(560), SITE(125940), t199309, uint32_t(1)); }); })});
}
// ohi 101122
Value w13969(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199716[] = {Value(5.0), ({ const Value t199717[] = {G.ohi_3214}; call(G.mid3_3216, undefined, t199717, uint32_t(1)); })}; call(G.set7_3193, undefined, t199716, uint32_t(2)); });
}
// function 102439
Value w14032(const Call& c) { (void)c;     Value a2_84968 = c[0]; 
return listed({listed({a2_84968, Value(14.9)}), listed({a2_84968, Value(15.6)})});
}
// hammocks 102644
Value w14050(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85117 = c[0]; Value q2_85118 = c[1]; Value T6_85119 = c[2]; 
const Value t201730 = T6_85119; needObject(t201730); Value r4_85120 = get(t201730, NM(61), SITE(127358)); Value m3_85121 = get(t201730, NM(302), SITE(127359)); Value P15_85122 = ({ const Value t201731[] = {K2_85117, get(T6_85119, NM(7), SITE(127360)), get(T6_85119, NM(8), SITE(127361)), m3_85121, get(T6_85119, NM(190), SITE(127362))}; call(G.pen5_3186, undefined, t201731, uint32_t(5)); }); Value f3_85123 = get(T6_85119, NM(204), SITE(127363)); const Value t201732 = K2_85117; needObject(t201732); Value c2_85124 = get(t201732, NM(186), SITE(127364)); Value time_85125 = get(t201732, NM(502), SITE(127365));
(void)({ const Value t201733 = T6_85119; ({ const Value t201734[] = {get(T6_85119, NM(7), SITE(127366)), get(T6_85119, NM(8), SITE(127367)), Value(3.0)}; invoke(t201733, NM(239), SITE(127368), t201734, uint32_t(3)); }); });
(void)({ const double t201735 = 0.9; set(c2_85124, NM(290), Value(t201735), SITE(127369)); t201735; });
(void)({ const Value t201736 = P15_85122; ({ const Value t201737[] = {({ const Value t201738 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t201739[] = {Value(function(w14051, "", 1, {}, 2))}; invoke(t201738, NM(16), SITE(127370), t201739, uint32_t(1)); }); }), ({ const Value t201740[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_85123, undefined, t201740, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_85121))))}; invoke(t201736, NM(210), SITE(127371), t201737, uint32_t(3)); }); });
(void)({ const Value t201741 = P15_85122; ({ const Value t201742[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t201743[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_85123, undefined, t201743, uint32_t(1)); })}; invoke(t201741, NM(562), SITE(127372), t201742, uint32_t(2)); }); });
{ double j_85127 = 0.0;
for (; (j_85127 < 2.0); (j_85127 = (j_85127 + 1.0))) {
{
double a2_85128 = ((-3.0) + (j_85127 * 2.2)); double sw_85129 = (0.06 * std::sin(({ double t201745 = (num(time_85125) * 0.9); (t201745 + (j_85127 * 2.0)); }))); bool on14_85130 = less(({ const Value t201746[] = {Value((3.0 + j_85127))}; call(r4_85120, undefined, t201746, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t201747 = P15_85122; ({ const Value t201748[] = {listed({listed({Value(a2_85128), Value(1.6)}), listed({Value(((a2_85128 + 1.1) + sw_85129)), Value((on14_85130 ? 0.3 : 0.62)), Value((a2_85128 + 2.2)), Value(1.6)}), listed({Value(((a2_85128 + 1.1) + sw_85129)), Value((on14_85130 ? 0.06 : 0.4)), Value(a2_85128), Value(1.6)})}), ({ const Value t201749[] = {({ Value t201751 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t201751, Jmod(double(i32(num(({ Value t201750 = get(q2_85118, NM(495), SITE(127373)); add(t201750, Value(j_85127)); }))) & i32(255.0)), 3.0)); })}; call(f3_85123, undefined, t201749, uint32_t(1)); })}; invoke(t201747, NM(747), SITE(127374), t201748, uint32_t(2)); }); });
if (on14_85130) {
{
(void)({ const Value t201752 = P15_85122; ({ const Value t201753[] = {listed({listed({Value((a2_85128 + 0.5)), Value(1.12)}), listed({Value(((a2_85128 + 1.1) + sw_85129)), Value(0.62), Value((a2_85128 + 1.62)), Value(1.0)})}), null, ({ const Value t201754[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_85123, undefined, t201754, uint32_t(1)); })}; invoke(t201752, NM(747), SITE(127375), t201753, uint32_t(3)); }); });
(void)({ const Value t201755 = P15_85122; ({ const Value t201756[] = {Value((a2_85128 + 0.46)), Value(1.17), Value(0.13), ({ const Value t201757[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85123, undefined, t201757, uint32_t(1)); })}; invoke(t201755, NM(349), SITE(127376), t201756, uint32_t(4)); }); });
(void)({ const Value t201758 = P15_85122; ({ const Value t201759[] = {listed({listed({listed({Value((a2_85128 + 1.6)), Value(1.0)}), listed({Value((a2_85128 + 1.95)), Value(1.2)})})}), ({ const Value t201760[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85123, undefined, t201760, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_85121))))}; invoke(t201758, NM(210), SITE(127377), t201759, uint32_t(3)); }); });
if (less(m3_85121, Value(7.0), 1)) {
(void)({ const Value t201761[] = {K2_85117, ({ const Value t201762 = P15_85122; ({ const Value t201763[] = {Value((a2_85128 + 0.46))}; invoke(t201762, NM(477), SITE(127378), t201763, uint32_t(1)); }); }), ({ const Value t201764 = P15_85122; ({ const Value t201765[] = {Value(0.0)}; invoke(t201764, NM(560), SITE(127379), t201765, uint32_t(1)); }); }), m3_85121, Value(1.36), Value(0.2)}; call(G.cone4_3235, undefined, t201761, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t201766 = P15_85122; ({ const Value t201767[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t201768[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_85123, undefined, t201768, uint32_t(1)); })}; invoke(t201766, NM(476), SITE(127380), t201767, uint32_t(5)); }); });
(void)({ const Value t201769 = P15_85122; ({ const Value t201770[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t201771 = K2_85117; ({ const Value t201772[] = {({ const Value t201773 = K2_85117; ({ const Value t201774[] = {({ const Value t201775 = get(K2_85117, NM(207), SITE(127381)); ({ const Value t201776[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t201775, NM(193), SITE(127382), t201776, uint32_t(1)); }); }), G.WARM15_3177, Value((0.6 * num(get(get(K2_85117, NM(207), SITE(127383)), NM(65), SITE(127384)))))}; invoke(t201773, NM(556), SITE(127385), t201774, uint32_t(3)); }); })}; invoke(t201771, NM(555), SITE(127386), t201772, uint32_t(1)); }); })}; invoke(t201769, NM(476), SITE(127387), t201770, uint32_t(5)); }); });
(void)({ const Value t201777[] = {K2_85117, add(get(q2_85118, NM(103), SITE(127388)), Value(5.0)), get(q2_85118, NM(493), SITE(127389)), get(q2_85118, NM(495), SITE(127390))}; call(G.scoot_3253, undefined, t201777, uint32_t(4)); });
return undefined;
}
// angler 102917
Value w14072(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85333 = c[0]; Value q2_85334 = c[1]; Value T6_85335 = c[2]; 
double n3_85336 = (1.0 + double(i32((num(({ const Value t202331 = T6_85335; ({ const Value t202332[] = {Value(1.0)}; invoke(t202331, NM(61), SITE(127791), t202332, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_85337 = ({ const Value t202333[] = {q2_85334, get(K2_85333, NM(104), SITE(127792))}; call(G.bank5_3238, undefined, t202333, uint32_t(2)); }); bool wet7_85338 = less(({ const Value t202334 = get(K2_85333, NM(104), SITE(127793)); ({ const Value t202335[] = {add(get(q2_85334, NM(103), SITE(127794)), Value(5.0)), add(z_85337, Value(30.0))}; invoke(t202334, NM(81), SITE(127795), t202335, uint32_t(2)); }); }), Value(3.0), 0); const Value t202337 = listOf(({ const Value t202336[] = {K2_85333, get(q2_85334, NM(103), SITE(127796)), z_85337}; call(G.foot4_3237, undefined, t202336, uint32_t(3)); })); Value x_85339 = element(t202337, 0.0); Value y_85340 = element(t202337, 1.0); Value m3_85341 = element(t202337, 2.0); Value P15_85342 = ({ const Value t202338[] = {K2_85333, x_85339, y_85340, m3_85341, get(T6_85335, NM(190), SITE(127797))}; call(G.pen5_3186, undefined, t202338, uint32_t(5)); });
if (!wet7_85338) {
return undefined;
}
{ double j_85343 = 0.0;
for (; (j_85343 < n3_85336); (j_85343 = (j_85343 + 1.0))) {
{
(void)({ const Value t202340[] = {K2_85333, ({ Value t202341 = get(q2_85334, NM(103), SITE(127798)); add(t202341, Value((j_85343 * 5.0))); }), z_85337, ({ Value t202342 = get(q2_85334, NM(495), SITE(127799)); add(t202342, Value(j_85343)); }), made(SHAPE(56), {TX(1320), Value(1.0)})}; call(G.farmer_3239, undefined, t202340, uint32_t(5)); });
double w_85344 = (0.08 * std::sin(({ double t202343 = (num(get(K2_85333, NM(502), SITE(127800))) * 0.9); (t202343 + j_85343); })));
(void)({ const Value t202344 = P15_85342; ({ const Value t202345[] = {listed({listed({Value(((j_85343 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_85343 * 5.0) + 2.0)), Value(2.1), Value(((j_85343 * 5.0) + 3.8)), Value((2.4 + w_85344))})}), null, get(T6_85335, NM(190), SITE(127801))}; invoke(t202344, NM(747), SITE(127802), t202345, uint32_t(3)); }); });
(void)({ const Value t202346 = P15_85342; ({ const Value t202347[] = {listed({listed({listed({Value(((j_85343 * 5.0) + 3.8)), Value((2.4 + w_85344))}), listed({Value(((j_85343 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t202348 = K2_85333; ({ const Value t202349[] = {get(K2_85333, NM(49), SITE(127803)), Value(0.4)}; invoke(t202348, NM(555), SITE(127804), t202349, uint32_t(2)); }); }), Value(0.6)}; invoke(t202346, NM(210), SITE(127805), t202347, uint32_t(3)); }); });
}
} }
(void)({ const Value t202350 = P15_85342; ({ const Value t202351[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t202352 = T6_85335; ({ const Value t202353[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t202352, NM(204), SITE(127806), t202353, uint32_t(1)); }); })}; invoke(t202350, NM(562), SITE(127807), t202351, uint32_t(2)); }); });
return undefined;
}
// toddyman 105050
Value w14199(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86309 = c[0]; Value q2_86310 = c[1]; Value T6_86311 = c[2]; 
Value P15_86312 = ({ const Value t205160[] = {K2_86309, get(T6_86311, NM(7), SITE(129539)), get(T6_86311, NM(8), SITE(129540)), get(T6_86311, NM(302), SITE(129541)), get(T6_86311, NM(190), SITE(129542))}; call(G.pen5_3186, undefined, t205160, uint32_t(5)); }); Value f3_86313 = get(T6_86311, NM(204), SITE(129543)); const Value t205161 = K2_86309; needObject(t205161); Value c2_86314 = get(t205161, NM(186), SITE(129544)); double H7_86315 = 13.0; double u_86316 = (0.5 + (0.42 * std::sin(({ double t205164 = (num(get(K2_86309, NM(502), SITE(129545))) * 0.07); (t205164 + (num(({ const Value t205162 = T6_86311; ({ const Value t205163[] = {Value(1.0)}; invoke(t205162, NM(61), SITE(129546), t205163, uint32_t(1)); }); })) * 6.0)); })))); double s2_86317 = (0.1 * std::sin((num(get(K2_86309, NM(502), SITE(129547))) * 1.4))); double y_86318 = ((H7_86315 * 0.84) * u_86316);
(void)({ const Value t205165 = c2_86314; invoke(t205165, NM(119), SITE(129548), nullptr, uint32_t(0)); });
(void)({ const Value t205166 = K2_86309; ({ const Value t205167[] = {c2_86314, element(get(get(K2_86309, NM(580), SITE(129549)), NM(3331), SITE(129550)), 1.0), get(T6_86311, NM(7), SITE(129551)), get(T6_86311, NM(8), SITE(129552)), Value((H7_86315 * num(get(T6_86311, NM(302), SITE(129553)))))}; invoke(t205166, NM(581), SITE(129554), t205167, uint32_t(5)); }); });
(void)({ const Value t205169 = ({ const Value t205168[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_86313, undefined, t205168, uint32_t(1)); }); set(c2_86314, NM(27), t205169, SITE(129555)); t205169; });
(void)({ const Value t205170 = c2_86314; invoke(t205170, NM(204), SITE(129556), nullptr, uint32_t(0)); });
(void)({ const Value t205173 = ({ const Value t205171 = K2_86309; ({ const Value t205172[] = {get(K2_86309, NM(49), SITE(129557)), Value(0.5)}; invoke(t205171, NM(555), SITE(129558), t205172, uint32_t(2)); }); }); set(c2_86314, NM(289), t205173, SITE(129559)); t205173; });
(void)({ const Value t205174 = c2_86314; invoke(t205174, NM(291), SITE(129560), nullptr, uint32_t(0)); });
(void)({ const Value t205175 = c2_86314; invoke(t205175, NM(119), SITE(129561), nullptr, uint32_t(0)); });
(void)({ const Value t205176 = K2_86309; ({ const Value t205177[] = {c2_86314, get(element(get(get(K2_86309, NM(580), SITE(129562)), NM(3331), SITE(129563)), 1.0), NM(52), SITE(129564)), get(T6_86311, NM(7), SITE(129565)), get(T6_86311, NM(8), SITE(129566)), Value((H7_86315 * num(get(T6_86311, NM(302), SITE(129567)))))}; invoke(t205176, NM(581), SITE(129568), t205177, uint32_t(5)); }); });
(void)({ const Value t205179 = ({ const Value t205178[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_86313, undefined, t205178, uint32_t(1)); }); set(c2_86314, NM(27), t205179, SITE(129569)); t205179; });
(void)({ const Value t205180 = c2_86314; invoke(t205180, NM(204), SITE(129570), nullptr, uint32_t(0)); });
(void)({ const Value t205181 = P15_86312; ({ const Value t205182[] = {({ Arr* t205183 = array(2); t205183->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H7_86315 * 0.82))})})); spread(t205183, ({ const Value t205184 = global(NM(122), SITE(129571)); ({ const Value t205185[] = {made(SHAPE(6), {Value(18.0)}), Value(function(w14200, "", 2, {}, 2))}; invoke(t205184, NM(123), SITE(129572), t205185, uint32_t(2)); }); })); Value{t205183}; }), ({ const Value t205186[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_86313, undefined, t205186, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T6_86311, NM(302), SITE(129573))))))}; invoke(t205181, NM(210), SITE(129574), t205182, uint32_t(3)); }); });
(void)({ const Value t205187 = P15_86312; ({ const Value t205188[] = {listed({listed({listed({Value(0.34), Value((y_86318 + 0.8))}), listed({Value(0.52), Value(((y_86318 + 0.4) + s2_86317))}), listed({Value(0.36), Value((y_86318 + s2_86317))})}), listed({listed({Value(0.34), Value((y_86318 + 0.8))}), listed({Value(0.5), Value(((y_86318 + 0.3) - s2_86317))}), listed({Value(0.34), Value(((y_86318 - 0.1) - s2_86317))})}), listed({listed({Value(0.42), Value((y_86318 + 1.3))}), listed({Value(0.3), Value(((y_86318 + 1.6) + s2_86317))})})}), ({ const Value t205189[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_86313, undefined, t205189, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T6_86311, NM(302), SITE(129575))))))}; invoke(t205187, NM(210), SITE(129576), t205188, uint32_t(3)); }); });
(void)({ const Value t205190 = P15_86312; ({ const Value t205191[] = {listed({listed({Value(0.3), Value((y_86318 + 0.8))}), listed({Value(0.34), Value((y_86318 + 1.4))}), listed({Value(0.6), Value((y_86318 + 1.4))}), listed({Value(0.56), Value((y_86318 + 0.8))})}), ({ const Value t205192[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_86313, undefined, t205192, uint32_t(1)); })}; invoke(t205190, NM(562), SITE(129577), t205191, uint32_t(2)); }); });
(void)({ const Value t205193 = P15_86312; ({ const Value t205194[] = {Value(0.42), Value((y_86318 + 1.58)), Value(0.12), ({ const Value t205195[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_86313, undefined, t205195, uint32_t(1)); })}; invoke(t205193, NM(349), SITE(129578), t205194, uint32_t(4)); }); });
(void)({ const Value t205196 = P15_86312; ({ const Value t205197[] = {Value(0.7), Value((y_86318 + 0.74)), Value(0.16), ({ const Value t205198[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_86313, undefined, t205198, uint32_t(1)); })}; invoke(t205196, NM(349), SITE(129579), t205197, uint32_t(4)); }); });
{ double e_86321 = 0.0;
for (; (e_86321 < 4.0); (e_86321 = (e_86321 + 1.0))) {
(void)({ const Value t205200 = P15_86312; ({ const Value t205201[] = {Value(((-1.8) + (e_86321 * 0.36))), Value(0.17), Value(0.17), ({ const Value t205202[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_86313, undefined, t205202, uint32_t(1)); })}; invoke(t205200, NM(349), SITE(129580), t205201, uint32_t(4)); }); });
} }
(void)({ const Value t205203 = K2_86309; ({ const Value t205204[] = {Value((num(get(q2_86310, NM(103), SITE(129581))) - 2.8)), get(q2_86310, NM(493), SITE(129582)), ({ Obj* t205205 = object(3); copyInto(t205205, ({ const Value t205206 = K2_86309; ({ const Value t205207[] = {get(q2_86310, NM(495), SITE(129583))}; invoke(t205206, NM(631), SITE(129584), t205207, uint32_t(1)); }); })); t205205->put(NM(361), TX(1320)); t205205->put(NM(370), Value(1.0)); Value{t205205}; })}; invoke(t205203, NM(505), SITE(129585), t205204, uint32_t(3)); }); });
return undefined;
}
// function 105285
Value w14226(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86467 = c[0]; 
return ({ const Value t205581[] = {add(s2_86467, Value(40.0))}; call(G.palm4_3201, undefined, t205581, uint32_t(1)); });
}
// backhouse 106716
Value w14341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87274 = c[0]; Value P15_87275 = c[1]; Value mat5_87276 = c[2]; Value look7_87277 = c[3]; Value i_87278 = c[4]; Value r4_87279 = c[5]; 
if (equal(look7_87277, TX(2179))) {
{
(void)({ Value t207901 = ({ const Value t207892[] = {K2_87274, ({ const Value t207893 = P15_87275; ({ const Value t207894[] = {Value(4.0)}; invoke(t207893, NM(477), SITE(131208), t207894, uint32_t(1)); }); }), ({ const Value t207895 = P15_87275; ({ const Value t207896[] = {Value(0.0)}; invoke(t207895, NM(560), SITE(131209), t207896, uint32_t(1)); }); }), get(P15_87275, NM(302), SITE(131210)), get(P15_87275, NM(190), SITE(131211))}; call(G.pen5_3186, undefined, t207892, uint32_t(5)); }); double t207902 = (6.0 + (4.0 * num(({ const Value t207897[] = {Value(5.0)}; call(r4_87279, undefined, t207897, uint32_t(1)); })))); double t207903 = (3.0 + (2.4 * num(({ const Value t207898[] = {Value(6.0)}; call(r4_87279, undefined, t207898, uint32_t(1)); })))); Value t207904 = ({ Value t207900 = G.MUD_3319; element(t207900, double(i32((num(({ const Value t207899[] = {Value(20.0)}; call(r4_87279, undefined, t207899, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3246(K2_87274, t207901, mat5_87276, r4_87279, Value(t207902), Value(t207903), t207904, less(get(P15_87275, NM(302), SITE(131212)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t207905[] = {K2_87274, P15_87275, mat5_87276, i_87278, made(SHAPE(2112), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t207906[] = {Value(5.0)}; call(r4_87279, undefined, t207906, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t207907[] = {Value(6.0)}; call(r4_87279, undefined, t207907, uint32_t(1)); }))))), get(get(K2_87274, NM(207), SITE(131213)), NM(65), SITE(131214)), Value(false)})}; call(G.tinhouse_7679, undefined, t207905, uint32_t(5)); });
return undefined;
}
// S_3 111372
Value f14711(Value l_89065, double k_89062) { 
return ({ const Value t212631 = l_89065; ({ const Value t212632[] = {Value(function(w14712, "", 1, {Value(k_89062)}, 2))}; invoke(t212631, NM(16), SITE(134002), t212632, uint32_t(1)); }); });
}
// grid 111813
Value w14740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89164 = c[0]; Value P15_89165 = c[1]; Value a2_89166 = c[2]; Value y_89167 = c[3]; Value w_89168 = c[4]; Value h4_89169 = c[5]; Value n3_89170 = c[6]; Value fl_89171 = c[7]; Value col_89172 = c[8]; Value s2_89173 = c[9]; Value t212934 = c[10]; if (t212934.undef()) t212934 = Value(0.68); Value u_89174 = t212934; Value t212935 = c[11]; if (t212935.undef()) t212935 = Value(0.56); Value v_89175 = t212935; 
Value g_89176 = Value(object()); const Value t212936 = K2_89164; needObject(t212936); Value L5_89177 = get(t212936, NM(207), SITE(134228)); Value c2_89178 = get(t212936, NM(186), SITE(134229));
{ double e_89179 = 0.0;
for (; less(Value(e_89179), fl_89171, 0); (e_89179 = (e_89179 + 1.0))) {
{ double k_89180 = 0.0;
for (; less(Value(k_89180), n3_89170, 0); (k_89180 = (k_89180 + 1.0))) {
(void)({ const Value t212943 = ({ const Value t212940 = g_89176; const Value t212941 = Value(std::floor((num(({ const Value t212942[] = {s2_89173, Value(e_89179), Value(k_89180)}; call(G.hash_268, undefined, t212942, uint32_t(3)); })) * 6.0))); Value t212939 = element(t212940, t212941); if (!truthy(t212939)) { t212939 = Value(array()); put(t212940, t212941, t212939); } t212939; }); ({ const Value t212944[] = {listed({add(a2_89166, Value(((({ double t212945 = k_89180; (t212945 + ((1.0 - num(u_89174)) / 2.0)); }) * num(w_89168)) / num(n3_89170)))), add(y_89167, Value((((e_89179 + 0.24) * num(h4_89169)) / num(fl_89171))))})}; invoke(t212943, NM(2), SITE(134230), t212944, uint32_t(1)); }); });
} }
} }
for (Keys t212946(g_89176); t212946.next();) { Value key7_89181 = t212946.now();
{
(void)({ const Value t212947 = c2_89178; invoke(t212947, NM(119), SITE(134231), nullptr, uint32_t(0)); });
for (Walk t212948(element(g_89176, key7_89181)); t212948.next();) { const Value t212949 = listOf(t212948.now()); Value x_89182 = element(t212949, 0.0); Value b_89183 = element(t212949, 1.0);
(void)({ const Value t212950 = c2_89178; ({ const Value t212951[] = {({ const Value t212952 = P15_89165; ({ const Value t212953[] = {x_89182}; invoke(t212952, NM(477), SITE(134232), t212953, uint32_t(1)); }); }), ({ const Value t212954 = P15_89165; ({ const Value t212955[] = {add(b_89183, Value(((num(h4_89169) / num(fl_89171)) * num(v_89175))))}; invoke(t212954, NM(560), SITE(134233), t212955, uint32_t(1)); }); }), Value(({ double t212956 = ((num(w_89168) / num(n3_89170)) * num(u_89174)); (t212956 * num(get(P15_89165, NM(302), SITE(134234)))); })), Value(({ double t212957 = ((num(h4_89169) / num(fl_89171)) * num(v_89175)); (t212957 * num(get(P15_89165, NM(302), SITE(134235)))); }))}; invoke(t212950, NM(120), SITE(134236), t212951, uint32_t(4)); }); });
}
(void)({ const Value t212968 = ({ const Value t212958 = K2_89164; ({ const Value t212959[] = {({ const Value t212960 = K2_89164; ({ const Value t212961[] = {({ const Value t212962 = K2_89164; ({ const Value t212963[] = {({ const Value t212964 = L5_89177; ({ const Value t212965[] = {col_89172}; invoke(t212964, NM(193), SITE(134237), t212965, uint32_t(1)); }); }), get(L5_89177, NM(579), SITE(134238)), Value((0.16 + (0.05 * num(key7_89181))))}; invoke(t212962, NM(556), SITE(134239), t212963, uint32_t(3)); }); }), ((Jmod(num(key7_89181), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM19_3489), Value((0.9 * num(({ const Value t212966 = L5_89177; ({ const Value t212967[] = {Value(((num(key7_89181) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_89181))))}; invoke(t212966, NM(154), SITE(134240), t212967, uint32_t(2)); }); }))))}; invoke(t212960, NM(556), SITE(134241), t212961, uint32_t(3)); }); })}; invoke(t212958, NM(555), SITE(134242), t212959, uint32_t(1)); }); }); set(c2_89178, NM(27), t212968, SITE(134243)); t212968; });
(void)({ const Value t212969 = c2_89178; invoke(t212969, NM(204), SITE(134244), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stadiumbowl 112564
Value w14771(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89386 = c[0]; Value i_89387 = c[1]; Value T6_89388 = c[2]; 
Value P15_89389 = ({ const Value t213410[] = {K2_89386, i_89387, T6_89388}; call(G.PT3_3497, undefined, t213410, uint32_t(3)); }); const Value t213411 = T6_89388; needObject(t213411); Value r4_89390 = get(t213411, NM(61), SITE(134444)); Value mat5_89391 = get(T6_89388, NM(559), SITE(134445)); double W9_89392 = 64.0; Value w_89393 = ({ const Value t213412[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_89391, undefined, t213412, uint32_t(1)); }); Value gl_89394 = ({ const Value t213413 = K2_89386; ({ const Value t213414[] = {({ const Value t213415 = K2_89386; ({ const Value t213416[] = {({ const Value t213417 = get(K2_89386, NM(207), SITE(134446)); ({ const Value t213418[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t213417, NM(193), SITE(134447), t213418, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K2_89386, NM(207), SITE(134448)), NM(65), SITE(134449)))))}; invoke(t213415, NM(556), SITE(134450), t213416, uint32_t(3)); }); })}; invoke(t213413, NM(555), SITE(134451), t213414, uint32_t(1)); }); });
(void)({ const Value t213419 = P15_89389; ({ const Value t213420[] = {listed({listed({Value((-W9_89392)), Value(0.0)}), listed({Value(((-W9_89392) - 3.0)), Value(14.0)}), listed({Value(((-W9_89392) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W9_89392 - 4.0)), Value(24.0), Value((W9_89392 + 3.0)), Value(14.0)}), listed({Value(W9_89392), Value(0.0)})}), w_89393}; invoke(t213419, NM(747), SITE(134452), t213420, uint32_t(2)); }); });
(void)({ const Value t213421 = P15_89389; ({ const Value t213422[] = {listed({listed({Value(((-W9_89392) + 5.0)), Value(3.0)}), listed({Value(((-W9_89392) + 3.0)), Value(14.0)}), listed({Value(((-W9_89392) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W9_89392 - 8.0)), Value(20.0), Value((W9_89392 - 3.0)), Value(14.0)}), listed({Value((W9_89392 - 5.0)), Value(3.0)})}), gl_89394}; invoke(t213421, NM(747), SITE(134453), t213422, uint32_t(2)); }); });
(void)({ const Value t213423 = P15_89389; ({ const Value t213424[] = {({ const Value t213425 = global(NM(122), SITE(134454)); ({ const Value t213426[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w14772, "", 2, {Value(W9_89392)}, 2))}; invoke(t213425, NM(123), SITE(134455), t213426, uint32_t(2)); }); }), w_89393, Value(Jmax(1.4, (1.0 * num(get(P15_89389, NM(302), SITE(134456))))))}; invoke(t213423, NM(210), SITE(134457), t213424, uint32_t(3)); }); });
(void)({ const Value t213427 = P15_89389; ({ const Value t213428[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t213429[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_89391, undefined, t213429, uint32_t(1)); })}; invoke(t213427, NM(476), SITE(134458), t213428, uint32_t(5)); }); });
Value on14_89395 = ({ Value t213431 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t213431, Jmod(std::floor(num(({ double t213430 = (num(get(K2_89386, NM(502), SITE(134459))) / 6.0); add(Value(t213430), get(i_89387, NM(492), SITE(134460))); }))), 3.0)); });
(void)({ const Value t213432 = P15_89389; ({ const Value t213433[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t213434 = K2_89386; ({ const Value t213435[] = {({ const Value t213436 = K2_89386; ({ const Value t213437[] = {({ const Value t213438 = get(K2_89386, NM(207), SITE(134461)); ({ const Value t213439[] = {on14_89395}; invoke(t213438, NM(193), SITE(134462), t213439, uint32_t(1)); }); }), on14_89395, get(get(K2_89386, NM(207), SITE(134463)), NM(65), SITE(134464))}; invoke(t213436, NM(556), SITE(134465), t213437, uint32_t(3)); }); })}; invoke(t213434, NM(555), SITE(134466), t213435, uint32_t(1)); }); }), Value(false)}; invoke(t213432, NM(476), SITE(134467), t213433, uint32_t(6)); }); });
(void)({ const Value t213440 = P15_89389; ({ const Value t213441[] = {({ Value t213443 = listed({TX(13453), TX(13454), TX(13455)}); element(t213443, Jmod(std::floor(num(({ double t213442 = (num(get(K2_89386, NM(502), SITE(134468))) / 6.0); add(Value(t213442), get(i_89387, NM(492), SITE(134469))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t213444 = K2_89386; ({ const Value t213445[] = {G.WHITE18_3488, Value(0.95)}; invoke(t213444, NM(555), SITE(134470), t213445, uint32_t(2)); }); })}; invoke(t213440, NM(39), SITE(134471), t213441, uint32_t(5)); }); });
(void)({ const Value t213446[] = {K2_89386, P15_89389, i_89387, Value(((-W9_89392) - 8.0)), Value((W9_89392 + 8.0)), mat5_89391}; call(G.quay2_3502, undefined, t213446, uint32_t(6)); });
(void)({ const Value t213447 = P15_89389; ({ const Value t213448[] = {Value(((-W9_89392) - 8.0)), Value(0.0), Value(((W9_89392 * 2.0) + 16.0)), Value(1.0), ({ const Value t213449[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_89391, undefined, t213449, uint32_t(1)); })}; invoke(t213447, NM(476), SITE(134472), t213448, uint32_t(5)); }); });
for (Walk t213450(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t213450.next();) { Value x_89400 = t213450.now();
(void)({ double t213453 = (9.0 + (3.0 * num(({ const Value t213451[] = {add(x_89400, Value(90.0))}; call(r4_89390, undefined, t213451, uint32_t(1)); })))); double t213454 = double(i32(num(add(get(i_89387, NM(492), SITE(134473)), x_89400))) & i32(1023.0)); f3303(K2_89386, P15_89389, x_89400, Value(t213453), Value(t213454), ({ const Value t213452[] = {G.LEAF2_3492}; call(mat5_89391, undefined, t213452, uint32_t(1)); }), TX(2240)); });
}
double n3_89396 = ((less(get(get(K2_89386, NM(268), SITE(134474)), NM(174), SITE(134475)), Value(16.0), 1) && less(get(get(K2_89386, NM(268), SITE(134476)), NM(174), SITE(134477)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_89401 = 0.0;
for (; (e_89401 < n3_89396); (e_89401 = (e_89401 + 1.0))) {
{
Value X_89402 = ({ Value t213457 = get(i_89387, NM(103), SITE(134478)); add(t213457, Value(((num(({ const Value t213456[] = {Value((20.0 + e_89401))}; call(r4_89390, undefined, t213456, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_89403 = (num(get(i_89387, NM(493), SITE(134479))) - 1.0);
(void)({ const Value t213458 = get(K2_89386, NM(186), SITE(134480)); invoke(t213458, NM(35), SITE(134481), nullptr, uint32_t(0)); });
(void)({ const Value t213459 = get(K2_89386, NM(186), SITE(134482)); ({ const Value t213460[] = {Value(0.0), Value(({ double t213468 = ({ Value t213467 = ({ const Value t213461 = P15_89389; ({ const Value t213462[] = {Value(0.0)}; invoke(t213461, NM(560), SITE(134483), t213462, uint32_t(1)); }); }); (num(t213467) - num(({ const Value t213463 = K2_89386; ({ const Value t213464[] = {({ const Value t213465 = get(K2_89386, NM(104), SITE(134484)); ({ const Value t213466[] = {X_89402, Value(z_89403)}; invoke(t213465, NM(81), SITE(134485), t213466, uint32_t(2)); }); }), Value(z_89403)}; invoke(t213463, NM(593), SITE(134486), t213464, uint32_t(2)); }); }))); }); (t213468 + Jmod(e_89401, 3.0)); }))}; invoke(t213459, NM(187), SITE(134487), t213460, uint32_t(2)); }); });
(void)({ const Value t213469[] = {K2_89386, X_89402, Value(z_89403), ({ Value t213470 = get(i_89387, NM(492), SITE(134488)); add(t213470, Value(e_89401)); }), Value((less(({ const Value t213471[] = {Value((40.0 + e_89401))}; call(r4_89390, undefined, t213471, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t213472[] = {({ Value t213474 = get(K2_89386, NM(502), SITE(134489)); add(t213474, Value((30.0 * num(({ const Value t213473[] = {Value((60.0 + e_89401))}; call(r4_89390, undefined, t213473, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_3465, undefined, t213472, uint32_t(3)); }), 0.0)}; call(G.walk2_3439, undefined, t213469, uint32_t(6)); });
(void)({ const Value t213475 = get(K2_89386, NM(186), SITE(134490)); invoke(t213475, NM(40), SITE(134491), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_89386, NM(207), SITE(134492)), NM(65), SITE(134493)), Value(0.01), 1)) {
(void)({ const Value t213476[] = {K2_89386, ({ const Value t213477 = P15_89389; ({ const Value t213478[] = {Value((-11.0))}; invoke(t213477, NM(477), SITE(134494), t213478, uint32_t(1)); }); }), ({ const Value t213479 = P15_89389; ({ const Value t213480[] = {Value(14.0)}; invoke(t213479, NM(560), SITE(134495), t213480, uint32_t(1)); }); }), Value((26.0 * num(get(P15_89389, NM(302), SITE(134496))))), on14_89395, Value((0.35 * num(get(get(K2_89386, NM(207), SITE(134497)), NM(65), SITE(134498)))))}; call(G.glow3_3187, undefined, t213476, uint32_t(6)); });
}
return undefined;
}
// function 112850
Value w14798(const Call& c) { (void)c;     Value x_89576 = c[0]; 
return listed({listed({x_89576, Value(1.6)}), listed({x_89576, Value(4.6)})});
}
// faded2 113593
Value w14873(const Call& c) { (void)c;     Value K2_90107 = c[0]; Value a2_90108 = c[1]; Value f3_90109 = c[2]; 
Value g_90110 = get(get(K2_90107, NM(186), SITE(135749)), NM(30), SITE(135750));
(void)({ Value t215871 = get(K2_90107, NM(186), SITE(135751)); ({ const double t215870 = (num(g_90110) * num(a2_90108)); set(t215871, NM(30), Value(t215870), SITE(135752)); t215870; }); });
(void)call(f3_90109, undefined, nullptr, uint32_t(0));
(void)({ const Value t215872 = g_90110; set(get(K2_90107, NM(186), SITE(135753)), NM(30), t215872, SITE(135754)); t215872; });
return undefined;
}
// x 113661
double f14882(double u_90169, double a2_90163, double d_90166) { 
return (a2_90163 + (u_90169 * d_90166));
}
// function 115273
Value w15024(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90639 = c.fn->held_()[0];  Value __90640 = c[0]; Value i_90641 = c[1]; 
return ({ const Value t217047[] = {q2_90639, i_90641}; call(G.rest_3603, undefined, t217047, uint32_t(2)); });
}
// stateOf 115274
Value w15026(const Call& c) { Globals& G = *now_; (void)c;     Value w_90642 = c[0]; Value q2_90643 = c[1]; 
return ({ const Value t217055 = ({ Value t217049; t217049 = ({ const Value t217053 = ({ const Value t217052 = ({ const Value t217050 = G.all3_3606; ({ const Value t217051[] = {w_90642}; invoke(t217050, NM(75), SITE(136489), t217051, uint32_t(1)); }); }); if (t217052.none()) goto L217048; get(t217052, NM(846), SITE(136490)); }); ({ const Value t217054[] = {get(q2_90643, NM(80), SITE(136491))}; invoke(t217053, NM(75), SITE(136492), t217054, uint32_t(1)); }); }); L217048: t217049; }); truthy(t217055) ? t217055 : null; });
}
// roofing 115839
Value w15072(const Call& c) { (void)c;     Value B14_90860 = c[0]; Value w_90861 = c[1]; Value y_90862 = c[2]; Value sd_90863 = c[3]; 

(void)({ const Value t217413 = B14_90860; ({ const Value t217414[] = {Value(((-num(w_90861)) * 0.3)), y_90862, Value((num(w_90861) * 0.22)), Value((2.4 + (2.0 * num(f15073(1.0, sd_90863))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t217413, NM(476), SITE(136736), t217414, uint32_t(5)); }); });
(void)({ const Value t217415 = B14_90860; ({ const Value t217416[] = {Value((num(w_90861) * 0.06)), y_90862, Value((num(w_90861) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t217415, NM(476), SITE(136737), t217416, uint32_t(5)); }); });
(void)({ const Value t217417 = B14_90860; ({ const Value t217418[] = {listed({listed({Value(({ double t217419 = (num(w_90861) * 0.2); (t217419 * (num(f15073(2.0, sd_90863)) - 0.5)); })), y_90862}), listed({Value(({ double t217420 = (num(w_90861) * 0.2); (t217420 * (num(f15073(2.0, sd_90863)) - 0.5)); })), ({ Value t217421 = add(y_90862, Value(7.0)); add(t217421, Value((9.0 * num(f15073(3.0, sd_90863))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t217417, NM(49), SITE(136738), t217418, uint32_t(3)); }); });
if (less(f15073(4.0, sd_90863), Value(0.5), 0)) {
{
(void)({ const Value t217422 = B14_90860; ({ const Value t217423[] = {Value(((-num(w_90861)) * 0.46)), y_90862, Value((num(w_90861) * 0.92)), Value(2.4), sd_90863}; invoke(t217422, NM(97), SITE(136739), t217423, uint32_t(5)); }); });
}
}
return undefined;
}
// function 115852
Value w15077(const Call& c) { (void)c;     Value v_90877 = c[0]; Value i_90878 = c[1]; 
return (truthy(double(i32(num(i_90878)) & i32(1.0))) ? v_90877 : Value((-num(v_90877))));
}
// dot2 118898
Value w15282(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91706 = c[0]; Value x_91707 = c[1]; Value y_91708 = c[2]; Value r4_91709 = c[3]; Value col_91710 = c[4]; Value a2_91711 = c[5]; 
(void)({ const Value t219187 = ({ const Value t219186[] = {col_91710, a2_91711}; call(G.css2_2566, undefined, t219186, uint32_t(2)); }); set(c2_91706, NM(27), t219187, SITE(137717)); t219187; });
(void)({ const Value t219188 = c2_91706; invoke(t219188, NM(119), SITE(137718), nullptr, uint32_t(0)); });
(void)({ const Value t219189 = c2_91706; ({ const Value t219190[] = {x_91707, y_91708, r4_91709, Value(0.0), Value(G.TAU50_3738)}; invoke(t219189, NM(275), SITE(137719), t219190, uint32_t(5)); }); });
(void)({ const Value t219191 = c2_91706; invoke(t219191, NM(204), SITE(137720), nullptr, uint32_t(0)); });
return undefined;
}
// port 119185
Value w15298(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91766 = c[0]; Value w_91767 = c[1]; Value h4_91768 = c[2]; Value sd_91769 = c[3]; 
Value col_91770 = G.HULL2_3776;
(void)({ const Value t219320 = B14_91766; ({ const Value t219321[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_3777, Value(0.3)}; invoke(t219320, NM(476), SITE(137783), t219321, uint32_t(6)); }); });
for (Walk t219322(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H4_3761 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H4_3761 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H4_3761 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H4_3761 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H4_3761 - 4.75))})})); t219322.next();) { const Value t219323 = listOf(t219322.now()); Value x_91771 = element(t219323, 0.0); Value y_91772 = element(t219323, 1.0); Value W9_91773 = element(t219323, 2.0); Value h__91774 = element(t219323, 3.0);
(void)({ const Value t219324 = B14_91766; ({ const Value t219325[] = {x_91771, y_91772, W9_91773, h__91774, col_91770, Value(0.0)}; invoke(t219324, NM(476), SITE(137784), t219325, uint32_t(6)); }); });
}
for (Walk t219326(listed({Value((-5.1)), Value(0.5)})); t219326.next();) { Value x_91775 = t219326.now();
{
for (Walk t219327(listed({listed({x_91775, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_91775, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_91775, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_91775, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t219327.next();) { const Value t219328 = listOf(t219327.now()); Value px3_91776 = element(t219328, 0.0); Value py2_91777 = element(t219328, 1.0); Value sx_91778 = element(t219328, 2.0); Value sy_91779 = element(t219328, 3.0);
(void)({ const Value t219329 = B14_91766; ({ const Value t219330[] = {listed({listed({px3_91776, py2_91777}), listed({add(px3_91776, Value((num(sx_91778) * 0.7))), py2_91777}), listed({px3_91776, py2_91777, px3_91776, add(py2_91777, Value((num(sy_91779) * 0.7)))})}), col_91770, Value(0.0)}; invoke(t219329, NM(562), SITE(137785), t219330, uint32_t(3)); }); });
}
(void)({ const Value t219331 = B14_91766; ({ const Value t219332[] = {listed({listed({add(x_91775, Value(0.7)), Value(1.75)}), listed({add(x_91775, Value(3.9)), Value(1.75)}), listed({add(x_91775, Value(4.6)), Value(1.75), add(x_91775, Value(4.6)), Value(2.45)}), listed({add(x_91775, Value(4.6)), Value(4.05)}), listed({add(x_91775, Value(4.6)), Value(4.75), add(x_91775, Value(3.9)), Value(4.75)}), listed({add(x_91775, Value(0.7)), Value(4.75)}), listed({x_91775, Value(4.75), x_91775, Value(4.05)}), listed({x_91775, Value(2.45)}), listed({x_91775, Value(1.75), add(x_91775, Value(0.7)), Value(1.75)})}), TX(13627), Value(0.75)}; invoke(t219331, NM(562), SITE(137786), t219332, uint32_t(3)); }); });
(void)({ const Value t219333 = B14_91766; ({ const Value t219334[] = {listed({listed({add(x_91775, Value(0.5)), Value(2.2)}), listed({add(x_91775, Value(2.1)), Value(4.5)})}), G.WHITE21_3763, Value(0.1), Value(0.16)}; invoke(t219333, NM(49), SITE(137787), t219334, uint32_t(4)); }); });
(void)({ const Value t219335 = B14_91766; ({ const Value t219336[] = {listed({listed({add(x_91775, Value(1.0)), Value(2.1)}), listed({add(x_91775, Value(2.7)), Value(4.6)})}), G.WHITE21_3763, Value(0.22), Value(0.1)}; invoke(t219335, NM(49), SITE(137788), t219336, uint32_t(4)); }); });
{ double e_91780 = 0.0;
for (; (e_91780 < 9.0); (e_91780 = (e_91780 + 1.0))) {
{
(void)({ const Value t219338 = B14_91766; ({ const Value t219339[] = {({ Value t219340 = add(x_91775, Value(0.25)); add(t219340, Value((e_91780 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t219338, NM(349), SITE(137789), t219339, uint32_t(4)); }); });
(void)({ const Value t219341 = B14_91766; ({ const Value t219342[] = {({ Value t219343 = add(x_91775, Value(0.25)); add(t219343, Value((e_91780 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t219341, NM(349), SITE(137790), t219342, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t219344[] = {B14_91766, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe2_3778, undefined, t219344, uint32_t(4)); });
(void)({ const Value t219345[] = {B14_91766, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3774, undefined, t219345, uint32_t(2)); });
(void)({ sd_91769; undefined; });
return undefined;
}
// function 119841
Value w15339(const Call& c) { Globals& G = *now_; (void)c;   const Value k_91939 = c.fn->held_()[0]; const double wm_91941 = num(c.fn->held_()[1]); const double hm_91940 = num(c.fn->held_()[2]); Box* e_91934 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B14_91942 = c[0]; 
return ({ const Value t219727 = G.TOWER2_3653; const Value t219728 = element(t219727, k_91939); ({ const Value t219729[] = {B14_91942, Value(wm_91941), Value(hm_91940), Value((11.0 + Jmod(num(e_91934->v), 5.0)))}; call(t219728, t219727, t219729, uint32_t(4)); }); });
}
// bright2 120245
Value w15363(const Call& c) { (void)c;     Value L5_92131 = c[0]; Value k_92132 = c[1]; 
return (less(get(L5_92131, NM(65), SITE(138376)), k_92132, 3) ? L5_92131 : ({ const Value t220349 = global(NM(50), SITE(138374)); ({ const Value t220350[] = {L5_92131, made(SHAPE(2191), {made(SHAPE(2192), {k_92132})})}; invoke(t220349, NM(1613), SITE(138375), t220350, uint32_t(2)); }); }));
}
// function 120300
Value w15369(const Call& c) { (void)c;     Value v_92175 = c[0]; 
return Value((num(v_92175) * 0.84));
}
// drillhole 121341
Value w15443(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92614 = c[0]; Value i_92615 = c[1]; Value T6_92616 = c[2]; 
Value P15_92617 = ({ const Value t221676[] = {K2_92614, i_92615, T6_92616}; call(G.begin2_3850, undefined, t221676, uint32_t(3)); }); Value mat5_92618 = ({ const Value t221677[] = {K2_92614, T6_92616}; call(G.matOf_3867, undefined, t221677, uint32_t(2)); }); const Value t221678 = K2_92614; needObject(t221678); Value c2_92619 = get(t221678, NM(186), SITE(139118)); Value L5_92620 = get(t221678, NM(207), SITE(139119)); Value time_92621 = get(t221678, NM(502), SITE(139120));
(void)({ const Value t221679 = P15_92617; ({ const Value t221680[] = {f3743(P15_92617, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t221679, NM(210), SITE(139121), t221680, uint32_t(3)); }); });
(void)({ const Value t221681 = P15_92617; ({ const Value t221682[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t221683[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_92618, undefined, t221683, uint32_t(1)); })}; invoke(t221681, NM(476), SITE(139122), t221682, uint32_t(5)); }); });
(void)({ const Value t221688 = ({ const Value t221684 = K2_92614; ({ const Value t221685[] = {({ const Value t221686 = K2_92614; ({ const Value t221687[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L5_92620, NM(65), SITE(139123)))))}; invoke(t221686, NM(556), SITE(139124), t221687, uint32_t(3)); }); })}; invoke(t221684, NM(555), SITE(139125), t221685, uint32_t(1)); }); }); set(c2_92619, NM(27), t221688, SITE(139126)); t221688; });
(void)({ const Value t221689 = c2_92619; invoke(t221689, NM(119), SITE(139127), nullptr, uint32_t(0)); });
(void)({ const Value t221690 = c2_92619; ({ const Value t221691[] = {({ const Value t221692 = P15_92617; ({ const Value t221693[] = {Value(0.0)}; invoke(t221692, NM(477), SITE(139128), t221693, uint32_t(1)); }); }), ({ const Value t221694 = P15_92617; ({ const Value t221695[] = {Value((-0.1))}; invoke(t221694, NM(560), SITE(139129), t221695, uint32_t(1)); }); }), Value((5.0 * num(get(P15_92617, NM(302), SITE(139130))))), Value((0.9 * num(get(P15_92617, NM(302), SITE(139131))))), Value(0.0), Value(0.0), Value(G.TAU53_3838)}; invoke(t221690, NM(324), SITE(139132), t221691, uint32_t(7)); }); });
(void)({ const Value t221696 = c2_92619; invoke(t221696, NM(204), SITE(139133), nullptr, uint32_t(0)); });
(void)({ const Value t221697 = c2_92619; invoke(t221697, NM(291), SITE(139134), nullptr, uint32_t(0)); });
const Value t221699 = listOf(({ const Value t221698[] = {add(time_92621, Value(Jmod(num(get(i_92615, NM(492), SITE(139135))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_3853, undefined, t221698, uint32_t(3)); })); Value y_92622 = element(t221699, 0.0); Value b_92623 = add(Value(9.0), y_92622);
(void)({ const Value t221700 = P15_92617; ({ const Value t221701[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_92623, Value(2.0))})})}), null, Value(1.0)}; invoke(t221700, NM(210), SITE(139136), t221701, uint32_t(3)); }); });
(void)({ const Value t221702 = P15_92617; ({ const Value t221703[] = {listed({listed({Value((-1.4)), Value((num(b_92623) - 2.6))}), listed({Value((-1.6)), add(b_92623, Value(1.0))}), listed({Value((-1.4)), add(b_92623, Value(2.2)), Value(0.0), add(b_92623, Value(2.2))}), listed({Value(1.4), add(b_92623, Value(2.2)), Value(1.6), add(b_92623, Value(1.0))}), listed({Value(1.4), Value((num(b_92623) - 2.6))})}), ({ const Value t221704[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_92618, undefined, t221704, uint32_t(1)); })}; invoke(t221702, NM(747), SITE(139137), t221703, uint32_t(2)); }); });
(void)({ const Value t221705 = P15_92617; ({ const Value t221706[] = {Value(0.0), add(b_92623, Value(0.4)), Value(0.7), ({ const Value t221707[] = {K2_92614, Value(0.3), G.CYAN2_3842}; call(G.pane7_3185, undefined, t221707, uint32_t(3)); }), Value(true)}; invoke(t221705, NM(349), SITE(139138), t221706, uint32_t(5)); }); });
(void)({ const Value t221708 = P15_92617; ({ const Value t221709[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t221710[] = {element(G.HULL4_3847, 1.0)}; call(mat5_92618, undefined, t221710, uint32_t(1)); })}; invoke(t221708, NM(476), SITE(139139), t221709, uint32_t(5)); }); });
(void)({ const Value t221711 = P15_92617; ({ const Value t221712[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t221713[] = {K2_92614, Value(0.5)}; call(G.pane7_3185, undefined, t221713, uint32_t(2)); })}; invoke(t221711, NM(476), SITE(139140), t221712, uint32_t(5)); }); });
(void)({ const Value t221714 = P15_92617; ({ const Value t221715[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t221716[] = {K2_92614, Value(0.6)}; call(G.pane7_3185, undefined, t221716, uint32_t(2)); })}; invoke(t221714, NM(476), SITE(139141), t221715, uint32_t(5)); }); });
(void)({ Value t221719 = ({ const Value t221717[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_92618, undefined, t221717, uint32_t(1)); }); f3741(K2_92614, P15_92617, 28.0, Value(5.0), Value(2.4), Value(0.8), t221719, ({ const Value t221718[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_92618, undefined, t221718, uint32_t(1)); })); });
(void)({ const Value t221720[] = {K2_92614, Value((num(get(i_92615, NM(103), SITE(139142))) - 9.0)), Value((num(get(i_92615, NM(493), SITE(139143))) - 2.0)), made(SHAPE(1581), {Value(1.0), TX(1076)})}; call(G.who_3860, undefined, t221720, uint32_t(4)); });
return undefined;
}
// golfer 121422
Value w15449(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92658 = c[0]; Value q2_92659 = c[1]; Value T6_92660 = c[2]; 
const Value t221795 = K2_92658; needObject(t221795); Value c2_92661 = get(t221795, NM(186), SITE(139199)); Value time_92662 = get(t221795, NM(502), SITE(139200)); double C7_92663 = 17.0; double u_92664 = Jmod(num(add(time_92662, Value((40.0 * num(({ const Value t221796 = q2_92659; ({ const Value t221797[] = {Value(1.0)}; invoke(t221796, NM(61), SITE(139201), t221797, uint32_t(1)); }); })))))), C7_92663); Value a2_92665 = ((u_92664 < 1.6) ? Value(2.6) : ((u_92664 < 1.9) ? ({ const Value t221798[] = {Value(2.6), Value((-1.0)), Value(((u_92664 - 1.6) / 0.3))}; call(G.mix3_265, undefined, t221798, uint32_t(3)); }) : ((u_92664 < 4.0) ? Value((-1.0)) : ({ const Value t221799[] = {Value((-1.0)), Value(2.6), ({ const Value t221800[] = {Value(u_92664), Value(12.0), Value(14.0)}; call(G.ease_267, undefined, t221800, uint32_t(3)); })}; call(G.mix3_265, undefined, t221799, uint32_t(3)); })))); double dir_92666 = (less(({ const Value t221801 = q2_92659; ({ const Value t221802[] = {Value(2.0)}; invoke(t221801, NM(61), SITE(139202), t221802, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t221803[] = {K2_92658, get(q2_92659, NM(103), SITE(139203)), get(q2_92659, NM(493), SITE(139204)), made(SHAPE(2119), {Value(dir_92666), TX(1784), listed({Value((0.42 * std::cos((num(a2_92665) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_92665) - 1.2)))))})})}; call(G.who_3860, undefined, t221803, uint32_t(4)); });
Value P15_92667 = ({ const Value t221804[] = {K2_92658, get(T6_92660, NM(7), SITE(139205)), get(T6_92660, NM(8), SITE(139206)), get(T6_92660, NM(302), SITE(139207)), get(T6_92660, NM(190), SITE(139208)), Value(dir_92666)}; call(G.pen5_3186, undefined, t221804, uint32_t(6)); }); Value h4_92668 = listed({Value((0.42 * std::cos((num(a2_92665) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_92665) - 1.2)))))}); Value e_92669 = (less(a2_92665, Value(0.0), 1) ? listed({Value((num(element(h4_92668, 0.0)) - 1.0)), add(element(h4_92668, 1.0), Value(0.5))}) : (((u_92664 < 1.9) || (u_92664 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_92668, 0.0), Value(0.9)), add(element(h4_92668, 1.0), Value(0.6))})));
(void)({ const Value t221805 = P15_92667; ({ const Value t221806[] = {listed({listed({h4_92668, (((u_92664 > 14.0) || (u_92664 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_92669)})}), null, Value(1.0)}; invoke(t221805, NM(210), SITE(139209), t221806, uint32_t(3)); }); });
(void)({ const Value t221809 = ({ const Value t221807 = K2_92658; ({ const Value t221808[] = {G.WHITE24_3840, Value(0.95)}; invoke(t221807, NM(555), SITE(139210), t221808, uint32_t(2)); }); }); set(c2_92661, NM(27), t221809, SITE(139211)); t221809; });
if (((u_92664 < 1.8) || (u_92664 > 13.4))) {
(void)({ const Value t221810 = c2_92661; ({ const Value t221811[] = {Value((num(({ const Value t221812 = P15_92667; ({ const Value t221813[] = {Value(0.72)}; invoke(t221812, NM(477), SITE(139212), t221813, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t221814 = P15_92667; ({ const Value t221815[] = {Value(0.1)}; invoke(t221814, NM(560), SITE(139213), t221815, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t221810, NM(46), SITE(139214), t221811, uint32_t(4)); }); });
} else {
{
double t_92670 = (u_92664 - 1.8); double x_92671 = (0.7 + (11.0 * t_92670)); double y_92672 = ((9.0 * t_92670) - ((0.81 * t_92670) * t_92670));
if ((y_92672 > 0.0)) {
(void)({ const Value t221816 = c2_92661; ({ const Value t221817[] = {Value((num(({ const Value t221818 = P15_92667; ({ const Value t221819[] = {Value(x_92671)}; invoke(t221818, NM(477), SITE(139215), t221819, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t221820 = P15_92667; ({ const Value t221821[] = {Value(y_92672)}; invoke(t221820, NM(560), SITE(139216), t221821, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t221816, NM(46), SITE(139217), t221817, uint32_t(4)); }); });
}
}
}
{
double y_92673 = ({ Value t221826 = ({ const Value t221822 = get(K2_92658, NM(104), SITE(139218)); ({ const Value t221823[] = {add(get(q2_92659, NM(103), SITE(139219)), Value((24.0 * dir_92666))), get(q2_92659, NM(493), SITE(139220))}; invoke(t221822, NM(81), SITE(139221), t221823, uint32_t(2)); }); }); (num(t221826) - num(({ const Value t221824 = get(K2_92658, NM(104), SITE(139222)); ({ const Value t221825[] = {get(q2_92659, NM(103), SITE(139223)), get(q2_92659, NM(493), SITE(139224))}; invoke(t221824, NM(81), SITE(139225), t221825, uint32_t(2)); }); }))); });
(void)({ const Value t221827 = P15_92667; ({ const Value t221828[] = {listed({listed({listed({Value(24.0), Value(y_92673)}), listed({Value(24.0), Value((y_92673 + 2.6))})})}), null, Value(1.0)}; invoke(t221827, NM(210), SITE(139226), t221828, uint32_t(3)); }); });
(void)({ const Value t221829 = P15_92667; ({ const Value t221830[] = {listed({listed({Value(24.0), Value((y_92673 + 2.6))}), listed({Value(25.4), Value((y_92673 + 2.2))}), listed({Value(24.0), Value((y_92673 + 1.8))})}), ({ const Value t221831 = T6_92660; ({ const Value t221832[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t221831, NM(204), SITE(139227), t221832, uint32_t(1)); }); })}; invoke(t221829, NM(562), SITE(139228), t221830, uint32_t(2)); }); });
}
return undefined;
}
// plate5 122086
Value w15522(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92944 = c[0]; Value P15_92945 = c[1]; Value a2_92946 = c[2]; Value b_92947 = c[3]; Value w_92948 = c[4]; Value h4_92949 = c[5]; Value t_92950 = c[6]; Value q2_92951 = c[7]; Value t222376 = c[8]; if (t222376.undef()) t222376 = Value(object()); Value o_92952 = t222376; 
Value ink2_92953 = ({ const Value t222379 = get(o_92952, NM(190), SITE(139547)); truthy(t222379) ? t222379 : (less(({ Value t222378 = ({ Value t222377 = element(q2_92951, 0.0); add(t222377, element(q2_92951, 1.0)); }); add(t222378, element(q2_92951, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on14_92954 = ({ const Value t222380 = get(o_92952, NM(220), SITE(139548)); !t222380.none() ? t222380 : Value(1.0); });
if (!equal(get(o_92952, NM(1285), SITE(139549)), Value(0.0))) {
(void)({ const Value t222381[] = {K2_92944, P15_92945, a2_92946, b_92947, w_92948, h4_92949, q2_92951, Value(((num(({ const Value t222382 = get(o_92952, NM(1285), SITE(139550)); !t222382.none() ? t222382 : Value(1.0); })) * 0.5) * num(on14_92954)))}; call(G.halo4_3921, undefined, t222381, uint32_t(8)); });
}
(void)({ const Value t222383[] = {Value(function(w15523, "", 0, {P15_92945, a2_92946, b_92947, w_92948, h4_92949, K2_92944, q2_92951, on14_92954, o_92952}, 2))}; call(G.plain2_1087, undefined, t222383, uint32_t(1)); });
if (!truthy(t_92950)) {
return undefined;
}
Value col_92955 = ({ const Value t222384 = K2_92944; ({ const Value t222385[] = {({ const Value t222386 = K2_92944; ({ const Value t222387[] = {({ const Value t222388 = get(K2_92944, NM(207), SITE(139551)); ({ const Value t222389[] = {ink2_92953}; invoke(t222388, NM(193), SITE(139552), t222389, uint32_t(1)); }); }), ink2_92953, Value((num(({ const Value t222390[] = {K2_92944}; call(G.eve3_3916, undefined, t222390, uint32_t(1)); })) * num(on14_92954)))}; invoke(t222386, NM(556), SITE(139553), t222387, uint32_t(3)); }); }), Value(0.97)}; invoke(t222384, NM(555), SITE(139554), t222385, uint32_t(2)); }); });
if (truthy(get(o_92952, NM(993), SITE(139555)))) {
{
Value n3_92956 = lengthOf(({ Arr* t222391 = array(1); spread(t222391, t_92950); Value{t222391}; }), SITE(139556)); double e_92957 = ({ double t222392 = (num(w_92948) * 0.82); Jmin(t222392, ((num(h4_92949) / num(n3_92956)) / 1.1)); });
(void)({ const Value t222393[] = {K2_92944, P15_92945, t_92950, add(a2_92946, Value((num(w_92948) / 2.0))), Value(({ Value t222394 = add(b_92947, h4_92949); (num(t222394) - ((num(h4_92949) - ((num(n3_92956) * e_92957) * 1.08)) / 2.0)); })), Value(e_92957), col_92955, get(o_92952, NM(4), SITE(139557))}; call(G.down2_3915, undefined, t222393, uint32_t(8)); });
}
} else {
{
Value n3_92958 = ({ const Value t222396 = ({ Arr* t222395 = array(1); spread(t222395, t_92950); Value{t222395}; }); ({ const Value t222397[] = {Value(function(w15524, "", 2, {}, 2)), Value(0.0)}; invoke(t222396, NM(132), SITE(139558), t222397, uint32_t(2)); }); }); double e_92959 = ({ double t222398 = (num(h4_92949) * 0.74); Jmin(t222398, ((num(w_92948) * 0.92) / num(n3_92958))); });
(void)({ const Value t222399 = P15_92945; ({ const Value t222400[] = {t_92950, add(a2_92946, Value((num(w_92948) / 2.0))), Value((num(add(b_92947, Value((num(h4_92949) / 2.0)))) - (e_92959 * 0.36))), Value(e_92959), col_92955, TX(11), ({ const Value t222401 = get(o_92952, NM(4), SITE(139559)); truthy(t222401) ? t222401 : Value(700.0); })}; invoke(t222399, NM(39), SITE(139560), t222400, uint32_t(7)); }); });
}
}
return undefined;
}
// snowOn2 122412
Value w15570(const Call& c) { Globals& G = *now_; (void)c;     Value d_93270 = c[0]; 
Value l_93271 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_93272 = 1.0;
for (; ({ double t222947 = i_93272; less(Value(t222947), lengthOf(l_93271, SITE(139767)), 0); }); (i_93272 = (i_93272 + 1.0))) {
if (less(d_93270, element(element(l_93271, i_93272), 0.0), 2)) {
return ({ const Value t222948[] = {element(element(l_93271, (i_93272 - 1.0)), 1.0), element(element(l_93271, i_93272), 1.0), Value(({ double t222950 = (num(d_93270) - num(element(element(l_93271, (i_93272 - 1.0)), 0.0))); (t222950 / ({ Value t222949 = element(element(l_93271, i_93272), 0.0); (num(t222949) - num(element(element(l_93271, (i_93272 - 1.0)), 0.0))); })); }))}; call(G.mix3_265, undefined, t222948, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// function 124315
Value w15642(const Call& c) { Globals& G = *now_; (void)c;   const Value l_93616 = c.fn->held_()[0]; const Value K2_93615 = c.fn->held_()[1];  Value X_93617 = c[0]; 
return ({ const Value t223443 = l_93616; ({ const Value t223444[] = {({ Value t223446; t223446 = ({ const Value t223448 = ({ const Value t223447[] = {K2_93615, X_93617}; call(G.lookAt2_3973, undefined, t223447, uint32_t(2)); }); if (t223448.none()) goto L223445; get(t223448, NM(256), SITE(140024)); }); L223445: t223446; })}; invoke(t223443, NM(443), SITE(140025), t223444, uint32_t(1)); }); });
}
// g 125896
double f15735(double x_94338) { 
return (((66.0 * std::exp((-Jpow(((x_94338 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_94338 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// bump2 126327
Value w15771(const Call& c) { (void)c;     Value t_94554 = c[0]; Value m3_94555 = c[1]; Value w_94556 = c[2]; 
return Value(std::exp(({ double t225985 = (-Jpow((Jmod(((num(t_94554) - num(m3_94555)) + 36.0), 24.0) - 12.0), 2.0)); (t225985 / ((2.0 * num(w_94556)) * num(w_94556))); })));
}
// tsunamisign 127085
Value w15853(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95099 = c[0]; Value q2_95100 = c[1]; Value T6_95101 = c[2]; 
Value P15_95102 = ({ const Value t227682[] = {K2_95099, T6_95101}; call(G.at11_4063, undefined, t227682, uint32_t(2)); }); Value f3_95103 = ({ const Value t227683[] = {K2_95099}; call(G.near6_3183, undefined, t227683, uint32_t(1)); });
(void)({ const Value t227684[] = {K2_95099, P15_95102, Value(0.0), Value(2.6)}; call(G.mast3_4072, undefined, t227684, uint32_t(4)); });
(void)({ const Value t227685 = P15_95102; ({ const Value t227686[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t227687[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_95103, undefined, t227687, uint32_t(1)); })}; invoke(t227685, NM(476), SITE(142335), t227686, uint32_t(5)); }); });
(void)({ const Value t227688 = P15_95102; ({ const Value t227689[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t227690[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95103, undefined, t227690, uint32_t(1)); }), Value(false)}; invoke(t227688, NM(562), SITE(142336), t227689, uint32_t(3)); }); });
(void)({ const Value t227691 = P15_95102; ({ const Value t227692[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t227693[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95103, undefined, t227693, uint32_t(1)); }), null}; invoke(t227691, NM(747), SITE(142337), t227692, uint32_t(3)); }); });
(void)({ const Value t227694 = P15_95102; ({ const Value t227695[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t227696[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95103, undefined, t227696, uint32_t(1)); }), Value(false)}; invoke(t227694, NM(349), SITE(142338), t227695, uint32_t(5)); }); });
(void)({ const Value t227697 = P15_95102; ({ const Value t227698[] = {TX(13793), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t227697, NM(39), SITE(142339), t227698, uint32_t(5)); }); });
(void)({ const Value t227699 = P15_95102; ({ const Value t227700[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t227701[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95103, undefined, t227701, uint32_t(1)); })}; invoke(t227699, NM(476), SITE(142340), t227700, uint32_t(5)); }); });
(void)({ const Value t227702 = P15_95102; ({ const Value t227703[] = {TX(13793), Value(0.0), Value(1.32), Value(0.22), ({ const Value t227704[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_95103, undefined, t227704, uint32_t(1)); })}; invoke(t227702, NM(39), SITE(142341), t227703, uint32_t(5)); }); });
return undefined;
}
// lanternrow 127234
Value w15872(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95214 = c[0]; Value q2_95215 = c[1]; Value T6_95216 = c[2]; 
Value P15_95217 = ({ const Value t227991[] = {K2_95214, T6_95216}; call(G.at11_4063, undefined, t227991, uint32_t(2)); }); double n3_95218 = 7.0; Value w_95219 = ({ const Value t227992[] = {listed({TX(2467), TX(2433), TX(2459), TX(2)}), ({ const Value t227993 = T6_95216; ({ const Value t227994[] = {Value(1.0)}; invoke(t227993, NM(61), SITE(142476), t227994, uint32_t(1)); }); })}; call(G.pickOf3_3971, undefined, t227992, uint32_t(2)); });
(void)({ const Value t227995 = P15_95217; ({ const Value t227996[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t227997 = global(NM(122), SITE(142477)); ({ const Value t227998[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15873, "", 2, {}, 2))}; invoke(t227997, NM(123), SITE(142478), t227998, uint32_t(2)); }); })}), ({ const Value t228000 = ({ const Value t227999[] = {K2_95214}; call(G.near6_3183, undefined, t227999, uint32_t(1)); }); ({ const Value t228001[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t228000, undefined, t228001, uint32_t(1)); }); }), Value(1.1)}; invoke(t227995, NM(210), SITE(142479), t227996, uint32_t(3)); }); });
{ double e_95222 = 0.0;
for (; (e_95222 < n3_95218); (e_95222 = (e_95222 + 1.0))) {
{
double a2_95223 = ((-5.2) + ((e_95222 * 10.4) / (n3_95218 - 1.0))); double y_95224 = (3.3 - (0.5 * std::sin((((a2_95223 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t228003[] = {K2_95214, P15_95217, Value(a2_95223), Value((y_95224 - 0.5)), Value(0.55), Value(0.8), w_95219, (less(({ const Value t228004 = T6_95216; ({ const Value t228005[] = {Value(2.0)}; invoke(t228004, NM(61), SITE(142480), t228005, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t228006 = T6_95216; ({ const Value t228007[] = {Value(2.0)}; invoke(t228006, NM(61), SITE(142481), t228007, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_3929, undefined, t228003, uint32_t(9)); });
}
} }
return undefined;
}
// open6 127767
Value w15927(const Call& c) { Globals& G = *now_; (void)c;     Value w_95452 = c[0]; Value X_95453 = c[1]; 
if (!truthy(({ Value t228483; t228483 = ({ const Value t228484 = w_95452; if (t228484.none()) goto L228482; get(t228484, NM(100), SITE(142750)); }); L228482: t228483; }))) {
return Value(0.0);
}
Value m3_95454 = ({ const Value t228485 = G.VIEWS_4120; ({ const Value t228486[] = {w_95452}; invoke(t228485, NM(75), SITE(142751), t228486, uint32_t(1)); }); });
if (!truthy(m3_95454)) {
(void)({ const Value t228487 = G.VIEWS_4120; ({ const Value t228488[] = {w_95452, (m3_95454 = construct(global(NM(679), SITE(142752)), nullptr, uint32_t(0)))}; invoke(t228487, NM(76), SITE(142753), t228488, uint32_t(2)); }); });
}
double k_95455 = std::floor((num(X_95453) / 2000.0));
Value l_95456 = ({ const Value t228489 = m3_95454; ({ const Value t228490[] = {Value(k_95455)}; invoke(t228489, NM(75), SITE(142754), t228490, uint32_t(1)); }); });
if (!truthy(l_95456)) {
{
if (less(get(m3_95454, NM(111), SITE(142755)), Value(60.0), 1)) {
(void)({ const Value t228491 = m3_95454; invoke(t228491, NM(530), SITE(142756), nullptr, uint32_t(0)); });
}
(void)({ const Value t228492 = m3_95454; ({ const Value t228493[] = {Value(k_95455), (l_95456 = ({ const Value t228496 = ({ const Value t228494 = w_95452; ({ const Value t228495[] = {Value(((k_95455 * 2000.0) - 1100.0)), Value(((k_95455 * 2000.0) + 3100.0)), TX(55)}; invoke(t228494, NM(100), SITE(142757), t228495, uint32_t(3)); }); }); ({ const Value t228497[] = {Value(function(w15928, "", 1, {}, 2))}; invoke(t228496, NM(16), SITE(142758), t228497, uint32_t(1)); }); }))}; invoke(t228492, NM(76), SITE(142759), t228493, uint32_t(2)); }); });
}
}
double o_95457 = 0.0;
for (Walk t228498(l_95456); t228498.next();) { Value s2_95459 = t228498.now();
(void)(o_95457 = ({ double t228500 = o_95457; Jmax(t228500, (1.0 - num(({ const Value t228499[] = {Value(std::fabs((num(X_95453) - num(s2_95459)))), Value(330.0), Value(1050.0)}; call(G.ease_267, undefined, t228499, uint32_t(3)); })))); }));
}
return Value(o_95457);
}
// lake3 127790
Value w15931(const Call& c) { Globals& G = *now_; (void)c;     Value X_95479 = c[0]; Value z_95480 = c[1]; Value base11_95481 = c[2]; Value k_95482 = c[3]; Value sd_95483 = c[4]; 
Value n3_95484 = ({ const Value t228516[] = {sd_95483, k_95482, X_95479, Value(((num(z_95480) * 0.42) + 230.0)), Value(((num(z_95480) * 0.15) + 70.0)), Value(((num(z_95480) * 0.05) + 22.0))}; call(G.N35_4113, undefined, t228516, uint32_t(6)); }); double S44_95485 = (84.0 + (16.0 * num(({ const Value t228517[] = {sd_95483, Value(620.0), Value((num(X_95479) / 700.0))}; call(G.noise_269, undefined, t228517, uint32_t(3)); }))));
if (less(z_95480, Value(S44_95485), 0)) {
return ({ Value t228520 = ({ const Value t228518[] = {Value((num(base11_95481) - 0.6)), Value(0.7), ({ const Value t228519[] = {z_95480, Value(66.0), Value((S44_95485 + 4.0))}; call(G.ease_267, undefined, t228519, uint32_t(3)); })}; call(G.mix3_265, undefined, t228518, uint32_t(3)); }); add(t228520, Value((0.2 * num(n3_95484)))); });
}
if (less(z_95480, Value(1500.0), 0)) {
{
double cape2_95486 = (less(z_95480, Value(400.0), 1) ? (num(({ const Value t228521[] = {sd_95483, add(k_95482, Value(200.0)), Value((num(X_95479) / ((num(z_95480) * 0.5) + 420.0)))}; call(G.noise_269, undefined, t228521, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_95486 > 0.0) ? (((1.0 - std::exp(((-cape2_95486) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_95484)))) : (-8.0)));
}
}
return Value(({ double t228524 = (14.0 + ({ double t228523 = (less(z_95480, Value(3000.0), 1) ? 150.0 : 90.0); (t228523 * num(({ const Value t228522[] = {sd_95483, add(k_95482, Value(100.0)), X_95479, Value(((num(z_95480) * 0.3) + 300.0))}; call(G.ribs2_4115, undefined, t228522, uint32_t(4)); }))); })); (t228524 + (less(z_95480, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// function 127897
Value w15942(const Call& c) { (void)c;     Value q2_95527 = c[0]; 
return Value(!equal(element(q2_95527, 0.0), TX(13820)));
}
// draw5 128881
Value w16006(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value at19_95772 = c.fn->held_()[0]; const Value draw__95785 = c.fn->held_()[1];  Value K2_95816 = c[0]; 
if (truthy(({ const Value t229178 = get(at19_95772, NM(3393), SITE(143177)); !truthy(t229178) ? t229178 : Value((less(get(get(K2_95816, NM(207), SITE(143178)), NM(65), SITE(143179)), Value(0.01), 1) || equal(get(get(get(self, NM(4), SITE(143180)), NM(104), SITE(143181)), NM(80), SITE(143182)), TX(191)))); }))) {
(void)({ Value t229179 = get(K2_95816, NM(186), SITE(143183)); f444(t229179, Value(function(w16007, "", 0, {draw__95785, K2_95816}, 2))); });
} else {
(void)({ const Value t229180[] = {K2_95816}; call(draw__95785, undefined, t229180, uint32_t(1)); });
}
return undefined;
}
// bent 129012
Value w16026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95887 = c[0]; 
return Value(!(({ Value t229294 = element(a2_95887, 1.0); less(t229294, Value((num(element(a2_95887, 0.0)) * 1.11)), 1); }) && ({ Value t229295 = element(a2_95887, 1.0); less(t229295, Value((num(element(a2_95887, 2.0)) * 1.25)), 1); })));
}
// stone 131323
Value w16168(const Call& c) { Globals& G = *now_; (void)c;     Value l_96608 = c[0]; Value i_96609 = c[1]; 
(void)({ const Value t230340[] = {l_96608, Value((-14.2)), Value(27.42), Value(0.0), Value(10.93), Value(3.95), ({ Value t230343 = G.STONE6_4302; element(t230343, (truthy(({ const Value t230341 = G.LOWLAND_1278; ({ const Value t230342[] = {get(i_96609, NM(650), SITE(143928))}; invoke(t230341, NM(84), SITE(143929), t230342, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), Value(0.02)}; call(G.onEnd_4298, undefined, t230340, uint32_t(8)); });
return undefined;
}
// constructor 131589
Value w16178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_96640 = c[0]; 
(void)({ const Value t230386 = scene3_96640; set(self, NM(186), t230386, SITE(143950)); t230386; });
(void)({ const Value t230387 = construct(global(NM(679), SITE(143951)), nullptr, uint32_t(0)); set(self, NM(302), t230387, SITE(143952)); t230387; });
return self;
}
// nose2 131829
Value f16224(double g_96932, double N8_96933, double y02_96934, double y12_96935, double w2_96936, Value c3_96937, double h4_96878, Value L5_96872, double near14_96880, double back6_96881, Value m3_96877, Value U2_96875, Value V5_96876) { 
double a2_96938 = (g_96932 * (h4_96878 - N8_96933)); double z_96939 = (g_96932 * h4_96878); double q2_96940 = (g_96932 * (h4_96878 - (N8_96933 * 0.42))); double y2_96941 = (y12_96935 - ((y12_96935 - y02_96934) * 0.34));
for (Walk t230819(listed({listed({Value(a2_96938), Value(q2_96940), Value(y12_96935), Value(y2_96941)}), listed({Value(q2_96940), Value(z_96939), Value(y2_96941), Value((y02_96934 + 0.5))})})); t230819.next();) { const Value t230820 = listOf(t230819.now()); Value u0_96942 = element(t230820, 0.0); Value u1_96943 = element(t230820, 1.0); Value a1_96944 = element(t230820, 2.0); Value b1_96945 = element(t230820, 3.0);
{
double lo_96946 = 1.0;
(void)({ const Value t230821 = L5_96872; ({ const Value t230822[] = {f16216(u0_96942, Value(lo_96946), Value((near14_96880 * w2_96936)), m3_96877, U2_96875, V5_96876), f16216(u1_96943, Value(lo_96946), Value((near14_96880 * w2_96936)), m3_96877, U2_96875, V5_96876), f16216(u1_96943, b1_96945, Value(((near14_96880 * w2_96936) * 0.96)), m3_96877, U2_96875, V5_96876), f16216(u0_96942, a1_96944, Value((near14_96880 * w2_96936)), m3_96877, U2_96875, V5_96876), c3_96937, Value(3.0)}; invoke(t230821, NM(1069), SITE(144247), t230822, uint32_t(6)); }); });
(void)({ const Value t230823 = L5_96872; ({ const Value t230824[] = {f16216(u0_96942, a1_96944, Value((-w2_96936)), m3_96877, U2_96875, V5_96876), f16216(u0_96942, a1_96944, Value(w2_96936), m3_96877, U2_96875, V5_96876), f16216(u1_96943, b1_96945, Value((w2_96936 * 0.96)), m3_96877, U2_96875, V5_96876), f16216(u1_96943, b1_96945, Value(((-w2_96936) * 0.96)), m3_96877, U2_96875, V5_96876), f16217(c3_96937, 1.04), Value(3.0)}; invoke(t230823, NM(1069), SITE(144248), t230824, uint32_t(6)); }); });
}
}
if ((back6_96881 == g_96932)) {
(void)({ const Value t230825 = L5_96872; ({ const Value t230826[] = {f16216(Value(z_96939), Value(1.0), Value((-w2_96936)), m3_96877, U2_96875, V5_96876), f16216(Value(z_96939), Value(1.0), Value(w2_96936), m3_96877, U2_96875, V5_96876), f16216(Value(z_96939), Value((y02_96934 + 0.5)), Value((w2_96936 * 0.96)), m3_96877, U2_96875, V5_96876), f16216(Value(z_96939), Value((y02_96934 + 0.5)), Value(((-w2_96936) * 0.96)), m3_96877, U2_96875, V5_96876), f16217(c3_96937, 0.82), Value(3.0)}; invoke(t230825, NM(1069), SITE(144249), t230826, uint32_t(6)); }); });
}
return undefined;
}
// bulbs 132873
Value w16260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97120 = c[0]; Value X1_97121 = c[1]; Value d_97122 = c[2]; Value y_97123 = c[3]; Value n3_97124 = c[4]; Value t230987 = c[5]; if (t230987.undef()) t230987 = Value(0.4); Value sag_97125 = t230987; Value t230988 = c[6]; if (t230988.undef()) t230988 = get(G.C2_4380, NM(133), SITE(144353)); Value c2_97126 = t230988; 
{ double i_97127 = 0.0;
for (; less(Value(i_97127), n3_97124, 0); (i_97127 = (i_97127 + 1.0))) {
{
double u_97128 = ((i_97127 + 0.5) / num(n3_97124)); Value X_97129 = add(X0_97120, Value(((num(X1_97121) - num(X0_97120)) * u_97128))); double Y_97130 = (num(y_97123) - (((num(sag_97125) * 4.0) * u_97128) * (1.0 - u_97128)));
{
double e_97131 = (truthy(get(get(self, NM(1903), SITE(144354)), NM(1516), SITE(144355))) ? 0.045 : 0.07);
(void)({ const Value t230990 = self; ({ const Value t230991[] = {Value((num(X_97129) - e_97131)), add(X_97129, Value(e_97131)), Value((Y_97130 - (e_97131 * 1.3))), Value((Y_97130 + e_97131)), d_97122, c2_97126, Value(2.0)}; invoke(t230990, NM(621), SITE(144356), t230991, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1903), SITE(144357)), NM(1516), SITE(144358)))) {
{
double u1_97132 = ((i_97127 + 1.5) / num(n3_97124)); double Z7_97133 = ((u1_97132 > 1.0) ? 0.0 : 1.0);
if (truthy(Z7_97133)) {
(void)({ const Value t230992 = self; ({ const Value t230993[] = {X_97129, Value((Y_97130 + e_97131)), d_97122, add(X0_97120, Value(((num(X1_97121) - num(X0_97120)) * u1_97132))), Value(((num(y_97123) - (((num(sag_97125) * 4.0) * u1_97132) * (1.0 - u1_97132))) + e_97131)), d_97122, Value(0.018), get(G.C2_4380, NM(65), SITE(144359))}; invoke(t230992, NM(146), SITE(144360), t230993, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t230994 = get(self, NM(197), SITE(144361)); ({ const Value t230995[] = {made(SHAPE(717), {Value((num(add(X0_97120, X1_97121)) / 2.0)), d_97122, Value((num(y_97123) - num(sag_97125))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t230994, NM(2), SITE(144362), t230995, uint32_t(1)); }); });
return undefined;
}
// write 133078
Value w16280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97262 = c[0]; Value X_97263 = c[1]; Value y_97264 = c[2]; Value d_97265 = c[3]; Value h4_97266 = c[4]; Value c2_97267 = c[5]; Value t231327 = c[6]; if (t231327.undef()) t231327 = Value(object()); const Value t231328 = t231327; needObject(t231328); Value t231329 = get(t231328, NM(497), SITE(144539)); if (t231329.undef()) t231329 = Value(0.0); Value across4_97268 = t231329; Value t231330 = get(t231328, NM(1209), SITE(144540)); if (t231330.undef()) t231330 = Value(0.13); Value thick_97269 = t231330; Value t231331 = get(t231328, NM(152), SITE(144541)); if (t231331.undef()) t231331 = Value(3.0); Value k_97270 = t231331; 
Value S44_97271 = get(self, NM(103), SITE(144542)); double e_97272 = (num(h4_97266) / 6.0); Value W9_97273 = ({ const Value t231332[] = {t_97262, h4_97266}; call(G.lettersWide_4387, undefined, t231332, uint32_t(2)); }); double w_97274 = ((num(h4_97266) * num(thick_97269)) / 2.0);
double u0_97275 = ((-num(W9_97273)) / 2.0);

for (Walk t231333(t_97262); t231333.next();) { Value q2_97279 = t231333.now();
{
Value n3_97280 = ({ const Value t231334 = element(G.NARROW_4386, q2_97279); !t231334.none() ? t231334 : Value(4.0); }); double off3_97281 = ((4.0 - num(n3_97280)) / 2.0);
for (Walk t231335(({ const Value t231336 = element(G.STROKES2_4385, q2_97279); truthy(t231336) ? t231336 : Value(array()); })); t231335.next();) { Value l_97282 = t231335.now();
{ double i_97283 = 1.0;
for (; ({ double t231338 = i_97283; less(Value(t231338), lengthOf(l_97282, SITE(144543)), 0); }); (i_97283 = (i_97283 + 1.0))) {
{
const Value t231339 = listOf(element(l_97282, (i_97283 - 1.0))); Value x02_97284 = element(t231339, 0.0); Value y02_97285 = element(t231339, 1.0); const Value t231340 = listOf(element(l_97282, i_97283)); Value x12_97286 = element(t231340, 0.0); Value y12_97287 = element(t231340, 1.0); double L5_97288 = ({ double t231341 = (num(x12_97286) - num(x02_97284)); Jhypot(t231341, (num(y12_97287) - num(y02_97285))); }); double tx_97289 = (((num(x12_97286) - num(x02_97284)) / L5_97288) * w_97274); double ty_97290 = (((num(y12_97287) - num(y02_97285)) / L5_97288) * w_97274); Value a2_97291 = listed({Value(({ double t231342 = u0_97275; (t231342 + ((num(x02_97284) - off3_97281) * e_97272)); })), Value((num(y02_97285) * e_97272))}); Value b_97292 = listed({Value(({ double t231343 = u0_97275; (t231343 + ((num(x12_97286) - off3_97281) * e_97272)); })), Value((num(y12_97287) * e_97272))});
(void)({ const Value t231344 = self; ({ const Value t231345[] = {listed({({ double t231346 = ((num(element(a2_97291, 0.0)) - tx_97289) - ty_97290); f16281(Value(t231346), Value(((num(element(a2_97291, 1.0)) - ty_97290) + tx_97289)), across4_97268, X_97263, y_97264, d_97265, S44_97271); }), ({ double t231347 = (num(add(element(b_97292, 0.0), Value(tx_97289))) - ty_97290); f16281(Value(t231347), add(add(element(b_97292, 1.0), Value(ty_97290)), Value(tx_97289)), across4_97268, X_97263, y_97264, d_97265, S44_97271); }), ({ Value t231348 = add(add(element(b_97292, 0.0), Value(tx_97289)), Value(ty_97290)); f16281(t231348, Value((num(add(element(b_97292, 1.0), Value(ty_97290))) - tx_97289)), across4_97268, X_97263, y_97264, d_97265, S44_97271); }), ({ double t231349 = ((num(element(a2_97291, 0.0)) - tx_97289) + ty_97290); f16281(Value(t231349), Value(((num(element(a2_97291, 1.0)) - ty_97290) - tx_97289)), across4_97268, X_97263, y_97264, d_97265, S44_97271); })}), c2_97267, k_97270}; invoke(t231344, NM(169), SITE(144544), t231345, uint32_t(3)); }); });
}
} }
}
(void)(u0_97275 = ({ double t231350 = u0_97275; (t231350 + (num(add(n3_97280, Value(1.4))) * e_97272)); }));
}
}
return undefined;
}
// tractor 133397
Value w16309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97521 = c[0]; Value d_97522 = c[1]; Value c2_97523 = c[2]; 
(void)({ const Value t231837 = self; ({ const Value t231838[] = {X_97521, d_97522}; invoke(t231837, NM(81), SITE(144752), t231838, uint32_t(2)); }); });
Value D11_97524 = add(d_97522, Value(1.6));
(void)({ const Value t231839 = self; ({ const Value t231840[] = {add(X_97521, Value(1.1)), add(X_97521, Value(2.9)), add(d_97522, Value(0.5)), Value((num(D11_97524) - 0.5)), Value(0.75), Value(1.35), c2_97523}; invoke(t231839, NM(476), SITE(144753), t231840, uint32_t(7)); }); });
(void)({ const Value t231841 = self; ({ const Value t231842[] = {add(X_97521, Value(2.9)), add(X_97521, Value(2.95)), Value(0.8), Value(1.3), add(d_97522, Value(0.5)), get(G.C2_4380, NM(1848), SITE(144754))}; invoke(t231841, NM(621), SITE(144755), t231842, uint32_t(6)); }); });
(void)({ const Value t231843 = self; ({ const Value t231844[] = {add(X_97521, Value(2.3)), add(d_97522, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_4380, NM(65), SITE(144756))}; invoke(t231843, NM(725), SITE(144757), t231844, uint32_t(6)); }); });
(void)({ const Value t231845 = self; ({ const Value t231846[] = {add(X_97521, Value(0.1)), add(X_97521, Value(1.1)), add(d_97522, Value(0.35)), Value((num(D11_97524) - 0.35)), Value(0.8), Value(1.0), ({ const Value t231847[] = {c2_97523, Value(0.8)}; call(G.dim10_4379, undefined, t231847, uint32_t(2)); })}; invoke(t231845, NM(476), SITE(144758), t231846, uint32_t(7)); }); });
(void)({ const Value t231848 = self; ({ const Value t231849[] = {add(X_97521, Value(0.3)), add(X_97521, Value(0.75)), add(d_97522, Value(0.6)), Value((num(D11_97524) - 0.6)), Value(1.0), Value(1.3), get(G.C2_4380, NM(65), SITE(144759))}; invoke(t231848, NM(476), SITE(144760), t231849, uint32_t(7)); }); });
(void)({ const Value t231850 = self; ({ const Value t231851[] = {add(X_97521, Value(1.1)), Value(1.35), add(d_97522, Value(0.8)), add(X_97521, Value(0.85)), Value(1.65), add(d_97522, Value(0.8)), Value(0.05), get(G.C2_4380, NM(65), SITE(144761))}; invoke(t231850, NM(146), SITE(144762), t231851, uint32_t(8)); }); });
(void)({ const Value t231852 = self; ({ const Value t231853[] = {add(X_97521, Value(0.5)), Value(0.78), Value(0.78), d_97522, get(G.C2_4380, NM(979), SITE(144763))}; invoke(t231852, NM(349), SITE(144764), t231853, uint32_t(5)); }); });
(void)({ const Value t231854 = self; ({ const Value t231855[] = {add(X_97521, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_97522) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t231854, NM(349), SITE(144765), t231855, uint32_t(5)); }); });
(void)({ const Value t231856 = self; ({ const Value t231857[] = {add(X_97521, Value(2.6)), Value(0.42), Value(0.42), add(d_97522, Value(0.1)), get(G.C2_4380, NM(979), SITE(144766))}; invoke(t231856, NM(349), SITE(144767), t231857, uint32_t(5)); }); });
(void)({ const Value t231858 = self; ({ const Value t231859[] = {add(X_97521, Value(2.6)), Value(0.42), Value(0.22), add(d_97522, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t231858, NM(349), SITE(144768), t231859, uint32_t(5)); }); });
(void)({ const Value t231860 = self; ({ const Value t231861[] = {Value((num(X_97521) - 0.05)), add(X_97521, Value(1.05)), Value((num(d_97522) - 0.02)), add(d_97522, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t231862[] = {c2_97523, Value(0.92)}; call(G.dim10_4379, undefined, t231862, uint32_t(2)); })}; invoke(t231860, NM(476), SITE(144769), t231861, uint32_t(7)); }); });
return undefined;
}
// tyres 133453
Value w16312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97554 = c[0]; Value d_97555 = c[1]; Value t231925 = c[2]; if (t231925.undef()) t231925 = Value(4.0); Value n3_97556 = t231925; 
(void)({ const Value t231926 = self; ({ const Value t231927[] = {X_97554, d_97555}; invoke(t231926, NM(81), SITE(144798), t231927, uint32_t(2)); }); });
{ double i_97557 = 0.0;
for (; less(Value(i_97557), n3_97556, 0); (i_97557 = (i_97557 + 1.0))) {
(void)({ const Value t231929 = self; ({ const Value t231930[] = {X_97554, add(X_97554, Value(0.62)), d_97555, add(d_97555, Value(0.62)), Value((i_97557 * 0.21)), Value(((i_97557 * 0.21) + 0.19)), ({ const Value t231931[] = {get(G.C2_4380, NM(979), SITE(144799)), Value((1.0 + (0.25 * double(i32(i_97557) & i32(1.0)))))}; call(G.dim10_4379, undefined, t231931, uint32_t(2)); })}; invoke(t231929, NM(476), SITE(144800), t231930, uint32_t(7)); }); });
} }
return undefined;
}
// function 135950
Value w16478(const Call& c) { (void)c;     Value a2_98429 = c[0]; Value b_98430 = c[1]; 
return Value(({ const double t234237 = ({ Value t234235 = element(b_98430, 0.0); (num(t234235) - num(element(a2_98429, 0.0))); }); truthy(t234237) ? t234237 : ({ Value t234236 = element(b_98430, 1.0); (num(t234236) - num(element(a2_98429, 1.0))); }); }));
}
// zed 136101
Value w16503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_98525 = c[0]; Value f3_98526 = c[1]; Value lat2_98527 = c[2]; 
return Value((less(side8_98525, Value(0.0), 0) ? (30.0 - num(lat2_98527)) : ((num(lat2_98527) - num(get(f3_98526, NM(1072), SITE(146219)))) + 35.6)));
}
// L5 136106
Value w16505(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_98531 = c.fn->held_()[0]; const Value h4_98528 = c.fn->held_()[1]; const Value s2_98532 = c.fn->held_()[2]; const Value f3_98529 = c.fn->held_()[3];  Value l_98537 = c[0]; 
double side8_98538 = (less(l_98537, Value(0.0), 0) ? (-1.0) : 1.0); Value Q6_98539 = ({ const Value t234403[] = {w_98531, h4_98528, Value(side8_98538)}; call(G.place32_3735, undefined, t234403, uint32_t(3)); });
return ({ const Value t234404 = Q6_98539; ({ const Value t234405[] = {((side8_98538 < 0.0) ? s2_98532 : Value((num(({ Value t234406 = get(h4_98528, NM(60), SITE(146226)); add(t234406, get(h4_98528, NM(129), SITE(146227))); })) - num(s2_98532)))), Value(Jmax(30.0, num(({ const Value t234407 = self; ({ const Value t234408[] = {Value(side8_98538), f3_98529, l_98537}; invoke(t234407, NM(3437), SITE(146228), t234408, uint32_t(3)); }); }))))}; invoke(t234404, NM(565), SITE(146229), t234405, uint32_t(2)); }); });
}
// at19 136538
Value f16609(double i_99109, double j_99110, double nu_99057, Value pts3_99068, double nv_99058, Value d_99041, Value F6_99044, Value pt_99045, Value G23_99056, Value out10_99049) { 
double n3_99111 = ((Jmod(i_99109, nu_99057) * 10.0) + j_99110);
Value p_99112 = ({ const Value t235288 = pts3_99068; ({ const Value t235289[] = {Value(n3_99111)}; invoke(t235288, NM(75), SITE(146663), t235289, uint32_t(1)); }); });
if (!truthy(p_99112)) {
(void)({ const Value t235290 = pts3_99068; ({ const Value t235291[] = {Value(n3_99111), (p_99112 = f16602(Jmod(i_99109, nu_99057), j_99110, nu_99057, nv_99058, d_99041, F6_99044, pt_99045, G23_99056, out10_99049))}; invoke(t235290, NM(76), SITE(146664), t235291, uint32_t(2)); }); });
}
return p_99112;
}
// function 142063
Value w17094(const Call& c) { (void)c;     Value q2_101269 = c[0]; 
return Value(!truthy(element(q2_101269, 2.0)));
}
// dim15 142166
Value f17109(Value c2_101344, double k_101345) { 
return listed({Value((num(element(c2_101344, 0.0)) * k_101345)), Value((num(element(c2_101344, 1.0)) * k_101345)), Value((num(element(c2_101344, 2.0)) * k_101345))});
}
// dim15 142286
Value f17130(Value c2_101480, double k_101481) { 
return ({ const Value t239848 = c2_101480; ({ const Value t239849[] = {Value(function(w17131, "", 1, {Value(k_101481)}, 2))}; invoke(t239848, NM(16), SITE(150384), t239849, uint32_t(1)); }); });
}
// work 142641
Value w17190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101889 = c[0]; Value most2_101890 = c[1]; Value t240461 = c[2]; if (t240461.undef()) t240461 = Value(7.0); Value budget_101891 = t240461; Value t240462 = c[3]; if (t240462.undef()) t240462 = Value(0.0); Value lead_101892 = t240462; 
Value t0_101893 = ({ const Value t240463 = global(NM(218), SITE(150943)); invoke(t240463, NM(219), SITE(150944), nullptr, uint32_t(0)); });
Value n3_101894 = ({ const Value t240464 = get(self, NM(268), SITE(150945)); ({ const Value t240465[] = {Value(8.0)}; invoke(t240464, NM(1548), SITE(150946), t240465, uint32_t(1)); }); });
if (truthy(get(self, NM(606), SITE(150947)))) {
{
(void)(n3_101894 = ({ Value t240468 = n3_101894; add(t240468, ({ const Value t240466 = get(self, NM(606), SITE(150948)); ({ const Value t240467[] = {self, s2_101889, Value((num(budget_101891) * 0.7))}; invoke(t240466, NM(1292), SITE(150949), t240467, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t240469 = global(NM(218), SITE(150950)); invoke(t240469, NM(219), SITE(150951), nullptr, uint32_t(0)); })) - num(t0_101893))), budget_101891, 1)) {
return n3_101894;
}
}
}
for (Walk t240470(({ const Value t240471 = get(self, NM(450), SITE(150952)); invoke(t240471, NM(1415), SITE(150953), nullptr, uint32_t(0)); })); t240470.next();) { Value q2_101896 = t240470.now();
if ((((!truthy(get(q2_101896, NM(1817), SITE(150954))) && !truthy(({ const Value t240473 = get(get(self, NM(4), SITE(150955)), NM(482), SITE(150956)); !truthy(t240473) ? t240473 : ({ const Value t240472[] = {get(self, NM(4), SITE(150957)), add(get(q2_101896, NM(103), SITE(150958)), Value(50.0))}; call(G.near10_4616, undefined, t240472, uint32_t(2)); }); }))) && ({ Value t240475 = ({ Value t240474 = get(q2_101896, NM(103), SITE(150959)); add(t240474, Value(G.PIECE_4680)); }); less(t240475, Value(((num(s2_101889) - 10.0) + Jmin(0.0, num(lead_101892)))), 1); })) && ((num(get(q2_101896, NM(103), SITE(150960))) - num(s2_101889)) < (330.0 + Jmax(0.0, num(lead_101892)))))) {
{
(void)({ const bool t240476 = true; set(q2_101896, NM(1817), Value(t240476), SITE(150961)); t240476; });
(void)({ const Value t240477 = get(self, NM(1049), SITE(150962)); ({ const Value t240478[] = {self, q2_101896, G.NEARD_4695, made(SHAPE(2339), {({ const Value t240481 = ({ const Value t240479 = get(q2_101896, NM(100), SITE(150963)); ({ const Value t240480[] = {Value(function(w17191, "", 1, {}, 2))}; invoke(t240479, NM(70), SITE(150964), t240480, uint32_t(1)); }); }); ({ const Value t240482[] = {(truthy(get(self, NM(606), SITE(150969))) ? ({ const Value t240483 = get(self, NM(606), SITE(150965)); ({ const Value t240484[] = {get(q2_101896, NM(103), SITE(150966)), add(get(q2_101896, NM(103), SITE(150967)), Value(100.0))}; invoke(t240483, NM(1817), SITE(150968), t240484, uint32_t(2)); }); }) : Value(array()))}; invoke(t240481, NM(358), SITE(150970), t240482, uint32_t(1)); }); }), ({ const Value t240485 = get(q2_101896, NM(100), SITE(150971)); ({ const Value t240486[] = {Value(function(w17192, "", 1, {}, 2))}; invoke(t240485, NM(70), SITE(150972), t240486, uint32_t(1)); }); }), ({ const Value t240487 = get(q2_101896, NM(100), SITE(150973)); ({ const Value t240488[] = {Value(function(w17193, "", 1, {}, 2))}; invoke(t240487, NM(70), SITE(150974), t240488, uint32_t(1)); }); })})}; invoke(t240477, NM(222), SITE(150975), t240478, uint32_t(4)); }); });
if ((less((n3_101894 = Value((num(n3_101894) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t240489 = global(NM(218), SITE(150976)); invoke(t240489, NM(219), SITE(150977), nullptr, uint32_t(0)); })) - num(t0_101893))), budget_101891, 1))) {
return n3_101894;
}
}
}
}
Value all6_101895 = Value(array());
for (Walk t240490(({ const Value t240491 = get(self, NM(450), SITE(150978)); invoke(t240491, NM(1415), SITE(150979), nullptr, uint32_t(0)); })); t240490.next();) { Value q2_101900 = t240490.now();
for (Walk t240492(get(q2_101900, NM(663), SITE(150980))); t240492.next();) { Value i_101901 = t240492.now();
{
if (truthy(get(i_101901, NM(1891), SITE(150981)))) {
continue;
}
double d_101902 = (num(get(i_101901, NM(477), SITE(150982))) - num(s2_101889)); Value want_101903 = (truthy(({ Value t240495; t240495 = ({ const Value t240496 = get(i_101901, NM(1821), SITE(150986)); if (t240496.none()) goto L240494; get(t240496, NM(3121), SITE(150987)); }); L240494: t240495; })) ? get(i_101901, NM(702), SITE(150983)) : ({ const Value t240493[] = {Value(Jmax(num((equal(get(i_101901, NM(83), SITE(150985)), TX(272)) ? get(i_101901, NM(493), SITE(150984)) : Value(0.0))), (d_101902 - Jmax(0.0, num(lead_101892)))))}; call(G.levelAt_4693, undefined, t240493, uint32_t(1)); }));
if (truthy(({ const bool t240500 = (d_101902 < Jmin((-60.0), num(lead_101892))); t240500 ? Value(t240500) : ({ const Value t240499 = ({ const Value t240497 = get(i_101901, NM(1077), SITE(150988)); !truthy(t240497) ? t240497 : Value(less(get(i_101901, NM(702), SITE(150989)), want_101903, 3)); }); !truthy(t240499) ? t240499 : Value(!truthy(({ const Value t240498 = get(i_101901, NM(456), SITE(150990)); !truthy(t240498) ? t240498 : Value((d_101902 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t240501 = all6_101895; ({ const Value t240502[] = {listed({Value(({ double t240505 = (truthy(get(i_101901, NM(1077), SITE(150993))) ? (less(get(i_101901, NM(702), SITE(150991)), want_101903, 0) ? 300.0 : 2500.0) : ({ double t240503 = (equal(get(i_101901, NM(83), SITE(150992)), TX(13920)) ? 60.0 : 0.0); (t240503 + (((d_101902 < 0.0) && less(lead_101892, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t240505 + (std::fabs(d_101902) * (truthy(({ const Value t240504 = get(i_101901, NM(1077), SITE(150994)); !truthy(t240504) ? t240504 : Value(less(get(i_101901, NM(702), SITE(150995)), want_101903, 0)); })) ? 0.5 : 1.0))); })), i_101901, q2_101900, (truthy(get(i_101901, NM(1077), SITE(150997))) ? Value(Jmax(num(want_101903), num(get(i_101901, NM(702), SITE(150996))))) : want_101903)})}; invoke(t240501, NM(2), SITE(150998), t240502, uint32_t(1)); }); });
}
}
}
(void)({ const Value t240506 = all6_101895; ({ const Value t240507[] = {Value(function(w17194, "", 2, {}, 2))}; invoke(t240506, NM(78), SITE(150999), t240507, uint32_t(1)); }); });
for (Walk t240508(all6_101895); t240508.next();) { const Value t240509 = listOf(t240508.now()); Value i_101906 = element(t240509, 1.0); Value q2_101907 = element(t240509, 2.0); Value l_101908 = element(t240509, 3.0);
{
if ((less(n3_101894, most2_101890, 3) || less(Value((num(({ const Value t240510 = global(NM(218), SITE(151000)); invoke(t240510, NM(219), SITE(151001), nullptr, uint32_t(0)); })) - num(t0_101893))), budget_101891, 1))) {
break;
}
(void)({ const Value t240511 = self; ({ const Value t240512[] = {i_101906, q2_101907, l_101908}; invoke(t240511, NM(1459), SITE(151002), t240512, uint32_t(3)); }); });
(n3_101894 = Value((num(n3_101894) + 1.0)));
}
}
(void)({ const double t240514 = Jmax(0.0, ({ Value t240513 = lengthOf(all6_101895, SITE(151003)); (num(t240513) - num(n3_101894)); })); set(self, NM(1718), Value(t240514), SITE(151004)); t240514; });
return n3_101894;
}
// function 142650
Value w17192(const Call& c) { (void)c;     Value i_101898 = c[0]; 
return Value(equal(get(i_101898, NM(83), SITE(151008)), TX(495)));
}
// W9 143039
Value w17236(const Call& c) { Globals& G = *now_; (void)c;     Value X_102198 = c[0]; Value o_102199 = c[1]; 
return listed({({ const Value t241242[] = {X_102198}; call(G.toFro3_4720, undefined, t241242, uint32_t(1)); }), o_102199});
}
// moves 146576
Value w17551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_103651 = c[0]; Value s2_103652 = c[1]; Value time_103653 = c[2]; 
Value w_103654 = get(self, NM(4), SITE(154939)); Value t_103655 = get(self, NM(174), SITE(154940)); Value halls_103656 = (truthy(t_103655) ? get(t_103655, NM(102), SITE(154941)) : Value(array())); Value M7_103657 = ({ const Value t244542 = self; Value t244541 = get(t244542, NM(3590), SITE(154942)); if (!truthy(t244541)) { t244541 = construct(G.Movers_4816, nullptr, uint32_t(0)); set(t244542, NM(3590), t244541, SITE(154943)); } t244541; }); Value n3_103658 = ({ const Value t244543 = M7_103657; ({ const Value t244544[] = {get(self, NM(1506), SITE(154944)), w_103654, halls_103656, ({ const Value t244545[] = {w_103654, Value((num(s2_103652) - 100.0)), add(s2_103652, Value(2400.0))}; call(G.domesNear_3629, undefined, t244545, uint32_t(3)); }), s2_103652, time_103653, (truthy(({ const Value t244554 = t_103655; !truthy(t244554) ? t244554 : ({ const Value t244553[] = {w_103654, s2_103652}; call(G.underAt_3618, undefined, t244553, uint32_t(2)); }); })) ? ({ const Value t244546[] = {Value(Jmod((Jmod(num(get(st6_103651, NM(174), SITE(154945))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3694, undefined, t244546, uint32_t(1)); }) : ({ const Value t244547[] = {Value(((num(({ const Value t244552 = ({ Value t244549; t244549 = ({ const Value t244551 = ({ const Value t244550 = get(get(self, NM(522), SITE(154946)), NM(3588), SITE(154947)); if (t244550.none()) goto L244548; get(t244550, NM(3589), SITE(154948)); }); if (t244551.none()) goto L244548; element(t244551, 1.0); }); L244548: t244549; }); !t244552.none() ? t244552 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_264, undefined, t244547, uint32_t(1)); }))}; invoke(t244543, NM(451), SITE(154949), t244544, uint32_t(7)); }); }); Value gl_103659 = get(self, NM(522), SITE(154950));
if (truthy(n3_103658)) {
{
(void)({ const Value t244555 = gl_103659; ({ const Value t244556[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244555, NM(76), SITE(154951), t244556, uint32_t(2)); }); });
(void)({ const Value t244557 = gl_103659; ({ const Value t244558[] = {TX(2687), Value(1.0)}; invoke(t244557, NM(76), SITE(154952), t244558, uint32_t(2)); }); });
(void)({ const Value t244559 = gl_103659; ({ const Value t244560[] = {TX(1968), get(get(M7_103657, NM(207), SITE(154953)), NM(116), SITE(154954)), Value((num(n3_103658) * 7.0))}; invoke(t244559, NM(1015), SITE(154955), t244560, uint32_t(3)); }); });
}
}
return undefined;
}
// beam2 148041
Value w17636(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_104238 = c.fn->held_()[0]; const Value K2_104239 = c.fn->held_()[1]; const Value L5_104240 = c.fn->held_()[2];  Value o_104242 = c[0]; 
return ({ const Value t246273 = self; ({ const Value t246274[] = {o_104242, A3_104238, K2_104239, L5_104240}; invoke(t246273, NM(563), SITE(156472), t246274, uint32_t(4)); }); });
}
// hex10 148276
Value w17658(const Call& c) { (void)c;     Value h4_104423 = c[0]; 
Value v_104424 = ({ const Value t246607[] = {({ const Value t246609 = Value(toStr(({ const Value t246608 = h4_104423; truthy(t246608) ? t246608 : TX(11335); }))); ({ const Value t246610[] = {Value(1.0), Value(7.0)}; invoke(t246609, NM(74), SITE(156754), t246610, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(156753)), undefined, t246607, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_104424)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_104424)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_104424)) & i32(255.0)))});
}
// soil_ 148829
Value w17690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104543 = c[0]; Value s2_104544 = c[1]; 
const Value t246938 = listOf(({ const Value t246936 = get(self, NM(4), SITE(157008)); ({ const Value t246937[] = {s2_104544}; invoke(t246936, NM(684), SITE(157009), t246937, uint32_t(1)); }); })); Value a2_104545 = element(t246938, 0.0); Value b_104546 = element(t246938, 1.0); Value t_104547 = element(t246938, 2.0); Value RG_104548 = get(get(get(self, NM(4), SITE(157010)), NM(104), SITE(157011)), NM(675), SITE(157012));
return ({ const Value t246939 = K2_104543; ({ const Value t246940[] = {f17691(element(RG_104548, a2_104545), K2_104543), f17691(element(RG_104548, b_104546), K2_104543), t_104547}; invoke(t246939, NM(556), SITE(157013), t246940, uint32_t(3)); }); });
}
// put7 149577
Value w17773(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_105011 = c.fn->held_()[0]; const double sx_105013 = num(c.fn->held_()[1]); const double cx_105012 = num(c.fn->held_()[2]); const Value c2_105016 = c.fn->held_()[3];  Value z_105018 = c[0]; Value o_105019 = c[1]; Value y_105020 = c[2]; Value r4_105021 = c[3]; Value a2_105022 = c[4]; 
return ({ const Value t248551 = self; ({ const Value t248552[] = {listed({({ Value t248554 = ({ Value t248553 = element(e_105011, 0.0); add(t248553, Value((sx_105013 * num(z_105018)))); }); add(t248554, Value((cx_105012 * num(o_105019)))); }), y_105020, Value(({ double t248556 = ({ Value t248555 = element(e_105011, 2.0); (num(t248555) - (cx_105012 * num(z_105018))); }); (t248556 + (sx_105013 * num(o_105019))); }))}), r4_105021, c2_105016, a2_105022, listed({Value(0.0), Value(0.0)})}; invoke(t248551, NM(1044), SITE(158513), t248552, uint32_t(5)); }); });
}
// lowest 150155
Value w17839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105448 = c[0]; Value box11_105449 = c[1]; Value k_105450 = c[2]; Value q2_105451 = c[3]; 
Value D11_105452 = ({ const Value t249355[] = {i_105448, get(element(G.ENDS_940, i_105448), NM(1578), SITE(159134))}; call(G.chief_236, undefined, t249355, uint32_t(2)); }); Value f3_105453 = ({ const Value t249356 = get(q2_105451, NM(175), SITE(159135)); truthy(t249356) ? t249356 : Value(function(w17840, "", 0, {}, 2)); }); Value m3_105454 = ({ const Value t249357[] = {i_105448, box11_105449, k_105450}; call(G.aside5_4969, undefined, t249357, uint32_t(3)); });
double y_105455 = (-INFINITY);
for (Walk t249358(({ Arr* t249360 = array(2); t249360->push(listed({get(D11_105452, NM(7), SITE(159136)), get(D11_105452, NM(8), SITE(159137)), get(D11_105452, NM(61), SITE(159138))})); spread(t249360, ({ const Value t249361[] = {i_105448}; call(G.large_227, undefined, t249361, uint32_t(1)); })); Value{t249360}; })); t249358.next();) { const Value t249359 = listOf(t249358.now()); Value cx_105456 = element(t249359, 0.0); Value cy_105457 = element(t249359, 1.0); Value r4_105458 = element(t249359, 2.0);
(void)(y_105455 = ({ double t249367 = y_105455; Jmax(t249367, ({ double t249366 = ((num(r4_105458) - num(cy_105457)) * num(k_105450)); (t249366 - ({ Value t249365 = get(box11_105449, NM(140), SITE(159139)); (num(t249365) * num(({ const Value t249362[] = {Value((0.5 + ({ double t249363 = (((num(cx_105456) - num(r4_105458)) - num(m3_105454)) * num(k_105450)); (t249363 / num(get(box11_105449, NM(4), SITE(159140)))); }))), Value((0.5 + ({ double t249364 = ((num(add(cx_105456, r4_105458)) - num(m3_105454)) * num(k_105450)); (t249364 / num(get(box11_105449, NM(4), SITE(159141)))); })))}; call(f3_105453, undefined, t249362, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_105451, NM(461), SITE(159142)))) {
for (Walk t249368(({ const Value t249370[] = {i_105448, get(element(G.ENDS_940, i_105448), NM(1578), SITE(159143))}; call(G.small_231, undefined, t249370, uint32_t(2)); })); t249368.next();) { const Value t249369 = listOf(t249368.now()); Value a2_105459 = element(t249369, 0.0); Value b_105460 = element(t249369, 1.0); Value low9_105461 = element(t249369, 2.0);
(void)(y_105455 = ({ double t249376 = y_105455; Jmax(t249376, ({ double t249375 = ((-num(low9_105461)) * num(k_105450)); (t249375 - ({ Value t249374 = get(box11_105449, NM(140), SITE(159144)); (num(t249374) * num(({ const Value t249371[] = {Value((0.5 + ({ double t249372 = ((num(a2_105459) - num(m3_105454)) * num(k_105450)); (t249372 / num(get(box11_105449, NM(4), SITE(159145)))); }))), Value((0.5 + ({ double t249373 = ((num(b_105460) - num(m3_105454)) * num(k_105450)); (t249373 / num(get(box11_105449, NM(4), SITE(159146)))); })))}; call(f3_105453, undefined, t249371, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_105455);
}
// clamp18 151182
Value w17902(const Call& c) { (void)c;     Value x_105952 = c[0]; Value t250594 = c[1]; if (t250594.undef()) t250594 = Value(0.0); Value a2_105953 = t250594; Value t250595 = c[2]; if (t250595.undef()) t250595 = Value(1.0); Value b_105954 = t250595; 
return (less(x_105952, a2_105953, 0) ? a2_105953 : (less(x_105952, b_105954, 1) ? b_105954 : x_105952));
}
// function 151223
Value w17911(const Call& c) { (void)c;     Value q2_105976 = c[0]; 
return Value(({ Value t250659 = get(q2_105976, NM(1240), SITE(160312)); less(t250659, get(q2_105976, NM(1088), SITE(160313)), 0); }));
}
// hand 151485
Value w17928(const Call& c) { Globals& G = *now_; (void)c;     Value o_106104 = c[0]; Value s2_106105 = c[1]; Value n3_106106 = c[2]; 
Value q2_106107 = element(G.SPOTS_5050, n3_106106);
(void)({ double t250811 = (9.0 + (num(s2_106105) * 2.0)); ({ const Value t250810 = element(q2_106107, 0.0); put(o_106104, Value(t250811), t250810); t250810; }); });
(void)({ double t250813 = (10.0 + (num(s2_106105) * 2.0)); ({ const Value t250812 = element(q2_106107, 1.0); put(o_106104, Value(t250813), t250812); t250812; }); });
return undefined;
}
// breath 152811
Value w18033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106598 = c[0]; Value dt_106599 = c[1]; Value v_106600 = c[2]; 
Value g_106601 = get(self, NM(3459), SITE(161676)); Value i_106602 = get(self, NM(3755), SITE(161677)); bool run9_106603 = (less(get(t_106598, NM(2542), SITE(161678)), Value(0.0), 1) && less(get(t_106598, NM(2001), SITE(161679)), Value(0.0), 1)); double n3_106604 = ({ Value t252540 = ({ const Value t252538 = get(t_106598, NM(0), SITE(161680)); truthy(t252538) ? t252538 : Value(0.0); }); (num(t252540) / num(({ const Value t252539 = get(i_106602, NM(2006), SITE(161681)); truthy(t252539) ? t252539 : Value(6000.0); }))); }); Value ped_106605 = ({ const Value t252542 = ({ const Value t252541 = get(t_106598, NM(2875), SITE(161682)); !t252541.none() ? t252541 : get(t_106598, NM(803), SITE(161683)); }); !t252542.none() ? t252542 : Value(0.0); }); Value pops_106606 = ({ const Value t252543 = get(get(self, NM(186), SITE(161684)), NM(3815), SITE(161685)); truthy(t252543) ? t252543 : Value(0.0); });
(void)({ const double t252545 = Jmax(0.0, ({ Value t252544 = get(self, NM(3766), SITE(161686)); (num(t252544) - (num(dt_106599) * 5.0)); })); set(self, NM(3766), Value(t252545), SITE(161687)); t252545; });
(void)({ const double t252547 = Jmax(0.0, ({ Value t252546 = get(self, NM(79), SITE(161688)); (num(t252546) - (num(dt_106599) * 6.0)); })); set(self, NM(79), Value(t252547), SITE(161689)); t252547; });
(void)({ const double t252549 = Jmax(0.0, ({ Value t252548 = get(self, NM(3764), SITE(161690)); (num(t252548) - (num(dt_106599) * 3.0)); })); set(self, NM(3764), Value(t252549), SITE(161691)); t252549; });
(void)({ const Value t252551 = (run9_106603 ? add(({ const Value t252550 = get(self, NM(2376), SITE(161692)); truthy(t252550) ? t252550 : Value(0.0); }), dt_106599) : Value(0.0)); set(self, NM(2376), t252551, SITE(161693)); t252551; });
if (!run9_106603) {
{
(void)({ const double t252552 = 0.0; set(self, NM(3758), Value(t252552), SITE(161694)); t252552; });
return undefined;
}
}
Value cold3_106607 = ({ const Value t252553[] = {Value(((52.0 - num(({ const Value t252554 = get(t_106598, NM(2709), SITE(161695)); !t252554.none() ? t252554 : Value(80.0); }))) / 30.0))}; call(G.clamp19_5017, undefined, t252553, uint32_t(1)); });
if (((less(cold3_106607, Value(0.0), 1) && less(v_106600, Value(12.0), 0)) && !truthy(get(i_106602, NM(2280), SITE(161696))))) {
{ Value k_106610 = ({ const Value t252556 = self; ({ const Value t252557[] = {Value(5.0), Value(((7.0 * num(cold3_106607)) + (4.0 * n3_106604))), dt_106599}; invoke(t252556, NM(669), SITE(161697), t252557, uint32_t(3)); }); });
for (; truthy(({ const double t252558 = num(k_106610); k_106610 = Value((t252558 - 1.0)); t252558; })); ) {
(void)({ const Value t252559 = self; ({ const Value t252560[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_106607)}; invoke(t252559, NM(3781), SITE(161698), t252560, uint32_t(3)); }); });
} }
}
if (truthy(get(i_106602, NM(2280), SITE(161699)))) {
{
Value lack_106611 = ({ const Value t252561[] = {Value((1.1 - ({ Value t252564 = ({ const Value t252562 = get(t_106598, NM(2069), SITE(161700)); truthy(t252562) ? t252562 : Value(0.0); }); (num(t252564) / Jmax(0.3, num(({ const Value t252563 = get(i_106602, NM(2069), SITE(161701)); truthy(t252563) ? t252563 : Value(1.0); })))); })))}; call(G.clamp19_5017, undefined, t252561, uint32_t(1)); }); double soot_106612 = ({ double t252565 = (num(ped_106605) * (0.12 + (0.88 * num(lack_106611)))); (t252565 * (equal(get(self, NM(83), SITE(161702)), TX(766)) ? 1.0 : 0.35)); });
if ((soot_106612 > 0.05)) {
{ Value k_106613 = ({ const Value t252567 = self; ({ const Value t252568[] = {Value(5.0), Value((34.0 * soot_106612)), dt_106599}; invoke(t252567, NM(669), SITE(161703), t252568, uint32_t(3)); }); });
for (; truthy(({ const double t252569 = num(k_106613); k_106613 = Value((t252569 - 1.0)); t252569; })); ) {
(void)({ const Value t252570 = self; ({ const Value t252571[] = {Value(2.0), Value((1.3 + soot_106612)), Value((0.55 + (0.7 * soot_106612))), Value((1.0 + n3_106604))}; invoke(t252570, NM(3781), SITE(161704), t252571, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_106602, NM(83), SITE(161705)), TX(763)) && equal(get(self, NM(425), SITE(161706)), Value(61.0)))) {
{
(void)({ const double t252576 = ((less(ped_106605, Value(0.08), 0) && (n3_106604 > 0.3)) ? Jmin(1.0, num(({ Value t252573 = ({ const Value t252572 = get(self, NM(3816), SITE(161707)); truthy(t252572) ? t252572 : Value(0.0); }); add(t252573, Value((num(dt_106599) * 0.3))); }))) : Jmax(0.0, ({ Value t252575 = ({ const Value t252574 = get(self, NM(3816), SITE(161708)); truthy(t252574) ? t252574 : Value(0.0); }); (num(t252575) - (num(dt_106599) * 0.7)); }))); set(self, NM(3816), Value(t252576), SITE(161709)); t252576; });
Value rich_106614 = (less(ped_106605, Value(0.08), 1) ? get(self, NM(3816), SITE(161710)) : Value(0.0));
{ Value k_106615 = ({ const Value t252578 = self; ({ const Value t252579[] = {Value(5.0), Value(({ double t252581 = ({ double t252580 = (7.0 + (12.0 * num(cold3_106607))); (t252580 + ((10.0 * n3_106604) * (0.4 + (0.6 * num(ped_106605))))); }); (t252581 + (30.0 * num(rich_106614))); })), dt_106599}; invoke(t252578, NM(669), SITE(161711), t252579, uint32_t(3)); }); });
for (; truthy(({ const double t252582 = num(k_106615); k_106615 = Value((t252582 - 1.0)); t252582; })); ) {
(void)({ const Value t252583 = self; ({ const Value t252584[] = {Value(8.0), add(({ const Value t252585[] = {Value(1.3), Value(2.3)}; call(G.between4_4566, undefined, t252585, uint32_t(2)); }), rich_106614), Value(({ double t252586 = (1.0 + (0.4 * num(cold3_106607))); (t252586 + (0.5 * num(rich_106614))); }))}; invoke(t252583, NM(3781), SITE(161712), t252584, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_106602, NM(83), SITE(161713)), TX(763))) {
{ Value k_106616 = ({ const Value t252588 = self; ({ const Value t252589[] = {Value(5.0), Value((5.0 + (9.0 * n3_106604))), dt_106599}; invoke(t252588, NM(669), SITE(161714), t252589, uint32_t(3)); }); });
for (; truthy(({ const double t252590 = num(k_106616); k_106616 = Value((t252590 - 1.0)); t252590; })); ) {
(void)({ const Value t252591 = self; ({ const Value t252592[] = {Value(4.0), ({ const Value t252593[] = {Value(1.2), Value(2.2)}; call(G.between4_4566, undefined, t252593, uint32_t(2)); }), Value((0.9 + (less(cold3_106607, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t252591, NM(3781), SITE(161715), t252592, uint32_t(3)); }); });
} }
}
}
bool lift6_106608 = (less(get(self, NM(3758), SITE(161716)), Value(0.5), 1) && less(ped_106605, Value(0.12), 0)); bool shift_106609 = (less(get(t_106598, NM(2606), SITE(161717)), Value(0.0), 1) && !truthy(get(self, NM(3817), SITE(161718))));
(void)({ const bool t252594 = (less(ped_106605, Value(0.08), 0) && (n3_106604 > 0.55)); set(self, NM(159), Value(t252594), SITE(161719)); t252594; });
if (less(get(t_106598, NM(79), SITE(161720)), Value(0.0), 1)) {
(void)({ const double t252596 = ({ Value t252595 = get(self, NM(79), SITE(161721)); Jmax(num(t252595), num(get(t_106598, NM(79), SITE(161722)))); }); set(self, NM(79), Value(t252596), SITE(161723)); t252596; });
} else {
if (truthy(({ const Value t252600 = pops_106606; !truthy(t252600) ? t252600 : ({ const Value t252599 = ({ const Value t252598 = get(self, NM(159), SITE(161724)); !truthy(t252598) ? t252598 : Value(({ Value t252597 = call(G.rnd2_4564, undefined, nullptr, uint32_t(0)); less(t252597, Value(((num(dt_106599) * 7.0) * num(pops_106606))), 0); })); }); truthy(t252599) ? t252599 : Value(((shift_106609 && (n3_106604 > 0.7)) && less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t252602 = ({ const Value t252601[] = {Value(0.4), Value(1.0)}; call(G.between4_4566, undefined, t252601, uint32_t(2)); }); set(self, NM(79), t252602, SITE(161725)); t252602; });
if (less(get(self, NM(79), SITE(161726)), Value(0.7), 1)) {
(void)({ const Value t252603 = self; ({ const Value t252604[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t252603, NM(3781), SITE(161727), t252604, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_106608 && equal(get(i_106602, NM(2072), SITE(161728)), TX(2875))) && less(get(t_106598, NM(2069), SITE(161729)), Value(0.35), 1)) && !truthy(get(i_106602, NM(2280), SITE(161730))))) {
{ double k_106617 = 0.0;
for (; (k_106617 < 4.0); (k_106617 = (k_106617 + 1.0))) {
(void)({ const Value t252606 = self; ({ const Value t252607[] = {Value(7.0), ({ Value t252608 = get(self, NM(321), SITE(161731)); add(t252608, (less(get(get(self, NM(186), SITE(161735)), NM(2148), SITE(161736)), Value(1.0), 1) ? Value((num(get(g_106601, NM(166), SITE(161732))) - 0.5)) : get(get(self, NM(186), SITE(161733)), NM(2148), SITE(161734)))); }), Value(0.5), ({ double t252609 = (num(v_106600) - 1.0); add(Value(t252609), call(G.bi_4565, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_4564, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t252606, NM(1018), SITE(161737), t252607, uint32_t(7)); }); });
} }
}
(void)({ const double t252611 = Jmax(num(ped_106605), ({ Value t252610 = get(self, NM(3758), SITE(161738)); (num(t252610) - (num(dt_106599) * 6.0)); })); set(self, NM(3758), Value(t252611), SITE(161739)); t252611; });
(void)({ const bool t252612 = less(get(t_106598, NM(2606), SITE(161740)), Value(0.0), 1); set(self, NM(3817), Value(t252612), SITE(161741)); t252612; });
if (less(get(self, NM(3765), SITE(161742)), Value(0.0), 1)) {
{
(void)({ const Value t252613 = self; const Value t252615 = get(t252613, NM(3765), SITE(161743)); const double t252616 = (num(t252615) - (num(dt_106599) * 0.9)); set(t252613, NM(3765), Value(t252616), SITE(161744)); t252616; });
if ((less(get(self, NM(3765), SITE(161745)), Value(0.72), 1) || (less(get(self, NM(3765), SITE(161746)), Value(0.2), 1) && less(get(self, NM(3765), SITE(161747)), Value(0.42), 0)))) {
{ Value k_106618 = ({ const Value t252618 = self; ({ const Value t252619[] = {Value(6.0), Value(60.0), dt_106599}; invoke(t252618, NM(669), SITE(161748), t252619, uint32_t(3)); }); });
for (; truthy(({ const double t252620 = num(k_106618); k_106618 = Value((t252620 - 1.0)); t252620; })); ) {
(void)({ const Value t252621 = self; ({ const Value t252622[] = {Value(1.0), ({ Value t252623 = get(self, NM(321), SITE(161749)); add(t252623, Value((equal(get(self, NM(83), SITE(161752)), TX(772)) ? (num(get(self, NM(435), SITE(161750))) * 0.6) : (num(get(g_106601, NM(149), SITE(161751))) - 0.6)))); }), Value((num(get(g_106601, NM(227), SITE(161753))) * 0.72)), Value(({ double t252624 = (num(v_106600) - 1.5); (t252624 + (num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t252625[] = {Value(6.0), Value(9.0)}; call(G.between4_4566, undefined, t252625, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t252621, NM(1018), SITE(161754), t252622, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// paint 154961
Value w18175(const Call& c) { (void)c;     Value v_107747 = c[0]; 
return ({ const Value t255776 = v_107747; ({ const Value t255777[] = {Value(function(w18176, "", 2, {}, 2))}; invoke(t255776, NM(16), SITE(164705), t255777, uint32_t(1)); }); });
}
// function 155826
Value w18236(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108127 = c[0]; 
return Value(!truthy(({ const Value t257087 = G.GONE2_5129; ({ const Value t257088[] = {get(c2_108127, NM(495), SITE(166040))}; invoke(t257087, NM(84), SITE(166041), t257088, uint32_t(1)); }); })));
}
// function 155827
Value w18241(const Call& c) { (void)c;     Value c2_108132 = c[0]; 
return Value(equal(get(get(c2_108132, NM(1270), SITE(166050)), NM(3876), SITE(166051)), Value(8.0)));
}
// add 155888
Value w18267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_108161 = c[0]; 
double id_108162 = ({ const Value t257161 = G.D8_5147; const double t257163 = num(get(t257161, NM(113), SITE(166101))); const double t257164 = (t257163 + 1.0); set(t257161, NM(113), Value(t257164), SITE(166102)); t257163; }); Value from4_108163 = ({ const Value t257165[] = {get(G.D8_5147, NM(219), SITE(166103))}; call(G.pre_5143, undefined, t257165, uint32_t(1)); }); Value n3_108164 = ({ const Value t257170 = ({ const Value t257168 = ({ const Value t257167 = ({ const Value t257166 = name_108161; truthy(t257166) ? t257166 : TX(2); }); invoke(t257167, NM(328), SITE(166104), nullptr, uint32_t(0)); }); ({ const Value t257169[] = {Value(0.0), Value(18.0)}; invoke(t257168, NM(74), SITE(166105), t257169, uint32_t(2)); }); }); truthy(t257170) ? t257170 : glue({TX(14129), Value((id_108162 + 1.0))}); });
for (Walk t257171(G.TAKE_5146); t257171.next();) { Value k_108165 = t257171.now();
{
Value v_108166 = ({ const Value t257172 = global(NM(3877), SITE(166106)); ({ const Value t257173[] = {add(from4_108163, k_108165)}; invoke(t257172, NM(3878), SITE(166107), t257173, uint32_t(1)); }); });
if (!looseEqual(v_108166, null)) {
(void)({ const Value t257174 = global(NM(3877), SITE(166108)); ({ const Value t257175[] = {add(({ const Value t257176[] = {Value(id_108162)}; call(G.pre_5143, undefined, t257176, uint32_t(1)); }), k_108165), v_108166}; invoke(t257174, NM(3880), SITE(166109), t257175, uint32_t(2)); }); });
}
}
}
(void)({ const Value t257177 = get(G.D8_5147, NM(100), SITE(166110)); ({ const Value t257178[] = {made(SHAPE(2523), {Value(id_108162), n3_108164, ({ const Value t257179 = global(NM(768), SITE(166111)); invoke(t257179, NM(219), SITE(166112), nullptr, uint32_t(0)); })})}; invoke(t257177, NM(2), SITE(166113), t257178, uint32_t(1)); }); });
(void)({ const double t257180 = id_108162; set(G.D8_5147, NM(219), Value(t257180), SITE(166114)); t257180; });
(void)({ const Value t257181 = self; invoke(t257181, NM(35), SITE(166115), nullptr, uint32_t(0)); });
return Value(id_108162);
}
// word4 156865
Value w18361(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108407 = c[0]; Value from4_108408 = c[1]; Value n3_108409 = c[2]; 
Value s2_108410 = TX(2);
{ Value i_108411 = from4_108408;
for (; (({ Value t257914 = i_108411; less(t257914, add(from4_108408, n3_108409), 0); }) && ({ Value t257915 = i_108411; less(t257915, lengthOf(a2_108407, SITE(166850)), 0); })); (i_108411 = Value((num(i_108411) + 1.0)))) {
(void)(s2_108410 = ({ Value t257918 = s2_108410; add(t257918, ({ const Value t257917 = ({ Value t257916 = G.ABC_5220; element(t257916, element(a2_108407, i_108411)); }); truthy(t257917) ? t257917 : TX(2); })); }));
} }
return s2_108410;
}
// aside 158022
Value w18450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108820 = c[0]; Value x_108821 = c[1]; Value v_108822 = c[2]; Value goal_108823 = c[3]; 
Value X_108824 = get(self, NM(1561), SITE(168052)); Value far8_108825 = ({ const Value t259218 = X_108824; ({ const Value t259219[] = {get(self, NM(142), SITE(168053)), ({ Value t259220 = add(x_108821, Value((num(v_108822) * 1.1))); add(t259220, Value(((num(v_108822) * num(v_108822)) * 0.035))); })}; invoke(t259218, NM(267), SITE(168054), t259219, uint32_t(2)); }); });
if (less(far8_108825, Value((num(v_108822) - 2.0)), 1)) {
return null;
}
Value b_108826 = null; double gap3_108827 = 1000000000.0;
{ double i_108835 = 0.0;
for (; ({ double t259222 = i_108835; less(Value(t259222), get(H7_108820, NM(126), SITE(168055)), 0); }); (i_108835 = (i_108835 + 1.0))) {
{
Value o_108836 = ({ Value t259223 = get(H7_108820, NM(292), SITE(168056)); element(t259223, i_108835); }); double g_108837 = ({ double t259226 = ({ Value t259224 = get(o_108836, NM(103), SITE(168057)); (num(t259224) - num(get(self, NM(103), SITE(168058)))); }); (t259226 - (num(({ Value t259225 = get(o_108836, NM(85), SITE(168059)); add(t259225, get(self, NM(85), SITE(168060))); })) / 2.0)); });
if (truthy(({ const Value t259236 = ({ const Value t259230 = ({ const Value t259229 = ({ const Value t259228 = ({ const bool t259227 = (equal(o_108836, self) || !truthy(get(o_108836, NM(3926), SITE(168061)))); t259227 ? Value(t259227) : get(o_108836, NM(143), SITE(168062)); }); truthy(t259228) ? t259228 : Value((g_108837 < (-1.0))); }); truthy(t259229) ? t259229 : Value((g_108837 > Jmin(45.0, (4.0 + (0.6 * num(v_108822)))))); }); truthy(t259230) ? t259230 : Value((g_108837 > gap3_108827)); }); truthy(t259236) ? t259236 : Value((({ double t259232 = std::fabs((num(get(o_108836, NM(8), SITE(168063))) - num(goal_108823))); (t259232 > ((num(({ Value t259231 = get(o_108836, NM(4), SITE(168064)); add(t259231, get(self, NM(4), SITE(168065))); })) / 2.0) + 0.25)); }) && ({ double t259235 = std::fabs(({ Value t259233 = get(o_108836, NM(8), SITE(168066)); (num(t259233) - num(get(self, NM(8), SITE(168067)))); })); (t259235 > ((num(({ Value t259234 = get(o_108836, NM(4), SITE(168068)); add(t259234, get(self, NM(4), SITE(168069))); })) / 2.0) + 0.1)); }))); }))) {
continue;
}
(void)(b_108826 = o_108836);
(void)(gap3_108827 = g_108837);
}
} }
if (!truthy(b_108826)) {
return null;
}
Value k_108828 = ({ const Value t259237 = X_108824; ({ const Value t259238[] = {add(x_108821, Value((num(v_108822) * 0.8)))}; invoke(t259237, NM(152), SITE(168070), t259238, uint32_t(1)); }); }); double lo_108829 = ({ Value t259245 = ({ const Value t259239 = self; ({ const Value t259240[] = {k_108828}; invoke(t259239, NM(3943), SITE(168071), t259240, uint32_t(1)); }); }); Jmax(num(t259245), num(({ const Value t259241 = self; ({ const Value t259242[] = {({ const Value t259243 = X_108824; ({ const Value t259244[] = {x_108821}; invoke(t259243, NM(152), SITE(168072), t259244, uint32_t(1)); }); })}; invoke(t259241, NM(3943), SITE(168073), t259242, uint32_t(1)); }); }))); }); double hi_108830 = ({ Value t259252 = ({ const Value t259246 = self; ({ const Value t259247[] = {k_108828}; invoke(t259246, NM(3944), SITE(168074), t259247, uint32_t(1)); }); }); Jmin(num(t259252), num(({ const Value t259248 = self; ({ const Value t259249[] = {({ const Value t259250 = X_108824; ({ const Value t259251[] = {x_108821}; invoke(t259250, NM(152), SITE(168075), t259251, uint32_t(1)); }); })}; invoke(t259248, NM(3944), SITE(168076), t259249, uint32_t(1)); }); }))); }); double full_108831 = ((num(({ Value t259253 = get(b_108826, NM(4), SITE(168077)); add(t259253, get(self, NM(4), SITE(168078))); })) / 2.0) + 0.4); Value c2_108832 = ({ const Value t259254 = X_108824; ({ const Value t259255[] = {get(X_108824, NM(747), SITE(168079)), ({ Value t259256 = add(x_108821, Value((num(v_108822) * 1.1))); add(t259256, Value(((num(v_108822) * num(v_108822)) * 0.035))); })}; invoke(t259254, NM(267), SITE(168080), t259255, uint32_t(2)); }); }); double d_108833 = ({ Value t259257 = get(self, NM(8), SITE(168081)); (num(t259257) - num(get(b_108826, NM(8), SITE(168082)))); }); double one11_108834 = ((std::fabs(d_108833) > 0.25) ? Jsign(d_108833) : (less(c2_108832, Value(0.0), 1) ? (-1.0) : 1.0));
for (Walk t259258(listed({Value(full_108831), Value((full_108831 * 0.5))})); t259258.next();) { Value m3_108838 = t259258.now();
for (Walk t259259(listed({Value(one11_108834), Value((-one11_108834))})); t259259.next();) { Value q2_108839 = t259259.now();
{
Value y_108840 = ({ Value t259260 = get(b_108826, NM(8), SITE(168083)); add(t259260, Value((num(q2_108839) * num(m3_108838)))); });
if (truthy(({ const bool t259263 = (less(y_108840, Value(lo_108829), 3) && less(y_108840, Value(hi_108830), 2)); !t259263 ? Value(t259263) : ({ const Value t259261 = self; ({ const Value t259262[] = {H7_108820, y_108840, v_108822, get(self, NM(8), SITE(168084)), b_108826}; invoke(t259261, NM(530), SITE(168085), t259262, uint32_t(5)); }); }); }))) {
return y_108840;
}
}
}
}
return ((std::fabs(d_108833) > 0.5) ? ({ const Value t259264[] = {get(self, NM(8), SITE(168086)), Value(lo_108829), Value(hi_108830)}; call(G.clamp4_264, undefined, t259264, uint32_t(3)); }) : null);
}
// function 158979
Value w18548(const Call& c) { (void)c;     Value v_109232 = c[0]; 
return ({ Value t260468; t260468 = get(({ const Value t260469 = get(v_109232, NM(124), SITE(169449)); if (t260469.none()) goto L260467; get(t260469, NM(186), SITE(169450)); }), NM(425), SITE(169451)); L260467: t260468; });
}
// young2 159564
Value w18598(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_109393 = truthy(c.fn->held_()[0]);  Value v2_109398 = c[0]; 
return Value((!shock_109393 && (({ Value t261264 = get(self, NM(174), SITE(170212)); (num(t261264) - num(get(v2_109398, NM(123), SITE(170213)))); }) < 1.6)));
}
// hush 159613
Value w18608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t261307(({ Arr* t261308 = array(1); spread(t261308, get(self, NM(1478), SITE(170256))); Value{t261308}; })); t261307.next();) { Value v_109421 = t261307.now();
(void)({ const Value t261309 = self; ({ const Value t261310[] = {v_109421, Value(0.15)}; invoke(t261309, NM(1126), SITE(170257), t261310, uint32_t(2)); }); });
}
(void)({ const Value t261311 = Value(array()); set(self, NM(142), t261311, SITE(170258)); t261311; });
if (truthy(get(self, NM(819), SITE(170259)))) {
{
(void)({ const Value t261312 = self; ({ const Value t261313[] = {get(self, NM(819), SITE(170260)), Value(0.0), Value(0.15), Value(true)}; invoke(t261312, NM(1195), SITE(170261), t261313, uint32_t(4)); }); });
(void)({ const Value t261314 = null; set(self, NM(819), t261314, SITE(170262)); t261314; });
}
}
for (Keys t261315(get(self, NM(756), SITE(170263))); t261315.next();) { Value k_109422 = t261315.now();
if (truthy(get(element(get(self, NM(756), SITE(170264)), k_109422), NM(129), SITE(170265)))) {
{
(void)({ const Value t261316 = self; ({ const Value t261317[] = {get(element(get(self, NM(756), SITE(170266)), k_109422), NM(129), SITE(170267)), Value(0.0), Value(0.15), Value(true)}; invoke(t261316, NM(1195), SITE(170268), t261317, uint32_t(4)); }); });
(void)({ const Value t261318 = null; set(element(get(self, NM(756), SITE(170269)), k_109422), NM(129), t261318, SITE(170270)); t261318; });
}
}
}
return undefined;
}
// function 159924
Value w18652(const Call& c) { (void)c;     Value e_109549 = c[0]; 
return Value(({ double t261801 = (({ double t261800 = ({ Value t261797 = ({ const Value t261793 = e_109549; ({ const Value t261794[] = {TX(2054), TX(179)}; invoke(t261793, NM(81), SITE(170722), t261794, uint32_t(2)); }); }); (num(t261797) * num(({ const Value t261795 = e_109549; ({ const Value t261796[] = {Value((-2.0)), Value(4.0)}; invoke(t261795, NM(651), SITE(170723), t261796, uint32_t(2)); }); }))); }); (t261800 * num(({ const Value t261798 = e_109549; ({ const Value t261799[] = {Value(18.0), Value(128.0)}; invoke(t261798, NM(678), SITE(170724), t261799, uint32_t(2)); }); }))); }) * 0.9); (t261801 * double(less(get(e_109549, NM(140), SITE(170725)), Value(1700.0), 0))); }));
}
// function 160091
Value w18809(const Call& c) { Globals& G = *now_; (void)c;     Value e_109706 = c[0]; 
return Value((({ Value t262993 = (equal(get(e_109706, NM(104), SITE(171277)), TX(493)) ? ({ const Value t262985[] = {e_109706, TX(14468), TX(14454)}; call(G.at16_5343, undefined, t262985, uint32_t(3)); }) : ({ Value t262991 = ({ const Value t262986 = e_109706; ({ const Value t262987[] = {TX(600)}; invoke(t262986, NM(81), SITE(171273), t262987, uint32_t(1)); }); }); add(t262991, Value((equal(get(e_109706, NM(104), SITE(171276)), TX(560)) ? ({ Value t262990 = ({ const Value t262988 = e_109706; ({ const Value t262989[] = {TX(646)}; invoke(t262988, NM(81), SITE(171274), t262989, uint32_t(1)); }); }); (num(t262990) * (equal(get(e_109706, NM(650), SITE(171275)), TX(2273)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t262993) * num(({ const Value t262992[] = {get(e_109706, NM(1250), SITE(171278)), Value(0.35), Value(0.6)}; call(G.up3_5341, undefined, t262992, uint32_t(3)); }))); }) * 2.0));
}
// function 160105
Value w18821(const Call& c) { (void)c;     Value e_109718 = c[0]; 
return Value((truthy(get(e_109718, NM(673), SITE(171320))) ? 0.35 : 0.0));
}
// function 160164
Value w18867(const Call& c) { Globals& G = *now_; (void)c;     Value e_109767 = c[0]; 
return ({ const Value t263205 = ({ const Value t263204[] = {Value(18.0), Value(22.5)}; call(G.run6_5360, undefined, t263204, uint32_t(2)); }); ({ const Value t263206[] = {e_109767}; call(t263205, undefined, t263206, uint32_t(1)); }); });
}
// function 160268
Value w18923(const Call& c) { (void)c;     Value e_109828 = c[0]; 
return Value((({ Value t263624 = ({ const Value t263620 = e_109828; ({ const Value t263621[] = {TX(2100)}; invoke(t263620, NM(81), SITE(171603), t263621, uint32_t(1)); }); }); (num(t263624) * num(({ const Value t263622 = e_109828; ({ const Value t263623[] = {Value((-1.0)), Value(5.0)}; invoke(t263622, NM(651), SITE(171604), t263623, uint32_t(2)); }); }))); }) * 1.6));
}
// spl 160460
Value w19030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_109962 = c[0]; Value x_109963 = c[1]; Value z_109964 = c[2]; Value t264423 = c[3]; if (t264423.undef()) t264423 = Value(0.0); Value h4_109965 = t264423; 
Value e_109966 = get(self, NM(549), SITE(172097)); double d_109967 = Jmax(5.0, Jhypot({(num(x_109963) - num(get(self, NM(1912), SITE(172098)))), num(z_109964), num(h4_109965)})); double low9_109968 = (less(h4_109965, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t264432 = ({ double t264430 = ({ double t264429 = (num(L5_109962) - (20.0 * std::log10(d_109967))); (t264429 - (low9_109968 * Jmin(9.0, (d_109967 * (truthy(({ const Value t264428 = ({ const Value t264424 = get(e_109966, NM(4085), SITE(172099)); ({ const Value t264425[] = {TX(2054)}; invoke(t264424, NM(84), SITE(172100), t264425, uint32_t(1)); }); }); truthy(t264428) ? t264428 : ({ const Value t264426 = get(e_109966, NM(4085), SITE(172101)); ({ const Value t264427[] = {TX(34)}; invoke(t264426, NM(84), SITE(172102), t264427, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t264430 - (truthy(get(e_109966, NM(4087), SITE(172103))) ? (Jmin(7.0, (1.5 + (d_109967 * 0.008))) * low9_109968) : 0.0)); }); (t264432 - (3.0 * num(({ const Value t264431[] = {Value(((num(get(e_109966, NM(578), SITE(172104))) - 4.0) / 8.0))}; call(G.lim4_5362, undefined, t264431, uint32_t(1)); })))); }));
}
// fadeOut 161280
Value w19125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_110358 = c[0]; Value s2_110359 = c[1]; 
if (truthy(get(b_110358, NM(870), SITE(173513)))) {
{ try {
Value a2_110360 = get(get(self, NM(2219), SITE(173514)), NM(4038), SITE(173515));
(void)({ const Value t265914 = get(get(b_110358, NM(870), SITE(173516)), NM(870), SITE(173517)); ({ const Value t265915[] = {Value(0.0), a2_110360, Value((num(s2_110359) / 3.0))}; invoke(t265914, NM(4040), SITE(173518), t265915, uint32_t(3)); }); });
(void)({ const Value t265916 = get(b_110358, NM(1061), SITE(173519)); ({ const Value t265917[] = {add(a2_110360, Value((num(s2_110359) * 1.6)))}; invoke(t265916, NM(1154), SITE(173520), t265917, uint32_t(1)); }); });
}
 catch (Thrown& t265913) { (void)t265913; 
} }
}
return undefined;
}
// gain2 162027
Value f19201(Value c2_110655) { 
Value g2_110689 = ({ const Value t267036 = c2_110655; invoke(t267036, NM(4056), SITE(174603), nullptr, uint32_t(0)); });
(void)({ const double t267037 = 0.0; set(get(g2_110689, NM(870), SITE(174604)), NM(114), Value(t267037), SITE(174605)); t267037; });
return g2_110689;
}
// function 162557
Value w19279(const Call& c) { (void)c;     Value q2_110939 = c[0]; 
return Value(less(element(q2_110939, 1.0), Value(0.0), 1));
}
// room 166723
Value w19688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112930 = c[0]; Value v_112931 = c[1]; Value q2_112932 = c[2]; Value T6_112933 = c[3]; Value h4_112934 = c[4]; 
Value C7_112935 = ({ Value t273276; t273276 = ({ const Value t273277 = get(get(self, NM(3860), SITE(180209)), NM(2539), SITE(180210)); if (t273277.none()) goto L273275; get(t273277, NM(1831), SITE(180211)); }); L273275: t273276; }); Value y_112936 = get(get(self, NM(150), SITE(180212)), NM(8), SITE(180213)); double half6_112937 = ({ double t273279 = ({ double t273278 = G.LANE_288; (t273278 * (num(get(q2_112932, NM(126), SITE(180214))) - 1.0)); }); (t273279 + G.HALF_290); }); bool shut3_112938 = less(get(q2_112932, NM(763), SITE(180215)), Value(0.02), 1); bool apart4_112939 = (!shut3_112938 && less(get(q2_112932, NM(1426), SITE(180216)), Value(1.0), 1));
Value r4_112940 = add(Value((-({ double t273281 = G.OURS_289; (t273281 - num(({ const Value t273280[] = {q2_112932}; call(G.nearOf_298, undefined, t273280, uint32_t(1)); }))); }))), h4_112934); double l_112941 = (({ Value t273283 = ({ const Value t273282[] = {q2_112932}; call(G.farOf_299, undefined, t273282, uint32_t(1)); }); (num(t273283) - G.OURS_289); }) - num(h4_112934));
if (shut3_112938) {
(void)(l_112941 = (half6_112937 - num(h4_112934)));
} else {
if (apart4_112939) {
{
if (less(y_112936, Value((half6_112937 + (num(get(q2_112932, NM(1426), SITE(180217))) / 2.0))), 0)) {
(void)(l_112941 = ((half6_112937 - num(h4_112934)) + 0.2));
} else {
(void)(r4_112940 = Value((num(add(add(Value(half6_112937), get(q2_112932, NM(1426), SITE(180218))), h4_112934)) - 0.2)));
}
}
}
}
if (truthy(({ const Value t273287 = ({ Value t273285; t273285 = ({ const Value t273286 = C7_112935; if (t273286.none()) goto L273284; get(t273286, NM(81), SITE(180219)); }); L273284: t273285; }); !truthy(t273287) ? t273287 : Value(!apart4_112939); }))) {
{
Value m3_112946 = get(({ const Value t273288 = C7_112935; ({ const Value t273289[] = {s2_112930}; invoke(t273288, NM(81), SITE(180220), t273289, uint32_t(1)); }); }), NM(673), SITE(180221));
if (truthy(m3_112946)) {
{
(void)(r4_112940 = add(Value((-num(element(m3_112946, 0.0)))), h4_112934));
(void)(l_112941 = ({ double t273290 = l_112941; Jmax(t273290, (num(element(m3_112946, 1.0)) - num(h4_112934))); }));
}
}
}
}
Value w_112942 = ({ const Value t273291 = T6_112933; ({ const Value t273292[] = {s2_112930, v_112931, q2_112932}; invoke(t273291, NM(1986), SITE(180222), t273292, uint32_t(3)); }); });
double wr_112943 = (2.4 * num(({ const Value t273293 = T6_112933; ({ const Value t273294[] = {s2_112930, v_112931}; invoke(t273293, NM(640), SITE(180223), t273294, uint32_t(2)); }); }))); Value wl_112944 = Value((shut3_112938 ? ((half6_112937 - num(h4_112934)) - 0.08) : ({ double t273297 = l_112941; Jmax(t273297, ((num(({ const Value t273295 = T6_112933; ({ const Value t273296[] = {s2_112930, v_112931, Value((-1.0))}; invoke(t273295, NM(3100), SITE(180224), t273296, uint32_t(3)); }); })) - 0.08) - num(h4_112934))); })));
Value ends4_112945 = listed({Value(false), Value(shut3_112938)});
if (((!shut3_112938 && !equal(({ const Value t273298 = get(T6_112933, NM(1516), SITE(180225)); ({ const Value t273299[] = {s2_112930, Value((4.0 * std::fabs(num(v_112931))))}; invoke(t273298, NM(763), SITE(180226), t273299, uint32_t(2)); }); }), null)) && ({ double t273300 = ((half6_112937 - num(h4_112934)) - 0.08); less(Value(t273300), wl_112944, 2); }))) {
{
(void)(wl_112944 = Value(((half6_112937 - num(h4_112934)) - 0.08)));
(void)({ const bool t273301 = true; put(ends4_112945, Value(1.0), Value(t273301)); t273301; });
}
}
if (truthy(w_112942)) {
{
double a2_112947 = (2.4 * num(element(w_112942, 0.0))); Value b_112948 = ({ const Value t273302[] = {q2_112932, element(w_112942, 1.0)}; call(G.oursAt_297, undefined, t273302, uint32_t(2)); });
if ((a2_112947 >= wr_112943)) {
{
(void)(wr_112943 = a2_112947);
(void)({ const bool t273303 = true; put(ends4_112945, Value(0.0), Value(t273303)); t273303; });
}
}
if (less(b_112948, wl_112944, 2)) {
{
(void)(wl_112944 = b_112948);
(void)({ const bool t273304 = true; put(ends4_112945, Value(1.0), Value(t273304)); t273304; });
}
}
}
}
{
Value b_112949 = ({ const Value t273305 = self; ({ const Value t273306[] = {s2_112930, Value(1.0), T6_112933}; invoke(t273305, NM(1151), SITE(180227), t273306, uint32_t(3)); }); }); Value c2_112950 = ({ const Value t273307 = self; ({ const Value t273308[] = {s2_112930, Value((-1.0)), T6_112933}; invoke(t273307, NM(1151), SITE(180228), t273308, uint32_t(3)); }); });
if (truthy(b_112949)) {
{
double a2_112951 = ({ Value t273309 = r4_112940; (num(t273309) - num(get(b_112949, NM(8), SITE(180229)))); });
if ((wr_112943 <= (a2_112951 + 0.6))) {
{
(void)(wr_112943 = Jmax(wr_112943, a2_112951));
(void)({ const bool t273310 = true; put(ends4_112945, Value(0.0), Value(t273310)); t273310; });
}
}
}
}
if (truthy(({ const Value t273312 = ({ const Value t273311 = c2_112950; !truthy(t273311) ? t273311 : Value(!shut3_112938); }); !truthy(t273312) ? t273312 : Value(!apart4_112939); }))) {
{
Value a2_112952 = ({ double t273315 = (({ Value t273314 = ({ const Value t273313[] = {q2_112932}; call(G.farOf_299, undefined, t273313, uint32_t(1)); }); (num(t273314) - G.OURS_289); }) - num(h4_112934)); add(Value(t273315), get(c2_112950, NM(8), SITE(180230))); });
if (({ Value t273316 = wl_112944; less(t273316, Value((num(a2_112952) - 0.6)), 3); })) {
{
(void)(wl_112944 = Value(Jmin(num(wl_112944), num(a2_112952))));
(void)({ const bool t273317 = true; put(ends4_112945, Value(1.0), Value(t273317)); t273317; });
}
}
}
}
}
(void)(wr_112943 = ({ double t273318 = wr_112943; Jmin(Jmin(t273318, 0.0), num(add(r4_112940, Value(0.3)))); }));
return made(SHAPE(2716), {listed({r4_112940, Value(l_112941)}), listed({Value(wr_112943), wl_112944}), ends4_112945});
}
// horn 167710
Value w19778(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_113263 = c[0]; 
if (truthy(({ const Value t274724 = ({ const Value t274723 = on14_113263; !truthy(t274723) ? t274723 : Value(!truthy(get(self, NM(2642), SITE(181696)))); }); !truthy(t274724) ? t274724 : get(self, NM(500), SITE(181697)); }))) {
(void)({ Value t274725 = get(self, NM(500), SITE(181698)); f2273(t274725, (truthy(get(self, NM(65), SITE(181699))) ? 1.0 : 0.0)); });
}
(void)({ const bool t274726 = !!truthy(on14_113263); set(self, NM(2642), Value(t274726), SITE(181700)); t274726; });
return undefined;
}
// function 168396
Value w19839(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  Box* X0_113656 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_113654 = num(c.fn->held_()[1]); const Value on14_113655 = c.fn->held_()[2]; const Value W9_113652 = c.fn->held_()[3]; Box* done2_113657 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* wedge2_113550 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value inside13_113544 = c.fn->held_()[6]; const Value y2_113648 = c.fn->held_()[7]; const Value soft9_113540 = c.fn->held_()[8]; const Value x_113515 = c.fn->held_()[9]; const double e_113542 = num(c.fn->held_()[10]); Box* pour_113557 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* fuel2_113558 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* level2_113560 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const double free4_113653 = num(c.fn->held_()[14]);  const Value t276464 = listOf(c[0]); Value s2_113668 = element(t276464, 0.0); Value bright3_113669 = element(t276464, 2.0); Value sign4_113670 = element(t276464, 3.0); Value k_113671 = c[1]; 
Value X_113672 = X0_113656->v;
if (truthy(({ const Value t276471 = ({ const Value t276468 = ({ const bool t276465 = (less(k_113671, Value(0.0), 1) && less(k_113671, Value(n3_113654), 0)); !t276465 ? Value(t276465) : s2_113668; }); !truthy(t276468) ? t276468 : ({ const Value t276466[] = {listed({X_113672, ({ Value t276467 = X_113672; add(t276467, element(W9_113652, k_113671)); })})}; call(on14_113655, undefined, t276466, uint32_t(1)); }); }); !truthy(t276471) ? t276471 : Value(!truthy(({ const Value t276469[] = {listed({done2_113657->v, ({ Value t276470 = done2_113657->v; add(t276470, element(W9_113652, k_113671)); })})}; call(on14_113655, undefined, t276469, uint32_t(1)); }))); }))) {
(void)(X_113672 = done2_113657->v);
}
if (truthy(s2_113668)) {
(void)(done2_113657->v = add(({ Value t276472 = X_113672; add(t276472, element(W9_113652, k_113671)); }), Value(12.0)));
}
if (truthy(({ const Value t276477 = ({ const bool t276473 = equal(sign4_113670, wedge2_113550->v); !t276473 ? Value(t276473) : inside13_113544; }); !truthy(t276477) ? t276477 : ({ const Value t276474 = get(self, NM(1600), SITE(183898)); ({ const Value t276475[] = {X_113672, Value((num(y2_113648) - 10.0)), ({ Value t276476 = X_113672; add(t276476, element(W9_113652, k_113671)); }), add(y2_113648, Value(1.0))}; invoke(t276474, NM(176), SITE(183899), t276475, uint32_t(4)); }); }); }))) {
(void)(s2_113668 = TX(2));
}
(void)({ const Value t276478 = (equal(Value(kindOf(bright3_113669)), TX(523)) ? bright3_113669 : (truthy(bright3_113669) ? get(G.C_30, NM(39), SITE(183900)) : soft9_113540)); set(x_113515, NM(27), t276478, SITE(183901)); t276478; });
if (equal(k_113671, Value(n3_113654))) {
{
(void)({ const Value t276479 = TX(9); set(x_113515, NM(31), t276479, SITE(183902)); t276479; });
(void)({ const Value t276480[] = {x_113515, s2_113668, Value(e_113542), y2_113648}; call(G.ink_55, undefined, t276480, uint32_t(4)); });
(void)({ const Value t276481 = TX(13); set(x_113515, NM(31), t276481, SITE(183903)); t276481; });
}
} else {
{
if (truthy(({ const Value t276482 = sign4_113670; !truthy(t276482) ? t276482 : s2_113668; }))) {
(void)({ const Value t276483[] = {X_113672, y2_113648}; call(sign4_113670, undefined, t276483, uint32_t(2)); });
}
if (truthy(({ const Value t276484 = pour_113557->v; !truthy(t276484) ? t276484 : Value(equal(s2_113668, fuel2_113558->v)); }))) {
{
(void)({ const Value t276485[] = {X_113672, y2_113648}; call(level2_113560->v, undefined, t276485, uint32_t(2)); });
(void)({ const Value t276486 = TX(12); set(x_113515, NM(27), t276486, SITE(183904)); t276486; });
}
}
(void)({ const Value t276487[] = {x_113515, s2_113668, ({ Value t276488 = X_113672; add(t276488, Value((truthy(sign4_113670) ? 16.0 : 0.0))); }), y2_113648}; call(G.ink_55, undefined, t276487, uint32_t(4)); });
}
}
(void)(X0_113656->v = ({ Value t276489 = X0_113656->v; add(t276489, add(element(W9_113652, k_113671), Value((free4_113653 / n3_113654)))); }));
return undefined;
}
// level2 168438
Value w19844(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_113515 = c.fn->held_()[0]; const Value FUEL0_113559 = c.fn->held_()[1]; const Value t_113514 = c.fn->held_()[2];  Value X_113683 = c[0]; Value Y_113684 = c[1]; 
Value W9_113685 = get(({ const Value t276504 = x_113515; ({ const Value t276505[] = {FUEL0_113559}; invoke(t276504, NM(28), SITE(183916), t276505, uint32_t(1)); }); }), NM(29), SITE(183917));
(void)({ const Value t276506 = TX(14763); set(x_113515, NM(27), t276506, SITE(183918)); t276506; });
(void)({ const Value t276507 = x_113515; ({ const Value t276508[] = {X_113683, add(Y_113684, Value(4.0)), W9_113685, Value(2.5)}; invoke(t276507, NM(46), SITE(183919), t276508, uint32_t(4)); }); });
(void)({ const Value t276509 = TX(12); set(x_113515, NM(27), t276509, SITE(183920)); t276509; });
(void)({ const Value t276510 = x_113515; ({ const Value t276511[] = {X_113683, add(Y_113684, Value(4.0)), Value((num(W9_113685) * num(({ const Value t276512[] = {Value(({ Value t276514 = get(t_113514, NM(2595), SITE(183921)); (num(t276514) / num(({ const Value t276513 = get(self, NM(775), SITE(183922)); truthy(t276513) ? t276513 : get(t_113514, NM(2595), SITE(183923)); }))); }))}; call(G.clamp36_5575, undefined, t276512, uint32_t(1)); })))), Value(2.5)}; invoke(t276510, NM(46), SITE(183924), t276511, uint32_t(4)); }); });
return undefined;
}
// function 169100
Value w19915(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_113977 = c.fn->held_()[0];   
return ({ const Value t277059 = self; ({ const Value t277060[] = {(equal(get(get(b_113977, NM(105), SITE(184337)), NM(117), SITE(184338)), TX(2)) ? null : Value(num(get(get(b_113977, NM(105), SITE(184335)), NM(117), SITE(184336)))))}; invoke(t277059, NM(1049), SITE(184339), t277060, uint32_t(1)); }); });
}
// up6 169124
Value w19918(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_113961 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_113985 = c[0]; 
if ((!truthy(f3_113961->v) || ({ Value t277087 = get(e_113985, NM(2574), SITE(184376)); !equal(t277087, get(f3_113961->v, NM(80), SITE(184377))); }))) {
return undefined;
}
Value q2_113986 = f3_113961->v; Value a2_113987 = get(self, NM(1572), SITE(184378));
(void)(f3_113961->v = null);
(void)({ const Value t277088 = ({ 0.0; undefined; }); set(self, NM(1572), t277088, SITE(184379)); t277088; });
if (!truthy(get(q2_113986, NM(220), SITE(184380)))) {
return undefined;
}
double d_113988 = (num(a2_113987) - num(get(q2_113986, NM(81), SITE(184381)))); double fast_113989 = ((((std::fabs(num(get(q2_113986, NM(296), SITE(184382)))) > 0.35) && (({ Value t277090 = ({ const Value t277089 = global(NM(218), SITE(184383)); invoke(t277089, NM(219), SITE(184384), nullptr, uint32_t(0)); }); (num(t277090) - num(get(q2_113986, NM(174), SITE(184385)))); }) < 120.0)) && !(Jsign(num(get(q2_113986, NM(296), SITE(184386)))) == Jsign(d_113988))) ? Jsign(d_113988) : 0.0);
(void)({ const Value t277091 = a2_113987; set(self, NM(81), t277091, SITE(184387)); t277091; });
(void)({ const Value t277092 = self; ({ const Value t277093[] = {Value(({ double t277095 = Jround(num(get(q2_113986, NM(81), SITE(184388)))); (t277095 + ({ const double t277094 = fast_113989; truthy(t277094) ? t277094 : ((std::fabs(d_113988) > 0.4) ? Jsign(d_113988) : 0.0); })); }))}; invoke(t277092, NM(1131), SITE(184389), t277093, uint32_t(1)); }); });
(void)({ const Value t277096[] = {Value(function(w19919, "", 0, {self}, 2)), Value(60.0)}; call(global(NM(223), SITE(184390)), undefined, t277096, uint32_t(2)); });
return undefined;
}
// fill 169289
Value w19942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_114031 = c[0]; Value j_114032 = c[1]; 
Value w_114033 = get(f3_114031, NM(3855), SITE(184559)); Value h4_114034 = get(f3_114031, NM(3897), SITE(184560)); Value c2_114035 = ({ const Value t277255 = f3_114031; ({ const Value t277256[] = {TX(19)}; invoke(t277255, NM(2585), SITE(184561), t277256, uint32_t(1)); }); });
if ((!truthy(w_114033) || !truthy(h4_114034))) {
return undefined;
}
double k_114036 = ({ double t277257 = (num(w_114033) / num(get(j_114032, NM(4), SITE(184562)))); Jmax(t277257, (num(h4_114034) / num(get(j_114032, NM(140), SITE(184563))))); }); double W9_114037 = (num(get(j_114032, NM(4), SITE(184564))) * k_114036); double H7_114038 = (num(get(j_114032, NM(140), SITE(184565))) * k_114036);
(void)({ Value t277261 = get(c2_114035, NM(22), SITE(184567)); ({ const Value t277260 = add(({ const Value t277258 = Value(W9_114037); ({ const Value t277259[] = {Value(1.0)}; invoke(t277258, NM(437), SITE(184566), t277259, uint32_t(1)); }); }), TX(8)); set(t277261, NM(29), t277260, SITE(184568)); t277260; }); });
(void)({ Value t277265 = get(c2_114035, NM(22), SITE(184570)); ({ const Value t277264 = add(({ const Value t277262 = Value(H7_114038); ({ const Value t277263[] = {Value(1.0)}; invoke(t277262, NM(437), SITE(184569), t277263, uint32_t(1)); }); }), TX(8)); set(t277265, NM(42), t277264, SITE(184571)); t277264; }); });
(void)({ Value t277269 = get(c2_114035, NM(22), SITE(184573)); ({ const Value t277268 = add(({ const Value t277266 = Value(((num(w_114033) - W9_114037) / 2.0)); ({ const Value t277267[] = {Value(1.0)}; invoke(t277266, NM(437), SITE(184572), t277267, uint32_t(1)); }); }), TX(8)); set(t277269, NM(12), t277268, SITE(184574)); t277268; }); });
(void)({ Value t277273 = get(c2_114035, NM(22), SITE(184576)); ({ const Value t277272 = add(({ const Value t277270 = Value(((num(h4_114034) - H7_114038) / 2.0)); ({ const Value t277271[] = {Value(1.0)}; invoke(t277270, NM(437), SITE(184575), t277271, uint32_t(1)); }); }), TX(8)); set(t277273, NM(13), t277272, SITE(184577)); t277272; }); });
(void)({ Value t277275 = get(f3_114031, NM(105), SITE(184578)); ({ const Value t277274 = add(add(w_114033, TX(2686)), h4_114034); set(t277275, NM(81), t277274, SITE(184579)); t277274; }); });
return undefined;
}
// layout 169655
Value w19969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_114214 = ({ const Value t277673 = get(self, NM(80), SITE(184913)); truthy(t277673) ? t277673 : TX(2); });
return ({ const Value t277679 = ({ Value t277674 = G.NAMES11_5603; element(t277674, get(self, NM(659), SITE(184914))); }); truthy(t277679) ? t277679 : (truthy(({ const Value t277677 = regex(TX(14895), "i"); ({ const Value t277678[] = {id_114214}; invoke(t277677, NM(72), SITE(184919), t277678, uint32_t(1)); }); })) ? get(G.NAMES11_5603, NM(4290), SITE(184915)) : (truthy(({ const Value t277675 = regex(TX(14894), "i"); ({ const Value t277676[] = {id_114214}; invoke(t277675, NM(72), SITE(184918), t277676, uint32_t(1)); }); })) ? get(G.NAMES11_5603, NM(4291), SITE(184916)) : get(G.NAMES11_5603, NM(4290), SITE(184917)))); });
}
// function 170051
Value w20015(const Call& c) { (void)c;      
return undefined;
}
// behind 170375
Value w20029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114454 = c[0]; Value H7_114455 = c[1]; 
{ double j_114456 = 0.0;
for (; ({ double t278546 = j_114456; less(Value(t278546), get(H7_114455, NM(126), SITE(185677)), 0); }); (j_114456 = (j_114456 + 1.0))) {
{
Value q2_114457 = ({ Value t278547 = get(H7_114455, NM(292), SITE(185678)); element(t278547, j_114456); }); double g_114458 = ({ double t278550 = ({ Value t278548 = get(o_114454, NM(103), SITE(185679)); (num(t278548) - num(get(q2_114457, NM(103), SITE(185680)))); }); (t278550 - (num(({ Value t278549 = get(q2_114457, NM(85), SITE(185681)); add(t278549, get(o_114454, NM(85), SITE(185682))); })) / 2.0)); });
if ((((!equal(q2_114457, o_114454) && (g_114458 > (-1.0))) && (g_114458 < (2.0 + (1.5 * Jmax(0.0, num(get(q2_114457, NM(296), SITE(185683)))))))) && ({ double t278553 = std::fabs(({ Value t278551 = get(q2_114457, NM(8), SITE(185684)); (num(t278551) - num(get(o_114454, NM(8), SITE(185685)))); })); (t278553 < ((num(({ Value t278552 = get(q2_114457, NM(4), SITE(185686)); add(t278552, get(o_114454, NM(4), SITE(185687))); })) / 2.0) + 0.2)); }))) {
return Value(false);
}
}
} }
return Value(true);
}
// function 170785
Value w20062(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_114598 = c[0]; Value b_114599 = c[1]; Value u_114600 = c[2]; Value side8_114601 = c[3]; Value fresh5_114602 = c[4]; 
return ({ const Value t279035 = self; ({ const Value t279036[] = {a2_114598, b_114599, u_114600, side8_114601, fresh5_114602}; invoke(t279035, NM(2225), SITE(186278), t279036, uint32_t(5)); }); });
}
// then 171902
Value w20149(const Call& c) { (void)c;     Value x_114798 = c[0]; Value k_114799 = c[1]; 
return (equal(k_114799, TX(566)) ? listed({listed({TX(248), TX(4255)}), listed({TX(248), TX(273)}), listed({TX(2), TX(15101)}), listed({TX(3492), TX(15102), TX(15103)}), listed({TX(2), TX(15104)}), listed({TX(3492), TX(15105), TX(6778)})}) : listed({listed({TX(248), TX(15106)}), listed({TX(3492), TX(15107), TX(6778)}), listed({TX(2), TX(15108)}), listed({TX(3492), TX(15109), TX(6778)})}));
}
// ask 171928
Value w20156(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14011), TX(15129), TX(15130)}), listed({TX(13071), TX(15131), TX(15132)})})});
}
// then 171980
Value w20172(const Call& c) { (void)c;     Value x_114820 = c[0]; Value k_114821 = c[1]; 
return (equal(k_114821, TX(272)) ? listed({listed({TX(2), TX(15198)})}) : listed({listed({TX(2), TX(15199)})}));
}
// tease 172016
Value w20183(const Call& c) { Globals& G = *now_; (void)c;     Value x_114830 = c[0]; 
return glue({TX(15244), (truthy(({ const Value t279566[] = {x_114830}; call(G.signed_5686, undefined, t279566, uint32_t(1)); })) ? TX(15245) : TX(2))});
}
// none 172168
Value w20234(const Call& c) { (void)c;      
return TX(15428);
}
// ask 172288
Value w20269(const Call& c) { (void)c;     Value x_114907 = c[0]; 
return (truthy(get(get(x_114907, NM(116), SITE(187054)), NM(1899), SITE(187055))) ? listed({TX(15583), listed({listed({TX(265), TX(15584), TX(15585)}), listed({TX(3142), TX(15586), TX(15587)})})}) : null);
}
// none 172344
Value w20282(const Call& c) { (void)c;     Value x_114923 = c[0]; Value D11_114924 = c[1]; 
(void)({ const Value t279637 = TX(3237); set(get(get(x_114923, NM(103), SITE(187085)), NM(2211), SITE(187086)), NM(101), t279637, SITE(187087)); t279637; });
(void)({ const double t279638 = 1.0; set(get(x_114923, NM(116), SITE(187088)), NM(2229), Value(t279638), SITE(187089)); t279638; });
(void)({ const Value t279639 = D11_114924; ({ const Value t279640[] = {get(x_114923, NM(103), SITE(187090))}; invoke(t279639, NM(2743), SITE(187091), t279640, uint32_t(1)); }); });
return TX(15638);
}
// tease 172356
Value w20284(const Call& c) { (void)c;      
return TX(15639);
}
// none 172413
Value w20298(const Call& c) { (void)c;     Value x_114943 = c[0]; 
(void)({ const Value t279658 = TX(3239); set(get(get(x_114943, NM(103), SITE(187118)), NM(2211), SITE(187119)), NM(101), t279658, SITE(187120)); t279658; });
return TX(15691);
}
// shownPace 173950
Value w20558(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115340 = c[0]; Value i_115341 = c[1]; Value dist_115342 = c[2]; 
Value t_115343 = element(get(s2_115340, NM(610), SITE(187663)), i_115341);
return (truthy(t_115343) ? Value(({ double t280274 = (num(t_115343) * num(element(get(element(G.T5_5744, i_115341), NM(2022), SITE(187664)), dist_115342))); (t280274 / num(element(get(element(G.T5_5744, i_115341), NM(2022), SITE(187665)), 2.0))); })) : null);
}
// title 174056
Value w20588(const Call& c) { (void)c;     Value r4_115378 = c[0]; 
return glue({get(r4_115378, NM(126), SITE(187704)), TX(15964)});
}
// function 174224
Value w20666(const Call& c) { Globals& G = *now_; (void)c;     Value x_115446 = c[0]; 
return Value(equal(get(({ Value t280464 = G.FAULTS_5761; element(t280464, get(x_115446, NM(116), SITE(187818))); }), NM(1870), SITE(187819)), TX(2385)));
}
// sit 174648
Value w20720(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115624 = c[0]; Value yes_115625 = c[1]; 
(void)({ const Value t281162[] = {s2_115624}; call(G.free2_5916, undefined, t281162, uint32_t(1)); });
Value q2_115626 = get(s2_115624, NM(244), SITE(188300));
(void)({ const Value t281163[] = {q2_115626, TX(3295)}; call(G.need2_5915, undefined, t281163, uint32_t(2)); });
(void)(yes_115625 = Value(num(yes_115625)));
if (equal(({ Value t281165; t281165 = ({ const Value t281167 = ({ Value t281166 = G.SITS4_5908; element(t281166, get(q2_115626, NM(152), SITE(188301))); }); if (t281167.none()) goto L281164; get(t281167, NM(695), SITE(188302)); }); L281164: t281165; }), Value(2.0))) {
{
(void)({ const Value t281168[] = {({ const bool t281172 = !truthy(yes_115625); t281172 ? Value(t281172) : ({ const Value t281170 = ({ Value t281169 = G.SITS4_5908; element(t281169, get(q2_115626, NM(152), SITE(188303))); }); ({ const Value t281171[] = {s2_115624}; invoke(t281170, NM(1332), SITE(188304), t281171, uint32_t(1)); }); }); }), (equal(get(q2_115626, NM(152), SITE(188305)), TX(3044)) ? TX(16116) : TX(16117))}; call(G.need2_5915, undefined, t281168, uint32_t(2)); });
(void)({ const Value t281173 = null; set(s2_115624, NM(244), t281173, SITE(188306)); t281173; });
(void)({ const Value t281174 = G.W8_5994; ({ const Value t281175[] = {s2_115624, q2_115626, yes_115625}; invoke(t281174, NM(2136), SITE(188307), t281175, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t281176[] = {({ const Value t281183 = ({ const bool t281179 = !truthy(yes_115625); t281179 ? Value(t281179) : ({ const Value t281177 = listed({TX(1071), TX(16118), TX(16119)}); ({ const Value t281178[] = {get(q2_115626, NM(152), SITE(188308))}; invoke(t281177, NM(443), SITE(188309), t281178, uint32_t(1)); }); }); }); truthy(t281183) ? t281183 : ({ const Value t281181 = ({ Value t281180 = G.SITS4_5908; element(t281180, get(q2_115626, NM(152), SITE(188310))); }); ({ const Value t281182[] = {s2_115624}; invoke(t281181, NM(1332), SITE(188311), t281182, uint32_t(1)); }); }); }), TX(16120)}; call(G.need2_5915, undefined, t281176, uint32_t(2)); });
(void)({ const Value t281184 = null; set(s2_115624, NM(244), t281184, SITE(188312)); t281184; });
Value r4_115627 = ({ const Value t281186 = get(q2_115626, NM(80), SITE(188313)); !truthy(t281186) ? t281186 : ({ Value t281185 = G.RIVALS_5792; element(t281185, get(q2_115626, NM(80), SITE(188314))); }); }); Value m3_115628 = ({ const Value t281188 = get(q2_115626, NM(80), SITE(188315)); !truthy(t281188) ? t281188 : ({ Value t281187 = get(s2_115624, NM(2180), SITE(188316)); element(t281187, get(q2_115626, NM(80), SITE(188317))); }); });
if (equal(get(q2_115626, NM(152), SITE(188318)), TX(16121))) {
{
if (truthy(yes_115625)) {
{
Value c2_115629 = ({ const Value t281191 = ({ const Value t281189 = get(s2_115624, NM(1512), SITE(188319)); ({ const Value t281190[] = {Value(function(w20721, "", 1, {}, 2))}; invoke(t281189, NM(208), SITE(188320), t281190, uint32_t(1)); }); }); truthy(t281191) ? t281191 : element(get(s2_115624, NM(1512), SITE(188321)), 0.0); });
if (truthy(c2_115629)) {
(void)({ Value t281193 = get(c2_115629, NM(1845), SITE(188324)); ({ const double t281192 = Jmax(5.0, (num(get(get(c2_115629, NM(1845), SITE(188322)), NM(12), SITE(188323))) - 10.0)); set(t281193, NM(12), Value(t281192), SITE(188325)); t281192; }); });
}
(void)({ const bool t281194 = true; set(m3_115628, NM(2299), Value(t281194), SITE(188326)); t281194; });
(void)({ const Value t281195[] = {s2_115624, glue({TX(16122), get(r4_115627, NM(126), SITE(188327)), TX(16123), ({ const Value t281196[] = {({ const Value t281197[] = {r4_115627}; call(G.he_5800, undefined, t281197, uint32_t(1)); })}; call(G.cap3_5802, undefined, t281196, uint32_t(1)); }), TX(16124)})}; call(G.note_5805, undefined, t281195, uint32_t(2)); });
}
} else {
{
({ const Value t281198 = m3_115628; const Value t281200 = get(t281198, NM(2296), SITE(188328)); const double t281201 = (num(t281200) + 1.0); set(t281198, NM(2296), Value(t281201), SITE(188329)); t281201; });
(void)({ const Value t281202[] = {s2_115624, glue({get(r4_115627, NM(126), SITE(188330)), TX(16125)})}; call(G.note_5805, undefined, t281202, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t281203 = equal(get(q2_115626, NM(152), SITE(188331)), TX(1071)); !t281203 ? Value(t281203) : yes_115625; }))) {
{
(void)({ const Value t281204[] = {s2_115624, Value(2.0)}; call(G.known3_5809, undefined, t281204, uint32_t(2)); });
Value c2_115631 = element(get(s2_115624, NM(1512), SITE(188332)), 0.0);
if (truthy(({ const Value t281205 = c2_115631; !truthy(t281205) ? t281205 : lengthOf(get(c2_115631, NM(2103), SITE(188333)), SITE(188334)); }))) {
(void)({ Value t281215 = get(s2_115624, NM(610), SITE(188342)); Value t281216 = get(c2_115631, NM(495), SITE(188343)); ({ const Value t281214 = ({ const Value t281206 = global(NM(14), SITE(188335)); ({ Arr* t281207 = array(3); t281207->push(({ const Value t281209 = ({ Value t281208 = get(s2_115624, NM(610), SITE(188336)); element(t281208, get(c2_115631, NM(495), SITE(188337))); }); !t281209.none() ? t281209 : Value(99.0); })); spread(t281207, ({ const Value t281212 = ({ const Value t281210 = get(c2_115631, NM(2103), SITE(188338)); ({ const Value t281211[] = {Value(function(w20722, "", 1, {}, 2))}; invoke(t281210, NM(70), SITE(188339), t281211, uint32_t(1)); }); }); ({ const Value t281213[] = {Value(function(w20723, "", 1, {}, 2))}; invoke(t281212, NM(16), SITE(188340), t281213, uint32_t(1)); }); })); t281207->push(Value(99.0)); const Value t281207r = invoke(t281206, NM(134), SITE(188341), t281207->a, uint32_t(t281207->n)); keep(t281207); t281207r; }); }); put(t281215, t281216, t281214); t281214; }); });
}
(void)({ const Value t281217[] = {s2_115624, ({ const Value t281218[] = {s2_115624, TX(16126), ({ Arr* t281219 = array(3); t281219->push(TX(16127)); t281219->push(TX(16128)); spread(t281219, (truthy(({ Value t281221; t281221 = lengthOf(({ const Value t281222 = c2_115631; if (t281222.none()) goto L281220; get(t281222, NM(2103), SITE(188344)); }), SITE(188345)); L281220: t281221; })) ? listed({TX(16129)}) : Value(array()))); Value{t281219}; })}; call(G.say3_5737, undefined, t281218, uint32_t(3)); })}; call(G.note_5805, undefined, t281217, uint32_t(2)); });
}
}
if (truthy(({ const bool t281223 = equal(get(q2_115626, NM(152), SITE(188346)), TX(16118)); !t281223 ? Value(t281223) : yes_115625; }))) {
{
(void)({ const Value t281224[] = {Value(!truthy(get(s2_115624, NM(2284), SITE(188347)))), TX(3617)}; call(G.need2_5915, undefined, t281224, uint32_t(2)); });
(void)({ const bool t281225 = true; set(s2_115624, NM(2284), Value(t281225), SITE(188348)); t281225; });
(void)f5772(s2_115624, Value(180.0), TX(3915));
(void)({ const Value t281226[] = {s2_115624, Value(3.0)}; call(G.known3_5809, undefined, t281226, uint32_t(2)); });
if ((Jmod(num(get(s2_115624, NM(2135), SITE(188349))), 2.0) == 0.0)) {
for (Walk t281227(({ const Value t281228 = global(NM(50), SITE(188350)); ({ const Value t281229[] = {G.CLASSES_5775}; invoke(t281228, NM(112), SITE(188351), t281229, uint32_t(1)); }); })); t281227.next();) { Value c2_115634 = t281227.now();
(void)f5791(s2_115624, c2_115634);
}
}
(void)({ const Value t281230[] = {s2_115624, TX(16130)}; call(G.note_5805, undefined, t281230, uint32_t(2)); });
}
}
if (equal(get(q2_115626, NM(152), SITE(188352)), TX(16119))) {
{
if (truthy(yes_115625)) {
{
(void)f5772(s2_115624, Value(250.0), TX(3050));
(void)({ Value t281233 = get(s2_115624, NM(2157), SITE(188353)); ({ const Value t281232 = ({ const Value t281231[] = {s2_115624}; call(G.stamp2_5842, undefined, t281231, uint32_t(1)); }); set(t281233, NM(2356), t281232, SITE(188354)); t281232; }); });
if (truthy(({ const Value t281234[] = {s2_115624, Value(0.25)}; call(G.hit_5735, undefined, t281234, uint32_t(2)); }))) {
{
(void)({ const Value t281235[] = {s2_115624, Value((-15.0))}; call(G.known3_5809, undefined, t281235, uint32_t(2)); });
(void)({ const Value t281237 = add(({ const Value t281236[] = {s2_115624}; call(G.stamp2_5842, undefined, t281236, uint32_t(1)); }), Value(8.0)); set(s2_115624, NM(2291), t281237, SITE(188355)); t281237; });
(void)({ const Value t281238[] = {s2_115624, TX(16131), TX(3030)}; call(G.note_5805, undefined, t281238, uint32_t(3)); });
}
} else {
(void)({ const Value t281239[] = {s2_115624, TX(16132)}; call(G.note_5805, undefined, t281239, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t281240 = Jmax(0.0, (num(get(m3_115628, NM(2296), SITE(188356))) - 1.0)); set(m3_115628, NM(2296), Value(t281240), SITE(188357)); t281240; });
(void)({ const Value t281241[] = {s2_115624, Value(1.0)}; call(G.known3_5809, undefined, t281241, uint32_t(2)); });
(void)({ const Value t281242[] = {s2_115624, TX(16133)}; call(G.note_5805, undefined, t281242, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t281243 = equal(get(q2_115626, NM(152), SITE(188358)), TX(3343)); !t281243 ? Value(t281243) : yes_115625; }))) {
{
Value c2_115635 = ({ const Value t281244 = get(s2_115624, NM(1512), SITE(188359)); ({ const Value t281245[] = {Value(function(w20724, "", 1, {s2_115624}, 2))}; invoke(t281244, NM(208), SITE(188360), t281245, uint32_t(1)); }); }); Value v_115636 = ({ const Value t281246[] = {Value(f5776(c2_115635))}; call(G.round52_5729, undefined, t281246, uint32_t(1)); });
(void)f5772(s2_115624, v_115636, TX(3572));
(void)({ const Value t281249 = ({ const Value t281247 = get(s2_115624, NM(1512), SITE(188361)); ({ const Value t281248[] = {Value(function(w20725, "", 1, {c2_115635}, 2))}; invoke(t281247, NM(70), SITE(188362), t281248, uint32_t(1)); }); }); set(s2_115624, NM(1512), t281249, SITE(188363)); t281249; });
(void)({ const Value t281252 = ({ const Value t281250 = get(s2_115624, NM(2165), SITE(188364)); ({ const Value t281251[] = {Value(function(w20726, "", 1, {c2_115635}, 2))}; invoke(t281250, NM(70), SITE(188365), t281251, uint32_t(1)); }); }); set(s2_115624, NM(2165), t281252, SITE(188366)); t281252; });
(void)({ const Value t281253[] = {s2_115624, glue({TX(3212), ({ const Value t281254[] = {get(c2_115635, NM(495), SITE(188367))}; call(G.the_5749, undefined, t281254, uint32_t(1)); }), TX(16134), ({ const Value t281255[] = {v_115636}; call(G.money_5728, undefined, t281255, uint32_t(1)); }), TX(16135), ({ const Value t281256[] = {get(c2_115635, NM(495), SITE(188368)), TX(1779), TX(1562)}; call(G.by2_5756, undefined, t281256, uint32_t(3)); }), TX(16136)})}; call(G.note_5805, undefined, t281253, uint32_t(2)); });
}
}
if (truthy(({ const bool t281257 = equal(get(q2_115626, NM(152), SITE(188369)), TX(178)); !t281257 ? Value(t281257) : yes_115625; }))) {
{
(void)({ const Value t281258[] = {s2_115624, Value(120.0)}; call(G.cash_5918, undefined, t281258, uint32_t(2)); });
(void)f5772(s2_115624, Value((-120.0)), TX(3050));
Value c2_115640 = element(get(s2_115624, NM(1512), SITE(188370)), 0.0);
if (truthy(({ const Value t281259[] = {s2_115624, Value(0.55)}; call(G.hit_5735, undefined, t281259, uint32_t(2)); }))) {
{
Value kind3_115641 = ({ const Value t281260[] = {s2_115624, ({ const Value t281261[] = {get(c2_115640, NM(495), SITE(188371))}; call(G.kindsFor_5760, undefined, t281261, uint32_t(1)); })}; call(G.pick4_5733, undefined, t281260, uint32_t(2)); });
(void)({ const Value t281266 = ({ const Value t281264 = ({ Arr* t281262 = array(2); spread(t281262, get(c2_115640, NM(1085), SITE(188372))); t281262->push(made(SHAPE(912), {kind3_115641, Value(Jround(num(({ const Value t281263[] = {s2_115624, Value(45.0), Value(90.0)}; call(G.between5_5734, undefined, t281263, uint32_t(3)); }))))})); Value{t281262}; }); ({ const Value t281265[] = {Value((-2.0))}; invoke(t281264, NM(74), SITE(188373), t281265, uint32_t(1)); }); }); set(c2_115640, NM(1085), t281266, SITE(188374)); t281266; });
(void)({ const Value t281267[] = {s2_115624, glue({TX(16137), ({ const Value t281268 = get(element(G.TYRES2_5758, kind3_115641), NM(91), SITE(188375)); invoke(t281268, NM(2207), SITE(188376), nullptr, uint32_t(0)); }), TX(16138)}), TX(3061)}; call(G.note_5805, undefined, t281267, uint32_t(3)); });
}
} else {
(void)({ const Value t281269[] = {s2_115624, TX(16139)}; call(G.note_5805, undefined, t281269, uint32_t(2)); });
}
}
}
if (equal(get(q2_115626, NM(152), SITE(188377)), TX(1399))) {
{
if (truthy(({ const Value t281270 = yes_115625; !truthy(t281270) ? t281270 : get(s2_115624, NM(2187), SITE(188378)); }))) {
{
(void)({ const Value t281271[] = {s2_115624}; call(G.evening_5917, undefined, t281271, uint32_t(1)); });
(void)({ const Value t281273 = ({ const Value t281272[] = {add(get(s2_115624, NM(260), SITE(188379)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp41_5724, undefined, t281272, uint32_t(3)); }); set(s2_115624, NM(260), t281273, SITE(188380)); t281273; });
(void)({ const bool t281274 = true; set(m3_115628, NM(2299), Value(t281274), SITE(188381)); t281274; });
(void)({ const Value t281275[] = {s2_115624, TX(16140)}; call(G.note_5805, undefined, t281275, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t281276 = equal(get(q2_115626, NM(152), SITE(188382)), TX(4924)); !t281276 ? Value(t281276) : yes_115625; }))) {
{
Value c2_115642 = ({ const Value t281279 = ({ const Value t281277 = get(s2_115624, NM(1512), SITE(188383)); ({ const Value t281278[] = {Value(function(w20727, "", 1, {s2_115624}, 2))}; invoke(t281277, NM(208), SITE(188384), t281278, uint32_t(1)); }); }); truthy(t281279) ? t281279 : element(get(s2_115624, NM(1512), SITE(188385)), 0.0); });
(void)f5772(s2_115624, Value(400.0), TX(3050));
(void)({ Value t281281 = get(c2_115642, NM(1845), SITE(188388)); ({ const double t281280 = Jmax(5.0, (num(get(get(c2_115642, NM(1845), SITE(188386)), NM(12), SITE(188387))) - 25.0)); set(t281281, NM(12), Value(t281280), SITE(188389)); t281280; }); });
(void)({ const double t281282 = Jmax(8.0, (num(get(c2_115642, NM(2151), SITE(188390))) - 14.0)); set(c2_115642, NM(2151), Value(t281282), SITE(188391)); t281282; });
(void)({ const Value t281283[] = {s2_115624, TX(16141)}; call(G.note_5805, undefined, t281283, uint32_t(2)); });
}
}
if (truthy(({ const bool t281284 = equal(get(q2_115626, NM(152), SITE(188392)), TX(13597)); !t281284 ? Value(t281284) : yes_115625; }))) {
{
(void)({ const Value t281285[] = {s2_115624}; call(G.evening_5917, undefined, t281285, uint32_t(1)); });
for (Walk t281286(({ const Value t281287 = global(NM(50), SITE(188393)); ({ const Value t281288[] = {G.RIVALS_5792}; invoke(t281287, NM(112), SITE(188394), t281288, uint32_t(1)); }); })); t281286.next();) { Value id_115644 = t281286.now();
{
Value p_115645 = element(G.RIVALS_5792, id_115644);
(void)({ Value t281293 = element(get(s2_115624, NM(2180), SITE(188398)), id_115644); ({ const Value t281292 = ({ const Value t281289[] = {Value(({ Value t281291 = element(get(({ Value t281290 = G.T5_5744; element(t281290, get(p_115645, NM(495), SITE(188395))); }), NM(2022), SITE(188396)), 0.0); (num(t281291) * num(get(p_115645, NM(442), SITE(188397)))); }))}; call(G.r2_5725, undefined, t281289, uint32_t(1)); }); set(t281293, NM(446), t281292, SITE(188399)); t281292; }); });
}
}
(void)({ const Value t281294[] = {s2_115624, TX(16142)}; call(G.note_5805, undefined, t281294, uint32_t(2)); });
}
}
if (equal(get(q2_115626, NM(152), SITE(188400)), TX(16143))) {
{
if (truthy(yes_115625)) {
{
(void)({ const Value t281295[] = {s2_115624}; call(G.evening_5917, undefined, t281295, uint32_t(1)); });
(void)({ const bool t281296 = true; set(m3_115628, NM(2299), Value(t281296), SITE(188401)); t281296; });
(void)({ const double t281297 = Jmax(0.0, (num(get(m3_115628, NM(2296), SITE(188402))) - 1.0)); set(m3_115628, NM(2296), Value(t281297), SITE(188403)); t281297; });
(void)({ const Value t281298[] = {s2_115624, glue({TX(16144), get(r4_115627, NM(126), SITE(188404)), TX(3038), ({ const Value t281299[] = {({ const Value t281300[] = {r4_115627}; call(G.he_5800, undefined, t281300, uint32_t(1)); })}; call(G.cap3_5802, undefined, t281299, uint32_t(1)); }), TX(16145)})}; call(G.note_5805, undefined, t281298, uint32_t(2)); });
}
} else {
{
({ const Value t281301 = m3_115628; const Value t281303 = get(t281301, NM(2296), SITE(188405)); const double t281304 = (num(t281303) + 1.0); set(t281301, NM(2296), Value(t281304), SITE(188406)); t281304; });
(void)({ const Value t281305[] = {s2_115624, glue({get(r4_115627, NM(126), SITE(188407)), TX(16146)})}; call(G.note_5805, undefined, t281305, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t281306 = equal(get(q2_115626, NM(152), SITE(188408)), TX(765)); !t281306 ? Value(t281306) : yes_115625; }))) {
{
(void)({ const Value t281307[] = {s2_115624}; call(G.evening_5917, undefined, t281307, uint32_t(1)); });
(void)({ const Value t281308[] = {s2_115624, Value(2.5)}; call(G.known3_5809, undefined, t281308, uint32_t(2)); });
(void)({ const Value t281309[] = {s2_115624, ({ const Value t281310[] = {s2_115624, TX(765), listed({TX(16147), TX(16148)})}; call(G.say3_5737, undefined, t281310, uint32_t(3)); })}; call(G.note_5805, undefined, t281309, uint32_t(2)); });
}
}
if (truthy(({ const bool t281311 = equal(get(q2_115626, NM(152), SITE(188409)), TX(5976)); !t281311 ? Value(t281311) : yes_115625; }))) {
{
Value c2_115646 = ({ const Value t281312 = get(s2_115624, NM(1512), SITE(188410)); ({ const Value t281313[] = {Value(function(w20728, "", 1, {s2_115624}, 2))}; invoke(t281312, NM(208), SITE(188411), t281313, uint32_t(1)); }); });
if (truthy(({ const Value t281314[] = {s2_115624, Value(0.25)}; call(G.hit_5735, undefined, t281314, uint32_t(2)); }))) {
{
(void)({ const double t281315 = Jmax(6.0, (num(get(c2_115646, NM(2001), SITE(188412))) - 9.0)); set(c2_115646, NM(2001), Value(t281315), SITE(188413)); t281315; });
(void)({ const Value t281316[] = {s2_115624, TX(16149), TX(3030)}; call(G.note_5805, undefined, t281316, uint32_t(3)); });
}
} else {
{
(void)({ const double t281317 = 0.8; set(c2_115646, NM(2152), Value(t281317), SITE(188414)); t281317; });
(void)({ const Value t281318[] = {s2_115624, TX(16150)}; call(G.note_5805, undefined, t281318, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_115626, NM(152), SITE(188415)), TX(966))) {
{
if (truthy(yes_115625)) {
{
(void)({ const Value t281319[] = {s2_115624, Value(60.0)}; call(G.cash_5918, undefined, t281319, uint32_t(2)); });
(void)f5772(s2_115624, Value((-60.0)), TX(3050));
(void)({ Value t281322 = get(s2_115624, NM(2157), SITE(188416)); ({ const Value t281321 = ({ const Value t281320[] = {s2_115624}; call(G.stamp2_5842, undefined, t281320, uint32_t(1)); }); set(t281322, NM(2326), t281321, SITE(188417)); t281321; }); });
(void)({ const Value t281323[] = {s2_115624, TX(16151), TX(3061)}; call(G.note_5805, undefined, t281323, uint32_t(3)); });
}
} else {
{
(void)({ const double t281324 = 0.0; set(get(s2_115624, NM(2157), SITE(188418)), NM(2326), Value(t281324), SITE(188419)); t281324; });
(void)({ const Value t281325[] = {s2_115624, TX(16152)}; call(G.note_5805, undefined, t281325, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t281326 = equal(get(q2_115626, NM(152), SITE(188420)), TX(768)); !t281326 ? Value(t281326) : yes_115625; }))) {
{
(void)({ const Value t281327[] = {s2_115624}; call(G.evening_5917, undefined, t281327, uint32_t(1)); });
(void)f5772(s2_115624, Value(170.0), TX(3050));
Value c2_115648 = ({ const Value t281328 = get(s2_115624, NM(1512), SITE(188421)); ({ const Value t281329[] = {Value(function(w20729, "", 1, {s2_115624}, 2))}; invoke(t281328, NM(208), SITE(188422), t281329, uint32_t(1)); }); });
(void)({ Value t281331 = get(c2_115648, NM(1845), SITE(188425)); ({ const double t281330 = Jmax(5.0, (num(get(get(c2_115648, NM(1845), SITE(188423)), NM(12), SITE(188424))) - 6.0)); set(t281331, NM(12), Value(t281330), SITE(188426)); t281330; }); });
if (truthy(get(c2_115648, NM(2163), SITE(188427)))) {
(void)({ const Value t281332 = c2_115648; const Value t281334 = get(t281332, NM(2163), SITE(188428)); const Value t281335 = add(t281334, Value(600.0)); set(t281332, NM(2163), t281335, SITE(188429)); t281335; });
}
(void)({ const bool t281336 = true; set(m3_115628, NM(2299), Value(t281336), SITE(188430)); t281336; });
(void)({ const Value t281337[] = {s2_115624, TX(16153)}; call(G.note_5805, undefined, t281337, uint32_t(2)); });
}
}
if (equal(get(q2_115626, NM(152), SITE(188431)), TX(1101))) {
{
if (truthy(yes_115625)) {
{
(void)({ const Value t281338[] = {s2_115624, Value(90.0)}; call(G.cash_5918, undefined, t281338, uint32_t(2)); });
(void)f5772(s2_115624, Value((-90.0)), TX(3050));
(void)({ const double t281339 = 1.0; set(get(s2_115624, NM(2157), SITE(188432)), NM(1188), Value(t281339), SITE(188433)); t281339; });
(void)({ const Value t281340[] = {s2_115624, TX(16154)}; call(G.note_5805, undefined, t281340, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t281341[] = {s2_115624, Value(0.3)}; call(G.hit_5735, undefined, t281341, uint32_t(2)); }))) {
{
double v_115650 = Jmin(260.0, Jmax(0.0, num(get(s2_115624, NM(2120), SITE(188434)))));
(void)f5772(s2_115624, Value((-v_115650)), TX(3050));
(void)({ const Value t281342[] = {s2_115624, glue({TX(16155), ({ const Value t281343[] = {Value(v_115650)}; call(G.money_5728, undefined, t281343, uint32_t(1)); }), TX(16156)}), TX(3030)}; call(G.note_5805, undefined, t281342, uint32_t(3)); });
}
} else {
(void)({ const Value t281344[] = {s2_115624, TX(16157)}; call(G.note_5805, undefined, t281344, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_115626, NM(152), SITE(188435)), TX(5076))) {
{
Value c2_115651 = ({ const Value t281345 = get(s2_115624, NM(1512), SITE(188436)); ({ const Value t281346[] = {Value(function(w20730, "", 1, {s2_115624}, 2))}; invoke(t281345, NM(208), SITE(188437), t281346, uint32_t(1)); }); });
if (truthy(({ const Value t281347 = yes_115625; !truthy(t281347) ? t281347 : c2_115651; }))) {
{
for (Walk t281348(get(c2_115651, NM(2146), SITE(188438))); t281348.next();) { Value x_115654 = t281348.now();
(void)({ const bool t281350 = ({ const bool t281349 = true; set(x_115654, NM(2130), Value(t281349), SITE(188439)); t281349; }); set(x_115654, NM(817), Value(t281350), SITE(188440)); t281350; });
}
if (truthy(({ const Value t281351[] = {s2_115624, Value(0.16)}; call(G.hit_5735, undefined, t281351, uint32_t(2)); }))) {
{
(void)({ const double t281352 = Jmax(40.0, (num(get(c2_115651, NM(6), SITE(188441))) - 12.0)); set(c2_115651, NM(6), Value(t281352), SITE(188442)); t281352; });
(void)({ const Value t281353[] = {s2_115624, glue({TX(16158), ({ const Value t281354[] = {get(c2_115651, NM(495), SITE(188443))}; call(G.the_5749, undefined, t281354, uint32_t(1)); }), TX(16159)}), TX(3030)}; call(G.note_5805, undefined, t281353, uint32_t(3)); });
}
} else {
(void)({ const Value t281355[] = {s2_115624, glue({TX(16158), ({ const Value t281356[] = {get(c2_115651, NM(495), SITE(188444))}; call(G.the_5749, undefined, t281356, uint32_t(1)); }), TX(16160), ({ const Value t281357[] = {get(c2_115651, NM(495), SITE(188445)), TX(2612), TX(1293)}; call(G.by2_5756, undefined, t281357, uint32_t(3)); }), TX(16161)})}; call(G.note_5805, undefined, t281355, uint32_t(2)); });
}
}
} else {
(void)({ const Value t281358[] = {s2_115624, glue({TX(16162), ({ const Value t281359[] = {({ Value t281361; t281361 = ({ const Value t281362 = c2_115651; if (t281362.none()) goto L281360; get(t281362, NM(495), SITE(188446)); }); L281360: t281361; }), TX(16163), TX(16164)}; call(G.by2_5756, undefined, t281359, uint32_t(3)); }), TX(16165)})}; call(G.note_5805, undefined, t281358, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t281363 = equal(get(q2_115626, NM(152), SITE(188447)), TX(3369)); !t281363 ? Value(t281363) : yes_115625; }))) {
{
(void)({ const Value t281364 = get(s2_115624, NM(2165), SITE(188448)); ({ const Value t281365[] = {get(q2_115626, NM(127), SITE(188449))}; invoke(t281364, NM(2), SITE(188450), t281365, uint32_t(1)); }); });
(void)({ const Value t281366[] = {s2_115624, glue({TX(16166), get(r4_115627, NM(126), SITE(188451)), TX(16167), ({ const Value t281367[] = {get(get(q2_115626, NM(127), SITE(188452)), NM(2318), SITE(188453))}; call(G.money_5728, undefined, t281367, uint32_t(1)); }), TX(16168)})}; call(G.note_5805, undefined, t281366, uint32_t(2)); });
}
}
if (truthy(({ const bool t281368 = equal(get(q2_115626, NM(152), SITE(188454)), TX(3371)); !t281368 ? Value(t281368) : yes_115625; }))) {
(void)({ const Value t281372 = ({ const Value t281370 = ({ Arr* t281369 = array(2); spread(t281369, get(s2_115624, NM(695), SITE(188455))); t281369->push(get(q2_115626, NM(632), SITE(188456))); Value{t281369}; }); ({ const Value t281371[] = {Value((-2.0))}; invoke(t281370, NM(74), SITE(188457), t281371, uint32_t(1)); }); }); set(s2_115624, NM(695), t281372, SITE(188458)); t281372; });
}
if (truthy(({ const bool t281373 = equal(get(q2_115626, NM(152), SITE(188459)), TX(3374)); !t281373 ? Value(t281373) : yes_115625; }))) {
{
(void)({ const Value t281374 = get(s2_115624, NM(1314), SITE(188460)); ({ const Value t281375[] = {get(q2_115626, NM(117), SITE(188461))}; invoke(t281374, NM(2), SITE(188462), t281375, uint32_t(1)); }); });
(void)({ const Value t281376[] = {s2_115624, glue({TX(16169), ({ const Value t281377[] = {get(get(get(q2_115626, NM(117), SITE(188463)), NM(1141), SITE(188464)), NM(495), SITE(188465))}; call(G.a_5757, undefined, t281377, uint32_t(1)); }), TX(3038), ({ const Value t281378[] = {get(get(q2_115626, NM(117), SITE(188466)), NM(774), SITE(188467))}; call(G.money_5728, undefined, t281378, uint32_t(1)); }), TX(2883)})}; call(G.note_5805, undefined, t281376, uint32_t(2)); });
}
}
if (equal(get(q2_115626, NM(152), SITE(188468)), TX(3376))) {
(void)({ Value t281380 = get(s2_115624, NM(2157), SITE(188469)); ({ const double t281379 = 1.0; put(t281380, add(TX(774), get(s2_115624, NM(678), SITE(188470))), Value(t281379)); t281379; }); });
}
if (truthy(({ const bool t281381 = equal(get(q2_115626, NM(152), SITE(188471)), TX(3376)); !t281381 ? Value(t281381) : yes_115625; }))) {
{
(void)({ const Value t281382[] = {s2_115624, Value(1.0)}; call(G.known3_5809, undefined, t281382, uint32_t(2)); });
(void)({ const Value t281383[] = {s2_115624, TX(16170)}; call(G.note_5805, undefined, t281383, uint32_t(2)); });
}
}
if (truthy(({ const bool t281384 = equal(get(q2_115626, NM(152), SITE(188472)), TX(3370)); !t281384 ? Value(t281384) : yes_115625; }))) {
{
(void)({ const Value t281385[] = {s2_115624, Value(5.0)}; call(G.cash_5918, undefined, t281385, uint32_t(2)); });
(void)f5772(s2_115624, Value((-5.0)), TX(3050));
(void)({ const Value t281389 = ({ const Value t281386[] = {Value(({ Value t281388 = element(get(({ Value t281387 = G.T5_5744; element(t281387, get(r4_115627, NM(495), SITE(188473))); }), NM(2022), SITE(188474)), 0.0); (num(t281388) * num(get(r4_115627, NM(442), SITE(188475)))); }))}; call(G.r2_5725, undefined, t281386, uint32_t(1)); }); set(m3_115628, NM(446), t281389, SITE(188476)); t281389; });
(void)({ const Value t281390[] = {s2_115624, glue({TX(16171), get(r4_115627, NM(126), SITE(188477)), TX(16172), ({ const Value t281391[] = {get(m3_115628, NM(446), SITE(188478))}; call(G.sec5_5730, undefined, t281391, uint32_t(1)); }), TX(16173), ({ const Value t281392[] = {r4_115627}; call(G.he_5800, undefined, t281392, uint32_t(1)); }), TX(16174)})}; call(G.note_5805, undefined, t281390, uint32_t(2)); });
}
}
if (truthy(({ const bool t281393 = equal(get(q2_115626, NM(152), SITE(188479)), TX(3375)); !t281393 ? Value(t281393) : yes_115625; }))) {
{
(void)({ const Value t281395 = ({ const Value t281394[] = {add(get(s2_115624, NM(260), SITE(188480)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp41_5724, undefined, t281394, uint32_t(3)); }); set(s2_115624, NM(260), t281395, SITE(188481)); t281395; });
(void)({ const Value t281396[] = {s2_115624, Value(1.5)}; call(G.known3_5809, undefined, t281396, uint32_t(2)); });
(void)({ const Value t281397[] = {s2_115624, TX(16175)}; call(G.note_5805, undefined, t281397, uint32_t(2)); });
}
}
if (truthy(({ const bool t281398 = equal(get(q2_115626, NM(152), SITE(188482)), TX(3070)); !t281398 ? Value(t281398) : yes_115625; }))) {
{
(void)({ const Value t281399[] = {s2_115624, Value(400.0)}; call(G.cash_5918, undefined, t281399, uint32_t(2)); });
(void)f5772(s2_115624, Value((-400.0)), TX(3050));
(void)({ Value t281402 = get(s2_115624, NM(2157), SITE(188483)); ({ const Value t281401 = add(({ const Value t281400[] = {s2_115624}; call(G.stamp2_5842, undefined, t281400, uint32_t(1)); }), Value(4.0)); set(t281402, NM(2334), t281401, SITE(188484)); t281401; }); });
}
}
if (equal(get(q2_115626, NM(152), SITE(188485)), TX(4932))) {
{
if (truthy(yes_115625)) {
{
Value c2_115655 = ({ const Value t281407 = ({ const Value t281403 = get(s2_115624, NM(1512), SITE(188486)); ({ const Value t281404[] = {Value(function(w20732, "", 1, {s2_115624}, 2))}; invoke(t281403, NM(208), SITE(188487), t281404, uint32_t(1)); }); }); truthy(t281407) ? t281407 : ({ const Value t281405 = get(s2_115624, NM(1512), SITE(188488)); ({ const Value t281406[] = {Value(function(w20734, "", 1, {s2_115624}, 2))}; invoke(t281405, NM(208), SITE(188489), t281406, uint32_t(1)); }); }); });
if (truthy(({ const Value t281408 = c2_115655; !truthy(t281408) ? t281408 : get(s2_115624, NM(2187), SITE(188490)); }))) {
(void)({ const Value t281409 = G.A2_5919; ({ const Value t281410[] = {s2_115624, get(c2_115655, NM(80), SITE(188491))}; invoke(t281409, NM(256), SITE(188492), t281410, uint32_t(2)); }); });
}
(void)({ const double t281411 = Jmax(0.0, (num(get(m3_115628, NM(2296), SITE(188493))) - 1.0)); set(m3_115628, NM(2296), Value(t281411), SITE(188494)); t281411; });
}
}
}
}
return undefined;
}
// function 174676
Value w20723(const Call& c) { (void)c;     Value l_115633 = c[0]; 
return get(l_115633, NM(2104), SITE(188500));
}
// function 174759
Value w20728(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115624 = c.fn->held_()[0];  Value c3_115647 = c[0]; 
return ({ const Value t281420 = ({ const Value t281419[] = {s2_115624, c3_115647}; call(G.fit2_5907, undefined, t281419, uint32_t(2)); }); !truthy(t281420) ? t281420 : Value(!truthy(get(c3_115647, NM(2152), SITE(188506)))); });
}
// hopeless 175007
Value w20763(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115731 = c[0]; 
return Value((((!!truthy(get(s2_115731, NM(2189), SITE(188698))) && less(get(get(s2_115731, NM(2189), SITE(188699)), NM(12), SITE(188700)), Value(4000.0), 1)) && ({ Value t281634 = get(get(s2_115731, NM(2189), SITE(188701)), NM(12), SITE(188702)); less(t281634, Value((num(({ const Value t281631[] = {({ const Value t281632 = get(s2_115731, NM(1512), SITE(188703)); ({ const Value t281633[] = {G.worth_8274}; invoke(t281632, NM(16), SITE(188704), t281633, uint32_t(1)); }); })}; call(G.sum3_5727, undefined, t281631, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_115731, NM(2120), SITE(188705)), Value(300.0), 0)));
}
// guestFor 175121
Value w20784(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115767 = c[0]; 
Value l_115768 = ({ Arr* t281700 = array(4); t281700->push(Value(23.0)); t281700->push(Value(5.0)); t281700->push(Value(8.0)); spread(t281700, ({ const Value t281704 = ({ Arr* t281701 = array(2); spread(t281701, ({ const Value t281702 = G.GROUPC_5943; ({ const Value t281703[] = {Value(1.0)}; invoke(t281702, NM(74), SITE(188763), t281703, uint32_t(1)); }); })); t281701->push(Value(44.0)); Value{t281701}; }); ({ const Value t281705[] = {Value(function(w20785, "", 1, {}, 2))}; invoke(t281704, NM(70), SITE(188764), t281705, uint32_t(1)); }); })); Value{t281700}; });
return ({ const Value t281709 = element(l_115768, double(i32(({ Value t281708 = ({ Value t281707 = ({ Value t281706 = get(s2_115767, NM(492), SITE(188765)); add(t281706, Value((num(get(s2_115767, NM(678), SITE(188766))) * 2.0))); }); add(t281707, Value((less(get(s2_115767, NM(2135), SITE(188767)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t281708), num(lengthOf(l_115768, SITE(188768)))); })) | i32(0.0))); !t281709.none() ? t281709 : Value(23.0); });
}
// event 176181
Value w20859(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115917 = c[0]; Value key7_115918 = c[1]; 
Value q2_115919 = f5869(s2_115917, key7_115918);
if (!truthy(q2_115919)) {
return ({ const Value t282095 = G.V4_5993; ({ const Value t282096[] = {s2_115917}; invoke(t282095, NM(2135), SITE(189193), t282096, uint32_t(1)); }); });
}
Value refs_115920 = ({ const Value t282097[] = {s2_115917}; call(G.refsOf_5980, undefined, t282097, uint32_t(1)); }); Value g_115921 = Value(array());
if (truthy(get(q2_115919, NM(1123), SITE(189194)))) {
(void)({ const Value t282098 = g_115921; ({ const Value t282099[] = {made(SHAPE(2853), {get(q2_115919, NM(1123), SITE(189195)), TX(2), listed({({ const Value t282100[] = {glue({TX(16314), ({ const Value t282101[] = {get(q2_115919, NM(1123), SITE(189196))}; call(G.carName_5745, undefined, t282101, uint32_t(1)); })}), listed({TX(16315), key7_115918, TX(3636)}), made(SHAPE(2854), {TX(16316), Value(true)})}; call(G.ch_5985, undefined, t282100, uint32_t(3)); })})})}; invoke(t282098, NM(2), SITE(189197), t282099, uint32_t(1)); }); });
}
if (truthy(get(q2_115919, NM(127), SITE(189198)))) {
{
Value r4_115922 = ({ Value t282102 = G.RIVALS_5792; element(t282102, get(get(q2_115919, NM(127), SITE(189199)), NM(1914), SITE(189200))); }); Value m3_115923 = ({ Value t282103 = get(s2_115917, NM(2180), SITE(189201)); element(t282103, get(get(q2_115919, NM(127), SITE(189202)), NM(1914), SITE(189203))); }); double k_115924 = num(element(({ const Value t282104 = key7_115918; ({ const Value t282105[] = {TX(115)}; invoke(t282104, NM(20), SITE(189204), t282105, uint32_t(1)); }); }), 1.0));
(void)({ const Value t282106 = g_115921; ({ const Value t282107[] = {made(SHAPE(2855), {get(r4_115922, NM(126), SITE(189205)), glue({get(r4_115922, NM(126), SITE(189206)), TX(2834), ({ const Value t282108[] = {get(r4_115922, NM(495), SITE(189207))}; call(G.carName_5745, undefined, t282108, uint32_t(1)); })}), glue({get(r4_115922, NM(49), SITE(189208)), TX(16317), ({ const Value t282109[] = {r4_115922}; call(G.his_5801, undefined, t282109, uint32_t(1)); }), TX(67), ({ const Value t282110[] = {get(r4_115922, NM(495), SITE(189209))}; call(G.ride5_5754, undefined, t282110, uint32_t(1)); }), TX(16172), ({ const Value t282111[] = {get(get(q2_115919, NM(127), SITE(189210)), NM(2337), SITE(189211))}; call(G.sec5_5730, undefined, t282111, uint32_t(1)); }), TX(16318), (truthy(get(m3_115923, NM(446), SITE(189221))) ? glue({TX(16319), ({ const Value t282112[] = {(({ Value t282118 = get(m3_115923, NM(446), SITE(189218)); less(t282118, Value((num(element(get(({ Value t282117 = G.T5_5744; element(t282117, get(r4_115922, NM(495), SITE(189219))); }), NM(2022), SITE(189220)), 0.0)) * 1.3)), 1); }) ? Value(({ double t282116 = ({ Value t282114 = get(m3_115923, NM(446), SITE(189212)); (num(t282114) * num(element(get(({ Value t282113 = G.T5_5744; element(t282113, get(r4_115922, NM(495), SITE(189213))); }), NM(2022), SITE(189214)), 0.0))); }); (t282116 / num(element(get(({ Value t282115 = G.T5_5744; element(t282115, get(r4_115922, NM(495), SITE(189215))); }), NM(2022), SITE(189216)), 2.0))); })) : get(m3_115923, NM(446), SITE(189217)))}; call(G.sec5_5730, undefined, t282112, uint32_t(1)); }), TX(2883)}) : TX(2)), TX(67), (truthy(({ Value t282119 = get(m3_115923, NM(4), SITE(189225)); add(t282119, get(m3_115923, NM(117), SITE(189226))); })) ? glue({TX(14363), get(m3_115923, NM(117), SITE(189222)), TX(2834), (equal(get(r4_115922, NM(4331), SITE(189223)), TX(250)) ? TX(15919) : TX(15920)), TX(67), get(m3_115923, NM(4), SITE(189224)), TX(2883)}) : TX(16320)), (truthy(get(m3_115923, NM(2299), SITE(189230))) ? add(({ Value t282125 = add(add(TX(67), ({ const Value t282120[] = {({ const Value t282121[] = {r4_115922}; call(G.he_5800, undefined, t282121, uint32_t(1)); })}; call(G.cap3_5802, undefined, t282120, uint32_t(1)); })), TX(16321)); add(t282125, ({ const Value t282122[] = {Value(({ Value t282124 = element(get(({ Value t282123 = G.T5_5744; element(t282123, get(r4_115922, NM(495), SITE(189227))); }), NM(2022), SITE(189228)), 0.0); (num(t282124) * num(get(r4_115922, NM(442), SITE(189229)))); }))}; call(G.sec5_5730, undefined, t282122, uint32_t(1)); })); }), TX(2883)) : TX(2)), (truthy(get(get(q2_115919, NM(127), SITE(189233)), NM(1287), SITE(189234))) ? add(add(TX(16322), get(get(q2_115919, NM(127), SITE(189231)), NM(1287), SITE(189232))), TX(16323)) : TX(2))}), get(r4_115922, NM(495), SITE(189235)), ({ Arr* t282126 = array(3); t282126->push(({ const Value t282127[] = {TX(16324), listed({TX(14829), Value(k_115924), TX(3026)}), made(SHAPE(860), {TX(16325), (less(get(get(q2_115919, NM(127), SITE(189236)), NM(2192), SITE(189237)), Value(2.0), 3) ? TX(16326) : TX(2))})}; call(G.ch_5985, undefined, t282127, uint32_t(3)); })); spread(t282126, (truthy(get(get(q2_115919, NM(127), SITE(189243)), NM(1027), SITE(189244))) ? Value(array()) : listed({({ const Value t282128[] = {TX(16327), listed({TX(14829), Value(k_115924), TX(16328)}), made(SHAPE(945), {(less(get(get(q2_115919, NM(127), SITE(189241)), NM(2192), SITE(189242)), Value(2.0), 3) ? TX(16326) : (({ double t282129 = (num(get(get(q2_115919, NM(127), SITE(189238)), NM(2318), SITE(189239))) * 2.0); less(Value(t282129), get(m3_115923, NM(2247), SITE(189240)), 1); }) ? TX(16195) : TX(2)))})}; call(G.ch_5985, undefined, t282128, uint32_t(3)); })}))); t282126->push(({ const Value t282130[] = {TX(16329), listed({TX(3058), Value(k_115924)})}; call(G.ch_5985, undefined, t282130, uint32_t(2)); })); Value{t282126}; })})}; invoke(t282106, NM(2), SITE(189245), t282107, uint32_t(1)); }); });
}
}
for (Walk t282131((truthy(get(q2_115919, NM(1123), SITE(189246))) ? Value(array()) : refs_115920)); t282131.next();) { Value ref_115925 = t282131.now();
{
Value m3_115926 = f5877(s2_115917, key7_115918, ref_115925);
if (truthy(({ const bool t282134 = !truthy(get(m3_115926, NM(1141), SITE(189247))); t282134 ? Value(t282134) : ({ const Value t282132 = regex(TX(16330), ""); ({ const Value t282133[] = {get(m3_115926, NM(442), SITE(189248))}; invoke(t282132, NM(72), SITE(189249), t282133, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_115927 = get(m3_115926, NM(1141), SITE(189250)); bool own__115928 = (!truthy(get(c2_115927, NM(2181), SITE(189251))) && !truthy(get(m3_115926, NM(2009), SITE(189252)))); Value txt_115929 = glue({(truthy(get(m3_115926, NM(2009), SITE(189258))) ? glue({get(({ Value t282135 = G.RIVALS_5792; element(t282135, get(get(m3_115926, NM(2009), SITE(189253)), NM(1914), SITE(189254))); }), NM(126), SITE(189255)), TX(16331), ({ const Value t282136[] = {get(get(m3_115926, NM(2009), SITE(189256)), NM(2285), SITE(189257))}; call(G.money_5728, undefined, t282136, uint32_t(1)); }), TX(16332)}) : TX(2)), (equal(get(q2_115919, NM(83), SITE(189260)), TX(3551)) ? ({ const Value t282137[] = {s2_115917, c2_115927, get(q2_115919, NM(1454), SITE(189259))}; call(G.hopeOf_5978, undefined, t282137, uint32_t(3)); }) : TX(2)), TX(16333), ({ const Value t282138[] = {({ const Value t282139[] = {c2_115927, get(q2_115919, NM(1454), SITE(189261)), get(q2_115919, NM(640), SITE(189262))}; call(G.expected_5836, undefined, t282139, uint32_t(3)); })}; call(G.sec5_5730, undefined, t282138, uint32_t(1)); }), TX(2837), ({ Value t282141 = made(SHAPE(2856), {TX(2), TX(16334), TX(16335), TX(16336)}); element(t282141, ({ const Value t282140[] = {c2_115927, get(q2_115919, NM(1454), SITE(189263)), get(q2_115919, NM(640), SITE(189264))}; call(G.basis_5838, undefined, t282140, uint32_t(3)); })); }), TX(16337), ({ const Value t282142[] = {get(c2_115927, NM(2001), SITE(189265))}; call(G.cond_5984, undefined, t282142, uint32_t(1)); }), TX(2834), ({ const Value t282144 = ({ const Value t282143[] = {get(c2_115927, NM(495), SITE(189266)), get(get(c2_115927, NM(1845), SITE(189267)), NM(83), SITE(189268))}; call(G.tyreName_5759, undefined, t282143, uint32_t(2)); }); invoke(t282144, NM(2207), SITE(189269), nullptr, uint32_t(0)); }), TX(16338), Value(Jround(num(get(get(c2_115927, NM(1845), SITE(189270)), NM(12), SITE(189271))))), TX(16339), (truthy(({ const Value t282146 = get(q2_115919, NM(127), SITE(189276)); !truthy(t282146) ? t282146 : get(get(q2_115919, NM(127), SITE(189277)), NM(1143), SITE(189278)); })) ? glue({TX(67), (less(get(get(q2_115919, NM(127), SITE(189272)), NM(1143), SITE(189273)), Value(0.0), 1) ? TX(16340) : TX(16341)), TX(67), ({ const Value t282145[] = {Value(std::fabs(num(get(get(q2_115919, NM(127), SITE(189274)), NM(1143), SITE(189275)))))}; call(G.sec5_5730, undefined, t282145, uint32_t(1)); }), TX(2939)}) : TX(2))}); Value ch__115930 = Value(array());
Value fee_115931 = (truthy(get(m3_115926, NM(2009), SITE(189280))) ? Value(0.0) : get(m3_115926, NM(2343), SITE(189279))); Value r4_115932 = Value(toStr(ref_115925));
if (!truthy(get(m3_115926, NM(2344), SITE(189281)))) {
(void)({ const Value t282147 = ch__115930; ({ const Value t282148[] = {({ const Value t282149[] = {(truthy(({ const bool t282150 = equal(get(q2_115919, NM(576), SITE(189282)), TX(3236)); !t282150 ? Value(t282150) : get(q2_115919, NM(127), SITE(189283)); })) ? TX(16342) : TX(3328)), listed({TX(16315), key7_115918, r4_115932}), made(SHAPE(2857), {fee_115931, get(m3_115926, NM(442), SITE(189284)), Value((equal(get(q2_115919, NM(576), SITE(189285)), TX(3236)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_115919, NM(127), SITE(189291))) ? (truthy(get(get(q2_115919, NM(127), SITE(189288)), NM(1027), SITE(189289))) ? TX(16343) : glue({TX(16344), ({ const Value t282151[] = {get(get(q2_115919, NM(127), SITE(189286)), NM(2318), SITE(189287))}; call(G.money_5728, undefined, t282151, uint32_t(1)); }), TX(2883)})) : ({ const Value t282152[] = {get(m3_115926, NM(798), SITE(189290))}; call(G.partsText_5949, undefined, t282152, uint32_t(1)); }))})}; call(G.ch_5985, undefined, t282149, uint32_t(3)); })}; invoke(t282147, NM(2), SITE(189292), t282148, uint32_t(1)); }); });
}
if ((((own__115928 && !truthy(get(q2_115919, NM(127), SITE(189293)))) && !equal(get(q2_115919, NM(83), SITE(189294)), TX(3553))) && !truthy(({ const Value t282153 = regex(TX(16345), ""); ({ const Value t282154[] = {get(m3_115926, NM(442), SITE(189295))}; invoke(t282153, NM(72), SITE(189296), t282154, uint32_t(1)); }); })))) {
(void)({ const Value t282155 = ch__115930; ({ const Value t282156[] = {({ const Value t282157[] = {TX(16346), listed({TX(16315), key7_115918, r4_115932, Value(1.0)}), made(SHAPE(2858), {add(fee_115931, ({ const Value t282158[] = {s2_115917, c2_115927}; call(G.premiumOf_5940, undefined, t282158, uint32_t(2)); })), get(m3_115926, NM(2344), SITE(189297)), ({ const Value t282161 = get(m3_115926, NM(442), SITE(189298)); truthy(t282161) ? t282161 : (({ Value t282160 = get(s2_115917, NM(2287), SITE(189299)); less(t282160, ({ const Value t282159[] = {s2_115917}; call(G.stamp2_5842, undefined, t282159, uint32_t(1)); }), 1); }) ? TX(3634) : TX(2)); }), glue({({ const Value t282162[] = {({ Arr* t282163 = array(2); spread(t282163, get(m3_115926, NM(798), SITE(189300))); t282163->push(listed({TX(16347), ({ const Value t282164[] = {s2_115917, c2_115927}; call(G.premiumOf_5940, undefined, t282164, uint32_t(2)); })})); Value{t282163}; })}; call(G.partsText_5949, undefined, t282162, uint32_t(1)); }), TX(3038), (truthy(get(m3_115926, NM(2344), SITE(189301))) ? TX(16348) : TX(2)), TX(16349), ({ const Value t282165[] = {({ const Value t282166[] = {s2_115917, c2_115927}; call(G.riskOf_5941, undefined, t282166, uint32_t(2)); })}; call(G.money_5728, undefined, t282165, uint32_t(1)); }), TX(16350)})})}; call(G.ch_5985, undefined, t282157, uint32_t(3)); })}; invoke(t282155, NM(2), SITE(189302), t282156, uint32_t(1)); }); });
}
for (Walk t282167((truthy(({ const Value t282168 = regex(TX(3968), ""); ({ const Value t282169[] = {get(m3_115926, NM(442), SITE(189304))}; invoke(t282168, NM(72), SITE(189305), t282169, uint32_t(1)); }); })) ? get(m3_115926, NM(2122), SITE(189303)) : Value(array()))); t282167.next();) { Value k_115933 = t282167.now();
(void)({ const Value t282170 = ch__115930; ({ const Value t282171[] = {({ const Value t282172[] = {get(element(G.GEAR_5844, k_115933), NM(91), SITE(189306)), listed({TX(2784), k_115933, get(c2_115927, NM(80), SITE(189307))}), made(SHAPE(2859), {get(element(G.GEAR_5844, k_115933), NM(743), SITE(189308)), ({ const Value t282173 = get(element(G.GEAR_5844, k_115933), NM(2187), SITE(189309)); truthy(t282173) ? t282173 : Value(0.0); }), glue({TX(16351), get(element(G.GEAR_5844, k_115933), NM(2306), SITE(189310)), TX(2883)})})}; call(G.ch_5985, undefined, t282172, uint32_t(3)); })}; invoke(t282170, NM(2), SITE(189311), t282171, uint32_t(1)); }); });
}
(void)({ const Value t282174 = g_115921; ({ const Value t282175[] = {made(SHAPE(2860), {get(c2_115927, NM(495), SITE(189312)), ({ const Value t282176[] = {c2_115927}; call(G.coatOf2_5818, undefined, t282176, uint32_t(1)); }), get(c2_115927, NM(80), SITE(189313)), (truthy(get(m3_115926, NM(442), SITE(189315))) ? Value((-1.0)) : (truthy(get(m3_115926, NM(2009), SITE(189314))) ? Value(0.0) : ({ const Value t282177[] = {c2_115927, q2_115919}; call(G.suits3_5979, undefined, t282177, uint32_t(2)); }))), (truthy(get(m3_115926, NM(2009), SITE(189323))) ? glue({get(({ Value t282178 = G.RIVALS_5792; element(t282178, get(get(m3_115926, NM(2009), SITE(189316)), NM(1914), SITE(189317))); }), NM(126), SITE(189318)), TX(3409), ({ const Value t282179[] = {get(c2_115927, NM(495), SITE(189319))}; call(G.carName_5745, undefined, t282179, uint32_t(1)); })}) : (truthy(get(c2_115927, NM(2181), SITE(189322))) ? glue({({ const Value t282180[] = {get(c2_115927, NM(495), SITE(189320))}; call(G.carName_5745, undefined, t282180, uint32_t(1)); }), TX(16352)}) : ({ const Value t282181[] = {get(c2_115927, NM(495), SITE(189321))}; call(G.ours2_5748, undefined, t282181, uint32_t(1)); }))), add(txt_115929, (truthy(({ const Value t282182[] = {s2_115917, q2_115919, c2_115927}; call(G.isThere_5947, undefined, t282182, uint32_t(3)); })) ? TX(16353) : TX(2))), ch__115930})}; invoke(t282174, NM(2), SITE(189324), t282175, uint32_t(1)); }); });
}
}
(void)({ const Value t282183 = g_115921; ({ const Value t282184[] = {Value(function(w20860, "", 2, {}, 2))}; invoke(t282183, NM(78), SITE(189325), t282184, uint32_t(1)); }); });
if (truthy(get(q2_115919, NM(1576), SITE(189326)))) {
{
for (Walk t282185(get(s2_115917, NM(1512), SITE(189327))); t282185.next();) { Value c2_115936 = t282185.now();
if (truthy(({ const Value t282190 = ({ const Value t282188 = ({ const Value t282186[] = {get(c2_115936, NM(495), SITE(189328))}; call(G.roadable_5815, undefined, t282186, uint32_t(1)); }); !truthy(t282188) ? t282188 : ({ const Value t282187[] = {s2_115917, c2_115936}; call(G.ready6_5840, undefined, t282187, uint32_t(2)); }); }); !truthy(t282190) ? t282190 : Value(!truthy(({ const Value t282189[] = {s2_115917, q2_115919, c2_115936}; call(G.isThere_5947, undefined, t282189, uint32_t(3)); }))); }))) {
(void)({ Value t282192; t282192 = ({ const Value t282196 = ({ const Value t282195 = ({ const Value t282193 = g_115921; ({ const Value t282194[] = {Value(function(w20861, "", 1, {c2_115936}, 2))}; invoke(t282193, NM(208), SITE(189329), t282194, uint32_t(1)); }); }); if (t282195.none()) goto L282191; get(t282195, NM(2182), SITE(189330)); }); ({ const Value t282197[] = {made(SHAPE(2861), {TX(16354), get(c2_115936, NM(80), SITE(189331)), get(q2_115919, NM(1576), SITE(189332)), Value(1.0), glue({({ const Value t282198[] = {Value((num(get(q2_115919, NM(1625), SITE(189333))) * 2.0))}; call(G.kms_5983, undefined, t282198, uint32_t(1)); }), TX(16355), ({ const Value t282199[] = {({ const Value t282200[] = {s2_115917, c2_115936, Value((num(get(q2_115919, NM(1625), SITE(189334))) * 2.0)), get(q2_115919, NM(1576), SITE(189335))}; call(G.fuelBill_5882, undefined, t282200, uint32_t(4)); })}; call(G.money_5728, undefined, t282199, uint32_t(1)); }), TX(16356), ({ const Value t282201[] = {Value(6.0)}; call(G.kms_5983, undefined, t282201, uint32_t(1)); }), TX(16357)}), (truthy(get(s2_115917, NM(2187), SITE(189336))) ? TX(2) : TX(3199))})}; invoke(t282196, NM(2), SITE(189337), t282197, uint32_t(1)); }); }); L282191: t282192; });
}
}
}
}
if ((!truthy(lengthOf(g_115921, SITE(189338))) || (!truthy(lengthOf(refs_115920, SITE(189339))) && !truthy(get(q2_115919, NM(1123), SITE(189340)))))) {
(void)({ const Value t282202 = g_115921; ({ const Value t282203[] = {made(SHAPE(850), {TX(16358), TX(16359), listed({({ const Value t282204[] = {TX(16360), listed({TX(3945)})}; call(G.go_5986, undefined, t282204, uint32_t(2)); }), ({ const Value t282205[] = {TX(16361), listed({TX(3945)})}; call(G.go_5986, undefined, t282205, uint32_t(2)); })})})}; invoke(t282202, NM(2), SITE(189341), t282203, uint32_t(1)); }); });
}
return made(SHAPE(2862), {TX(3932), get(q2_115919, NM(91), SITE(189342)), get(q2_115919, NM(576), SITE(189343)), ({ const Value t282207 = glue({get(q2_115919, NM(39), SITE(189344)), TX(67), ({ const Value t282206[] = {q2_115919, s2_115917}; call(G.paid_5990, undefined, t282206, uint32_t(2)); })}); invoke(t282207, NM(328), SITE(189345), nullptr, uint32_t(0)); }), listed({listed({TX(16362), (truthy(get(q2_115919, NM(2248), SITE(189347))) ? ({ const Value t282208[] = {get(q2_115919, NM(2248), SITE(189346))}; call(G.money_5728, undefined, t282208, uint32_t(1)); }) : TX(305))}), listed({TX(3964), ({ const Value t282209[] = {get(s2_115917, NM(2120), SITE(189348))}; call(G.money_5728, undefined, t282209, uint32_t(1)); })})}), g_115921});
}
// function 176277
Value w20911(const Call& c) { (void)c;     Value x_116040 = c[0]; 
return Value(!truthy(({ const Value t282928 = regex(TX(16576), ""); ({ const Value t282929[] = {get(get(x_116040, NM(806), SITE(189984)), NM(442), SITE(189985))}; invoke(t282928, NM(72), SITE(189986), t282929, uint32_t(1)); }); })));
}
// function 176289
Value w20924(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116018 = c.fn->held_()[0]; const Value f3_116059 = c.fn->held_()[1]; const Value gone2_116022 = c.fn->held_()[2];  Value h4_116060 = c[0]; 
return ({ const Value t282957[] = {({ Value t282959 = ({ const Value t282958[] = {get(c2_116018, NM(495), SITE(190036)), f3_116059}; call(G.finalName_5924, undefined, t282958, uint32_t(2)); }); add(t282959, (equal(h4_116060, TX(3154)) ? TX(2) : TX(16585))); }), listed({TX(4836), get(c2_116018, NM(80), SITE(190037)), f3_116059, h4_116060}), made(SHAPE(858), {({ const Value t282960[] = {get(c2_116018, NM(495), SITE(190038)), h4_116060}; call(G.finalPrice_5922, undefined, t282960, uint32_t(2)); }), Value((equal(h4_116060, TX(3154)) ? 1.0 : 0.0)), ({ const Value t282961[] = {c2_116018, f3_116059, h4_116060}; call(G.finalNote_5925, undefined, t282961, uint32_t(3)); }), gone2_116022})}; call(G.ch_5985, undefined, t282957, uint32_t(3)); });
}
// function 176325
Value w20943(const Call& c) { (void)c;   const Value c2_116086 = c.fn->held_()[0]; const Value now4_116087 = c.fn->held_()[1]; const Value s2_116084 = c.fn->held_()[2];  const Value t283048 = listOf(c[0]); Value k_116093 = element(t283048, 0.0); Value p_116094 = element(t283048, 1.0); 
return ({ Value t283049 = add(TX(4767), k_116093); f20941(t283049, get(p_116094, NM(126), SITE(190130)), c2_116086, now4_116087, s2_116084); });
}
// constructor 176422
Value w21005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_116195 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_116196 = c[0]; 
(void)({ const Value t283343 = app_116196; set(self, NM(3866), t283343, SITE(190438)); t283343; });
(void)({ const Value t283344 = self; set(_Runs_116195->v, NM(219), t283344, SITE(190439)); t283344; });
(void)({ const Value t283345[] = {Value(function(w21006, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2558), SITE(190440)), undefined, t283345, uint32_t(2)); });
return self;
}
// pass 176571
Value w21029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116266 = c[0]; Value res_116267 = c[1]; 
(void)({ const bool t283598 = true; set(r4_116266, NM(2250), Value(t283598), SITE(190773)); t283598; });
(void)({ const Value t283601 = ({ const Value t283599 = r4_116266; ({ const Value t283600[] = {res_116267}; invoke(t283599, NM(1077), SITE(190774), t283600, uint32_t(1)); }); }); set(r4_116266, NM(1335), t283601, SITE(190775)); t283601; });
return undefined;
}
// function 177836
Value w21151(const Call& c) { (void)c;     Value c2_116605 = c[0]; 
return ({ const Value t284539 = c2_116605; ({ const Value t284540[] = {TX(4095), Value(function(w21152, "", 1, {c2_116605}, 2))}; invoke(t284539, NM(2444), SITE(191830), t284540, uint32_t(2)); }); });
}
// function 177893
Value w21169(const Call& c) { (void)c;     Value c2_116634 = c[0]; 
if (truthy(get(get(c2_116634, NM(103), SITE(191942)), NM(4378), SITE(191943)))) {
return undefined;
}
double g_116635 = ({ Value t284623 = get(get(c2_116634, NM(789), SITE(191944)), NM(8), SITE(191945)); (num(t284623) - (0.13 * num(get(get(c2_116634, NM(789), SITE(191946)), NM(152), SITE(191947))))); }); Value a2_116636 = add(get(get(get(get(c2_116634, NM(876), SITE(191948)), NM(81), SITE(191949)), NM(875), SITE(191950)), NM(7), SITE(191951)), Value(0.1)); double L5_116637 = Jmax(1.2, (num(add(get(get(c2_116634, NM(876), SITE(191952)), NM(61), SITE(191953)), Value(0.2))) - num(a2_116636))); double v_116638 = 0.22; double T22_116639 = (((2.0 * L5_116637) / v_116638) + 6.0); double u_116640 = Jmod(num(get(c2_116634, NM(174), SITE(191954))), T22_116639); double d1_116641 = (L5_116637 / v_116638); double dir_116642 = ((u_116640 < (d1_116641 + 3.0)) ? 1.0 : (-1.0)); Value X_116643 = ((u_116640 < d1_116641) ? add(a2_116636, Value((u_116640 * v_116638))) : ((u_116640 < (d1_116641 + 3.0)) ? add(a2_116636, Value(L5_116637)) : ((u_116640 < ((2.0 * d1_116641) + 3.0)) ? Value((num(add(a2_116636, Value(L5_116637))) - (((u_116640 - d1_116641) - 3.0) * v_116638))) : a2_116636)));
(void)({ const Value t284624 = get(c2_116634, NM(124), SITE(191955)); ({ const Value t284625[] = {({ const Value t284626 = c2_116634; ({ const Value t284627[] = {X_116643}; invoke(t284626, NM(477), SITE(191956), t284627, uint32_t(1)); }); }), Value(g_116635), Value(function(w21170, "", 1, {c2_116634, Value(dir_116642)}, 2))}; invoke(t284624, NM(81), SITE(191957), t284625, uint32_t(3)); }); });
(void)({ const Value t284628 = X_116643; set(get(c2_116634, NM(103), SITE(191958)), NM(4379), t284628, SITE(191959)); t284628; });
return undefined;
}
// do 177998
Value w21190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose4_116691 = c[0]; Value s2_116692 = c[1]; Value t284714 = c[2]; if (t284714.undef()) t284714 = Value(object()); Value o_116693 = t284714; 
(void)({ const Value t284715 = get(self, NM(152), SITE(192033)); ({ const Value t284716[] = {listed({get(self, NM(174), SITE(192034)), get(self, NM(7), SITE(192035)), pose4_116691, ({ Obj* t284717 = object(2); t284717->put(NM(370), get(self, NM(370), SITE(192036))); copyInto(t284717, o_116693); Value{t284717}; })})}; invoke(t284715, NM(2), SITE(192037), t284716, uint32_t(1)); }); });
(void)({ const Value t284718 = self; const Value t284720 = get(t284718, NM(174), SITE(192038)); const Value t284721 = add(t284720, s2_116692); set(t284718, NM(174), t284721, SITE(192039)); t284721; });
return self;
}
// function 178812
Value w21293(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116901 = c[0]; 
(void)({ const Value t285279 = p2_116901; ({ const Value t285280[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_6088, Value(0.008)}; invoke(t285279, NM(117), SITE(192377), t285280, uint32_t(3)); }); });
(void)({ const Value t285281 = p2_116901; ({ const Value t285282[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_6088}; invoke(t285281, NM(171), SITE(192378), t285282, uint32_t(4)); }); });
return undefined;
}
// at 179230
Value w21386(const Call& c) { (void)c;   const Value w_117141 = c.fn->held_()[0];  Value t_117142 = c[0]; 
return made(SHAPE(2943), {({ const Value t285881 = w_117141; ({ const Value t285882[] = {t_117142}; invoke(t285881, NM(81), SITE(192846), t285882, uint32_t(1)); }); })});
}
// function 179352
Value w21449(const Call& c) { (void)c;   const Value d_117165 = c.fn->held_()[0];  Value q2_117172 = c[0]; 
return Value((num(q2_117172) * (0.2 + (0.8 * num(d_117165)))));
}
// function 179970
Value w21503(const Call& c) { (void)c;   const Value p_117322 = c.fn->held_()[0];  Value y_117324 = c[0]; Value z_117325 = c[1]; Value n3_117326 = c[2]; 
(void)({ const Value t286381 = p_117322; ({ const Value t286382[] = {Value(0.03), y_117324, Value(0.62), Value((num(z_117325) - 0.02)), TX(4485), TX(371), Value(0.006)}; invoke(t286381, NM(61), SITE(193253), t286382, uint32_t(7)); }); });
(void)({ const Value t286383 = p_117322; ({ const Value t286384[] = {Value(0.06), Value((num(add(y_117324, z_117325)) - 0.05)), Value(0.56), Value(0.014), TX(1864), Value(0.0)}; invoke(t286383, NM(61), SITE(193254), t286384, uint32_t(6)); }); });
(void)({ const Value t286385 = p_117322; ({ const Value t286386[] = {({ Value t286387 = listed({TX(17019), TX(17020), TX(17021), TX(17022), TX(17023)}); element(t286387, (4.0 - num(n3_117326))); }), Value(0.34), add(y_117324, Value(0.02)), Value(0.034), TX(17024)}; invoke(t286385, NM(174), SITE(193255), t286386, uint32_t(5)); }); });
return add(y_117324, z_117325);
}
// half3 180905
Value w21629(const Call& c) { Globals& G = *now_; (void)c;     Value p_117608 = c[0]; Value t287224 = c[1]; if (t287224.undef()) t287224 = Value(0.5); Value w_117609 = t287224; 
(void)({ const Value t287225 = p_117608; ({ const Value t287226[] = {glue({TX(89), Value(((-num(w_117609)) / 2.0)), TX(12304), Value(((-num(w_117609)) / 2.0)), TX(67), Value((num(w_117609) * 0.5)), TX(17106), Value((num(w_117609) * 0.52)), TX(393), Value((num(w_117609) / 2.0)), TX(67), Value((num(w_117609) * 0.5)), TX(67), Value((num(w_117609) / 2.0)), TX(11857)}), TX(4760), G.INK14_6213, Value(0.01)}; invoke(t287225, NM(550), SITE(193849), t287226, uint32_t(4)); }); });
(void)({ const Value t287227 = p_117608; ({ const Value t287228[] = {glue({TX(89), Value(((-num(w_117609)) / 2.0)), TX(12304), Value(((-num(w_117609)) / 2.0)), TX(67), Value((num(w_117609) * 0.5)), TX(17106), Value((num(w_117609) * 0.52))}), Value(0.0), TX(4381), Value(0.02)}; invoke(t287227, NM(550), SITE(193850), t287228, uint32_t(4)); }); });
for (Walk t287229(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t287229.next();) { const Value t287230 = listOf(t287229.now()); Value a2_117610 = element(t287230, 0.0); Value b_117611 = element(t287230, 1.0); Value r4_117612 = element(t287230, 2.0);
(void)({ const Value t287231 = p_117608; ({ const Value t287232[] = {Value(((num(a2_117610) * num(w_117609)) * 2.0)), Value(((num(b_117611) * num(w_117609)) * 2.0)), r4_117612, Value((num(r4_117612) * 0.8)), TX(17107), Value(0.0)}; invoke(t287231, NM(549), SITE(193851), t287232, uint32_t(6)); }); });
}
return undefined;
}
// play 181339
Value w21717(const Call& c) { (void)c;   const Value d_117873 = c.fn->held_()[0];  Value c2_117874 = c[0]; 
return f6513(c2_117874, d_117873);
}
// function 182890
Value w21808(const Call& c) { (void)c;   const Value x_118116 = c.fn->held_()[0];  Value p_118122 = c[0]; 
return ({ const Value t288370 = p_118122; ({ const Value t288371[] = {Value((num(x_118116) - 0.5)), Value(0.0), Value(function(w21809, "", 1, {}, 2))}; invoke(t288370, NM(664), SITE(194543), t288371, uint32_t(3)); }); });
}
// at 182935
Value w21823(const Call& c) { (void)c;   const double stop2_118158 = num(c.fn->held_()[0]); const Value P15_118152 = c.fn->held_()[1]; const Value w_118157 = c.fn->held_()[2]; const Value r4_118154 = c.fn->held_()[3]; const Value G23_118153 = c.fn->held_()[4]; const Value a2_118155 = c.fn->held_()[5]; const Value c2_118151 = c.fn->held_()[6]; const double v_118156 = num(c.fn->held_()[7]);  Value t_118162 = c[0]; 
double back6_118163 = ((({ double t288466 = Jmin((stop2_118158 - 0.5), (num(get(P15_118152, NM(595), SITE(194625))) - 0.9)); (t288466 - num(get(P15_118152, NM(715), SITE(194626)))); }) / 1.9) + 1.9); Value m3_118164 = ({ const Value t288467 = w_118157; ({ const Value t288468[] = {t_118162}; invoke(t288467, NM(81), SITE(194627), t288468, uint32_t(1)); }); }); double x_118165 = (less(t_118162, Value(back6_118163), 0) ? Jmin(num(f21822(t_118162, a2_118155, v_118156)), stop2_118158) : Jmin(stop2_118158, ((num(get(m3_118164, NM(7), SITE(194628))) - 0.1) - num(r4_118154)))); bool gone2_118166 = less(t_118162, Value((num(get(w_118157, NM(174), SITE(194629))) - 0.1)), 1);
if ((({ Value t288469 = get(m3_118164, NM(496), SITE(194630)); !equal(t288469, ({ 0.0; undefined; })); }) && less(t_118162, Value(back6_118163), 1))) {
{
(void)({ const double t288470 = (-1.0); set(m3_118164, NM(370), Value(t288470), SITE(194631)); t288470; });
(void)({ const double t288471 = 1.0; set(m3_118164, NM(400), Value(t288471), SITE(194632)); t288471; });
(void)({ const Value t288472 = made(SHAPE(714), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_118164, NM(876), t288472, SITE(194633)); t288472; });
}
}
return made(SHAPE(2948), {m3_118164, (gone2_118166 ? Value(array()) : listed({Value(function(w21824, "", 1, {Value(x_118165), r4_118154, G23_118153, a2_118155, c2_118151}, 2))}))});
}
// at 184043
Value w22008(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_118656 = c[0]; 
return made(SHAPE(2948), {made(SHAPE(3020), {TX(3158), get(get(self, NM(142), SITE(196011)), NM(715), SITE(196012)), Value(1.0), TX(4391), t_118656, made(SHAPE(2941), {listed({Value(0.34), Value(0.06)}), Value((less(t_118656, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w22009, "", 1, {self}, 2))})});
}
// layout 184240
Value w22045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_118734 = c[0]; Value h4_118735 = c[1]; 
if (truthy(({ const Value t290386 = ({ const Value t290385 = get(self, NM(142), SITE(196390)); !truthy(t290385) ? t290385 : Value(equal(get(self, NM(1048), SITE(196391)), w_118734)); }); !truthy(t290386) ? t290386 : Value(equal(get(self, NM(4428), SITE(196392)), h4_118735)); }))) {
return undefined;
}
(void)({ const Value t290387 = w_118734; set(self, NM(1048), t290387, SITE(196393)); t290387; });
(void)({ const Value t290388 = h4_118735; set(self, NM(4428), t290388, SITE(196394)); t290388; });
(void)({ const Value t290389 = Value(object()); set(self, NM(4275), t290389, SITE(196395)); t290389; });
(void)({ const Value t290390 = global(NM(50), SITE(196396)); ({ const Value t290391[] = {get(self, NM(1460), SITE(196397)), made(SHAPE(619), {w_118734, h4_118735})}; invoke(t290390, NM(55), SITE(196398), t290391, uint32_t(2)); }); });
if (equal(get(get(self, NM(1460), SITE(196399)), NM(493), SITE(196400)), Value(1.0))) {
(void)({ const Value t290392 = global(NM(50), SITE(196401)); ({ const Value t290393[] = {get(self, NM(1460), SITE(196402)), made(SHAPE(33), {Value((num(w_118734) / 2.0)), Value((num(h4_118735) / 2.0))})}; invoke(t290392, NM(55), SITE(196403), t290393, uint32_t(2)); }); });
}
Value i_118736 = get(get(self, NM(806), SITE(196404)), NM(495), SITE(196405)); Value A3_118737 = element(G.ART2_708, i_118736);
if (equal(get(self, NM(673), SITE(196406)), TX(3160))) {
{
(void)({ const Value t290394 = get(self, NM(1714), SITE(196407)); ({ const Value t290395[] = {i_118736, ({ const Value t290396 = get(get(self, NM(806), SITE(196408)), NM(3755), SITE(196409)); truthy(t290396) ? t290396 : Value(object()); }), w_118734, h4_118735}; invoke(t290394, NM(716), SITE(196410), t290395, uint32_t(4)); }); });
(void)({ const Value t290397 = get(self, NM(1714), SITE(196411)); ({ const Value t290398[] = {({ const Value t290400 = self; Value t290399 = get(t290400, NM(628), SITE(196412)); if (!truthy(t290399)) { t290399 = ({ const Value t290403 = ({ const Value t290401 = global(NM(5), SITE(196414)); ({ const Value t290402[] = {TX(19)}; invoke(t290401, NM(41), SITE(196415), t290402, uint32_t(1)); }); }); ({ const Value t290404[] = {TX(20)}; invoke(t290403, NM(43), SITE(196416), t290404, uint32_t(1)); }); }); set(t290400, NM(628), t290399, SITE(196413)); } t290399; }), w_118734, h4_118735}; invoke(t290397, NM(673), SITE(196417), t290398, uint32_t(3)); }); });
Value v_118748 = get(get(self, NM(1714), SITE(196418)), NM(296), SITE(196419));
(void)({ const Value t290405 = made(SHAPE(3026), {get(v_118748, NM(477), SITE(196420)), get(v_118748, NM(8), SITE(196421)), get(v_118748, NM(152), SITE(196422)), w_118734, h4_118735, get(get(self, NM(1714), SITE(196423)), NM(481), SITE(196424)), get(get(self, NM(1714), SITE(196425)), NM(158), SITE(196426)), get(get(self, NM(1714), SITE(196427)), NM(331), SITE(196428))}); set(self, NM(789), t290405, SITE(196429)); t290405; });
(void)({ const Value t290407 = ({ Value t290406 = get(self, NM(789), SITE(196430)); f6094(i_118736, t290406, get(self, NM(1714), SITE(196431))); }); set(self, NM(142), t290407, SITE(196432)); t290407; });
(void)({ Value t290409 = get(self, NM(142), SITE(196434)); ({ const Value t290408 = add(get(A3_118737, NM(166), SITE(196433)), Value(0.4)); set(t290409, NM(4408), t290408, SITE(196435)); t290408; }); });
(void)({ Value t290411 = get(self, NM(789), SITE(196437)); ({ const double t290410 = (num(get(v_118748, NM(152), SITE(196436))) * 0.1); set(t290411, NM(433), Value(t290410), SITE(196438)); t290410; }); });
return undefined;
}
}
Value R6_118738 = ({ const Value t290413 = ({ Value t290412 = G.PLACE5_6255; element(t290412, get(self, NM(673), SITE(196439))); }); truthy(t290413) ? t290413 : G.shoprudy_exports_6008; }); Value D11_118739 = ({ const Value t290414 = get(R6_118738, NM(4429), SITE(196440)); truthy(t290414) ? t290414 : listed({Value(1.72), Value(2.36), Value(G.TOP13_6342)}); }); double c2_118740 = (num(({ Value t290415 = get(A3_118737, NM(394), SITE(196441)); add(t290415, get(A3_118737, NM(166), SITE(196442))); })) / 2.0); double half6_118741 = Jmax(1.95, (num(lengthOf(A3_118737, SITE(196443))) / 2.0)); Value need3_118742 = ({ Value t290416 = add(Value(((2.0 * half6_118741) + 0.42)), element(D11_118739, 0.0)); add(t290416, element(D11_118739, 1.0)); }); double k_118743 = ({ double t290417 = (num(w_118734) / num(need3_118742)); Jmin(t290417, (num(h4_118735) / num(element(D11_118739, 2.0)))); }); double y_118744 = Jround((num(h4_118735) - ({ double t290418 = (num(get(R6_118738, NM(4430), SITE(196444))) * k_118743); Jmin(t290418, (num(h4_118735) * 0.36)); }))); double wide4_118745 = ((num(w_118734) / k_118743) - num(need3_118742)); double l_118746 = (((c2_118740 - half6_118741) - 0.22) - num(element(D11_118739, 0.0))); double cx_118747 = (((Jmin(0.5, 0.36) * wide4_118745) * k_118743) - (l_118746 * k_118743));
(void)({ const Value t290419 = made(SHAPE(3027), {Value(function(w22046, "X", 1, {Value(cx_118747), Value(k_118743)}, 2)), Value(y_118744), Value(k_118743), w_118734, h4_118735, Value((y_118744 - (0.42 * k_118743))), Value((y_118744 - (0.42 * k_118743))), Value(cx_118747), Value((0.2 * k_118743))}); set(self, NM(789), t290419, SITE(196445)); t290419; });
(void)({ const Value t290422 = ({ const Value t290420 = R6_118738; ({ const Value t290421[] = {i_118736, Value(wide4_118745), get(self, NM(703), SITE(196446)), get(self, NM(806), SITE(196447))}; invoke(t290420, NM(142), SITE(196448), t290421, uint32_t(4)); }); }); set(self, NM(142), t290422, SITE(196449)); t290422; });
(void)({ const double t290423 = ((-cx_118747) / k_118743); set(get(self, NM(142), SITE(196450)), NM(12), Value(t290423), SITE(196451)); t290423; });
(void)({ Value t290425 = get(self, NM(142), SITE(196452)); ({ const double t290424 = ((num(w_118734) - cx_118747) / k_118743); set(t290425, NM(595), Value(t290424), SITE(196453)); t290424; }); });
(void)({ const Value t290427 = get(self, NM(142), SITE(196456)); Value t290426 = get(t290427, NM(715), SITE(196454)); if (t290426.none()) { t290426 = Value((num(get(get(self, NM(142), SITE(196457)), NM(117), SITE(196458))) - 0.34)); set(t290427, NM(715), t290426, SITE(196455)); } t290426; });
return undefined;
}
// puff2 185064
Value w22201(const Call& c) { (void)c;     Value x_119184 = c[0]; Value X_119185 = c[1]; Value Y_119186 = c[2]; Value r4_119187 = c[3]; Value col_119188 = c[4]; Value a2_119189 = c[5]; 
Value G23_119190 = ({ const Value t291592 = x_119184; ({ const Value t291593[] = {X_119185, Y_119186, Value(0.0), X_119185, Y_119186, Value(Jmax(1.0, num(r4_119187)))}; invoke(t291592, NM(44), SITE(197568), t291593, uint32_t(6)); }); });
(void)({ const Value t291594 = G23_119190; ({ const Value t291595[] = {Value(0.0), glue({TX(218), element(col_119188, 0.0), TX(1), element(col_119188, 1.0), TX(1), element(col_119188, 2.0), TX(1), a2_119189, TX(22)})}; invoke(t291594, NM(45), SITE(197569), t291595, uint32_t(2)); }); });
(void)({ const Value t291596 = G23_119190; ({ const Value t291597[] = {Value(1.0), glue({TX(218), element(col_119188, 0.0), TX(1), element(col_119188, 1.0), TX(1), element(col_119188, 2.0), TX(469)})}; invoke(t291596, NM(45), SITE(197570), t291597, uint32_t(2)); }); });
(void)({ const Value t291598 = G23_119190; set(x_119184, NM(27), t291598, SITE(197571)); t291598; });
(void)({ const Value t291599 = x_119184; ({ const Value t291600[] = {Value((num(X_119185) - num(r4_119187))), Value((num(Y_119186) - num(r4_119187))), Value((2.0 * num(r4_119187))), Value((2.0 * num(r4_119187)))}; invoke(t291599, NM(46), SITE(197572), t291600, uint32_t(4)); }); });
return undefined;
}
// arm3 185536
Value w22276(const Call& c) { (void)c;   const Value p_119380 = c.fn->held_()[0]; Box* arm3_119385 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R6_119384 = c.fn->held_()[2];  Value a2_119386 = c[0]; Value b_119387 = c[1]; Value l_119388 = c[2]; Value d_119389 = c[3]; Value w_119390 = c[4]; 
if (less(l_119388, Value(0.16), 0)) {
return undefined;
}
Value e_119391 = listed({add(a2_119386, Value((std::cos(num(d_119389)) * num(l_119388)))), add(b_119387, Value((std::sin(num(d_119389)) * num(l_119388))))});
(void)({ const Value t292106 = p_119380; ({ const Value t292107[] = {listed({listed({a2_119386, b_119387}), e_119391}), TX(17413), w_119390}; invoke(t292106, NM(117), SITE(197956), t292107, uint32_t(3)); }); });
double n3_119392 = (less(l_119388, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_119393 = 0.0;
for (; (i_119393 < n3_119392); (i_119393 = (i_119393 + 1.0))) {
(void)({ Arr* t292109 = array(4); spread(t292109, e_119391); t292109->push(Value((num(l_119388) * (0.62 + (0.16 * num(call(R6_119384, undefined, nullptr, uint32_t(0)))))))); t292109->push(({ Value t292111 = ({ Value t292110 = add(d_119389, Value(((i_119393 - ((n3_119392 - 1.0) / 2.0)) * 0.62))); add(t292110, Value(((num(call(R6_119384, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t292111, Value((((M_PI / 2.0) - num(d_119389)) * 0.08))); })); t292109->push(Value((num(w_119390) * 0.62))); const Value t292109r = call(arm3_119385->v, undefined, t292109->a, uint32_t(t292109->n)); keep(t292109); t292109r; });
} }
return undefined;
}
// function 186218
Value w22362(const Call& c) { (void)c;     Value q2_119784 = c[0]; 
return element(q2_119784, 1.0);
}
// function 186878
Value w22423(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_120093 = c.fn->held_()[0];  Value p2_120097 = c[0]; 
(void)({ const Value t294104 = p2_120097; ({ const Value t294105[] = {Value(0.0), Value(0.0), Value(1.0), TX(17646)}; invoke(t294104, NM(171), SITE(199487), t294105, uint32_t(4)); }); });
(void)({ const Value t294106 = p2_120097; ({ const Value t294107[] = {Value(0.0), Value(0.0), Value(0.86), TX(4348), G.INK18_6466, Value(0.02)}; invoke(t294106, NM(171), SITE(199488), t294107, uint32_t(6)); }); });
{ double n3_120102 = 0.0;
for (; (n3_120102 < 12.0); (n3_120102 = (n3_120102 + 1.0))) {
{
double a2_120103 = (({ double t294109 = n3_120102; (t294109 * num(G.TAU84_6465)); }) / 12.0); double l_120104 = (truthy(Jmod(n3_120102, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t294110 = p2_120097; ({ const Value t294111[] = {listed({listed({Value((std::sin(a2_120103) * 0.8)), Value((std::cos(a2_120103) * 0.8))}), listed({Value((std::sin(a2_120103) * (0.8 - l_120104))), Value((std::cos(a2_120103) * (0.8 - l_120104)))})}), TX(17647), Value((truthy(Jmod(n3_120102, 3.0)) ? 0.04 : 0.07))}; invoke(t294110, NM(117), SITE(199489), t294111, uint32_t(3)); }); });
}
} }
double sec7_120098 = std::floor(num(T6_120093)); double f3_120099 = (num(T6_120093) - sec7_120098); double m3_120100 = (47.0 + (sec7_120098 / 60.0));
(void)f22424(((9.0 + (m3_120100 / 60.0)) / 12.0), 0.46, 0.1, TX(17648), MISSING, p2_120097);
(void)f22424((m3_120100 / 60.0), 0.7, 0.07, TX(17648), MISSING, p2_120097);
(void)f22424(((sec7_120098 + ((f3_120099 < 0.12) ? ((f3_120099 / 0.12) + (0.25 * std::sin(((f3_120099 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4447), 0.16, p2_120097);
(void)({ const Value t294112 = p2_120097; ({ const Value t294113[] = {Value(0.0), Value(0.0), Value(0.055), TX(17648), Value(0.0)}; invoke(t294112, NM(171), SITE(199490), t294113, uint32_t(5)); }); });
return undefined;
}
// reach 187380
Value w22506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120406 = c[0]; Value a2_120407 = c[1]; 
const Value t294739 = listOf(({ const Value t294738 = ({ Value t294737 = G.SLEEVE_6508; element(t294737, get(a2_120407, NM(425), SITE(199910))); }); truthy(t294738) ? t294738 : G.YOU_6509; })); Value cloth4_120408 = element(t294739, 0.0); Value cuff2_120409 = element(t294739, 1.0); Value skin4_120410 = (equal(get(a2_120407, NM(425), SITE(199911)), TX(3880)) ? TX(8176) : TX(4449)); bool oil3_120411 = equal(cloth4_120408, TX(17713));
if (equal(get(a2_120407, NM(761), SITE(199912)), TX(511))) {
(void)({ const Value t294740 = self; ({ const Value t294741[] = {p_120406, Value((num(get(a2_120407, NM(7), SITE(199913))) - 0.03)), Value((num(get(a2_120407, NM(8), SITE(199914))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t294740, NM(510), SITE(199915), t294741, uint32_t(5)); }); });
}
if (equal(get(a2_120407, NM(761), SITE(199916)), TX(2211))) {
(void)({ const Value t294742 = self; ({ const Value t294743[] = {p_120406, Value((num(get(a2_120407, NM(7), SITE(199917))) - 0.03)), Value((num(get(a2_120407, NM(8), SITE(199918))) - 0.06))}; invoke(t294742, NM(1151), SITE(199919), t294743, uint32_t(3)); }); });
}
if (equal(get(a2_120407, NM(761), SITE(199920)), TX(4926))) {
{
(void)({ const Value t294744 = p_120406; ({ const Value t294745[] = {Value((num(get(a2_120407, NM(7), SITE(199921))) - 0.004)), Value((num(get(a2_120407, NM(8), SITE(199922))) - 0.008)), Value(0.0125), TX(4587)}; invoke(t294744, NM(171), SITE(199923), t294745, uint32_t(4)); }); });
(void)({ const Value t294746 = p_120406; ({ const Value t294747[] = {Value((num(get(a2_120407, NM(7), SITE(199924))) - 0.004)), Value((num(get(a2_120407, NM(8), SITE(199925))) - 0.008)), Value(0.0085), Value(0.0), TX(17724), Value(0.0014)}; invoke(t294746, NM(171), SITE(199926), t294747, uint32_t(6)); }); });
}
}
(void)({ const Value t294748 = p_120406; ({ const Value t294749[] = {get(a2_120407, NM(7), SITE(199927)), get(a2_120407, NM(8), SITE(199928)), Value(function(w22507, "", 1, {skin4_120410, Value(oil3_120411), cloth4_120408, cuff2_120409, a2_120407}, 2)), Value(0.3)}; invoke(t294748, NM(664), SITE(199929), t294749, uint32_t(4)); }); });
return undefined;
}
// bill 187557
Value w22532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120497 = c[0]; Value n3_120498 = c[1]; 
Value c2_120499 = ({ Value t295051 = listed({listed({TX(17680), TX(17681)}), listed({TX(17774), TX(17775)}), listed({TX(17776), TX(17777)})}); element(t295051, Jmod(num(n3_120498), 3.0)); });
(void)({ const Value t295052 = p_120497; ({ const Value t295053[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t295054 = p_120497; ({ const Value t295055[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_120499, 1.0)}), listed({Value(0.5), element(c2_120499, 0.0)}), listed({Value(1.0), element(c2_120499, 1.0)})}; invoke(t295054, NM(127), SITE(200139), t295055, uint32_t(7)); }); }), TX(17778), Value(0.001), Value(0.0014)}; invoke(t295052, NM(61), SITE(200140), t295053, uint32_t(8)); }); });
(void)({ const Value t295056 = p_120497; ({ const Value t295057[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17779), Value(0.002), Value(0.0012)}; invoke(t295056, NM(61), SITE(200141), t295057, uint32_t(8)); }); });
(void)({ const Value t295058 = p_120497; ({ const Value t295059[] = {TX(2918), Value(0.0), Value((-0.026)), Value(0.02), TX(17686)}; invoke(t295058, NM(174), SITE(200142), t295059, uint32_t(5)); }); });
(void)({ const Value t295060 = p_120497; ({ const Value t295061[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17683), TX(17682), Value(0.001)}; invoke(t295060, NM(171), SITE(200143), t295061, uint32_t(6)); }); });
return undefined;
}
// function 187938
Value w22580(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P15_120723 = c.fn->held_()[0]; const Value live3_120726 = c.fn->held_()[1]; const Value t_120724 = c.fn->held_()[2]; const Value arm3_120727 = c.fn->held_()[3];  Value p2_120728 = c[0]; 
for (Walk t295599(get(P15_120723, NM(732), SITE(200496))); t295599.next();) { const Value t295600 = listOf(t295599.now()); Value at19_120729 = element(t295600, 0.0); Value n3_120730 = element(t295600, 1.0);
(void)({ const Value t295601 = self; ({ const Value t295602[] = {p2_120728, n3_120730, (truthy(live3_120726) ? ({ const Value t295603[] = {Value(((num(t_120724) - num(at19_120729)) / 0.39))}; call(G.clamp61_6518, undefined, t295603, uint32_t(1)); }) : Value(1.0))}; invoke(t295601, NM(732), SITE(200497), t295602, uint32_t(3)); }); });
}
if ((!looseEqual(get(P15_120723, NM(2513), SITE(200498)), null) && less(t_120724, get(P15_120723, NM(2513), SITE(200499)), 3))) {
{
double u_120731 = (num(t_120724) - num(get(P15_120723, NM(2513), SITE(200500))));
(void)({ const Value t295604 = self; ({ const Value t295605[] = {p2_120728, element(G.NAIL_6526, 0.0), add(element(G.NAIL_6526, 1.0), Value(0.004)), Value((truthy(live3_120726) ? ((0.3 * std::exp(((-2.2) * u_120731))) * std::sin((u_120731 * 7.5))) : 0.0))}; invoke(t295604, NM(1054), SITE(200501), t295605, uint32_t(4)); }); });
(void)({ const Value t295606 = p2_120728; ({ const Value t295607[] = {element(G.NAIL_6526, 0.0), add(element(G.NAIL_6526, 1.0), Value(0.002)), Value(0.0045), TX(12099), G.INK20_6517, Value(0.0012)}; invoke(t295606, NM(171), SITE(200502), t295607, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t295608 = get(get(self, NM(550), SITE(200503)), NM(3458), SITE(200504)); !truthy(t295608) ? t295608 : Value((!truthy(live3_120726) || less(t_120724, get(P15_120723, NM(76), SITE(200505)), 3))); }))) {
(void)({ const Value t295609 = self; ({ const Value t295610[] = {p2_120728, element(G.CUP_6528, 0.0), Value(0.0), (truthy(({ const Value t295613 = live3_120726; !truthy(t295613) ? t295613 : Value(!looseEqual(get(P15_120723, NM(1322), SITE(200508)), null)); })) ? ({ const Value t295611 = self; ({ const Value t295612[] = {Value((num(t_120724) - num(get(P15_120723, NM(1322), SITE(200506)))))}; invoke(t295611, NM(572), SITE(200507), t295612, uint32_t(1)); }); }) : Value(0.0))}; invoke(t295609, NM(906), SITE(200509), t295610, uint32_t(4)); }); });
}
if (truthy(live3_120726)) {
{ double n3_120732 = 0.0;
for (; (n3_120732 < 4.0); (n3_120732 = (n3_120732 + 1.0))) {
{
Value u_120733 = f417(t_120724, 0.22, n3_120732, Value(4.0), undefined);
(void)({ const Value t295615 = p2_120728; ({ const Value t295616[] = {Value((0.655 + (0.008 * std::sin(({ double t295617 = (num(u_120733) * 5.0); (t295617 + n3_120732); }))))), Value((0.1 + (0.07 * num(u_120733)))), Value((0.008 + (0.016 * num(u_120733)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t295619 = (0.16 * std::sin((num(u_120733) * M_PI))); (t295619 * (1.0 - num(({ const Value t295618[] = {t_120724, Value((num(get(P15_120723, NM(101), SITE(200510))) - 1.4)), Value((num(get(P15_120723, NM(101), SITE(200511))) - 0.1))}; call(G.st5_6496, undefined, t295618, uint32_t(3)); })))); }))}; invoke(t295615, NM(524), SITE(200512), t295616, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_120727)) {
{
if (equal(get(arm3_120727, NM(761), SITE(200513)), TX(1074))) {
(void)({ const Value t295620 = self; ({ const Value t295621[] = {p2_120728, Value((num(get(arm3_120727, NM(7), SITE(200514))) - 0.04)), Value(({ Value t295622 = get(arm3_120727, NM(8), SITE(200515)); (num(t295622) - num(element(G.CUP_6528, 1.0))); })), Value(0.0)}; invoke(t295620, NM(906), SITE(200516), t295621, uint32_t(4)); }); });
}
if (equal(get(arm3_120727, NM(761), SITE(200517)), TX(4935))) {
(void)({ const Value t295623 = self; ({ const Value t295624[] = {p2_120728, Value((num(get(arm3_120727, NM(7), SITE(200518))) - 0.004)), Value((num(get(arm3_120727, NM(8), SITE(200519))) - 0.012)), Value((0.12 * std::sin((num(t_120724) * 6.0))))}; invoke(t295623, NM(1054), SITE(200520), t295624, uint32_t(4)); }); });
}
if (equal(get(arm3_120727, NM(761), SITE(200521)), TX(4934))) {
(void)({ const Value t295625 = p2_120728; ({ const Value t295626[] = {get(arm3_120727, NM(7), SITE(200522)), get(arm3_120727, NM(8), SITE(200523)), Value(function(w22581, "", 1, {}, 2)), Value(0.95)}; invoke(t295625, NM(664), SITE(200524), t295626, uint32_t(4)); }); });
}
(void)({ const Value t295627 = self; ({ const Value t295628[] = {p2_120728, (equal(get(arm3_120727, NM(761), SITE(200527)), TX(4934)) ? ({ Obj* t295629 = object(3); copyInto(t295629, arm3_120727); t295629->put(NM(7), add(get(arm3_120727, NM(7), SITE(200525)), Value(0.022))); t295629->put(NM(8), add(get(arm3_120727, NM(8), SITE(200526)), Value(0.036))); Value{t295629}; }) : arm3_120727)}; invoke(t295627, NM(214), SITE(200528), t295628, uint32_t(2)); }); });
}
}
return undefined;
}
// phood 188673
Value w22688(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121113 = c[0]; 
return made(SHAPE(3098), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6566, listed({listed({Value(0.3), TX(1597), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1597), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1585), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(1155), Value((-13.0)), Value(0.6)})}), Value(function(w22689, "back", 3, {}, 2)), Value(function(w22690, "live", 2, {}, 2))});
}
// function 188729
Value w22700(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121142 = c[0]; 
(void)({ const Value t296591 = p3_121142; ({ const Value t296592[] = {TX(17943), TX(5518)}; invoke(t296591, NM(550), SITE(200930), t296592, uint32_t(2)); }); });
(void)({ const Value t296593 = p3_121142; ({ const Value t296594[] = {Value(0.0), Value(0.0), Value(0.2), TX(4353)}; invoke(t296593, NM(171), SITE(200931), t296594, uint32_t(4)); }); });
(void)({ const Value t296595 = p3_121142; ({ const Value t296596[] = {Value(0.0), Value(0.0), Value(0.05), TX(1840)}; invoke(t296595, NM(171), SITE(200932), t296596, uint32_t(4)); }); });
{ double i_121143 = 0.0;
for (; (i_121143 < 5.0); (i_121143 = (i_121143 + 1.0))) {
(void)({ const Value t296598 = p3_121142; ({ const Value t296599[] = {Value(0.0), Value(0.0), Value(function(w22701, "", 1, {}, 2)), Value((({ double t296600 = i_121143; (t296600 * num(G.TAU87_6538)); }) / 5.0))}; invoke(t296598, NM(664), SITE(200933), t296599, uint32_t(4)); }); });
} }
(void)({ const Value t296601 = p3_121142; ({ const Value t296602[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17944), Value(0.022)}; invoke(t296601, NM(117), SITE(200934), t296602, uint32_t(3)); }); });
(void)({ const Value t296603 = p3_121142; ({ const Value t296604[] = {Value(0.175), Value(0.365), Value(0.018), TX(17944), G.INK21_6539, Value(0.006)}; invoke(t296603, NM(171), SITE(200935), t296604, uint32_t(6)); }); });
return undefined;
}
// function 188958
Value w22740(const Call& c) { (void)c;     Value p2_121233 = c[0]; 
return ({ const Value t296887 = p2_121233; ({ const Value t296888[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17989), Value(0.06)}; invoke(t296887, NM(117), SITE(201032), t296888, uint32_t(3)); }); });
}
// tint 189053
Value w22756(const Call& c) { (void)c;     Value c2_121282 = c[0]; 
return c2_121282;
}
// live 190589
Value w22985(const Call& c) { Globals& G = *now_; (void)c;     Value p_121956 = c[0]; Value t_121957 = c[1]; Value q2_121958 = c[2]; 
(void)({ const Value t298875[] = {p_121956, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_121957}; call(G.bunting_6615, undefined, t298875, uint32_t(7)); });
(void)({ const Value t298876[] = {p_121956, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_121957}; call(G.bunting_6615, undefined, t298876, uint32_t(7)); });
Value go4_121959 = ({ const Value t298877 = q2_121958; ({ const Value t298878[] = {TX(18339)}; invoke(t298877, NM(2054), SITE(201965), t298878, uint32_t(1)); }); }); double at19_121960 = (6.35 - (2.3 * num(({ const Value t298879[] = {Value((num((truthy(get(q2_121958, NM(1821), SITE(201966))) ? Value(0.0) : go4_121959)) / 9.0))}; call(G.clamp63_6595, undefined, t298879, uint32_t(1)); }))));
(void)({ const Value t298880[] = {p_121956, Value(at19_121960), Value((less(go4_121959, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w22986, "", 2, {t_121957, go4_121959}, 2))}; call(G.px2_6421, undefined, t298880, uint32_t(4)); });
(void)({ const Value t298881 = q2_121958; ({ const Value t298882[] = {p_121956, t_121957, TX(15455), Value(4.6), made(SHAPE(3162), {TX(1413), Value((-1.0)), Value(1.0), TX(1448)})}; invoke(t298881, NM(2204), SITE(201967), t298882, uint32_t(5)); }); });
(void)({ const Value t298883 = q2_121958; ({ const Value t298884[] = {p_121956, t_121957, TX(15209), Value(0.95), made(SHAPE(636), {TX(1209)})}; invoke(t298883, NM(2204), SITE(201968), t298884, uint32_t(5)); }); });
(void)({ const Value t298885[] = {p_121956, Value(2.2), Value(1.0), TX(17829)}; call(G.chair2_6619, undefined, t298885, uint32_t(4)); });
(void)({ const Value t298886 = q2_121958; ({ const Value t298887[] = {p_121956, t_121957, TX(2678), Value(2.2), made(SHAPE(3163), {Value(1.0), TX(1320)})}; invoke(t298886, NM(2204), SITE(201969), t298887, uint32_t(5)); }); });
(void)({ const Value t298888 = p_121956; ({ const Value t298889[] = {Value(3.3), Value((-0.3)), Value(function(w22988, "", 1, {}, 2))}; invoke(t298888, NM(664), SITE(201970), t298889, uint32_t(3)); }); });
return undefined;
}
// glass 191192
Value w23091(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122269 = c[0]; 
return ({ const Value t299686[] = {Value(0.98), Value(0.0), Value(function(w23092, "", 4, {}, 2)), made(SHAPE(3182), {(less(({ Value t299688; t299688 = ({ const Value t299689 = get(q2_122269, NM(267), SITE(202339)); if (t299689.none()) goto L299687; get(t299689, NM(126), SITE(202340)); }); L299687: t299688; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t299691; t299691 = ({ const Value t299692 = get(q2_122269, NM(267), SITE(202341)); if (t299692.none()) goto L299690; get(t299692, NM(126), SITE(202342)); }); L299690: t299691; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4713), Value((-18.0)), Value(0.5)})}), Value(function(w23093, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t299686, uint32_t(4)); });
}
// counter 191721
Value w23204(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122617 = c[0]; 
return ({ const Value t300545[] = {Value(0.72), Value(0.0), Value(function(w23205, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4713), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4713), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4713), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4713), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4713), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4713), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4713), Value((-4.0)), Value(0.5)})}), Value(function(w23206, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t300545, uint32_t(4)); });
}
// function 192258
Value w23285(const Call& c) { (void)c;     Value p_122843 = c[0]; 
return element(p_122843, 1.0);
}
// function 192657
Value w23373(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123180 = c.fn->held_()[0]; const Value t_123189 = c.fn->held_()[1]; const Value o_123182 = c.fn->held_()[2];  Value p2_123190 = c[0]; 
return ({ const Value t302065 = ({ Value t302064 = G.LAND3_6715; element(t302064, get(q2_123180, NM(104), SITE(203958))); }); ({ const Value t302066[] = {p2_123190, t_123189, o_123182}; invoke(t302065, NM(1015), SITE(203959), t302066, uint32_t(3)); }); });
}
// last 192778
Value w23397(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123257 = c[0]; 
Value W9_123258 = ({ const Value t302193[] = {q2_123257, Value(9.2)}; call(G.fit4_6725, undefined, t302193, uint32_t(2)); }); double c2_123259 = (0.9 + (num(({ const Value t302194[] = {get(q2_123257, NM(1062), SITE(204011))}; call(G.long3_6551, undefined, t302194, uint32_t(1)); })) / 2.0)); Value e_123260 = add(Value(0.9), ({ const Value t302195[] = {get(q2_123257, NM(1062), SITE(204012))}; call(G.long3_6551, undefined, t302195, uint32_t(1)); }));
return ({ const Value t302196[] = {q2_123257, W9_123258, made(SHAPE(3239), {Value(7.0), listed({listed({Value(0.6), TX(4704), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(2.6), TX(4708), Value((-7.0)), Value(0.7)})}), Value(function(w23398, "live", 2, {q2_123257, W9_123258, e_123260, Value(c2_123259)}, 2))})}; call(G.base10_6728, undefined, t302196, uint32_t(3)); });
}
// home 193642
Value w23568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123615 = c[0]; 
Value s2_123616 = get(self, NM(103), SITE(205240)); Value now4_123617 = f5968(s2_123616); Value car3_123618 = get(now4_123617, NM(1141), SITE(205241)); Value q2_123619 = get(self, NM(4482), SITE(205242)); Value out10_123620 = listed({(truthy(({ const Value t303497 = q2_123619; !truthy(t303497) ? t303497 : Value(({ Value t303496 = get(q2_123619, NM(2135), SITE(205246)); equal(t303496, get(s2_123616, NM(2135), SITE(205247))); })); })) ? ({ const Value t303494 = self; ({ const Value t303495[] = {get(q2_123619, NM(221), SITE(205243)), get(q2_123619, NM(2253), SITE(205244)), listed({TX(3353)})}; invoke(t303494, NM(1085), SITE(205245), t303495, uint32_t(3)); }); }) : TX(2)), ({ const Value t303498 = self; invoke(t303498, NM(2322), SITE(205248), nullptr, uint32_t(0)); })});
Value fresh5_123621 = ({ const Value t303499 = get(now4_123617, NM(2397), SITE(205249)); !truthy(t303499) ? t303499 : Value(!truthy(get(get(now4_123617, NM(2397), SITE(205250)), NM(2176), SITE(205251)))); });
for (Walk t303500(get(now4_123617, NM(2398), SITE(205252))); t303500.next();) { Value g_123623 = t303500.now();
if ((equal(get(g_123623, NM(83), SITE(205253)), TX(1320)) && !truthy(fresh5_123621))) {
(void)({ const Value t303501 = out10_123620; ({ const Value t303502[] = {Value((less(lengthOf(get(g_123623, NM(39), SITE(205254)), SITE(205255)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18962), ({ const Value t303503 = self; ({ const Value t303504[] = {g_123623}; invoke(t303503, NM(4492), SITE(205256), t303504, uint32_t(1)); }); }), TX(18941), ({ const Value t303505[] = {get(g_123623, NM(107), SITE(205257))}; call(G.h3_6741, undefined, t303505, uint32_t(1)); }), TX(18963), ({ const Value t303506[] = {get(g_123623, NM(39), SITE(205258))}; call(G.h3_6741, undefined, t303506, uint32_t(1)); }), TX(18964), ({ const Value t303509 = ({ const Value t303507 = get(g_123623, NM(2182), SITE(205259)); ({ const Value t303508[] = {Value(function(w23569, "", 1, {self}, 2))}; invoke(t303507, NM(16), SITE(205260), t303508, uint32_t(1)); }); }); ({ const Value t303510[] = {TX(2)}; invoke(t303509, NM(17), SITE(205261), t303510, uint32_t(1)); }); }), TX(18907)})}; invoke(t303501, NM(526), SITE(205262), t303502, uint32_t(3)); }); });
}
}
if (truthy(get(now4_123617, NM(2397), SITE(205263)))) {
if (truthy(fresh5_123621)) { (void)({ const Value t303511 = out10_123620; ({ Arr* t303512 = array(4); t303512->push(Value(1.0)); t303512->push(Value(0.0)); t303512->push(({ const Value t303513 = get(self, NM(2250), SITE(205264)); ({ const Value t303514[] = {get(now4_123617, NM(2397), SITE(205265))}; invoke(t303513, NM(1821), SITE(205266), t303514, uint32_t(1)); }); })); spread(t303512, ({ const Value t303517 = ({ const Value t303515 = get(now4_123617, NM(2398), SITE(205267)); ({ const Value t303516[] = {Value(function(w23570, "", 1, {}, 2))}; invoke(t303515, NM(70), SITE(205268), t303516, uint32_t(1)); }); }); ({ const Value t303518[] = {Value(function(w23571, "", 1, {now4_123617}, 2))}; invoke(t303517, NM(16), SITE(205269), t303518, uint32_t(1)); }); })); const Value t303512r = invoke(t303511, NM(526), SITE(205270), t303512->a, uint32_t(t303512->n)); keep(t303512); t303512r; }); });
 } else { (void)({ const Value t303519 = out10_123620; ({ const Value t303520[] = {({ const Value t303521 = get(self, NM(2250), SITE(205271)); ({ const Value t303522[] = {get(now4_123617, NM(2397), SITE(205272))}; invoke(t303521, NM(1821), SITE(205273), t303522, uint32_t(1)); }); })}; invoke(t303519, NM(2), SITE(205274), t303520, uint32_t(1)); }); });
 }
}
if (truthy(get(now4_123617, NM(474), SITE(205275)))) {
(void)({ const Value t303523 = out10_123620; ({ const Value t303524[] = {({ const Value t303525 = get(self, NM(695), SITE(205276)); ({ const Value t303526[] = {get(now4_123617, NM(474), SITE(205277))}; invoke(t303525, NM(1821), SITE(205278), t303526, uint32_t(1)); }); })}; invoke(t303523, NM(2), SITE(205279), t303524, uint32_t(1)); }); });
}
if (truthy(car3_123618)) {
(void)({ const Value t303527 = out10_123620; ({ const Value t303528[] = {glue({TX(18965), (truthy(get(car3_123618, NM(2181), SITE(205281))) ? TX(18966) : glue({TX(18967), get(car3_123618, NM(80), SITE(205280)), TX(18968)})), TX(18969), ({ const Value t303529[] = {(truthy(get(car3_123618, NM(2181), SITE(205284))) ? ({ const Value t303530[] = {get(car3_123618, NM(495), SITE(205282))}; call(G.carName_5745, undefined, t303530, uint32_t(1)); }) : ({ const Value t303531[] = {get(car3_123618, NM(495), SITE(205283))}; call(G.ours2_5748, undefined, t303531, uint32_t(1)); }))}; call(G.h3_6741, undefined, t303529, uint32_t(1)); }), TX(6834), ({ const Value t303532[] = {made(SHAPE(1201), {get(car3_123618, NM(495), SITE(205285)), ({ const Value t303533[] = {car3_123618}; call(G.coatOf2_5818, undefined, t303533, uint32_t(1)); })})}; call(G.pic3_6734, undefined, t303532, uint32_t(1)); }), TX(17599), ({ const Value t303534[] = {get(now4_123617, NM(777), SITE(205286))}; call(G.h3_6741, undefined, t303534, uint32_t(1)); }), (truthy(({ const Value t303540 = ({ const Value t303538 = get(car3_123618, NM(2181), SITE(205288)); truthy(t303538) ? t303538 : Value(looseEqual(get(car3_123618, NM(2200), SITE(205289)), null)); }); truthy(t303540) ? t303540 : Value(!truthy(({ const Value t303539[] = {get(car3_123618, NM(495), SITE(205290))}; call(G.roadable_5815, undefined, t303539, uint32_t(1)); }))); })) ? TX(2) : glue({TX(67), ({ const Value t303535[] = {get(({ Value t303537 = G.FEEL3_5859; element(t303537, ({ const Value t303536[] = {car3_123618}; call(G.feelAt_5860, undefined, t303536, uint32_t(1)); })); }), NM(91), SITE(205287))}; call(G.h3_6741, undefined, t303535, uint32_t(1)); }), TX(2883)})), TX(66), ({ const Value t303541[] = {({ const Value t303542[] = {s2_123616, car3_123618}; call(G.asLeft_5991, undefined, t303542, uint32_t(2)); })}; call(G.bars6_6747, undefined, t303541, uint32_t(1)); }), TX(5148)})}; invoke(t303527, NM(2), SITE(205291), t303528, uint32_t(1)); }); });
} else {
(void)({ const Value t303543 = out10_123620; ({ const Value t303544[] = {({ const Value t303545 = self; ({ const Value t303546[] = {TX(305), Value(object())}; invoke(t303545, NM(4471), SITE(205292), t303546, uint32_t(2)); }); }), glue({TX(18970), (truthy(lengthOf(get(s2_123616, NM(1512), SITE(205293)), SITE(205294))) ? TX(18971) : TX(18972)), TX(18973)})}; invoke(t303543, NM(2), SITE(205295), t303544, uint32_t(2)); }); });
}
if (less(lengthOf(get(s2_123616, NM(1512), SITE(205296)), SITE(205297)), Value(1.0), 1)) {
(void)({ const Value t303547 = out10_123620; ({ const Value t303548[] = {glue({TX(18974), ({ const Value t303553 = ({ const Value t303551 = ({ const Value t303549 = get(s2_123616, NM(1512), SITE(205298)); ({ const Value t303550[] = {Value(function(w23572, "", 1, {car3_123618}, 2))}; invoke(t303549, NM(70), SITE(205299), t303550, uint32_t(1)); }); }); ({ const Value t303552[] = {Value(function(w23573, "", 1, {}, 2))}; invoke(t303551, NM(16), SITE(205300), t303552, uint32_t(1)); }); }); ({ const Value t303554[] = {TX(2)}; invoke(t303553, NM(17), SITE(205301), t303554, uint32_t(1)); }); }), TX(2848)})}; invoke(t303547, NM(2), SITE(205302), t303548, uint32_t(1)); }); });
}
for (Walk t303555(get(now4_123617, NM(2398), SITE(205303))); t303555.next();) { Value g_123629 = t303555.now();
if (!equal(get(g_123629, NM(83), SITE(205304)), TX(1320))) {
(void)({ const Value t303556 = out10_123620; ({ const Value t303557[] = {({ const Value t303558 = self; ({ const Value t303559[] = {TX(4243), get(g_123629, NM(107), SITE(205305)), TX(2), TX(16285), Value(function(w23574, "", 0, {g_123629, self}, 2))}; invoke(t303558, NM(4493), SITE(205306), t303559, uint32_t(5)); }); })}; invoke(t303556, NM(2), SITE(205307), t303557, uint32_t(1)); }); });
}
}
for (Walk t303560(get(now4_123617, NM(2399), SITE(205308))); t303560.next();) { Value d_123631 = t303560.now();
{
Value x_123632 = get(d_123631, NM(2085), SITE(205309));
if (truthy(get(d_123631, NM(1077), SITE(205310)))) {
continue;
}
Value rows6_123633 = (truthy(x_123632) ? listed({({ Obj* t303561 = object(2); copyInto(t303561, x_123632); t303561->put(NM(2183), glue({get(d_123631, NM(91), SITE(205311)), TX(2953), get(x_123632, NM(2183), SITE(205312))})); Value{t303561}; })}) : Value(array()));
(void)({ const Value t303562 = out10_123620; ({ const Value t303563[] = {glue({TX(18667), ({ const Value t303566 = ({ const Value t303564 = rows6_123633; ({ const Value t303565[] = {Value(function(w23576, "", 1, {self}, 2))}; invoke(t303564, NM(16), SITE(205313), t303565, uint32_t(1)); }); }); ({ const Value t303567[] = {TX(2)}; invoke(t303566, NM(17), SITE(205314), t303567, uint32_t(1)); }); }), (truthy(lengthOf(get(d_123631, NM(147), SITE(205332)), SITE(205333))) ? ({ Value t303575 = (truthy(({ Value t303572 = get(self, NM(1991), SITE(205318)); element(t303572, get(d_123631, NM(91), SITE(205319))); })) ? ({ const Value t303570 = ({ const Value t303568 = get(d_123631, NM(147), SITE(205315)); ({ const Value t303569[] = {Value(function(w23577, "", 1, {self}, 2))}; invoke(t303568, NM(16), SITE(205316), t303569, uint32_t(1)); }); }); ({ const Value t303571[] = {TX(2)}; invoke(t303570, NM(17), SITE(205317), t303571, uint32_t(1)); }); }) : TX(2)); add(t303575, glue({TX(18954), get(d_123631, NM(91), SITE(205320)), TX(18975), (truthy(x_123632) ? (truthy(({ Value t303573 = get(self, NM(1991), SITE(205324)); element(t303573, get(d_123631, NM(91), SITE(205325))); })) ? TX(18976) : glue({lengthOf(get(d_123631, NM(147), SITE(205321)), SITE(205322)), TX(18977), get(d_123631, NM(91), SITE(205323))})) : glue({get(d_123631, NM(91), SITE(205326)), TX(2953), get(d_123631, NM(2306), SITE(205327))})), TX(18978), (truthy(({ Value t303574 = get(self, NM(1991), SITE(205328)); element(t303574, get(d_123631, NM(91), SITE(205329))); })) ? TX(5095) : TX(2973)), TX(18979)})); }) : (truthy(x_123632) ? TX(2) : glue({TX(18980), get(d_123631, NM(91), SITE(205330)), TX(2953), ({ const Value t303576[] = {get(d_123631, NM(2306), SITE(205331))}; call(G.h3_6741, undefined, t303576, uint32_t(1)); }), TX(2803)}))), TX(2848)})}; invoke(t303562, NM(2), SITE(205334), t303563, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_123617, NM(1292), SITE(205335)), SITE(205336)))) {
(void)({ const Value t303577 = out10_123620; ({ const Value t303578[] = {glue({TX(18667), ({ const Value t303581 = ({ const Value t303579 = get(now4_123617, NM(1292), SITE(205337)); ({ const Value t303580[] = {Value(function(w23578, "", 1, {self}, 2))}; invoke(t303579, NM(16), SITE(205338), t303580, uint32_t(1)); }); }); ({ const Value t303582[] = {TX(2)}; invoke(t303581, NM(17), SITE(205339), t303582, uint32_t(1)); }); }), TX(2848)})}; invoke(t303577, NM(2), SITE(205340), t303578, uint32_t(1)); }); });
}
for (Walk t303583(get(now4_123617, NM(2400), SITE(205341))); t303583.next();) { Value p_123637 = t303583.now();
(void)({ const Value t303584 = out10_123620; ({ const Value t303585[] = {glue({TX(18981), ({ const Value t303586[] = {get(p_123637, NM(1630), SITE(205342))}; call(G.h3_6741, undefined, t303586, uint32_t(1)); }), TX(18928), ({ const Value t303587[] = {get(p_123637, NM(39), SITE(205343))}; call(G.h3_6741, undefined, t303587, uint32_t(1)); }), TX(3038), get(p_123637, NM(219), SITE(205344)), TX(2937), get(p_123637, NM(1324), SITE(205345)), TX(16301), get(p_123637, NM(1086), SITE(205346)), TX(16745)})}; invoke(t303584, NM(2), SITE(205347), t303585, uint32_t(1)); }); });
}
if (truthy(get(now4_123617, NM(2053), SITE(205348)))) {
(void)({ const Value t303588 = out10_123620; ({ const Value t303589[] = {glue({TX(18672), ({ const Value t303590[] = {get(now4_123617, NM(2053), SITE(205349))}; call(G.h3_6741, undefined, t303590, uint32_t(1)); }), TX(2803)})}; invoke(t303588, NM(2), SITE(205350), t303589, uint32_t(1)); }); });
}
Value tiles3_123622 = glue({TX(18982), ({ const Value t303593 = ({ const Value t303591 = get(now4_123617, NM(2402), SITE(205351)); ({ const Value t303592[] = {Value(function(w23579, "", 1, {}, 2))}; invoke(t303591, NM(16), SITE(205352), t303592, uint32_t(1)); }); }); ({ const Value t303594[] = {TX(2)}; invoke(t303593, NM(17), SITE(205353), t303594, uint32_t(1)); }); }), TX(2848)});
(void)({ const Value t303595 = out10_123620; ({ const Value t303596[] = {tiles3_123622}; invoke(t303595, NM(2), SITE(205354), t303596, uint32_t(1)); }); });
if (truthy(get(now4_123617, NM(2130), SITE(205355)))) {
(void)({ const Value t303597 = out10_123620; ({ const Value t303598[] = {({ const Value t303599 = get(self, NM(2250), SITE(205356)); ({ const Value t303600[] = {get(now4_123617, NM(2130), SITE(205357))}; invoke(t303599, NM(2130), SITE(205358), t303600, uint32_t(1)); }); })}; invoke(t303597, NM(2), SITE(205359), t303598, uint32_t(1)); }); });
}
if (truthy(({ const bool t303602 = !truthy(({ const Value t303601[] = {s2_123616, TX(3166)}; call(G.hint_8334, undefined, t303601, uint32_t(2)); })); !t303602 ? Value(t303602) : lengthOf(get(s2_123616, NM(2292), SITE(205360)), SITE(205361)); }))) {
(void)({ const Value t303603 = out10_123620; ({ const Value t303604[] = {glue({TX(18672), ({ const Value t303605[] = {get(({ const Value t303606 = get(s2_123616, NM(2292), SITE(205362)); ({ const Value t303607[] = {Value((-1.0))}; invoke(t303606, NM(81), SITE(205363), t303607, uint32_t(1)); }); }), NM(174), SITE(205364))}; call(G.h3_6741, undefined, t303605, uint32_t(1)); }), TX(2803)})}; invoke(t303603, NM(2), SITE(205365), t303604, uint32_t(1)); }); });
}
return made(SHAPE(3229), {glue({TX(18983), get(s2_123616, NM(2135), SITE(205366)), TX(2937), Value(G.WEEKS_5722)}), glue({TX(3911), get(s2_123616, NM(678), SITE(205367))}), ({ const Value t303608 = out10_123620; ({ const Value t303609[] = {TX(2)}; invoke(t303608, NM(17), SITE(205368), t303609, uint32_t(1)); }); }), ({ Value t303621 = add(tiles3_123622, ({ const Value t303610 = self; ({ const Value t303611[] = {get(now4_123617, NM(2190), SITE(205369)), get(get(now4_123617, NM(2190), SITE(205370)), NM(461), SITE(205371))}; invoke(t303610, NM(2190), SITE(205372), t303611, uint32_t(2)); }); })); add(t303621, (truthy(get(now4_123617, NM(2401), SITE(205385))) ? glue({TX(18984), Value((num(({ const Value t303612 = get(self, NM(100), SITE(205373)); ({ const Value t303613[] = {get(now4_123617, NM(2401), SITE(205374))}; invoke(t303612, NM(2), SITE(205375), t303613, uint32_t(1)); }); })) - 1.0)), TX(5097), ({ const Value t303614[] = {get(get(now4_123617, NM(2401), SITE(205376)), NM(2183), SITE(205377))}; call(G.h3_6741, undefined, t303614, uint32_t(1)); }), (truthy(get(get(now4_123617, NM(2401), SITE(205383)), NM(461), SITE(205384))) ? glue({TX(2963), ({ const Value t303619 = ({ const Value t303617 = ({ const Value t303615 = get(get(now4_123617, NM(2401), SITE(205378)), NM(461), SITE(205379)); ({ const Value t303616[] = {TX(2063)}; invoke(t303615, NM(20), SITE(205380), t303616, uint32_t(1)); }); }); ({ const Value t303618[] = {Value(function(w23580, "", 1, {}, 2))}; invoke(t303617, NM(16), SITE(205381), t303618, uint32_t(1)); }); }); ({ const Value t303620[] = {TX(2)}; invoke(t303619, NM(17), SITE(205382), t303620, uint32_t(1)); }); }), TX(2964)}) : TX(2)), TX(5148)}) : TX(2))); })});
}
// function 195000
Value w23778(const Call& c) { Globals& G = *now_; (void)c;     Value e_124014 = c[0]; 
if (truthy(({ const Value t305137 = ({ const Value t305133 = get(e_124014, NM(3885), SITE(206837)); ({ const Value t305134[] = {TX(19233)}; invoke(t305133, NM(2613), SITE(206838), t305134, uint32_t(1)); }); }); truthy(t305137) ? t305137 : Value((({ Value t305136 = ({ const Value t305135 = global(NM(218), SITE(206839)); invoke(t305135, NM(219), SITE(206840), nullptr, uint32_t(0)); }); (num(t305136) - num(G.tapped_6831)); }) < 50.0)); }))) {
return undefined;
}
Value to2_124015 = null; double d_124016 = 26.0;
for (Walk t305138(({ const Value t305139 = global(NM(5), SITE(206841)); ({ const Value t305140[] = {TX(19234)}; invoke(t305139, NM(2589), SITE(206842), t305140, uint32_t(1)); }); })); t305138.next();) { Value c2_124017 = t305138.now();
{
if (truthy(({ const Value t305141 = get(c2_124017, NM(1162), SITE(206843)); truthy(t305141) ? t305141 : get(c2_124017, NM(2611), SITE(206844)); }))) {
continue;
}
Value r4_124018 = ({ const Value t305142 = c2_124017; invoke(t305142, NM(11), SITE(206845), nullptr, uint32_t(0)); }); double q2_124019 = ({ double t305149 = ({ double t305145 = ({ Value t305143 = get(r4_124018, NM(12), SITE(206846)); (num(t305143) - num(get(e_124014, NM(2569), SITE(206847)))); }); Jmax(Jmax(t305145, 0.0), ({ Value t305144 = get(e_124014, NM(2569), SITE(206848)); (num(t305144) - num(get(r4_124018, NM(595), SITE(206849)))); })); }); Jhypot(t305149, ({ double t305148 = ({ Value t305146 = get(r4_124018, NM(13), SITE(206850)); (num(t305146) - num(get(e_124014, NM(2570), SITE(206851)))); }); Jmax(Jmax(t305148, 0.0), ({ Value t305147 = get(e_124014, NM(2570), SITE(206852)); (num(t305147) - num(get(r4_124018, NM(2095), SITE(206853)))); })); })); });
if ((q2_124019 < d_124016)) {
{
(void)(d_124016 = q2_124019);
(void)(to2_124015 = c2_124017);
}
}
}
}
if (truthy(to2_124015)) {
{
(void)({ const Value t305150 = e_124014; invoke(t305150, NM(2573), SITE(206854), nullptr, uint32_t(0)); });
(void)({ const Value t305151 = to2_124015; ({ const Value t305152[] = {({ const Value t305153[] = {TX(5108), made(SHAPE(3281), {get(e_124014, NM(2574), SITE(206855)), get(e_124014, NM(2569), SITE(206856)), get(e_124014, NM(2570), SITE(206857)), get(e_124014, NM(2691), SITE(206858)), Value(true)})}; construct(global(NM(2695), SITE(206859)), t305153, uint32_t(2)); })}; invoke(t305151, NM(2618), SITE(206860), t305152, uint32_t(1)); }); });
}
}
return undefined;
}
// no3D 195528
Value w23883(const Call& c) { Globals& G = *now_; (void)c;     Value why_124095 = c[0]; Value out10_124096 = c[1]; 
if ((!truthy(call(G.early2_7125, undefined, nullptr, uint32_t(0))) && !truthy(out10_124096))) {
{
if ((({ Value t305595 = ({ const Value t305594 = global(NM(218), SITE(207272)); invoke(t305594, NM(219), SITE(207273), nullptr, uint32_t(0)); }); (num(t305595) - num(G.anewAt_6971)); }) > 2000.0)) {
{
(void)(G.anewAt_6971 = ({ const Value t305596 = global(NM(218), SITE(207274)); invoke(t305596, NM(219), SITE(207275), nullptr, uint32_t(0)); }));
(void)({ const Value t305597 = G.tour_7099; invoke(t305597, NM(2603), SITE(207276), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value words2_124097 = (equal(why_124095, G.CANNOT_255) ? TX(19263) : TX(19264));
(void)({ const Value t305598 = G.tour_7099; invoke(t305598, NM(2603), SITE(207277), nullptr, uint32_t(0)); });
if (truthy(({ Value t305600; t305600 = ({ const Value t305601 = get(G.S43_6782, NM(680), SITE(207278)); if (t305601.none()) goto L305599; get(t305601, NM(474), SITE(207279)); }); L305599: t305600; }))) {
{
(void)({ const Value t305602 = words2_124097; set(G.Runs_6007, NM(1639), t305602, SITE(207280)); t305602; });
(void)f6875(TX(5100), Value(true));
}
} else {
{
(void)f6889();
(void)({ const Value t305603 = TX(3355); set(G.pick6_7109, NM(478), t305603, SITE(207281)); t305603; });
(void)f6867(TX(3026), undefined);
(void)({ const Value t305604[] = {words2_124097, TX(5298), Value(6000.0)}; call(G.say4_8482, undefined, t305604, uint32_t(3)); });
}
}
return undefined;
}
// togAbs 195718
Value w23894(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305717[] = {TX(5168)}; call(G.flip3_6986, undefined, t305717, uint32_t(1)); });
}
// car 196709
Value w24092(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6782, NM(495), SITE(208493));
}
// function 197346
Value w24251(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307586 = G.tour_7099; ({ const Value t307587[] = {TX(1396), Value(0.0)}; invoke(t307586, NM(761), SITE(208963), t307587, uint32_t(2)); }); });
}
// beside7 197604
Value w24269(const Call& c) { Globals& G = *now_; (void)c;     Value r4_124564 = c[0]; 
(void)({ Value t307763 = get(G.HUD_71, NM(617), SITE(209058)); ({ const Value t307762 = (!truthy(r4_124564) ? TX(2) : (equal(get(r4_124564, NM(91), SITE(209057)), TX(5055)) ? get(r4_124564, NM(91), SITE(209051)) : (truthy(get(r4_124564, NM(1015), SITE(209056))) ? get(r4_124564, NM(91), SITE(209052)) : ({ const Value t307761 = ({ Value t307758; t307758 = ({ const Value t307760 = ({ Value t307759 = G.cars5_6760; element(t307759, get(r4_124564, NM(83), SITE(209053))); }); if (t307760.none()) goto L307757; get(t307760, NM(91), SITE(209054)); }); L307757: t307758; }); truthy(t307761) ? t307761 : get(r4_124564, NM(91), SITE(209055)); })))); set(t307763, NM(432), t307762, SITE(209059)); t307762; }); });
return undefined;
}
// function 198372
Value w24294(const Call& c) { (void)c;     Value b_124622 = c[0]; 
(void)({ const bool t307954 = false; set(b_124622, NM(2611), Value(t307954), SITE(209322)); t307954; });
return undefined;
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)w22, "leafwork.js:28 function"},
{(const void*)w34, "leafwork.js:67 function"},
{(const void*)f53, "roadshape.js:67 h4"},
{(const void*)f86, "traffic.js:21 glass"},
{(const void*)w105, "traffic.js:56 function"},
{(const void*)w286, "carart.js:1458 function"},
{(const void*)w456, "mould.js:31 wire2"},
{(const void*)w476, "mould.js:44 function"},
{(const void*)f477, "germanykit.js:6 art"}, {(const void*)w477, "germanykit.js:6 art"},
{(const void*)f872, "roadcars.js:142 under4"},
{(const void*)f911, "massif.js:23 lit8"},
{(const void*)w1081, "fauna.js:188 function"},
{(const void*)w1116, "wildkin.js:17 ring"},
{(const void*)w1129, "wildkin.js:65 function"},
{(const void*)f1138, "wildkin.js:114 hare"}, {(const void*)w1138, "wildkin.js:114 hare"},
{(const void*)w1258, "roadstop.js:37 lines"},
{(const void*)g1401, "stationlocal.js:84 function"}, {(const void*)w1401, "stationlocal.js:84 function"},
{(const void*)f1433, "stationlocal.js:110 h4"},
{(const void*)w1479, "stationlocal.js:133 function"},
{(const void*)w1518, "stationlocal.js:161 function"},
{(const void*)w1655, "stationwild.js:59 function"},
{(const void*)g1691, "stationrest.js:44 each"}, {(const void*)w1691, "stationrest.js:44 each"},
{(const void*)g1759, "stationrest.js:73 function"}, {(const void*)w1759, "stationrest.js:73 function"},
{(const void*)w1787, "stationmoonrest.js:32 function"},
{(const void*)w1803, "stationmoonrest.js:40 function"},
{(const void*)w1843, "stationmoon.js:16 function"},
{(const void*)w1906, "stationmoon.js:35 function"},
{(const void*)f1949, "africabeasts.js:99 tail4"},
{(const void*)f1962, "roadherd.js:73 board2"},
{(const void*)f2005, "clouds.js:231 unlike3"},
{(const void*)w2049, "weatherview.js:22 function"},
{(const void*)w2182, "roadpaint.js:69 function"},
{(const void*)w2187, "roadpaint.js:73 function"},
{(const void*)f2226, "roadpaint.js:97 arrows"},
{(const void*)f2260, "light.js:166 finely"},
{(const void*)f2337, "roadview.js:420 sideStreets"},
{(const void*)f2447, "roadview.js:624 rested"}, {(const void*)w2447, "roadview.js:624 rested"},
{(const void*)w2487, "roadview.js:725 function"},
{(const void*)w2496, "roadview.js:736 function"},
{(const void*)w2566, "roadview.js:873 function"},
{(const void*)w2684, "roadview.js:694 function"},
{(const void*)f2708, "roadview.js:906 flood2"},
{(const void*)f2728, "roadview.js:949 free4"},
{(const void*)f2731, "roadview.js:951 key7"},
{(const void*)w2746, "alpsvillage.js:34 function"},
{(const void*)f2780, "nevadaview.js:80 chimney2"},
{(const void*)f2782, "nevadaview.js:81 haze2"},
{(const void*)w2798, "nevadaview.js:116 function"},
{(const void*)f2973, "nevadacity.js:159 rail"},
{(const void*)f2980, "nevadacity.js:160 g"},
{(const void*)f2984, "rider.js:3 rider5"},
{(const void*)f3005, "africalittles.js:20 bicycle"},
{(const void*)w3047, "africaview.js:134 function"},
{(const void*)f3157, "asiaview.js:417 dress3"}, {(const void*)w3157, "asiaview.js:417 dress3"},
{(const void*)f3271, "africaplaces.js:115 fronts9"}, {(const void*)w3271, "africaplaces.js:115 fronts9"},
{(const void*)f3344, "floridaplaces.js:63 done2"},
{(const void*)w3366, "floridaplaces.js:116 function"},
{(const void*)f3370, "floridaplaces.js:122 p"},
{(const void*)w3430, "moontown.js:149 function"},
{(const void*)w3465, "mooncity.js:66 tone"},
{(const void*)w3484, "mooncity.js:100 function"},
{(const void*)f3516, "mooncity.js:118 robots"},
{(const void*)f3564, "mooncity.js:180 t"},
{(const void*)w3579, "mooncity.js:193 function"},
{(const void*)f3593, "mooncity.js:212 X"},
{(const void*)f3597, "mooncity.js:214 want"},
{(const void*)w3672, "moonlockview.js:89 function"},
{(const void*)f3737, "dreamview.js:88 glassdome"},
{(const void*)w3748, "dreamview.js:131 function"},
{(const void*)f3759, "dreamview.js:174 sign4"},
{(const void*)w3851, "japantokyo.js:131 function"},
{(const void*)f4347, "roofs.js:95 p"},
{(const void*)f4376, "portal.js:34 Q6"},
{(const void*)w4378, "portal.js:37 function"},
{(const void*)w4567, "stop.js:87 function"},
{(const void*)f4604, "form3.js:89 ears2"},
{(const void*)f4699, "form3.js:176 drawn2"},
{(const void*)f4701, "form3.js:177 round14"},
{(const void*)f4773, "houses.js:56 T6"},
{(const void*)w4840, "meet.js:42 function"},
{(const void*)f4855, "meet.js:18 face7"},
{(const void*)f4911, "gate.js:29 p"},
{(const void*)f5088, "solid.js:39 tile2"},
{(const void*)w5173, "solid.js:82 function"},
{(const void*)w5204, "solid.js:108 function"},
{(const void*)f5222, "solid.js:137 P15"},
{(const void*)f5352, "fork.js:17 strip6"},
{(const void*)f5365, "scene.js:229 h4"},
{(const void*)f5450, "pace.js:45 planOf"},
{(const void*)f5457, "surround.js:10 absorb"},
{(const void*)w5492, "board.js:61 function"},
{(const void*)w5524, "board.js:140 function"},
{(const void*)f5528, "echo.js:9 echo"},
{(const void*)f5596, "builder.js:14 shelf"},
{(const void*)w5660, "builder.js:98 function"},
{(const void*)w5683, "story.js:568 function"},
{(const void*)w5699, "story.js:537 function"},
{(const void*)w5720, "careerroad.js:21 function"},
{(const void*)w5848, "career.js:468 function"},
{(const void*)f5877, "career.js:699 mayEnter"},
{(const void*)w5879, "career.js:701 function"},
{(const void*)w5931, "career.js:843 function"},
{(const void*)w5995, "career.js:937 function"},
{(const void*)f6008, "career.js:1065 d"},
{(const void*)f6016, "shopcal.js:10 P15"},
{(const void*)w6205, "shopollie.js:131 function"},
{(const void*)w6252, "shopdrive.js:40 function"},
{(const void*)w6308, "shophome.js:64 function"},
{(const void*)f6497, "shopshed.js:276 roll6"},
{(const void*)f6551, "shopacts.js:14 wheels"}, {(const void*)w6551, "shopacts.js:14 wheels"},
{(const void*)f6592, "shopacts.js:63 engineOut"}, {(const void*)w6592, "shopacts.js:63 engineOut"},
{(const void*)f6627, "shopacts.js:128 patch4"}, {(const void*)w6627, "shopacts.js:128 patch4"},
{(const void*)w6689, "shopdeal.js:77 function"},
{(const void*)w6693, "shopdeal.js:84 function"},
{(const void*)w6708, "shopdeal.js:112 function"},
{(const void*)w6755, "shopbig.js:54 function"},
{(const void*)w6765, "shopfilm.js:51 function"},
{(const void*)f6800, "careerfield.js:9 kw"},
{(const void*)w6950, "clocks.js:1 under"},
{(const void*)w6970, "draw.js:16 finer"},
{(const void*)w6984, "draw.js:64 begin"},
{(const void*)w7244, "dials2.js:220 live"},
{(const void*)w7479, "dials.js:237 live"},
{(const void*)w7553, "dials.js:396 function"},
{(const void*)w7582, "dials.js:422 function"},
{(const void*)w7648, "dials.js:566 marks"},
{(const void*)w7801, "clocks.js:348 glowOf"},
{(const void*)w7832, "report.js:37 function"},
{(const void*)w7922, "motion.js:76 metres"},
{(const void*)w7941, "motion.js:142 glint"},
{(const void*)w7968, "paint.js:82 function"},
{(const void*)w7987, "paint.js:111 darkRed"},
{(const void*)w8038, "threewheel.js:19 skin"},
{(const void*)w8085, "traffic.js:15 function"},
{(const void*)w8133, "traffic.js:135 face"},
{(const void*)w8158, "traffic.js:186 back"},
{(const void*)w8527, "v12.js:68 bonnet"},
{(const void*)w8618, "dusk.js:40 function"},
{(const void*)w8803, "bikes.js:11 side1"},
{(const void*)w8804, "bikes.js:12 rows"},
{(const void*)w8822, "bikes.js:96 function"},
{(const void*)w8823, "bikes.js:97 function"},
{(const void*)w8851, "street.js:5 function"},
{(const void*)w8889, "street.js:305 dash"},
{(const void*)w8917, "icons.js:3 seg"},
{(const void*)w8968, "icons.js:380 rear"},
{(const void*)w9002, "tells.js:6 form"},
{(const void*)w9103, "cars2.js:441 draw"},
{(const void*)w9149, "hoods.js:28 two3"},
{(const void*)w9277, "young.js:45 before"},
{(const void*)w9429, "form.js:40 ellipse"},
{(const void*)w9437, "form.js:43 translate"},
{(const void*)w9522, "trains.js:8 n"},
{(const void*)w9544, "mould.js:8 parse"},
{(const void*)w9548, "mould.js:15 grown2"},
{(const void*)w9672, "germanchurches.js:62 function"},
{(const void*)w9787, "pumproofs.js:70 text"},
{(const void*)w9849, "alpsview.js:33 function"},
{(const void*)w9852, "alpsview.js:37 function"},
{(const void*)f9868, "alpsview.js:60 soil"},
{(const void*)w9915, "alpsview.js:131 stags"},
{(const void*)w9966, "germanysights.js:10 wake2"},
{(const void*)f10068, "germanyland.js:37 tr"},
{(const void*)w10320, "roadcars.js:5 P3"},
{(const void*)w10376, "roadhorn.js:65 horn"},
{(const void*)f10409, "roadfast.js:29 W0"},
{(const void*)f10421, "roadfast.js:57 hold4"},
{(const void*)w10521, "roadroom.js:39 test"},
{(const void*)w10568, "roadhand.js:63 road"},
{(const void*)w10609, "roadround.js:8 fresh"},
{(const void*)w10672, "traffic.js:49 twin"},
{(const void*)w10689, "traffic.js:85 yields"},
{(const void*)w10690, "traffic.js:92 zips"},
{(const void*)w10774, "roadage.js:58 function"},
{(const void*)w10804, "roadage.js:91 throwN"},
{(const void*)w10905, "figure.js:44 sitsip"},
{(const void*)w10907, "figure.js:46 sittalk"},
{(const void*)w10942, "figure.js:81 hold"},
{(const void*)w10948, "figure.js:87 fill"},
{(const void*)w11086, "roadside.js:55 function"},
{(const void*)w11092, "roadside.js:65 runs"},
{(const void*)w11154, "roadyard.js:75 free"},
{(const void*)w11210, "stationkinds.js:21 cols"},
{(const void*)w11292, "roadstop.js:134 function"},
{(const void*)w11297, "roadstop.js:140 function"},
{(const void*)w11380, "stationrest.js:34 wc"},
{(const void*)w11508, "stationlife.js:50 look"},
{(const void*)w11567, "stationlife.js:125 function"},
{(const void*)w11614, "stationlife.js:179 function"},
{(const void*)w11687, "stationlife.js:262 stool"},
{(const void*)w11767, "roadherd.js:17 function"},
{(const void*)w11797, "shopwrecks.js:1 packed"},
{(const void*)w11817, "shopthings.js:1 brick"},
{(const void*)w11846, "shopthings.js:1 mug"},
{(const void*)w11970, "clouds.js:178 work"},
{(const void*)w11993, "weather.js:88 function"},
{(const void*)w12102, "wild.js:135 function"},
{(const void*)w12170, "weatherview.js:151 sky_"},
{(const void*)w12358, "cropforms.js:9 apple"},
{(const void*)w12367, "cropforms.js:15 hoprow"},
{(const void*)w12432, "light.js:27 curve4"},
{(const void*)w12453, "light.js:160 step"},
{(const void*)w12457, "light.js:193 squeeze"},
{(const void*)w12587, "alpssights.js:59 function"},
{(const void*)w12630, "alpsvillage.js:16 function"},
{(const void*)w12637, "alpsvillage.js:18 y"},
{(const void*)w12681, "alpsland.js:19 dolomites"},
{(const void*)w12734, "alpsregions.js:7 function"},
{(const void*)w12824, "alps.js:65 function"},
{(const void*)w12886, "nevadaview.js:64 trailerRibs"},
{(const void*)w12931, "nevadaview.js:235 function"},
{(const void*)w12935, "nevadaview.js:241 function"},
{(const void*)w13039, "nevadaland.js:30 utahjuniper"},
{(const void*)w13112, "nevadacanyon.js:14 rim"},
{(const void*)w13192, "nevadasights.js:62 function"},
{(const void*)w13219, "nevadasights.js:96 function"},
{(const void*)w13339, "nevadalittles.js:77 crowd"},
{(const void*)w13370, "nevadalittles.js:113 blackbear"},
{(const void*)w13416, "nevadalittles.js:166 roping"},
{(const void*)w13448, "nevadacity.js:14 ring2"},
{(const void*)w13519, "nevada.js:92 function"},
{(const void*)w13557, "africaplants.js:34 bare3"},
{(const void*)w13640, "africalittles.js:47 desertlions"},
{(const void*)w13680, "africalittles.js:77 function"},
{(const void*)w13704, "africaview.js:6 inside6"},
{(const void*)w13849, "africamarket.js:19 plastic"},
{(const void*)w13868, "africamarket.js:31 function"},
{(const void*)w13918, "asiaview.js:19 function"},
{(const void*)w13969, "asiaview.js:65 ohi"},
{(const void*)w14032, "asiaview.js:328 function"},
{(const void*)w14050, "asiaview.js:352 hammocks"},
{(const void*)w14072, "asiaview.js:386 angler"},
{(const void*)w14199, "asiaplaces.js:235 toddyman"},
{(const void*)w14226, "africaplaces.js:11 function"},
{(const void*)w14341, "africaplaces.js:237 backhouse"},
{(const void*)f14711, "floridaview.js:292 S_3"},
{(const void*)w14740, "floridaplaces.js:16 grid"},
{(const void*)w14771, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w14798, "floridaplaces.js:181 function"},
{(const void*)w14873, "floridaplaces.js:251 faded2"},
{(const void*)f14882, "floridaplaces.js:262 x"},
{(const void*)w15024, "moonlock.js:28 function"},
{(const void*)w15026, "moonlock.js:29 stateOf"},
{(const void*)w15072, "moonstamp.js:50 roofing"},
{(const void*)w15077, "moonstamp.js:54 function"},
{(const void*)w15282, "moonsky.js:62 dot2"},
{(const void*)w15298, "moonlockview.js:23 port"},
{(const void*)w15339, "moonsights.js:11 function"},
{(const void*)w15363, "moonstation.js:5 bright2"},
{(const void*)w15369, "moonstation.js:23 function"},
{(const void*)w15443, "dreamview.js:128 drillhole"},
{(const void*)w15449, "dreamview.js:143 golfer"},
{(const void*)w15522, "japankit.js:50 plate5"},
{(const void*)w15570, "japankit.js:120 snowOn2"},
{(const void*)w15642, "japantowns.js:37 function"},
{(const void*)f15735, "japanplaces.js:85 g"},
{(const void*)w15771, "japanlittles.js:40 bump2"},
{(const void*)w15853, "japanlittles.js:124 tsunamisign"},
{(const void*)w15872, "japanlittles.js:144 lanternrow"},
{(const void*)w15927, "japan.js:18 open6"},
{(const void*)w15931, "japan.js:23 lake3"},
{(const void*)w15942, "japan.js:49 function"},
{(const void*)w16006, "stamps.js:22 draw5"},
{(const void*)w16026, "stamps.js:37 bent"},
{(const void*)w16168, "roofs.js:123 stone"},
{(const void*)w16178, "rails.js:9 constructor"},
{(const void*)f16224, "rails.js:80 nose2"},
{(const void*)w16260, "sites.js:38 bulbs"},
{(const void*)w16280, "sites.js:67 write"},
{(const void*)w16309, "sites.js:109 tractor"},
{(const void*)w16312, "sites.js:114 tyres"},
{(const void*)w16478, "close.js:42 function"},
{(const void*)w16503, "moon.js:36 zed"},
{(const void*)w16505, "moon.js:39 L5"},
{(const void*)f16609, "moon.js:130 at19"},
{(const void*)w17094, "scene.js:248 function"},
{(const void*)f17109, "scene.js:269 dim15"},
{(const void*)f17130, "scene.js:292 dim15"},
{(const void*)w17190, "scene.js:366 work"},
{(const void*)w17192, "scene.js:367 function"},
{(const void*)w17236, "scene.js:427 W9"},
{(const void*)w17551, "moonview.js:86 moves"},
{(const void*)w17636, "others.js:61 beam2"},
{(const void*)w17658, "rear.js:5 hex10"},
{(const void*)w17690, "view.js:11 soil_"},
{(const void*)w17773, "view.js:133 put7"},
{(const void*)w17839, "cab.js:61 lowest"},
{(const void*)w17902, "heat.js:3 clamp18"},
{(const void*)w17911, "heat.js:12 function"},
{(const void*)w17928, "scene.js:122 hand"},
{(const void*)w18033, "scene.js:455 breath"},
{(const void*)w18175, "ride.js:78 paint"},
{(const void*)w18236, "order.js:3 function"},
{(const void*)w18241, "order.js:4 function"},
{(const void*)w18267, "profile.js:15 add"},
{(const void*)w18361, "link.js:11 word4"},
{(const void*)w18450, "rivals.js:107 aside"},
{(const void*)w18548, "crowd.js:67 function"},
{(const void*)w18598, "crowd.js:241 young2"},
{(const void*)w18608, "crowd.js:251 hush"},
{(const void*)w18652, "surroundlife.js:16 function"},
{(const void*)w18809, "surroundlife.js:180 function"},
{(const void*)w18821, "surroundlife.js:194 function"},
{(const void*)w18867, "surroundlife.js:212 function"},
{(const void*)w18923, "surround.js:90 function"},
{(const void*)w19030, "surround.js:194 spl"},
{(const void*)w19125, "station.js:88 fadeOut"},
{(const void*)f19201, "station.js:226 gain2"},
{(const void*)w19279, "announcer.js:70 function"},
{(const void*)w19688, "reins.js:63 room"},
{(const void*)w19778, "tour.js:106 horn"},
{(const void*)w19839, "tour.js:260 function"},
{(const void*)w19844, "tour.js:267 level2"},
{(const void*)w19915, "hello.js:31 function"},
{(const void*)w19918, "hello.js:34 up6"},
{(const void*)w19942, "hello.js:57 fill"},
{(const void*)w19969, "pad.js:33 layout"},
{(const void*)w20015, "rumble.js:41 function"},
{(const void*)w20029, "others.js:37 behind"},
{(const void*)w20062, "heat.js:41 function"},
{(const void*)w20149, "story.js:120 then"},
{(const void*)w20156, "story.js:132 ask"},
{(const void*)w20172, "story.js:161 then"},
{(const void*)w20183, "story.js:184 tease"},
{(const void*)w20234, "story.js:272 none"},
{(const void*)w20269, "story.js:332 ask"},
{(const void*)w20282, "story.js:350 none"},
{(const void*)w20284, "story.js:353 tease"},
{(const void*)w20298, "story.js:372 none"},
{(const void*)w20558, "career.js:434 shownPace"},
{(const void*)w20588, "career.js:491 title"},
{(const void*)w20666, "career.js:555 function"},
{(const void*)w20720, "career.js:599 sit"},
{(const void*)w20723, "career.js:601 function"},
{(const void*)w20728, "career.js:611 function"},
{(const void*)w20763, "career.js:650 hopeless"},
{(const void*)w20784, "career.js:697 guestFor"},
{(const void*)w20859, "career.js:980 event"},
{(const void*)w20911, "career.js:1024 function"},
{(const void*)w20924, "career.js:1028 function"},
{(const void*)w20943, "career.js:1044 function"},
{(const void*)w21005, "careerrun.js:18 constructor"},
{(const void*)w21029, "careerrun.js:66 pass"},
{(const void*)w21151, "shopmarta.js:32 function"},
{(const void*)w21169, "shopmarta.js:41 function"},
{(const void*)w21190, "shopway.js:22 do"},
{(const void*)w21293, "shopollie.js:102 function"},
{(const void*)w21386, "shopollie.js:187 at"},
{(const void*)w21449, "shopdrive.js:27 function"},
{(const void*)w21503, "shophome.js:31 function"},
{(const void*)w21629, "shopshed.js:35 half3"},
{(const void*)w21717, "shopshed.js:116 play"},
{(const void*)w21808, "shoplife.js:23 function"},
{(const void*)w21823, "shoplife.js:28 at"},
{(const void*)w22008, "shop.js:33 at"},
{(const void*)w22045, "shop.js:67 layout"},
{(const void*)w22201, "shopbig.js:5 puff2"},
{(const void*)w22276, "firstplaces.js:18 arm3"},
{(const void*)w22362, "firstevening.js:26 function"},
{(const void*)w22423, "firstevening.js:145 function"},
{(const void*)w22506, "tin.js:60 reach"},
{(const void*)w22532, "tin.js:105 bill"},
{(const void*)w22580, "lastweek.js:82 function"},
{(const void*)w22688, "weekcard.js:124 phood"},
{(const void*)w22700, "weekcard.js:131 function"},
{(const void*)w22740, "weekcard.js:156 function"},
{(const void*)w22756, "weekcard.js:170 tint"},
{(const void*)w22985, "storyart.js:131 live"},
{(const void*)w23091, "storyart.js:188 glass"},
{(const void*)w23204, "storyart.js:226 counter"},
{(const void*)w23285, "roadpages.js:19 function"},
{(const void*)w23373, "roadcards.js:59 function"},
{(const void*)w23397, "roadcards.js:80 last"},
{(const void*)w23568, "careerview.js:184 home"},
{(const void*)w23778, "main.js:254 function"},
{(const void*)w23883, "main.js:323 no3D"},
{(const void*)w23894, "main.js:348 togAbs"},
{(const void*)w24092, "main.js:538 car"},
{(const void*)w24251, "main.js:635 function"},
{(const void*)w24269, "main.js:665 beside7"},
{(const void*)w24294, "main.js:820 function"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
