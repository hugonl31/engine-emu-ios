#include "game.hpp"
// function 8589
Value w21(const Call& c) { (void)c;   const double a2_7149 = num(c.fn->held_()[0]); const double b_7150 = num(c.fn->held_()[1]);  Value o_7159 = c[0]; 
return Value((less(get(o_7159, NM(7), SITE(142)), Value(a2_7149), 2) || less(get(o_7159, NM(7), SITE(143)), Value(b_7150), 1)));
}
// function 12134
Value w207(const Call& c) { (void)c;     Value v_8660 = c[0]; Value e_8661 = c[1]; 
return Value((num(v_8660) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_8661))));
}
// function 19277
Value w335(const Call& c) { (void)c;   const Value x2_9702 = c.fn->held_()[0]; const Value len2_9701 = c.fn->held_()[1];  Value o_9703 = c[0]; 
return ({ const Value t4915 = get(o_9703, NM(436), SITE(3067)); !truthy(t4915) ? t4915 : Value(({ double t4914 = std::fabs((num(get(o_9703, NM(7), SITE(3068))) - num(x2_9702))); (t4914 < ((num(len2_9701) / 2.0) + 120.0)); })); });
}
// put6 19486
Value f415(Value s2_9949, Value p_9950, Value q2_9951, Value r_9946) { Globals& G = *now_; 
Value A3_9952 = element(G.SHAPES_231, p_9950); Value B12_9953 = element(G.SHAPES_231, q2_9951);
if (({ Value t5226 = get(A3_9952, NM(115), SITE(3348)); !equal(t5226, get(B12_9953, NM(115), SITE(3349))); })) {
(void)({ const Value t5227 = r_9946; ({ const Value t5228[] = {made(SHAPE(66), {Value((num(s2_9949) - num(({ const Value t5229[] = {p_9950, q2_9951}; call(G.taper_252, undefined, t5229, uint32_t(2)); })))), Value(1.0), get(A3_9952, NM(115), SITE(3350)), get(B12_9953, NM(115), SITE(3351))})}; invoke(t5227, NM(2), SITE(3352), t5228, uint32_t(1)); }); });
}
if (({ Value t5230 = get(A3_9952, NM(235), SITE(3353)); !equal(t5230, get(B12_9953, NM(235), SITE(3354))); })) {
(void)({ const Value t5231 = r_9946; ({ const Value t5232[] = {made(SHAPE(66), {add(s2_9949, ({ const Value t5233[] = {p_9950, q2_9951}; call(G.taper_252, undefined, t5233, uint32_t(2)); })), Value((-1.0)), get(B12_9953, NM(235), SITE(3355)), get(A3_9952, NM(235), SITE(3356))})}; invoke(t5231, NM(2), SITE(3357), t5232, uint32_t(1)); }); });
}
return undefined;
}
// function 19525
Value w424(const Call& c) { (void)c;     Value R3_9979 = c[0]; 
return ({ const Value t5271 = get(R3_9979, NM(506), SITE(3379)); truthy(t5271) ? t5271 : Value(0.0); });
}
// q2 19638
double f449(Value a2_10081) { Globals& G = *now_; 
return ({ double t5342 = Jmod(num(a2_10081), 360.0); (t5342 * G.RAD2_658); });
}
// stand 20184
Value f472(Value k_10279, Value rear2_10280, Value s2_10281, Value dir_10282, Value H6_10283) { 
const Value t5829 = f470(k_10279, rear2_10280); needObject(t5829); Value parts4_10284 = get(t5829, NM(531), SITE(3754)); Value mid5_10285 = get(t5829, NM(550), SITE(3755)); const Value t5830 = listOf(parts4_10284); Value q2_10287 = element(t5830, 0.0); Value r_10288 = element(t5830, 1.0);
const Value t5831 = listOf(f474(get(q2_10287, NM(4), SITE(3756)), undefined)); Value xa_10291 = element(t5831, 0.0); Value xb_10292 = element(t5831, 1.0); const Value t5837 = listOf(({ Value t5834 = f473(xa_10291, s2_10281, dir_10282, mid5_10285); Value t5835 = ({ const Value t5832[] = {f473(xa_10291, s2_10281, dir_10282, mid5_10285)}; call(H6_10283, undefined, t5832, uint32_t(1)); }); Value t5836 = f473(xb_10292, s2_10281, dir_10282, mid5_10285); f476(t5834, t5835, t5836, ({ const Value t5833[] = {f473(xb_10292, s2_10281, dir_10282, mid5_10285)}; call(H6_10283, undefined, t5833, uint32_t(1)); })); })); Value g_10293 = element(t5837, 0.0); Value y_10294 = element(t5837, 1.0); Value out10_10295 = listed({made(SHAPE(77), {q2_10287, f473(Value(0.0), s2_10281, dir_10282, mid5_10285), ({ const Value t5838[] = {f473(Value(0.0), s2_10281, dir_10282, mid5_10285)}; call(y_10294, undefined, t5838, uint32_t(1)); }), Value(std::atan(num(g_10293)))})});
if (!truthy(r_10288)) {
return out10_10295;
}
Value Xp_10296 = f473(element(get(q2_10287, NM(436), SITE(3757)), 0.0), s2_10281, dir_10282, mid5_10285); Value hp_10297 = ({ const Value t5839[] = {Xp_10296}; call(y_10294, undefined, t5839, uint32_t(1)); }); Value w_10298 = ({ Value t5840 = get(r_10288, NM(4), SITE(3758)); f474(t5840, element(get(q2_10287, NM(436), SITE(3759)), 0.0)); }); Value Xw_10299 = f473(Value((num(({ Value t5841 = element(w_10298, 0.0); add(t5841, element(w_10298, 1.0)); })) / 2.0)), s2_10281, dir_10282, mid5_10285); const Value t5843 = listOf(f476(Xw_10299, ({ const Value t5842[] = {Xw_10299}; call(H6_10283, undefined, t5842, uint32_t(1)); }), Xp_10296, hp_10297)); Value g2_10300 = element(t5843, 0.0);
(void)({ const Value t5844 = out10_10295; ({ const Value t5845[] = {made(SHAPE(77), {r_10288, Xp_10296, hp_10297, Value(std::atan(num(g2_10300)))})}; invoke(t5844, NM(2), SITE(3760), t5845, uint32_t(1)); }); });
return out10_10295;
}
// line8 20188
Value f476(Value Xa_10306, Value Ha_10307, Value Xb_10308, Value Hb_10309) { 
double g3_10310 = ({ double t5860 = (num(Hb_10309) - num(Ha_10307)); (t5860 / (num(Xb_10308) - num(Xa_10306))); });
return listed({Value(g3_10310), Value(function(w477, "", 1, {Ha_10307, Value(g3_10310), Xa_10306}, 2))});
}
// ln 25558
Value f556(Value p_10997, double W8_10998, Value col_10999, Value line8_10977, Value c2_10973, Value w_10974) { Globals& G = *now_; if (missing(col_10999)) col_10999 = line8_10977; 
(void)({ const Value t7724 = col_10999; set(c2_10973, NM(158), t7724, SITE(5278)); t7724; });
(void)({ const Value t7726 = ({ const Value t7725[] = {Value(W8_10998), w_10974}; call(G.max2_847, undefined, t7725, uint32_t(2)); }); set(c2_10973, NM(162), t7726, SITE(5279)); t7726; });
(void)({ const Value t7727 = c2_10973; invoke(t7727, NM(159), SITE(5280), nullptr, uint32_t(0)); });
(void)({ const Value t7728 = p_10997; ({ const Value t7729[] = {Value(function(w557, "", 2, {c2_10973}, 2))}; invoke(t7728, NM(21), SITE(5281), t7729, uint32_t(1)); }); });
(void)({ const Value t7730 = c2_10973; invoke(t7730, NM(163), SITE(5282), nullptr, uint32_t(0)); });
return undefined;
}
// phone 25668
Value w576(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3];   
return ({ double t7857 = (num(x_10984) - 0.02); double t7858 = (num(y_10985) - 0.01); f555(Value(t7857), Value(t7858), 0.045, 0.1, ({ const Value t7856[] = {TX(360)}; call(tint4_10976, undefined, t7856, uint32_t(1)); }), undefined, area5_10979); });
}
// squeegee 25707
Value w587(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value line8_10977 = c.fn->held_()[3]; const Value c2_10973 = c.fn->held_()[4]; const Value w_10974 = c.fn->held_()[5];   
(void)({ Value t7895 = listed({listed({Value((num(x_10984) - 0.22)), Value((num(y_10985) - 0.16))}), listed({add(x_10984, Value(0.06)), add(y_10985, Value(0.05))})}); f556(t7895, 0.025, ({ const Value t7894[] = {TX(370)}; call(tint4_10976, undefined, t7894, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ Value t7897 = listed({listed({add(x_10984, Value(0.04)), add(y_10985, Value(0.13))}), listed({add(x_10984, Value(0.1)), Value((num(y_10985) - 0.06))})}); f556(t7897, 0.05, ({ const Value t7896[] = {TX(371)}; call(tint4_10976, undefined, t7896, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
return undefined;
}
// crate 25904
Value w642(const Call& c) { (void)c;   const Value S37_10981 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value disc_10980 = c.fn->held_()[3]; const Value o_10982 = c.fn->held_()[4]; const Value area5_10979 = c.fn->held_()[5];   
(void)({ Value t8140 = add(element(S37_10981, 0.0), Value(0.1)); double t8141 = (num(y_10985) - 0.04); f555(t8140, Value(t8141), 0.46, 0.28, ({ const Value t8139[] = {TX(429)}; call(tint4_10976, undefined, t8139, uint32_t(1)); }), undefined, area5_10979); });
{ double i_11043 = 0.0;
for (; (i_11043 < 4.0); (i_11043 = (i_11043 + 1.0))) {
(void)({ const Value t8143[] = {({ Value t8144 = add(element(S37_10981, 0.0), Value(0.17)); add(t8144, Value((i_11043 * 0.1))); }), add(y_10985, Value(0.26)), Value(0.055), ({ const Value t8145[] = {({ const Value t8147 = get(o_10982, NM(149), SITE(5354)); truthy(t8147) ? t8147 : ({ Value t8146 = listed({TX(406), TX(430)}); element(t8146, double(i32(i_11043) & i32(1.0))); }); })}; call(tint4_10976, undefined, t8145, uint32_t(1)); }), Value(false)}; call(disc_10980, undefined, t8143, uint32_t(5)); });
} }
return undefined;
}
// necks 26716
Value f680(Box* c2_11065, Value nc_11154, Value N8_11132, Value W8_11126, Value C5_11127, Value q2_11071, bool young_11076, Value eat_11104, Value R3_11120, Value crest2_11134) { 
(void)({ const Value t9136 = c2_11065->v; invoke(t9136, NM(159), SITE(5917), nullptr, uint32_t(0)); });
(void)f657(N8_11132, W8_11126, C5_11127, q2_11071, young_11076, eat_11104, R3_11120, crest2_11134, c2_11065);
(void)({ const Value t9137 = nc_11154; set(c2_11065->v, NM(25), t9137, SITE(5918)); t9137; });
(void)({ const Value t9138 = c2_11065->v; invoke(t9138, NM(161), SITE(5919), nullptr, uint32_t(0)); });
return undefined;
}
// legs 28315
Value f724(double f3_11768, bool go4_11752, double ph_11753, Box* c2_11738, Value fine_11748, Value K_11743, Value base10_11746) { Globals& G = *now_; 
double d_11769 = (truthy(f3_11768) ? 0.06 : 0.0); Value a2_11771 = f725((truthy(f3_11768) ? 0.5 : 0.0), 0.07, go4_11752, f3_11768, ph_11753); Value h4_11772 = f725((truthy(f3_11768) ? 0.0 : 0.5), 0.08, go4_11752, f3_11768, ph_11753); Value W8_11773 = listed({add(Value((0.17 + d_11769)), element(a2_11771, 0.0)), add(Value(0.024), element(a2_11771, 1.0))}); Value F6_11774 = listed({add(Value(((-0.235) + d_11769)), element(h4_11772, 0.0)), add(Value(0.03), element(h4_11772, 1.0))}); Value el2_11775 = listed({Value(((0.055 + d_11769) + (num(element(a2_11771, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_11771, 1.0)) * 0.5)))}); Value kn_11776 = listed({Value((((-0.125) + d_11769) + (num(element(h4_11772, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_11772, 1.0)) * 0.4)))});
(void)({ const Value t11121 = c2_11738->v; invoke(t11121, NM(159), SITE(7112), nullptr, uint32_t(0)); });
(void)({ Value t11122 = c2_11738->v; Value t11123 = listed({listed({Value((0.13 + d_11769)), Value(0.185)}), listed({Value((0.09 + d_11769)), Value(0.15)}), el2_11775}); f652(t11122, t11123, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t11126 = c2_11738->v; Value t11127 = listed({el2_11775, listed({({ const Value t11124[] = {element(el2_11775, 0.0), element(W8_11773, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t11124, uint32_t(3)); }), ({ const Value t11125[] = {element(el2_11775, 1.0), element(W8_11773, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t11125, uint32_t(3)); })}), W8_11773}); f652(t11126, t11127, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t11128 = c2_11738->v; Value t11129 = listed({listed({Value(((-0.27) + d_11769)), Value(0.15)}), listed({Value(((-0.2) + d_11769)), Value(0.165)}), kn_11776}); f652(t11128, t11129, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t11132 = c2_11738->v; Value t11133 = listed({kn_11776, listed({({ const Value t11130[] = {element(kn_11776, 0.0), element(F6_11774, 0.0), Value(0.45)}; call(G.mix3_221, undefined, t11130, uint32_t(3)); }), ({ const Value t11131[] = {element(kn_11776, 1.0), element(F6_11774, 1.0), Value(0.45)}; call(G.mix3_221, undefined, t11131, uint32_t(3)); })}), F6_11774}); f652(t11132, t11133, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t11134 = c2_11738->v; Value t11135 = listed({F6_11774, listed({add(element(F6_11774, 0.0), Value(0.05)), Value((num(element(F6_11774, 1.0)) - 0.012))})}); f652(t11134, t11135, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_11748)) {
{
(void)({ const Value t11136 = K_11743; invoke(t11136, NM(47), SITE(7113), nullptr, uint32_t(0)); });
Value col_11780 = (truthy(f3_11768) ? ({ const Value t11137[] = {base10_11746, TX(456), Value(0.38)}; call(G.blend3_880, undefined, t11137, uint32_t(3)); }) : ({ const Value t11138[] = {base10_11746, TX(599), Value(0.12)}; call(G.blend3_880, undefined, t11138, uint32_t(3)); }));
(void)({ const Value t11139 = K_11743; ({ const Value t11140[] = {col_11780}; invoke(t11139, NM(161), SITE(7114), t11140, uint32_t(1)); }); });
(void)({ const Value t11141 = c2_11738->v; invoke(t11141, NM(159), SITE(7115), nullptr, uint32_t(0)); });
for (Walk t11142(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t11142.next();) { const Value t11143 = listOf(t11142.now()); Value e_11781 = element(t11143, 0.0); Value g_11782 = element(t11143, 1.0);
{
(void)({ const Value t11144 = c2_11738->v; ({ const Value t11145[] = {Value((num(element(W8_11773, 0.0)) - 0.004)), element(W8_11773, 1.0)}; invoke(t11144, NM(166), SITE(7116), t11145, uint32_t(2)); }); });
(void)({ const Value t11146 = c2_11738->v; ({ const Value t11147[] = {({ Value t11148 = element(W8_11773, 0.0); add(t11148, Value((num(e_11781) * 0.5))); }), add(element(W8_11773, 1.0), Value(0.012)), add(element(W8_11773, 0.0), e_11781), ({ const Value t11149[] = {Value(0.005), add(Value((num(element(W8_11773, 1.0)) - 0.02)), g_11782)}; call(G.max4_920, undefined, t11149, uint32_t(2)); })}; invoke(t11146, NM(212), SITE(7117), t11147, uint32_t(4)); }); });
}
}
for (Walk t11150(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t11150.next();) { const Value t11151 = listOf(t11150.now()); Value e_11783 = element(t11151, 0.0); Value g_11784 = element(t11151, 1.0);
{
(void)({ const Value t11152 = c2_11738->v; ({ const Value t11153[] = {add(element(F6_11774, 0.0), Value(0.04)), Value((num(element(F6_11774, 1.0)) - 0.01))}; invoke(t11152, NM(166), SITE(7118), t11153, uint32_t(2)); }); });
(void)({ const Value t11154 = c2_11738->v; ({ const Value t11155[] = {({ Value t11156 = element(F6_11774, 0.0); add(t11156, Value((num(e_11783) * 0.7))); }), add(element(F6_11774, 1.0), Value(0.012)), add(element(F6_11774, 0.0), e_11783), ({ const Value t11157[] = {Value(0.005), add(Value((num(element(F6_11774, 1.0)) - 0.024)), g_11784)}; call(G.max4_920, undefined, t11157, uint32_t(2)); })}; invoke(t11154, NM(212), SITE(7119), t11155, uint32_t(4)); }); });
}
}
(void)({ const Value t11158 = K_11743; ({ const Value t11159[] = {col_11780, Value(0.0095)}; invoke(t11158, NM(307), SITE(7120), t11159, uint32_t(2)); }); });
}
} else {
(void)({ const Value t11160 = K_11743; ({ const Value t11161[] = {(truthy(f3_11768) ? get(K_11743, NM(337), SITE(7121)) : base10_11746)}; invoke(t11160, NM(161), SITE(7122), t11161, uint32_t(1)); }); });
}
return undefined;
}
// hits 29345
bool f755(Value p_12045, Value q2_12046, Value m3_12047, Value n3_12048) { Globals& G = *now_; if (missing(m3_12047)) m3_12047 = Value(0.0); if (missing(n3_12048)) n3_12048 = m3_12047; 
double X_12049 = ({ Value t11892 = get(q2_12046, NM(7), SITE(7623)); (num(t11892) - num(get(p_12045, NM(7), SITE(7624)))); }); double Y_12050 = ({ Value t11893 = get(q2_12046, NM(8), SITE(7625)); (num(t11893) - num(get(p_12045, NM(8), SITE(7626)))); }); Value a2_12051 = add(get(p_12045, NM(95), SITE(7627)), n3_12048); Value b_12052 = add(get(p_12045, NM(96), SITE(7628)), m3_12047);
if ((((X_12049 * X_12049) + (Y_12050 * Y_12050)) > Jpow(num(({ Value t11895 = ({ Value t11894 = add(a2_12051, b_12052); add(t11894, get(q2_12046, NM(95), SITE(7629))); }); add(t11895, get(q2_12046, NM(96), SITE(7630))); })), 2.0))) {
return false;
}
Value C5_12053 = ({ const Value t11896[] = {Value(({ double t11899 = ({ Value t11897 = get(p_12045, NM(128), SITE(7631)); (num(t11897) * num(get(q2_12046, NM(128), SITE(7632)))); }); (t11899 + ({ Value t11898 = get(p_12045, NM(77), SITE(7633)); (num(t11898) * num(get(q2_12046, NM(77), SITE(7634)))); })); }))}; call(G.abs4_992, undefined, t11896, uint32_t(1)); }); Value S37_12054 = ({ const Value t11900[] = {Value(({ double t11903 = ({ Value t11901 = get(p_12045, NM(128), SITE(7635)); (num(t11901) * num(get(q2_12046, NM(77), SITE(7636)))); }); (t11903 - ({ Value t11902 = get(p_12045, NM(77), SITE(7637)); (num(t11902) * num(get(q2_12046, NM(128), SITE(7638)))); })); }))}; call(G.abs4_992, undefined, t11900, uint32_t(1)); });
return (((({ Value t11907 = ({ const Value t11904[] = {Value(({ double t11905 = (X_12049 * num(get(p_12045, NM(128), SITE(7639)))); (t11905 + (Y_12050 * num(get(p_12045, NM(77), SITE(7640))))); }))}; call(G.abs4_992, undefined, t11904, uint32_t(1)); }); less(t11907, ({ Value t11906 = add(a2_12051, Value((num(get(q2_12046, NM(95), SITE(7641))) * num(C5_12053)))); add(t11906, Value((num(get(q2_12046, NM(96), SITE(7642))) * num(S37_12054)))); }), 0); }) && ({ Value t11911 = ({ const Value t11908[] = {Value(({ double t11909 = ((-X_12049) * num(get(p_12045, NM(77), SITE(7643)))); (t11909 + (Y_12050 * num(get(p_12045, NM(128), SITE(7644))))); }))}; call(G.abs4_992, undefined, t11908, uint32_t(1)); }); less(t11911, ({ Value t11910 = add(b_12052, Value((num(get(q2_12046, NM(95), SITE(7645))) * num(S37_12054)))); add(t11910, Value((num(get(q2_12046, NM(96), SITE(7646))) * num(C5_12053)))); }), 0); })) && ({ Value t11916 = ({ const Value t11912[] = {Value(({ double t11913 = (X_12049 * num(get(q2_12046, NM(128), SITE(7647)))); (t11913 + (Y_12050 * num(get(q2_12046, NM(77), SITE(7648))))); }))}; call(G.abs4_992, undefined, t11912, uint32_t(1)); }); less(t11916, ({ Value t11915 = ({ Value t11914 = get(q2_12046, NM(95), SITE(7649)); add(t11914, Value((num(a2_12051) * num(C5_12053)))); }); add(t11915, Value((num(b_12052) * num(S37_12054)))); }), 0); })) && ({ Value t11921 = ({ const Value t11917[] = {Value(({ double t11918 = ((-X_12049) * num(get(q2_12046, NM(77), SITE(7650)))); (t11918 + (Y_12050 * num(get(q2_12046, NM(128), SITE(7651))))); }))}; call(G.abs4_992, undefined, t11917, uint32_t(1)); }); less(t11921, ({ Value t11920 = ({ Value t11919 = get(q2_12046, NM(96), SITE(7652)); add(t11919, Value((num(a2_12051) * num(S37_12054)))); }); add(t11920, Value((num(b_12052) * num(C5_12053)))); }), 0); }));
}
// layout 29557
Value f761(Value R3_12110, Value seed2_12111) { Globals& G = *now_; if (missing(seed2_12111)) seed2_12111 = Value(1.0); 
if (truthy(get(R3_12110, NM(445), SITE(7732)))) {
return get(R3_12110, NM(445), SITE(7733));
}
const Value t12043 = listOf(get(R3_12110, NM(859), SITE(7734))); Value dx_12112 = element(t12043, 0.0); Value dw_12113 = element(t12043, 1.0); Value D9_12114 = add(dx_12112, Value((num(dw_12113) / 2.0))); Value L3_12116 = f762((-1.0), R3_12110, D9_12114); Value Q2_12117 = f762(1.0, R3_12110, D9_12114); bool big3_12118 = less(({ const Value t12044[] = {L3_12116, Q2_12117}; call(G.max6_1041, undefined, t12044, uint32_t(2)); }), Value(8.5), 1); Value s2_12119 = ({ const Value t12046 = get(R3_12110, NM(84), SITE(7735)); truthy(t12046) ? t12046 : Value((big3_12118 ? (less(L3_12116, Q2_12117, 1) ? (-1.0) : 1.0) : (less(({ const Value t12045[] = {seed2_12111, Value(5.0)}; call(G.hash2_1050, undefined, t12045, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_12120 = (-num(s2_12119)); Value own8_12121 = (less(s2_12119, Value(0.0), 0) ? L3_12116 : Q2_12117); Value other2_12122 = (less(s2_12119, Value(0.0), 0) ? Q2_12117 : L3_12116);
Value p_12123 = made(SHAPE(95), {D9_12114, s2_12119, add(D9_12114, Value((num(s2_12119) * num(({ const Value t12047[] = {Value((num(own8_12121) - 1.7)), Value((big3_12118 ? 3.3 : 2.9))}; call(G.min6_1040, undefined, t12047, uint32_t(2)); })))))});
(void)({ const double t12049 = ({ Value t12048 = get(p_12123, NM(768), SITE(7736)); (num(t12048) - (num(s2_12119) * 0.95)); }); set(p_12123, NM(861), Value(t12049), SITE(7737)); t12049; });
(void)({ const Value t12051 = ({ Value t12050 = get(p_12123, NM(768), SITE(7738)); add(t12050, Value((num(s2_12119) * 0.92))); }); set(p_12123, NM(862), t12051, SITE(7739)); t12051; });
Value G16_12124 = (big3_12118 ? listed({({ Value t12052 = get(p_12123, NM(768), SITE(7740)); add(t12052, Value((num(s2_12119) * 2.6))); }), ({ Value t12056 = get(p_12123, NM(768), SITE(7741)); add(t12056, Value((num(s2_12119) * num(({ const Value t12053[] = {Value(({ double t12055 = (num(own8_12121) - 1.2); (t12055 - num(({ const Value t12054[] = {Value((num(get(p_12123, NM(768), SITE(7742))) - num(D9_12114)))}; call(G.abs5_1042, undefined, t12054, uint32_t(1)); }))); })), Value(7.0)}; call(G.min6_1040, undefined, t12053, uint32_t(2)); }))))); })}) : (less(other2_12122, Value(5.0), 1) ? listed({add(D9_12114, Value((o_12120 * 1.5))), add(D9_12114, Value((o_12120 * (num(other2_12122) - 2.2))))}) : null));
(void)({ const Value t12062 = (truthy(({ const Value t12061 = G16_12124; !truthy(t12061) ? t12061 : Value(less(({ const Value t12059[] = {Value(({ Value t12060 = element(G16_12124, 1.0); (num(t12060) - num(element(G16_12124, 0.0))); }))}; call(G.abs5_1042, undefined, t12059, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t12057 = array(1); spread(t12057, G16_12124); const Value t12057r = call(G.min6_1040, undefined, t12057->a, uint32_t(t12057->n)); keep(t12057); t12057r; }), ({ Arr* t12058 = array(1); spread(t12058, G16_12124); const Value t12058r = call(G.max6_1041, undefined, t12058->a, uint32_t(t12058->n)); keep(t12058); t12058r; })}) : null); set(p_12123, NM(425), t12062, SITE(7743)); t12062; });
(void)({ const Value t12063 = (less(other2_12122, Value(2.6), 1) ? add(D9_12114, Value((o_12120 * (num(other2_12122) - 1.15)))) : null); set(p_12123, NM(828), t12063, SITE(7744)); t12063; });
(void)({ const Value t12064 = Value(array()); set(p_12123, NM(863), t12064, SITE(7745)); t12064; });
Value x_12125 = add(get(R3_12110, NM(95), SITE(7746)), Value(0.15)); double n3_12126 = 0.0;

while (({ Value t12065 = x_12125; less(t12065, Value((num(get(R3_12110, NM(96), SITE(7747))) - 0.8)), 0); })) {
{
Value w_12136 = ({ const Value t12066[] = {Value(({ double t12067 = (num(get(R3_12110, NM(96), SITE(7748))) - 0.1); (t12067 - num(x_12125)); })), Value((1.25 + (0.3 * num(({ const Value t12068[] = {seed2_12111, Value(11.0), Value(n3_12126)}; call(G.hash2_1050, undefined, t12068, uint32_t(3)); })))))}; call(G.min6_1040, undefined, t12066, uint32_t(2)); }); Value m3_12137 = ({ Value t12069 = x_12125; add(t12069, Value((num(w_12136) / 2.0))); }); Value k_12138 = (f763(m3_12137, 1.1, p_12123) ? TX(638) : (less(({ const Value t12072[] = {seed2_12111, Value(12.0), Value(n3_12126)}; call(G.hash2_1050, undefined, t12072, uint32_t(3)); }), Value(0.26), 0) ? TX(639) : (less(({ const Value t12071[] = {seed2_12111, Value(13.0), Value(n3_12126)}; call(G.hash2_1050, undefined, t12071, uint32_t(3)); }), Value(0.16), 0) ? TX(640) : (less(({ const Value t12070[] = {seed2_12111, Value(14.0), Value(n3_12126)}; call(G.hash2_1050, undefined, t12070, uint32_t(3)); }), Value(0.14), 0) ? TX(641) : TX(150)))));
(void)({ const Value t12073 = get(p_12123, NM(863), SITE(7749)); ({ const Value t12074[] = {made(SHAPE(96), {x_12125, w_12136, k_12138, Value(n3_12126)})}; invoke(t12073, NM(2), SITE(7750), t12074, uint32_t(1)); }); });
(void)(x_12125 = ({ Value t12075 = x_12125; add(t12075, add(w_12136, Value(0.04))); }));
(n3_12126 = (n3_12126 + 1.0));
}
}
Value free4_12128 = ({ const Value t12076 = get(p_12123, NM(863), SITE(7751)); ({ const Value t12077[] = {Value(function(w764, "", 1, {}, 2))}; invoke(t12076, NM(52), SITE(7752), t12077, uint32_t(1)); }); }); Value far7_12129 = ({ const Value t12078 = free4_12128; ({ const Value t12079[] = {Value(function(w765, "", 2, {D9_12114}, 2)), null}; invoke(t12078, NM(498), SITE(7753), t12079, uint32_t(2)); }); });
if (truthy(({ const Value t12080 = far7_12129; !truthy(t12080) ? t12080 : Value(less(lengthOf(free4_12128, SITE(7754)), Value(3.0), 1)); }))) {
(void)({ const Value t12081 = TX(642); set(far7_12129, NM(135), t12081, SITE(7755)); t12081; });
}
{
double one8_12142 = 0.0;
for (Walk t12082(get(p_12123, NM(863), SITE(7756))); t12082.next();) { Value u_12143 = t12082.now();
if (truthy(({ const bool t12084 = equal(get(u_12143, NM(135), SITE(7757)), TX(640)); !t12084 ? Value(t12084) : Value(({ const double t12083 = one8_12142; one8_12142 = (t12083 + 1.0); t12083; })); }))) {
(void)({ const Value t12085 = TX(150); set(u_12143, NM(135), t12085, SITE(7758)); t12085; });
}
}
}
for (Walk t12086(listed({TX(639), TX(640)})); t12086.next();) { Value k_12144 = t12086.now();
if ((less(lengthOf(free4_12128, SITE(7759)), Value(4.0), 1) && !truthy(({ const Value t12087 = free4_12128; ({ const Value t12088[] = {Value(function(w766, "", 1, {k_12144}, 2))}; invoke(t12087, NM(55), SITE(7760), t12088, uint32_t(1)); }); })))) {
{
Value u_12146 = ({ const Value t12089 = free4_12128; ({ const Value t12090[] = {Value(function(w767, "", 1, {}, 2))}; invoke(t12089, NM(355), SITE(7761), t12090, uint32_t(1)); }); });
if (truthy(u_12146)) {
(void)({ const Value t12091 = k_12144; set(u_12146, NM(135), t12091, SITE(7762)); t12091; });
}
}
}
}
(void)({ const Value t12093 = (truthy(far7_12129) ? ({ Value t12092 = get(far7_12129, NM(7), SITE(7763)); add(t12092, Value((num(get(far7_12129, NM(4), SITE(7764))) / 2.0))); }) : get(p_12123, NM(862), SITE(7765))); set(p_12123, NM(79), t12093, SITE(7766)); t12093; });
return ({ const Value t12094 = p_12123; set(R3_12110, NM(445), t12094, SITE(7767)); t12094; });
}
// restFront 30929
Value f849(Value K_12619, Value i_12620) { Globals& G = *now_; 
const Value t13243 = K_12619; needObject(t13243); Value c2_12621 = get(t13243, NM(128), SITE(8515)); Value world_12622 = get(t13243, NM(119), SITE(8516)); Value css12_12623 = get(t13243, NM(233), SITE(8517)); Value mixc16_12624 = get(t13243, NM(234), SITE(8518)); Value L3_12625 = get(t13243, NM(171), SITE(8519)); Value dz_12626 = get(t13243, NM(285), SITE(8520)); Value line8_12627 = get(t13243, NM(48), SITE(8521)); Value ink_12628 = ({ const Value t13244[] = {({ const Value t13245[] = {line8_12627, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12624, undefined, t13245, uint32_t(3)); }), Value(0.9)}; call(css12_12623, undefined, t13244, uint32_t(2)); }); Value box10_12629 = f807(K_12619, i_12620, ink_12628, undefined); Value out10_12630 = Value(array()); Value look7_12631 = ({ Obj* t13246 = object(3); copyInto(t13246, ({ const Value t13247[] = {world_12622, i_12620}; call(G.lookOf3_1089, undefined, t13247, uint32_t(2)); })); t13246->put(NM(243), get(K_12619, NM(332), SITE(8522))); t13246->put(NM(887), ({ const Value t13248[] = {get(L3_12625, NM(78), SITE(8523)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13249 = (0.2 + (0.16 * num(get(L3_12625, NM(325), SITE(8524))))); (t13249 + (0.64 * num(get(L3_12625, NM(263), SITE(8525))))); }))}; call(mixc16_12624, undefined, t13248, uint32_t(3)); })); Value{t13246}; }); Value P14_12632 = ({ const Value t13250[] = {K_12619}; call(G.paintOf_1092, undefined, t13250, uint32_t(1)); }); Value r_12633 = Value(function(w850, "r", 1, {i_12620}, 2)); Value n3_12634 = get(L3_12625, NM(203), SITE(8526));
Value warm15_12637 = Value(function(w857, "warm15", 0, {css12_12623, n3_12634}, 2));
(void)({ Value t13251 = get(G.WC_1083, NM(108), SITE(8527)); double t13252 = (num(get(G.WC_1083, NM(95), SITE(8528))) - 1.0); Value t13253 = add(get(G.WC_1083, NM(96), SITE(8529)), Value(1.0)); f853(TX(660), t13251, t13252, t13253, 8.0, Value(function(w858, "", 2, {look7_12631, P14_12632, warm15_12637, i_12620}, 2)), 3.2, box10_12629, out10_12630, c2_12621, K_12619, i_12620, ink_12628); });
(void)({ const Value t13254 = G.TABLES_1080; ({ const Value t13255[] = {Value(function(w859, "", 2, {look7_12631, P14_12632, r_12633, box10_12629, out10_12630, c2_12621, K_12619, i_12620, ink_12628}, 2))}; invoke(t13254, NM(21), SITE(8530), t13255, uint32_t(1)); }); });
(void)({ const Value t13256 = G.LAMPS3_1084; ({ const Value t13257[] = {Value(function(w863, "", 2, {P14_12632, css12_12623, mixc16_12624, n3_12634, c2_12621, look7_12631, K_12619, box10_12629, out10_12630}, 2))}; invoke(t13256, NM(21), SITE(8531), t13257, uint32_t(1)); }); });
(void)({ double t13258 = (G.BIN_1085 - 0.4); double t13259 = (G.BIN_1085 + 1.2); f851(24.5, t13258, Value(t13259), Value(function(w865, "", 1, {P14_12632}, 2)), box10_12629, out10_12630, c2_12621); });
(void)({ double t13260 = (G.BOARD_1086 - 1.4); double t13261 = (G.BOARD_1086 + 1.4); f853(TX(661), Value(25.4), t13260, Value(t13261), 4.0, Value(function(w866, "", 2, {look7_12631, P14_12632, r_12633}, 2)), MISSING, box10_12629, out10_12630, c2_12621, K_12619, i_12620, ink_12628); });
(void)({ double t13262 = (G.SCOPE_1087 - 0.6); double t13263 = (G.SCOPE_1087 + 0.6); f851(27.4, t13262, Value(t13263), Value(function(w867, "", 1, {P14_12632}, 2)), box10_12629, out10_12630, c2_12621); });
if (truthy(get(look7_12631, NM(888), SITE(8532)))) {
(void)f851(26.6, (-24.5), Value((-17.0)), Value(function(w868, "", 1, {K_12619, P14_12632, r_12633}, 2)), box10_12629, out10_12630, c2_12621);
}
if (truthy(get(look7_12631, NM(562), SITE(8533)))) {
(void)f851(26.6, (-25.0), Value((-16.8)), Value(function(w869, "", 1, {look7_12631, K_12619, P14_12632, r_12633}, 2)), box10_12629, out10_12630, c2_12621);
}
if (truthy(get(look7_12631, NM(889), SITE(8534)))) {
(void)f851(27.6, (-16.0), Value(6.0), Value(function(w870, "", 1, {P14_12632}, 2)), box10_12629, out10_12630, c2_12621);
}
Value kinds4_12638 = (truthy(get(look7_12631, NM(219), SITE(8542))) ? ({ const Value t13264 = get(look7_12631, NM(219), SITE(8535)); ({ const Value t13265[] = {Value(function(w871, "", 1, {K_12619}, 2))}; invoke(t13264, NM(52), SITE(8536), t13265, uint32_t(1)); }); }) : (truthy(({ Value t13271; t13271 = ({ const Value t13273 = ({ Value t13272 = get(K_12619, NM(372), SITE(8539)); element(t13272, get(K_12619, NM(373), SITE(8540))); }); if (t13273.none()) goto L13270; get(t13273, NM(890), SITE(8541)); }); L13270: t13271; })) ? ({ const Value t13268 = ({ const Value t13266 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t13267[] = {Value(function(w872, "", 2, {K_12619, r_12633, i_12620}, 2))}; invoke(t13266, NM(16), SITE(8537), t13267, uint32_t(1)); }); }); ({ const Value t13269[] = {Value(function(w873, "", 1, {K_12619}, 2))}; invoke(t13268, NM(52), SITE(8538), t13269, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_12638, SITE(8543)))) {
(void)({ const Value t13274 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t13275[] = {Value(function(w874, "", 2, {r_12633, look7_12631, kinds4_12638, K_12619, i_12620, box10_12629, out10_12630, c2_12621, ink_12628}, 2))}; invoke(t13274, NM(21), SITE(8544), t13275, uint32_t(1)); }); });
}
return out10_12630;
}
// function 31452
static Sleeper g898(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12859 = c[0]; 
Value o_12860 = ({ const Value t13973 = S37_12859; ({ const Value t13974[] = {({ const Value t13975 = S37_12859; ({ const Value t13976[] = {TX(39), TX(721), TX(671)}; invoke(t13975, NM(917), SITE(8864), t13976, uint32_t(3)); }); }), TX(12)}; invoke(t13973, NM(918), SITE(8865), t13974, uint32_t(2)); }); }); Value g_12861 = ({ const Value t13977 = S37_12859; ({ const Value t13978[] = {TX(696), o_12860, made(SHAPE(184), {Value(false)})}; invoke(t13977, NM(919), SITE(8866), t13978, uint32_t(3)); }); }); Value k_12862 = ({ const Value t13979 = listed({Value(0.0), Value(1.0)}); ({ const Value t13980[] = {Value(function(w899, "", 1, {S37_12859, o_12860}, 2))}; invoke(t13979, NM(16), SITE(8867), t13980, uint32_t(1)); }); });
(void)({ const bool t13981 = true; set(g_12861, NM(921), Value(t13981), SITE(8868)); t13981; });
(void)({ const double t13982 = (num(get(o_12860, NM(7), SITE(8869))) - 0.95); set(g_12861, NM(7), Value(t13982), SITE(8870)); t13982; });
(void)({ const Value t13983 = S37_12859; ({ const Value t13984[] = {TX(696), Value((-18.0)), g_12861}; invoke(t13983, NM(900), SITE(8871), t13984, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13985 = S37_12859; ({ Arr* t13986 = array(3); t13986->push(({ const Value t13987 = o_12860; ({ const Value t13988[] = {Value((num(get(S37_12859, NM(7), SITE(8872))) - 2.6)), add(get(S37_12859, NM(108), SITE(8873)), Value(0.25)), made(SHAPE(181), {Value(0.8)})}; invoke(t13987, NM(916), SITE(8874), t13988, uint32_t(3)); }); })); t13986->push(({ const Value t13989 = g_12861; ({ const Value t13990[] = {Value((num(get(S37_12859, NM(7), SITE(8875))) - 0.9)), get(S37_12859, NM(108), SITE(8876)), made(SHAPE(181), {Value(0.8)})}; invoke(t13989, NM(916), SITE(8877), t13990, uint32_t(3)); }); })); spread(t13986, ({ const Value t13991 = k_12862; ({ const Value t13992[] = {Value(function(w900, "", 2, {S37_12859}, 2))}; invoke(t13991, NM(16), SITE(8878), t13992, uint32_t(1)); }); })); const Value t13986r = invoke(t13985, NM(270), SITE(8879), t13986->a, uint32_t(t13986->n)); keep(t13986); t13986r; }); })});
(void)({ const double t13993 = 1.0; set(o_12860, NM(114), Value(t13993), SITE(8880)); t13993; });
(void)({ const Value t13994 = TX(762); set(o_12860, NM(458), t13994, SITE(8881)); t13994; });
(void)({ const Value t13995 = TX(762); set(o_12860, NM(113), t13995, SITE(8882)); t13995; });
(void)({ const double t13996 = 1.0; set(g_12861, NM(758), Value(t13996), SITE(8883)); t13996; });

(void)(co_await Each{({ const Value t13997 = S37_12859; ({ const Value t13998[] = {({ Value t13999 = element(k_12862, 0.0); f901(t13999, add(get(S37_12859, NM(7), SITE(8884)), Value(2.4)), S37_12859); }), ({ Value t14000 = element(k_12862, 1.0); f901(t14000, add(get(S37_12859, NM(7), SITE(8885)), Value(0.9)), S37_12859); }), ({ const Value t14001 = Value(function(w903, "", 0, {S37_12859, g_12861}, 0)); call(t14001, undefined, nullptr, uint32_t(0)); })}; invoke(t13997, NM(270), SITE(8886), t13998, uint32_t(3)); }); })});
(void)({ const double t14002 = 0.0; set(g_12861, NM(758), Value(t14002), SITE(8887)); t14002; });
(void)(co_await Each{({ const Value t14003 = o_12860; ({ const Value t14004[] = {TX(735), Value(1.4)}; invoke(t14003, NM(920), SITE(8888), t14004, uint32_t(2)); }); })});
(void)({ const double t14005 = 0.0; set(o_12860, NM(458), Value(t14005), SITE(8889)); t14005; });
(void)({ const Value t14006 = TX(61); set(o_12860, NM(113), t14006, SITE(8890)); t14006; });
(void)(co_await Each{({ const Value t14007 = S37_12859; ({ Arr* t14008 = array(2); t14008->push(({ const Value t14009 = o_12860; ({ const Value t14010[] = {Value(1.0), made(SHAPE(181), {Value(0.85)})}; invoke(t14009, NM(922), SITE(8891), t14010, uint32_t(2)); }); })); spread(t14008, ({ const Value t14012 = ({ Arr* t14011 = array(2); t14011->push(g_12861); spread(t14011, k_12862); Value{t14011}; }); ({ const Value t14013[] = {Value(function(w904, "", 2, {S37_12859}, 2))}; invoke(t14012, NM(16), SITE(8892), t14013, uint32_t(1)); }); })); const Value t14008r = invoke(t14007, NM(270), SITE(8893), t14008->a, uint32_t(t14008->n)); keep(t14008); t14008r; }); })});
co_return undefined;
}
Value w898(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g898(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31663
Value w939(const Call& c) { (void)c;     Value a2_12945 = c[0]; 
return ({ const Value t14474 = a2_12945; ({ const Value t14475[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(814)})}; invoke(t14474, NM(920), SITE(9191), t14475, uint32_t(3)); }); });
}
// function 32515
static Sleeper g1088(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13246 = c[0]; 
const Value t16358 = listOf(({ const Value t16355[] = {S37_13246, ({ const Value t16356 = S37_13246; ({ const Value t16357[] = {TX(39), TX(886), TX(672)}; invoke(t16356, NM(917), SITE(10477), t16357, uint32_t(3)); }); }), Value(2.0)}; call(G.group_1107, undefined, t16355, uint32_t(3)); })); Value a2_13247 = element(t16358, 0.0); Value b_13248 = element(t16358, 1.0);
(void)(co_await Each{({ const Value t16359 = S37_13246; ({ const Value t16360[] = {({ const Value t16361 = a2_13247; ({ const Value t16362[] = {add(get(S37_13246, NM(7), SITE(10478)), Value(0.5)), get(S37_13246, NM(108), SITE(10479))}; invoke(t16361, NM(916), SITE(10480), t16362, uint32_t(2)); }); }), ({ const Value t16363 = b_13248; ({ const Value t16364[] = {Value((num(get(S37_13246, NM(7), SITE(10481))) - 0.5)), get(S37_13246, NM(108), SITE(10482))}; invoke(t16363, NM(916), SITE(10483), t16364, uint32_t(2)); }); })}; invoke(t16359, NM(270), SITE(10484), t16360, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16365 = a2_13247; ({ const Value t16366[] = {TX(470), Value(2.4)}; invoke(t16365, NM(920), SITE(10485), t16366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16367 = S37_13246; ({ const Value t16368[] = {({ const Value t16369 = a2_13247; ({ const Value t16370[] = {TX(620), Value(5.0)}; invoke(t16369, NM(920), SITE(10486), t16370, uint32_t(2)); }); }), ({ const Value t16371 = b_13248; ({ const Value t16372[] = {TX(60), Value(5.0)}; invoke(t16371, NM(920), SITE(10487), t16372, uint32_t(2)); }); })}; invoke(t16367, NM(270), SITE(10488), t16368, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16373 = S37_13246; ({ const Value t16374[] = {({ const Value t16375 = a2_13247; ({ const Value t16376[] = {TX(60), Value(2.0)}; invoke(t16375, NM(920), SITE(10489), t16376, uint32_t(2)); }); }), ({ const Value t16377 = b_13248; ({ const Value t16378[] = {TX(908), Value(1.7)}; invoke(t16377, NM(920), SITE(10490), t16378, uint32_t(2)); }); })}; invoke(t16373, NM(270), SITE(10491), t16374, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16379[] = {S37_13246, a2_13247, b_13248, Value(10.0)}; call(G.chat_6073, undefined, t16379, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16380 = S37_13246; ({ const Value t16381[] = {({ const Value t16382 = a2_13247; ({ const Value t16383[] = {Value(1.0)}; invoke(t16382, NM(922), SITE(10492), t16383, uint32_t(1)); }); }), ({ const Value t16384 = b_13248; ({ const Value t16385[] = {Value(1.0)}; invoke(t16384, NM(922), SITE(10493), t16385, uint32_t(1)); }); })}; invoke(t16380, NM(270), SITE(10494), t16381, uint32_t(2)); }); })});
co_return undefined;
}
Value w1088(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1088(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32926
static Sleeper g1135(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13364 = c[0]; 
Value v_13365 = (co_await Each{({ const Value t17278 = S37_13364; ({ const Value t17279[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17278, NM(928), SITE(11064), t17279, uint32_t(1)); }); })});
if (!truthy(v_13365)) {
co_return undefined;
}
Value a2_13366 = ({ const Value t17280 = v_13365; ({ const Value t17281[] = {TX(684)}; invoke(t17280, NM(922), SITE(11065), t17281, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17282 = a2_13366; ({ const Value t17283[] = {add(get(v_13365, NM(533), SITE(11066)), Value(0.5)), get(v_13365, NM(84), SITE(11067))}; invoke(t17282, NM(916), SITE(11068), t17283, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17284 = a2_13366; ({ const Value t17285[] = {TX(657), Value(14.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17284, NM(920), SITE(11069), t17285, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17286 = a2_13366; ({ const Value t17287[] = {Value(8.0)}; invoke(t17286, NM(360), SITE(11070), t17287, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17288 = v_13365; ({ const Value t17289[] = {a2_13366}; invoke(t17288, NM(929), SITE(11071), t17289, uint32_t(1)); }); })});
(void)({ const Value t17290 = v_13365; invoke(t17290, NM(930), SITE(11072), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17291 = S37_13364; ({ const Value t17292[] = {Value(1.0)}; invoke(t17291, NM(854), SITE(11073), t17292, uint32_t(1)); }); })});
Value b_13367 = ({ const Value t17293 = S37_13364; ({ const Value t17294[] = {TX(907), TX(687)}; invoke(t17293, NM(918), SITE(11074), t17294, uint32_t(2)); }); });
(void)({ const Value t17295 = S37_13364; ({ const Value t17296[] = {TX(1053), Value((-10.0)), b_13367}; invoke(t17295, NM(900), SITE(11075), t17296, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17297 = b_13367; ({ const Value t17298[] = {add(get(v_13365, NM(359), SITE(11076)), Value(1.4)), get(v_13365, NM(84), SITE(11077)), made(SHAPE(191), {Value(true)})}; invoke(t17297, NM(916), SITE(11078), t17298, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17299 = b_13367; ({ const Value t17300[] = {TX(790), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17299, NM(920), SITE(11079), t17300, uint32_t(3)); }); })});
Value c2_13368 = ({ const Value t17301 = v_13365; ({ const Value t17302[] = {get(a2_13366, NM(56), SITE(11080))}; invoke(t17301, NM(922), SITE(11081), t17302, uint32_t(1)); }); });
(void)({ const Value t17303 = global(NM(50), SITE(11082)); ({ const Value t17304[] = {c2_13368, made(SHAPE(237), {get(a2_13366, NM(130), SITE(11083)), get(a2_13366, NM(131), SITE(11084)), get(a2_13366, NM(132), SITE(11085)), get(a2_13366, NM(133), SITE(11086)), get(a2_13366, NM(135), SITE(11087)), get(a2_13366, NM(143), SITE(11088)), get(a2_13366, NM(144), SITE(11089)), get(a2_13366, NM(151), SITE(11090)), get(a2_13366, NM(138), SITE(11091))})}; invoke(t17303, NM(427), SITE(11092), t17304, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17305 = c2_13368; ({ const Value t17306[] = {add(get(v_13365, NM(533), SITE(11093)), Value(0.5)), get(v_13365, NM(84), SITE(11094))}; invoke(t17305, NM(916), SITE(11095), t17306, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17307 = c2_13368; ({ const Value t17308[] = {TX(926), Value(2.0)}; invoke(t17307, NM(920), SITE(11096), t17308, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17309 = c2_13368; ({ const Value t17310[] = {TX(657), Value(2.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17309, NM(920), SITE(11097), t17310, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17311 = S37_13364; ({ const Value t17312[] = {({ const Value t17313 = c2_13368; ({ const Value t17314[] = {TX(731), Value(2.0)}; invoke(t17313, NM(920), SITE(11098), t17314, uint32_t(2)); }); }), ({ const Value t17315 = b_13367; ({ const Value t17316[] = {TX(682), Value(3.0)}; invoke(t17315, NM(920), SITE(11099), t17316, uint32_t(2)); }); })}; invoke(t17311, NM(270), SITE(11100), t17312, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17317 = S37_13364; ({ const Value t17318[] = {({ const Value t17319 = v_13365; ({ const Value t17320[] = {c2_13368}; invoke(t17319, NM(929), SITE(11101), t17320, uint32_t(1)); }); }), ({ const Value t17321 = b_13367; invoke(t17321, NM(447), SITE(11102), nullptr, uint32_t(0)); })}; invoke(t17317, NM(270), SITE(11103), t17318, uint32_t(2)); }); })});
(void)({ const Value t17322 = v_13365; invoke(t17322, NM(930), SITE(11104), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17323 = S37_13364; ({ const Value t17324[] = {Value(1.2)}; invoke(t17323, NM(854), SITE(11105), t17324, uint32_t(1)); }); })});
(void)({ const Value t17325 = v_13365; invoke(t17325, NM(931), SITE(11106), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33686
Value w1218(const Call& c) { (void)c;   const Value S37_13540 = c.fn->held_()[0];  Value m3_13545 = c[0]; Value i_13546 = c[1]; 
return ({ const Value t18881 = m3_13545; ({ const Value t18882[] = {Value(({ double t18883 = (num(get(S37_13540, NM(7), SITE(12223))) - 0.3); (t18883 + (num(i_13546) * 0.5)); })), get(m3_13545, NM(108), SITE(12224)), made(SHAPE(181), {Value(3.2)})}; invoke(t18881, NM(916), SITE(12225), t18882, uint32_t(3)); }); });
}
// function 34374
static Sleeper g1304(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13766 = c[0]; 
Value a2_13767 = ({ const Value t20221 = S37_13766; ({ const Value t20222[] = {({ const Value t20223 = S37_13766; ({ const Value t20224[] = {TX(672), TX(39)}; invoke(t20223, NM(917), SITE(13063), t20224, uint32_t(2)); }); }), TX(12)}; invoke(t20221, NM(918), SITE(13064), t20222, uint32_t(2)); }); }); Value b_13768 = ({ const Value t20225 = S37_13766; ({ const Value t20226[] = {TX(810), get(S37_13766, NM(7), SITE(13065)), get(S37_13766, NM(108), SITE(13066)), made(SHAPE(196), {Value(1.1)})}; invoke(t20225, NM(925), SITE(13067), t20226, uint32_t(4)); }); });
(void)({ const bool t20227 = true; set(b_13768, NM(950), Value(t20227), SITE(13068)); t20227; });
(void)({ const double t20228 = 0.8; set(a2_13767, NM(142), Value(t20228), SITE(13069)); t20228; });
(void)(co_await Each{({ const Value t20229 = a2_13767; ({ const Value t20230[] = {Value((num(get(S37_13766, NM(7), SITE(13070))) - 0.8)), get(S37_13766, NM(108), SITE(13071))}; invoke(t20229, NM(916), SITE(13072), t20230, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20231 = a2_13767; ({ const Value t20232[] = {TX(180), Value(2.0)}; invoke(t20231, NM(920), SITE(13073), t20232, uint32_t(2)); }); })});
(void)({ const bool t20233 = false; set(b_13768, NM(950), Value(t20233), SITE(13074)); t20233; });
(void)({ const Value t20234 = S37_13766; ({ const Value t20235[] = {TX(983), Value((-20.0)), b_13768}; invoke(t20234, NM(900), SITE(13075), t20235, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20236 = a2_13767; ({ const Value t20237[] = {TX(346), Value(3.0)}; invoke(t20236, NM(920), SITE(13076), t20237, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20238 = a2_13767; ({ const Value t20239[] = {get(S37_13766, NM(7), SITE(13077)), get(S37_13766, NM(108), SITE(13078))}; invoke(t20238, NM(916), SITE(13079), t20239, uint32_t(2)); }); })});
(void)({ const double t20241 = ({ const double t20240 = 1.0; set(a2_13767, NM(141), Value(t20240), SITE(13080)); t20240; }); set(a2_13767, NM(140), Value(t20241), SITE(13081)); t20241; });
(void)(co_await Each{({ const Value t20242 = a2_13767; ({ const Value t20243[] = {TX(629), ({ const Value t20244 = S37_13766; ({ const Value t20245[] = {Value(16.0), Value(28.0)}; invoke(t20244, NM(115), SITE(13082), t20245, uint32_t(2)); }); }), made(SHAPE(259), {Value(1.0)})}; invoke(t20242, NM(920), SITE(13083), t20243, uint32_t(3)); }); })});
(void)({ const Value t20246 = a2_13767; ({ const Value t20247[] = {TX(1207), Value((-20.0))}; invoke(t20246, NM(965), SITE(13084), t20247, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20248 = a2_13767; ({ const Value t20249[] = {TX(629), Value(8.0)}; invoke(t20248, NM(920), SITE(13085), t20249, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20250 = a2_13767; ({ const Value t20251[] = {TX(708), Value(1.4)}; invoke(t20250, NM(920), SITE(13086), t20251, uint32_t(2)); }); })});
(void)({ const bool t20252 = true; set(b_13768, NM(926), Value(t20252), SITE(13087)); t20252; });
(void)(co_await Each{({ const Value t20253 = a2_13767; ({ const Value t20254[] = {Value((-1.0))}; invoke(t20253, NM(922), SITE(13088), t20254, uint32_t(1)); }); })});
co_return undefined;
}
Value w1304(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1304(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 34589
Value f1326(Value id_13844, double r_13845, Value o_13846, Value f3_13847, Value P14_13840) { 
return ({ const Value t20644[] = {id_13844, Value(r_13845), ({ Obj* t20645 = object(5); t20645->put(NM(898), listed({TX(55)})); t20645->put(NM(325), Value(1.0)); t20645->put(NM(915), Value(1.0)); t20645->put(NM(488), Value(true)); copyInto(t20645, o_13846); Value{t20645}; }), f3_13847}; call(P14_13840, undefined, t20644, uint32_t(4)); });
}
// function 36443
static Sleeper g1408(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14135 = c[0]; 
Value r_14136 = ({ const Value t22479 = S37_14135; ({ const Value t22480[] = {TX(1277), Value((num(element(get(S37_14135, NM(322), SITE(14510)), 0.0)) - 2.0)), get(S37_14135, NM(108), SITE(14511)), made(SHAPE(183), {Value(1.0)})}; invoke(t22479, NM(925), SITE(14512), t22480, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22481 = S37_14135; ({ const Value t22482[] = {r_14136, get(S37_14135, NM(7), SITE(14513)), Value(0.9)}; invoke(t22481, NM(967), SITE(14514), t22482, uint32_t(3)); }); })});
Box* t_14137 = box(Value(0.0));
(void)({ const Value t22483 = S37_14135; ({ const Value t22484[] = {({ const Value t22485 = Value(function(w1409, "", 0, {r_14136, Value(reinterpret_cast<uint64_t>(t_14137), 0), S37_14135}, 0)); call(t22485, undefined, nullptr, uint32_t(0)); })}; invoke(t22483, NM(317), SITE(14515), t22484, uint32_t(1)); }); });
Value a2_14138 = ({ const Value t22486 = S37_14135; ({ const Value t22487[] = {TX(679), TX(9)}; invoke(t22486, NM(918), SITE(14516), t22487, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22488 = a2_14138; ({ const Value t22489[] = {add(get(S37_14135, NM(7), SITE(14517)), Value(0.9)), get(S37_14135, NM(108), SITE(14518)), G.slow3_1135}; invoke(t22488, NM(916), SITE(14519), t22489, uint32_t(3)); }); })});
(void)({ const double t22490 = (-1.0); set(a2_14138, NM(114), Value(t22490), SITE(14520)); t22490; });
(void)(co_await Each{({ const Value t22491 = a2_14138; ({ const Value t22492[] = {TX(762), Value(2.5)}; invoke(t22491, NM(920), SITE(14521), t22492, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22493 = a2_14138; ({ const Value t22494[] = {TX(1115), Value(5.0)}; invoke(t22493, NM(920), SITE(14522), t22494, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22495 = a2_14138; ({ const Value t22496[] = {TX(988), Value(2.0)}; invoke(t22495, NM(920), SITE(14523), t22496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22497 = a2_14138; ({ const Value t22498[] = {TX(1147), Value(1.6)}; invoke(t22497, NM(920), SITE(14524), t22498, uint32_t(2)); }); })});
(void)({ const bool t22499 = true; set(r_14136, NM(470), Value(t22499), SITE(14525)); t22499; });
(void)(co_await Each{({ const Value t22500 = S37_14135; ({ const Value t22501[] = {({ const Value t22502 = S37_14135; ({ const Value t22503[] = {r_14136, add(element(get(S37_14135, NM(322), SITE(14526)), 1.0), Value(2.0)), Value(1.5)}; invoke(t22502, NM(967), SITE(14527), t22503, uint32_t(3)); }); }), ({ const Value t22504 = Value(function(w1410, "", 0, {a2_14138}, 0)); call(t22504, undefined, nullptr, uint32_t(0)); })}; invoke(t22500, NM(270), SITE(14528), t22501, uint32_t(2)); }); })});
(void)({ const bool t22505 = true; set(r_14136, NM(926), Value(t22505), SITE(14529)); t22505; });
co_return undefined;
}
Value w1408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36625
Value w1434(const Call& c) { (void)c;     Value a2_14195 = c[0]; 
return Value(({ const double t22916 = 1.0; set(a2_14195, NM(114), Value(t22916), SITE(14815)); t22916; }));
}
// function 36815
Value w1469(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_14287 = c.fn->held_()[0];  Value t_14289 = c[0]; 
return Value(less(({ const Value t23238[] = {Value((num(x2_14287) - num(t_14289)))}; call(G.abs6_1142, undefined, t23238, uint32_t(1)); }), Value(1.6), 0));
}
// function 36983
Value w1484(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_14348 = c.fn->held_()[0];  Value n3_14410 = c[0]; 
return Value((less(({ const Value t23437[] = {Value(({ Value t23438 = element(n3_14410, 0.0); (num(t23438) - num(get(a2_14348, NM(7), SITE(15172)))); }))}; call(G.abs6_1142, undefined, t23437, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t23439[] = {Value(({ Value t23440 = element(n3_14410, 1.0); (num(t23440) - num(get(a2_14348, NM(108), SITE(15173)))); }))}; call(G.abs6_1142, undefined, t23439, uint32_t(1)); }), Value(0.9), 0)));
}
// function 39369
Value w1501(const Call& c) { (void)c;   const Value c2_14488 = c.fn->held_()[0]; const Value q2_14494 = c.fn->held_()[1]; const double turn5_14513 = num(c.fn->held_()[2]); const Value f3_14545 = c.fn->held_()[3];   
(void)({ const Value t23830 = c2_14488; ({ Arr* t23831 = array(1); spread(t23831, get(q2_14494, NM(221), SITE(15559))); const Value t23831r = invoke(t23830, NM(180), SITE(15560), t23831->a, uint32_t(t23831->n)); keep(t23831); t23831r; }); });
(void)({ const Value t23832 = c2_14488; ({ const Value t23833[] = {Value(turn5_14513)}; invoke(t23832, NM(553), SITE(15561), t23833, uint32_t(1)); }); });
(void)call(f3_14545, undefined, nullptr, uint32_t(0));
return undefined;
}
// vent2 41584
Value f1552(Value c2_15010, Value q2_15011, Value A3_15012, Value sun_15013, bool fine_15014) { 
const Value t24826 = listOf(get(q2_15011, NM(96), SITE(16254))); Value x02_15015 = element(t24826, 0.0); Value y02_15016 = element(t24826, 1.0); Value x12_15017 = element(t24826, 2.0); Value y12_15018 = element(t24826, 3.0); double w_15019 = (num(x12_15017) - num(x02_15015)); double h4_15020 = (num(y12_15018) - num(y02_15016)); double a2_15021 = ((num(({ const Value t24827 = get(q2_15011, NM(95), SITE(16255)); truthy(t24827) ? t24827 : Value(0.0); })) * M_PI) / 180.0); double ux_15022 = std::cos(a2_15021); double uy_15023 = std::sin(a2_15021); double r_15024 = (((std::fabs(ux_15022) * w_15019) + (std::fabs(uy_15023) * h4_15020)) / 2.0); double X_15025 = (num(add(x02_15015, x12_15017)) / 2.0); double Y_15026 = (num(add(y02_15016, y12_15018)) / 2.0);
(void)({ const Value t24828 = c2_15010; invoke(t24828, NM(31), SITE(16256), nullptr, uint32_t(0)); });
(void)({ const Value t24829 = A3_15012; set(c2_15010, NM(45), t24829, SITE(16257)); t24829; });
if (equal(get(q2_15011, NM(56), SITE(16258)), TX(1358))) {
{
Value g2_15033 = ({ const Value t24830 = c2_15010; ({ const Value t24831[] = {Value((X_15025 - (ux_15022 * r_15024))), Value((Y_15026 - (uy_15023 * r_15024))), Value((X_15025 + (ux_15022 * r_15024))), Value((Y_15026 + (uy_15023 * r_15024)))}; invoke(t24830, NM(265), SITE(16259), t24831, uint32_t(4)); }); });
(void)({ const Value t24832 = g2_15033; ({ const Value t24833[] = {Value(0.0), f1553(Value(0.0))}; invoke(t24832, NM(43), SITE(16260), t24833, uint32_t(2)); }); });
(void)({ const Value t24834 = g2_15033; ({ const Value t24835[] = {Value(0.5), f1553(Value(0.22))}; invoke(t24834, NM(43), SITE(16261), t24835, uint32_t(2)); }); });
(void)({ const Value t24836 = g2_15033; ({ const Value t24837[] = {Value(1.0), f1553(get(q2_15011, NM(135), SITE(16262)))}; invoke(t24836, NM(43), SITE(16263), t24837, uint32_t(2)); }); });
(void)({ const Value t24838 = g2_15033; set(c2_15010, NM(25), t24838, SITE(16264)); t24838; });
(void)({ const Value t24839 = c2_15010; ({ const Value t24840[] = {get(q2_15011, NM(221), SITE(16265))}; invoke(t24839, NM(161), SITE(16266), t24840, uint32_t(1)); }); });
(void)({ const Value t24841 = c2_15010; invoke(t24841, NM(38), SITE(16267), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_15028 = (equal(get(q2_15011, NM(56), SITE(16270)), TX(1359)) ? ({ const Value t24842 = c2_15010; ({ const Value t24843[] = {Value((X_15025 - (ux_15022 * r_15024))), Value((Y_15026 - (uy_15023 * r_15024))), Value((X_15025 + (ux_15022 * r_15024))), Value((Y_15026 + (uy_15023 * r_15024)))}; invoke(t24842, NM(265), SITE(16268), t24843, uint32_t(4)); }); }) : ({ const Value t24844 = c2_15010; ({ const Value t24845[] = {Value(0.0), y12_15018, Value(0.0), y02_15016}; invoke(t24844, NM(265), SITE(16269), t24845, uint32_t(4)); }); }));
if (equal(get(q2_15011, NM(56), SITE(16271)), TX(1359))) {
{
Value m3_15034 = get(q2_15011, NM(235), SITE(16272));
(void)({ const Value t24846 = g_15028; ({ const Value t24847[] = {Value(0.0), f1553(Value(((fine_15014 ? 0.1 : 0.3) * num(m3_15034))))}; invoke(t24846, NM(43), SITE(16273), t24847, uint32_t(2)); }); });
(void)({ const Value t24848 = g_15028; ({ const Value t24849[] = {Value((num(get(q2_15011, NM(135), SITE(16274))) * 0.55)), f1553(Value(((fine_15014 ? 0.34 : 0.5) * num(m3_15034))))}; invoke(t24848, NM(43), SITE(16275), t24849, uint32_t(2)); }); });
(void)({ const Value t24850 = g_15028; ({ const Value t24851[] = {Value((num(get(q2_15011, NM(135), SITE(16276))) * 0.9)), f1553(Value((0.72 * num(m3_15034))))}; invoke(t24850, NM(43), SITE(16277), t24851, uint32_t(2)); }); });
(void)({ const Value t24852 = g_15028; ({ const Value t24853[] = {({ Value t24854 = get(q2_15011, NM(135), SITE(16278)); add(t24854, Value(((1.0 - num(get(q2_15011, NM(135), SITE(16279)))) * 0.25))); }), f1553(Value((0.96 * num(m3_15034))))}; invoke(t24852, NM(43), SITE(16280), t24853, uint32_t(2)); }); });
(void)({ const Value t24855 = g_15028; ({ const Value t24856[] = {Value(1.0), f1553(m3_15034)}; invoke(t24855, NM(43), SITE(16281), t24856, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t24857 = g_15028; ({ const Value t24858[] = {Value(0.0), f1553(Value(1.0))}; invoke(t24857, NM(43), SITE(16282), t24858, uint32_t(2)); }); });
(void)({ const Value t24859 = g_15028; ({ const Value t24860[] = {Value(0.6), f1553(Value(0.97))}; invoke(t24859, NM(43), SITE(16283), t24860, uint32_t(2)); }); });
(void)({ const Value t24861 = g_15028; ({ const Value t24862[] = {Value(1.0), f1553(Value((fine_15014 ? 0.9 : 0.97)))}; invoke(t24861, NM(43), SITE(16284), t24862, uint32_t(2)); }); });
}
}
(void)({ const Value t24863 = g_15028; set(c2_15010, NM(25), t24863, SITE(16285)); t24863; });
(void)({ const Value t24864 = c2_15010; ({ const Value t24865[] = {get(q2_15011, NM(221), SITE(16286))}; invoke(t24864, NM(161), SITE(16287), t24865, uint32_t(1)); }); });
if (!fine_15014) {
{
(void)({ const Value t24866 = c2_15010; invoke(t24866, NM(38), SITE(16288), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t24867 = c2_15010; invoke(t24867, NM(31), SITE(16289), nullptr, uint32_t(0)); });
(void)({ const Value t24868 = c2_15010; ({ const Value t24869[] = {get(q2_15011, NM(221), SITE(16290))}; invoke(t24868, NM(290), SITE(16291), t24869, uint32_t(1)); }); });
Value t_15030 = get(q2_15011, NM(122), SITE(16292));
if (equal(get(q2_15011, NM(56), SITE(16293)), TX(1360))) {
{
{ double n3_15039 = 0.0;
for (; ({ double t24871 = n3_15039; less(Value(t24871), get(q2_15011, NM(115), SITE(16294)), 0); }); (n3_15039 = (n3_15039 + 1.0))) {
{
Value y_15040 = add(y02_15016, Value(({ double t24872 = (h4_15020 * (n3_15039 + 0.5)); (t24872 / num(get(q2_15011, NM(115), SITE(16295)))); }))); double z_15041 = Jmin(num(t_15030), ((h4_15020 / num(get(q2_15011, NM(115), SITE(16296)))) * 0.5)); Value b_15042 = ({ const Value t24873 = c2_15010; ({ const Value t24874[] = {Value(0.0), add(y_15040, Value((z_15041 / 2.0))), Value(0.0), Value((num(y_15040) - (z_15041 / 2.0)))}; invoke(t24873, NM(265), SITE(16297), t24874, uint32_t(4)); }); });
(void)({ const Value t24875 = b_15042; ({ const Value t24876[] = {Value(0.0), TX(1361)}; invoke(t24875, NM(43), SITE(16298), t24876, uint32_t(2)); }); });
(void)({ const Value t24877 = b_15042; ({ const Value t24878[] = {Value(0.3), TX(1362)}; invoke(t24877, NM(43), SITE(16299), t24878, uint32_t(2)); }); });
(void)({ const Value t24879 = b_15042; ({ const Value t24880[] = {Value(1.0), TX(1363)}; invoke(t24879, NM(43), SITE(16300), t24880, uint32_t(2)); }); });
(void)({ const Value t24881 = b_15042; set(c2_15010, NM(25), t24881, SITE(16301)); t24881; });
(void)({ const Value t24882 = c2_15010; ({ const Value t24883[] = {Value((num(x02_15015) - 1.0)), Value((num(y_15040) - (z_15041 / 2.0))), Value((w_15019 + 2.0)), Value(z_15041)}; invoke(t24882, NM(44), SITE(16302), t24883, uint32_t(4)); }); });
}
} }
(void)({ double t24884 = ((-num(t_15030)) * 0.8); f1554(0.0, t24884, f1553(Value(0.6)), MISSING, c2_15010, A3_15012, q2_15011); });
}
} else {
if (equal(get(q2_15011, NM(56), SITE(16303)), TX(1359))) {
{
(void)({ double t24885 = ((-num(t_15030)) * 1.5); f1554(0.0, t24885, f1553(Value(0.2)), MISSING, c2_15010, A3_15012, q2_15011); });
(void)({ double t24886 = ((-num(t_15030)) * 0.8); f1554(0.0, t24886, f1553(Value(0.42)), MISSING, c2_15010, A3_15012, q2_15011); });
Value s2_15043 = ({ const Value t24887 = c2_15010; ({ const Value t24888[] = {Value((X_15025 - (ux_15022 * r_15024))), Value((Y_15026 - (uy_15023 * r_15024))), Value((X_15025 + (ux_15022 * r_15024))), Value((Y_15026 + (uy_15023 * r_15024)))}; invoke(t24887, NM(265), SITE(16304), t24888, uint32_t(4)); }); });
(void)({ const Value t24889 = s2_15043; ({ const Value t24890[] = {Value(0.0), glue({TX(85), sun_15013, TX(1364)})}; invoke(t24889, NM(43), SITE(16305), t24890, uint32_t(2)); }); });
(void)({ const Value t24891 = s2_15043; ({ const Value t24892[] = {Value((num(get(q2_15011, NM(135), SITE(16306))) * 0.7)), glue({TX(85), sun_15013, TX(1365)})}; invoke(t24891, NM(43), SITE(16307), t24892, uint32_t(2)); }); });
(void)({ const Value t24893 = s2_15043; ({ const Value t24894[] = {Value(Jmin(1.0, num(add(get(q2_15011, NM(135), SITE(16308)), Value(0.12))))), glue({TX(85), sun_15013, TX(1366)})}; invoke(t24893, NM(43), SITE(16309), t24894, uint32_t(2)); }); });
(void)({ const Value t24895 = s2_15043; ({ const Value t24896[] = {Value(1.0), glue({TX(85), sun_15013, TX(1367)})}; invoke(t24895, NM(43), SITE(16310), t24896, uint32_t(2)); }); });
(void)f1554(0.0, (num(t_15030) * 0.75), s2_15043, MISSING, c2_15010, A3_15012, q2_15011);
}
} else {
{
Value s2_15044 = ({ const Value t24897 = c2_15010; ({ const Value t24898[] = {Value(0.0), y12_15018, Value(0.0), y02_15016}; invoke(t24897, NM(265), SITE(16311), t24898, uint32_t(4)); }); });
(void)({ const Value t24899 = s2_15044; ({ const Value t24900[] = {Value(0.0), TX(1368)}; invoke(t24899, NM(43), SITE(16312), t24900, uint32_t(2)); }); });
(void)({ const Value t24901 = s2_15044; ({ const Value t24902[] = {Value(1.0), TX(1369)}; invoke(t24901, NM(43), SITE(16313), t24902, uint32_t(2)); }); });
(void)({ double t24903 = (num(t_15030) * 0.8); f1554(t24903, (num(t_15030) * 0.55), s2_15044, MISSING, c2_15010, A3_15012, q2_15011); });
(void)({ double t24904 = (num(t_15030) * 0.28); double t24905 = (num(t_15030) * 0.2); f1554(t24904, t24905, f1553(Value(0.35)), MISSING, c2_15010, A3_15012, q2_15011); });
}
}
}
(void)({ const Value t24906 = c2_15010; invoke(t24906, NM(38), SITE(16314), nullptr, uint32_t(0)); });
(void)({ const Value t24907 = c2_15010; invoke(t24907, NM(31), SITE(16315), nullptr, uint32_t(0)); });
(void)({ const Value t24908 = c2_15010; ({ const Value t24909[] = {get(q2_15011, NM(112), SITE(16316)), TX(207)}; invoke(t24908, NM(290), SITE(16317), t24909, uint32_t(2)); }); });
(void)({ const Value t24910 = TX(82); set(c2_15010, NM(156), t24910, SITE(16318)); t24910; });
Value e_15031 = ({ const Value t24911 = c2_15010; ({ const Value t24912[] = {Value(0.0), y12_15018, Value(0.0), y02_15016}; invoke(t24911, NM(265), SITE(16319), t24912, uint32_t(4)); }); });
(void)({ const Value t24913 = e_15031; ({ const Value t24914[] = {Value(0.0), f1553(Value(0.55))}; invoke(t24913, NM(43), SITE(16320), t24914, uint32_t(2)); }); });
(void)({ const Value t24915 = e_15031; ({ const Value t24916[] = {Value(0.35), f1553(Value(0.22))}; invoke(t24915, NM(43), SITE(16321), t24916, uint32_t(2)); }); });
(void)({ const Value t24917 = e_15031; ({ const Value t24918[] = {Value(0.6), glue({TX(85), sun_15013, TX(1366)})}; invoke(t24917, NM(43), SITE(16322), t24918, uint32_t(2)); }); });
(void)({ const Value t24919 = e_15031; ({ const Value t24920[] = {Value(1.0), glue({TX(85), sun_15013, TX(1370)})}; invoke(t24919, NM(43), SITE(16323), t24920, uint32_t(2)); }); });
(void)({ const Value t24921 = e_15031; set(c2_15010, NM(158), t24921, SITE(16324)); t24921; });
(void)({ const double t24922 = Jmin(1.1, (0.4 + (num(t_15030) * 0.5))); set(c2_15010, NM(162), Value(t24922), SITE(16325)); t24922; });
(void)({ const Value t24923 = c2_15010; ({ const Value t24924[] = {get(q2_15011, NM(221), SITE(16326))}; invoke(t24923, NM(163), SITE(16327), t24924, uint32_t(1)); }); });
(void)({ const Value t24925 = c2_15010; invoke(t24925, NM(38), SITE(16328), nullptr, uint32_t(0)); });
(void)({ const Value t24926 = c2_15010; invoke(t24926, NM(38), SITE(16329), nullptr, uint32_t(0)); });
return undefined;
}
// tip 41732
Value f1563(Value c2_15097, Value q2_15098, Value A3_15099, Value tone3_15100, bool fine_15101) { Globals& G = *now_; 
Value g_15102 = ({ const Value t25023 = c2_15097; ({ const Value t25024[] = {({ Value t25026 = get(q2_15098, NM(1048), SITE(16383)); add(t25026, Value(({ Value t25025 = get(q2_15098, NM(1050), SITE(16384)); (num(t25025) * num(get(q2_15098, NM(621), SITE(16385)))); }))); }), ({ Value t25028 = get(q2_15098, NM(1049), SITE(16386)); add(t25028, Value(({ Value t25027 = get(q2_15098, NM(1051), SITE(16387)); (num(t25027) * num(get(q2_15098, NM(621), SITE(16388)))); }))); }), ({ Value t25030 = get(q2_15098, NM(1048), SITE(16389)); add(t25030, Value(({ Value t25029 = get(q2_15098, NM(1050), SITE(16390)); (num(t25029) * num(get(q2_15098, NM(1052), SITE(16391)))); }))); }), ({ Value t25032 = get(q2_15098, NM(1049), SITE(16392)); add(t25032, Value(({ Value t25031 = get(q2_15098, NM(1051), SITE(16393)); (num(t25031) * num(get(q2_15098, NM(1052), SITE(16394)))); }))); })}; invoke(t25023, NM(265), SITE(16395), t25024, uint32_t(4)); }); }); double w_15103 = ({ Value t25033 = get(q2_15098, NM(223), SITE(16396)); (num(t25033) - num(get(q2_15098, NM(222), SITE(16397)))); });
(void)({ const Value t25034 = c2_15097; invoke(t25034, NM(31), SITE(16398), nullptr, uint32_t(0)); });
(void)({ const Value t25035 = A3_15099; set(c2_15097, NM(45), t25035, SITE(16399)); t25035; });
(void)({ const Value t25037 = ({ const Value t25036[] = {g_15102, get(G.METAL_1281, NM(1053), SITE(16400)), tone3_15100}; call(G.round4_1282, undefined, t25036, uint32_t(3)); }); set(c2_15097, NM(25), t25037, SITE(16401)); t25037; });
(void)({ const Value t25038 = c2_15097; ({ const Value t25039[] = {get(q2_15098, NM(221), SITE(16402))}; invoke(t25038, NM(161), SITE(16403), t25039, uint32_t(1)); }); });
(void)({ const Value t25040 = c2_15097; ({ const Value t25041[] = {get(q2_15098, NM(221), SITE(16404))}; invoke(t25040, NM(290), SITE(16405), t25041, uint32_t(1)); }); });
Value s2_15104 = ({ const Value t25042 = c2_15097; ({ const Value t25043[] = {get(q2_15098, NM(222), SITE(16406)), Value(0.0), get(q2_15098, NM(223), SITE(16407)), Value(0.0)}; invoke(t25042, NM(265), SITE(16408), t25043, uint32_t(4)); }); });
(void)({ const Value t25044 = s2_15104; ({ const Value t25045[] = {Value(0.0), TX(1375)}; invoke(t25044, NM(43), SITE(16409), t25045, uint32_t(2)); }); });
(void)({ const Value t25046 = s2_15104; ({ const Value t25047[] = {Value(0.45), TX(1376)}; invoke(t25046, NM(43), SITE(16410), t25047, uint32_t(2)); }); });
(void)({ const Value t25048 = s2_15104; ({ const Value t25049[] = {Value(1.0), TX(1377)}; invoke(t25048, NM(43), SITE(16411), t25049, uint32_t(2)); }); });
(void)({ const Value t25050 = s2_15104; set(c2_15097, NM(25), t25050, SITE(16412)); t25050; });
(void)({ const Value t25051 = c2_15097; ({ const Value t25052[] = {Value((num(get(q2_15098, NM(222), SITE(16413))) - 1.0)), Value((num(get(q2_15098, NM(1049), SITE(16414))) - 20.0)), Value((w_15103 + 2.0)), Value(40.0)}; invoke(t25051, NM(44), SITE(16415), t25052, uint32_t(4)); }); });
if (fine_15101) {
{
double h4_15105 = ({ Value t25053 = get(q2_15098, NM(621), SITE(16416)); (num(t25053) - num(get(q2_15098, NM(1052), SITE(16417)))); }); double e_15106 = Jmin(1.5, (w_15103 * 0.16)); Value y_15107 = ({ Value t25057 = get(q2_15098, NM(1049), SITE(16418)); add(t25057, Value(({ double t25056 = ({ Value t25054 = get(q2_15098, NM(222), SITE(16419)); (num(t25054) - num(get(q2_15098, NM(1048), SITE(16420)))); }); (t25056 * ({ double t25055 = (-num(get(q2_15098, NM(1050), SITE(16421)))); (t25055 / num(get(q2_15098, NM(1051), SITE(16422)))); })); }))); });
(void)({ const Value t25059 = ({ const Value t25058[] = {TX(1378)}; call(tone3_15100, undefined, t25058, uint32_t(1)); }); set(c2_15097, NM(25), t25059, SITE(16423)); t25059; });
(void)({ const Value t25060 = c2_15097; invoke(t25060, NM(159), SITE(16424), nullptr, uint32_t(0)); });
(void)({ const Value t25061 = c2_15097; ({ const Value t25062[] = {add(get(q2_15098, NM(222), SITE(16425)), Value((e_15106 * 0.45))), y_15107, Value((e_15106 * 0.62)), Value((h4_15105 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25061, NM(160), SITE(16426), t25062, uint32_t(7)); }); });
(void)({ const Value t25063 = c2_15097; invoke(t25063, NM(161), SITE(16427), nullptr, uint32_t(0)); });
(void)({ const Value t25064 = TX(1379); set(c2_15097, NM(25), t25064, SITE(16428)); t25064; });
(void)({ const Value t25065 = c2_15097; ({ const Value t25066[] = {add(get(q2_15098, NM(222), SITE(16429)), Value((e_15106 * 1.35))), Value((num(y_15107) - h4_15105)), Value(0.35), Value((2.0 * h4_15105))}; invoke(t25065, NM(44), SITE(16430), t25066, uint32_t(4)); }); });
}
}
(void)({ const Value t25067 = c2_15097; invoke(t25067, NM(38), SITE(16431), nullptr, uint32_t(0)); });
return undefined;
}
// dir 44593
double f1611(Value i_15485, Value q2_15470) { 
Value a2_15486 = element(q2_15470, Jmax(0.0, (num(i_15485) - 1.0))); Value b_15487 = element(q2_15470, ({ double t25746 = (num(lengthOf(q2_15470, SITE(16840))) - 1.0); Jmin(t25746, num(add(i_15485, Value(1.0)))); }));
return ({ double t25749 = ({ Value t25747 = element(b_15487, 1.0); (num(t25747) - num(element(a2_15486, 1.0))); }); std::atan2(t25749, ({ Value t25748 = element(b_15487, 0.0); (num(t25748) - num(element(a2_15486, 0.0))); })); });
}
// function 45621
Value w1682(const Call& c) { (void)c;   const Value g_15874 = c.fn->held_()[0]; const Value S37_15873 = c.fn->held_()[1]; const Value tone3_15574 = c.fn->held_()[2];  Value h4_15875 = c[0]; Value n3_15876 = c[1]; 
return ({ const Value t27183 = g_15874; ({ const Value t27184[] = {Value((num(n3_15876) / (num(lengthOf(S37_15873, SITE(18019))) - 1.0))), ({ const Value t27185[] = {h4_15875}; call(tone3_15574, undefined, t27185, uint32_t(1)); })}; invoke(t27183, NM(43), SITE(18020), t27184, uint32_t(2)); }); });
}
// function 46699
Value w1699(const Call& c) { Globals& G = *now_; (void)c;     Value p_15992 = c[0]; 
return ({ const Value t27547[] = {p_15992, Value(71.0)}; call(G.perlin_1370, undefined, t27547, uint32_t(2)); });
}
// function 53214
Value w1888(const Call& c) { (void)c;     Value q2_17822 = c[0]; 
return Value(less(get(q2_17822, NM(187), SITE(20023)), Value(0.3), 1));
}
// laneSign 53419
Value f1932(Value K_18000, Value e_18001, Value board9_18002, Value txt_18003, Value z_18004) { Globals& G = *now_; 
const Value t31007 = K_18000; needObject(t31007); Value c2_18005 = get(t31007, NM(128), SITE(20192)); Value css12_18006 = get(t31007, NM(233), SITE(20193)); Value mixc16_18007 = get(t31007, NM(234), SITE(20194)); Value L3_18008 = get(t31007, NM(171), SITE(20195)); Value WHITE32_18009 = get(t31007, NM(1021), SITE(20196)); Value PX_18010 = get(t31007, NM(296), SITE(20197)); Value box10_18011 = get(t31007, NM(82), SITE(20198)); Value right_18012 = get(t31007, NM(300), SITE(20199)); bool US2_18013 = equal(get(get(get(K_18000, NM(119), SITE(20200)), NM(78), SITE(20201)), NM(1311), SITE(20202)), TX(1756)); double A3_18014 = ({ Value t31008 = get(e_18001, NM(100), SITE(20203)); Jmax(num(t31008), num(get(e_18001, NM(504), SITE(20204)))); }); bool less2_18015 = ({ Value t31009 = get(e_18001, NM(504), SITE(20205)); less(t31009, get(e_18001, NM(100), SITE(20206)), 0); }); bool miles_18016 = equal(get(get(K_18000, NM(121), SITE(20207)), NM(863), SITE(20208)), TX(659));
for (Walk t31010((less2_18015 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t31010.next();) { Value d_18017 = t31010.now();
{
double X_18018 = (num(get(e_18001, NM(77), SITE(20209))) - num(d_18017)); Value x_18019 = ({ const Value t31011[] = {Value(X_18018), z_18004}; call(PX_18010, undefined, t31011, uint32_t(2)); });
if ((less(x_18019, Value((num(get(box10_18011, NM(7), SITE(20210))) - 60.0)), 0) || less(x_18019, add(right_18012, Value(60.0)), 1))) {
continue;
}
Value lum2_18020 = ({ const Value t31012[] = {Value(({ double t31014 = (0.55 + (0.45 * (1.0 - num(get(L3_18008, NM(326), SITE(20211)))))); (t31014 + (0.4 * num(({ const Value t31013 = get(K_18000, NM(1312), SITE(20212)); truthy(t31013) ? t31013 : Value(0.0); })))); }))}; call(G.clamp11_1606, undefined, t31012, uint32_t(1)); }); const Value t31020 = listOf(({ const Value t31015[] = {Value(X_18018), z_18004, Value(1.8), Value((US2_18013 ? 12.0 : 28.0)), Value((US2_18013 ? 12.0 : 34.0)), ({ const Value t31016[] = {(US2_18013 ? ({ const Value t31017[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_18020}; call(mixc16_18007, undefined, t31017, uint32_t(3)); }) : ({ const Value t31018[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_18020}; call(mixc16_18007, undefined, t31018, uint32_t(3)); }))}; call(css12_18006, undefined, t31016, uint32_t(1)); }), ({ const Value t31019[] = {(US2_18013 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE32_18009), Value(0.85)}; call(css12_18006, undefined, t31019, uint32_t(2)); })}; call(board9_18002, undefined, t31015, uint32_t(7)); })); Value cx_18021 = element(t31020, 0.0); Value cy_18022 = element(t31020, 1.0); Value ink_18023 = ({ const Value t31021[] = {(US2_18013 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE32_18009), Value(0.95)}; call(css12_18006, undefined, t31021, uint32_t(2)); }); double w_18024 = (US2_18013 ? 5.0 : 6.0); double top2_18025 = (num(cy_18022) - (US2_18013 ? 9.0 : 13.0)); Value bot_18026 = add(cy_18022, Value((US2_18013 ? 9.0 : 7.0)));
if (US2_18013) {
{
(void)({ const Value t31022 = c2_18005; invoke(t31022, NM(159), SITE(20213), nullptr, uint32_t(0)); });
for (Walk t31023(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t31023.next();) { const Value t31024 = listOf(t31023.now()); Value i_18027 = element(t31024, 0.0); Value j_18028 = element(t31024, 1.0);
(void)({ const Value t31025 = c2_18005; ({ const Value t31026[] = {add(cx_18021, Value((num(i_18027) * 17.5))), add(cy_18022, Value((num(j_18028) * 17.5)))}; invoke(t31025, NM(165), SITE(20214), t31026, uint32_t(2)); }); });
}
(void)({ const Value t31027 = c2_18005; invoke(t31027, NM(164), SITE(20215), nullptr, uint32_t(0)); });
(void)({ const Value t31030 = ({ const Value t31028[] = {({ const Value t31029[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_18020}; call(mixc16_18007, undefined, t31029, uint32_t(3)); })}; call(css12_18006, undefined, t31028, uint32_t(1)); }); set(c2_18005, NM(25), t31030, SITE(20216)); t31030; });
(void)({ const Value t31031 = c2_18005; invoke(t31031, NM(161), SITE(20217), nullptr, uint32_t(0)); });
(void)({ const Value t31033 = ({ const Value t31032[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_18006, undefined, t31032, uint32_t(2)); }); set(c2_18005, NM(158), t31033, SITE(20218)); t31033; });
(void)({ const double t31034 = 1.0; set(c2_18005, NM(162), Value(t31034), SITE(20219)); t31034; });
(void)({ const Value t31035 = c2_18005; invoke(t31035, NM(163), SITE(20220), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31036 = ink_18023; set(c2_18005, NM(158), t31036, SITE(20221)); t31036; });
(void)({ const double t31037 = 1.7; set(c2_18005, NM(162), Value(t31037), SITE(20222)); t31037; });
(void)({ const Value t31038 = c2_18005; invoke(t31038, NM(159), SITE(20223), nullptr, uint32_t(0)); });
{ double l_18029 = 0.0;
for (; (l_18029 < A3_18014); (l_18029 = (l_18029 + 1.0))) {
{
Value x02_18030 = add(cx_18021, Value(((l_18029 - ((A3_18014 - 1.0) / 2.0)) * w_18024))); bool gone2_18031 = (l_18029 == 0.0);
if (!gone2_18031) {
{
(void)({ const Value t31040 = c2_18005; ({ const Value t31041[] = {x02_18030, bot_18026}; invoke(t31040, NM(166), SITE(20224), t31041, uint32_t(2)); }); });
(void)({ const Value t31042 = c2_18005; ({ const Value t31043[] = {x02_18030, Value(top2_18025)}; invoke(t31042, NM(165), SITE(20225), t31043, uint32_t(2)); }); });
(void)({ const Value t31044 = c2_18005; ({ const Value t31045[] = {Value((num(x02_18030) - 2.0)), Value((top2_18025 + 3.0))}; invoke(t31044, NM(166), SITE(20226), t31045, uint32_t(2)); }); });
(void)({ const Value t31046 = c2_18005; ({ const Value t31047[] = {x02_18030, Value(top2_18025)}; invoke(t31046, NM(165), SITE(20227), t31047, uint32_t(2)); }); });
(void)({ const Value t31048 = c2_18005; ({ const Value t31049[] = {add(x02_18030, Value(2.0)), Value((top2_18025 + 3.0))}; invoke(t31048, NM(165), SITE(20228), t31049, uint32_t(2)); }); });
}
} else {
if (less2_18015) {
{
(void)({ const Value t31050 = c2_18005; ({ const Value t31051[] = {x02_18030, bot_18026}; invoke(t31050, NM(166), SITE(20229), t31051, uint32_t(2)); }); });
(void)({ const Value t31052 = c2_18005; ({ const Value t31053[] = {x02_18030, cy_18022}; invoke(t31052, NM(165), SITE(20230), t31053, uint32_t(2)); }); });
(void)({ const Value t31054 = c2_18005; ({ const Value t31055[] = {add(x02_18030, Value((w_18024 * 0.8))), Value((num(cy_18022) - 4.0))}; invoke(t31054, NM(165), SITE(20231), t31055, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t31056 = c2_18005; ({ const Value t31057[] = {add(x02_18030, Value((w_18024 * 0.8))), Value((num(bot_18026) - 3.0))}; invoke(t31056, NM(166), SITE(20232), t31057, uint32_t(2)); }); });
(void)({ const Value t31058 = c2_18005; ({ const Value t31059[] = {x02_18030, cy_18022}; invoke(t31058, NM(165), SITE(20233), t31059, uint32_t(2)); }); });
(void)({ const Value t31060 = c2_18005; ({ const Value t31061[] = {x02_18030, Value(top2_18025)}; invoke(t31060, NM(165), SITE(20234), t31061, uint32_t(2)); }); });
(void)({ const Value t31062 = c2_18005; ({ const Value t31063[] = {Value((num(x02_18030) - 2.0)), Value((top2_18025 + 3.0))}; invoke(t31062, NM(166), SITE(20235), t31063, uint32_t(2)); }); });
(void)({ const Value t31064 = c2_18005; ({ const Value t31065[] = {x02_18030, Value(top2_18025)}; invoke(t31064, NM(165), SITE(20236), t31065, uint32_t(2)); }); });
(void)({ const Value t31066 = c2_18005; ({ const Value t31067[] = {add(x02_18030, Value(2.0)), Value((top2_18025 + 3.0))}; invoke(t31066, NM(165), SITE(20237), t31067, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t31068 = c2_18005; invoke(t31068, NM(163), SITE(20238), nullptr, uint32_t(0)); });
if (!US2_18013) {
(void)({ const Value t31069[] = {(less2_18015 ? (miles_18016 ? (equal(d_18017, Value(400.0)) ? TX(1757) : TX(1758)) : add(d_18017, TX(1759))) : TX(2)), cx_18021, add(cy_18022, Value(14.4)), ({ const Value t31070[] = {WHITE32_18009, Value(0.95)}; call(css12_18006, undefined, t31070, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_18003, undefined, t31069, uint32_t(6)); });
}
(void)({ const double t31071 = 1.0; set(c2_18005, NM(45), Value(t31071), SITE(20239)); t31071; });
}
}
return undefined;
}
// tab 53625
Value f1936(Value T4_18157, double n3_18158, double m3_18159, Value el2_18036, Value wa_18060) { Globals& G = *now_; 
Value at14_18160 = ({ const Value t31587[] = {G.SE_1617, el2_18036, G.W4_1640}; call(G.near4_1639, undefined, t31587, uint32_t(3)); }); Value o_18161 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_18162 = 0.0;
for (; (a2_18162 < 3.0); (a2_18162 = (a2_18162 + 1.0))) {
if (less(element(wa_18060, a2_18162), Value(0.001), 1)) {
{ double k_18163 = 0.0;
for (; (k_18163 < 4.0); (k_18163 = (k_18163 + 1.0))) {
{
double g_18164 = ({ Value t31591 = ({ Value t31590 = G.W4_1640; element(t31590, k_18163); }); (num(t31591) * num(element(wa_18060, a2_18162))); });
if (truthy(g_18164)) {
{
double j_18165 = (((({ double t31593 = (num(add(Value(({ double t31592 = a2_18162; (t31592 * num(G.NS_1629)); })), at14_18160)) - 1.0); (t31593 + k_18163); }) * n3_18158) + m3_18159) * 3.0);
(void)({ const Value t31594 = o_18161; const Value t31595 = Value(0.0); const Value t31596 = element(t31594, t31595); const Value t31597 = add(t31596, Value((g_18164 * num(element(T4_18157, j_18165))))); put(t31594, t31595, t31597); t31597; });
(void)({ const Value t31598 = o_18161; const Value t31599 = Value(1.0); const Value t31600 = element(t31598, t31599); const Value t31601 = add(t31600, Value((g_18164 * num(element(T4_18157, (j_18165 + 1.0)))))); put(t31598, t31599, t31601); t31601; });
(void)({ const Value t31602 = o_18161; const Value t31603 = Value(2.0); const Value t31604 = element(t31602, t31603); const Value t31605 = add(t31604, Value((g_18164 * num(element(T4_18157, (j_18165 + 2.0)))))); put(t31602, t31603, t31605); t31605; });
}
}
}
} }
}
} }
return o_18161;
}
// field4 57239
Value f2093(Value X2_19793, Value z_19766, Value world_18568, Box* land_18584) { 
return (less(z_19766, Value(52.0), 0) ? ({ const Value t36230 = world_18568; ({ const Value t36231[] = {X2_19793}; invoke(t36230, NM(40), SITE(23224), t36231, uint32_t(1)); }); }) : ({ const Value t36232 = land_18584->v; ({ const Value t36233[] = {X2_19793, z_19766}; invoke(t36232, NM(53), SITE(23225), t36233, uint32_t(2)); }); }));
}
Value w2093(const Call& c) { (void)c; const Value z_19766 = c.fn->held_()[0]; const Value world_18568 = c.fn->held_()[1]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2093(c[0], z_19766, world_18568, land_18584)); }
// animal 57413
Value f2100(Value k2_19875, Value X_19876, Value z_19877, Value o_19878, Box* note2_18670, Box* c2_18566, Box* PX_18602, Value box10_18567, Box* right_18601, Box* f3_18587, Box* dz_18579, Box* PY_18603, Value world_18568, Box* land_18584, Box* tone3_18665, Box* L3_18623, Box* airy2_18663, Box* time_18581, Box* line8_18661, Box* WX_18624, Box* here3_18594, Box* carX_18597, Box* s2_18589, Box* yh_18599, Box* H0_18596, Value st4_18569, Box* keep4_18676, Box* big3_18669, Box* turn5_18583, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Box* v_18576, Box* vel_18575, Box* k_18586, Box* bot_18600, Box* X02_18700, Box* X12_18701, Box* pale2_18660, Box* white2_18617, Box* here__18621, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* glare_18640, Box* thick_18642, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* RG_18580, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* across2_18736, Box* frost_18655, Box* dry6_18656, Box* ground5_18658, Box* rock3_18659, Box* smear_18666, Box* ride5_18814, Box* veh_18816, Box* folk3_18770, Box* lives_18766, Box* herd_18774, Box* animal_18772, Box* stroll2_18771, Box* looks_18769, Box* dust2_18775, Box* blinkOn_18776, Box* headlamp_18818, Box* near13_18708, Box* clearOf_18715, Box* kit__18672) { Globals& G = *now_; 
if (truthy(note2_18670->v)) {
return ({ ({ const Value t36320 = note2_18670->v; ({ const Value t36321[] = {listed({k2_19875, X_19876, z_19877, o_19878, get(c2_18566->v, NM(45), SITE(23288))})}; invoke(t36320, NM(2), SITE(23289), t36321, uint32_t(1)); }); }); undefined; });
}
Value x_19879 = f2216(X_19876, z_19877, carX_18597, s2_18589, f3_18587, dz_18579);
if ((less(x_19879, Value((num(get(box10_18567, NM(7), SITE(23290))) - 40.0)), 0) || less(x_19879, add(right_18601->v, Value(40.0)), 1))) {
return undefined;
}
double m3_19880 = ({ double t36322 = (num(f3_18587->v) / num(add(z_19877, dz_18579->v))); (t36322 * num(get(G.FINE_861, NM(235), SITE(23291)))); }); Value y_19881 = ({ const Value t36328 = get(o_19878, NM(8), SITE(23292)); !t36328.none() ? t36328 : Value(({ double t36327 = f2217((less(z_19877, Value(52.0), 0) ? ({ const Value t36323 = world_18568; ({ const Value t36324[] = {X_19876}; invoke(t36323, NM(40), SITE(23293), t36324, uint32_t(1)); }); }) : ({ const Value t36325 = land_18584->v; ({ const Value t36326[] = {X_19876, z_19877}; invoke(t36325, NM(53), SITE(23294), t36326, uint32_t(2)); }); })), z_19877, yh_18599, H0_18596, f3_18587, dz_18579); (t36327 + (less(z_19877, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim12_19882 = Value(function(w2101, "dim12", 1, {Value(reinterpret_cast<uint64_t>(tone3_18665), 0), z_19877, Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), st4_18569, Value(reinterpret_cast<uint64_t>(here3_18594), 0)}, 2)); double far7_19883 = f2234(z_19877, st4_18569, here3_18594); Value B13_19884 = ({ const Value t36332 = ({ Value t36330; t36330 = ({ const Value t36331 = get(get(world_18568, NM(78), SITE(23295)), NM(1014), SITE(23296)); if (t36331.none()) goto L36329; element(t36331, k2_19875); }); L36329: t36330; }); truthy(t36332) ? t36332 : element(G.BEASTS_950, k2_19875); });
if (less(get(L3_18623->v, NM(262), SITE(23297)), Value(0.05), 1)) {
{
(void)({ Value t36335 = c2_18566->v; ({ const Value t36334 = ({ const Value t36333[] = {G.BLACK7_1702, Value((0.28 * num(get(L3_18623->v, NM(262), SITE(23298)))))}; call(G.css2_1625, undefined, t36333, uint32_t(2)); }); set(t36335, NM(25), t36334, SITE(23299)); t36334; }); });
(void)({ const Value t36336 = c2_18566->v; invoke(t36336, NM(159), SITE(23300), nullptr, uint32_t(0)); });
(void)({ const Value t36337 = c2_18566->v; ({ const Value t36338[] = {x_19879, y_19881, Value((({ Value t36341 = ({ const Value t36339 = get(B13_19884, NM(299), SITE(23301)); truthy(t36339) ? t36339 : Value((less(get(B13_19884, NM(428), SITE(23302)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t36341) * num(({ const Value t36340 = get(o_19878, NM(135), SITE(23303)); truthy(t36340) ? t36340 : Value(1.0); }))); }) * m3_19880)), Value(Jmax(0.9, (0.09 * m3_19880))), Value(0.0), Value(0.0), Value(G.TAU33_1688)}; invoke(t36337, NM(160), SITE(23304), t36338, uint32_t(7)); }); });
(void)({ const Value t36342 = c2_18566->v; invoke(t36342, NM(161), SITE(23305), nullptr, uint32_t(0)); });
}
}
Value g_19885 = (less(z_19877, Value(52.0), 0) ? Value(0.0) : ({ const Value t36343[] = {Value((({ Value t36348 = ({ const Value t36344 = land_18584->v; ({ const Value t36345[] = {add(X_19876, Value(1.5)), z_19877}; invoke(t36344, NM(53), SITE(23306), t36345, uint32_t(2)); }); }); (num(t36348) - num(({ const Value t36346 = land_18584->v; ({ const Value t36347[] = {Value((num(X_19876) - 1.5)), z_19877}; invoke(t36346, NM(53), SITE(23307), t36347, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_220, undefined, t36343, uint32_t(3)); }));
if (truthy(get(B13_19884, NM(307), SITE(23308)))) {
return ({ const Value t36349 = B13_19884; ({ const Value t36350[] = {c2_18566->v, x_19879, y_19881, Value(m3_19880), ({ Obj* t36351 = object(6); copyInto(t36351, o_19878); t36351->put(NM(123), time_18581->v); t36351->put(NM(169), Value((std::atan(num(g_19885)) * 0.5))); t36351->put(NM(284), Value(function(w2102, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_18665), 0), z_19877, Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), st4_18569, Value(reinterpret_cast<uint64_t>(here3_18594), 0)}, 2))); t36351->put(NM(48), ({ const Value t36352[] = {line8_18661->v, Value(((0.6 - (0.1 * num(get(L3_18623->v, NM(263), SITE(23309))))) * (1.0 - far7_19883)))}; call(G.css2_1625, undefined, t36352, uint32_t(2)); })); t36351->put(NM(4), Value(0.75)); Value{t36351}; })}; invoke(t36349, NM(307), SITE(23310), t36350, uint32_t(5)); }); });
}
(void)({ Value t36361 = c2_18566->v; f737(t36361, k2_19875, x_19879, y_19881, Value(m3_19880), ({ Obj* t36353 = object(13); copyInto(t36353, o_19878); t36353->put(NM(123), time_18581->v); t36353->put(NM(291), (({ Value t36354 = get(o_19878, NM(49), SITE(23311)); !equal(t36354, ({ 0.0; undefined; })); }) ? dim12_19882 : ({ 0.0; undefined; }))); t36353->put(NM(267), dim12_19882); t36353->put(NM(169), Value((std::atan(num(g_19885)) * 0.8))); t36353->put(NM(161), f2101(get(o_19878, NM(173), SITE(23312)), undefined, tone3_18665, z_19877, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594)); t36353->put(NM(315), f2101(get(o_19878, NM(173), SITE(23313)), Value(0.35), tone3_18665, z_19877, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594)); t36353->put(NM(754), ({ const Value t36355 = get(o_19878, NM(754), SITE(23314)); !truthy(t36355) ? t36355 : f2101(get(o_19878, NM(754), SITE(23315)), undefined, tone3_18665, z_19877, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594); })); t36353->put(NM(541), ({ const Value t36356 = get(o_19878, NM(541), SITE(23316)); !truthy(t36356) ? t36356 : f2101(get(o_19878, NM(541), SITE(23317)), undefined, tone3_18665, z_19877, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594); })); t36353->put(NM(782), ({ const Value t36357 = get(o_19878, NM(782), SITE(23318)); !truthy(t36357) ? t36357 : f2101(TX(1340), undefined, tone3_18665, z_19877, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594); })); t36353->put(NM(784), f2101(({ const Value t36358 = get(o_19878, NM(784), SITE(23319)); truthy(t36358) ? t36358 : TX(473); }), undefined, tone3_18665, z_19877, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594)); t36353->put(NM(48), ({ const Value t36359[] = {({ const Value t36360[] = {line8_18661->v, f2103(get(o_19878, NM(173), SITE(23320)), L3_18623), Value(0.35)}; call(G.mixc2_1626, undefined, t36360, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L3_18623->v, NM(263), SITE(23321))))) * (1.0 - far7_19883)))}; call(G.css2_1625, undefined, t36359, uint32_t(2)); })); t36353->put(NM(4), Value(0.75)); Value{t36353}; })); });
if (truthy(({ const Value t36362 = WX_18624->v; !truthy(t36362) ? t36362 : Value(less(get(here3_18594->v, NM(104), SITE(23322)), Value(3.0), 0)); }))) {
(void)({ const Value t36363 = WX_18624->v; ({ const Value t36364[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), x_19879, y_19881, Value(m3_19880), ({ const Value t36365 = get(o_19878, NM(114), SITE(23323)); truthy(t36365) ? t36365 : Value(1.0); }), X_19876, B13_19884}; invoke(t36363, NM(792), SITE(23324), t36364, uint32_t(7)); }); });
}
return undefined;
}
Value w2100(const Call& c) { (void)c; Box* note2_18670 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_18567 = c.fn->held_()[3]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_18568 = c.fn->held_()[8]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_18624 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_18569 = c.fn->held_()[21]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2100(c[0], c[1], c[2], c[3], note2_18670, c2_18566, PX_18602, box10_18567, right_18601, f3_18587, dz_18579, PY_18603, world_18568, land_18584, tone3_18665, L3_18623, airy2_18663, time_18581, line8_18661, WX_18624, here3_18594, carX_18597, s2_18589, yh_18599, H0_18596, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, v_18576, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, pale2_18660, white2_18617, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)); }
// function 57773
Value w2121(const Call& c) { (void)c;   const double X_20012 = num(c.fn->held_()[0]);  Value g_20015 = c[0]; 
return Value(((equal(get(g_20015, NM(56), SITE(23497)), TX(48)) && (X_20012 > (num(get(g_20015, NM(77), SITE(23498))) - 3.0))) && less(Value(X_20012), add(get(g_20015, NM(75), SITE(23499)), Value(3.0)), 0)));
}
// function 57745
Value w2311(const Call& c) { (void)c;   const double M7_18702 = num(c.fn->held_()[0]); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18699 = num(c.fn->held_()[2]); const Value A3_18705 = c.fn->held_()[3]; Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_18703 = c.fn->held_()[6]; Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18567 = c.fn->held_()[10]; Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_21105 = 0.0;
for (; (i_21105 <= M7_18702); (i_21105 = (i_21105 + 1.0))) {
{
double X_21106 = num(add(X02_18700->v, Value((i_21105 * dX_18699)))); Value z_21107 = add(element(A3_18705, i_21105), Value(4.6)); Value x_21108 = f2216(Value(X_21106), z_21107, carX_18597, s2_18589, f3_18587, dz_18579); double y_21109 = f2217(element(P14_18703, i_21105), z_21107, yh_18599, H0_18596, f3_18587, dz_18579);
if (truthy(i_21105)) { (void)({ const Value t38912 = c2_18566->v; ({ const Value t38913[] = {x_21108, Value(y_21109)}; invoke(t38912, NM(165), SITE(24802), t38913, uint32_t(2)); }); });
 } else { (void)({ const Value t38914 = c2_18566->v; ({ const Value t38915[] = {x_21108, Value(y_21109)}; invoke(t38914, NM(166), SITE(24803), t38915, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t38916 = c2_18566->v; ({ const Value t38917[] = {add(right_18601->v, Value(20.0)), add(bot_18600->v, Value(2.0))}; invoke(t38916, NM(165), SITE(24804), t38917, uint32_t(2)); }); });
(void)({ const Value t38918 = c2_18566->v; ({ const Value t38919[] = {Value((num(get(box10_18567, NM(7), SITE(24805))) - 20.0)), add(bot_18600->v, Value(2.0))}; invoke(t38918, NM(165), SITE(24806), t38919, uint32_t(2)); }); });
(void)({ const Value t38920 = c2_18566->v; invoke(t38920, NM(164), SITE(24807), nullptr, uint32_t(0)); });
return undefined;
}
// x 58606
Value f2324(Value X_21152, Value z_21153, Box* PX_18602, Value box10_18567, Box* right_18601, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579) { Globals& G = *now_; 
return ({ const Value t38965[] = {f2216(X_21152, z_21153, carX_18597, s2_18589, f3_18587, dz_18579), Value((num(get(box10_18567, NM(7), SITE(24824))) - 9.0)), add(right_18601->v, Value(9.0))}; call(G.clamp4_220, undefined, t38965, uint32_t(3)); });
}
// function 59147
Value w2354(const Call& c) { (void)c;   const Value x_21223 = c.fn->held_()[0]; const double a2_21228 = num(c.fn->held_()[1]); const Value b_21229 = c.fn->held_()[2]; const Value w_21225 = c.fn->held_()[3];  Value q2_21326 = c[0]; 
return ({ Value t39353 = f2336(get(q2_21326, NM(77), SITE(25200)), x_21223, a2_21228, b_21229, w_21225); add(t39353, get(q2_21326, NM(1503), SITE(25201))); });
}
// long5 60676
Value f2376(double a2_21454, double w2_21455, double H6_21456, double R3_21457, Value wall4_21458, Value roof4_21459, Value walls2_21433, Value dim12_21428, Value css12_21422, Value mixc16_21423, Value K_21416, Value o_21420, Value L3_21424, Value c2_21421, Value X_21430, Value Yb_21431, Value x_21417, Value m3_21419, Value y_21418) { 
(void)({ const Value t39650 = walls2_21433; ({ const Value t39651[] = {listed({Value(a2_21454), Value(w2_21455), Value(H6_21456), Value(0.0)})}; invoke(t39650, NM(2), SITE(25377), t39651, uint32_t(1)); }); });
(void)({ Value t39652 = listed({listed({Value(a2_21454), Value(0.0)}), listed({Value(a2_21454), Value(H6_21456)}), listed({Value((a2_21454 + w2_21455)), Value(H6_21456)}), listed({Value((a2_21454 + w2_21455)), Value(0.0)})}); f2374(t39652, f2370(wall4_21458, css12_21422, mixc16_21423, K_21416, o_21420, L3_21424), c2_21421, X_21430, Yb_21431, x_21417, m3_21419, y_21418); });
(void)({ Value t39653 = listed({listed({Value((a2_21454 - 0.6)), Value((H6_21456 - 0.1))}), listed({Value((a2_21454 + 1.4)), Value((H6_21456 + R3_21457))}), listed({Value(((a2_21454 + w2_21455) - 1.4)), Value((H6_21456 + R3_21457))}), listed({Value(((a2_21454 + w2_21455) + 0.6)), Value((H6_21456 - 0.1))})}); f2374(t39653, f2371(roof4_21459, K_21416, dim12_21428, css12_21422, mixc16_21423, o_21420, L3_21424), c2_21421, X_21430, Yb_21431, x_21417, m3_21419, y_21418); });
return undefined;
}
// function 63701
Value w2450(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21889 = c.fn->held_()[0]; const Value P14_21890 = c.fn->held_()[1]; const double a2_21941 = num(c.fn->held_()[2]); const double H6_21937 = num(c.fn->held_()[3]); const double i_21893 = num(c.fn->held_()[4]); const Value on13_21942 = c.fn->held_()[5];  Value q2_21944 = c[0]; Value e_21945 = c[1]; 
return ({ const Value t40750[] = {K_21889, P14_21890, q2_21944, Value((a2_21941 + 0.57)), Value(((H6_21937 - 0.75) - (num(e_21945) * 0.9))), Value(0.86), ({ Value t40751 = G.NEON2_1886; element(t40751, element(G.COLS2_1919, (truthy(double(i32(i_21893) & i32(3.0))) ? double(i32((Jmod(i_21893, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_21942}; call(G.neonText_1892, undefined, t40750, uint32_t(8)); });
}
// function 64618
Value w2523(const Call& c) { (void)c;     Value __22460 = c[0]; Value e_22461 = c[1]; 
return listed({listed({Value((num(e_22461) * 1.05)), Value(3.1)}), listed({Value((num(e_22461) * 1.05)), Value(4.0)})});
}
// tiles3 64639
Value f2528(double a2_22479, double b_22480, double W8_22481, double h4_22482, double e_22483, Value P14_22466, Value t_22472) { 
(void)({ const Value t41778 = P14_22466; ({ const Value t41779[] = {listed({listed({Value((a2_22479 - 0.5)), Value(b_22480)}), listed({Value((a2_22479 + e_22483)), Value((b_22480 + h4_22482))}), listed({Value(((a2_22479 + W8_22481) - e_22483)), Value((b_22480 + h4_22482))}), listed({Value(((a2_22479 + W8_22481) + 0.5)), Value(b_22480)})}), ({ const Value t41780 = P14_22466; ({ const Value t41781[] = {t_22472}; invoke(t41780, NM(249), SITE(26668), t41781, uint32_t(1)); }); })}; invoke(t41778, NM(245), SITE(26669), t41779, uint32_t(2)); }); });
if ((less(get(P14_22466, NM(235), SITE(26670)), Value(5.0), 1) && !truthy(get(P14_22466, NM(243), SITE(26671))))) {
(void)({ const Value t41782 = P14_22466; ({ const Value t41783[] = {({ const Value t41784 = global(NM(154), SITE(26672)); ({ const Value t41785[] = {made(SHAPE(11), {Value(4.0)}), Value(function(w2529, "", 2, {Value(a2_22479), Value(e_22483), Value(b_22480), Value(h4_22482), Value(W8_22481)}, 2))}; invoke(t41784, NM(100), SITE(26673), t41785, uint32_t(2)); }); }), ({ const Value t41786 = t_22472; ({ const Value t41787[] = {Value(function(w2530, "", 1, {}, 2))}; invoke(t41786, NM(16), SITE(26674), t41787, uint32_t(1)); }); }), Value(0.7)}; invoke(t41782, NM(246), SITE(26675), t41783, uint32_t(3)); }); });
}
return undefined;
}
// function 64648
Value w2531(const Call& c) { (void)c;   const double w_22467 = num(c.fn->held_()[0]); const double g_22475 = num(c.fn->held_()[1]);  Value b_22487 = c[0]; 
return listed({listed({Value(((w_22467 - g_22475) + 0.7)), b_22487}), listed({Value((w_22467 - 0.7)), b_22487})});
}
// function 69069
Value w2557(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_22702 = c.fn->held_()[0]; const double w_22697 = num(c.fn->held_()[1]); const double a2_22696 = num(c.fn->held_()[2]);  Value K2_22705 = c[0]; Value P15_22706 = c[1]; 
const Value t42239 = K2_22705; needObject(t42239); Value c2_22707 = get(t42239, NM(128), SITE(26955)); Value L5_22708 = get(t42239, NM(171), SITE(26956)); double w92_22709 = (0.9 * num(get(P15_22706, NM(235), SITE(26957)))); double h9_22710 = (1.7 * num(get(P15_22706, NM(235), SITE(26958))));
{ double j_22711 = 0.0;
for (; (j_22711 < 7.0); (j_22711 = (j_22711 + 1.0))) {
{
(void)({ const Value t42241 = c2_22707; invoke(t42241, NM(159), SITE(26959), nullptr, uint32_t(0)); });
{ double e_22712 = Jmod((({ double t42243 = j_22711; (t42243 - Jmod(num(s2_22702), 7.0)); }) + 7.0), 7.0);
for (; (e_22712 < (w_22697 / 1.7)); (void)(e_22712 = (e_22712 + 7.0))) {
(void)({ const Value t42244 = c2_22707; ({ const Value t42245[] = {({ const Value t42246 = P15_22706; ({ const Value t42247[] = {Value(((a2_22696 + 0.5) + (e_22712 * 1.7)))}; invoke(t42246, NM(83), SITE(26960), t42247, uint32_t(1)); }); }), ({ const Value t42248 = P15_22706; ({ const Value t42249[] = {Value(2.0)}; invoke(t42248, NM(241), SITE(26961), t42249, uint32_t(1)); }); }), Value(w92_22709), Value(h9_22710)}; invoke(t42244, NM(214), SITE(26962), t42245, uint32_t(4)); }); });
} }
(void)({ const Value t42257 = ({ const Value t42250 = K2_22705; ({ const Value t42251[] = {({ const Value t42252 = K2_22705; ({ const Value t42253[] = {({ const Value t42254 = L5_22708; ({ const Value t42255[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t42254, NM(267), SITE(26963), t42255, uint32_t(1)); }); }), ({ const Value t42256[] = {K2_22705, Value(j_22711), Value(9.0)}; call(G.hue2_1973, undefined, t42256, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L5_22708, NM(203), SITE(26964))))))}; invoke(t42252, NM(234), SITE(26965), t42253, uint32_t(3)); }); })}; invoke(t42250, NM(233), SITE(26966), t42251, uint32_t(1)); }); }); set(c2_22707, NM(25), t42257, SITE(26967)); t42257; });
(void)({ const Value t42258 = c2_22707; invoke(t42258, NM(161), SITE(26968), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// sand 73534
Value f2748(Value K_24085, Value z_24086, Value i0_24087, Value N8_24088, Value x02_24089, Value dx_24090, Value SP_24091, Value Y_24092, Value tint4_24093) { Globals& G = *now_; if (missing(tint4_24093)) tint4_24093 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t45133 = K_24085; needObject(t45133); Value c2_24094 = get(t45133, NM(128), SITE(28771)); Value L3_24095 = get(t45133, NM(171), SITE(28772)); Value css12_24096 = get(t45133, NM(233), SITE(28773)); Value mixc16_24097 = get(t45133, NM(234), SITE(28774)); Value tone3_24098 = get(t45133, NM(284), SITE(28775)); Value world_24099 = get(t45133, NM(119), SITE(28776)); Value PY_24100 = get(t45133, NM(297), SITE(28777)); Value on13_24101 = Value(array()); Value sd_24102 = get(world_24099, NM(106), SITE(28778)); double first3_24103 = double(i32(num(i0_24087)) & i32(1.0));
{ double i_24107 = first3_24103;
for (; less(Value(i_24107), N8_24088, 0); (void)(i_24107 = (i_24107 + 2.0))) {
{
double X_24108 = (num(add(i0_24087, Value(i_24107))) * num(dx_24090));
(void)({ const Value t45135 = on13_24101; ({ const Value t45136[] = {(((less(({ const Value t45137 = world_24099; ({ const Value t45138[] = {Value(X_24108), Value(function(w2749, "", 1, {}, 2))}; invoke(t45137, NM(302), SITE(28779), t45138, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t45139 = get(K_24085, NM(78), SITE(28780)); ({ const Value t45140[] = {Value(X_24108), Value(95.0)}; invoke(t45139, NM(53), SITE(28781), t45140, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t45141 = get(K_24085, NM(78), SITE(28782)); ({ const Value t45142[] = {Value(X_24108), z_24086}; invoke(t45141, NM(306), SITE(28783), t45142, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_24089, Value((i_24107 * num(SP_24091)))), element(Y_24092, i_24107), Value(X_24108), Value(i_24107)}) : null)}; invoke(t45135, NM(2), SITE(28784), t45136, uint32_t(1)); }); });
}
} }
Value runs5_24104 = Value(array());
Value l_24105 = Value(array());
for (Walk t45143(({ Arr* t45144 = array(2); spread(t45144, on13_24101); t45144->push(null); Value{t45144}; })); t45143.next();) { Value p_24110 = t45143.now();
{
if (truthy(p_24110)) {
(void)({ const Value t45145 = l_24105; ({ const Value t45146[] = {p_24110}; invoke(t45145, NM(2), SITE(28785), t45146, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_24105, SITE(28786)), Value(3.0), 1)) {
(void)({ const Value t45147 = runs5_24104; ({ const Value t45148[] = {l_24105}; invoke(t45147, NM(2), SITE(28787), t45148, uint32_t(1)); }); });
}
(void)(l_24105 = Value(array()));
}
}
}
}
double z2_24106 = (less(z_24086, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t45149(runs5_24104); t45149.next();) { Value q2_24111 = t45149.now();
{
Value n3_24112 = lengthOf(q2_24111, SITE(28788)); bool a2_24113 = less(element(element(q2_24111, 0.0), 3.0), Value(2.0), 1); bool b_24114 = ({ Value t45150 = element(element(q2_24111, (num(n3_24112) - 1.0)), 3.0); less(t45150, Value((num(N8_24088) - 3.0)), 0); });
{ double i_24116 = 0.0;
for (; ((i_24116 < 4.0) && ({ double t45152 = i_24116; (t45152 < double(i32(num(n3_24112)) >> (u32(1.0) & 31))); })); (i_24116 = (i_24116 + 1.0))) {
for (Walk t45153(listed({listed({element(q2_24111, i_24116), Value(a2_24113)}), listed({element(q2_24111, ({ double t45155 = (num(n3_24112) - 1.0); (t45155 - i_24116); })), Value(b_24114)})})); t45153.next();) { const Value t45154 = listOf(t45153.now()); Value p_24117 = element(t45154, 0.0); Value cut3_24118 = element(t45154, 1.0);
if (truthy(cut3_24118)) {
(void)({ const Value t45162 = ({ const Value t45156[] = {Value(({ Value t45160 = element(p_24117, 1.0); Jmax(num(t45160), num(({ const Value t45157[] = {({ const Value t45158 = get(K_24085, NM(78), SITE(28789)); ({ const Value t45159[] = {element(p_24117, 2.0), Value(z2_24106)}; invoke(t45158, NM(53), SITE(28790), t45159, uint32_t(2)); }); }), Value(z2_24106)}; call(PY_24100, undefined, t45157, uint32_t(2)); }))); })), element(p_24117, 1.0), ({ Value t45161 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t45161, i_24116); })}; call(G.mix3_221, undefined, t45156, uint32_t(3)); }); put(p_24117, Value(1.0), t45162); t45162; });
}
}
} }
if (less(z_24086, Value(80.0), 0)) {
{
(void)({ const Value t45163 = c2_24094; invoke(t45163, NM(159), SITE(28791), nullptr, uint32_t(0)); });
(void)({ const Value t45164 = q2_24111; ({ const Value t45165[] = {Value(function(w2750, "", 2, {c2_24094}, 2))}; invoke(t45164, NM(21), SITE(28792), t45165, uint32_t(1)); }); });
for (Walk t45166(({ const Value t45168 = ({ const Value t45167 = q2_24111; invoke(t45167, NM(211), SITE(28793), nullptr, uint32_t(0)); }); invoke(t45168, NM(201), SITE(28794), nullptr, uint32_t(0)); })); t45166.next();) { Value p_24121 = t45166.now();
(void)({ const Value t45169 = c2_24094; ({ const Value t45170[] = {element(p_24121, 0.0), ({ Value t45175 = ({ const Value t45171[] = {({ const Value t45172 = get(K_24085, NM(78), SITE(28795)); ({ const Value t45173[] = {element(p_24121, 2.0), Value(z2_24106)}; invoke(t45172, NM(53), SITE(28796), t45173, uint32_t(2)); }); }), Value(z2_24106)}; call(PY_24100, undefined, t45171, uint32_t(2)); }); add(t45175, Value((2.0 * num(({ const Value t45174[] = {sd_24102, Value(1971.0), Value((num(element(p_24121, 2.0)) / 9.0))}; call(G.noise_225, undefined, t45174, uint32_t(3)); }))))); })}; invoke(t45169, NM(165), SITE(28797), t45170, uint32_t(2)); }); });
}
(void)({ const Value t45176 = c2_24094; invoke(t45176, NM(164), SITE(28798), nullptr, uint32_t(0)); });
(void)({ const Value t45181 = ({ const Value t45177[] = {({ const Value t45178[] = {z_24086, ({ const Value t45179 = L3_24095; ({ const Value t45180[] = {element(tint4_24093, 0.0)}; invoke(t45179, NM(267), SITE(28799), t45180, uint32_t(1)); }); })}; call(tone3_24098, undefined, t45178, uint32_t(2)); })}; call(css12_24096, undefined, t45177, uint32_t(1)); }); set(c2_24094, NM(25), t45181, SITE(28800)); t45181; });
(void)({ const Value t45182 = c2_24094; invoke(t45182, NM(161), SITE(28801), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t45183 = c2_24094; invoke(t45183, NM(159), SITE(28802), nullptr, uint32_t(0)); });
(void)({ const Value t45184 = q2_24111; ({ const Value t45185[] = {Value(function(w2752, "", 2, {c2_24094}, 2))}; invoke(t45184, NM(21), SITE(28803), t45185, uint32_t(1)); }); });
for (Walk t45186(({ const Value t45188 = ({ const Value t45187 = q2_24111; invoke(t45187, NM(211), SITE(28804), nullptr, uint32_t(0)); }); invoke(t45188, NM(201), SITE(28805), nullptr, uint32_t(0)); })); t45186.next();) { Value p_24125 = t45186.now();
(void)({ const Value t45189 = c2_24094; ({ const Value t45190[] = {element(p_24125, 0.0), add(({ const Value t45191[] = {({ const Value t45192 = get(K_24085, NM(78), SITE(28806)); ({ const Value t45193[] = {element(p_24125, 2.0), Value(z2_24106)}; invoke(t45192, NM(53), SITE(28807), t45193, uint32_t(2)); }); }), Value(z2_24106)}; call(PY_24100, undefined, t45191, uint32_t(2)); }), Value(1.0))}; invoke(t45189, NM(165), SITE(28808), t45190, uint32_t(2)); }); });
}
(void)({ const Value t45194 = c2_24094; invoke(t45194, NM(164), SITE(28809), nullptr, uint32_t(0)); });
(void)({ const Value t45199 = ({ const Value t45195[] = {({ const Value t45196[] = {Value(95.0), ({ const Value t45197 = L3_24095; ({ const Value t45198[] = {element(tint4_24093, 1.0)}; invoke(t45197, NM(267), SITE(28810), t45198, uint32_t(1)); }); })}; call(tone3_24098, undefined, t45196, uint32_t(2)); })}; call(css12_24096, undefined, t45195, uint32_t(1)); }); set(c2_24094, NM(25), t45199, SITE(28811)); t45199; });
(void)({ const Value t45200 = c2_24094; invoke(t45200, NM(161), SITE(28812), nullptr, uint32_t(0)); });
(void)({ const Value t45201 = c2_24094; invoke(t45201, NM(159), SITE(28813), nullptr, uint32_t(0)); });
(void)({ const Value t45202 = q2_24111; ({ const Value t45203[] = {Value(function(w2753, "", 2, {c2_24094}, 2))}; invoke(t45202, NM(21), SITE(28814), t45203, uint32_t(1)); }); });
for (Walk t45204(({ const Value t45206 = ({ const Value t45205 = q2_24111; invoke(t45205, NM(211), SITE(28815), nullptr, uint32_t(0)); }); invoke(t45206, NM(201), SITE(28816), nullptr, uint32_t(0)); })); t45204.next();) { Value p_24128 = t45204.now();
(void)({ const Value t45207 = c2_24094; ({ const Value t45208[] = {element(p_24128, 0.0), add(({ Value t45209 = element(p_24128, 1.0); add(t45209, Value(f2751(p_24128, K_24085, sd_24102))); }), Value(1.6))}; invoke(t45207, NM(165), SITE(28817), t45208, uint32_t(2)); }); });
}
(void)({ const Value t45210 = c2_24094; invoke(t45210, NM(164), SITE(28818), nullptr, uint32_t(0)); });
(void)({ const Value t45215 = ({ const Value t45211[] = {({ const Value t45212[] = {Value(95.0), ({ const Value t45213 = L3_24095; ({ const Value t45214[] = {element(tint4_24093, 2.0)}; invoke(t45213, NM(267), SITE(28819), t45214, uint32_t(1)); }); })}; call(tone3_24098, undefined, t45212, uint32_t(2)); }), Value(0.8)}; call(css12_24096, undefined, t45211, uint32_t(2)); }); set(c2_24094, NM(25), t45215, SITE(28820)); t45215; });
(void)({ const Value t45216 = c2_24094; invoke(t45216, NM(161), SITE(28821), nullptr, uint32_t(0)); });
(void)({ const Value t45217 = c2_24094; invoke(t45217, NM(159), SITE(28822), nullptr, uint32_t(0)); });
(void)({ const Value t45218 = q2_24111; ({ const Value t45219[] = {Value(function(w2754, "", 2, {c2_24094}, 2))}; invoke(t45218, NM(21), SITE(28823), t45219, uint32_t(1)); }); });
for (Walk t45220(({ const Value t45222 = ({ const Value t45221 = q2_24111; invoke(t45221, NM(211), SITE(28824), nullptr, uint32_t(0)); }); invoke(t45222, NM(201), SITE(28825), nullptr, uint32_t(0)); })); t45220.next();) { Value p_24131 = t45220.now();
(void)({ const Value t45223 = c2_24094; ({ const Value t45224[] = {element(p_24131, 0.0), Value(({ double t45225 = (num(element(p_24131, 1.0)) - 0.4); (t45225 + (f2751(p_24131, K_24085, sd_24102) * 0.7)); }))}; invoke(t45223, NM(165), SITE(28826), t45224, uint32_t(2)); }); });
}
(void)({ const Value t45226 = c2_24094; invoke(t45226, NM(164), SITE(28827), nullptr, uint32_t(0)); });
(void)({ const Value t45229 = ({ const Value t45227[] = {({ const Value t45228[] = {get(L3_24095, NM(48), SITE(28828)), G.WHITE12_2228, Value((0.8 * num(get(L3_24095, NM(263), SITE(28829)))))}; call(mixc16_24097, undefined, t45228, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L3_24095, NM(263), SITE(28830))))))}; call(css12_24096, undefined, t45227, uint32_t(2)); }); set(c2_24094, NM(25), t45229, SITE(28831)); t45229; });
(void)({ const Value t45230 = c2_24094; invoke(t45230, NM(161), SITE(28832), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shophouse 80185
Value f2883(Value K_25327, Value i_25328, Value X_25329, Value m3_25330) { Globals& G = *now_; 
Value sd_25331 = get(get(K_25327, NM(119), SITE(30229)), NM(106), SITE(30230)); double G16_25332 = 4.4; double b_25333 = std::floor((num(i_25328) / 5.0)); Value P14_25336 = ({ const Value t47870[] = {K_25327, ({ const Value t47871 = K_25327; ({ const Value t47872[] = {X_25329, Value(60.0)}; invoke(t47871, NM(296), SITE(30231), t47872, uint32_t(2)); }); }), add(({ const Value t47873 = K_25327; ({ const Value t47874[] = {({ const Value t47875 = get(K_25327, NM(119), SITE(30232)); ({ const Value t47876[] = {add(X_25329, Value(2.0))}; invoke(t47875, NM(40), SITE(30233), t47876, uint32_t(1)); }); }), Value(60.0)}; invoke(t47873, NM(297), SITE(30234), t47874, uint32_t(2)); }); }), Value(2.0)), m3_25330, ({ const Value t47877 = K_25327; ({ const Value t47878[] = {get(K_25327, NM(48), SITE(30235)), Value(0.7)}; invoke(t47877, NM(233), SITE(30236), t47878, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t47870, uint32_t(5)); }); Value mat5_25337 = ({ const Value t47879[] = {K_25327}; call(G.near6_2235, undefined, t47879, uint32_t(1)); }); const Value t47880 = K_25327; needObject(t47880); Value L3_25338 = get(t47880, NM(171), SITE(30237)); double fl_25339 = (2.0 + double(i32((num(f2884(1.0, sd_25331, b_25333)) * 2.6)) | i32(0.0))); bool old3_25340 = less(f2884(2.0, sd_25331, b_25333), Value(0.5), 0); double h4_25341 = 3.4; double top2_25342 = (3.9 + ((fl_25339 - 1.0) * h4_25341)); Value wall4_25343 = ({ const Value t47881[] = {(less(f2885(1.0, sd_25331, i_25328), Value(0.8), 0) ? ({ Value t47882 = (old3_25340 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t47882, double(i32((num(f2884(3.0, sd_25331, b_25333)) * 3.0)) | i32(0.0))); }) : ({ Value t47883 = G.WASH_2278; element(t47883, double(i32((num(f2885(2.0, sd_25331, i_25328)) * 8.0)) | i32(0.0))); }))}; call(mat5_25337, undefined, t47881, uint32_t(1)); }); Value trim_25344 = ({ const Value t47884[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_25337, undefined, t47884, uint32_t(1)); }); Value t_25345 = get(K_25327, NM(102), SITE(30238)); bool open11_25346 = (less(t_25345, add(Value(5.6), f2885(3.0, sd_25331, i_25328)), 1) && less(t_25345, Value((20.4 + (2.4 * num(f2885(4.0, sd_25331, i_25328))))), 0)); Value dark5_25347 = ({ const Value t47885[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_25337, undefined, t47885, uint32_t(1)); }); bool big3_25348 = less(m3_25330, Value(5.0), 1);
(void)({ const Value t47886 = P14_25336; ({ const Value t47887[] = {Value(0.0), Value(0.0), Value(G16_25332), Value(top2_25342), wall4_25343}; invoke(t47886, NM(82), SITE(30239), t47887, uint32_t(5)); }); });
if (old3_25340) {
{
(void)({ const Value t47888 = P14_25336; ({ const Value t47889[] = {listed({listed({Value((-0.2)), Value(top2_25342)}), listed({Value(0.1), Value((top2_25342 + 1.7))}), listed({Value((G16_25332 - 0.1)), Value((top2_25342 + 1.7))}), listed({Value((G16_25332 + 0.2)), Value(top2_25342)})}), ({ const Value t47890[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_25337, undefined, t47890, uint32_t(1)); })}; invoke(t47888, NM(245), SITE(30240), t47889, uint32_t(2)); }); });
(void)({ const Value t47891 = P14_25336; ({ const Value t47892[] = {Value((-0.1)), Value((top2_25342 - 0.2)), Value((G16_25332 + 0.2)), Value(0.26), trim_25344}; invoke(t47891, NM(82), SITE(30241), t47892, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t47893 = P14_25336; ({ const Value t47894[] = {Value((-0.05)), Value((top2_25342 - 0.1)), Value((G16_25332 + 0.1)), Value(0.9), trim_25344}; invoke(t47893, NM(82), SITE(30242), t47894, uint32_t(5)); }); });
if (less(f2885(5.0, sd_25331, i_25328), Value(0.4), 0)) {
{
(void)({ const Value t47895 = P14_25336; ({ const Value t47896[] = {Value(0.7), Value((top2_25342 + 0.8)), Value(2.4), Value(2.0), wall4_25343}; invoke(t47895, NM(82), SITE(30243), t47896, uint32_t(5)); }); });
(void)({ const Value t47897 = P14_25336; ({ const Value t47898[] = {listed({listed({Value(0.3), Value((top2_25342 + 2.7))}), listed({Value(0.3), Value((top2_25342 + 2.95))}), listed({Value(3.6), Value((top2_25342 + 3.3))}), listed({Value(3.6), Value((top2_25342 + 3.05))})}), ({ const Value t47899[] = {({ Value t47900 = G.TIN2_2276; element(t47900, double(i32((num(f2885(6.0, sd_25331, i_25328)) * 5.0)) | i32(0.0))); })}; call(mat5_25337, undefined, t47899, uint32_t(1)); })}; invoke(t47897, NM(245), SITE(30244), t47898, uint32_t(2)); }); });
}
} else {
if (less(f2885(5.0, sd_25331, i_25328), Value(0.7), 0)) {
{
(void)({ const Value t47901 = P14_25336; ({ const Value t47902[] = {Value(2.9), Value((top2_25342 + 1.8)), Value(0.55), ({ const Value t47903[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_25337, undefined, t47903, uint32_t(1)); })}; invoke(t47901, NM(231), SITE(30245), t47902, uint32_t(4)); }); });
(void)({ const Value t47904 = P14_25336; ({ const Value t47905[] = {Value(2.35), Value((top2_25342 + 0.8)), Value(1.1), Value(1.0), ({ const Value t47906[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_25337, undefined, t47906, uint32_t(1)); })}; invoke(t47904, NM(82), SITE(30246), t47905, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_25351 = 1.0;
for (; (f3_25351 < fl_25339); (f3_25351 = (f3_25351 + 1.0))) {
{
double y_25352 = (3.9 + ((f3_25351 - 1.0) * h4_25341));
if (old3_25340) {
{
for (Walk t47908(listed({Value(0.5), Value(2.5)})); t47908.next();) { Value a2_25353 = t47908.now();
{
(void)({ const Value t47909 = P14_25336; ({ const Value t47910[] = {listed({listed({a2_25353, Value((y_25352 + 0.5))}), listed({a2_25353, Value((y_25352 + 1.9))}), listed({a2_25353, Value((y_25352 + 2.5)), add(a2_25353, Value(0.7)), Value((y_25352 + 2.5))}), listed({add(a2_25353, Value(1.4)), Value((y_25352 + 2.5)), add(a2_25353, Value(1.4)), Value((y_25352 + 1.9))}), listed({add(a2_25353, Value(1.4)), Value((y_25352 + 0.5))})}), ({ const Value t47911[] = {K_25327, ({ const Value t47912[] = {i_25328, Value(f3_25351), Value(double(i32(num(a2_25353)) | i32(0.0)))}; call(G.hash_224, undefined, t47912, uint32_t(3)); })}; call(G.pane3_2237, undefined, t47911, uint32_t(2)); })}; invoke(t47909, NM(481), SITE(30247), t47910, uint32_t(2)); }); });
(void)({ const Value t47913 = P14_25336; ({ const Value t47914[] = {Value((num(a2_25353) - 0.34)), Value((y_25352 + 0.5)), Value(0.34), Value(1.5), ({ const Value t47915[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_25337, undefined, t47915, uint32_t(1)); })}; invoke(t47913, NM(82), SITE(30248), t47914, uint32_t(5)); }); });
(void)({ const Value t47916 = P14_25336; ({ const Value t47917[] = {add(a2_25353, Value(1.4)), Value((y_25352 + 0.5)), Value(0.34), Value(1.5), ({ const Value t47918[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_25337, undefined, t47918, uint32_t(1)); })}; invoke(t47916, NM(82), SITE(30249), t47917, uint32_t(5)); }); });
}
}
(void)({ const Value t47919 = P14_25336; ({ const Value t47920[] = {Value(0.0), Value((y_25352 - 0.12)), Value(G16_25332), Value(0.22), trim_25344}; invoke(t47919, NM(82), SITE(30250), t47920, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t47921 = P14_25336; ({ const Value t47922[] = {Value(0.35), Value((y_25352 + 0.1)), Value((G16_25332 - 0.7)), Value(2.5), ({ const Value t47923[] = {K_25327, ({ const Value t47924[] = {i_25328, Value(f3_25351), Value(3.0)}; call(G.hash_224, undefined, t47924, uint32_t(3)); })}; call(G.pane3_2237, undefined, t47923, uint32_t(2)); })}; invoke(t47921, NM(82), SITE(30251), t47922, uint32_t(5)); }); });
(void)({ const Value t47925 = P14_25336; ({ const Value t47926[] = {listed({listed({listed({Value(1.6), Value((y_25352 + 0.1))}), listed({Value(1.6), Value((y_25352 + 2.6))})}), listed({listed({Value(2.9), Value((y_25352 + 0.1))}), listed({Value(2.9), Value((y_25352 + 2.6))})})}), dark5_25347, Value(1.0)}; invoke(t47925, NM(246), SITE(30252), t47926, uint32_t(3)); }); });
(void)({ const Value t47927 = P14_25336; ({ const Value t47928[] = {Value((-0.02)), Value((y_25352 - 0.15)), Value((G16_25332 + 0.04)), Value(0.25), trim_25344}; invoke(t47927, NM(82), SITE(30253), t47928, uint32_t(5)); }); });
Value l_25354 = listed({listed({listed({Value(0.0), Value((y_25352 + 1.0))}), listed({Value(G16_25332), Value((y_25352 + 1.0))})})});
if (big3_25348) {
{ double e_25355 = 0.0;
for (; (e_25355 < 8.0); (e_25355 = (e_25355 + 1.0))) {
(void)({ const Value t47930 = l_25354; ({ const Value t47931[] = {listed({listed({Value((0.2 + (e_25355 * 0.57))), Value((y_25352 + 0.1))}), listed({Value((0.2 + (e_25355 * 0.57))), Value((y_25352 + 1.0))})})}; invoke(t47930, NM(2), SITE(30254), t47931, uint32_t(1)); }); });
} }
}
(void)({ const Value t47932 = P14_25336; ({ const Value t47933[] = {l_25354, (less(f2885(7.0, sd_25331, i_25328), Value(0.5), 0) ? trim_25344 : dark5_25347), Value(0.9)}; invoke(t47932, NM(246), SITE(30255), t47933, uint32_t(3)); }); });
if (less(f2885((8.0 + f3_25351), sd_25331, i_25328), Value(0.4), 0)) {
(void)({ Value t47934 = made(SHAPE(450), {K_25327, P14_25336, mat5_25337, i_25328}); f2676(t47934, 2.0, (y_25352 + 2.2), 2.4, 4.0, G.CLOTHS_2201, 0.7); });
}
}
}
if (less(f2885((14.0 + f3_25351), sd_25331, i_25328), Value(0.35), 0)) {
(void)({ const Value t47935 = P14_25336; ({ const Value t47936[] = {Value((G16_25332 - 0.95)), Value((y_25352 + 0.2)), Value(0.75), Value(0.5), ({ const Value t47937[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_25337, undefined, t47937, uint32_t(1)); })}; invoke(t47935, NM(82), SITE(30256), t47936, uint32_t(5)); }); });
}
}
} }
if (open11_25346) {
{
(void)({ const Value t47938 = P14_25336; ({ const Value t47939[] = {Value(0.2), Value(0.05), Value((G16_25332 - 0.4)), Value(2.9), ({ const Value t47940 = K_25327; ({ const Value t47941[] = {({ const Value t47942 = K_25327; ({ const Value t47943[] = {({ const Value t47944 = L3_25338; ({ const Value t47945[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t47944, NM(267), SITE(30257), t47945, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L3_25338, NM(203), SITE(30258)))))}; invoke(t47942, NM(234), SITE(30259), t47943, uint32_t(3)); }); })}; invoke(t47940, NM(233), SITE(30260), t47941, uint32_t(1)); }); })}; invoke(t47938, NM(82), SITE(30261), t47939, uint32_t(5)); }); });
double g_25356 = double(i32((num(f2885(20.0, sd_25331, i_25328)) * 3.0)) | i32(0.0));
{ double e_25357 = 0.0;
for (; (e_25357 < 5.0); (e_25357 = (e_25357 + 1.0))) {
if ((g_25356 == 0.0)) {
(void)({ const Value t47947 = P14_25336; ({ const Value t47948[] = {Value((0.4 + (e_25357 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t47949[] = {i_25328, Value(e_25357), Value(5.0)}; call(G.hash_224, undefined, t47949, uint32_t(3)); }))))), ({ const Value t47950[] = {({ Value t47951 = G.FRUITS_2412; element(t47951, Jmod(double(i32(num(add(Value((e_25357 * 3.0)), i_25328))) & i32(63.0)), 7.0)); })}; call(mat5_25337, undefined, t47950, uint32_t(1)); }), Value(false)}; invoke(t47947, NM(82), SITE(30262), t47948, uint32_t(6)); }); });
} else {
if ((g_25356 == 1.0)) {
(void)({ const Value t47952 = P14_25336; ({ const Value t47953[] = {listed({listed({listed({Value((0.5 + (e_25357 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_25357 * 0.8))), Value(2.2)})})}), ({ const Value t47954[] = {({ Value t47955 = G.CLOTHS_2201; element(t47955, Jmod(double(i32(num(add(Value((e_25357 * 2.0)), i_25328))) & i32(63.0)), 10.0)); })}; call(mat5_25337, undefined, t47954, uint32_t(1)); }), Value((0.34 * num(m3_25330)))}; invoke(t47952, NM(246), SITE(30263), t47953, uint32_t(3)); }); });
} else {
if ((e_25357 < 3.0)) {
{
(void)({ const Value t47956 = P14_25336; ({ const Value t47957[] = {Value((0.6 + (e_25357 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t47958[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_25337, undefined, t47958, uint32_t(1)); }), Value(false)}; invoke(t47956, NM(82), SITE(30264), t47957, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f2885(21.0, sd_25331, i_25328), Value(0.6), 0)) {
(void)({ const Value t47959 = K_25327; ({ const Value t47960[] = {({ Value t47961 = add(X_25329, Value(1.2)); add(t47961, Value((2.0 * num(f2885(22.0, sd_25331, i_25328))))); }), Value(60.0), ({ Obj* t47962 = object(3); copyInto(t47962, ({ const Value t47963 = K_25327; ({ const Value t47964[] = {Value(double(i32(num(i_25328)) & i32(4095.0)))}; invoke(t47963, NM(353), SITE(30265), t47964, uint32_t(1)); }); })); t47962->put(NM(113), (less(f2885(23.0, sd_25331, i_25328), Value(0.5), 0) ? TX(866) : TX(61))); t47962->put(NM(114), Value((less(f2885(24.0, sd_25331, i_25328), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47962}; })}; invoke(t47959, NM(125), SITE(30266), t47960, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t47965 = P14_25336; ({ const Value t47966[] = {Value(0.2), Value(0.05), Value((G16_25332 - 0.4)), Value(2.9), ({ const Value t47967[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_25337, undefined, t47967, uint32_t(1)); })}; invoke(t47965, NM(82), SITE(30267), t47966, uint32_t(5)); }); });
if (big3_25348) {
(void)({ const Value t47968 = P14_25336; ({ const Value t47969[] = {({ const Value t47970 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t47971[] = {Value(function(w2886, "", 1, {Value(G16_25332)}, 2))}; invoke(t47970, NM(16), SITE(30268), t47971, uint32_t(1)); }); }), ({ const Value t47972 = K_25327; ({ const Value t47973[] = {G.BLACK10_2199, Value(0.2)}; invoke(t47972, NM(233), SITE(30269), t47973, uint32_t(2)); }); }), Value(0.6)}; invoke(t47968, NM(246), SITE(30270), t47969, uint32_t(3)); }); });
}
}
}
if (less(f2885(25.0, sd_25331, i_25328), Value(0.82), 0)) {
{
Value w_25359 = ({ Value t47974 = G.KHMER_2421; element(t47974, Jmod((Jmod((num(i_25328) * 3.0), 10.0) + 10.0), 10.0)); }); Value q22_25360 = ({ Value t47975 = G.TILE3_2413; element(t47975, double(i32((num(f2885(26.0, sd_25331, i_25328)) * 5.0)) | i32(0.0))); });
(void)({ const Value t47976 = P14_25336; ({ const Value t47977[] = {Value(0.1), Value(3.02), Value((G16_25332 - 0.2)), Value(1.24), ({ const Value t47978[] = {q22_25360}; call(mat5_25337, undefined, t47978, uint32_t(1)); })}; invoke(t47976, NM(82), SITE(30271), t47977, uint32_t(5)); }); });
(void)({ const Value t47979 = P14_25336; ({ const Value t47980[] = {element(w_25359, 0.0), Value((G16_25332 / 2.0)), Value(3.62), Value(0.56), ({ const Value t47981 = K_25327; ({ const Value t47982[] = {({ const Value t47983 = K_25327; ({ const Value t47984[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L3_25338, NM(203), SITE(30272))}; invoke(t47983, NM(234), SITE(30273), t47984, uint32_t(3)); }); }), Value(0.97)}; invoke(t47981, NM(233), SITE(30274), t47982, uint32_t(2)); }); })}; invoke(t47979, NM(37), SITE(30275), t47980, uint32_t(5)); }); });
if (less(m3_25330, Value(5.0), 1)) {
(void)({ const Value t47985 = P14_25336; ({ const Value t47986[] = {element(w_25359, 1.0), Value((G16_25332 / 2.0)), Value(3.14), Value(0.3), ({ const Value t47987 = K_25327; ({ const Value t47988[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t47987, NM(233), SITE(30276), t47988, uint32_t(2)); }); })}; invoke(t47985, NM(37), SITE(30277), t47986, uint32_t(5)); }); });
}
if ((less(f2885(27.0, sd_25331, i_25328), Value(0.4), 0) && less(get(L3_25338, NM(203), SITE(30278)), Value(0.02), 1))) {
(void)({ const Value t47989[] = {K_25327, P14_25336, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G16_25332 - 0.1)), Value(3.02)}), listed({Value((G16_25332 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t47991 = G.NEON3_2233; element(t47991, ({ Value t47990 = G.COLS3_2234; element(t47990, double(i32((num(f2885(28.0, sd_25331, i_25328)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_25346 ? 1.0 : 0.2))}; call(G.tube4_2240, undefined, t47989, uint32_t(6)); });
}
}
}
if (less(f2885(29.0, sd_25331, i_25328), Value(0.5), 0)) {
(void)({ const Value t47992 = P14_25336; ({ const Value t47993[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G16_25332 + 0.2)), Value(2.3)}), listed({Value((G16_25332 + 0.1)), Value(2.95)})}), ({ const Value t47994[] = {({ Value t47995 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t47995, double(i32((num(f2885(30.0, sd_25331, i_25328)) * 4.0)) | i32(0.0))); })}; call(mat5_25337, undefined, t47994, uint32_t(1)); })}; invoke(t47992, NM(245), SITE(30279), t47993, uint32_t(2)); }); });
}
if ((old3_25340 && less(f2885(31.0, sd_25331, i_25328), Value(0.3), 0))) {
(void)({ const Value t47996 = P14_25336; ({ const Value t47997[] = {({ const Value t47998[] = {Value(double(i32(num(i_25328)) & i32(255.0))), Value((G16_25332 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t47998, uint32_t(7)); }), ({ const Value t47999[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_25337, undefined, t47999, uint32_t(1)); })}; invoke(t47996, NM(245), SITE(30280), t47997, uint32_t(2)); }); });
}
return undefined;
}
// boats 90058
Value f3169(Value K_27580, Value Q2_27581) { Globals& G = *now_; 
if (truthy(get(K_27580, NM(1592), SITE(33324)))) {
return undefined;
}
for (Walk t53089(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t53089.next();) { const Value t53090 = listOf(t53089.now()); Value z_27582 = element(t53090, 0.0); Value v_27583 = element(t53090, 1.0); Value G16_27584 = element(t53090, 2.0);
{
const Value t53092 = listOf(({ const Value t53091[] = {K_27580, z_27582, Value(20.0)}; call(G.span3_2737, undefined, t53091, uint32_t(3)); })); Value x02_27585 = element(t53092, 0.0); Value x12_27586 = element(t53092, 1.0); double off3_27587 = (num(v_27583) * num(get(K_27580, NM(123), SITE(33325))));
{ Box* i_27588 = box(Value(std::floor(((num(x02_27585) - off3_27587) / num(G16_27584)))));
for (bool t53093 = false;; t53093 = true) { if (t53093) { i_27588 = box(i_27588->v); (i_27588->v = Value((num(i_27588->v) + 1.0)));
 } if (!({ Value t53094 = i_27588->v; less(t53094, Value(std::ceil(((num(x12_27586) - off3_27587) / num(G16_27584)))), 2); })) break;
{

if (less(f3170(0.0, Q2_27581, z_27582, i_27588), Value(0.7), 1)) {
continue;
}
double X_27590 = ((num(({ Value t53095 = i_27588->v; add(t53095, f3170(1.0, Q2_27581, z_27582, i_27588)); })) * num(G16_27584)) + off3_27587);
if ((less(Value(X_27590), add(({ const Value t53096 = Q2_27581; ({ const Value t53097[] = {z_27582}; invoke(t53096, NM(95), SITE(33326), t53097, uint32_t(1)); }); }), Value(14.0)), 0) || (X_27590 > (num(({ const Value t53098 = Q2_27581; ({ const Value t53099[] = {z_27582}; invoke(t53098, NM(96), SITE(33327), t53099, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_27591 = ({ Value t53100 = get(K_27580, NM(181), SITE(33328)); (num(t53100) / num(add(z_27582, get(K_27580, NM(285), SITE(33329))))); }); Value P14_27592 = ({ const Value t53101[] = {K_27580, ({ const Value t53102 = K_27580; ({ const Value t53103[] = {Value(X_27590), z_27582}; invoke(t53102, NM(296), SITE(33330), t53103, uint32_t(2)); }); }), ({ const Value t53104 = K_27580; ({ const Value t53105[] = {Value(({ double t53110 = ({ Value t53108 = ({ const Value t53106 = Q2_27581; ({ const Value t53107[] = {Value(X_27590)}; invoke(t53106, NM(364), SITE(33331), t53107, uint32_t(1)); }); }); (num(t53108) - G.DEEP_2773); }); (t53110 + (0.06 * std::sin(num(({ double t53109 = (num(get(K_27580, NM(123), SITE(33332))) * 0.9); add(Value(t53109), i_27588->v); }))))); })), z_27582}; invoke(t53104, NM(297), SITE(33333), t53105, uint32_t(2)); }); }), Value(m3_27591), ({ const Value t53111 = K_27580; ({ const Value t53112[] = {get(K_27580, NM(48), SITE(33334)), Value(0.7)}; invoke(t53111, NM(233), SITE(33335), t53112, uint32_t(2)); }); }), Value(Jsign(num(v_27583)))}; call(G.pen5_2238, undefined, t53101, uint32_t(6)); }); bool big3_27594 = less(f3170(2.0, Q2_27581, z_27582, i_27588), Value(0.4), 0);
(void)({ const double t53113 = 0.8; set(get(K_27580, NM(128), SITE(33336)), NM(162), Value(t53113), SITE(33337)); t53113; });
if (big3_27594) {
{
(void)({ const Value t53114 = P14_27592; ({ const Value t53115[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3171(listed({Value(206.0), Value(208.0), Value(204.0)}), K_27580)}; invoke(t53114, NM(481), SITE(33338), t53115, uint32_t(2)); }); });
(void)({ const Value t53116 = P14_27592; ({ const Value t53117[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t53118 = K_27580; ({ const Value t53119[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_27580, NM(171), SITE(33339)), NM(203), SITE(33340))))))}; invoke(t53118, NM(233), SITE(33341), t53119, uint32_t(2)); }); })}; invoke(t53116, NM(481), SITE(33342), t53117, uint32_t(2)); }); });
(void)({ const Value t53120 = P14_27592; ({ const Value t53121[] = {({ const Value t53122 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t53123[] = {Value(function(w3172, "", 1, {}, 2))}; invoke(t53122, NM(16), SITE(33343), t53123, uint32_t(1)); }); })}; invoke(t53120, NM(246), SITE(33344), t53121, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t53124 = P14_27592; ({ const Value t53125[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3171(({ const Value t53127 = ({ Value t53126 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t53126, double(i32(Jmod(num(i_27588->v), 3.0)) & i32(3.0))); }); truthy(t53127) ? t53127 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_27580)}; invoke(t53124, NM(481), SITE(33345), t53125, uint32_t(2)); }); });
(void)({ const Value t53128 = P14_27592; ({ const Value t53129[] = {Value((-0.6)), Value(1.5), Value(0.24), f3171(listed({Value(180.0), Value(140.0), Value(110.0)}), K_27580)}; invoke(t53128, NM(231), SITE(33346), t53129, uint32_t(4)); }); });
(void)({ const Value t53130 = P14_27592; ({ const Value t53131[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3171(listed({Value(70.0), Value(90.0), Value(120.0)}), K_27580), Value(Jmax(1.4, (0.4 * m3_27591)))}; invoke(t53130, NM(246), SITE(33347), t53131, uint32_t(3)); }); });
}
}
(void)({ Value t53135 = get(K_27580, NM(128), SITE(33349)); ({ const Value t53134 = ({ const Value t53132 = K_27580; ({ const Value t53133[] = {G.WARM18_2680, Value(0.28)}; invoke(t53132, NM(233), SITE(33348), t53133, uint32_t(2)); }); }); set(t53135, NM(25), t53134, SITE(33350)); t53134; }); });
{ double e_27598 = 0.0;
for (; (e_27598 < 4.0); (e_27598 = (e_27598 + 1.0))) {
(void)({ const Value t53137 = get(K_27580, NM(128), SITE(33351)); ({ const Value t53138[] = {Value(({ Value t53141 = ({ const Value t53139 = P14_27592; ({ const Value t53140[] = {Value(0.0)}; invoke(t53139, NM(83), SITE(33352), t53140, uint32_t(1)); }); }); (num(t53141) - (((4.0 - e_27598) * m3_27591) * 0.6)); })), ({ const Value t53142 = P14_27592; ({ const Value t53143[] = {Value(((-0.5) - (e_27598 * 0.7)))}; invoke(t53142, NM(241), SITE(33353), t53143, uint32_t(1)); }); }), Value((((4.0 - e_27598) * m3_27591) * 1.2)), Value(1.0)}; invoke(t53137, NM(44), SITE(33354), t53138, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// r 91000
Value f3262(double q3_28260, Value w_28233, Value e_28240, Box* i_28252) { Globals& G = *now_; 
return ({ const Value t54459[] = {get(w_28233, NM(106), SITE(34259)), Value((7995.0 + q3_28260)), ({ double t54460 = (num(get(e_28240, NM(115), SITE(34260))) * 64.0); add(Value(t54460), i_28252->v); })}; call(G.hash_224, undefined, t54459, uint32_t(3)); });
}
// high4 94655
Value f3401(double v_29357, Value R3_29328, Value land_29322, Value n3_29309, Value K_29308, Value i0_29311) { Globals& G = *now_; 
double j_29358 = std::floor(v_29357);
return ({ const Value t56982[] = {f3402(j_29358, R3_29328, land_29322, n3_29309, K_29308, i0_29311), f3402((j_29358 + 1.0), R3_29328, land_29322, n3_29309, K_29308, i0_29311), Value((v_29357 - j_29358))}; call(G.mix3_221, undefined, t56982, uint32_t(3)); });
}
// r 95343
Value f3461(double n4_29847, Value s2_29833) { Globals& G = *now_; 
return ({ const Value t58056[] = {s2_29833, Value(n4_29847), Value(33.0)}; call(G.hash_224, undefined, t58056, uint32_t(3)); });
}
// function 95533
Value w3483(const Call& c) { (void)c;     Value v_29949 = c[0]; 
return Value((num(v_29949) * 0.94));
}
// function 96956
Value w3609(const Call& c) { (void)c;   const Value a2_30910 = c.fn->held_()[0];  Value e_30914 = c[0]; 
return listed({listed({add(a2_30910, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_30914)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_30910, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_30914)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// fieldAt 101000
Value f3676(Value sc_31410, Value X_31411, Value z_31412, Value side7_31413) { Globals& G = *now_; 
Value n3_31414 = ({ const Value t62033[] = {z_31412}; call(G.rowOf2_3203, undefined, t62033, uint32_t(1)); }); Value w_31415 = get(sc_31410, NM(4), SITE(38224)); Value RG_31416 = get(get(sc_31410, NM(78), SITE(38225)), NM(372), SITE(38226)); Value T4_31417 = ({ const Value t62034 = f3654(sc_31410, X_31411, z_31412, n3_31414, side7_31413); truthy(t62034) ? t62034 : f3672(sc_31410, X_31411, z_31412, side7_31413); });
if (truthy(T4_31417)) {
return T4_31417;
}
Value r_31418 = f3651(sc_31410, X_31411, n3_31414, side7_31413);
if (truthy(r_31418)) {
return made(SHAPE(569), {element(r_31418, 0.0), element(r_31418, 1.0), Value(1.0)});
}
if (less(element(G.Z4_3199, n3_31414), Value(1000.0), 3)) {
return null;
}
double W8_31419 = ((num(element(G.Z4_3199, n3_31414)) * 0.42) + 26.0); double off3_31420 = (W8_31419 * num(({ const Value t62035[] = {get(w_31415, NM(106), SITE(38227)), Value(949.0), n3_31414}; call(G.hash_224, undefined, t62035, uint32_t(3)); }))); double i_31421 = std::floor(((num(X_31411) - off3_31420) / W8_31419)); double k_31422 = (i_31421 + (less(side7_31413, Value(0.0), 1) ? G.OTHER_3200 : 0.0)); double X02_31423 = ((i_31421 * W8_31419) + off3_31420); const Value t62038 = listOf(({ const Value t62036 = w_31415; ({ const Value t62037[] = {Value(X02_31423)}; invoke(t62036, NM(400), SITE(38228), t62037, uint32_t(1)); }); })); Value ka_31424 = element(t62038, 0.0); Value kb_31425 = element(t62038, 1.0); Value t_31426 = element(t62038, 2.0); Value R3_31427 = element(RG_31416, (less(({ const Value t62039[] = {get(w_31415, NM(106), SITE(38229)), Value(951.0), Value(k_31422), n3_31414}; call(G.hash_224, undefined, t62039, uint32_t(4)); }), t_31426, 0) ? kb_31425 : ka_31424)); Value l_31428 = get(R3_31427, NM(848), SITE(38230));
if ((!truthy(({ Value t62041; t62041 = ({ const Value t62042 = l_31428; if (t62042.none()) goto L62040; lengthOf(t62042, SITE(38231)); }); L62040: t62041; })) || ({ Value t62044 = ({ const Value t62043[] = {get(w_31415, NM(106), SITE(38232)), add(Value(950.0), n3_31414), Value(k_31422)}; call(G.hash_224, undefined, t62043, uint32_t(3)); }); less(t62044, get(R3_31427, NM(1407), SITE(38233)), 1); }))) {
return null;
}
if (({ double t62046 = (num(X_31411) - X02_31423); (t62046 > (W8_31419 * (less(({ const Value t62045[] = {get(w_31415, NM(106), SITE(38234)), Value(955.0), Value(k_31422), n3_31414}; call(G.hash_224, undefined, t62045, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_31429 = ({ const Value t62047 = sc_31410; ({ const Value t62048[] = {element(l_31428, double(i32(({ Value t62050 = ({ const Value t62049[] = {get(w_31415, NM(106), SITE(38235)), Value(952.0), Value(k_31422), n3_31414}; call(G.hash_224, undefined, t62049, uint32_t(4)); }); (num(t62050) * num(lengthOf(l_31428, SITE(38236)))); })) | i32(0.0)))}; invoke(t62047, NM(937), SITE(38237), t62048, uint32_t(1)); }); });
return (truthy(({ const Value t62053 = global(NM(154), SITE(38239)); ({ const Value t62054[] = {q2_31429}; invoke(t62053, NM(1464), SITE(38240), t62054, uint32_t(1)); }); })) ? made(SHAPE(570), {({ const Value t62051 = sc_31410; ({ const Value t62052[] = {q2_31429}; invoke(t62051, NM(350), SITE(38238), t62052, uint32_t(1)); }); })}) : null);
}
// box10 102359
Value f3780(double x02_32345, Value x12_32346, double y02_32347, double y12_32348, Value t_32349, Value col_32350, double k_32351, Value F6_32315, Value s2_32318, Value R3_32316, Value H6_32325, Value out10_32320, Value L3_32314) { Globals& G = *now_; if (missing(k_32351)) k_32351 = 1.0; 
Value a2_32352 = ({ const Value t63455[] = {Value((num(s2_32318) - (num(t_32349) / 2.0)))}; call(F6_32315, undefined, t63455, uint32_t(1)); }); Value c2_32353 = ({ const Value t63456[] = {add(s2_32318, Value((num(t_32349) / 2.0)))}; call(F6_32315, undefined, t63456, uint32_t(1)); }); Value a22_32354 = ({ const Value t63457[] = {Value((num(s2_32318) - ((num(t_32349) / 2.0) * k_32351)))}; call(F6_32315, undefined, t63457, uint32_t(1)); }); Value c22_32355 = ({ const Value t63458[] = {add(s2_32318, Value(((num(t_32349) / 2.0) * k_32351)))}; call(F6_32315, undefined, t63458, uint32_t(1)); }); double m3_32356 = (num(add(Value(x02_32345), x12_32346)) / 2.0); double u0_32357 = (m3_32356 + ((x02_32345 - m3_32356) * k_32351)); double u1_32358 = (m3_32356 + ((num(x12_32346) - m3_32356) * k_32351));
(void)({ Value t63460 = f3781(a22_32354, Value(u0_32357), y02_32347, R3_32316, H6_32325, out10_32320); Value t63461 = f3781(a22_32354, Value(u1_32358), y02_32347, R3_32316, H6_32325, out10_32320); Value t63462 = f3781(a2_32352, x12_32346, y12_32348, R3_32316, H6_32325, out10_32320); Value t63463 = f3781(a2_32352, Value(x02_32345), y12_32348, R3_32316, H6_32325, out10_32320); f3779(t63460, t63461, t63462, t63463, ({ const Value t63459[] = {col_32350, Value(0.86)}; call(G.dim5_3278, undefined, t63459, uint32_t(2)); }), L3_32314); });
(void)({ Value t63465 = f3781(c22_32355, Value(u1_32358), y02_32347, R3_32316, H6_32325, out10_32320); Value t63466 = f3781(c22_32355, Value(u0_32357), y02_32347, R3_32316, H6_32325, out10_32320); Value t63467 = f3781(c2_32353, Value(x02_32345), y12_32348, R3_32316, H6_32325, out10_32320); Value t63468 = f3781(c2_32353, x12_32346, y12_32348, R3_32316, H6_32325, out10_32320); f3779(t63465, t63466, t63467, t63468, ({ const Value t63464[] = {col_32350, Value(0.86)}; call(G.dim5_3278, undefined, t63464, uint32_t(2)); }), L3_32314); });
(void)({ Value t63470 = f3781(c22_32355, Value(u0_32357), y02_32347, R3_32316, H6_32325, out10_32320); Value t63471 = f3781(a22_32354, Value(u0_32357), y02_32347, R3_32316, H6_32325, out10_32320); Value t63472 = f3781(a2_32352, Value(x02_32345), y12_32348, R3_32316, H6_32325, out10_32320); Value t63473 = f3781(c2_32353, Value(x02_32345), y12_32348, R3_32316, H6_32325, out10_32320); f3779(t63470, t63471, t63472, t63473, ({ const Value t63469[] = {col_32350, Value(0.98)}; call(G.dim5_3278, undefined, t63469, uint32_t(2)); }), L3_32314); });
(void)({ Value t63475 = f3781(a22_32354, Value(u1_32358), y02_32347, R3_32316, H6_32325, out10_32320); Value t63476 = f3781(c22_32355, Value(u1_32358), y02_32347, R3_32316, H6_32325, out10_32320); Value t63477 = f3781(c2_32353, x12_32346, y12_32348, R3_32316, H6_32325, out10_32320); Value t63478 = f3781(a2_32352, x12_32346, y12_32348, R3_32316, H6_32325, out10_32320); f3779(t63475, t63476, t63477, t63478, ({ const Value t63474[] = {col_32350, Value(0.76)}; call(G.dim5_3278, undefined, t63474, uint32_t(2)); }), L3_32314); });
return undefined;
}
// function 104713
Value w3832(const Call& c) { (void)c;   const Value out10_32650 = c.fn->held_()[0];  Value i_32697 = c[0]; Value X_32698 = c[1]; Value h4_32699 = c[2]; 
(void)({ const Value t64071 = out10_32650; ({ const Value t64072[] = {made(SHAPE(583), {listed({listed({X_32698, Value((-2.7))}), listed({add(X_32698, Value(0.6)), Value((-2.7))}), listed({add(X_32698, Value(0.6)), Value((-2.35))}), listed({X_32698, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t64071, NM(2), SITE(39240), t64072, uint32_t(1)); }); });
return undefined;
}
// function 104828
Value w3855(const Call& c) { (void)c;     Value p_32846 = c[0]; Value q3_32847 = c[1]; 
return Value(({ Value t64196 = get(p_32846, NM(108), SITE(39253)); (num(t64196) - num(get(q3_32847, NM(108), SITE(39254)))); }));
}
// cuts2 107623
Value f3993(Value b_33763, Box* over21_33596, Value f3_33556, Value s2_33578) { Globals& G = *now_; 
if (truthy(({ const Value t66082 = lengthOf(over21_33596->v, SITE(40726)); truthy(t66082) ? t66082 : get(over21_33596->v, NM(858), SITE(40727)); }))) {
return over21_33596->v;
}
for (Walk t66083(get(f3_33556, NM(183), SITE(40728))); t66083.next();) { Value q2_33764 = t66083.now();
{
if (((equal(q2_33764, s2_33578) || ({ Value t66084 = get(q2_33764, NM(115), SITE(40729)); less(t66084, get(s2_33578, NM(115), SITE(40730)), 0); })) || equal(get(q2_33764, NM(1711), SITE(40731)), TX(2414)))) {
continue;
}
Value bs_33765 = ({ const Value t66085[] = {Value(({ Value t66086 = get(q2_33764, NM(224), SITE(40732)); Jmax(num(t66086), num(get(s2_33578, NM(224), SITE(40733)))); }))}; call(b_33763, undefined, t66085, uint32_t(1)); });
bool level2_33766 = (less(({ const Value t66087[] = {Value((num(get(q2_33764, NM(96), SITE(40734))) - num(bs_33765)))}; call(G.abs10_3401, undefined, t66087, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t66088[] = {get(q2_33764, NM(225), SITE(40735))}; call(b_33763, undefined, t66088, uint32_t(1)); }), bs_33765));
for (Walk t66089(listed({(level2_33766 ? null : q2_33764), get(q2_33764, NM(249), SITE(40736))})); t66089.next();) { Value e_33767 = t66089.now();
if (truthy(({ const Value t66091 = e_33767; !truthy(t66091) ? t66091 : Value(less(({ const Value t66090[] = {get(e_33767, NM(222), SITE(40737)), get(e_33767, NM(223), SITE(40738)), Value((num(get(s2_33578, NM(222), SITE(40739))) - 2.0)), add(get(s2_33578, NM(223), SITE(40740)), Value(2.0))}; call(G.cross3_3410, undefined, t66090, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t66092 = over21_33596->v; ({ const Value t66093[] = {({ const Value t66094[] = {e_33767}; call(G.hull3_3422, undefined, t66094, uint32_t(1)); })}; invoke(t66092, NM(2), SITE(40741), t66093, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t66095 = 1.0; set(over21_33596->v, NM(858), Value(t66095), SITE(40742)); t66095; });
return over21_33596->v;
}
// function 107690
Value w4011(const Call& c) { (void)c;     Value a2_33843 = c[0]; Value b_33844 = c[1]; 
return Value(({ Value t66119 = element(a2_33843, 0.0); (num(t66119) - num(element(b_33844, 0.0))); }));
}
// land 108124
Value f4073(Value x_34226, Value b_34227, Value swim2_34172, Value sc_34167, Value out10_34169, Value X_34192, Value ex_34198, Value eb_34199, Value Z6_34193, Value i_34168, Value sg_34175, double cs2_34184, double sn_34185) { 
if (!equal(swim2_34172, ({ 0.0; undefined; }))) {
return swim2_34172;
}
return ({ const Value t66682 = sc_34167; ({ const Value t66683[] = {out10_34169, ({ Value t66684 = add(X_34192, Value((num(element(ex_34198, 0.0)) * num(x_34226)))); add(t66684, Value((num(element(eb_34199, 0.0)) * num(b_34227)))); }), ({ Value t66685 = add(Z6_34193, Value((num(element(ex_34198, 1.0)) * num(x_34226)))); add(t66685, Value((num(element(eb_34199, 1.0)) * num(b_34227)))); }), ({ Value t66686 = get(i_34168, NM(83), SITE(41221)); add(t66686, Value(f4071(x_34226, b_34227, sg_34175, cs2_34184, sn_34185))); })}; invoke(t66682, NM(423), SITE(41222), t66683, uint32_t(4)); }); });
}
// sheet 108165
Value w4082(const Call& c) { (void)c;   const Value at14_34266 = c.fn->held_()[0]; const Value ex_34264 = c.fn->held_()[1]; const Value eb_34265 = c.fn->held_()[2];  Value x_34271 = c[0]; Value b_34272 = c[1]; 
return f4080(x_34271, Value(0.0), b_34272, ex_34264, eb_34265);
}
// function 109789
Value w4217(const Call& c) { Globals& G = *now_; (void)c;   const Value i_35138 = c.fn->held_()[0]; const double o0_35131 = num(c.fn->held_()[1]); const Value A3_35125 = c.fn->held_()[2]; const Value m3_35127 = c.fn->held_()[3]; const Value e_35130 = c.fn->held_()[4];  const Value t68388 = listOf(c[0]); Value u_35139 = element(t68388, 0.0); Value v_35140 = element(t68388, 1.0); 
return ({ double t68392 = ({ double t68389 = (num(get(G.TOWER3_3324, NM(83), SITE(42333))) - 0.09); (t68389 - (0.02 * num(i_35138))); }); double t68393 = ({ double t68390 = (o0_35131 - num(get(G.TOWER3_3324, NM(431), SITE(42334)))); (t68390 + (num(u_35139) * num(get(G.TOWER3_3324, NM(126), SITE(42335))))); }); f4215(Value(t68392), t68393, ({ Value t68391 = get(G.TOWER3_3324, NM(8), SITE(42336)); add(t68391, Value((num(v_35140) * num(get(G.TOWER3_3324, NM(126), SITE(42337)))))); }), A3_35125, m3_35127, e_35130); });
}
// poles2 110133
Value f4265(Value sc_35429, Value L3_35430, Value at14_35431, Value out10_35432, Value q2_35433, Value V3_35434) { Globals& G = *now_; 
Value w_35435 = get(sc_35429, NM(4), SITE(42673)); double G16_35436 = 31.0; Value S03_35437 = get(out10_35432, NM(77), SITE(42674)); Value S110_35438 = add(S03_35437, get(out10_35432, NM(58), SITE(42675))); double H6_35439 = 10.4;
{ Box* i_35444 = box(Value((std::floor((num(S03_35437) / G16_35436)) - 1.0)));
for (bool t68858 = false;; t68858 = true) { if (t68858) { i_35444 = box(i_35444->v); (i_35444->v = Value((num(i_35444->v) + 1.0)));
 } if (!less(Value(((num(i_35444->v) * G16_35436) + 4.0)), S110_35438, 0)) break;
{
double X_35445 = ((num(i_35444->v) * G16_35436) + 4.0);
if ((less(Value(X_35445), S03_35437, 0) || !truthy(f4266(X_35445, q2_35433, out10_35432)))) {
continue;
}
Value p_35446 = ({ const Value t68859 = sc_35429; ({ const Value t68860[] = {Value(X_35445), out10_35432}; invoke(t68859, NM(173), SITE(42676), t68860, uint32_t(2)); }); }); double o_35447 = f4267(p_35446);
(void)({ const Value t68861 = sc_35429; ({ const Value t68862[] = {L3_35430, p_35446, at14_35431, Value(o_35447), Value(0.3), Value(H6_35439), Value(0.3), G.GREY4_3546}; invoke(t68861, NM(880), SITE(42677), t68862, uint32_t(8)); }); });
(void)({ const Value t68863 = sc_35429; ({ const Value t68864[] = {L3_35430, p_35446, at14_35431, Value(o_35447), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t68863, NM(880), SITE(42678), t68864, uint32_t(9)); }); });
(void)({ const Value t68865 = sc_35429; ({ const Value t68866[] = {L3_35430, p_35446, at14_35431, Value(o_35447), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t68865, NM(880), SITE(42679), t68866, uint32_t(9)); }); });
(void)({ const Value t68867 = sc_35429; ({ const Value t68868[] = {L3_35430, p_35446, at14_35431, Value(o_35447), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t68867, NM(880), SITE(42680), t68868, uint32_t(9)); }); });
(void)({ const Value t68869 = sc_35429; ({ const Value t68870[] = {L3_35430, p_35446, at14_35431, Value(o_35447), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t68869, NM(880), SITE(42681), t68870, uint32_t(9)); }); });
if (less(f4268(2.0, w_35435, i_35444), Value(0.55), 0)) {
for (Walk t68871(listed({Value((-0.52)), Value(0.52)})); t68871.next();) { Value d_35451 = t68871.now();
(void)({ const Value t68872 = sc_35429; ({ const Value t68873[] = {L3_35430, p_35446, at14_35431, add(Value(o_35447), d_35451), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t68872, NM(880), SITE(42682), t68873, uint32_t(9)); }); });
}
}
if (less(f4268(5.0, w_35435, i_35444), Value(0.6), 0)) {
{
(void)({ const Value t68874 = sc_35429; ({ const Value t68875[] = {L3_35430, p_35446, at14_35431, Value((o_35447 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_3546, Value(5.6)}; invoke(t68874, NM(880), SITE(42683), t68875, uint32_t(9)); }); });
(void)({ const Value t68876 = get(out10_35432, NM(258), SITE(42684)); ({ const Value t68877[] = {made(SHAPE(572), {({ const Value t68878[] = {p_35446, Value((o_35447 + 1.2)), add(get(p_35446, NM(200), SITE(42685)), Value(5.5))}; call(at14_35431, undefined, t68878, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t68876, NM(2), SITE(42686), t68877, uint32_t(1)); }); });
}
}
if (!truthy(f4266((X_35445 + G16_35436), q2_35433, out10_35432))) {
continue;
}
Value n3_35449 = ({ const Value t68879 = sc_35429; ({ const Value t68880[] = {Value((X_35445 + G16_35436)), out10_35432}; invoke(t68879, NM(173), SITE(42687), t68880, uint32_t(2)); }); });
for (Walk t68881(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t68881.next();) { const Value t68882 = listOf(t68881.now()); Value d_35452 = element(t68882, 0.0); Value h4_35453 = element(t68882, 1.0); Value sag_35454 = element(t68882, 2.0);
(void)({ Value t68885 = ({ const Value t68883[] = {sc_35429, out10_35432, Value(X_35445), add(Value(o_35447), d_35452), add(get(p_35446, NM(200), SITE(42688)), h4_35453)}; call(G.place5_3537, undefined, t68883, uint32_t(5)); }); f4240(V3_35434, t68885, ({ const Value t68884[] = {sc_35429, out10_35432, Value((X_35445 + G16_35436)), add(Value(f4267(n3_35449)), d_35452), add(get(n3_35449, NM(200), SITE(42689)), h4_35453)}; call(G.place5_3537, undefined, t68884, uint32_t(5)); }), sag_35454, 5.0); });
}
}
} }
return undefined;
}
// function 110230
Value w4286(const Call& c) { (void)c;   const double k_35555 = num(c.fn->held_()[0]);  Value v_35557 = c[0]; 
return Value((num(v_35557) * k_35555));
}
// function 132127
Value w4654(const Call& c) { (void)c;     Value h4_37586 = c[0]; 
return Value(equal(get(h4_37586, NM(56), SITE(44595)), TX(156)));
}
// Y 133774
Value f4677(Value d_37723, Value G16_37715, double F6_37716, Value R3_37708, double h4_37717) { Globals& G = *now_; 
return ({ Value t73003 = get(G16_37715, NM(8), SITE(44934)); add(t73003, Value(((F6_37716 * (num(({ const Value t73002[] = {R3_37708, get(R3_37708, NM(8), SITE(44935)), d_37723}; call(G.lay2_4102, undefined, t73002, uint32_t(3)); })) - h4_37717)) / num(d_37723)))); });
}
Value w4677(const Call& c) { (void)c; const Value G16_37715 = c.fn->held_()[0]; const double F6_37716 = num(c.fn->held_()[1]); const Value R3_37708 = c.fn->held_()[2]; const double h4_37717 = num(c.fn->held_()[3]); return Value(f4677(c[0], G16_37715, F6_37716, R3_37708, h4_37717)); }
// function 151016
Value w4813(const Call& c) { (void)c;   Box* bodily_38614 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_38655 = c.fn->held_()[1]; Box* FAULTS2_38556 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_38670 = c[0]; 
return ({ const bool t74663 = f4873(x2_38670, FAULTS2_38556); t74663 ? Value(t74663) : ({ const Value t74662 = ({ const Value t74661 = get(b_38655, NM(635), SITE(46065)); !truthy(t74661) ? t74661 : Value(!truthy(f4862(b_38655))); }); !truthy(t74662) ? t74662 : Value(equal(get(element(FAULTS2_38556->v, get(x2_38670, NM(181), SITE(46066))), NM(1783), SITE(46067)), TX(51))); }); });
}
// buildable 151031
Value f4878(Value s2_38844, Value c2_38845, Value k_38846, Value need3_38563, Box* stamp3_38566) { Globals& G = *now_; 
Value q2_38847 = element(G.KITS_90, k_38846);
(void)({ const Value t75144[] = {({ const Value t75145 = q2_38847; !truthy(t75145) ? t75145 : element(f4859(s2_38844), k_38846); }), TX(2902)}; call(need3_38563, undefined, t75144, uint32_t(2)); });
(void)({ const Value t75146[] = {({ const Value t75149 = ({ const Value t75148 = c2_38845; !truthy(t75148) ? t75148 : Value(({ Value t75147 = get(c2_38845, NM(110), SITE(46599)); equal(t75147, get(q2_38847, NM(6), SITE(46600))); })); }); !truthy(t75149) ? t75149 : Value(!truthy(get(c2_38845, NM(385), SITE(46601)))); }), TX(2903)}; call(need3_38563, undefined, t75146, uint32_t(2)); });
(void)({ const Value t75150[] = {f4856(s2_38844, c2_38845, stamp3_38566), TX(2804)}; call(need3_38563, undefined, t75150, uint32_t(2)); });
return q2_38847;
}
// sellengine 151179
Value w4898(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38592 = c.fn->held_()[0]; const Value need3_38563 = c.fn->held_()[1]; Box* pay2_38560 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_38559 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_38586 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_38587 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_38910 = c[0]; Value eid_38911 = c[1]; 
(void)({ const Value t75390[] = {s2_38910}; call(free4_38592, undefined, t75390, uint32_t(1)); });
Value e_38912 = ({ const Value t75391 = f4852(s2_38910); ({ const Value t75392[] = {Value(function(w4899, "", 1, {eid_38911}, 2))}; invoke(t75391, NM(355), SITE(46797), t75392, uint32_t(1)); }); });
(void)({ const Value t75393[] = {e_38912, TX(2917)}; call(need3_38563, undefined, t75393, uint32_t(2)); });
Value v_38913 = f4871(e_38912, round53_38587);
(void)({ const Value t75394[] = {s2_38910, v_38913, TX(2912)}; call(pay2_38560->v, undefined, t75394, uint32_t(3)); });
(void)({ Value t75398 = get(s2_38910, NM(1081), SITE(46799)); ({ const Value t75397 = ({ const Value t75395 = f4852(s2_38910); ({ const Value t75396[] = {Value(function(w4900, "", 1, {e_38912}, 2))}; invoke(t75395, NM(52), SITE(46798), t75396, uint32_t(1)); }); }); set(t75398, NM(1964), t75397, SITE(46800)); t75397; }); });
(void)({ const Value t75399[] = {s2_38910, glue({TX(2931), get(({ Value t75400 = G.KITS_90; element(t75400, get(e_38912, NM(135), SITE(46801))); }), NM(140), SITE(46802)), TX(2932), ({ const Value t75401[] = {v_38913}; call(money2_38586->v, undefined, t75401, uint32_t(1)); }), TX(2933)})}; call(note2_38559->v, undefined, t75399, uint32_t(2)); });
return undefined;
}
// ok 151245
Value w4908(const Call& c) { (void)c;   Box* own8_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_38566 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_38932 = c[0]; 
return f4911(s2_38932, own8_38567, stamp3_38566);
}
// function 152358
Value w4951(const Call& c) { (void)c;     Value a2_39073 = c[0]; Value b_39074 = c[1]; 
return Value(({ Value t75736 = element(a2_39073, 1.0); (num(t75736) - num(element(b_39074, 1.0))); }));
}
// mayEnter 154563
Value f5084(Value s2_39533, Value key7_39534, Value ref_39535) { Globals& G = *now_; 
Value q2_39536 = f5076(s2_39533, key7_39534);
if (!truthy(q2_39536)) {
return made(SHAPE(783), {TX(3281)});
}
if (truthy(get(q2_39536, NM(908), SITE(48378)))) {
return made(SHAPE(784), {TX(2), null, q2_39536, Value(array())});
}
Value drive3_39537 = (truthy(({ const Value t77183 = Value(toStr(ref_39535)); ({ const Value t77184[] = {TX(2201)}; invoke(t77183, NM(354), SITE(48381), t77184, uint32_t(1)); }); })) ? ({ Value t77182 = get(s2_39533, NM(2028), SITE(48379)); element(t77182, num(element(({ const Value t77180 = Value(toStr(ref_39535)); ({ const Value t77181[] = {TX(115)}; invoke(t77180, NM(20), SITE(48380), t77181, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t77185 = drive3_39537; !truthy(t77185) ? t77185 : Value(!equal(get(drive3_39537, NM(193), SITE(48382)), key7_39534)); }))) {
return made(SHAPE(783), {TX(3282)});
}
Value car3_39538 = (truthy(drive3_39537) ? ({ const Value t77186[] = {s2_39533, drive3_39537}; call(G.lent_4821, undefined, t77186, uint32_t(2)); }) : (equal(ref_39535, TX(3283)) ? get(s2_39533, NM(2022), SITE(48383)) : ({ const Value t77187[] = {s2_39533, ref_39535}; call(G.own7_4714, undefined, t77187, uint32_t(2)); })));
if (!truthy(car3_39538)) {
return made(SHAPE(783), {TX(3284)});
}
double et_39539 = ({ Value t77189 = ({ const Value t77188[] = {car3_39538}; call(G.expected_4707, undefined, t77188, uint32_t(1)); }); Jmin(num(t77189), (f4984(car3_39538, undefined, undefined) * 1.0)); }); Value all6_39540 = ({ Arr* t77190 = array(2); t77190->push(Value(et_39539)); spread(t77190, ({ const Value t77195 = ({ const Value t77193 = ({ const Value t77191 = get(car3_39538, NM(1907), SITE(48384)); ({ const Value t77192[] = {Value(function(w5085, "", 1, {}, 2))}; invoke(t77191, NM(52), SITE(48385), t77192, uint32_t(1)); }); }); ({ const Value t77194[] = {Value(function(w5086, "", 1, {}, 2))}; invoke(t77193, NM(16), SITE(48386), t77194, uint32_t(1)); }); }); ({ const Value t77196[] = {Value((-8.0))}; invoke(t77195, NM(211), SITE(48387), t77196, uint32_t(1)); }); })); Value{t77190}; }); double quick2_39541 = (num(({ const Value t77197 = global(NM(14), SITE(48388)); ({ Arr* t77198 = array(1); spread(t77198, all6_39540); const Value t77198r = invoke(t77197, NM(287), SITE(48389), t77198->a, uint32_t(t77198->n)); keep(t77198); t77198r; }); })) * 0.997);
Value off3_39542 = TX(2);
if (less(get(s2_39533, NM(883), SITE(48390)), Value(0.0), 0)) {
(void)(off3_39542 = TX(3285));
} else {
if ((equal(get(q2_39536, NM(263), SITE(48391)), TX(2955)) && less(get(s2_39533, NM(1952), SITE(48392)), Value(1.0), 0))) {
(void)(off3_39542 = TX(2918));
} else {
if (truthy(({ const bool t77200 = equal(get(q2_39536, NM(263), SITE(48393)), TX(2955)); !t77200 ? Value(t77200) : ({ const Value t77199 = get(s2_39533, NM(2020), SITE(48394)); truthy(t77199) ? t77199 : get(s2_39533, NM(2021), SITE(48395)); }); }))) {
(void)(off3_39542 = TX(3286));
} else {
if (truthy(({ const bool t77201 = !equal(get(q2_39536, NM(263), SITE(48396)), TX(2955)); !t77201 ? Value(t77201) : get(s2_39533, NM(2021), SITE(48397)); }))) {
(void)(off3_39542 = TX(3287));
} else {
if (!truthy(({ const Value t77202[] = {s2_39533, car3_39538}; call(G.ready6_4711, undefined, t77202, uint32_t(2)); }))) {
(void)(off3_39542 = (({ Value t77204 = get(car3_39538, NM(922), SITE(48399)); less(t77204, ({ const Value t77203[] = {s2_39533}; call(G.stamp2_4713, undefined, t77203, uint32_t(1)); }), 1); }) ? TX(2859) : (truthy(get(car3_39538, NM(1909), SITE(48398))) ? TX(3288) : TX(2938))));
} else {
if (less(get(get(car3_39538, NM(1693), SITE(48400)), NM(12), SITE(48401)), Value(4.0), 2)) {
(void)(off3_39542 = TX(3289));
} else {
if (truthy(({ const Value t77207 = get(q2_39536, NM(1389), SITE(48402)); !truthy(t77207) ? t77207 : Value(!truthy(({ const Value t77205 = get(q2_39536, NM(1389), SITE(48403)); ({ const Value t77206[] = {get(car3_39538, NM(110), SITE(48404))}; invoke(t77205, NM(277), SITE(48405), t77206, uint32_t(1)); }); }))); }))) {
(void)(off3_39542 = TX(3290));
} else {
if (truthy(({ const Value t77208 = get(q2_39536, NM(1052), SITE(48406)); !truthy(t77208) ? t77208 : Value(less(Value(quick2_39541), get(q2_39536, NM(1052), SITE(48407)), 0)); }))) {
(void)(off3_39542 = glue({TX(3291)}));
} else {
if (truthy(({ const Value t77209 = get(q2_39536, NM(621), SITE(48408)); !truthy(t77209) ? t77209 : Value(less(Value(quick2_39541), get(q2_39536, NM(621), SITE(48409)), 1)); }))) {
(void)(off3_39542 = TX(3292));
} else {
if (truthy(({ const Value t77214 = ({ const Value t77213 = get(q2_39536, NM(2053), SITE(48410)); !truthy(t77213) ? t77213 : ({ Value t77211; t77211 = ({ const Value t77212 = get(get(s2_39533, NM(1920), SITE(48411)), NM(632), SITE(48412)); if (t77212.none()) goto L77210; element(t77212, get(q2_39536, NM(2053), SITE(48413))); }); L77210: t77211; }); }); !truthy(t77214) ? t77214 : Value(!truthy(drive3_39537)); }))) {
(void)(off3_39542 = TX(3293));
} else {
if (truthy(({ const Value t77218 = ({ const Value t77216 = ({ const Value t77215 = get(q2_39536, NM(236), SITE(48414)); !truthy(t77215) ? t77215 : Value(!truthy(drive3_39537)); }); !truthy(t77216) ? t77216 : Value(!equal(ref_39535, TX(3283))); }); !truthy(t77218) ? t77218 : Value(({ Value t77217 = get(get(q2_39536, NM(236), SITE(48415)), NM(928), SITE(48416)); !equal(t77217, get(car3_39538, NM(49), SITE(48417))); })); }))) {
(void)(off3_39542 = TX(3294));
} else {
if (truthy(({ const Value t77219 = get(q2_39536, NM(236), SITE(48418)); !truthy(t77219) ? t77219 : Value(equal(ref_39535, TX(3283))); }))) {
(void)(off3_39542 = TX(3295));
} else {
if (truthy(({ const bool t77221 = equal(get(q2_39536, NM(1743), SITE(48419)), TX(192)); !t77221 ? Value(t77221) : ({ const Value t77220[] = {get(car3_39538, NM(110), SITE(48420))}; call(G.noRoof_4817, undefined, t77220, uint32_t(1)); }); }))) {
(void)(off3_39542 = (equal(get(({ Value t77222 = G.CARS4_4610; element(t77222, get(car3_39538, NM(110), SITE(48421))); }), NM(56), SITE(48422)), TX(3018)) ? TX(3296) : TX(3297)));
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
Value miss_39543 = ({ Value t77224 = ({ const Value t77223[] = {car3_39538, Value(quick2_39541)}; call(G.trapOf_4697, undefined, t77223, uint32_t(2)); }); f4985(s2_39533, car3_39538, Value(quick2_39541), t77224, Value((!truthy(get(car3_39538, NM(1946), SITE(48423))) && !truthy(drive3_39537)))); }); Value parts4_39544 = (truthy(drive3_39537) ? Value(array()) : ({ const Value t77229 = listed({listed({TX(3298), get(q2_39536, NM(2013), SITE(48424))}), listed({TX(3299), (truthy(({ const Value t77226[] = {s2_39533, q2_39536, car3_39538}; call(G.isThere_4818, undefined, t77226, uint32_t(3)); })) ? Value(0.0) : ({ const Value t77225 = get(q2_39536, NM(2090), SITE(48425)); truthy(t77225) ? t77225 : Value(0.0); }))}), listed({TX(40), (truthy(({ const Value t77228[] = {s2_39533, q2_39536, car3_39538}; call(G.isThere_4818, undefined, t77228, uint32_t(3)); })) ? Value(0.0) : ({ const Value t77227[] = {q2_39536, car3_39538}; call(G.tripFuel_4819, undefined, t77227, uint32_t(2)); }))})}); ({ const Value t77230[] = {Value(function(w5087, "", 1, {}, 2))}; invoke(t77229, NM(52), SITE(48426), t77230, uint32_t(1)); }); })); Value fee_39545 = ({ const Value t77231[] = {({ const Value t77232 = parts4_39544; ({ const Value t77233[] = {Value(function(w5088, "", 1, {}, 2))}; invoke(t77232, NM(16), SITE(48427), t77233, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t77231, uint32_t(1)); });
if (truthy(({ const bool t77234 = !truthy(off3_39542); !t77234 ? Value(t77234) : lengthOf(miss_39543, SITE(48428)); }))) {
(void)(off3_39542 = glue({get(({ Value t77235 = G.GEAR_4715; element(t77235, element(miss_39543, 0.0)); }), NM(64), SITE(48429)), TX(3300), get(({ Value t77236 = G.GEAR_4715; element(t77236, element(miss_39543, 0.0)); }), NM(2050), SITE(48430)), TX(3301)}));
}
if ((!truthy(off3_39542) && less(get(s2_39533, NM(883), SITE(48431)), fee_39545, 0))) {
(void)(off3_39542 = TX(3194));
}
bool must_39546 = ((!!truthy(({ Value t77238; t77238 = ({ const Value t77239 = get(s2_39533, NM(1954), SITE(48432)); if (t77239.none()) goto L77237; get(t77239, NM(101), SITE(48433)); }); L77237: t77238; })) && ({ Value t77240 = get(get(s2_39533, NM(1954), SITE(48434)), NM(101), SITE(48435)); equal(t77240, get(car3_39538, NM(49), SITE(48436))); })) && equal(get(q2_39536, NM(263), SITE(48437)), TX(2954)));
if (((!truthy(off3_39542) && must_39546) && ({ Value t77242 = get(s2_39533, NM(2025), SITE(48438)); less(t77242, ({ const Value t77241[] = {s2_39533}; call(G.stamp2_4713, undefined, t77241, uint32_t(1)); }), 1); }))) {
(void)(off3_39542 = TX(3302));
}
if (truthy(({ const Value t77246 = ({ const Value t77245 = ({ const bool t77243 = !truthy(off3_39542); !t77243 ? Value(t77243) : get(q2_39536, NM(236), SITE(48439)); }); !truthy(t77245) ? t77245 : Value(({ Value t77244 = get(s2_39533, NM(883), SITE(48440)); less(t77244, get(get(q2_39536, NM(236), SITE(48441)), NM(2062), SITE(48442)), 0); })); }); !truthy(t77246) ? t77246 : Value(!truthy(get(get(q2_39536, NM(236), SITE(48443)), NM(805), SITE(48444)))); }))) {
(void)(off3_39542 = TX(3303));
}
return made(SHAPE(785), {off3_39542, q2_39536, car3_39538, drive3_39537, miss_39543, fee_39545, parts4_39544, Value(must_39546)});
}
// function 155549
Value w5211(const Call& c) { Globals& G = *now_; (void)c;     Value i_39945 = c[0]; 
return element(get(element(G.T3_4615, i_39945), NM(1855), SITE(50335)), 2.0);
}
// at14 156546
Value f5246(Value id_40156, Value P14_40120) { 
return element(get(P14_40120, NM(53), SITE(50651)), id_40156);
}
// at 158419
Value w5428(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40730 = num(c.fn->held_()[0]); const Value clear2_40731 = c.fn->held_()[1]; const Value G16_40728 = c.fn->held_()[2]; const Value d_40729 = c.fn->held_()[3]; const Value mx_40733 = c.fn->held_()[4];  Value t_40734 = c[0]; 
Value y_40735 = ({ const Value t80828[] = {Value(y02_40730), clear2_40731, ({ const Value t80829[] = {t_40734, Value(0.25), Value(2.7)}; call(G.S17_4946, undefined, t80829, uint32_t(3)); })}; call(G.mix22_4942, undefined, t80828, uint32_t(3)); }); Value x_40736 = ({ Value t80832 = get(G16_40728, NM(1910), SITE(51401)); add(t80832, Value(({ double t80831 = (num(d_40729) * 1.0); (t80831 * num(({ const Value t80830[] = {t_40734, Value(3.0), Value(4.4)}; call(G.S17_4946, undefined, t80830, uint32_t(3)); }))); }))); }); double pull2_40737 = (truthy(({ const Value t80833[] = {t_40734, Value(0.25), Value(2.7)}; call(G.on4_4947, undefined, t80833, uint32_t(3)); })) ? 1.0 : 0.0); double sw_40738 = (less(t_40734, Value(3.0), 1) ? ({ double t80834 = (0.04 * std::sin(((num(t_40734) - 3.0) * 5.0))); (t80834 * std::exp(((-(num(t_40734) - 3.0)) * 0.7))); }) : 0.0); Value m3_40739 = ({ Value t80835 = listed({listed({Value(0.0), mx_40733, TX(4075)}), listed({Value(2.9), mx_40733, TX(4075)}), listed({Value(4.4), add(mx_40733, Value((num(d_40729) * 0.35))), TX(762)})}); f5320(t_40734, TX(2878), t80835, made(SHAPE(183), {Value((-num(d_40729)))})); });
if (less(t_40734, Value(2.8), 0)) {
(void)({ const Value t80836[] = {m3_40739, Value((({ double t80837 = (num(get(G16_40728, NM(1910), SITE(51402))) * num(d_40729)); Jmax(t80837, ((num(mx_40733) * num(d_40729)) - 0.55)); }) * num(d_40729))), t_40734}; call(G.haul2_4999, undefined, t80836, uint32_t(3)); });
}
if (truthy(({ const Value t80838[] = {t_40734, Value(2.9), Value(4.4)}; call(G.on4_4947, undefined, t80838, uint32_t(3)); }))) {
{
(void)({ const double t80839 = (-num(d_40729)); set(m3_40739, NM(114), Value(t80839), SITE(51403)); t80839; });
(void)({ const double t80840 = (((-(num(get(m3_40739, NM(7), SITE(51404))) - num(mx_40733))) * num(d_40729)) / 0.42); set(m3_40739, NM(111), Value(t80840), SITE(51405)); t80840; });
(void)({ const double t80841 = 1.0; set(m3_40739, NM(635), Value(t80841), SITE(51406)); t80841; });
(void)({ const Value t80842 = made(SHAPE(85), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_40739, NM(630), t80842, SITE(51407)); t80842; });
}
}
return made(SHAPE(863), {made(SHAPE(864), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_40739}), listed({({ const Value t80843[] = {G16_40728, get(G16_40728, NM(110), SITE(51408)), y_40735, x_40736, get(G16_40728, NM(200), SITE(51409)), t_40734, Value(pull2_40737), made(SHAPE(865), {Value(sw_40738)}), d_40729}; call(G.slung_4998, undefined, t80843, uint32_t(9)); })}), (truthy(pull2_40737) ? listed({({ const Value t80844[] = {add(x_40736, Value((num(d_40729) * 0.1))), Value((({ double t80845 = (num(get(G16_40728, NM(1910), SITE(51410))) * num(d_40729)); Jmax(t80845, ((num(mx_40733) * num(d_40729)) - 0.55)); }) * num(d_40729))), t_40734}; call(G.handchain_5001, undefined, t80844, uint32_t(3)); })}) : Value(array()))});
}
// function 158868
Value w5462(const Call& c) { (void)c;   const Value dim12_40808 = c.fn->held_()[0];  Value p2_40892 = c[0]; 
(void)({ const Value t81303 = p2_40892; ({ const Value t81304[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t81303, NM(315), SITE(51651), t81304, uint32_t(3)); }); });
(void)({ const Value t81305 = p2_40892; ({ const Value t81306[] = {Value(0.08), Value(0.0), Value(function(w5463, "", 1, {dim12_40808}, 2)), Value((-0.14))}; invoke(t81305, NM(431), SITE(51652), t81306, uint32_t(4)); }); });
return undefined;
}
// hang2 159550
Value f5493(Value id_41007, Value f3_41008, Value p_40965, Value X_40960, Value B12_40964, Value k_40959, Value P14_40956) { 
Value q2_41009 = f5492(id_41007, P14_40956);
if (truthy(q2_41009)) {
(void)({ const Value t81797 = p_40965; ({ const Value t81798[] = {({ const Value t81799[] = {get(q2_41009, NM(7), SITE(51901))}; call(X_40960, undefined, t81799, uint32_t(1)); }), Value((num(B12_40964) - (num(get(q2_41009, NM(8), SITE(51902))) * num(k_40959)))), f3_41008}; invoke(t81797, NM(53), SITE(51903), t81798, uint32_t(3)); }); });
}
return undefined;
}
// ribbonAt 160781
Value f5597(Value G16_41243) { 
return listed({Value((({ double t82553 = (num(get(G16_41243, NM(532), SITE(52267))) - 1.2); Jmin(t82553, ((num(({ Value t82552 = get(get(G16_41243, NM(359), SITE(52268)), NM(7), SITE(52269)); add(t82552, get(G16_41243, NM(128), SITE(52270))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// fx 161016
Value w5649(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41411 = c.fn->held_()[0]; const Value t_41419 = c.fn->held_()[1]; const double len2_41414 = num(c.fn->held_()[2]); const double dx_41420 = num(c.fn->held_()[3]);  Value x__41423 = c[0]; Value V3_41424 = c[1]; 
return ({ const Value t82821[] = {x__41423, V3_41424, G16_41411, t_41419, Value((0.6 * (1.0 - (0.5 * num(({ const Value t82822[] = {t_41419, Value(6.0), Value(len2_41414)}; call(G.S19_5083, undefined, t82822, uint32_t(3)); })))))), Value(dx_41420)}; call(G.fumes2_5116, undefined, t82821, uint32_t(6)); });
}
// x 161131
double f5693(Value t_41555, double hit2_41550) { Globals& G = *now_; 
return (less(t_41555, Value(hit2_41550), 0) ? ((-9.5) * Jpow((1.0 - (num(t_41555) / hit2_41550)), 1.15)) : ({ double t83047 = (0.32 * (1.0 - std::exp(((-(num(t_41555) - hit2_41550)) * 6.0)))); (t83047 - (0.22 * num(({ const Value t83046[] = {t_41555, Value((hit2_41550 + 0.3)), Value((hit2_41550 + 1.4))}; call(G.S19_5083, undefined, t83046, uint32_t(3)); })))); }));
}
// function 161136
Value w5698(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41548 = c.fn->held_()[0]; const Value t_41558 = c.fn->held_()[1]; const double hit2_41550 = num(c.fn->held_()[2]);  Value p_41566 = c[0]; 
return ({ const Value t83064[] = {p_41566, get(P14_41548, NM(341), SITE(52669)), f5694(t_41558, hit2_41550), Value(0.0)}; call(G.mesh_1578, undefined, t83064, uint32_t(4)); });
}
// view 161158
Value w5705(const Call& c) { (void)c;   const Value P14_41577 = c.fn->held_()[0];  Value t_41586 = c[0]; 
return (less(t_41586, Value(6.8), 0) ? listed({Value((num(get(P14_41577, NM(128), SITE(52686))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P14_41577, NM(128), SITE(52687))) - 0.1)), Value(1.25), Value(1.42)}));
}
// function 161801
Value w5840(const Call& c) { (void)c;     Value p_42115 = c[0]; 
return Value(0.0);
}
// function 161834
Value w5849(const Call& c) { (void)c;   const Value X_42151 = c.fn->held_()[0]; const double u_42165 = num(c.fn->held_()[1]); const double jack2_42166 = num(c.fn->held_()[2]); const double F6_42150 = num(c.fn->held_()[3]); const double y02_42152 = num(c.fn->held_()[4]); const double y12_42153 = num(c.fn->held_()[5]); const Value t_42159 = c.fn->held_()[6]; const Value y_42164 = c.fn->held_()[7]; const bool old3_42160 = truthy(c.fn->held_()[8]); const Value i1_42145 = c.fn->held_()[9]; const Value i2_42146 = c.fn->held_()[10]; const Value c2_42144 = c.fn->held_()[11]; const Value G16_42147 = c.fn->held_()[12];  Value p_42169 = c[0]; 
(void)({ const Value t84143 = p_42169; ({ const Value t84144[] = {add(add(X_42151, Value(u_42165)), Value(jack2_42166)), Value(F6_42150), Value(function(w5850, "", 1, {Value(jack2_42166), Value(y02_42152), Value(y12_42153), t_42159, y_42164, Value(F6_42150)}, 2))}; invoke(t84143, NM(431), SITE(53309), t84144, uint32_t(3)); }); });
(void)({ const Value t84145 = p_42169; ({ const Value t84146[] = {add(X_42151, Value(u_42165)), y_42164, Value(function(w5851, "", 1, {Value(old3_42160), i1_42145, i2_42146, c2_42144, G16_42147}, 2))}; invoke(t84145, NM(431), SITE(53310), t84146, uint32_t(3)); }); });
return undefined;
}
// function 164144
Value w5884(const Call& c) { (void)c;   const Value L3_42329 = c.fn->held_()[0];  Value q2_42335 = c[0]; 
return Value((({ Value t84469 = element(q2_42335, 0.0); less(t84469, get(L3_42329, NM(222), SITE(53548)), 1); }) && ({ Value t84470 = element(q2_42335, 0.0); less(t84470, get(L3_42329, NM(223), SITE(53549)), 0); })));
}
// clock4 164496
Value f5946(Value c2_42583, Value d_42584) { 
const Value t84881 = c2_42583; needObject(t84881); Value P14_42585 = get(t84881, NM(630), SITE(53863)); double L3_42586 = ({ Value t84882 = get(P14_42585, NM(300), SITE(53864)); (num(t84882) - num(get(P14_42585, NM(12), SITE(53865)))); }); Value m3_42587 = add(add(get(P14_42585, NM(12), SITE(53866)), Value((L3_42586 * 0.56))), Value(0.45)); double len2_42588 = 5.0; double run9_42589 = 3.1;
return made(SHAPE(1020), {Value(len2_42588), Value(1.0), listed({m3_42587, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_42589), TX(4586), Value(1.0)})}), Value(function(w5947, "at", 1, {Value(run9_42589), d_42584}, 2))});
}
Value w5946(const Call& c) { (void)c;  return Value(f5946(c[0], c[1])); }
// view 164502
Value w5949(const Call& c) { Globals& G = *now_; (void)c;   const double A3_42597 = num(c.fn->held_()[0]); const double B12_42598 = num(c.fn->held_()[1]); const Value P14_42593 = c.fn->held_()[2]; const Value view10_42599 = c.fn->held_()[3];  Value t_42600 = c[0]; 
return (truthy(({ const Value t84890[] = {t_42600, Value(A3_42597), Value(B12_42598)}; call(G.on11_5254, undefined, t84890, uint32_t(3)); })) ? listed({get(P14_42593, NM(128), SITE(53872)), Value(1.3), Value((({ Value t84889 = get(P14_42593, NM(300), SITE(53873)); (num(t84889) - num(get(P14_42593, NM(12), SITE(53874)))); }) / 1.7))}) : view10_42599);
}
// tempOf 172564
Value f6016(Value i_42882) { Globals& G = *now_; 
if (truthy(get(G.S36_5579, NM(1781), SITE(54461)))) {
return ({ const Value t85608 = get(get(G.S36_5579, NM(1781), SITE(54462)), NM(2314), SITE(54463)); !t85608.none() ? t85608 : Value(18.0); });
}
Value w_42883 = element(get(G.S36_5579, NM(2315), SITE(54464)), i_42882);
return Value((truthy(w_42883) ? (18.0 + ({ double t85611 = (num(element(w_42883, 0.0)) - 18.0); (t85611 * std::exp(((-({ Value t85610 = ({ const Value t85609 = global(NM(511), SITE(54465)); invoke(t85609, NM(937), SITE(54466), nullptr, uint32_t(0)); }); (num(t85610) - num(element(w_42883, 1.0))); })) / 900000.0))); })) : 18.0));
}
// plan 518
Value w6168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t87852 = get(self, NM(77), SITE(56967)); needObject(t87852); Value w_43320 = get(t87852, NM(4), SITE(56968)); Value h4_43321 = get(t87852, NM(182), SITE(56969)); double cols_43322 = Jmax(1.0, Jmin(4.0, std::floor((num(w_43320) / 158.0)))); Value items_43323 = ({ const Value t87853 = get(self, NM(236), SITE(56970)); ({ const Value t87854[] = {Value(function(w6169, "", 1, {}, 2))}; invoke(t87853, NM(472), SITE(56971), t87854, uint32_t(1)); }); });
Value total2_43324 = ({ const Value t87855 = items_43323; ({ const Value t87856[] = {Value(function(w6171, "", 2, {}, 2)), Value(0.0)}; invoke(t87855, NM(498), SITE(56972), t87856, uint32_t(2)); }); });
Box* row7_43325 = box(Value(Jmin(40.0, (num(h4_43321) / (num(total2_43324) / cols_43322))))); Value out10_43326 = undefined;
{ for (; less(row7_43325->v, Value(22.0), 1); (void)(row7_43325->v = Value((num(row7_43325->v) - 0.5)))) {
{
double fit3_43332 = (num(h4_43321) / num(row7_43325->v));
double col_43333 = 0.0; double y_43334 = 0.0;
(void)(out10_43326 = Value(array()));
for (Walk t87858(items_43323); t87858.next();) { Value it_43335 = t87858.now();
{
double k_43336 = (truthy(get(it_43335, NM(115), SITE(56973))) ? 0.72 : 1.0);
if ((({ double t87859 = (y_43334 + k_43336); (t87859 + (truthy(get(it_43335, NM(115), SITE(56974))) ? 1.0 : 0.0)); }) > (fit3_43332 + 0.02))) {
{
(col_43333 = (col_43333 + 1.0));
(void)(y_43334 = 0.0);
}
}
if ((col_43333 >= cols_43322)) {
break;
}
(void)({ const Value t87860 = out10_43326; ({ const Value t87861[] = {({ Obj* t87862 = object(3); copyInto(t87862, it_43335); t87862->put(NM(173), Value(col_43333)); t87862->put(NM(8), Value(({ double t87863 = y_43334; (t87863 * num(row7_43325->v)); }))); Value{t87862}; })}; invoke(t87860, NM(2), SITE(56975), t87861, uint32_t(1)); }); });
(void)(y_43334 = (y_43334 + k_43336));
}
}
if (({ Value t87864 = lengthOf(out10_43326, SITE(56976)); equal(t87864, lengthOf(items_43323, SITE(56977))); })) {
break;
}
}
} }
if (({ Value t87868 = ({ Value t87866; t87866 = ({ const Value t87867 = out10_43326; if (t87867.none()) goto L87865; lengthOf(t87867, SITE(56978)); }); L87865: t87866; }); !equal(t87868, lengthOf(items_43323, SITE(56979))); })) {
{
Value l_43337 = ({ const Value t87869 = items_43323; ({ const Value t87870[] = {Value(function(w6172, "", 1, {}, 2))}; invoke(t87869, NM(52), SITE(56980), t87870, uint32_t(1)); }); });
double n3_43338 = Jmax(1.0, std::floor((num(w_43320) / 112.0))); double room8_43339 = (n3_43338 * Jmax(1.0, std::floor((num(h4_43321) / 19.0))));
if (less(lengthOf(l_43337, SITE(56981)), Value(room8_43339), 1)) {
{
Value twice_43342 = ({ const Value t87873 = ({ const Value t87871 = l_43337; ({ const Value t87872[] = {Value(function(w6173, "", 1, {self}, 2))}; invoke(t87871, NM(52), SITE(56982), t87872, uint32_t(1)); }); }); ({ const Value t87874[] = {Value(0.0), Value((num(lengthOf(l_43337, SITE(56983))) - room8_43339))}; invoke(t87873, NM(211), SITE(56984), t87874, uint32_t(2)); }); });
(void)(l_43337 = ({ const Value t87877 = ({ const Value t87875 = l_43337; ({ const Value t87876[] = {Value(function(w6174, "", 1, {twice_43342}, 2))}; invoke(t87875, NM(52), SITE(56985), t87876, uint32_t(1)); }); }); ({ const Value t87878[] = {Value(0.0), Value(room8_43339)}; invoke(t87877, NM(211), SITE(56986), t87878, uint32_t(2)); }); }));
}
}
double rows3_43340 = std::ceil((num(lengthOf(l_43337, SITE(56987))) / n3_43338));
(void)(row7_43325->v = Value((num(h4_43321) / rows3_43340)));
return made(SHAPE(1079), {Value(n3_43338), Value((num(w_43320) / n3_43338)), row7_43325->v, ({ const Value t87879 = l_43337; ({ const Value t87880[] = {Value(function(w6175, "", 2, {Value(rows3_43340), Value(reinterpret_cast<uint64_t>(row7_43325), 0)}, 2))}; invoke(t87879, NM(16), SITE(56988), t87880, uint32_t(1)); }); })});
}
}
return made(SHAPE(1079), {Value(cols_43322), Value((num(w_43320) / cols_43322)), row7_43325->v, out10_43326});
}
// function 556
Value w6177(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_43352 = c.fn->held_()[0]; const Value cw_43350 = c.fn->held_()[1]; const double pad3_43353 = num(c.fn->held_()[2]); const Value row7_43351 = c.fn->held_()[3]; const double base10_43358 = num(c.fn->held_()[4]); const Value small11_43356 = c.fn->held_()[5]; const double foot8_43357 = num(c.fn->held_()[6]);  Value b_43359 = c[0]; 
for (Walk t87934(out10_43352); t87934.next();) { Value i_43360 = t87934.now();
{
double px3_43361 = ((num(get(i_43360, NM(173), SITE(57031))) * num(cw_43350)) + pad3_43353); double W8_43362 = (num(cw_43350) - (pad3_43353 * 2.0)); Value y_43363 = get(i_43360, NM(8), SITE(57032));
if (truthy(get(i_43360, NM(115), SITE(57033)))) {
{
(void)({ const Value t87935[] = {b_43359, get(i_43360, NM(115), SITE(57034)), Value(px3_43361), Value((num(add(y_43363, Value((num(row7_43351) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(37), SITE(57035)), TX(12), Value(600.0)}; call(G.label_52, undefined, t87935, uint32_t(8)); });
continue;
}
}
(void)({ const Value t87936[] = {b_43359, element(get(i_43360, NM(128), SITE(57036)), 1.0), Value(px3_43361), Value((num(add(y_43363, row7_43351)) - base10_43358)), small11_43356, get(G.C_30, NM(250), SITE(57037))}; call(G.label_52, undefined, t87936, uint32_t(6)); });
(void)({ const Value t87938 = ({ const Value t87937[] = {Value(Jmin(11.0, num(small11_43356))), Value(500.0)}; call(G.F_31, undefined, t87937, uint32_t(2)); }); set(b_43359, NM(24), t87938, SITE(57038)); t87938; });
(void)({ const Value t87939 = get(G.C_30, NM(250), SITE(57039)); set(b_43359, NM(25), t87939, SITE(57040)); t87939; });
(void)({ const Value t87940 = TX(9); set(b_43359, NM(28), t87940, SITE(57041)); t87940; });
(void)({ const Value t87941 = b_43359; ({ const Value t87942[] = {element(get(i_43360, NM(128), SITE(57042)), 2.0), Value((px3_43361 + W8_43362)), Value((num(add(y_43363, row7_43351)) - base10_43358))}; invoke(t87941, NM(29), SITE(57043), t87942, uint32_t(3)); }); });
(void)({ const Value t87943 = TX(12); set(b_43359, NM(28), t87943, SITE(57044)); t87943; });
(void)({ const Value t87944 = get(G.C_30, NM(48), SITE(57045)); set(b_43359, NM(25), t87944, SITE(57046)); t87944; });
(void)({ const Value t87945 = b_43359; ({ const Value t87946[] = {Value(px3_43361), Value((num(add(y_43363, row7_43351)) - foot8_43357)), Value(W8_43362), Value(2.0)}; invoke(t87945, NM(44), SITE(57047), t87946, uint32_t(4)); }); });
{ double k_43364 = 0.0;
for (; (k_43364 <= 10.0); (k_43364 = (k_43364 + 1.0))) {
{
(void)({ const Value t87948 = (truthy(Jmod(k_43364, 5.0)) ? TX(5088) : TX(5089)); set(b_43359, NM(25), t87948, SITE(57048)); t87948; });
(void)({ const Value t87949 = b_43359; ({ const Value t87950[] = {Value((px3_43361 + (((W8_43362 - 1.0) * k_43364) / 10.0))), Value(((num(add(y_43363, row7_43351)) - foot8_43357) + 2.0)), Value(1.0), Value((truthy(Jmod(k_43364, 5.0)) ? 1.0 : 2.0))}; invoke(t87949, NM(44), SITE(57049), t87950, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// keys 647
Value w6183(const Call& c) { (void)c;      
return Value((truthy(({ const Value t87962 = get(get(global(NM(5), SITE(57071)), NM(6), SITE(57072)), NM(18), SITE(57073)); ({ const Value t87963[] = {TX(4747)}; invoke(t87962, NM(2342), SITE(57074), t87963, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// slim 648
Value w6184(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t87964[] = {Value((num(global(NM(9), SITE(57075))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t87964, uint32_t(3)); });
}
// back 1680
Value w6305(const Call& c) { (void)c;   const Value LEAN4_43698 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value TOP13_43704 = c.fn->held_()[3]; const Value bodyOf3_43694 = c.fn->held_()[4]; const Value figured_43712 = c.fn->held_()[5]; const Value LEAN0_43702 = c.fn->held_()[6];  Value p_44032 = c[0]; Value S37_44033 = c[1]; Value D9_44034 = c[2]; 
Value K_44035 = TX(5387); Value B12_44036 = TX(5388);
(void)({ const Value t89474 = p_44032; ({ const Value t89475[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5334), TX(5331), Value(1.4)}; invoke(t89474, NM(278), SITE(58139), t89475, uint32_t(5)); }); });
(void)({ const Value t89476 = p_44032; ({ const Value t89477[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5389), TX(5178)}; invoke(t89476, NM(82), SITE(58140), t89477, uint32_t(7)); }); });

(void)f6306((-89.0), (-4.0), 58.0, 0.9, p_44032);
(void)f6306(28.0, (-2.0), 58.0, (-0.8), p_44032);
(void)({ const Value t89478 = p_44032; ({ const Value t89479[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t89480 = p_44032; ({ const Value t89481[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5390), TX(5391)}; invoke(t89480, NM(1060), SITE(58141), t89481, uint32_t(6)); }); }), TX(5392), Value(0.8)}; invoke(t89478, NM(82), SITE(58142), t89479, uint32_t(8)); }); });
(void)({ const Value t89482 = p_44032; ({ const Value t89483[] = {S37_44033, get(S37_44033, NM(1095), SITE(58143)), get(S37_44033, NM(288), SITE(58144)), Value(51.6), Value(5.0), TX(5393)}; invoke(t89482, NM(899), SITE(58145), t89483, uint32_t(6)); }); });
(void)({ const Value t89484 = p_44032; ({ const Value t89485[] = {S37_44033, Value(54.0), made(SHAPE(1110), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K_44035, K_44035, K_44035})})}; invoke(t89484, NM(2504), SITE(58146), t89485, uint32_t(3)); }); });
(void)({ const Value t89486 = p_44032; ({ const Value t89487[] = {S37_44033, Value(37.0), Value(12.5), B12_44036, made(SHAPE(1108), {LEAN4_43698, TX(5394)})}; invoke(t89486, NM(2505), SITE(58147), t89487, uint32_t(5)); }); });
(void)({ const Value t89488 = p_44032; ({ const Value t89489[] = {add(add(TX(5168), get(S37_44033, NM(2506), SITE(58148))), TX(2667)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(3973), made(SHAPE(1111), {Value(38.0)})}; invoke(t89488, NM(593), SITE(58149), t89489, uint32_t(6)); }); });
(void)({ Value t89490 = f6255(D9_44034, TOP13_43704, bodyOf3_43694); f6266(p_44032, 28.0, (-2.0), 58.0, t89490, made(SHAPE(1128), {K_44035, Value((-126.0)), Value(126.0)}), figured_43712, LEAN0_43702, U2_43693); });
(void)({ const Value t89491 = p_44032; ({ const Value t89492[] = {get(U2_43693, NM(115), SITE(58150)), Value(28.0), Value((-22.0)), Value(8.0), TX(3973)}; invoke(t89491, NM(593), SITE(58151), t89492, uint32_t(5)); }); });
for (Walk t89493(listed({listed({Value((-28.0)), TX(5125)}), listed({Value(25.0), TX(5124)})})); t89493.next();) { const Value t89494 = listOf(t89493.now()); Value y_44042 = element(t89494, 0.0); Value n3_44043 = element(t89494, 1.0);
{
{ double i_44044 = 0.0;
for (; (i_44044 <= 4.0); (i_44044 = (i_44044 + 1.0))) {
{
Value a2_44045 = ({ const Value t89496[] = {Value(((-52.0) + (i_44044 * 26.0)))}; call(clk2_43682, undefined, t89496, uint32_t(1)); }); double c2_44046 = std::cos(num(a2_44045)); double s2_44047 = std::sin(num(a2_44045));
(void)({ const Value t89497 = p_44032; ({ const Value t89498[] = {((less(y_44042, Value(0.0), 0) ? (i_44044 == 4.0) : (i_44044 == 0.0)) ? TX(5394) : K_44035), Value((truthy(Jmod(i_44044, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_44046 * 27.0))), add(add(y_44042, Value(11.0)), Value((s2_44047 * 27.0))), Value((120.0 + (c2_44046 * 21.0))), add(add(y_44042, Value(11.0)), Value((s2_44047 * 21.0)))}; invoke(t89497, NM(48), SITE(58152), t89498, uint32_t(6)); }); });
}
} }
(void)({ const Value t89499 = p_44032; ({ const Value t89500[] = {n3_44043, Value(120.0), add(y_44042, Value(19.5)), Value(7.0), TX(3973), made(SHAPE(1119), {Value(5.4), Value(34.0)})}; invoke(t89499, NM(593), SITE(58153), t89500, uint32_t(6)); }); });
}
}
{ double i_44048 = 0.0;
for (; (i_44048 < 7.0); (i_44048 = (i_44048 + 1.0))) {
(void)({ const Value t89502 = p_44032; ({ const Value t89503[] = {Value(((-146.0) + (i_44048 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1710), TX(5395), Value(0.8)}; invoke(t89502, NM(82), SITE(58154), t89503, uint32_t(8)); }); });
} }
(void)({ const Value t89504 = p_44032; ({ const Value t89505[] = {TX(5396), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t89504, NM(48), SITE(58155), t89505, uint32_t(12)); }); });
(void)({ const Value t89506 = p_44032; ({ const Value t89507[] = {TX(5397), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t89506, NM(48), SITE(58156), t89507, uint32_t(8)); }); });
return undefined;
}
// hand 4236
Value w6493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45332 = c[0]; Value py2_45333 = c[1]; Value a2_45334 = c[2]; Value kind3_45335 = c[3]; Value L3_45336 = c[4]; Value w_45337 = c[5]; Value c2_45338 = c[6]; Value t92290 = c[7]; if (t92290.undef()) t92290 = Value(0.0); Value tail3_45339 = t92290; Value t92291 = c[8]; if (t92291.undef()) t92291 = Value(object()); Value o_45340 = t92291; 
Value x_45341 = get(self, NM(7), SITE(59822)); Value T4_45342 = tail3_45339; double h4_45343 = (num(w_45337) / 2.0);
(void)({ const Value t92292 = x_45341; invoke(t92292, NM(31), SITE(59823), nullptr, uint32_t(0)); });
(void)({ const Value t92293 = x_45341; ({ const Value t92294[] = {px3_45332, py2_45333}; invoke(t92293, NM(180), SITE(59824), t92294, uint32_t(2)); }); });
if ((!equal(kind3_45335, TX(4621)) && !truthy(get(o_45340, NM(634), SITE(59825))))) {
{
(void)({ const Value t92295 = x_45341; invoke(t92295, NM(31), SITE(59826), nullptr, uint32_t(0)); });
(void)({ const Value t92296 = x_45341; ({ const Value t92297[] = {Value(1.2), Value(2.2)}; invoke(t92296, NM(180), SITE(59827), t92297, uint32_t(2)); }); });
(void)({ const Value t92298 = x_45341; ({ const Value t92299[] = {a2_45334}; invoke(t92298, NM(553), SITE(59828), t92299, uint32_t(1)); }); });
(void)f6494(x_45341, kind3_45335, T4_45342, h4_45343, L3_45336, w_45337, o_45340);
(void)({ const Value t92300 = TX(4104); set(x_45341, NM(25), t92300, SITE(59829)); t92300; });
(void)({ const Value t92301 = x_45341; invoke(t92301, NM(161), SITE(59830), nullptr, uint32_t(0)); });
(void)({ const Value t92302 = x_45341; invoke(t92302, NM(38), SITE(59831), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t92303 = x_45341; ({ const Value t92304[] = {a2_45334}; invoke(t92303, NM(553), SITE(59832), t92304, uint32_t(1)); }); });
if (truthy(get(o_45340, NM(314), SITE(59833)))) {
{
(void)({ const Value t92305 = x_45341; invoke(t92305, NM(31), SITE(59834), nullptr, uint32_t(0)); });
(void)({ const double t92306 = 0.22; set(x_45341, NM(45), Value(t92306), SITE(59835)); t92306; });
(void)({ const double t92307 = (num(w_45337) * 1.2); set(x_45341, NM(162), Value(t92307), SITE(59836)); t92307; });
(void)({ const Value t92308 = TX(82); set(x_45341, NM(156), t92308, SITE(59837)); t92308; });
(void)({ const Value t92309 = get(o_45340, NM(314), SITE(59838)); set(x_45341, NM(158), t92309, SITE(59839)); t92309; });
(void)f6494(x_45341, kind3_45335, T4_45342, h4_45343, L3_45336, w_45337, o_45340);
(void)({ const Value t92310 = x_45341; invoke(t92310, NM(163), SITE(59840), nullptr, uint32_t(0)); });
(void)({ const Value t92311 = x_45341; invoke(t92311, NM(38), SITE(59841), nullptr, uint32_t(0)); });
}
}
(void)f6494(x_45341, kind3_45335, T4_45342, h4_45343, L3_45336, w_45337, o_45340);
(void)({ const Value t92312 = c2_45338; set(x_45341, NM(25), t92312, SITE(59842)); t92312; });
(void)({ const Value t92313 = x_45341; invoke(t92313, NM(161), SITE(59843), nullptr, uint32_t(0)); });
(void)({ const Value t92314 = x_45341; invoke(t92314, NM(38), SITE(59844), nullptr, uint32_t(0)); });
return undefined;
}
// pos 5948
Value w6660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46164 = c[0]; Value r_46165 = c[1]; 
Value f3_46166 = ({ const Value t94883[] = {Value((num(r_46165) / num(get(S37_46164, NM(288), SITE(61472)))))}; call(G.clamp2_96, undefined, t94883, uint32_t(1)); }); const Value t94886 = listOf(({ const Value t94884 = self; ({ const Value t94885[] = {Value((-1.0)), f3_46166}; invoke(t94884, NM(630), SITE(61473), t94885, uint32_t(2)); }); })); Value x_46167 = element(t94886, 0.0); Value y_46168 = element(t94886, 1.0);
return listed({add(add(x_46167, Value((num(({ const Value t94887[] = {Value(20.0), Value(9.0), f3_46166}; call(G.mix_98, undefined, t94887, uint32_t(3)); })) / 2.0))), Value(3.0)), y_46168, Value(1.0), Value(0.0)});
}
// bed3 6840
Value w6749(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_46593 = c.fn->held_()[0]; const Value cx_46602 = c.fn->held_()[1]; const Value y_46604 = c.fn->held_()[2];  Value r_46615 = c[0]; Value h4_46616 = c[1]; 
if ((!truthy(get(self, NM(759), SITE(62594))) && !truthy(get(self, NM(276), SITE(62595))))) {
return undefined;
}
(void)({ const Value t96133 = TX(6335); set(x_46593, NM(25), t96133, SITE(62596)); t96133; });
(void)({ const Value t96134 = x_46593; invoke(t96134, NM(159), SITE(62597), nullptr, uint32_t(0)); });
if (truthy(get(x_46593, NM(1505), SITE(62598)))) { (void)({ const Value t96135 = x_46593; ({ const Value t96136[] = {Value((num(cx_46602) - num(r_46615))), Value((num(y_46604) - num(h4_46616))), Value((num(r_46615) * 2.0)), Value((num(h4_46616) * 2.0)), h4_46616}; invoke(t96135, NM(1505), SITE(62599), t96136, uint32_t(5)); }); });
 } else { (void)({ const Value t96137 = x_46593; ({ const Value t96138[] = {Value((num(cx_46602) - num(r_46615))), Value((num(y_46604) - num(h4_46616))), Value((num(r_46615) * 2.0)), Value((num(h4_46616) * 2.0))}; invoke(t96137, NM(214), SITE(62600), t96138, uint32_t(4)); }); });
 }
(void)({ const Value t96139 = x_46593; invoke(t96139, NM(161), SITE(62601), nullptr, uint32_t(0)); });
return undefined;
}
// S 6929
Value w6771(const Call& c) { (void)c;     Value k_46665 = c[0]; Value x_46666 = c[1]; Value y_46667 = c[2]; Value r_46668 = c[3]; Value o_46669 = c[4]; 
return ({ Obj* t96197 = object(5); t96197->put(NM(135), k_46665); t96197->put(NM(7), x_46666); t96197->put(NM(8), y_46667); t96197->put(NM(126), r_46668); copyInto(t96197, o_46669); Value{t96197}; });
}
// TEMPS 6967
Value w6776(const Call& c) { (void)c;     Value p_46699 = c[0]; Value v_46700 = c[1]; Value x_46701 = c[2]; Value y_46702 = c[3]; Value w_46703 = c[4]; Value col_46704 = c[5]; Value dim12_46705 = c[6]; Value t96237 = c[7]; if (t96237.undef()) t96237 = Value(2.5); Value gap3_46706 = t96237; 
(void)({ const Value t96238 = listed({listed({TX(5608), Value(((num(get(v_46700, NM(1469), SITE(62663))) - 40.0) / 90.0)), Value(less(get(v_46700, NM(1469), SITE(62664)), Value(116.0), 1))}), listed({TX(5609), Value(((num(get(v_46700, NM(2318), SITE(62665))) - 40.0) / 110.0)), Value(less(get(v_46700, NM(2318), SITE(62666)), Value(135.0), 1))}), listed({TX(204), get(v_46700, NM(441), SITE(62667)), Value(less(get(v_46700, NM(441), SITE(62668)), Value(0.1), 0))})}); ({ const Value t96239[] = {Value(function(w6777, "", 2, {p_46699, x_46701, y_46702, gap3_46706, dim12_46705, w_46703, col_46704}, 2))}; invoke(t96238, NM(21), SITE(62669), t96239, uint32_t(1)); }); });
return undefined;
}
// function 7795
Value w6871(const Call& c) { (void)c;     const Value t97210 = listOf(c[0]); Value v_47157 = element(t97210, 0.0); Value i_47158 = c[1]; Value a2_47159 = c[2]; 
return Value(equal(({ const Value t97211 = a2_47159; ({ const Value t97212[] = {Value(function(w6872, "", 1, {v_47157}, 2))}; invoke(t97211, NM(500), SITE(63566), t97212, uint32_t(1)); }); }), i_47158));
}
// keep4 8030
Value f6893(Value k_47263, Value f3_47264) { 
Value o_47265 = ({ const Value t97549 = element(global(NM(2276), SITE(63936)), k_47263); ({ const Value t97550[] = {global(NM(2276), SITE(63937))}; invoke(t97549, NM(1792), SITE(63938), t97550, uint32_t(1)); }); });
(void)({ Value t97552 = global(NM(2276), SITE(63939)); ({ const Value t97551 = Value(function(w6894, "", 0, {o_47265, f3_47264}, 2)); put(t97552, k_47263, t97551); t97551; }); });
return undefined;
}
// tracksOf 8606
Value w6974(const Call& c) { (void)c;     Value q2_47486 = c[0]; 
return Value((2.0 * ({ double t98166 = Jround(num(add(get(q2_47486, NM(115), SITE(64457)), Value(0.3)))); (t98166 + Jround(num(add(get(q2_47486, NM(235), SITE(64458)), Value(0.3))))); })));
}
// winevillage 11686
Value w7153(const Call& c) { Globals& G = *now_; (void)c;     Value K_48403 = c[0]; Value i_48404 = c[1]; Value T4_48405 = c[2]; 
const Value t99717 = T4_48405; needObject(t99717); Value r_48406 = get(t99717, NM(126), SITE(65714)); Value R3_48407 = ({ const Value t99718[] = {K_48403}; call(G.river_467, undefined, t99718, uint32_t(1)); }); double g_48408 = ({ double t99719 = Jmax(num(get(T4_48405, NM(235), SITE(65715))), 1.05); (t99719 / num(get(T4_48405, NM(235), SITE(65716)))); }); double m3_48409 = (num(get(T4_48405, NM(235), SITE(65717))) * g_48408); Value X02_48410 = get(T4_48405, NM(83), SITE(65718)); double y02_48411 = ({ Value t99722 = get(T4_48405, NM(8), SITE(65719)); Jmin(num(t99722), num(({ const Value t99720 = K_48403; ({ const Value t99721[] = {(truthy(R3_48407) ? add(get(R3_48407, NM(422), SITE(65720)), Value(2.0)) : Value((-9.0))), get(i_48404, NM(108), SITE(65721))}; invoke(t99720, NM(297), SITE(65722), t99721, uint32_t(2)); }); }))); }); double n3_48412 = (9.0 + double(i32((num(({ const Value t99723[] = {Value(1.0)}; call(r_48406, undefined, t99723, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_48413 = Value(array());
{ double j_48417 = 0.0;
for (; (j_48417 < n3_48412); (j_48417 = (j_48417 + 1.0))) {
{
double a2_48418 = ({ double t99726 = ((j_48417 - (n3_48412 / 2.0)) * 10.4); (t99726 + (num(({ const Value t99725[] = {Value(2.0), Value(j_48417)}; call(r_48406, undefined, t99725, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_48418 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t99727 = l_48413; ({ const Value t99728[] = {listed({Value(a2_48418), Value((truthy(Jmod(j_48417, 2.0)) ? (5.0 + (3.0 * num(({ const Value t99729[] = {Value(3.0), Value(j_48417)}; call(r_48406, undefined, t99729, uint32_t(2)); })))) : 0.0)), Value(j_48417)})}; invoke(t99727, NM(2), SITE(65723), t99728, uint32_t(1)); }); });
}
} }
(void)({ const Value t99730 = l_48413; ({ const Value t99731[] = {Value(function(w7154, "", 2, {}, 2))}; invoke(t99730, NM(67), SITE(65724), t99731, uint32_t(1)); }); });
Value P14_48414 = ({ const Value t99732[] = {K_48403, X02_48410, Value(y02_48411), Value(m3_48409), get(T4_48405, NM(48), SITE(65725))}; call(G.pen_463, undefined, t99732, uint32_t(5)); }); Value wall4_48415 = listed({({ const Value t99733 = T4_48405; ({ const Value t99734[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t99733, NM(240), SITE(65726), t99734, uint32_t(1)); }); }), ({ const Value t99735 = K_48403; ({ const Value t99736[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t99737 = get(K_48403, NM(171), SITE(65727)); ({ const Value t99738[] = {({ const Value t99739[] = {Value(8.0)}; call(r_48406, undefined, t99739, uint32_t(1)); })}; invoke(t99737, NM(264), SITE(65728), t99738, uint32_t(1)); }); }))))}; invoke(t99735, NM(233), SITE(65729), t99736, uint32_t(2)); }); })}); Value slate_48416 = (less(get(K_48403, NM(332), SITE(65732)), Value(0.4), 1) ? ({ const Value t99740 = T4_48405; ({ const Value t99741[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t99740, NM(240), SITE(65730), t99741, uint32_t(1)); }); }) : ({ const Value t99742 = T4_48405; ({ const Value t99743[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t99742, NM(240), SITE(65731), t99743, uint32_t(1)); }); }));
(void)({ const double t99744 = 0.8; set(get(K_48403, NM(128), SITE(65733)), NM(162), Value(t99744), SITE(65734)); t99744; });
for (Walk t99745(l_48413); t99745.next();) { const Value t99746 = listOf(t99745.now()); Value a2_48421 = element(t99746, 0.0); Value up6_48422 = element(t99746, 1.0); Value j_48423 = element(t99746, 2.0);
if (truthy(up6_48422)) {
(void)({ Value t99749 = add(X02_48410, Value((num(a2_48421) * m3_48409))); double t99750 = (y02_48411 - (num(up6_48422) * m3_48409)); f190(K_48403, t99749, Value(t99750), Value((m3_48409 * 0.95)), made(SHAPE(1227), {Value((7.5 + (3.0 * num(({ const Value t99747[] = {Value(4.0), j_48423}; call(r_48406, undefined, t99747, uint32_t(2)); }))))), Value(2.0), add(get(i_48404, NM(106), SITE(65735)), j_48423), get(T4_48405, NM(240), SITE(65736)), get(T4_48405, NM(48), SITE(65737)), Value(less(({ const Value t99748[] = {Value(6.0), j_48423}; call(r_48406, undefined, t99748, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t99751 = P14_48414; ({ const Value t99752[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall4_48415}; invoke(t99751, NM(82), SITE(65738), t99752, uint32_t(5)); }); });
(void)({ const Value t99753 = P14_48414; ({ const Value t99754[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_48416}; invoke(t99753, NM(245), SITE(65739), t99754, uint32_t(2)); }); });
(void)({ const Value t99755 = P14_48414; ({ const Value t99756[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall4_48415}; invoke(t99755, NM(82), SITE(65740), t99756, uint32_t(5)); }); });
(void)({ const Value t99757 = P14_48414; ({ const Value t99758[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_48416}; invoke(t99757, NM(245), SITE(65741), t99758, uint32_t(2)); }); });
(void)({ const Value t99759 = P14_48414; ({ const Value t99760[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t99761[] = {K_48403, Value(0.1)}; call(G.pane_464, undefined, t99761, uint32_t(2)); }), Value(false)}; invoke(t99759, NM(82), SITE(65742), t99760, uint32_t(6)); }); });
for (Walk t99762(l_48413); t99762.next();) { const Value t99763 = listOf(t99762.now()); Value a2_48424 = element(t99763, 0.0); Value up6_48425 = element(t99763, 1.0); Value j_48426 = element(t99763, 2.0);
if (!truthy(up6_48425)) {
(void)({ Value t99767 = add(X02_48410, Value((num(a2_48424) * m3_48409))); f190(K_48403, t99767, Value(y02_48411), Value(m3_48409), made(SHAPE(1227), {Value((7.5 + (3.0 * num(({ const Value t99764[] = {Value(4.0), j_48426}; call(r_48406, undefined, t99764, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t99765[] = {Value(5.0), j_48426}; call(r_48406, undefined, t99765, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_48404, NM(106), SITE(65743)), j_48426), get(T4_48405, NM(240), SITE(65744)), get(T4_48405, NM(48), SITE(65745)), Value(less(({ const Value t99766[] = {Value(6.0), j_48426}; call(r_48406, undefined, t99766, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t99768 = P14_48414; ({ const Value t99769[] = {Value((((-(n3_48412 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_48412 * 10.4) + 16.0)), Value(3.1), ({ const Value t99770 = T4_48405; ({ const Value t99771[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t99770, NM(240), SITE(65746), t99771, uint32_t(1)); }); })}; invoke(t99768, NM(82), SITE(65747), t99769, uint32_t(5)); }); });
return undefined;
}
// draw 12332
Value w7211(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48819 = c[0]; Value r_48820 = c[1]; Value s2_48821 = c[2]; 
(void)({ const Value t100799 = P14_48819; ({ const Value t100800[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED3_480}; invoke(t100799, NM(82), SITE(66413), t100800, uint32_t(5)); }); });
(void)({ const Value t100801 = P14_48819; ({ const Value t100802[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t100803 = P14_48819; ({ const Value t100804[] = {G.SLATE2_485}; invoke(t100803, NM(249), SITE(66414), t100804, uint32_t(1)); }); })}; invoke(t100801, NM(245), SITE(66415), t100802, uint32_t(2)); }); });
{ double e_48822 = 0.0;
for (; (e_48822 < 3.0); (e_48822 = (e_48822 + 1.0))) {
{
double a2_48823 = (13.0 + (e_48822 * 11.0));
(void)({ const Value t100806 = P14_48819; ({ const Value t100807[] = {listed({listed({Value(a2_48823), Value((-2.0))}), listed({Value(a2_48823), Value(13.0)}), listed({Value((a2_48823 + 4.6)), Value(21.5)}), listed({Value((a2_48823 + 9.2)), Value(13.0)}), listed({Value((a2_48823 + 9.2)), Value((-2.0))})}), G.RED3_480}; invoke(t100806, NM(245), SITE(66416), t100807, uint32_t(2)); }); });
(void)({ const Value t100808 = P14_48819; ({ const Value t100809[] = {listed({listed({listed({Value(a2_48823), Value(13.0)}), listed({Value((a2_48823 + 4.6)), Value(21.5)}), listed({Value((a2_48823 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_48819, NM(235), SITE(66417))))))}; invoke(t100808, NM(246), SITE(66418), t100809, uint32_t(3)); }); });
(void)({ const Value t100810[] = {P14_48819, listed({listed({Value((a2_48823 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK2_495}; call(G.gothic_494, undefined, t100810, uint32_t(3)); });
(void)({ const Value t100811[] = {P14_48819, Value((a2_48823 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_48821, Value(e_48822)), Value(0.3)}; call(G.win_489, undefined, t100811, uint32_t(9)); });
}
} }
(void)({ const Value t100812 = P14_48819; ({ const Value t100813[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED3_480}; invoke(t100812, NM(82), SITE(66419), t100813, uint32_t(5)); }); });
for (Walk t100814(listed({Value(12.0), Value(24.0), Value(35.0)})); t100814.next();) { Value b_48824 = t100814.now();
(void)({ const Value t100815 = P14_48819; ({ const Value t100816[] = {listed({listed({listed({Value(0.0), b_48824}), listed({Value(10.0), b_48824})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P14_48819, NM(235), SITE(66420))))))}; invoke(t100815, NM(246), SITE(66421), t100816, uint32_t(3)); }); });
}
(void)({ const Value t100817[] = {P14_48819, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK2_495}; call(G.gothic_494, undefined, t100817, uint32_t(3)); });
(void)({ const Value t100818[] = {P14_48819, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_491, undefined, t100818, uint32_t(4)); });
(void)({ const Value t100819 = P14_48819; ({ const Value t100820[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t100821 = P14_48819; ({ const Value t100822[] = {G.COPPER_484}; invoke(t100821, NM(249), SITE(66422), t100822, uint32_t(1)); }); })}; invoke(t100819, NM(245), SITE(66423), t100820, uint32_t(2)); }); });
for (Walk t100823(listed({Value((-0.4)), Value(8.2)})); t100823.next();) { Value a2_48825 = t100823.now();
{
(void)({ const Value t100824 = P14_48819; ({ const Value t100825[] = {a2_48825, Value(33.0), Value(2.2), Value(5.0), G.RED3_480}; invoke(t100824, NM(82), SITE(66424), t100825, uint32_t(5)); }); });
(void)({ const Value t100826[] = {P14_48819, a2_48825, Value(38.0), Value(2.2), Value(6.4), G.COPPER_484, Value(0.2)}; call(G.tri_488, undefined, t100826, uint32_t(7)); });
}
}
(void)({ const Value t100827[] = {P14_48819, Value(5.0), Value(63.0)}; call(G.cross_490, undefined, t100827, uint32_t(3)); });
return undefined;
}
// foot8 13607
double f7310(double X_49411, Value K_49381, Value z_49389) { 
return (num(({ const Value t102371 = get(K_49381, NM(78), SITE(67438)); ({ const Value t102372[] = {Value(X_49411), z_49389}; invoke(t102371, NM(53), SITE(67439), t102372, uint32_t(2)); }); })) - 1.0);
}
// function 13723
Value w7327(const Call& c) { (void)c;   const Value c2_49481 = c.fn->held_()[0];  Value p_49499 = c[0]; 
return ({ const Value t102572 = c2_49481; ({ const Value t102573[] = {({ Value t102574 = element(p_49499, 0.0); add(t102574, Value((num(element(p_49499, 2.0)) / 2.0))); }), element(p_49499, 1.0)}; invoke(t102572, NM(165), SITE(67571), t102573, uint32_t(2)); }); });
}
// hill2 13889
Value f7340(double d_49606, Value c2_49596, Value X_49600, double w_49602, Value m3_49599, Value y_49601, double h4_49603, double top2_49604, Value i_49594, Value K_49593, Value L3_49598, Value T4_49595, Value css12_49597) { Globals& G = *now_; 
(void)({ const Value t102827 = c2_49596; invoke(t102827, NM(159), SITE(67743), nullptr, uint32_t(0)); });
(void)({ const Value t102828 = c2_49596; ({ const Value t102829[] = {add(X_49600, Value((((d_49606 * w_49602) * 0.55) * num(m3_49599)))), add(y_49601, Value((8.0 * num(m3_49599))))}; invoke(t102828, NM(166), SITE(67744), t102829, uint32_t(2)); }); });
(void)({ const Value t102830 = c2_49596; ({ const Value t102831[] = {add(X_49600, Value((((d_49606 * w_49602) * 0.8) * num(m3_49599)))), Value((num(y_49601) - ((h4_49603 * 0.5) * num(m3_49599))))}; invoke(t102830, NM(165), SITE(67745), t102831, uint32_t(2)); }); });
(void)({ const Value t102832 = c2_49596; ({ const Value t102833[] = {add(X_49600, Value((((d_49606 * w_49602) * 0.97) * num(m3_49599)))), Value((top2_49604 - (3.0 * num(m3_49599))))}; invoke(t102832, NM(165), SITE(67746), t102833, uint32_t(2)); }); });
{ double e_49609 = 1.0;
for (; (e_49609 <= 6.0); (e_49609 = (e_49609 + 1.0))) {
(void)({ const Value t102835 = c2_49596; ({ const Value t102836[] = {add(X_49600, Value(((d_49606 * (w_49602 + (e_49609 * 34.0))) * num(m3_49599)))), Value((top2_49604 - (({ double t102840 = ({ double t102838 = (10.0 + (26.0 * std::sin((e_49609 * 0.52)))); (t102838 - (({ double t102837 = e_49609; (t102837 * e_49609); }) * 1.6)); }); (t102840 + (9.0 * num(({ const Value t102839[] = {add(get(i_49594, NM(106), SITE(67747)), Value(d_49606)), Value(5.0), Value((e_49609 * 1.3))}; call(G.noise_225, undefined, t102839, uint32_t(3)); })))); }) * num(m3_49599))))}; invoke(t102835, NM(165), SITE(67748), t102836, uint32_t(2)); }); });
} }
Value g_49607 = ({ const Value t102841 = c2_49596; ({ const Value t102842[] = {Value(0.0), Value(top2_49604), Value(0.0), add(y_49601, Value((8.0 * num(m3_49599))))}; invoke(t102841, NM(265), SITE(67749), t102842, uint32_t(4)); }); }); Value far7_49608 = ({ const Value t102843 = K_49593; ({ const Value t102844[] = {get(K_49593, NM(364), SITE(67750)), get(L3_49598, NM(274), SITE(67751)), get(T4_49595, NM(365), SITE(67752))}; invoke(t102843, NM(234), SITE(67753), t102844, uint32_t(3)); }); });
(void)({ const Value t102845 = g_49607; ({ const Value t102846[] = {Value(0.0), ({ const Value t102847[] = {K_49593, get(i_49594, NM(108), SITE(67754)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__551, undefined, t102847, uint32_t(3)); })}; invoke(t102845, NM(43), SITE(67755), t102846, uint32_t(2)); }); });
(void)({ const Value t102848 = g_49607; ({ const Value t102849[] = {Value(0.72), ({ const Value t102850[] = {K_49593, get(i_49594, NM(108), SITE(67756)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__551, undefined, t102850, uint32_t(3)); })}; invoke(t102848, NM(43), SITE(67757), t102849, uint32_t(2)); }); });
(void)({ const Value t102851 = g_49607; ({ const Value t102852[] = {Value(1.0), ({ const Value t102853[] = {far7_49608}; call(css12_49597, undefined, t102853, uint32_t(1)); })}; invoke(t102851, NM(43), SITE(67758), t102852, uint32_t(2)); }); });
(void)({ const Value t102854 = get(T4_49595, NM(48), SITE(67759)); set(c2_49596, NM(158), t102854, SITE(67760)); t102854; });
(void)({ const double t102855 = 0.8; set(c2_49596, NM(162), Value(t102855), SITE(67761)); t102855; });
(void)({ const Value t102856 = c2_49596; invoke(t102856, NM(163), SITE(67762), nullptr, uint32_t(0)); });
(void)({ const Value t102857 = c2_49596; ({ const Value t102858[] = {add(X_49600, Value(((d_49606 * (w_49602 + 260.0)) * num(m3_49599)))), add(y_49601, Value((8.0 * num(m3_49599))))}; invoke(t102857, NM(165), SITE(67763), t102858, uint32_t(2)); }); });
(void)({ const Value t102859 = c2_49596; invoke(t102859, NM(164), SITE(67764), nullptr, uint32_t(0)); });
(void)({ const Value t102860 = g_49607; set(c2_49596, NM(25), t102860, SITE(67765)); t102860; });
(void)({ const Value t102861 = c2_49596; invoke(t102861, NM(161), SITE(67766), nullptr, uint32_t(0)); });
return undefined;
}
// sandstone 16435
Value w7484(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50792 = c[0]; Value X_50793 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t106745[] = {sd_50792, Value(1424.0), Value((num(X_50793) / 1800.0))}; call(G.noise_225, undefined, t106745, uint32_t(3)); })))));
}
// function 16780
Value w7522(const Call& c) { (void)c;   const Value K_51060 = c.fn->held_()[0]; const Value mat5_51066 = c.fn->held_()[1]; const Value css12_51062 = c.fn->held_()[2]; const Value mixc16_51063 = c.fn->held_()[3]; const Value z_51061 = c.fn->held_()[4]; const Value L3_51064 = c.fn->held_()[5]; const double dark5_51065 = num(c.fn->held_()[6]);  Value q2_51069 = c[0]; 
return (less(get(K_51060, NM(332), SITE(70680)), Value(0.3), 1) ? f7521(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_51062, mixc16_51063, K_51060, z_51061, L3_51064, dark5_51065) : ({ const Value t107297[] = {({ const Value t107298[] = {({ const Value t107299 = K_51060; ({ const Value t107300[] = {z_51061, ({ const Value t107301 = L3_51064; ({ const Value t107302[] = {q2_51069}; invoke(t107301, NM(377), SITE(70677), t107302, uint32_t(1)); }); })}; invoke(t107299, NM(284), SITE(70678), t107300, uint32_t(2)); }); }), get(L3_51064, NM(78), SITE(70679)), Value(dark5_51065)}; call(mixc16_51063, undefined, t107298, uint32_t(3)); })}; call(css12_51062, undefined, t107297, uint32_t(1)); }));
}
// function 16806
Value w7535(const Call& c) { (void)c;     Value R3_51109 = c[0]; 
return Value((truthy(get(R3_51109, NM(374), SITE(70749))) ? 1.0 : 0.0));
}
// a2 16964
double f7544(Value q2_51173, Value sd_51168, Value n3_51170) { Globals& G = *now_; 
return double(i32((num(({ const Value t107452[] = {sd_51168, Value(1752.0), q2_51173}; call(G.hash_224, undefined, t107452, uint32_t(3)); })) * num(n3_51170))) | i32(0.0));
}
// function 17300
Value w7563(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51247 = c.fn->held_()[0];  Value K_51248 = c[0]; Value i_51249 = c[1]; Value T4_51250 = c[2]; 
if ((!truthy(({ const Value t107650[] = {K_51248}; call(G.dug_628, undefined, t107650, uint32_t(1)); })) || less(({ const Value t107651[] = {K_51248, i_51249}; call(G.inPit_627, undefined, t107651, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t107652 = G.sights2_577; const Value t107653 = element(t107652, k_51247); ({ const Value t107654[] = {K_51248, i_51249, T4_51250}; call(t107653, t107652, t107654, uint32_t(3)); }); });
} else {
if (less(({ const Value t107655[] = {K_51248, i_51249}; call(G.inPit_627, undefined, t107655, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t107656 = G.sights2_577; ({ Arr* t107657 = array(2); t107657->push(K_51248); spread(t107657, ({ const Value t107658[] = {K_51248, i_51249, T4_51250, Value((520.0 + (90.0 * num(({ const Value t107659 = T4_51250; ({ const Value t107660[] = {Value(40.0)}; invoke(t107659, NM(126), SITE(70920), t107660, uint32_t(1)); }); })))))}; call(G.move_625, undefined, t107658, uint32_t(4)); })); const Value t107657r = invoke(t107656, NM(2670), SITE(70921), t107657->a, uint32_t(t107657->n)); keep(t107657); t107657r; }); });
}
}
return undefined;
}
// r 18964
Value f7682(Value a2_51818, Value b_51819, Value c2_51820, Box* n3_51821) { Globals& G = *now_; 
return ({ const Value t109087[] = {a2_51818, b_51819, c2_51820, (n3_51821->v = Value((num(n3_51821->v) + 1.0)))}; call(G.hash_224, undefined, t109087, uint32_t(4)); });
}
Value w7682(const Call& c) { (void)c; const Value a2_51818 = c.fn->held_()[0]; const Value b_51819 = c.fn->held_()[1]; const Value c2_51820 = c.fn->held_()[2]; Box* n3_51821 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f7682(a2_51818, b_51819, c2_51820, n3_51821)); }
// pick2 20764
Value w7731(const Call& c) { (void)c;     Value list5_51949 = c[0]; Value r_51950 = c[1]; 
double a2_51951 = (num(r_51950) * num(({ const Value t109309 = list5_51949; ({ const Value t109310[] = {Value(function(w7732, "", 2, {}, 2)), Value(0.0)}; invoke(t109309, NM(498), SITE(71916), t109310, uint32_t(2)); }); })));
for (Walk t109311(list5_51949); t109311.next();) { Value e_51954 = t109311.now();
if (((a2_51951 = ({ double t109312 = a2_51951; (t109312 - num(element(e_51954, 1.0))); })) <= 0.0)) {
return e_51954;
}
}
return element(list5_51949, 0.0);
}
// mind 20912
Value w7747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52003 = c[0]; Value odd3_52004 = c[1]; Value back5_52005 = c[2]; Value town2_52006 = c[3]; 
if (truthy(({ const Value t109514 = ({ const Value t109511 = get(get(self, NM(828), SITE(72119)), NM(2689), SITE(72120)); truthy(t109511) ? t109511 : ({ const Value t109510 = odd3_52004; !truthy(t109510) ? t109510 : get(get(self, NM(828), SITE(72121)), NM(2127), SITE(72122)); }); }); !truthy(t109514) ? t109514 : Value(!truthy(({ const Value t109512 = G.SILENT_743; ({ const Value t109513[] = {get(o_52003, NM(135), SITE(72123))}; invoke(t109512, NM(57), SITE(72124), t109513, uint32_t(1)); }); }))); }))) {
return ({ const Value t109515 = self; ({ const Value t109516[] = {o_52003, odd3_52004}; invoke(t109515, NM(874), SITE(72125), t109516, uint32_t(2)); }); });
}
Value q2_52007 = get(self, NM(1152), SITE(72126)); double p_52008 = ({ double t109518 = ({ Value t109517 = (truthy(odd3_52004) ? get(q2_52007, NM(2690), SITE(72127)) : get(q2_52007, NM(629), SITE(72128))); (num(t109517) * (less(get(o_52003, NM(114), SITE(72129)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t109518 * (truthy(town2_52006) ? 0.5 : 1.0)); });
(void)({ const double t109519 = 0.0; set(o_52003, NM(2691), Value(t109519), SITE(72130)); t109519; });
Value r_52009 = ({ const Value t109520 = self; invoke(t109520, NM(1267), SITE(72131), nullptr, uint32_t(0)); });
if (({ Value t109522 = ({ const Value t109521 = self; invoke(t109521, NM(1267), SITE(72132), nullptr, uint32_t(0)); }); less(t109522, Value((truthy(odd3_52004) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t109524 = (0.7 + (0.5 * num(({ const Value t109523 = self; invoke(t109523, NM(1267), SITE(72133), nullptr, uint32_t(0)); })))); set(o_52003, NM(204), Value(t109524), SITE(72134)); t109524; });
}
if ((less(r_52009, Value(p_52008), 1) || ({ Value t109525 = get(get(self, NM(828), SITE(72135)), NM(123), SITE(72136)); less(t109525, get(self, NM(2098), SITE(72137)), 0); }))) {
return undefined;
}
Value how_52010 = ({ const Value t109526[] = {get(q2_52007, NM(2683), SITE(72138)), ({ const Value t109527 = self; invoke(t109527, NM(1267), SITE(72139), nullptr, uint32_t(0)); })}; call(G.pickWay_752, undefined, t109526, uint32_t(2)); });
if (truthy(({ const Value t109531 = ({ const Value t109529 = back5_52005; !truthy(t109529) ? t109529 : Value(({ Value t109528 = how_52010; equal(t109528, Value(G.TAP_747)); })); }); !truthy(t109531) ? t109531 : Value(less(({ const Value t109530 = self; invoke(t109530, NM(1267), SITE(72140), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_52010 = Value(G.SHORT3_748));
}
if (truthy(({ const Value t109532 = self; ({ const Value t109533[] = {o_52003, how_52010, (truthy(odd3_52004) ? (truthy(back5_52005) ? TX(6647) : TX(6648)) : TX(61))}; invoke(t109532, NM(2679), SITE(72141), t109533, uint32_t(3)); }); }))) {
{
(void)({ const double t109534 = 1.0; set(o_52003, NM(2691), Value(t109534), SITE(72142)); t109534; });
(void)({ const Value t109539 = ({ Value t109538 = get(get(self, NM(828), SITE(72143)), NM(123), SITE(72144)); add(t109538, ({ Arr* t109535 = array(2); spread(t109535, ({ const Value t109536 = get(q2_52007, NM(458), SITE(72145)); truthy(t109536) ? t109536 : listed({Value(15.0), Value(90.0)}); })); t109535->push(Value(Jpow(num(({ const Value t109537 = self; invoke(t109537, NM(1267), SITE(72146), nullptr, uint32_t(0)); })), 2.2))); const Value t109535r = call(G.mix3_221, undefined, t109535->a, uint32_t(t109535->n)); keep(t109535); t109535r; })); }); set(self, NM(2098), t109539, SITE(72147)); t109539; });
}
}
return undefined;
}
// most 22494
Value w7899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52757 = c[0]; Value to_52758 = c[1]; 
Value z0_52759 = ({ const Value t111372 = self; ({ const Value t111373[] = {o_52757}; invoke(t111372, NM(108), SITE(74090), t111373, uint32_t(1)); }); }); Value h4_52760 = ({ const Value t111374[] = {o_52757}; call(G.halfOf_798, undefined, t111374, uint32_t(1)); });
for (Walk t111375(({ const Value t111376 = self; ({ const Value t111377[] = {o_52757, Value(1.0)}; invoke(t111376, NM(977), SITE(74091), t111377, uint32_t(2)); }); })); t111375.next();) { Value e_52761 = t111375.now();
if (less(get(e_52761, NM(1136), SITE(74092)), Value(1.0), 0)) {
{
if ((less(to_52758, z0_52759, 1) && ({ Value t111378 = get(e_52761, NM(95), SITE(74093)); less(t111378, Value((num(z0_52759) - 0.3)), 1); }))) {
(void)(to_52758 = Value(Jmax(num(z0_52759), ({ Value t111380 = to_52758; Jmin(num(t111380), ({ double t111379 = (num(get(e_52761, NM(95), SITE(74094))) - num(h4_52760)); (t111379 - G.TIGHT_800); })); }))));
} else {
if ((less(to_52758, z0_52759, 0) && ({ Value t111381 = get(e_52761, NM(96), SITE(74095)); less(t111381, add(z0_52759, Value(0.3)), 0); }))) {
(void)(to_52758 = Value(Jmin(num(z0_52759), ({ Value t111383 = to_52758; Jmax(num(t111383), num(({ Value t111382 = add(get(e_52761, NM(96), SITE(74096)), h4_52760); add(t111382, Value(G.TIGHT_800)); }))); }))));
}
}
}
}
}
return to_52758;
}
// backache 24866
Value w8057(const Call& c) { Globals& G = *now_; (void)c;     Value t_53726 = c[0]; 
Value a2_53727 = ({ const Value t114539[] = {t_53726, Value(0.1), Value(0.8)}; call(G.ease2_854, undefined, t114539, uint32_t(3)); });
return made(SHAPE(1366), {Value((num(({ const Value t114540[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t114541[] = {Value((num(t_53726) * 1.4))}; call(G.sin2_844, undefined, t114541, uint32_t(1)); })))))}; call(G.mix4_853, undefined, t114540, uint32_t(3)); })) * num(a2_53727))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// drive 24897
Value w8069(const Call& c) { Globals& G = *now_; (void)c;     Value t_53744 = c[0]; 
return made(SHAPE(1370), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t114561[] = {Value((num(t_53744) * 5.0))}; call(G.sin2_844, undefined, t114561, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t114562[] = {Value((num(t_53744) * 0.8))}; call(G.sin2_844, undefined, t114562, uint32_t(1)); }))))});
}
// between 27865
Value w8191(const Call& c) { (void)c;     Value a2_54005 = c[0]; Value b_54006 = c[1]; Value k_54007 = c[2]; 
return (less(k_54007, Value(0.0), 2) ? a2_54005 : (less(k_54007, Value(1.0), 3) ? b_54006 : ({ const Value t114987 = a2_54005; ({ const Value t114988[] = {Value(function(w8192, "", 2, {b_54006, k_54007}, 2))}; invoke(t114987, NM(16), SITE(77749), t114988, uint32_t(1)); }); })));
}
// glow 30255
Value w8343(const Call& c) { (void)c;   const Value css12_54538 = c.fn->held_()[0]; const Value L3_54540 = c.fn->held_()[1];  Value t116280 = c[0]; if (t116280.undef()) t116280 = Value(1.0); Value al_54544 = t116280; 
return ({ const Value t116281[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_54540, NM(203), SITE(78726))))) * num(al_54544)))}; call(css12_54538, undefined, t116281, uint32_t(2)); });
}
// function 31284
static Sleeper g8431(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_54891 = c.fn->held_()[0]; Value S37_54892 = c[0]; 
Value a2_54893 = ({ const Value t117603 = S37_54892; ({ const Value t117604[] = {({ Obj* t117605 = object(2); copyInto(t117605, ({ const Value t117606 = S37_54892; ({ const Value t117607[] = {({ const Value t117608 = get(o_54891, NM(907), SITE(79910)); truthy(t117608) ? t117608 : TX(672); })}; invoke(t117606, NM(907), SITE(79911), t117607, uint32_t(1)); }); })); copyInto(t117605, get(o_54891, NM(91), SITE(79912))); Value{t117605}; }), TX(12)}; invoke(t117603, NM(918), SITE(79913), t117604, uint32_t(2)); }); });
(void)({ const Value t117609 = get(o_54891, NM(57), SITE(79914)); set(a2_54893, NM(57), t117609, SITE(79915)); t117609; });
bool st4_54894 = !equal(get(o_54891, NM(538), SITE(79916)), Value(false));
(void)(co_await Each{({ const Value t117610 = a2_54893; ({ const Value t117611[] = {get(S37_54892, NM(7), SITE(79917)), get(S37_54892, NM(108), SITE(79918))}; invoke(t117610, NM(916), SITE(79919), t117611, uint32_t(2)); }); })});
Value t_54895 = ({ const bool t117614 = st4_54894; !t117614 ? Value(t117614) : ({ const Value t117612 = S37_54892; ({ const Value t117613[] = {TX(1044), get(S37_54892, NM(7), SITE(79920)), add(get(S37_54892, NM(108), SITE(79921)), Value(0.05))}; invoke(t117612, NM(925), SITE(79922), t117613, uint32_t(3)); }); }); }); Value h4_54896 = ({ const Value t117615 = S37_54892; ({ const Value t117616[] = {({ const Value t117617 = get(o_54891, NM(82), SITE(79923)); truthy(t117617) ? t117617 : TX(748); }), add(get(S37_54892, NM(7), SITE(79924)), Value(0.8)), Value((num(get(S37_54892, NM(108), SITE(79925))) - 0.08)), made(SHAPE(1429), {Value(0.0)})}; invoke(t117615, NM(925), SITE(79926), t117616, uint32_t(4)); }); });
(void)({ const double t117618 = 1.0; set(a2_54893, NM(114), Value(t117618), SITE(79927)); t117618; });
(void)({ const Value t117620 = ({ const Value t117619 = get(o_54891, NM(113), SITE(79928)); set(a2_54893, NM(113), t117619, SITE(79929)); t117619; }); set(a2_54893, NM(458), t117620, SITE(79930)); t117620; });
Value off3_54897 = ({ const Value t117621 = S37_54892; ({ const Value t117622[] = {get(o_54891, NM(900), SITE(79931)), a2_54893, ({ const Value t117623 = get(o_54891, NM(901), SITE(79932)); truthy(t117623) ? t117623 : Value((-12.0)); })}; invoke(t117621, NM(935), SITE(79933), t117622, uint32_t(3)); }); }); Value more7_54898 = Value(array()); Value T4_54899 = ({ const Value t117624 = S37_54892; ({ const Value t117625[] = {({ const Value t117626 = get(o_54891, NM(100), SITE(79934)); truthy(t117626) ? t117626 : Value(45.0); }), ({ const Value t117627 = get(o_54891, NM(504), SITE(79935)); truthy(t117627) ? t117627 : Value(95.0); })}; invoke(t117624, NM(115), SITE(79936), t117625, uint32_t(2)); }); }); Value t0_54900 = get(S37_54892, NM(122), SITE(79937));
double n3_54901 = 0.0;
while (less(Value((num(get(S37_54892, NM(122), SITE(79938))) - num(t0_54900))), T4_54899, 0)) {
{
(void)(co_await Each{({ const Value t117628 = S37_54892; ({ const Value t117629[] = {({ const Value t117630 = S37_54892; ({ const Value t117631[] = {Value(3.0), Value(9.0)}; invoke(t117630, NM(115), SITE(79939), t117631, uint32_t(2)); }); })}; invoke(t117628, NM(854), SITE(79940), t117629, uint32_t(1)); }); })});
if (truthy(({ const bool t117636 = less(lengthOf(({ const Value t117632 = more7_54898; ({ const Value t117633[] = {Value(function(w8432, "", 1, {}, 2))}; invoke(t117632, NM(52), SITE(79941), t117633, uint32_t(1)); }); }), SITE(79942)), Value(3.0), 0); !t117636 ? Value(t117636) : ({ const Value t117634 = S37_54892; ({ const Value t117635[] = {Value(0.75)}; invoke(t117634, NM(221), SITE(79943), t117635, uint32_t(1)); }); }); }))) {
{
double i_54903 = (n3_54901 = (n3_54901 + 1.0));
(void)({ const Value t117637 = more7_54898; ({ const Value t117638[] = {({ const Value t117639 = S37_54892; ({ const Value t117640[] = {({ const Value t117641 = Value(function(w8433, "", 0, {S37_54892, Value(i_54903), o_54891, h4_54896}, 0)); call(t117641, undefined, nullptr, uint32_t(0)); })}; invoke(t117639, NM(317), SITE(79944), t117640, uint32_t(1)); }); })}; invoke(t117637, NM(2), SITE(79945), t117638, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_54897, undefined, nullptr, uint32_t(0));
(void)({ const double t117642 = 0.0; set(a2_54893, NM(458), Value(t117642), SITE(79946)); t117642; });
(void)({ const Value t117643 = TX(61); set(a2_54893, NM(113), t117643, SITE(79947)); t117643; });
if (truthy(({ const Value t117644 = more7_54898; ({ const Value t117645[] = {Value(function(w8434, "", 1, {}, 2))}; invoke(t117644, NM(55), SITE(79948), t117645, uint32_t(1)); }); }))) {
(void)({ const Value t117646 = S37_54892; ({ const Value t117647[] = {TX(965), Value((-16.0)), a2_54893}; invoke(t117646, NM(900), SITE(79949), t117647, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t117648 = a2_54893; ({ const Value t117649[] = {TX(908), Value(2.4)}; invoke(t117648, NM(920), SITE(79950), t117649, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117650 = S37_54892; ({ const Value t117651[] = {Value(function(w8435, "", 0, {more7_54898}, 2)), Value(45.0)}; invoke(t117650, NM(933), SITE(79951), t117651, uint32_t(2)); }); })});
(void)({ const bool t117652 = true; set(h4_54896, NM(926), Value(t117652), SITE(79952)); t117652; });
if (truthy(t_54895)) {
(void)({ const bool t117653 = true; set(t_54895, NM(926), Value(t117653), SITE(79953)); t117653; });
}
(void)(co_await Each{({ const Value t117654 = a2_54893; ({ const Value t117655[] = {TX(788), Value(1.4)}; invoke(t117654, NM(920), SITE(79954), t117655, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117656 = a2_54893; invoke(t117656, NM(922), SITE(79955), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35396
static Sleeper g8485(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55033 = c[0]; 
Value a2_55034 = ({ const Value t118230 = S37_55033; ({ const Value t118231[] = {({ const Value t118232 = S37_55033; ({ const Value t118233[] = {TX(907), TX(679)}; invoke(t118232, NM(917), SITE(80363), t118233, uint32_t(2)); }); }), ({ const Value t118234 = S37_55033; ({ const Value t118235[] = {TX(12), TX(9)}; invoke(t118234, NM(917), SITE(80364), t118235, uint32_t(2)); }); })}; invoke(t118230, NM(918), SITE(80365), t118231, uint32_t(2)); }); }); Value c2_55035 = ({ const Value t118236 = S37_55033; ({ const Value t118237[] = {TX(6723), ({ Value t118238 = get(a2_55034, NM(7), SITE(80366)); add(t118238, Value((num(get(a2_55034, NM(114), SITE(80367))) * 0.5))); }), Value((num(get(S37_55033, NM(108), SITE(80368))) - 0.05)), made(SHAPE(955), {({ const Value t118239 = S37_55033; ({ const Value t118240[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t118239, NM(917), SITE(80369), t118240, uint32_t(3)); }); })})}; invoke(t118236, NM(925), SITE(80370), t118237, uint32_t(4)); }); });
(void)({ const double t118241 = 1.0; set(a2_55034, NM(635), Value(t118241), SITE(80371)); t118241; });
Value push_55036 = Value(function(w8486, "push", 1, {a2_55034, S37_55033, c2_55035}, 0));
(void)({ const Value t118242 = S37_55033; ({ const Value t118243[] = {TX(2054), Value((-24.0)), a2_55034}; invoke(t118242, NM(900), SITE(80372), t118243, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118244[] = {Value((num(get(get(S37_55033, NM(927), SITE(80373)), NM(859), SITE(80374))) - 0.8))}; call(push_55036, undefined, t118244, uint32_t(1)); })});
(void)(co_await Each{({ const Value t118245 = a2_55034; ({ const Value t118246[] = {TX(682), Value(2.4)}; invoke(t118245, NM(920), SITE(80375), t118246, uint32_t(2)); }); })});
(void)({ const bool t118247 = true; set(c2_55035, NM(926), Value(t118247), SITE(80376)); t118247; });
(void)(co_await Each{({ const Value t118248 = a2_55034; invoke(t118248, NM(447), SITE(80377), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35688
static Sleeper g8506(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55105 = c[0]; 
Value a2_55106 = ({ const Value t118777 = S37_55105; ({ const Value t118778[] = {TX(684)}; invoke(t118777, NM(918), SITE(80775), t118778, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118779 = a2_55106; ({ const Value t118780[] = {get(S37_55105, NM(7), SITE(80776)), get(S37_55105, NM(108), SITE(80777))}; invoke(t118779, NM(916), SITE(80778), t118780, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118781 = a2_55106; ({ const Value t118782[] = {TX(925), ({ const Value t118783 = S37_55105; ({ const Value t118784[] = {Value(5.0), Value(9.0)}; invoke(t118783, NM(115), SITE(80779), t118784, uint32_t(2)); }); }), made(SHAPE(104), {TX(1211)})}; invoke(t118781, NM(920), SITE(80780), t118782, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118785 = a2_55106; ({ const Value t118786[] = {TX(470), Value(1.6)}; invoke(t118785, NM(920), SITE(80781), t118786, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118787 = a2_55106; ({ const Value t118788[] = {TX(470), Value(1.6), made(SHAPE(183), {Value((-num(get(a2_55106, NM(114), SITE(80782)))))})}; invoke(t118787, NM(920), SITE(80783), t118788, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118789 = a2_55106; ({ const Value t118790[] = {TX(988), Value(2.5), made(SHAPE(104), {TX(1211)})}; invoke(t118789, NM(920), SITE(80784), t118790, uint32_t(3)); }); })});
if (truthy(({ const Value t118791 = S37_55105; ({ const Value t118792[] = {Value(0.6)}; invoke(t118791, NM(221), SITE(80785), t118792, uint32_t(1)); }); }))) {
{
Value b_55107 = ({ const Value t118793 = S37_55105; ({ const Value t118794[] = {({ const Value t118795 = S37_55105; ({ const Value t118796[] = {TX(39), TX(672), TX(671), TX(907)}; invoke(t118795, NM(917), SITE(80786), t118796, uint32_t(4)); }); })}; invoke(t118793, NM(918), SITE(80787), t118794, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118797 = b_55107; ({ const Value t118798[] = {add(get(S37_55105, NM(7), SITE(80788)), Value(1.0)), get(S37_55105, NM(108), SITE(80789))}; invoke(t118797, NM(916), SITE(80790), t118798, uint32_t(2)); }); })});
(void)({ const double t118799 = 1.0; set(a2_55106, NM(114), Value(t118799), SITE(80791)); t118799; });
(void)(co_await Each{({ const Value t118800 = b_55107; ({ const Value t118801[] = {TX(58), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t118800, NM(920), SITE(80792), t118801, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118802 = S37_55105; ({ const Value t118803[] = {({ const Value t118804 = b_55107; ({ const Value t118805[] = {TX(470), Value(3.0), made(SHAPE(183), {({ const Value t118806 = S37_55105; ({ const Value t118807[] = {Value((-1.0)), Value(1.0)}; invoke(t118806, NM(917), SITE(80793), t118807, uint32_t(2)); }); })})}; invoke(t118804, NM(920), SITE(80794), t118805, uint32_t(3)); }); }), ({ const Value t118808 = a2_55106; ({ const Value t118809[] = {TX(762), Value(3.0)}; invoke(t118808, NM(920), SITE(80795), t118809, uint32_t(2)); }); })}; invoke(t118802, NM(270), SITE(80796), t118803, uint32_t(2)); }); })});
if (truthy(({ const Value t118810 = S37_55105; ({ const Value t118811[] = {Value(0.35)}; invoke(t118810, NM(221), SITE(80797), t118811, uint32_t(1)); }); }))) {
{
Value c2_55108 = ({ const Value t118812 = S37_55105; ({ const Value t118813[] = {TX(684)}; invoke(t118812, NM(918), SITE(80798), t118813, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118814 = c2_55108; ({ const Value t118815[] = {add(get(S37_55105, NM(7), SITE(80799)), Value(2.0)), get(S37_55105, NM(108), SITE(80800))}; invoke(t118814, NM(916), SITE(80801), t118815, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118816 = S37_55105; ({ const Value t118817[] = {({ const Value t118818 = c2_55108; ({ const Value t118819[] = {TX(470), Value(3.0), made(SHAPE(183), {Value((-num(get(b_55107, NM(114), SITE(80802)))))})}; invoke(t118818, NM(920), SITE(80803), t118819, uint32_t(3)); }); }), ({ const Value t118820 = b_55107; ({ const Value t118821[] = {TX(923), Value(3.0)}; invoke(t118820, NM(920), SITE(80804), t118821, uint32_t(2)); }); })}; invoke(t118816, NM(270), SITE(80805), t118817, uint32_t(2)); }); })});
(void)({ const Value t118822 = S37_55105; ({ const Value t118823[] = {({ const Value t118824 = c2_55108; invoke(t118824, NM(922), SITE(80806), nullptr, uint32_t(0)); })}; invoke(t118822, NM(317), SITE(80807), t118823, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t118825 = S37_55105; ({ const Value t118826[] = {({ const Value t118827 = a2_55106; ({ const Value t118828[] = {TX(1111), Value(1.6)}; invoke(t118827, NM(920), SITE(80808), t118828, uint32_t(2)); }); }), ({ const Value t118829 = b_55107; ({ const Value t118830[] = {TX(1111), Value(1.6)}; invoke(t118829, NM(920), SITE(80809), t118830, uint32_t(2)); }); })}; invoke(t118825, NM(270), SITE(80810), t118826, uint32_t(2)); }); })});
(void)({ const Value t118831 = S37_55105; ({ const Value t118832[] = {({ const Value t118833 = b_55107; invoke(t118833, NM(922), SITE(80811), nullptr, uint32_t(0)); })}; invoke(t118831, NM(317), SITE(80812), t118832, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t118834 = a2_55106; invoke(t118834, NM(922), SITE(80813), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8506(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8506(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36093
static Sleeper g8548(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55219 = c[0]; 
Value a2_55220 = ({ const Value t119653 = S37_55219; ({ const Value t119654[] = {TX(684)}; invoke(t119653, NM(918), SITE(81375), t119654, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119655 = a2_55220; ({ const Value t119656[] = {get(S37_55219, NM(7), SITE(81376)), get(S37_55219, NM(108), SITE(81377))}; invoke(t119655, NM(916), SITE(81378), t119656, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119657 = a2_55220; ({ const Value t119658[] = {TX(708), ({ const Value t119659 = S37_55219; ({ const Value t119660[] = {Value(5.0), Value(10.0)}; invoke(t119659, NM(115), SITE(81379), t119660, uint32_t(2)); }); })}; invoke(t119657, NM(920), SITE(81380), t119658, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119661 = a2_55220; ({ const Value t119662[] = {TX(674), Value(8.0), made(SHAPE(104), {TX(623)})}; invoke(t119661, NM(920), SITE(81381), t119662, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119663 = a2_55220; ({ const Value t119664[] = {TX(950), Value(2.0)}; invoke(t119663, NM(920), SITE(81382), t119664, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119665 = a2_55220; invoke(t119665, NM(922), SITE(81383), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8548(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8548(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36223
static Sleeper g8560(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55254 = c[0]; 
Value a2_55255 = ({ const Value t119908 = S37_55254; ({ const Value t119909[] = {TX(684)}; invoke(t119908, NM(918), SITE(81559), t119909, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119910 = a2_55255; ({ const Value t119911[] = {get(S37_55254, NM(7), SITE(81560)), get(S37_55254, NM(108), SITE(81561))}; invoke(t119910, NM(916), SITE(81562), t119911, uint32_t(2)); }); })});
(void)({ const Value t119912 = S37_55254; ({ const Value t119913[] = {TX(951), Value((-22.0)), a2_55255}; invoke(t119912, NM(900), SITE(81563), t119913, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119914 = a2_55255; ({ const Value t119915[] = {TX(926), Value(1.4)}; invoke(t119914, NM(920), SITE(81564), t119915, uint32_t(2)); }); })});
{ double i_55256 = 0.0;
for (; (i_55256 < 4.0); (i_55256 = (i_55256 + 1.0))) {
{
(void)(co_await Each{({ const Value t119917 = a2_55255; ({ const Value t119918[] = {({ Value t119921 = get(S37_55254, NM(7), SITE(81565)); add(t119921, ({ const Value t119919 = S37_55254; ({ const Value t119920[] = {Value((-1.2)), Value(1.2)}; invoke(t119919, NM(115), SITE(81566), t119920, uint32_t(2)); }); })); }), get(S37_55254, NM(108), SITE(81567)), made(SHAPE(181), {Value(0.6)})}; invoke(t119917, NM(916), SITE(81568), t119918, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119922 = a2_55255; ({ const Value t119923[] = {TX(788), ({ const Value t119924 = S37_55254; ({ const Value t119925[] = {Value(1.0), Value(2.4)}; invoke(t119924, NM(115), SITE(81569), t119925, uint32_t(2)); }); })}; invoke(t119922, NM(920), SITE(81570), t119923, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t119926 = S37_55254; ({ const Value t119927[] = {Value(0.4)}; invoke(t119926, NM(221), SITE(81571), t119927, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119928 = a2_55255; ({ const Value t119929[] = {TX(1115), Value(3.0)}; invoke(t119928, NM(920), SITE(81572), t119929, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t119930 = a2_55255; ({ const Value t119931[] = {(truthy(({ const Value t119932 = S37_55254; ({ const Value t119933[] = {Value(0.6)}; invoke(t119932, NM(221), SITE(81573), t119933, uint32_t(1)); }); })) ? TX(816) : TX(792)), Value(2.0)}; invoke(t119930, NM(920), SITE(81574), t119931, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119934 = a2_55255; invoke(t119934, NM(922), SITE(81575), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8560(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8560(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36246
Value w8563(const Call& c) { (void)c;     Value a2_55264 = c[0]; 
return Value(({ const double t119989 = 1.0; set(a2_55264, NM(114), Value(t119989), SITE(81606)); t119989; }));
}
// dash 37480
Value w8639(const Call& c) { (void)c; Value self = c.self;  const Value g_55497 = c.fn->held_()[0]; const Value L3_55498 = c.fn->held_()[1];   
(void)({ const bool t120808 = false; set(g_55497, NM(499), Value(t120808), SITE(82284)); t120808; });
(void)({ const Value t120809 = get(g_55497, NM(122), SITE(82285)); set(g_55497, NM(75), t120809, SITE(82286)); t120809; });
(void)({ const bool t120810 = true; set(g_55497, NM(947), Value(t120810), SITE(82287)); t120810; });
(void)({ const Value t120811 = L3_55498; ({ const Value t120812[] = {TX(4719), Value((-10.0)), self}; invoke(t120811, NM(900), SITE(82288), t120812, uint32_t(3)); }); });
return undefined;
}
// stone 38159
Value w8756(const Call& c) { Globals& G = *now_; (void)c;     Value K_55904 = c[0]; Value a2_55905 = c[1]; Value x_55906 = c[2]; Value y_55907 = c[3]; Value m3_55908 = c[4]; Value t_55909 = c[5]; Value line8_55910 = c[6]; 
Value P14_55911 = ({ const Value t121914[] = {K_55904, a2_55905, x_55906, y_55907, m3_55908, line8_55910}; call(G.pen2_1184, undefined, t121914, uint32_t(6)); }); Value k_55912 = ({ const Value t121915 = get(a2_55905, NM(177), SITE(83313)); truthy(t121915) ? t121915 : Value(1.0); });
if (truthy(get(a2_55905, NM(204), SITE(83314)))) {
{
Value g_55913 = ({ const Value t121916 = get(K_55904, NM(128), SITE(83315)); ({ const Value t121917[] = {x_55906, Value((num(y_55907) - (0.08 * num(m3_55908)))), Value(0.0), x_55906, Value((num(y_55907) - (0.08 * num(m3_55908)))), Value((0.9 * num(m3_55908)))}; invoke(t121916, NM(42), SITE(83316), t121917, uint32_t(6)); }); });
(void)({ const Value t121918 = g_55913; ({ const Value t121919[] = {Value(0.0), TX(6768)}; invoke(t121918, NM(43), SITE(83317), t121919, uint32_t(2)); }); });
(void)({ const Value t121920 = g_55913; ({ const Value t121921[] = {Value(1.0), TX(6769)}; invoke(t121920, NM(43), SITE(83318), t121921, uint32_t(2)); }); });
(void)({ const Value t121922 = g_55913; set(get(K_55904, NM(128), SITE(83319)), NM(25), t121922, SITE(83320)); t121922; });
(void)({ const Value t121923 = get(K_55904, NM(128), SITE(83321)); ({ const Value t121924[] = {Value((num(x_55906) - (0.9 * num(m3_55908)))), Value((num(y_55907) - num(m3_55908))), Value((1.8 * num(m3_55908))), Value((1.8 * num(m3_55908)))}; invoke(t121923, NM(44), SITE(83322), t121924, uint32_t(4)); }); });
}
}
(void)({ const Value t121925 = P14_55911; ({ const Value t121926[] = {listed({listed({Value(((-0.17) * num(k_55912))), Value(0.0)}), listed({Value(((-0.19) * num(k_55912))), Value(0.1)}), listed({Value(((-0.09) * num(k_55912))), Value(0.19)}), listed({Value((0.1 * num(k_55912))), Value(0.18)}), listed({Value((0.18 * num(k_55912))), Value(0.09)}), listed({Value((0.15 * num(k_55912))), Value(0.0)})}), (truthy(get(a2_55905, NM(204), SITE(83324))) ? TX(6770) : ({ const Value t121927[] = {({ const Value t121928 = get(a2_55905, NM(149), SITE(83323)); truthy(t121928) ? t121928 : TX(6771); })}; call(t_55909, undefined, t121927, uint32_t(1)); }))}; invoke(t121925, NM(278), SITE(83325), t121926, uint32_t(2)); }); });
return undefined;
}
// stool 38259
Value w8771(const Call& c) { Globals& G = *now_; (void)c;     Value K_56040 = c[0]; Value a2_56041 = c[1]; Value x_56042 = c[2]; Value y_56043 = c[3]; Value m3_56044 = c[4]; Value t_56045 = c[5]; Value line8_56046 = c[6]; 
Value P14_56047 = ({ const Value t122099[] = {K_56040, a2_56041, x_56042, y_56043, m3_56044, line8_56046}; call(G.pen2_1184, undefined, t122099, uint32_t(6)); });
(void)({ const Value t122100 = P14_56047; ({ const Value t122101[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t122102[] = {({ const Value t122103 = get(a2_56041, NM(149), SITE(83391)); truthy(t122103) ? t122103 : TX(829); })}; call(t_56045, undefined, t122102, uint32_t(1)); })}; invoke(t122100, NM(278), SITE(83392), t122101, uint32_t(2)); }); });
return undefined;
}
// bench 38263
Value w8772(const Call& c) { Globals& G = *now_; (void)c;     Value K_56048 = c[0]; Value a2_56049 = c[1]; Value x_56050 = c[2]; Value y_56051 = c[3]; Value m3_56052 = c[4]; Value t_56053 = c[5]; Value line8_56054 = c[6]; 
Value P14_56055 = ({ const Value t122104[] = {K_56048, a2_56049, x_56050, y_56051, m3_56052, line8_56054}; call(G.pen2_1184, undefined, t122104, uint32_t(6)); }); Value q2_56056 = ({ const Value t122105[] = {TX(6799)}; call(t_56053, undefined, t122105, uint32_t(1)); });
(void)({ const Value t122106 = P14_56055; ({ const Value t122107[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_56056}; invoke(t122106, NM(82), SITE(83393), t122107, uint32_t(5)); }); });
(void)({ const Value t122108 = P14_56055; ({ const Value t122109[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_56056, Value(0.06)}; invoke(t122108, NM(48), SITE(83394), t122109, uint32_t(3)); }); });
(void)({ const Value t122110 = P14_56055; ({ const Value t122111[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_56056, Value(0.06)}; invoke(t122110, NM(48), SITE(83395), t122111, uint32_t(3)); }); });
return undefined;
}
// clamp7 40871
Value w8889(const Call& c) { (void)c;     Value v_56765 = c[0]; Value t123674 = c[1]; if (t123674.undef()) t123674 = Value(0.0); Value a2_56766 = t123674; Value t123675 = c[2]; if (t123675.undef()) t123675 = Value(1.0); Value b_56767 = t123675; 
return (less(v_56765, a2_56766, 0) ? a2_56766 : (less(v_56765, b_56767, 1) ? b_56767 : v_56765));
}
// f3 44614
Value f8958(Value r_57091, double e_57092, Box* l_57087, double t_57089, Value R3_57084) { 
return ({ const Value t124274 = l_57087->v; ({ const Value t124275[] = {listed({Value((num(r_57091) * std::cos((t_57089 + (e_57092 / num(R3_57084)))))), Value((num(r_57091) * std::sin((t_57089 + (e_57092 / num(R3_57084))))))})}; invoke(t124274, NM(2), SITE(84827), t124275, uint32_t(1)); }); });
}
// dress 44767
Value w9001(const Call& c) { Globals& G = *now_; (void)c;     Value i_57170 = c[0]; Value coat3_57171 = c[1]; 
Value A3_57172 = element(G.ART_1313, i_57170); Value c2_57173 = (equal(element(({ const Value t124512 = coat3_57171; truthy(t124512) ? t124512 : TX(2); }), 0.0), TX(1341)) ? coat3_57171 : TX(544)); double n3_57174 = ({ double t124513 = (num(i_57170) * 7.0); Jmod(t124513, num(lengthOf(G.SUITS_1329, SITE(84994)))); }); Value s2_57175 = ({ const Value t124518 = ({ const Value t124516 = ({ const Value t124514 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t124515[] = {Value(function(w9002, "", 1, {Value(n3_57174)}, 2))}; invoke(t124514, NM(16), SITE(84995), t124515, uint32_t(1)); }); }); ({ const Value t124517[] = {Value(function(w9003, "", 1, {c2_57173}, 2))}; invoke(t124516, NM(355), SITE(84996), t124517, uint32_t(1)); }); }); truthy(t124518) ? t124518 : element(G.SUITS_1329, 2.0); });
return ({ Obj* t124519 = object(2); copyInto(t124519, (truthy(({ Value t124521; t124521 = ({ const Value t124522 = A3_57172; if (t124522.none()) goto L124520; get(t124522, NM(1782), SITE(84997)); }); L124520: t124521; })) ? made(SHAPE(1497), {G.SUIT_1305, TX(6915), TX(1445)}) : made(SHAPE(1498), {element(s2_57175, 0.0), element(s2_57175, 1.0)}))); copyInto(t124519, (truthy(({ Value t124524; t124524 = ({ const Value t124525 = A3_57172; if (t124525.none()) goto L124523; get(t124525, NM(143), SITE(84999)); }); L124523: t124524; })) ? made(SHAPE(1499), {get(A3_57172, NM(143), SITE(84998))}) : Value(0.0))); Value{t124519}; });
}
// function 44768
Value w9002(const Call& c) { Globals& G = *now_; (void)c;   const double n3_57174 = num(c.fn->held_()[0]);  Value q2_57176 = c[0]; 
return ({ Value t124526 = G.SUITS_1329; element(t124526, Jmod(num(add(Value(n3_57174), q2_57176)), 5.0)); });
}
// function 46225
Value w9091(const Call& c) { (void)c;     Value q2_57231 = c[0]; 
return ({ const Value t124597 = get(q2_57231, NM(1556), SITE(85032)); truthy(t124597) ? t124597 : Value(0.0); });
}
// things 46267
Value w9098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57252 = c[0]; 
Value k_57253 = ({ const Value t124633[] = {Value((num(s2_57252) / 1000.0))}; call(G.floor4_1342, undefined, t124633, uint32_t(1)); });
return ({ const Value t124634 = self; ({ const Value t124635[] = {get(self, NM(2502), SITE(85066)), k_57253, Value(function(w9099, "", 0, {k_57253, self}, 2)), Value(40.0)}; invoke(t124634, NM(635), SITE(85067), t124635, uint32_t(4)); }); });
}
// throwN 46387
Value w9139(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_57362 = num(c.fn->held_()[0]); const Value j_57355 = c.fn->held_()[1];  Value rate2_57406 = c[0]; Value e_57407 = c[1]; Value f3_57408 = c[2]; 
double u_57409 = (((num(rate2_57406) * G.CELL7_1338) / 100.0) * busy3_57362); Value n3_57410 = ({ const Value t124964[] = {add(Value(u_57409), ({ const Value t124965 = self; ({ const Value t124966[] = {add(Value(60.0), e_57407), j_57355}; invoke(t124965, NM(182), SITE(85275), t124966, uint32_t(2)); }); }))}; call(G.floor4_1342, undefined, t124964, uint32_t(1)); });
{ Box* i_57411 = box(Value(0.0));
for (bool t124967 = false;; t124967 = true) { if (t124967) { i_57411 = box(i_57411->v); (i_57411->v = Value((num(i_57411->v) + 1.0)));
 } if (!({ Value t124969 = i_57411->v; less(t124969, ({ const Value t124968[] = {n3_57410, Value(6.0)}; call(G.min9_1344, undefined, t124968, uint32_t(2)); }), 0); })) break;
(void)({ const Value t124970[] = {Value(function(w9140, "", 1, {e_57407, j_57355, Value(reinterpret_cast<uint64_t>(i_57411), 0), self}, 2)), i_57411->v}; call(f3_57408, undefined, t124970, uint32_t(2)); });
} }
return undefined;
}
// function 47894
Value w9271(const Call& c) { (void)c;   const Value k_58341 = c.fn->held_()[0];  Value q2_58342 = c[0]; 
return Value((truthy(element(q2_58342, k_58341)) ? 1.0 : 0.0));
}
// paper 49370
Value w9356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58788 = c[0]; Value e_58789 = c[1]; Value c2_58790 = c[2]; Value P14_58791 = c[3]; Value t_58792 = c[4]; 
(void)({ const Value t127975 = ({ const Value t127974[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P14_58791, undefined, t127974, uint32_t(1)); }); set(c2_58790, NM(25), t127975, SITE(87125)); t127975; });
{ double i_58793 = 0.0;
for (; (i_58793 < 3.0); (i_58793 = (i_58793 + 1.0))) {
{
double a2_58794 = ({ double t127977 = (num(t_58792) * (5.0 + i_58793)); (t127977 + (i_58793 * 2.0)); }); double x_58795 = (((-i_58793) * 1.1) + (0.4 * std::sin((a2_58794 * 0.5)))); double y_58796 = (0.5 * std::sin(((a2_58794 * 0.7) + i_58793)));
(void)({ const Value t127978 = c2_58790; invoke(t127978, NM(159), SITE(87126), nullptr, uint32_t(0)); });
(void)({ const Value t127979 = c2_58790; ({ const Value t127980[] = {Value((x_58795 - (0.24 * std::cos(a2_58794)))), Value((y_58796 - 0.15))}; invoke(t127979, NM(166), SITE(87127), t127980, uint32_t(2)); }); });
(void)({ const Value t127981 = c2_58790; ({ const Value t127982[] = {Value((x_58795 + (0.24 * std::cos(a2_58794)))), Value(((y_58796 - 0.15) + (0.2 * std::sin(a2_58794))))}; invoke(t127981, NM(165), SITE(87128), t127982, uint32_t(2)); }); });
(void)({ const Value t127983 = c2_58790; ({ const Value t127984[] = {Value((x_58795 + (0.2 * std::cos(a2_58794)))), Value((y_58796 + 0.2))}; invoke(t127983, NM(165), SITE(87129), t127984, uint32_t(2)); }); });
(void)({ const Value t127985 = c2_58790; ({ const Value t127986[] = {Value((x_58795 - (0.24 * std::cos(a2_58794)))), Value(((y_58796 + 0.16) - (0.2 * std::sin(a2_58794))))}; invoke(t127985, NM(165), SITE(87130), t127986, uint32_t(2)); }); });
(void)({ const Value t127987 = c2_58790; invoke(t127987, NM(164), SITE(87131), nullptr, uint32_t(0)); });
(void)({ const Value t127988 = c2_58790; invoke(t127988, NM(161), SITE(87132), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// veilOver 50270
Value w9426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59200 = c[0]; Value z_59201 = c[1]; 
const Value t129282 = K_59200; needObject(t129282); Value c2_59202 = get(t129282, NM(128), SITE(88145)); Value box10_59203 = get(t129282, NM(82), SITE(88146)); Value right_59204 = get(t129282, NM(300), SITE(88147)); Value css12_59205 = get(t129282, NM(233), SITE(88148)); Value L3_59206 = get(t129282, NM(171), SITE(88149)); Value yh_59207 = get(t129282, NM(609), SITE(88150)); Value bot_59208 = get(t129282, NM(294), SITE(88151)); Value here3_59209 = get(t129282, NM(120), SITE(88152)); double a2_59210 = (1.0 - std::exp(({ double t129283 = ((-2.1) * num(z_59201)); (t129283 / num(get(here3_59209, NM(184), SITE(88153)))); })));
if ((a2_59210 < 0.03)) {
return undefined;
}
Value g_59211 = ({ const Value t129284 = c2_59202; ({ const Value t129285[] = {Value(0.0), get(box10_59203, NM(8), SITE(88154)), Value(0.0), add(yh_59207, Value(2.0))}; invoke(t129284, NM(265), SITE(88155), t129285, uint32_t(4)); }); });
(void)({ const Value t129286 = g_59211; ({ const Value t129287[] = {Value(0.0), ({ const Value t129288[] = {get(L3_59206, NM(13), SITE(88156)), Value(a2_59210)}; call(css12_59205, undefined, t129288, uint32_t(2)); })}; invoke(t129286, NM(43), SITE(88157), t129287, uint32_t(2)); }); });
(void)({ const Value t129289 = g_59211; ({ const Value t129290[] = {Value(1.0), ({ const Value t129291[] = {get(L3_59206, NM(274), SITE(88158)), Value(a2_59210)}; call(css12_59205, undefined, t129291, uint32_t(2)); })}; invoke(t129289, NM(43), SITE(88159), t129290, uint32_t(2)); }); });
(void)({ const Value t129292 = g_59211; set(c2_59202, NM(25), t129292, SITE(88160)); t129292; });
(void)({ const Value t129293 = c2_59202; ({ const Value t129294[] = {get(box10_59203, NM(7), SITE(88161)), get(box10_59203, NM(8), SITE(88162)), Value((num(right_59204) - num(get(box10_59203, NM(7), SITE(88163))))), Value((num(bot_59208) - num(get(box10_59203, NM(8), SITE(88164)))))}; invoke(t129293, NM(44), SITE(88165), t129294, uint32_t(4)); }); });
return undefined;
}
// high4 50792
double f9469(Value z_59693, Value box10_59677, double E2_59683, Value f3_59678) { 
return ((({ Value t130174 = get(box10_59677, NM(182), SITE(88968)); (num(t130174) * num(add(z_59693, Value(E2_59683)))); }) / num(f3_59678)) + 4.0);
}
// function 52272
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value m3_60536 = c[0]; 
(void)(G.W2_1582 = m3_60536);
return m3_60536;
}
// threepeaks 59633
Value w9830(const Call& c) { Globals& G = *now_; (void)c;     Value K_61624 = c[0]; Value i_61625 = c[1]; Value T4_61626 = c[2]; 
Value g_61627 = ({ const Value t134286 = K_61624; ({ const Value t134287[] = {Value(0.3), get(T4_61626, NM(235), SITE(91504)), Value(2.6)}; invoke(t134286, NM(30), SITE(91505), t134287, uint32_t(3)); }); }); Value P14_61628 = f126(K_61624, T4_61626, made(SHAPE(1270), {g_61627, Value((less(({ const Value t134288 = T4_61626; ({ const Value t134289[] = {Value(1.0)}; invoke(t134288, NM(126), SITE(91506), t134289, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134290[] = {K_61624, P14_61628, Value(330.0), Value(64.0), get(i_61625, NM(106), SITE(91507))}; call(G.scree_1775, undefined, t134290, uint32_t(5)); });
(void)({ const Value t134291[] = {K_61624, P14_61628, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_61625, NM(106), SITE(91508)), Value(1.0))}; call(G.tower2_1774, undefined, t134291, uint32_t(6)); });
(void)({ const Value t134292[] = {K_61624, P14_61628, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_61625, NM(106), SITE(91509)), Value(2.0))}; call(G.tower2_1774, undefined, t134292, uint32_t(6)); });
(void)({ const Value t134293[] = {K_61624, P14_61628, Value(150.0), Value(150.0), Value(214.0), add(get(i_61625, NM(106), SITE(91510)), Value(3.0))}; call(G.tower2_1774, undefined, t134293, uint32_t(6)); });
(void)({ const Value t134294[] = {K_61624, P14_61628, Value(40.0), Value(110.0), Value(252.0), add(get(i_61625, NM(106), SITE(91511)), Value(4.0))}; call(G.tower2_1774, undefined, t134294, uint32_t(6)); });
(void)({ const Value t134295[] = {K_61624, P14_61628, Value(300.0), Value(34.0), add(get(i_61625, NM(106), SITE(91512)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1775, undefined, t134295, uint32_t(6)); });
return undefined;
}
// function 60030
Value w9859(const Call& c) { Globals& G = *now_; (void)c;   const Value i_61879 = c.fn->held_()[0]; const Value K_61878 = c.fn->held_()[1];  Value q2_61888 = c[0]; 
return Value(Jmax(4.0, ({ Value t135086 = element(q2_61888, 1.0); (num(t135086) - ({ double t135085 = ({ double t135084 = (14.0 + (56.0 * num(({ const Value t135083[] = {get(i_61879, NM(106), SITE(92004)), Value(Jround(num(element(q2_61888, 0.0)))), Value(9.0)}; call(G.hash_224, undefined, t135083, uint32_t(3)); })))); (t135084 * num(get(K_61878, NM(332), SITE(92005)))); }); (t135085 * ((std::fabs(num(element(q2_61888, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// behind2 60446
Value w9913(const Call& c) { Globals& G = *now_; (void)c;     Value K_62134 = c[0]; 
for (Walk t135741(get(K_62134, NM(197), SITE(92420))); t135741.next();) { Value i_62135 = t135741.now();
if (equal(get(i_62135, NM(56), SITE(92421)), TX(172))) {
{
if (equal(get(i_62135, NM(85), SITE(92422)), TX(7231))) {
(void)({ const Value t135742[] = {K_62134, i_62135, Value(7.0), Value(100.0)}; call(G.lift_1796, undefined, t135742, uint32_t(4)); });
}
}
}
}
return undefined;
}
// summer 60866
Value w9974(const Call& c) { Globals& G = *now_; (void)c;     Value e_62402 = c[0]; 
return ({ const bool t136217 = (less(get(e_62402, NM(333), SITE(92715)), Value(135.0), 1) && less(get(e_62402, NM(333), SITE(92716)), Value(265.0), 0)); !t136217 ? Value(t136217) : ({ const Value t136216[] = {e_62402}; call(G.day2_1838, undefined, t136216, uint32_t(1)); }); });
}
// neonText 62118
Value w10100(const Call& c) { Globals& G = *now_; (void)c;     Value K_62899 = c[0]; Value P14_62900 = c[1]; Value t_62901 = c[2]; Value a2_62902 = c[3]; Value b_62903 = c[4]; Value h4_62904 = c[5]; Value col_62905 = c[6]; Value t137236 = c[7]; if (t137236.undef()) t137236 = Value(1.0); Value on13_62906 = t137236; Value t137237 = c[8]; if (t137237.undef()) t137237 = TX(11); Value al_62907 = t137237; 
double n3_62908 = (num(get(get(K_62899, NM(171), SITE(93357)), NM(203), SITE(93358))) * num(on13_62906)); const Value t137238 = K_62899; needObject(t137238); Value c2_62909 = get(t137238, NM(128), SITE(93359));
if (((num(h4_62904) * num(get(P14_62900, NM(235), SITE(93360)))) < 3.4)) {
return undefined;
}
(void)({ const Value t137241 = ({ const Value t137239 = K_62899; ({ const Value t137240[] = {Value((num(h4_62904) * num(get(P14_62900, NM(235), SITE(93361))))), Value(700.0)}; invoke(t137239, NM(283), SITE(93362), t137240, uint32_t(2)); }); }); set(c2_62909, NM(24), t137241, SITE(93363)); t137241; });
(void)({ const Value t137242 = al_62907; set(c2_62909, NM(28), t137242, SITE(93364)); t137242; });
Value q2_62910 = ({ const Value t137243[] = {Value(n3_62908), Value(0.02), Value(0.4)}; call(G.ease_223, undefined, t137243, uint32_t(3)); });
if ((n3_62908 > 0.02)) {
{
(void)({ const Value t137246 = ({ const Value t137244 = K_62899; ({ const Value t137245[] = {col_62905, Value((0.3 * n3_62908))}; invoke(t137244, NM(233), SITE(93365), t137245, uint32_t(2)); }); }); set(c2_62909, NM(158), t137246, SITE(93366)); t137246; });
(void)({ const double t137247 = 3.0; set(c2_62909, NM(162), Value(t137247), SITE(93367)); t137247; });
(void)({ const Value t137248 = c2_62909; ({ const Value t137249[] = {t_62901, ({ const Value t137250 = P14_62900; ({ const Value t137251[] = {a2_62902}; invoke(t137250, NM(83), SITE(93368), t137251, uint32_t(1)); }); }), ({ const Value t137252 = P14_62900; ({ const Value t137253[] = {b_62903}; invoke(t137252, NM(241), SITE(93369), t137253, uint32_t(1)); }); })}; invoke(t137248, NM(1737), SITE(93370), t137249, uint32_t(3)); }); });
}
}
(void)({ const Value t137266 = ({ const Value t137254 = K_62899; ({ const Value t137255[] = {({ const Value t137256 = K_62899; ({ const Value t137257[] = {({ const Value t137258 = K_62899; ({ const Value t137259[] = {({ const Value t137260 = get(K_62899, NM(171), SITE(93371)); ({ const Value t137261[] = {({ const Value t137262 = K_62899; ({ const Value t137263[] = {col_62905, G.WHITE9_1882, Value(0.3)}; invoke(t137262, NM(234), SITE(93372), t137263, uint32_t(3)); }); })}; invoke(t137260, NM(267), SITE(93373), t137261, uint32_t(1)); }); }), get(get(K_62899, NM(171), SITE(93374)), NM(78), SITE(93375)), Value(0.15)}; invoke(t137258, NM(234), SITE(93376), t137259, uint32_t(3)); }); }), ({ const Value t137264 = K_62899; ({ const Value t137265[] = {col_62905, G.WHITE9_1882, Value(0.45)}; invoke(t137264, NM(234), SITE(93377), t137265, uint32_t(3)); }); }), q2_62910}; invoke(t137256, NM(234), SITE(93378), t137257, uint32_t(3)); }); }), Value((1.0 - ((num(q2_62910) * 0.7) * (1.0 - n3_62908))))}; invoke(t137254, NM(233), SITE(93379), t137255, uint32_t(2)); }); }); set(c2_62909, NM(25), t137266, SITE(93380)); t137266; });
(void)({ const Value t137267 = c2_62909; ({ const Value t137268[] = {t_62901, ({ const Value t137269 = P14_62900; ({ const Value t137270[] = {a2_62902}; invoke(t137269, NM(83), SITE(93381), t137270, uint32_t(1)); }); }), ({ const Value t137271 = P14_62900; ({ const Value t137272[] = {b_62903}; invoke(t137271, NM(241), SITE(93382), t137272, uint32_t(1)); }); })}; invoke(t137267, NM(29), SITE(93383), t137268, uint32_t(3)); }); });
(void)({ const Value t137273 = TX(12); set(c2_62909, NM(28), t137273, SITE(93384)); t137273; });
(void)({ const double t137274 = 1.0; set(c2_62909, NM(162), Value(t137274), SITE(93385)); t137274; });
return undefined;
}
// rig 62265
Value w10129(const Call& c) { Globals& G = *now_; (void)c;     Value name_63029 = c[0]; Value high4_63030 = c[1]; Value box10_63031 = c[2]; Value ribs3_63032 = c[3]; 
(void)({ Value t137420 = G.RIG_1912; ({ const Value t137419 = listed({({ const Value t137417[] = {box10_63031}; call(G.P24_1885, undefined, t137417, uint32_t(1)); }), ({ const Value t137418[] = {ribs3_63032}; call(G.P24_1885, undefined, t137418, uint32_t(1)); })}); put(t137420, name_63029, t137419); t137419; }); });
(void)({ Value t137425 = made(SHAPE(1613), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(7393), TX(7394), TX(7395), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_1909, TX(7396)}); f2390(name_63029, t137425, made(SHAPE(1614), {Value(3.4), Value((-12.3)), high4_63030, ({ const Value t137421[] = {({ const Value t137422[] = {box10_63031, Value((-3.0))}; call(G.slide2_1877, undefined, t137422, uint32_t(2)); })}; call(G.P24_1885, undefined, t137421, uint32_t(1)); }), ({ const Value t137423[] = {({ const Value t137424[] = {ribs3_63032, Value((-3.0))}; call(G.slide2_1877, undefined, t137424, uint32_t(2)); })}; call(G.P24_1885, undefined, t137423, uint32_t(1)); }), TX(7397), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// dogs 63387
Value w10207(const Call& c) { Globals& G = *now_; (void)c;     Value K_63527 = c[0]; Value q2_63528 = c[1]; Value T4_63529 = c[2]; 
Value P14_63530 = ({ const Value t139131[] = {K_63527, q2_63528, T4_63529}; call(G.straight_1926, undefined, t139131, uint32_t(3)); });
Value lies3_63531 = (less(({ const Value t139135 = T4_63529; ({ const Value t139136[] = {Value(1.0)}; invoke(t139135, NM(126), SITE(94543), t139136, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t139132[] = {K_63527, ({ const Value t139133 = T4_63529; ({ const Value t139134[] = {Value(5.0)}; invoke(t139133, NM(126), SITE(94542), t139134, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__1921, undefined, t139132, uint32_t(4)); }));
(void)({ const Value t139137[] = {K_63527, lies3_63531, Value(function(w10208, "", 0, {K_63527, P14_63530, q2_63528, T4_63529}, 2))}; call(G.shown_1922, undefined, t139137, uint32_t(3)); });
if (less(lies3_63531, Value(0.985), 0)) {
{
double u_63532 = Jmod(num(({ double t139140 = (num(get(K_63527, NM(123), SITE(94544))) / 30.0); add(Value(t139140), ({ const Value t139138 = T4_63529; ({ const Value t139139[] = {Value(3.0)}; invoke(t139138, NM(126), SITE(94545), t139139, uint32_t(1)); }); })); })), 2.0); double go4_63533 = (((u_63532 < 1.0) ? u_63532 : (2.0 - u_63532)) * 34.0); double dir_63534 = ((u_63532 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t139141[] = {K_63527, Value((1.0 - num(lies3_63531))), Value(function(w10209, "", 0, {K_63527, q2_63528, Value(go4_63533), Value(dir_63534)}, 2))}; call(G.shown_1922, undefined, t139141, uint32_t(3)); });
}
}
return undefined;
}
// photo 63468
Value w10219(const Call& c) { (void)c;     Value K_63590 = c[0]; Value q2_63591 = c[1]; Value T4_63592 = c[2]; 
double len2_63593 = 5.0;
(void)({ const Value t139326 = K_63590; ({ const Value t139327[] = {made(SHAPE(434), {({ Value t139330 = listed({TX(2056), TX(312), TX(205), TX(6546)}); element(t139330, double(i32((num(({ const Value t139328 = T4_63592; ({ const Value t139329[] = {Value(1.0)}; invoke(t139328, NM(126), SITE(94659), t139329, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_63591, NM(77), SITE(94660))) - 6.0)), Value(1.0), Value(0.0), Value(len2_63593), ({ Value t139333 = listed({TX(7487), TX(7488), TX(7489), TX(7490)}); element(t139333, double(i32((num(({ const Value t139331 = T4_63592; ({ const Value t139332[] = {Value(2.0)}; invoke(t139331, NM(126), SITE(94661), t139332, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_63591, NM(108), SITE(94662)), get(get(K_63590, NM(119), SITE(94663)), NM(40), SITE(94664))}; invoke(t139326, NM(1473), SITE(94665), t139327, uint32_t(3)); }); });
{ double j_63594 = 0.0;
for (; ({ double t139337 = j_63594; (t139337 < (2.0 + double(i32((num(({ const Value t139335 = T4_63592; ({ const Value t139336[] = {Value(3.0)}; invoke(t139335, NM(126), SITE(94666), t139336, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_63594 = (j_63594 + 1.0))) {
(void)({ const Value t139338 = K_63590; ({ const Value t139339[] = {({ Value t139340 = get(q2_63591, NM(77), SITE(94667)); add(t139340, Value((j_63594 * 1.5))); }), ({ Value t139341 = get(q2_63591, NM(108), SITE(94668)); add(t139341, Value((0.3 * j_63594))); }), ({ Obj* t139342 = object(6); copyInto(t139342, ({ const Value t139343 = K_63590; ({ const Value t139344[] = {({ Value t139345 = get(q2_63591, NM(110), SITE(94669)); add(t139345, Value(j_63594)); })}; invoke(t139343, NM(353), SITE(94670), t139344, uint32_t(1)); }); })); t139342->put(NM(143), Value((less(({ const Value t139346 = T4_63592; ({ const Value t139347[] = {Value((6.0 + j_63594))}; invoke(t139346, NM(126), SITE(94671), t139347, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t139342->put(NM(144), TX(7491)); t139342->put(NM(113), ((j_63594 == 1.0) ? TX(959) : TX(61))); t139342->put(NM(57), ((j_63594 == 0.0) ? TX(624) : ({ 0.0; undefined; }))); t139342->put(NM(114), Value((truthy(j_63594) ? (-1.0) : 1.0))); Value{t139342}; })}; invoke(t139338, NM(125), SITE(94672), t139339, uint32_t(3)); }); });
} }
return undefined;
}
// flat2 63842
Value w10254(const Call& c) { (void)c;     Value r_63776 = c[0]; Value rough_63777 = c[1]; 
return Value(function(w10255, "", 5, {rough_63777, r_63776}, 2));
}
// function 64520
Value w10311(const Call& c) { Globals& G = *now_; (void)c;   const Value x_64018 = c.fn->held_()[0]; const Value y_64019 = c.fn->held_()[1]; const double m3_64008 = num(c.fn->held_()[2]); const Value ink_64013 = c.fn->held_()[3]; const Value r_64017 = c.fn->held_()[4];  Value K2_64025 = c[0]; 
return ({ const Value t140139 = global(NM(50), SITE(95137)); ({ const Value t140140[] = {f126(K2_64025, made(SHAPE(33), {x_64018, y_64019, Value(m3_64008), ({ const Value t140141[] = {K2_64025}; call(G.near5_1887, undefined, t140141, uint32_t(1)); }), ink_64013, r_64017}), undefined), made(SHAPE(1631), {K2_64025, ({ const Value t140142[] = {K2_64025, x_64018, y_64019, Value(m3_64008), ink_64013}; call(G.pen4_1889, undefined, t140142, uint32_t(5)); })})}; invoke(t140139, NM(427), SITE(95138), t140140, uint32_t(2)); }); });
}
// kindOf3 64531
Value w10313(const Call& c) { Globals& G = *now_; (void)c;     Value K_64027 = c[0]; Value i_64028 = c[1]; 
return (equal(i_64028, element(({ const Value t140149[] = {get(K_64027, NM(119), SITE(95141)), ({ const Value t140150[] = {K_64027, Value((num(i_64028) * 24.0))}; call(G.townAt_367, undefined, t140150, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_366, undefined, t140149, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t140148 = G.ROW__1990; element(t140148, Jmod((Jmod(num(add(i_64028, Value(double(i32((num(({ const Value t140147[] = {get(get(K_64027, NM(119), SITE(95139)), NM(106), SITE(95140)), Value(1859.0), Value(std::floor((num(i_64028) / 13.0)))}; call(G.hash_224, undefined, t140147, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// controltower 66771
Value w10477(const Call& c) { Globals& G = *now_; (void)c;     Value K_64869 = c[0]; Value i_64870 = c[1]; Value T4_64871 = c[2]; 
(void)({ const Value t142267[] = {K_64869, i_64870, Value(function(w10478, "", 0, {K_64869, T4_64871, i_64870}, 2))}; call(G.rooted_2048, undefined, t142267, uint32_t(3)); });
(void)({ const Value t142268[] = {K_64869, i_64870, Value(Jmax(53.0, (num(get(i_64870, NM(108), SITE(96411))) - 5.0))), listed({listed({Value((-22.0)), TX(1284), TX(6557)}), listed({Value(4.0), TX(946), TX(7772)})})}; call(G.cars2_2046, undefined, t142268, uint32_t(4)); });
return undefined;
}
// openpit 66816
Value w10482(const Call& c) { Globals& G = *now_; (void)c;     Value K_64888 = c[0]; Value i_64889 = c[1]; Value T4_64890 = c[2]; 
Value P14_64891 = ({ const Value t142337[] = {K_64888, T4_64890, made(SHAPE(1270), {({ const Value t142338 = K_64888; ({ const Value t142339[] = {Value(0.3), get(T4_64890, NM(235), SITE(96454))}; invoke(t142338, NM(30), SITE(96455), t142339, uint32_t(2)); }); }), Value((less(({ const Value t142340 = T4_64890; ({ const Value t142341[] = {Value(1.0)}; invoke(t142340, NM(126), SITE(96456), t142341, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142337, uint32_t(3)); }); Value s2_64892 = get(i_64889, NM(106), SITE(96457)); double w_64893 = 520.0; double n3_64894 = 9.0; Value l_64895 = listed({listed({Value(((-w_64893) * 1.3)), Value((-190.0))})});
{ double e_64899 = 0.0;
for (; (e_64899 <= 22.0); (e_64899 = (e_64899 + 1.0))) {
{
double u_64900 = (e_64899 / 22.0);
(void)({ const Value t142343 = l_64895; ({ const Value t142344[] = {listed({Value(((-w_64893) + ((2.0 * w_64893) * u_64900))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_64900)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t142345[] = {s2_64892, Value(e_64899)}; call(G.hash_224, undefined, t142345, uint32_t(2)); }))))))})}; invoke(t142343, NM(2), SITE(96458), t142344, uint32_t(1)); }); });
}
} }
(void)({ const Value t142346 = l_64895; ({ const Value t142347[] = {listed({Value((w_64893 * 1.3)), Value((-190.0))})}; invoke(t142346, NM(2), SITE(96459), t142347, uint32_t(1)); }); });
(void)({ const Value t142348 = P14_64891; ({ const Value t142349[] = {l_64895, ({ const Value t142350 = K_64888; ({ const Value t142351[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t142350, NM(281), SITE(96460), t142351, uint32_t(2)); }); })}; invoke(t142348, NM(245), SITE(96461), t142349, uint32_t(2)); }); });
(void)({ const Value t142352 = get(K_64888, NM(128), SITE(96462)); invoke(t142352, NM(31), SITE(96463), nullptr, uint32_t(0)); });
(void)({ const Value t142353 = P14_64891; ({ const Value t142354[] = {l_64895}; invoke(t142353, NM(244), SITE(96464), t142354, uint32_t(1)); }); });
(void)({ const Value t142355 = get(K_64888, NM(128), SITE(96465)); invoke(t142355, NM(290), SITE(96466), nullptr, uint32_t(0)); });
Value cut3_64896 = Value(array()); Value C5_64897 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_64901 = box(Value(0.0));
for (bool t142356 = false;; t142356 = true) { if (t142356) { e_64901 = box(e_64901->v); (e_64901->v = Value((num(e_64901->v) + 1.0)));
 } if (!less(e_64901->v, Value(n3_64894), 0)) break;
{
double u0_64902 = (num(e_64901->v) / n3_64894); double u1_64903 = (num(add(e_64901->v, Value(1.0))) / n3_64894);
(void)({ const Value t142357 = cut3_64896; ({ const Value t142358[] = {listed({Value(u0_64902), Value(u1_64903)})}; invoke(t142357, NM(2), SITE(96467), t142358, uint32_t(1)); }); });
double a2_64906 = f10483(u0_64902); double b_64907 = f10483(u1_64903);
(void)({ const Value t142359 = P14_64891; ({ const Value t142360[] = {listed({listed({Value(((-b_64907) + f10485(1.0, s2_64892, e_64901))), Value(f10484(u1_64903))}), listed({Value(((-b_64907) * 0.5)), Value(({ double t142361 = (f10484(u1_64903) + 7.0); (t142361 + f10485(2.0, s2_64892, e_64901)); }))}), listed({Value(0.0), Value((f10484(u1_64903) + 10.0))}), listed({Value((b_64907 * 0.5)), Value(({ double t142362 = (f10484(u1_64903) + 6.0); (t142362 + f10485(3.0, s2_64892, e_64901)); }))}), listed({Value((b_64907 + f10485(4.0, s2_64892, e_64901))), Value(f10484(u1_64903))}), listed({Value(a2_64906), Value(f10484(u0_64902))}), listed({Value((a2_64906 * 0.5)), Value((f10484(u0_64902) + 6.0))}), listed({Value(0.0), Value((f10484(u0_64902) + 9.0))}), listed({Value(((-a2_64906) * 0.5)), Value((f10484(u0_64902) + 6.0))}), listed({Value((-a2_64906)), Value(f10484(u0_64902))})}), ({ const Value t142363 = K_64888; ({ const Value t142364[] = {({ const Value t142365 = element(C5_64897, e_64901->v); ({ const Value t142366[] = {Value(function(w10486, "", 1, {Value(reinterpret_cast<uint64_t>(e_64901), 0)}, 2))}; invoke(t142365, NM(16), SITE(96468), t142366, uint32_t(1)); }); }), Value(0.7)}; invoke(t142363, NM(281), SITE(96469), t142364, uint32_t(2)); }); }), Value(false)}; invoke(t142359, NM(245), SITE(96470), t142360, uint32_t(3)); }); });
(void)({ const Value t142367 = P14_64891; ({ const Value t142368[] = {listed({listed({listed({Value((-b_64907)), Value(f10484(u1_64903))}), listed({Value(((-b_64907) * 0.5)), Value((f10484(u1_64903) + 7.0))}), listed({Value(0.0), Value((f10484(u1_64903) + 10.0))}), listed({Value((b_64907 * 0.5)), Value((f10484(u1_64903) + 6.0))}), listed({Value(b_64907), Value(f10484(u1_64903))})})}), ({ const Value t142369 = K_64888; ({ const Value t142370[] = {({ const Value t142371 = get(K_64888, NM(171), SITE(96471)); ({ const Value t142372[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t142371, NM(267), SITE(96472), t142372, uint32_t(1)); }); }), Value(0.5)}; invoke(t142369, NM(233), SITE(96473), t142370, uint32_t(2)); }); }), Value(0.8)}; invoke(t142367, NM(246), SITE(96474), t142368, uint32_t(3)); }); });
}
} }
(void)({ const Value t142373 = P14_64891; ({ const Value t142374[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t142373, NM(250), SITE(96475), t142374, uint32_t(2)); }); });
(void)({ const Value t142375 = get(K_64888, NM(128), SITE(96476)); invoke(t142375, NM(38), SITE(96477), nullptr, uint32_t(0)); });
(void)({ cut3_64896; undefined; });
double t_64898 = (num(get(K_64888, NM(123), SITE(96478))) * 3.0);
{ double e_64913 = 0.0;
for (; (e_64913 < 5.0); (e_64913 = (e_64913 + 1.0))) {
{
double k_64914 = double(i32((2.0 + (e_64913 * 1.5))) | i32(0.0)); double W8_64915 = (60.0 + (210.0 * Jpow((k_64914 / n3_64894), 0.8))); double x_64916 = (Jmod((Jmod(({ double t142377 = (t_64898 * (truthy(double(i32(e_64913) & i32(1.0))) ? 1.0 : (-1.0))); (t142377 + (e_64913 * 170.0)); }), (2.0 * W8_64915)) + (2.0 * W8_64915)), (2.0 * W8_64915)) - W8_64915);
(void)({ const Value t142378 = P14_64891; ({ const Value t142379[] = {Value(x_64916), Value((((-40.0) + ((232.0 * k_64914) / n3_64894)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t142378, NM(82), SITE(96479), t142379, uint32_t(6)); }); });
(void)({ const Value t142380 = P14_64891; ({ const Value t142381[] = {Value((x_64916 + (truthy(double(i32(e_64913) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_64914) / n3_64894))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t142380, NM(257), SITE(96480), t142381, uint32_t(4)); }); });
}
} }
(void)({ const Value t142382 = P14_64891; ({ const Value t142383[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t142382, NM(257), SITE(96481), t142383, uint32_t(3)); }); });
(void)({ const Value t142384 = P14_64891; ({ const Value t142385[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t142384, NM(257), SITE(96482), t142385, uint32_t(3)); }); });
return undefined;
}
// bouldering 67382
Value w10553(const Call& c) { Globals& G = *now_; (void)c;     Value K_65298 = c[0]; Value q2_65299 = c[1]; Value T4_65300 = c[2]; 
Value P14_65301 = f126(K_65298, T4_65300, undefined);
(void)({ const Value t143378[] = {P14_65301, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_65299, NM(110), SITE(97124))}; call(G.rockOf_2076, undefined, t143378, uint32_t(6)); });
(void)({ const Value t143379 = P14_65301; ({ const Value t143380[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t143379, NM(82), SITE(97125), t143380, uint32_t(5)); }); });
double u_65302 = (0.5 - (0.5 * std::cos(num(({ double t143381 = (num(get(K_65298, NM(123), SITE(97126))) * 0.25); add(Value(t143381), get(q2_65299, NM(110), SITE(97127))); }))))); double b_65303 = (0.4 + (2.0 * u_65302));
(void)({ const Value t143382[] = {K_65298, get(q2_65299, NM(108), SITE(97128)), ({ const Value t143383 = P14_65301; ({ const Value t143384[] = {Value(((-2.9) + (0.1 * std::fabs((b_65303 - 1.2)))))}; invoke(t143383, NM(83), SITE(97129), t143384, uint32_t(1)); }); }), ({ const Value t143385 = P14_65301; ({ const Value t143386[] = {Value((b_65303 - 0.2))}; invoke(t143385, NM(241), SITE(97130), t143386, uint32_t(1)); }); }), Value(((num(get(q2_65299, NM(110), SITE(97131))) * 3.0) + 7.0)), made(SHAPE(1653), {Value(1.0), TX(7783), TX(7784), made(SHAPE(1370), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K_65298, NM(123), SITE(97132))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_2066, undefined, t143382, uint32_t(6)); });
(void)({ const Value t143387[] = {K_65298, q2_65299, Value((-4.6)), made(SHAPE(4), {TX(959), Value(1.0)})}; call(G.one4_2065, undefined, t143387, uint32_t(4)); });
(void)({ const Value t143388[] = {K_65298, q2_65299, Value(3.8), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t143388, uint32_t(5)); });
return undefined;
}
// redjeeps 67466
Value w10563(const Call& c) { Globals& G = *now_; (void)c;     Value K_65345 = c[0]; Value q2_65346 = c[1]; Value T4_65347 = c[2]; 
Value g_65348 = ({ const Value t143468[] = {K_65345, Value(150.0), Value(2.6), Value((num(({ const Value t143469 = T4_65347; ({ const Value t143470[] = {Value(1.0)}; invoke(t143469, NM(126), SITE(97168), t143470, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t143468, uint32_t(4)); });
{ double e_65349 = 0.0;
for (; (e_65349 < 3.0); (e_65349 = (e_65349 + 1.0))) {
{
double X_65350 = ({ Value t143474 = ({ Value t143472 = get(q2_65346, NM(77), SITE(97169)); add(t143472, get(g_65348, NM(7), SITE(97170))); }); (num(t143474) - ({ double t143473 = (e_65349 * 9.0); (t143473 * num(get(g_65348, NM(114), SITE(97171)))); })); });
(void)({ const Value t143475 = K_65345; ({ const Value t143476[] = {made(SHAPE(394), {TX(2056), Value(X_65350), get(g_65348, NM(114), SITE(97172)), Value(2.6), Value(4.4), ({ Value t143477 = listed({TX(7794), TX(7794), TX(7795)}); element(t143477, e_65349); }), get(g_65348, NM(7), SITE(97173))}), get(q2_65346, NM(108), SITE(97174)), Value(function(w10564, "", 1, {K_65345, q2_65346}, 2))}; invoke(t143475, NM(1473), SITE(97175), t143476, uint32_t(3)); }); });
}
} }
if (less(get(get(K_65345, NM(120), SITE(97176)), NM(488), SITE(97177)), Value(0.3), 0)) {
(void)({ const Value t143478 = K_65345; ({ const Value t143479[] = {Value(({ Value t143481 = ({ Value t143480 = get(q2_65346, NM(77), SITE(97178)); add(t143480, get(g_65348, NM(7), SITE(97179))); }); (num(t143481) - (22.0 * num(get(g_65348, NM(114), SITE(97180))))); })), Value(function(w10565, "", 1, {K_65345, q2_65346}, 2)), get(q2_65346, NM(108), SITE(97181)), get(g_65348, NM(114), SITE(97182)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t143478, NM(662), SITE(97183), t143479, uint32_t(9)); }); });
}
return undefined;
}
// function 68044
Value w10628(const Call& c) { (void)c;   const Value K_65687 = c.fn->held_()[0]; const Value q2_65688 = c.fn->held_()[1];  Value X_65693 = c[0]; 
return ({ const Value t144323 = get(K_65687, NM(78), SITE(97686)); ({ const Value t144324[] = {X_65693, get(q2_65688, NM(108), SITE(97687))}; invoke(t144323, NM(53), SITE(97688), t144324, uint32_t(2)); }); });
}
// oldtractors 68336
Value w10662(const Call& c) { Globals& G = *now_; (void)c;     Value K_65894 = c[0]; Value q2_65895 = c[1]; Value T4_65896 = c[2]; 
Value g_65897 = ({ const Value t144842[] = {K_65894, Value(110.0), Value(3.4), Value((num(({ const Value t144843 = T4_65896; ({ const Value t144844[] = {Value(1.0)}; invoke(t144843, NM(126), SITE(98017), t144844, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144842, uint32_t(4)); }); Value d_65898 = ({ const Value t144845 = get(g_65897, NM(114), SITE(98018)); truthy(t144845) ? t144845 : Value(1.0); });
{ double e_65899 = 0.0;
for (; (e_65899 < 4.0); (e_65899 = (e_65899 + 1.0))) {
{
double X_65900 = ({ Value t144848 = ({ Value t144847 = get(q2_65895, NM(77), SITE(98019)); add(t144847, get(g_65897, NM(7), SITE(98020))); }); (num(t144848) - ((num(d_65898) * e_65899) * 5.4)); }); const Value t144851 = listOf(({ const Value t144849 = T4_65896; ({ const Value t144850[] = {Value(X_65900)}; invoke(t144849, NM(53), SITE(98021), t144850, uint32_t(1)); }); })); Value x_65901 = element(t144851, 0.0); Value y_65902 = element(t144851, 1.0);
(void)({ const Value t144852 = G.small4_2080; ({ const Value t144853[] = {K_65894, ({ Obj* t144854 = object(2); copyInto(t144854, q2_65895); t144854->put(NM(110), ({ Value t144855 = get(q2_65895, NM(110), SITE(98022)); add(t144855, Value(e_65899)); })); Value{t144854}; }), ({ Obj* t144856 = object(4); copyInto(t144856, T4_65896); t144856->put(NM(7), x_65901); t144856->put(NM(8), y_65902); t144856->put(NM(126), Value(function(w10663, "r", 0, {d_65898}, 2))); Value{t144856}; })}; invoke(t144852, NM(3008), SITE(98023), t144853, uint32_t(3)); }); });
(void)({ const Value t144857 = get(K_65894, NM(128), SITE(98024)); invoke(t144857, NM(31), SITE(98025), nullptr, uint32_t(0)); });
(void)({ const Value t144858 = get(K_65894, NM(128), SITE(98026)); ({ const Value t144859[] = {Value(0.0), Value(((-0.72) * num(get(T4_65896, NM(235), SITE(98027)))))}; invoke(t144858, NM(180), SITE(98028), t144859, uint32_t(2)); }); });
(void)({ const Value t144860 = K_65894; ({ const Value t144861[] = {Value((X_65900 - (0.72 * num(d_65898)))), get(q2_65895, NM(108), SITE(98029)), ({ Obj* t144862 = object(5); copyInto(t144862, ({ const Value t144863 = K_65894; ({ const Value t144864[] = {({ Value t144865 = get(q2_65895, NM(110), SITE(98030)); add(t144865, Value(e_65899)); })}; invoke(t144863, NM(353), SITE(98031), t144864, uint32_t(1)); }); })); t144862->put(NM(113), TX(866)); t144862->put(NM(114), d_65898); t144862->put(NM(143), Value(2.0)); t144862->put(NM(135), Value(0.96)); Value{t144862}; })}; invoke(t144860, NM(125), SITE(98032), t144861, uint32_t(3)); }); });
(void)({ const Value t144866 = get(K_65894, NM(128), SITE(98033)); invoke(t144866, NM(38), SITE(98034), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// down 68451
Value w10681(const Call& c) { Globals& G = *now_; (void)c;     Value K_65984 = c[0]; Value P14_65985 = c[1]; Value t_65986 = c[2]; Value a2_65987 = c[3]; Value top2_65988 = c[4]; Value h4_65989 = c[5]; Value col_65990 = c[6]; Value t145007 = c[7]; if (t145007.undef()) t145007 = Value(1.0); Value on13_65991 = t145007; 
{ double e_65992 = 0.0;
for (; ({ double t145009 = e_65992; less(Value(t145009), lengthOf(t_65986, SITE(98135)), 0); }); (e_65992 = (e_65992 + 1.0))) {
(void)({ const Value t145010[] = {K_65984, P14_65985, element(t_65986, e_65992), a2_65987, Value((num(top2_65988) - (((e_65992 + 1.0) * num(h4_65989)) * 1.02))), h4_65989, col_65990, on13_65991}; call(G.neonText_1892, undefined, t145010, uint32_t(8)); });
} }
return undefined;
}
// function 68454
Value w10683(const Call& c) { (void)c;   const Value f3_65994 = c.fn->held_()[0]; const Value n3_65993 = c.fn->held_()[1];  Value __65995 = c[0]; Value e_65996 = c[1]; 
return ({ const Value t145013[] = {Value((num(e_65996) / num(n3_65993)))}; call(f3_65994, undefined, t145013, uint32_t(1)); });
}
// function 68893
Value w10714(const Call& c) { (void)c;     Value __66252 = c[0]; Value e_66253 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_66253) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_66253) * 1.8))), Value(1.05)})});
}
// function 69933
Value w10799(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66658 = c[0]; 
return ({ const Value t146482[] = {add(s2_66658, Value(60.0)), made(SHAPE(1706), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round6_2123, undefined, t146482, uint32_t(2)); });
}
// jacaranda 69933
Value w10800(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146483[] = {Value(5.0), Value(function(w10801, "", 1, {}, 2))}; call(G.set5_2114, undefined, t146483, uint32_t(2)); });
}
// dam 70870
Value w10940(const Call& c) { Globals& G = *now_; (void)c;     Value K_67264 = c[0]; Value P14_67265 = c[1]; Value mat5_67266 = c[2]; Value x_67267 = c[3]; Value w_67268 = c[4]; 
(void)({ const Value t147917 = P14_67265; ({ const Value t147918[] = {x_67267, Value(0.0), w_67268, Value(1.3), ({ const Value t147919[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_67266, undefined, t147919, uint32_t(1)); })}; invoke(t147917, NM(82), SITE(99785), t147918, uint32_t(5)); }); });
if (less(get(P14_67265, NM(235), SITE(99786)), Value(3.0), 1)) {
(void)({ const Value t147920 = P14_67265; ({ const Value t147921[] = {listed({listed({listed({x_67267, Value(0.65)}), listed({add(x_67267, w_67268), Value(0.65)})})}), ({ const Value t147922 = K_67264; ({ const Value t147923[] = {G.BLACK9_2148, Value(0.2)}; invoke(t147922, NM(233), SITE(99787), t147923, uint32_t(2)); }); }), Value(0.7)}; invoke(t147920, NM(246), SITE(99788), t147921, uint32_t(3)); }); });
}
(void)({ const Value t147924 = get(K_67264, NM(128), SITE(99789)); invoke(t147924, NM(159), SITE(99790), nullptr, uint32_t(0)); });
(void)({ const Value t147925 = get(K_67264, NM(128), SITE(99791)); ({ const Value t147926[] = {({ const Value t147927 = P14_67265; ({ const Value t147928[] = {add(x_67267, Value((num(w_67268) / 2.0)))}; invoke(t147927, NM(83), SITE(99792), t147928, uint32_t(1)); }); }), ({ const Value t147929 = P14_67265; ({ const Value t147930[] = {Value(1.3)}; invoke(t147929, NM(241), SITE(99793), t147930, uint32_t(1)); }); }), Value(({ double t147931 = (num(w_67268) / 2.0); (t147931 * num(get(P14_67265, NM(235), SITE(99794)))); })), Value(Jmax(1.0, (0.16 * num(get(P14_67265, NM(235), SITE(99795)))))), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t147925, NM(160), SITE(99796), t147926, uint32_t(7)); }); });
(void)({ Value t147937 = get(K_67264, NM(128), SITE(99803)); ({ const Value t147936 = ({ const Value t147932 = K_67264; ({ const Value t147933[] = {({ const Value t147934 = K_67264; ({ const Value t147935[] = {get(get(K_67264, NM(171), SITE(99797)), NM(274), SITE(99798)), get(get(K_67264, NM(171), SITE(99799)), NM(13), SITE(99800)), Value(0.4)}; invoke(t147934, NM(234), SITE(99801), t147935, uint32_t(3)); }); })}; invoke(t147932, NM(233), SITE(99802), t147933, uint32_t(1)); }); }); set(t147937, NM(25), t147936, SITE(99804)); t147936; }); });
(void)({ const Value t147938 = get(K_67264, NM(128), SITE(99805)); invoke(t147938, NM(161), SITE(99806), nullptr, uint32_t(0)); });
(void)({ const Value t147939 = get(K_67264, NM(128), SITE(99807)); invoke(t147939, NM(163), SITE(99808), nullptr, uint32_t(0)); });
return undefined;
}
// herd 71005
Value f10957(Value l_67373, Value T4_67368, Value K_67366, Value i_67367) { 
return ({ const Value t148213 = l_67373; ({ const Value t148214[] = {Value(function(w10958, "", 2, {T4_67368, K_67366, i_67367}, 2))}; invoke(t148213, NM(21), SITE(99983), t148214, uint32_t(1)); }); });
}
// spices 72548
Value w11108(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68051 = c[0]; 
const Value t150374 = S37_68051; needObject(t150374); Value P14_68052 = get(t150374, NM(630), SITE(101414)); Value mat5_68053 = get(t150374, NM(240), SITE(101415));
(void)({ const Value t150375[] = {S37_68051, Value(0.0), Value(3.8), Value(2.1), ({ const Value t150376 = S37_68051; ({ const Value t150377[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150376, NM(917), SITE(101416), t150377, uint32_t(2)); }); }), made(SHAPE(1762), {(truthy(double(i32(num(get(S37_68051, NM(110), SITE(101417)))) & i32(1.0))) ? G.WHITE11_2198 : ({ 0.0; undefined; }))})}; call(G.tarp_6257, undefined, t150375, uint32_t(6)); });
(void)({ const Value t150378[] = {S37_68051, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_2206, undefined, t150378, uint32_t(4)); });
(void)({ const Value t150379 = S37_68051; ({ const Value t150380[] = {Value(function(w11109, "", 0, {S37_68051, P14_68052, mat5_68053}, 2))}; invoke(t150379, NM(1032), SITE(101418), t150380, uint32_t(1)); }); });
(void)({ const Value t150381[] = {S37_68051, Value(0.4)}; call(G.seller_2215, undefined, t150381, uint32_t(2)); });
(void)({ const Value t150382[] = {S37_68051, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_2216, undefined, t150382, uint32_t(2)); });
(void)({ const Value t150383 = S37_68051; ({ const Value t150384[] = {Value(0.2), Value(1.95)}; invoke(t150383, NM(1545), SITE(101419), t150384, uint32_t(2)); }); });
return undefined;
}
// lampRow 73803
Value w11199(const Call& c) { Globals& G = *now_; (void)c;     Value K_68456 = c[0]; Value P14_68457 = c[1]; Value l_68458 = c[2]; Value q2_68459 = c[3]; Value t151234 = c[4]; if (t151234.undef()) t151234 = Value(1.0); Value a2_68460 = t151234; Value t151235 = c[5]; if (t151235.undef()) t151235 = Value(0.9); Value r_68461 = t151235; 
Value n3_68462 = get(get(K_68456, NM(171), SITE(101906)), NM(203), SITE(101907));
if (less(n3_68462, Value(0.01), 0)) {
return undefined;
}
const Value t151236 = K_68456; needObject(t151236); Value c2_68463 = get(t151236, NM(128), SITE(101908)); Value w_68464 = ({ const Value t151237[] = {Value((0.14 * num(get(P14_68457, NM(235), SITE(101909))))), Value(1.2), Value(2.6)}; call(G.clamp4_220, undefined, t151237, uint32_t(3)); });
for (Walk t151238(l_68458); t151238.next();) { const Value t151239 = listOf(t151238.now()); Value x_68465 = element(t151239, 0.0); Value y_68466 = element(t151239, 1.0);
{
if (truthy(r_68461)) {
(void)({ const Value t151240[] = {K_68456, ({ const Value t151241 = P14_68457; ({ const Value t151242[] = {x_68465}; invoke(t151241, NM(83), SITE(101910), t151242, uint32_t(1)); }); }), ({ const Value t151243 = P14_68457; ({ const Value t151244[] = {y_68466}; invoke(t151243, NM(241), SITE(101911), t151244, uint32_t(1)); }); }), Value(((num(r_68461) * num(get(P14_68457, NM(235), SITE(101912)))) + 3.0)), q2_68459, Value(((0.32 * num(n3_68462)) * num(a2_68460)))}; call(G.glow2_2239, undefined, t151240, uint32_t(6)); });
}
(void)({ const Value t151249 = ({ const Value t151245 = K_68456; ({ const Value t151246[] = {({ const Value t151247 = K_68456; ({ const Value t151248[] = {q2_68459, G.WHITE12_2228, Value(0.3)}; invoke(t151247, NM(234), SITE(101913), t151248, uint32_t(3)); }); }), Value((num(n3_68462) * num(a2_68460)))}; invoke(t151245, NM(233), SITE(101914), t151246, uint32_t(2)); }); }); set(c2_68463, NM(25), t151249, SITE(101915)); t151249; });
(void)({ const Value t151250 = c2_68463; ({ const Value t151251[] = {Value(({ Value t151254 = ({ const Value t151252 = P14_68457; ({ const Value t151253[] = {x_68465}; invoke(t151252, NM(83), SITE(101916), t151253, uint32_t(1)); }); }); (num(t151254) - (num(w_68464) / 2.0)); })), Value(({ Value t151257 = ({ const Value t151255 = P14_68457; ({ const Value t151256[] = {y_68466}; invoke(t151255, NM(241), SITE(101917), t151256, uint32_t(1)); }); }); (num(t151257) - (num(w_68464) / 2.0)); })), w_68464, w_68464}; invoke(t151250, NM(44), SITE(101918), t151251, uint32_t(4)); }); });
}
}
return undefined;
}
// function 74168
Value w11221(const Call& c) { (void)c;     Value q2_68734 = c[0]; 
return Value((truthy(({ const Value t152164 = get(q2_68734, NM(1065), SITE(102506)); truthy(t152164) ? t152164 : get(q2_68734, NM(417), SITE(102507)); })) ? 1.0 : 0.0));
}
// stool 74486
Value w11243(const Call& c) { (void)c;     Value P14_68953 = c[0]; Value a2_68954 = c[1]; Value q2_68955 = c[2]; 
(void)({ const Value t152843 = P14_68953; ({ const Value t152844[] = {listed({listed({Value((num(a2_68954) - 0.16)), Value(0.0)}), listed({Value((num(a2_68954) - 0.12)), Value(0.34)}), listed({add(a2_68954, Value(0.12)), Value(0.34)}), listed({add(a2_68954, Value(0.16)), Value(0.0)})}), q2_68955, Value(false)}; invoke(t152843, NM(245), SITE(102931), t152844, uint32_t(3)); }); });
(void)({ const Value t152845 = P14_68953; ({ const Value t152846[] = {Value((num(a2_68954) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_68955, Value(false)}; invoke(t152845, NM(82), SITE(102932), t152846, uint32_t(6)); }); });
return undefined;
}
// function 76439
Value w11359(const Call& c) { (void)c;     Value a2_69815 = c[0]; 
return listed({a2_69815, Value(3.4)});
}
// minaret 78034
Value w11478(const Call& c) { Globals& G = *now_; (void)c;     Value K_70727 = c[0]; Value i_70728 = c[1]; Value T4_70729 = c[2]; 
Value P14_70730 = ({ const Value t157838[] = {K_70727, i_70728, T4_70729}; call(G.PT2_2348, undefined, t157838, uint32_t(3)); }); Value col_70731 = ({ const Value t157839 = T4_70729; ({ const Value t157840[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t157839, NM(240), SITE(106022), t157840, uint32_t(1)); }); }); Value g_70732 = ({ const Value t157841 = T4_70729; ({ const Value t157842[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t157841, NM(240), SITE(106023), t157842, uint32_t(1)); }); }); Value pale2_70733 = ({ const Value t157843 = T4_70729; ({ const Value t157844[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t157843, NM(240), SITE(106024), t157844, uint32_t(1)); }); });
(void)({ const Value t157845 = P14_70730; ({ const Value t157846[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t157847 = T4_70729; ({ const Value t157848[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t157847, NM(240), SITE(106025), t157848, uint32_t(1)); }); })}; invoke(t157845, NM(82), SITE(106026), t157846, uint32_t(5)); }); });
(void)({ const Value t157849 = P14_70730; ({ const Value t157850[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_70732}; invoke(t157849, NM(82), SITE(106027), t157850, uint32_t(5)); }); });
{ double e_70734 = 0.0;
for (; (e_70734 < 4.0); (e_70734 = (e_70734 + 1.0))) {
(void)({ const Value t157852 = P14_70730; ({ const Value t157853[] = {listed({listed({Value(((-8.8) + (e_70734 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_70734 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_70734 * 3.3))), Value(4.0), Value(((-7.8) + (e_70734 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_70734 * 3.3))), Value(4.0), Value(((-6.8) + (e_70734 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_70734 * 3.3))), Value(0.0)})}), ((e_70734 == 2.0) ? ({ const Value t157854 = T4_70729; ({ const Value t157855[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t157854, NM(240), SITE(106028), t157855, uint32_t(1)); }); }) : ({ const Value t157856[] = {K_70727, Value((0.1 + (0.15 * e_70734))), G.OIL_2346}; call(G.pane3_2237, undefined, t157856, uint32_t(3)); }))}; invoke(t157852, NM(481), SITE(106029), t157853, uint32_t(2)); }); });
} }
(void)({ const Value t157857 = P14_70730; ({ const Value t157858[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_70731}; invoke(t157857, NM(82), SITE(106030), t157858, uint32_t(5)); }); });
{ double y_70735 = 0.0;
for (; (y_70735 < 3.0); (y_70735 = (y_70735 + 1.0))) {
for (Walk t157860(listed({Value(0.0), Value(1.0)})); t157860.next();) { Value d_70736 = t157860.now();
(void)({ const Value t157861 = P14_70730; ({ const Value t157862[] = {listed({listed({Value((5.0 + (num(d_70736) * 2.5))), Value((8.0 + (y_70735 * 6.0)))}), listed({Value((5.0 + (num(d_70736) * 2.5))), Value((9.6 + (y_70735 * 6.0)))}), listed({Value((4.8 + (num(d_70736) * 2.5))), Value((10.8 + (y_70735 * 6.0))), Value((5.9 + (num(d_70736) * 2.5))), Value((11.0 + (y_70735 * 6.0)))}), listed({Value((7.0 + (num(d_70736) * 2.5))), Value((10.8 + (y_70735 * 6.0))), Value((6.8 + (num(d_70736) * 2.5))), Value((9.6 + (y_70735 * 6.0)))}), listed({Value((6.8 + (num(d_70736) * 2.5))), Value((8.0 + (y_70735 * 6.0)))})}), ({ const Value t157863[] = {K_70727, Value((0.2 + (0.1 * y_70735))), G.OIL_2346}; call(G.pane3_2237, undefined, t157863, uint32_t(3)); })}; invoke(t157861, NM(481), SITE(106031), t157862, uint32_t(2)); }); });
}
} }
(void)({ const Value t157864 = P14_70730; ({ const Value t157865[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_70732}; invoke(t157864, NM(82), SITE(106032), t157865, uint32_t(5)); }); });
{ double e_70737 = 0.0;
for (; (e_70737 < 5.0); (e_70737 = (e_70737 + 1.0))) {
(void)({ const Value t157867 = P14_70730; ({ const Value t157868[] = {Value((4.1 + (e_70737 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_70731}; invoke(t157867, NM(82), SITE(106033), t157868, uint32_t(5)); }); });
} }
(void)({ const Value t157869 = P14_70730; ({ const Value t157870[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_70731}; invoke(t157869, NM(82), SITE(106034), t157870, uint32_t(5)); }); });
(void)({ const Value t157871 = P14_70730; ({ const Value t157872[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_70732}; invoke(t157871, NM(82), SITE(106035), t157872, uint32_t(5)); }); });
(void)({ const Value t157873 = P14_70730; ({ const Value t157874[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_70733}; invoke(t157873, NM(481), SITE(106036), t157874, uint32_t(2)); }); });
(void)({ const Value t157875 = P14_70730; ({ const Value t157876[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t157877 = T4_70729; ({ const Value t157878[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t157877, NM(240), SITE(106037), t157878, uint32_t(1)); }); }), Value(1.2)}; invoke(t157875, NM(246), SITE(106038), t157876, uint32_t(3)); }); });
for (Walk t157879(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t157879.next();) { const Value t157880 = listOf(t157879.now()); Value y_70738 = element(t157880, 0.0); Value s2_70739 = element(t157880, 1.0);
(void)({ const Value t157881 = P14_70730; ({ const Value t157882[] = {Value(7.2), y_70738, s2_70739, ({ const Value t157883 = T4_70729; ({ const Value t157884[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t157883, NM(240), SITE(106039), t157884, uint32_t(1)); }); })}; invoke(t157881, NM(231), SITE(106040), t157882, uint32_t(4)); }); });
}
if (less(get(get(K_70727, NM(171), SITE(106041)), NM(203), SITE(106042)), Value(0.01), 1)) {
(void)({ const Value t157885[] = {K_70727, ({ const Value t157886 = P14_70730; ({ const Value t157887[] = {Value(7.2)}; invoke(t157886, NM(83), SITE(106043), t157887, uint32_t(1)); }); }), ({ const Value t157888 = P14_70730; ({ const Value t157889[] = {Value(26.0)}; invoke(t157888, NM(241), SITE(106044), t157889, uint32_t(1)); }); }), Value((11.0 * num(get(T4_70729, NM(235), SITE(106045))))), G.OIL_2346, Value((0.34 * num(get(get(K_70727, NM(171), SITE(106046)), NM(203), SITE(106047)))))}; call(G.glow2_2239, undefined, t157885, uint32_t(6)); });
}
return undefined;
}
// dryDay2 78638
Value w11547(const Call& c) { Globals& G = *now_; (void)c;     Value e_71177 = c[0]; 
return ({ const Value t159198 = ({ const Value t159197[] = {e_71177}; call(G.day11_2384, undefined, t159197, uint32_t(1)); }); !truthy(t159198) ? t159198 : Value(less(get(get(e_71177, NM(120), SITE(106891)), NM(103), SITE(106892)), Value(0.1), 0)); });
}
// dry 78894
Value w11574(const Call& c) { Globals& G = *now_; (void)c;     Value d_71292 = c[0]; 
return Value(((0.16 * num(({ const Value t159319[] = {d_71292}; call(G.green2_2381, undefined, t159319, uint32_t(1)); }))) - 0.42));
}
// function 79959
Value w11613(const Call& c) { (void)c;   const Value l_71344 = c.fn->held_()[0]; const Value S37_71343 = c.fn->held_()[1];   
return ({ const Value t159372 = l_71344; ({ const Value t159373[] = {Value(function(w11614, "", 2, {S37_71343}, 2))}; invoke(t159372, NM(21), SITE(106942), t159373, uint32_t(1)); }); });
}
// function 80283
Value w11662(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71486 = c.fn->held_()[0]; const Value sd_71488 = c.fn->held_()[1];  Value i_71494 = c[0]; Value X_71495 = c[1]; Value m3_71496 = c[2]; 
if ((!truthy(({ const Value t159827[] = {K_71486, X_71495, Value(40.0)}; call(G.isTown_2422, undefined, t159827, uint32_t(3)); })) || !truthy(({ const Value t159828[] = {K_71486, add(X_71495, Value(2.6)), Value(2.4)}; call(G.room3_2425, undefined, t159828, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t159839 = ({ const Value t159829[] = {K_71486, ({ const Value t159830 = K_71486; ({ const Value t159831[] = {X_71495, Value(60.0)}; invoke(t159830, NM(296), SITE(107217), t159831, uint32_t(2)); }); }), add(({ const Value t159832 = K_71486; ({ const Value t159833[] = {({ const Value t159834 = get(K_71486, NM(119), SITE(107218)); ({ const Value t159835[] = {add(X_71495, Value(2.6))}; invoke(t159834, NM(40), SITE(107219), t159835, uint32_t(1)); }); }), Value(60.0)}; invoke(t159832, NM(297), SITE(107220), t159833, uint32_t(2)); }); }), Value(2.0)), m3_71496, ({ const Value t159836 = K_71486; ({ const Value t159837[] = {get(K_71486, NM(48), SITE(107221)), Value(0.7)}; invoke(t159836, NM(233), SITE(107222), t159837, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t159829, uint32_t(5)); }); Value t159840 = Value(function(w11663, "", 1, {sd_71488, i_71494}, 2)); f2776(K_71486, t159839, t159840, ({ const Value t159838[] = {K_71486}; call(G.near6_2235, undefined, t159838, uint32_t(1)); }), i_71494, 5.2, X_71495); });
return undefined;
}
// species 80552
Value w11701(const Call& c) { (void)c;     Value r_71674 = c[0]; 
return (less(r_71674, Value(0.34), 0) ? listed({TX(7509), Value(7.0), Value(13.0)}) : (less(r_71674, Value(0.5), 0) ? listed({TX(8144), Value(7.0), Value(12.0)}) : (less(r_71674, Value(0.72), 0) ? listed({TX(1036), Value(2.6), Value(4.6)}) : (less(r_71674, Value(0.84), 0) ? listed({TX(8145), Value(6.0), Value(11.0)}) : listed({TX(8146), Value(8.0), Value(14.0)})))));
}
// species 80837
Value w11710(const Call& c) { (void)c;     Value r_71684 = c[0]; 
return (less(r_71684, Value(0.5), 0) ? listed({TX(7509), Value(7.0), Value(12.0)}) : (less(r_71684, Value(0.7), 0) ? listed({TX(1036), Value(2.4), Value(4.0)}) : listed({TX(8146), Value(7.0), Value(12.0)})));
}
// flats 83043
Value w11871(const Call& c) { Globals& G = *now_; (void)c;     Value K_72744 = c[0]; Value q2_72745 = c[1]; Value T4_72746 = c[2]; 
Value z_72747 = get(q2_72745, NM(108), SITE(109242)); double m3_72748 = ({ Value t163283 = get(K_72744, NM(181), SITE(109243)); (num(t163283) / num(add(z_72747, get(K_72744, NM(285), SITE(109244))))); }); Value P14_72749 = ({ const Value t163284[] = {K_72744, ({ const Value t163285 = K_72744; ({ const Value t163286[] = {({ Value t163287 = get(q2_72745, NM(77), SITE(109245)); add(t163287, Value((3.0 * std::sin((num(get(K_72744, NM(123), SITE(109246))) * 0.04))))); }), z_72747}; invoke(t163285, NM(296), SITE(109247), t163286, uint32_t(2)); }); }), ({ const Value t163288 = K_72744; ({ const Value t163289[] = {Value(0.0), z_72747}; invoke(t163288, NM(297), SITE(109248), t163289, uint32_t(2)); }); }), Value(m3_72748), get(T4_72746, NM(239), SITE(109249))}; call(G.pen5_2238, undefined, t163284, uint32_t(5)); }); Value f3_72750 = get(T4_72746, NM(161), SITE(109250));
(void)({ const Value t163290[] = {K_72744, P14_72749, Value(0.0), Value(5.6), ({ const Value t163291[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_72750, undefined, t163291, uint32_t(1)); }), made(SHAPE(489), {Value(0.5)})}; call(G.boat2_2463, undefined, t163290, uint32_t(6)); });
(void)({ const Value t163292 = P14_72749; ({ const Value t163293[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T4_72746, NM(239), SITE(109251)), Value(1.0)}; invoke(t163292, NM(246), SITE(109252), t163293, uint32_t(3)); }); });

(void)f11872((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P14_72749, f3_72750, m3_72748);
(void)f11872(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P14_72749, f3_72750, m3_72748);
(void)({ const Value t163294 = P14_72749; ({ const Value t163295[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t163296 = K_72744; ({ const Value t163297[] = {get(K_72744, NM(48), SITE(109253)), Value(0.7)}; invoke(t163296, NM(233), SITE(109254), t163297, uint32_t(2)); }); }), Value(0.8)}; invoke(t163294, NM(246), SITE(109255), t163295, uint32_t(3)); }); });
return undefined;
}
// canefire 85177
Value w12031(const Call& c) { Globals& G = *now_; (void)c;     Value K_73775 = c[0]; Value i_73776 = c[1]; Value T4_73777 = c[2]; 
Value P14_73778 = ({ const Value t166349[] = {K_73775, T4_73777}; call(G.P04_2540, undefined, t166349, uint32_t(2)); }); const Value t166350 = T4_73777; needObject(t166350); Value m3_73779 = get(t166350, NM(235), SITE(111000)); Value r_73780 = get(t166350, NM(126), SITE(111001)); double on13_73781 = ({ Value t166352 = ({ const Value t166351[] = {K_73775}; call(G.season2_2544, undefined, t166351, uint32_t(1)); }); (num(t166352) * (less(get(get(K_73775, NM(120), SITE(111002)), NM(103), SITE(111003)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t166353 = P14_73778; ({ const Value t166354[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t166355 = T4_73777; ({ const Value t166356[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t166355, NM(240), SITE(111004), t166356, uint32_t(1)); }); }), Value(false)}; invoke(t166353, NM(245), SITE(111005), t166354, uint32_t(3)); }); });
if ((on13_73781 < 0.1)) {
return undefined;
}
double n3_73782 = 26.0;
{ double e_73784 = 0.0;
for (; (e_73784 < n3_73782); (e_73784 = (e_73784 + 1.0))) {
{
double x_73785 = ({ double t166359 = ((-100.0) + (e_73784 * 8.0)); (t166359 + ((num(({ const Value t166358[] = {Value((e_73784 + 80.0))}; call(r_73780, undefined, t166358, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_73786 = (0.5 + (1.5 * num(({ const Value t166360[] = {Value((e_73784 + 120.0))}; call(r_73780, undefined, t166360, uint32_t(1)); })))); double lean5_73787 = (0.6 * std::sin(({ double t166361 = (num(get(K_73775, NM(123), SITE(111006))) * 2.1); (t166361 + (e_73784 * 2.3)); }))); double h4_73788 = ((({ double t166366 = (3.0 + (4.0 * num(({ const Value t166362[] = {Value(e_73784)}; call(r_73780, undefined, t166362, uint32_t(1)); })))); (t166366 + (2.4 * std::sin(({ double t166365 = ({ Value t166364 = get(K_73775, NM(123), SITE(111007)); (num(t166364) * (2.4 + (1.6 * num(({ const Value t166363[] = {Value((e_73784 + 60.0))}; call(r_73780, undefined, t166363, uint32_t(1)); }))))); }); (t166365 + (e_73784 * 1.7)); })))); }) * g_73786) * on13_73781);
(void)({ const Value t166367 = P14_73778; ({ const Value t166368[] = {listed({listed({Value((x_73785 - (3.4 * g_73786))), Value(1.0)}), listed({Value((x_73785 - (1.8 * g_73786))), Value(((h4_73788 * 0.45) + 1.0))}), listed({Value(((x_73785 + lean5_73787) - 0.8)), Value(((h4_73788 * 0.7) + 1.0))}), listed({Value((x_73785 + lean5_73787)), Value((h4_73788 + 1.0))}), listed({Value((x_73785 + (0.9 * g_73786))), Value(((h4_73788 * 0.55) + 1.0))}), listed({Value((x_73785 + (1.9 * g_73786))), Value(((h4_73788 * 0.72) + 1.0))}), listed({Value((x_73785 + (3.4 * g_73786))), Value(1.0)})}), ({ const Value t166369 = K_73775; ({ const Value t166370[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t166371[] = {Value((e_73784 + 40.0))}; call(r_73780, undefined, t166371, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t166369, NM(233), SITE(111008), t166370, uint32_t(2)); }); }), Value(false)}; invoke(t166367, NM(245), SITE(111009), t166368, uint32_t(3)); }); });
}
} }
(void)({ const Value t166372[] = {K_73775, ({ const Value t166373 = P14_73778; ({ const Value t166374[] = {Value(0.0)}; invoke(t166373, NM(83), SITE(111010), t166374, uint32_t(1)); }); }), ({ const Value t166375 = P14_73778; ({ const Value t166376[] = {Value(4.0)}; invoke(t166375, NM(241), SITE(111011), t166376, uint32_t(1)); }); }), Value((90.0 * num(m3_73779))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K_73775, NM(171), SITE(111012)), NM(203), SITE(111013))))) * on13_73781))}; call(G.glow2_2239, undefined, t166372, uint32_t(6)); });
Value far7_73783 = ({ const Value t166379 = ({ const Value t166377[] = {Value(((-num(({ const Value t166378 = get(get(K_73775, NM(120), SITE(111014)), NM(273), SITE(111015)); truthy(t166378) ? t166378 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_220, undefined, t166377, uint32_t(3)); }); truthy(t166379) ? t166379 : Value(90.0); });
{ double e_73789 = 0.0;
for (; (e_73789 < 60.0); (e_73789 = (e_73789 + 1.0))) {
{
const Value t166383 = listOf(({ Value t166381 = get(K_73775, NM(123), SITE(111016)); double t166382 = e_73789; f59(t166381, Value(0.012), Value(t166382), get(i_73776, NM(106), SITE(111017))); })); Value u_73790 = element(t166383, 0.0); Value f3_73791 = element(t166383, 1.0); double x_73792 = ({ double t166386 = ({ double t166385 = (num(({ const Value t166384[] = {Value(1.0)}; call(f3_73791, undefined, t166384, uint32_t(1)); })) - 0.5); (t166385 * (150.0 - (60.0 * num(u_73790)))); }); (t166386 + ((num(u_73790) * num(u_73790)) * num(far7_73783))); }); double y_73793 = (3.0 + (Jpow(num(u_73790), 0.85) * 230.0));
(void)({ Value t166398 = get(K_73775, NM(128), SITE(111018)); Value t166399 = ({ const Value t166387 = P14_73778; ({ const Value t166388[] = {Value(x_73792)}; invoke(t166387, NM(83), SITE(111019), t166388, uint32_t(1)); }); }); Value t166400 = ({ const Value t166389 = P14_73778; ({ const Value t166390[] = {Value(y_73793)}; invoke(t166389, NM(241), SITE(111020), t166390, uint32_t(1)); }); }); double t166401 = (({ double t166392 = (14.0 + (6.0 * num(({ const Value t166391[] = {Value(2.0)}; call(f3_73791, undefined, t166391, uint32_t(1)); })))); (t166392 + (44.0 * num(u_73790))); }) * num(m3_73779)); Value t166402 = ({ const Value t166393 = K_73775; ({ const Value t166394[] = {({ const Value t166395 = get(K_73775, NM(171), SITE(111021)); ({ const Value t166396[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t166395, NM(267), SITE(111022), t166396, uint32_t(1)); }); }), get(get(K_73775, NM(171), SITE(111023)), NM(274), SITE(111024)), Value((0.25 + (0.55 * num(u_73790))))}; invoke(t166393, NM(234), SITE(111025), t166394, uint32_t(3)); }); }); double t166403 = ({ double t166397 = ((0.34 * on13_73781) * Jpow((1.0 - num(u_73790)), 1.2)); (t166397 * Jmin(1.0, (num(u_73790) * 14.0))); }); f66(t166398, t166399, t166400, t166401, t166402, Value(t166403), Value(e_73789)); });
}
} }
return undefined;
}
// tippedhouse 85398
Value w12053(const Call& c) { Globals& G = *now_; (void)c;     Value K_73928 = c[0]; Value i_73929 = c[1]; Value T4_73930 = c[2]; 
Value P14_73931 = ({ const Value t166880[] = {K_73928, T4_73930}; call(G.P04_2540, undefined, t166880, uint32_t(2)); }); const Value t166881 = T4_73930; needObject(t166881); Value mat5_73932 = get(t166881, NM(240), SITE(111274)); Value r_73933 = get(t166881, NM(126), SITE(111275)); Value w_73934 = ({ const Value t166882[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_73932, undefined, t166882, uint32_t(1)); }); Value g_73935 = ({ const Value t166883[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_73932, undefined, t166883, uint32_t(1)); }); Value br_73936 = ({ const Value t166884[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_73932, undefined, t166884, uint32_t(1)); });
(void)({ const Value t166885 = P14_73931; ({ const Value t166886[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_73936}; invoke(t166885, NM(245), SITE(111276), t166886, uint32_t(2)); }); });

(void)({ const Value t166887 = P14_73931; ({ const Value t166888[] = {f12055(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_73934}; invoke(t166887, NM(245), SITE(111277), t166888, uint32_t(2)); }); });
(void)({ const Value t166889 = P14_73931; ({ const Value t166890[] = {f12055(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_73934}; invoke(t166889, NM(245), SITE(111278), t166890, uint32_t(2)); }); });
(void)({ const Value t166891 = P14_73931; ({ const Value t166892[] = {({ const Value t166893 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t166894[] = {Value(function(w12057, "", 1, {}, 2))}; invoke(t166893, NM(16), SITE(111279), t166894, uint32_t(1)); }); }), w_73934, Value(Jmax(2.0, (0.9 * num(get(P14_73931, NM(235), SITE(111280))))))}; invoke(t166891, NM(246), SITE(111281), t166892, uint32_t(3)); }); });
(void)({ const Value t166895 = P14_73931; ({ const Value t166896[] = {({ const Value t166897 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t166898[] = {Value(function(w12058, "", 1, {}, 2))}; invoke(t166897, NM(16), SITE(111282), t166898, uint32_t(1)); }); }), g_73935, Value(1.0)}; invoke(t166895, NM(246), SITE(111283), t166896, uint32_t(3)); }); });
{ double f3_73946 = 0.0;
for (; (f3_73946 < 3.0); (f3_73946 = (f3_73946 + 1.0))) {
for (Walk t166900(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t166900.next();) { Value x_73947 = t166900.now();
(void)({ const Value t166901 = P14_73931; ({ const Value t166902[] = {f12055(listed({listed({Value((num(x_73947) - 0.9)), Value((1.6 + (f3_73946 * 4.0)))}), listed({add(x_73947, Value(0.9)), Value((1.6 + (f3_73946 * 4.0)))}), listed({add(x_73947, Value(0.9)), Value((4.0 + (f3_73946 * 4.0)))}), listed({Value((num(x_73947) - 0.9)), Value((4.0 + (f3_73946 * 4.0)))})})), ({ const Value t166903[] = {K_73928, ({ const Value t166904[] = {get(i_73929, NM(106), SITE(111284)), Value(f3_73946), x_73947}; call(G.hash_224, undefined, t166904, uint32_t(3)); })}; call(G.pane3_2237, undefined, t166903, uint32_t(2)); })}; invoke(t166901, NM(245), SITE(111285), t166902, uint32_t(2)); }); });
}
} }
(void)({ const Value t166905 = P14_73931; ({ const Value t166906[] = {f12055(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_73935}; invoke(t166905, NM(245), SITE(111286), t166906, uint32_t(2)); }); });
(void)({ const Value t166907 = P14_73931; ({ const Value t166908[] = {f12055(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t166909[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_73932, undefined, t166909, uint32_t(1)); })}; invoke(t166907, NM(245), SITE(111287), t166908, uint32_t(2)); }); });
(void)({ const Value t166910 = P14_73931; ({ const Value t166911[] = {listed({f12055(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f12055(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t166912[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_73932, undefined, t166912, uint32_t(1)); }), Value(1.4)}; invoke(t166910, NM(246), SITE(111288), t166911, uint32_t(3)); }); });
(void)({ const Value t166913 = P14_73931; ({ const Value t166914[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t166915[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_73932, undefined, t166915, uint32_t(1)); })}; invoke(t166913, NM(82), SITE(111289), t166914, uint32_t(5)); }); });
(void)({ const Value t166916 = P14_73931; ({ const Value t166917[] = {({ Value t166918 = listed({TX(8354), TX(8355)}); element(t166918, double(i32(num(get(i_73929, NM(106), SITE(111290)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t166919[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_73932, undefined, t166919, uint32_t(1)); })}; invoke(t166916, NM(37), SITE(111291), t166917, uint32_t(5)); }); });
(void)({ const Value t166920[] = {K_73928, P14_73931, ({ Value t166921 = listed({TX(8354), TX(8355)}); element(t166921, double(i32(num(get(i_73929, NM(106), SITE(111292)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_2233, NM(894), SITE(111293)), Value((less(get(get(K_73928, NM(171), SITE(111294)), NM(203), SITE(111295)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2241, undefined, t166920, uint32_t(8)); });
if (less(get(get(K_73928, NM(171), SITE(111296)), NM(203), SITE(111297)), Value(0.01), 1)) {
(void)({ const Value t166922[] = {K_73928, ({ const Value t166923 = P14_73931; ({ const Value t166924[] = {Value(0.0)}; invoke(t166923, NM(83), SITE(111298), t166924, uint32_t(1)); }); }), ({ const Value t166925 = P14_73931; ({ const Value t166926[] = {Value(9.0)}; invoke(t166925, NM(241), SITE(111299), t166926, uint32_t(1)); }); }), Value((22.0 * num(get(P14_73931, NM(235), SITE(111300))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K_73928, NM(171), SITE(111301)), NM(203), SITE(111302)))))}; call(G.glow2_2239, undefined, t166922, uint32_t(6)); });
}
{ double e_73948 = 0.0;
for (; (e_73948 < 4.0); (e_73948 = (e_73948 + 1.0))) {
(void)({ const Value t166928 = K_73928; ({ const Value t166929[] = {Value(({ double t166930 = (num(get(i_73929, NM(77), SITE(111303))) - 20.0); (t166930 + (e_73948 * 2.2)); })), Value((num(get(i_73929, NM(108), SITE(111304))) - 2.0)), ({ Obj* t166931 = object(5); copyInto(t166931, ({ const Value t166932 = K_73928; ({ const Value t166933[] = {({ Value t166934 = get(i_73929, NM(106), SITE(111305)); add(t166934, Value(e_73948)); })}; invoke(t166932, NM(353), SITE(111306), t166933, uint32_t(1)); }); })); t166931->put(NM(135), Value((truthy(double(i32(e_73948) & i32(1.0))) ? 0.7 : 1.0))); t166931->put(NM(113), ((e_73948 == 2.0) ? TX(959) : TX(61))); t166931->put(NM(114), Value(1.0)); t166931->put(NM(57), ((e_73948 == 0.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t166931}; })}; invoke(t166928, NM(125), SITE(111307), t166929, uint32_t(3)); }); });
} }
for (Walk t166935(listed({Value(22.0), Value(28.0)})); t166935.next();) { Value x_73949 = t166935.now();
(void)({ double t166938 = (9.0 + (3.0 * num(({ const Value t166936[] = {x_73949}; call(r_73933, undefined, t166936, uint32_t(1)); })))); double t166939 = double(i32(num(add(get(i_73929, NM(106), SITE(111308)), x_73949))) & i32(1023.0)); f2910(K_73928, P14_73931, x_73949, Value(t166938), Value(t166939), ({ const Value t166937[] = {G.LEAF2_2536}; call(mat5_73932, undefined, t166937, uint32_t(1)); }), undefined); });
}
return undefined;
}
// function 85751
Value w12093(const Call& c) { (void)c;   const double n3_74192 = num(c.fn->held_()[0]); const Value K_74188 = c.fn->held_()[1]; const Value q2_74189 = c.fn->held_()[2]; const double dir_74191 = num(c.fn->held_()[3]); const Value u_74193 = c.fn->held_()[4]; const Value T4_74190 = c.fn->held_()[5];   
{ double e_74195 = 0.0;
for (; (e_74195 < n3_74192); (e_74195 = (e_74195 + 1.0))) {
(void)({ Value t167698 = ({ Value t167694 = get(q2_74189, NM(77), SITE(111724)); add(t167694, Value((dir_74191 * (num(u_74193) - (e_74195 * 3.6))))); }); Value t167699 = ({ Value t167695 = get(q2_74189, NM(108), SITE(111725)); add(t167695, Value((double(i32(e_74195) & i32(1.0)) * 1.2))); }); Value t167700 = ({ Value t167696 = get(q2_74189, NM(110), SITE(111726)); add(t167696, Value(e_74195)); }); f2984(K_74188, t167698, t167699, t167700, dir_74191, ({ double t167697 = (num(u_74193) * 1.3); (t167697 + e_74195); }), T4_74190, false); });
} }
return undefined;
}
// bikes 88570
Value w12368(const Call& c) { (void)c;     Value E2_75302 = c[0]; 
{ double k_75303 = 0.0;
for (; (k_75303 < 6.0); (k_75303 = (k_75303 + 1.0))) {
{
if (less(({ const Value t169919 = E2_75302; ({ const Value t169920[] = {Value((5.0 + k_75303))}; invoke(t169919, NM(126), SITE(112977), t169920, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_75304 = ((-2.4) + (k_75303 * 0.9)); Value q2_75305 = ({ const Value t169921 = E2_75302; ({ const Value t169922[] = {({ Value t169924 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t169924, double(i32(num(({ double t169923 = k_75303; add(Value(t169923), get(E2_75302, NM(110), SITE(112978))); }))) & i32(3.0))); })}; invoke(t169921, NM(173), SITE(112979), t169922, uint32_t(1)); }); }); Value P14_75306 = get(E2_75302, NM(630), SITE(112980));
for (Walk t169925(listed({Value((-0.34)), Value(0.34)})); t169925.next();) { Value e_75307 = t169925.now();
(void)({ const Value t169926 = P14_75306; ({ const Value t169927[] = {add(Value(x_75304), e_75307), Value(0.33), Value(0.32), null, Value(true)}; invoke(t169926, NM(231), SITE(112981), t169927, uint32_t(5)); }); });
}
(void)({ const Value t169928 = P14_75306; ({ const Value t169929[] = {listed({listed({listed({Value((x_75304 - 0.34)), Value(0.33)}), listed({Value((x_75304 - 0.12)), Value(0.8)}), listed({Value((x_75304 + 0.24)), Value(0.82)}), listed({Value(x_75304), Value(0.33)}), listed({Value((x_75304 - 0.12)), Value(0.8)})}), listed({listed({Value((x_75304 + 0.34)), Value(0.33)}), listed({Value((x_75304 + 0.22)), Value(0.98)}), listed({Value((x_75304 + 0.36)), Value(1.0)})})}), q2_75305, Value(Jmax(1.0, (0.05 * num(get(E2_75302, NM(235), SITE(112982))))))}; invoke(t169928, NM(246), SITE(112983), t169929, uint32_t(3)); }); });
}
} }
return undefined;
}
// role 91021
Value w12478(const Call& c) { (void)c;     Value q2_75615 = c[0]; Value i_75616 = c[1]; 
return (less(get(q2_75615, NM(84), SITE(113404)), Value(0.0), 1) ? i_75616 : Value((less(get(q2_75615, NM(84), SITE(113403)), Value(0.0), 0) ? ((num(get(q2_75615, NM(1583), SITE(113402))) - 1.0) - num(i_75616)) : 4.0)));
}
// sacks 92500
Value w12580(const Call& c) { Globals& G = *now_; (void)c;     Value B12_76213 = c[0]; Value P14_76214 = c[1]; Value line8_76215 = c[2]; Value h4_76216 = c[3]; Value sd_76217 = c[4]; 
Value p_76218 = line8_76215; Value up6_76219 = ({ const Value t172272 = p_76218; ({ const Value t172273[] = {Value(function(w12581, "", 2, {h4_76216, p_76218}, 2))}; invoke(t172272, NM(16), SITE(114378), t172273, uint32_t(1)); }); });
(void)({ const Value t172274 = B12_76213; ({ const Value t172275[] = {({ Arr* t172276 = array(2); spread(t172276, p_76218); spread(t172276, ({ const Value t172278 = ({ const Value t172277 = up6_76219; invoke(t172277, NM(211), SITE(114379), nullptr, uint32_t(0)); }); invoke(t172278, NM(201), SITE(114380), nullptr, uint32_t(0)); })); Value{t172276}; }), ({ const Value t172279[] = {G.GREY3_2876}; call(P14_76214, undefined, t172279, uint32_t(1)); })}; invoke(t172274, NM(278), SITE(114381), t172275, uint32_t(2)); }); });
Value l_76220 = Value(array());
for (Walk t172280(listed({Value(0.36), Value(0.68)})); t172280.next();) { Value u_76224 = t172280.now();
(void)({ const Value t172281 = l_76220; ({ const Value t172282[] = {({ const Value t172283 = p_76218; ({ const Value t172284[] = {Value(function(w12582, "", 2, {up6_76219, u_76224}, 2))}; invoke(t172283, NM(16), SITE(114382), t172284, uint32_t(1)); }); })}; invoke(t172281, NM(2), SITE(114383), t172282, uint32_t(1)); }); });
}
{ double i_76228 = 1.0;
for (; ({ double t172286 = i_76228; (t172286 < (num(lengthOf(p_76218, SITE(114384))) - 1.0)); }); (i_76228 = (i_76228 + 1.0))) {
{ double r_76229 = 0.0;
for (; (r_76229 < 3.0); (r_76229 = (r_76229 + 1.0))) {
{
double v_76230 = ({ double t172290 = ({ double t172289 = ({ double t172288 = i_76228; (t172288 + (double(i32(r_76229) & i32(1.0)) * 0.5)); }); (t172289 / (num(lengthOf(p_76218, SITE(114385))) - 1.0)); }); (t172290 * (num(lengthOf(p_76218, SITE(114386))) - 1.0)); }); double a2_76231 = Jmin((num(lengthOf(p_76218, SITE(114387))) - 2.0), std::floor(v_76230)); double f3_76232 = (v_76230 - a2_76231); Value x_76233 = ({ Value t172292 = element(element(p_76218, a2_76231), 0.0); add(t172292, Value((({ Value t172291 = element(element(p_76218, (a2_76231 + 1.0)), 0.0); (num(t172291) - num(element(element(p_76218, a2_76231), 0.0))); }) * f3_76232))); }); Value y_76234 = ({ Value t172294 = element(element(p_76218, a2_76231), 1.0); add(t172294, Value((({ Value t172293 = element(element(p_76218, (a2_76231 + 1.0)), 1.0); (num(t172293) - num(element(element(p_76218, a2_76231), 1.0))); }) * f3_76232))); }); double H6_76235 = ({ Value t172295 = element(element(up6_76219, a2_76231), 1.0); (num(t172295) - num(element(element(p_76218, a2_76231), 1.0))); });
(void)({ const Value t172296 = l_76220; ({ const Value t172297[] = {listed({listed({x_76233, add(y_76234, Value((H6_76235 * num(({ Value t172298 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t172298, r_76229); })))))}), listed({add(x_76233, Value((0.02 * (num(({ const Value t172299[] = {sd_76217, Value(i_76228)}; call(G.hash_224, undefined, t172299, uint32_t(2)); })) - 0.5)))), add(y_76234, Value((H6_76235 * num(({ Value t172300 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t172300, r_76229); })))))})})}; invoke(t172296, NM(2), SITE(114388), t172297, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t172301 = B12_76213; ({ const Value t172302[] = {l_76220, Value(0.7), Value(0.42)}; invoke(t172301, NM(246), SITE(114389), t172302, uint32_t(3)); }); });
return undefined;
}
// function 93003
Value w12606(const Call& c) { (void)c;   const Value K_76296 = c.fn->held_()[0];  Value q2_76300 = c[0]; 
return ({ const Value t172389 = K_76296; ({ const Value t172390[] = {({ const Value t172391 = get(K_76296, NM(171), SITE(114474)); ({ const Value t172392[] = {q2_76300}; invoke(t172391, NM(267), SITE(114475), t172392, uint32_t(1)); }); }), get(get(K_76296, NM(171), SITE(114476)), NM(78), SITE(114477)), Value((0.3 * num(get(get(K_76296, NM(171), SITE(114478)), NM(203), SITE(114479)))))}; invoke(t172389, NM(234), SITE(114480), t172390, uint32_t(3)); }); });
}
// q2 93233
Value f12625(double p_76442, double w_76443, double u_76439, double v_76440) { 
return listed({Value(((3.6 + (p_76442 * u_76439)) - (w_76443 * v_76440))), Value(((14.0 + (p_76442 * v_76440)) + (w_76443 * u_76439)))});
}
// ropeway 93253
Value w12627(const Call& c) { Globals& G = *now_; (void)c;     Value K_76453 = c[0]; Value i_76454 = c[1]; Value T4_76455 = c[2]; 
Value P14_76456 = ({ const Value t172862[] = {K_76453, i_76454, T4_76455}; call(G.begin2_2897, undefined, t172862, uint32_t(3)); }); Value mat5_76457 = ({ const Value t172863[] = {K_76453, T4_76455}; call(G.matOf_2914, undefined, t172863, uint32_t(2)); }); bool red_76458 = false; Value A3_76459 = listed({Value((-88.0)), Value(22.0)}); Value B12_76460 = listed({Value(92.0), Value(50.0)});
for (Walk t172864(listed({A3_76459, B12_76460})); t172864.next();) { const Value t172865 = listOf(t172864.now()); Value x_76462 = element(t172865, 0.0); Value h4_76463 = element(t172865, 1.0);
{
(void)({ const Value t172866 = P14_76456; ({ const Value t172867[] = {f3353(P14_76456, x_76462, 4.0, 2.0, h4_76463, 6.0), null, Value(1.0)}; invoke(t172866, NM(246), SITE(114744), t172867, uint32_t(3)); }); });
(void)({ const Value t172868 = P14_76456; ({ const Value t172869[] = {Value((num(x_76462) - 5.0)), h4_76463, Value(10.0), Value(2.4), ({ const Value t172870[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_76457, undefined, t172870, uint32_t(1)); })}; invoke(t172868, NM(82), SITE(114745), t172869, uint32_t(5)); }); });
(void)({ const Value t172871[] = {K_76453, P14_76456, x_76462, add(h4_76463, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_76462}; call(G.blinker_2915, undefined, t172871, uint32_t(7)); });
}
}

(void)({ const Value t172872 = P14_76456; ({ const Value t172873[] = {listed({({ const Value t172874 = global(NM(154), SITE(114746)); ({ const Value t172875[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w12629, "", 2, {A3_76459, B12_76460}, 2))}; invoke(t172874, NM(100), SITE(114747), t172875, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_76459, 0.0), add(element(A3_76459, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B12_76460, 0.0), add(element(B12_76460, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t172872, NM(246), SITE(114748), t172873, uint32_t(3)); }); });
for (Walk t172876(listed({Value(0.0), Value(1.0)})); t172876.next();) { Value o_76467 = t172876.now();
{
const Value t172879 = listOf(({ const Value t172877[] = {({ Value t172878 = get(K_76453, NM(123), SITE(114749)); add(t172878, Value((num(o_76467) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_2900, undefined, t172877, uint32_t(3)); })); Value d_76468 = element(t172879, 0.0); const Value t172880 = listOf(f12628(add(Value(0.5), (truthy(o_76467) ? Value((-num(d_76468))) : d_76468)), A3_76459, B12_76460)); Value x_76469 = element(t172880, 0.0); Value y_76470 = element(t172880, 1.0); Value c2_76471 = get(K_76453, NM(128), SITE(114750));
(void)({ const Value t172881 = P14_76456; ({ const Value t172882[] = {listed({listed({listed({x_76469, y_76470}), listed({x_76469, Value((num(y_76470) - 3.4))})})}), null, Value(1.0)}; invoke(t172881, NM(246), SITE(114751), t172882, uint32_t(3)); }); });
(void)({ const Value t172883 = P14_76456; ({ const Value t172884[] = {listed({listed({Value((num(x_76469) - 4.0)), Value((num(y_76470) - 8.0))}), listed({Value((num(x_76469) - 4.4)), Value((num(y_76470) - 4.6))}), listed({Value((num(x_76469) - 3.6)), Value((num(y_76470) - 3.4)), x_76469, Value((num(y_76470) - 3.4))}), listed({add(x_76469, Value(3.6)), Value((num(y_76470) - 3.4)), add(x_76469, Value(4.4)), Value((num(y_76470) - 4.6))}), listed({add(x_76469, Value(4.0)), Value((num(y_76470) - 8.0))})}), ({ const Value t172885[] = {(red_76458 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_76457, undefined, t172885, uint32_t(1)); })}; invoke(t172883, NM(481), SITE(114752), t172884, uint32_t(2)); }); });
(void)({ const Value t172887 = ({ const Value t172886[] = {K_76453, Value((0.3 + (0.2 * num(o_76467))))}; call(G.pane3_2237, undefined, t172886, uint32_t(2)); }); set(c2_76471, NM(25), t172887, SITE(114753)); t172887; });
(void)({ const Value t172888 = c2_76471; ({ const Value t172889[] = {({ const Value t172890 = P14_76456; ({ const Value t172891[] = {Value((num(x_76469) - 3.4))}; invoke(t172890, NM(83), SITE(114754), t172891, uint32_t(1)); }); }), ({ const Value t172892 = P14_76456; ({ const Value t172893[] = {Value((num(y_76470) - 4.4))}; invoke(t172892, NM(241), SITE(114755), t172893, uint32_t(1)); }); }), Value((6.8 * num(get(P14_76456, NM(235), SITE(114756))))), Value((1.9 * num(get(P14_76456, NM(235), SITE(114757)))))}; invoke(t172888, NM(44), SITE(114758), t172889, uint32_t(4)); }); });
}
}
return undefined;
}
// function 94112
Value w12720(const Call& c) { (void)c;   const Value x_76915 = c.fn->held_()[0]; const Value R3_76916 = c.fn->held_()[1]; const Value k_76919 = c.fn->held_()[2]; const Value y_76917 = c.fn->held_()[3];  Value d_76921 = c[0]; 
return listed({listed({listed({Value(({ Value t173822 = add(x_76915, Value((num(d_76921) * num(R3_76916)))); (num(t173822) - (0.5 * num(k_76919))); })), Value((num(y_76917) - 0.1))}), listed({({ Value t173823 = add(x_76915, Value((num(d_76921) * num(R3_76916)))); add(t173823, Value((0.5 * num(k_76919)))); }), add(y_76917, Value((1.3 * num(k_76919))))})}), listed({listed({({ Value t173824 = add(x_76915, Value((num(d_76921) * num(R3_76916)))); add(t173824, Value((0.5 * num(k_76919)))); }), Value((num(y_76917) - 0.1))}), listed({Value(({ Value t173825 = add(x_76915, Value((num(d_76921) * num(R3_76916)))); (num(t173825) - (0.5 * num(k_76919))); })), add(y_76917, Value((1.3 * num(k_76919))))})})});
}
// chochin 94142
Value w12724(const Call& c) { Globals& G = *now_; (void)c;     Value K_76954 = c[0]; Value P14_76955 = c[1]; Value x_76956 = c[2]; Value y_76957 = c[3]; Value w_76958 = c[4]; Value h4_76959 = c[5]; Value t_76960 = c[6]; Value t173875 = c[7]; if (t173875.undef()) t173875 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_76961 = t173875; Value t173876 = c[8]; if (t173876.undef()) t173876 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink_76962 = t173876; Value t173877 = c[9]; if (t173877.undef()) t173877 = Value(1.0); Value on13_76963 = t173877; 
double n3_76964 = (num(({ const Value t173878[] = {K_76954}; call(G.eve3_2962, undefined, t173878, uint32_t(1)); })) * num(on13_76963));
if ((n3_76964 > 0.02)) {
(void)({ const Value t173879[] = {K_76954, ({ const Value t173880 = P14_76955; ({ const Value t173881[] = {x_76956}; invoke(t173880, NM(83), SITE(115329), t173881, uint32_t(1)); }); }), ({ const Value t173882 = P14_76955; ({ const Value t173883[] = {y_76957}; invoke(t173882, NM(241), SITE(115330), t173883, uint32_t(1)); }); }), Value(((Jmax(num(w_76958), num(h4_76959)) * 1.5) * num(get(P14_76955, NM(235), SITE(115331))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_76964))}; call(G.glow2_2239, undefined, t173879, uint32_t(6)); });
}
const Value t173884 = K_76954; needObject(t173884); Value c2_76965 = get(t173884, NM(128), SITE(115332));
(void)({ const Value t173885 = c2_76965; invoke(t173885, NM(159), SITE(115333), nullptr, uint32_t(0)); });
(void)({ const Value t173886 = c2_76965; ({ const Value t173887[] = {({ const Value t173888 = P14_76955; ({ const Value t173889[] = {x_76956}; invoke(t173888, NM(83), SITE(115334), t173889, uint32_t(1)); }); }), ({ const Value t173890 = P14_76955; ({ const Value t173891[] = {y_76957}; invoke(t173890, NM(241), SITE(115335), t173891, uint32_t(1)); }); }), Value(({ double t173892 = (num(w_76958) / 2.0); (t173892 * num(get(P14_76955, NM(235), SITE(115336)))); })), Value(({ double t173893 = (num(h4_76959) / 2.0); (t173893 * num(get(P14_76955, NM(235), SITE(115337)))); })), Value(0.0), Value(0.0), Value(G.TAU53_2941)}; invoke(t173886, NM(160), SITE(115338), t173887, uint32_t(7)); }); });
(void)({ const Value t173897 = ({ const Value t173894[] = {K_76954, ({ const Value t173895 = K_76954; ({ const Value t173896[] = {q2_76961, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_76964))}; invoke(t173895, NM(234), SITE(115339), t173896, uint32_t(3)); }); }), on13_76963}; call(G.lit5_2964, undefined, t173894, uint32_t(3)); }); set(c2_76965, NM(25), t173897, SITE(115340)); t173897; });
(void)({ const Value t173898 = c2_76965; invoke(t173898, NM(161), SITE(115341), nullptr, uint32_t(0)); });
if (((num(w_76958) * num(get(P14_76955, NM(235), SITE(115342)))) > 5.0)) {
{
(void)({ const Value t173900 = ({ const Value t173899[] = {K_76954, Value(0.3)}; call(G.shade7_2970, undefined, t173899, uint32_t(2)); }); set(c2_76965, NM(158), t173900, SITE(115343)); t173900; });
(void)({ const Value t173901 = c2_76965; invoke(t173901, NM(163), SITE(115344), nullptr, uint32_t(0)); });
}
}
if (((num(h4_76959) * num(get(P14_76955, NM(235), SITE(115345)))) > 12.0)) {
(void)({ const Value t173902 = P14_76955; ({ const Value t173903[] = {({ const Value t173904 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t173905[] = {Value(function(w12725, "", 1, {x_76956, w_76958, y_76957, h4_76959}, 2))}; invoke(t173904, NM(16), SITE(115346), t173905, uint32_t(1)); }); }), ({ const Value t173906[] = {K_76954, Value(0.16)}; call(G.shade7_2970, undefined, t173906, uint32_t(2)); }), Value(0.6)}; invoke(t173902, NM(246), SITE(115347), t173903, uint32_t(3)); }); });
}
for (Walk t173907(listed({Value((-1.0)), Value(1.0)})); t173907.next();) { Value d_76967 = t173907.now();
(void)({ const Value t173908 = P14_76955; ({ const Value t173909[] = {Value((num(x_76956) - (num(w_76958) * 0.3))), Value(({ Value t173910 = add(y_76957, Value(((num(d_76967) * num(h4_76959)) * 0.48))); (num(t173910) - (num(h4_76959) * 0.04)); })), Value((num(w_76958) * 0.6)), Value((num(h4_76959) * 0.08)), ({ const Value t173912 = ({ const Value t173911[] = {K_76954}; call(G.near6_2235, undefined, t173911, uint32_t(1)); }); ({ const Value t173913[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t173912, undefined, t173913, uint32_t(1)); }); }), Value(false)}; invoke(t173908, NM(82), SITE(115348), t173909, uint32_t(6)); }); });
}
if (truthy(t_76960)) {
(void)({ const Value t173914[] = {K_76954, P14_76955, t_76960, x_76956, add(add(y_76957, Value(((num(lengthOf(({ Arr* t173915 = array(1); spread(t173915, t_76960); Value{t173915}; }), SITE(115349))) * num(h4_76959)) * 0.13))), Value(0.02)), Value((num(h4_76959) * 0.24)), ({ const Value t173916 = K_76954; ({ const Value t173917[] = {ink_76962, Value(0.92)}; invoke(t173916, NM(233), SITE(115350), t173917, uint32_t(2)); }); })}; call(G.down2_2961, undefined, t173914, uint32_t(7)); });
}
return undefined;
}
// function 94194
Value w12734(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_77011 = c.fn->held_()[0]; const Value n3_77009 = c.fn->held_()[1]; const Value wide4_77010 = c.fn->held_()[2]; const Value lay3_77015 = c.fn->held_()[3]; const Value high4_77012 = c.fn->held_()[4]; const Value rx_77013 = c.fn->held_()[5]; const Value ry_77014 = c.fn->held_()[6];  Value s2_77016 = c[0]; 
Value fork2_77017 = add(low9_77011, Value(0.06)); Value m3_77018 = listed({({ const Value t173984[] = {Value(0.0), Value(0.0), Value(0.0), fork2_77017, Value(0.03), Value(0.022)}; call(G.stick3_2249, undefined, t173984, uint32_t(6)); })}); Value bark2_77019 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_77017}), listed({Value((-0.008)), add(fork2_77017, Value(0.1))}), listed({Value(0.008), add(fork2_77017, Value(0.1))}), listed({Value(0.022), fork2_77017}), listed({Value(0.034), Value(0.0)})});
{ double i_77022 = 0.0;
for (; less(Value(i_77022), n3_77009, 0); (i_77022 = (i_77022 + 1.0))) {
{
Value a2_77023 = add(Value((i_77022 * 2.4)), s2_77016); double q2_77024 = std::sqrt(((i_77022 + 0.5) / num(n3_77009))); double x_77025 = ({ double t173986 = ((std::cos(num(a2_77023)) * num(wide4_77010)) * q2_77024); (t173986 * (truthy(lay3_77015) ? 1.0 : 0.92)); }); Value y_77026 = ({ const Value t173987[] = {add(low9_77011, Value(0.1)), high4_77012, Value((0.5 + ((0.5 * std::sin(num(a2_77023))) * q2_77024)))}; call(G.mix3_221, undefined, t173987, uint32_t(3)); });
(void)({ const Value t173988 = m3_77018; ({ const Value t173989[] = {({ const Value t173990[] = {Value(({ double t173991 = (num(s2_77016) * 13.0); (t173991 + i_77022); })), Value(x_77025), y_77026, Value((num(rx_77013) * (0.8 + (0.5 * num(({ const Value t173992[] = {s2_77016, Value(i_77022)}; call(G.hash_224, undefined, t173992, uint32_t(2)); })))))), Value((num(ry_77014) * (0.8 + (0.5 * num(({ const Value t173993[] = {s2_77016, Value(i_77022), Value(2.0)}; call(G.hash_224, undefined, t173993, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_2252, undefined, t173990, uint32_t(7)); })}; invoke(t173988, NM(2), SITE(115373), t173989, uint32_t(1)); }); });
}
} }
{ double i_77027 = 0.0;
for (; (i_77027 < 5.0); (i_77027 = (i_77027 + 1.0))) {
{
double x_77028 = (((((i_77027 / 4.0) * 2.0) - 1.0) * num(wide4_77010)) * 0.62);
(void)({ const Value t173995 = m3_77018; ({ const Value t173996[] = {({ const Value t173997[] = {Value(0.0), Value((num(low9_77011) * 0.8)), Value(x_77028), ({ const Value t173998[] = {low9_77011, high4_77012, Value(0.5)}; call(G.mix3_221, undefined, t173998, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_2249, undefined, t173997, uint32_t(6)); })}; invoke(t173995, NM(2), SITE(115374), t173996, uint32_t(1)); }); });
}
} }
Value g_77020 = ({ const Value t173999[] = {m3_77018}; call(G.many3_2248, undefined, t173999, uint32_t(1)); }); Value f3_77021 = Value(array());
{ double i_77029 = 0.0;
for (; (i_77029 <= 14.0); (i_77029 = (i_77029 + 1.0))) {
{
double a2_77030 = ((-0.25) + (((M_PI + 0.5) * i_77029) / 14.0));
(void)({ const Value t174001 = f3_77021; ({ const Value t174002[] = {listed({Value(({ double t174004 = (std::cos(a2_77030) * num(add(wide4_77010, Value((num(rx_77013) * 0.6))))); (t174004 * (1.0 - (0.1 * num(({ const Value t174003[] = {s2_77016, Value(i_77029), Value(5.0)}; call(G.hash_224, undefined, t174003, uint32_t(3)); }))))); })), Value(({ double t174007 = (num(add(low9_77011, high4_77012)) / 2.0); (t174007 + ({ double t174006 = (std::sin(a2_77030) * num(add(Value(((num(high4_77012) - num(low9_77011)) / 2.0)), ry_77014))); (t174006 * (1.0 - (0.08 * num(({ const Value t174005[] = {s2_77016, Value(i_77029), Value(6.0)}; call(G.hash_224, undefined, t174005, uint32_t(3)); }))))); })); }))})}; invoke(t174001, NM(2), SITE(115375), t174002, uint32_t(1)); }); });
}
} }
(void)({ const Value t174008 = bark2_77019; set(g_77020, NM(209), t174008, SITE(115376)); t174008; });
(void)({ const double t174009 = 22.0; set(g_77020, NM(1417), Value(t174009), SITE(115377)); t174009; });
(void)({ const Value t174011 = ({ Arr* t174010 = array(5); t174010->push(listed({Value(0.025), Value(0.0)})); t174010->push(listed({Value(0.02), low9_77011})); spread(t174010, f3_77021); t174010->push(listed({Value((-0.02)), low9_77011})); t174010->push(listed({Value((-0.025)), Value(0.0)})); Value{t174010}; }); set(g_77020, NM(337), t174011, SITE(115378)); t174011; });
return g_77020;
}
// y 97763
double f12914(Value x_78161) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_78161) / 13.0), 2.0))));
}
// passhouse 97844
Value w12920(const Call& c) { Globals& G = *now_; (void)c;     Value K_78219 = c[0]; Value i_78220 = c[1]; Value T4_78221 = c[2]; 
Value P14_78222 = ({ const Value t176826[] = {K_78219, T4_78221}; call(G.at6_3069, undefined, t176826, uint32_t(2)); }); Value f3_78223 = ({ const Value t176827[] = {K_78219}; call(G.near6_2235, undefined, t176827, uint32_t(1)); }); Value s2_78224 = get(i_78220, NM(106), SITE(116785));
(void)({ const Value t176828 = P14_78222; ({ const Value t176829[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t176830[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_78223, undefined, t176830, uint32_t(1)); })}; invoke(t176828, NM(82), SITE(116786), t176829, uint32_t(5)); }); });
(void)({ const Value t176831[] = {K_78219, P14_78222, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t176832[] = {element(G.WOOD4_3058, 1.0)}; call(f3_78223, undefined, t176832, uint32_t(1)); }), s2_78224}; call(G.lattice2_3062, undefined, t176831, uint32_t(8)); });
(void)({ const Value t176833 = P14_78222; ({ const Value t176834[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t176835 = K_78219; ({ const Value t176836[] = {({ const Value t176837 = K_78219; ({ const Value t176838[] = {({ const Value t176839 = get(K_78219, NM(171), SITE(116787)); ({ const Value t176840[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t176839, NM(267), SITE(116788), t176840, uint32_t(1)); }); }), G.WARM22_2943, Value((0.8 * num(({ const Value t176841[] = {K_78219}; call(G.eve3_2962, undefined, t176841, uint32_t(1)); }))))}; invoke(t176837, NM(234), SITE(116789), t176838, uint32_t(3)); }); })}; invoke(t176835, NM(233), SITE(116790), t176836, uint32_t(1)); }); })}; invoke(t176833, NM(82), SITE(116791), t176834, uint32_t(5)); }); });
(void)({ const Value t176842[] = {K_78219, P14_78222, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2276)}; call(G.noren_2976, undefined, t176842, uint32_t(8)); });
(void)({ const Value t176843 = P14_78222; ({ const Value t176844[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t176845 = K_78219; ({ const Value t176846[] = {({ const Value t176847 = K_78219; ({ const Value t176848[] = {({ const Value t176849 = get(K_78219, NM(171), SITE(116792)); ({ const Value t176850[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t176849, NM(267), SITE(116793), t176850, uint32_t(1)); }); }), G.WARM22_2943, Value((0.3 + (0.5 * num(({ const Value t176851[] = {K_78219}; call(G.eve3_2962, undefined, t176851, uint32_t(1)); })))))}; invoke(t176847, NM(234), SITE(116794), t176848, uint32_t(3)); }); })}; invoke(t176845, NM(233), SITE(116795), t176846, uint32_t(1)); }); })}; invoke(t176843, NM(82), SITE(116796), t176844, uint32_t(5)); }); });
(void)({ const Value t176852[] = {K_78219, P14_78222, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t176853[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_78223, undefined, t176853, uint32_t(1)); }), made(SHAPE(1903), {Value(1.3), Value(1.0)})}; call(G.roof2_2971, undefined, t176852, uint32_t(8)); });
(void)({ const Value t176854[] = {K_78219, P14_78222, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(8605), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(529), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate3_2968, undefined, t176854, uint32_t(9)); });
(void)f3452(K_78219, P14_78222, Value(9.6), s2_78224, MISSING);
(void)f3452(K_78219, P14_78222, Value(10.8), add(s2_78224, Value(1.0)), MISSING);
{ double e_78225 = 0.0;
for (; (e_78225 < 3.0); (e_78225 = (e_78225 + 1.0))) {
(void)({ double t176858 = ((-10.6) - (e_78225 * 1.3)); Value t176859 = ({ Value t176856 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t176856, e_78225); }); f3593(K_78219, P14_78222, t176858, 2.9, t176859, ({ Value t176857 = listed({TX(8606), TX(8607), TX(8608)}); element(t176857, e_78225); }), undefined); });
} }
(void)({ const Value t176860 = P14_78222; ({ const Value t176861[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t176862[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_78223, undefined, t176862, uint32_t(1)); })}; invoke(t176860, NM(82), SITE(116797), t176861, uint32_t(5)); }); });
(void)({ const Value t176863[] = {K_78219, P14_78222, TX(8609), Value(14.45), Value(2.4), Value(0.6), ({ const Value t176864[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_78223, undefined, t176864, uint32_t(1)); })}; call(G.down2_2961, undefined, t176863, uint32_t(7)); });
if ((less(({ const Value t176865[] = {K_78219}; call(G.hourOf_2951, undefined, t176865, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t176866[] = {K_78219}; call(G.hourOf_2951, undefined, t176866, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t176867[] = {K_78219, add(get(i_78220, NM(77), SITE(116798)), Value(5.0)), Value((num(get(i_78220, NM(108), SITE(116799))) - 0.7)), Value(3.0), s2_78224, Value(9.0), made(SHAPE(1286), {TX(866), TX(928)})}; call(G.crowd_3071, undefined, t176867, uint32_t(7)); });
}
{ double e_78226 = 0.0;
for (; (e_78226 < 3.0); (e_78226 = (e_78226 + 1.0))) {
if (less(({ const Value t176869 = T4_78221; ({ const Value t176870[] = {Value(e_78226)}; invoke(t176869, NM(126), SITE(116800), t176870, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t176871[] = {K_78219, Value(({ double t176872 = (num(get(i_78220, NM(77), SITE(116801))) - 12.0); (t176872 - (e_78226 * 5.4)); })), Value((num(get(i_78220, NM(108), SITE(116802))) - 2.0)), ({ Value t176873 = listed({TX(2252), TX(2255), TX(2253)}); element(t176873, e_78226); }), Value(1.0), add(s2_78224, Value(e_78226))}; call(G.park3_3072, undefined, t176871, uint32_t(6)); });
}
} }
(void)({ const Value t176874[] = {K_78219, P14_78222, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_78224}; call(G.steam_3011, undefined, t176874, uint32_t(8)); });
return undefined;
}
// hasa 98461
Value w12982(const Call& c) { Globals& G = *now_; (void)c;     Value K_78577 = c[0]; Value q2_78578 = c[1]; Value T4_78579 = c[2]; 
Value P14_78580 = ({ const Value t177811[] = {K_78577, T4_78579}; call(G.at7_3108, undefined, t177811, uint32_t(2)); }); Value f3_78581 = ({ const Value t177812[] = {K_78577}; call(G.near6_2235, undefined, t177812, uint32_t(1)); }); double n3_78582 = 5.0;
{ double e_78583 = 0.0;
for (; (e_78583 <= n3_78582); (e_78583 = (e_78583 + 1.0))) {
{
double a2_78584 = ((-6.0) + (e_78583 * 2.4));
(void)({ const Value t177814 = P14_78580; ({ const Value t177815[] = {listed({listed({listed({Value((a2_78584 - 0.3)), Value(0.0)}), listed({Value(a2_78584), Value(1.7)})}), listed({listed({Value((a2_78584 + 0.3)), Value(0.0)}), listed({Value(a2_78584), Value(1.7)})})}), ({ const Value t177816[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_78581, undefined, t177816, uint32_t(1)); }), Value(1.2)}; invoke(t177814, NM(246), SITE(117329), t177815, uint32_t(3)); }); });
}
} }
(void)({ const Value t177817 = P14_78580; ({ const Value t177818[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t177819[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_78581, undefined, t177819, uint32_t(1)); }), Value(1.4)}; invoke(t177817, NM(246), SITE(117330), t177818, uint32_t(3)); }); });
{ double e_78585 = 0.0;
for (; (e_78585 < 30.0); (e_78585 = (e_78585 + 1.0))) {
{
double a2_78586 = ((-6.0) + (e_78585 * 0.4));
(void)({ const Value t177821 = P14_78580; ({ const Value t177822[] = {listed({listed({Value(a2_78586), Value(1.6)}), listed({Value((a2_78586 + 0.38)), Value(1.6)}), listed({Value((a2_78586 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t177823[] = {get(q2_78578, NM(110), SITE(117331)), Value(e_78585)}; call(G.hash_224, undefined, t177823, uint32_t(2)); })))))}), listed({Value((a2_78586 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t177824[] = {get(q2_78578, NM(110), SITE(117332)), Value((e_78585 + 40.0))}; call(G.hash_224, undefined, t177824, uint32_t(2)); })))))})}), ({ const Value t177825[] = {({ const Value t177826[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t177827[] = {get(q2_78578, NM(110), SITE(117333)), Value(e_78585), Value(3.0)}; call(G.hash_224, undefined, t177827, uint32_t(3)); })}; call(G.rgb7_2957, undefined, t177826, uint32_t(3)); })}; call(f3_78581, undefined, t177825, uint32_t(1)); }), Value((less(get(P14_78580, NM(235), SITE(117334)), Value(7.0), 1) && (Jmod(e_78585, 3.0) == 0.0)))}; invoke(t177821, NM(245), SITE(117335), t177822, uint32_t(3)); }); });
}
} }
return undefined;
}
// one8 98641
Value f13002(Value X_78735, Value j_78736, Value dir_78737, Value u_78738, Value K_78727, Value q2_78728, Value summer3_78731, bool par_78733, Value T4_78729) { Globals& G = *now_; 
(void)({ Value t178208 = get(q2_78728, NM(108), SITE(117560)); Value t178209 = add(Value((num(get(q2_78728, NM(110), SITE(117561))) * 3.0)), j_78736); f3634(K_78727, X_78735, t178208, t178209, made(SHAPE(1915), {summer3_78731, dir_78737, (equal(u_78738, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t178207[] = {u_78738}; call(G.step3_3113, undefined, t178207, uint32_t(1)); })) * 1.25)), j_78736)), Value((equal(j_78736, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_78733 && !truthy(j_78736))) {
{
Value P14_78739 = ({ const Value t178210[] = {K_78727, ({ const Value t178211 = K_78727; ({ const Value t178212[] = {X_78735, get(q2_78728, NM(108), SITE(117562))}; invoke(t178211, NM(296), SITE(117563), t178212, uint32_t(2)); }); }), ({ const Value t178213 = K_78727; ({ const Value t178214[] = {({ const Value t178215 = get(K_78727, NM(119), SITE(117564)); ({ const Value t178216[] = {X_78735}; invoke(t178215, NM(40), SITE(117565), t178216, uint32_t(1)); }); }), get(q2_78728, NM(108), SITE(117566))}; invoke(t178213, NM(297), SITE(117567), t178214, uint32_t(2)); }); }), get(T4_78729, NM(235), SITE(117568)), get(T4_78729, NM(239), SITE(117569)), dir_78737}; call(G.pen6_2953, undefined, t178210, uint32_t(6)); }); Value f3_78740 = ({ const Value t178217[] = {K_78727}; call(G.near6_2235, undefined, t178217, uint32_t(1)); }); Value c2_78741 = ({ Value t178219 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t178219, ({ const Value t178218[] = {get(q2_78728, NM(110), SITE(117570)), Value(3.0)}; call(G.mod2_3016, undefined, t178218, uint32_t(2)); })); });
(void)({ const Value t178220 = P14_78739; ({ const Value t178221[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t178222[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78740, undefined, t178222, uint32_t(1)); }), Value(1.0)}; invoke(t178220, NM(246), SITE(117571), t178221, uint32_t(3)); }); });
(void)({ const Value t178223 = P14_78739; ({ const Value t178224[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t178225[] = {c2_78741}; call(f3_78740, undefined, t178225, uint32_t(1)); })}; invoke(t178223, NM(481), SITE(117572), t178224, uint32_t(2)); }); });
(void)({ const Value t178226 = P14_78739; ({ const Value t178227[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t178228[] = {({ const Value t178229[] = {c2_78741, G.WHITE23_2942, Value(0.4)}; call(G.rgb7_2957, undefined, t178229, uint32_t(3)); })}; call(f3_78740, undefined, t178228, uint32_t(1)); }), Value(0.8)}; invoke(t178226, NM(246), SITE(117573), t178227, uint32_t(3)); }); });
}
}
return undefined;
}
Value w13002(const Call& c) { (void)c; const Value K_78727 = c.fn->held_()[0]; const Value q2_78728 = c.fn->held_()[1]; const Value summer3_78731 = c.fn->held_()[2]; const bool par_78733 = truthy(c.fn->held_()[3]); const Value T4_78729 = c.fn->held_()[4]; return Value(f13002(c[0], c[1], c[2], c[3], K_78727, q2_78728, summer3_78731, par_78733, T4_78729)); }
// truckshow 98804
Value w13019(const Call& c) { Globals& G = *now_; (void)c;     Value K_78841 = c[0]; Value q2_78842 = c[1]; Value T4_78843 = c[2]; 
Value H6_78844 = get(get(K_78841, NM(119), SITE(117786)), NM(40), SITE(117787)); Value P14_78845 = get(get(get(get(K_78841, NM(119), SITE(117788)), NM(78), SITE(117789)), NM(583), SITE(117790)), NM(267), SITE(117791));
{ double e_78846 = 0.0;
for (; (e_78846 < 1.0); (e_78846 = (e_78846 + 1.0))) {
(void)({ const Value t178605 = K_78841; ({ const Value t178606[] = {made(SHAPE(477), {TX(8665), add(Value(40.0), ({ const Value t178607[] = {get(q2_78842, NM(110), SITE(117792)), Value(60.0)}; call(G.mod2_3016, undefined, t178607, uint32_t(2)); })), ({ Value t178608 = get(q2_78842, NM(77), SITE(117793)); add(t178608, Value((e_78846 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P14_78845, ({ const Value t178609[] = {get(q2_78842, NM(110), SITE(117794)), lengthOf(P14_78845, SITE(117795))}; call(G.mod2_3016, undefined, t178609, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_78842, NM(108), SITE(117796)), H6_78844}; invoke(t178605, NM(1473), SITE(117797), t178606, uint32_t(3)); }); });
} }
return undefined;
}
// function 100554
Value w13168(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at14_79492 = c.fn->held_()[0]; const Value c3_79552 = c.fn->held_()[1]; const Value k2_79558 = c.fn->held_()[2]; const Value k22_79559 = c.fn->held_()[3]; const Value ox2_79556 = c.fn->held_()[4]; const Value oy2_79557 = c.fn->held_()[5]; const Value see3_79560 = c.fn->held_()[6]; Box* leaf4_79503 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_79502 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_79501 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value draw4_79493 = c.fn->held_()[10]; const Value m4_79555 = c.fn->held_()[11]; Box* notes_79500 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_79563 = c[0]; 
(void)({ const Value t180119 = self; ({ const Value t180120[] = {Value(false)}; invoke(t180119, NM(290), SITE(118663), t180120, uint32_t(1)); }); });
(void)({ const bool t180121 = (less(get(get(K_79563, NM(171), SITE(118664)), NM(203), SITE(118665)), Value(0.1), 1) || equal(get(get(get(K_79563, NM(119), SITE(118666)), NM(78), SITE(118667)), NM(49), SITE(118668)), TX(55))); set(self, NM(326), Value(t180121), SITE(118669)); t180121; });
Value x_79564 = ({ const Value t180122 = K_79563; ({ const Value t180123[] = {get(at14_79492, NM(77), SITE(118670)), get(at14_79492, NM(108), SITE(118671))}; invoke(t180122, NM(296), SITE(118672), t180123, uint32_t(2)); }); }); Value y_79565 = ({ const Value t180124 = K_79563; ({ const Value t180125[] = {get(at14_79492, NM(200), SITE(118673)), get(at14_79492, NM(108), SITE(118674))}; invoke(t180124, NM(297), SITE(118675), t180125, uint32_t(2)); }); });
(void)({ const Value t180126 = c3_79552; ({ const Value t180127[] = {k2_79558, Value(0.0), Value(0.0), k22_79559, Value(((num(ox2_79556) - num(x_79564)) * num(k2_79558))), Value(((num(oy2_79557) - num(y_79565)) * num(k22_79559)))}; invoke(t180126, NM(1037), SITE(118676), t180127, uint32_t(6)); }); });
(void)({ const Value t180128 = c3_79552; invoke(t180128, NM(159), SITE(118677), nullptr, uint32_t(0)); });
if (truthy(see3_79560)) {
{
(void)(leaf4_79503->v = ({ const Value t180129 = get(K_79563, NM(171), SITE(118678)); ({ const Value t180130[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t180129, NM(267), SITE(118679), t180130, uint32_t(1)); }); }));
(void)(hue3_79502->v = Value(function(w13169, "hue3", 1, {K_79563, at14_79492}, 2)));
(void)(tone3_79501->v = made(SHAPE(1928), {Value(less(get(get(K_79563, NM(171), SITE(118680)), NM(203), SITE(118681)), Value(0.3), 1)), ({ const Value t180131[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_79502->v, undefined, t180131, uint32_t(1)); }), ({ const Value t180132[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_79502->v, undefined, t180132, uint32_t(1)); }), ({ const Value t180133[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_79502->v, undefined, t180133, uint32_t(1)); }), ({ const Value t180134[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_79502->v, undefined, t180134, uint32_t(1)); }), listed({({ const Value t180135[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_79502->v, undefined, t180135, uint32_t(1)); }), ({ const Value t180136[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_79502->v, undefined, t180136, uint32_t(1)); })}), ({ const Value t180138 = get(K_79563, NM(364), SITE(118682)); truthy(t180138) ? t180138 : ({ const Value t180137[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_79502->v, undefined, t180137, uint32_t(1)); }); }), (less(get(K_79563, NM(332), SITE(118688)), Value(0.4), 1) ? ({ const Value t180139 = K_79563; ({ const Value t180140[] = {get(get(K_79563, NM(171), SITE(118683)), NM(78), SITE(118684)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_79563, NM(171), SITE(118685)), NM(263), SITE(118686))))))}; invoke(t180139, NM(234), SITE(118687), t180140, uint32_t(3)); }); }) : null)}));
if (truthy(get(at14_79492, NM(1871), SITE(118689)))) {
(void)({ const Value t180141[] = {K_79563}; call(draw4_79493, undefined, t180141, uint32_t(1)); });
} else {
(void)(notes_79500->v = ({ Value t180142 = Value(function(w13170, "", 0, {draw4_79493, K_79563}, 2)); Value t180143 = Value(function(w13171, "", 1, {k2_79558, ox2_79556, m4_79555}, 2)); f103(t180142, t180143, Value(function(w13172, "", 1, {oy2_79557, k22_79559, m4_79555}, 2)), c3_79552); }));
}
}
} else {
(void)({ const Value t180144[] = {K_79563}; call(draw4_79493, undefined, t180144, uint32_t(1)); });
}
return Value(1.0);
}
// odds 103558
Value w13369(const Call& c) { Globals& G = *now_; (void)c;     Value K_80748 = c[0]; Value a2_80749 = c[1]; Value b_80750 = c[2]; 
Box* MAKE_80759 = box();
Value g_80751 = get(get(K_80748, NM(1743), SITE(119863)), NM(303), SITE(119864)); Value lime_80752 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_80753 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S37_80754 = add(get(K_80748, NM(77), SITE(119865)), Value(2.0));

MAKE_80759->v = made(SHAPE(1942), {Value(function(w13375, "straw", 2, {K_80748, a2_80749, b_80750, g_80751, S37_80754}, 2)), Value(function(w13377, "tyres", 2, {lime_80752, K_80748, a2_80749, b_80750, g_80751, S37_80754}, 2)), Value(function(w13379, "drums", 2, {lime_80752, K_80748, g_80751, a2_80749, b_80750, S37_80754}, 2)), Value(function(w13381, "bags", 2, {K_80748, a2_80749, b_80750, g_80751, S37_80754}, 2)), Value(function(w13383, "bamboo", 2, {K_80748, bam_80753, a2_80749, b_80750, g_80751, S37_80754}, 2)), Value(function(w13385, "rope", 2, {K_80748, lime_80752, a2_80749, b_80750, g_80751, S37_80754, bam_80753}, 2)), Value(function(w13387, "bricks", 2, {K_80748, a2_80749, b_80750, g_80751, S37_80754}, 2)), Value(function(w13389, "cloth", 2, {K_80748, a2_80749, b_80750, g_80751, S37_80754, bam_80753}, 2)), Value(function(w13391, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_80759), 0), K_80748, a2_80749, b_80750, g_80751, S37_80754}, 2))});
for (Walk t182168(({ const Value t182170[] = {get(K_80748, NM(77), SITE(119866))}; call(G.runs3_3315, undefined, t182170, uint32_t(1)); })); t182168.next();) { const Value t182169 = listOf(t182168.now()); Value A3_80873 = element(t182169, 0.0); Value B12_80874 = element(t182169, 1.0); Value kind3_80875 = element(t182169, 2.0);
if ((less(B12_80874, a2_80749, 1) && less(A3_80873, b_80750, 0))) {
(void)({ const Value t182171 = MAKE_80759->v; const Value t182172 = element(t182171, kind3_80875); ({ const Value t182173[] = {A3_80873, B12_80874}; call(t182172, t182171, t182173, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t182175 = ({ const Value t182174 = g_80751; !truthy(t182174) ? t182174 : Value(less(element(g_80751, 0.0), a2_80749, 3)); }); !truthy(t182175) ? t182175 : Value(less(element(g_80751, 0.0), b_80750, 0)); }))) {
for (Walk t182176(listed({Value((num(element(g_80751, 0.0)) - 0.1)), add(element(g_80751, 1.0), Value(0.1))})); t182176.next();) { Value X_80876 = t182176.now();
{
(void)f13373(X_80876, 0.3, 2.3, MISSING, K_80748, bam_80753);
(void)({ const Value t182177 = K_80748; ({ const Value t182178[] = {listed({listed({X_80876, Value(1.9), Value(0.28)}), listed({add(X_80876, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_80876, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_80876, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t182177, NM(641), SITE(119867), t182178, uint32_t(2)); }); });
}
}
}
return undefined;
}
// hands 104660
Value w13445(const Call& c) { Globals& G = *now_; (void)c;     Value hour_81186 = c[0]; 
double min12_81187 = std::floor(((num(add(hour_81186, Value(G.FAST_3323))) * 60.0) + 0.000001)); double h4_81188 = ((Jmod((Jmod((min12_81187 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_81189 = ((Jmod((Jmod((min12_81187 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f13446(h4_81188, 0.52, 0.085), f13446(m3_81189, 0.84, 0.055)});
}
// hill 105825
Value w13529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_81555 = c[0]; Value p_81556 = c[1]; Value z_81557 = c[2]; Value d_81558 = c[3]; Value h4_81559 = c[4]; 
Value t_81560 = get(M7_81555, NM(122), SITE(121123)); Value s2_81561 = get(p_81556, NM(77), SITE(121124));
if (!truthy(t_81560)) {
return Value(Jmax(num(h4_81559), num(add(get(p_81556, NM(200), SITE(121125)), Value(10.3)))));
}
double q2_81562 = Jmax(0.0, (({ double t184319 = (num(s2_81561) - num(get(t_81560, NM(77), SITE(121126)))); Jmin(t184319, (num(get(t_81560, NM(75), SITE(121127))) - num(s2_81561))); }) - 10.0)); Value n3_81563 = ({ const Value t184320[] = {get(get(self, NM(4), SITE(121128)), NM(106), SITE(121129)), Value(70.0), Value(({ double t184321 = (num(s2_81561) / 47.0); (t184321 + (num(d_81558) / 90.0)); }))}; call(G.noise_225, undefined, t184320, uint32_t(3)); }); double top2_81564 = Jmin(1.0, (({ Value t184322 = get(t_81560, NM(75), SITE(121130)); (num(t184322) - num(get(t_81560, NM(77), SITE(121131)))); }) / 900.0));
double up6_81565 = ({ double t184327 = ({ double t184325 = (10.3 + (((24.0 + (62.0 * top2_81564)) + (14.0 * num(n3_81563))) * (1.0 - std::exp(((-q2_81562) / 95.0))))); (t184325 + ({ double t184324 = Jmin(30.0, (num(d_81558) * 0.3)); (t184324 * num(({ const Value t184323[] = {Value(q2_81562), Value(0.0), Value(60.0)}; call(G.ease_223, undefined, t184323, uint32_t(3)); }))); })); }); (t184327 * (1.0 - num(({ const Value t184326[] = {d_81558, Value(40.0), Value(460.0)}; call(G.ease_223, undefined, t184326, uint32_t(3)); })))); });
if (less(d_81558, Value(14.0), 0)) {
(void)(up6_81565 = Jmax(up6_81565, 10.3));
}
for (Walk t184328(({ const Value t184330 = M7_81555; Value t184329 = get(t184330, NM(3130), SITE(121132)); if (!truthy(t184329)) { t184329 = get(t_81560, NM(76), SITE(121134)); set(t184330, NM(3130), t184329, SITE(121133)); } t184329; })); t184328.next();) { Value H6_81566 = t184328.now();
{
double k_81567 = ({ Value t184333 = ({ const Value t184331[] = {Value((num(s2_81561) - num(get(H6_81566, NM(95), SITE(121135))))), Value((-330.0)), Value((-20.0))}; call(G.ease_223, undefined, t184331, uint32_t(3)); }); (num(t184333) * num(({ const Value t184332[] = {Value((num(get(H6_81566, NM(96), SITE(121136))) - num(s2_81561))), Value((-330.0)), Value((-20.0))}; call(G.ease_223, undefined, t184332, uint32_t(3)); }))); });
if ((k_81567 > 0.0)) {
(void)(up6_81565 = ({ double t184343 = up6_81565; Jmax(t184343, ({ double t184342 = ({ double t184340 = (k_81567 * ({ double t184334 = ((num(get(H6_81566, NM(428), SITE(121137))) * 1.17) + 22.0); (t184334 + (16.0 * num(n3_81563))); })); (t184340 * ({ double t184339 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t184335[] = {get(get(self, NM(4), SITE(121138)), NM(106), SITE(121139)), Value(77.0), Value(({ double t184336 = (num(d_81558) / 210.0); (t184336 + (num(s2_81561) / 330.0)); }))}; call(G.noise_225, undefined, t184335, uint32_t(3)); }))))); (t184339 + (0.1 * num(add(Value(1.0), ({ const Value t184337[] = {get(get(self, NM(4), SITE(121140)), NM(106), SITE(121141)), Value(78.0), Value(({ double t184338 = (num(d_81558) / 74.0); (t184338 - (num(s2_81561) / 90.0)); }))}; call(G.noise_225, undefined, t184337, uint32_t(3)); }))))); })); }); (t184342 * (1.0 - num(({ const Value t184341[] = {z_81557, add(get(H6_81566, NM(127), SITE(121142)), Value(60.0)), add(get(H6_81566, NM(127), SITE(121143)), Value(1200.0))}; call(G.ease_223, undefined, t184341, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t184348 = ({ Value t184344 = get(p_81556, NM(200), SITE(121144)); add(t184344, Value(up6_81565)); }); Jmax(Jmax(num(h4_81559), num(t184348)), num(({ Value t184347 = get(p_81556, NM(200), SITE(121145)); add(t184347, ({ const Value t184345 = self; ({ const Value t184346[] = {M7_81555, s2_81561, z_81557}; invoke(t184345, NM(479), SITE(121146), t184346, uint32_t(3)); }); })); }))); }));
}
// V3 106278
Value f13631(double i_82143, double j_82144, double nu_82111, double nv_82112, Value d_82095, Value F6_82098, Value pt_82099, Value G16_82110, Value out10_82103) { 
double u_82145 = (((i_82143 / nu_82111) * M_PI) * 2.0); double e_82146 = ((Jpow((j_82144 / nv_82112), 0.86) * M_PI) / 2.0); double r_82147 = std::cos(e_82146); Value X_82148 = ({ Value t185226 = get(d_82095, NM(1056), SITE(121590)); add(t185226, Value(((num(get(d_82095, NM(90), SITE(121591))) * r_82147) * std::cos(u_82145)))); }); Value z_82149 = ({ Value t185227 = get(d_82095, NM(1619), SITE(121592)); add(t185227, Value(((num(get(d_82095, NM(90), SITE(121593))) * r_82147) * std::sin(u_82145)))); }); Value f3_82150 = ({ const Value t185228[] = {X_82148}; call(F6_82098, undefined, t185228, uint32_t(1)); }); Value p_82151 = ({ const Value t185229[] = {f3_82150, Value((30.0 - num(z_82149))), Value(0.0)}; call(pt_82099, undefined, t185229, uint32_t(3)); });
(void)({ const double t185231 = ({ double t185230 = (num(G16_82110) - num(get(out10_82103, NM(8), SITE(121594)))); (t185230 + (num(get(d_82095, NM(428), SITE(121595))) * std::sin(e_82146))); }); put(p_82151, Value(1.0), Value(t185231)); t185231; });
(void)({ const Value t185232 = p_82151; ({ const Value t185233[] = {X_82148, Value((30.0 - num(z_82149)))}; invoke(t185232, NM(2), SITE(121596), t185233, uint32_t(2)); }); });
return p_82151;
}
// o 106337
Value f13648(Value z0_82244, Value clip2_82233, Value side7_82237, Value k_82226) { 
return Value(function(w13649, "", 1, {clip2_82233, side7_82237, z0_82244, k_82226}, 2));
}
Value w13648(const Call& c) { (void)c; const Value clip2_82233 = c.fn->held_()[0]; const Value side7_82237 = c.fn->held_()[1]; const Value k_82226 = c.fn->held_()[2]; return Value(f13648(c[0], clip2_82233, side7_82237, k_82226)); }
// function 106488
Value w13712(const Call& c) { (void)c;   const Value o_82466 = c.fn->held_()[0]; const Value x_82472 = c.fn->held_()[1];  Value f3_82474 = c[0]; 
return add(add(({ const Value t185596[] = {f3_82474}; call(o_82466, undefined, t185596, uint32_t(1)); }), x_82472), Value(0.06));
}
// function 106542
Value w13727(const Call& c) { (void)c;   const Value o_82571 = c.fn->held_()[0]; const Value e_82580 = c.fn->held_()[1];  Value f3_82582 = c[0]; 
return add(({ const Value t185727[] = {f3_82582}; call(o_82571, undefined, t185727, uint32_t(1)); }), e_82580);
}
// function 106913
Value w13775(const Call& c) { (void)c;   const double w_82828 = num(c.fn->held_()[0]); const double h4_82829 = num(c.fn->held_()[1]); const Value t_82830 = c.fn->held_()[2];  Value B12_82832 = c[0]; 
(void)({ const Value t186156 = B12_82832; ({ const Value t186157[] = {Value(((-w_82828) / 2.0)), Value(0.0), Value(w_82828), Value(h4_82829), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t186156, NM(82), SITE(122400), t186157, uint32_t(6)); }); });
(void)({ const Value t186158 = B12_82832; ({ const Value t186159[] = {t_82830, Value(0.0), Value((h4_82829 * 0.27)), Value(Jmin((h4_82829 * 0.72), ((w_82828 * 1.9) / num(lengthOf(t_82830, SITE(122401)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t186158, NM(37), SITE(122402), t186159, uint32_t(5)); }); });
return undefined;
}
// recolour 108029
Value w13826(const Call& c) { Globals& G = *now_; (void)c;     Value f3_83055 = c[0]; Value c2_83056 = c[1]; 
if (!truthy(get(c2_83056, NM(1724), SITE(122646)))) {
return undefined;
}
Value m3_83057 = construct(global(NM(396), SITE(122647)), nullptr, uint32_t(0));
for (Walk t186494(get(c2_83056, NM(1724), SITE(122648))); t186494.next();) { Value q2_83058 = t186494.now();
if (truthy(get(q2_83058, NM(128), SITE(122649)))) {
(void)({ const Value t186495 = m3_83057; ({ const Value t186496[] = {({ const Value t186497[] = {q2_83058}; call(G.key2_3436, undefined, t186497, uint32_t(1)); }), get(q2_83058, NM(128), SITE(122650))}; invoke(t186495, NM(179), SITE(122651), t186496, uint32_t(2)); }); });
}
}
for (Walk t186498(get(f3_83055, NM(183), SITE(122652))); t186498.next();) { Value s2_83059 = t186498.now();
for (Walk t186499(listed({s2_83059, get(s2_83059, NM(249), SITE(122653)), get(s2_83059, NM(1167), SITE(122654))})); t186499.next();) { Value q2_83060 = t186499.now();
if (truthy(q2_83060)) {
(void)({ const Value t186507 = ({ const Value t186506 = ({ const Value t186500 = m3_83057; ({ const Value t186501[] = {({ const Value t186502[] = {q2_83060}; call(G.key2_3436, undefined, t186502, uint32_t(1)); })}; invoke(t186500, NM(176), SITE(122655), t186501, uint32_t(1)); }); }); truthy(t186506) ? t186506 : (truthy(({ const Value t186505 = get(q2_83060, NM(3088), SITE(122659)); !truthy(t186505) ? t186505 : get(c2_83056, NM(988), SITE(122660)); })) ? ({ const Value t186503 = c2_83056; ({ const Value t186504[] = {get(q2_83060, NM(3088), SITE(122656))}; invoke(t186503, NM(988), SITE(122657), t186504, uint32_t(1)); }); }) : get(q2_83060, NM(128), SITE(122658))); }); set(q2_83060, NM(128), t186507, SITE(122661)); t186507; });
}
}
}
return undefined;
}
// over 109177
Value w13895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83256 = c[0]; 
return Value(({ Value t187042 = ({ const Value t187041 = get(q2_83256, NM(235), SITE(122995)); truthy(t187041) ? t187041 : Value(0.0); }); Jmin(num(t187042), G.WAY3_3496); }));
}
// right_ 110522
Value w13953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83431 = c[0]; Value z_83432 = c[1]; 
Value H6_83433 = ({ const Value t187469 = get(self, NM(4), SITE(123374)); ({ const Value t187470[] = {X_83431}; invoke(t187469, NM(40), SITE(123375), t187470, uint32_t(1)); }); }); Value h4_83434 = ({ const Value t187471 = self; ({ const Value t187472[] = {X_83431, z_83432, Value(1.0), (less(z_83432, Value(53.0), 3) ? ({ const Value t187473 = self; ({ const Value t187474[] = {X_83431, z_83432}; invoke(t187473, NM(3171), SITE(123376), t187474, uint32_t(2)); }); }) : (less(z_83432, Value(45.0), 2) ? Value((num(H6_83433) - 0.06)) : ({ const Value t187475[] = {H6_83433, ({ const Value t187476 = self; ({ const Value t187477[] = {X_83431, Value(53.0)}; invoke(t187476, NM(3171), SITE(123377), t187477, uint32_t(2)); }); }), Value(((num(z_83432) - 45.0) / 8.0))}; call(G.mix3_221, undefined, t187475, uint32_t(3)); })))}; invoke(t187471, NM(1288), SITE(123378), t187472, uint32_t(4)); }); });
return (less(z_83432, Value(340.0), 0) ? ({ Value t187478 = get(self, NM(4), SITE(123379)); f3709(t187478, X_83431, Value((num(z_83432) - 35.6)), h4_83434, Value(1.0)); }) : h4_83434);
}
// piece 110700
Value w13981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_83617 = c[0]; Value len2_83618 = c[1]; Value step4_83619 = c[2]; Value D9_83620 = c[3]; Value fine_83621 = c[4]; 
Value w_83622 = get(self, NM(4), SITE(123624)); Value T4_83623 = get(self, NM(122), SITE(123625)); double S03_83624 = (num(k_83617) * num(len2_83618)); Value o0_83625 = ({ const Value t187762 = T4_83623; ({ const Value t187763[] = {Value(S03_83624), Value(object())}; invoke(t187762, NM(53), SITE(123626), t187763, uint32_t(2)); }); }); Value ox_83626 = get(o0_83625, NM(7), SITE(123627)); Value oy_83627 = get(o0_83625, NM(8), SITE(123628)); Value oz_83628 = get(o0_83625, NM(108), SITE(123629)); Value L3_83629 = ({ const Value t187764[] = {Value((truthy(fine_83621) ? 4000.0 : 2400.0))}; construct(G.Heap_3585, t187764, uint32_t(1)); }); Value out10_83630 = made(SHAPE(2000), {Value(S03_83624), len2_83618, ox_83626, oy_83627, oz_83628, Value(array()), Value(array()), Value(array())}); double N8_83631 = Jround((num(len2_83618) / num(step4_83619))); Value P14_83632 = Value(array());
Value M7_83633 = ({ Value t187766; t187766 = ({ const Value t187767 = get(self, NM(325), SITE(123630)); if (t187767.none()) goto L187765; ({ const Value t187768[] = {Value(S03_83624), add(Value(S03_83624), len2_83618)}; invoke(t187767, NM(197), SITE(123631), t187768, uint32_t(2)); }); }); L187765: t187766; }); Value list5_83634 = ({ const Value t187769 = w_83622; ({ const Value t187770[] = {Value((S03_83624 - 700.0)), add(add(Value(S03_83624), len2_83618), Value(700.0))}; invoke(t187769, NM(74), SITE(123632), t187770, uint32_t(2)); }); }); Value near13_83635 = ({ const Value t187771 = list5_83634; set(out10_83630, NM(74), t187771, SITE(123633)); t187771; }); Value tun_83636 = ({ const Value t187772 = list5_83634; ({ const Value t187773[] = {Value(function(w13982, "", 1, {}, 2))}; invoke(t187772, NM(52), SITE(123634), t187773, uint32_t(1)); }); }); Value bri_83637 = ({ const Value t187774 = list5_83634; ({ const Value t187775[] = {Value(function(w13983, "", 1, {}, 2))}; invoke(t187774, NM(52), SITE(123635), t187775, uint32_t(1)); }); }); Value town2_83638 = ({ const Value t187776 = list5_83634; ({ const Value t187777[] = {Value(function(w13984, "", 1, {}, 2))}; invoke(t187776, NM(52), SITE(123636), t187777, uint32_t(1)); }); }); Value stops2_83639 = ({ const Value t187778 = list5_83634; ({ const Value t187779[] = {Value(function(w13985, "", 1, {}, 2))}; invoke(t187778, NM(52), SITE(123637), t187779, uint32_t(1)); }); });

Value line8_83643 = Value(function(w13992, "line8", 1, {T4_83623, w_83622, ox_83626, oy_83627, oz_83628, stops2_83639, tun_83636, self}, 2));
{ double i_83670 = 0.0;
for (; (i_83670 <= N8_83631); (i_83670 = (i_83670 + 1.0))) {
(void)({ const Value t187781 = P14_83632; ({ const Value t187782[] = {({ const Value t187783[] = {Value((S03_83624 + (i_83670 * num(step4_83619))))}; call(line8_83643, undefined, t187783, uint32_t(1)); })}; invoke(t187781, NM(2), SITE(123638), t187782, uint32_t(1)); }); });
} }
Value LG_83644 = ({ const Value t187784 = P14_83632; invoke(t187784, NM(211), SITE(123639), nullptr, uint32_t(0)); }); Value more7_83645 = ({ const Value t187785 = self; ({ const Value t187786[] = {Value(S03_83624), len2_83618, fine_83621}; invoke(t187785, NM(1010), SITE(123640), t187786, uint32_t(3)); }); });
for (Walk t187787(more7_83645); t187787.next();) { Value s2_83671 = t187787.now();
if ((less(s2_83671, Value((S03_83624 + 0.005)), 1) && less(s2_83671, Value((num(add(Value(S03_83624), len2_83618)) - 0.005)), 0))) {
(void)({ const Value t187788 = LG_83644; ({ const Value t187789[] = {({ const Value t187790[] = {s2_83671}; call(line8_83643, undefined, t187790, uint32_t(1)); })}; invoke(t187788, NM(2), SITE(123641), t187789, uint32_t(1)); }); });
}
}
if (({ Value t187791 = lengthOf(LG_83644, SITE(123642)); less(t187791, lengthOf(P14_83632, SITE(123643)), 1); })) {
{
(void)({ const Value t187792 = LG_83644; ({ const Value t187793[] = {Value(function(w13993, "", 2, {}, 2))}; invoke(t187792, NM(67), SITE(123644), t187793, uint32_t(1)); }); });
{ double i_83674 = (num(lengthOf(LG_83644, SITE(123645))) - 2.0);
for (; (i_83674 > 0.0); (i_83674 = (i_83674 - 1.0))) {
if ((({ Value t187795 = get(element(LG_83644, (i_83674 + 1.0)), NM(77), SITE(123646)); (num(t187795) - num(get(element(LG_83644, i_83674), NM(77), SITE(123647)))); }) < 0.000001)) {
(void)({ const Value t187796 = LG_83644; ({ const Value t187797[] = {Value(i_83674), Value(1.0)}; invoke(t187796, NM(318), SITE(123648), t187797, uint32_t(2)); }); });
}
} }
}
}
double NG_83646 = (num(lengthOf(LG_83644, SITE(123649))) - 1.0);
Value at14_83647 = Value(function(w13994, "at14", 3, {oy_83627}, 2));
Value lines4_83648 = ({ const Value t187802 = ({ Value t187799; t187799 = ({ const Value t187800 = get(self, NM(1065), SITE(123650)); if (t187800.none()) goto L187798; ({ const Value t187801[] = {Value(S03_83624), add(Value(S03_83624), len2_83618)}; invoke(t187800, NM(197), SITE(123651), t187801, uint32_t(2)); }); }); L187798: t187799; }); truthy(t187802) ? t187802 : Value(array()); }); Value seen2_83649 = (truthy(M7_83633) ? Value(array()) : ({ const Value t187807 = ({ const Value t187805 = ({ const Value t187803 = list5_83634; ({ const Value t187804[] = {Value(function(w13995, "", 1, {}, 2))}; invoke(t187803, NM(52), SITE(123652), t187804, uint32_t(1)); }); }); ({ const Value t187806[] = {Value(function(w13996, "", 1, {self}, 2))}; invoke(t187805, NM(16), SITE(123653), t187806, uint32_t(1)); }); }); ({ const Value t187808[] = {Value(function(w13997, "", 1, {}, 2))}; invoke(t187807, NM(52), SITE(123654), t187808, uint32_t(1)); }); }));
for (Walk t187809(listed({Value((-1.0)), Value(1.0)})); t187809.next();) { Value side7_83685 = t187809.now();
{
Value col_83686 = ({ const Value t187810 = LG_83644; ({ const Value t187811[] = {Value(function(w13999, "", 1, {M7_83633, w_83622, D9_83620, side7_83685, lines4_83648, at14_83647, seen2_83649, oy_83627, self}, 2))}; invoke(t187810, NM(16), SITE(123655), t187811, uint32_t(1)); }); });
(void)({ const Value t187812 = LG_83644; ({ const Value t187813[] = {Value(function(w14000, "", 2, {col_83686, side7_83685, at14_83647, oy_83627, self}, 2))}; invoke(t187812, NM(21), SITE(123656), t187813, uint32_t(1)); }); });
for (Walk t187814(col_83686); t187814.next();) { Value l_83716 = t187814.now();
{
Value r_83717 = get(element(l_83716, 0.0), NM(108), SITE(123657)); Value o_83718 = null;
for (Walk t187815(l_83716); t187815.next();) { Value q2_83719 = t187815.now();
{
if (truthy(o_83718)) {
(void)(r_83717 = ({ Value t187819 = r_83717; add(t187819, Value(({ double t187818 = ({ Value t187816 = get(q2_83719, NM(108), SITE(123658)); (num(t187816) - num(get(o_83718, NM(108), SITE(123659)))); }); Jhypot(t187818, ({ Value t187817 = get(q2_83719, NM(182), SITE(123660)); (num(t187817) - num(get(o_83718, NM(182), SITE(123661)))); })); }))); }));
}
(void)({ const Value t187820 = r_83717; set(q2_83719, NM(336), t187820, SITE(123662)); t187820; });
(void)(o_83718 = q2_83719);
}
}
}
}
{ Box* i_83720 = box(Value(0.0));
for (bool t187821 = false;; t187821 = true) { if (t187821) { i_83720 = box(i_83720->v); (i_83720->v = Value((num(i_83720->v) + 1.0)));
 } if (!less(i_83720->v, Value(NG_83646), 0)) break;
{ Box* j_83721 = box(Value(0.0));
for (bool t187822 = false;; t187822 = true) { if (t187822) { j_83721 = box(j_83721->v); (j_83721->v = Value((num(j_83721->v) + 1.0)));
 } if (!({ Value t187823 = j_83721->v; less(t187823, add(lengthOf(D9_83620, SITE(123663)), Value(2.0)), 0); })) break;
{
double step5_83722 = ({ Value t187824 = get(element(LG_83644, add(i_83720->v, Value(1.0))), NM(77), SITE(123664)); (num(t187824) - num(get(element(LG_83644, i_83720->v), NM(77), SITE(123665)))); });
Value a2_83723 = ({ Value t187825 = element(col_83686, i_83720->v); element(t187825, j_83721->v); }); Value b_83724 = ({ Value t187826 = element(col_83686, add(i_83720->v, Value(1.0))); element(t187826, j_83721->v); });
Value c2_83725 = ({ Value t187827 = element(col_83686, add(i_83720->v, Value(1.0))); element(t187827, add(j_83721->v, Value(1.0))); }); Value d_83726 = ({ Value t187828 = element(col_83686, i_83720->v); element(t187828, add(j_83721->v, Value(1.0))); });
if (truthy(get(c2_83725, NM(450), SITE(123666)))) {
(void)(c2_83725 = get(c2_83725, NM(450), SITE(123667)));
}
if (truthy(get(d_83726, NM(450), SITE(123668)))) {
(void)(d_83726 = get(d_83726, NM(450), SITE(123669)));
}
if (({ double t187832 = ({ Value t187829 = get(a2_83723, NM(182), SITE(123670)); Value t187830 = get(b_83724, NM(182), SITE(123671)); Value t187831 = get(c2_83725, NM(182), SITE(123672)); Jmax(Jmax(Jmax(num(t187829), num(t187830)), num(t187831)), num(get(d_83726, NM(182), SITE(123673)))); }); (t187832 < (num(get(element(LG_83644, i_83720->v), NM(200), SITE(123674))) - 880.0)); })) {
continue;
}
if (truthy(({ const Value t187835 = ({ const Value t187833 = get(element(LG_83644, i_83720->v), NM(1778), SITE(123675)); !truthy(t187833) ? t187833 : Value(!truthy(get(element(LG_83644, add(i_83720->v, Value(1.0))), NM(1778), SITE(123676)))); }); truthy(t187835) ? t187835 : ({ const bool t187834 = !truthy(get(element(LG_83644, i_83720->v), NM(1778), SITE(123677))); !t187834 ? Value(t187834) : get(element(LG_83644, add(i_83720->v, Value(1.0))), NM(1778), SITE(123678)); }); }))) {
{
if (!truthy(M7_83633)) {
{
if (truthy(({ const Value t187836 = fine_83621; truthy(t187836) ? t187836 : Value(less(get(a2_83723, NM(217), SITE(123679)), Value(1.6), 1)); }))) {
continue;
}
}
} else {
{
double w0_83739 = (less(side7_83685, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_83725, NM(217), SITE(123680)), Value(w0_83739), 2)) {
continue;
}
if (less(get(a2_83723, NM(217), SITE(123681)), Value(w0_83739), 0)) {
{
double u_83740 = ({ double t187838 = (w0_83739 - num(get(a2_83723, NM(217), SITE(123682)))); (t187838 / ({ Value t187837 = get(c2_83725, NM(217), SITE(123683)); (num(t187837) - num(get(a2_83723, NM(217), SITE(123684)))); })); });
(void)(a2_83723 = ({ Value t187839 = a2_83723; Value t187840 = d_83726; f14001(t187839, t187840, element(LG_83644, i_83720->v), u_83740, w0_83739, at14_83647, side7_83685, oy_83627); }));
(void)(b_83724 = ({ Value t187841 = b_83724; Value t187842 = c2_83725; f14001(t187841, t187842, element(LG_83644, add(i_83720->v, Value(1.0))), u_83740, w0_83739, at14_83647, side7_83685, oy_83627); }));
Value low9_83742 = (truthy(get(element(LG_83644, i_83720->v), NM(1778), SITE(123685))) ? b_83724 : a2_83723); Value up6_83743 = (truthy(get(element(LG_83644, i_83720->v), NM(1778), SITE(123686))) ? a2_83723 : b_83724); Value lp_83744 = (truthy(get(element(LG_83644, i_83720->v), NM(1778), SITE(123687))) ? element(LG_83644, add(i_83720->v, Value(1.0))) : element(LG_83644, i_83720->v)); double o_83745 = (num(side7_83685) * num(add((less(side7_83685, Value(0.0), 0) ? get(lp_83744, NM(1662), SITE(123688)) : get(lp_83744, NM(1663), SITE(123689))), Value(w0_83739)))); Value C22_83748 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step5_83722 > 1.0)) {
(void)({ const Value t187843 = L3_83629; ({ const Value t187844[] = {f14003(low9_83742, up6_83743, LG_83644, i_83720, lp_83744, at14_83647, o_83745, oy_83627), f14003(up6_83743, up6_83743, LG_83644, i_83720, lp_83744, at14_83647, o_83745, oy_83627), f14002(up6_83743), f14002(low9_83742), C22_83748, Value(3.0)}; invoke(t187843, NM(1623), SITE(123690), t187844, uint32_t(6)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t187851 = ((((less(side7_83685, Value(0.0), 0) && !truthy(M7_83633)) && ({ bool t187845 = !equal(get(a2_83723, NM(488), SITE(123691)), null); !(t187845 == !equal(get(d_83726, NM(488), SITE(123692)), null)); })) && ({ bool t187846 = !equal(get(b_83724, NM(488), SITE(123693)), null); !(t187846 == !equal(get(c2_83725, NM(488), SITE(123694)), null)); })) && ({ bool t187847 = !equal(get(a2_83723, NM(488), SITE(123695)), null); (t187847 == !equal(get(b_83724, NM(488), SITE(123696)), null)); })); !t187851 ? Value(t187851) : get(({ Value t187850 = get(get(self, NM(78), SITE(123697)), NM(372), SITE(123698)); element(t187850, element(({ const Value t187848 = w_83622; ({ const Value t187849[] = {get(element(LG_83644, i_83720->v), NM(77), SITE(123699))}; invoke(t187848, NM(400), SITE(123700), t187849, uint32_t(1)); }); }), 0.0)); }), NM(47), SITE(123701)); }))) {
{
bool far7_83756 = !equal(get(a2_83723, NM(488), SITE(123702)), null); const Value t187852 = listOf((far7_83756 ? listed({a2_83723, b_83724, c2_83725, d_83726}) : listed({d_83726, c2_83725, b_83724, a2_83723}))); Value p_83757 = element(t187852, 0.0); Value q3_83758 = element(t187852, 1.0); Value r_83759 = element(t187852, 2.0); Value t_83760 = element(t187852, 3.0); Value z_83763 = listed({f14005(p_83757), f14005(q3_83758), f14004(q3_83758, r_83759, far7_83756), f14004(p_83757, t_83760, far7_83756)}); Value C6_83764 = ({ const Value t187853 = self; ({ const Value t187854[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t187853, NM(281), SITE(123703), t187854, uint32_t(1)); }); });
if (far7_83756) {
(void)({ const Value t187855 = L3_83629; ({ const Value t187856[] = {element(z_83763, 3.0), element(z_83763, 0.0), element(z_83763, 1.0), element(z_83763, 2.0), C6_83764, Value(0.0)}; invoke(t187855, NM(1623), SITE(123704), t187856, uint32_t(6)); }); });
} else {
(void)({ const Value t187857 = L3_83629; ({ const Value t187858[] = {element(z_83763, 0.0), element(z_83763, 3.0), element(z_83763, 2.0), element(z_83763, 1.0), C6_83764, Value(0.0)}; invoke(t187857, NM(1623), SITE(123705), t187858, uint32_t(6)); }); });
}
}
}
Value over21_83727 = ({ const Value t187861 = ({ const Value t187860 = ({ const bool t187859 = !truthy(M7_83633); !t187859 ? Value(t187859) : get(element(LG_83644, i_83720->v), NM(1778), SITE(123706)); }); !truthy(t187860) ? t187860 : get(element(LG_83644, add(i_83720->v, Value(1.0))), NM(1778), SITE(123707)); }); !truthy(t187861) ? t187861 : Value(less(get(a2_83723, NM(217), SITE(123708)), Value(17.0), 0)); }); double zm_83728 = (truthy(over21_83727) ? 55.0 : (num(({ Value t187862 = get(a2_83723, NM(108), SITE(123709)); add(t187862, get(d_83726, NM(108), SITE(123710))); })) / 2.0)); Value sm_83729 = add(get(element(LG_83644, i_83720->v), NM(77), SITE(123711)), Value((step5_83722 / 2.0))); Value C5_83730 = ({ const Value t187863 = self; ({ const Value t187864[] = {sm_83729, Value(zm_83728), get(a2_83723, NM(182), SITE(123712)), side7_83685}; invoke(t187863, NM(1703), SITE(123713), t187864, uint32_t(4)); }); }); Value isTown2_83731 = ({ const Value t187871 = ({ const Value t187868 = fine_83621; !truthy(t187868) ? t187868 : Value(!truthy(({ const bool t187867 = less(side7_83685, Value(0.0), 1); !t187867 ? Value(t187867) : ({ const Value t187865 = stops2_83639; ({ const Value t187866[] = {Value(function(w14006, "", 1, {sm_83729}, 2))}; invoke(t187865, NM(55), SITE(123714), t187866, uint32_t(1)); }); }); }))); }); !truthy(t187871) ? t187871 : ({ const Value t187869 = town2_83638; ({ const Value t187870[] = {Value(function(w14007, "", 1, {sm_83729}, 2))}; invoke(t187869, NM(355), SITE(123715), t187870, uint32_t(1)); }); }); });
Box* q2_83732 = box(get(C5_83730, NM(128), SITE(123716))); Box* kind3_83733 = box(Value(0.0));
double wetN_83734 = ({ double t187874 = ({ double t187873 = ({ bool t187872 = !equal(get(a2_83723, NM(488), SITE(123717)), null); (double(t187872) + double(!equal(get(b_83724, NM(488), SITE(123718)), null))); }); (t187873 + double(!equal(get(c2_83725, NM(488), SITE(123719)), null))); }); (t187874 + double(!equal(get(d_83726, NM(488), SITE(123720)), null))); });
Value dry6_83735 = ((wetN_83734 == 3.0) ? (equal(get(a2_83723, NM(488), SITE(123723)), null) ? a2_83723 : (equal(get(b_83724, NM(488), SITE(123722)), null) ? b_83724 : (equal(get(c2_83725, NM(488), SITE(123721)), null) ? c2_83725 : d_83726))) : null); Value bank7_83736 = ({ const Value t187879 = dry6_83735; !truthy(t187879) ? t187879 : Value((({ Value t187878 = get(dry6_83735, NM(182), SITE(123724)); (num(t187878) - ({ Value t187875 = get(a2_83723, NM(182), SITE(123725)); Value t187876 = get(b_83724, NM(182), SITE(123726)); Value t187877 = get(c2_83725, NM(182), SITE(123727)); Jmin(Jmin(Jmin(num(t187875), num(t187876)), num(t187877)), num(get(d_83726, NM(182), SITE(123728)))); })); }) > 2.5)); });
if (((wetN_83734 > 2.0) && !truthy(bank7_83736))) {
{
(void)(q2_83732->v = ({ const Value t187880 = self; ({ const Value t187881[] = {sm_83729}; invoke(t187880, NM(3178), SITE(123729), t187881, uint32_t(1)); }); }));
(void)(kind3_83733->v = Value(1.0));
}
} else {
if (truthy(({ const Value t187884 = ({ const Value t187882 = get(C5_83730, NM(488), SITE(123730)); !truthy(t187882) ? t187882 : Value(!truthy(isTown2_83731)); }); !truthy(t187884) ? t187884 : Value((std::fabs(({ Value t187883 = get(d_83726, NM(182), SITE(123731)); (num(t187883) - num(get(a2_83723, NM(182), SITE(123732)))); })) < 4.0)); }))) {
{
(void)(q2_83732->v = get(C5_83730, NM(128), SITE(123733)));
(void)(kind3_83733->v = Value(1.0));
}
} else {
{
double slope2_83771 = ({ double t187887 = std::fabs(({ Value t187885 = get(d_83726, NM(182), SITE(123734)); (num(t187885) - num(get(a2_83723, NM(182), SITE(123735)))); })); (t187887 / Jmax(0.5, ({ Value t187886 = get(d_83726, NM(217), SITE(123736)); (num(t187886) - num(get(a2_83723, NM(217), SITE(123737)))); }))); }); double run9_83772 = (std::fabs(({ Value t187888 = get(b_83724, NM(182), SITE(123738)); (num(t187888) - num(get(a2_83723, NM(182), SITE(123739)))); })) / Jmax(step5_83722, 6.0)); double wo2_83773 = (num(({ Value t187891 = ({ Value t187890 = ({ Value t187889 = get(a2_83723, NM(1059), SITE(123740)); add(t187889, get(b_83724, NM(1059), SITE(123741))); }); add(t187890, get(c2_83725, NM(1059), SITE(123742))); }); add(t187891, get(d_83726, NM(1059), SITE(123743))); })) / 4.0); double r_83774 = ({ double t187900 = (num(({ const Value t187892[] = {Value(((Jmax(slope2_83771, run9_83772) - 0.55) / 0.7))}; call(G.clamp4_220, undefined, t187892, uint32_t(1)); })) * (1.0 - (0.85 * wo2_83773))); (t187900 * num((truthy(({ const Value t187899 = get(get(C5_83730, NM(90), SITE(123748)), NM(1533), SITE(123749)); truthy(t187899) ? t187899 : M7_83633; })) ? Value(1.0) : ({ const Value t187893[] = {Value(0.24), Value((truthy(({ const Value t187894 = get(get(C5_83730, NM(90), SITE(123744)), NM(478), SITE(123745)); truthy(t187894) ? t187894 : Value(less(get(self, NM(332), SITE(123746)), Value(0.3), 1)); })) ? 1.0 : 0.62)), ({ const Value t187895[] = {({ Value t187898 = ({ const Value t187896[] = {get(w_83622, NM(106), SITE(123747)), Value(58.0), Value(((num(sm_83729) / 46.0) + (zm_83728 / 60.0))), Value((zm_83728 / 38.0))}; call(G.noise_225, undefined, t187896, uint32_t(4)); }); add(t187898, Value((0.22 * num(({ const Value t187897[] = {Value((slope2_83771 - 1.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t187897, uint32_t(3)); }))))); }), Value(0.38), Value(0.66)}; call(G.ease_223, undefined, t187895, uint32_t(3)); })}; call(G.mix3_221, undefined, t187893, uint32_t(3)); })))); });
(void)(q2_83732->v = ({ const Value t187901[] = {q2_83732->v, ({ const Value t187902 = get(C5_83730, NM(339), SITE(123750)); truthy(t187902) ? t187902 : G.ROCK2_3577; }), Value(r_83774)}; call(G.mixc10_3572, undefined, t187901, uint32_t(3)); }));
if (truthy(({ const Value t187907 = ({ const Value t187905 = get(w_83622, NM(92), SITE(123751)); !truthy(t187905) ? t187905 : Value(({ Value t187904 = get(a2_83723, NM(217), SITE(123752)); less(t187904, ({ const Value t187903 = get(get(w_83622, NM(1743), SITE(123753)), NM(299), SITE(123754)); truthy(t187903) ? t187903 : Value(17.0); }), 0); })); }); !truthy(t187907) ? t187907 : ({ const Value t187906[] = {w_83622, sm_83729}; call(G.near11_3516, undefined, t187906, uint32_t(2)); }); }))) {
(void)(q2_83732->v = ({ const Value t187908 = self; ({ const Value t187909[] = {({ const Value t187910 = get(get(w_83622, NM(1743), SITE(123755)), NM(651), SITE(123756)); truthy(t187910) ? t187910 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t187908, NM(281), SITE(123757), t187909, uint32_t(2)); }); }));
} else {
if (truthy(({ const Value t187911 = isTown2_83731; !truthy(t187911) ? t187911 : Value((zm_83728 < 62.0)); }))) {
{
(void)(q2_83732->v = ({ const Value t187912 = self; ({ const Value t187913[] = {({ const Value t187914 = get(get(C5_83730, NM(90), SITE(123758)), NM(1412), SITE(123759)); !t187914.none() ? t187914 : get(get(w_83622, NM(78), SITE(123760)), NM(1412), SITE(123761)); })}; invoke(t187912, NM(937), SITE(123762), t187913, uint32_t(1)); }); }));
if (!truthy(({ const Value t187915 = global(NM(154), SITE(123763)); ({ const Value t187916[] = {q2_83732->v}; invoke(t187915, NM(1464), SITE(123764), t187916, uint32_t(1)); }); }))) {
(void)(q2_83732->v = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
bool pave2_83776 = (({ Value t187921 = ({ const Value t187917 = global(NM(14), SITE(123765)); ({ Arr* t187918 = array(1); spread(t187918, q2_83732->v); const Value t187918r = invoke(t187917, NM(288), SITE(123766), t187918->a, uint32_t(t187918->n)); keep(t187918); t187918r; }); }); (num(t187921) - num(({ const Value t187919 = global(NM(14), SITE(123767)); ({ Arr* t187920 = array(1); spread(t187920, q2_83732->v); const Value t187920r = invoke(t187919, NM(287), SITE(123768), t187920->a, uint32_t(t187920->n)); keep(t187920); t187920r; }); }))); }) < 34.0);
if ((pave2_83776 && less(get(a2_83723, NM(217), SITE(123769)), Value(9.0), 0))) {
{
(void)(kind3_83733->v = Value(5.0));
(void)(q2_83732->v = (equal(j_83721->v, Value(0.0)) ? listed({Value(168.0), Value(168.0), Value(162.0)}) : ({ const Value t187922 = q2_83732->v; ({ const Value t187923[] = {Value(function(w14008, "", 1, {}, 2))}; invoke(t187922, NM(16), SITE(123770), t187923, uint32_t(1)); }); })));
}
}
(void)(q2_83732->v = ({ const Value t187924 = self; ({ const Value t187925[] = {q2_83732->v, Value(0.6)}; invoke(t187924, NM(281), SITE(123771), t187925, uint32_t(2)); }); }));
}
} else {
{
Value lot4_83778 = (truthy(({ const Value t187930 = ({ const Value t187929 = ({ const Value t187928 = get(get(C5_83730, NM(90), SITE(123773)), NM(1567), SITE(123774)); !truthy(t187928) ? t187928 : Value(!truthy(M7_83633)); }); !truthy(t187929) ? t187929 : Value(!truthy(over21_83727)); }); !truthy(t187930) ? t187930 : Value((zm_83728 < 1300.0)); })) ? ({ const Value t187926 = self; ({ const Value t187927[] = {sm_83729, Value(zm_83728), side7_83685}; invoke(t187926, NM(1727), SITE(123772), t187927, uint32_t(3)); }); }) : null);
if ((equal(j_83721->v, Value(0.0)) && !truthy(over21_83727))) {
(void)(q2_83732->v = ({ const Value t187931[] = {q2_83732->v, ({ const Value t187932 = get(C5_83730, NM(339), SITE(123775)); truthy(t187932) ? t187932 : G.ROCK2_3577; }), Value(0.45)}; call(G.mixc10_3572, undefined, t187931, uint32_t(3)); }));
}
if (truthy(lot4_83778)) {
{
(void)(q2_83732->v = ({ const Value t187933 = lot4_83778; ({ const Value t187934[] = {Value(function(w14009, "", 2, {Value(reinterpret_cast<uint64_t>(q2_83732), 0)}, 2))}; invoke(t187933, NM(16), SITE(123776), t187934, uint32_t(1)); }); }));
if ((zm_83728 < 300.0)) {
(void)(kind3_83733->v = Value(5.0));
}
}
}
(void)(q2_83732->v = ({ const Value t187935 = self; ({ const Value t187936[] = {q2_83732->v}; invoke(t187935, NM(281), SITE(123777), t187936, uint32_t(1)); }); }));
if ((wo2_83773 > 0.02)) {
{
double k2_83781 = (0.9 + (0.2 * num(({ const Value t187937[] = {get(w_83622, NM(106), SITE(123778)), Value(79.0), Value(double(i32(num(sm_83729)) | i32(0.0))), Value(double(i32(zm_83728) | i32(0.0)))}; call(G.hash_224, undefined, t187937, uint32_t(4)); }))));
(void)(q2_83732->v = ({ const Value t187938[] = {q2_83732->v, ({ const Value t187939 = self; ({ const Value t187940[] = {({ const Value t187943 = ({ const Value t187941 = self; ({ const Value t187942[] = {sm_83729, Value(zm_83728), side7_83685}; invoke(t187941, NM(1408), SITE(123779), t187942, uint32_t(3)); }); }); ({ const Value t187944[] = {Value(function(w14010, "", 1, {Value(k2_83781)}, 2))}; invoke(t187943, NM(16), SITE(123780), t187944, uint32_t(1)); }); }), Value(0.5)}; invoke(t187939, NM(281), SITE(123781), t187940, uint32_t(2)); }); }), Value(Jmin(1.0, (wo2_83773 * 1.3)))}; call(G.mixc10_3572, undefined, t187938, uint32_t(3)); }));
if ((wo2_83773 > 0.4)) {
(void)(kind3_83733->v = Value(4.0));
}
}
}
}
}
}
Value sh3_83775 = ({ const Value t187945[] = {Value(({ double t187951 = (1.0 + (({ double t187948 = (num(side7_83685) * ({ Value t187946 = get(d_83726, NM(182), SITE(123782)); (num(t187946) - num(get(a2_83723, NM(182), SITE(123783)))); })); (t187948 / Jmax(1.0, ({ Value t187947 = get(d_83726, NM(217), SITE(123784)); (num(t187947) - num(get(a2_83723, NM(217), SITE(123785)))); }))); }) * 0.35)); (t187951 + ({ double t187950 = (({ Value t187949 = get(a2_83723, NM(182), SITE(123786)); (num(t187949) - num(get(b_83724, NM(182), SITE(123787)))); }) / Jmax(step5_83722, 6.0)); (t187950 * (truthy(get(C5_83730, NM(479), SITE(123788))) ? 0.22 : 0.5)); })); })), Value(0.74), Value(1.2)}; call(G.clamp4_220, undefined, t187945, uint32_t(3)); });
(void)(q2_83732->v = listed({Value((num(element(q2_83732->v, 0.0)) * num(sh3_83775))), Value((num(element(q2_83732->v, 1.0)) * num(sh3_83775))), Value((num(element(q2_83732->v, 2.0)) * num(sh3_83775)))}));
if (truthy(({ const Value t187952 = M7_83633; !truthy(t187952) ? t187952 : Value((step5_83722 < 0.1)); }))) {
{
(void)(kind3_83733->v = Value(3.0));
(void)(q2_83732->v = ({ const Value t187953 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t187954[] = {Value(function(w14011, "", 1, {w_83622, Value(reinterpret_cast<uint64_t>(j_83721), 0), side7_83685}, 2))}; invoke(t187953, NM(16), SITE(123789), t187954, uint32_t(1)); }); }));
Value lo_83783 = (({ Value t187955 = get(d_83726, NM(182), SITE(123790)); less(t187955, get(c2_83725, NM(182), SITE(123791)), 0); }) ? listed({a2_83723, d_83726}) : listed({b_83724, c2_83725})); Value hi_83784 = (({ Value t187956 = get(d_83726, NM(182), SITE(123792)); less(t187956, get(c2_83725, NM(182), SITE(123793)), 0); }) ? listed({b_83724, c2_83725}) : listed({a2_83723, d_83726}));
if ((({ Value t187957 = get(element(hi_83784, 1.0), NM(182), SITE(123794)); (num(t187957) - num(get(element(lo_83783, 1.0), NM(182), SITE(123795)))); }) > 1.5)) {
{
double u_83786 = (0.16 / Jmax(0.4, ({ Value t187958 = get(element(lo_83783, 1.0), NM(217), SITE(123796)); (num(t187958) - num(get(element(lo_83783, 0.0), NM(217), SITE(123797)))); })));
(void)({ const Value t187959 = L3_83629; ({ const Value t187960[] = {({ Value t187961 = element(lo_83783, 1.0); f14012(t187961, element(lo_83783, 0.0), u_83786); }), get(element(lo_83783, 1.0), NM(221), SITE(123798)), get(element(hi_83784, 1.0), NM(221), SITE(123799)), ({ Value t187962 = element(hi_83784, 1.0); f14012(t187962, element(hi_83784, 0.0), u_83786); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t187959, NM(1623), SITE(123800), t187960, uint32_t(6)); }); });
}
}
}
} else {
if (truthy(({ const Value t187964 = ({ const Value t187963 = get(get(C5_83730, NM(90), SITE(123801)), NM(1533), SITE(123802)); !truthy(t187963) ? t187963 : Value((r_83774 > 0.3)); }); !truthy(t187964) ? t187964 : Value(less(get(a2_83723, NM(217), SITE(123803)), Value(8.0), 1)); }))) {
(void)(kind3_83733->v = Value(6.0));
} else {
if (truthy(({ const Value t187966 = ({ const Value t187965 = get(C5_83730, NM(608), SITE(123804)); !truthy(t187965) ? t187965 : Value((wo2_83773 < 0.3)); }); !truthy(t187966) ? t187966 : Value((r_83774 < 0.5)); }))) {
(void)(kind3_83733->v = Value(7.0));
}
}
}
if (((((less(side7_83685, Value(0.0), 0) && !truthy(M7_83633)) && less(get(a2_83723, NM(217), SITE(123805)), Value(1.0), 1)) && less(get(a2_83723, NM(217), SITE(123806)), Value(4.0), 0)) && less(({ const Value t187967 = self; ({ const Value t187968[] = {sm_83729}; invoke(t187967, NM(341), SITE(123807), t187968, uint32_t(1)); }); }), Value(0.3), 1))) {
{
Value e_83793 = element(({ const Value t187969 = get(self, NM(78), SITE(123808)); ({ const Value t187970[] = {Value((num(sm_83729) - 1.0)), add(sm_83729, Value(1.0))}; invoke(t187969, NM(1354), SITE(123809), t187970, uint32_t(2)); }); }), 0.0); Value g_83794 = ({ const Value t187973 = e_83793; !truthy(t187973) ? t187973 : ({ const Value t187972 = ({ const Value t187971[] = {get(get(w_83622, NM(78), SITE(123810)), NM(49), SITE(123811)), get(e_83793, NM(56), SITE(123812))}; call(G.soilOf2_1593, undefined, t187971, uint32_t(2)); }); truthy(t187972) ? t187972 : get(get(C5_83730, NM(90), SITE(123813)), NM(339), SITE(123814)); }); });
if (truthy(g_83794)) {
{
Value t_83795 = ({ const Value t187974 = self; ({ const Value t187975[] = {sm_83729}; invoke(t187974, NM(341), SITE(123815), t187975, uint32_t(1)); }); });
(void)(q2_83732->v = ({ const Value t187976[] = {({ const Value t187979 = ({ const Value t187977 = self; ({ const Value t187978[] = {get(C5_83730, NM(128), SITE(123816))}; invoke(t187977, NM(281), SITE(123817), t187978, uint32_t(1)); }); }); ({ const Value t187980[] = {Value(function(w14014, "", 1, {}, 2))}; invoke(t187979, NM(16), SITE(123818), t187980, uint32_t(1)); }); }), ({ const Value t187985 = ({ const Value t187981 = self; ({ const Value t187982[] = {({ const Value t187983 = self; ({ const Value t187984[] = {g_83794}; invoke(t187983, NM(937), SITE(123819), t187984, uint32_t(1)); }); }), Value(0.3)}; invoke(t187981, NM(281), SITE(123820), t187982, uint32_t(2)); }); }); ({ const Value t187986[] = {Value(function(w14015, "", 1, {w_83622, sm_83729}, 2))}; invoke(t187985, NM(16), SITE(123821), t187986, uint32_t(1)); }); }), ({ const Value t187987[] = {t_83795, Value(0.2), Value(3.4)}; call(G.ease_223, undefined, t187987, uint32_t(3)); })}; call(G.mixc10_3572, undefined, t187976, uint32_t(3)); }));
if (less(t_83795, Value(0.8), 1)) {
{
(void)(kind3_83733->v = Value(7.0));
(void)(q2_83732->v = ({ const Value t187988 = q2_83732->v; ({ const Value t187989[] = {Value(function(w14016, "", 1, {t_83795}, 2))}; invoke(t187988, NM(16), SITE(123822), t187989, uint32_t(1)); }); }));
}
} else {
if (less(kind3_83733->v, Value(5.0), 1)) {
(void)(kind3_83733->v = Value(0.0));
}
}
}
}
}
}
}
}
}
double s0_83737 = Jmod(S03_83624, 4000.0); Value W8_83738 = (truthy(({ const Value t187992 = get(C5_83730, NM(761), SITE(123826)); !truthy(t187992) ? t187992 : Value(equal(kind3_83733->v, Value(7.0))); })) ? Value(function(w14017, "", 1, {Value(s0_83737), Value(S03_83624), C5_83730}, 2)) : (equal(kind3_83733->v, Value(6.0)) ? Value(function(w14018, "", 1, {Value(s0_83737), Value(S03_83624)}, 2)) : (((((equal(kind3_83733->v, Value(7.0)) && less(get(a2_83723, NM(217), SITE(123823)), Value(1.0), 1)) && less(get(a2_83723, NM(217), SITE(123824)), Value(4.0), 0)) && less(side7_83685, Value(0.0), 0)) && less(({ const Value t187990 = self; ({ const Value t187991[] = {sm_83729}; invoke(t187990, NM(341), SITE(123825), t187991, uint32_t(1)); }); }), Value(0.8), 1)) ? Value(function(w14019, "", 1, {w_83622, sm_83729, Value(s0_83737), Value(S03_83624), LG_83644, Value(reinterpret_cast<uint64_t>(i_83720), 0), self}, 2)) : (equal(kind3_83733->v, Value(7.0)) ? Value(function(w14020, "", 1, {Value(s0_83737), Value(S03_83624), C5_83730}, 2)) : Value(function(w14021, "", 1, {Value(s0_83737), Value(S03_83624), side7_83685, Value(reinterpret_cast<uint64_t>(kind3_83733), 0)}, 2))))));
if (truthy(({ const Value t187993 = bank7_83736; !truthy(t187993) ? t187993 : Value((less(side7_83685, Value(0.0), 0) ? (equal(dry6_83735, a2_83723) || equal(dry6_83735, c2_83725)) : (equal(dry6_83735, b_83724) || equal(dry6_83735, d_83726)))); }))) {
{
Value sea_83804 = ({ const Value t187994 = self; ({ const Value t187995[] = {sm_83729}; invoke(t187994, NM(3178), SITE(123827), t187995, uint32_t(1)); }); });
for (Walk t187996((less(side7_83685, Value(0.0), 0) ? listed({listed({d_83726, a2_83723, b_83724}), listed({d_83726, b_83724, c2_83725})}) : listed({listed({a2_83723, d_83726, c2_83725}), listed({a2_83723, c2_83725, b_83724})}))); t187996.next();) { Value t_83805 = t187996.now();
{
bool wet7_83806 = !truthy(({ const Value t187997 = t_83805; ({ const Value t187998[] = {dry6_83735}; invoke(t187997, NM(277), SITE(123828), t187998, uint32_t(1)); }); }));
for (Walk t187999(t_83805); t187999.next();) { Value e_83807 = t187999.now();
if (wet7_83806) {
(void)({ const Value t188000 = L3_83629; ({ const Value t188001[] = {get(e_83807, NM(221), SITE(123829)), sea_83804, Value(1.0), Value((num(add(Value(s0_83737), get(e_83807, NM(77), SITE(123830)))) - S03_83624)), Value((num(side7_83685) * num(get(e_83807, NM(108), SITE(123831)))))}; invoke(t188000, NM(448), SITE(123832), t188001, uint32_t(5)); }); });
} else {
(void)({ const Value t188002 = L3_83629; ({ Arr* t188003 = array(4); t188003->push(get(e_83807, NM(221), SITE(123833))); t188003->push(q2_83732->v); t188003->push(kind3_83733->v); spread(t188003, ({ const Value t188004[] = {e_83807}; call(W8_83738, undefined, t188004, uint32_t(1)); })); const Value t188003r = invoke(t188002, NM(448), SITE(123834), t188003->a, uint32_t(t188003->n)); keep(t188003); t188003r; }); });
}
}
}
}
}
} else {
if (less(side7_83685, Value(0.0), 0)) {
(void)({ const Value t188005 = L3_83629; ({ const Value t188006[] = {get(d_83726, NM(221), SITE(123835)), get(a2_83723, NM(221), SITE(123836)), get(b_83724, NM(221), SITE(123837)), get(c2_83725, NM(221), SITE(123838)), q2_83732->v, kind3_83733->v, ({ const Value t188007[] = {d_83726}; call(W8_83738, undefined, t188007, uint32_t(1)); }), ({ const Value t188008[] = {a2_83723}; call(W8_83738, undefined, t188008, uint32_t(1)); }), ({ const Value t188009[] = {b_83724}; call(W8_83738, undefined, t188009, uint32_t(1)); }), ({ const Value t188010[] = {c2_83725}; call(W8_83738, undefined, t188010, uint32_t(1)); })}; invoke(t188005, NM(1623), SITE(123839), t188006, uint32_t(10)); }); });
} else {
(void)({ const Value t188011 = L3_83629; ({ const Value t188012[] = {get(a2_83723, NM(221), SITE(123840)), get(d_83726, NM(221), SITE(123841)), get(c2_83725, NM(221), SITE(123842)), get(b_83724, NM(221), SITE(123843)), q2_83732->v, kind3_83733->v, ({ const Value t188013[] = {a2_83723}; call(W8_83738, undefined, t188013, uint32_t(1)); }), ({ const Value t188014[] = {d_83726}; call(W8_83738, undefined, t188014, uint32_t(1)); }), ({ const Value t188015[] = {c2_83725}; call(W8_83738, undefined, t188015, uint32_t(1)); }), ({ const Value t188016[] = {b_83724}; call(W8_83738, undefined, t188016, uint32_t(1)); })}; invoke(t188011, NM(1623), SITE(123844), t188012, uint32_t(10)); }); });
}
}
}
} }
} }
}
}
if (truthy(({ Value t188018; t188018 = ({ const Value t188019 = M7_83633; if (t188019.none()) goto L188017; get(t188019, NM(122), SITE(123845)); }); L188017: t188018; }))) {
{ double i_83808 = 0.0;
for (; (i_83808 < NG_83646); (i_83808 = (i_83808 + 1.0))) {
{
Value a2_83809 = element(LG_83644, i_83808); Value b_83810 = element(LG_83644, (i_83808 + 1.0)); double ds_83811 = Jmax(6.0, ({ Value t188021 = get(b_83810, NM(77), SITE(123846)); (num(t188021) - num(get(a2_83809, NM(77), SITE(123847)))); }));
if (truthy(({ const Value t188022 = get(a2_83809, NM(1778), SITE(123848)); !truthy(t188022) ? t188022 : get(b_83810, NM(1778), SITE(123849)); }))) {
{
Value C5_83812 = ({ const Value t188023 = self; ({ const Value t188024[] = {({ Value t188026 = get(a2_83809, NM(77), SITE(123850)); add(t188026, Value((({ Value t188025 = get(b_83810, NM(77), SITE(123851)); (num(t188025) - num(get(a2_83809, NM(77), SITE(123852)))); }) / 2.0))); }), Value(55.0), get(a2_83809, NM(765), SITE(123853)), Value((-1.0))}; invoke(t188023, NM(1703), SITE(123854), t188024, uint32_t(4)); }); }); double up6_83813 = (std::fabs(({ Value t188027 = get(b_83810, NM(765), SITE(123855)); (num(t188027) - num(get(a2_83809, NM(765), SITE(123856)))); })) / ds_83811); Value sh3_83814 = ({ const Value t188028[] = {Value((1.0 + ((({ Value t188029 = get(a2_83809, NM(765), SITE(123857)); (num(t188029) - num(get(b_83810, NM(765), SITE(123858)))); }) / ds_83811) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_220, undefined, t188028, uint32_t(3)); });
(void)({ const Value t188030 = L3_83629; ({ const Value t188031[] = {({ double t188032 = (-num(get(a2_83809, NM(1662), SITE(123859)))); f13994(a2_83809, Value(t188032), get(a2_83809, NM(765), SITE(123860)), oy_83627); }), ({ Value t188033 = get(a2_83809, NM(1663), SITE(123861)); f13994(a2_83809, t188033, get(a2_83809, NM(3179), SITE(123862)), oy_83627); }), ({ Value t188034 = get(b_83810, NM(1663), SITE(123863)); f13994(b_83810, t188034, get(b_83810, NM(3179), SITE(123864)), oy_83627); }), ({ double t188035 = (-num(get(b_83810, NM(1662), SITE(123865)))); f13994(b_83810, Value(t188035), get(b_83810, NM(765), SITE(123866)), oy_83627); }), ({ const Value t188039 = ({ const Value t188036[] = {get(C5_83812, NM(128), SITE(123867)), ({ const Value t188037 = get(C5_83812, NM(339), SITE(123868)); truthy(t188037) ? t188037 : G.ROCK2_3577; }), Value(Jmax(0.45, num(({ const Value t188038[] = {Value(((up6_83813 - 0.55) / 0.7))}; call(G.clamp4_220, undefined, t188038, uint32_t(1)); }))))}; call(G.mixc10_3572, undefined, t188036, uint32_t(3)); }); ({ const Value t188040[] = {Value(function(w14023, "", 1, {sh3_83814}, 2))}; invoke(t188039, NM(16), SITE(123869), t188040, uint32_t(1)); }); }), Value(0.0), f14022(a2_83809, a2_83809, b_83810), ({ const Value t188041 = f14022(a2_83809, a2_83809, b_83810); ({ const Value t188042[] = {Value(function(w14024, "", 2, {}, 2))}; invoke(t188041, NM(16), SITE(123870), t188042, uint32_t(1)); }); }), ({ const Value t188043 = f14022(b_83810, a2_83809, b_83810); ({ const Value t188044[] = {Value(function(w14025, "", 2, {}, 2))}; invoke(t188043, NM(16), SITE(123871), t188044, uint32_t(1)); }); }), f14022(b_83810, a2_83809, b_83810)}; invoke(t188030, NM(1623), SITE(123872), t188031, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_83633)) {
(void)({ const Value t188045 = get(self, NM(325), SITE(123873)); ({ const Value t188046[] = {self, L3_83629, out10_83630, M7_83633, len2_83618, step4_83619, fine_83621}; invoke(t188045, NM(449), SITE(123874), t188046, uint32_t(7)); }); });
}
{ double i_83822 = 0.0;
for (; (i_83822 < NG_83646); (i_83822 = (i_83822 + 1.0))) {
{
Value a2_83823 = element(LG_83644, i_83822); Value b_83824 = element(LG_83644, (i_83822 + 1.0)); double ds_83825 = ({ Value t188048 = get(b_83824, NM(77), SITE(123875)); (num(t188048) - num(get(a2_83823, NM(77), SITE(123876)))); }); Value m3_83826 = add(get(a2_83823, NM(77), SITE(123877)), Value((ds_83825 / 2.0))); Value bore2_83827 = ({ const Value t188050 = ({ const bool t188049 = !truthy(M7_83633); !t188049 ? Value(t188049) : get(a2_83823, NM(1778), SITE(123878)); }); !truthy(t188050) ? t188050 : get(b_83824, NM(1778), SITE(123879)); });
if ((!truthy(bore2_83827) && !truthy(({ const Value t188051[] = {w_83622, m3_83826}; call(G.at8_3282, undefined, t188051, uint32_t(2)); })))) {
{
if (truthy(({ const bool t188053 = (!truthy(M7_83633) && !truthy(fine_83621)); !t188053 ? Value(t188053) : ({ const Value t188052 = get(a2_83823, NM(1778), SITE(123880)); truthy(t188052) ? t188052 : get(b_83824, NM(1778), SITE(123881)); }); }))) {
{
Value e_83835 = (truthy(get(a2_83823, NM(1778), SITE(123882))) ? a2_83823 : b_83824);
(void)({ const Value t188054 = L3_83629; ({ const Value t188055[] = {({ double t188056 = (-num(get(e_83835, NM(1662), SITE(123883)))); f13994(e_83835, Value(t188056), get(e_83835, NM(200), SITE(123884)), oy_83627); }), ({ Value t188057 = get(e_83835, NM(1663), SITE(123885)); f13994(e_83835, t188057, get(e_83835, NM(200), SITE(123886)), oy_83627); }), ({ Value t188058 = get(e_83835, NM(1663), SITE(123887)); f13994(e_83835, t188058, get(e_83835, NM(3179), SITE(123888)), oy_83627); }), ({ double t188059 = (-num(get(e_83835, NM(1662), SITE(123889)))); f13994(e_83835, Value(t188059), get(e_83835, NM(765), SITE(123890)), oy_83627); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t188054, NM(1623), SITE(123891), t188055, uint32_t(6)); }); });
}
}
continue;
}
}
Value C5_83829 = ({ const Value t188060 = self; ({ const Value t188061[] = {m3_83826, Value(55.0), get(a2_83823, NM(765), SITE(123892)), Value((-1.0))}; invoke(t188060, NM(1703), SITE(123893), t188061, uint32_t(4)); }); }); double up6_83830 = (std::fabs(({ Value t188062 = get(b_83824, NM(765), SITE(123894)); (num(t188062) - num(get(a2_83823, NM(765), SITE(123895)))); })) / Jmax(0.1, ds_83825));
Value c2_83831 = get(C5_83829, NM(128), SITE(123896)); double kind3_83832 = 0.0;
if (truthy(({ const Value t188064 = ({ const bool t188063 = !truthy(bore2_83827); !t188063 ? Value(t188063) : get(a2_83823, NM(3180), SITE(123897)); }); !truthy(t188064) ? t188064 : get(b_83824, NM(3180), SITE(123898)); }))) {
{
(void)(c2_83831 = ({ const Value t188067 = ({ const Value t188065 = self; ({ const Value t188066[] = {m3_83826}; invoke(t188065, NM(3178), SITE(123899), t188066, uint32_t(1)); }); }); ({ const Value t188068[] = {Value(function(w14027, "", 1, {}, 2))}; invoke(t188067, NM(16), SITE(123900), t188068, uint32_t(1)); }); }));
(void)(kind3_83832 = 1.0);
}
} else {
{
(void)(c2_83831 = ({ const Value t188074 = ({ const Value t188069 = self; ({ const Value t188070[] = {({ const Value t188071[] = {c2_83831, ({ const Value t188072 = get(C5_83829, NM(339), SITE(123901)); truthy(t188072) ? t188072 : G.ROCK2_3577; }), Value((truthy(bore2_83827) ? (num(({ const Value t188073[] = {Value(((up6_83830 - 0.55) / 0.7))}; call(G.clamp4_220, undefined, t188073, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc10_3572, undefined, t188071, uint32_t(3)); }), Value((truthy(bore2_83827) ? 1.0 : 0.2))}; invoke(t188069, NM(281), SITE(123902), t188070, uint32_t(2)); }); }); ({ const Value t188075[] = {Value(function(w14028, "", 1, {bore2_83827, a2_83823, b_83824, Value(ds_83825)}, 2))}; invoke(t188074, NM(16), SITE(123903), t188075, uint32_t(1)); }); }));
}
}
(void)({ const Value t188076 = L3_83629; ({ const Value t188077[] = {({ double t188078 = (-num(get(a2_83823, NM(1662), SITE(123904)))); f13994(a2_83823, Value(t188078), get(a2_83823, NM(765), SITE(123905)), oy_83627); }), ({ Value t188079 = get(a2_83823, NM(1663), SITE(123906)); f13994(a2_83823, t188079, get(a2_83823, NM(3179), SITE(123907)), oy_83627); }), ({ Value t188080 = get(b_83824, NM(1663), SITE(123908)); f13994(b_83824, t188080, get(b_83824, NM(3179), SITE(123909)), oy_83627); }), ({ double t188081 = (-num(get(b_83824, NM(1662), SITE(123910)))); f13994(b_83824, Value(t188081), get(b_83824, NM(765), SITE(123911)), oy_83627); }), c2_83831, Value(kind3_83832), f14026(a2_83823, get(a2_83823, NM(1662), SITE(123912))), f14026(a2_83823, Value((-num(get(a2_83823, NM(1663), SITE(123913)))))), f14026(b_83824, Value((-num(get(b_83824, NM(1663), SITE(123914)))))), f14026(b_83824, get(b_83824, NM(1662), SITE(123915)))}; invoke(t188076, NM(1623), SITE(123916), t188077, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_83633) && !truthy(get(w_83622, NM(92), SITE(123917))))) {
{
(void)({ Value t188089 = ({ const Value t188087 = ({ const Value t188082[] = {({ const Value t188083 = self; ({ const Value t188084[] = {Value((S03_83624 + (num(len2_83618) / 2.0)))}; invoke(t188083, NM(3178), SITE(123918), t188084, uint32_t(1)); }); }), get(({ const Value t188085 = self; ({ const Value t188086[] = {Value((S03_83624 + (num(len2_83618) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t188085, NM(1703), SITE(123919), t188086, uint32_t(4)); }); }), NM(128), SITE(123920)), Value(0.45)}; call(G.mixc10_3572, undefined, t188082, uint32_t(3)); }); ({ const Value t188088[] = {Value(function(w14029, "", 1, {}, 2))}; invoke(t188087, NM(16), SITE(123921), t188088, uint32_t(1)); }); }); f3782(self, L3_83629, out10_83630, t188089, Value(function(w14030, "", 1, {self}, 2))); });
if (truthy(fine_83621)) {
(void)f3794(self, L3_83629, out10_83630);
}
}
}
if (((!truthy(M7_83633) && !truthy(get(w_83622, NM(92), SITE(123922)))) && equal(get(get(w_83622, NM(78), SITE(123923)), NM(49), SITE(123924)), TX(35)))) {
(void)f4273(self, L3_83629, LG_83644, at14_83647, D9_83620);
}
if (((!truthy(M7_83633) && !truthy(get(w_83622, NM(92), SITE(123925)))) && equal(get(get(w_83622, NM(78), SITE(123926)), NM(49), SITE(123927)), TX(33)))) {
(void)f4287(self, L3_83629, P14_83632, at14_83647, out10_83630, fine_83621, Value(function(w14031, "", 2, {tun_83636, bri_83637, town2_83638, stops2_83639}, 2)));
}
if (!truthy(M7_83633)) {
(void)f3661(self, L3_83629, out10_83630, S03_83624, len2_83618, Value(function(w14036, "", 4, {at14_83647, oy_83627}, 2)));
}
if (truthy(lengthOf(lines4_83648, SITE(123928)))) {
(void)({ const Value t188090 = get(self, NM(1065), SITE(123929)); ({ const Value t188091[] = {L3_83629, P14_83632, at14_83647, step4_83619, fine_83621, out10_83630}; invoke(t188090, NM(449), SITE(123930), t188091, uint32_t(6)); }); });
}
if (truthy(({ const Value t188093 = ({ const Value t188092 = fine_83621; !truthy(t188092) ? t188092 : Value(!truthy(M7_83633)); }); !truthy(t188093) ? t188093 : Value(!truthy(get(w_83622, NM(92), SITE(123931)))); }))) {
{
(void)f4243(self, L3_83629, at14_83647, out10_83630);
if (equal(get(get(w_83622, NM(78), SITE(123932)), NM(49), SITE(123933)), TX(653))) {
(void)f4246(self, L3_83629, at14_83647, out10_83630);
}
}
}
if (truthy(({ const Value t188095 = ({ const Value t188094 = fine_83621; !truthy(t188094) ? t188094 : Value(!truthy(M7_83633)); }); !truthy(t188095) ? t188095 : Value(!truthy(get(w_83622, NM(92), SITE(123934)))); }))) {
(void)({ const Value t188096 = self; ({ const Value t188097[] = {L3_83629, at14_83647, P14_83632, Value(S03_83624), len2_83618}; invoke(t188096, NM(3181), SITE(123935), t188097, uint32_t(5)); }); });
}
if ((!truthy(get(w_83622, NM(92), SITE(123936))) && equal(get(get(w_83622, NM(78), SITE(123937)), NM(49), SITE(123938)), TX(42)))) {
(void)f3694(self, L3_83629, out10_83630, step4_83619, fine_83621);
}
if (truthy(({ const Value t188099 = ({ const Value t188098 = fine_83621; !truthy(t188098) ? t188098 : Value(!truthy(M7_83633)); }); !truthy(t188099) ? t188099 : Value(!truthy(get(w_83622, NM(92), SITE(123939)))); }))) {
{
Value free4_83851 = Value(function(w14037, "free4", 2, {tun_83636, bri_83637, town2_83638, stops2_83639}, 2));
(void)f3680(self, L3_83629, out10_83630, S03_83624, len2_83618, free4_83851);
(void)f3677(self, L3_83629, out10_83630, S03_83624, len2_83618, free4_83851);
}
}
if (truthy(fine_83621)) {
{
(void)({ const Value t188100 = self; ({ const Value t188101[] = {L3_83629, P14_83632, at14_83647, out10_83630, made(SHAPE(2001), {tun_83636, bri_83637, town2_83638, stops2_83639, step4_83619, Value(N8_83631), M7_83633})}; invoke(t188100, NM(3182), SITE(123940), t188101, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t188103; t188103 = ({ const Value t188104 = M7_83633; if (t188104.none()) goto L188102; get(t188104, NM(122), SITE(123941)); }); L188102: t188103; }))) {
{
{ double i_83858 = 0.0;
for (; (i_83858 < N8_83631); (i_83858 = (i_83858 + 1.0))) {
if (truthy(get(w_83622, NM(92), SITE(123942)))) {
{
Value a2_83859 = element(P14_83632, i_83858); Value b_83860 = element(P14_83632, (i_83858 + 1.0)); double r_83861 = ({ Value t188107 = ({ Value t188106 = get(a2_83859, NM(77), SITE(123943)); add(t188106, Value((num(step4_83619) / 2.0))); }); (num(t188107) - num(get(get(w_83622, NM(92), SITE(123944)), NM(77), SITE(123945)))); });
if (((r_83861 < (-62.0)) || less(Value(r_83861), get(get(w_83622, NM(92), SITE(123946)), NM(75), SITE(123947)), 1))) {
(void)({ const Value t188108 = L3_83629; ({ const Value t188109[] = {({ double t188110 = (-num(get(a2_83859, NM(1662), SITE(123948)))); f13994(a2_83859, Value(t188110), Value((num(get(a2_83859, NM(200), SITE(123949))) - 0.02)), oy_83627); }), ({ Value t188111 = get(a2_83859, NM(1663), SITE(123950)); f13994(a2_83859, t188111, Value((num(get(a2_83859, NM(200), SITE(123951))) - 0.02)), oy_83627); }), ({ Value t188112 = get(b_83860, NM(1663), SITE(123952)); f13994(b_83860, t188112, Value((num(get(b_83860, NM(200), SITE(123953))) - 0.02)), oy_83627); }), ({ double t188113 = (-num(get(b_83860, NM(1662), SITE(123954)))); f13994(b_83860, Value(t188113), Value((num(get(b_83860, NM(200), SITE(123955))) - 0.02)), oy_83627); }), ({ const Value t188114 = self; ({ const Value t188115[] = {({ const Value t188116 = self; ({ const Value t188117[] = {get(({ Value t188120 = get(get(self, NM(78), SITE(123956)), NM(372), SITE(123957)); element(t188120, element(({ const Value t188118 = w_83622; ({ const Value t188119[] = {get(a2_83859, NM(77), SITE(123958))}; invoke(t188118, NM(400), SITE(123959), t188119, uint32_t(1)); }); }), 0.0)); }), NM(364), SITE(123960))}; invoke(t188116, NM(937), SITE(123961), t188117, uint32_t(1)); }); })}; invoke(t188114, NM(281), SITE(123962), t188115, uint32_t(1)); }); }), Value(0.0)}; invoke(t188108, NM(1623), SITE(123963), t188109, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t188122 = !truthy(M7_83633); !t188122 ? Value(t188122) : f13988(({ Value t188121 = get(element(P14_83632, i_83858), NM(77), SITE(123964)); add(t188121, Value((num(step4_83619) / 2.0))); }), bri_83637); }))) {
{
Value a2_83862 = element(P14_83632, i_83858); Value b_83863 = element(P14_83632, (i_83858 + 1.0));
for (Walk t188123(listed({Value((-1.0)), Value(1.0)})); t188123.next();) { Value e_83864 = t188123.now();
{

(void)({ const Value t188124 = L3_83629; ({ const Value t188125[] = {({ double t188126 = f14042(a2_83862, e_83864); f13994(a2_83862, Value(t188126), Value((num(get(a2_83862, NM(200), SITE(123965))) - 1.7)), oy_83627); }), ({ double t188127 = f14042(b_83863, e_83864); f13994(b_83863, Value(t188127), Value((num(get(b_83863, NM(200), SITE(123966))) - 1.7)), oy_83627); }), ({ double t188128 = f14042(b_83863, e_83864); f13994(b_83863, Value(t188128), add(get(b_83863, NM(200), SITE(123967)), Value(0.15)), oy_83627); }), ({ double t188129 = f14042(a2_83862, e_83864); f13994(a2_83862, Value(t188129), add(get(a2_83862, NM(200), SITE(123968)), Value(0.15)), oy_83627); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t188124, NM(1623), SITE(123969), t188125, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_83630, NM(3167), SITE(123970)))) {
(void)({ const Value t188133 = ({ const Value t188130 = get(self, NM(312), SITE(123971)); ({ const Value t188131[] = {TX(1354), ({ const Value t188132[] = {get(out10_83630, NM(3167), SITE(123972))}; construct(global(NM(510), SITE(123973)), t188132, uint32_t(1)); })}; invoke(t188130, NM(1730), SITE(123974), t188131, uint32_t(2)); }); }); set(out10_83630, NM(3167), t188133, SITE(123975)); t188133; });
}
(void)({ const Value t188137 = ({ const Value t188134 = get(self, NM(312), SITE(123976)); ({ const Value t188135[] = {TX(1763), ({ const Value t188136 = L3_83629; invoke(t188136, NM(626), SITE(123977), nullptr, uint32_t(0)); })}; invoke(t188134, NM(1730), SITE(123978), t188135, uint32_t(2)); }); }); set(out10_83630, NM(78), t188137, SITE(123979)); t188137; });
Value off3_83651 = ({ const Value t188138 = near13_83635; ({ const Value t188139[] = {Value(function(w14043, "", 1, {}, 2))}; invoke(t188138, NM(52), SITE(123980), t188139, uint32_t(1)); }); });
Value V3_83653 = Value(array()); Value lights3_83654 = ({ const Value t188140 = near13_83635; ({ const Value t188141[] = {Value(function(w14046, "", 1, {}, 2))}; invoke(t188140, NM(52), SITE(123981), t188141, uint32_t(1)); }); }); Value X_83656 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_83874 = box(Value(0.0));
for (bool t188142 = false;; t188142 = true) { if (t188142) { i_83874 = box(i_83874->v); (i_83874->v = Value((num(i_83874->v) + 1.0)));
 } if (!less(i_83874->v, Value(N8_83631), 0)) break;
{ double j_83875 = 0.0;
for (; (j_83875 < 4.0); (j_83875 = (j_83875 + 1.0))) {
{
Value race_83876 = get(w_83622, NM(92), SITE(123982)); Value rm_83877 = ({ const Value t188146 = race_83876; !truthy(t188146) ? t188146 : Value(({ Value t188145 = ({ Value t188144 = get(element(P14_83632, i_83874->v), NM(77), SITE(123983)); add(t188144, Value((num(step4_83619) / 2.0))); }); (num(t188145) - num(get(race_83876, NM(77), SITE(123984)))); })); });
if (truthy(({ const Value t188147 = race_83876; !truthy(t188147) ? t188147 : Value((less(rm_83877, Value((-62.0)), 0) || less(rm_83877, get(race_83876, NM(75), SITE(123985)), 1))); }))) {
{
continue;
}
}
double lap2_83878 = (std::floor((num(get(element(P14_83632, i_83874->v), NM(77), SITE(123986))) / 11960.0)) * 11960.0); Value C5_83879 = (truthy(j_83875) ? get(self, NM(3183), SITE(123987)) : ({ const Value t188149 = ({ const Value t188148[] = {w_83622, get(element(P14_83632, i_83874->v), NM(77), SITE(123988)), get(element(P14_83632, add(i_83874->v, Value(1.0))), NM(77), SITE(123989))}; call(G.coat2_3339, undefined, t188148, uint32_t(3)); }); set(self, NM(3183), t188149, SITE(123990)); t188149; }));
Value a2_83881 = element(P14_83632, i_83874->v); Value b_83882 = element(P14_83632, add(i_83874->v, Value(1.0)));
(void)f14048(a2_83881, element(X_83656, j_83875), lights3_83654, V3_83653, at14_83647, race_83876, lap2_83878, off3_83651, w_83622, P14_83632, i_83874, step4_83619, M7_83633, C5_83879, oy_83627);
(void)f14048(a2_83881, element(X_83656, (j_83875 + 1.0)), lights3_83654, V3_83653, at14_83647, race_83876, lap2_83878, off3_83651, w_83622, P14_83632, i_83874, step4_83619, M7_83633, C5_83879, oy_83627);
(void)f14048(b_83882, element(X_83656, (j_83875 + 1.0)), lights3_83654, V3_83653, at14_83647, race_83876, lap2_83878, off3_83651, w_83622, P14_83632, i_83874, step4_83619, M7_83633, C5_83879, oy_83627);
(void)f14048(a2_83881, element(X_83656, j_83875), lights3_83654, V3_83653, at14_83647, race_83876, lap2_83878, off3_83651, w_83622, P14_83632, i_83874, step4_83619, M7_83633, C5_83879, oy_83627);
(void)f14048(b_83882, element(X_83656, (j_83875 + 1.0)), lights3_83654, V3_83653, at14_83647, race_83876, lap2_83878, off3_83651, w_83622, P14_83632, i_83874, step4_83619, M7_83633, C5_83879, oy_83627);
(void)f14048(b_83882, element(X_83656, j_83875), lights3_83654, V3_83653, at14_83647, race_83876, lap2_83878, off3_83651, w_83622, P14_83632, i_83874, step4_83619, M7_83633, C5_83879, oy_83627);
}
} }
} }
(void)({ const Value t188153 = (truthy(lengthOf(V3_83653, SITE(123994))) ? ({ const Value t188150 = get(self, NM(312), SITE(123991)); ({ const Value t188151[] = {TX(2780), ({ const Value t188152[] = {V3_83653}; construct(global(NM(510), SITE(123992)), t188152, uint32_t(1)); })}; invoke(t188150, NM(1730), SITE(123993), t188151, uint32_t(2)); }); }) : null); set(out10_83630, NM(412), t188153, SITE(123995)); t188153; });
if (truthy(fine_83621)) {
{
Value m3_83890 = f3866(w_83622, P14_83632, at14_83647, S03_83624, add(Value(S03_83624), len2_83618));
if (truthy(m3_83890)) {
(void)({ const Value t188156 = ({ const Value t188154 = get(self, NM(312), SITE(123996)); ({ const Value t188155[] = {TX(8797), m3_83890}; invoke(t188154, NM(1730), SITE(123997), t188155, uint32_t(2)); }); }); set(out10_83630, NM(2391), t188156, SITE(123998)); t188156; });
}
}
}
if (truthy(fine_83621)) {
{
(void)({ const Value t188157 = self; ({ const Value t188158[] = {out10_83630, P14_83632, made(SHAPE(2002), {tun_83636, bri_83637, town2_83638, stops2_83639})}; invoke(t188157, NM(1359), SITE(123999), t188158, uint32_t(3)); }); });
}
}
return out10_83630;
}
// inTun 110703
Value f13986(Value s2_83661, Value tun_83636) { 
return ({ const Value t188160 = tun_83636; ({ const Value t188161[] = {Value(function(w13987, "", 1, {s2_83661}, 2))}; invoke(t188160, NM(355), SITE(124007), t188161, uint32_t(1)); }); });
}
// signSpot 111040
Value w14061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83934 = c[0]; Value p_83935 = c[1]; Value x02_83936 = c[2]; Value off3_83937 = c[3]; Value out10_83938 = c[4]; 
Value st4_83939 = ({ const bool t188457 = ({ Value t188454 = get(p_83935, NM(1663), SITE(124358)); less(t188454, add(get(p_83935, NM(1675), SITE(124359)), Value(0.3)), 1); }); !t188457 ? Value(t188457) : ({ const Value t188455 = get(out10_83938, NM(74), SITE(124360)); ({ const Value t188456[] = {Value(function(w14062, "", 1, {X_83934}, 2))}; invoke(t188455, NM(355), SITE(124361), t188456, uint32_t(1)); }); }); }); Value a2_83940 = add(get(p_83935, NM(1675), SITE(124362)), Value(0.85)); double b_83941 = (truthy(st4_83939) ? ((({ Value t188459 = ({ const Value t188458[] = {Value((num(X_83934) - num(get(st4_83939, NM(77), SITE(124363)))))}; call(G.slip_677, undefined, t188458, uint32_t(1)); }); (num(t188459) * num(get(G.YARD_1000, NM(768), SITE(124364)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t188460 = st4_83939; !truthy(t188460) ? t188460 : Value(less(Value(b_83941), a2_83940, 1)); })) ? Jmax(num(a2_83940), Jmin(b_83941, (5.1 + Jmax(0.0, ((-num(x02_83936)) - 0.8))))) : (num(add(get(p_83935, NM(1663), SITE(124365)), off3_83937)) - num(x02_83936))));
}
// B12 111060
Value f14067(Value q2_83970, double dx_83963, double dz_83964) { 
return listed({add(element(q2_83970, 0.0), Value(dx_83963)), element(q2_83970, 1.0), add(element(q2_83970, 2.0), Value(dz_83964))});
}
// function 111147
Value w14082(const Call& c) { (void)c;   Box* X_84071 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84076 = c[0]; 
return Value((({ Value t188766 = X_84071->v; less(t188766, Value((num(get(i_84076, NM(77), SITE(124551))) - 9.0)), 1); }) && ({ Value t188767 = X_84071->v; less(t188767, add(get(i_84076, NM(75), SITE(124552)), Value(9.0)), 0); })));
}
// nums2 112530
Value w14255(const Call& c) { (void)c;     Value d_85216 = c[0]; 
return ({ const Value t191264 = ({ const Value t191263 = ({ const Value t191261 = d_85216; ({ const Value t191262[] = {regex(TX(6693), "g")}; invoke(t191261, NM(1043), SITE(127253), t191262, uint32_t(1)); }); }); truthy(t191263) ? t191263 : Value(array()); }); ({ const Value t191265[] = {global(NM(1041), SITE(127254))}; invoke(t191264, NM(16), SITE(127255), t191265, uint32_t(1)); }); });
}
// nose 114183
Value w14335(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85523 = c[0]; 
Value d_85524 = TX(8823);
(void)f4563(P14_85523, d_85524, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t191797 = P14_85523; ({ const Value t191798[] = {TX(1857), TX(8824)}; invoke(t191797, NM(257), SITE(127510), t191798, uint32_t(2)); }); });
(void)({ const Value t191799[] = {P14_85523, ({ const Value t191800[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan2_3627, undefined, t191800, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_3650, undefined, t191799, uint32_t(4)); });
(void)({ const Value t191801[] = {P14_85523, ({ const Value t191802[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan2_3627, undefined, t191802, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_3650, undefined, t191801, uint32_t(4)); });
(void)({ const Value t191803 = P14_85523; ({ const Value t191804[] = {TX(8825), Value(0.5), TX(2498), Value(0.7)}; invoke(t191803, NM(183), SITE(127511), t191804, uint32_t(4)); }); });
return undefined;
}
// back 115258
Value w14411(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85712 = c[0]; 
Value g_85713 = ({ const Value t192953[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t192953, uint32_t(7)); });
(void)({ const Value t192954[] = {P14_85712, g_85713, Value(224.0), Value(326.0), Value(3.0)}; call(G.one6_3668, undefined, t192954, uint32_t(5)); });
(void)({ const Value t192955[] = {P14_85712, g_85713, Value(function(w14412, "", 0, {P14_85712}, 2))}; call(G.inside9_3632, undefined, t192955, uint32_t(3)); });
(void)({ const Value t192956 = P14_85712; ({ const Value t192957[] = {({ const Value t192958[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan2_3627, undefined, t192958, uint32_t(5)); }), Value(0.8), TX(2498), Value(0.7)}; invoke(t192956, NM(183), SITE(127837), t192957, uint32_t(4)); }); });
(void)({ const Value t192959[] = {P14_85712, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents2_3688, undefined, t192959, uint32_t(6)); });
(void)({ const Value t192960[] = {P14_85712, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents2_3688, undefined, t192960, uint32_t(6)); });
(void)({ const Value t192961 = P14_85712; ({ const Value t192962[] = {TX(8911), Value(0.5), TX(2498), Value(0.4)}; invoke(t192961, NM(183), SITE(127838), t192962, uint32_t(4)); }); });
(void)({ const Value t192963 = P14_85712; ({ const Value t192964[] = {({ const Value t192965[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan2_3627, undefined, t192965, uint32_t(5)); }), TX(1416), Value(0.7)}; invoke(t192963, NM(181), SITE(127839), t192964, uint32_t(3)); }); });
(void)({ const Value t192966[] = {P14_85712, Value(143.0), TX(1830)}; call(G.plate4_6671, undefined, t192966, uint32_t(3)); });
(void)({ const Value t192967[] = {P14_85712, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(8912), Value(true), Value(4.0), TX(2503)}; call(G.lam_6667, undefined, t192967, uint32_t(6)); });
(void)({ const Value t192968[] = {P14_85712, Value(44.0), Value(72.0), TX(1446), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_6670, undefined, t192968, uint32_t(7)); });
(void)({ const Value t192969 = P14_85712; ({ const Value t192970[] = {({ const Value t192971[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx_3625, undefined, t192971, uint32_t(5)); }), TX(8806)}; invoke(t192969, NM(96), SITE(127840), t192970, uint32_t(2)); }); });
(void)({ const Value t192972 = P14_85712; ({ const Value t192973[] = {TX(1421), ({ const Value t192974[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx_3625, undefined, t192974, uint32_t(5)); })}; invoke(t192972, NM(257), SITE(127841), t192973, uint32_t(2)); }); });
(void)({ const Value t192975 = P14_85712; ({ const Value t192976[] = {({ const Value t192977[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx_3625, undefined, t192977, uint32_t(5)); }), TX(45)}; invoke(t192975, NM(96), SITE(127842), t192976, uint32_t(2)); }); });
(void)({ const Value t192978[] = {P14_85712, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_3640, undefined, t192978, uint32_t(4)); });
(void)({ const Value t192979 = P14_85712; ({ const Value t192980[] = {({ const Value t192981[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov_3626, undefined, t192981, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t192979, NM(96), SITE(127843), t192980, uint32_t(3)); }); });
return undefined;
}
// lid 115644
Value w14440(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85777 = c[0]; 
(void)({ const Value t193402 = P14_85777; ({ const Value t193403[] = {({ const Value t193404[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3625, undefined, t193404, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t193402, NM(181), SITE(127963), t193403, uint32_t(3)); }); });
(void)({ const Value t193405 = P14_85777; ({ const Value t193406[] = {({ const Value t193407[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3625, undefined, t193407, uint32_t(4)); }), TX(2555), Value(0.6)}; invoke(t193405, NM(181), SITE(127964), t193406, uint32_t(3)); }); });
return undefined;
}
// function 115764
Value w14454(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85795 = c.fn->held_()[0];   
for (Walk t193574(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t193574.next();) { Value x_85797 = t193574.now();
(void)({ const Value t193575 = P14_85795; ({ const Value t193576[] = {({ const Value t193577[] = {Value((num(x_85797) - 15.0)), Value(120.0), add(x_85797, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx_3625, undefined, t193577, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t193575, NM(181), SITE(128010), t193576, uint32_t(3)); }); });
}
(void)({ const Value t193578 = P14_85795; ({ const Value t193579[] = {({ const Value t193580[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx_3625, undefined, t193580, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t193578, NM(181), SITE(128011), t193579, uint32_t(3)); }); });
return undefined;
}
// lid 116714
Value w14523(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85952 = c[0]; 
(void)({ const Value t194407 = P14_85952; ({ const Value t194408[] = {({ const Value t194409[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx_3625, undefined, t194409, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t194407, NM(181), SITE(128249), t194408, uint32_t(3)); }); });
return undefined;
}
// first 117028
Value w14546(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86018 = c[0]; 
(void)({ const Value t194696 = P14_86018; ({ const Value t194697[] = {TX(9009), Value(2.6), TX(2542), Value(1.0)}; invoke(t194696, NM(183), SITE(128343), t194697, uint32_t(4)); }); });
(void)({ const Value t194698 = P14_86018; ({ const Value t194699[] = {({ const Value t194700[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx_3625, undefined, t194700, uint32_t(4)); }), TX(2503)}; invoke(t194698, NM(96), SITE(128344), t194699, uint32_t(2)); }); });
return undefined;
}
// back 117978
Value w14612(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86212 = c[0]; 
(void)({ const Value t196000 = P14_86212; ({ const Value t196001[] = {({ const Value t196002[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3625, undefined, t196002, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t196000, NM(181), SITE(128782), t196001, uint32_t(2)); }); });
(void)({ const Value t196003 = P14_86212; ({ const Value t196004[] = {({ const Value t196005[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3625, undefined, t196005, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t196003, NM(236), SITE(128783), t196004, uint32_t(4)); }); });
(void)({ const Value t196006 = P14_86212; ({ const Value t196007[] = {({ const Value t196008[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx_3625, undefined, t196008, uint32_t(4)); }), TX(2524)}; invoke(t196006, NM(181), SITE(128784), t196007, uint32_t(2)); }); });
(void)({ const Value t196009 = P14_86212; ({ const Value t196010[] = {({ const Value t196011[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx_3625, undefined, t196011, uint32_t(5)); }), TX(1423)}; invoke(t196009, NM(96), SITE(128785), t196010, uint32_t(2)); }); });
(void)({ const Value t196012 = P14_86212; ({ const Value t196013[] = {({ const Value t196014[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx_3625, undefined, t196014, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t196012, NM(96), SITE(128786), t196013, uint32_t(3)); }); });
(void)({ const Value t196015[] = {P14_86212, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(9102), Value(true), Value(1.8), TX(1423)}; call(G.lam_6667, undefined, t196015, uint32_t(6)); });
Value st4_86213 = ({ const Value t196016[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx_3625, undefined, t196016, uint32_t(5)); });
(void)({ const Value t196017 = P14_86212; ({ const Value t196018[] = {st4_86213, TX(2542)}; invoke(t196017, NM(181), SITE(128787), t196018, uint32_t(2)); }); });
(void)({ const Value t196019 = P14_86212; ({ const Value t196020[] = {st4_86213, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196019, NM(236), SITE(128788), t196020, uint32_t(4)); }); });
{ double x_86214 = 6.0;
for (; (x_86214 < 50.0); (void)(x_86214 = (x_86214 + 8.0))) {
(void)({ const Value t196022 = P14_86212; ({ const Value t196023[] = {glue({TX(1643), Value(x_86214), TX(9103), Value(x_86214), TX(9104)}), Value(0.8), TX(1424), Value(0.5)}; invoke(t196022, NM(1799), SITE(128789), t196023, uint32_t(4)); }); });
} }
(void)({ const Value t196024 = P14_86212; ({ const Value t196025[] = {TX(9105), Value(2.6), TX(2542), Value(1.0)}; invoke(t196024, NM(1799), SITE(128790), t196025, uint32_t(4)); }); });
(void)({ const Value t196026 = P14_86212; ({ const Value t196027[] = {({ const Value t196028[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx_3625, undefined, t196028, uint32_t(5)); }), TX(2542)}; invoke(t196026, NM(181), SITE(128791), t196027, uint32_t(2)); }); });
(void)({ const Value t196029 = P14_86212; ({ const Value t196030[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t196029, NM(570), SITE(128792), t196030, uint32_t(4)); }); });
(void)({ const Value t196031 = P14_86212; ({ const Value t196032[] = {TX(9106), Value(2.6), TX(1423), Value(1.0)}; invoke(t196031, NM(1799), SITE(128793), t196032, uint32_t(4)); }); });
(void)({ const Value t196033 = P14_86212; ({ const Value t196034[] = {TX(9107), Value(0.7), TX(1424), Value(0.5)}; invoke(t196033, NM(1799), SITE(128794), t196034, uint32_t(4)); }); });
(void)({ const Value t196035[] = {P14_86212, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_3640, undefined, t196035, uint32_t(4)); });
return undefined;
}
// lid 118231
Value w14631(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86255 = c[0]; 
(void)({ const Value t196272 = P14_86255; ({ const Value t196273[] = {({ const Value t196274[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx_3625, undefined, t196274, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t196272, NM(181), SITE(128872), t196273, uint32_t(3)); }); });
return undefined;
}
// bonnet 119225
Value w14716(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86475 = c[0]; 
Value d_86476 = ({ const Value t197585[] = {TX(9301)}; call(G.s_3754, undefined, t197585, uint32_t(1)); });
(void)({ const Value t197586 = P14_86475; ({ const Value t197587[] = {d_86476}; invoke(t197586, NM(181), SITE(129284), t197587, uint32_t(1)); }); });
(void)({ const Value t197588 = P14_86475; ({ const Value t197589[] = {d_86476, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.52)})})}; invoke(t197588, NM(236), SITE(129285), t197589, uint32_t(4)); }); });
(void)({ const Value t197590 = P14_86475; ({ const Value t197591[] = {({ const Value t197592[] = {TX(9302)}; call(G.s_3754, undefined, t197592, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t197590, NM(183), SITE(129286), t197591, uint32_t(4)); }); });
(void)({ const Value t197593 = P14_86475; ({ const Value t197594[] = {({ const Value t197595[] = {TX(9303)}; call(G.s_3754, undefined, t197595, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t197593, NM(183), SITE(129287), t197594, uint32_t(4)); }); });
return undefined;
}
// dash 119588
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86543 = c[0]; 
(void)({ const Value t198357 = P14_86543; ({ const Value t198358[] = {({ const Value t198359[] = {TX(9479)}; call(G.s_3754, undefined, t198359, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t198357, NM(181), SITE(129550), t198358, uint32_t(2)); }); });
(void)({ const Value t198360 = P14_86543; ({ const Value t198361[] = {({ const Value t198362[] = {TX(9480)}; call(G.s_3754, undefined, t198362, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t198360, NM(236), SITE(129551), t198361, uint32_t(4)); }); });
(void)({ const Value t198363 = P14_86543; ({ const Value t198364[] = {({ const Value t198365[] = {TX(9481)}; call(G.s_3754, undefined, t198365, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t198363, NM(183), SITE(129552), t198364, uint32_t(4)); }); });
(void)({ const Value t198366 = P14_86543; ({ const Value t198367[] = {({ const Value t198368[] = {TX(9482)}; call(G.s_3754, undefined, t198368, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t198366, NM(183), SITE(129553), t198367, uint32_t(4)); }); });
(void)({ const Value t198369 = P14_86543; ({ const Value t198370[] = {({ const Value t198371[] = {TX(9483)}; call(G.s_3754, undefined, t198371, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198369, NM(183), SITE(129554), t198370, uint32_t(4)); }); });
(void)({ const Value t198372 = P14_86543; ({ const Value t198373[] = {({ const Value t198374[] = {TX(9484)}; call(G.s_3754, undefined, t198374, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198372, NM(183), SITE(129555), t198373, uint32_t(4)); }); });
(void)({ const Value t198375 = P14_86543; ({ const Value t198376[] = {({ const Value t198377[] = {TX(9485)}; call(G.s_3754, undefined, t198377, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t198375, NM(181), SITE(129556), t198376, uint32_t(2)); }); });
for (Walk t198378(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t198378.next();) { const Value t198379 = listOf(t198378.now()); Value x_86545 = element(t198379, 0.0); Value y_86546 = element(t198379, 1.0); Value t198380 = element(t198379, 2.0); if (t198380.undef()) t198380 = Value(1.0); Value z_86547 = t198380;
{

Value A3_86549 = f14728(TX(9486), x_86545, z_86547, y_86546);
(void)({ const Value t198381 = P14_86543; ({ const Value t198382[] = {A3_86549, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t198381, NM(181), SITE(129557), t198382, uint32_t(2)); }); });
(void)({ const Value t198383 = P14_86543; ({ const Value t198384[] = {A3_86549, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t198383, NM(236), SITE(129558), t198384, uint32_t(4)); }); });
Value C5_86550 = f14728(TX(9487), x_86545, z_86547, y_86546);
(void)({ const Value t198385 = P14_86543; ({ const Value t198386[] = {C5_86550, TX(1424)}; invoke(t198385, NM(181), SITE(129559), t198386, uint32_t(2)); }); });
(void)({ const Value t198387 = P14_86543; ({ const Value t198388[] = {C5_86550, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t198387, NM(183), SITE(129560), t198388, uint32_t(4)); }); });
{ double i_86556 = 0.0;
for (; (i_86556 < 4.0); (i_86556 = (i_86556 + 1.0))) {
(void)({ const Value t198390 = P14_86543; ({ const Value t198391[] = {glue({TX(1643), Value((num(x_86545) - (((i_86556 > 2.0) ? 8.2 : 9.0) * num(z_86547)))), TX(1), Value((num(y_86546) - ((28.0 + (i_86556 * 1.9)) * num(z_86547)))), TX(9234), add(x_86545, Value((((i_86556 > 2.0) ? 8.2 : 9.0) * num(z_86547))))}), Value((0.5 * num(z_86547))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t198390, NM(183), SITE(129561), t198391, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t198392 = P14_86543; ({ const Value t198393[] = {({ const Value t198394[] = {TX(9488)}; call(G.s_3754, undefined, t198394, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t198392, NM(181), SITE(129562), t198393, uint32_t(2)); }); });
(void)({ const Value t198395 = P14_86543; ({ const Value t198396[] = {({ const Value t198397[] = {TX(9489)}; call(G.s_3754, undefined, t198397, uint32_t(1)); }), TX(1424)}; invoke(t198395, NM(181), SITE(129563), t198396, uint32_t(2)); }); });
for (Walk t198398(listed({Value(60.4), Value(68.0), Value(75.6)})); t198398.next();) { Value x_86557 = t198398.now();
(void)({ const Value t198399 = P14_86543; ({ const Value t198400[] = {glue({TX(1643), Value((num(x_86557) - 2.4)), TX(9490), add(x_86557, Value(2.4)), TX(9491)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t198399, NM(183), SITE(129564), t198400, uint32_t(4)); }); });
}
(void)({ const Value t198401 = P14_86543; ({ const Value t198402[] = {({ const Value t198403[] = {TX(9492)}; call(G.s_3754, undefined, t198403, uint32_t(1)); }), TX(1424)}; invoke(t198401, NM(181), SITE(129565), t198402, uint32_t(2)); }); });
{ double i_86558 = 0.0;
for (; (i_86558 < 7.0); (i_86558 = (i_86558 + 1.0))) {
{
(void)({ const Value t198405 = P14_86543; ({ const Value t198406[] = {({ const Value t198407[] = {Value((53.4 + (i_86558 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box5_3758, undefined, t198407, uint32_t(5)); }), ((i_86558 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2524))}; invoke(t198405, NM(181), SITE(129566), t198406, uint32_t(2)); }); });
(void)({ const Value t198408 = P14_86543; ({ const Value t198409[] = {({ const Value t198410[] = {Value((53.4 + (i_86558 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box5_3758, undefined, t198410, uint32_t(5)); }), TX(1424), Value(0.35)}; invoke(t198408, NM(181), SITE(129567), t198409, uint32_t(3)); }); });
}
} }
{ double i_86559 = 0.0;
for (; (i_86559 < 5.0); (i_86559 = (i_86559 + 1.0))) {
{
(void)({ const Value t198412 = P14_86543; ({ const Value t198413[] = {({ const Value t198414[] = {Value(((-62.0) + (i_86559 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_3758, undefined, t198414, uint32_t(5)); }), TX(1424)}; invoke(t198412, NM(181), SITE(129568), t198413, uint32_t(2)); }); });
(void)({ const Value t198415 = P14_86543; ({ const Value t198416[] = {({ const Value t198417[] = {Value(((-62.0) + (i_86559 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_3758, undefined, t198417, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t198415, NM(183), SITE(129569), t198416, uint32_t(4)); }); });
}
} }
Value H6_86544 = ({ const Value t198418[] = {TX(9493)}; call(G.m_3755, undefined, t198418, uint32_t(1)); });
(void)({ const Value t198419 = P14_86543; ({ const Value t198420[] = {H6_86544, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t198419, NM(181), SITE(129570), t198420, uint32_t(2)); }); });
(void)({ const Value t198421 = P14_86543; ({ const Value t198422[] = {H6_86544, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t198421, NM(236), SITE(129571), t198422, uint32_t(4)); }); });
(void)({ const Value t198423 = P14_86543; ({ const Value t198424[] = {H6_86544, Value(0.35), TX(1424), Value(0.7)}; invoke(t198423, NM(183), SITE(129572), t198424, uint32_t(4)); }); });
(void)({ const Value t198425 = P14_86543; ({ const Value t198426[] = {({ const Value t198427[] = {TX(9494)}; call(G.m_3755, undefined, t198427, uint32_t(1)); }), TX(1424)}; invoke(t198425, NM(181), SITE(129573), t198426, uint32_t(2)); }); });
(void)({ const Value t198428 = P14_86543; ({ const Value t198429[] = {({ const Value t198430[] = {TX(9495)}; call(G.s_3754, undefined, t198430, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t198428, NM(1799), SITE(129574), t198429, uint32_t(4)); }); });
(void)({ const Value t198431 = P14_86543; ({ const Value t198432[] = {({ const Value t198433[] = {TX(9496)}; call(G.m_3755, undefined, t198433, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t198431, NM(181), SITE(129575), t198432, uint32_t(2)); }); });
(void)({ const Value t198434 = P14_86543; ({ const Value t198435[] = {({ const Value t198436[] = {TX(9408)}; call(G.s_3754, undefined, t198436, uint32_t(1)); }), TX(1424)}; invoke(t198434, NM(181), SITE(129576), t198435, uint32_t(2)); }); });
(void)({ const Value t198437 = P14_86543; ({ const Value t198438[] = {({ const Value t198439[] = {TX(9497)}; call(G.s_3754, undefined, t198439, uint32_t(1)); }), TX(1424)}; invoke(t198437, NM(181), SITE(129577), t198438, uint32_t(2)); }); });
(void)({ const Value t198440 = P14_86543; ({ const Value t198441[] = {({ const Value t198442[] = {TX(9498)}; call(G.s_3754, undefined, t198442, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t198440, NM(181), SITE(129578), t198441, uint32_t(2)); }); });
return undefined;
}
// ring6 122811
Value f14861(Value x_87377, double y_87378, double r_87379, Value a2_87380, Value P14_87369) { Globals& G = *now_; 
(void)({ const Value t205065 = P14_87369; ({ const Value t205066[] = {({ const Value t205067[] = {x_87377, Value(y_87378), Value(r_87379)}; call(G.ov2_3783, undefined, t205067, uint32_t(3)); }), TX(1423)}; invoke(t205065, NM(181), SITE(131828), t205066, uint32_t(2)); }); });
(void)({ const Value t205068 = P14_87369; ({ const Value t205069[] = {({ const Value t205070[] = {x_87377, Value(y_87378), Value(r_87379)}; call(G.ov2_3783, undefined, t205070, uint32_t(3)); }), Value((y_87378 - r_87379)), Value((y_87378 + r_87379)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t205068, NM(236), SITE(131829), t205069, uint32_t(4)); }); });
(void)({ const Value t205071 = P14_87369; ({ const Value t205072[] = {({ const Value t205073[] = {x_87377, Value(y_87378), Value((r_87379 * 0.82))}; call(G.ov2_3783, undefined, t205073, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t205071, NM(181), SITE(131830), t205072, uint32_t(2)); }); });
return undefined;
}
// rr 125056
Value w14960(const Call& c) { (void)c;     Value x_87922 = c[0]; Value y_87923 = c[1]; Value w_87924 = c[2]; Value h4_87925 = c[3]; Value t208886 = c[4]; if (t208886.undef()) t208886 = Value(1.0); Value r_87926 = t208886; 
return glue({TX(1643), add(x_87922, r_87926), TX(1), y_87923, TX(2495), Value((num(add(x_87922, w_87924)) - num(r_87926))), TX(1), y_87923, TX(8810), add(x_87922, w_87924), TX(1), y_87923, TX(197), add(x_87922, w_87924), TX(1), add(y_87923, r_87926), TX(2495), add(x_87922, w_87924), TX(1), Value((num(add(y_87923, h4_87925)) - num(r_87926))), TX(8810), add(x_87922, w_87924), TX(1), add(y_87923, h4_87925), TX(197), Value((num(add(x_87922, w_87924)) - num(r_87926))), TX(1), add(y_87923, h4_87925), TX(2495), add(x_87922, r_87926), TX(1), add(y_87923, h4_87925), TX(8810), x_87922, TX(1), add(y_87923, h4_87925), TX(197), x_87922, TX(1), Value((num(add(y_87923, h4_87925)) - num(r_87926))), TX(2495), x_87922, TX(1), add(y_87923, r_87926), TX(8810), x_87922, TX(1), y_87923, TX(197), add(x_87922, r_87926), TX(1), y_87923, TX(2496)});
}
// front 125964
Value w15005(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88149 = c[0]; 
(void)({ const Value t210523 = P14_88149; ({ const Value t210524[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t210523, NM(539), SITE(133901), t210524, uint32_t(3)); }); });
(void)({ const Value t210525 = P14_88149; ({ const Value t210526[] = {TX(11817), TX(1424)}; invoke(t210525, NM(181), SITE(133902), t210526, uint32_t(2)); }); });
(void)({ const Value t210527 = P14_88149; ({ const Value t210528[] = {TX(11798), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t210527, NM(183), SITE(133903), t210528, uint32_t(4)); }); });
(void)({ const Value t210529 = P14_88149; ({ const Value t210530[] = {TX(11818), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t210529, NM(96), SITE(133904), t210530, uint32_t(2)); }); });
Value O2_88150 = ({ const Value t210531[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_3862, undefined, t210531, uint32_t(1)); });
(void)({ const Value t210532[] = {P14_88149, O2_88150, Value(85.4), Value(111.0), made(SHAPE(2075), {Value(0.4), Value(0.34)})}; call(G.shell3_3866, undefined, t210532, uint32_t(5)); });
(void)({ const Value t210533[] = {P14_88149, ({ const Value t210534[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_3862, undefined, t210534, uint32_t(1)); }), ({ const Value t210535[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_3862, undefined, t210535, uint32_t(1)); }), Value(80.0), Value(107.0), listed({listed({Value(15.0), Value(80.0), Value(19.0), Value(17.0)})})}; call(G.pane7_3867, undefined, t210533, uint32_t(6)); });
(void)({ const Value t210536 = P14_88149; ({ const Value t210537[] = {TX(11819), TX(1424)}; invoke(t210536, NM(96), SITE(133905), t210537, uint32_t(2)); }); });
(void)({ const Value t210538 = P14_88149; ({ const Value t210539[] = {TX(11820), Value(1.0), TX(1424), Value(1.0)}; invoke(t210538, NM(183), SITE(133906), t210539, uint32_t(4)); }); });
(void)({ const Value t210540[] = {P14_88149, TX(11821), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(0.75), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3870, undefined, t210540, uint32_t(5)); });
(void)({ const Value t210541 = P14_88149; ({ const Value t210542[] = {TX(11822), Value(0.4), TX(2498), Value(0.4)}; invoke(t210541, NM(1799), SITE(133907), t210542, uint32_t(4)); }); });
(void)({ const Value t210543 = P14_88149; ({ const Value t210544[] = {({ const Value t210545[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_3862, undefined, t210545, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(1355), Value(0.6)}), listed({Value(0.35), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t210543, NM(236), SITE(133908), t210544, uint32_t(4)); }); });
for (Walk t210546(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t210546.next();) { const Value t210547 = listOf(t210546.now()); Value a2_88152 = element(t210547, 0.0); Value b_88153 = element(t210547, 1.0); Value c2_88154 = element(t210547, 2.0); Value d_88155 = element(t210547, 3.0);
{
(void)({ const Value t210548 = P14_88149; ({ const Value t210549[] = {glue({TX(1643), a2_88152, TX(11823), b_88153, TX(11823), d_88155, TX(11824), c2_88154, TX(11825)}), Value(0.35), TX(2498), Value(0.6)}; invoke(t210548, NM(1799), SITE(133909), t210549, uint32_t(4)); }); });
{ double i_88156 = 0.0;
for (; (i_88156 < 8.0); (i_88156 = (i_88156 + 1.0))) {
{
double y_88157 = (65.4 + (i_88156 * 1.2)); double t_88158 = ((y_88157 - 64.4) / 10.6); Value l_88159 = add(add(a2_88152, Value(((num(c2_88154) - num(a2_88152)) * t_88158))), Value(1.0)); double r_88160 = (num(add(b_88153, Value(((num(d_88155) - num(b_88153)) * t_88158)))) - 1.0);
(void)({ const Value t210551 = P14_88149; ({ const Value t210552[] = {glue({TX(1643), l_88159, TX(1), Value(y_88157), TX(2495), Value(r_88160), TX(1), Value(y_88157)}), Value(0.5), TX(1766), Value(0.8)}; invoke(t210551, NM(1799), SITE(133910), t210552, uint32_t(4)); }); });
(void)({ const Value t210553 = P14_88149; ({ const Value t210554[] = {glue({TX(1643), l_88159, TX(1), Value((y_88157 + 0.5)), TX(2495), Value(r_88160), TX(1), Value((y_88157 + 0.5))}), Value(0.25), TX(1355), Value(0.6)}; invoke(t210553, NM(1799), SITE(133911), t210554, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t210555 = P14_88149; ({ const Value t210556[] = {TX(11826), Value(0.35), TX(2498), Value(0.3)}; invoke(t210555, NM(1799), SITE(133912), t210556, uint32_t(4)); }); });
if (truthy(({ const Value t210558 = get(get(P14_88149, NM(112), SITE(133913)), NM(476), SITE(133914)); !truthy(t210558) ? t210558 : Value(!truthy(({ const Value t210557[] = {P14_88149, TX(180)}; call(G.on2_3868, undefined, t210557, uint32_t(2)); }))); }))) {
(void)({ const Value t210559 = get(get(P14_88149, NM(112), SITE(133915)), NM(476), SITE(133916)); ({ const Value t210560[] = {made(SHAPE(2047), {TX(180), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t210559, NM(2), SITE(133917), t210560, uint32_t(1)); }); });
}
if (truthy(({ const Value t210561[] = {P14_88149, TX(180)}; call(G.on2_3868, undefined, t210561, uint32_t(2)); }))) {
{
(void)({ const Value t210562 = P14_88149; ({ const Value t210563[] = {TX(11827), TX(1416)}; invoke(t210562, NM(96), SITE(133918), t210563, uint32_t(2)); }); });
(void)({ const Value t210564 = P14_88149; ({ const Value t210565[] = {({ const Value t210566[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_3864, undefined, t210566, uint32_t(5)); }), TX(1424)}; invoke(t210564, NM(96), SITE(133919), t210565, uint32_t(2)); }); });
(void)({ const Value t210567 = P14_88149; ({ const Value t210568[] = {TX(180), ({ const Value t210569[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_3864, undefined, t210569, uint32_t(5)); })}; invoke(t210567, NM(257), SITE(133920), t210568, uint32_t(2)); }); });
}
} else {
{
Value l_88161 = TX(11828);
(void)({ const Value t210570 = P14_88149; ({ const Value t210571[] = {l_88161, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t210570, NM(1800), SITE(133921), t210571, uint32_t(4)); }); });
(void)({ const Value t210572 = P14_88149; ({ const Value t210573[] = {l_88161, Value(0.5), TX(2498), Value(0.8)}; invoke(t210572, NM(1799), SITE(133922), t210573, uint32_t(4)); }); });
}
}
(void)({ const Value t210574 = P14_88149; ({ const Value t210575[] = {({ const Value t210576[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3862, undefined, t210576, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.7), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t210574, NM(236), SITE(133923), t210575, uint32_t(4)); }); });
(void)({ const Value t210577 = P14_88149; ({ const Value t210578[] = {TX(11829), Value(0.6), TX(2498), Value(0.7)}; invoke(t210577, NM(183), SITE(133924), t210578, uint32_t(4)); }); });
(void)({ const Value t210579 = P14_88149; ({ const Value t210580[] = {TX(11830), Value(0.4), TX(2498), Value(0.6)}; invoke(t210579, NM(1799), SITE(133925), t210580, uint32_t(4)); }); });
Value g_88151 = ({ const Value t210581[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_3862, undefined, t210581, uint32_t(1)); });
(void)({ const Value t210582 = P14_88149; ({ const Value t210583[] = {g_88151, TX(1424)}; invoke(t210582, NM(181), SITE(133926), t210583, uint32_t(2)); }); });
(void)({ const Value t210584 = P14_88149; ({ const Value t210585[] = {g_88151, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t210584, NM(236), SITE(133927), t210585, uint32_t(4)); }); });
{ double x_88162 = (-35.0);
for (; (x_88162 < 36.0); (void)(x_88162 = (x_88162 + 2.2))) {
(void)({ const Value t210587 = P14_88149; ({ const Value t210588[] = {glue({TX(1643), Value(x_88162), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_88162) - 31.0)) * 1.6))), TX(2495), Value(x_88162), TX(11831)}), Value(0.3), TX(1424), Value(0.5)}; invoke(t210587, NM(183), SITE(133928), t210588, uint32_t(4)); }); });
} }
{ double y_88163 = 34.0;
for (; (y_88163 < 48.0); (void)(y_88163 = (y_88163 + 2.0))) {
(void)({ const Value t210590 = P14_88149; ({ const Value t210591[] = {glue({TX(11832), Value(y_88163), TX(11833), Value(y_88163)}), Value(0.3), TX(1424), Value(0.5)}; invoke(t210590, NM(183), SITE(133929), t210591, uint32_t(4)); }); });
} }
(void)({ const Value t210592 = P14_88149; ({ const Value t210593[] = {g_88151, Value(0.5), TX(2498), Value(0.7)}; invoke(t210592, NM(183), SITE(133930), t210593, uint32_t(4)); }); });
(void)({ const Value t210594 = P14_88149; ({ const Value t210595[] = {({ const Value t210596[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_3864, undefined, t210596, uint32_t(5)); }), TX(1424)}; invoke(t210594, NM(96), SITE(133931), t210595, uint32_t(2)); }); });
(void)({ const Value t210597 = P14_88149; ({ const Value t210598[] = {({ const Value t210599[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3864, undefined, t210599, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t210597, NM(96), SITE(133932), t210598, uint32_t(2)); }); });
(void)({ const Value t210600 = P14_88149; ({ const Value t210601[] = {({ const Value t210602[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3864, undefined, t210602, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(1575), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t210600, NM(1800), SITE(133933), t210601, uint32_t(4)); }); });
{ double x_88164 = 42.8;
for (; (x_88164 < 55.0); (void)(x_88164 = (x_88164 + 1.5))) {
(void)({ const Value t210604 = P14_88149; ({ const Value t210605[] = {glue({TX(1643), Value(x_88164), TX(11834), Value(x_88164), TX(11835)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t210604, NM(1799), SITE(133934), t210605, uint32_t(4)); }); });
} }
(void)({ const Value t210606 = P14_88149; ({ const Value t210607[] = {TX(11836), TX(1424)}; invoke(t210606, NM(96), SITE(133935), t210607, uint32_t(2)); }); });
(void)({ const Value t210608 = P14_88149; ({ const Value t210609[] = {TX(1857), TX(11837), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t210608, NM(257), SITE(133936), t210609, uint32_t(3)); }); });
{ double i_88165 = 0.0;
for (; (i_88165 < 7.0); (i_88165 = (i_88165 + 1.0))) {
(void)({ const Value t210611 = P14_88149; ({ const Value t210612[] = {glue({TX(1643), Value((58.6 + (i_88165 * 1.6))), TX(11779), Value((58.8 + (i_88165 * 1.6))), TX(11838)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210611, NM(1799), SITE(133937), t210612, uint32_t(4)); }); });
} }
(void)({ const Value t210613 = P14_88149; ({ const Value t210614[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t210613, NM(570), SITE(133938), t210614, uint32_t(4)); }); });
return undefined;
}
// dark4 126818
Value w15039(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88362 = c[0]; Value list5_88363 = c[1]; 
for (Walk t211953(list5_88363); t211953.next();) { const Value t211954 = listOf(t211953.now()); Value x_88364 = element(t211954, 1.0); Value y_88365 = element(t211954, 2.0); Value w_88366 = element(t211954, 3.0); Value h4_88367 = element(t211954, 4.0); Value c2_88368 = element(t211954, 5.0);
{
Value d_88369 = ({ const Value t211955[] = {x_88364, y_88365, w_88366, h4_88367}; call(G.form_3894, undefined, t211955, uint32_t(4)); });
(void)({ const Value t211956 = P14_88362; ({ const Value t211957[] = {d_88369, element(G.GLASS8_3892, c2_88368)}; invoke(t211956, NM(181), SITE(134470), t211957, uint32_t(2)); }); });
(void)({ const Value t211958 = P14_88362; ({ const Value t211959[] = {d_88369, Value((num(y_88365) - (num(h4_88367) / 2.0))), add(y_88365, Value((num(h4_88367) / 2.0))), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.55), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.13)})})}; invoke(t211958, NM(236), SITE(134471), t211959, uint32_t(4)); }); });
(void)({ const Value t211960 = P14_88362; ({ const Value t211961[] = {d_88369, Value(0.16), TX(1424), Value(0.9)}; invoke(t211960, NM(183), SITE(134472), t211961, uint32_t(4)); }); });
}
}
return undefined;
}
// p 127333
Value f15063(double r_88539, double t_88540, double c2_88535, double s2_88536) { 
return glue({({ const Value t212807 = Value(((r_88539 * c2_88535) - (t_88540 * s2_88536))); ({ const Value t212808[] = {Value(2.0)}; invoke(t212807, NM(174), SITE(134799), t212808, uint32_t(1)); }); }), TX(1), ({ const Value t212809 = Value(((r_88539 * s2_88536) + (t_88540 * c2_88535))); ({ const Value t212810[] = {Value(2.0)}; invoke(t212809, NM(174), SITE(134800), t212810, uint32_t(1)); }); })});
}
// dash 127473
Value w15067(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88572 = c[0]; 
Value T4_88573 = TX(12329);
(void)({ const Value t213021 = P14_88572; ({ const Value t213022[] = {T4_88573, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t213021, NM(181), SITE(134885), t213022, uint32_t(2)); }); });
(void)({ const Value t213023 = P14_88572; ({ const Value t213024[] = {TX(12330), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t213023, NM(236), SITE(134886), t213024, uint32_t(4)); }); });
(void)({ const Value t213025 = P14_88572; ({ const Value t213026[] = {TX(12331), Value(0.35), TX(1424), Value(0.8)}; invoke(t213025, NM(183), SITE(134887), t213026, uint32_t(4)); }); });
(void)({ const Value t213027 = P14_88572; ({ const Value t213028[] = {TX(12332), TX(2542)}; invoke(t213027, NM(181), SITE(134888), t213028, uint32_t(2)); }); });
for (Walk t213029(listed({Value((-1.0)), Value(1.0)})); t213029.next();) { Value s2_88576 = t213029.now();
(void)({ const Value t213030 = P14_88572; ({ const Value t213031[] = {glue({TX(1643), Value((num(s2_88576) * 2.2)), TX(12333), Value((num(s2_88576) * 5.4)), TX(12334), Value((num(s2_88576) * 2.2)), TX(12335)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t213030, NM(181), SITE(134889), t213031, uint32_t(2)); }); });
}
for (Walk t213032(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t213032.next();) { const Value t213033 = listOf(t213032.now()); Value x_88577 = element(t213033, 0.0); Value y_88578 = element(t213033, 1.0); Value c2_88579 = element(t213033, 2.0);
{
(void)({ const Value t213034 = P14_88572; ({ const Value t213035[] = {({ const Value t213036[] = {x_88577, y_88578, Value(1.9)}; call(G.ell_3832, undefined, t213036, uint32_t(3)); }), TX(1424)}; invoke(t213034, NM(181), SITE(134890), t213035, uint32_t(2)); }); });
(void)({ const Value t213037 = P14_88572; ({ const Value t213038[] = {({ const Value t213039[] = {x_88577, y_88578, Value(1.6)}; call(G.ell_3832, undefined, t213039, uint32_t(3)); }), Value(0.5), TX(2542), Value(0.9)}; invoke(t213037, NM(183), SITE(134891), t213038, uint32_t(4)); }); });
(void)({ const Value t213040 = P14_88572; ({ const Value t213041[] = {({ const Value t213042[] = {x_88577, y_88578, Value(1.0)}; call(G.ell_3832, undefined, t213042, uint32_t(3)); }), c2_88579}; invoke(t213040, NM(181), SITE(134892), t213041, uint32_t(2)); }); });
}
}
Value A3_88574 = TX(12336);
(void)({ const Value t213043 = P14_88572; ({ const Value t213044[] = {A3_88574, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t213043, NM(236), SITE(134893), t213044, uint32_t(4)); }); });
{
Value c2_88580 = get(P14_88572, NM(128), SITE(134894));
(void)({ const Value t213045 = c2_88580; invoke(t213045, NM(31), SITE(134895), nullptr, uint32_t(0)); });
(void)({ const Value t213046 = c2_88580; ({ const Value t213047[] = {({ const Value t213048[] = {A3_88574}; construct(global(NM(369), SITE(134896)), t213048, uint32_t(1)); })}; invoke(t213046, NM(290), SITE(134897), t213047, uint32_t(1)); }); });
{ double y_88581 = (-36.6); double i_88582 = 0.0;
for (; (y_88581 < (-21.0)); (void)(y_88581 = (y_88581 + 0.8)), (i_88582 = (i_88582 + 1.0))) {
(void)({ const Value t213050 = P14_88572; ({ const Value t213051[] = {glue({TX(12337), Value(y_88581), TX(12338), Value(y_88581)}), Value(0.22), (truthy(Jmod(i_88582, 2.0)) ? TX(1575) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t213050, NM(183), SITE(134898), t213051, uint32_t(4)); }); });
} }
{ double x_88583 = 18.6;
for (; (x_88583 < 53.0); (void)(x_88583 = (x_88583 + 0.8))) {
(void)({ const Value t213053 = P14_88572; ({ const Value t213054[] = {glue({TX(1643), Value(x_88583), TX(12339), Value(x_88583), TX(12340)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t213053, NM(183), SITE(134899), t213054, uint32_t(4)); }); });
} }
(void)({ const Value t213055 = c2_88580; invoke(t213055, NM(38), SITE(134900), nullptr, uint32_t(0)); });
}
(void)({ const Value t213056 = P14_88572; ({ const Value t213057[] = {A3_88574, Value(0.4), TX(1424), Value(0.8)}; invoke(t213056, NM(183), SITE(134901), t213057, uint32_t(4)); }); });
(void)({ const Value t213058 = P14_88572; ({ const Value t213059[] = {({ const Value t213060[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_3832, undefined, t213060, uint32_t(3)); }), TX(1424)}; invoke(t213058, NM(181), SITE(134902), t213059, uint32_t(2)); }); });
(void)({ const Value t213061 = P14_88572; ({ const Value t213062[] = {({ const Value t213063[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_3832, undefined, t213063, uint32_t(3)); }), Value(0.3), TX(2542), Value(0.7)}; invoke(t213061, NM(183), SITE(134903), t213062, uint32_t(4)); }); });
(void)({ const Value t213064 = P14_88572; ({ const Value t213065[] = {({ const Value t213066[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_3832, undefined, t213066, uint32_t(3)); }), TX(2542)}; invoke(t213064, NM(181), SITE(134904), t213065, uint32_t(2)); }); });
(void)({ const Value t213067 = P14_88572; ({ const Value t213068[] = {TX(12341), Value(0.9), TX(2542), Value(1.0)}; invoke(t213067, NM(183), SITE(134905), t213068, uint32_t(4)); }); });
(void)({ const Value t213069 = P14_88572; ({ const Value t213070[] = {TX(12342), Value(0.25), TX(1575), Value(0.8)}; invoke(t213069, NM(183), SITE(134906), t213070, uint32_t(4)); }); });
for (Walk t213071(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t213071.next();) { Value x_88584 = t213071.now();
{
(void)({ const Value t213072 = P14_88572; ({ const Value t213073[] = {({ const Value t213074[] = {x_88584, Value((-32.2)), Value(1.05)}; call(G.ell_3832, undefined, t213074, uint32_t(3)); }), TX(2542)}; invoke(t213072, NM(181), SITE(134907), t213073, uint32_t(2)); }); });
(void)({ const Value t213075 = P14_88572; ({ const Value t213076[] = {({ const Value t213077[] = {x_88584, Value((-32.2)), Value(1.05)}; call(G.ell_3832, undefined, t213077, uint32_t(3)); }), Value(0.25), TX(2498), Value(0.8)}; invoke(t213075, NM(183), SITE(134908), t213076, uint32_t(4)); }); });
(void)({ const Value t213078 = P14_88572; ({ const Value t213079[] = {glue({TX(1643), Value((num(x_88584) - 0.5)), TX(12343), add(x_88584, Value(0.5)), TX(12343), add(x_88584, Value(0.9)), TX(12344), Value((num(x_88584) - 0.9)), TX(12345)}), TX(1424)}; invoke(t213078, NM(181), SITE(134909), t213079, uint32_t(2)); }); });
(void)({ const Value t213080 = P14_88572; ({ const Value t213081[] = {glue({TX(1643), Value((num(x_88584) - 0.3)), TX(12346), Value((num(x_88584) - 0.5)), TX(12347)}), Value(0.2), TX(2525), Value(0.8)}; invoke(t213080, NM(183), SITE(134910), t213081, uint32_t(4)); }); });
}
}
(void)({ const Value t213082 = P14_88572; ({ const Value t213083[] = {({ const Value t213084[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3832, undefined, t213084, uint32_t(3)); }), TX(1424)}; invoke(t213082, NM(181), SITE(134911), t213083, uint32_t(2)); }); });
(void)({ const Value t213085 = P14_88572; ({ const Value t213086[] = {({ const Value t213087[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3832, undefined, t213087, uint32_t(3)); }), Value(0.25), TX(2542), Value(0.9)}; invoke(t213085, NM(183), SITE(134912), t213086, uint32_t(4)); }); });
(void)({ const Value t213088 = P14_88572; ({ const Value t213089[] = {({ const Value t213090[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3832, undefined, t213090, uint32_t(3)); }), TX(1424)}; invoke(t213088, NM(181), SITE(134913), t213089, uint32_t(2)); }); });
(void)({ const Value t213091 = P14_88572; ({ const Value t213092[] = {({ const Value t213093[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3832, undefined, t213093, uint32_t(3)); }), Value(0.3), TX(2542), Value(0.9)}; invoke(t213091, NM(183), SITE(134914), t213092, uint32_t(4)); }); });
(void)({ const Value t213094 = P14_88572; ({ const Value t213095[] = {({ const Value t213096[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3832, undefined, t213096, uint32_t(3)); }), TX(2542)}; invoke(t213094, NM(181), SITE(134915), t213095, uint32_t(2)); }); });
(void)({ const Value t213097 = P14_88572; ({ const Value t213098[] = {({ const Value t213099[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3832, undefined, t213099, uint32_t(3)); }), Value(0.25), TX(2498), Value(0.8)}; invoke(t213097, NM(183), SITE(134916), t213098, uint32_t(4)); }); });
(void)({ const Value t213100 = P14_88572; ({ const Value t213101[] = {TX(12348), Value(0.35), TX(1424), Value(0.9)}; invoke(t213100, NM(183), SITE(134917), t213101, uint32_t(4)); }); });
(void)({ const Value t213102 = P14_88572; ({ const Value t213103[] = {TX(12349), TX(1424)}; invoke(t213102, NM(181), SITE(134918), t213103, uint32_t(2)); }); });
(void)({ const Value t213104 = P14_88572; ({ const Value t213105[] = {({ const Value t213106[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_3833, undefined, t213106, uint32_t(5)); }), TX(2542)}; invoke(t213104, NM(181), SITE(134919), t213105, uint32_t(2)); }); });
(void)({ const Value t213107 = P14_88572; ({ const Value t213108[] = {({ const Value t213109[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_3833, undefined, t213109, uint32_t(5)); }), Value(0.3), TX(2498), Value(0.8)}; invoke(t213107, NM(183), SITE(134920), t213108, uint32_t(4)); }); });
(void)({ const Value t213110 = P14_88572; ({ const Value t213111[] = {({ const Value t213112[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box7_3833, undefined, t213112, uint32_t(5)); }), TX(1424)}; invoke(t213110, NM(181), SITE(134921), t213111, uint32_t(2)); }); });
(void)({ const Value t213113 = P14_88572; ({ const Value t213114[] = {({ const Value t213115[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box7_3833, undefined, t213115, uint32_t(5)); }), TX(1423)}; invoke(t213113, NM(181), SITE(134922), t213114, uint32_t(2)); }); });
(void)({ const Value t213116 = P14_88572; ({ const Value t213117[] = {({ const Value t213118[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_3832, undefined, t213118, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t213116, NM(181), SITE(134923), t213117, uint32_t(2)); }); });
Value G16_88575 = TX(12350);
(void)({ const Value t213119 = P14_88572; ({ const Value t213120[] = {G16_88575, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t213119, NM(236), SITE(134924), t213120, uint32_t(4)); }); });
(void)({ const Value t213121 = P14_88572; ({ const Value t213122[] = {G16_88575, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t213121, NM(183), SITE(134925), t213122, uint32_t(4)); }); });
(void)({ const Value t213123 = P14_88572; ({ const Value t213124[] = {TX(12351), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t213123, NM(181), SITE(134926), t213124, uint32_t(2)); }); });
(void)({ const Value t213125 = P14_88572; ({ const Value t213126[] = {TX(12351), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t213125, NM(236), SITE(134927), t213126, uint32_t(4)); }); });
(void)({ const Value t213127 = P14_88572; ({ const Value t213128[] = {({ const Value t213129[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_3833, undefined, t213129, uint32_t(5)); }), TX(1423)}; invoke(t213127, NM(181), SITE(134928), t213128, uint32_t(2)); }); });
(void)({ const Value t213130 = P14_88572; ({ const Value t213131[] = {({ const Value t213132[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_3833, undefined, t213132, uint32_t(5)); }), Value(0.3), TX(2498), Value(0.8)}; invoke(t213130, NM(183), SITE(134929), t213131, uint32_t(4)); }); });
(void)({ const Value t213133 = P14_88572; ({ const Value t213134[] = {({ const Value t213135[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_3833, undefined, t213135, uint32_t(5)); }), TX(1424)}; invoke(t213133, NM(181), SITE(134930), t213134, uint32_t(2)); }); });
(void)({ const Value t213136 = P14_88572; ({ const Value t213137[] = {({ const Value t213138[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_3833, undefined, t213138, uint32_t(5)); }), Value(0.4), TX(2542), Value(0.9)}; invoke(t213136, NM(183), SITE(134931), t213137, uint32_t(4)); }); });
(void)({ const Value t213139 = P14_88572; ({ const Value t213140[] = {({ const Value t213141[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box7_3833, undefined, t213141, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t213139, NM(181), SITE(134932), t213140, uint32_t(2)); }); });
for (Walk t213142(listed({Value(28.6), Value(42.2)})); t213142.next();) { Value x_88585 = t213142.now();
(void)({ const Value t213143 = P14_88572; ({ const Value t213144[] = {({ const Value t213145[] = {x_88585, Value((-48.8)), Value(1.3)}; call(G.ell_3832, undefined, t213145, uint32_t(3)); }), TX(2542)}; invoke(t213143, NM(181), SITE(134933), t213144, uint32_t(2)); }); });
}
(void)({ const Value t213146[] = {P14_88572, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_3838, undefined, t213146, uint32_t(5)); });
return undefined;
}
// hole3 130424
Value w15175(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89331 = c[0]; Value pts3_89332 = c[1]; Value t218571 = c[2]; if (t218571.undef()) t218571 = Value(object()); Value o_89333 = t218571; 
Value d_89334 = glue({TX(1643), ({ const Value t218574 = ({ const Value t218572 = pts3_89332; ({ const Value t218573[] = {Value(function(w15176, "", 1, {}, 2))}; invoke(t218572, NM(16), SITE(136903), t218573, uint32_t(1)); }); }); ({ const Value t218575[] = {TX(2495)}; invoke(t218574, NM(17), SITE(136904), t218575, uint32_t(1)); }); }), TX(2496)}); Value ys_89335 = ({ const Value t218576 = pts3_89332; ({ const Value t218577[] = {Value(function(w15177, "", 1, {}, 2))}; invoke(t218576, NM(16), SITE(136905), t218577, uint32_t(1)); }); }); double y02_89336 = num(({ const Value t218578 = global(NM(14), SITE(136906)); ({ Arr* t218579 = array(1); spread(t218579, ys_89335); const Value t218579r = invoke(t218578, NM(287), SITE(136907), t218579->a, uint32_t(t218579->n)); keep(t218579); t218579r; }); })); double y12_89337 = num(({ const Value t218580 = global(NM(14), SITE(136908)); ({ Arr* t218581 = array(1); spread(t218581, ys_89335); const Value t218581r = invoke(t218580, NM(288), SITE(136909), t218581->a, uint32_t(t218581->n)); keep(t218581); t218581r; }); })); bool both_89338 = !truthy(get(o_89333, NM(850), SITE(136910))); Value rim4_89339 = (truthy(({ const Value t218582[] = {P14_89331}; call(G.pale_3954, undefined, t218582, uint32_t(1)); })) ? listed({TX(1424), Value(0.2)}) : listed({TX(1575), Value(0.19)})); Value L3_89340 = (both_89338 ? TX(8814) : TX(3336));
(void)({ const Value t218583 = P14_89331; const Value t218584 = element(t218583, L3_89340); ({ Arr* t218585 = array(3); t218585->push(d_89334); t218585->push(({ const Value t218586 = get(o_89333, NM(3239), SITE(136911)); !t218586.none() ? t218586 : Value(1.7); })); spread(t218585, rim4_89339); const Value t218585r = call(t218584, t218583, t218585->a, uint32_t(t218585->n)); keep(t218585); t218585r; }); });
(void)({ const Value t218587 = P14_89331; const Value t218588 = element(t218587, (both_89338 ? TX(10770) : TX(1356))); ({ const Value t218589[] = {d_89334, Value(y02_89336), Value(y12_89337), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t218590 = get(o_89333, NM(341), SITE(136912)); !t218590.none() ? t218590 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1766), Value(1.0)})})}; call(t218588, t218587, t218589, uint32_t(4)); }); });
(void)({ const Value t218591 = P14_89331; const Value t218592 = element(t218591, L3_89340); ({ const Value t218593[] = {d_89334, Value(0.3), TX(2498), Value(0.7)}; call(t218592, t218591, t218593, uint32_t(4)); }); });


if (truthy(get(o_89333, NM(837), SITE(136913)))) {
{
double w_89358 = (((y12_89337 - y02_89336) / num(get(o_89333, NM(837), SITE(136914)))) * 0.46);
(void)f15179(get(o_89333, NM(837), SITE(136915)), w_89358, TX(1416), 1.0, 0.0, y02_89336, y12_89337, P14_89331, L3_89340, pts3_89332);
(void)f15179(get(o_89333, NM(837), SITE(136916)), (w_89358 * 0.34), TX(1355), 0.8, (w_89358 * 0.3), y02_89336, y12_89337, P14_89331, L3_89340, pts3_89332);
}
}
if (truthy(get(o_89333, NM(1274), SITE(136917)))) {
{
(void)f15179(Value(Jround(((y12_89337 - y02_89336) / num(get(o_89333, NM(1274), SITE(136918)))))), 0.3, TX(2524), 0.34, 0.0, y02_89336, y12_89337, P14_89331, L3_89340, pts3_89332);
Value xs_89359 = ({ const Value t218594 = pts3_89332; ({ const Value t218595[] = {Value(function(w15180, "", 1, {}, 2))}; invoke(t218594, NM(16), SITE(136919), t218595, uint32_t(1)); }); }); double x02_89360 = num(({ const Value t218596 = global(NM(14), SITE(136920)); ({ Arr* t218597 = array(1); spread(t218597, xs_89359); const Value t218597r = invoke(t218596, NM(287), SITE(136921), t218597->a, uint32_t(t218597->n)); keep(t218597); t218597r; }); })); double n3_89361 = Jround(({ double t218600 = (num(({ const Value t218598 = global(NM(14), SITE(136922)); ({ Arr* t218599 = array(1); spread(t218599, xs_89359); const Value t218599r = invoke(t218598, NM(288), SITE(136923), t218599->a, uint32_t(t218599->n)); keep(t218599); t218599r; }); })) - x02_89360); (t218600 / num(get(o_89333, NM(1274), SITE(136924)))); }));
{ double i_89363 = 1.0;
for (; (i_89363 < n3_89361); (i_89363 = (i_89363 + 1.0))) {
{
double x_89364 = (x02_89360 + ({ double t218602 = i_89363; (t218602 * num(get(o_89333, NM(1274), SITE(136925)))); }));
Value a2_89365 = null; Value b_89366 = null;
{ double y_89367 = (y02_89336 + 0.3);
for (; (y_89367 < y12_89337); (void)(y_89367 = (y_89367 + 0.6))) {
{
Value c2_89368 = f15178(y_89367, pts3_89332);
if (truthy(({ const Value t218605 = ({ const Value t218604 = c2_89368; !truthy(t218604) ? t218604 : Value(less(element(c2_89368, 0.0), Value(x_89364), 0)); }); !truthy(t218605) ? t218605 : Value(less(element(c2_89368, 1.0), Value(x_89364), 1)); }))) {
{
(void)({ Value t218606 = a2_89365; if (t218606.none()) { t218606 = Value(y_89367); a2_89365 = t218606; } t218606; });
(void)(b_89366 = Value(y_89367));
}
}
}
} }
if ((!equal(a2_89365, null) && ({ Value t218607 = b_89366; less(t218607, a2_89365, 1); }))) {
(void)({ const Value t218608 = P14_89331; const Value t218609 = element(t218608, L3_89340); ({ const Value t218610[] = {glue({TX(1643), ({ const Value t218611[] = {Value(x_89364)}; call(G.N5_3949, undefined, t218611, uint32_t(1)); }), TX(1), ({ const Value t218612[] = {a2_89365}; call(G.N5_3949, undefined, t218612, uint32_t(1)); }), TX(2495), ({ const Value t218613[] = {Value(x_89364)}; call(G.N5_3949, undefined, t218613, uint32_t(1)); }), TX(1), ({ const Value t218614[] = {b_89366}; call(G.N5_3949, undefined, t218614, uint32_t(1)); })}), Value(0.3), TX(2524), Value(0.34)}; call(t218609, t218608, t218610, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// run9 132056
Value w15404(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q2_90292 = c.fn->held_()[0]; const Value s2_90279 = c.fn->held_()[1]; const Value T4_90283 = c.fn->held_()[2]; const Value side7_90291 = c.fn->held_()[3]; const Value w_90276 = c.fn->held_()[4]; const Value E2_90284 = c.fn->held_()[5]; const Value hall5_90288 = c.fn->held_()[6];  Value S37_90296 = c[0]; Value z_90297 = c[1]; Value H6_90298 = c[2]; Value X_90299 = c[3]; Value d_90300 = c[4]; Value j_90301 = c[5]; Value off3_90302 = c[6]; Value a0_90303 = c[7]; Value b0_90304 = c[8]; 
{ double e_90305 = 0.0;
for (; ({ double t220763 = e_90305; less(Value(t220763), get(S37_90296, NM(115), SITE(138214)), 0); }); (e_90305 = (e_90305 + 1.0))) {
{
double C5_90306 = (num(X_90299) - ({ double t220764 = (num(d_90300) * e_90305); (t220764 * num(get(S37_90296, NM(169), SITE(138215)))); })); double x02_90307 = (C5_90306 - (num(get(S37_90296, NM(58), SITE(138216))) / 2.0)); double x12_90308 = (C5_90306 + (num(get(S37_90296, NM(58), SITE(138217))) / 2.0));
if ((less(Value(x02_90307), a0_90303, 0) || less(Value(x12_90308), b0_90304, 1))) {
continue;
}
Value f3_90309 = ({ const Value t220765 = Q2_90292; ({ const Value t220766[] = {Value((less(d_90300, Value(0.0), 1) ? x12_90308 : x02_90307))}; invoke(t220765, NM(77), SITE(138218), t220766, uint32_t(1)); }); }); Value r_90310 = ({ const Value t220767 = Q2_90292; ({ const Value t220768[] = {Value((less(d_90300, Value(0.0), 1) ? x02_90307 : x12_90308))}; invoke(t220767, NM(77), SITE(138219), t220768, uint32_t(1)); }); });
if (((Jmax(num(f3_90309), num(r_90310)) < (num(s2_90279) - 30.0)) || less(Value(Jmin(num(f3_90309), num(r_90310))), add(s2_90279, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t220769 = self; ({ const Value t220770[] = {S37_90296, f15405(f3_90309, T4_90283, side7_90291, z_90297, w_90276, off3_90302, E2_90284, H6_90298), f15405(r_90310, T4_90283, side7_90291, z_90297, w_90276, off3_90302, E2_90284, H6_90298), Value(e_90305), j_90301, Value((truthy(hall5_90288) ? 8.0 : 0.0))}; invoke(t220769, NM(2671), SITE(138220), t220770, uint32_t(6)); }); });
}
} }
return undefined;
}
// spot6 132378
Value w15442(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_90560 = c.fn->held_()[0]; const Value e_90563 = c.fn->held_()[1];  Value s1_90569 = c[0]; Value o_90570 = c[1]; Value h4_90571 = c[2]; Value r_90572 = c[3]; Value c2_90573 = c[4]; Value a2_90574 = c[5]; 
Value p_90575 = ({ const Value t221309 = self; ({ const Value t221310[] = {s1_90569, o_90570, h4_90571}; invoke(t221309, NM(53), SITE(138594), t221310, uint32_t(3)); }); });
(void)({ const Value t221311 = A3_90560; ({ const Value t221312[] = {listed({({ Value t221313 = element(p_90575, 0.0); add(t221313, element(e_90563, 0.0)); }), ({ Value t221314 = element(p_90575, 1.0); add(t221314, element(e_90563, 1.0)); }), ({ Value t221315 = element(p_90575, 2.0); add(t221315, element(e_90563, 2.0)); })}), r_90572, listed({Value((num(element(c2_90573, 0.0)) / 255.0)), Value((num(element(c2_90573, 1.0)) / 255.0)), Value((num(element(c2_90573, 2.0)) / 255.0))}), a2_90574}; invoke(t221311, NM(824), SITE(138595), t221312, uint32_t(4)); }); });
return undefined;
}
// constructor 132455
Value w15446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90615 = c[0]; 
(void)({ const Value t221356 = gl_90615; set(self, NM(312), t221356, SITE(138622)); t221356; });
(void)({ const Value t221357 = null; set(self, NM(122), t221357, SITE(138623)); t221357; });
(void)({ const Value t221358 = TX(2); set(self, NM(193), t221358, SITE(138624)); t221358; });
(void)({ const double t221359 = 0.0; set(self, NM(115), Value(t221359), SITE(138625)); t221359; });
(void)({ const double t221360 = 0.0; set(self, NM(1858), Value(t221360), SITE(138626)); t221360; });
(void)({ const Value t221362 = ({ const Value t221361[] = {Value((30.0 * G.MOST13_4031))}; construct(global(NM(510), SITE(138627)), t221361, uint32_t(1)); }); set(self, NM(217), t221362, SITE(138628)); t221362; });
(void)({ const Value t221363 = null; set(self, NM(128), t221363, SITE(138629)); t221363; });
return self;
}
// sure 133119
Value w15481(const Call& c) { Globals& G = *now_; (void)c;     Value o_90899 = c[0]; Value f3_90900 = c[1]; 
{ try {
return call(f3_90900, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t222164) { (void)t222164; Value e_90901 = t222164.v;
Value k_90902 = glue({get(o_90899, NM(135), SITE(139368))});
if (!truthy(({ const Value t222165 = G.told_4068; ({ const Value t222166[] = {k_90902}; invoke(t222165, NM(57), SITE(139369), t222166, uint32_t(1)); }); }))) {
{
(void)({ const Value t222167 = G.told_4068; ({ const Value t222168[] = {k_90902}; invoke(t222167, NM(232), SITE(139370), t222168, uint32_t(1)); }); });
(void)({ const Value t222169 = global(NM(2276), SITE(139371)); ({ const Value t222170[] = {TX(13416), k_90902, get(e_90901, NM(2593), SITE(139372))}; invoke(t222169, NM(36), SITE(139373), t222170, uint32_t(3)); }); });
}
}
return null;
} }
}
// constructor 133461
Value w15519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t222899 = ({ const Value t222898[] = {Value(60000.0)}; construct(global(NM(510), SITE(140081)), t222898, uint32_t(1)); }); set(self, NM(95), t222899, SITE(140082)); t222899; });
(void)({ const double t222900 = 0.0; set(self, NM(115), Value(t222900), SITE(140083)); t222900; });
(void)({ const Value t222901 = construct(global(NM(396), SITE(140084)), nullptr, uint32_t(0)); set(self, NM(855), t222901, SITE(140085)); t222901; });
return self;
}
// begin 133466
Value w15520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91165 = c[0]; 
(void)({ const double t222902 = 0.0; set(self, NM(115), Value(t222902), SITE(140086)); t222902; });
(void)({ const Value t222903 = A3_91165; set(self, NM(1383), t222903, SITE(140087)); t222903; });
return undefined;
}
// function 133503
Value w15524(const Call& c) { (void)c;     Value s2_91208 = c[0]; 
return Value((num(s2_91208) - std::floor(num(s2_91208))));
}
// function 133916
Value w15548(const Call& c) { Globals& G = *now_; (void)c;     Value o_91319 = c[0]; 
return ({ const Value t223228[] = {o_91319, Value(0.84)}; call(G.put4_4106, undefined, t223228, uint32_t(2)); });
}
// look 134063
Value w15573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91421 = c[0]; Value cock_91422 = c[1]; Value hood_91423 = c[2]; Value back5_91424 = c[3]; Value off3_91425 = c[4]; Value up6_91426 = c[5]; 
Value W8_91427 = get(st4_91421, NM(1437), SITE(140446));
if (!truthy(W8_91427)) {
return null;
}
Value e_91428 = (truthy(({ const Value t223462 = cock_91422; truthy(t223462) ? t223462 : hood_91423; })) ? listed({off3_91425, up6_91426, Value((-num(back5_91424)))}) : listed({Value(0.0), up6_91426, Value((-num(back5_91424)))})); Value q2_91429 = Value(object());
Value J4_91430 = ({ const Value t223463 = W8_91427; ({ const Value t223464[] = {(truthy(cock_91422) ? TX(13432) : (truthy(hood_91423) ? TX(2395) : TX(311))), e_91428, q2_91429}; invoke(t223463, NM(91), SITE(140447), t223464, uint32_t(3)); }); });
if (!truthy(J4_91430)) {
return null;
}
if (truthy(({ const Value t223465 = cock_91422; !truthy(t223465) ? t223465 : Value(equal(get(get(W8_91427, NM(128), SITE(140448)), NM(56), SITE(140449)), TX(1226))); }))) {
(void)(J4_91430 = ({ const Value t223466 = W8_91427; ({ const Value t223467[] = {J4_91430, e_91428, Value(({ Value t223468 = get(get(W8_91427, NM(509), SITE(140450)), NM(222), SITE(140451)); (num(t223468) - num(get(get(W8_91427, NM(128), SITE(140452)), NM(552), SITE(140453)))); }))}; invoke(t223466, NM(3315), SITE(140454), t223467, uint32_t(3)); }); }));
}
Value a2_91431 = get(({ const Value t223469 = get(self, NM(1430), SITE(140455)); ({ const Value t223470[] = {get(st4_91421, NM(77), SITE(140456)), Value(object())}; invoke(t223469, NM(53), SITE(140457), t223470, uint32_t(2)); }); }), NM(95), SITE(140458)); double c2_91432 = std::cos(num(a2_91431)); double s2_91433 = std::sin(num(a2_91431)); Value E2_91434 = get(self, NM(802), SITE(140459));
(void)({ const Value t223471 = E2_91434; const Value t223472 = Value(0.0); const Value t223473 = element(t223471, t223472); const Value t223474 = add(t223473, Value(({ double t223475 = (c2_91432 * num(get(J4_91430, NM(126), SITE(140460)))); (t223475 + (s2_91433 * num(get(J4_91430, NM(181), SITE(140461))))); }))); put(t223471, t223472, t223474); t223474; });
(void)({ const Value t223476 = E2_91434; const Value t223477 = Value(1.0); const Value t223478 = element(t223476, t223477); const Value t223479 = add(t223478, get(J4_91430, NM(851), SITE(140462))); put(t223476, t223477, t223479); t223479; });
(void)({ const Value t223480 = E2_91434; const Value t223481 = Value(2.0); const Value t223482 = element(t223480, t223481); const Value t223483 = add(t223482, Value(({ double t223484 = (s2_91433 * num(get(J4_91430, NM(126), SITE(140463)))); (t223484 - (c2_91432 * num(get(J4_91430, NM(181), SITE(140464))))); }))); put(t223480, t223481, t223483); t223483; });
return J4_91430;
}
// function 134481
Value w15615(const Call& c) { Globals& G = *now_; (void)c;   const Value K_91604 = c.fn->held_()[0]; const Value seen2_91608 = c.fn->held_()[1];  Value q2_91625 = c[0]; 
return ({ const bool t224347 = ({ double t224344 = ({ Value t224343 = ({ Value t224342 = get(q2_91625, NM(77), SITE(141302)); add(t224342, Value((G.PIECE_3560 * 1.5))); }); (num(t224343) - num(get(K_91604, NM(77), SITE(141303)))); }); (t224344 > (num(seen2_91608) * 0.82)); }); !t224347 ? Value(t224347) : ({ const Value t224345 = get(q2_91625, NM(440), SITE(141304)); ({ const Value t224346[] = {Value(function(w15616, "", 1, {}, 2))}; invoke(t224345, NM(55), SITE(141305), t224346, uint32_t(1)); }); }); });
}
// foot5 136667
Value w15808(const Call& c) { Globals& G = *now_; (void)c;     Value P14_92498 = c[0]; Value i_92499 = c[1]; Value C5_92500 = c[2]; 
Value w_92501 = get(C5_92500, NM(539), SITE(143070)); Value y_92502 = ({ const Value t227356 = G.Cab_4169; ({ const Value t227357[] = {i_92499}; invoke(t227356, NM(3378), SITE(143071), t227357, uint32_t(1)); }); });
if (!equal(i_92499, Value(5.0))) {
{
Value d_92503 = glue({TX(1643), Value((num(get(w_92501, NM(7), SITE(143072))) - 4.2)), TX(1), y_92502, TX(2495), add(get(w_92501, NM(7), SITE(143073)), Value(4.2)), TX(1), y_92502, TX(2495), add(get(w_92501, NM(7), SITE(143074)), Value(5.4)), TX(13701), Value((num(get(w_92501, NM(7), SITE(143075))) - 5.4)), TX(13702)});
(void)({ const Value t227358 = P14_92498; ({ const Value t227359[] = {d_92503, Value((num(get(w_92501, NM(7), SITE(143076))) - 5.0)), add(get(w_92501, NM(7), SITE(143077)), Value(5.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t227358, NM(1798), SITE(143078), t227359, uint32_t(4)); }); });
}
}
(void)({ const Value t227360 = P14_92498; ({ const Value t227361[] = {TX(13703), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.22), TX(1424), Value(0.3)}), listed({Value(0.44), TX(1424), Value(0.93)}), listed({Value(0.6), TX(1424), Value(1.0)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t227360, NM(236), SITE(143079), t227361, uint32_t(4)); }); });
return undefined;
}
// function 136779
Value w15819(const Call& c) { (void)c;      
return Value(0.755);
}
// mix12 136985
Value w15836(const Call& c) { (void)c;     Value a2_92669 = c[0]; Value b_92670 = c[1]; Value t_92671 = c[2]; 
return ({ const Value t227907 = a2_92669; ({ const Value t227908[] = {Value(function(w15837, "", 2, {b_92670, t_92671}, 2))}; invoke(t227907, NM(16), SITE(143666), t227908, uint32_t(1)); }); });
}
// hit 138559
Value w15960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_93181 = c[0]; 
if (truthy(({ const Value t229146 = get(self, NM(75), SITE(144546)); !truthy(t229146) ? t229146 : Value((std::fabs(({ Value t229145 = get(self, NM(75), SITE(144547)); (num(t229145) - num(get(self, NM(532), SITE(144548)))); })) < 6.0)); }))) {
(void)({ const Value t229147 = get(self, NM(75), SITE(144549)); set(self, NM(532), t229147, SITE(144550)); t229147; });
}
bool bike2_93182 = equal(get(self, NM(56), SITE(144551)), TX(1226));
(void)({ const Value t229150 = ({ Obj* t229148 = object(7); copyInto(t229148, ({ const Value t229149[] = {kmh_93181, get(self, NM(56), SITE(144552))}; call(G.blow_3478, undefined, t229149, uint32_t(2)); })); t229148->put(NM(2891), Value(0.0)); t229148->put(NM(106), listed({call(G.bi_3465, undefined, nullptr, uint32_t(0)), call(G.bi_3465, undefined, nullptr, uint32_t(0)), call(G.bi_3465, undefined, nullptr, uint32_t(0)), call(G.bi_3465, undefined, nullptr, uint32_t(0)), call(G.bi_3465, undefined, nullptr, uint32_t(0)), call(G.bi_3465, undefined, nullptr, uint32_t(0))})); t229148->put(NM(2947), Value(false)); t229148->put(NM(761), Value(false)); t229148->put(NM(593), Value((-1.0))); t229148->put(NM(855), Value((bike2_93182 || equal(get(self, NM(56), SITE(144553)), TX(3881))))); Value{t229148}; }); set(self, NM(1976), t229150, SITE(144554)); t229150; });
if (truthy(({ const bool t229151 = bike2_93182; !t229151 ? Value(t229151) : get(get(self, NM(1976), SITE(144555)), NM(1942), SITE(144556)); }))) {
(void)({ const Value t229152 = self; invoke(t229152, NM(3444), SITE(144557), nullptr, uint32_t(0)); });
}
return undefined;
}
// wants 139162
Value w16001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1341), SITE(145544));
}
// hole 139592
Value w16016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93703 = c[0]; Value ox_93704 = c[1]; Value y_93705 = c[2]; Value k_93706 = c[3]; 
Value q2_93707 = get(self, NM(849), SITE(146122));
for (Walk t231000(get(q2_93707, NM(183), SITE(146123))); t231000.next();) { Value p_93708 = t231000.now();
(void)({ const Value t231001 = x_93703; ({ const Value t231002[] = {add(ox_93704, Value((num(element(p_93708, 0.0)) * num(k_93706)))), Value((num(y_93705) - (num(element(p_93708, 1.0)) * num(k_93706))))}; invoke(t231001, NM(165), SITE(146124), t231002, uint32_t(2)); }); });
}
{ Value i_93709 = lengthOf(get(q2_93707, NM(126), SITE(146125)), SITE(146126));
for (; truthy(({ const double t231004 = num(i_93709); i_93709 = Value((t231004 - 1.0)); t231004; })); ) {
(void)({ const Value t231005 = x_93703; ({ const Value t231006[] = {add(ox_93704, Value((num(element(({ Value t231007 = get(q2_93707, NM(126), SITE(146127)); element(t231007, i_93709); }), 0.0)) * num(k_93706)))), Value((num(y_93705) - (num(element(({ Value t231008 = get(q2_93707, NM(126), SITE(146128)); element(t231008, i_93709); }), 1.0)) * num(k_93706))))}; invoke(t231005, NM(165), SITE(146129), t231006, uint32_t(2)); }); });
} }
(void)({ const Value t231009 = x_93703; invoke(t231009, NM(164), SITE(146130), nullptr, uint32_t(0)); });
return undefined;
}
// function 139682
Value w16024(const Call& c) { (void)c;   const Value q2_93729 = c.fn->held_()[0];  Value p_93759 = c[0]; 
return Value(({ Value t231188 = element(p_93759, 1.0); less(t231188, add(get(q2_93729, NM(652), SITE(146279)), Value(0.01)), 1); }));
}
// map 141300
Value w16170(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof4_94659 = c.fn->held_()[0]; const bool over21_94655 = truthy(c.fn->held_()[1]); const double mapH_94656 = num(c.fn->held_()[2]); const Value h4_94648 = c.fn->held_()[3]; const double crown3_94660 = num(c.fn->held_()[4]); const Value menu_94657 = c.fn->held_()[5]; const Value wide4_94653 = c.fn->held_()[6]; const Value t_94643 = c.fn->held_()[7]; const Value x_94646 = c.fn->held_()[8]; const Value w_94647 = c.fn->held_()[9]; const Value f3_94652 = c.fn->held_()[10]; const Value rival_94644 = c.fn->held_()[11]; const Value end_94650 = c.fn->held_()[12]; const Value FIN_94649 = c.fn->held_()[13]; const Value side7_94661 = c.fn->held_()[14];   
Value B12_94691 = get(get(global(NM(5), SITE(148670)), NM(6), SITE(148671)), NM(18), SITE(148672)); Value tight2_94692 = ({ const Value t233709 = ({ const Value t233708 = ({ const Value t233707 = ({ const Value t233703 = roof4_94659; truthy(t233703) ? t233703 : Value(((over21_94655 && (mapH_94656 > 0.0)) && equal(({ Value t233700; t233700 = get(({ const Value t233701 = self; const Value t233702 = get(t233701, NM(3520), SITE(148673)); if (t233702.none()) goto L233699; call(t233702, t233701, nullptr, uint32_t(0)); }), NM(1341), SITE(148674)); L233699: t233700; }), Value(1.0)))); }); !truthy(t233707) ? t233707 : Value(!!truthy(({ Value t233705; t233705 = ({ const Value t233706 = get(self, NM(1472), SITE(148675)); if (t233706.none()) goto L233704; get(t233706, NM(2401), SITE(148676)); }); L233704: t233705; }))); }); !truthy(t233708) ? t233708 : Value(((num(get(get(self, NM(1472), SITE(148677)), NM(274), SITE(148678))) * num(h4_94648)) < ((crown3_94660 + mapH_94656) + 40.0))); }); set(self, NM(2513), t233709, SITE(148679)); t233709; });
if (!equal(({ const Value t233710 = B12_94691; ({ const Value t233711[] = {TX(4492)}; invoke(t233710, NM(2342), SITE(148680), t233711, uint32_t(1)); }); }), tight2_94692)) {
(void)({ const Value t233712 = B12_94691; ({ const Value t233713[] = {TX(4492), tight2_94692}; invoke(t233712, NM(19), SITE(148681), t233713, uint32_t(2)); }); });
}
if (truthy(({ const Value t233728 = roof4_94659; !truthy(t233728) ? t233728 : ({ const Value t233727 = ({ const Value t233718 = ({ const Value t233714 = B12_94691; ({ const Value t233715[] = {TX(5010)}; invoke(t233714, NM(2342), SITE(148682), t233715, uint32_t(1)); }); }); truthy(t233718) ? t233718 : ({ const Value t233716 = B12_94691; ({ const Value t233717[] = {TX(13779)}; invoke(t233716, NM(2342), SITE(148683), t233717, uint32_t(1)); }); }); }); truthy(t233727) ? t233727 : ({ const bool t233726 = !truthy(({ const Value t233719 = B12_94691; ({ const Value t233720[] = {TX(4878)}; invoke(t233719, NM(2342), SITE(148684), t233720, uint32_t(1)); }); })); !t233726 ? Value(t233726) : ({ const bool t233725 = !truthy(({ const Value t233721 = B12_94691; ({ const Value t233722[] = {TX(4737)}; invoke(t233721, NM(2342), SITE(148685), t233722, uint32_t(1)); }); })); t233725 ? Value(t233725) : ({ const Value t233723 = B12_94691; ({ const Value t233724[] = {TX(4736)}; invoke(t233723, NM(2342), SITE(148686), t233724, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (((!truthy(menu_94657) && less(get(G.HUD_63, NM(218), SITE(148687)), Value(2.0), 0)) && !truthy(({ const Value t233732 = ({ const bool t233731 = (!truthy(wide4_94653) && !less(get(t_94643, NM(1753), SITE(148688)), Value(0.0), 1)); !t233731 ? Value(t233731) : ({ const Value t233729 = get(get(global(NM(5), SITE(148689)), NM(6), SITE(148690)), NM(18), SITE(148691)); ({ const Value t233730[] = {TX(4817)}; invoke(t233729, NM(2342), SITE(148692), t233730, uint32_t(1)); }); }); }); !truthy(t233732) ? t233732 : call(G.speaks_4300, undefined, nullptr, uint32_t(0)); })))) {
{
(void)({ const Value t233733 = x_94646; invoke(t233733, NM(31), SITE(148693), nullptr, uint32_t(0)); });
double l_94694 = (truthy(wide4_94653) ? (num(w_94647) * 0.15) : (truthy(tight2_94692) ? 190.0 : ({ double t233734 = (num(get(f3_94652, NM(183), SITE(148694))) - 6.0); (t233734 + (truthy(roof4_94659) ? 42.0 : 0.0)); }))); double r_94695 = (truthy(wide4_94653) ? ({ double t233738 = (num(w_94647) * 0.215); Jmax(t233738, num(add(({ double t233737 = (num(w_94647) - num(get(f3_94652, NM(303), SITE(148695)))); add(Value(t233737), ({ const Value t233735 = self; ({ const Value t233736[] = {x_94646, rival_94644}; invoke(t233735, NM(2034), SITE(148696), t233736, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t233739 = (num(get(f3_94652, NM(126), SITE(148697))) - 6.0); (t233739 + (truthy(roof4_94659) ? 42.0 : 0.0)); }));
(void)({ const Value t233740 = x_94646; ({ const Value t233741[] = {Value(l_94694), Value((crown3_94660 + (over21_94655 ? 4.0 : 0.0)))}; invoke(t233740, NM(180), SITE(148698), t233741, uint32_t(2)); }); });
if (truthy(tight2_94692)) {
{
(void)({ const Value t233742 = TX(13780); set(x_94646, NM(25), t233742, SITE(148699)); t233742; });
(void)({ const Value t233743 = x_94646; invoke(t233743, NM(159), SITE(148700), nullptr, uint32_t(0)); });
(void)({ const Value t233744 = x_94646; ({ const Value t233745[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_94647) - l_94694) - r_94695) + 4.0)), Value(36.0), Value(7.0)}; invoke(t233744, NM(1505), SITE(148701), t233745, uint32_t(5)); }); });
(void)({ const Value t233746 = x_94646; invoke(t233746, NM(161), SITE(148702), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t233747 = self; ({ const Value t233748[] = {x_94646, Value(((num(w_94647) - l_94694) - r_94695)), Value((truthy(wide4_94653) ? 42.0 : mapH_94656)), end_94650, FIN_94649, t_94643, rival_94644, ({ const Value t233749 = wide4_94653; truthy(t233749) ? t233749 : Value(over21_94655); }), tight2_94692}; invoke(t233747, NM(16), SITE(148703), t233748, uint32_t(9)); }); });
(void)({ const Value t233750 = x_94646; invoke(t233750, NM(38), SITE(148704), nullptr, uint32_t(0)); });
}
}
double down5_94693 = (less(w_94647, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t233763 = G.HUD_63; ({ const double t233762 = (truthy(({ const Value t233761 = ({ const Value t233756 = ({ const Value t233755 = ({ const Value t233754 = wide4_94653; !truthy(t233754) ? t233754 : Value(!truthy(get(f3_94652, NM(1966), SITE(148710)))); }); !truthy(t233755) ? t233755 : Value(!!truthy(get(self, NM(1698), SITE(148711)))); }); !truthy(t233756) ? t233756 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); }); !truthy(t233761) ? t233761 : Value(equal(({ Value t233758; t233758 = get(({ const Value t233759 = self; const Value t233760 = get(t233759, NM(3520), SITE(148712)); if (t233760.none()) goto L233757; call(t233760, t233759, nullptr, uint32_t(0)); }), NM(1341), SITE(148713)); L233757: t233758; }), Value(0.0))); })) ? Jround(({ double t233753 = (num(w_94647) * (truthy(({ const Value t233751 = get(get(global(NM(5), SITE(148705)), NM(6), SITE(148706)), NM(18), SITE(148707)); ({ const Value t233752[] = {TX(4812)}; invoke(t233751, NM(2342), SITE(148708), t233752, uint32_t(1)); }); })) ? (less(w_94647, Value(700.0), 0) ? 0.318 : 0.352) : 0.386)); (t233753 - num(get(f3_94652, NM(3523), SITE(148709)))); })) : 0.0); set(t233763, NM(187), Value(t233762), SITE(148714)); t233762; }); });
(void)({ Value t233769 = G.HUD_63; ({ const Value t233768 = ({ const bool t233767 = less(get(G.HUD_63, NM(187), SITE(148715)), Value(0.0), 1); t233767 ? Value(t233767) : ({ const Value t233766 = ({ const Value t233765 = ({ const Value t233764 = wide4_94653; !truthy(t233764) ? t233764 : Value(!truthy(get(f3_94652, NM(1966), SITE(148716)))); }); !truthy(t233765) ? t233765 : Value(!truthy(get(self, NM(1698), SITE(148717)))); }); !truthy(t233766) ? t233766 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); }); }); set(t233769, NM(2228), t233768, SITE(148718)); t233768; }); });
if (truthy(({ const Value t233770 = get(G.HUD_63, NM(2228), SITE(148719)); !truthy(t233770) ? t233770 : Value(less(get(G.HUD_63, NM(218), SITE(148720)), Value(3.0), 0)); }))) {
{
Value q2_94696 = listed({listed({TX(5093), get(t_94643, NM(1834), SITE(148721))}), listed({TX(5094), get(t_94643, NM(1841), SITE(148722))})}); double y_94697 = ({ double t233771 = (num(h4_94648) - num(get(f3_94652, NM(3525), SITE(148723)))); (t233771 - (truthy(side7_94661) ? (down5_94693 + 62.0) : 34.0)); }); Value l_94698 = (truthy(side7_94661) ? Value(({ double t233772 = (num(w_94647) - num(get(f3_94652, NM(126), SITE(148724)))); (t233772 - G.BIG_57); })) : get(f3_94652, NM(183), SITE(148725)));
(void)({ const Value t233773 = x_94646; invoke(t233773, NM(31), SITE(148726), nullptr, uint32_t(0)); });
(void)({ const Value t233774 = TX(1871); set(x_94646, NM(33), t233774, SITE(148727)); t233774; });
(void)({ const double t233775 = 4.0; set(x_94646, NM(34), Value(t233775), SITE(148728)); t233775; });
for (Walk t233776(({ const Value t233779 = q2_94696; invoke(t233779, NM(51), SITE(148729), nullptr, uint32_t(0)); })); t233776.next();) { const Value t233777 = listOf(t233776.now()); Value i_94699 = element(t233777, 0.0); const Value t233778 = listOf(element(t233777, 1.0)); Value n3_94700 = element(t233778, 0.0); Value v_94701 = element(t233778, 1.0);
if (less(v_94701, Value(99.5), 0)) {
(void)({ const Value t233780 = self; ({ const Value t233781[] = {x_94646, n3_94700, ({ Value t233782 = add(l_94698, Value(2.0)); add(t233782, Value((num(i_94699) * 36.0))); }), Value(y_94697), Value(28.0), v_94701}; invoke(t233780, NM(2012), SITE(148730), t233781, uint32_t(6)); }); });
}
}
(void)({ const Value t233783 = x_94646; invoke(t233783, NM(38), SITE(148731), nullptr, uint32_t(0)); });
}
}
{
Value hid_94702 = ({ const Value t233791 = ({ const Value t233784 = get(get(global(NM(5), SITE(148732)), NM(6), SITE(148733)), NM(18), SITE(148734)); ({ const Value t233785[] = {TX(4817)}; invoke(t233784, NM(2342), SITE(148735), t233785, uint32_t(1)); }); }); !truthy(t233791) ? t233791 : Value(!!truthy(({ Value t233787; t233787 = ({ const Value t233788 = get(self, NM(1472), SITE(148736)); if (t233788.none()) goto L233786; ({ const Value t233789[] = {get(f3_94652, NM(183), SITE(148737)), Value(((num(h4_94648) - num(get(f3_94652, NM(3525), SITE(148738)))) - 2.0)), Value((num(({ Value t233790 = get(f3_94652, NM(183), SITE(148739)); add(t233790, Value(G.BIG_57)); })) - 4.0)), Value(((num(h4_94648) - num(get(f3_94652, NM(3525), SITE(148740)))) + 30.0))}; invoke(t233788, NM(1288), SITE(148741), t233789, uint32_t(4)); }); }); L233786: t233787; }))); });
if (truthy(({ const Value t233796 = ({ const Value t233792 = wide4_94653; !truthy(t233792) ? t233792 : Value(less(get(G.HUD_63, NM(218), SITE(148742)), Value(3.0), 0)); }); !truthy(t233796) ? t233796 : Value(!truthy(({ const Value t233795 = hid_94702; !truthy(t233795) ? t233795 : ({ const Value t233793 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t233794[] = {get(self, NM(110), SITE(148743))}; invoke(t233793, NM(277), SITE(148744), t233794, uint32_t(1)); }); }); }))); }))) {
(void)({ double t233804 = Jround(({ double t233798 = std::fabs(num(({ const Value t233797 = get(t_94643, NM(1824), SITE(148745)); truthy(t233797) ? t233797 : Value(0.0); }))); (t233798 * num(get(G.U_21, NM(135), SITE(148746)))); })); Value t233805 = get(G.U_21, NM(115), SITE(148747)); Value t233806 = (truthy(hid_94702) ? add(({ const Value t233799 = get(self, NM(1472), SITE(148748)); ({ const Value t233800[] = {get(f3_94652, NM(183), SITE(148749)), Value(((num(h4_94648) - num(get(f3_94652, NM(3525), SITE(148750)))) - 40.0)), Value((num(w_94647) - num(get(f3_94652, NM(126), SITE(148751))))), Value(((num(h4_94648) - num(get(f3_94652, NM(3525), SITE(148752)))) - 2.0))}; invoke(t233799, NM(470), SITE(148753), t233800, uint32_t(4)); }); }), Value(10.0)) : (truthy(side7_94661) ? Value(({ double t233801 = (num(w_94647) - num(get(f3_94652, NM(126), SITE(148754)))); (t233801 - G.BIG_57); })) : get(f3_94652, NM(183), SITE(148755)))); double t233807 = ({ double t233802 = (num(h4_94648) - num(get(f3_94652, NM(3525), SITE(148756)))); (t233802 + (truthy(hid_94702) ? (-8.0) : (truthy(side7_94661) ? (-down5_94693) : 28.0))); }); f6(x_94646, t_94643, t233804, t233805, t233806, t233807, Value((less(get(t_94643, NM(2390), SITE(148757)), Value(0.0), 1) && ({ Value t233803 = get(t_94643, NM(0), SITE(148758)); less(t233803, Value((num(get(t_94643, NM(2390), SITE(148759))) * 0.985)), 1); })))); });
}
}
return undefined;
}
// function 141905
Value w16225(const Call& c) { (void)c;   const Value id_94889 = c.fn->held_()[0];  Value p_94890 = c[0]; 
return Value(equal(get(p_94890, NM(49), SITE(149246)), id_94889));
}
// set 142666
Value w16309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235056 = c[0]; if (t235056.undef()) t235056 = Value(object()); const Value t235057 = t235056; needObject(t235057); Value volume_95111 = get(t235057, NM(2325), SITE(149996)); Value level2_95112 = get(t235057, NM(422), SITE(149997)); Value t235058 = get(t235057, NM(3572), SITE(149998)); if (t235058.undef()) t235058 = ({ Value t235060; t235060 = ({ const Value t235061 = element(G.LEVEL7_4383, level2_95112); if (t235061.none()) goto L235059; get(t235061, NM(3572), SITE(149999)); }); L235059: t235060; }); Value involved_95113 = t235058; Value t235062 = get(t235057, NM(1039), SITE(150000)); if (t235062.undef()) t235062 = ({ Value t235064; t235064 = ({ const Value t235065 = element(G.LEVEL7_4383, level2_95112); if (t235065.none()) goto L235063; get(t235065, NM(1039), SITE(150001)); }); L235063: t235064; }); Value wild3_95114 = t235062; Value mic_95115 = get(t235057, NM(723), SITE(150002)); 
if (!looseEqual(volume_95111, null)) {
(void)({ const Value t235067 = ({ const Value t235066[] = {Value(num(volume_95111)), Value(0.0), Value(1.5)}; call(G.lim2_4380, undefined, t235066, uint32_t(3)); }); set(self, NM(2325), t235067, SITE(150003)); t235067; });
}
if (!looseEqual(involved_95113, null)) {
(void)({ const Value t235069 = ({ const Value t235068[] = {Value(num(involved_95113))}; call(G.lim2_4380, undefined, t235068, uint32_t(1)); }); set(self, NM(3572), t235069, SITE(150004)); t235069; });
}
if (!looseEqual(wild3_95114, null)) {
(void)({ const Value t235071 = ({ const Value t235070[] = {Value(num(wild3_95114))}; call(G.lim2_4380, undefined, t235070, uint32_t(1)); }); set(self, NM(1039), t235071, SITE(150005)); t235071; });
}
if (!looseEqual(mic_95115, null)) {
(void)({ const double t235072 = double(i32(num(mic_95115)) | i32(0.0)); set(self, NM(723), Value(t235072), SITE(150006)); t235072; });
}
if (!truthy(({ const Value t235073 = self; invoke(t235073, NM(3586), SITE(150007), nullptr, uint32_t(0)); }))) {
(void)({ const Value t235074 = self; invoke(t235074, NM(2374), SITE(150008), nullptr, uint32_t(0)); });
}
return undefined;
}
// mix 143584
Value w16405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95405 = c[0]; Value dt_95406 = c[1]; 
if ((!truthy(({ const Value t236426 = self; invoke(t236426, NM(3623), SITE(151302), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(182), SITE(151303)), NM(1986), SITE(151304)), NM(520), SITE(151305)), TX(13991)))) {
return undefined;
}
(void)({ const Value t236427 = self; invoke(t236427, NM(3443), SITE(151306), nullptr, uint32_t(0)); });
Value here3_95407 = ({ const Value t236428 = self; invoke(t236428, NM(120), SITE(151307), nullptr, uint32_t(0)); }); Value S37_95408 = get(self, NM(3573), SITE(151308)); Value c2_95409 = get(self, NM(1986), SITE(151309)); Value a2_95410 = get(c2_95409, NM(3619), SITE(151310));
double x_95411 = (Jmax(0.0, (std::fabs((num(({ const Value t236429 = get(t_95405, NM(1752), SITE(151311)); truthy(t236429) ? t236429 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near13_95412 = Jmax(0.42, (1.0 / (1.0 + (x_95411 * x_95411)))); double loud_95413 = (truthy(get(t_95405, NM(2317), SITE(151315))) ? ({ Value t236436 = ({ const Value t236430[] = {Value(({ Value t236433 = ({ const Value t236431 = get(t_95405, NM(0), SITE(151312)); truthy(t236431) ? t236431 : Value(0.0); }); (num(t236433) / num(({ const Value t236432 = get(t_95405, NM(1839), SITE(151313)); truthy(t236432) ? t236432 : Value(7000.0); }))); }))}; call(G.lim2_4380, undefined, t236430, uint32_t(1)); }); (num(t236436) * (0.3 + (0.7 * num(({ const Value t236434[] = {({ const Value t236435 = get(t_95405, NM(2642), SITE(151314)); truthy(t236435) ? t236435 : Value(0.0); })}; call(G.lim2_4380, undefined, t236434, uint32_t(1)); }))))); }) : 0.0); bool talk3_95414 = less(({ const Value t236437 = get(t_95405, NM(2281), SITE(151316)); truthy(t236437) ? t236437 : Value(0.0); }), Value(0.0), 1); double open11_95415 = (equal(get(self, NM(723), SITE(151317)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t236439 = add(({ const Value t236438 = get(self, NM(378), SITE(151318)); truthy(t236438) ? t236438 : Value(0.0); }), dt_95406); set(self, NM(378), t236439, SITE(151319)); t236439; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t236440 = 0.0; set(self, NM(378), Value(t236440), SITE(151320)); t236440; });
(void)({ const double t236442 = (num(({ const Value t236441 = get(self, NM(409), SITE(151321)); !t236441.none() ? t236441 : Value(0.0); })) - 0.05); set(self, NM(409), Value(t236442), SITE(151322)); t236442; });
if (less(get(self, NM(409), SITE(151323)), Value(0.0), 2)) {
{
(void)({ const double t236443 = (1.5 + (3.0 * chance())); set(self, NM(409), Value(t236443), SITE(151324)); t236443; });
(void)({ const double t236444 = ((chance() * 2.0) - 1.0); set(self, NM(3655), Value(t236444), SITE(151325)); t236444; });
}
}
(void)({ const Value t236450 = ({ Value t236449 = ({ const Value t236445 = get(self, NM(1254), SITE(151326)); truthy(t236445) ? t236445 : Value(0.0); }); add(t236449, Value((({ Value t236448 = ({ const Value t236446 = get(self, NM(3655), SITE(151327)); truthy(t236446) ? t236446 : Value(0.0); }); (num(t236448) - num(({ const Value t236447 = get(self, NM(1254), SITE(151328)); truthy(t236447) ? t236447 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1254), t236450, SITE(151329)); t236450; });
Value w_95416 = get(self, NM(1254), SITE(151330));
(void)({ const Value t236451 = get(get(self, NM(922), SITE(151331)), NM(624), SITE(151332)); ({ const Value t236452[] = {Value(({ double t236454 = (((((num(get(self, NM(2325), SITE(151333))) * open11_95415) * (0.35 + (0.65 * near13_95412))) * (talk3_95414 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_95413))) * 1.4); (t236454 * num(({ const Value t236453[] = {Value((2.6 * num(w_95416)))}; call(G.db_4381, undefined, t236453, uint32_t(1)); }))); })), a2_95410, Value(0.12)}; invoke(t236451, NM(3621), SITE(151334), t236452, uint32_t(3)); }); });
(void)({ const Value t236455 = get(get(self, NM(284), SITE(151335)), NM(3639), SITE(151336)); ({ const Value t236456[] = {Value(({ double t236457 = ((equal(get(self, NM(723), SITE(151337)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near13_95412))); (t236457 * (1.0 + (0.3 * num(w_95416)))); })), a2_95410, Value(0.15)}; invoke(t236455, NM(3621), SITE(151338), t236456, uint32_t(3)); }); });
Value kind3_95417 = (truthy(here3_95407) ? element(listed({TX(2), TX(1013), TX(13992), TX(72)}), S37_95408) : TX(2));
if (truthy(({ const bool t236465 = !equal(({ const Value t236461 = ({ Value t236459; t236459 = ({ const Value t236460 = get(self, NM(568), SITE(151339)); if (t236460.none()) goto L236458; get(t236460, NM(56), SITE(151340)); }); L236458: t236459; }); truthy(t236461) ? t236461 : TX(2); }), kind3_95417); t236465 ? Value(t236465) : ({ Value t236463; t236463 = ({ const Value t236464 = get(self, NM(568), SITE(151341)); if (t236464.none()) goto L236462; get(t236464, NM(2127), SITE(151342)); }); L236462: t236463; }); }))) {
{
if (truthy(get(self, NM(568), SITE(151343)))) {
{
(void)({ const Value t236466 = self; ({ const Value t236467[] = {get(self, NM(568), SITE(151344)), Value(0.0), Value(2.0), Value(true)}; invoke(t236466, NM(982), SITE(151345), t236467, uint32_t(4)); }); });
if (truthy(get(get(self, NM(568), SITE(151346)), NM(2127), SITE(151347)))) {
(void)({ const Value t236468 = add(get(self, NM(122), SITE(151348)), Value(20.0)); set(self, NM(3656), t236468, SITE(151349)); t236468; });
}
(void)({ const Value t236469 = null; set(self, NM(568), t236469, SITE(151350)); t236469; });
}
}
if (truthy(({ const Value t236473 = ({ const Value t236470 = kind3_95417; !truthy(t236470) ? t236470 : Value(!truthy(get(self, NM(3205), SITE(151351)))); }); !truthy(t236473) ? t236473 : Value(({ Value t236472 = get(self, NM(122), SITE(151352)); less(t236472, ({ const Value t236471 = get(self, NM(3656), SITE(151353)); truthy(t236471) ? t236471 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t236474 = true; set(self, NM(3205), Value(t236474), SITE(151354)); t236474; });
(void)({ const Value t236477 = ({ const Value t236475 = self; ({ const Value t236476[] = {kind3_95417}; invoke(t236475, NM(935), SITE(151355), t236476, uint32_t(1)); }); }); ({ const Value t236478[] = {Value(function(w16406, "", 1, {self}, 2))}; invoke(t236477, NM(1217), SITE(151356), t236478, uint32_t(1)); }); });
}
}
}
}
Value want_95418 = ({ const Value t236479 = self; invoke(t236479, NM(289), SITE(151357), nullptr, uint32_t(0)); });
if (truthy(({ Value t236481; t236481 = ({ const Value t236482 = get(self, NM(568), SITE(151358)); if (t236482.none()) goto L236480; get(t236482, NM(624), SITE(151359)); }); L236480: t236481; }))) {
(void)({ const Value t236483 = get(get(get(self, NM(568), SITE(151360)), NM(624), SITE(151361)), NM(624), SITE(151362)); ({ const Value t236484[] = {get(want_95418, NM(568), SITE(151363)), a2_95410, Value((less(get(self, NM(2133), SITE(151365)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3577), SITE(151364))) ? 0.5 : 0.6)))}; invoke(t236483, NM(3621), SITE(151366), t236484, uint32_t(3)); }); });
}
for (Keys t236485(G.LAYER_4382); t236485.next();) { Value k_95420 = t236485.now();
{
Value L3_95421 = ({ const Value t236487 = get(self, NM(490), SITE(151367)); const Value t236488 = k_95420; Value t236486 = element(t236487, t236488); if (!truthy(t236486)) { t236486 = made(SHAPE(2281), {null, Value(0.0), Value((-99.0))}); put(t236487, t236488, t236486); } t236486; }); Value up6_95422 = element(want_95418, k_95420); Value soon2_95423 = ({ const bool t236493 = less(up6_95422, Value(0.003), 1); t236493 ? Value(t236493) : ({ const Value t236492 = here3_95407; !truthy(t236492) ? t236492 : ({ const Value t236489 = G.LAYER_4382; const Value t236490 = element(t236489, k_95420); ({ const Value t236491[] = {self}; call(t236490, t236489, t236491, uint32_t(1)); }); }); }); });
if (truthy(({ Value t236495; t236495 = ({ const Value t236496 = get(L3_95421, NM(96), SITE(151368)); if (t236496.none()) goto L236494; get(t236496, NM(2127), SITE(151369)); }); L236494: t236495; }))) {
{
(void)({ const Value t236497 = null; set(L3_95421, NM(96), t236497, SITE(151370)); t236497; });
(void)({ const Value t236498 = add(get(self, NM(122), SITE(151371)), Value(20.0)); set(L3_95421, NM(1556), t236498, SITE(151372)); t236498; });
}
}
if (truthy(({ const Value t236502 = ({ const Value t236500 = ({ const Value t236499 = soon2_95423; !truthy(t236499) ? t236499 : Value(!truthy(get(L3_95421, NM(96), SITE(151373)))); }); !truthy(t236500) ? t236500 : Value(!truthy(get(L3_95421, NM(921), SITE(151374)))); }); !truthy(t236502) ? t236502 : Value(({ Value t236501 = get(self, NM(122), SITE(151375)); less(t236501, get(L3_95421, NM(1556), SITE(151376)), 1); })); }))) {
{
(void)({ const bool t236503 = true; set(L3_95421, NM(921), Value(t236503), SITE(151377)); t236503; });
(void)({ const Value t236506 = ({ const Value t236504 = self; ({ const Value t236505[] = {k_95420}; invoke(t236504, NM(935), SITE(151378), t236505, uint32_t(1)); }); }); ({ const Value t236507[] = {Value(function(w16407, "", 1, {L3_95421, self}, 2))}; invoke(t236506, NM(1217), SITE(151379), t236507, uint32_t(1)); }); });
}
}
if (truthy(({ Value t236509; t236509 = ({ const Value t236510 = get(L3_95421, NM(96), SITE(151380)); if (t236510.none()) goto L236508; get(t236510, NM(624), SITE(151381)); }); L236508: t236509; }))) {
{
(void)({ const Value t236511 = get(get(get(L3_95421, NM(96), SITE(151382)), NM(624), SITE(151383)), NM(624), SITE(151384)); ({ const Value t236512[] = {up6_95422, a2_95410, Value(0.5)}; invoke(t236511, NM(3621), SITE(151385), t236512, uint32_t(3)); }); });
if (truthy(soon2_95423)) {
(void)({ const Value t236513 = get(self, NM(122), SITE(151386)); set(L3_95421, NM(53), t236513, SITE(151387)); t236513; });
} else {
if ((({ Value t236514 = get(self, NM(122), SITE(151388)); (num(t236514) - num(get(L3_95421, NM(53), SITE(151389)))); }) > 25.0)) {
{
(void)({ const Value t236515 = self; ({ const Value t236516[] = {get(L3_95421, NM(96), SITE(151390)), Value(0.0), Value(0.5), Value(true)}; invoke(t236515, NM(982), SITE(151391), t236516, uint32_t(4)); }); });
(void)({ const Value t236517 = null; set(L3_95421, NM(96), t236517, SITE(151392)); t236517; });
}
}
}
}
}
}
}
return undefined;
}
// week 143652
Value w16412(const Call& c) { (void)c;     Value e_95438 = c[0]; 
return Value(((less(get(e_95438, NM(1895), SITE(151403)), Value(0.0), 1) && less(get(e_95438, NM(1895), SITE(151404)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 143733
Value w16486(const Call& c) { Globals& G = *now_; (void)c;     Value e_95514 = c[0]; 
return Value(({ Value t237105 = ({ const Value t237102[] = {e_95514, TX(14015), TX(1903)}; call(G.at12_4388, undefined, t237102, uint32_t(3)); }); (num(t237105) * ({ double t237104 = ({ double t237103 = (num(get(e_95514, NM(3657), SITE(151682))) * 1.5); (t237103 + (num(get(e_95514, NM(3658), SITE(151683))) * 1.2)); }); (t237104 + (0.12 * num(get(e_95514, NM(263), SITE(151684))))); })); }));
}
// function 143787
Value w16536(const Call& c) { (void)c;     Value e_95564 = c[0]; 
return Value(({ double t237427 = ({ Value t237424 = ({ const Value t237422 = e_95564; ({ const Value t237423[] = {TX(199)}; invoke(t237422, NM(53), SITE(151840), t237423, uint32_t(1)); }); }); (num(t237424) * (equal(get(e_95564, NM(376), SITE(151841)), TX(2085)) ? 0.4 : 1.0)); }); (t237427 * num(({ const Value t237425 = e_95564; ({ const Value t237426[] = {Value((-4.0)), Value(1.0)}; invoke(t237425, NM(377), SITE(151842), t237426, uint32_t(2)); }); }))); }));
}
// function 143805
Value w16552(const Call& c) { Globals& G = *now_; (void)c;     Value e_95580 = c[0]; 
return Value((({ Value t237572 = ({ double t237566 = (0.6 * num(({ const Value t237550 = e_95580; ({ const Value t237551[] = {TX(52)}; invoke(t237550, NM(53), SITE(151889), t237551, uint32_t(1)); }); }))); add(Value(t237566), ({ const Value t237565 = ({ const Value t237562 = ({ const Value t237559 = ({ const Value t237556 = ({ const Value t237552 = e_95580; ({ const Value t237553[] = {TX(14042), Value(1400.0)}; invoke(t237552, NM(2188), SITE(151890), t237553, uint32_t(2)); }); }); truthy(t237556) ? t237556 : ({ const Value t237554 = e_95580; ({ const Value t237555[] = {TX(14043), Value(1400.0)}; invoke(t237554, NM(2188), SITE(151891), t237555, uint32_t(2)); }); }); }); truthy(t237559) ? t237559 : ({ const Value t237557 = e_95580; ({ const Value t237558[] = {TX(14044), Value(900.0)}; invoke(t237557, NM(2188), SITE(151892), t237558, uint32_t(2)); }); }); }); truthy(t237562) ? t237562 : ({ const Value t237560 = e_95580; ({ const Value t237561[] = {TX(14041), Value(1500.0)}; invoke(t237560, NM(2188), SITE(151893), t237561, uint32_t(2)); }); }); }); truthy(t237565) ? t237565 : ({ const Value t237563 = e_95580; ({ const Value t237564[] = {TX(7719), Value(900.0)}; invoke(t237563, NM(2188), SITE(151894), t237564, uint32_t(2)); }); }); })); }); (num(t237572) * ({ Value t237571 = ({ const Value t237567[] = {e_95580}; call(G.work_4391, undefined, t237567, uint32_t(1)); }); Jmax(num(t237571), ({ double t237570 = (0.5 * num(({ const Value t237568[] = {e_95580}; call(G.week_4390, undefined, t237568, uint32_t(1)); }))); (t237570 * num(({ const Value t237569[] = {e_95580, Value(5.5), Value(7.2)}; call(G.hours_4389, undefined, t237569, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 143812
Value w16559(const Call& c) { Globals& G = *now_; (void)c;     Value e_95587 = c[0]; 
return Value((({ Value t237647 = ({ Value t237643 = ({ const Value t237639 = e_95587; ({ const Value t237640[] = {TX(52)}; invoke(t237639, NM(53), SITE(151926), t237640, uint32_t(1)); }); }); add(t237643, Value((0.4 * num(({ const Value t237641 = e_95587; ({ const Value t237642[] = {Value(500.0)}; invoke(t237641, NM(197), SITE(151927), t237642, uint32_t(1)); }); }))))); }); (num(t237647) * num(({ Value t237646 = ({ const Value t237644[] = {e_95587, Value(6.5), Value(9.2)}; call(G.hours_4389, undefined, t237644, uint32_t(3)); }); add(t237646, ({ const Value t237645[] = {e_95587, Value(18.0), Value(20.6)}; call(G.hours_4389, undefined, t237645, uint32_t(3)); })); }))); }) * 0.5));
}
// function 144083
Value w16779(const Call& c) { (void)c;     Value e_95815 = c[0]; 
return Value(({ double t239021 = ({ double t239020 = ({ Value t239017 = ({ Value t239014 = get(e_95815, NM(326), SITE(152648)); add(t239014, Value((0.5 * num(get(e_95815, NM(3658), SITE(152649)))))); }); (num(t239017) * num(({ const Value t239015 = e_95815; ({ const Value t239016[] = {Value(80.0), Value(270.0)}; invoke(t239015, NM(395), SITE(152650), t239016, uint32_t(2)); }); }))); }); (t239020 * num(({ const Value t239018 = e_95815; ({ const Value t239019[] = {TX(14010)}; invoke(t239018, NM(53), SITE(152651), t239019, uint32_t(1)); }); }))); }); (t239021 * (truthy(get(e_95815, NM(1326), SITE(152652))) ? 1.2 : 0.6)); }));
}
// function 145064
Value w16896(const Call& c) { (void)c;     Value p_96274 = c[0]; 
return Value(!equal(get(p_96274, NM(2088), SITE(154293)), TX(204)));
}
// meet 146137
Value w17006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t242273 = self; Value t242272 = get(t242273, NM(1992), SITE(155760)); if (!truthy(t242272)) { t242272 = ({ const Value t242280 = ({ const Value t242278 = ({ const Value t242276 = ({ const Value t242274[] = {({ const Value t242275[] = {TX(14117), TX(13384)}; construct(global(NM(3253), SITE(155763)), t242275, uint32_t(2)); })}; call(global(NM(1206), SITE(155762)), undefined, t242274, uint32_t(1)); }); ({ const Value t242277[] = {Value(function(w17007, "", 1, {}, 2))}; invoke(t242276, NM(1217), SITE(155764), t242277, uint32_t(1)); }); }); ({ const Value t242279[] = {Value(function(w17008, "", 0, {}, 2))}; invoke(t242278, NM(2592), SITE(155765), t242279, uint32_t(1)); }); }); ({ const Value t242281[] = {Value(function(w17009, "", 1, {self}, 2))}; invoke(t242280, NM(1217), SITE(155766), t242281, uint32_t(1)); }); }); set(t242273, NM(1992), t242272, SITE(155761)); } t242272; });
}
// function 146818
Value w17137(const Call& c) { Globals& G = *now_; (void)c;     Value q2_97107 = c[0]; 
return ({ const Value t243400[] = {q2_97107}; call(G.evened_50, undefined, t243400, uint32_t(1)); });
}
// function 146818
Value w17138(const Call& c) { (void)c;     Value q2_97108 = c[0]; 
return Value(less(lengthOf(({ const Value t243401 = q2_97108; ({ const Value t243402[] = {Value(function(w17139, "", 1, {}, 2))}; invoke(t243401, NM(52), SITE(156765), t243402, uint32_t(1)); }); }), SITE(156766)), Value(9.0), 1));
}
// floor 148026
Value w17234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_97674 = c[0]; Value y12_97675 = c[1]; 
const Value t245175 = get(self, NM(986), SITE(158171)); needObject(t245175); Value c2_97676 = get(t245175, NM(128), SITE(158172)); Value box10_97677 = get(t245175, NM(82), SITE(158173)); Value L3_97678 = get(t245175, NM(171), SITE(158174)); Value here3_97679 = get(t245175, NM(120), SITE(158175));
(void)({ Value t245177 = get(self, NM(986), SITE(158176)); ({ const Value t245176 = listed({add(y02_97674, Value(3.0)), y12_97675}); set(t245177, NM(423), t245176, SITE(158177)); t245176; }); });
(void)({ const Value t245179 = ({ const Value t245178[] = {get(self, NM(1303), SITE(158178))}; call(G.css2_1625, undefined, t245178, uint32_t(1)); }); set(c2_97676, NM(25), t245179, SITE(158179)); t245179; });
(void)({ const Value t245180 = c2_97676; ({ const Value t245181[] = {get(box10_97677, NM(7), SITE(158180)), y02_97674, get(box10_97677, NM(4), SITE(158181)), Value((num(y12_97675) - num(y02_97674)))}; invoke(t245180, NM(44), SITE(158182), t245181, uint32_t(4)); }); });
(void)({ const Value t245182 = self; ({ const Value t245183[] = {y02_97674, y12_97675}; invoke(t245182, NM(133), SITE(158183), t245183, uint32_t(2)); }); });
if (less(get(here3_97679, NM(488), SITE(158184)), Value(0.04), 1)) {
{
Value g_97680 = ({ const Value t245184 = c2_97676; ({ const Value t245185[] = {Value(0.0), y02_97674, Value(0.0), y12_97675}; invoke(t245184, NM(265), SITE(158185), t245185, uint32_t(4)); }); }); Value s2_97681 = ({ const Value t245186[] = {get(L3_97678, NM(274), SITE(158186)), G.WHITE30_4478, Value((0.15 * num(get(L3_97678, NM(263), SITE(158187)))))}; call(G.mixc2_1626, undefined, t245186, uint32_t(3)); }); double a2_97682 = ({ Value t245187 = get(here3_97679, NM(488), SITE(158188)); (num(t245187) * (1.0 - num(get(here3_97679, NM(2902), SITE(158189))))); });
(void)({ const Value t245188 = g_97680; ({ const Value t245189[] = {Value(0.0), ({ const Value t245190[] = {s2_97681, Value((0.34 * a2_97682))}; call(G.css2_1625, undefined, t245190, uint32_t(2)); })}; invoke(t245188, NM(43), SITE(158190), t245189, uint32_t(2)); }); });
(void)({ const Value t245191 = g_97680; ({ const Value t245192[] = {Value(1.0), ({ const Value t245193[] = {({ const Value t245194[] = {get(L3_97678, NM(13), SITE(158191)), get(L3_97678, NM(78), SITE(158192)), Value(0.4)}; call(G.mixc2_1626, undefined, t245194, uint32_t(3)); }), Value((0.22 * a2_97682))}; call(G.css2_1625, undefined, t245193, uint32_t(2)); })}; invoke(t245191, NM(43), SITE(158193), t245192, uint32_t(2)); }); });
(void)({ const Value t245195 = g_97680; set(c2_97676, NM(25), t245195, SITE(158194)); t245195; });
(void)({ const Value t245196 = c2_97676; ({ const Value t245197[] = {get(box10_97677, NM(7), SITE(158195)), y02_97674, get(box10_97677, NM(4), SITE(158196)), Value((num(y12_97675) - num(y02_97674)))}; invoke(t245196, NM(44), SITE(158197), t245197, uint32_t(4)); }); });
}
}
if (less(get(here3_97679, NM(662), SITE(158198)), Value(0.03), 1)) {
{
(void)({ const Value t245201 = ({ const Value t245198[] = {({ const Value t245199 = L3_97678; ({ const Value t245200[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t245199, NM(267), SITE(158199), t245200, uint32_t(1)); }); }), Value((0.4 * num(get(here3_97679, NM(662), SITE(158200)))))}; call(G.css2_1625, undefined, t245198, uint32_t(2)); }); set(c2_97676, NM(25), t245201, SITE(158201)); t245201; });
(void)({ const Value t245202 = c2_97676; ({ const Value t245203[] = {get(box10_97677, NM(7), SITE(158202)), y02_97674, get(box10_97677, NM(4), SITE(158203)), Value((num(y12_97675) - num(y02_97674)))}; invoke(t245202, NM(44), SITE(158204), t245203, uint32_t(4)); }); });
}
}
return undefined;
}
// q_ 148232
double f17267(Value v_97872) { 
return (Jround((num(v_97872) / 10.0)) * 10.0);
}
Value w17267(const Call& c) { (void)c;  return Value(f17267(c[0])); }
// function 148232
Value w17270(const Call& c) { (void)c;   const Value L3_97811 = c.fn->held_()[0]; const Value q__97840 = c.fn->held_()[1];  Value p_97875 = c[0]; 
return ({ const Value t245660 = ({ const Value t245658 = L3_97811; ({ const Value t245659[] = {p_97875}; invoke(t245658, NM(267), SITE(158554), t245659, uint32_t(1)); }); }); ({ const Value t245661[] = {q__97840}; invoke(t245660, NM(16), SITE(158555), t245661, uint32_t(1)); }); });
}
// function 148306
Value w17272(const Call& c) { (void)c;     Value v_97937 = c[0]; 
return Value((num(v_97937) * 255.0));
}
// constructor 148983
Value w17335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246606 = false; set(self, NM(101), Value(t246606), SITE(159443)); t246606; });
(void)({ const double t246607 = 0.0; set(self, NM(96), Value(t246607), SITE(159444)); t246607; });
(void)({ const Value t246608 = null; set(self, NM(1198), t246608, SITE(159445)); t246608; });
(void)({ const double t246609 = 0.0; set(self, NM(2434), Value(t246609), SITE(159446)); t246609; });
(void)({ const double t246610 = 0.0; set(self, NM(854), Value(t246610), SITE(159447)); t246610; });
(void)({ const double t246611 = 0.0; set(self, NM(122), Value(t246611), SITE(159448)); t246611; });
return self;
}
// function 149206
Value w17352(const Call& c) { (void)c;     Value l_98396 = c[0]; 
return get(l_98396, NM(48), SITE(159713));
}
// side7 149893
Value f17422(Value n3_98625) { 
return ({ Value t247873; t247873 = ({ const Value t247876 = ({ const Value t247874 = global(NM(5), SITE(161032)); ({ const Value t247875[] = {n3_98625}; invoke(t247874, NM(2366), SITE(161033), t247875, uint32_t(1)); }); }); if (t247876.none()) goto L247872; invoke(t247876, NM(11), SITE(161034), nullptr, uint32_t(0)); }); L247872: t247873; });
}
// raw 150519
Value w17494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98909 = c[0]; Value code_98910 = c[1]; 
if (!truthy(code_98910)) {
return Value(0.0);
}
if (truthy(({ const Value t248766 = code_98910; ({ const Value t248767[] = {TX(1)}; invoke(t248766, NM(277), SITE(161907), t248767, uint32_t(1)); }); }))) {
return ({ const Value t248768 = global(NM(14), SITE(161908)); ({ Arr* t248769 = array(1); spread(t248769, ({ const Value t248771 = ({ const Value t248770[] = {code_98910}; call(G.codes_4546, undefined, t248770, uint32_t(1)); }); ({ const Value t248772[] = {Value(function(w17495, "", 1, {p_98909, self}, 2))}; invoke(t248771, NM(16), SITE(161909), t248772, uint32_t(1)); }); })); const Value t248769r = invoke(t248768, NM(288), SITE(161910), t248769->a, uint32_t(t248769->n)); keep(t248769); t248769r; }); });
}
if (equal(element(code_98910, 0.0), TX(572))) {
{
Value b_98915 = ({ Value t248775 = get(p_98909, NM(2450), SITE(161911)); element(t248775, num(({ const Value t248773 = code_98910; ({ const Value t248774[] = {Value(1.0)}; invoke(t248773, NM(211), SITE(161912), t248774, uint32_t(1)); }); }))); });
return (truthy(b_98915) ? ({ const Value t248776 = get(b_98915, NM(495), SITE(161913)); truthy(t248776) ? t248776 : Value((truthy(get(b_98915, NM(3811), SITE(161914))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_98911 = num(({ const Value t248777 = code_98910; ({ const Value t248778[] = {Value(1.0), Value((-1.0))}; invoke(t248777, NM(211), SITE(161915), t248778, uint32_t(2)); }); })); Value v_98912 = ({ const Value t248779 = element(get(p_98909, NM(3843), SITE(161916)), i_98911); !t248779.none() ? t248779 : Value(0.0); }); Value r_98913 = ({ const Value t248780 = element(get(self, NM(458), SITE(161917)), i_98911); !t248780.none() ? t248780 : Value(0.0); });
return (truthy(({ const Value t248785 = code_98910; ({ const Value t248786[] = {TX(4788)}; invoke(t248785, NM(1057), SITE(161918), t248786, uint32_t(1)); }); })) ? ({ const Value t248781[] = {Value(({ double t248782 = (num(v_98912) - num(r_98913)); (t248782 / (1.0 - num(r_98913))); }))}; call(G.clamp27_4555, undefined, t248781, uint32_t(1)); }) : ({ const Value t248783[] = {Value(({ double t248784 = (num(r_98913) - num(v_98912)); (t248784 / num(add(Value(1.0), r_98913))); }))}; call(G.clamp27_4555, undefined, t248783, uint32_t(1)); }));
}
// function 150588
Value w17508(const Call& c) { (void)c;     Value i_98945 = c[0]; 
return Value(less(i_98945, Value(0.0), 3));
}
// function 150952
Value w17537(const Call& c) { (void)c;     Value n3_99028 = c[0]; Value x_99029 = c[1]; 
return add(n3_99028, get(x_99029, NM(1952), SITE(162253)));
}
// ask 151535
Value w17567(const Call& c) { (void)c;      
return listed({TX(14444), listed({listed({TX(1229), TX(14445), TX(14446)}), listed({TX(2776), TX(14447), TX(14448)})})});
}
// act 151608
Value w17592(const Call& c) { (void)c;     Value x_99078 = c[0]; Value k_99079 = c[1]; 
(void)({ const double t249177 = 1.0; set(get(x_99078, NM(181), SITE(162293)), NM(1581), Value(t249177), SITE(162294)); t249177; });
if (equal(k_99079, TX(120))) {
(void)({ const double t249178 = 1.0; set(get(x_99078, NM(181), SITE(162295)), NM(1994), Value(t249178), SITE(162296)); t249178; });
}
return undefined;
}
// ask 152210
Value w17765(const Call& c) { (void)c;     Value x_99251 = c[0]; 
Value e_99252 = get(get(get(x_99251, NM(77), SITE(162546)), NM(1978), SITE(162547)), NM(75), SITE(162548));
return ((equal(e_99252, TX(2957)) || equal(e_99252, TX(2958))) ? listed({TX(2), listed({listed({TX(2950), TX(15249), TX(15250)}), listed({TX(2482), TX(14644), TX(15251)})})}) : listed({TX(15252), listed({listed({TX(8538), TX(2781), TX(15253)}), listed({TX(4719), TX(15254), TX(15255)})})}));
}
// r2 152560
Value w17825(const Call& c) { (void)c;     Value x_99308 = c[0]; 
return Value((Jround((num(x_99308) * 100.0)) / 100.0));
}
// function 152932
Value w17904(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_99462 = c.fn->held_()[0]; const Value ground5_99463 = c.fn->held_()[1]; const Value car3_99461 = c.fn->held_()[2];  Value l_99464 = c[0]; 
return Value((((equal(get(l_99464, NM(217), SITE(162785)), dist_99462) && !truthy(get(l_99464, NM(115), SITE(162786)))) && equal(({ const Value t249604 = get(l_99464, NM(236), SITE(162787)); truthy(t249604) ? t249604 : TX(2); }), ground5_99463)) && ({ Value t249606 = get(l_99464, NM(77), SITE(162788)); equal(t249606, ({ const Value t249605[] = {car3_99461}; call(G.setting_4696, undefined, t249605, uint32_t(1)); })); })));
}
// text 153498
Value w18008(const Call& c) { Globals& G = *now_; (void)c;     Value r_99641 = c[0]; 
return glue({({ const Value t249942[] = {({ const Value t249943[] = {r_99641}; call(G.he_4671, undefined, t249943, uint32_t(1)); })}; call(G.cap3_4673, undefined, t249942, uint32_t(1)); }), TX(15373), ({ const Value t249944[] = {({ const Value t249945[] = {r_99641}; call(G.he_4671, undefined, t249945, uint32_t(1)); })}; call(G.cap3_4673, undefined, t249944, uint32_t(1)); }), TX(15374)});
}
// function 153515
Value w18056(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99666 = c.fn->held_()[0];  Value c2_99667 = c[0]; 
return ({ const Value t249990 = ({ const Value t249989 = ({ const Value t249987[] = {s2_99666, c2_99667}; call(G.fit_4778, undefined, t249987, uint32_t(2)); }); !truthy(t249989) ? t249989 : Value(equal(get(({ Value t249988 = G.CARS4_4610; element(t249988, get(c2_99667, NM(110), SITE(163071))); }), NM(56), SITE(163072)), TX(2518))); }); !truthy(t249990) ? t249990 : Value(less(get(get(c2_99667, NM(1693), SITE(163073)), NM(12), SITE(163074)), Value(20.0), 1)); });
}
// ok 153523
Value w18080(const Call& c) { (void)c;      
return Value(true);
}
// set 153992
Value w18136(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99854 = c[0]; Value id_99855 = c[1]; Value k_99856 = c[2]; Value v_99857 = c[3]; 
Value e_99858 = get(s2_99854, NM(2030), SITE(163542)); Value c2_99859 = (truthy(e_99858) ? ({ const Value t250642[] = {s2_99854}; call(G.carOf_4810, undefined, t250642, uint32_t(1)); }) : ({ const Value t250643[] = {s2_99854, id_99855}; call(G.own7_4714, undefined, t250643, uint32_t(2)); }));
(void)({ const Value t250644[] = {({ const Value t250650 = ({ const Value t250646 = ({ const Value t250645 = c2_99859; !truthy(t250645) ? t250645 : Value((!truthy(e_99858) || equal(get(e_99858, NM(1753), SITE(163543)), TX(3309)))); }); !truthy(t250646) ? t250646 : Value(!truthy(get(c2_99859, NM(1946), SITE(163544)))); }); !truthy(t250650) ? t250650 : Value(!truthy(({ Value t250648; t250648 = ({ const Value t250649 = e_99858; if (t250649.none()) goto L250647; get(t250649, NM(1032), SITE(163545)); }); L250647: t250648; }))); }), TX(15505)}; call(G.need2_4786, undefined, t250644, uint32_t(2)); });
Value l_99860 = element(({ const Value t250651[] = {c2_99859}; call(G.tuneLimits_4825, undefined, t250651, uint32_t(1)); }), k_99856);
(void)({ const Value t250652[] = {({ const Value t250655 = l_99860; !truthy(t250655) ? t250655 : ({ const Value t250653 = listed({TX(4509), TX(4895)}); ({ const Value t250654[] = {k_99856}; invoke(t250653, NM(277), SITE(163546), t250654, uint32_t(1)); }); }); }), TX(15506)}; call(G.need2_4786, undefined, t250652, uint32_t(2)); });
(void)({ const Value t250659 = ({ Obj* t250656 = object(2); copyInto(t250656, get(c2_99859, NM(179), SITE(163547))); { const Name k_ = nameOf(k_99856); t250656->put(k_, ({ const Value t250657[] = {({ const Value t250658[] = {Value(num(v_99857)), element(l_99860, 0.0), element(l_99860, 1.0)}; call(G.clamp29_4595, undefined, t250658, uint32_t(3)); })}; call(G.r2_4596, undefined, t250657, uint32_t(1)); })); } Value{t250656}; }); set(c2_99859, NM(179), t250659, SITE(163548)); t250659; });
if (truthy(({ Value t250661; t250661 = ({ const Value t250662 = e_99858; if (t250662.none()) goto L250660; get(t250662, NM(2048), SITE(163549)); }); L250660: t250661; }))) {
(void)({ const Value t250666 = ({ const Value t250663[] = {e_99858, ({ const Value t250664[] = {c2_99859, get(e_99858, NM(1335), SITE(163550)), ({ const Value t250665[] = {e_99858}; call(G.groundOf_4700, undefined, t250665, uint32_t(1)); })}; call(G.expected_4707, undefined, t250664, uint32_t(3)); })}; call(G.clampDial_4826, undefined, t250663, uint32_t(2)); }); set(e_99858, NM(2049), t250666, SITE(163551)); t250666; });
}
return undefined;
}
// function 154448
Value w18194(const Call& c) { (void)c;     Value x_99998 = c[0]; 
return element(x_99998, 1.0);
}
// roadSky 154488
Value w18203(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100009 = c[0]; Value id_100010 = c[1]; 
double n3_100011 = ({ double t251279 = G.EVENINGS_4594; (t251279 - num(get(s2_100009, NM(1952), SITE(164065)))); }); Value day17_100012 = ({ const Value t251280[] = {get(s2_100009, NM(1895), SITE(164066)), Value(Jmax(0.0, n3_100011))}; call(G.yearDay_4562, undefined, t251280, uint32_t(2)); });
return made(SHAPE(2477), {TX(15653), ({ const Value t251281[] = {Value((16.8 + (3.2 * num(f18204(1.0, s2_100009, day17_100012, id_100010)))))}; call(G.r2_4596, undefined, t251281, uint32_t(1)); }), day17_100012, ({ const Value t251282[] = {s2_100009}; call(G.landSeed_4806, undefined, t251282, uint32_t(1)); }), Value(std::floor((num(f18204(2.0, s2_100009, day17_100012, id_100010)) * 1000000.0)))});
}
// function 154560
Value w18214(const Call& c) { Globals& G = *now_; (void)c;     Value i_100033 = c[0]; 
return element(G.T3_4615, i_100033);
}
// tripFuel 154596
Value w18217(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100038 = c[0]; Value car3_100039 = c[1]; 
return (!equal(get(q2_100038, NM(263), SITE(164117)), TX(2954)) ? Value(0.0) : ({ const Value t251348 = ({ Value t251347 = made(SHAPE(2478), {Value(40.0), Value(35.0), Value(5.0)}); element(t251347, get(({ Value t251346 = G.CARS4_4610; element(t251346, get(car3_100039, NM(110), SITE(164115))); }), NM(56), SITE(164116))); }); truthy(t251348) ? t251348 : Value(10.0); }));
}
// kms 155560
Value w18257(const Call& c) { (void)c;     Value v_100127 = c[0]; 
return glue({({ const Value t251519 = Value((less(v_100127, Value(20.0), 0) ? (Jround((num(v_100127) * 10.0)) / 10.0) : Jround(num(v_100127)))); ({ const Value t251520[] = {TX(1839)}; invoke(t251519, NM(1452), SITE(164298), t251520, uint32_t(1)); }); }), TX(1834)});
}
// d 155646
Value f18293(Value v_100215, Value name_100216, Value note2_100217, Value e_100200) { Globals& G = *now_; 
return ({ const Value t252014[] = {glue({name_100216, TX(2673), ({ const Value t252015[] = {({ const Value t252016[] = {e_100200, v_100215}; call(G.clampDial_4826, undefined, t252016, uint32_t(2)); })}; call(G.sec5_4601, undefined, t252015, uint32_t(1)); })}), listed({TX(2168), ({ const Value t252017[] = {e_100200, v_100215}; call(G.clampDial_4826, undefined, t252017, uint32_t(2)); })}), made(SHAPE(2509), {((std::fabs((num(({ const Value t252019[] = {e_100200, v_100215}; call(G.clampDial_4826, undefined, t252019, uint32_t(2)); })) - num(v_100215))) < 0.006) ? note2_100217 : glue({TX(15871), (less(v_100215, ({ const Value t252018[] = {e_100200, v_100215}; call(G.clampDial_4826, undefined, t252018, uint32_t(2)); }), 1) ? TX(15872) : TX(15873)), TX(2794)})), ({ const Value t252020[] = {e_100200, v_100215}; call(G.clampDial_4826, undefined, t252020, uint32_t(2)); })})}; call(G.ch_4856, undefined, t252014, uint32_t(3)); });
}
// function 155664
Value w18302(const Call& c) { (void)c;     Value x_100239 = c[0]; 
return Value(!truthy(get(x_100239, NM(852), SITE(164925))));
}
// function 155678
Value w18319(const Call& c) { (void)c;     Value x_100264 = c[0]; Value y_100265 = c[1]; 
return Value(({ Value t252224 = element(y_100265, 1.0); (num(t252224) - num(element(x_100264, 1.0))); }));
}
// function 155685
Value w18331(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100276 = c.fn->held_()[0];  Value k2_100291 = c[0]; 
return Value((equal(get(element(G.GEAR_4715, k2_100291), NM(907), SITE(165272)), TX(2873)) && !truthy(element(get(s2_100276, NM(35), SITE(165273)), k2_100291))));
}
// function 155693
Value w18337(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100276 = c.fn->held_()[0]; const Value c2_100279 = c.fn->held_()[1];  Value x_100297 = c[0]; 
return ({ const Value t252529[] = {s2_100276, c2_100279, x_100297, Value(false)}; call(G.spell2_4743, undefined, t252529, uint32_t(4)); });
}
// drawing 157293
Value w18588(const Call& c) { (void)c;     Value p_100882 = c[0]; Value t254166 = c[1]; if (t254166.undef()) t254166 = Value(0.0); Value askew_100883 = t254166; 
return ({ const Value t254167 = p_100882; ({ const Value t254168[] = {Value(0.21), Value(0.3), Value(function(w18589, "", 1, {}, 2)), askew_100883}; invoke(t254167, NM(431), SITE(167175), t254168, uint32_t(4)); }); });
}
// BEAM 157395
Value w18610(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_4954);
}
// cat 157407
Value w18622(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_4972;
}
// lift4 158061
Value w18687(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_101071 = c[0]; Value G16_101072 = c[1]; Value up6_101073 = c[2]; Value near13_101074 = c[3]; Value P14_101075 = c[4]; Value s2_101076 = c[5]; 
if (!truthy(get(P14_101075, NM(642), SITE(167452)))) {
return undefined;
}
double deck4_101077 = ({ double t254656 = G.DECK3_4953; Jmax(t254656, num(({ const Value t254655 = ({ Value t254653; t254653 = ({ const Value t254654 = get(s2_101076, NM(928), SITE(167453)); if (t254654.none()) goto L254652; get(t254654, NM(1143), SITE(167454)); }); L254652: t254653; }); !t254655.none() ? t254655 : up6_101073; }))); }); Value c2_101078 = get(P14_101075, NM(128), SITE(167455)); Value R3_101079 = get(P14_101075, NM(336), SITE(167456));
(void)({ const Value t254657[] = {Value(function(w18688, "", 1, {c2_101078, near13_101074, R3_101079, Value(deck4_101077)}, 2))}; call(floor9_101071, undefined, t254657, uint32_t(1)); });
return undefined;
}
// STORIES 158624
Value w18818(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_5075;
}
// key6 159727
Value w18926(const Call& c) { (void)c;     Value s2_101580 = c[0]; 
return ({ const Value t256035 = listed({get(s2_101580, NM(2169), SITE(168499)), get(s2_101580, NM(2221), SITE(168500)), get(s2_101580, NM(2222), SITE(168501)), get(s2_101580, NM(3935), SITE(168502)), get(s2_101580, NM(3936), SITE(168503)), get(s2_101580, NM(2218), SITE(168504))}); invoke(t256035, NM(17), SITE(168505), nullptr, uint32_t(0)); });
}
// function 159795
Value w18943(const Call& c) { (void)c;   const double o_101625 = num(c.fn->held_()[0]);  Value p2_101629 = c[0]; 
(void)({ const Value t256146 = p2_101629; ({ const Value t256147[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(16498), Value(0.012)}; invoke(t256146, NM(183), SITE(168571), t256147, uint32_t(3)); }); });
(void)({ const Value t256148 = p2_101629; ({ const Value t256149[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4131)}; invoke(t256148, NM(126), SITE(168572), t256149, uint32_t(5)); }); });
(void)({ const Value t256150 = p2_101629; ({ const Value t256151[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_101625 > 0.3) ? TX(16338) : TX(16193))}; invoke(t256150, NM(112), SITE(168573), t256151, uint32_t(4)); }); });
(void)({ const Value t256152 = p2_101629; ({ const Value t256153[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(16499), Value(0.005)}; invoke(t256152, NM(183), SITE(168574), t256153, uint32_t(3)); }); });
(void)({ const Value t256154 = p2_101629; ({ const Value t256155[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3889)}; invoke(t256154, NM(112), SITE(168575), t256155, uint32_t(4)); }); });
if ((o_101625 > 0.3)) {
{
(void)({ const Value t256156 = p2_101629; ({ const Value t256157[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_101625))}; invoke(t256156, NM(314), SITE(168576), t256157, uint32_t(5)); }); });
(void)({ const Value t256158 = p2_101629; ({ const Value t256159[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_101625)), Value(1.6)}; invoke(t256158, NM(314), SITE(168577), t256159, uint32_t(6)); }); });
}
}
return undefined;
}
// rest4 159983
Value w18972(const Call& c) { (void)c;      
return Value(0.0);
}
// function 160138
Value w19024(const Call& c) { (void)c;      
return Value(1.0);
}
// rest 160155
Value w19034(const Call& c) { (void)c;      
return Value(0.0);
}
// function 160564
Value w19084(const Call& c) { (void)c;   const double L3_101981 = num(c.fn->held_()[0]); const Value R3_101979 = c.fn->held_()[1];  Value p2_101985 = c[0]; 
{ double a2_101986 = (-0.3);
for (; (a2_101986 < L3_101981); (void)(a2_101986 = (a2_101986 + 0.7))) {
(void)({ const Value t257206 = p2_101985; ({ const Value t257207[] = {Value(a2_101986), Value((0.25 + (num(call(R3_101979, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(16616), Value(0.0)}; invoke(t257206, NM(112), SITE(169305), t257207, uint32_t(5)); }); });
} }
(void)({ const Value t257208 = p2_101985; ({ const Value t257209[] = {Value(0.0), Value(0.0), Value(L3_101981), Value(0.45), TX(16617), Value(0.0)}; invoke(t257208, NM(126), SITE(169306), t257209, uint32_t(6)); }); });
{ double a2_101987 = 0.2;
for (; (a2_101987 < L3_101981); (void)(a2_101987 = (a2_101987 + 1.3))) {
(void)({ const Value t257211 = p2_101985; ({ const Value t257212[] = {Value(a2_101987), Value(0.3), Value(0.07), Value(0.62), TX(16618), Value(0.0)}; invoke(t257211, NM(126), SITE(169307), t257212, uint32_t(6)); }); });
} }
for (Walk t257213(listed({Value(0.5), Value(0.74)})); t257213.next();) { Value y_101988 = t257213.now();
(void)({ const Value t257214 = p2_101985; ({ const Value t257215[] = {listed({listed({Value(0.0), y_101988}), listed({Value(L3_101981), y_101988})}), TX(16570), Value(0.008)}; invoke(t257214, NM(183), SITE(169308), t257215, uint32_t(3)); }); });
}
(void)({ const Value t257216 = p2_101985; ({ const Value t257217[] = {Value((L3_101981 - 0.95)), Value(0.42), Value(function(w19085, "", 1, {}, 2))}; invoke(t257216, NM(431), SITE(169309), t257217, uint32_t(3)); }); });
return undefined;
}
// tyre2 160599
Value f19089(double x_102001, Value y_102002, double l_102003, Value p_101997) { Globals& G = *now_; if (missing(l_102003)) l_102003 = 1.0; 
(void)({ const Value t257287 = p_101997; ({ const Value t257288[] = {Value((x_102001 - (l_102003 / 2.0))), y_102002, Value(l_102003), Value(0.3), TX(1710), G.INK13_5082, Value(0.05)}; invoke(t257287, NM(126), SITE(169349), t257288, uint32_t(7)); }); });
{ double a2_102004 = (((-l_102003) / 2.0) + 0.06);
for (; (a2_102004 < ((l_102003 / 2.0) - 0.04)); (void)(a2_102004 = (a2_102004 + 0.09))) {
(void)({ const Value t257290 = p_101997; ({ const Value t257291[] = {listed({listed({Value((x_102001 + a2_102004)), add(y_102002, Value(0.03))}), listed({Value((x_102001 + a2_102004)), add(y_102002, Value(0.27))})}), TX(16629), Value(0.02)}; invoke(t257290, NM(183), SITE(169350), t257291, uint32_t(3)); }); });
} }
return undefined;
}
// hose 161315
Value w19165(const Call& c) { (void)c;     Value m3_102206 = c[0]; Value to_102207 = c[1]; Value y_102208 = c[2]; Value col_102209 = c[3]; 
return Value(function(w19166, "", 1, {m3_102206, col_102209, to_102207, y_102208}, 2));
}
// function 162222
Value w19210(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102319 = c[0]; 
return ({ const Value t257824[] = {p2_102319, Value(0.14), TX(4070)}; call(G.spanner_1527, undefined, t257824, uint32_t(3)); });
}
// function 162252
Value w19222(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102349 = c[0]; 
Value w_102350 = ({ const Value t257877[] = {TX(2877), get(get(c2_102349, NM(630), SITE(169717)), NM(447), SITE(169718))}; construct(G.Way2_4924, t257877, uint32_t(2)); });
(void)({ const Value t257884 = ({ const Value t257882 = ({ const Value t257880 = ({ const Value t257878 = w_102350; ({ const Value t257879[] = {Value(1.0)}; invoke(t257878, NM(641), SITE(169719), t257879, uint32_t(1)); }); }); ({ const Value t257881[] = {TX(735), Value(6.4), made(SHAPE(104), {TX(59)})}; invoke(t257880, NM(920), SITE(169720), t257881, uint32_t(3)); }); }); ({ const Value t257883[] = {TX(792), Value(1.6)}; invoke(t257882, NM(920), SITE(169721), t257883, uint32_t(2)); }); }); invoke(t257884, NM(75), SITE(169722), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_102350, NM(122), SITE(169723)), listed({listed({Value(1.2), TX(2877), TX(59)})}), Value(array()), Value(function(w19223, "at", 1, {w_102350}, 2))});
}
// function 162305
Value w19238(const Call& c) { (void)c;     Value c2_102394 = c[0]; 
return get(get(c2_102394, NM(425), SITE(169809)), NM(928), SITE(169810));
}
// function 163024
Value w19374(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102743 = c[0]; 
return ({ const bool t258964 = !truthy(({ const Value t258960 = get(self, NM(2097), SITE(170637)); ({ const Value t258961[] = {k_102743}; invoke(t258960, NM(57), SITE(170638), t258961, uint32_t(1)); }); })); !t258964 ? Value(t258964) : ({ const Value t258962 = get(self, NM(2097), SITE(170639)); ({ const Value t258963[] = {k_102743}; invoke(t258962, NM(232), SITE(170640), t258963, uint32_t(1)); }); }); });
}
// readable 163282
Value w19403(const Call& c) { (void)c;     Value x_102841 = c[0]; 
Value f3_102842 = get(x_102841, NM(29), SITE(170958));
(void)({ const Value t259299 = Value(function(w19404, "", 4, {x_102841, f3_102842}, 2)); set(x_102841, NM(29), t259299, SITE(170959)); t259299; });
return Value(function(w19405, "", 0, {x_102841}, 2));
}
// function 163723
Value w19475(const Call& c) { (void)c;   const Value G16_103003 = c.fn->held_()[0]; const double up6_103011 = num(c.fn->held_()[1]);  Value p2_103055 = c[0]; 
for (Walk t260306(get(G16_103003, NM(1699), SITE(171962))); t260306.next();) { Value m3_103056 = t260306.now();
(void)({ const Value t260307 = p2_103055; ({ const Value t260308[] = {m3_103056, Value(0.0), Value(function(w19476, "", 1, {Value(up6_103011), G16_103003}, 2))}; invoke(t260307, NM(431), SITE(171963), t260308, uint32_t(3)); }); });
}
return undefined;
}
// function 164283
Value w19592(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_103370 = c.fn->held_()[0]; const Value m3_103371 = c.fn->held_()[1]; const Value u_103373 = c.fn->held_()[2];  Value p_103374 = c[0]; 
return ({ const Value t261062[] = {p_103374, G16_103370, m3_103371, u_103373}; call(G.floor8_5231, undefined, t261062, uint32_t(4)); });
}
// line 166825
Value w19926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_104657 = c[0]; 
return Value(({ double t264390 = G.LINE3_5373; (t264390 - (0.018 * std::sin((num(u_104657) * M_PI)))); }));
}
// function 166911
Value w19941(const Call& c) { (void)c;     Value p2_104710 = c[0]; 
return ({ const Value t264549 = p2_104710; ({ const Value t264550[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t264549, NM(315), SITE(175297), t264550, uint32_t(4)); }); });
}
// function 167696
Value w20042(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_105190 = truthy(c.fn->held_()[0]); const double hit2_105192 = num(c.fn->held_()[1]); const Value on13_105191 = c.fn->held_()[2];  Value p2_105193 = c[0]; 
(void)({ const Value t265675 = p2_105193; ({ const Value t265676[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17336)}; invoke(t265675, NM(126), SITE(175899), t265676, uint32_t(5)); }); });
for (Walk t265677(listed({Value(0.1), Value(1.36)})); t265677.next();) { Value a2_105194 = t265677.now();
(void)({ const Value t265678 = p2_105193; ({ const Value t265679[] = {a2_105194, Value(0.0), Value(0.05), Value(0.72), TX(1636)}; invoke(t265678, NM(126), SITE(175900), t265679, uint32_t(5)); }); });
}
(void)({ const Value t265680 = p2_105193; ({ const Value t265681[] = {Value(0.5), Value(0.77), Value(function(w20043, "", 1, {Value(dead2_105190), Value(hit2_105192), on13_105191}, 2))}; invoke(t265680, NM(431), SITE(175901), t265681, uint32_t(3)); }); });
(void)({ const Value t265682 = p2_105193; ({ const Value t265683[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6111), G.INK20_5408, Value(0.006)}; invoke(t265682, NM(126), SITE(175902), t265683, uint32_t(7)); }); });
(void)({ const Value t265684 = p2_105193; ({ const Value t265685[] = {Value(1.28), Value(0.77), Value(function(w20045, "", 1, {}, 2))}; invoke(t265684, NM(431), SITE(175903), t265685, uint32_t(3)); }); });
return undefined;
}
// back 168314
Value w20150(const Call& c) { Globals& G = *now_; (void)c;     Value p_105446 = c[0]; Value w_105447 = c[1]; Value h4_105448 = c[2]; 
(void)({ const Value t266375[] = {p_105446, w_105447, h4_105448, TX(17419), TX(17420)}; call(G.night10_5427, undefined, t266375, uint32_t(5)); });
{ double i_105449 = 0.0;
for (; (i_105449 < 9.0); (i_105449 = (i_105449 + 1.0))) {
(void)({ const Value t266377 = p_105446; ({ const Value t266378[] = {listed({listed({Value(((i_105449 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_105449 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t266379[] = {Value(i_105449), Value(3.0)}; call(G.hash_224, undefined, t266379, uint32_t(2)); })))))}), listed({Value(((i_105449 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_105449, 2.0)) ? TX(17421) : TX(17422)), Value(0.0)}; invoke(t266377, NM(221), SITE(176188), t266378, uint32_t(3)); }); });
} }
(void)({ const Value t266380 = p_105446; ({ const Value t266381[] = {Value((-0.1)), Value(0.3), add(w_105447, Value(0.2)), Value(0.16), TX(17423), Value(0.0)}; invoke(t266380, NM(126), SITE(176189), t266381, uint32_t(6)); }); });
(void)({ const Value t266382[] = {p_105446, w_105447, TX(17424), Value(0.3)}; call(G.tarmac2_5429, undefined, t266382, uint32_t(4)); });
{ double a2_105450 = 0.2;
for (; less(Value(a2_105450), w_105447, 0); (void)(a2_105450 = (a2_105450 + 1.6))) {
(void)({ const Value t266384 = p_105446; ({ const Value t266385[] = {Value(a2_105450), Value(0.1), Value(0.8), Value(0.035), TX(17425), Value(0.0)}; invoke(t266384, NM(126), SITE(176190), t266385, uint32_t(6)); }); });
} }
for (Walk t266386(listed({Value(0.55), Value((-0.55))})); t266386.next();) { Value r_105451 = t266386.now();
(void)({ const Value t266387 = p_105446; ({ const Value t266388[] = {Value(5.9), Value((-0.1)), Value(function(w20151, "", 1, {}, 2)), Value((num(r_105451) * 0.5)), Value(1.2), Value(0.9)}; invoke(t266387, NM(431), SITE(176191), t266388, uint32_t(6)); }); });
}
return undefined;
}
// back 169740
Value w20364(const Call& c) { Globals& G = *now_; (void)c;     Value p_106092 = c[0]; Value w_106093 = c[1]; Value h4_106094 = c[2]; 
(void)({ const Value t268083 = p_106092; ({ const Value t268084[] = {Value((-0.1)), Value(0.0), add(w_106093, Value(0.2)), add(h4_106094, Value(0.2)), ({ const Value t268085 = p_106092; ({ const Value t268086[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(17712)}), listed({Value(1.0), TX(17713)})}; invoke(t268085, NM(236), SITE(177009), t268086, uint32_t(6)); }); }), Value(0.0)}; invoke(t268083, NM(126), SITE(177010), t268084, uint32_t(6)); }); });
(void)({ const Value t268087 = p_106092; ({ const Value t268088[] = {Value((-0.1)), Value(0.0), add(w_106093, Value(0.2)), Value(0.82), TX(17714), Value(0.0)}; invoke(t268087, NM(126), SITE(177011), t268088, uint32_t(6)); }); });
(void)({ const Value t268089 = p_106092; ({ const Value t268090[] = {Value((-0.1)), Value(0.8), add(w_106093, Value(0.2)), Value(0.05), TX(17715)}; invoke(t268089, NM(126), SITE(177012), t268090, uint32_t(5)); }); });
(void)({ const Value t268091 = p_106092; ({ const Value t268092[] = {glue({TX(17716), Value((num(w_106093) / 2.0)), TX(17717), add(w_106093, Value(0.1)), TX(17718)}), TX(16690)}; invoke(t268091, NM(217), SITE(177013), t268092, uint32_t(2)); }); });
for (Walk t268093(listed({Value(0.18), Value(1.42), Value(2.66)})); t268093.next();) { Value a2_106095 = t268093.now();
{
(void)({ const Value t268094 = p_106092; ({ const Value t268095[] = {a2_106095, Value(1.12), Value(1.08), Value(0.78), ({ const Value t268096 = p_106092; ({ const Value t268097[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(17719)}), listed({Value(0.35), TX(17720)}), listed({Value(1.0), TX(17721)})}; invoke(t268096, NM(236), SITE(177014), t268097, uint32_t(7)); }); }), TX(17715), Value(0.08), Value(0.05)}; invoke(t268094, NM(126), SITE(177015), t268095, uint32_t(8)); }); });
(void)({ const Value t268098 = p_106092; ({ const Value t268099[] = {listed({listed({a2_106095, Value(1.9)}), listed({add(a2_106095, Value(0.22)), Value(1.9)}), listed({add(a2_106095, Value(0.1)), Value(1.12)}), listed({a2_106095, Value(1.12)})}), TX(17722)}; invoke(t268098, NM(221), SITE(177016), t268099, uint32_t(2)); }); });
}
}
(void)({ const Value t268100 = p_106092; ({ const Value t268101[] = {Value((-0.1)), Value((-2.0)), add(w_106093, Value(0.2)), Value(2.02), ({ const Value t268102 = p_106092; ({ const Value t268103[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(17723)}), listed({Value(1.0), TX(17724)})}; invoke(t268102, NM(236), SITE(177017), t268103, uint32_t(6)); }); }), Value(0.0)}; invoke(t268100, NM(126), SITE(177018), t268101, uint32_t(6)); }); });
(void)({ const Value t268104 = p_106092; ({ const Value t268105[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(16872), G.INK21_5463, Value(0.03)}; invoke(t268104, NM(126), SITE(177019), t268105, uint32_t(7)); }); });
(void)({ const Value t268106 = p_106092; ({ const Value t268107[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(17725), G.INK21_5463, Value(0.02)}; invoke(t268106, NM(126), SITE(177020), t268107, uint32_t(7)); }); });
(void)({ const Value t268108 = p_106092; ({ const Value t268109[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6198), Value(0.0)}; invoke(t268108, NM(126), SITE(177021), t268109, uint32_t(6)); }); });
(void)({ const Value t268110 = p_106092; ({ const Value t268111[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5565), Value(0.09)}; invoke(t268110, NM(255), SITE(177022), t268111, uint32_t(3)); }); });
(void)({ const Value t268112 = p_106092; ({ const Value t268113[] = {Value(3.82), Value(0.86), Value(function(w20365, "", 1, {}, 2))}; invoke(t268112, NM(431), SITE(177023), t268113, uint32_t(3)); }); });
(void)({ const Value t268114 = p_106092; ({ const Value t268115[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(17581)}; invoke(t268114, NM(126), SITE(177024), t268115, uint32_t(5)); }); });
(void)({ const Value t268116 = p_106092; ({ const Value t268117[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(17726), Value(0.0)}; invoke(t268116, NM(126), SITE(177025), t268117, uint32_t(6)); }); });
{ double r_106097 = 0.0;
for (; (r_106097 < 2.0); (r_106097 = (r_106097 + 1.0))) {
{ double i_106098 = 0.0;
for (; (i_106098 < 6.0); (i_106098 = (i_106098 + 1.0))) {
{
(void)({ const Value t268120 = p_106092; ({ const Value t268121[] = {Value((0.4 + (i_106098 * 0.068))), Value((2.13 + (r_106097 * 0.06))), Value((0.018 + (truthy(({ const double t268122 = r_106097; !truthy(t268122) ? Value(t268122) : Value((i_106098 == 3.0)); })) ? 0.006 : 0.0))), TX(16396), Value(0.0)}; invoke(t268120, NM(112), SITE(177026), t268121, uint32_t(5)); }); });
(void)({ const Value t268123 = p_106092; ({ const Value t268124[] = {Value((0.38 + (i_106098 * 0.068))), Value((2.05 + (r_106097 * 0.06))), Value(0.04), Value(0.065), ({ Value t268126 = listed({TX(17268), TX(17727), TX(17728), TX(17588)}); element(t268126, Jmod(({ double t268125 = i_106098; (t268125 + r_106097); }), 4.0)); }), Value(0.0)}; invoke(t268123, NM(126), SITE(177027), t268124, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t268127 = p_106092; ({ const Value t268128[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(3715), Value(0.006)}; invoke(t268127, NM(183), SITE(177028), t268128, uint32_t(3)); }); });
(void)({ const Value t268129 = p_106092; ({ const Value t268130[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(3715), Value(0.005)}; invoke(t268129, NM(112), SITE(177029), t268130, uint32_t(6)); }); });
(void)({ const Value t268131 = p_106092; ({ const Value t268132[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17293)}; invoke(t268131, NM(126), SITE(177030), t268132, uint32_t(5)); }); });
{ double i_106099 = 0.0;
for (; (i_106099 < 26.0); (i_106099 = (i_106099 + 1.0))) {
(void)({ const Value t268134 = p_106092; ({ const Value t268135[] = {Value((1.0 + (i_106099 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t268136[] = {Value(i_106099), Value(2.0)}; call(G.hash_224, undefined, t268136, uint32_t(2)); }))))), ({ Value t268138 = listed({TX(4155), TX(17268), TX(16807), TX(17704)}); element(t268138, double(i32((num(({ const Value t268137[] = {Value(i_106099), Value(5.0)}; call(G.hash_224, undefined, t268137, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK21_5463, Value(0.004)}; invoke(t268134, NM(126), SITE(177031), t268135, uint32_t(7)); }); });
} }
for (Walk t268139(listed({Value(0.75), Value(2.6)})); t268139.next();) { Value a2_106100 = t268139.now();
{
(void)({ const Value t268140 = p_106092; ({ const Value t268141[] = {Value((num(a2_106100) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17268), G.INK21_5463, Value(0.03)}; invoke(t268140, NM(126), SITE(177032), t268141, uint32_t(7)); }); });
(void)({ const Value t268142 = p_106092; ({ const Value t268143[] = {add(a2_106100, Value((less(a2_106100, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17268), G.INK21_5463, Value(0.04)}; invoke(t268142, NM(126), SITE(177033), t268143, uint32_t(7)); }); });
}
}
(void)({ const Value t268144[] = {p_106092, Value(1.22), Value(0.92), Value(0.72), TX(1636)}; call(G.table9_5489, undefined, t268144, uint32_t(5)); });
for (Walk t268145(listed({Value(1.42), Value(1.98)})); t268145.next();) { Value a2_106101 = t268145.now();
(void)({ const Value t268146 = p_106092; ({ const Value t268147[] = {a2_106101, Value(0.72), Value(function(w20366, "", 1, {a2_106101}, 2))}; invoke(t268146, NM(431), SITE(177034), t268147, uint32_t(3)); }); });
}
(void)({ const Value t268148 = p_106092; ({ const Value t268149[] = {Value(1.7), Value(0.72), Value(function(w20367, "", 1, {}, 2))}; invoke(t268148, NM(431), SITE(177035), t268149, uint32_t(3)); }); });
return undefined;
}
// function 170423
Value w20472(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106395 = c[0]; 
(void)({ const Value t268963[] = {p2_106395, Value(0.35), Value(0.0)}; call(G.eye3_5477, undefined, t268963, uint32_t(3)); });
return undefined;
}
// function 170436
Value w20477(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106405 = c.fn->held_()[0];  Value p_106406 = c[0]; Value w_106407 = c[1]; Value h4_106408 = c[2]; 
(void)({ const Value t268989[] = {p_106406, w_106407, h4_106408, ({ Obj* t268990 = object(3); t268990->put(NM(8), Value(0.3)); t268990->put(NM(135), Value(0.34)); copyInto(t268990, (equal(get(q2_106405, NM(917), SITE(177406)), TX(2950)) ? made(SHAPE(2823), {listed({TX(17845), TX(17846)}), TX(17847)}) : made(SHAPE(2824), {listed({TX(17848), TX(17849)}), listed({TX(17850), TX(17851)}), TX(17852), TX(17853), TX(17854), listed({Value(0.86), Value(0.1)})}))); Value{t268990}; })}; call(G.FAR13_5514, undefined, t268989, uint32_t(4)); });
return undefined;
}
// hushed 170447
Value w20480(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106415 = c[0]; 
return ({ const Value t269005[] = {Value(1.7), Value(0.0), Value(function(w20481, "", 3, {}, 2)), made(SHAPE(2820), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(17706), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(3930), Value((-22.0)), Value(0.4)})}), Value(function(w20482, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269005, uint32_t(4)); });
}
// live 170822
Value w20563(const Call& c) { Globals& G = *now_; (void)c;     Value p_106675 = c[0]; Value t_106676 = c[1]; Value q3_106677 = c[2]; 
double y_106678 = (num(get(q3_106677, NM(200), SITE(177723))) / 2.0);
{ double i_106679 = 0.0;
for (; (i_106679 < 16.0); (i_106679 = (i_106679 + 1.0))) {
{
double a2_106680 = ((-0.04) + (i_106679 * 0.062)); double b_106681 = (((y_106678 + 0.22) + (0.012 * num(({ const Value t269663[] = {Value((i_106679 * 1.7))}; call(G.sin11_5466, undefined, t269663, uint32_t(1)); })))) - (((a2_106680 > 0.4) && (a2_106680 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t269664 = p_106675; ({ const Value t269665[] = {Value(a2_106680), Value(b_106681), Value(0.036), Value((truthy(Jmod(i_106679, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK21_5463, Value(0.013)}; invoke(t269664, NM(216), SITE(177724), t269665, uint32_t(7)); }); });
(void)({ const Value t269666 = p_106675; ({ const Value t269667[] = {Value(a2_106680), Value(b_106681), Value(0.036), Value((truthy(Jmod(i_106679, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4037), Value(0.008)}; invoke(t269666, NM(216), SITE(177725), t269667, uint32_t(7)); }); });
}
} }
(void)({ double t269670 = (0.72 - (0.02 * num(({ const Value t269668[] = {q3_106677, t_106676, Value(0.4), Value(1.2)}; call(G.since_5511, undefined, t269668, uint32_t(4)); })))); f5991(p_106675, TX(470), Value(t269670), Value((y_106678 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t269669 = object(2); copyInto(t269669, get(G.CUFF_5515, NM(3861), SITE(177726))); t269669->put(NM(114), Value((-1.0))); Value{t269669}; })); });
(void)({ const Value t269671 = p_106675; ({ const Value t269672[] = {Value((0.18 + (0.02 * num(({ const Value t269673[] = {Value((num(t_106676) * 0.4))}; call(G.sin11_5466, undefined, t269673, uint32_t(1)); }))))), Value((y_106678 - 0.2)), Value(0.008), Value(0.005), TX(5333), Value(0.0)}; invoke(t269671, NM(216), SITE(177727), t269672, uint32_t(6)); }); });
return undefined;
}
// function 170948
Value w20585(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106756 = c[0]; 
(void)({ const Value t269865 = p2_106756; ({ const Value t269866[] = {TX(18000), TX(3715), G.INK21_5463, Value(0.003)}; invoke(t269865, NM(217), SITE(177820), t269866, uint32_t(4)); }); });
{ double i_106757 = 0.0;
for (; (i_106757 < 4.0); (i_106757 = (i_106757 + 1.0))) {
(void)({ const Value t269868 = p2_106756; ({ const Value t269869[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_106757 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_106757 * 0.022)))})}), TX(18001), Value(0.004)}; invoke(t269868, NM(183), SITE(177821), t269869, uint32_t(3)); }); });
} }
return undefined;
}
// done 171937
Value w20750(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_107126 = c.fn->held_()[0]; const Value extra2_107130 = c.fn->held_()[1];  Value r_107133 = c[0]; 
Value was_107134 = get(self, NM(77), SITE(179069));
(void)({ const Value t271244 = ({ const Value t271242[] = {get(self, NM(77), SITE(179070)), TX(4451), get(c2_107126, NM(412), SITE(179071)), ({ Obj* t271243 = object(2); copyInto(t271243, r_107133); copyInto(t271243, extra2_107130); Value{t271243}; })}; call(G.act2_6789, undefined, t271242, uint32_t(4)); }); set(self, NM(77), t271244, SITE(179072)); t271244; });
(void)({ const Value t271245 = self; ({ const Value t271246[] = {was_107134}; invoke(t271245, NM(2107), SITE(179073), t271246, uint32_t(1)); }); });
(void)({ const Value t271247 = self; ({ const Value t271248[] = {TX(4451), was_107134, get(self, NM(77), SITE(179074))}; invoke(t271247, NM(1123), SITE(179075), t271248, uint32_t(3)); }); });
(void)({ const Value t271249 = self; invoke(t271249, NM(31), SITE(179076), nullptr, uint32_t(0)); });
return undefined;
}
// folded 172087
Value w20784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107210 = c[0]; Value title_107211 = c[1]; Value right_107212 = c[2]; Value note2_107213 = c[3]; Value inside12_107214 = c[4]; Value bare6_107215 = c[5]; 
Value on13_107216 = element(get(self, NM(1823), SITE(179445)), id_107210);
return glue({(truthy(bare6_107215) ? TX(2) : TX(18174)), TX(18175), id_107210, TX(18176), Value(!!truthy(on13_107216)), TX(18061), ({ const Value t271545[] = {title_107211}; call(G.h3_5539, undefined, t271545, uint32_t(1)); }), TX(17031), ({ const Value t271546[] = {right_107212}; call(G.h3_5539, undefined, t271546, uint32_t(1)); }), TX(18177), (truthy(on13_107216) ? TX(4789) : TX(4788)), TX(18178), (truthy(note2_107213) ? glue({TX(18082), ({ const Value t271547[] = {note2_107213}; call(G.h3_5539, undefined, t271547, uint32_t(1)); }), TX(18068)}) : TX(2)), TX(4834), (truthy(on13_107216) ? glue({TX(18179), call(inside12_107214, undefined, nullptr, uint32_t(0)), TX(2687)}) : TX(2)), (truthy(bare6_107215) ? TX(2) : TX(2687))});
}
// function 172266
Value w20881(const Call& c) { (void)c;     Value a2_107434 = c[0]; Value b_107435 = c[1]; 
return Value(({ const double t272245 = ({ bool t272243 = !!truthy(get(a2_107434, NM(852), SITE(180141))); (double(t272243) - double(!!truthy(get(b_107435, NM(852), SITE(180142))))); }); truthy(t272245) ? t272245 : ({ bool t272244 = equal(element(get(b_107435, NM(920), SITE(180143)), 0.0), TX(2858)); (double(t272244) - double(equal(element(get(a2_107434, NM(920), SITE(180144)), 0.0), TX(2858)))); }); }));
}
// constructor 172325
Value w20897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t272398 = c[0]; if (t272398.undef()) t272398 = ({ const Value t272399[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(18385)}; construct(G.ShopVoice_5188, t272399, uint32_t(3)); }); Value v_107459 = t272398; 
(void)({ const Value t272400 = v_107459; set(self, NM(167), t272400, SITE(180289)); t272400; });
(void)({ const Value t272401 = Value(function(w20898, "", 0, {}, 2)); set(self, NM(100), t272401, SITE(180290)); t272401; });
(void)({ const double t272402 = 0.0; set(self, NM(363), Value(t272402), SITE(180291)); t272402; });
(void)({ const Value t272403 = TX(2); set(self, NM(2034), t272403, SITE(180292)); t272403; });
return self;
}
// function 173424
Value w21002(const Call& c) { Globals& G = *now_; (void)c;     Value v_107629 = c[0]; 
if (truthy(call(G.pro_5653, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_5657 = ((!truthy(v_107629) && less(get(get(G.host3_5560, NM(937), SITE(181054)), NM(35), SITE(181055)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// reach6 173710
Value w21051(const Call& c) { Globals& G = *now_; (void)c;     Value t_107660 = c[0]; 
double v_107661 = (num(get(t_107660, NM(1824), SITE(181236))) / 3.6);
if (truthy(({ const Value t273399 = ({ const Value t273398 = ({ const Value t273397 = G.back4_5722; !truthy(t273397) ? t273397 : Value(equal(get(G.S36_5579, NM(1017), SITE(181237)), TX(38))); }); !truthy(t273398) ? t273398 : Value(equal(get(t_107660, NM(1753), SITE(181238)), Value(0.0))); }); !truthy(t273399) ? t273399 : Value(((num(get(t_107660, NM(2392), SITE(181239))) - ((v_107661 * v_107661) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t273400[] = {G.backT_5724}; call(global(NM(1212), SITE(181240)), undefined, t273400, uint32_t(1)); });
(void)({ const Value t273401[] = {Value(false)}; call(G.walks_5726, undefined, t273401, uint32_t(1)); });
}
}
return undefined;
}
// function 174046
Value w21108(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273614 = get(G.body2_5553, NM(18), SITE(181473)); ({ const Value t273615[] = {TX(13779)}; invoke(t273614, NM(2372), SITE(181474), t273615, uint32_t(1)); }); });
}
// road 174128
Value w21142(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18611), (truthy(get(G.tour_5823, NM(1698), SITE(181674))) ? glue({TX(18612), (truthy(get(G.tour_5823, NM(2400), SITE(181672))) ? TX(12) : TX(9)), TX(18613), (truthy(get(G.tour_5823, NM(2400), SITE(181673))) ? TX(12) : TX(9)), TX(18614)}) : TX(18615)), TX(18068), (truthy(call(G.burnHow_5597, undefined, nullptr, uint32_t(0))) ? glue({TX(18082), call(G.burnHow_5597, undefined, nullptr, uint32_t(0)), TX(18068)}) : TX(2)), (truthy(get(G.S36_5579, NM(1781), SITE(181679))) ? TX(2) : ({ const Value t273809[] = {TX(18549), TX(18550), G.LANDS5_4522, get(get(G.tour_5823, NM(179), SITE(181675)), NM(78), SITE(181676)), ({ Value t273810 = G.LINES6_4523; element(t273810, get(get(G.tour_5823, NM(179), SITE(181677)), NM(78), SITE(181678))); })}; call(G.ask_5786, undefined, t273809, uint32_t(5)); })), (truthy(get(G.S36_5579, NM(1781), SITE(181683))) ? TX(2) : glue({TX(18616), ({ const Value t273811[] = {TX(18617), ({ const Value t273813 = ({ Value t273812 = G.GO3_4524; element(t273812, get(get(G.tour_5823, NM(179), SITE(181680)), NM(78), SITE(181681))); }); ({ const Value t273814[] = {Value(function(w21143, "", 1, {}, 2))}; invoke(t273813, NM(16), SITE(181682), t273814, uint32_t(1)); }); }), null}; call(G.pick6_5785, undefined, t273811, uint32_t(3)); })})), ({ const Value t273815[] = {TX(18547), TX(18548), G.DENSITY_5811, get(get(G.tour_5823, NM(179), SITE(181684)), NM(583), SITE(181685))}; call(G.ask_5786, undefined, t273815, uint32_t(4)); }), ({ const Value t273816[] = {TX(18618), TX(18619), listed({TX(18620), TX(18621), TX(18622)}), get(get(G.tour_5823, NM(179), SITE(181686)), NM(398), SITE(181687)), TX(18623)}; call(G.ask_5786, undefined, t273816, uint32_t(5)); }), (truthy(get(G.S36_5579, NM(1781), SITE(181688))) ? TX(2) : TX(18624))});
}
// function 174169
Value w21172(const Call& c) { Globals& G = *now_; (void)c;     const Value t274015 = listOf(c[0]); Value w2_107801 = element(t274015, 0.0); Value q2_107802 = element(t274015, 1.0); 
return glue({TX(18080), element(({ const Value t274016 = q2_107802; ({ const Value t274017[] = {regex(TX(18740), "")}; invoke(t274016, NM(20), SITE(181872), t274017, uint32_t(1)); }); }), 0.0), TX(197), ({ const Value t274018[] = {w2_107801}; call(G.way2_5804, undefined, t274018, uint32_t(1)); }), TX(2687)});
}
// function 174790
Value w21283(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274570 = G.held4_5833; invoke(t274570, NM(178), SITE(182347), nullptr, uint32_t(0)); });
(void)({ const Value t274571[] = {Value(0.0)}; call(G.setGas_5636, undefined, t274571, uint32_t(1)); });
(void)({ const Value t274572[] = {Value(0.0)}; call(G.setBrake_5637, undefined, t274572, uint32_t(1)); });
(void)call(G.aUp_5717, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5738, undefined, nullptr, uint32_t(0));
(void)f6050(Value(false));
(void)({ const Value t274573[] = {Value(false)}; call(G.horn2_5694, undefined, t274573, uint32_t(1)); });
(void)call(G.lampUp_5701, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)w21, "roadshape.js:74 function"},
{(const void*)w207, "germanyview.js:120 function"},
{(const void*)w335, "road.js:135 function"},
{(const void*)f415, "road.js:181 put6"},
{(const void*)w424, "road.js:190 function"},
{(const void*)f449, "road.js:225 q2"},
{(const void*)f472, "roadcars.js:74 stand"},
{(const void*)f476, "roadcars.js:75 line8"},
{(const void*)f556, "figure.js:200 ln"},
{(const void*)w576, "figure.js:208 phone"},
{(const void*)w587, "figure.js:210 squeegee"},
{(const void*)w642, "figure.js:215 crate"},
{(const void*)f680, "fauna.js:196 necks"},
{(const void*)f724, "wildkin.js:96 legs"},
{(const void*)f755, "roadyard.js:26 hits"},
{(const void*)f761, "stationroom.js:10 layout"},
{(const void*)f849, "restplace.js:33 restFront"},
{(const void*)g898, "stationlocal.js:52 function"}, {(const void*)w898, "stationlocal.js:52 function"},
{(const void*)w939, "stationlocal.js:70 function"},
{(const void*)g1088, "stationlocal.js:166 function"}, {(const void*)w1088, "stationlocal.js:166 function"},
{(const void*)g1135, "stationwild.js:29 function"}, {(const void*)w1135, "stationwild.js:29 function"},
{(const void*)w1218, "stationwild.js:61 function"},
{(const void*)g1304, "stationrest.js:68 function"}, {(const void*)w1304, "stationrest.js:68 function"},
{(const void*)f1326, "stationmoonrest.js:13 O2"},
{(const void*)g1408, "stationmoon.js:19 function"}, {(const void*)w1408, "stationmoon.js:19 function"},
{(const void*)w1434, "stationmoon.js:30 function"},
{(const void*)w1469, "stationway.js:28 function"},
{(const void*)w1484, "stationway.js:58 function"},
{(const void*)w1501, "africabeasts.js:95 function"},
{(const void*)f1552, "carvents.js:44 vent2"},
{(const void*)f1563, "carpipes.js:34 tip"},
{(const void*)f1611, "carart.js:1289 dir"},
{(const void*)w1682, "carart.js:1439 function"},
{(const void*)w1699, "cloudpaint.js:13 function"},
{(const void*)w1888, "roadpaint.js:67 function"},
{(const void*)f1932, "roadpaint.js:113 laneSign"},
{(const void*)f1936, "light.js:64 tab"},
{(const void*)f2093, "roadview.js:491 field4"}, {(const void*)w2093, "roadview.js:491 field4"},
{(const void*)f2100, "roadview.js:512 animal"}, {(const void*)w2100, "roadview.js:512 animal"},
{(const void*)w2121, "roadview.js:580 function"},
{(const void*)w2311, "roadview.js:575 function"},
{(const void*)f2324, "roadview.js:716 x"},
{(const void*)w2354, "roadview.js:803 function"},
{(const void*)f2376, "alpsland.js:46 long5"},
{(const void*)w2450, "nevadaview.js:325 function"},
{(const void*)w2523, "nevadaland.js:163 function"},
{(const void*)f2528, "nevadaland.js:169 tiles3"},
{(const void*)w2531, "nevadaland.js:170 function"},
{(const void*)w2557, "nevadacity.js:126 function"},
{(const void*)f2748, "asiaview.js:153 sand"},
{(const void*)f2883, "asiabazaar.js:43 shophouse"},
{(const void*)f3169, "mooncity.js:180 boats"},
{(const void*)f3262, "moonsky.js:87 r"},
{(const void*)f3401, "japankit.js:170 high4"},
{(const void*)f3461, "japantokyo.js:135 r"},
{(const void*)w3483, "japantokyo.js:161 function"},
{(const void*)w3609, "japansights.js:90 function"},
{(const void*)f3676, "coarse.js:55 fieldAt"},
{(const void*)f3780, "bridges.js:31 box10"},
{(const void*)w3832, "sites.js:315 function"},
{(const void*)w3855, "sites.js:338 function"},
{(const void*)f3993, "form3.js:111 cuts2"},
{(const void*)w4011, "form3.js:124 function"},
{(const void*)f4073, "houses.js:19 land"},
{(const void*)w4082, "houses.js:28 sheet"},
{(const void*)w4217, "meet.js:111 function"},
{(const void*)f4265, "tokyo.js:40 poles2"},
{(const void*)w4286, "cliffs.js:17 function"},
{(const void*)w4654, "moonview.js:38 function"},
{(const void*)f4677, "rear.js:58 Y"}, {(const void*)w4677, "rear.js:58 Y"},
{(const void*)w4813, "builder.js:31 function"},
{(const void*)f4878, "builder.js:35 buildable"},
{(const void*)w4898, "builder.js:54 sellengine"},
{(const void*)w4908, "builder.js:69 ok"},
{(const void*)w4951, "story.js:532 function"},
{(const void*)f5084, "career.js:694 mayEnter"},
{(const void*)w5211, "career.js:942 function"},
{(const void*)f5246, "shoprudy.js:30 at14"},
{(const void*)w5428, "shopollie.js:154 at"},
{(const void*)w5462, "shopdrive.js:42 function"},
{(const void*)f5493, "shophome.js:53 hang2"},
{(const void*)f5597, "shopshed.js:151 ribbonAt"},
{(const void*)w5649, "shopshed.js:226 fx"},
{(const void*)f5693, "shopshed.js:268 x"},
{(const void*)w5698, "shopshed.js:272 function"},
{(const void*)w5705, "shopshed.js:277 view"},
{(const void*)w5840, "shopacts.js:141 function"},
{(const void*)w5849, "shopacts.js:162 function"},
{(const void*)w5884, "shopdeal.js:26 function"},
{(const void*)f5946, "shopbig.js:39 clock4"}, {(const void*)w5946, "shopbig.js:39 clock4"},
{(const void*)w5949, "shopbig.js:41 view"},
{(const void*)f6016, "main.js:67 tempOf"},
{(const void*)w6168, "draw.js:114 plan"},
{(const void*)w6177, "draw.js:132 function"},
{(const void*)w6183, "draw.js:168 keys"},
{(const void*)w6184, "draw.js:168 slim"},
{(const void*)w6305, "dials2.js:127 back"},
{(const void*)w6493, "dials.js:98 hand"},
{(const void*)w6660, "dials.js:413 pos"},
{(const void*)w6749, "dials.js:585 bed3"},
{(const void*)w6771, "clocks.js:27 S"},
{(const void*)w6776, "clocks.js:40 TEMPS"},
{(const void*)w6871, "clocks.js:301 function"},
{(const void*)f6893, "report.js:16 keep4"},
{(const void*)w6974, "roadshape.js:84 tracksOf"},
{(const void*)w7153, "germanyview.js:27 winevillage"},
{(const void*)w7211, "germanchurches.js:26 draw"},
{(const void*)f7310, "alpsview.js:54 foot8"},
{(const void*)w7327, "alpsview.js:73 function"},
{(const void*)f7340, "alpsview.js:90 hill2"},
{(const void*)w7484, "germanyland.js:6 sandstone"},
{(const void*)w7522, "germanyland.js:57 function"},
{(const void*)w7535, "germanyland.js:70 function"},
{(const void*)f7544, "germanyland.js:111 a2"},
{(const void*)w7563, "germanyland.js:174 function"},
{(const void*)f7682, "road.js:7 r"}, {(const void*)w7682, "road.js:7 r"},
{(const void*)w7731, "roadcars.js:171 pick2"},
{(const void*)w7747, "roadhorn.js:44 mind"},
{(const void*)w7899, "roadroom.js:57 most"},
{(const void*)w8057, "figure.js:32 backache"},
{(const void*)w8069, "figure.js:45 drive"},
{(const void*)w8191, "wildkin.js:9 between"},
{(const void*)w8343, "roadstop.js:48 glow"},
{(const void*)g8431, "stationlocal.js:23 function"}, {(const void*)w8431, "stationlocal.js:23 function"},
{(const void*)g8485, "stationplays.js:75 function"}, {(const void*)w8485, "stationplays.js:75 function"},
{(const void*)g8506, "stationplays.js:88 function"}, {(const void*)w8506, "stationplays.js:88 function"},
{(const void*)g8548, "stationplays.js:111 function"}, {(const void*)w8548, "stationplays.js:111 function"},
{(const void*)g8560, "stationplays.js:120 function"}, {(const void*)w8560, "stationplays.js:120 function"},
{(const void*)w8563, "stationplays.js:121 function"},
{(const void*)w8639, "stationlife.js:105 dash"},
{(const void*)w8756, "stationlife.js:251 stone"},
{(const void*)w8771, "stationlife.js:261 stool"},
{(const void*)w8772, "stationlife.js:261 bench"},
{(const void*)w8889, "bodylight.js:5 clamp7"},
{(const void*)f8958, "carart.js:1294 f3"},
{(const void*)w9001, "carart.js:1340 dress"},
{(const void*)w9002, "carart.js:1340 function"},
{(const void*)w9091, "roadage.js:45 function"},
{(const void*)w9098, "roadage.js:53 things"},
{(const void*)w9139, "roadage.js:91 throwN"},
{(const void*)w9271, "clouds.js:119 function"},
{(const void*)w9356, "wild.js:65 paper"},
{(const void*)w9426, "weatherview.js:52 veilOver"},
{(const void*)f9469, "weatherview.js:144 high4"},
{(const void*)w9642, "outside.js:8 function"},
{(const void*)w9830, "alpssights.js:51 threepeaks"},
{(const void*)w9859, "alpssights.js:100 function"},
{(const void*)w9913, "alpsvillage.js:79 behind2"},
{(const void*)w9974, "alpsregions.js:5 summer"},
{(const void*)w10100, "nevadaview.js:20 neonText"},
{(const void*)w10129, "nevadaview.js:61 rig"},
{(const void*)w10207, "nevadaview.js:276 dogs"},
{(const void*)w10219, "nevadaview.js:287 photo"},
{(const void*)w10254, "nevadaland.js:9 flat2"},
{(const void*)w10311, "nevadaland.js:148 function"},
{(const void*)w10313, "nevadaland.js:153 kindOf3"},
{(const void*)w10477, "nevadasights.js:128 controltower"},
{(const void*)w10482, "nevadasights.js:133 openpit"},
{(const void*)w10553, "nevadalittles.js:48 bouldering"},
{(const void*)w10563, "nevadalittles.js:63 redjeeps"},
{(const void*)w10628, "nevadalittles.js:138 function"},
{(const void*)w10662, "nevadalittles.js:181 oldtractors"},
{(const void*)w10681, "nevadacity.js:13 down"},
{(const void*)w10683, "nevadacity.js:14 function"},
{(const void*)w10714, "nevadacity.js:89 function"},
{(const void*)w10799, "africaplants.js:32 function"},
{(const void*)w10800, "africaplants.js:32 jacaranda"},
{(const void*)w10940, "africaview.js:9 dam"},
{(const void*)f10957, "africaview.js:29 herd"},
{(const void*)w11108, "africamarket.js:40 spices"},
{(const void*)w11199, "asiaview.js:203 lampRow"},
{(const void*)w11221, "asiaview.js:263 function"},
{(const void*)w11243, "asiaview.js:300 stool"},
{(const void*)w11359, "asiaplaces.js:187 function"},
{(const void*)w11478, "africaplaces.js:160 minaret"},
{(const void*)w11547, "africa.js:9 dryDay2"},
{(const void*)w11574, "africa.js:62 dry"},
{(const void*)w11613, "asiabazaar.js:9 function"},
{(const void*)w11662, "asiabazaar.js:58 function"},
{(const void*)w11701, "asia.js:36 species"},
{(const void*)w11710, "asia.js:66 species"},
{(const void*)w11871, "floridaview.js:257 flats"},
{(const void*)w12031, "floridaplaces.js:220 canefire"},
{(const void*)w12053, "floridaplaces.js:240 tippedhouse"},
{(const void*)w12093, "floridaplaces.js:284 function"},
{(const void*)w12368, "moontown.js:96 bikes"},
{(const void*)w12478, "moonlockview.js:11 role"},
{(const void*)w12580, "moonrest.js:9 sacks"},
{(const void*)w12606, "dreamview.js:95 function"},
{(const void*)f12625, "dreamview.js:119 q2"},
{(const void*)w12627, "dreamview.js:122 ropeway"},
{(const void*)w12720, "japankit.js:71 function"},
{(const void*)w12724, "japankit.js:82 chochin"},
{(const void*)w12734, "japankit.js:93 function"},
{(const void*)f12914, "japanplaces.js:81 y"},
{(const void*)w12920, "japanplaces.js:88 passhouse"},
{(const void*)w12982, "japanlittles.js:70 hasa"},
{(const void*)f13002, "japanlittles.js:89 one8"}, {(const void*)w13002, "japanlittles.js:89 one8"},
{(const void*)w13019, "japanlittles.js:106 truckshow"},
{(const void*)w13168, "stamps.js:24 function"},
{(const void*)w13369, "sites.js:137 odds"},
{(const void*)w13445, "sites.js:306 hands"},
{(const void*)w13529, "moon.js:32 hill"},
{(const void*)f13631, "moon.js:130 V3"},
{(const void*)f13648, "moon.js:139 o"}, {(const void*)w13648, "moon.js:139 o"},
{(const void*)w13712, "moon.js:161 function"},
{(const void*)w13727, "moon.js:167 function"},
{(const void*)w13775, "moon.js:235 function"},
{(const void*)w13826, "houses.js:6 recolour"},
{(const void*)w13895, "cast.js:30 over"},
{(const void*)w13953, "scene.js:45 right_"},
{(const void*)w13981, "scene.js:97 piece"},
{(const void*)f13986, "scene.js:100 inTun"},
{(const void*)w14061, "scene.js:147 signSpot"},
{(const void*)f14067, "scene.js:152 B12"},
{(const void*)w14082, "scene.js:166 function"},
{(const void*)w14255, "pen.js:14 nums2"},
{(const void*)w14335, "traffic.js:79 nose"},
{(const void*)w14411, "traffic.js:236 back"},
{(const void*)w14440, "traffic.js:278 lid"},
{(const void*)w14454, "traffic.js:289 function"},
{(const void*)w14523, "traffic.js:424 lid"},
{(const void*)w14546, "traffic.js:467 first"},
{(const void*)w14612, "traffic.js:580 back"},
{(const void*)w14631, "traffic.js:612 lid"},
{(const void*)w14716, "eight.js:142 bonnet"},
{(const void*)w14727, "eight.js:271 dash"},
{(const void*)f14861, "young.js:592 ring6"},
{(const void*)w14960, "icons.js:6 rr"},
{(const void*)w15005, "icons.js:402 front"},
{(const void*)w15039, "tells.js:7 dark4"},
{(const void*)f15063, "cars3.js:161 p"},
{(const void*)w15067, "cars3.js:200 dash"},
{(const void*)w15175, "hoods.js:16 hole3"},
{(const void*)w15404, "moonview.js:11 run9"},
{(const void*)w15442, "moonview.js:95 spot6"},
{(const void*)w15446, "folk.js:6 constructor"},
{(const void*)w15481, "others.js:14 sure"},
{(const void*)w15519, "fall.js:31 constructor"},
{(const void*)w15520, "fall.js:32 begin"},
{(const void*)w15524, "fall.js:36 function"},
{(const void*)w15548, "hall.js:10 function"},
{(const void*)w15573, "view.js:27 look"},
{(const void*)w15615, "view.js:90 function"},
{(const void*)w15808, "cab.js:30 foot5"},
{(const void*)w15819, "cab.js:56 function"},
{(const void*)w15836, "glass.js:3 mix12"},
{(const void*)w15960, "scene.js:329 hit"},
{(const void*)w16001, "scene.js:512 wants"},
{(const void*)w16016, "scene.js:586 hole"},
{(const void*)w16024, "scene.js:597 function"},
{(const void*)w16170, "strip.js:41 map"},
{(const void*)w16225, "profile.js:14 function"},
{(const void*)w16309, "crowd.js:44 set"},
{(const void*)w16405, "crowd.js:302 mix"},
{(const void*)w16412, "surroundlife.js:7 week"},
{(const void*)w16486, "surroundlife.js:85 function"},
{(const void*)w16536, "surroundlife.js:137 function"},
{(const void*)w16552, "surroundlife.js:155 function"},
{(const void*)w16559, "surroundlife.js:162 function"},
{(const void*)w16779, "surround.js:166 function"},
{(const void*)w16896, "station.js:98 function"},
{(const void*)w17006, "announcer.js:27 meet"},
{(const void*)w17137, "stage.js:75 function"},
{(const void*)w17138, "stage.js:75 function"},
{(const void*)w17234, "venue.js:99 floor"},
{(const void*)f17267, "venue.js:128 q_"}, {(const void*)w17267, "venue.js:128 q_"},
{(const void*)w17270, "venue.js:128 function"},
{(const void*)w17272, "venue.js:140 function"},
{(const void*)w17335, "roadaid.js:40 constructor"},
{(const void*)w17352, "tour.js:5 function"},
{(const void*)f17422, "tour.js:169 side7"},
{(const void*)w17494, "pad.js:32 raw"},
{(const void*)w17508, "pad.js:48 function"},
{(const void*)w17537, "builder.js:10 function"},
{(const void*)w17567, "story.js:79 ask"},
{(const void*)w17592, "story.js:122 act"},
{(const void*)w17765, "story.js:422 ask"},
{(const void*)w17825, "career.js:14 r2"},
{(const void*)w17904, "career.js:238 function"},
{(const void*)w18008, "career.js:485 text"},
{(const void*)w18056, "career.js:499 function"},
{(const void*)w18080, "career.js:503 ok"},
{(const void*)w18136, "career.js:583 set"},
{(const void*)w18194, "career.js:647 function"},
{(const void*)w18203, "career.js:665 roadSky"},
{(const void*)w18214, "career.js:692 function"},
{(const void*)w18217, "career.js:704 tripFuel"},
{(const void*)w18257, "career.js:950 kms"},
{(const void*)f18293, "career.js:993 d"},
{(const void*)w18302, "career.js:1000 function"},
{(const void*)w18319, "career.js:1007 function"},
{(const void*)w18331, "career.js:1009 function"},
{(const void*)w18337, "career.js:1012 function"},
{(const void*)w18588, "shopmarta.js:50 drawing"},
{(const void*)w18610, "shopollie.js:1 BEAM"},
{(const void*)w18622, "shopollie.js:1 cat"},
{(const void*)w18687, "shopollie.js:84 lift4"},
{(const void*)w18818, "shophome.js:1 STORIES"},
{(const void*)w18926, "shophome.js:74 key6"},
{(const void*)w18943, "shophome.js:89 function"},
{(const void*)w18972, "shophome.js:119 rest4"},
{(const void*)w19024, "shophome.js:146 function"},
{(const void*)w19034, "shopshed.js:5 rest"},
{(const void*)w19084, "shopshed.js:83 function"},
{(const void*)f19089, "shopshed.js:88 tyre2"},
{(const void*)w19165, "shoppaint.js:23 hose"},
{(const void*)w19210, "shoplife.js:21 function"},
{(const void*)w19222, "shoplife.js:24 function"},
{(const void*)w19238, "shoplife.js:28 function"},
{(const void*)w19374, "shopsound.js:30 function"},
{(const void*)w19403, "shop.js:14 readable"},
{(const void*)w19475, "shop.js:92 function"},
{(const void*)w19592, "shopdeal.js:60 function"},
{(const void*)w19926, "tin.js:84 line"},
{(const void*)w19941, "tin.js:104 function"},
{(const void*)w20042, "weekcard.js:84 function"},
{(const void*)w20150, "weekcard.js:156 back"},
{(const void*)w20364, "storyart.js:113 back"},
{(const void*)w20472, "storyart.js:173 function"},
{(const void*)w20477, "storyart.js:175 function"},
{(const void*)w20480, "storyart.js:177 hushed"},
{(const void*)w20563, "storyart.js:206 live"},
{(const void*)w20585, "storyart.js:213 function"},
{(const void*)w20750, "careerview.js:120 done"},
{(const void*)w20784, "careerview.js:163 folded"},
{(const void*)w20881, "careerview.js:257 function"},
{(const void*)w20897, "storyvoice.js:15 constructor"},
{(const void*)w21002, "main.js:255 function"},
{(const void*)w21051, "main.js:288 reach6"},
{(const void*)w21108, "main.js:337 function"},
{(const void*)w21142, "main.js:369 road"},
{(const void*)w21172, "main.js:391 function"},
{(const void*)w21283, "main.js:487 function"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
