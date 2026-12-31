#include "game.hpp"
// function 9546
Value w43(const Call& c) { Globals& G = *now_; (void)c;   const Value K_7728 = c.fn->held_()[0]; const Value p_7734 = c.fn->held_()[1]; const Value w_7731 = c.fn->held_()[2]; const Value q2_7733 = c.fn->held_()[3];   
return ({ const Value t473 = K_7728; ({ const Value t474[] = {get(p_7734, NM(108), SITE(370)), get(p_7734, NM(133), SITE(371)), ({ Obj* t475 = object(5); copyInto(t475, ({ Value t478 = get(w_7731, NM(78), SITE(372)); Value t479 = get(p_7734, NM(140), SITE(373)); f49(t478, t479, ({ Obj* t476 = object(3); copyInto(t476, q2_7733); t476->put(NM(128), Value(0.0)); t476->put(NM(150), ({ const Value t477[] = {w_7731, get(p_7734, NM(108), SITE(374))}; call(G.wearAt_322, undefined, t477, uint32_t(2)); })); Value{t476}; })); })); t475->put(NM(139), get(p_7734, NM(139), SITE(375))); t475->put(NM(136), get(p_7734, NM(136), SITE(376))); t475->put(NM(138), get(p_7734, NM(138), SITE(377))); t475->put(NM(49), add(Value(600000.0), get(p_7734, NM(135), SITE(378)))); Value{t475}; })}; invoke(t473, NM(151), SITE(379), t474, uint32_t(3)); }); });
}
// u 9995
double f72(Value x_7915, double a3_7916, double b_7917) { 
double t_7918 = Jmax(0.0, Jmin(1.0, ((num(x_7915) - a3_7916) / (b_7917 - a3_7916))));
return ((t_7918 * t_7918) * (3.0 - (2.0 * t_7918)));
}
// rect 10525
Value w120(const Call& c) { (void)c; Value self = c.self;  Box* cur_8224 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8221 = c.fn->held_()[1]; Box* subs_8223 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8222 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_8304 = c[0]; Value y_8305 = c[1]; Value w_8306 = c[2]; Value h4_8307 = c[3]; 
(void)(cur_8224->v = null);
for (Walk t1207(listed({listed({x_8304, y_8305}), listed({add(x_8304, w_8306), y_8305}), listed({add(x_8304, w_8306), add(y_8305, h4_8307)}), listed({x_8304, add(y_8305, h4_8307)})})); t1207.next();) { const Value t1208 = listOf(t1207.now()); Value e_8308 = element(t1208, 0.0); Value g_8309 = element(t1208, 1.0);
(void)f107(self, e_8308, g_8309, undefined, cur_8224, subs_8223, M7_8222);
}
(void)(cur_8224->v = null);
(void)({ const Value t1209 = get(own9_8221, NM(229), SITE(827)); ({ const Value t1210[] = {self, x_8304, y_8305, w_8306, h4_8307}; invoke(t1209, NM(241), SITE(828), t1210, uint32_t(5)); }); });
return undefined;
}
// high 26062
double f544(double a2_11353, double b_11354, double v_11355, Value gap3_11356) { Globals& G = *now_; if (missing(gap3_11356)) gap3_11356 = Value(0.55); 
if ((a2_11353 < 2.0)) {
return 0.0;
}
Value w_11357 = add(add(gap3_11356, Value(0.9)), Value((0.1 * a2_11353))); double u_11358 = Jmax(0.0, (v_11355 - (0.035 * a2_11353)));
return (({ double t7449 = (num(({ const Value t7448[] = {Value(a2_11353), Value(2.0), Value(34.0)}; call(G.ease_227, undefined, t7448, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_11353 - 34.0))) / 95.0))); (t7449 * std::exp((((-b_11354) * b_11354) / (num(w_11357) * num(w_11357))))); }) * std::exp((((-u_11358) * u_11358) / (0.3 + ((0.0016 * a2_11353) * a2_11353)))));
}
// pouch 26907
Value w586(const Call& c) { (void)c;   const Value area5_11575 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value it_11582 = c.fn->held_()[3]; const Value S37_11577 = c.fn->held_()[4]; const Value tint4_11572 = c.fn->held_()[5]; const Value c2_11569 = c.fn->held_()[6]; const Value w_11570 = c.fn->held_()[7]; const Value line8_11573 = c.fn->held_()[8];   
(void)({ const Value t8232[] = {listed({listed({Value((num(x_11580) - 0.05)), Value((num(y_11581) - 0.07))}), listed({add(x_11580, Value(0.07)), Value((num(y_11581) - 0.07))}), listed({add(x_11580, Value(0.055)), add(y_11581, Value(0.07))}), listed({add(x_11580, Value(0.025)), add(y_11581, Value(0.1))}), listed({Value((num(x_11580) - 0.005)), add(y_11581, Value(0.1))}), listed({Value((num(x_11580) - 0.035)), add(y_11581, Value(0.07))})}), it_11582}; call(area5_11575, undefined, t8232, uint32_t(2)); });
(void)({ Value t8233 = add(x_11580, Value(0.01)); f582(t8233, add(y_11581, Value(0.1)), S37_11577, tint4_11572, c2_11569, w_11570, line8_11573); });
return undefined;
}
// function 27533
Value w679(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_11717 = c.fn->held_()[0]; const Value elb_11718 = c.fn->held_()[1]; const Value q2_11667 = c.fn->held_()[2]; const Value leap3_11702 = c.fn->held_()[3]; const bool step4_11675 = truthy(c.fn->held_()[4]); const double ph_11701 = num(c.fn->held_()[5]); const Value OFF5_11704 = c.fn->held_()[6]; const Value o_11666 = c.fn->held_()[7]; const Value duty_11705 = c.fn->held_()[8]; const double down5_11707 = num(c.fn->held_()[9]); const bool fine_11676 = truthy(c.fn->held_()[10]); const Value id_11673 = c.fn->held_()[11]; const double rise_11709 = num(c.fn->held_()[12]); const Value sit2_11710 = c.fn->held_()[13]; const Value itch_11693 = c.fn->held_()[14]; const Value T5_11674 = c.fn->held_()[15];  Value i_11759 = c[0]; 
bool hind_11760 = less(i_11759, Value(2.0), 0); bool far7_11761 = !truthy(double(i32(num(i_11759)) & i32(1.0)));
Value top3_11762 = (hind_11760 ? hip_11717 : elb_11718);
Value rest5_11763 = (hind_11760 ? get(q2_11667, NM(575), SITE(5978)) : get(q2_11667, NM(796), SITE(5979))); Value H6_11764 = element(rest5_11763, 1.0); Value X02_11765 = add(add(element(rest5_11763, 0.0), Value((hind_11760 ? (-0.05) : 0.01))), Value((far7_11761 ? (hind_11760 ? 0.07 : (-0.06)) : 0.0))); Value w_11766 = (hind_11760 ? get(q2_11667, NM(797), SITE(5980)) : get(q2_11667, NM(279), SITE(5981)));
Value fx2_11767 = X02_11765; Value fy2_11768 = Value(0.0);
if (truthy(leap3_11702)) {
{
double e_11775 = (far7_11761 ? 0.06 : 0.0);
if (hind_11760) {
{
(void)(fx2_11767 = ({ Value t9042 = fx2_11767; add(t9042, Value((num(({ const Value t9041[] = {Value((-0.36)), Value(0.16), leap3_11702}; call(G.mix3_225, undefined, t9041, uint32_t(3)); })) - e_11775))); }));
(void)(fy2_11768 = Value((num(({ const Value t9043[] = {Value(0.04), Value(0.3), leap3_11702}; call(G.mix3_225, undefined, t9043, uint32_t(3)); })) * num(H6_11764))));
}
} else {
{
(void)(fx2_11767 = ({ Value t9045 = fx2_11767; add(t9045, add(({ const Value t9044[] = {Value(0.02), Value(0.26), leap3_11702}; call(G.mix3_225, undefined, t9044, uint32_t(3)); }), Value(e_11775))); }));
(void)(fy2_11768 = Value((num(({ const Value t9046[] = {Value(0.42), Value(0.06), leap3_11702}; call(G.mix3_225, undefined, t9046, uint32_t(3)); })) * num(H6_11764))));
}
}
}
} else {
if (step4_11675) {
{
Value f3_11776 = ({ const Value t9047[] = {add(Value(ph_11701), element(OFF5_11704, i_11759)), ({ const Value t9048[] = {q2_11667, get(o_11666, NM(351), SITE(5982)), duty_11705}; call(G.reach__1063, undefined, t9048, uint32_t(3)); }), duty_11705, Value(((hind_11760 ? 0.1 : 0.13) * (truthy(get(o_11666, NM(351), SITE(5983))) ? 1.7 : 1.0)))}; call(G.foot__1066, undefined, t9047, uint32_t(4)); });
(void)(fx2_11767 = ({ Value t9049 = fx2_11767; add(t9049, element(f3_11776, 0.0)); }));
(void)(fy2_11768 = ({ Value t9050 = fy2_11768; add(t9050, element(f3_11776, 1.0)); }));
(void)(top3_11762 = listed({({ Value t9051 = element(top3_11762, 0.0); add(t9051, Value((num(element(f3_11776, 0.0)) * (hind_11760 ? 0.12 : 0.3)))); }), element(top3_11762, 1.0)}));
}
} else {
if ((!truthy(down5_11707) && fine_11676)) {
(void)(fx2_11767 = ({ Value t9053 = fx2_11767; add(t9053, Value(((num(({ const Value t9052[] = {id_11673, add(Value(60.0), i_11759)}; call(G.hash_228, undefined, t9052, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t9054 = !hind_11760; !t9054 ? Value(t9054) : Value(rise_11709); }))) {
{
(void)(fy2_11768 = add(fy2_11768, Value(rise_11709)));
(void)(fx2_11767 = add(fx2_11767, Value(0.06)));
}
}
if (truthy(({ const Value t9055 = get(o_11666, NM(791), SITE(5984)); !truthy(t9055) ? t9055 : Value(hind_11760); }))) {
(void)(fx2_11767 = ({ Value t9056 = fx2_11767; add(t9056, Value((0.16 * num(get(o_11666, NM(791), SITE(5985)))))); }));
}
if (truthy(({ const Value t9057 = sit2_11710; !truthy(t9057) ? t9057 : Value(hind_11760); }))) {
{
Value hk_11777 = listed({add(add(element(top3_11762, 0.0), Value(0.06)), Value((far7_11761 ? 0.07 : 0.0))), Value((num(element(w_11766, 2.0)) * 1.3))}); Value kn2_11778 = listed({add(({ Value t9058 = element(top3_11762, 0.0); add(t9058, Value((0.36 * num(H6_11764)))); }), Value((far7_11761 ? 0.06 : 0.0))), ({ Value t9059 = element(top3_11762, 1.0); add(t9059, Value((0.28 * num(H6_11764)))); })});
return made(SHAPE(99), {Value(far7_11761), Value(hind_11760), listed({top3_11762, kn2_11778, hk_11777, listed({({ Value t9060 = element(hk_11777, 0.0); add(t9060, Value((0.14 * num(H6_11764)))); }), element(w_11766, 2.0)}), listed({({ Value t9061 = element(hk_11777, 0.0); add(t9061, Value((0.34 * num(H6_11764)))); }), Value((num(element(w_11766, 3.0)) * 0.8))})}), listed({Value((num(element(w_11766, 0.0)) * 1.15)), Value((num(element(w_11766, 1.0)) * 1.7)), Value((num(element(w_11766, 2.0)) * 1.2)), element(w_11766, 2.0), element(w_11766, 3.0)})});
}
}
if (truthy(down5_11707)) {
{
if (hind_11760) {
{
Value hk_11780 = listed({Value((num(add(element(get(q2_11667, NM(575), SITE(5986)), 0.0), Value(0.02))) - (far7_11761 ? (-0.08) : 0.0))), add(element(w_11766, 2.0), Value(0.01))});
return made(SHAPE(99), {Value(far7_11761), Value(hind_11760), listed({top3_11762, ({ const Value t9062[] = {element(top3_11762, 0.0), element(top3_11762, 1.0), element(hk_11780, 0.0), element(hk_11780, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_1060, undefined, t9062, uint32_t(7)); }), hk_11780, listed({({ Value t9063 = element(hk_11780, 0.0); add(t9063, Value((num(H6_11764) * 0.36))); }), element(w_11766, 2.0)}), listed({({ Value t9064 = element(hk_11780, 0.0); add(t9064, Value((num(H6_11764) * 0.42))); }), Value((num(element(w_11766, 3.0)) * 0.8))})}), listed({Value((num(element(w_11766, 0.0)) * 1.1)), Value((num(element(w_11766, 1.0)) * 1.2)), element(w_11766, 2.0), element(w_11766, 2.0), element(w_11766, 3.0)})});
}
}
Value kn2_11779 = listed({add(({ Value t9065 = element(get(q2_11667, NM(796), SITE(5987)), 0.0); add(t9065, Value((num(H6_11764) * 0.34))); }), Value((far7_11761 ? 0.1 : 0.0))), add(element(w_11766, 2.0), Value(0.01))});
return made(SHAPE(99), {Value(far7_11761), Value(hind_11760), listed({top3_11762, listed({({ const Value t9066[] = {element(top3_11762, 0.0), element(kn2_11779, 0.0), Value(0.55)}; call(G.mix3_225, undefined, t9066, uint32_t(3)); }), ({ const Value t9067[] = {element(top3_11762, 1.0), element(kn2_11779, 1.0), Value(0.7)}; call(G.mix3_225, undefined, t9067, uint32_t(3)); })}), kn2_11779, listed({Value(({ Value t9068 = element(kn2_11779, 0.0); (num(t9068) - (num(H6_11764) * 0.3)); })), Value((num(element(w_11766, 2.0)) * 0.9))}), listed({Value(({ Value t9069 = element(kn2_11779, 0.0); (num(t9069) - (num(H6_11764) * 0.36)); })), Value((num(element(w_11766, 3.0)) * 0.7))})}), listed({element(w_11766, 0.0), element(w_11766, 1.0), Value((num(element(w_11766, 1.0)) * 0.9)), element(w_11766, 2.0), element(w_11766, 3.0)})});
}
}
double turn5_11769 = 0.0;
if (truthy(({ const Value t9070 = get(o_11666, NM(675), SITE(5988)); !truthy(t9070) ? t9070 : Value(equal(i_11759, Value(1.0))); }))) {
{
(void)(fx2_11767 = Value(({ Value t9071 = element(get(q2_11667, NM(575), SITE(5989)), 0.0); (num(t9071) - (0.62 * num(H6_11764))); })));
(void)(fy2_11768 = Value((num(H6_11764) * 0.78)));
(void)(turn5_11769 = 1.35);
}
}
if (truthy(({ const Value t9072 = itch_11693; !truthy(t9072) ? t9072 : Value(equal(i_11759, Value(1.0))); }))) {
{
(void)(fx2_11767 = ({ const Value t9073[] = {fx2_11767, add(element(get(q2_11667, NM(796), SITE(5990)), 0.0), Value(0.12)), itch_11693}; call(G.mix3_225, undefined, t9073, uint32_t(3)); }));
(void)(fy2_11768 = ({ const Value t9074[] = {fy2_11768, Value((0.86 + (0.05 * num(({ const Value t9075[] = {Value((num(T5_11674) * 40.0))}; call(G.sin3_1028, undefined, t9075, uint32_t(1)); }))))), itch_11693}; call(G.mix3_225, undefined, t9074, uint32_t(3)); }));
(void)(turn5_11769 = ((-1.2) * num(itch_11693)));
}
}
double pn_11770 = (truthy(get(q2_11667, NM(795), SITE(5991))) ? 0.085 : 0.075); double up6_11771 = ({ Value t9077 = fy2_11768; (num(t9077) - (truthy(({ const double t9076 = rise_11709; !truthy(t9076) ? Value(t9076) : Value(!hind_11760); })) ? rise_11709 : 0.0)); });
if (hind_11760) {
{
Value lean5_11781 = ({ Value t9079 = add(({ const Value t9078[] = {Value(((num(X02_11765) - num(fx2_11767)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_224, undefined, t9078, uint32_t(3)); }), Value((up6_11771 * 1.6))); add(t9079, Value(turn5_11769)); }); double Mt_11782 = (num(H6_11764) * (truthy(get(q2_11667, NM(795), SITE(5992))) ? 0.3 : 0.33)); Value ft2_11783 = listed({Value(((num(fx2_11767) - 0.02) - (0.25 * up6_11771))), add(fy2_11768, Value(pn_11770))}); Value hk_11784 = listed({Value(({ Value t9082 = ({ Value t9081 = element(ft2_11783, 0.0); add(t9081, Value((num(({ const Value t9080[] = {lean5_11781}; call(G.sin3_1028, undefined, t9080, uint32_t(1)); })) * Mt_11782))); }); (num(t9082) - (truthy(get(q2_11667, NM(795), SITE(5993))) ? 0.045 : 0.02)); })), ({ Value t9084 = element(ft2_11783, 1.0); add(t9084, Value((num(({ const Value t9083[] = {lean5_11781}; call(G.cos3_1029, undefined, t9083, uint32_t(1)); })) * Mt_11782))); })}); Value d2_11785 = ({ const Value t9085[] = {Value(((num(element(get(q2_11667, NM(575), SITE(5994)), 0.0)) - num(X02_11765)) + 0.02)), Value(((num(H6_11764) - pn_11770) - Mt_11782))}; call(G.hypot3_1035, undefined, t9085, uint32_t(2)); }); double la_11786 = (num(d2_11785) * 0.56); double lb_11787 = (num(d2_11785) * 0.54);
return made(SHAPE(99), {Value(far7_11761), Value(hind_11760), listed({top3_11762, ({ const Value t9086[] = {element(top3_11762, 0.0), element(top3_11762, 1.0), element(hk_11784, 0.0), element(hk_11784, 1.0), Value(la_11786), Value(lb_11787), Value(1.0)}; call(G.bend_1060, undefined, t9086, uint32_t(7)); }), hk_11784, ft2_11783, listed({({ Value t9087 = fx2_11767; add(t9087, Value((truthy(get(q2_11667, NM(795), SITE(5995))) ? 0.03 : 0.012))); }), add(fy2_11768, Value(0.02))})}), listed({element(w_11766, 0.0), Value((num(element(w_11766, 1.0)) * 1.45)), Value((num(element(w_11766, 1.0)) * 0.8)), element(w_11766, 2.0), element(w_11766, 3.0)})});
}
}
Value ft_11772 = listed({Value(((num(fx2_11767) - 0.012) - (0.5 * up6_11771))), add(fy2_11768, Value(pn_11770))}); double d_11773 = (num(H6_11764) - pn_11770); Value kn_11774 = ({ const Value t9088[] = {element(top3_11762, 0.0), element(top3_11762, 1.0), element(ft_11772, 0.0), element(ft_11772, 1.0), Value((d_11773 * 0.52)), Value((d_11773 * 0.492)), Value(1.0)}; call(G.bend_1060, undefined, t9088, uint32_t(7)); });
return made(SHAPE(99), {Value(far7_11761), Value(hind_11760), listed({top3_11762, listed({({ const Value t9089[] = {element(top3_11762, 0.0), element(kn_11774, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t9089, uint32_t(3)); }), ({ const Value t9090[] = {element(top3_11762, 1.0), element(kn_11774, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t9090, uint32_t(3)); })}), kn_11774, ft_11772, listed({({ Value t9091 = fx2_11767; add(t9091, Value((truthy(get(q2_11667, NM(795), SITE(5996))) ? 0.03 : 0.012))); }), add(fy2_11768, Value(0.02))})}), listed({element(w_11766, 0.0), Value((num(element(w_11766, 1.0)) * 1.12)), Value((num(element(w_11766, 1.0)) * 0.88)), element(w_11766, 2.0), element(w_11766, 3.0)})});
}
// function 27870
Value w692(const Call& c) { (void)c;     Value l_11880 = c[0]; 
return Value(!truthy(get(l_11880, NM(352), SITE(6226))));
}
// bird 30259
Value f765(Value c2_12538, Value x_12539, Value y_12540, Value r_12541, Value f3_12542, Value up6_12543, Value bank7_12544, Value kind3_12545, Value way3_12546, Value neck_12547) { if (missing(up6_12543)) up6_12543 = Value(1.0); if (missing(bank7_12544)) bank7_12544 = Value(0.0); if (missing(kind3_12545)) kind3_12545 = Value(0.0); if (missing(way3_12546)) way3_12546 = Value(0.0); if (missing(neck_12547)) neck_12547 = Value(0.42); 
if (truthy(({ const Value t12179 = way3_12546; !truthy(t12179) ? t12179 : Value(less(r_12541, Value(1.6), 1)); }))) {
{
double q2_12550 = std::fabs(num(way3_12546)); double g_12551 = Jsign(num(way3_12546)); double d_12552 = ((g_12551 * num(r_12541)) * (0.35 + (0.65 * q2_12550))); double a3_12553 = (({ double t12180 = ((std::sin(num(f3_12542)) * 0.8) * num(up6_12543)); (t12180 - (0.26 * (1.0 - num(up6_12543)))); }) * num(r_12541)); double t2_12554 = ((num(bank7_12544) * num(r_12541)) * 0.3); double open11_12555 = (num(r_12541) * (0.95 - (0.75 * q2_12550))); double root_12556 = (num(r_12541) * 0.17); double bow4_12557 = ((-num(r_12541)) * 0.16);
for (Walk t12181(listed({Value((-1.0)), Value(1.0)})); t12181.next();) { Value e_12561 = t12181.now();
{
double k2_12562 = (less(e_12561, Value(0.0), 1) ? 0.86 : 1.0); double tx_12563 = ({ double t12183 = ({ Value t12182 = add(x_12539, Value((num(e_12561) * open11_12555))); (num(t12182) - (((g_12551 * num(r_12541)) * 0.3) * q2_12550)); }); (t12183 + (less(e_12561, Value(0.0), 1) ? (((g_12551 * num(r_12541)) * 0.26) * q2_12550) : 0.0)); }); Value ty_12564 = ({ Value t12184 = add(y_12540, Value((a3_12553 * k2_12562))); add(t12184, Value((num(e_12561) * (-t2_12554)))); });
(void)({ const Value t12185 = c2_12538; ({ const Value t12186[] = {add(x_12539, Value(((g_12551 * root_12556) * 1.2))), y_12540}; invoke(t12185, NM(181), SITE(7930), t12186, uint32_t(2)); }); });
(void)({ const Value t12187 = c2_12538; ({ const Value t12188[] = {Value(({ double t12189 = (num(add(add(x_12539, Value((g_12551 * root_12556))), Value(tx_12563))) / 2.0); (t12189 + ((g_12551 * num(r_12541)) * 0.1)); })), Value(((num(add(y_12540, ty_12564)) / 2.0) + bow4_12557)), Value(tx_12563), ty_12564}; invoke(t12187, NM(227), SITE(7931), t12188, uint32_t(4)); }); });
if (less(r_12541, Value(3.0), 1)) {
(void)({ const Value t12190 = c2_12538; ({ const Value t12191[] = {Value(({ double t12192 = (((num(x_12539) - (g_12551 * root_12556)) + tx_12563) / 2.0); (t12192 - ((g_12551 * num(r_12541)) * 0.04)); })), Value(((num(add(y_12540, ty_12564)) / 2.0) + (bow4_12557 * 0.3))), Value((num(x_12539) - ((g_12551 * root_12556) * 1.3))), y_12540}; invoke(t12190, NM(227), SITE(7932), t12191, uint32_t(4)); }); });
}
}
}
double n3_12558 = (d_12552 * num(neck_12547)); double l_12559 = (d_12552 * 0.5); double k_12560 = (num(r_12541) * 0.1);
(void)({ const Value t12193 = c2_12538; ({ const Value t12194[] = {Value((num(x_12539) - l_12559)), add(y_12540, Value((num(r_12541) * 0.04)))}; invoke(t12193, NM(181), SITE(7933), t12194, uint32_t(2)); }); });
(void)({ const Value t12195 = c2_12538; ({ const Value t12196[] = {x_12539, Value((num(y_12540) - (k_12560 * 0.6))), add(x_12539, Value(n3_12558)), Value((num(y_12540) - (num(r_12541) * 0.05)))}; invoke(t12195, NM(227), SITE(7934), t12196, uint32_t(4)); }); });
if (less(r_12541, Value(3.0), 1)) {
(void)({ const Value t12197 = c2_12538; ({ const Value t12198[] = {add(x_12539, Value((d_12552 * 0.05))), add(y_12540, Value((k_12560 * 1.5))), Value((num(x_12539) - l_12559)), add(y_12540, Value((num(r_12541) * 0.04)))}; invoke(t12197, NM(227), SITE(7935), t12198, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_12548 = ({ double t12200 = (((std::sin(num(f3_12542)) * num(r_12541)) * 0.6) * num(up6_12543)); (t12200 - ({ double t12199 = (num(r_12541) * (equal(kind3_12545, Value(2.0)) ? 0.16 : 0.22)); (t12199 * (1.0 - num(up6_12543))); })); }); double t_12549 = ((num(bank7_12544) * num(r_12541)) * 0.3);
(void)({ const Value t12201 = c2_12538; ({ const Value t12202[] = {Value((num(x_12539) - num(r_12541))), add(add(y_12540, Value(a2_12548)), Value(t_12549))}; invoke(t12201, NM(181), SITE(7936), t12202, uint32_t(2)); }); });
(void)({ const Value t12203 = c2_12538; ({ const Value t12204[] = {Value((num(x_12539) - (num(r_12541) * 0.45))), Value((({ double t12205 = (num(y_12540) - (num(r_12541) * 0.3)); (t12205 - (truthy(up6_12543) ? ((std::sin(num(f3_12542)) * num(r_12541)) * 0.12) : 0.0)); }) + (t_12549 * 0.4))), x_12539, y_12540}; invoke(t12203, NM(227), SITE(7937), t12204, uint32_t(4)); }); });
(void)({ const Value t12206 = c2_12538; ({ const Value t12207[] = {add(x_12539, Value((num(r_12541) * 0.45))), Value((({ double t12208 = (num(y_12540) - (num(r_12541) * 0.3)); (t12208 - (truthy(up6_12543) ? ((std::sin(num(f3_12542)) * num(r_12541)) * 0.12) : 0.0)); }) - (t_12549 * 0.4))), add(x_12539, r_12541), Value((num(add(y_12540, Value(a2_12548))) - t_12549))}; invoke(t12206, NM(227), SITE(7938), t12207, uint32_t(4)); }); });
if ((equal(kind3_12545, Value(2.0)) && less(r_12541, Value(4.0), 1))) {
{
(void)({ const Value t12209 = c2_12538; ({ const Value t12210[] = {x_12539, Value((num(y_12540) - (num(r_12541) * 0.05)))}; invoke(t12209, NM(181), SITE(7939), t12210, uint32_t(2)); }); });
(void)({ const Value t12211 = c2_12538; ({ const Value t12212[] = {add(x_12539, Value((num(r_12541) * 0.02))), add(y_12540, Value((num(r_12541) * 0.2)))}; invoke(t12211, NM(180), SITE(7940), t12212, uint32_t(2)); }); });
(void)({ const Value t12213 = c2_12538; ({ const Value t12214[] = {Value((num(x_12539) - num(r_12541))), add(add(y_12540, Value(a2_12548)), Value(t_12549))}; invoke(t12213, NM(181), SITE(7941), t12214, uint32_t(2)); }); });
(void)({ const Value t12215 = c2_12538; ({ const Value t12216[] = {Value((num(x_12539) - (num(r_12541) * 1.08))), Value(({ Value t12217 = add(add(y_12540, Value(a2_12548)), Value(t_12549)); (num(t12217) - (num(r_12541) * 0.1)); }))}; invoke(t12215, NM(180), SITE(7942), t12216, uint32_t(2)); }); });
(void)({ const Value t12218 = c2_12538; ({ const Value t12219[] = {add(x_12539, r_12541), Value((num(add(y_12540, Value(a2_12548))) - t_12549))}; invoke(t12218, NM(181), SITE(7943), t12219, uint32_t(2)); }); });
(void)({ const Value t12220 = c2_12538; ({ const Value t12221[] = {add(x_12539, Value((num(r_12541) * 1.08))), Value(({ double t12222 = (num(add(y_12540, Value(a2_12548))) - t_12549); (t12222 - (num(r_12541) * 0.1)); }))}; invoke(t12220, NM(180), SITE(7944), t12221, uint32_t(2)); }); });
}
}
return undefined;
}
Value w765(const Call& c) { (void)c;  return Value(f765(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// wear3 30811
Value f784(Value id_12700, Value o_12701) { Globals& G = *now_; if (missing(o_12701)) o_12701 = Value(object()); 
bool kid3_12702 = less(({ const Value t12480 = get(o_12701, NM(158), SITE(8117)); truthy(t12480) ? t12480 : Value(1.0); }), Value(0.8), 0); double cut3_12703 = std::floor((num(({ const Value t12481[] = {id_12700, Value(8101.0)}; call(G.hash_228, undefined, t12481, uint32_t(2)); })) * 6.0)); Value top3_12704 = (equal(get(o_12701, NM(56), SITE(8119)), TX(674)) ? TX(673) : ({ const Value t12483 = get(o_12701, NM(13), SITE(8118)); truthy(t12483) ? t12483 : ({ const Value t12482[] = {(kid3_12702 ? G.KIDS_1192 : G.TOPS_1190), id_12700, Value(8102.0)}; call(G.q_1195, undefined, t12482, uint32_t(3)); }); })); Value legs_12705 = ((kid3_12702 && less(({ const Value t12485[] = {id_12700, Value(8103.0)}; call(G.hash_228, undefined, t12485, uint32_t(2)); }), Value(0.5), 0)) ? top3_12704 : ((cut3_12703 == 0.0) ? top3_12704 : ({ const Value t12484[] = {G.LEGS4_1191, id_12700, Value(8104.0)}; call(G.q_1195, undefined, t12484, uint32_t(3)); })));
return made(SHAPE(105), {top3_12704, legs_12705, ({ const Value t12486[] = {G.BOOTS_1193, id_12700, Value(8105.0)}; call(G.q_1195, undefined, t12486, uint32_t(3)); }), ({ const Value t12487[] = {G.PACKS_1194, id_12700, Value(8106.0)}; call(G.q_1195, undefined, t12487, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t12488 = get(o_12701, NM(685), SITE(8120)); truthy(t12488) ? t12488 : ((cut3_12703 == 1.0) ? TX(675) : Value(0.0)); }), ({ const Value t12489 = get(o_12701, NM(687), SITE(8121)); truthy(t12489) ? t12489 : Value(0.0); }), get(o_12701, NM(162), SITE(8122)), Value((truthy(({ const Value t12492 = get(o_12701, NM(79), SITE(8123)); !truthy(t12492) ? t12492 : Value(less(({ const Value t12491[] = {id_12700, Value(8107.0)}; call(G.hash_228, undefined, t12491, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t12490[] = {id_12700, Value(8108.0)}; call(G.hash_228, undefined, t12490, uint32_t(2)); })))) : 0.0)), ({ const Value t12493[] = {(kid3_12702 ? G.KIDS_1192 : G.TOPS_1190), id_12700, Value(8109.0)}; call(G.q_1195, undefined, t12493, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t12495 = ({ const Value t12494 = get(o_12701, NM(168), SITE(8124)); truthy(t12494) ? t12494 : get(o_12701, NM(563), SITE(8125)); }); truthy(t12495) ? t12495 : Value(0.0); }), ({ const Value t12496 = get(o_12701, NM(90), SITE(8126)); truthy(t12496) ? t12496 : Value(0.0); }), made(SHAPE(106), {(less(({ const Value t12498[] = {id_12700, Value(8110.0)}; call(G.hash_228, undefined, t12498, uint32_t(2)); }), Value(0.5), 0) ? legs_12705 : ({ const Value t12497[] = {G.BOOTS_1193, id_12700, Value(8111.0)}; call(G.q_1195, undefined, t12497, uint32_t(3)); })), (((cut3_12703 == 2.0) || kid3_12702) ? ({ const Value t12499[] = {listed({TX(676), TX(677), TX(405), TX(678)}), id_12700, Value(8112.0)}; call(G.q_1195, undefined, t12499, uint32_t(3)); }) : Value(0.0)), ((cut3_12703 == 3.0) ? ({ const Value t12500[] = {G.TOPS_1190, id_12700, Value(8113.0)}; call(G.q_1195, undefined, t12500, uint32_t(3)); }) : Value(0.0)), Value((((cut3_12703 == 1.0) || (cut3_12703 == 4.0)) || (cut3_12703 == 5.0))), Value((cut3_12703 == 4.0))})});
}
// function 30882
Value w788(const Call& c) { (void)c;     Value u_12735 = c[0]; 
return Value(!equal(get(u_12735, NM(158), SITE(8165)), TX(679)));
}
// function 32850
Value w910(const Call& c) { (void)c;   const Value look7_13352 = c.fn->held_()[0]; const Value P15_13353 = c.fn->held_()[1]; const Value r_13354 = c.fn->held_()[2];  Value K2_13401 = c[0]; Value B13_13402 = c[1]; 
return f934(K2_13401, B13_13402, look7_13352, P15_13353, r_13354);
}
// function 33542
Value w985(const Call& c) { (void)c;     Value a2_13669 = c[0]; 
return ({ const Value t15224 = a2_13669; ({ const Value t15225[] = {Value(1.0)}; invoke(t15224, NM(951), SITE(9789), t15225, uint32_t(1)); }); });
}
// function 34112
Value w1082(const Call& c) { (void)c;   const Value S37_13864 = c.fn->held_()[0];  Value d_13870 = c[0]; 
return ({ const Value t16431 = Value(function(w1083, "", 0, {d_13870, S37_13864}, 0)); call(t16431, undefined, nullptr, uint32_t(0)); });
}
// function 34243
static Sleeper g1108(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13918 = c.fn->held_()[0]; const Value v_13915 = c.fn->held_()[1]; Box* i_13917 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_13914 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16733 = a2_13918; ({ const Value t16734[] = {Value(({ double t16735 = (num(get(v_13915, NM(7), SITE(10850))) - 2.6); (t16735 + (num(i_13917->v) * 1.05)); })), Value((num(get(v_13915, NM(109), SITE(10851))) - 0.1))}; invoke(t16733, NM(945), SITE(10852), t16734, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16736 = a2_13918; ({ const Value t16737[] = {({ const Value t16738 = S37_13914; ({ const Value t16739[] = {TX(775), TX(1109), TX(63), TX(62)}; invoke(t16738, NM(946), SITE(10853), t16739, uint32_t(4)); }); }), ({ const Value t16740 = S37_13914; ({ const Value t16741[] = {Value(6.0), Value(10.0)}; invoke(t16740, NM(140), SITE(10854), t16741, uint32_t(2)); }); }), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t16736, NM(949), SITE(10855), t16737, uint32_t(3)); }); })});
if ((Jmod(num(i_13917->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t16742 = a2_13918; ({ const Value t16743[] = {({ const Value t16744 = S37_13914; ({ const Value t16745[] = {Value(6.0), Value(10.0)}; invoke(t16744, NM(140), SITE(10856), t16745, uint32_t(2)); }); })}; invoke(t16742, NM(377), SITE(10857), t16743, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t16746[] = {S37_13914, a2_13918, ({ const Value t16747 = S37_13914; ({ const Value t16748[] = {Value(4.0), Value(9.0)}; invoke(t16747, NM(140), SITE(10858), t16748, uint32_t(2)); }); })}; call(G.idle_6437, undefined, t16746, uint32_t(3)); })});
co_return undefined;
}
Value w1108(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1108(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34879
static Sleeper g1189(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14111 = c[0]; 
Value m3_14112 = ({ const Value t18164 = S37_14111; ({ const Value t18165[] = {TX(964), (equal(get(get(S37_14111, NM(956), SITE(11783)), NM(56), SITE(11784)), TX(41)) ? TX(9) : TX(730))}; invoke(t18164, NM(947), SITE(11785), t18165, uint32_t(2)); }); }); Value b_14113 = (co_await Each{({ const Value t18166[] = {S37_14111, m3_14112, add(get(S37_14111, NM(7), SITE(11786)), Value(0.5))}; call(G.bring_6430, undefined, t18166, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18167 = m3_14112; ({ const Value t18168[] = {Value(1.0)}; invoke(t18167, NM(951), SITE(11787), t18168, uint32_t(1)); }); })});
Value l_14114 = ({ const Value t18169 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18170[] = {Value(function(w1190, "", 1, {S37_14111}, 2))}; invoke(t18169, NM(16), SITE(11788), t18170, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18171 = S37_14111; ({ Arr* t18172 = array(1); spread(t18172, ({ const Value t18173 = l_14114; ({ const Value t18174[] = {Value(function(w1191, "", 2, {S37_14111}, 2))}; invoke(t18173, NM(16), SITE(11789), t18174, uint32_t(1)); }); })); const Value t18172r = invoke(t18171, NM(285), SITE(11790), t18172->a, uint32_t(t18172->n)); keep(t18172); t18172r; }); })});
(void)({ const Value t18175 = S37_14111; ({ const Value t18176[] = {TX(1023), Value((-14.0)), b_14113}; invoke(t18175, NM(930), SITE(11791), t18176, uint32_t(3)); }); });
(void)({ const double t18177 = 1.0; set(b_14113, NM(972), Value(t18177), SITE(11792)); t18177; });
{ double i_14119 = 0.0;
for (; (i_14119 < 4.0); (i_14119 = (i_14119 + 1.0))) {
{
(void)({ const Value t18179 = l_14114; ({ const Value t18180[] = {Value(function(w1192, "", 1, {S37_14111}, 2))}; invoke(t18179, NM(21), SITE(11793), t18180, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18181 = S37_14111; ({ const Value t18182[] = {Value(3.0)}; invoke(t18181, NM(881), SITE(11794), t18182, uint32_t(1)); }); })});
}
} }
Value a2_14115 = ({ const Value t18183 = S37_14111; ({ const Value t18184[] = {TX(964), (equal(get(get(S37_14111, NM(956), SITE(11795)), NM(56), SITE(11796)), TX(41)) ? TX(9) : TX(730))}; invoke(t18183, NM(947), SITE(11797), t18184, uint32_t(2)); }); });
(void)({ const Value t18185 = TX(667); set(a2_14115, NM(57), t18185, SITE(11798)); t18185; });
(void)({ const Value t18186 = S37_14111; ({ const Value t18187[] = {TX(1108), Value((-14.0)), a2_14115}; invoke(t18186, NM(930), SITE(11799), t18187, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18188 = S37_14111; ({ const Value t18189[] = {({ const Value t18190 = a2_14115; ({ const Value t18191[] = {add(get(S37_14111, NM(7), SITE(11800)), Value(1.4)), get(S37_14111, NM(133), SITE(11801)), made(SHAPE(218), {Value(true)})}; invoke(t18190, NM(945), SITE(11802), t18191, uint32_t(3)); }); }), ({ const Value t18192 = Value(function(w1193, "", 0, {S37_14111, l_14114}, 0)); call(t18192, undefined, nullptr, uint32_t(0)); })}; invoke(t18188, NM(285), SITE(11803), t18189, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18193 = a2_14115; ({ const Value t18194[] = {TX(807), Value(2.0)}; invoke(t18193, NM(949), SITE(11804), t18194, uint32_t(2)); }); })});
(void)({ const double t18195 = 0.0; set(b_14113, NM(972), Value(t18195), SITE(11805)); t18195; });
(void)(co_await Each{({ const Value t18196 = a2_14115; ({ const Value t18197[] = {TX(668), Value(4.0)}; invoke(t18196, NM(949), SITE(11806), t18197, uint32_t(2)); }); })});
(void)({ const Value t18198 = ({ 0.0; undefined; }); set(a2_14115, NM(57), t18198, SITE(11807)); t18198; });
(void)(co_await Each{({ const Value t18199[] = {S37_14111, a2_14115, b_14113}; call(G.takeIn_6431, undefined, t18199, uint32_t(3)); })});
co_return undefined;
}
Value w1189(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1189(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36312
static Sleeper g1350(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14509 = c[0]; 
Value l_14510 = ({ const Value t21088 = global(NM(169), SITE(13750)); ({ const Value t21089[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w1351, "", 2, {S37_14509}, 2))}; invoke(t21088, NM(125), SITE(13751), t21089, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21090 = S37_14509; ({ Arr* t21091 = array(1); spread(t21091, ({ const Value t21092 = l_14510; ({ const Value t21093[] = {Value(function(w1352, "", 1, {S37_14509}, 2))}; invoke(t21092, NM(16), SITE(13752), t21093, uint32_t(1)); }); })); const Value t21091r = invoke(t21090, NM(285), SITE(13753), t21091->a, uint32_t(t21091->n)); keep(t21091); t21091r; }); })});
Value c2_14511 = ({ const Value t21094 = S37_14509; ({ const Value t21095[] = {TX(969), TX(9)}; invoke(t21094, NM(947), SITE(13754), t21095, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21096 = c2_14511; ({ const Value t21097[] = {add(get(S37_14509, NM(7), SITE(13755)), Value(3.2)), get(S37_14509, NM(133), SITE(13756))}; invoke(t21096, NM(945), SITE(13757), t21097, uint32_t(2)); }); })});
(void)({ const double t21098 = (-1.0); set(c2_14511, NM(139), Value(t21098), SITE(13758)); t21098; });
(void)({ const Value t21099 = TX(788); set(element(l_14510, 2.0), NM(57), t21099, SITE(13759)); t21099; });
Value off3_14512 = ({ const Value t21100 = S37_14509; ({ const Value t21101[] = {TX(788), element(l_14510, 2.0), Value((-16.0))}; invoke(t21100, NM(964), SITE(13760), t21101, uint32_t(3)); }); });
(void)({ const Value t21102 = l_14510; ({ const Value t21103[] = {Value(function(w1353, "", 2, {}, 2))}; invoke(t21102, NM(21), SITE(13761), t21103, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21104 = c2_14511; ({ const Value t21105[] = {TX(62), ({ const Value t21106 = S37_14509; ({ const Value t21107[] = {Value(18.0), Value(30.0)}; invoke(t21106, NM(140), SITE(13762), t21107, uint32_t(2)); }); })}; invoke(t21104, NM(949), SITE(13763), t21105, uint32_t(2)); }); })});
(void)call(off3_14512, undefined, nullptr, uint32_t(0));
(void)({ const Value t21108 = l_14510; ({ const Value t21109[] = {Value(function(w1354, "", 1, {}, 2))}; invoke(t21108, NM(21), SITE(13764), t21109, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21110 = S37_14509; ({ Arr* t21111 = array(2); t21111->push(({ const Value t21112 = c2_14511; ({ const Value t21113[] = {TX(1030), Value(3.0)}; invoke(t21112, NM(949), SITE(13765), t21113, uint32_t(2)); }); })); spread(t21111, ({ const Value t21114 = l_14510; ({ const Value t21115[] = {Value(function(w1355, "", 1, {}, 2))}; invoke(t21114, NM(16), SITE(13766), t21115, uint32_t(1)); }); })); const Value t21111r = invoke(t21110, NM(285), SITE(13767), t21111->a, uint32_t(t21111->n)); keep(t21111); t21111r; }); })});
(void)(co_await Each{({ const Value t21116 = S37_14509; ({ Arr* t21117 = array(2); t21117->push(({ const Value t21118 = c2_14511; ({ const Value t21119[] = {Value(1.0)}; invoke(t21118, NM(951), SITE(13768), t21119, uint32_t(1)); }); })); spread(t21117, ({ const Value t21120 = l_14510; ({ const Value t21121[] = {Value(function(w1356, "", 1, {}, 2))}; invoke(t21120, NM(16), SITE(13769), t21121, uint32_t(1)); }); })); const Value t21117r = invoke(t21116, NM(285), SITE(13770), t21117->a, uint32_t(t21117->n)); keep(t21117); t21117r; }); })});
co_return undefined;
}
Value w1350(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1350(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36547
static Sleeper g1377(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14604 = c[0]; 
Value T5_14605 = ({ const Value t21560 = get(S37_14604, NM(896), SITE(14054)); ({ const Value t21561[] = {S37_14604, get(S37_14604, NM(7), SITE(14055))}; invoke(t21560, NM(986), SITE(14056), t21561, uint32_t(2)); }); });
if (!truthy(T5_14605)) {
co_return undefined;
}
Value m3_14606 = ({ const Value t21562 = S37_14604; ({ const Value t21563[] = {({ const Value t21564 = S37_14604; ({ const Value t21565[] = {TX(943), TX(715)}; invoke(t21564, NM(946), SITE(14057), t21565, uint32_t(2)); }); }), TX(12)}; invoke(t21562, NM(947), SITE(14058), t21563, uint32_t(2)); }); }); Value k_14607 = ({ const Value t21566 = S37_14604; ({ const Value t21567[] = {TX(1176), TX(12)}; invoke(t21566, NM(947), SITE(14059), t21567, uint32_t(2)); }); }); const Value t21569 = listOf(({ const Value t21568[] = {T5_14605}; call(G.seats_1295, undefined, t21568, uint32_t(1)); })); Value p_14608 = element(t21569, 0.0); Value q2_14609 = element(t21569, 1.0);
(void)({ const Value t21570 = ({ 0.0; undefined; }); set(m3_14606, NM(57), t21570, SITE(14060)); t21570; });
(void)({ const Value t21571 = k_14607; const Value t21573 = get(t21571, NM(7), SITE(14061)); const double t21574 = (num(t21573) - 0.7); set(t21571, NM(7), Value(t21574), SITE(14062)); t21574; });
(void)(co_await Each{({ const Value t21575 = S37_14604; ({ const Value t21576[] = {({ const Value t21577 = m3_14606; ({ const Value t21578[] = {element(p_14608, 0.0), element(p_14608, 1.0), G.slow2_1301}; invoke(t21577, NM(945), SITE(14063), t21578, uint32_t(3)); }); }), ({ const Value t21579 = k_14607; ({ const Value t21580[] = {add(get(T5_14605, NM(7), SITE(14064)), Value(1.7)), Value((G.TZ_1261 - 0.3)), G.slow2_1301}; invoke(t21579, NM(945), SITE(14065), t21580, uint32_t(3)); }); })}; invoke(t21575, NM(285), SITE(14066), t21576, uint32_t(2)); }); })});
(void)({ const Value t21581 = element(p_14608, 2.0); set(m3_14606, NM(139), t21581, SITE(14067)); t21581; });
(void)({ const Value t21583 = ({ const Value t21582 = TX(921); set(m3_14606, NM(138), t21582, SITE(14068)); t21582; }); set(m3_14606, NM(476), t21583, SITE(14069)); t21583; });
(void)({ const double t21584 = (-1.0); set(k_14607, NM(139), Value(t21584), SITE(14070)); t21584; });
{ double i_14610 = 0.0;
for (; (i_14610 < 4.0); (i_14610 = (i_14610 + 1.0))) {
{
(void)(co_await Each{({ const Value t21586 = S37_14604; ({ const Value t21587[] = {({ const Value t21588 = m3_14606; ({ const Value t21589[] = {({ const Value t21590 = S37_14604; ({ const Value t21591[] = {TX(1327), TX(1066), TX(921)}; invoke(t21590, NM(946), SITE(14071), t21591, uint32_t(3)); }); }), Value(4.0), made(SHAPE(121), {TX(737), TX(1328)})}; invoke(t21588, NM(949), SITE(14072), t21589, uint32_t(3)); }); }), ({ const Value t21592 = k_14607; ({ const Value t21593[] = {({ const Value t21594 = S37_14604; ({ const Value t21595[] = {TX(1006), TX(662), TX(836), TX(202)}; invoke(t21594, NM(946), SITE(14073), t21595, uint32_t(4)); }); }), Value(4.0), made(SHAPE(121), {(truthy(({ const Value t21596 = S37_14604; ({ const Value t21597[] = {Value(0.5)}; invoke(t21596, NM(236), SITE(14074), t21597, uint32_t(1)); }); })) ? TX(737) : ({ 0.0; undefined; })), TX(1329)})}; invoke(t21592, NM(949), SITE(14075), t21593, uint32_t(3)); }); })}; invoke(t21586, NM(285), SITE(14076), t21587, uint32_t(2)); }); })});
if (truthy(({ const Value t21598 = S37_14604; ({ const Value t21599[] = {Value(0.6)}; invoke(t21598, NM(236), SITE(14077), t21599, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21600[] = {S37_14604, k_14607, ({ Value t21603 = get(T5_14605, NM(7), SITE(14078)); add(t21603, ({ const Value t21601 = S37_14604; ({ const Value t21602[] = {Value(1.7), Value(3.2)}; invoke(t21601, NM(140), SITE(14079), t21602, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_6428, undefined, t21600, uint32_t(4)); })});
}
}
} }
(void)({ q2_14609; undefined; });
(void)({ const double t21604 = 0.0; set(m3_14606, NM(476), Value(t21604), SITE(14080)); t21604; });
(void)({ const Value t21605 = TX(65); set(m3_14606, NM(138), t21605, SITE(14081)); t21605; });
(void)(co_await Each{({ const Value t21606 = m3_14606; ({ const Value t21607[] = {add(get(T5_14605, NM(7), SITE(14082)), Value(1.2)), Value(24.2), G.slow2_1301}; invoke(t21606, NM(945), SITE(14083), t21607, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21608 = S37_14604; ({ const Value t21609[] = {({ const Value t21610 = m3_14606; ({ const Value t21611[] = {Value(1.0), G.slow2_1301}; invoke(t21610, NM(951), SITE(14084), t21611, uint32_t(2)); }); }), ({ const Value t21612 = k_14607; ({ const Value t21613[] = {Value(1.0), G.slow2_1301}; invoke(t21612, NM(951), SITE(14085), t21613, uint32_t(2)); }); })}; invoke(t21608, NM(285), SITE(14086), t21609, uint32_t(2)); }); })});
co_return undefined;
}
Value w1377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38375
static Sleeper g1461(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14879 = c[0]; 
const Value t23281 = listOf(({ const Value t23280[] = {S37_14879, TX(722), Value(2.0), TX(12), Value(1.7)}; call(G.group4_1320, undefined, t23280, uint32_t(5)); })); Value a2_14880 = element(t23281, 0.0); Value b_14881 = element(t23281, 1.0); Value c2_14882 = ({ const Value t23282 = S37_14879; ({ const Value t23283[] = {TX(715), TX(12)}; invoke(t23282, NM(947), SITE(15150), t23283, uint32_t(2)); }); }); Value g_14883 = ({ const Value t23284 = S37_14879; ({ const Value t23285[] = {TX(1378), Value((num(get(a2_14880, NM(7), SITE(15151))) - 0.85)), get(S37_14879, NM(133), SITE(15152)), made(SHAPE(272), {Value(0.5)})}; invoke(t23284, NM(954), SITE(15153), t23285, uint32_t(4)); }); });
(void)({ const Value t23289 = ({ const Value t23288 = ({ const Value t23287 = ({ const Value t23286 = TX(976); set(b_14881, NM(138), t23286, SITE(15154)); t23286; }); set(a2_14880, NM(138), t23287, SITE(15155)); t23287; }); set(b_14881, NM(476), t23288, SITE(15156)); t23288; }); set(a2_14880, NM(476), t23289, SITE(15157)); t23289; });
(void)({ const Value t23290 = c2_14882; const Value t23292 = get(t23290, NM(7), SITE(15158)); const double t23293 = (num(t23292) - 5.0); set(t23290, NM(7), Value(t23293), SITE(15159)); t23293; });
Value tie_14884 = ({ const Value t23294 = S37_14879; ({ const Value t23295[] = {({ const Value t23296 = Value(function(w1462, "", 0, {g_14883, a2_14880, b_14881}, 0)); call(t23296, undefined, nullptr, uint32_t(0)); })}; invoke(t23294, NM(332), SITE(15160), t23295, uint32_t(1)); }); });
(void)({ tie_14884; undefined; });
(void)(co_await Each{({ const Value t23297 = S37_14879; ({ const Value t23298[] = {({ const Value t23299 = a2_14880; ({ const Value t23300[] = {add(get(S37_14879, NM(7), SITE(15161)), Value(0.85)), get(S37_14879, NM(133), SITE(15162)), made(SHAPE(229), {Value(0.6), Value(true)})}; invoke(t23299, NM(945), SITE(15163), t23300, uint32_t(3)); }); }), ({ const Value t23301 = b_14881; ({ const Value t23302[] = {Value((num(get(S37_14879, NM(7), SITE(15164))) - 0.85)), get(S37_14879, NM(133), SITE(15165)), made(SHAPE(229), {Value(0.6), Value(true)})}; invoke(t23301, NM(945), SITE(15166), t23302, uint32_t(3)); }); })}; invoke(t23297, NM(285), SITE(15167), t23298, uint32_t(2)); }); })});
(void)({ const double t23303 = 0.02; set(g_14883, NM(665), Value(t23303), SITE(15168)); t23303; });
(void)({ const double t23305 = ({ const double t23304 = 0.0; set(b_14881, NM(476), Value(t23304), SITE(15169)); t23304; }); set(a2_14880, NM(476), Value(t23305), SITE(15170)); t23305; });
(void)(co_await Each{({ const Value t23306 = S37_14879; ({ const Value t23307[] = {({ const Value t23308 = a2_14880; ({ const Value t23309[] = {TX(1109), Value(3.0)}; invoke(t23308, NM(949), SITE(15171), t23309, uint32_t(2)); }); }), ({ const Value t23310 = b_14881; ({ const Value t23311[] = {TX(725), Value(3.0)}; invoke(t23310, NM(949), SITE(15172), t23311, uint32_t(2)); }); })}; invoke(t23306, NM(285), SITE(15173), t23307, uint32_t(2)); }); })});
(void)({ const Value t23312 = S37_14879; ({ const Value t23313[] = {({ const Value t23314 = c2_14882; ({ const Value t23315[] = {Value((num(get(S37_14879, NM(7), SITE(15174))) - 2.4)), get(S37_14879, NM(133), SITE(15175)), G.slow3_1319}; invoke(t23314, NM(945), SITE(15176), t23315, uint32_t(3)); }); })}; invoke(t23312, NM(332), SITE(15177), t23313, uint32_t(1)); }); });
(void)({ const double t23316 = 1.0; set(g_14883, NM(219), Value(t23316), SITE(15178)); t23316; });
(void)({ const Value t23317 = S37_14879; ({ const Value t23318[] = {TX(1185), Value((-20.0)), g_14883}; invoke(t23317, NM(930), SITE(15179), t23318, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23319 = S37_14879; ({ const Value t23320[] = {({ const Value t23321 = a2_14880; ({ const Value t23322[] = {TX(835), Value(1.6)}; invoke(t23321, NM(949), SITE(15180), t23322, uint32_t(2)); }); }), ({ const Value t23323 = b_14881; ({ const Value t23324[] = {TX(835), Value(1.6)}; invoke(t23323, NM(949), SITE(15181), t23324, uint32_t(2)); }); })}; invoke(t23319, NM(285), SITE(15182), t23320, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23325 = c2_14882; ({ const Value t23326[] = {TX(511), Value(2.0), made(SHAPE(209), {Value(1.0)})}; invoke(t23325, NM(949), SITE(15183), t23326, uint32_t(3)); }); })});
(void)({ const double t23327 = 0.0; set(g_14883, NM(219), Value(t23327), SITE(15184)); t23327; });
(void)({ const double t23328 = 0.5; set(g_14883, NM(665), Value(t23328), SITE(15185)); t23328; });
(void)({ const Value t23330 = ({ const Value t23329 = TX(976); set(b_14881, NM(476), t23329, SITE(15186)); t23329; }); set(a2_14880, NM(476), t23330, SITE(15187)); t23330; });
(void)(co_await Each{({ const Value t23331 = S37_14879; ({ const Value t23332[] = {({ const Value t23333 = a2_14880; ({ const Value t23334[] = {add(element(get(S37_14879, NM(337), SITE(15188)), 1.0), Value(4.0)), get(S37_14879, NM(133), SITE(15189)), made(SHAPE(229), {Value(1.0), Value(true)})}; invoke(t23333, NM(945), SITE(15190), t23334, uint32_t(3)); }); }), ({ const Value t23335 = b_14881; ({ const Value t23336[] = {add(element(get(S37_14879, NM(337), SITE(15191)), 1.0), Value(2.3)), get(S37_14879, NM(133), SITE(15192)), made(SHAPE(229), {Value(1.0), Value(true)})}; invoke(t23335, NM(945), SITE(15193), t23336, uint32_t(3)); }); }), ({ const Value t23337 = Value(function(w1463, "", 0, {S37_14879, c2_14882}, 0)); call(t23337, undefined, nullptr, uint32_t(0)); })}; invoke(t23331, NM(285), SITE(15194), t23332, uint32_t(3)); }); })});
(void)({ const bool t23340 = ({ const bool t23339 = ({ const bool t23338 = true; set(b_14881, NM(955), Value(t23338), SITE(15195)); t23338; }); set(a2_14880, NM(955), Value(t23339), SITE(15196)); t23339; }); set(g_14883, NM(955), Value(t23340), SITE(15197)); t23340; });
(void)(co_await Each{({ const Value t23341 = c2_14882; ({ const Value t23342[] = {Value(1.0), G.slow3_1319}; invoke(t23341, NM(951), SITE(15198), t23342, uint32_t(2)); }); })});
co_return undefined;
}
Value w1461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38615
static Sleeper g1500(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14972 = c[0]; 
Value l_14973 = ({ const Value t23848[] = {S37_14972, listed({TX(715), TX(943), TX(762), TX(39)}), Value(4.0), TX(12), Value(1.3)}; call(G.group4_1320, undefined, t23848, uint32_t(5)); });
(void)(co_await Each{({ const Value t23849 = S37_14972; ({ Arr* t23850 = array(1); spread(t23850, ({ const Value t23851 = l_14973; ({ const Value t23852[] = {Value(function(w1501, "", 2, {S37_14972}, 2))}; invoke(t23851, NM(16), SITE(15543), t23852, uint32_t(1)); }); })); const Value t23850r = invoke(t23849, NM(285), SITE(15544), t23850->a, uint32_t(t23850->n)); keep(t23850); t23850r; }); })});
(void)(co_await Each{({ const Value t23853[] = {S37_14972, element(l_14973, 1.0), element(l_14973, 2.0), Value(6.0)}; call(G.chat_6438, undefined, t23853, uint32_t(4)); })});
(void)({ const Value t23854 = S37_14972; ({ const Value t23855[] = {TX(1264), Value((-18.0)), element(l_14973, 0.0)}; invoke(t23854, NM(930), SITE(15545), t23855, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23856 = S37_14972; ({ Arr* t23857 = array(1); spread(t23857, ({ const Value t23858 = l_14973; ({ const Value t23859[] = {Value(function(w1502, "", 1, {}, 2))}; invoke(t23858, NM(16), SITE(15546), t23859, uint32_t(1)); }); })); const Value t23857r = invoke(t23856, NM(285), SITE(15547), t23857->a, uint32_t(t23857->n)); keep(t23857); t23857r; }); })});
(void)(co_await Each{({ const Value t23860 = S37_14972; ({ Arr* t23861 = array(1); spread(t23861, ({ const Value t23862 = l_14973; ({ const Value t23863[] = {Value(function(w1503, "", 1, {}, 2))}; invoke(t23862, NM(16), SITE(15548), t23863, uint32_t(1)); }); })); const Value t23861r = invoke(t23860, NM(285), SITE(15549), t23861->a, uint32_t(t23861->n)); keep(t23861); t23861r; }); })});
(void)({ const Value t23864 = S37_14972; ({ const Value t23865[] = {TX(1264), Value((-26.0)), element(l_14973, 0.0)}; invoke(t23864, NM(930), SITE(15550), t23865, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23866 = S37_14972; ({ Arr* t23867 = array(1); spread(t23867, ({ const Value t23868 = l_14973; ({ const Value t23869[] = {Value(function(w1504, "", 2, {}, 2))}; invoke(t23868, NM(16), SITE(15551), t23869, uint32_t(1)); }); })); const Value t23867r = invoke(t23866, NM(285), SITE(15552), t23867->a, uint32_t(t23867->n)); keep(t23867); t23867r; }); })});
(void)(co_await Each{({ const Value t23870 = S37_14972; ({ Arr* t23871 = array(1); spread(t23871, ({ const Value t23872 = l_14973; ({ const Value t23873[] = {Value(function(w1505, "", 1, {S37_14972}, 2))}; invoke(t23872, NM(16), SITE(15553), t23873, uint32_t(1)); }); })); const Value t23871r = invoke(t23870, NM(285), SITE(15554), t23871->a, uint32_t(t23871->n)); keep(t23871); t23871r; }); })});
(void)(co_await Each{({ const Value t23874 = S37_14972; ({ Arr* t23875 = array(1); spread(t23875, ({ const Value t23876 = l_14973; ({ const Value t23877[] = {Value(function(w1506, "", 1, {}, 2))}; invoke(t23876, NM(16), SITE(15555), t23877, uint32_t(1)); }); })); const Value t23875r = invoke(t23874, NM(285), SITE(15556), t23875->a, uint32_t(t23875->n)); keep(t23875); t23875r; }); })});
co_return undefined;
}
Value w1500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// via 38713
Value f1515(Value t_15023, Value x2_15024, Value z2_15025) { 
return (less(z2_15025, Value(25.42), 1) ? listed({listed({add(t_15023, Value((less(x2_15024, t_15023, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_15023, Value((less(x2_15024, t_15023, 0) ? (-2.12) : 2.12))), z2_15025})}) : listed({listed({x2_15024, Value(24.3)})}));
}
// function 39967
Value w1534(const Call& c) { (void)c;      
return undefined;
}
// next 42988
Value f1591() { Globals& G = *now_; 
Value q2_15636 = ({ const Value t25345 = G.queue_1426; invoke(t25345, NM(257), SITE(16830), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25348 = q2_15636; !truthy(t25348) ? t25348 : Value(!truthy(({ const Value t25346 = G.kept3_1425; ({ const Value t25347[] = {get(q2_15636, NM(208), SITE(16831))}; invoke(t25346, NM(57), SITE(16832), t25347, uint32_t(1)); }); }))); }))) {
(void)({ const Value t25349 = q2_15636; ({ const Value t25350[] = {Value(true)}; invoke(t25349, NM(1059), SITE(16833), t25350, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_1426, SITE(16834)))) {
(void)({ const Value t25351[] = {G.next_6469, Value(60.0)}; call(global(NM(1060), SITE(16835)), undefined, t25351, uint32_t(2)); });
} else {
(void)(G.busy2_1430 = false);
}
return undefined;
}
Value w1591(const Call& c) { (void)c;  return Value(f1591()); }
// function 46324
Value w1635(const Call& c) { Globals& G = *now_; (void)c;     Value t_16091 = c[0]; 
const Value t26288 = listOf(({ const Value t26287[] = {t_16091}; call(G.num3_1479, undefined, t26287, uint32_t(1)); })); Value at15_16092 = element(t26288, 0.0); Value wi_16093 = element(t26288, 1.0); Value wo2_16094 = element(t26288, 2.0); Value t26289 = element(t26288, 3.0); if (t26289.undef()) t26289 = Value(0.0); Value lean5_16095 = t26289; Value t26290 = element(t26288, 4.0); if (t26290.undef()) t26290 = Value(0.0); Value lin2_16096 = t26290; Value t26291 = element(t26288, 5.0); if (t26291.undef()) t26291 = Value(0.0); Value rk_16097 = t26291; Value t26292 = element(t26288, 6.0); if (t26292.undef()) t26292 = Value(0.0); Value mid5_16098 = t26292; Value t26293 = element(t26288, 7.0); if (t26293.undef()) t26293 = Value(0.0); Value wk_16099 = t26293;
return made(SHAPE(326), {at15_16092, wi_16093, wo2_16094, lean5_16095, lin2_16096, rk_16097, mid5_16098, wk_16099});
}
// function 46854
Value w1689(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_16370 = c.fn->held_()[0]; const Value topL_16401 = c.fn->held_()[1]; const Value footL_16402 = c.fn->held_()[2]; const Value fill_16390 = c.fn->held_()[3]; const Value pale2_16393 = c.fn->held_()[4]; const Value lum2_16391 = c.fn->held_()[5];   
Value g_16446 = ({ const Value t27070 = ctx_16370; ({ const Value t27071[] = {Value(0.0), topL_16401, Value(0.0), footL_16402}; invoke(t27070, NM(280), SITE(17965), t27071, uint32_t(4)); }); }); Value own9_16447 = ({ const Value t27072[] = {fill_16390, pale2_16393, Value(0.1)}; call(G.mix5_1502, undefined, t27072, uint32_t(3)); });
(void)({ const Value t27073 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t27074[] = {Value(function(w1690, "", 2, {g_16446, lum2_16391, fill_16390, pale2_16393, own9_16447}, 2))}; invoke(t27073, NM(21), SITE(17966), t27074, uint32_t(1)); }); });
return g_16446;
}
// c2 47038
Value f1709(Value v_16543, Value free4_16535, Value tone3_16388) { Globals& G = *now_; 
return (truthy(free4_16535) ? ({ const Value t27361[] = {v_16543}; call(tone3_16388, undefined, t27361, uint32_t(1)); }) : ({ const Value t27362[] = {({ const Value t27363[] = {TX(1560), v_16543, Value(0.24)}; call(G.mix5_1502, undefined, t27363, uint32_t(3)); })}; call(tone3_16388, undefined, t27362, uint32_t(1)); }));
}
// shine5 47120
Value f1712(Value S37_16556, Value c2_16557, Value night11_16423, Value ctx_16370, Value tone3_16388) { Globals& G = *now_; 
if (equal(get(c2_16557, NM(208), SITE(18241)), night11_16423)) {
return get(c2_16557, NM(251), SITE(18242));
}
Value g_16558 = ({ const Value t27431 = ctx_16370; ({ Arr* t27432 = array(2); spread(t27432, get(c2_16557, NM(125), SITE(18243))); spread(t27432, get(c2_16557, NM(522), SITE(18244))); const Value t27432r = invoke(t27431, NM(280), SITE(18245), t27432->a, uint32_t(t27432->n)); keep(t27432); t27432r; }); }); Value l_16559 = ({ const Value t27438 = ({ Value t27434; t27434 = ({ const Value t27435 = element(G.STUFF_1483, S37_16556); if (t27435.none()) goto L27433; element(t27435, 0.0); }); L27433: t27434; }); truthy(t27438) ? t27438 : listed({({ const Value t27436[] = {S37_16556, TX(288), Value(0.18)}; call(G.mix5_1502, undefined, t27436, uint32_t(3)); }), S37_16556, ({ const Value t27437[] = {S37_16556, TX(1545), Value(0.45)}; call(G.mix5_1502, undefined, t27437, uint32_t(3)); })}); });
(void)({ const Value t27439 = l_16559; ({ const Value t27440[] = {Value(function(w1713, "", 2, {g_16558, l_16559, tone3_16388}, 2))}; invoke(t27439, NM(21), SITE(18246), t27440, uint32_t(1)); }); });
(void)({ const Value t27441 = night11_16423; set(c2_16557, NM(208), t27441, SITE(18247)); t27441; });
return ({ const Value t27442 = g_16558; set(c2_16557, NM(251), t27442, SITE(18248)); t27442; });
}
// function 47445
Value w1723(const Call& c) { (void)c;   const Value z_16627 = c.fn->held_()[0]; const Value tone3_16388 = c.fn->held_()[1];  const Value t27931 = listOf(c[0]); Value t_16628 = element(t27931, 0.0); Value h4_16629 = element(t27931, 1.0); 
return ({ const Value t27932 = z_16627; ({ const Value t27933[] = {t_16628, ({ const Value t27934[] = {h4_16629}; call(tone3_16388, undefined, t27934, uint32_t(1)); })}; invoke(t27932, NM(43), SITE(18619), t27933, uint32_t(2)); }); });
}
// box10 48864
static Sleeper g1756(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_16870 = num(c.fn->held_()[0]); const Value h4_16859 = c.fn->held_()[1]; const Value w_16858 = c.fn->held_()[2]; const Value S37_16872 = c.fn->held_()[3]; const Value Z6_16873 = c.fn->held_()[4]; Value rad2_16932 = c[0]; 
Value a2_16933 = ({ const Value t28593[] = {Value(n3_16870)}; construct(global(NM(528), SITE(18996)), t28593, uint32_t(1)); }); Value q2_16934 = ({ const Value t28594[] = {Value(n3_16870)}; construct(global(NM(528), SITE(18997)), t28594, uint32_t(1)); }); Value B13_16935 = ({ const Value t28595[] = {Value(n3_16870)}; construct(global(NM(528), SITE(18998)), t28595, uint32_t(1)); });
{ double j_16938 = 0.0;
for (; less(Value(j_16938), h4_16859, 0); (j_16938 = (j_16938 + 1.0))) {
{
Value s3_16939 = Value(0.0); double t2_16940 = 0.0;
double o_16941 = (j_16938 * num(w_16858));
{ double i_16942 = (-num(rad2_16932));
for (; less(Value(i_16942), w_16858, 0); (i_16942 = (i_16942 + 1.0))) {
{
if ((less(add(Value(i_16942), rad2_16932), w_16858, 0) && less(element(S37_16872, add(Value((o_16941 + i_16942)), rad2_16932)), Value(0.0), 1))) {
{
(void)(s3_16939 = ({ Value t28598 = s3_16939; add(t28598, element(Z6_16873, add(Value((o_16941 + i_16942)), rad2_16932))); }));
(t2_16940 = (t2_16940 + 1.0));
}
}
if (((((i_16942 - num(rad2_16932)) - 1.0) >= 0.0) && less(element(S37_16872, (((o_16941 + i_16942) - num(rad2_16932)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_16939 = Value(({ Value t28599 = s3_16939; (num(t28599) - num(element(Z6_16873, (((o_16941 + i_16942) - num(rad2_16932)) - 1.0)))); })));
(t2_16940 = (t2_16940 - 1.0));
}
}
if ((i_16942 >= 0.0)) {
{
(void)({ double t28601 = (o_16941 + i_16942); ({ const Value t28600 = s3_16939; put(a2_16933, Value(t28601), t28600); t28600; }); });
(void)({ double t28603 = (o_16941 + i_16942); ({ const double t28602 = t2_16940; put(q2_16934, Value(t28603), Value(t28602)); t28602; }); });
}
}
}
} }
if ((Jmod(j_16938, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_16858) * 0.5))});
}
}
} }
Value s2_16936 = ({ const Value t28604[] = {w_16858}; construct(global(NM(528), SITE(18999)), t28604, uint32_t(1)); }); Value t_16937 = ({ const Value t28605[] = {w_16858}; construct(global(NM(528), SITE(19000)), t28605, uint32_t(1)); });
{ double j_16943 = (-num(rad2_16932));
for (; less(Value(j_16943), h4_16859, 0); (j_16943 = (j_16943 + 1.0))) {
{
double add10_16944 = (num(add(Value(j_16943), rad2_16932)) * num(w_16858)); double off3_16945 = (((j_16943 - num(rad2_16932)) - 1.0) * num(w_16858)); double to_16946 = (j_16943 * num(w_16858));
if (less(add(Value(j_16943), rad2_16932), h4_16859, 0)) {
{ double i_16947 = 0.0;
for (; less(Value(i_16947), w_16858, 0); (i_16947 = (i_16947 + 1.0))) {
{
(void)({ const Value t28608 = s2_16936; const Value t28609 = Value(i_16947); const Value t28610 = element(t28608, t28609); const Value t28611 = add(t28610, element(a2_16933, (add10_16944 + i_16947))); put(t28608, t28609, t28611); t28611; });
(void)({ const Value t28612 = t_16937; const Value t28613 = Value(i_16947); const Value t28614 = element(t28612, t28613); const Value t28615 = add(t28614, element(q2_16934, (add10_16944 + i_16947))); put(t28612, t28613, t28615); t28615; });
}
} }
}
if ((((j_16943 - num(rad2_16932)) - 1.0) >= 0.0)) {
{ double i_16948 = 0.0;
for (; less(Value(i_16948), w_16858, 0); (i_16948 = (i_16948 + 1.0))) {
{
(void)({ const Value t28617 = s2_16936; const Value t28618 = Value(i_16948); const Value t28619 = element(t28617, t28618); const double t28620 = (num(t28619) - num(element(a2_16933, (off3_16945 + i_16948)))); put(t28617, t28618, Value(t28620)); t28620; });
(void)({ const Value t28621 = t_16937; const Value t28622 = Value(i_16948); const Value t28623 = element(t28621, t28622); const double t28624 = (num(t28623) - num(element(q2_16934, (off3_16945 + i_16948)))); put(t28621, t28622, Value(t28624)); t28624; });
}
} }
}
if ((j_16943 >= 0.0)) {
{ double i_16949 = 0.0;
for (; less(Value(i_16949), w_16858, 0); (i_16949 = (i_16949 + 1.0))) {
(void)({ double t28628 = (to_16946 + i_16949); ({ const double t28627 = (less(element(t_16937, i_16949), Value(0.5), 1) ? ({ Value t28626 = element(s2_16936, i_16949); (num(t28626) / num(element(t_16937, i_16949))); }) : 0.0); put(B13_16935, Value(t28628), Value(t28627)); t28627; }); });
} }
}
if ((Jmod(j_16943, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_16858) * 0.4))});
}
}
} }
co_return B13_16935;
}
Value w1756(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1756(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 51165
Value w1800(const Call& c) { (void)c;   const Value stop2_17734 = c.fn->held_()[0];   
return ({ const Value t29964 = stop2_17734; invoke(t29964, NM(1243), SITE(19717), nullptr, uint32_t(0)); });
}
// function 51217
Value w1810(const Call& c) { (void)c;     Value d_17782 = c[0]; 
return ({ Value t30028 = ({ const Value t30026 = d_17782; invoke(t30026, NM(1293), SITE(19775), nullptr, uint32_t(0)); }); add(t30028, Value((num(({ const Value t30027 = d_17782; invoke(t30027, NM(1294), SITE(19776), nullptr, uint32_t(0)); })) / 60.0))); });
}
// blob3 54559
Value f1866(Value s2_18112, double dx_18113, double dy_18114, double k_18115, Value m3_17961, Value c2_17950, Value PX_17954, Value z_17960, Value PY_17955, Value world_17956) { Globals& G = *now_; 
const Value t30908 = listOf(s2_18112); Value X_18116 = element(t30908, 0.0); Value v_18117 = element(t30908, 1.0); Value r_18118 = element(t30908, 2.0); Value i_18119 = element(t30908, 3.0); const Value t30909 = listOf(f1861(X_18116, v_18117, PX_17954, z_17960, m3_17961, PY_17955, world_17956)); Value x_18120 = element(t30909, 0.0); Value y_18121 = element(t30909, 1.0); double n3_18122 = 6.0; double R4_18123 = ((num(r_18118) * num(m3_17961)) * k_18115);
{ double e_18124 = 0.0;
for (; (e_18124 <= n3_18122); (e_18124 = (e_18124 + 1.0))) {
{
Value w_18125 = ({ double t30913 = ({ double t30911 = (e_18124 / n3_18122); (t30911 * G.TAU31_1781); }); add(Value(t30913), ({ const Value t30912[] = {i_18119, Value(5.0)}; call(G.hash_228, undefined, t30912, uint32_t(2)); })); }); double l_18126 = (R4_18123 * (0.82 + (0.3 * num(({ const Value t30914[] = {i_18119, Value(Jmod(e_18124, n3_18122))}; call(G.hash_228, undefined, t30914, uint32_t(2)); }))))); Value px3_18127 = add(add(x_18120, Value((dx_18113 * num(m3_17961)))), Value(((std::cos(num(w_18125)) * l_18126) * 1.25))); Value py2_18128 = add(add(y_18121, Value((dy_18114 * num(m3_17961)))), Value(((std::sin(num(w_18125)) * l_18126) * 0.82)));
if (truthy(e_18124)) { (void)({ const Value t30915 = c2_17950; ({ const Value t30916[] = {px3_18127, py2_18128}; invoke(t30915, NM(180), SITE(20171), t30916, uint32_t(2)); }); });
 } else { (void)({ const Value t30917 = c2_17950; ({ const Value t30918[] = {px3_18127, py2_18128}; invoke(t30917, NM(181), SITE(20172), t30918, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// lay3 54624
Value f1870(Value run10_18162, Value c2_17950) { 
if (less(lengthOf(run10_18162, SITE(20180)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t30946 = run10_18162; ({ const Value t30947[] = {Value(function(w1871, "", 2, {c2_17950}, 2))}; invoke(t30946, NM(21), SITE(20181), t30947, uint32_t(1)); }); });
{ Value i_18167 = lengthOf(run10_18162, SITE(20182));
for (; truthy(({ const double t30949 = num(i_18167); i_18167 = Value((t30949 - 1.0)); t30949; })); ) {
(void)({ const Value t30950 = c2_17950; ({ const Value t30951[] = {element(element(run10_18162, i_18167), 0.0), ({ Value t30952 = element(element(run10_18162, i_18167), 1.0); add(t30952, Value((0.25 * num(element(element(run10_18162, i_18167), 2.0))))); })}; invoke(t30950, NM(180), SITE(20183), t30951, uint32_t(2)); }); });
} }
(void)({ const Value t30953 = c2_17950; invoke(t30953, NM(179), SITE(20184), nullptr, uint32_t(0)); });
return undefined;
}
// function 54704
Value w1877(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_18253 = c.fn->held_()[0]; const Value PY_18186 = c.fn->held_()[1]; const Value z_18178 = c.fn->held_()[2]; const Value z2_18179 = c.fn->held_()[3]; const Value box10_18193 = c.fn->held_()[4]; const Value right_18194 = c.fn->held_()[5]; const Value c2_18181 = c.fn->held_()[6];  Value p_18254 = c[0]; Value x_18255 = c[1]; Value y_18256 = c[2]; Value __18257 = c[3]; Value k_18258 = c[4]; 
if ((!equal(get(p_18254, NM(109), SITE(20263)), side7_18253) || less(get(p_18254, NM(371), SITE(20264)), Value(0.62), 1))) {
return undefined;
}
Value y2_18259 = ({ const Value t31064[] = {({ const Value t31065[] = {element(get(p_18254, NM(442), SITE(20265)), 0.0), z_18178}; call(PY_18186, undefined, t31065, uint32_t(2)); }), ({ const Value t31066[] = {element(get(p_18254, NM(442), SITE(20266)), 1.0), z2_18179}; call(PY_18186, undefined, t31066, uint32_t(2)); }), get(p_18254, NM(878), SITE(20267))}; call(G.mix3_225, undefined, t31064, uint32_t(3)); }); double w_18260 = (num(get(p_18254, NM(799), SITE(20268))) * num(k_18258)); double h4_18261 = ({ double t31070 = ((({ double t31067 = (0.9 + (2.2 * num(get(p_18254, NM(371), SITE(20269))))); Jmin(t31067, (num(get(p_18254, NM(799), SITE(20270))) * 0.16)); }) * num(k_18258)) * 0.62); double t31071 = ((num(y_18256) - num(({ const Value t31068[] = {element(get(p_18254, NM(215), SITE(20271)), 0.0), z_18178}; call(PY_18186, undefined, t31068, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t31070, t31071), ((num(y2_18259) - num(({ const Value t31069[] = {element(get(p_18254, NM(442), SITE(20272)), 0.0), z_18178}; call(PY_18186, undefined, t31069, uint32_t(2)); }))) / 1.35)); });
if (((((h4_18261 < 0.35) || ({ Value t31072 = add(x_18255, Value(w_18260)); less(t31072, get(box10_18193, NM(7), SITE(20273)), 0); })) || less(x_18255, right_18194, 1)) || (std::fabs((num(y2_18259) - num(y_18256))) > (w_18260 * 0.6)))) {
return undefined;
}

(void)({ const Value t31073 = c2_18181; ({ const Value t31074[] = {x_18255, y_18256}; invoke(t31073, NM(181), SITE(20274), t31074, uint32_t(2)); }); });
for (Walk t31075(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_18254, NM(371), SITE(20275))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t31075.next();) { const Value t31076 = listOf(t31075.now()); Value u_18264 = element(t31076, 0.0); Value v_18265 = element(t31076, 1.0);
(void)({ const Value t31077 = c2_18181; ({ const Value t31078[] = {add(x_18255, Value((num(u_18264) * w_18260))), Value(({ Value t31079 = f1878(u_18264, y_18256, y2_18259); (num(t31079) - (num(v_18265) * h4_18261)); }))}; invoke(t31077, NM(180), SITE(20276), t31078, uint32_t(2)); }); });
}
(void)({ const Value t31080 = c2_18181; ({ const Value t31081[] = {add(x_18255, Value(w_18260)), y2_18259}; invoke(t31080, NM(180), SITE(20277), t31081, uint32_t(2)); }); });
for (Walk t31082(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_18254, NM(371), SITE(20278))))))}), listed({Value(0.24), Value(0.5)})})); t31082.next();) { const Value t31083 = listOf(t31082.now()); Value u_18266 = element(t31083, 0.0); Value v_18267 = element(t31083, 1.0);
(void)({ const Value t31084 = c2_18181; ({ const Value t31085[] = {add(x_18255, Value((num(u_18266) * w_18260))), ({ Value t31086 = f1878(u_18266, y_18256, y2_18259); add(t31086, Value((num(v_18267) * h4_18261))); })}; invoke(t31084, NM(180), SITE(20279), t31085, uint32_t(2)); }); });
}
(void)({ const Value t31087 = c2_18181; invoke(t31087, NM(179), SITE(20280), nullptr, uint32_t(0)); });
return undefined;
}
// zw 55392
double f1979(Value q2_18728) { 
return (({ double t31787 = f1966(q2_18728); (t31787 + f1967(q2_18728)); }) / 2.0);
}
Value w1979(const Call& c) { (void)c;  return Value(f1979(c[0])); }
// mist 56331
Value f2023(Value K_19240, double n3_19241, Value z_19242, double a2_19243, Value Y_19244, double n__19245) { Globals& G = *now_; 
if ((!truthy(({ const Value t32801 = G.ROWS3_1876; ({ const Value t32802[] = {Value(n3_19241)}; invoke(t32801, NM(57), SITE(21170), t32802, uint32_t(1)); }); })) || (a2_19243 < 0.02))) {
return undefined;
}
const Value t32803 = K_19240; needObject(t32803); Value c2_19246 = get(t32803, NM(154), SITE(21171)); Value box10_19247 = get(t32803, NM(107), SITE(21172)); Value right_19248 = get(t32803, NM(315), SITE(21173)); Value s2_19249 = get(t32803, NM(77), SITE(21174)); Value f3_19250 = get(t32803, NM(196), SITE(21175)); Value dz_19251 = get(t32803, NM(300), SITE(21176)); Value world_19252 = get(t32803, NM(144), SITE(21177)); Value L3_19253 = get(t32803, NM(186), SITE(21178)); Value css12_19254 = get(t32803, NM(248), SITE(21179)); Value mixc17_19255 = get(t32803, NM(249), SITE(21180)); double m3_19256 = (num(f3_19250) / num(add(z_19242, dz_19251))); double w_19257 = (num(right_19248) - num(get(box10_19247, NM(7), SITE(21181))));
double y02_19258 = 0.0; double lo_19259 = 0.0;
{ double i_19265 = 0.0;
for (; (i_19265 < n__19245); (i_19265 = (i_19265 + 1.0))) {
(void)(y02_19258 = ({ double t32805 = y02_19258; (t32805 + (num(element(Y_19244, i_19265)) / n__19245)); }));
} }
{ double i_19266 = 0.0;
for (; (i_19266 < n__19245); (i_19266 = (i_19266 + 1.0))) {
(void)(lo_19259 = ({ double t32808 = lo_19259; (t32808 + ((Jmax(0.0, ({ Value t32807 = element(Y_19244, i_19266); (num(t32807) - y02_19258); })) * 2.0) / n__19245)); }));
} }
(void)(y02_19258 = ({ double t32809 = y02_19258; (t32809 + lo_19259); }));
double N8_19260 = 16.0; double top3_19261 = (y02_19258 - (23.0 * (0.5 + (0.5 * m3_19256)))); double low9_19262 = (y02_19258 + 30.0); Value col_19263 = ({ const Value t32810[] = {({ const Value t32811[] = {get(L3_19253, NM(289), SITE(21182)), get(L3_19253, NM(352), SITE(21183)), Value((0.55 * (1.0 - num(({ const Value t32812[] = {get(L3_19253, NM(339), SITE(21184)), Value((-2.0)), Value(5.0)}; call(G.ease_227, undefined, t32812, uint32_t(3)); })))))}; call(mixc17_19255, undefined, t32811, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L3_19253, NM(278), SITE(21185))))))}; call(mixc17_19255, undefined, t32810, uint32_t(3)); }); Value g_19264 = ({ const Value t32813 = c2_19246; ({ const Value t32814[] = {Value(0.0), Value(top3_19261), Value(0.0), Value(low9_19262)}; invoke(t32813, NM(280), SITE(21186), t32814, uint32_t(4)); }); });
for (Walk t32815(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t32815.next();) { const Value t32816 = listOf(t32815.now()); Value u_19267 = element(t32816, 0.0); Value q2_19268 = element(t32816, 1.0);
(void)({ const Value t32817 = g_19264; ({ const Value t32818[] = {u_19267, ({ const Value t32819[] = {col_19263, Value((((0.5 * num(q2_19268)) * a2_19243) * ((n3_19241 == 4.0) ? 1.0 : ((n3_19241 == 6.0) ? 0.8 : 0.5))))}; call(css12_19254, undefined, t32819, uint32_t(2)); })}; invoke(t32817, NM(43), SITE(21187), t32818, uint32_t(2)); }); });
}
(void)({ const Value t32820 = g_19264; set(c2_19246, NM(25), t32820, SITE(21188)); t32820; });
for (Walk t32821(listed({Value(16.0), Value(10.0), Value(5.0)})); t32821.next();) { Value up6_19269 = t32821.now();
{
(void)({ const Value t32822 = c2_19246; invoke(t32822, NM(174), SITE(21189), nullptr, uint32_t(0)); });
{ double i_19271 = 0.0;
for (; (i_19271 <= N8_19260); (i_19271 = (i_19271 + 1.0))) {
{
Value X_19272 = add(s2_19249, Value(((((i_19271 / N8_19260) - 0.3) * w_19257) / m3_19256)));
(void)({ const Value t32824 = c2_19246; ({ const Value t32825[] = {({ Value t32826 = get(box10_19247, NM(7), SITE(21190)); add(t32826, Value(((w_19257 * i_19271) / N8_19260))); }), Value(({ double t32829 = y02_19258; (t32829 - ({ double t32828 = (num(up6_19269) * (0.5 + (0.5 * m3_19256))); (t32828 * (0.75 + (0.7 * num(({ const Value t32827[] = {get(world_19252, NM(131), SITE(21191)), Value((889.0 + n3_19241)), Value((num(X_19272) / (260.0 + (num(z_19242) * 0.4))))}; call(G.noise_229, undefined, t32827, uint32_t(3)); }))))); })); }))}; invoke(t32824, NM(180), SITE(21192), t32825, uint32_t(2)); }); });
}
} }
double y12_19270 = low9_19262;
(void)({ const Value t32830 = c2_19246; ({ const Value t32831[] = {right_19248, Value(y12_19270)}; invoke(t32830, NM(180), SITE(21193), t32831, uint32_t(2)); }); });
(void)({ const Value t32832 = c2_19246; ({ const Value t32833[] = {get(box10_19247, NM(7), SITE(21194)), Value(y12_19270)}; invoke(t32832, NM(180), SITE(21195), t32833, uint32_t(2)); }); });
(void)({ const Value t32834 = c2_19246; invoke(t32834, NM(176), SITE(21196), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 58876
Value w2134(const Call& c) { (void)c;     Value a2_20454 = c[0]; Value q2_20455 = c[1]; 
return Value(Jmax(num(a2_20454), num(lengthOf(get(q2_20455, NM(214), SITE(23257)), SITE(23258)))));
}
// mead 57236
Value f2330(Value q2_21861, Box* L3_19469) { Globals& G = *now_; 
return ({ const Value t39961[] = {q2_21861, get(L3_19469->v, NM(1369), SITE(25517))}; call(G.meadow_788, undefined, t39961, uint32_t(2)); });
}
// X 61069
double f2423(Value x_22266, Box* s2_19435, Box* carX_19443, Box* dz_19425, Box* f3_19433, Value at15_22262) { 
return ({ Value t40379 = add(s2_19435->v, Value((({ double t40374 = (num(x_22266) - num(carX_19443->v)); (t40374 * num(add(Value(21.5), dz_19425->v))); }) / num(f3_19433->v)))); (num(t40379) - num(({ const Value t40378 = ({ Value t40376; t40376 = ({ const Value t40377 = at15_22262; if (t40377.none()) goto L40375; get(t40377, NM(77), SITE(25766)); }); L40375: t40376; }); truthy(t40378) ? t40378 : Value(0.0); }))); });
}
// near13 61659
bool f2451(Value p_22443, Value q2_22444, double own9_22400, double past_22401, double per_22389) { 
return ({ double t40772 = ({ Value t40769 = get(q2_22444, NM(77), SITE(26123)); (num(t40769) - num(get(p_22443, NM(77), SITE(26124)))); }); (t40772 < (num(({ Value t40771 = add(({ Value t40770 = get(p_22443, NM(799), SITE(26125)); add(t40770, get(q2_22444, NM(799), SITE(26126))); }), Value(9.0)); add(t40771, Value(Jmax(0.0, ((num(get(p_22443, NM(799), SITE(26127))) - own9_22400) + (past_22401 / per_22389))))); })) * per_22389)); });
}
// flush2 65126
Value f2535(Value top3_22941, Value c2_22931, Value low9_22942, Value css12_22932, Value K_22924, double z_22938, Value L3_22934, Value mixc17_22933, Value wet7_22940, Value sd_22937, double m3_22939) { Globals& G = *now_; 
if (less(lengthOf(top3_22941, SITE(26780)), Value(3.0), 1)) {
{

(void)f2536(MISSING, c2_22931, top3_22941, low9_22942);
(void)({ const Value t41749 = ({ const Value t41743[] = {({ const Value t41744 = K_22924; ({ const Value t41745[] = {Value(z_22938), ({ const Value t41746 = L3_22934; ({ const Value t41747[] = {({ const Value t41748[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_22940}; call(mixc17_22933, undefined, t41748, uint32_t(3)); })}; invoke(t41746, NM(282), SITE(26781), t41747, uint32_t(1)); }); })}; invoke(t41744, NM(299), SITE(26782), t41745, uint32_t(2)); }); })}; call(css12_22932, undefined, t41743, uint32_t(1)); }); set(c2_22931, NM(25), t41749, SITE(26783)); t41749; });
(void)({ const Value t41750 = c2_22931; invoke(t41750, NM(176), SITE(26784), nullptr, uint32_t(0)); });
(void)({ const Value t41751 = c2_22931; invoke(t41751, NM(174), SITE(26785), nullptr, uint32_t(0)); });
(void)({ const Value t41752 = top3_22941; ({ const Value t41753[] = {Value(function(w2538, "", 2, {c2_22931}, 2))}; invoke(t41752, NM(21), SITE(26786), t41753, uint32_t(1)); }); });
{ double i_22955 = (num(lengthOf(top3_22941, SITE(26787))) - 1.0);
for (; (i_22955 >= 0.0); (i_22955 = (i_22955 - 1.0))) {
(void)({ const Value t41755 = c2_22931; ({ const Value t41756[] = {element(element(top3_22941, i_22955), 0.0), ({ Value t41759 = element(element(top3_22941, i_22955), 1.0); add(t41759, Value(({ double t41758 = ((0.1 + (0.22 * num(({ const Value t41757[] = {sd_22937, Value(1812.0), Value(Jround((num(element(element(top3_22941, i_22955), 2.0)) / 3.0)))}; call(G.hash_228, undefined, t41757, uint32_t(3)); })))) * m3_22939); (t41758 * num(element(element(top3_22941, i_22955), 3.0))); }))); })}; invoke(t41755, NM(180), SITE(26788), t41756, uint32_t(2)); }); });
} }
(void)({ const Value t41760 = c2_22931; invoke(t41760, NM(179), SITE(26789), nullptr, uint32_t(0)); });
(void)({ const Value t41765 = ({ const Value t41761[] = {({ const Value t41762[] = {({ const Value t41763 = L3_22934; ({ const Value t41764[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t41763, NM(282), SITE(26790), t41764, uint32_t(1)); }); }), get(L3_22934, NM(78), SITE(26791)), Value(0.25)}; call(mixc17_22933, undefined, t41762, uint32_t(3)); })}; call(css12_22932, undefined, t41761, uint32_t(1)); }); set(c2_22931, NM(25), t41765, SITE(26792)); t41765; });
(void)({ const Value t41766 = c2_22931; invoke(t41766, NM(176), SITE(26793), nullptr, uint32_t(0)); });
(void)({ const Value t41767 = c2_22931; invoke(t41767, NM(174), SITE(26794), nullptr, uint32_t(0)); });
(void)({ const Value t41768 = top3_22941; ({ const Value t41769[] = {Value(function(w2539, "", 2, {c2_22931}, 2))}; invoke(t41768, NM(21), SITE(26795), t41769, uint32_t(1)); }); });
(void)({ const Value t41771 = ({ const Value t41770[] = {get(K_22924, NM(48), SITE(26796)), Value(0.5)}; call(css12_22932, undefined, t41770, uint32_t(2)); }); set(c2_22931, NM(173), t41771, SITE(26797)); t41771; });
(void)({ const double t41772 = 0.9; set(c2_22931, NM(177), Value(t41772), SITE(26798)); t41772; });
(void)({ const Value t41773 = c2_22931; invoke(t41773, NM(178), SITE(26799), nullptr, uint32_t(0)); });
if (less(wet7_22940, Value(0.1), 1)) {
{
(void)({ const Value t41776 = ({ const Value t41774[] = {({ const Value t41775[] = {get(L3_22934, NM(289), SITE(26800)), G.WHITE10_2074, Value(0.2)}; call(mixc17_22933, undefined, t41775, uint32_t(3)); }), Value((0.4 * num(wet7_22940)))}; call(css12_22932, undefined, t41774, uint32_t(2)); }); set(c2_22931, NM(25), t41776, SITE(26801)); t41776; });
{ double i_22958 = 1.0;
for (; ({ double t41778 = i_22958; (t41778 < (num(lengthOf(top3_22941, SITE(26802))) - 1.0)); }); (void)(i_22958 = (i_22958 + 2.0))) {
(void)({ const Value t41779 = c2_22931; ({ const Value t41780[] = {({ Value t41781 = element(element(top3_22941, i_22958), 0.0); add(t41781, Value(Jmod((num(get(K_22924, NM(148), SITE(26803))) * 14.0), 20.0))); }), ({ const Value t41782[] = {element(element(top3_22941, i_22958), 1.0), element(element(low9_22942, i_22958), 1.0), Value((0.3 + (0.5 * num(({ const Value t41783[] = {Value(i_22958), Value(9.0)}; call(G.hash_228, undefined, t41783, uint32_t(2)); })))))}; call(G.mix3_225, undefined, t41782, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t41779, NM(44), SITE(26804), t41780, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t41785 = ({ const double t41784 = 0.0; set(low9_22942, NM(54), Value(t41784), SITE(26805)); t41784; }); set(top3_22941, NM(54), Value(t41785), SITE(26806)); t41785; });
return undefined;
}
// mirror4 66625
Value f2572(Value K_23211, Value i0_23212, Value N8_23213, Value x02_23214, Value dx_23215, Value SP_23216, Value Y_23217, Value z_23218) { Globals& G = *now_; 
const Value t42377 = K_23211; needObject(t42377); Value c2_23219 = get(t42377, NM(154), SITE(27130)); Value css12_23220 = get(t42377, NM(248), SITE(27131)); Value L3_23221 = get(t42377, NM(186), SITE(27132)); double wet__23222 = ({ Value t42381 = ({ const Value t42378[] = {({ const Value t42380 = ({ const Value t42379 = get(get(K_23211, NM(145), SITE(27133)), NM(527), SITE(27134)); !t42379.none() ? t42379 : get(get(K_23211, NM(145), SITE(27135)), NM(508), SITE(27136)); }); !t42380.none() ? t42380 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_227, undefined, t42378, uint32_t(3)); }); (num(t42381) * (1.0 - num(get(K_23211, NM(347), SITE(27137))))); });
if ((wet__23222 < 0.02)) {
return undefined;
}
Value on13_23223 = ({ const Value t42382[] = {K_23211, TX(1947)}; call(G.share2_2147, undefined, t42382, uint32_t(2)); });
(void)({ const Value t42383[] = {N8_23213, Value(function(w2573, "", 1, {on13_23223, i0_23212, dx_23215}, 2)), Value(function(w2574, "", 2, {c2_23219, x02_23214, SP_23216, Y_23217, K_23211, css12_23220, L3_23221, z_23218, Value(wet__23222)}, 2))}; call(G.runs_2163, undefined, t42383, uint32_t(3)); });
return undefined;
}
// suburbWall 67262
Value f2640(Value K_23646) { Globals& G = *now_; 
double z_23647 = 92.0; double m3_23648 = ({ Value t43291 = get(K_23646, NM(196), SITE(27654)); (num(t43291) / num(add(Value(z_23647), get(K_23646, NM(300), SITE(27655))))); }); Value sd_23649 = get(get(K_23646, NM(144), SITE(27656)), NM(131), SITE(27657)); double G17_23650 = 23.0; Value xl_23651 = ({ const Value t43292 = K_23646; ({ const Value t43293[] = {get(K_23646, NM(77), SITE(27658)), Value(z_23647)}; invoke(t43292, NM(311), SITE(27659), t43293, uint32_t(2)); }); }); double a2_23652 = (std::floor((({ Value t43294 = get(K_23646, NM(77), SITE(27660)); (num(t43294) - ((num(xl_23651) - num(get(get(K_23646, NM(107), SITE(27661)), NM(7), SITE(27662)))) / m3_23648)); }) / G17_23650)) - 1.0); double b_23653 = std::ceil((num(({ Value t43295 = get(K_23646, NM(77), SITE(27663)); add(t43295, Value(((num(get(K_23646, NM(315), SITE(27664))) - num(xl_23651)) / m3_23648))); })) / G17_23650)); Value on13_23654 = ({ const Value t43296[] = {K_23646, TX(1986)}; call(G.share2_2147, undefined, t43296, uint32_t(2)); });
{ Box* i_23655 = box(Value(a2_23652));
for (bool t43297 = false;; t43297 = true) { if (t43297) { i_23655 = box(i_23655->v); (i_23655->v = Value((num(i_23655->v) + 1.0)));
 } if (!less(i_23655->v, Value(b_23653), 2)) break;
{
double X_23656 = (num(i_23655->v) * G17_23650);
if (truthy(({ const bool t43305 = ((less(({ const Value t43298[] = {Value(X_23656)}; call(on13_23654, undefined, t43298, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t43299 = get(K_23646, NM(212), SITE(27665)); ({ const Value t43300[] = {Value(function(w2641, "", 1, {Value(X_23656), Value(G17_23650)}, 2))}; invoke(t43299, NM(55), SITE(27666), t43300, uint32_t(1)); }); }))) || !truthy(({ const Value t43301 = K_23646; ({ const Value t43302[] = {Value(X_23656), Value(40.0)}; invoke(t43301, NM(320), SITE(27667), t43302, uint32_t(2)); }); }))); t43305 ? Value(t43305) : ({ const Value t43303 = get(K_23646, NM(212), SITE(27668)); ({ const Value t43304[] = {Value(function(w2642, "", 1, {Value(X_23656), Value(G17_23650)}, 2))}; invoke(t43303, NM(55), SITE(27669), t43304, uint32_t(1)); }); }); }))) {
continue;
}
Value r_23657 = Value(function(w2643, "r", 1, {sd_23649, Value(reinterpret_cast<uint64_t>(i_23655), 0)}, 2)); Value P15_23658 = ({ const Value t43306 = global(NM(50), SITE(27670)); ({ const Value t43307[] = {f128(K_23646, made(SHAPE(38), {({ const Value t43308 = K_23646; ({ const Value t43309[] = {Value(X_23656), Value(z_23647)}; invoke(t43308, NM(311), SITE(27671), t43309, uint32_t(2)); }); }), add(({ const Value t43310 = K_23646; ({ const Value t43311[] = {({ const Value t43312 = get(K_23646, NM(78), SITE(27672)); ({ const Value t43313[] = {Value((X_23656 + (G17_23650 / 2.0))), Value(z_23647)}; invoke(t43312, NM(53), SITE(27673), t43313, uint32_t(2)); }); }), Value(z_23647)}; invoke(t43310, NM(312), SITE(27674), t43311, uint32_t(2)); }); }), Value(2.0)), Value(m3_23648), ({ const Value t43314[] = {K_23646, Value(z_23647)}; call(G.near23_2012, undefined, t43314, uint32_t(2)); }), ({ const Value t43315 = K_23646; ({ const Value t43316[] = {get(K_23646, NM(48), SITE(27675)), Value(0.5)}; invoke(t43315, NM(248), SITE(27676), t43316, uint32_t(2)); }); }), r_23657}), undefined), made(SHAPE(447), {K_23646})}; invoke(t43306, NM(443), SITE(27677), t43307, uint32_t(2)); }); });
if (less(f2643(Value(0.0), sd_23649, i_23655), Value(0.84), 0)) {
(void)({ double t43317 = double(i32(num(i_23655->v)) & i32(1023.0)); f2631(P15_23658, 19.0, t43317, less(f2643(Value(2.0), sd_23649, i_23655), Value(0.5), 0)); });
} else {
(void)({ const Value t43318[] = {P15_23658, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_23655->v)) & i32(15.0)))}; call(G.palm2_1962, undefined, t43318, uint32_t(5)); });
}
(void)({ const Value t43319 = P15_23658; ({ const Value t43320[] = {Value((-0.5)), Value((-0.6)), Value((G17_23650 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t43319, NM(107), SITE(27678), t43320, uint32_t(5)); }); });
}
} }
return undefined;
}
// side7 67925
double f2651(double i_23734, Value i0_23665, Value dx_23668, Value w_23726, Value sun_23698, Value k_23727, Value sd_23678, Value n3_23663) { 
return ({ double t43477 = (({ Value t43476 = f2650(({ double t43474 = (num(add(i0_23665, Value(i_23734))) * num(dx_23668)); (t43474 + (num(w_23726) * 0.2)); }), sd_23678, n3_23663, w_23726); (num(t43476) - num(f2650(({ double t43475 = (num(add(i0_23665, Value(i_23734))) * num(dx_23668)); (t43475 - (num(w_23726) * 0.2)); }), sd_23678, n3_23663, w_23726))); }) * num(sun_23698)); (t43477 * (truthy(k_23727) ? 1.0 : (-1.0))); });
}
// digger 71750
Value f2672(Value K_23900, Value P15_23901, double a2_23902, double b_23903, Value C6_23904) { Globals& G = *now_; 
double u_23905 = (0.5 + (0.5 * std::sin((num(get(K_23900, NM(148), SITE(27992))) * 1.2)))); double h4_23906 = 11.0; Value q2_23907 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t43872 = P15_23901; ({ const Value t43873[] = {listed({listed({Value((a2_23902 - 1.6)), Value(b_23903)}), listed({Value((a2_23902 - 1.4)), Value((b_23903 + 4.4))}), listed({Value((a2_23902 - 2.0)), Value((b_23903 + 7.4))}), listed({Value((a2_23902 + 2.0)), Value((b_23903 + 7.4))}), listed({Value((a2_23902 + 1.4)), Value((b_23903 + 4.4))}), listed({Value((a2_23902 + 1.6)), Value(b_23903)})}), q2_23907}; invoke(t43872, NM(260), SITE(27993), t43873, uint32_t(2)); }); });
(void)({ const Value t43874 = P15_23901; ({ const Value t43875[] = {Value(a2_23902), Value((b_23903 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t43874, NM(246), SITE(27994), t43875, uint32_t(4)); }); });
(void)({ const Value t43876 = P15_23901; ({ const Value t43877[] = {listed({listed({Value((a2_23902 - 2.4)), Value((b_23903 + 9.2))}), listed({Value((a2_23902 - 1.2)), Value((b_23903 + 9.6))}), listed({Value((a2_23902 - 1.0)), Value((b_23903 + 10.9))}), listed({Value((a2_23902 + 1.0)), Value((b_23903 + 10.9))}), listed({Value((a2_23902 + 1.2)), Value((b_23903 + 9.6))}), listed({Value((a2_23902 + 2.4)), Value((b_23903 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t43876, NM(260), SITE(27995), t43877, uint32_t(2)); }); });
double hx7_23908 = (a2_23902 + 4.4); double hy2_23909 = ((b_23903 + 5.0) + (3.0 * u_23905));
(void)({ const Value t43878[] = {K_23900, P15_23901, listed({listed({listed({Value((a2_23902 + 1.8)), Value((b_23903 + 7.0))}), listed({Value((a2_23902 + 3.4)), Value(((b_23903 + 6.0) + (1.4 * u_23905)))}), listed({Value(hx7_23908), Value(hy2_23909)})}), listed({listed({Value((a2_23902 - 1.8)), Value((b_23903 + 7.0))}), listed({Value((a2_23902 - 3.0)), Value((b_23903 + 5.0))}), listed({Value((a2_23902 - 1.4)), Value((b_23903 + 4.6))})})}), get(G.NEON2_2078, NM(924), SITE(27996)), Value(2.4)}; call(G.tube3_2083, undefined, t43878, uint32_t(5)); });
(void)({ const Value t43879 = P15_23901; ({ const Value t43880[] = {listed({listed({Value((hx7_23908 - 1.0)), Value(hy2_23909)}), listed({Value((hx7_23908 - 0.7)), Value((hy2_23909 - 0.5))}), listed({Value((hx7_23908 + 1.1)), Value((hy2_23909 - 0.5))}), listed({Value((hx7_23908 + 1.4)), Value(hy2_23909)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t43879, NM(260), SITE(27997), t43880, uint32_t(2)); }); });
{ double e_23910 = 0.0;
for (; (e_23910 < 4.0); (e_23910 = (e_23910 + 1.0))) {
(void)({ const Value t43882 = P15_23901; ({ const Value t43883[] = {Value(((hx7_23908 - 0.6) + (e_23910 * 0.5))), Value((hy2_23909 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t43884 = (num(get(K_23900, NM(148), SITE(27998))) * 3.0); (t43884 + e_23910); })))))}; invoke(t43882, NM(272), SITE(27999), t43883, uint32_t(5)); }); });
} }
(void)({ const Value t43885[] = {K_23900, P15_23901, listed({listed({listed({Value((a2_23902 - 1.6)), Value(b_23903)}), listed({Value((a2_23902 - 1.4)), Value((b_23903 + 4.4))}), listed({Value((a2_23902 - 2.0)), Value((b_23903 + 7.4))}), listed({Value((a2_23902 + 2.0)), Value((b_23903 + 7.4))}), listed({Value((a2_23902 + 1.4)), Value((b_23903 + 4.4))}), listed({Value((a2_23902 + 1.6)), Value(b_23903)})}), ({ const Value t43886[] = {Value(12.0), Value(function(w2673, "", 1, {Value(a2_23902), Value(b_23903)}, 2))}; call(G.ring_2284, undefined, t43886, uint32_t(2)); })}), C6_23904, Value(1.5)}; call(G.tube3_2083, undefined, t43885, uint32_t(5)); });
(void)({ h4_23906; undefined; });
return undefined;
}
// function 72575
Value w2700(const Call& c) { (void)c;   const Value x_24049 = c.fn->held_()[0]; const Value H6_24056 = c.fn->held_()[1]; const double e_24057 = num(c.fn->held_()[2]); const double y_24058 = num(c.fn->held_()[3]); const Value h4_24051 = c.fn->held_()[4];  Value a2_24066 = c[0]; 
return listed({listed({add(x_24049, Value((num(a2_24066) * 0.12))), Value((num(H6_24056) - 0.1))}), listed({add(x_24049, Value(((num(a2_24066) * e_24057) * 0.6))), Value((y_24058 + ((num(H6_24056) - num(h4_24051)) * 0.34)))}), listed({add(x_24049, Value((num(a2_24066) * e_24057))), Value(y_24058)})});
}
// function 74852
Value w2785(const Call& c) { (void)c;   const double X_24748 = num(c.fn->held_()[0]); const Value o_24734 = c.fn->held_()[1]; const Value G17_24742 = c.fn->held_()[2];  Value q2_24761 = c[0]; 
return Value(((equal(get(q2_24761, NM(56), SITE(29143)), TX(194)) && less(get(q2_24761, NM(133), SITE(29144)), Value(70.0), 0)) && ({ double t45604 = std::fabs((X_24748 - num(get(q2_24761, NM(77), SITE(29145))))); less(Value(t45604), ({ Value t45603 = ({ const Value t45602 = get(o_24734, NM(318), SITE(29146)); !t45602.none() ? t45602 : Value(9.0); }); add(t45603, Value((num(G17_24742) / 2.0))); }), 0); })));
}
// put7 75965
Value f2830(Value key7_25040, Value p_25041, Value G17_25020) { 
Value l_25042 = ({ const Value t46211 = G17_25020; ({ const Value t46212[] = {key7_25040}; invoke(t46211, NM(191), SITE(29487), t46212, uint32_t(1)); }); });
if (!truthy(l_25042)) {
(void)({ const Value t46213 = G17_25020; ({ const Value t46214[] = {key7_25040, (l_25042 = Value(array()))}; invoke(t46213, NM(194), SITE(29488), t46214, uint32_t(2)); }); });
}
(void)({ const Value t46215 = l_25042; ({ const Value t46216[] = {p_25041}; invoke(t46215, NM(2), SITE(29489), t46216, uint32_t(1)); }); });
return undefined;
}
// r 77817
Value f2879(Value n3_25477, Value world_25454, Box* i_25473) { Globals& G = *now_; 
return ({ const Value t47149[] = {get(world_25454, NM(131), SITE(30046)), add(Value(2100.0), n3_25477), i_25473->v}; call(G.hash_228, undefined, t47149, uint32_t(3)); });
}
Value w2879(const Call& c) { (void)c; const Value world_25454 = c.fn->held_()[0]; Box* i_25473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2879(c[0], world_25454, i_25473)); }
// tiled 78427
Value f2910(Value K_25780, Value P15_25781, double a2_25782, double w_25783, double y_25784, double h4_25785, double over__25786, Value col_25787, bool big3_25788) { Globals& G = *now_; 
(void)({ const Value t47812 = P15_25781; ({ const Value t47813[] = {listed({listed({Value((a2_25782 - over__25786)), Value(y_25784)}), listed({Value((a2_25782 + 0.25)), Value((y_25784 + h4_25785))}), listed({Value(((a2_25782 + w_25783) - 0.25)), Value((y_25784 + h4_25785))}), listed({Value(((a2_25782 + w_25783) + over__25786)), Value(y_25784)})}), col_25787}; invoke(t47812, NM(260), SITE(30431), t47813, uint32_t(2)); }); });
if (!big3_25788) {
return undefined;
}
Value l_25789 = Value(array());
{ double e_25790 = 1.0;
for (; (e_25790 < 15.0); (e_25790 = (e_25790 + 1.0))) {
{
double u_25791 = (e_25790 / 15.0);
(void)({ const Value t47815 = l_25789; ({ const Value t47816[] = {listed({listed({({ const Value t47817[] = {Value((a2_25782 - over__25786)), Value(((a2_25782 + w_25783) + over__25786)), Value(u_25791)}; call(G.mix3_225, undefined, t47817, uint32_t(3)); }), Value(y_25784)}), listed({({ const Value t47818[] = {Value((a2_25782 + 0.25)), Value(((a2_25782 + w_25783) - 0.25)), Value(u_25791)}; call(G.mix3_225, undefined, t47818, uint32_t(3)); }), Value((y_25784 + h4_25785))})})}; invoke(t47815, NM(2), SITE(30432), t47816, uint32_t(1)); }); });
}
} }
(void)({ const Value t47819 = P15_25781; ({ const Value t47820[] = {l_25789, ({ const Value t47821[] = {K_25780, Value(0.15)}; call(G.shade5_2505, undefined, t47821, uint32_t(2)); }), Value(0.6)}; invoke(t47819, NM(261), SITE(30433), t47820, uint32_t(3)); }); });
(void)({ const Value t47822 = P15_25781; ({ const Value t47823[] = {listed({listed({listed({Value((a2_25782 + 0.25)), Value((y_25784 + h4_25785))}), listed({Value(((a2_25782 + w_25783) - 0.25)), Value((y_25784 + h4_25785))})})}), ({ const Value t47824[] = {K_25780, Value(0.35)}; call(G.shade5_2505, undefined, t47824, uint32_t(2)); }), Value(1.3)}; invoke(t47822, NM(261), SITE(30434), t47823, uint32_t(3)); }); });
return undefined;
}
// function 89947
Value w3112(const Call& c) { (void)c;     Value a2_27694 = c[0]; Value b_27695 = c[1]; 
return Value(({ Value t52247 = get(b_27695, NM(77), SITE(32869)); (num(t52247) - num(get(a2_27694, NM(77), SITE(32870)))); }));
}
// function 92200
Value w3215(const Call& c) { (void)c;   const Value K_28245 = c.fn->held_()[0]; const Value Q5_28246 = c.fn->held_()[1]; const Value v_28353 = c.fn->held_()[2]; const Value st4_28247 = c.fn->held_()[3]; const Value G17_28354 = c.fn->held_()[4]; const Value busy3_28252 = c.fn->held_()[5]; const Value k_28355 = c.fn->held_()[6];   
return ({ double t53567 = (less(v_28353, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_28247, NM(1636), SITE(33750))) ? 1.0 : 0.0))); f3220(K_28245, Q5_28246, t53567, v_28353, G17_28354, ((num(get(st4_28247, NM(1640), SITE(33751))) * num(busy3_28252)) * 0.8), k_28355); });
}
// function 94184
Value w3385(const Call& c) { (void)c;   const Value K_29564 = c.fn->held_()[0]; const Value q2_29568 = c.fn->held_()[1];   
return f3389(K_29564, q2_29568);
}
// gateFace 94379
Value f3405(Value B13_29713, double w_29714, double h4_29715, Value inner2_29716) { Globals& G = *now_; 
Value face5_29717 = ({ const Value t56681 = (truthy(inner2_29716) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t56682[] = {Value(function(w3406, "", 1, {}, 2))}; invoke(t56681, NM(16), SITE(35614), t56682, uint32_t(1)); }); }); double x_29718 = ((-w_29714) / 2.0);
for (Walk t56683(listed({Value(0.0), Value(1.0)})); t56683.next();) { Value e_29720 = t56683.now();
{
double y_29721 = ((num(e_29720) * h4_29715) / 2.0);
(void)({ const Value t56684 = B13_29713; ({ const Value t56685[] = {Value(x_29718), Value(y_29721), Value(w_29714), Value((h4_29715 / 2.0)), face5_29717, Value(0.0)}; invoke(t56684, NM(107), SITE(35615), t56685, uint32_t(6)); }); });
for (Walk t56686(listed({Value(0.9), Value(1.5), Value(2.1)})); t56686.next();) { Value r_29722 = t56686.now();
(void)({ const Value t56687 = B13_29713; ({ const Value t56688[] = {Value(x_29718), (truthy(e_29720) ? add(add(Value(y_29721), r_29722), Value(0.2)) : Value((((y_29721 + (h4_29715 / 2.0)) - num(r_29722)) - 0.4))), Value(w_29714), Value(0.14), ({ const Value t56689 = face5_29717; ({ const Value t56690[] = {Value(function(w3407, "", 1, {}, 2))}; invoke(t56689, NM(16), SITE(35616), t56690, uint32_t(1)); }); }), Value(0.0)}; invoke(t56687, NM(107), SITE(35617), t56688, uint32_t(6)); }); });
}
{ double u_29724 = 1.0;
for (; (u_29724 < 6.0); (u_29724 = (u_29724 + 1.0))) {
(void)({ const Value t56692 = B13_29713; ({ const Value t56693[] = {Value(((x_29718 + ((w_29714 * u_29724) / 6.0)) - 0.03)), Value(y_29721), Value(0.06), Value((h4_29715 / 2.0)), ({ const Value t56694 = face5_29717; ({ const Value t56695[] = {Value(function(w3408, "", 1, {}, 2))}; invoke(t56694, NM(16), SITE(35618), t56695, uint32_t(1)); }); }), Value(0.0)}; invoke(t56692, NM(107), SITE(35619), t56693, uint32_t(6)); }); });
} }
(void)({ const Value t56696[] = {B13_29713, Value(x_29718), Value((truthy(e_29720) ? (y_29721 + 0.3) : ((y_29721 + (h4_29715 / 2.0)) - 0.75))), Value(w_29714), Value(0.45)}; call(G.hazard_3020, undefined, t56696, uint32_t(5)); });
(void)({ const Value t56697 = B13_29713; ({ const Value t56698[] = {Value(x_29718), Value((truthy(e_29720) ? y_29721 : ((y_29721 + (h4_29715 / 2.0)) - 0.16))), Value(w_29714), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t56697, NM(107), SITE(35620), t56698, uint32_t(6)); }); });
}
}
return undefined;
}
// function 94384
Value w3407(const Call& c) { (void)c;     Value v_29723 = c[0]; 
return Value((num(v_29723) * 0.72));
}
// run9 97255
Value f3496(Value f3_30404, Value N8_30370, Value ok2_30388) { 
Value l_30405 = Value(array());
{ double i_30406 = 0.0;
for (; less(Value(i_30406), N8_30370, 2); (i_30406 = (i_30406 + 1.0))) {
{
if ((less(Value(i_30406), N8_30370, 0) && less(element(ok2_30388, i_30406), Value(0.5), 1))) {
(void)({ const Value t58180 = l_30405; ({ const Value t58181[] = {Value(i_30406)}; invoke(t58180, NM(2), SITE(36572), t58181, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_30405, SITE(36573)), Value(2.0), 1)) {
(void)({ const Value t58182[] = {l_30405}; call(f3_30404, undefined, t58182, uint32_t(1)); });
}
(void)(l_30405 = Value(array()));
}
}
}
} }
return undefined;
}
// function 97507
Value w3523(const Call& c) { (void)c;   const double mid5_30618 = num(c.fn->held_()[0]); const Value B13_30609 = c.fn->held_()[1]; const double G17_30590 = num(c.fn->held_()[2]);  Value q2_30621 = c[0]; 
return Value(({ double t58560 = std::fabs((mid5_30618 - num(get(q2_30621, NM(77), SITE(36792))))); (t58560 < (((num(({ const Value t58559 = ({ Value t58557; t58557 = element(({ const Value t58558 = element(B13_30609, get(q2_30621, NM(110), SITE(36793))); if (t58558.none()) goto L58556; get(t58558, NM(192), SITE(36794)); }), 0.0); L58556: t58557; }); truthy(t58559) ? t58559 : Value(14.0); })) / 2.0) + (G17_30590 / 2.0)) + 0.5)); }));
}
// function 97658
Value w3531(const Call& c) { (void)c;     Value q2_30686 = c[0]; 
return Value((truthy(get(q2_30686, NM(477), SITE(36867))) ? 1.0 : 0.0));
}
// shopfront2 97881
Value f3549(Value K_30854, Value P15_30855, Value a2_30856, double w_30857, double h4_30858, Value s2_30859, Value X_30860, Value o_30861) { Globals& G = *now_; if (missing(o_30861)) o_30861 = Value(object()); 
const Value t59074 = K_30854; needObject(t59074); Value L3_30862 = get(t59074, NM(186), SITE(37132)); Value k_30863 = ({ const Value t59076 = get(o_30861, NM(158), SITE(37133)); !t59076.none() ? t59076 : ({ const Value t59075[] = {s2_30859, Value(1.0)}; call(G.hash_228, undefined, t59075, uint32_t(2)); }); }); Value f3_30864 = ({ const Value t59077[] = {K_30854}; call(G.near6_2426, undefined, t59077, uint32_t(1)); }); bool big3_30865 = less(get(P15_30855, NM(250), SITE(37134)), Value(5.0), 1); Value t_30866 = ({ const Value t59078[] = {K_30854}; call(G.hourOf_3148, undefined, t59078, uint32_t(1)); }); bool open11_30867 = ((less(t_30866, Value((7.0 + (3.0 * num(({ const Value t59079[] = {s2_30859, Value(2.0)}; call(G.hash_228, undefined, t59079, uint32_t(2)); }))))), 1) && less(t_30866, Value((22.5 + (2.0 * num(({ const Value t59080[] = {s2_30859, Value(3.0)}; call(G.hash_228, undefined, t59080, uint32_t(2)); }))))), 0)) || less(t_30866, Value((1.4 * num(({ const Value t59081[] = {s2_30859, Value(4.0)}; call(G.hash_228, undefined, t59081, uint32_t(2)); })))), 0)); Value warm16_30868 = ({ const Value t59082 = K_30854; ({ const Value t59083[] = {({ const Value t59084 = K_30854; ({ const Value t59085[] = {({ const Value t59086 = L3_30862; ({ const Value t59087[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t59086, NM(282), SITE(37135), t59087, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_30867 ? ((0.86 * num(({ const Value t59088[] = {K_30854}; call(G.eve3_3159, undefined, t59088, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t59084, NM(249), SITE(37136), t59085, uint32_t(3)); }); })}; invoke(t59082, NM(248), SITE(37137), t59083, uint32_t(1)); }); }); Value cool_30869 = ({ const Value t59089 = K_30854; ({ const Value t59090[] = {({ const Value t59091 = K_30854; ({ const Value t59092[] = {({ const Value t59093 = L3_30862; ({ const Value t59094[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t59093, NM(282), SITE(37138), t59094, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_30867 ? ((0.9 * num(({ const Value t59095[] = {K_30854}; call(G.eve3_3159, undefined, t59095, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t59091, NM(249), SITE(37139), t59092, uint32_t(3)); }); })}; invoke(t59089, NM(248), SITE(37140), t59090, uint32_t(1)); }); }); Value q2_30870 = ({ Value t59097 = G.BAND_3146; element(t59097, double(i32((num(({ const Value t59096[] = {s2_30859, Value(5.0)}; call(G.hash_228, undefined, t59096, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_30867 && less(({ const Value t59098[] = {K_30854}; call(G.eve3_3159, undefined, t59098, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t59099[] = {K_30854, add(add(X_30860, a2_30856), Value((w_30857 / 2.0))), ({ Value t59100 = G.SHOPLIGHT_3235; element(t59100, (less(k_30863, Value(0.26), 0) ? 0.0 : (less(k_30863, Value(0.46), 0) ? 1.0 : (less(k_30863, Value(0.6), 0) ? 2.0 : (less(k_30863, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine3_3251, undefined, t59099, uint32_t(4)); });
}
if (!open11_30867) {
{
(void)({ const Value t59101 = P15_30855; ({ const Value t59102[] = {a2_30856, Value(0.0), Value(w_30857), Value((h4_30858 - 0.7)), ({ const Value t59103[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_30864, undefined, t59103, uint32_t(1)); })}; invoke(t59101, NM(107), SITE(37141), t59102, uint32_t(5)); }); });
if (big3_30865) {
(void)({ const Value t59104 = P15_30855; ({ const Value t59105[] = {({ const Value t59106 = global(NM(169), SITE(37142)); ({ const Value t59107[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3550, "", 2, {a2_30856, Value(w_30857)}, 2))}; invoke(t59106, NM(125), SITE(37143), t59107, uint32_t(2)); }); }), ({ const Value t59108[] = {K_30854, Value(0.18)}; call(G.shade7_3167, undefined, t59108, uint32_t(2)); }), Value(0.6)}; invoke(t59104, NM(261), SITE(37144), t59105, uint32_t(3)); }); });
}
(void)({ const Value t59109[] = {K_30854, P15_30855, a2_30856, Value((h4_30858 - 0.75)), Value(w_30857), Value(0.75), ({ const Value t59110[] = {get(G.WORD_3156, NM(886), SITE(37145)), s2_30859}; call(G.turnOf_3211, undefined, t59110, uint32_t(2)); }), q2_30870, made(SHAPE(554), {Value(0.1)})}; call(G.plate4_3165, undefined, t59109, uint32_t(9)); });
return undefined;
}
}
if (less(k_30863, Value(0.3), 0)) {
{
(void)({ const Value t59111 = P15_30855; ({ const Value t59112[] = {a2_30856, Value(0.0), Value(w_30857), Value(h4_30858), ({ const Value t59113[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_30864, undefined, t59113, uint32_t(1)); })}; invoke(t59111, NM(107), SITE(37146), t59112, uint32_t(5)); }); });
(void)({ const Value t59114 = P15_30855; ({ const Value t59115[] = {add(a2_30856, Value(0.3)), Value(0.9), Value((w_30857 * 0.5)), Value(1.35), warm16_30868}; invoke(t59114, NM(107), SITE(37147), t59115, uint32_t(5)); }); });
(void)({ const Value t59116 = P15_30855; ({ const Value t59117[] = {add(a2_30856, Value((w_30857 * 0.6))), Value(0.0), Value((w_30857 * 0.32)), Value(2.15), warm16_30868}; invoke(t59116, NM(107), SITE(37148), t59117, uint32_t(5)); }); });
if (big3_30865) {
(void)({ const Value t59118 = P15_30855; ({ const Value t59119[] = {({ Arr* t59120 = array(1); spread(t59120, ({ const Value t59121 = global(NM(169), SITE(37149)); ({ const Value t59122[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3551, "", 2, {a2_30856, Value(w_30857)}, 2))}; invoke(t59121, NM(125), SITE(37150), t59122, uint32_t(2)); }); })); Value{t59120}; }), ({ const Value t59123[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_30864, undefined, t59123, uint32_t(1)); }), Value(0.8)}; invoke(t59118, NM(261), SITE(37151), t59119, uint32_t(3)); }); });
}
(void)({ const Value t59124[] = {K_30854, P15_30855, add(a2_30856, Value((w_30857 * 0.55))), Value(2.35), Value((w_30857 * 0.42)), Value(0.78), ({ Value t59125 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t59125, (truthy(double(i32(num(s2_30859)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t59126[] = {listed({TX(2259), TX(2260), TX(2261), TX(2262), TX(2263), TX(2262)}), s2_30859}; call(G.turnOf_3211, undefined, t59126, uint32_t(2)); })}; call(G.noren_3173, undefined, t59124, uint32_t(8)); });
(void)({ const Value t59127[] = {K_30854, P15_30855, Value(function(w3552, "", 2, {a2_30856, Value(h4_30858), Value(w_30857), s2_30859}, 2))}; call(G.alive_1869, undefined, t59127, uint32_t(3)); });
(void)({ const Value t59128[] = {K_30854, P15_30855, Value(function(w3553, "", 2, {a2_30856, Value(w_30857), s2_30859}, 2))}; call(G.alive_1869, undefined, t59128, uint32_t(3)); });
if (less(({ const Value t59129[] = {s2_30859, Value(10.0)}; call(G.hash_228, undefined, t59129, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t59130 = P15_30855; ({ const Value t59131[] = {add(a2_30856, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t59132[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_30864, undefined, t59132, uint32_t(1)); })}; invoke(t59130, NM(107), SITE(37152), t59131, uint32_t(5)); }); });
}
}
} else {
if (less(k_30863, Value(0.46), 0)) {
{
(void)({ const Value t59133 = P15_30855; ({ const Value t59134[] = {a2_30856, Value(0.0), Value(w_30857), Value(h4_30858), cool_30869}; invoke(t59133, NM(107), SITE(37153), t59134, uint32_t(5)); }); });
{ double e_30879 = 0.0;
for (; (e_30879 < (w_30857 / 0.62)); (e_30879 = (e_30879 + 1.0))) {
{ double j_30880 = 0.0;
for (; (j_30880 < 3.0); (j_30880 = (j_30880 + 1.0))) {
(void)({ const Value t59137 = P15_30855; ({ const Value t59138[] = {({ Value t59139 = add(a2_30856, Value(0.1)); add(t59139, Value((e_30879 * 0.62))); }), Value((0.1 + (j_30880 * 0.58))), Value(0.5), Value(0.46), ({ const Value t59140[] = {({ Value t59142 = G.BAND_3146; element(t59142, double(i32((num(({ const Value t59141[] = {s2_30859, Value(e_30879), Value((j_30880 + 20.0))}; call(G.hash_228, undefined, t59141, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_30864, undefined, t59140, uint32_t(1)); }), Value(false)}; invoke(t59137, NM(107), SITE(37154), t59138, uint32_t(6)); }); });
} }
} }
(void)({ const Value t59143[] = {K_30854, P15_30855, a2_30856, Value((h4_30858 - 0.95)), Value(w_30857), Value(0.95), ({ const Value t59144[] = {listed({TX(2264), TX(2265), TX(2266), TX(2267), TX(2258), TX(2268)}), s2_30859}; call(G.turnOf_3211, undefined, t59144, uint32_t(2)); }), (less(({ const Value t59145[] = {s2_30859, Value(8.0)}; call(G.hash_228, undefined, t59145, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_30870), made(SHAPE(555), {Value(1.0), (less(({ const Value t59146[] = {s2_30859, Value(8.0)}; call(G.hash_228, undefined, t59146, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate4_3165, undefined, t59143, uint32_t(9)); });
}
} else {
if (less(k_30863, Value(0.53), 0)) {
{
(void)({ const Value t59147 = P15_30855; ({ const Value t59148[] = {a2_30856, Value(0.0), Value(w_30857), Value(h4_30858), ({ const Value t59149 = K_30854; ({ const Value t59150[] = {({ const Value t59151 = K_30854; ({ const Value t59152[] = {({ const Value t59153 = L3_30862; ({ const Value t59154[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t59153, NM(282), SITE(37155), t59154, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t59155[] = {K_30854}; call(G.eve3_3159, undefined, t59155, uint32_t(1)); }))))}; invoke(t59151, NM(249), SITE(37156), t59152, uint32_t(3)); }); })}; invoke(t59149, NM(248), SITE(37157), t59150, uint32_t(1)); }); })}; invoke(t59147, NM(107), SITE(37158), t59148, uint32_t(5)); }); });
{ double e_30881 = 0.0;
for (; (e_30881 < 4.0); (e_30881 = (e_30881 + 1.0))) {
{
(void)({ const Value t59157 = P15_30855; ({ const Value t59158[] = {({ Value t59159 = add(a2_30856, Value(0.3)); add(t59159, Value(((e_30881 * (w_30857 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_30857 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t59160 = K_30854; ({ const Value t59161[] = {({ const Value t59162 = K_30854; ({ const Value t59163[] = {({ const Value t59164 = L3_30862; ({ const Value t59165[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t59164, NM(282), SITE(37159), t59165, uint32_t(1)); }); }), ({ const Value t59166[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t59167[] = {s2_30859, Value(e_30881), Value(3.0)}; call(G.hash_228, undefined, t59167, uint32_t(3)); })}; call(G.pickOf3_3214, undefined, t59166, uint32_t(2)); }), Value(((0.85 * num(({ const Value t59168[] = {K_30854}; call(G.eve3_3159, undefined, t59168, uint32_t(1)); }))) + 0.1))}; invoke(t59162, NM(249), SITE(37160), t59163, uint32_t(3)); }); })}; invoke(t59160, NM(248), SITE(37161), t59161, uint32_t(1)); }); })}; invoke(t59157, NM(107), SITE(37162), t59158, uint32_t(5)); }); });
}
} }
(void)({ const Value t59169[] = {K_30854, P15_30855, a2_30856, Value((h4_30858 - 1.0)), Value(w_30857), Value(1.0), ({ const Value t59170[] = {listed({TX(2269), TX(2270), TX(2271), TX(2272)}), ({ const Value t59171[] = {s2_30859, Value(7.0)}; call(G.hash_228, undefined, t59171, uint32_t(2)); })}; call(G.pickOf3_3214, undefined, t59170, uint32_t(2)); }), ({ const Value t59172[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t59173[] = {s2_30859, Value(8.0)}; call(G.hash_228, undefined, t59173, uint32_t(2)); })}; call(G.pickOf3_3214, undefined, t59172, uint32_t(2)); }), made(SHAPE(555), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate4_3165, undefined, t59169, uint32_t(9)); });
(void)({ const Value t59174[] = {K_30854, P15_30855, ({ const Value t59177 = ({ const Value t59175 = global(NM(169), SITE(37163)); ({ const Value t59176[] = {made(SHAPE(12), {Value(Jmax(3.0, double(i32((w_30857 * 1.4)) | i32(0.0))))}), Value(function(w3554, "", 3, {a2_30856, Value(h4_30858)}, 2))}; invoke(t59175, NM(125), SITE(37164), t59176, uint32_t(2)); }); }); ({ const Value t59178[] = {Value(function(w3555, "", 2, {K_30854}, 2))}; invoke(t59177, NM(52), SITE(37165), t59178, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_2484, undefined, t59174, uint32_t(6)); });
}
} else {
if (less(k_30863, Value(0.8), 0)) {
{
(void)({ const Value t59179 = P15_30855; ({ const Value t59180[] = {a2_30856, Value(0.0), Value(w_30857), Value(h4_30858), ({ const Value t59181[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_30864, undefined, t59181, uint32_t(1)); })}; invoke(t59179, NM(107), SITE(37166), t59180, uint32_t(5)); }); });
(void)({ const Value t59182 = P15_30855; ({ const Value t59183[] = {add(a2_30856, Value(0.3)), Value(0.25), Value((w_30857 - 0.6)), Value((h4_30858 - 1.3)), warm16_30868}; invoke(t59182, NM(107), SITE(37167), t59183, uint32_t(5)); }); });
if (big3_30865) {
{
(void)({ const Value t59184 = P15_30855; ({ const Value t59185[] = {listed({listed({listed({add(a2_30856, Value((w_30857 * 0.5))), Value(0.25)}), listed({add(a2_30856, Value((w_30857 * 0.5))), Value((h4_30858 - 1.05))})})}), ({ const Value t59186[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_30864, undefined, t59186, uint32_t(1)); }), Value(1.0)}; invoke(t59184, NM(261), SITE(37168), t59185, uint32_t(3)); }); });
Value what_30887 = ({ const Value t59187[] = {listed({TX(2273), TX(2274), TX(2275), TX(2276), TX(2277), TX(2278)}), s2_30859}; call(G.turnOf_3211, undefined, t59187, uint32_t(2)); }); Value wood4_30888 = ({ const Value t59188[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_30864, undefined, t59188, uint32_t(1)); });
if (equal(what_30887, TX(2274))) {
{ double e_30889 = 0.0;
for (; (e_30889 < 3.0); (e_30889 = (e_30889 + 1.0))) {
{
Value x_30890 = add(a2_30856, Value((w_30857 * (0.2 + (0.24 * e_30889)))));
(void)({ const Value t59190 = P15_30855; ({ const Value t59191[] = {x_30890, Value(1.62), Value(0.13), ({ const Value t59192[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_30864, undefined, t59192, uint32_t(1)); }), Value(false)}; invoke(t59190, NM(246), SITE(37169), t59191, uint32_t(5)); }); });
(void)({ const Value t59193 = P15_30855; ({ const Value t59194[] = {listed({listed({Value((num(x_30890) - 0.24)), Value(1.44)}), listed({add(x_30890, Value(0.24)), Value(1.44)}), listed({add(x_30890, Value(0.17)), Value(0.6)}), listed({Value((num(x_30890) - 0.17)), Value(0.6)})}), ({ const Value t59195[] = {({ Value t59197 = G.BAND_3146; element(t59197, double(i32((num(({ const Value t59196[] = {s2_30859, Value(e_30889), Value(9.0)}; call(G.hash_228, undefined, t59196, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_30864, undefined, t59195, uint32_t(1)); }), Value(false)}; invoke(t59193, NM(260), SITE(37170), t59194, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_30887, TX(2275)) || equal(what_30887, TX(2277)))) {
{ double e_30891 = 0.0;
for (; (e_30891 < 3.0); (e_30891 = (e_30891 + 1.0))) {
{
Value x_30892 = add(a2_30856, Value((w_30857 * (0.2 + (0.27 * e_30891)))));
(void)({ const Value t59199 = P15_30855; ({ const Value t59200[] = {Value((num(x_30892) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood4_30888, Value(false)}; invoke(t59199, NM(107), SITE(37171), t59200, uint32_t(6)); }); });
(void)({ const Value t59201 = P15_30855; ({ const Value t59202[] = {Value((num(x_30892) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood4_30888, Value(false)}; invoke(t59201, NM(107), SITE(37172), t59202, uint32_t(6)); }); });
for (Walk t59203(listed({Value((-1.0)), Value(1.0)})); t59203.next();) { Value d_30893 = t59203.now();
if (less(({ const Value t59204[] = {s2_30859, Value(e_30891), add(Value(20.0), d_30893)}; call(G.hash_228, undefined, t59204, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t59205 = P15_30855; ({ const Value t59206[] = {add(x_30892, Value((num(d_30893) * 0.66))), Value(1.5), Value(0.12), ({ const Value t59207[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_30864, undefined, t59207, uint32_t(1)); }), Value(false)}; invoke(t59205, NM(246), SITE(37173), t59206, uint32_t(5)); }); });
(void)({ const Value t59208 = P15_30855; ({ const Value t59209[] = {listed({listed({add(x_30892, Value((num(d_30893) * 0.5))), Value(1.36)}), listed({add(x_30892, Value((num(d_30893) * 0.84))), Value(1.36)}), listed({add(x_30892, Value((num(d_30893) * 0.88))), Value(0.7)}), listed({add(x_30892, Value((num(d_30893) * 0.46))), Value(0.7)})}), ({ const Value t59210[] = {({ const Value t59213 = ({ Value t59212 = G.BAND_3146; element(t59212, double(i32((num(({ const Value t59211[] = {s2_30859, Value(e_30891), add(Value(30.0), d_30893)}; call(G.hash_228, undefined, t59211, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t59214[] = {Value(function(w3556, "", 1, {}, 2))}; invoke(t59213, NM(16), SITE(37174), t59214, uint32_t(1)); }); })}; call(f3_30864, undefined, t59210, uint32_t(1)); }), Value(false)}; invoke(t59208, NM(260), SITE(37175), t59209, uint32_t(3)); }); });
}
}
}
(void)({ const Value t59215 = P15_30855; ({ const Value t59216[] = {Value((num(x_30892) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t59217[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_30864, undefined, t59217, uint32_t(1)); }), Value(false)}; invoke(t59215, NM(107), SITE(37176), t59216, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_30887, TX(2278))) {
{ double j_30895 = 0.0;
for (; (j_30895 < 3.0); (j_30895 = (j_30895 + 1.0))) {
{
(void)({ const Value t59219 = P15_30855; ({ const Value t59220[] = {add(a2_30856, Value(0.5)), Value((0.5 + (j_30895 * 0.55))), Value((w_30857 - 1.0)), Value(0.06), wood4_30888, Value(false)}; invoke(t59219, NM(107), SITE(37177), t59220, uint32_t(6)); }); });
{ double e_30896 = 0.0;
for (; (e_30896 < ((w_30857 - 1.2) / 0.3)); (e_30896 = (e_30896 + 1.0))) {
(void)({ const Value t59222 = P15_30855; ({ const Value t59223[] = {({ Value t59224 = add(a2_30856, Value(0.6)); add(t59224, Value((e_30896 * 0.3))); }), Value((0.56 + (j_30895 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t59225[] = {s2_30859, Value(e_30896), Value(j_30895)}; call(G.hash_228, undefined, t59225, uint32_t(3)); }))))), ({ const Value t59226[] = {({ Value t59228 = G.BAND_3146; element(t59228, double(i32((num(({ const Value t59227[] = {s2_30859, Value(e_30896), Value((j_30895 + 40.0))}; call(G.hash_228, undefined, t59227, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_30864, undefined, t59226, uint32_t(1)); }), Value(false)}; invoke(t59222, NM(107), SITE(37178), t59223, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_30887, TX(2276))) {
{ double e_30897 = 0.0;
for (; (e_30897 < 7.0); (e_30897 = (e_30897 + 1.0))) {
{
Value x_30898 = ({ Value t59230 = add(a2_30856, Value(0.8)); add(t59230, Value(((e_30897 * (w_30857 - 1.6)) / 6.0))); }); Value q3_30899 = ({ Value t59232 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t59232, double(i32((num(({ const Value t59231[] = {s2_30859, Value(e_30897), Value(44.0)}; call(G.hash_228, undefined, t59231, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t59233 = P15_30855; ({ const Value t59234[] = {Value((num(x_30898) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t59235[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_30864, undefined, t59235, uint32_t(1)); }), Value(false)}; invoke(t59233, NM(107), SITE(37179), t59234, uint32_t(6)); }); });
(void)({ const Value t59236 = P15_30855; ({ const Value t59237[] = {listed({listed({Value((num(x_30898) - 0.15)), Value(0.7)}), listed({add(x_30898, Value(0.15)), Value(0.7)}), listed({add(x_30898, Value(0.28)), Value(1.15)}), listed({Value((num(x_30898) - 0.28)), Value(1.15)})}), ({ const Value t59238[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_30864, undefined, t59238, uint32_t(1)); }), Value(false)}; invoke(t59236, NM(260), SITE(37180), t59237, uint32_t(3)); }); });
for (Walk t59239(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t59239.next();) { Value d_30900 = t59239.now();
(void)({ const Value t59240 = P15_30855; ({ const Value t59241[] = {add(x_30898, d_30900), Value((1.2 + (0.08 * num(({ const Value t59242[] = {s2_30859, Value(e_30897), Value(((num(d_30900) * 9.0) + 5.0))}; call(G.hash_228, undefined, t59242, uint32_t(3)); }))))), Value(0.1), ({ const Value t59243[] = {q3_30899}; call(f3_30864, undefined, t59243, uint32_t(1)); }), Value(false)}; invoke(t59240, NM(246), SITE(37181), t59241, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_30901 = 0.0;
for (; (j_30901 < 2.0); (j_30901 = (j_30901 + 1.0))) {
{
(void)({ const Value t59245 = P15_30855; ({ const Value t59246[] = {add(a2_30856, Value(0.5)), Value((0.8 + (j_30901 * 0.6))), Value((w_30857 - 1.0)), Value(0.05), ({ const Value t59247[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_30864, undefined, t59247, uint32_t(1)); }), Value(false)}; invoke(t59245, NM(107), SITE(37182), t59246, uint32_t(6)); }); });
{ double e_30902 = 0.0;
for (; (e_30902 < ((w_30857 - 1.4) / 0.62)); (e_30902 = (e_30902 + 1.0))) {
{
(void)({ const Value t59249 = P15_30855; ({ const Value t59250[] = {({ Value t59251 = add(a2_30856, Value(0.7)); add(t59251, Value((e_30902 * 0.62))); }), Value((0.9 + (j_30901 * 0.6))), Value(0.15), Value(0.1), ({ const Value t59252[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_30864, undefined, t59252, uint32_t(1)); }), Value(false)}; invoke(t59249, NM(107), SITE(37183), t59250, uint32_t(6)); }); });
(void)({ const Value t59253 = P15_30855; ({ const Value t59254[] = {({ Value t59255 = add(a2_30856, Value(0.9)); add(t59255, Value((e_30902 * 0.62))); }), Value((0.9 + (j_30901 * 0.6))), Value(0.15), Value(0.1), ({ const Value t59256[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_30864, undefined, t59256, uint32_t(1)); }), Value(false)}; invoke(t59253, NM(107), SITE(37184), t59254, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t59257[] = {K_30854, P15_30855, add(a2_30856, Value(0.2)), Value((h4_30858 - 0.92)), Value((w_30857 - 0.4)), Value(0.74), ({ const Value t59258[] = {listed({TX(2273), TX(2274), TX(2275), TX(2276), TX(2277), TX(2278)}), s2_30859}; call(G.turnOf_3211, undefined, t59258, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(556), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate4_3165, undefined, t59257, uint32_t(9)); });
}
} else {
{
(void)({ const Value t59259 = P15_30855; ({ const Value t59260[] = {a2_30856, Value(0.0), Value(w_30857), Value(h4_30858), ({ const Value t59261[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_30864, undefined, t59261, uint32_t(1)); })}; invoke(t59259, NM(107), SITE(37185), t59260, uint32_t(5)); }); });
(void)({ const Value t59262 = P15_30855; ({ const Value t59263[] = {add(a2_30856, Value((w_30857 * 0.56))), Value(0.0), Value((w_30857 * 0.36)), Value(2.4), cool_30869}; invoke(t59262, NM(107), SITE(37186), t59263, uint32_t(5)); }); });
(void)({ const Value t59264 = P15_30855; ({ const Value t59265[] = {add(a2_30856, Value(0.2)), Value(0.7), Value((w_30857 * 0.3)), Value(1.9), ({ const Value t59266[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_30864, undefined, t59266, uint32_t(1)); })}; invoke(t59264, NM(107), SITE(37187), t59265, uint32_t(5)); }); });
if (big3_30865) {
{ double e_30903 = 0.0;
for (; (e_30903 < 5.0); (e_30903 = (e_30903 + 1.0))) {
(void)({ const Value t59268 = P15_30855; ({ const Value t59269[] = {add(a2_30856, Value(0.28)), Value((0.84 + (e_30903 * 0.34))), Value(((w_30857 * 0.3) - 0.16)), Value(0.26), ({ const Value t59270[] = {K_30854, ({ Value t59272 = G.BAND_3146; element(t59272, double(i32((num(({ const Value t59271[] = {s2_30859, Value(e_30903)}; call(G.hash_228, undefined, t59271, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit6_3161, undefined, t59270, uint32_t(3)); }), Value(false)}; invoke(t59268, NM(107), SITE(37188), t59269, uint32_t(6)); }); });
} }
}
(void)f3557(K_30854, P15_30855, add(a2_30856, Value((w_30857 * 0.36))), s2_30859, MISSING);
(void)({ const Value t59273[] = {K_30854, P15_30855, a2_30856, Value((h4_30858 - 0.7)), Value(w_30857), Value(0.7), ({ const Value t59274[] = {get(G.WORD_3156, NM(1666), SITE(37189)), s2_30859}; call(G.turnOf_3211, undefined, t59274, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(556), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate4_3165, undefined, t59273, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// up6 98301
Value f3606(double d_31184, double H6_31129, Value a0_31152, Value b0_31153) { 
return Value(function(w3607, "", 1, {Value(d_31184), Value(H6_31129), a0_31152, b0_31153}, 2));
}
// one9 100912
Value f3742(double X2_32269, double s3_32270, bool still12_32261, Value u_32262, Value look7_32257, bool dress9_32248, Value t_32243, Value K_32242, double z_32265, Value d_32247, double dir_32260) { Globals& G = *now_; 
Value w_32271 = (still12_32261 ? ({ 0.0; undefined; }) : ({ Value t63048 = ({ const Value t63046[] = {u_32262}; call(G.step3_3310, undefined, t63046, uint32_t(1)); }); add(t63048, Value((num(({ const Value t63047[] = {Value(s3_32270), Value(79.0)}; call(G.hash_228, undefined, t63047, uint32_t(2)); })) * 3.0))); })); bool town2_32272 = ((equal(look7_32257, TX(2334)) || equal(look7_32257, TX(179))) || equal(look7_32257, TX(2250)));
if (((town2_32272 && dress9_32248) && ({ Value t63050 = ({ const Value t63049[] = {Value(s3_32270), Value(80.0)}; call(G.hash_228, undefined, t63049, uint32_t(2)); }); less(t63050, Value(((equal(look7_32257, TX(179)) && less(t_32243, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t63055 = ({ const Value t63051[] = {Value(s3_32270), Value(997.0)}; call(G.mod2_3213, undefined, t63051, uint32_t(2)); }); f3739(K_32242, Value(X2_32269), Value(z_32265), t63055, made(SHAPE(590), {Value((equal(look7_32257, TX(179)) || less(({ const Value t63052 = G.WHEN_3152; ({ const Value t63053[] = {d_32247}; invoke(t63052, NM(1684), SITE(38974), t63053, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_32260), w_32271, Value(0.94), Value((less(({ const Value t63054[] = {Value(s3_32270), Value(81.0)}; call(G.hash_228, undefined, t63054, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_32273 = (((equal(look7_32257, TX(357)) || equal(look7_32257, TX(2249))) || equal(look7_32257, TX(1958))) && less(({ const Value t63056[] = {Value(s3_32270), Value(82.0)}; call(G.hash_228, undefined, t63056, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t63057 = K_32242; ({ const Value t63058[] = {Value(X2_32269), Value(z_32265), ({ Obj* t63059 = object(7); copyInto(t63059, ({ const Value t63060 = K_32242; ({ const Value t63061[] = {({ const Value t63062[] = {Value(s3_32270), Value(9973.0)}; call(G.mod2_3213, undefined, t63062, uint32_t(2)); })}; invoke(t63060, NM(368), SITE(38975), t63061, uint32_t(1)); }); })); t63059->put(NM(139), Value(dir_32260)); t63059->put(NM(136), w_32271); t63059->put(NM(138), (still12_32261 ? (less(({ const Value t63063[] = {Value(s3_32270), Value(83.0)}; call(G.hash_228, undefined, t63063, uint32_t(2)); }), Value(0.6), 0) ? TX(63) : TX(65)) : ({ 0.0; undefined; }))); t63059->put(NM(158), Value((0.95 + (0.08 * num(({ const Value t63064[] = {Value(s3_32270), Value(84.0)}; call(G.hash_228, undefined, t63064, uint32_t(2)); })))))); t63059->put(NM(57), (less(({ const Value t63065[] = {Value(s3_32270), Value(85.0)}; call(G.hash_228, undefined, t63065, uint32_t(2)); }), Value(0.3), 0) ? TX(76) : ({ 0.0; undefined; }))); copyInto(t63059, (suit2_32273 ? made(SHAPE(184), {((less(d_32247, Value(150.0), 1) && less(d_32247, Value(272.0), 0)) ? TX(2400) : TX(2401)), TX(2402), ({ 0.0; undefined; })}) : Value(object()))); Value{t63059}; })}; invoke(t63057, NM(151), SITE(38976), t63058, uint32_t(3)); }); });
return undefined;
}
// sum5 103603
Value f3755(Value q2_32398) { 
return ({ Value t63316 = ({ Value t63315 = element(q2_32398, 0.0); add(t63315, element(q2_32398, 1.0)); }); add(t63316, element(q2_32398, 2.0)); });
}
// function 103672
Value w3760(const Call& c) { (void)c;     Value q2_32435 = c[0]; 
return ({ const Value t63364 = get(q2_32435, NM(1579), SITE(39120)); truthy(t63364) ? t63364 : Value(0.0); });
}
// h4 103750
Value f3779(double q2_32559, Value w_32550, double k_32555, Value n3_32551) { Globals& G = *now_; 
return ({ const Value t63500[] = {get(w_32550, NM(131), SITE(39177)), Value((1400.0 + q2_32559)), Value(k_32555), n3_32551}; call(G.hash_228, undefined, t63500, uint32_t(4)); });
}
// function 103750
Value w3780(const Call& c) { (void)c;     Value q2_32560 = c[0]; 
return Value((truthy(get(q2_32560, NM(1690), SITE(39178))) ? 1.0 : 0.0));
}
// face5 105029
Value f3970(Value d0_33854, Value d1_33855, Value c2_33856, double z_33857, Value S37_33819, double mid5_33827, Value p_33850, Value q2_33851, Value L3_33817, Value a2_33820, Value m3_33822, Value k_33852) { Globals& G = *now_; if (missing(z_33857)) z_33857 = 0.0; 
Value u_33859 = f3971(p_33850, S37_33819, z_33857, mid5_33827); Value w_33860 = f3971(q2_33851, S37_33819, z_33857, mid5_33827);
(void)({ const Value t65608 = L3_33817; ({ const Value t65609[] = {({ const Value t65610[] = {add(m3_33822, element(w_33860, 0.0)), element(w_33860, 1.0), add(({ const Value t65611 = S37_33819; ({ const Value t65612[] = {element(q2_33851, 1.0)}; invoke(t65611, NM(197), SITE(40749), t65612, uint32_t(1)); }); }), d0_33854)}; call(a2_33820, undefined, t65610, uint32_t(3)); }), ({ const Value t65613[] = {add(m3_33822, element(u_33859, 0.0)), element(u_33859, 1.0), add(({ const Value t65614 = S37_33819; ({ const Value t65615[] = {element(p_33850, 1.0)}; invoke(t65614, NM(197), SITE(40750), t65615, uint32_t(1)); }); }), d0_33854)}; call(a2_33820, undefined, t65613, uint32_t(3)); }), ({ const Value t65616[] = {add(m3_33822, element(u_33859, 0.0)), element(u_33859, 1.0), add(({ const Value t65617 = S37_33819; ({ const Value t65618[] = {element(p_33850, 1.0)}; invoke(t65617, NM(197), SITE(40751), t65618, uint32_t(1)); }); }), d1_33855)}; call(a2_33820, undefined, t65616, uint32_t(3)); }), ({ const Value t65619[] = {add(m3_33822, element(w_33860, 0.0)), element(w_33860, 1.0), add(({ const Value t65620 = S37_33819; ({ const Value t65621[] = {element(q2_33851, 1.0)}; invoke(t65620, NM(197), SITE(40752), t65621, uint32_t(1)); }); }), d1_33855)}; call(a2_33820, undefined, t65619, uint32_t(3)); }), ({ const Value t65622[] = {c2_33856, k_33852}; call(G.dim4_3477, undefined, t65622, uint32_t(2)); }), Value(3.0)}; invoke(t65608, NM(1650), SITE(40753), t65609, uint32_t(6)); }); });
return undefined;
}
// vapour 105334
Value f3990(Value A3_34028, Value st4_34029, Value light5_34030) { Globals& G = *now_; 
Value l_34031 = Value(array()); Value e_34032 = get(A3_34028, NM(832), SITE(40904)); Value s2_34033 = get(st4_34029, NM(77), SITE(40905)); Value time_34034 = ({ const Value t65873 = get(st4_34029, NM(148), SITE(40906)); truthy(t65873) ? t65873 : Value(0.0); });
for (Walk t65874(({ const Value t65875 = get(get(A3_34028, NM(1721), SITE(40907)), NM(212), SITE(40908)); invoke(t65875, NM(1319), SITE(40909), nullptr, uint32_t(0)); })); t65874.next();) { Value q2_34041 = t65874.now();
if ((({ Value t65876 = get(q2_34041, NM(77), SITE(40910)); less(t65876, Value((num(s2_34033) - 130.0)), 1); }) && ({ Value t65877 = get(q2_34041, NM(77), SITE(40911)); less(t65877, add(s2_34033, Value(1500.0)), 0); }))) {
{
for (Walk t65878(get(q2_34041, NM(456), SITE(40912))); t65878.next();) { Value i_34042 = t65878.now();
if (truthy(({ Value t65880; t65880 = ({ const Value t65881 = i_34042; if (t65881.none()) goto L65879; get(t65881, NM(1722), SITE(40913)); }); L65879: t65880; }))) {
for (Walk t65882(get(i_34042, NM(1722), SITE(40914))); t65882.next();) { Value p_34043 = t65882.now();
{
double x_34044 = ({ Value t65884 = ({ Value t65883 = element(p_34043, 0.0); add(t65883, get(q2_34041, NM(7), SITE(40915))); }); (num(t65884) - num(element(e_34032, 0.0))); }); double z_34045 = ({ Value t65886 = ({ Value t65885 = element(p_34043, 2.0); add(t65885, get(q2_34041, NM(133), SITE(40916))); }); (num(t65886) - num(element(e_34032, 2.0))); }); double d_34046 = Jhypot(x_34044, z_34045);
Value far7_34047 = ({ const Value t65887[] = {p_34043}; call(G.FAR7_3498, undefined, t65887, uint32_t(1)); });
if ((less(Value(d_34046), far7_34047, 0) && ({ double t65889 = ({ double t65888 = (x_34044 * num(element(get(A3_34028, NM(1723), SITE(40917)), 0.0))); (t65888 + (z_34045 * num(element(get(A3_34028, NM(1723), SITE(40918)), 2.0)))); }); (t65889 > (-num(element(p_34043, 7.0)))); }))) {
(void)({ const Value t65890 = l_34031; ({ const Value t65891[] = {listed({Value((d_34046 / num(far7_34047))), Value(x_34044), Value(({ Value t65893 = ({ Value t65892 = element(p_34043, 1.0); add(t65892, get(q2_34041, NM(8), SITE(40919))); }); (num(t65893) - num(element(e_34032, 1.0))); })), Value(z_34045), p_34043, get(i_34042, NM(219), SITE(40920)), Value(d_34046)})}; invoke(t65890, NM(2), SITE(40921), t65891, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t65894 = 0.0; set(A3_34028, NM(1724), Value(t65894), SITE(40922)); t65894; });
if (!truthy(lengthOf(l_34031, SITE(40923)))) {
return undefined;
}
(void)({ const Value t65895 = l_34031; ({ const Value t65896[] = {Value(function(w3991, "", 2, {}, 2))}; invoke(t65895, NM(67), SITE(40924), t65896, uint32_t(1)); }); });
double n3_34035 = 0.0; double k_34036 = 0.0;
{ for (; (({ double t65898 = k_34036; less(Value(t65898), lengthOf(l_34031, SITE(40925)), 0); }) && ({ double t65899 = n3_34035; (t65899 < G.MOST11_3497); })); (k_34036 = (k_34036 + 1.0))) {
(void)(n3_34035 = ({ double t65900 = n3_34035; (t65900 + (less(element(element(l_34031, k_34036), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t65901 = k_34036; set(l_34031, NM(54), Value(t65901), SITE(40926)); t65901; });
Value g_34037 = get(get(A3_34028, NM(327), SITE(40927)), NM(251), SITE(40928)); Value X_34038 = get(A3_34028, NM(1496), SITE(40929)); Value b_34039 = ({ const Value t65903 = A3_34028; Value t65902 = get(t65903, NM(1725), SITE(40930)); if (!truthy(t65902)) { t65902 = ({ const Value t65904[] = {Value(((9.0 * 6.0) * (G.MOST11_3497 + 8.0)))}; construct(global(NM(528), SITE(40932)), t65904, uint32_t(1)); }); set(t65903, NM(1725), t65902, SITE(40931)); } t65902; });
double j_34040 = 0.0;
{ Value i_34050 = lengthOf(l_34031, SITE(40933));
for (; truthy(({ const double t65906 = num(i_34050); i_34050 = Value((t65906 - 1.0)); t65906; })); ) {
{
const Value t65907 = listOf(element(l_34031, i_34050)); Value part2_34051 = element(t65907, 0.0); Value x_34052 = element(t65907, 1.0); Value y_34053 = element(t65907, 2.0); Value z_34054 = element(t65907, 3.0); Value p_34055 = element(t65907, 4.0); Value lit7_34056 = element(t65907, 5.0); Value d_34057 = element(t65907, 6.0); double N8_34058 = (less(d_34057, Value(90.0), 0) ? 8.0 : 5.0); double dx_34059 = ({ Value t65908 = element(p_34055, 3.0); (num(t65908) - num(element(p_34055, 0.0))); }); double dy_34060 = ({ Value t65909 = element(p_34055, 4.0); (num(t65909) - num(element(p_34055, 1.0))); }); double dz_34061 = ({ Value t65910 = element(p_34055, 5.0); (num(t65910) - num(element(p_34055, 2.0))); }); double long5_34062 = Jhypot({dx_34059, dy_34060, dz_34061}); double seed2_34063 = std::fabs(Jround(({ double t65911 = (num(element(p_34055, 0.0)) * 7.0); (t65911 + (num(element(p_34055, 2.0)) * 13.0)); }))); double rate_34064 = ((1.1 + (0.5 * num(({ const Value t65912[] = {Value(seed2_34063), Value(1.0)}; call(G.hash_228, undefined, t65912, uint32_t(2)); })))) / Jmax(2.2, long5_34062)); double near13_34065 = (1.0 - num(({ const Value t65913[] = {part2_34051, Value(0.75), Value(1.0)}; call(G.ease_227, undefined, t65913, uint32_t(3)); }))); Value was_34066 = (truthy(({ const Value t65916 = lit7_34056; !truthy(t65916) ? t65916 : Value(less(element(lit7_34056, 0.0), Value(0.0), 3)); })) ? ({ const Value t65914 = light5_34030; ({ const Value t65915[] = {Value(function(w3992, "", 2, {lit7_34056}, 2))}; invoke(t65914, NM(16), SITE(40934), t65915, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_34069 = 0.0;
for (; (o_34069 < N8_34058); (o_34069 = (o_34069 + 1.0))) {
{
double u_34070 = Jmod(num(({ double t65922 = ({ double t65920 = (num(time_34034) * rate_34064); (t65920 + (({ double t65919 = o_34069; (t65919 + (0.5 * num(({ const Value t65918[] = {Value(seed2_34063), Value(2.0), Value(o_34069)}; call(G.hash_228, undefined, t65918, uint32_t(3)); })))); }) / N8_34058)); }); add(Value(t65922), ({ const Value t65921[] = {Value(seed2_34063), Value(3.0)}; call(G.hash_228, undefined, t65921, uint32_t(2)); })); })), 1.0); Value r_34071 = ({ const Value t65923[] = {element(p_34055, 6.0), element(p_34055, 7.0), Value(Jpow(u_34070, 0.8))}; call(G.mix3_225, undefined, t65923, uint32_t(3)); }); double a2_34072 = ({ double t65928 = (({ double t65926 = ((num(({ const Value t65924[] = {Value((num(element(p_34055, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_224, undefined, t65924, uint32_t(3)); })) * Jpow((8.0 / N8_34058), 0.5)) * Jpow((1.0 - u_34070), 1.4)); (t65926 * num(({ const Value t65925[] = {Value(u_34070), Value(0.0), Value(0.14)}; call(G.ease_227, undefined, t65925, uint32_t(3)); }))); }) * near13_34065); (t65928 * num(({ const Value t65927[] = {d_34057, Value(0.8), Value(3.4)}; call(G.ease_227, undefined, t65927, uint32_t(3)); }))); });
if ((a2_34072 < 0.006)) {
continue;
}
double w_34073 = ((((0.22 * long5_34062) * u_34070) * std::sin((({ double t65929 = ((u_34070 * 4.0) + (num(time_34034) * 0.5)); (t65929 + (o_34069 * 2.4)); }) + seed2_34063))) * 0.4); Value cx_34074 = ({ Value t65930 = add(x_34052, Value((dx_34059 * Jpow(u_34070, 1.4)))); add(t65930, Value((num(element(X_34038, 0.0)) * w_34073))); }); Value cy_34075 = add(y_34053, Value((dy_34060 * u_34070))); Value cz_34076 = ({ Value t65931 = add(z_34054, Value((dz_34061 * Jpow(u_34070, 1.4)))); add(t65931, Value((num(element(X_34038, 2.0)) * w_34073))); });
for (Walk t65932(G.CORNER_3496); t65932.next();) { const Value t65933 = listOf(t65932.now()); Value U2_34077 = element(t65933, 0.0); Value V4_34078 = element(t65933, 1.0);
{
(void)({ double t65936 = ({ const double t65934 = j_34040; j_34040 = (t65934 + 1.0); t65934; }); ({ const Value t65935 = add(cx_34074, Value(((num(element(X_34038, 0.0)) * num(U2_34077)) * num(r_34071)))); put(b_34039, Value(t65936), t65935); t65935; }); });
(void)({ double t65939 = ({ const double t65937 = j_34040; j_34040 = (t65937 + 1.0); t65937; }); ({ const Value t65938 = add(cy_34075, Value((num(V4_34078) * num(r_34071)))); put(b_34039, Value(t65939), t65938); t65938; }); });
(void)({ double t65942 = ({ const double t65940 = j_34040; j_34040 = (t65940 + 1.0); t65940; }); ({ const Value t65941 = add(cz_34076, Value(((num(element(X_34038, 2.0)) * num(U2_34077)) * num(r_34071)))); put(b_34039, Value(t65942), t65941); t65941; }); });
(void)({ const Value t65944 = U2_34077; put(b_34039, Value(({ const double t65943 = j_34040; j_34040 = (t65943 + 1.0); t65943; })), t65944); t65944; });
(void)({ const Value t65946 = V4_34078; put(b_34039, Value(({ const double t65945 = j_34040; j_34040 = (t65945 + 1.0); t65945; })), t65946); t65946; });
{ double c2_34079 = 0.0;
for (; (c2_34079 < 3.0); (c2_34079 = (c2_34079 + 1.0))) {
(void)({ double t65952 = ({ const double t65950 = j_34040; j_34040 = (t65950 + 1.0); t65950; }); ({ const double t65951 = Jmin(1.2, ({ double t65949 = (num(({ Value t65948 = element(p_34055, 8.0); element(t65948, c2_34079); })) / 255.0); (t65949 * num(element(was_34066, c2_34079))); })); put(b_34039, Value(t65952), Value(t65951)); t65951; }); });
} }
(void)({ const double t65954 = a2_34072; put(b_34039, Value(({ const double t65953 = j_34040; j_34040 = (t65953 + 1.0); t65953; })), Value(t65954)); t65954; });
}
}
}
} }
}
} }
(void)({ const double t65955 = (j_34040 / 54.0); set(A3_34028, NM(1724), Value(t65955), SITE(40935)); t65955; });
if (!truthy(j_34040)) {
return undefined;
}
(void)({ const Value t65956 = g_34037; ({ const Value t65957[] = {get(g_34037, NM(1726), SITE(40936))}; invoke(t65956, NM(1727), SITE(40937), t65957, uint32_t(1)); }); });
(void)({ const Value t65958 = g_34037; ({ const Value t65959[] = {Value(false)}; invoke(t65958, NM(1728), SITE(40938), t65959, uint32_t(1)); }); });
(void)({ const Value t65960 = get(A3_34028, NM(327), SITE(40939)); ({ const Value t65961[] = {TX(2423)}; invoke(t65960, NM(625), SITE(40940), t65961, uint32_t(1)); }); });
(void)({ const Value t65962 = g_34037; ({ const Value t65963[] = {element(get(get(get(get(get(A3_34028, NM(327), SITE(40941)), NM(236), SITE(40942)), NM(882), SITE(40943)), NM(878), SITE(40944)), NM(53), SITE(40945)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t65962, NM(1729), SITE(40946), t65963, uint32_t(4)); }); });
(void)({ const Value t65964 = get(A3_34028, NM(327), SITE(40947)); ({ const Value t65965[] = {TX(2423), b_34039, Value(j_34040)}; invoke(t65964, NM(818), SITE(40948), t65965, uint32_t(3)); }); });
(void)({ const Value t65966 = g_34037; ({ const Value t65967[] = {Value(true)}; invoke(t65966, NM(1728), SITE(40949), t65967, uint32_t(1)); }); });
return undefined;
}
// blob3 106407
Value f4074(double x_34756, double y_34757, double rx_34758, double ry_34759, Value col_34760, Value L3_34725) { 
return ({ const Value t67080 = L3_34725; ({ const Value t67081[] = {listed({Value(1.0), listed({Value(x_34756), Value(y_34757), Value(rx_34758), Value(ry_34759)}), Value(0.0), col_34760})}; invoke(t67080, NM(2), SITE(41479), t67081, uint32_t(1)); }); });
}
// cut3 108924
Value f4153(Value s2_35257, Value p_35245) { Globals& G = *now_; 
Value lo_35258 = Value(1000000000.0); Value hi_35259 = Value((-1000000000.0));
{ double i_35260 = 0.0;
for (; ({ double t67816 = i_35260; less(Value(t67816), lengthOf(p_35245, SITE(41755)), 0); }); (i_35260 = (i_35260 + 1.0))) {
{
Value q2_35261 = element(p_35245, i_35260); Value r_35262 = element(p_35245, ({ double t67817 = (i_35260 + 1.0); Jmod(t67817, num(lengthOf(p_35245, SITE(41756)))); })); double d_35263 = ({ Value t67818 = element(r_35262, 0.0); (num(t67818) - num(element(q2_35261, 0.0))); });
if ((std::fabs(d_35263) < 0.000001)) {
{
if ((std::fabs((num(element(q2_35261, 0.0)) - num(s2_35257))) < 0.002)) {
{
(void)(lo_35258 = ({ const Value t67819[] = {lo_35258, element(q2_35261, 1.0), element(r_35262, 1.0)}; call(G.min10_3600, undefined, t67819, uint32_t(3)); }));
(void)(hi_35259 = ({ const Value t67820[] = {hi_35259, element(q2_35261, 1.0), element(r_35262, 1.0)}; call(G.max10_3601, undefined, t67820, uint32_t(3)); }));
}
}
continue;
}
}
double u_35264 = ((num(s2_35257) - num(element(q2_35261, 0.0))) / d_35263);
if (((u_35264 < (-0.000001)) || (u_35264 > (1.0 + 0.000001)))) {
continue;
}
Value o_35265 = ({ Value t67822 = element(q2_35261, 1.0); add(t67822, Value((({ Value t67821 = element(r_35262, 1.0); (num(t67821) - num(element(q2_35261, 1.0))); }) * u_35264))); });
(void)(lo_35258 = ({ const Value t67823[] = {lo_35258, o_35265}; call(G.min10_3600, undefined, t67823, uint32_t(2)); }));
(void)(hi_35259 = ({ const Value t67824[] = {hi_35259, o_35265}; call(G.max10_3601, undefined, t67824, uint32_t(2)); }));
}
} }
return (({ Value t67825 = hi_35259; less(t67825, lo_35258, 3); }) ? listed({lo_35258, hi_35259}) : null);
}
// stake 109175
Value f4179(Value S37_35516, Value L3_35517, Value p_35518, Value at15_35519, double o_35520, Value side7_35521, Value kind3_35522, Value out10_35523) { Globals& G = *now_; 
if (equal(kind3_35522, TX(355))) {
{
Value e_35530 = (less(side7_35521, Value(0.0), 0) ? get(p_35518, NM(1688), SITE(41878)) : get(p_35518, NM(1689), SITE(41879)));
(void)f4183(S37_35516, L3_35517, p_35518, at15_35519, (num(side7_35521) * Jmax(num(add(e_35530, Value(0.5))), (std::fabs(o_35520) - 0.35))), side7_35521, out10_35523);
return undefined;
}
}
Value K_35524 = ({ const Value t68065 = element(G.POST_921, kind3_35522); truthy(t68065) ? t68065 : get(G.POST_921, NM(1053), SITE(41880)); }); Value w_35525 = get(K_35524, NM(4), SITE(41881)); Value H6_35526 = get(K_35524, NM(444), SITE(41882)); Value face5_35527 = (less(side7_35521, Value(0.0), 1) ? get(K_35524, NM(119), SITE(41883)) : get(K_35524, NM(352), SITE(41884))); Value f3_35528 = ({ const Value t68066 = S37_35516; ({ const Value t68067[] = {p_35518, Value(0.03)}; invoke(t68066, NM(562), SITE(41885), t68067, uint32_t(2)); }); });
if (truthy(get(K_35524, NM(570), SITE(41886)))) {
{
bool top3_35533 = ({ Value t68068 = element(get(K_35524, NM(570), SITE(41887)), 1.0); less(t68068, Value((num(H6_35526) - 0.01)), 3); });
(void)({ const Value t68069 = S37_35516; ({ const Value t68070[] = {L3_35517, p_35518, at15_35519, Value(o_35520), w_35525, (top3_35533 ? element(get(K_35524, NM(570), SITE(41888)), 0.0) : H6_35526), Value((num(w_35525) * 0.8)), get(K_35524, NM(6), SITE(41889))}; invoke(t68069, NM(913), SITE(41890), t68070, uint32_t(8)); }); });
(void)({ double t68071 = (num(w_35525) * 1.12); double t68072 = (num(w_35525) * 0.9); Value t68073 = element(get(K_35524, NM(570), SITE(41891)), 0.0); Value t68074 = element(get(K_35524, NM(570), SITE(41892)), 1.0); Value t68075 = get(K_35524, NM(1054), SITE(41893)); f4177(S37_35516, L3_35517, p_35518, at15_35519, o_35520, t68071, t68072, t68073, t68074, t68075, get(K_35524, NM(188), SITE(41894))); });
if (top3_35533) {
{
Value a2_35534 = ({ const Value t68076 = S37_35516; ({ const Value t68077[] = {p_35518, Value(0.02)}; invoke(t68076, NM(562), SITE(41895), t68077, uint32_t(2)); }); }); Value b_35535 = ({ const Value t68078 = S37_35516; ({ const Value t68079[] = {p_35518, Value(((-num(w_35525)) * 0.9))}; invoke(t68078, NM(562), SITE(41896), t68079, uint32_t(2)); }); }); double l_35536 = (o_35520 - (num(w_35525) * 0.56)); double r_35537 = (o_35520 + (num(w_35525) * 0.56));
(void)({ const Value t68080 = L3_35517; ({ const Value t68081[] = {({ const Value t68082[] = {a2_35534, Value(l_35536), add(get(p_35518, NM(215), SITE(41897)), H6_35526)}; call(at15_35519, undefined, t68082, uint32_t(3)); }), ({ const Value t68083[] = {a2_35534, Value(r_35537), add(get(p_35518, NM(215), SITE(41898)), H6_35526)}; call(at15_35519, undefined, t68083, uint32_t(3)); }), ({ const Value t68084[] = {b_35535, Value(r_35537), add(get(p_35518, NM(215), SITE(41899)), H6_35526)}; call(at15_35519, undefined, t68084, uint32_t(3)); }), ({ const Value t68085[] = {b_35535, Value(l_35536), add(get(p_35518, NM(215), SITE(41900)), H6_35526)}; call(at15_35519, undefined, t68085, uint32_t(3)); }), ({ const Value t68086[] = {get(K_35524, NM(188), SITE(41901)), Value(1.06)}; call(G.dim9_3632, undefined, t68086, uint32_t(2)); }), Value(3.0)}; invoke(t68080, NM(1650), SITE(41902), t68081, uint32_t(6)); }); });
}
}
}
} else {
(void)({ const Value t68087 = S37_35516; ({ const Value t68088[] = {L3_35517, p_35518, at15_35519, Value(o_35520), w_35525, H6_35526, Value((num(w_35525) * 0.8)), get(K_35524, NM(6), SITE(41903))}; invoke(t68087, NM(913), SITE(41904), t68088, uint32_t(8)); }); });
}
if (truthy(({ const Value t68089 = face5_35527; !truthy(t68089) ? t68089 : get(K_35524, NM(15), SITE(41905)); }))) {
{
Value R4_35538 = get(K_35524, NM(15), SITE(41906)); double n3_35539 = 8.0; Value y_35540 = get(K_35524, NM(832), SITE(41907)); Value q2_35541 = ({ const Value t68090 = global(NM(169), SITE(41908)); ({ const Value t68091[] = {made(SHAPE(12), {Value(n3_35539)}), Value(function(w4181, "", 2, {Value(o_35520), R4_35538, Value(n3_35539), y_35540, at15_35519, f3_35528, p_35518}, 2))}; invoke(t68090, NM(125), SITE(41909), t68091, uint32_t(2)); }); });
{ double i_35544 = 1.0;
for (; ((i_35544 + 2.0) < n3_35539); (void)(i_35544 = (i_35544 + 2.0))) {
(void)({ const Value t68093 = L3_35517; ({ const Value t68094[] = {element(q2_35541, 0.0), element(q2_35541, i_35544), element(q2_35541, (i_35544 + 1.0)), element(q2_35541, (i_35544 + 2.0)), face5_35527, Value(3.0)}; invoke(t68093, NM(1650), SITE(41910), t68094, uint32_t(6)); }); });
} }
}
} else {
if (truthy(({ const Value t68095 = face5_35527; !truthy(t68095) ? t68095 : Value(equal(kind3_35522, TX(350))); }))) {
{
(void)({ const Value t68096 = S37_35516; ({ const Value t68097[] = {L3_35517, ({ const Value t68098 = S37_35516; ({ const Value t68099[] = {p_35518, Value(0.03)}; invoke(t68098, NM(562), SITE(41911), t68099, uint32_t(2)); }); }), at15_35519, Value(o_35520), Value(0.11), Value(0.13), Value(0.05), face5_35527, Value(1.05)}; invoke(t68096, NM(913), SITE(41912), t68097, uint32_t(9)); }); });
}
} else {
if (truthy(face5_35527)) {
{
Value y_35545 = get(K_35524, NM(832), SITE(41913));
if ((((!equal(kind3_35522, TX(351)) && !equal(kind3_35522, TX(352))) && !equal(kind3_35522, TX(354))) && less(side7_35521, Value(0.0), 0))) {
{
(void)f4182(add(y_35545, Value(0.055)), 0.032, L3_35517, o_35520, w_35525, face5_35527, at15_35519, f3_35528, p_35518);
(void)f4182(Value((num(y_35545) - 0.055)), 0.032, L3_35517, o_35520, w_35525, face5_35527, at15_35519, f3_35528, p_35518);
}
} else {
(void)f4182(y_35545, 0.085, L3_35517, o_35520, w_35525, face5_35527, at15_35519, f3_35528, p_35518);
}
}
}
}
}
(void)({ const Value t68100 = get(out10_35523, NM(903), SITE(41914)); ({ const Value t68101[] = {made(SHAPE(625), {({ const Value t68102[] = {({ const Value t68103 = S37_35516; ({ const Value t68104[] = {p_35518, Value(0.14)}; invoke(t68103, NM(562), SITE(41915), t68104, uint32_t(2)); }); }), Value(o_35520), ({ Value t68105 = get(p_35518, NM(215), SITE(41916)); add(t68105, get(K_35524, NM(832), SITE(41917))); })}; call(at15_35519, undefined, t68102, uint32_t(3)); }), side7_35521, ({ const Value t68107 = ({ const Value t68106[] = {face5_35527}; call(G.shine4_3633, undefined, t68106, uint32_t(1)); }); truthy(t68107) ? t68107 : (equal(kind3_35522, TX(93)) ? listed({Value(1.0), Value(0.42), Value(0.34)}) : null); })})}; invoke(t68100, NM(2), SITE(41918), t68101, uint32_t(1)); }); });
return undefined;
}
// function 111787
Value w4294(const Call& c) { (void)c;     Value q2_36316 = c[0]; 
return Value((Jround((num(get(q2_36316, NM(239), SITE(43328))) * 2.0)) / 2.0));
}
// function 112395
Value w4397(const Call& c) { (void)c;   const Value f3_36902 = c.fn->held_()[0]; const Value P15_36901 = c.fn->held_()[1];  Value x_36910 = c[0]; Value y_36911 = c[1]; 
Value s2_36912 = null;
for (Walk t70552(get(f3_36902, NM(198), SITE(43987))); t70552.next();) { Value e_36914 = t70552.now();
if ((((less(x_36910, Value((num(get(e_36914, NM(237), SITE(43988))) - 0.5)), 1) && less(x_36910, add(get(e_36914, NM(238), SITE(43989)), Value(0.5)), 0)) && ({ Value t70553 = (truthy(get(e_36914, NM(264), SITE(43993))) ? get(get(e_36914, NM(264), SITE(43990)), NM(240), SITE(43991)) : get(e_36914, NM(240), SITE(43992))); less(t70553, add(y_36911, Value(1.2)), 0); })) && !truthy(({ const Value t70555 = s2_36912; !truthy(t70555) ? t70555 : Value(({ Value t70554 = get(s2_36912, NM(240), SITE(43994)); less(t70554, get(e_36914, NM(240), SITE(43995)), 1); })); })))) {
(void)(s2_36912 = e_36914);
}
}
if (truthy(s2_36912)) {
return ({ const Value t70558 = ({ const Value t70556 = P15_36901; ({ const Value t70557[] = {s2_36912}; invoke(t70556, NM(6), SITE(43996), t70557, uint32_t(1)); }); }); ({ const Value t70559[] = {x_36910, y_36911, ({ Value t70560 = get(s2_36912, NM(121), SITE(43997)); add(t70560, Value((num(get(s2_36912, NM(887), SITE(43998))) / 2.0))); })}; invoke(t70558, NM(53), SITE(43999), t70559, uint32_t(3)); }); });
}
Value q2_36913 = ({ const Value t70561 = P15_36901; ({ const Value t70562[] = {x_36910, Value((num(get(f3_36902, NM(1769), SITE(44000))) - 0.4)), Value(false)}; invoke(t70561, NM(1194), SITE(44001), t70562, uint32_t(3)); }); });
return listed({element(q2_36913, 0.0), add(element(q2_36913, 1.0), y_36911), element(q2_36913, 2.0)});
}
// small9 113131
Value w4428(const Call& c) { Globals& G = *now_; (void)c;     Value K_37124 = c[0]; const Value t71047 = c[1]; needObject(t71047); Value X_37125 = get(t71047, NM(108), SITE(44323)); Value d_37126 = get(t71047, NM(232), SITE(44324)); 
(void)({ const Value t71048 = K_37124; ({ const Value t71049[] = {X_37125, d_37126, get(G.C3_3775, NM(957), SITE(44325))}; invoke(t71048, NM(957), SITE(44326), t71049, uint32_t(3)); }); });
Value e_37127 = add(d_37126, Value(0.05));
(void)({ const Value t71050 = K_37124; ({ const Value t71051[] = {add(X_37125, Value(2.15)), Value(1.1), Value(0.13), e_37127, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t71050, NM(246), SITE(44327), t71051, uint32_t(5)); }); });
(void)f4429(2.0, 2.31, 1.16, 1.25, get(G.C3_3775, NM(103), SITE(44328)), 0.01, K_37124, X_37125, e_37127);
(void)f4429(2.24, 2.4, 1.15, 1.19, ({ const Value t71052[] = {get(G.C3_3775, NM(103), SITE(44329)), Value(0.8)}; call(G.dim11_3774, undefined, t71052, uint32_t(2)); }), 0.015, K_37124, X_37125, e_37127);
(void)f4429(1.98, 2.34, 0.88, 0.99, get(G.C3_3775, NM(1794), SITE(44330)), 0.01, K_37124, X_37125, e_37127);
(void)({ const Value t71053 = K_37124; ({ const Value t71054[] = {add(X_37125, Value(1.62)), Value(1.12), Value(0.11), e_37127, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t71053, NM(246), SITE(44331), t71054, uint32_t(5)); }); });
(void)f4429(1.5, 1.72, 0.88, 0.98, get(G.C3_3775, NM(806), SITE(44332)), 0.01, K_37124, X_37125, e_37127);
(void)f4429(1.84, 1.9, 0.88, 1.38, ({ const Value t71055[] = {get(G.C3_3775, NM(957), SITE(44333)), Value(0.8)}; call(G.dim11_3774, undefined, t71055, uint32_t(2)); }), 0.03, K_37124, X_37125, e_37127);
double f3_37129 = (num(d_37126) - 1.1);
{ double i_37136 = 0.0;
for (; (i_37136 < 4.0); (i_37136 = (i_37136 + 1.0))) {
(void)({ const Value t71057 = K_37124; ({ const Value t71058[] = {Value(((-4.6) + (i_37136 * 2.85))), Value(f3_37129), Value(0.0), Value(1.75), Value(0.06), get(G.C3_3775, NM(1784), SITE(44334))}; invoke(t71057, NM(478), SITE(44335), t71058, uint32_t(6)); }); });
} }
for (Walk t71059(listed({Value(0.12), Value(0.9), Value(1.7)})); t71059.next();) { Value y_37137 = t71059.now();
(void)({ const Value t71060 = K_37124; ({ const Value t71061[] = {Value((-4.6)), y_37137, Value(f3_37129), Value(3.95), y_37137, Value(f3_37129), Value(0.022), get(G.C3_3775, NM(1784), SITE(44336))}; invoke(t71060, NM(603), SITE(44337), t71061, uint32_t(8)); }); });
}
{ double i_37138 = 0.0;
for (; (i_37138 < 22.0); (i_37138 = (i_37138 + 1.0))) {
{
double x_37139 = ((-4.6) + (i_37138 * 0.39));
(void)({ const Value t71063 = K_37124; ({ const Value t71064[] = {Value(x_37139), Value(0.12), Value(f3_37129), Value((x_37139 + 0.36)), Value(1.7), Value(f3_37129), Value(0.012), ({ const Value t71065[] = {get(G.C3_3775, NM(1784), SITE(44338)), Value(0.92)}; call(G.dim11_3774, undefined, t71065, uint32_t(2)); })}; invoke(t71063, NM(603), SITE(44339), t71064, uint32_t(8)); }); });
(void)({ const Value t71066 = K_37124; ({ const Value t71067[] = {Value((x_37139 + 0.36)), Value(0.12), Value(f3_37129), Value(x_37139), Value(1.7), Value(f3_37129), Value(0.012), ({ const Value t71068[] = {get(G.C3_3775, NM(1784), SITE(44340)), Value(0.92)}; call(G.dim11_3774, undefined, t71068, uint32_t(2)); })}; invoke(t71066, NM(603), SITE(44341), t71067, uint32_t(8)); }); });
}
} }
return undefined;
}
// X 114025
double f4524(Value v_37723, double x02_37714, double u_37715) { 
return (x02_37714 + ((num(v_37723) * u_37715) * 0.52));
}
// draw 117524
Value w4655(const Call& c) { (void)c;   const double tail3_38510 = num(c.fn->held_()[0]); const Value all6_38511 = c.fn->held_()[1];  Value c2_38513 = c[0]; Value k_38514 = c[1]; 
(void)({ const Value t73217 = c2_38513; invoke(t73217, NM(31), SITE(45650), nullptr, uint32_t(0)); });
(void)({ const Value t73218 = c2_38513; ({ const Value t73219[] = {Value((((-tail3_38510) * 100.0) * num(k_38514))), Value(0.0)}; invoke(t73218, NM(195), SITE(45651), t73219, uint32_t(2)); }); });
(void)({ const Value t73220 = all6_38511; ({ const Value t73221[] = {c2_38513, k_38514}; invoke(t73220, NM(322), SITE(45652), t73221, uint32_t(2)); }); });
(void)({ const Value t73222 = c2_38513; invoke(t73222, NM(38), SITE(45653), nullptr, uint32_t(0)); });
return undefined;
}
// function 117936
Value w4733(const Call& c) { (void)c;   const double tw_38607 = num(c.fn->held_()[0]); const double kE_38609 = num(c.fn->held_()[1]); const double S37_38597 = num(c.fn->held_()[2]); const double sideY_38606 = num(c.fn->held_()[3]); const double th2_38608 = num(c.fn->held_()[4]); const double TT_38599 = num(c.fn->held_()[5]);  Value p_38950 = c[0]; 
return ({ Value t74479 = element(p_38950, 0.0); f4711(t74479, element(p_38950, 1.0), Value(0.0), tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599); });
}
// top 118370
Value w4830(const Call& c) { (void)c;   const Value Ol_38611 = c.fn->held_()[0]; const double h4_38602 = num(c.fn->held_()[1]); const Value len2_38603 = c.fn->held_()[2];  Value z_39519 = c[0]; 
return (truthy(Ol_38611) ? f4696(z_39519, Ol_38611, len2_38603) : Value(h4_38602));
}
// run9 123478
Value f4914(double i_39903, Value side7_39904, Value shut3_39894, Value p_39893, Value n3_39895) { 
Value a2_39905 = f4912((i_39903 - 1.0), shut3_39894, p_39893, n3_39895); Value b_39906 = f4912(i_39903, shut3_39894, p_39893, n3_39895); Value c2_39907 = f4912((i_39903 + 1.0), shut3_39894, p_39893, n3_39895);
if (truthy(({ const Value t75998 = ({ const Value t75997 = get(b_39906, NM(1330), SITE(46995)); truthy(t75997) ? t75997 : Value(!truthy(a2_39905)); }); truthy(t75998) ? t75998 : Value(!truthy(c2_39907)); }))) {
return null;
}
double u_39908 = f4913(a2_39905, b_39906); double v_39909 = f4913(b_39906, c2_39907); double x_39910 = (({ Value t75999 = get(c2_39907, NM(7), SITE(46996)); (num(t75999) - num(get(a2_39905, NM(7), SITE(46997)))); }) / (u_39908 + v_39909)); double y_39911 = (({ Value t76000 = get(c2_39907, NM(8), SITE(46998)); (num(t76000) - num(get(a2_39905, NM(8), SITE(46999)))); }) / (u_39908 + v_39909));
return listed({Value(x_39910), Value(y_39911)});
}
// traces 137906
Value f4955(Value A3_40170, Value st4_40171, Value s2_40172, Value side7_40173, Value out10_40174) { Globals& G = *now_; 
(void)({ const double t76385 = 0.0; set(out10_40174, NM(54), Value(t76385), SITE(47227)); t76385; });
Value R4_40175 = get(st4_40171, NM(1874), SITE(47228)); Value m3_40176 = ({ Value t76387; t76387 = ({ const Value t76388 = R4_40175; if (t76388.none()) goto L76386; get(t76388, NM(250), SITE(47229)); }); L76386: t76387; });
if ((!truthy(m3_40176) || !truthy(get(m3_40176, NM(1875), SITE(47230))))) {
return out10_40174;
}
Value P15_40177 = get(m3_40176, NM(663), SITE(47231)); Value F6_40178 = ({ const Value t76389[] = {A3_40170, R4_40175}; call(G.feet2_4371, undefined, t76389, uint32_t(2)); }); double pair3_40179 = (truthy(get(R4_40175, NM(629), SITE(47232))) ? 1.0 : 2.0);
{ double i_40180 = 0.0;
for (; ({ double t76391 = i_40180; (t76391 < G.NR_4356); }); (i_40180 = (i_40180 + 1.0))) {
{
if (!truthy(({ Value t76392 = get(m3_40176, NM(549), SITE(47233)); element(t76392, i_40180); }))) {
continue;
}
double j_40181 = ({ double t76393 = i_40180; (t76393 * G.RP_4357); }); double a2_40182 = ({ double t76394 = (num(s2_40172) - num(element(P15_40177, j_40181))); (t76394 - num(get(R4_40175, NM(77), SITE(47234)))); }); double b_40183 = ({ double t76395 = (num(s2_40172) - num(element(P15_40177, (j_40181 + 3.0)))); (t76395 - num(get(R4_40175, NM(77), SITE(47235)))); });
if (((Jmax(a2_40182, b_40183) < 2.2) || (Jmin(a2_40182, b_40183) > 60.0))) {
continue;
}
double k_40184 = ({ double t76399 = ({ Value t76396 = element(P15_40177, (j_40181 + 2.0)); Jmax(num(t76396), num(element(P15_40177, (j_40181 + 5.0)))); }); (t76399 * num(({ const Value t76397 = m3_40176; ({ const Value t76398[] = {Value(i_40180)}; invoke(t76397, NM(12), SITE(47236), t76398, uint32_t(1)); }); }))); });
if ((k_40184 < 0.06)) {
continue;
}
Value half5_40185 = element(F6_40178, (num(element(P15_40177, (j_40181 + 6.0))) * 2.0)); Value h4_40186 = element(F6_40178, ((num(element(P15_40177, (j_40181 + 6.0))) * 2.0) + 1.0));
{ double t_40187 = 0.0;
for (; (t_40187 < pair3_40179); (t_40187 = (t_40187 + 1.0))) {
{
Value g_40188 = ({ double t76401 = (num(get(R4_40175, NM(137), SITE(47237))) - num(side7_40173)); add(Value(t76401), ((pair3_40179 == 1.0) ? Value(0.0) : (truthy(t_40187) ? half5_40185 : Value((-num(half5_40185)))))); });
(void)({ const Value t76402 = out10_40174; ({ const Value t76403[] = {listed({Value(a2_40182), add(element(P15_40177, (j_40181 + 1.0)), g_40188), Value(b_40183), add(element(P15_40177, (j_40181 + 4.0)), g_40188), h4_40186, Value(k_40184)})}; invoke(t76402, NM(2), SITE(47238), t76403, uint32_t(1)); }); });
}
} }
}
} }
return out10_40174;
}
// function 141583
Value w4986(const Call& c) { (void)c;   const double s2_40467 = num(c.fn->held_()[0]);  const Value t77038 = listOf(c[0]); Value u_40476 = element(t77038, 0.0); Value v_40477 = element(t77038, 1.0); 
return listed({Value(((-num(u_40476)) * s2_40467)), v_40477});
}
// fork 142179
Value f4992(Value x_40497, Value box10_40498, Value q2_40499) { Globals& G = *now_; 
Value B13_40500 = ({ Value t77071 = G.BIKES3_4510; element(t77071, get(q2_40499, NM(957), SITE(47762))); });
if (!truthy(B13_40500)) {
return undefined;
}
const Value t77072 = q2_40499; needObject(t77072); Value f3_40501 = get(t77072, NM(196), SITE(47763)); Value hy2_40502 = get(t77072, NM(637), SITE(47764)); Value cx_40503 = ({ Value t77073 = get(box10_40498, NM(7), SITE(47765)); add(t77073, Value((num(get(box10_40498, NM(4), SITE(47766))) / 2.0))); }); double turn5_40504 = (num(({ const Value t77074[] = {({ const Value t77075 = get(q2_40499, NM(380), SITE(47767)); truthy(t77075) ? t77075 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp17_4509, undefined, t77074, uint32_t(3)); })) * 0.12); Value P15_40505 = Value(function(w4993, "P15", 3, {B13_40500, Value(turn5_40504), cx_40503, f3_40501, box10_40498, hy2_40502}, 2));


(void)({ const Value t77076 = x_40497; invoke(t77076, NM(31), SITE(47768), nullptr, uint32_t(0)); });
(void)({ const Value t77078 = ({ const Value t77077 = get(q2_40499, NM(639), SITE(47769)); !t77077.none() ? t77077 : Value(1.0); }); set(x_40497, NM(45), t77078, SITE(47770)); t77078; });
(void)({ const Value t77079 = x_40497; invoke(t77079, NM(174), SITE(47771), nullptr, uint32_t(0)); });
(void)({ const Value t77080 = x_40497; ({ const Value t77081[] = {get(box10_40498, NM(7), SITE(47772)), get(box10_40498, NM(8), SITE(47773)), get(box10_40498, NM(4), SITE(47774)), get(box10_40498, NM(197), SITE(47775))}; invoke(t77080, NM(229), SITE(47776), t77081, uint32_t(4)); }); });
(void)({ const Value t77082 = x_40497; invoke(t77082, NM(305), SITE(47777), nullptr, uint32_t(0)); });
(void)({ const Value t77083 = TX(86); set(x_40497, NM(171), t77083, SITE(47778)); t77083; });
double crown3_40510 = 90.0; double best2_40511 = 1000000000.0;
{ double a2_40540 = 40.0;
for (; (a2_40540 < 110.0); (void)(a2_40540 = (a2_40540 + 2.0))) {
{
const Value t77086 = listOf(({ Value t77085 = get(B13_40500, NM(152), SITE(47779)); f4998(t77085, a2_40540, B13_40500); })); Value h4_40541 = element(t77086, 0.0); Value z_40542 = element(t77086, 1.0); double y_40543 = ((num(get(B13_40500, NM(665), SITE(47780))) - num(h4_40541)) / num(z_40542));
if ((y_40543 < best2_40511)) {
{
(void)(best2_40511 = y_40543);
(void)(crown3_40510 = a2_40540);
}
}
}
} }
(void)({ Value t77087 = get(B13_40500, NM(152), SITE(47781)); Value t77088 = get(B13_40500, NM(4), SITE(47782)); double t77089 = crown3_40510; f4999(t77087, t77088, t77089, 178.0, f4994(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_40499), MISSING, MISSING, x_40497, P15_40505, B13_40500); });
(void)({ Value t77090 = get(B13_40500, NM(152), SITE(47783)); Value t77091 = get(B13_40500, NM(4), SITE(47784)); double t77092 = crown3_40510; Value t77093 = f4994(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_40499); f4999(t77090, t77091, t77092, 178.0, t77093, 1.0, (num(get(B13_40500, NM(4), SITE(47785))) * 0.62), x_40497, P15_40505, B13_40500); });
(void)({ Value t77094 = get(B13_40500, NM(152), SITE(47786)); Value t77095 = get(B13_40500, NM(4), SITE(47787)); double t77096 = crown3_40510; Value t77097 = f4994(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_40499); f4999(t77094, t77095, t77096, 178.0, t77097, (-1.0), (num(get(B13_40500, NM(4), SITE(47788))) * 0.62), x_40497, P15_40505, B13_40500); });
{
double gap3_40544 = (truthy(get(B13_40500, NM(1888), SITE(47789))) ? 0.062 : 0.04); Value sharp_40545 = ({ const Value t77098[] = {Value((1.25 - (std::fabs(num(get(q2_40499, NM(182), SITE(47790)))) / 7.0)))}; call(G.clamp17_4509, undefined, t77098, uint32_t(1)); }); double step4_40546 = (((gap3_40544 / num(get(B13_40500, NM(152), SITE(47791)))) * 180.0) / M_PI); double o_40547 = Jmod(((({ double t77099 = Jmod(num(get(q2_40499, NM(77), SITE(47792))), (gap3_40544 * 10000.0)); (t77099 / num(get(B13_40500, NM(152), SITE(47793)))); }) * 180.0) / M_PI), step4_40546);
if (less(sharp_40545, Value(0.02), 1)) {
{
(void)({ const Value t77101 = ({ Value t77100 = (truthy(get(B13_40500, NM(1888), SITE(47794))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f4994(t77100, (0.85 * num(sharp_40545)), q2_40499); }); set(x_40497, NM(173), t77101, SITE(47795)); t77101; });
{ double a2_40548 = ((crown3_40510 + step4_40546) - Jmod((Jmod(o_40547, step4_40546) + step4_40546), step4_40546));
for (; (a2_40548 < 176.0); (void)(a2_40548 = (a2_40548 + step4_40546))) {
{
double w_40549 = (num(get(B13_40500, NM(4), SITE(47796))) * 0.9); double c2_40550 = (num(get(B13_40500, NM(4), SITE(47797))) * 0.16); const Value t77104 = listOf(({ Value t77103 = get(B13_40500, NM(152), SITE(47798)); f4998(t77103, a2_40548, B13_40500); })); Value h4_40551 = element(t77104, 0.0); Value z_40552 = element(t77104, 1.0); const Value t77106 = listOf(({ Value t77105 = get(B13_40500, NM(152), SITE(47799)); f4998(t77105, (a2_40548 - (step4_40546 * 0.8)), B13_40500); })); Value h22_40553 = element(t77106, 0.0); Value z2_40554 = element(t77106, 1.0);
(void)({ const double t77107 = Jmax(1.0, (((truthy(get(B13_40500, NM(1888), SITE(47800))) ? 0.02 : 0.008) / num(z_40552)) * num(f3_40501))); set(x_40497, NM(177), Value(t77107), SITE(47801)); t77107; });
(void)({ const Value t77108 = x_40497; invoke(t77108, NM(174), SITE(47802), nullptr, uint32_t(0)); });
for (Walk t77109(listed({Value((-1.0)), Value(1.0)})); t77109.next();) { Value e_40555 = t77109.now();
{
(void)({ const Value t77110 = x_40497; ({ Arr* t77111 = array(1); spread(t77111, ({ const Value t77112[] = {Value((num(e_40555) * w_40549)), h4_40551, z_40552}; call(P15_40505, undefined, t77112, uint32_t(3)); })); const Value t77111r = invoke(t77110, NM(181), SITE(47803), t77111->a, uint32_t(t77111->n)); keep(t77111); t77111r; }); });
(void)({ const Value t77113 = x_40497; ({ Arr* t77114 = array(1); spread(t77114, ({ const Value t77115[] = {Value((num(e_40555) * c2_40550)), h22_40553, z2_40554}; call(P15_40505, undefined, t77115, uint32_t(3)); })); const Value t77114r = invoke(t77113, NM(180), SITE(47804), t77114->a, uint32_t(t77114->n)); keep(t77114); t77114r; }); });
}
}
(void)({ const Value t77116 = x_40497; invoke(t77116, NM(178), SITE(47805), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t77117 = get(B13_40500, NM(152), SITE(47806)); double t77118 = (num(get(B13_40500, NM(4), SITE(47807))) * 0.12); double t77119 = crown3_40510; f4999(t77117, Value(t77118), t77119, 178.0, f4994(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_40499), MISSING, MISSING, x_40497, P15_40505, B13_40500); });
}
Value body3_40512 = get(q2_40499, NM(6), SITE(47808));
if (truthy(get(B13_40500, NM(1888), SITE(47809)))) {
{
Value L3_40556 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_40559 = f5000((-1.0), L3_40556, P15_40505); Value ri_40560 = ({ const Value t77120 = f5000(1.0, L3_40556, P15_40505); invoke(t77120, NM(216), SITE(47810), nullptr, uint32_t(0)); }); Value n0_40561 = ({ const Value t77121[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P15_40505, undefined, t77121, uint32_t(3)); }); Value n1_40562 = ({ const Value t77122[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P15_40505, undefined, t77122, uint32_t(3)); });
(void)({ const Value t77123 = x_40497; invoke(t77123, NM(174), SITE(47811), nullptr, uint32_t(0)); });
(void)({ const Value t77124 = x_40497; ({ Arr* t77125 = array(1); spread(t77125, element(le_40559, 0.0)); const Value t77125r = invoke(t77124, NM(181), SITE(47812), t77125->a, uint32_t(t77125->n)); keep(t77125); t77125r; }); });
(void)f5002(le_40559, x_40497);
(void)({ const Value t77126 = x_40497; ({ Arr* t77127 = array(3); spread(t77127, n0_40561); spread(t77127, n1_40562); spread(t77127, element(ri_40560, 0.0)); const Value t77127r = invoke(t77126, NM(228), SITE(47813), t77127->a, uint32_t(t77127->n)); keep(t77127); t77127r; }); });
(void)f5002(ri_40560, x_40497);
(void)({ const Value t77128 = x_40497; invoke(t77128, NM(179), SITE(47814), nullptr, uint32_t(0)); });
Value y02_40563 = element(({ const Value t77129[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P15_40505, undefined, t77129, uint32_t(3)); }), 1.0); Value y12_40564 = element(({ const Value t77130[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P15_40505, undefined, t77130, uint32_t(3)); }), 1.0); Value g_40565 = ({ const Value t77131 = x_40497; ({ const Value t77132[] = {Value(0.0), y02_40563, Value(0.0), y12_40564}; invoke(t77131, NM(280), SITE(47815), t77132, uint32_t(4)); }); });
(void)({ const Value t77133 = g_40565; ({ const Value t77134[] = {Value(0.0), f4994(f4996(body3_40512, Value(1.06)), MISSING, q2_40499)}; invoke(t77133, NM(43), SITE(47816), t77134, uint32_t(2)); }); });
(void)({ const Value t77135 = g_40565; ({ const Value t77136[] = {Value(0.5), f4994(f4996(body3_40512, Value(0.92)), MISSING, q2_40499)}; invoke(t77135, NM(43), SITE(47817), t77136, uint32_t(2)); }); });
(void)({ const Value t77137 = g_40565; ({ const Value t77138[] = {Value(1.0), f4994(f4996(body3_40512, Value(0.7)), MISSING, q2_40499)}; invoke(t77137, NM(43), SITE(47818), t77138, uint32_t(2)); }); });
(void)({ const Value t77139 = g_40565; set(x_40497, NM(25), t77139, SITE(47819)); t77139; });
(void)({ const Value t77140 = x_40497; invoke(t77140, NM(176), SITE(47820), nullptr, uint32_t(0)); });
(void)({ const Value t77141 = f4994(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_40499); set(x_40497, NM(173), t77141, SITE(47821)); t77141; });
(void)({ const double t77142 = 1.2; set(x_40497, NM(177), Value(t77142), SITE(47822)); t77142; });
(void)({ const Value t77143 = x_40497; invoke(t77143, NM(178), SITE(47823), nullptr, uint32_t(0)); });
(void)({ const Value t77144 = f4994(f4996(body3_40512, Value(0.55)), 0.8, q2_40499); set(x_40497, NM(173), t77144, SITE(47824)); t77144; });
(void)({ const double t77145 = 1.0; set(x_40497, NM(177), Value(t77145), SITE(47825)); t77145; });
for (Walk t77146(listed({Value((-1.0)), Value(1.0)})); t77146.next();) { Value e_40572 = t77146.now();
{
(void)({ const Value t77147 = x_40497; invoke(t77147, NM(174), SITE(47826), nullptr, uint32_t(0)); });
for (Walk t77148(L3_40556); t77148.next();) { const Value t77149 = listOf(t77148.now()); Value z_40573 = element(t77149, 0.0); Value w_40574 = element(t77149, 1.0); Value h4_40575 = element(t77149, 2.0);
(void)({ const Value t77150 = x_40497; ({ Arr* t77151 = array(1); spread(t77151, ({ const Value t77152[] = {Value(((num(e_40572) * num(w_40574)) * 0.5)), h4_40575, z_40573}; call(P15_40505, undefined, t77152, uint32_t(3)); })); const Value t77151r = invoke(t77150, NM(180), SITE(47827), t77151->a, uint32_t(t77151->n)); keep(t77151); t77151r; }); });
}
(void)({ const Value t77153 = x_40497; invoke(t77153, NM(178), SITE(47828), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t77154 = listOf(get(B13_40500, NM(448), SITE(47829))); Value a1_40576 = element(t77154, 1.0); Value w_40577 = element(t77154, 2.0); Value up6_40578 = element(t77154, 3.0); Value r_40579 = add(get(B13_40500, NM(152), SITE(47830)), up6_40578); Value base10_40580 = (truthy(({ const Value t77157 = get(B13_40500, NM(274), SITE(47832)); !truthy(t77157) ? t77157 : Value(less(({ Value t77156 = ({ Value t77155 = element(body3_40512, 0.0); add(t77155, element(body3_40512, 1.0)); }); add(t77156, element(body3_40512, 2.0)); }), Value(60.0), 0)); })) ? get(B13_40500, NM(274), SITE(47831)) : body3_40512);
double a0_40581 = 90.0; double m3_40582 = 1000000000.0;
{ double a2_40590 = 40.0;
for (; (a2_40590 < 120.0); (void)(a2_40590 = (a2_40590 + 1.0))) {
{
const Value t77159 = listOf(f4998(r_40579, a2_40590, B13_40500)); Value h4_40591 = element(t77159, 0.0); Value z_40592 = element(t77159, 1.0); double y_40593 = ((num(get(B13_40500, NM(665), SITE(47833))) - num(h4_40591)) / num(z_40592));
if ((y_40593 < m3_40582)) {
{
(void)(m3_40582 = y_40593);
(void)(a0_40581 = a2_40590);
}
}
}
} }
Value L3_40583 = Value(array()); Value R4_40584 = Value(array());
{ double a2_40594 = a0_40581;
for (; less(Value(a2_40594), a1_40576, 2); (void)(a2_40594 = (a2_40594 + 3.0))) {
{
const Value t77161 = listOf(f4998(r_40579, a2_40594, B13_40500)); Value h4_40595 = element(t77161, 0.0); Value z_40596 = element(t77161, 1.0);
(void)({ const Value t77162 = L3_40583; ({ const Value t77163[] = {({ const Value t77164[] = {Value((-num(w_40577))), Value((num(h4_40595) - 0.022)), z_40596}; call(P15_40505, undefined, t77164, uint32_t(3)); })}; invoke(t77162, NM(2), SITE(47834), t77163, uint32_t(1)); }); });
(void)({ const Value t77165 = R4_40584; ({ const Value t77166[] = {({ const Value t77167[] = {w_40577, Value((num(h4_40595) - 0.022)), z_40596}; call(P15_40505, undefined, t77167, uint32_t(3)); })}; invoke(t77165, NM(2), SITE(47835), t77166, uint32_t(1)); }); });
}
} }
double wide4_40585 = (num(element(element(R4_40584, double(i32(num(lengthOf(R4_40584, SITE(47836)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_40503)); Value g_40586 = ({ const Value t77168 = x_40497; ({ const Value t77169[] = {Value((num(cx_40503) - wide4_40585)), Value(0.0), add(cx_40503, Value(wide4_40585)), Value(0.0)}; invoke(t77168, NM(280), SITE(47837), t77169, uint32_t(4)); }); });
for (Walk t77170(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t77170.next();) { const Value t77171 = listOf(t77170.now()); Value t_40597 = element(t77171, 0.0); Value k_40598 = element(t77171, 1.0);
(void)({ const Value t77172 = g_40586; ({ const Value t77173[] = {t_40597, f4994(f4996(base10_40580, k_40598), MISSING, q2_40499)}; invoke(t77172, NM(43), SITE(47838), t77173, uint32_t(2)); }); });
}
Value tip2_40587 = ({ Arr* t77174 = array(2); t77174->push(Value(0.0)); spread(t77174, f4998(r_40579, a0_40581, B13_40500)); const Value t77174r = call(P15_40505, undefined, t77174->a, uint32_t(t77174->n)); keep(t77174); t77174r; }); Value e_40588 = element(R4_40584, 0.0);
(void)({ const Value t77175 = x_40497; invoke(t77175, NM(174), SITE(47839), nullptr, uint32_t(0)); });
(void)({ const Value t77176 = x_40497; ({ Arr* t77177 = array(1); spread(t77177, element(L3_40583, (num(lengthOf(L3_40583, SITE(47840))) - 1.0))); const Value t77177r = invoke(t77176, NM(181), SITE(47841), t77177->a, uint32_t(t77177->n)); keep(t77177); t77177r; }); });
{ double n3_40599 = (num(lengthOf(L3_40583, SITE(47842))) - 1.0);
for (; (n3_40599 >= 0.0); (n3_40599 = (n3_40599 - 1.0))) {
(void)({ const Value t77179 = x_40497; ({ Arr* t77180 = array(1); spread(t77180, element(L3_40583, n3_40599)); const Value t77180r = invoke(t77179, NM(180), SITE(47843), t77180->a, uint32_t(t77180->n)); keep(t77180); t77180r; }); });
} }
(void)({ const Value t77181 = x_40497; ({ Arr* t77182 = array(5); t77182->push(({ Value t77184 = element(element(L3_40583, 0.0), 0.0); add(t77184, Value((({ Value t77183 = element(tip2_40587, 0.0); (num(t77183) - num(element(element(L3_40583, 0.0), 0.0))); }) * 0.1))); })); t77182->push(({ Value t77186 = element(tip2_40587, 1.0); add(t77186, Value((({ Value t77185 = element(e_40588, 1.0); (num(t77185) - num(element(tip2_40587, 1.0))); }) * 0.25))); })); t77182->push(Value(({ Value t77188 = element(tip2_40587, 0.0); (num(t77188) - (({ Value t77187 = element(e_40588, 0.0); (num(t77187) - num(element(tip2_40587, 0.0))); }) * 0.55)); }))); t77182->push(element(tip2_40587, 1.0)); spread(t77182, tip2_40587); const Value t77182r = invoke(t77181, NM(228), SITE(47844), t77182->a, uint32_t(t77182->n)); keep(t77182); t77182r; }); });
(void)({ const Value t77189 = x_40497; ({ Arr* t77190 = array(5); t77190->push(({ Value t77192 = element(tip2_40587, 0.0); add(t77192, Value((({ Value t77191 = element(e_40588, 0.0); (num(t77191) - num(element(tip2_40587, 0.0))); }) * 0.55))); })); t77190->push(element(tip2_40587, 1.0)); t77190->push(Value(({ Value t77194 = element(e_40588, 0.0); (num(t77194) - (({ Value t77193 = element(e_40588, 0.0); (num(t77193) - num(element(tip2_40587, 0.0))); }) * 0.1)); }))); t77190->push(({ Value t77196 = element(tip2_40587, 1.0); add(t77196, Value((({ Value t77195 = element(e_40588, 1.0); (num(t77195) - num(element(tip2_40587, 1.0))); }) * 0.25))); })); spread(t77190, e_40588); const Value t77190r = invoke(t77189, NM(228), SITE(47845), t77190->a, uint32_t(t77190->n)); keep(t77190); t77190r; }); });
for (Walk t77197(R4_40584); t77197.next();) { Value q3_40600 = t77197.now();
(void)({ const Value t77198 = x_40497; ({ Arr* t77199 = array(1); spread(t77199, q3_40600); const Value t77199r = invoke(t77198, NM(180), SITE(47846), t77199->a, uint32_t(t77199->n)); keep(t77199); t77199r; }); });
}
(void)({ const Value t77200 = x_40497; invoke(t77200, NM(179), SITE(47847), nullptr, uint32_t(0)); });
(void)({ const Value t77201 = g_40586; set(x_40497, NM(25), t77201, SITE(47848)); t77201; });
(void)({ const Value t77202 = x_40497; invoke(t77202, NM(176), SITE(47849), nullptr, uint32_t(0)); });
(void)({ const Value t77203 = f4994(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_40499); set(x_40497, NM(173), t77203, SITE(47850)); t77203; });
(void)({ const double t77204 = 1.2; set(x_40497, NM(177), Value(t77204), SITE(47851)); t77204; });
(void)({ const Value t77205 = x_40497; invoke(t77205, NM(178), SITE(47852), nullptr, uint32_t(0)); });
Value sh3_40589 = ({ const Value t77206 = x_40497; ({ const Value t77207[] = {Value(0.0), element(tip2_40587, 1.0), Value(0.0), ({ Value t77210 = element(tip2_40587, 1.0); add(t77210, Value((({ Value t77209 = ({ Value t77208 = get(box10_40498, NM(8), SITE(47853)); add(t77208, get(box10_40498, NM(197), SITE(47854))); }); (num(t77209) - num(element(tip2_40587, 1.0))); }) * 0.6))); })}; invoke(t77206, NM(280), SITE(47855), t77207, uint32_t(4)); }); });
(void)({ const Value t77211 = sh3_40589; ({ const Value t77212[] = {Value(0.0), TX(2662)}; invoke(t77211, NM(43), SITE(47856), t77212, uint32_t(2)); }); });
(void)({ const Value t77213 = sh3_40589; ({ const Value t77214[] = {Value(0.35), TX(2663)}; invoke(t77213, NM(43), SITE(47857), t77214, uint32_t(2)); }); });
(void)({ const Value t77215 = sh3_40589; ({ const Value t77216[] = {Value(1.0), TX(2664)}; invoke(t77215, NM(43), SITE(47858), t77216, uint32_t(2)); }); });
(void)({ const Value t77217 = sh3_40589; set(x_40497, NM(25), t77217, SITE(47859)); t77217; });
(void)({ const Value t77218 = x_40497; invoke(t77218, NM(176), SITE(47860), nullptr, uint32_t(0)); });
(void)({ const Value t77219 = f4994(f4996(base10_40580, Value(0.45)), 0.7, q2_40499); set(x_40497, NM(173), t77219, SITE(47861)); t77219; });
(void)({ const double t77220 = 1.0; set(x_40497, NM(177), Value(t77220), SITE(47862)); t77220; });
for (Walk t77221(listed({Value((-1.0)), Value(1.0)})); t77221.next();) { Value s2_40601 = t77221.now();
{
(void)({ const Value t77222 = x_40497; invoke(t77222, NM(174), SITE(47863), nullptr, uint32_t(0)); });
{ double a2_40602 = (a0_40581 + 3.0);
for (; less(Value(a2_40602), a1_40576, 2); (void)(a2_40602 = (a2_40602 + 3.0))) {
{
const Value t77224 = listOf(f4998(r_40579, a2_40602, B13_40500)); Value h4_40603 = element(t77224, 0.0); Value z_40604 = element(t77224, 1.0);
(void)({ const Value t77225 = x_40497; ({ Arr* t77226 = array(1); spread(t77226, ({ const Value t77227[] = {Value(((num(s2_40601) * num(w_40577)) * 0.86)), Value((num(h4_40603) - 0.014)), z_40604}; call(P15_40505, undefined, t77227, uint32_t(3)); })); const Value t77226r = invoke(t77225, NM(180), SITE(47864), t77226->a, uint32_t(t77226->n)); keep(t77226); t77226r; }); });
}
} }
(void)({ const Value t77228 = x_40497; invoke(t77228, NM(178), SITE(47865), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t77229 = x_40497; invoke(t77229, NM(38), SITE(47866), nullptr, uint32_t(0)); });
return undefined;
}
// function 147514
Value w5062(const Call& c) { (void)c;     Value p2_41015 = c[0]; 
return Value(less(p2_41015, Value(0.3), 1));
}
// putBack 156743
Value f5106(Value c2_41336, Value kept16_41337, Box* FAULTS2_41251, Box* OWNED2_41308, Box* bodily_41309) { 
Value o_41338 = get(c2_41336, NM(81), SITE(48746)); Value box10_41339 = get(c2_41336, NM(1908), SITE(48747)); Value whine_41340 = ({ const Value t78612 = get(c2_41336, NM(1976), SITE(48748)); ({ const Value t78613[] = {Value(function(w5107, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41251), 0), o_41338, c2_41336}, 2))}; invoke(t78612, NM(52), SITE(48749), t78613, uint32_t(1)); }); });
for (Walk t78614(OWNED2_41308->v); t78614.next();) { Value f3_41343 = t78614.now();
if (({ Value t78615 = element(o_41338, f3_41343); !equal(t78615, ({ 0.0; undefined; })); })) {
(void)({ const Value t78616 = element(o_41338, f3_41343); put(c2_41336, f3_41343, t78616); t78616; });
} else {
(void)eraseAt(c2_41336, f3_41343);
}
}
(void)({ const Value t78623 = ({ Arr* t78617 = array(2); spread(t78617, ({ const Value t78618 = get(c2_41336, NM(1976), SITE(48750)); ({ const Value t78619[] = {bodily_41309->v}; invoke(t78618, NM(52), SITE(48751), t78619, uint32_t(1)); }); })); spread(t78617, (truthy(kept16_41337) ? ({ Arr* t78620 = array(2); spread(t78620, ({ const Value t78621 = get(o_41338, NM(1976), SITE(48752)); ({ const Value t78622[] = {Value(function(w5109, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41251), 0)}, 2))}; invoke(t78621, NM(52), SITE(48753), t78622, uint32_t(1)); }); })); spread(t78620, whine_41340); Value{t78620}; }) : get(o_41338, NM(1976), SITE(48754)))); Value{t78617}; }); set(c2_41336, NM(1976), t78623, SITE(48755)); t78623; });
if (truthy(kept16_41337)) {
(void)({ const Value t78624 = box10_41339; set(c2_41336, NM(1908), t78624, SITE(48756)); t78624; });
}
(void)({ const Value t78625 = get(o_41338, NM(1977), SITE(48757)); set(c2_41336, NM(1977), t78625, SITE(48758)); t78625; });
(void)eraseName(get(c2_41336, NM(560), SITE(48759)), NM(1978));
if (truthy(get(get(o_41338, NM(560), SITE(48760)), NM(1978), SITE(48761)))) {
(void)({ Value t78627 = get(c2_41336, NM(560), SITE(48764)); ({ const Value t78626 = get(get(o_41338, NM(560), SITE(48762)), NM(1978), SITE(48763)); set(t78627, NM(1978), t78626, SITE(48765)); t78626; }); });
}
(void)eraseName(c2_41336, NM(81));
(void)eraseName(c2_41336, NM(467));
(void)eraseName(c2_41336, NM(53));
(void)({ const Value t78628 = null; set(c2_41336, NM(1979), t78628, SITE(48766)); t78628; });
return undefined;
}
// function 156865
Value w5191(const Call& c) { (void)c;     Value x_41575 = c[0]; 
return Value(!equal(x_41575, TX(2788)));
}
// after 158191
Value f5261(Value s2_41792, Value id_41793, Value k_41794, Box* ctx_41669, Box* n3_41668, Value D10_41667) { Globals& G = *now_; 
Value c2_41795 = element(G.SCENES_4921, id_41793);
if (!truthy(get(c2_41795, NM(1245), SITE(49988)))) {
return Value(array());
}
Value s1_41796 = ({ const Value t79812[] = {s2_41792}; call(global(NM(2038), SITE(49989)), undefined, t79812, uint32_t(1)); });
(void)({ const Value t79813 = k_41794; put(get(get(s1_41796, NM(2047), SITE(49990)), NM(1967), SITE(49991)), id_41793, t79813); t79813; });
Value x_41797 = f5251(s1_41796, n3_41668, D10_41667);
if (equal(id_41793, TX(3005))) {
(void)({ Value t79815 = get(x_41797, NM(196), SITE(49995)); ({ const Value t79814 = get(get(get(s2_41792, NM(2047), SITE(49992)), NM(196), SITE(49993)), NM(74), SITE(49994)); set(t79815, NM(74), t79814, SITE(49996)); t79814; }); });
}
return ({ const Value t79816 = c2_41795; ({ const Value t79817[] = {x_41797, k_41794}; invoke(t79816, NM(1245), SITE(49997), t79817, uint32_t(2)); }); });
}
Value w5261(const Call& c) { (void)c; Box* ctx_41669 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_41668 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_41667 = c.fn->held_()[2]; return Value(f5261(c[0], c[1], c[2], ctx_41669, n3_41668, D10_41667)); }
// age 158853
Value f5302(Value s2_41950, Value car3_41951, double k_41952) { Globals& G = *now_; 
if (truthy(({ const Value t80254 = get(car3_41951, NM(2015), SITE(50334)); truthy(t80254) ? t80254 : Value(!truthy(({ Value t80253 = G.CARS4_4952; element(t80253, get(car3_41951, NM(135), SITE(50335))); }))); }))) {
return undefined;
}
for (Walk t80255(get(car3_41951, NM(1976), SITE(50336))); t80255.next();) { Value x_41953 = t80255.now();
if (!looseEqual(get(x_41953, NM(251), SITE(50337)), null)) {
(void)({ const double t80257 = Jmin(1.0, num(({ const Value t80256[] = {add(get(x_41953, NM(251), SITE(50338)), Value((0.035 * k_41952)))}; call(G.r3_4939, undefined, t80256, uint32_t(1)); }))); set(x_41953, NM(251), Value(t80257), SITE(50339)); t80257; });
}
}
if (truthy(({ const bool t80259 = less(lengthOf(get(car3_41951, NM(1976), SITE(50340)), SITE(50341)), Value(3.0), 0); !t80259 ? Value(t80259) : ({ const Value t80258[] = {s2_41950, Value((0.035 * k_41952))}; call(G.hit_4948, undefined, t80258, uint32_t(2)); }); }))) {
{
Value f3_41954 = ({ const Value t80260[] = {s2_41950, ({ const Value t80262 = ({ const Value t80261[] = {get(car3_41951, NM(135), SITE(50342))}; call(G.canHave_4979, undefined, t80261, uint32_t(1)); }); ({ const Value t80263[] = {Value(function(w5303, "", 1, {car3_41951}, 2))}; invoke(t80262, NM(52), SITE(50343), t80263, uint32_t(1)); }); })}; call(G.pick4_4946, undefined, t80260, uint32_t(2)); });
if (truthy(f3_41954)) {
(void)({ const Value t80264 = get(car3_41951, NM(1976), SITE(50344)); ({ const Value t80265[] = {made(SHAPE(802), {f3_41954, Value(false), Value(0.1)})}; invoke(t80264, NM(2), SITE(50345), t80265, uint32_t(1)); }); });
}
}
}
return undefined;
}
// phorn 158939
Value w5321(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_41970 = c.fn->held_()[0];   
return (truthy(get(({ const Value t80400[] = {get(car3_41970, NM(815), SITE(50466))}; call(G.hornAt_5068, undefined, t80400, uint32_t(1)); }), NM(2131), SITE(50467))) ? glue({TX(3135)}) : glue({TX(3136)}));
}
// eventInfo 160270
Value f5378(Value s2_42209, Value key7_42210) { Globals& G = *now_; 
const Value t81115 = listOf(({ const Value t81113 = key7_42210; ({ const Value t81114[] = {TX(119)}; invoke(t81113, NM(20), SITE(51090), t81114, uint32_t(1)); }); })); Value k_42211 = element(t81115, 0.0); Value x_42212 = element(t81115, 1.0); Value q2_42213 = made(SHAPE(827), {key7_42210, k_42211});
if (equal(k_42211, TX(3272))) {
return ({ Obj* t81116 = object(8); copyInto(t81116, q2_42213); t81116->put(NM(64), (equal(x_42212, TX(3279)) ? TX(3277) : TX(3278))); t81116->put(NM(278), TX(3007)); t81116->put(NM(2081), Value(G.FRIDAY_4999)); t81116->put(NM(1360), Value(2.0)); t81116->put(NM(2154), Value(6.0)); t81116->put(NM(989), Value(0.0)); t81116->put(NM(37), (equal(x_42212, TX(3279)) ? TX(3280) : TX(3281))); Value{t81116}; });
}
if (equal(k_42211, TX(569))) {
{
Value c2_42214 = element(G.CLASSES_4988, x_42212);
return ({ Obj* t81117 = object(15); copyInto(t81117, q2_42213); t81117->put(NM(2121), x_42212); t81117->put(NM(64), glue({TX(3282), Value((num(get(s2_42209, NM(1965), SITE(51091))) / 2.0)), TX(2726), get(c2_42214, NM(64), SITE(51092))})); t81117->put(NM(278), TX(3006)); t81117->put(NM(2081), get(c2_42214, NM(2081), SITE(51093))); t81117->put(NM(2155), get(c2_42214, NM(2155), SITE(51094))); t81117->put(NM(2082), get(c2_42214, NM(2082), SITE(51095))); t81117->put(NM(1360), Value(2.0)); t81117->put(NM(2154), Value(1.0)); t81117->put(NM(989), Value(4.0)); t81117->put(NM(2116), Value(true)); t81117->put(NM(1084), get(c2_42214, NM(1084), SITE(51096))); t81117->put(NM(654), get(c2_42214, NM(654), SITE(51097))); t81117->put(NM(665), get(c2_42214, NM(665), SITE(51098))); t81117->put(NM(37), glue({TX(3283), (less(get(c2_42214, NM(1084), SITE(51100)), Value(8.0), 0) ? TX(2) : add(({ const Value t81118[] = {get(c2_42214, NM(1084), SITE(51099))}; call(G.sec5_4943, undefined, t81118, uint32_t(1)); }), TX(3284))), (less(get(c2_42214, NM(654), SITE(51103)), Value(25.0), 0) ? add(({ Value t81120 = add((less(get(c2_42214, NM(1084), SITE(51101)), Value(8.0), 0) ? TX(17) : TX(3285)), TX(3286)); add(t81120, ({ const Value t81119[] = {get(c2_42214, NM(654), SITE(51102))}; call(G.sec5_4943, undefined, t81119, uint32_t(1)); })); }), TX(2729)) : TX(2)), TX(2846)})); Value{t81117}; });
}
}
if (equal(k_42211, TX(3209))) {
{
Value g_42215 = element(G.GROUPS2_4990, x_42212);
return ({ Obj* t81121 = object(13); copyInto(t81121, q2_42213); t81121->put(NM(2156), x_42212); t81121->put(NM(64), glue({TX(3287), get(g_42215, NM(64), SITE(51104))})); t81121->put(NM(278), TX(3006)); t81121->put(NM(2081), get(g_42215, NM(2081), SITE(51105))); t81121->put(NM(2082), get(g_42215, NM(2082), SITE(51106))); t81121->put(NM(1360), Value(2.0)); t81121->put(NM(2154), Value(1.0)); t81121->put(NM(989), Value(3.0)); t81121->put(NM(1417), get(g_42215, NM(1417), SITE(51107))); t81121->put(NM(1789), Value(true)); t81121->put(NM(665), get(g_42215, NM(665), SITE(51108))); t81121->put(NM(37), (equal(x_42212, TX(3294)) ? TX(3288) : glue({TX(3289), (equal(x_42212, TX(2622)) ? TX(3290) : TX(3291)), TX(3292), ({ const Value t81122[] = {Value((num(({ const Value t81123 = global(NM(14), SITE(51109)); ({ Arr* t81124 = array(1); spread(t81124, ({ const Value t81125 = get(g_42215, NM(1417), SITE(51110)); ({ const Value t81126[] = {Value(function(w5379, "", 1, {}, 2))}; invoke(t81125, NM(16), SITE(51111), t81126, uint32_t(1)); }); })); const Value t81124r = invoke(t81123, NM(302), SITE(51112), t81124->a, uint32_t(t81124->n)); keep(t81124); t81124r; }); })) * 0.985))}; call(G.sec5_4943, undefined, t81122, uint32_t(1)); }), TX(3293)}))); Value{t81121}; });
}
}
if (equal(k_42211, TX(213))) {
return ({ Obj* t81127 = object(15); copyInto(t81127, q2_42213); t81127->put(NM(56), TX(3071)); t81127->put(NM(1797), TX(213)); t81127->put(NM(381), TX(2453)); t81127->put(NM(64), element(get(G.SAY3_3578, NM(2157), SITE(51113)), 0.0)); t81127->put(NM(278), TX(3007)); t81127->put(NM(2081), Value(40.0)); t81127->put(NM(2082), listed({Value(500.0), Value(180.0), Value(70.0)})); t81127->put(NM(1360), Value(5.0)); t81127->put(NM(2154), Value(0.0)); t81127->put(NM(989), Value(3.0)); t81127->put(NM(2116), Value(true)); t81127->put(NM(1347), Value(true)); t81127->put(NM(665), Value(2.0)); t81127->put(NM(37), TX(3295)); Value{t81127}; });
}
if (equal(k_42211, TX(3271))) {
return ({ Obj* t81128 = object(13); copyInto(t81128, q2_42213); t81128->put(NM(56), TX(3071)); t81128->put(NM(64), TX(3296)); t81128->put(NM(278), TX(3006)); t81128->put(NM(2081), Value(25.0)); t81128->put(NM(2082), listed({Value(200.0), Value(50.0), Value(0.0)})); t81128->put(NM(1360), Value(0.0)); t81128->put(NM(2154), Value(1.0)); t81128->put(NM(989), Value(2.0)); t81128->put(NM(2116), Value(true)); t81128->put(NM(882), Value(true)); t81128->put(NM(665), Value(3.0)); t81128->put(NM(37), TX(3297)); Value{t81128}; });
}
if (equal(k_42211, TX(3071))) {
return ({ Obj* t81129 = object(12); copyInto(t81129, q2_42213); t81129->put(NM(64), TX(3298)); t81129->put(NM(278), TX(3006)); t81129->put(NM(2081), Value(50.0)); t81129->put(NM(2082), listed({Value(1000.0), Value(350.0), Value(140.0)})); t81129->put(NM(1360), Value(0.0)); t81129->put(NM(2154), Value(0.0)); t81129->put(NM(989), Value(3.0)); t81129->put(NM(2116), Value(true)); t81129->put(NM(1347), Value(true)); t81129->put(NM(665), Value(5.0)); t81129->put(NM(37), TX(3299)); Value{t81129}; });
}
if (truthy(({ const bool t81130 = equal(k_42211, TX(3300)); !t81130 ? Value(t81130) : x_42212; }))) {
return ({ Obj* t81131 = object(14); copyInto(t81131, q2_42213); t81131->put(NM(64), TX(3301)); t81131->put(NM(278), TX(3006)); t81131->put(NM(2081), Value(600.0)); t81131->put(NM(2155), Value(150.0)); t81131->put(NM(2082), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t81131->put(NM(1360), Value(2.0)); t81131->put(NM(2154), Value(1.0)); t81131->put(NM(989), Value(6.0)); t81131->put(NM(2116), Value(true)); t81131->put(NM(1461), Value(0.62)); t81131->put(NM(665), Value(25.0)); t81131->put(NM(2158), Value(200.0)); t81131->put(NM(37), TX(3302)); Value{t81131}; });
}
if (equal(k_42211, TX(3300))) {
return ({ Obj* t81132 = object(14); copyInto(t81132, q2_42213); t81132->put(NM(64), TX(3303)); t81132->put(NM(278), TX(3006)); t81132->put(NM(2081), Value(250.0)); t81132->put(NM(2155), Value(75.0)); t81132->put(NM(2082), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t81132->put(NM(1360), Value(2.0)); t81132->put(NM(2154), Value(1.0)); t81132->put(NM(989), Value(5.0)); t81132->put(NM(2116), Value(true)); t81132->put(NM(1461), Value(0.8)); t81132->put(NM(665), Value(12.0)); t81132->put(NM(2158), Value(120.0)); t81132->put(NM(37), TX(3304)); Value{t81132}; });
}
if (equal(k_42211, TX(2494))) {
{
Value w_42217 = (equal(x_42212, TX(204)) ? G.VILLAGE_5087 : ({ Value t81134; t81134 = ({ const Value t81135 = element(G.LAND2_5086, x_42212); if (t81135.none()) goto L81133; get(t81135, NM(1474), SITE(51114)); }); L81133: t81134; }));
return ({ const Value t81149 = w_42217; !truthy(t81149) ? t81149 : ({ Obj* t81136 = object(18); copyInto(t81136, q2_42213); t81136->put(NM(56), TX(3300)); t81136->put(NM(1474), ({ const Value t81137 = get(w_42217, NM(78), SITE(51115)); truthy(t81137) ? t81137 : x_42212; })); t81136->put(NM(1797), ({ const Value t81138 = get(w_42217, NM(1797), SITE(51116)); truthy(t81138) ? t81138 : TX(2); })); t81136->put(NM(381), ({ const Value t81139 = get(w_42217, NM(381), SITE(51117)); truthy(t81139) ? t81139 : TX(2); })); t81136->put(NM(64), get(w_42217, NM(64), SITE(51118))); t81136->put(NM(278), TX(3006)); t81136->put(NM(2081), get(w_42217, NM(2081), SITE(51119))); t81136->put(NM(2082), ({ const Value t81141 = ({ Arr* t81140 = array(2); spread(t81140, get(w_42217, NM(2082), SITE(51120))); t81140->push(Value(0.0)); Value{t81140}; }); ({ const Value t81142[] = {Value(0.0), Value(5.0)}; invoke(t81141, NM(226), SITE(51121), t81142, uint32_t(2)); }); })); t81136->put(NM(1360), get(w_42217, NM(1360), SITE(51122))); t81136->put(NM(2154), Value(1.0)); t81136->put(NM(989), Value(4.0)); t81136->put(NM(2116), Value(true)); t81136->put(NM(1461), Value(0.95)); t81136->put(NM(665), Value(8.0)); t81136->put(NM(1526), get(w_42217, NM(1526), SITE(51123))); t81136->put(NM(2158), ({ const Value t81143[] = {Value((80.0 + (num(get(w_42217, NM(1526), SITE(51124))) * 0.45)))}; call(G.round52_4942, undefined, t81143, uint32_t(1)); })); t81136->put(NM(37), glue({get(w_42217, NM(37), SITE(51125)), TX(220), (truthy(get(w_42217, NM(78), SITE(51134))) ? glue({TX(3305), get(w_42217, NM(1526), SITE(51126)), TX(1883)}) : (equal(x_42212, G.here_5113) ? glue({get(w_42217, NM(1526), SITE(51127)), TX(3306)}) : (truthy(({ const Value t81148 = ({ const Value t81144 = listed({TX(35), TX(42)}); ({ const Value t81145[] = {x_42212}; invoke(t81144, NM(292), SITE(51132), t81145, uint32_t(1)); }); }); !truthy(t81148) ? t81148 : ({ const Value t81146 = listed({TX(35), TX(42)}); ({ const Value t81147[] = {G.here_5113}; invoke(t81146, NM(292), SITE(51133), t81147, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND2_5086, x_42212), NM(64), SITE(51128)), TX(2726), get(w_42217, NM(1526), SITE(51129)), TX(3306)}) : glue({get(element(G.LAND2_5086, x_42212), NM(64), SITE(51130)), TX(3307), get(w_42217, NM(1526), SITE(51131)), TX(1883)})))), TX(2846)})); Value{t81136}; }); });
}
}
if (equal(k_42211, TX(3270))) {
return ({ Obj* t81150 = object(9); copyInto(t81150, q2_42213); t81150->put(NM(64), TX(3308)); t81150->put(NM(278), TX(3006)); t81150->put(NM(2081), Value(150.0)); t81150->put(NM(1360), Value(num(x_42212))); t81150->put(NM(2154), Value(0.0)); t81150->put(NM(989), Value(0.0)); t81150->put(NM(1476), Value(2.0)); t81150->put(NM(37), glue({TX(3309), ({ Value t81151 = listed({TX(2), TX(2), TX(2), TX(3310), TX(3311)}); element(t81151, num(x_42212)); }), TX(3312)})); Value{t81150}; });
}
if (equal(k_42211, TX(3216))) {
return ({ Obj* t81152 = object(12); copyInto(t81152, q2_42213); t81152->put(NM(64), (truthy(({ const Value t81158 = ({ const Value t81153 = G.GROUPC_5156; ({ const Value t81154[] = {Value(num(x_42212))}; invoke(t81153, NM(292), SITE(51135), t81154, uint32_t(1)); }); }); !truthy(t81158) ? t81158 : ({ const Value t81155 = G.GROUPC_5156; ({ const Value t81156[] = {({ const Value t81157[] = {Value(num(x_42212))}; call(G.foeOf_5157, undefined, t81157, uint32_t(1)); })}; invoke(t81155, NM(292), SITE(51136), t81156, uint32_t(1)); }); }); })) ? TX(3313) : TX(3314))); t81152->put(NM(278), TX(3006)); t81152->put(NM(2081), Value(0.0)); t81152->put(NM(1360), Value(2.0)); t81152->put(NM(2154), Value(1.0)); t81152->put(NM(989), Value(1.0)); t81152->put(NM(1789), Value(true)); t81152->put(NM(937), Value(num(x_42212))); t81152->put(NM(2082), listed({Value(2000.0), Value(1000.0)})); t81152->put(NM(665), Value(8.0)); t81152->put(NM(37), glue({TX(3315), ({ const Value t81159[] = {Value(num(x_42212))}; call(G.carName_4958, undefined, t81159, uint32_t(1)); }), TX(3316), ({ const Value t81160[] = {({ const Value t81161[] = {Value(num(x_42212))}; call(G.foeOf_5157, undefined, t81161, uint32_t(1)); })}; call(G.carName_4958, undefined, t81160, uint32_t(1)); }), TX(3317)})); Value{t81152}; });
}
if (equal(k_42211, TX(3273))) {
{
Value g_42218 = ({ Value t81162 = get(s2_42209, NM(1998), SITE(51137)); element(t81162, num(x_42212)); });
if (!truthy(g_42218)) {
return null;
}
return ({ Obj* t81163 = object(10); copyInto(t81163, q2_42213); t81163->put(NM(64), glue({TX(3318), get(({ Value t81164 = G.RIVALS_5005; element(t81164, get(g_42218, NM(1808), SITE(51138))); }), NM(140), SITE(51139))})); t81163->put(NM(278), TX(3007)); t81163->put(NM(2081), Value(0.0)); t81163->put(NM(1360), get(g_42218, NM(1360), SITE(51140))); t81163->put(NM(2154), Value(0.0)); t81163->put(NM(989), Value(1.0)); t81163->put(NM(251), g_42218); t81163->put(NM(1789), Value(true)); t81163->put(NM(37), (truthy(get(g_42218, NM(835), SITE(51142))) ? TX(3319) : glue({({ const Value t81165[] = {get(g_42218, NM(2130), SITE(51141))}; call(G.money_4941, undefined, t81165, uint32_t(1)); }), TX(3320)}))); Value{t81163}; });
}
}
return null;
}
// function 160353
Value w5390(const Call& c) { (void)c;     Value x_42245 = c[0]; 
return element(x_42245, 1.0);
}
// nextRound 160462
Value f5403(Value s2_42280) { Globals& G = *now_; 
Value e_42281 = get(s2_42280, NM(2098), SITE(51462));
if (truthy(({ const Value t81491 = ({ const Value t81490 = get(e_42281, NM(15), SITE(51463)); !truthy(t81490) ? t81490 : Value(!equal(get(e_42281, NM(56), SITE(51464)), TX(3273))); }); !truthy(t81491) ? t81491 : Value(!equal(get(e_42281, NM(56), SITE(51465)), TX(3216))); }))) {
{
(void)({ const Value t81492 = f5408(s2_42280, e_42281, (truthy(get(e_42281, NM(2172), SITE(51467))) ? get(e_42281, NM(2163), SITE(51466)) : TX(2925))); set(e_42281, NM(2164), t81492, SITE(51468)); t81492; });
if (truthy(get(e_42281, NM(2172), SITE(51469)))) {
{
Value k2_42283 = ({ const Value t81498 = ({ const Value t81496 = ({ const Value t81493[] = {s2_42280, ({ const Value t81494 = get(e_42281, NM(2164), SITE(51470)); ({ const Value t81495[] = {Value(function(w5404, "", 2, {}, 2))}; invoke(t81494, NM(16), SITE(51471), t81495, uint32_t(1)); }); })}; call(G.shuffle_4949, undefined, t81493, uint32_t(2)); }); ({ const Value t81497[] = {Value(function(w5405, "", 2, {e_42281}, 2))}; invoke(t81496, NM(67), SITE(51472), t81497, uint32_t(1)); }); }); ({ const Value t81499[] = {Value(function(w5406, "", 1, {e_42281}, 2))}; invoke(t81498, NM(52), SITE(51473), t81499, uint32_t(1)); }); }); Value at15_42284 = ({ const Value t81502 = ({ const Value t81500 = k2_42283; ({ const Value t81501[] = {Value(function(w5407, "", 1, {e_42281}, 2))}; invoke(t81500, NM(370), SITE(51474), t81501, uint32_t(1)); }); }); !t81502.none() ? t81502 : element(k2_42283, 0.0); });
(void)({ const Value t81503 = TX(2925); put(get(e_42281, NM(2164), SITE(51475)), at15_42284, t81503); t81503; });
(void)({ const bool t81504 = false; set(e_42281, NM(2172), Value(t81504), SITE(51476)); t81504; });
}
}
}
}
({ const Value t81505 = e_42281; const Value t81507 = get(t81505, NM(15), SITE(51477)); const double t81508 = (num(t81507) + 1.0); set(t81505, NM(15), Value(t81508), SITE(51478)); t81508; });
Value k_42282 = ({ const Value t81509 = get(e_42281, NM(2164), SITE(51479)); ({ const Value t81510[] = {TX(2925)}; invoke(t81509, NM(372), SITE(51480), t81510, uint32_t(1)); }); });
if (!equal(get(e_42281, NM(56), SITE(51481)), TX(3273))) {
(void)({ const Value t81513 = ({ const Value t81512 = ({ Value t81511 = get(e_42281, NM(2164), SITE(51482)); element(t81511, double(i32(num(k_42282)) ^ i32(1.0))); }); !t81512.none() ? t81512 : null; }); set(e_42281, NM(2163), t81513, SITE(51483)); t81513; });
}
(void)({ const Value t81514 = TX(3360); set(e_42281, NM(1807), t81514, SITE(51484)); t81514; });
(void)({ const Value t81515 = TX(2); set(e_42281, NM(1047), t81515, SITE(51485)); t81515; });
(void)({ const Value t81516 = null; set(e_42281, NM(1967), t81516, SITE(51486)); t81516; });
(void)({ const Value t81520 = ({ const Value t81519 = ({ const Value t81518 = ({ const Value t81517 = null; set(e_42281, NM(2111), t81517, SITE(51487)); t81517; }); set(e_42281, NM(2173), t81518, SITE(51488)); t81518; }); set(e_42281, NM(2174), t81519, SITE(51489)); t81519; }); set(e_42281, NM(2175), t81520, SITE(51490)); t81520; });
(void)({ const Value t81521 = (truthy(get(e_42281, NM(2163), SITE(51491))) ? f5411(s2_42280, e_42281, undefined) : null); set(e_42281, NM(2046), t81521, SITE(51492)); t81521; });
(void)({ const Value t81528 = (truthy(({ const Value t81527 = ({ const Value t81526[] = {get(e_42281, NM(2163), SITE(51498))}; call(G.isRival_5059, undefined, t81526, uint32_t(1)); }); !truthy(t81527) ? t81527 : Value(!truthy(get(e_42281, NM(2171), SITE(51499)))); })) ? ({ const Value t81522 = G.TALE_5208; ({ const Value t81523[] = {s2_42280, get(e_42281, NM(2163), SITE(51493)), TX(613), ({ Obj* t81524 = object(2); copyInto(t81524, ({ Value t81525 = get(s2_42280, NM(2014), SITE(51494)); element(t81525, get(e_42281, NM(2163), SITE(51495))); })); t81524->put(NM(1360), get(e_42281, NM(1360), SITE(51496))); Value{t81524}; })}; invoke(t81522, NM(222), SITE(51497), t81523, uint32_t(4)); }); }) : TX(2)); set(e_42281, NM(2176), t81528, SITE(51500)); t81528; });
(void)({ const Value t81529 = TX(2); set(e_42281, NM(2177), t81529, SITE(51501)); t81529; });
return undefined;
}
// p 160553
Value f5422(Value s2_42346) { 
return ({ const Value t81700 = ({ Value t81698; t81698 = ({ const Value t81699 = get(s2_42346, NM(2012), SITE(51698)); if (t81699.none()) goto L81697; get(t81699, NM(2187), SITE(51699)); }); L81697: t81698; }); truthy(t81700) ? t81700 : Value(0.0); });
}
// function 162362
Value w5569(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42881 = c[0]; 
return ({ const Value t83670[] = {p2_42881}; call(G.bench_1716, undefined, t83670, uint32_t(1)); });
}
// function 162373
Value w5575(const Call& c) { (void)c;     Value p2_42887 = c[0]; 
(void)({ const Value t83679 = p2_42887; ({ const Value t83680[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t83679, NM(330), SITE(53503), t83680, uint32_t(3)); }); });
(void)({ const Value t83681 = p2_42887; ({ const Value t83682[] = {Value(0.32), Value(0.0), Value(function(w5576, "", 1, {}, 2))}; invoke(t83681, NM(447), SITE(53504), t83682, uint32_t(3)); }); });
return undefined;
}
// at 163271
Value w5640(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_43124 = num(c.fn->held_()[0]); const Value a2_43121 = c.fn->held_()[1]; const Value c2_43119 = c.fn->held_()[2]; const Value x_43127 = c.fn->held_()[3]; const double d_43126 = num(c.fn->held_()[4]); const Value ex_43125 = c.fn->held_()[5]; const Value y02_43128 = c.fn->held_()[6]; const Value up6_43123 = c.fn->held_()[7];  Value t_43132 = c[0]; 
if (less(t_43132, Value(cut3_43124), 3)) {
{
Value q2_43135 = ({ const Value t84167 = a2_43121; ({ const Value t84168[] = {t_43132}; invoke(t84167, NM(53), SITE(53843), t84168, uint32_t(1)); }); });
for (Walk t84169(get(q2_43135, NM(2251), SITE(53844))); t84169.next();) { Value m4_43136 = t84169.now();
(void)({ const Value t84170 = get(c2_43119, NM(936), SITE(53845)); set(m4_43136, NM(936), t84170, SITE(53846)); t84170; });
}
return q2_43135;
}
}
double run9_43133 = ({ Value t84173 = ({ const Value t84171[] = {t_43132, Value(0.6), Value(0.75)}; call(G.S16_5272, undefined, t84171, uint32_t(3)); }); (num(t84173) * (1.0 - (0.55 * num(({ const Value t84172[] = {t_43132, Value(1.5), Value(cut3_43124)}; call(G.S16_5272, undefined, t84172, uint32_t(3)); }))))); }); Value m3_43134 = ({ const Value t84174[] = {t_43132, get(c2_43119, NM(936), SITE(53847)), x_43127, Value(d_43126), made(SHAPE(118), {(less(t_43132, Value(0.7), 0) ? TX(3975) : ({ 0.0; undefined; }))})}; call(G.lies2_5279, undefined, t84174, uint32_t(5)); });
if (less(t_43132, Value(0.7), 0)) {
(void)({ const Value t84175[] = {m3_43134, add(ex_43125, Value((d_43126 * 0.12))), add(y02_43128, Value((0.03 * num(({ const Value t84176[] = {Value(Jmin(num(t_43132), 0.6)), Value(0.02)}; call(G.swing2_5260, undefined, t84176, uint32_t(2)); })))))}; call(G.reach5_5275, undefined, t84175, uint32_t(3)); });
} else {
(void)({ const Value t84177[] = {m3_43134, add(ex_43125, Value((d_43126 * 0.5))), Value((G.LIE_5274 + 0.34))}; call(G.reach5_5275, undefined, t84177, uint32_t(3)); });
}
return made(SHAPE(890), {made(SHAPE(272), {up6_43123}), listed({m3_43134}), listed({({ const Value t84178[] = {x_43127, Value(d_43126)}; call(G.board8_5276, undefined, t84178, uint32_t(2)); })}), listed({Value(function(w5641, "", 1, {ex_43125, t_43132, Value(run9_43133), y02_43128}, 2))})});
}
// function 164119
Value w5712(const Call& c) { (void)c;     Value p2_43383 = c[0]; 
(void)({ const Value t84790 = p2_43383; ({ const Value t84791[] = {Value(0.06), Value(0.02), Value(function(w5713, "", 1, {}, 2)), Value((-0.5))}; invoke(t84790, NM(447), SITE(54168), t84791, uint32_t(4)); }); });
return undefined;
}
// function 164132
Value w5719(const Call& c) { (void)c;     Value p3_43394 = c[0]; 
(void)({ const Value t84806 = p3_43394; ({ const Value t84807[] = {TX(4122), TX(4123)}; invoke(t84806, NM(232), SITE(54176), t84807, uint32_t(2)); }); });
(void)({ const Value t84808 = p3_43394; ({ const Value t84809[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4124)}; invoke(t84808, NM(231), SITE(54177), t84809, uint32_t(5)); }); });
return undefined;
}
// box9 164152
Value f5723(Value c2_43398, Value what_43399) { Globals& G = *now_; 
const Value t84817 = c2_43398; needObject(t84817); Value G17_43400 = get(t84817, NM(441), SITE(54181)); double up6_43401 = 1.62; Value X_43402 = ({ const Value t84818[] = {get(G17_43400, NM(107), SITE(54182)), Value((num(get(G17_43400, NM(154), SITE(54183))) - 1.3)), add(get(G17_43400, NM(154), SITE(54184)), Value(1.3))}; call(G.clamp37_5283, undefined, t84818, uint32_t(3)); }); double y02_43403 = (num(add(Value(up6_43401), get(G17_43400, NM(557), SITE(54185)))) - 0.03); double y12_43404 = 1.0; Value mx_43405 = add(X_43402, Value((({ Value t84819 = get(G17_43400, NM(107), SITE(54186)); less(t84819, get(G17_43400, NM(154), SITE(54187)), 1); }) ? (-0.62) : 0.62))); double dir_43406 = Jsign((num(X_43402) - num(mx_43405))); bool clu_43407 = equal(what_43399, TX(2774));
return made(SHAPE(889), {what_43399, listed({X_43402, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2930), what_43399})}), listed({listed({Value(0.02), TX(3975)}), listed({Value(0.86), TX(3976), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(227)}), listed({Value(3.92), TX(227)}), listed({Value(4.27), TX(3975)})}), Value(function(w5724, "at", 1, {Value(y02_43403), Value(y12_43404), mx_43405, Value(dir_43406), X_43402, Value(up6_43401), G17_43400, Value(clu_43407)}, 0))});
}
// function 164733
Value w5777(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_43503 = c.fn->held_()[0];  Value p3_43614 = c[0]; 
return ({ const Value t85534[] = {p3_43614, Value(0.16), ({ const Value t85535[] = {TX(4087)}; call(dim15_43503, undefined, t85535, uint32_t(1)); })}; call(G.spanner_1718, undefined, t85534, uint32_t(3)); });
}
// function 165457
Value w5829(const Call& c) { (void)c;   const Value e_43752 = c.fn->held_()[0];  Value p3_43757 = c[0]; 
return f1820(p3_43757, e_43752, made(SHAPE(924), {Value(0.0), Value(1.0)}));
}
// function 166485
Value w5874(const Call& c) { (void)c;   const Value u_43890 = c.fn->held_()[0]; const Value t_43889 = c.fn->held_()[1];  Value p2_43896 = c[0]; 
return f5864(p2_43896, Value(0.42), Value(0.62), u_43890, 0.72, 0.92, t_43889);
}
// fx 166720
Value w5931(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44051 = c.fn->held_()[0]; const bool v_44042 = truthy(c.fn->held_()[1]); const Value G17_44041 = c.fn->held_()[2]; const Value d_44039 = c.fn->held_()[3]; const double dx_44052 = num(c.fn->held_()[4]); const double dead2_44044 = num(c.fn->held_()[5]);  Value x__44057 = c[0]; Value V4_44058 = c[1]; 
if ((less(t_44051, Value(4.5), 0) || !v_44042)) {
(void)({ const Value t86778[] = {x__44057, V4_44058, G17_44041, get(d_44039, NM(135), SITE(55227)), t_44051, Value(dx_44052), (v_44042 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_44042 ? (0.7 * (1.0 - num(({ const Value t86779[] = {t_44051, Value(2.5), Value(4.5)}; call(G.S19_5425, undefined, t86779, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_5457, undefined, t86778, uint32_t(8)); });
}
if (truthy(({ const bool t86781 = !v_44042; !t86781 ? Value(t86781) : ({ const Value t86780[] = {t_44051, Value((dead2_44044 + 0.5)), Value(4.0)}; call(G.on6_5426, undefined, t86780, uint32_t(3)); }); }))) {
(void)({ const Value t86782[] = {x__44057, ({ const Value t86783 = V4_44058; ({ const Value t86784[] = {Value(((num(get(G17_44041, NM(561), SITE(55228))) - 0.3) + dx_44052))}; invoke(t86783, NM(108), SITE(55229), t86784, uint32_t(1)); }); }), Value(({ Value t86785 = get(V4_44058, NM(8), SITE(55230)); (num(t86785) - (0.05 * num(get(V4_44058, NM(158), SITE(55231))))); })), get(V4_44058, NM(158), SITE(55232)), t_44051, Value(14.0), Value(0.8)}; call(G.sparks2_5245, undefined, t86782, uint32_t(7)); });
}
return undefined;
}
// word4 181441
Value f6398(Value c2_45866) { Globals& G = *now_; 
return ({ const Value t91402 = G.pad2_6192; ({ const Value t91403[] = {element(({ const Value t91404[] = {c2_45866}; call(G.codes_4888, undefined, t91404, uint32_t(1)); }), 0.0)}; invoke(t91402, NM(64), SITE(59263), t91403, uint32_t(1)); }); });
}
// lens 656
Value w6492(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(59932)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(59933))) - 956.0)) > 0.4)));
}
// function 724
Value w6515(const Call& c) { (void)c;   const double dot3_46138 = num(c.fn->held_()[0]); const double minus_46139 = num(c.fn->held_()[1]); const double n3_46137 = num(c.fn->held_()[2]); const double fs_46135 = num(c.fn->held_()[3]); const Value cw_46131 = c.fn->held_()[4]; const Value x_46126 = c.fn->held_()[5];  const Value t92178 = listOf(c[0]); Value unit3_46140 = element(t92178, 2.0); Value dec_46141 = element(t92178, 3.0); Value top3_46142 = element(t92178, 4.0); Value t92179 = element(t92178, 7.0); if (t92179.undef()) t92179 = Value(0.0); Value low9_46143 = t92179; 

return Value(Jmin(fs_46135, ({ double t92183 = ((num(cw_46131) - num(get(({ const Value t92180 = x_46126; ({ const Value t92181[] = {unit3_46140}; invoke(t92180, NM(26), SITE(60070), t92181, uint32_t(1)); }); }), NM(27), SITE(60071)))) - 11.0); (t92183 / ({ Value t92182 = f6516(top3_46142, dec_46141, dot3_46138, minus_46139, n3_46137); Jmax(num(t92182), num(f6516(low9_46143, dec_46141, dot3_46138, minus_46139, n3_46137))); })); })));
}
// function 1075
Value w6564(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_46372 = c.fn->held_()[0]; const Value red_46379 = c.fn->held_()[1]; const Value ratios_46371 = c.fn->held_()[2]; const Value x_46374 = c.fn->held_()[3]; Box* from3_46385 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_46381 = num(c.fn->held_()[5]); const Value w_46375 = c.fn->held_()[6]; const Value h4_46376 = c.fn->held_()[7]; const double foot8_46378 = num(c.fn->held_()[8]);  Value k_46391 = c[0]; Value g_46392 = c[1]; 
Value r12_46393 = ({ const Value t92698 = element(shiftAt_46372, g_46392); !t92698.none() ? t92698 : red_46379; }); double r0_46394 = (truthy(g_46392) ? ({ double t92700 = (num(({ const Value t92699 = element(shiftAt_46372, (num(g_46392) - 1.0)); !t92699.none() ? t92699 : red_46379; })) * num(k_46391)); (t92700 / num(element(ratios_46371, (num(g_46392) - 1.0)))); }) : 0.0); Value a2_46395 = listed({Value(f6562(f6561(Value(r0_46394), k_46391), vmax_46381, w_46375)), Value(f6563(Value(r0_46394), h4_46376, foot8_46378, red_46379))}); Value b_46396 = listed({Value(f6562(f6561(r12_46393, k_46391), vmax_46381, w_46375)), Value(f6563(r12_46393, h4_46376, foot8_46378, red_46379))});
(void)({ const Value t92701 = get(G.C_30, NM(882), SITE(60515)); set(x_46374, NM(173), t92701, SITE(60516)); t92701; });
(void)({ const double t92702 = 1.8; set(x_46374, NM(177), Value(t92702), SITE(60517)); t92702; });
(void)({ const Value t92703 = x_46374; invoke(t92703, NM(174), SITE(60518), nullptr, uint32_t(0)); });
if (truthy(g_46392)) {
{
(void)({ const Value t92704 = x_46374; ({ const Value t92705[] = {Value(f6562(num(from3_46385->v), vmax_46381, w_46375)), Value(f6563(({ const Value t92706 = element(shiftAt_46372, (num(g_46392) - 1.0)); !t92706.none() ? t92706 : red_46379; }), h4_46376, foot8_46378, red_46379))}; invoke(t92704, NM(181), SITE(60519), t92705, uint32_t(2)); }); });
(void)({ const Value t92707 = x_46374; ({ Arr* t92708 = array(1); spread(t92708, a2_46395); const Value t92708r = invoke(t92707, NM(180), SITE(60520), t92708->a, uint32_t(t92708->n)); keep(t92708); t92708r; }); });
}
} else {
(void)({ const Value t92709 = x_46374; ({ Arr* t92710 = array(1); spread(t92710, a2_46395); const Value t92710r = invoke(t92709, NM(181), SITE(60521), t92710->a, uint32_t(t92710->n)); keep(t92710); t92710r; }); });
}
(void)({ const Value t92711 = x_46374; ({ Arr* t92712 = array(1); spread(t92712, b_46396); const Value t92712r = invoke(t92711, NM(180), SITE(60522), t92712->a, uint32_t(t92712->n)); keep(t92712); t92712r; }); });
(void)({ const Value t92713 = x_46374; invoke(t92713, NM(178), SITE(60523), nullptr, uint32_t(0)); });
(void)(from3_46385->v = Value(f6561(r12_46393, k_46391)));
(void)({ const Value t92714[] = {x_46374, Value(toStr(add(g_46392, Value(1.0)))), Value(((num(({ Value t92715 = element(a2_46395, 0.0); add(t92715, element(b_46396, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t92716 = element(a2_46395, 1.0); add(t92716, element(b_46396, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(37), SITE(60524)), TX(12), Value(600.0)}; call(G.label_52, undefined, t92714, uint32_t(8)); });
return undefined;
}
// tape2 2483
Value f6681(Value s2_47223, Value x_47224, Value y_47225, double w_47226, Value p_47216) { if (missing(w_47226)) w_47226 = 40.0; 
if (((6.0 * num(get(p_47216, NM(158), SITE(61745)))) <= 5.0)) {
{
Value k_47227 = element(made(SHAPE(1188), {TX(5660), TX(5661), TX(227)}), s2_47223);
if (truthy(k_47227)) {
(void)({ const Value t94801 = p_47216; ({ const Value t94802[] = {k_47227, (equal(s2_47223, TX(5659)) ? x_47224 : add(x_47224, Value(10.0))), (equal(s2_47223, TX(5659)) ? add(y_47225, Value(4.0)) : Value((num(y_47225) - 15.4))), Value((8.6 / num(get(p_47216, NM(158), SITE(61746))))), TX(5662)}; invoke(t94801, NM(396), SITE(61747), t94802, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t94803 = p_47216; ({ const Value t94804[] = {Value((num(x_47224) - (w_47226 / 2.0))), Value((num(y_47225) - 4.6)), Value(w_47226), Value(9.2), Value(1.0), TX(5370), TX(5409), Value(0.5)}; invoke(t94803, NM(107), SITE(61748), t94804, uint32_t(8)); }); });
(void)({ const Value t94805 = p_47216; ({ const Value t94806[] = {s2_47223, x_47224, y_47225, Value(6.0), TX(5662), made(SHAPE(1189), {TX(5663), Value(700.0), Value((w_47226 - 5.0)), Value(5.0)})}; invoke(t94805, NM(103), SITE(61749), t94806, uint32_t(6)); }); });
return undefined;
}
// back 2607
Value w6690(const Call& c) { (void)c; Value self = c.self;  const Value figured_46427 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value TOP13_46419 = c.fn->held_()[3]; const Value bodyOf3_46409 = c.fn->held_()[4];  Value p_47284 = c[0]; Value S37_47285 = c[1]; Value D10_47286 = c[2]; 
Value W9_47287 = TX(5457); Value st4_47288 = made(SHAPE(1130), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t94949 = p_47284; ({ const Value t94950[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t94951 = p_47284; ({ const Value t94952[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5693), TX(5694), TX(5695)}; invoke(t94951, NM(1092), SITE(61839), t94952, uint32_t(7)); }); }), TX(5696), Value(1.4)}; invoke(t94949, NM(293), SITE(61840), t94950, uint32_t(5)); }); });
{ double i_47289 = 0.0;
for (; (i_47289 < 60.0); (i_47289 = (i_47289 + 1.0))) {
(void)({ const Value t94954 = p_47284; ({ const Value t94955[] = {TX(5697), Value(0.7), Value(((-180.0) + Jmod((i_47289 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_47289 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_47289 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_47289 * 37.0), 14.0)))}; invoke(t94954, NM(48), SITE(61841), t94955, uint32_t(6)); }); });
} }
(void)({ const Value t94956 = p_47284; ({ const Value t94957[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5230), TX(5698), Value(1.0)}; invoke(t94956, NM(293), SITE(61842), t94957, uint32_t(5)); }); });
for (Walk t94958(({ Arr* t94960 = array(3); t94960->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t94960->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t94960, ({ const Value t94961 = get(self, NM(1182), SITE(61843)); ({ const Value t94962[] = {Value(function(w6691, "", 1, {}, 2))}; invoke(t94961, NM(16), SITE(61844), t94962, uint32_t(1)); }); })); Value{t94960}; })); t94958.next();) { const Value t94959 = listOf(t94958.now()); Value x_47291 = element(t94959, 0.0); Value y_47292 = element(t94959, 1.0); Value r_47293 = element(t94959, 2.0);
{
(void)({ const Value t94963 = p_47284; ({ const Value t94964[] = {x_47291, y_47292, r_47293, Value(1.4), TX(5699)}; invoke(t94963, NM(47), SITE(61845), t94964, uint32_t(5)); }); });
(void)({ const Value t94965 = p_47284; ({ const Value t94966[] = {x_47291, y_47292, Value((num(r_47293) - 1.0)), TX(5370)}; invoke(t94965, NM(246), SITE(61846), t94966, uint32_t(4)); }); });
}
}
(void)({ const Value t94967 = p_47284; ({ const Value t94968[] = {S37_47285, get(S37_47285, NM(1126), SITE(61847)), get(S37_47285, NM(303), SITE(61848)), Value(52.4), Value(4.0), TX(5636)}; invoke(t94967, NM(929), SITE(61849), t94968, uint32_t(6)); }); });
(void)({ const Value t94969 = p_47284; ({ const Value t94970[] = {S37_47285, Value(55.0), made(SHAPE(1183), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_47287, W9_47287, TX(5700)}), Value(5.0), TX(5480)})}; invoke(t94969, NM(2566), SITE(61850), t94970, uint32_t(3)); }); });
(void)({ const Value t94971 = p_47284; ({ const Value t94972[] = {S37_47285, Value(40.0), Value(10.6), W9_47287, made(SHAPE(1157), {st4_47288, TX(5480)})}; invoke(t94971, NM(2567), SITE(61851), t94972, uint32_t(5)); }); });
(void)({ const Value t94973 = p_47284; ({ const Value t94974[] = {add(add(TX(5220), get(S37_47285, NM(2568), SITE(61852))), TX(5638)), Value(58.0), Value(22.0), Value(6.0), TX(5635), made(SHAPE(1160), {Value(44.0)})}; invoke(t94973, NM(103), SITE(61853), t94974, uint32_t(6)); }); });
(void)({ const Value t94975[] = {p_47284, Value((-58.0)), Value(4.0), Value(55.0), f6567(D10_47286, TOP13_46419, bodyOf3_46409), made(SHAPE(1182), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st4_47288, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_46427, undefined, t94975, uint32_t(6)); });
(void)({ const Value t94976 = p_47284; ({ const Value t94977[] = {get(U2_46408, NM(140), SITE(61854)), Value((-58.0)), Value(22.0), Value(6.4), TX(5635)}; invoke(t94976, NM(103), SITE(61855), t94977, uint32_t(5)); }); });
for (Walk t94978(({ const Value t94981 = get(self, NM(1182), SITE(61856)); invoke(t94981, NM(51), SITE(61857), nullptr, uint32_t(0)); })); t94978.next();) { const Value t94979 = listOf(t94978.now()); Value i_47294 = element(t94979, 0.0); const Value t94980 = listOf(element(t94979, 1.0)); Value X_47295 = element(t94980, 0.0); Value y_47296 = element(t94980, 1.0); Value n3_47297 = element(t94980, 2.0); Value a2_47298 = element(t94980, 3.0); Value b_47299 = element(t94980, 4.0); Value r_47300 = element(t94980, 5.0);
{
double f3_47301 = (num(r_47300) / 26.0);
{ double k_47302 = 0.0;
for (; (k_47302 <= 8.0); (k_47302 = (k_47302 + 1.0))) {
{
Value w_47303 = ({ const Value t94983[] = {Value(((-120.0) + (30.0 * k_47302)))}; call(clk2_46397, undefined, t94983, uint32_t(1)); }); double c2_47304 = std::cos(num(w_47303)); double s2_47305 = std::sin(num(w_47303)); bool q2_47306 = (Jmod(k_47302, 4.0) == 0.0);
(void)({ const Value t94984 = p_47284; ({ const Value t94985[] = {((less(i_47294, Value(2.0), 0) ? (k_47302 == 8.0) : (equal(i_47294, Value(4.0)) && (k_47302 == 0.0))) ? TX(5639) : W9_47287), Value((q2_47306 ? 1.9 : 1.0)), add(X_47295, Value((c2_47304 * num(r_47300)))), add(y_47296, Value((s2_47305 * num(r_47300)))), add(X_47295, Value(((c2_47304 * (q2_47306 ? 20.0 : 22.6)) * f3_47301))), add(y_47296, Value(((s2_47305 * (q2_47306 ? 20.0 : 22.6)) * f3_47301)))}; invoke(t94984, NM(48), SITE(61858), t94985, uint32_t(6)); }); });
}
} }
if (truthy(n3_47297)) {
{
(void)({ const Value t94986 = p_47284; ({ const Value t94987[] = {a2_47298, Value((num(X_47295) - (14.0 * f3_47301))), add(y_47296, Value((14.0 * f3_47301))), Value(6.0), W9_47287, ({ Obj* t94988 = object(2); copyInto(t94988, st4_47288); t94988->put(NM(2518), Value((16.0 * f3_47301))); Value{t94988}; })}; invoke(t94986, NM(2565), SITE(61859), t94987, uint32_t(6)); }); });
(void)({ const Value t94989 = p_47284; ({ const Value t94990[] = {b_47299, add(X_47295, Value((14.0 * f3_47301))), add(y_47296, Value((14.0 * f3_47301))), Value(6.0), W9_47287, ({ Obj* t94991 = object(2); copyInto(t94991, st4_47288); t94991->put(NM(2518), Value((16.0 * f3_47301))); Value{t94991}; })}; invoke(t94989, NM(2565), SITE(61860), t94990, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t94992 = p_47284; ({ const Value t94993[] = {a2_47298, Value((num(X_47295) - 10.0)), add(y_47296, Value(8.0)), Value(6.4), W9_47287, made(SHAPE(122), {Value(5.0)})}; invoke(t94992, NM(103), SITE(61861), t94993, uint32_t(6)); }); });
(void)({ const Value t94994 = p_47284; ({ const Value t94995[] = {b_47299, add(X_47295, Value(10.0)), add(y_47296, Value(8.0)), Value(6.4), W9_47287, made(SHAPE(122), {Value(5.0)})}; invoke(t94994, NM(103), SITE(61862), t94995, uint32_t(6)); }); });
}
}
(void)({ const Value t94996 = p_47284; ({ const Value t94997[] = {({ const Value t94998 = n3_47297; truthy(t94998) ? t94998 : TX(5176); }), X_47295, add(y_47296, Value((21.5 * f3_47301))), Value(5.0), TX(5635), made(SHAPE(1173), {Value(22.0), Value(4.0)})}; invoke(t94996, NM(103), SITE(61863), t94997, uint32_t(6)); }); });
}
}
return undefined;
}
// pos 5202
Value w6898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48519 = c[0]; Value r_48520 = c[1]; 
Value f3_48521 = ({ const Value t97900[] = {Value((num(r_48520) / num(get(S37_48519, NM(303), SITE(63671)))))}; call(G.clamp2_100, undefined, t97900, uint32_t(1)); });
return listed({({ const Value t97901 = self; ({ const Value t97902[] = {f3_48521}; invoke(t97901, NM(108), SITE(63672), t97902, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t97903 = self; ({ const Value t97904[] = {f3_48521}; invoke(t97903, NM(665), SITE(63673), t97904, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// a2 7196
Value f7105(double f3_49511) { Globals& G = *now_; 
return ({ const Value t100527[] = {({ const Value t100528[] = {Value((-92.0)), Value(92.0), Value(f3_49511)}; call(G.mix2_153, undefined, t100528, uint32_t(3)); })}; call(G.rad_154, undefined, t100527, uint32_t(1)); });
}
// of3 7435
Value f7129(Value l2_49586, Value D10_49580) { 
return listed({({ const Value t100666 = global(NM(14), SITE(65829)); ({ Arr* t100667 = array(2); t100667->push(Value(({ Value t100668 = get(D10_49580, NM(7), SITE(65830)); (num(t100668) - num(get(D10_49580, NM(152), SITE(65831)))); }))); spread(t100667, ({ const Value t100669 = l2_49586; ({ const Value t100670[] = {Value(function(w7130, "", 1, {}, 2))}; invoke(t100669, NM(16), SITE(65832), t100670, uint32_t(1)); }); })); const Value t100667r = invoke(t100666, NM(302), SITE(65833), t100667->a, uint32_t(t100667->n)); keep(t100667); t100667r; }); }), ({ const Value t100671 = global(NM(14), SITE(65834)); ({ Arr* t100672 = array(2); t100672->push(({ Value t100673 = get(D10_49580, NM(7), SITE(65835)); add(t100673, get(D10_49580, NM(152), SITE(65836))); })); spread(t100672, ({ const Value t100674 = l2_49586; ({ const Value t100675[] = {Value(function(w7131, "", 1, {}, 2))}; invoke(t100674, NM(16), SITE(65837), t100675, uint32_t(1)); }); })); const Value t100672r = invoke(t100671, NM(303), SITE(65838), t100672->a, uint32_t(t100672->n)); keep(t100672); t100672r; }); })});
}
// paint 7567
Value w7155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49675 = c[0]; const Value t100849 = c[1]; needObject(t100849); Value tone3_49676 = get(t100849, NM(299), SITE(66037)); Value t100850 = get(t100849, NM(329), SITE(66038)); if (t100850.undef()) t100850 = Value(0.0); Value glow4_49677 = t100850; Value t100851 = get(t100849, NM(126), SITE(66039)); if (t100851.undef()) t100851 = Value(1.0); Value on13_49678 = t100851; Value kc_49679 = get(t100849, NM(2608), SITE(66040)); Value k_49680 = get(t100849, NM(158), SITE(66041)); Value hid_49681 = get(t100849, NM(1773), SITE(66042)); 
Value p_49682 = get(self, NM(236), SITE(66043));
(void)({ const Value t100852 = x_49675; set(p_49682, NM(7), t100852, SITE(66044)); t100852; });
(void)({ const Value t100853 = k_49680; set(p_49682, NM(158), t100853, SITE(66045)); t100853; });
(void)({ const Value t100854 = kc_49679; set(p_49682, NM(2608), t100854, SITE(66046)); t100854; });
(void)({ const Value t100855 = self; invoke(t100855, NM(890), SITE(66047), nullptr, uint32_t(0)); });
Value ink_49684 = Value(function(w7158, "ink", 3, {tone3_49676, glow4_49677}, 2));
(void)({ const Value t100856 = Value(array()); set(self, NM(1225), t100856, SITE(66048)); t100856; });
for (Walk t100857(get(self, NM(186), SITE(66049))); t100857.next();) { Value c2_49694 = t100857.now();
{
if (truthy(({ Value t100859; t100859 = ({ const Value t100860 = hid_49681; if (t100860.none()) goto L100858; ({ const Value t100861[] = {c2_49694}; call(t100860, undefined, t100861, uint32_t(1)); }); }); L100858: t100859; }))) {
continue;
}
if (truthy(get(c2_49694, NM(568), SITE(66050)))) {
{
(void)({ const Value t100865 = listed({f7158(({ const Value t100862 = get(c2_49694, NM(879), SITE(66051)); truthy(t100862) ? t100862 : TX(232); }), undefined, undefined, tone3_49676, glow4_49677), ({ Value t100864 = ({ const Value t100863 = get(c2_49694, NM(375), SITE(66052)); truthy(t100863) ? t100863 : TX(232); }); f7158(t100864, get(c2_49694, NM(375), SITE(66053)), undefined, tone3_49676, glow4_49677); })}); set(c2_49694, NM(1210), t100865, SITE(66054)); t100865; });
continue;
}
}
const Value t100866 = c2_49694; needObject(t100866); Value X_49695 = get(t100866, NM(7), SITE(66055)); Value Y_49696 = get(t100866, NM(256), SITE(66056)); Value r_49697 = get(t100866, NM(152), SITE(66057)); Value I2_49698 = ({ const Value t100868 = ({ Value t100867 = get(c2_49694, NM(254), SITE(66058)); f7158(t100867, get(c2_49694, NM(140), SITE(66059)), undefined, tone3_49676, glow4_49677); }); set(c2_49694, NM(2564), t100868, SITE(66060)); t100868; }); Value N8_49699 = ({ const Value t100869 = get(c2_49694, NM(140), SITE(66061)); truthy(t100869) ? t100869 : (truthy(get(c2_49694, NM(2614), SITE(66063))) ? null : get(c2_49694, NM(254), SITE(66062))); }); Value F6_49700 = get(c2_49694, NM(2614), SITE(66064));
(void)({ const Value t100873 = listed({({ Value t100871 = get(c2_49694, NM(2615), SITE(66065)); f7158(t100871, (truthy(glow4_49677) ? ({ const Value t100870 = get(c2_49694, NM(2616), SITE(66066)); truthy(t100870) ? t100870 : get(c2_49694, NM(2615), SITE(66067)); }) : null), undefined, tone3_49676, glow4_49677); }), f7158((truthy(({ const Value t100872 = get(c2_49694, NM(2614), SITE(66068)); truthy(t100872) ? t100872 : Value(equal(get(c2_49694, NM(2615), SITE(66069)), TX(5458))); })) ? TX(268) : TX(4163)), undefined, undefined, tone3_49676, glow4_49677), I2_49698}); set(c2_49694, NM(1210), t100873, SITE(66070)); t100873; });
Value face5_49701 = Value(function(w7159, "face5", 2, {x_49675, X_49695, Y_49696, r_49697, ink_49684, F6_49700, tone3_49676, glow4_49677}, 2));
if (equal(get(c2_49694, NM(158), SITE(66071)), TX(6433))) {
{
if (truthy(get(c2_49694, NM(281), SITE(66072)))) {
(void)({ const Value t100875 = (less(glow4_49677, Value(0.02), 1) ? ({ Value t100874 = element(get(c2_49694, NM(281), SITE(66073)), 0.0); f7158(t100874, element(get(c2_49694, NM(281), SITE(66074)), 1.0), undefined, tone3_49676, glow4_49677); }) : Value(0.0)); set(c2_49694, NM(562), t100875, SITE(66075)); t100875; });
}
if (!equal(get(c2_49694, NM(375), SITE(66076)), Value(0.0))) {
{
(void)({ const Value t100876 = p_49682; ({ const Value t100877[] = {Value((num(X_49695) - (num(get(c2_49694, NM(4), SITE(66077))) / 2.0))), Value((num(Y_49696) - (num(get(c2_49694, NM(197), SITE(66078))) / 2.0))), get(c2_49694, NM(4), SITE(66079)), get(c2_49694, NM(197), SITE(66080)), Value(0.5), (truthy(get(c2_49694, NM(375), SITE(66085))) ? (truthy(on13_49678) ? ({ Value t100879 = get(c2_49694, NM(375), SITE(66081)); f7158(t100879, ({ const Value t100878 = get(c2_49694, NM(2617), SITE(66082)); truthy(t100878) ? t100878 : get(c2_49694, NM(375), SITE(66083)); }), undefined, tone3_49676, glow4_49677); }) : f7158(get(c2_49694, NM(879), SITE(66084)), undefined, undefined, tone3_49676, glow4_49677)) : f7158(TX(5896), undefined, undefined, tone3_49676, glow4_49677))}; invoke(t100876, NM(107), SITE(66086), t100877, uint32_t(6)); }); });
(void)({ Value t100881 = get(p_49682, NM(7), SITE(66087)); ({ const Value t100880 = f7158(TX(6435), undefined, undefined, tone3_49676, glow4_49677); set(t100881, NM(173), t100880, SITE(66088)); t100880; }); });
(void)({ const double t100882 = 0.15; set(get(p_49682, NM(7), SITE(66089)), NM(177), Value(t100882), SITE(66090)); t100882; });
(void)({ const Value t100883 = get(p_49682, NM(7), SITE(66091)); invoke(t100883, NM(178), SITE(66092), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_49694, NM(158), SITE(66093)), TX(6434))) {
{
(void)({ const Value t100884 = self; ({ const Value t100885[] = {p_49682, c2_49694, ink_49684, on13_49678}; invoke(t100884, NM(2593), SITE(66094), t100885, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_49694, NM(107), SITE(66095)))) {
{
(void)({ const Value t100886 = p_49682; ({ const Value t100887[] = {Value((num(X_49695) - (num(element(get(c2_49694, NM(107), SITE(66096)), 0.0)) / 2.0))), Value((num(Y_49696) - (num(element(get(c2_49694, NM(107), SITE(66097)), 1.0)) / 2.0))), element(get(c2_49694, NM(107), SITE(66098)), 0.0), element(get(c2_49694, NM(107), SITE(66099)), 1.0), Value(0.5), ({ Value t100891 = element(get(c2_49694, NM(154), SITE(66100)), 1.0); f7158(t100891, ({ Value t100889; t100889 = ({ const Value t100890 = F6_49700; if (t100890.none()) goto L100888; element(t100890, 1.0); }); L100888: t100889; }), undefined, tone3_49676, glow4_49677); })}; invoke(t100886, NM(107), SITE(66101), t100887, uint32_t(6)); }); });
(void)({ const Value t100892 = f7158(TX(5600), undefined, undefined, tone3_49676, glow4_49677); set(x_49675, NM(173), t100892, SITE(66102)); t100892; });
(void)({ const double t100893 = 0.15; set(x_49675, NM(177), Value(t100893), SITE(66103)); t100893; });
(void)({ const Value t100894 = x_49675; invoke(t100894, NM(178), SITE(66104), nullptr, uint32_t(0)); });
(void)({ const Value t100895 = x_49675; invoke(t100895, NM(31), SITE(66105), nullptr, uint32_t(0)); });
(void)({ const Value t100896 = p_49682; ({ const Value t100897[] = {listed({Value((num(X_49695) - (num(element(get(c2_49694, NM(107), SITE(66106)), 0.0)) / 2.0))), Value((num(Y_49696) - (num(element(get(c2_49694, NM(107), SITE(66107)), 1.0)) / 2.0))), add(X_49695, Value((num(element(get(c2_49694, NM(107), SITE(66108)), 0.0)) / 2.0))), Value((num(Y_49696) - (num(element(get(c2_49694, NM(107), SITE(66109)), 1.0)) / 2.0))), add(X_49695, Value((num(element(get(c2_49694, NM(107), SITE(66110)), 0.0)) / 2.0))), add(Y_49696, Value((num(element(get(c2_49694, NM(107), SITE(66111)), 1.0)) / 2.0))), Value((num(X_49695) - (num(element(get(c2_49694, NM(107), SITE(66112)), 0.0)) / 2.0))), add(Y_49696, Value((num(element(get(c2_49694, NM(107), SITE(66113)), 1.0)) / 2.0)))})}; invoke(t100896, NM(259), SITE(66114), t100897, uint32_t(1)); }); });
(void)({ const Value t100898 = x_49675; invoke(t100898, NM(305), SITE(66115), nullptr, uint32_t(0)); });
(void)({ const Value t100899 = self; ({ const Value t100900[] = {p_49682, c2_49694, ink_49684}; invoke(t100899, NM(170), SITE(66116), t100900, uint32_t(3)); }); });
(void)({ const Value t100901 = x_49675; invoke(t100901, NM(38), SITE(66117), nullptr, uint32_t(0)); });
if (((num(kc_49679) * num(element(get(c2_49694, NM(107), SITE(66118)), 1.0))) > 15.0)) {
(void)({ const Value t100902 = self; ({ const Value t100903[] = {p_49682, c2_49694, ink_49684}; invoke(t100902, NM(2618), SITE(66119), t100903, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_49694, NM(291), SITE(66120))) && !truthy(get(c2_49694, NM(1194), SITE(66121))))) {
{
if (equal(get(c2_49694, NM(221), SITE(66122)), TX(1476))) {
{
Value g_49705 = ({ const Value t100904 = x_49675; ({ const Value t100905[] = {Value((num(X_49695) - (num(r_49697) * 0.6))), Value((num(Y_49696) - num(r_49697))), add(X_49695, Value((num(r_49697) * 0.6))), add(Y_49696, r_49697)}; invoke(t100904, NM(280), SITE(66123), t100905, uint32_t(4)); }); });
(void)({ const Value t100906 = listed({listed({Value(0.0), TX(6436)}), listed({Value(0.24), TX(5543)}), listed({Value(0.45), TX(5609)}), listed({Value(0.6), TX(6019)}), listed({Value(0.8), TX(6437)}), listed({Value(1.0), TX(6438)})}); ({ const Value t100907[] = {Value(function(w7160, "", 1, {g_49705, ink_49684, tone3_49676, glow4_49677}, 2))}; invoke(t100906, NM(21), SITE(66124), t100907, uint32_t(1)); }); });
(void)({ const Value t100908 = p_49682; ({ const Value t100909[] = {X_49695, Y_49696, Value((num(r_49697) * 1.12)), g_49705}; invoke(t100908, NM(246), SITE(66125), t100909, uint32_t(4)); }); });
(void)({ const Value t100910 = p_49682; ({ const Value t100911[] = {X_49695, Y_49696, Value((num(r_49697) * 1.02)), f7158(TX(5230), undefined, undefined, tone3_49676, glow4_49677)}; invoke(t100910, NM(246), SITE(66126), t100911, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_49694, NM(221), SITE(66127)), TX(2576)) || equal(get(c2_49694, NM(221), SITE(66128)), TX(6439)))) {
{
Value g_49708 = ({ const Value t100912 = x_49675; ({ const Value t100913[] = {X_49695, Value((num(Y_49696) - num(r_49697))), X_49695, add(Y_49696, r_49697)}; invoke(t100912, NM(280), SITE(66129), t100913, uint32_t(4)); }); });
(void)({ const Value t100914 = listed({listed({Value(0.0), TX(6440)}), listed({Value(0.5), TX(5210)}), listed({Value(1.0), TX(6441)})}); ({ const Value t100915[] = {Value(function(w7161, "", 1, {g_49708, ink_49684, tone3_49676, glow4_49677}, 2))}; invoke(t100914, NM(21), SITE(66130), t100915, uint32_t(1)); }); });
(void)({ const Value t100916 = p_49682; ({ const Value t100917[] = {X_49695, Y_49696, Value((num(r_49697) * (equal(get(c2_49694, NM(221), SITE(66131)), TX(6439)) ? 1.045 : 1.07))), g_49708}; invoke(t100916, NM(246), SITE(66132), t100917, uint32_t(4)); }); });
(void)({ const Value t100918 = p_49682; ({ const Value t100919[] = {X_49695, Y_49696, Value((num(r_49697) * 0.995)), f7158(TX(5213), undefined, undefined, tone3_49676, glow4_49677)}; invoke(t100918, NM(246), SITE(66133), t100919, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_49694, NM(221), SITE(66134)), TX(1477))) {
{
(void)({ const Value t100920 = p_49682; ({ const Value t100921[] = {X_49695, Y_49696, Value((num(r_49697) * 1.06)), f7158(TX(5213), undefined, undefined, tone3_49676, glow4_49677)}; invoke(t100920, NM(246), SITE(66135), t100921, uint32_t(4)); }); });
(void)({ const Value t100922 = p_49682; ({ const Value t100923[] = {X_49695, Y_49696, Value((num(r_49697) * 1.045)), Value((num(r_49697) * 0.025)), f7158(TX(5406), undefined, undefined, tone3_49676, glow4_49677)}; invoke(t100922, NM(47), SITE(66136), t100923, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_49694, NM(221), SITE(66137)), TX(6442))) {
{
(void)({ const Value t100924 = p_49682; ({ const Value t100925[] = {X_49695, Y_49696, Value((num(r_49697) * 1.05)), f7158(TX(5213), undefined, undefined, tone3_49676, glow4_49677)}; invoke(t100924, NM(246), SITE(66138), t100925, uint32_t(4)); }); });
(void)({ const Value t100926 = p_49682; ({ const Value t100927[] = {X_49695, Y_49696, Value((num(r_49697) * 1.03)), Value(({ double t100928 = (num(r_49697) * 0.03); Jmax(t100928, (0.8 / num(kc_49679))); })), f7158(TX(6443), undefined, undefined, tone3_49676, glow4_49677)}; invoke(t100926, NM(47), SITE(66139), t100927, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t100929 = p_49682; ({ const Value t100930[] = {X_49695, Y_49696, r_49697, ({ Arr* t100931 = array(1); spread(t100931, get(c2_49694, NM(154), SITE(66140))); const Value t100931r = call(face5_49701, undefined, t100931->a, uint32_t(t100931->n)); keep(t100931); t100931r; })}; invoke(t100929, NM(246), SITE(66141), t100930, uint32_t(4)); }); });
if (equal(get(c2_49694, NM(221), SITE(66142)), TX(553))) {
(void)({ const Value t100932 = p_49682; ({ const Value t100933[] = {X_49695, Y_49696, r_49697, Value(Jmax(0.14, (0.7 / num(kc_49679)))), f7158(TX(6444), undefined, undefined, tone3_49676, glow4_49677)}; invoke(t100932, NM(47), SITE(66143), t100933, uint32_t(5)); }); });
}
if (truthy(get(c2_49694, NM(360), SITE(66144)))) {
{
(void)({ const Value t100934 = x_49675; invoke(t100934, NM(31), SITE(66145), nullptr, uint32_t(0)); });
(void)({ const Value t100935 = x_49675; invoke(t100935, NM(174), SITE(66146), nullptr, uint32_t(0)); });
(void)({ const Value t100936 = x_49675; ({ const Value t100937[] = {X_49695, Y_49696, Value((num(r_49697) * 0.97)), Value(0.0), Value(G.TAU3_151)}; invoke(t100936, NM(190), SITE(66147), t100937, uint32_t(5)); }); });
(void)({ const Value t100938 = x_49675; invoke(t100938, NM(305), SITE(66148), nullptr, uint32_t(0)); });
(void)({ const Value t100939 = p_49682; ({ const Value t100940[] = {Value((num(X_49695) - num(r_49697))), add(Y_49696, Value((num(r_49697) * 0.25))), Value((2.0 * num(r_49697))), r_49697, f7158(get(c2_49694, NM(360), SITE(66149)), undefined, undefined, tone3_49676, glow4_49677)}; invoke(t100939, NM(229), SITE(66150), t100940, uint32_t(5)); }); });
(void)({ const Value t100941 = x_49675; invoke(t100941, NM(38), SITE(66151), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_49694, NM(158), SITE(66152)), TX(6397))) {
{
{ double i_49712 = 0.0;
for (; (i_49712 < 12.0); (i_49712 = (i_49712 + 1.0))) {
{
double a2_49713 = (({ double t100943 = i_49712; (t100943 * G.TAU3_151); }) / 12.0); double C6_49714 = std::cos(a2_49713); double s2_49715 = std::sin(a2_49713); double w_49716 = ({ double t100944 = (num(r_49697) * (truthy(Jmod(i_49712, 3.0)) ? 0.035 : 0.06)); Jmax(t100944, (0.7 / num(kc_49679))); });
(void)({ const Value t100945 = p_49682; ({ const Value t100946[] = {I2_49698, Value(w_49716), add(X_49695, Value(((C6_49714 * num(r_49697)) * 0.92))), add(Y_49696, Value(((s2_49715 * num(r_49697)) * 0.92))), add(X_49695, Value(({ double t100947 = (C6_49714 * num(r_49697)); (t100947 * (truthy(Jmod(i_49712, 3.0)) ? 0.8 : 0.72)); }))), add(Y_49696, Value(({ double t100948 = (s2_49715 * num(r_49697)); (t100948 * (truthy(Jmod(i_49712, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t100945, NM(48), SITE(66153), t100946, uint32_t(6)); }); });
}
} }
double h4_49711 = (5.2 / num(kc_49679));
if ((h4_49711 < (num(r_49697) * 0.34))) {
for (Walk t100949(listed({listed({TX(6445), Value((-90.0))}), listed({TX(6446), Value(0.0)}), listed({TX(5196), Value(90.0)}), listed({TX(13), Value(180.0)})})); t100949.next();) { const Value t100950 = listOf(t100949.now()); Value s2_49717 = element(t100950, 0.0); Value a2_49718 = element(t100950, 1.0);
(void)({ const Value t100951 = self; ({ const Value t100952[] = {p_49682, s2_49717, add(X_49695, Value(({ double t100953 = std::cos(((num(a2_49718) * M_PI) / 180.0)); (t100953 * ((num(r_49697) * 0.7) - (h4_49711 * 0.55))); }))), add(Y_49696, Value(({ double t100954 = std::sin(((num(a2_49718) * M_PI) / 180.0)); (t100954 * ((num(r_49697) * 0.7) - (h4_49711 * 0.55))); }))), Value(h4_49711), I2_49698, get(c2_49694, NM(146), SITE(66154))}; invoke(t100951, NM(1795), SITE(66155), t100952, uint32_t(7)); }); });
}
}
(void)({ const Value t100955 = self; ({ const Value t100956[] = {x_49675, c2_49694}; invoke(t100955, NM(469), SITE(66156), t100956, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_49694, NM(158), SITE(66157)), TX(698))) {
continue;
}
if (truthy(get(c2_49694, NM(2025), SITE(66158)))) {
(void)({ const Value t100957 = self; ({ const Value t100958[] = {p_49682, c2_49694, ink_49684, on13_49678}; invoke(t100957, NM(2117), SITE(66159), t100958, uint32_t(4)); }); });
} else {
{
(void)({ const Value t100959 = self; ({ const Value t100960[] = {p_49682, c2_49694, ink_49684}; invoke(t100959, NM(170), SITE(66160), t100960, uint32_t(3)); }); });
(void)({ const Value t100961 = self; ({ const Value t100962[] = {p_49682, c2_49694, ink_49684}; invoke(t100961, NM(2618), SITE(66161), t100962, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_49694, NM(291), SITE(66162))) && !truthy(get(c2_49694, NM(1194), SITE(66163)))) && !equal(get(c2_49694, NM(221), SITE(66164)), TX(553)))) {
(void)({ const Value t100963 = self; ({ const Value t100964[] = {x_49675, c2_49694}; invoke(t100963, NM(469), SITE(66165), t100964, uint32_t(2)); }); });
}
}
}
return undefined;
}
// begins 9449
Value w7367(const Call& c) { (void)c;     Value t_50721 = c[0]; Value l_50722 = c[1]; Value e_50723 = c[2]; 
Value a2_50724 = add(get(t_50721, NM(77), SITE(68085)), e_50723);
for (Walk t103210(l_50722); t103210.next();) { Value q2_50725 = t103210.now();
if ((((!equal(q2_50725, t_50721) && equal(get(q2_50725, NM(56), SITE(68086)), TX(56))) && !truthy(get(q2_50725, NM(119), SITE(68087)))) && ({ Value t103211 = get(q2_50725, NM(77), SITE(68088)); less(t103211, get(t_50721, NM(77), SITE(68089)), 0); }))) {
(void)(a2_50724 = Value(({ Value t103212 = a2_50724; Jmax(num(t103212), (num(get(q2_50725, NM(75), SITE(68090))) - num(e_50723))); })));
}
}
return a2_50724;
}
// ball 9816
Value w7391(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50790 = c[0]; Value x_50791 = c[1]; Value y_50792 = c[2]; Value r_50793 = c[3]; Value col_50794 = c[4]; Value a2_50795 = c[5]; Value n3_50796 = c[6]; 
Value M7_50797 = ({ const Value t103322 = c2_50790; invoke(t103322, NM(230), SITE(68176), nullptr, uint32_t(0)); }); double k_50798 = ({ Value t103323 = get(M7_50797, NM(120), SITE(68177)); Jhypot(num(t103323), num(get(M7_50797, NM(121), SITE(68178)))); }); Value X_50799 = ({ double t103325 = ({ double t103324 = (num(get(M7_50797, NM(120), SITE(68179))) * num(x_50791)); (t103324 + (num(get(M7_50797, NM(154), SITE(68180))) * num(y_50792))); }); add(Value(t103325), get(M7_50797, NM(231), SITE(68181))); }); Value Y_50800 = ({ double t103327 = ({ double t103326 = (num(get(M7_50797, NM(121), SITE(68182))) * num(x_50791)); (t103326 + (num(get(M7_50797, NM(232), SITE(68183))) * num(y_50792))); }); add(Value(t103327), get(M7_50797, NM(196), SITE(68184))); }); double R4_50801 = (num(r_50793) * k_50798); double A3_50802 = (num(a2_50795) * num(get(c2_50790, NM(45), SITE(68185))));
if (truthy(({ const Value t103331 = ({ const Value t103328 = G.last_373; !truthy(t103328) ? t103328 : Value((std::fabs((num(n3_50796) - num(get(G.last_373, NM(140), SITE(68186))))) == 1.0)); }); !truthy(t103331) ? t103331 : Value(({ Value t103330 = ({ Value t103329 = G.list_372; element(t103329, (num(lengthOf(G.list_372, SITE(68187))) - 1.0)); }); equal(t103330, get(G.last_373, NM(581), SITE(68188))); })); }))) {
{
Value q3_50804 = get(G.last_373, NM(581), SITE(68189)); Value l_50805 = get(G.last_373, NM(198), SITE(68190));
(void)({ const Value t103332 = l_50805; ({ const Value t103333[] = {listed({X_50799, Y_50800, Value(R4_50801)})}; invoke(t103332, NM(2), SITE(68191), t103333, uint32_t(1)); }); });
Value a0_50806 = element(l_50805, 0.0); Value b0_50807 = element(l_50805, 0.0);
for (Walk t103334(l_50805); t103334.next();) { Value p_50808 = t103334.now();
if (({ Value t103335 = element(p_50808, 2.0); less(t103335, element(a0_50806, 2.0), 0); })) {
(void)(a0_50806 = p_50808);
}
}
for (Walk t103336(l_50805); t103336.next();) { Value p_50809 = t103336.now();
if (({ double t103343 = ({ double t103339 = ({ Value t103337 = element(p_50809, 0.0); (num(t103337) - num(element(a0_50806, 0.0))); }); Jhypot(t103339, ({ Value t103338 = element(p_50809, 1.0); (num(t103338) - num(element(a0_50806, 1.0))); })); }); (t103343 > ({ double t103342 = ({ Value t103340 = element(b0_50807, 0.0); (num(t103340) - num(element(a0_50806, 0.0))); }); Jhypot(t103342, ({ Value t103341 = element(b0_50807, 1.0); (num(t103341) - num(element(a0_50806, 1.0))); })); })); })) {
(void)(b0_50807 = p_50809);
}
}
(void)({ const Value t103344 = element(a0_50806, 0.0); put(q3_50804, Value(0.0), t103344); t103344; });
(void)({ const Value t103345 = element(a0_50806, 1.0); put(q3_50804, Value(1.0), t103345); t103345; });
(void)({ const double t103347 = ({ Value t103346 = element(b0_50807, 0.0); (num(t103346) - num(element(a0_50806, 0.0))); }); put(q3_50804, Value(2.0), Value(t103347)); t103347; });
(void)({ const double t103349 = ({ Value t103348 = element(b0_50807, 1.0); (num(t103348) - num(element(a0_50806, 1.0))); }); put(q3_50804, Value(3.0), Value(t103349)); t103349; });
(void)({ const Value t103350 = element(a0_50806, 2.0); put(q3_50804, Value(4.0), t103350); t103350; });
(void)({ const double t103352 = ({ Value t103351 = element(a0_50806, 2.0); Jmax(num(t103351), num(element(b0_50807, 2.0))); }); put(q3_50804, Value(5.0), Value(t103352)); t103352; });
(void)({ const double t103353 = Jmax(num(element(q3_50804, 7.0)), A3_50802); put(q3_50804, Value(7.0), Value(t103353)); t103353; });
(void)({ const Value t103354 = n3_50796; set(G.last_373, NM(140), t103354, SITE(68192)); t103354; });
return undefined;
}
}
Value q2_50803 = listed({X_50799, Y_50800, Value(0.0), Value(((-2.0) * R4_50801)), Value(R4_50801), Value((R4_50801 * 1.6)), col_50794, Value(A3_50802)});
(void)({ const Value t103355 = G.list_372; ({ const Value t103356[] = {q2_50803}; invoke(t103355, NM(2), SITE(68193), t103356, uint32_t(1)); }); });
(void)(G.last_373 = made(SHAPE(1272), {n3_50796, q2_50803, listed({listed({X_50799, Y_50800, Value(R4_50801)})})}));
return undefined;
}
// function 10403
Value w7414(const Call& c) { (void)c;   const Value f3_50894 = c.fn->held_()[0];  Value i_50896 = c[0]; 
return ({ const Value t103469[] = {({ const Value t103470 = f3_50894; ({ const Value t103471[] = {i_50896, add(i_50896, Value(2.0))}; invoke(t103470, NM(226), SITE(68247), t103471, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(68246)), undefined, t103469, uint32_t(2)); });
}
// less 11095
Value w7428(const Call& c) { Globals& G = *now_; (void)c;     Value W9_50957 = c[0]; 
return Value((G.up_463 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t103547 = (2.0 * num(W9_50957)); (t103547 / num(get(G.S4_441, NM(314), SITE(68299)))); }))))));
}
// function 14475
Value w7764(const Call& c) { (void)c;   const Value K_52617 = c.fn->held_()[0]; const Value i_52618 = c.fn->held_()[1]; const Value P15_52620 = c.fn->held_()[2];  Value q2_52650 = c[0]; 
return Value(({ Value t107824 = element(q2_52650, 1.0); less(t107824, Value((f7761(element(q2_52650, 0.0), K_52617, i_52618, P15_52620) + 24.0)), 1); }));
}
// function 14608
Value w7793(const Call& c) { (void)c;   const Value foot8_52754 = c.fn->held_()[0]; const double h4_52750 = num(c.fn->held_()[1]); const Value i_52741 = c.fn->held_()[2]; const Value K_52740 = c.fn->held_()[3]; const double w_52751 = num(c.fn->held_()[4]);  Value a2_52774 = c[0]; 
return Value(({ double t108152 = f7787(a2_52774, h4_52750, i_52741); Jmax(t108152, f7789(a2_52774, i_52741, K_52740, w_52751)); }));
}
// haydry 15068
Value w7815(const Call& c) { (void)c;     Value K_52928 = c[0]; Value q2_52929 = c[1]; Value T5_52930 = c[2]; 
const Value t108528 = K_52928; needObject(t108528); Value c2_52931 = get(t108528, NM(154), SITE(71648)); const Value t108529 = T5_52930; needObject(t108529); Value m3_52932 = get(t108529, NM(250), SITE(71649)); Value fill_52933 = get(t108529, NM(176), SITE(71650)); Value ink_52934 = get(t108529, NM(254), SITE(71651));
{ double j_52935 = 0.0;
for (; (j_52935 < 8.0); (j_52935 = (j_52935 + 1.0))) {
{
const Value t108537 = listOf(({ const Value t108531 = T5_52930; ({ const Value t108532[] = {({ Value t108536 = ({ Value t108533 = get(q2_52929, NM(77), SITE(71652)); add(t108533, Value(((j_52935 - 4.0) * 3.1))); }); add(t108536, Value((num(({ const Value t108534 = T5_52930; ({ const Value t108535[] = {Value(j_52935)}; invoke(t108534, NM(152), SITE(71653), t108535, uint32_t(1)); }); })) * 1.2))); })}; invoke(t108531, NM(53), SITE(71654), t108532, uint32_t(1)); }); })); Value x_52936 = element(t108537, 0.0); Value y_52937 = element(t108537, 1.0); double h4_52938 = ((1.5 + (0.3 * num(({ const Value t108538 = T5_52930; ({ const Value t108539[] = {Value((j_52935 + 9.0))}; invoke(t108538, NM(152), SITE(71655), t108539, uint32_t(1)); }); })))) * num(m3_52932));
(void)({ const Value t108540 = T5_52930; ({ const Value t108541[] = {x_52936, y_52937, Value(0.6)}; invoke(t108540, NM(330), SITE(71656), t108541, uint32_t(3)); }); });
(void)({ const Value t108543 = ({ const Value t108542[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_52933, undefined, t108542, uint32_t(1)); }); set(c2_52931, NM(25), t108543, SITE(71657)); t108543; });
(void)({ const Value t108544 = ink_52934; set(c2_52931, NM(173), t108544, SITE(71658)); t108544; });
(void)({ const double t108545 = 0.7; set(c2_52931, NM(177), Value(t108545), SITE(71659)); t108545; });
(void)({ const Value t108546 = c2_52931; invoke(t108546, NM(174), SITE(71660), nullptr, uint32_t(0)); });
(void)({ const Value t108547 = c2_52931; ({ const Value t108548[] = {Value((num(x_52936) - (0.6 * num(m3_52932)))), y_52937}; invoke(t108547, NM(181), SITE(71661), t108548, uint32_t(2)); }); });
(void)({ const Value t108549 = c2_52931; ({ const Value t108550[] = {Value((num(x_52936) - (0.75 * num(m3_52932)))), Value((num(y_52937) - (h4_52938 * 0.6))), Value((num(x_52936) - (0.1 * num(m3_52932)))), Value((num(y_52937) - h4_52938))}; invoke(t108549, NM(227), SITE(71662), t108550, uint32_t(4)); }); });
(void)({ const Value t108551 = c2_52931; ({ const Value t108552[] = {add(x_52936, Value((0.1 * num(m3_52932)))), Value((num(y_52937) - h4_52938))}; invoke(t108551, NM(180), SITE(71663), t108552, uint32_t(2)); }); });
(void)({ const Value t108553 = c2_52931; ({ const Value t108554[] = {add(x_52936, Value((0.75 * num(m3_52932)))), Value((num(y_52937) - (h4_52938 * 0.6))), add(x_52936, Value((0.6 * num(m3_52932)))), y_52937}; invoke(t108553, NM(227), SITE(71664), t108554, uint32_t(4)); }); });
(void)({ const Value t108555 = c2_52931; invoke(t108555, NM(179), SITE(71665), nullptr, uint32_t(0)); });
(void)({ const Value t108556 = c2_52931; invoke(t108556, NM(176), SITE(71666), nullptr, uint32_t(0)); });
(void)({ const Value t108557 = c2_52931; invoke(t108557, NM(31), SITE(71667), nullptr, uint32_t(0)); });
(void)({ const Value t108558 = c2_52931; const Value t108560 = get(t108558, NM(45), SITE(71668)); const double t108561 = (num(t108560) * 0.6); set(t108558, NM(45), Value(t108561), SITE(71669)); t108561; });
(void)({ const Value t108562 = c2_52931; invoke(t108562, NM(178), SITE(71670), nullptr, uint32_t(0)); });
(void)({ const Value t108563 = c2_52931; invoke(t108563, NM(38), SITE(71671), nullptr, uint32_t(0)); });
(void)({ const Value t108564 = c2_52931; invoke(t108564, NM(174), SITE(71672), nullptr, uint32_t(0)); });
(void)({ const Value t108565 = c2_52931; ({ const Value t108566[] = {x_52936, Value((num(y_52937) - h4_52938))}; invoke(t108565, NM(181), SITE(71673), t108566, uint32_t(2)); }); });
(void)({ const Value t108567 = c2_52931; ({ const Value t108568[] = {x_52936, Value(({ double t108569 = (num(y_52937) - h4_52938); (t108569 - (0.35 * num(m3_52932))); }))}; invoke(t108567, NM(180), SITE(71674), t108568, uint32_t(2)); }); });
(void)({ const Value t108570 = c2_52931; invoke(t108570, NM(178), SITE(71675), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_52928, NM(186), SITE(71676)), NM(367), SITE(71677)), Value((-2.5)), 1)) {
(void)({ const Value t108571 = K_52928; ({ const Value t108572[] = {add(get(q2_52929, NM(77), SITE(71678)), Value(14.0)), get(q2_52929, NM(133), SITE(71679)), ({ Obj* t108573 = object(6); copyInto(t108573, ({ const Value t108574 = K_52928; ({ const Value t108575[] = {get(q2_52929, NM(135), SITE(71680))}; invoke(t108574, NM(368), SITE(71681), t108575, uint32_t(1)); }); })); t108573->put(NM(138), TX(666)); t108573->put(NM(57), TX(667)); t108573->put(NM(98), Value(2.0)); t108573->put(NM(99), TX(6604)); t108573->put(NM(139), Value((-1.0))); Value{t108573}; })}; invoke(t108571, NM(151), SITE(71682), t108572, uint32_t(3)); }); });
}
return undefined;
}
// maypole 15455
Value w7834(const Call& c) { Globals& G = *now_; (void)c;     Value K_53108 = c[0]; Value q2_53109 = c[1]; Value T5_53110 = c[2]; 
const Value t109268 = K_53108; needObject(t109268); Value c2_53111 = get(t109268, NM(154), SITE(72212)); const Value t109269 = T5_53110; needObject(t109269); Value x_53112 = get(t109269, NM(7), SITE(72213)); Value y_53113 = get(t109269, NM(8), SITE(72214)); Value m3_53114 = get(t109269, NM(250), SITE(72215));
(void)({ const double t109270 = Jmax(1.4, (0.2 * num(m3_53114))); set(c2_53111, NM(177), Value(t109270), SITE(72216)); t109270; });
{ double e_53115 = 0.0;
for (; (e_53115 < 12.0); (e_53115 = (e_53115 + 1.0))) {
{
(void)({ const Value t109274 = ({ const Value t109272 = T5_53110; ({ const Value t109273[] = {(truthy(double(i32(e_53115) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t109272, NM(176), SITE(72217), t109273, uint32_t(1)); }); }); set(c2_53111, NM(173), t109274, SITE(72218)); t109274; });
(void)({ const Value t109275 = c2_53111; invoke(t109275, NM(174), SITE(72219), nullptr, uint32_t(0)); });
(void)({ const Value t109276 = c2_53111; ({ const Value t109277[] = {x_53112, Value((num(y_53113) - (e_53115 * num(m3_53114))))}; invoke(t109276, NM(181), SITE(72220), t109277, uint32_t(2)); }); });
(void)({ const Value t109278 = c2_53111; ({ const Value t109279[] = {x_53112, Value((num(y_53113) - ((e_53115 + 1.0) * num(m3_53114))))}; invoke(t109278, NM(180), SITE(72221), t109279, uint32_t(2)); }); });
(void)({ const Value t109280 = c2_53111; invoke(t109280, NM(178), SITE(72222), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t109283 = ({ const Value t109281 = T5_53110; ({ const Value t109282[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t109281, NM(176), SITE(72223), t109282, uint32_t(1)); }); }); set(c2_53111, NM(173), t109283, SITE(72224)); t109283; });
(void)({ const double t109284 = Jmax(1.4, (0.24 * num(m3_53114))); set(c2_53111, NM(177), Value(t109284), SITE(72225)); t109284; });
for (Walk t109285(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t109285.next();) { const Value t109286 = listOf(t109285.now()); Value b_53116 = element(t109286, 0.0); Value r_53117 = element(t109286, 1.0);
{
(void)({ const Value t109287 = c2_53111; invoke(t109287, NM(174), SITE(72226), nullptr, uint32_t(0)); });
(void)({ const Value t109288 = c2_53111; ({ const Value t109289[] = {x_53112, Value((num(y_53113) - (num(b_53116) * num(m3_53114)))), Value((num(r_53117) * num(m3_53114))), Value((0.26 * num(m3_53114))), Value(0.0), Value(0.0), Value(G.TAU11_637)}; invoke(t109288, NM(175), SITE(72227), t109289, uint32_t(7)); }); });
(void)({ const Value t109290 = c2_53111; invoke(t109290, NM(178), SITE(72228), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t109293 = ({ const Value t109291 = T5_53110; ({ const Value t109292[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t109291, NM(176), SITE(72229), t109292, uint32_t(1)); }); }); set(c2_53111, NM(25), t109293, SITE(72230)); t109293; });
{ double e_53118 = 0.0;
for (; (e_53118 < 3.0); (e_53118 = (e_53118 + 1.0))) {
for (Walk t109295(listed({Value((-1.0)), Value(1.0)})); t109295.next();) { Value d_53119 = t109295.now();
(void)({ const Value t109296 = c2_53111; ({ const Value t109297[] = {add(x_53112, Value(((num(d_53119) * (0.5 + (e_53118 * 0.1))) * num(m3_53114)))), Value((num(y_53113) - ((4.0 + (e_53118 * 1.2)) * num(m3_53114)))), Value((0.5 * num(m3_53114))), Value((0.4 * num(m3_53114)))}; invoke(t109296, NM(44), SITE(72231), t109297, uint32_t(4)); }); });
}
} }
return undefined;
}
// tvskyline 16550
Value w7890(const Call& c) { Globals& G = *now_; (void)c;     Value K_53595 = c[0]; Value i_53596 = c[1]; Value T5_53597 = c[2]; 
Value g_53598 = ({ const Value t110754 = K_53595; ({ const Value t110755[] = {Value(0.2), get(T5_53597, NM(250), SITE(73194))}; invoke(t110754, NM(30), SITE(73195), t110755, uint32_t(2)); }); }); Value P15_53599 = f128(K_53595, T5_53597, made(SHAPE(848), {g_53598})); Value glass3_53600 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_53601 = 0.0;
for (; (e_53601 < 26.0); (e_53601 = (e_53601 + 1.0))) {
{
double a2_53602 = ({ double t110759 = ((e_53601 - 13.0) * 34.0); (t110759 + (14.0 * num(({ const Value t110757 = T5_53597; ({ const Value t110758[] = {Value(1.0), Value(e_53601)}; invoke(t110757, NM(152), SITE(73196), t110758, uint32_t(2)); }); })))); }); Value k_53603 = ({ const Value t110760 = T5_53597; ({ const Value t110761[] = {Value(2.0), Value(e_53601)}; invoke(t110760, NM(152), SITE(73197), t110761, uint32_t(2)); }); }); double h4_53604 = (less(k_53603, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t110762 = T5_53597; ({ const Value t110763[] = {Value(3.0), Value(e_53601)}; invoke(t110762, NM(152), SITE(73198), t110763, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t110764 = T5_53597; ({ const Value t110765[] = {Value(3.0), Value(e_53601)}; invoke(t110764, NM(152), SITE(73199), t110765, uint32_t(2)); }); }))))); double w_53605 = (less(k_53603, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t110766 = T5_53597; ({ const Value t110767[] = {Value(4.0), Value(e_53601)}; invoke(t110766, NM(152), SITE(73200), t110767, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t110768 = P15_53599; ({ const Value t110769[] = {Value(a2_53602), Value((-3.0)), Value(w_53605), Value(h4_53604), (less(k_53603, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t110768, NM(107), SITE(73201), t110769, uint32_t(5)); }); });
if (less(k_53603, Value(0.35), 3)) {
(void)({ const Value t110770 = P15_53599; ({ const Value t110771[] = {listed({listed({Value(a2_53602), Value((h4_53604 - 3.0))}), listed({Value((a2_53602 + 3.0)), Value((h4_53604 + 2.0))}), listed({Value(((a2_53602 + w_53605) - 3.0)), Value((h4_53604 + 2.0))}), listed({Value((a2_53602 + w_53605)), Value((h4_53604 - 3.0))})}), ({ const Value t110772 = P15_53599; ({ const Value t110773[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t110772, NM(264), SITE(73202), t110773, uint32_t(1)); }); })}; invoke(t110770, NM(260), SITE(73203), t110771, uint32_t(2)); }); });
}
(void)({ const Value t110774 = P15_53599; ({ const Value t110775[] = {Value((a2_53602 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_53605 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_53604 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t110776 = get(i_53596, NM(131), SITE(73204)); add(t110776, Value(e_53601)); }), made(SHAPE(1282), {Value(0.85)})}; invoke(t110774, NM(269), SITE(73205), t110775, uint32_t(10)); }); });
}
} }
(void)({ const Value t110777 = P15_53599; ({ const Value t110778[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t110777, NM(270), SITE(73206), t110778, uint32_t(6)); }); });
(void)({ const Value t110779 = P15_53599; ({ const Value t110780[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t110779, NM(246), SITE(73207), t110780, uint32_t(4)); }); });
(void)({ const Value t110781 = P15_53599; ({ const Value t110782[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t110781, NM(265), SITE(73208), t110782, uint32_t(2)); }); });
(void)({ const Value t110783 = P15_53599; ({ const Value t110784[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_53596, NM(131), SITE(73209)), made(SHAPE(453), {Value(1.0)})}; invoke(t110783, NM(269), SITE(73210), t110784, uint32_t(10)); }); });
(void)({ const Value t110785 = P15_53599; ({ const Value t110786[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t110785, NM(270), SITE(73211), t110786, uint32_t(6)); }); });
for (Walk t110787(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t110787.next();) { const Value t110788 = listOf(t110787.now()); Value b_53606 = element(t110788, 0.0); Value q2_53607 = element(t110788, 1.0);
(void)({ const Value t110789 = P15_53599; ({ const Value t110790[] = {Value((-56.4)), b_53606, Value(1.8), Value(14.0), q2_53607, Value(false)}; invoke(t110789, NM(107), SITE(73212), t110790, uint32_t(6)); }); });
}
(void)({ const Value t110791 = P15_53599; ({ const Value t110792[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t110791, NM(272), SITE(73213), t110792, uint32_t(4)); }); });
(void)({ const Value t110793 = P15_53599; ({ const Value t110794[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t110793, NM(272), SITE(73214), t110794, uint32_t(4)); }); });
(void)({ const Value t110795 = P15_53599; ({ const Value t110796[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t110795, NM(107), SITE(73215), t110796, uint32_t(5)); }); });
(void)({ const Value t110797 = P15_53599; ({ const Value t110798[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_53596, NM(131), SITE(73216)), Value(60.0)), made(SHAPE(450), {Value(1.0), Value(0.6)})}; invoke(t110797, NM(269), SITE(73217), t110798, uint32_t(10)); }); });
(void)({ const Value t110799 = P15_53599; ({ const Value t110800[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t110801 = K_53595; ({ const Value t110802[] = {({ const Value t110803 = K_53595; ({ const Value t110804[] = {({ const Value t110805 = get(K_53595, NM(186), SITE(73218)); ({ const Value t110806[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t110805, NM(282), SITE(73219), t110806, uint32_t(1)); }); }), G.WARM4_422, Value((0.4 * num(({ const Value t110807 = get(K_53595, NM(186), SITE(73220)); ({ const Value t110808[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t110807, NM(126), SITE(73221), t110808, uint32_t(4)); }); }))))}; invoke(t110803, NM(249), SITE(73222), t110804, uint32_t(3)); }); })}; invoke(t110801, NM(248), SITE(73223), t110802, uint32_t(1)); }); })}; invoke(t110799, NM(260), SITE(73224), t110800, uint32_t(2)); }); });
(void)({ const Value t110809 = P15_53599; ({ const Value t110810[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P15_53599, NM(254), SITE(73225)), Value(0.8)}; invoke(t110809, NM(261), SITE(73226), t110810, uint32_t(3)); }); });
for (Walk t110811(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t110811.next();) { Value a2_53608 = t110811.now();
{
(void)({ const Value t110812 = P15_53599; ({ const Value t110813[] = {listed({listed({Value((num(a2_53608) - 1.0)), Value(0.0)}), listed({Value((num(a2_53608) - 1.0)), Value(74.0)})}), listed({listed({add(a2_53608, Value(1.0)), Value(0.0)}), listed({add(a2_53608, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t110812, NM(271), SITE(73227), t110813, uint32_t(5)); }); });
(void)({ const Value t110814 = P15_53599; ({ const Value t110815[] = {listed({listed({listed({Value((num(a2_53608) - 16.0)), Value(74.0)}), listed({add(a2_53608, Value(50.0)), Value(74.0)})}), listed({listed({a2_53608, Value(80.0)}), listed({add(a2_53608, Value(44.0)), Value(74.0)})}), listed({listed({a2_53608, Value(80.0)}), listed({Value((num(a2_53608) - 14.0)), Value(74.0)})}), listed({listed({a2_53608, Value(74.0)}), listed({a2_53608, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t110814, NM(261), SITE(73228), t110815, uint32_t(3)); }); });
(void)({ const Value t110816 = P15_53599; ({ const Value t110817[] = {a2_53608, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t110816, NM(272), SITE(73229), t110817, uint32_t(4)); }); });
}
}
(void)({ const Value t110818 = P15_53599; ({ const Value t110819[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_53600}; invoke(t110818, NM(107), SITE(73230), t110819, uint32_t(5)); }); });
(void)({ const Value t110820 = P15_53599; ({ const Value t110821[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_53596, NM(131), SITE(73231)), Value(90.0)), made(SHAPE(1282), {Value(0.9)})}; invoke(t110820, NM(269), SITE(73232), t110821, uint32_t(10)); }); });
return undefined;
}
// function 17103
Value w7926(const Call& c) { (void)c;     Value p_53922 = c[0]; Value q2_53923 = c[1]; 
return Value(({ Value t111795 = element(q2_53923, 1.0); (num(t111795) - num(element(p_53922, 1.0))); }));
}
// stacks 17515
Value w7967(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54220 = c[0]; Value r_54221 = c[1]; Value s2_54222 = c[2]; 
{ double e_54225 = 0.0;
for (; (e_54225 < 7.0); (e_54225 = (e_54225 + 1.0))) {
{
double a3_54226 = ((-46.0) + (e_54225 * 13.0)); double n3_54227 = (1.0 + double(i32((num(({ const Value t112550[] = {s2_54222, Value(e_54225)}; call(G.hash_228, undefined, t112550, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_54228 = 0.0;
for (; (u_54228 < n3_54227); (u_54228 = (u_54228 + 1.0))) {
(void)({ const Value t112552 = P15_54220; ({ const Value t112553[] = {Value(a3_54226), Value(((u_54228 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t112555 = G.BOXES_695; element(t112555, double(i32((num(({ const Value t112554[] = {s2_54222, Value(e_54225), Value((u_54228 + 1.0))}; call(G.hash_228, undefined, t112554, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t112552, NM(107), SITE(74250), t112553, uint32_t(5)); }); });
} }
}
} }
Value q2_54223 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_54224 = ((-20.0) + (40.0 * num(({ const Value t112556[] = {Value(2.0)}; call(r_54221, undefined, t112556, uint32_t(1)); }))));
(void)({ const Value t112557 = P15_54220; ({ const Value t112558[] = {listed({listed({listed({Value(a2_54224), Value(0.0)}), listed({Value(a2_54224), Value(21.0)})}), listed({listed({Value((a2_54224 + 27.0)), Value(0.0)}), listed({Value((a2_54224 + 27.0)), Value(21.0)})})}), q2_54223, Value(Jmax(1.2, (1.4 * num(get(P15_54220, NM(250), SITE(74251))))))}; invoke(t112557, NM(261), SITE(74252), t112558, uint32_t(3)); }); });
(void)({ Value t112560; t112560 = ({ const Value t112561 = P15_54220; const Value t112562 = get(t112561, NM(262), SITE(74253)); if (t112562.none()) goto L112559; ({ const Value t112563[] = {Value((a2_54224 - 3.0)), Value(22.0), Value((a2_54224 + 30.0)), Value(22.0), Value(2.4), q2_54223}; call(t112562, t112561, t112563, uint32_t(6)); }); }); L112559: t112560; });
(void)({ const Value t112564 = P15_54220; ({ const Value t112565[] = {Value((a2_54224 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t112564, NM(107), SITE(74254), t112565, uint32_t(5)); }); });
(void)({ const Value t112566 = P15_54220; ({ const Value t112567[] = {Value((a2_54224 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t112566, NM(272), SITE(74255), t112567, uint32_t(4)); }); });
return undefined;
}
// dusk 18145
Value w8030(const Call& c) { (void)c;     Value e_54483 = c[0]; 
return Value(less(get(e_54483, NM(218), SITE(74598)), Value(0.25), 1));
}
// busker 19090
Value w8095(const Call& c) { Globals& G = *now_; (void)c;     Value K_54804 = c[0]; Value q2_54805 = c[1]; Value T5_54806 = c[2]; 
if (!truthy(({ const Value t113830[] = {K_54804}; call(G.out_742, undefined, t113830, uint32_t(1)); }))) {
return undefined;
}
Value P15_54807 = f128(K_54804, T5_54806, undefined); double t_54808 = (num(get(K_54804, NM(148), SITE(75080))) * 5.0);
(void)({ const Value t113831[] = {K_54804, q2_54805, Value(0.0), made(SHAPE(1338), {TX(696), Value(1.0), Value(2.0), TX(6686)})}; call(G.one2_744, undefined, t113831, uint32_t(4)); });
(void)({ const Value t113832 = P15_54807; ({ const Value t113833[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t113832, NM(263), SITE(75081), t113833, uint32_t(5)); }); });
(void)({ const Value t113834 = P15_54807; ({ const Value t113835[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_54808))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t113834, NM(261), SITE(75082), t113835, uint32_t(3)); }); });
(void)({ const Value t113836 = P15_54807; ({ const Value t113837[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t113836, NM(263), SITE(75083), t113837, uint32_t(5)); }); });
{ double e_54809 = 0.0;
for (; (e_54809 < 5.0); (e_54809 = (e_54809 + 1.0))) {
(void)({ const Value t113839[] = {K_54804, q2_54805, Value((2.6 + (e_54809 * 0.85))), made(SHAPE(1335), {Value((-1.0)), ((e_54809 == 2.0) ? TX(1015) : TX(65))}), Value((e_54809 + 1.0))}; call(G.one2_744, undefined, t113839, uint32_t(5)); });
} }
(void)({ const Value t113840 = K_54804; ({ const Value t113841[] = {add(get(q2_54805, NM(77), SITE(75084)), Value(2.0)), get(q2_54805, NM(133), SITE(75085)), ({ const Value t113842[] = {K_54804, add(get(q2_54805, NM(135), SITE(75086)), Value(9.0)), made(SHAPE(209), {Value((-1.0))})}; call(G.kids_431, undefined, t113842, uint32_t(3)); })}; invoke(t113840, NM(151), SITE(75087), t113841, uint32_t(3)); }); });
return undefined;
}
// borderstone 19368
Value w8119(const Call& c) { Globals& G = *now_; (void)c;     Value K_54967 = c[0]; Value q2_54968 = c[1]; Value T5_54969 = c[2]; 
Value P15_54970 = f128(K_54967, T5_54969, undefined);
(void)({ const Value t114372 = T5_54969; ({ const Value t114373[] = {get(T5_54969, NM(7), SITE(75440)), get(T5_54969, NM(8), SITE(75441)), Value(0.8)}; invoke(t114372, NM(330), SITE(75442), t114373, uint32_t(3)); }); });
(void)({ const Value t114374 = P15_54970; ({ const Value t114375[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t114374, NM(107), SITE(75443), t114375, uint32_t(5)); }); });
(void)({ const Value t114376 = P15_54970; ({ const Value t114377[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t114376, NM(260), SITE(75444), t114377, uint32_t(2)); }); });
(void)({ const Value t114378 = P15_54970; ({ const Value t114379[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1325), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t114378, NM(269), SITE(75445), t114379, uint32_t(10)); }); });
if (truthy(({ const bool t114383 = less(({ const Value t114380 = T5_54969; ({ const Value t114381[] = {Value(1.0)}; invoke(t114380, NM(152), SITE(75446), t114381, uint32_t(1)); }); }), Value(0.5), 0); !t114383 ? Value(t114383) : ({ const Value t114382[] = {K_54967}; call(G.out_742, undefined, t114382, uint32_t(1)); }); }))) {
(void)({ const Value t114384[] = {K_54967, q2_54968, Value(1.8), made(SHAPE(1351), {Value((-1.0)), TX(990), Value(2.0), TX(6709)})}; call(G.one2_744, undefined, t114384, uint32_t(4)); });
}
return undefined;
}
// lag 23563
Value w8365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55963 = c[0]; Value dz_55964 = c[1]; Value a2_55965 = c[2]; 
double u_55966 = (({ Value t116721 = ({ const Value t116720 = get(o_55963, NM(545), SITE(77626)); truthy(t116720) ? t116720 : Value(0.0); }); (num(t116721) * num(get(o_55963, NM(139), SITE(77627)))); }) * Jsign(num(dz_55964)));
return Value(((u_55966 < (-0.05)) ? (((-2.0) * u_55966) / num(a2_55965)) : 0.0));
}
// function 23672
Value w8377(const Call& c) { (void)c;   const Value o_56045 = c.fn->held_()[0]; const Value back5_56049 = c.fn->held_()[1];  Value e_56050 = c[0]; 
double d_56051 = ({ double t116864 = ({ Value t116862 = get(e_56050, NM(77), SITE(77749)); (num(t116862) - num(get(o_56045, NM(77), SITE(77750)))); }); (t116864 - (num(({ Value t116863 = get(e_56050, NM(58), SITE(77751)); add(t116863, get(o_56045, NM(58), SITE(77752))); })) / 2.0)); });
return Value((((less(get(e_56050, NM(139), SITE(77753)), Value(0.0), 0) && !truthy(get(e_56050, NM(541), SITE(77754)))) && (d_56051 > ({ double t116865 = (-num(get(o_56045, NM(58), SITE(77755)))); (t116865 - num(get(e_56050, NM(58), SITE(77756)))); }))) && (d_56051 < (num(({ Value t116866 = get(o_56045, NM(182), SITE(77757)); add(t116866, Value(Jmax(num(get(e_56050, NM(182), SITE(77758))), 9.0))); })) * num(back5_56049)))));
}
// react 24256
Value w8435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56380 = c[0]; Value s2_56381 = c[1]; Value v_56382 = c[2]; Value N8_56383 = c[3]; 
Value T5_56384 = get(self, NM(550), SITE(78620)); Value me_56385 = ({ const Value t117710 = self; ({ const Value t117711[] = {get(T5_56384, NM(951), SITE(78621))}; invoke(t117710, NM(8), SITE(78622), t117711, uint32_t(1)); }); }); Value goal_56386 = ({ const Value t117712 = self; ({ const Value t117713[] = {get(self, NM(537), SITE(78623))}; invoke(t117712, NM(8), SITE(78624), t117713, uint32_t(1)); }); });
(void)({ const double t117714 = Jmax(0.0, (num(get(self, NM(2277), SITE(78625))) - num(dt_56380))); set(self, NM(2277), Value(t117714), SITE(78626)); t117714; });
for (Walk t117715(get(T5_56384, NM(198), SITE(78627))); t117715.next();) { Value o_56389 = t117715.now();
if (((less(get(o_56389, NM(2821), SITE(78628)), Value(0.0), 1) && less(get(o_56389, NM(139), SITE(78629)), Value(0.0), 1)) && !truthy(get(o_56389, NM(541), SITE(78630))))) {
{
for (Walk t117716(get(T5_56384, NM(198), SITE(78631))); t117716.next();) { Value q2_56390 = t117716.now();
if (((((((!equal(q2_56390, o_56389) && less(get(q2_56390, NM(139), SITE(78632)), Value(0.0), 1)) && !truthy(get(q2_56390, NM(541), SITE(78633)))) && ({ Value t117717 = get(q2_56390, NM(77), SITE(78634)); less(t117717, get(o_56389, NM(77), SITE(78635)), 1); })) && (std::fabs(({ Value t117718 = get(q2_56390, NM(53), SITE(78636)); (num(t117718) - num(get(o_56389, NM(53), SITE(78637)))); })) < 0.58)) && ({ double t117723 = ({ double t117721 = ({ Value t117719 = get(q2_56390, NM(77), SITE(78638)); (num(t117719) - num(get(o_56389, NM(77), SITE(78639)))); }); (t117721 - (num(({ Value t117720 = get(q2_56390, NM(58), SITE(78640)); add(t117720, get(o_56389, NM(58), SITE(78641))); })) / 2.0)); }); (t117723 < (5.0 + (Jmax(0.0, ({ Value t117722 = get(o_56389, NM(182), SITE(78642)); (num(t117722) - num(get(q2_56390, NM(182), SITE(78643)))); })) * 2.4))); })) && !less(get(q2_56390, NM(2821), SITE(78644)), Value(0.3), 1))) {
(void)({ const Value t117724 = add(get(o_56389, NM(2821), SITE(78645)), Value(0.4)); set(q2_56390, NM(2821), t117724, SITE(78646)); t117724; });
}
}
}
}
}
bool shut3_56387 = (equal(N8_56383, Value(1.0)) && !truthy(({ const Value t117725 = self; ({ const Value t117726[] = {add(s2_56381, Value((num(v_56382) * 1.5)))}; invoke(t117725, NM(882), SITE(78647), t117726, uint32_t(1)); }); })));
bool shoved_56388 = false;
for (Walk t117727(get(T5_56384, NM(198), SITE(78648))); t117727.next();) { Value o_56391 = t117727.now();
{
if (truthy(({ const Value t117729 = get(o_56391, NM(541), SITE(78649)); truthy(t117729) ? t117729 : ({ const Value t117728 = get(o_56391, NM(605), SITE(78650)); !truthy(t117728) ? t117728 : Value(less(get(o_56391, NM(139), SITE(78651)), Value(0.0), 1)); }); }))) {
continue;
}
double d_56392 = (num(get(o_56391, NM(77), SITE(78652))) - num(s2_56381)); double half5_56393 = (num(({ Value t117730 = get(o_56391, NM(58), SITE(78653)); add(t117730, get(T5_56384, NM(58), SITE(78654))); })) / 2.0); double g_56394 = (std::fabs(d_56392) - half5_56393);
if ((g_56394 > 700.0)) {
continue;
}
Value NEAR6_56395 = ({ const Value t117731 = self; ({ const Value t117732[] = {o_56391}; invoke(t117731, NM(212), SITE(78655), t117732, uint32_t(1)); }); });
if (less(get(o_56391, NM(139), SITE(78656)), Value(0.0), 1)) {
{
double lat2_56396 = std::fabs((num(get(o_56391, NM(53), SITE(78657))) - num(me_56385))); bool path4_56397 = less(Value(Jmin(lat2_56396, std::fabs((num(get(o_56391, NM(53), SITE(78658))) - num(goal_56386))))), NEAR6_56395, 0); double rel_56398 = (num(v_56382) - num(get(o_56391, NM(182), SITE(78659))));
if (!path4_56397) {
{
(void)({ const double t117733 = 0.0; set(o_56391, NM(2821), Value(t117733), SITE(78660)); t117733; });
if (({ Value t117734 = get(o_56391, NM(2811), SITE(78661)); !equal(t117734, ({ 0.0; undefined; })); })) {
{
Value low9_56402 = ((less(get(o_56391, NM(537), SITE(78666)), Value(0.0), 1) && (d_56392 > 0.0)) ? Value(({ Value t117736 = get(o_56391, NM(2811), SITE(78662)); Jmax(num(t117736), ({ Value t117735 = get(o_56391, NM(2370), SITE(78663)); Jmin(num(t117735), num(get(o_56391, NM(182), SITE(78664)))); })); })) : get(o_56391, NM(2811), SITE(78665)));
(void)({ const double t117738 = Jmax(num(low9_56402), ({ Value t117737 = get(o_56391, NM(182), SITE(78667)); (num(t117737) - (((d_56392 < 0.0) ? 22.0 : 10.0) * num(dt_56380))); })); set(o_56391, NM(182), Value(t117738), SITE(78668)); t117738; });
if (less(get(o_56391, NM(182), SITE(78669)), low9_56402, 2)) {
(void)({ const Value t117739 = ({ 0.0; undefined; }); set(o_56391, NM(2811), t117739, SITE(78670)); t117739; });
}
}
}
}
}
if (((((({ Value t117740 = get(o_56391, NM(2788), SITE(78671)); !equal(t117740, ({ 0.0; undefined; })); }) && (d_56392 > 0.0)) && less(Value(lat2_56396), add(NEAR6_56395, Value(0.1)), 0)) && less(get(o_56391, NM(182), SITE(78672)), Value(9.0), 0)) && (rel_56398 > 3.0))) {
(void)({ const Value t117741 = o_56391; const Value t117743 = get(t117741, NM(182), SITE(78673)); const Value t117744 = add(t117743, Value(((((g_56394 > 14.0) || (lat2_56396 > 0.3)) ? 6.0 : 4.0) * num(dt_56380)))); set(t117741, NM(182), t117744, SITE(78674)); t117744; });
}
double t0_56399 = ((g_56394 < 0.0) ? 0.0 : ((rel_56398 > 0.3) ? (g_56394 / rel_56398) : 99.0));
if (less(get(o_56391, NM(2821), SITE(78675)), Value(0.0), 1)) {
{
(void)({ const Value t117745 = o_56391; const Value t117747 = get(t117745, NM(2821), SITE(78676)); const double t117748 = (num(t117747) - num(dt_56380)); set(t117745, NM(2821), Value(t117748), SITE(78677)); t117748; });
if ((({ Value t117749 = get(o_56391, NM(182), SITE(78678)); less(t117749, add(v_56382, Value(3.0)), 0); }) && !equal(get(o_56391, NM(158), SITE(78679)), TX(2016)))) {
(void)({ const Value t117750 = o_56391; const Value t117752 = get(t117750, NM(182), SITE(78680)); const Value t117753 = add(t117752, Value(((truthy(({ const Value t117754 = get(o_56391, NM(2836), SITE(78683)); !truthy(t117754) ? t117754 : Value((t0_56399 > 1.0)); })) ? (2.4 + (less(get(o_56391, NM(120), SITE(78682)), Value(0.0), 0) ? (-num(get(o_56391, NM(120), SITE(78681)))) : 0.0)) : (shut3_56387 ? 11.0 : 6.5)) * num(dt_56380)))); set(t117750, NM(182), t117753, SITE(78684)); t117753; });
}
}
} else {
(void)({ const bool t117755 = false; set(o_56391, NM(2836), Value(t117755), SITE(78685)); t117755; });
}
double t_56400 = ((g_56394 < 0.0) ? 0.0 : ((rel_56398 > 0.3) ? (g_56394 / rel_56398) : 99.0)); double far7_56401 = Jmin(1.5, ((2.0 * half5_56393) / Jmax(1.0, rel_56398)));
if (((({ Value t117756 = get(o_56391, NM(2788), SITE(78686)); !equal(t117756, ({ 0.0; undefined; })); }) && (d_56392 > (-half5_56393))) && (t_56400 < 2.8))) {
{
Value B13_56403 = ({ const Value t117757 = self; ({ const Value t117758[] = {Value(t_56400), Value((t_56400 + far7_56401)), o_56391}; invoke(t117757, NM(1196), SITE(78687), t117758, uint32_t(3)); }); }); Value z_56404 = ({ const Value t117759 = get(T5_56384, NM(4), SITE(78688)); ({ const Value t117760[] = {get(o_56391, NM(77), SITE(78689)), get(o_56391, NM(2788), SITE(78690)), Value(1.0)}; invoke(t117759, NM(133), SITE(78691), t117760, uint32_t(3)); }); });
if (truthy(({ const Value t117764 = ({ const Value t117761 = self; ({ const Value t117762[] = {o_56391, B13_56403, z_56404, Value(0.05)}; invoke(t117761, NM(1884), SITE(78692), t117762, uint32_t(4)); }); }); !truthy(t117764) ? t117764 : Value(!({ Value t117763 = get(o_56391, NM(1660), SITE(78693)); less(t117763, get(T5_56384, NM(148), SITE(78694)), 1); })); }))) {
{
Value r_56405 = ({ const Value t117765 = self; ({ const Value t117766[] = {o_56391, Value(t_56400), B13_56403, Value(Jmin(9.0, ((t_56400 + far7_56401) + 1.5)))}; invoke(t117765, NM(105), SITE(78695), t117766, uint32_t(4)); }); });
if (truthy(r_56405)) {
{
(void)({ const Value t117767 = add(get(T5_56384, NM(148), SITE(78696)), Value(0.25)); set(o_56391, NM(1660), t117767, SITE(78697)); t117767; });
(void)({ const Value t117768 = self; ({ const Value t117769[] = {o_56391, r_56405, Value(t_56400), (truthy(get(r_56405, NM(879), SITE(78698))) ? TX(6747) : TX(1006))}; invoke(t117768, NM(2832), SITE(78699), t117769, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t117770 = get(o_56391, NM(2788), SITE(78700)); !equal(t117770, ({ 0.0; undefined; })); }) && ({ Value t117771 = get(o_56391, NM(2788), SITE(78701)); less(t117771, Value((num(get(get(T5_56384, NM(485), SITE(78702)), NM(140), SITE(78703))) - 0.7)), 1); }))) {
(void)({ const Value t117772 = self; ({ const Value t117773[] = {o_56391, me_56385}; invoke(t117772, NM(448), SITE(78704), t117773, uint32_t(2)); }); });
}
if (({ Value t117774 = get(o_56391, NM(2788), SITE(78705)); !equal(t117774, ({ 0.0; undefined; })); })) {
{
if (((((g_56394 > 1.0) && ({ Value t117775 = get(o_56391, NM(2789), SITE(78706)); less(t117775, get(T5_56384, NM(148), SITE(78707)), 1); })) && equal(({ Value t117777; t117777 = ({ const Value t117778 = get(get(T5_56384, NM(859), SITE(78708)), NM(1750), SITE(78709)); if (t117778.none()) goto L117776; get(t117778, NM(1324), SITE(78710)); }); L117776: t117777; }), o_56391)) && ({ Value t117779 = get(o_56391, NM(53), SITE(78711)); less(t117779, add(get(get(T5_56384, NM(485), SITE(78712)), NM(140), SITE(78713)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_56392 > ((-half5_56393) - 1.0)) && (((d_56392 < (half5_56393 + 5.0)) || ((rel_56398 > 0.0) && (t_56400 < 2.6))) || ({ Value t117780 = get(o_56391, NM(2837), SITE(78714)); less(t117780, get(T5_56384, NM(148), SITE(78715)), 1); }))) || (less(v_56382, Value((-0.3)), 0) && (d_56392 < (half5_56393 + 2.0))))) {
(void)({ const Value t117781 = get(T5_56384, NM(859), SITE(78716)); ({ const Value t117782[] = {o_56391, get(o_56391, NM(2788), SITE(78717)), Value(0.7), Value(true)}; invoke(t117781, NM(2057), SITE(78718), t117782, uint32_t(4)); }); });
} else {
(void)({ const Value t117783 = self; ({ const Value t117784[] = {o_56391}; invoke(t117783, NM(465), SITE(78719), t117784, uint32_t(1)); }); });
}
}
}
if (((((d_56392 < 0.0) && path4_56397) && less(v_56382, Value((-0.3)), 0)) && ({ Value t117785 = get(o_56391, NM(2788), SITE(78720)); equal(t117785, ({ 0.0; undefined; })); }))) {
{
double u_56406 = (num(get(o_56391, NM(182), SITE(78721))) - num(v_56382)); double tb_56407 = (g_56394 / Jmax(0.5, u_56406));
if (less(Value(tb_56407), add(Value(4.0), ({ const Value t117786[] = {o_56391}; call(G.tailOf_948, undefined, t117786, uint32_t(1)); })), 0)) {
(void)({ const Value t117787 = self; ({ const Value t117788[] = {o_56391, Value(tb_56407), ({ const Value t117789 = self; ({ const Value t117790[] = {Value(Jmin(tb_56407, 4.0)), Value((tb_56407 + ((2.0 * half5_56393) / Jmax(1.0, u_56406)))), o_56391}; invoke(t117789, NM(1196), SITE(78722), t117790, uint32_t(3)); }); }), Value(g_56394), Value(u_56406)}; invoke(t117787, NM(2838), SITE(78723), t117788, uint32_t(5)); }); });
}
}
}
if (((((((((d_56392 > 0.0) && path4_56397) && less(v_56382, Value(3.0), 1)) && less(v_56382, Value(24.0), 0)) && ({ Value t117791 = get(o_56391, NM(2788), SITE(78724)); equal(t117791, ({ 0.0; undefined; })); })) && !equal(get(o_56391, NM(158), SITE(78725)), TX(2016))) && (g_56394 < ((num(v_56382) * 2.3) + 3.0))) && (rel_56398 > (-1.5)))) {
{
(void)({ const Value t117794 = ({ Value t117793 = ({ const Value t117792 = get(o_56391, NM(2839), SITE(78726)); truthy(t117792) ? t117792 : Value(0.0); }); add(t117793, Value((num(dt_56380) * ((g_56394 < ((num(v_56382) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_56391, NM(2839), t117794, SITE(78727)); t117794; });
if (((({ Value t117798 = get(o_56391, NM(2839), SITE(78728)); less(t117798, ({ const Value t117796 = o_56391; Value t117795 = get(t117796, NM(2840), SITE(78729)); if (t117795.none()) { t117795 = Value((3.5 + (3.0 * num(({ const Value t117797 = T5_56384; invoke(t117797, NM(1295), SITE(78731), nullptr, uint32_t(0)); }))))); set(t117796, NM(2840), t117795, SITE(78730)); } t117795; }), 1); }) && !({ Value t117799 = get(o_56391, NM(2831), SITE(78732)); less(t117799, get(T5_56384, NM(148), SITE(78733)), 1); })) && ({ Value t117804 = get(({ const Value t117800 = T5_56384; ({ const Value t117801[] = {o_56391, get(o_56391, NM(53), SITE(78734)), ({ const Value t117803 = self; Value t117802 = get(t117803, NM(152), SITE(78735)); if (!truthy(t117802)) { t117802 = Value(object()); set(t117803, NM(152), t117802, SITE(78736)); } t117802; })}; invoke(t117800, NM(116), SITE(78737), t117801, uint32_t(3)); }); }), NM(376), SITE(78738)); less(t117804, Value((25.0 + (2.0 * num(get(o_56391, NM(182), SITE(78739)))))), 1); }))) {
{
(void)({ const Value t117805 = add(get(T5_56384, NM(148), SITE(78740)), Value(0.7)); set(o_56391, NM(2831), t117805, SITE(78741)); t117805; });
Value B13_56408 = ({ const Value t117806 = self; ({ const Value t117807[] = {Value(1.0), Value(4.0), o_56391}; invoke(t117806, NM(1196), SITE(78742), t117807, uint32_t(3)); }); });
(void)({ const double t117808 = 1.0; set(get(self, NM(631), SITE(78743)), NM(789), Value(t117808), SITE(78744)); t117808; });
Value r_56409 = ({ const Value t117809 = self; ({ const Value t117810[] = {o_56391, Value(2.4), B13_56408, Value(7.0)}; invoke(t117809, NM(105), SITE(78745), t117810, uint32_t(4)); }); });
(void)({ const double t117811 = 0.0; set(get(self, NM(631), SITE(78746)), NM(789), Value(t117811), SITE(78747)); t117811; });
if (truthy(({ const Value t117813 = ({ const Value t117812 = r_56409; !truthy(t117812) ? t117812 : Value(!less(get(r_56409, NM(881), SITE(78748)), Value(0.0), 1)); }); !truthy(t117813) ? t117813 : Value(!truthy(get(r_56409, NM(2818), SITE(78749)))); }))) {
{
(void)({ const double t117814 = 0.0; set(o_56391, NM(2839), Value(t117814), SITE(78750)); t117814; });
(void)({ const double t117815 = 0.0; set(o_56391, NM(2821), Value(t117815), SITE(78751)); t117815; });
(void)({ const Value t117816 = add(get(T5_56384, NM(148), SITE(78752)), Value(7.0)); set(o_56391, NM(2837), t117816, SITE(78753)); t117816; });
(void)({ const double t117817 = 7.0; set(o_56391, NM(2754), Value(t117817), SITE(78754)); t117817; });
(void)({ const Value t117818 = self; ({ const Value t117819[] = {o_56391, r_56409, Value(2.4), (truthy(get(r_56409, NM(879), SITE(78755))) ? TX(6747) : TX(1006))}; invoke(t117818, NM(2832), SITE(78756), t117819, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_56391, NM(2839), SITE(78757)), Value(0.0), 1)) {
(void)({ const Value t117820 = o_56391; const Value t117822 = get(t117820, NM(2839), SITE(78758)); const double t117823 = (num(t117822) - num(dt_56380)); set(t117820, NM(2839), Value(t117823), SITE(78759)); t117823; });
}
}
if ((((d_56392 > 0.0) && path4_56397) && less(v_56382, Value(2.0), 1))) {
{
if ((t_56400 < 2.2)) {
(void)({ const bool t117824 = true; set(T5_56384, NM(976), Value(t117824), SITE(78760)); t117824; });
}
if ((((less(N8_56383, Value(1.0), 1) && less(get(o_56391, NM(537), SITE(78761)), Value(0.0), 1)) && less(Value(t_56400), ({ const Value t117825 = self; ({ const Value t117826[] = {o_56391}; invoke(t117825, NM(1668), SITE(78762), t117826, uint32_t(1)); }); }), 0)) && ({ Value t117827 = get(o_56391, NM(2841), SITE(78763)); equal(t117827, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t117829 = less(({ const Value t117828 = T5_56384; invoke(t117828, NM(1295), SITE(78764), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_56391, NM(2841), Value(t117829), SITE(78765)); t117829; });
if (truthy(get(o_56391, NM(2841), SITE(78766)))) {
{
(void)({ const double t117830 = 4.0; set(o_56391, NM(2754), Value(t117830), SITE(78767)); t117830; });
(void)({ const double t117831 = 0.0; set(o_56391, NM(2755), Value(t117831), SITE(78768)); t117831; });
}
}
}
}
if ((((less(Value(t_56400), ({ Value t117835 = ({ double t117834 = (3.7 + (1.7 * num(({ const Value t117832 = self; invoke(t117832, NM(2660), SITE(78769), nullptr, uint32_t(0)); })))); add(Value(t117834), ({ const Value t117833[] = {o_56391}; call(G.tailOf_948, undefined, t117833, uint32_t(1)); })); }); add(t117835, Value((less(get(o_56391, NM(58), SITE(78770)), Value(7.0), 1) ? G.SOONER_968 : 0.0))); }), 0) || ((g_56394 < 1.6) && (rel_56398 > (-0.4)))) && ({ Value t117836 = get(o_56391, NM(2788), SITE(78771)); equal(t117836, ({ 0.0; undefined; })); })) && !(less(get(o_56391, NM(2821), SITE(78772)), Value(0.0), 1) && (rel_56398 < 9.0)))) {
{
Value B13_56410 = ({ const Value t117837 = self; ({ const Value t117838[] = {Value(Jmin(t_56400, 4.0)), Value((t_56400 + far7_56401)), o_56391}; invoke(t117837, NM(1196), SITE(78773), t117838, uint32_t(3)); }); });
if (truthy(({ const Value t117842 = ({ const Value t117839 = self; ({ const Value t117840[] = {o_56391, B13_56410}; invoke(t117839, NM(1884), SITE(78774), t117840, uint32_t(2)); }); }); !truthy(t117842) ? t117842 : Value(!truthy(({ const Value t117841 = get(T5_56384, NM(2053), SITE(78775)); !truthy(t117841) ? t117841 : Value((rel_56398 < 9.0)); }))); }))) {
(void)({ const Value t117843 = self; ({ const Value t117844[] = {o_56391, v_56382, N8_56383, Value(t_56400), B13_56410, Value(rel_56398)}; invoke(t117843, NM(2819), SITE(78776), t117844, uint32_t(6)); }); });
}
}
}
if ((((lat2_56396 < (num(NEAR6_56395) - 0.06)) && (rel_56398 < 12.0)) && (({ Value t117845 = get(o_56391, NM(2788), SITE(78777)); equal(t117845, ({ 0.0; undefined; })); }) || (g_56394 < 4.0)))) {
{
double g0_56411 = (1.2 + (0.22 * Jmin(num(v_56382), 14.0))); double b_56412 = ((rel_56398 > 0.0) ? ((rel_56398 * rel_56398) / (2.0 * Jmax(0.4, (g_56394 - g0_56411)))) : 0.0); double a2_56413 = Jmax(((b_56412 > 1.6) ? (b_56412 * 1.15) : 0.0), ((g_56394 < g0_56411) ? ((g0_56411 - g_56394) * 2.5) : 0.0));
if ((a2_56413 > 0.0)) {
{
(void)({ const Value t117847 = o_56391; Value t117846 = get(t117847, NM(2811), SITE(78778)); if (t117846.none()) { t117846 = get(o_56391, NM(182), SITE(78780)); set(t117847, NM(2811), t117846, SITE(78779)); } t117846; });
(void)({ const double t117852 = ({ Value t117851 = get(o_56391, NM(182), SITE(78781)); Jmax(num(t117851), ({ Value t117850 = add(v_56382, Value(1.5)); Jmin(num(t117850), num(({ Value t117849 = get(o_56391, NM(182), SITE(78782)); add(t117849, Value(((Jmin(6.0, a2_56413) + Jmax(0.0, (-num(({ const Value t117848 = get(o_56391, NM(120), SITE(78783)); truthy(t117848) ? t117848 : Value(0.0); }))))) * num(dt_56380)))); }))); })); }); set(o_56391, NM(182), Value(t117852), SITE(78784)); t117852; });
(void)(shoved_56388 = true);
}
}
}
}
if (((lat2_56396 < (num(NEAR6_56395) - 0.06)) && (g_56394 < ((rel_56398 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t117854 = o_56391; Value t117853 = get(t117854, NM(2811), SITE(78785)); if (t117853.none()) { t117853 = get(o_56391, NM(182), SITE(78787)); set(t117854, NM(2811), t117853, SITE(78786)); } t117853; });
(void)({ const double t117856 = ({ Value t117855 = get(o_56391, NM(182), SITE(78788)); Jmax(num(t117855), num(add(v_56382, Value(1.2)))); }); set(o_56391, NM(182), Value(t117856), SITE(78789)); t117856; });
(void)({ const double t117860 = ({ Value t117859 = get(o_56391, NM(77), SITE(78790)); Jmax(num(t117859), ({ Value t117858 = add(add(s2_56381, Value(half5_56393)), Value(0.9)); Jmin(num(t117858), num(({ Value t117857 = get(o_56391, NM(77), SITE(78791)); add(t117857, Value((9.0 * num(dt_56380)))); }))); })); }); set(o_56391, NM(77), Value(t117860), SITE(78792)); t117860; });
(void)(shoved_56388 = true);
}
}
}
} else {
if ((((((d_56392 < 0.0) && less(Value(lat2_56396), NEAR6_56395, 0)) && ({ Value t117861 = get(o_56391, NM(182), SITE(78793)); less(t117861, add(v_56382, Value(4.0)), 1); })) && ((g_56394 / (num(get(o_56391, NM(182), SITE(78794))) - num(v_56382))) < 1.1)) && !({ Value t117862 = get(o_56391, NM(485), SITE(78795)); less(t117862, get(T5_56384, NM(148), SITE(78796)), 1); }))) {
{
(void)({ const Value t117863 = add(get(T5_56384, NM(148), SITE(78797)), Value(5.0)); set(o_56391, NM(485), t117863, SITE(78798)); t117863; });
({ const Value t117864 = get(self, NM(1875), SITE(78799)); const Value t117866 = get(t117864, NM(122), SITE(78800)); const double t117867 = (num(t117866) + 1.0); set(t117864, NM(122), Value(t117867), SITE(78801)); t117867; });
(void)({ const Value t117868 = self; ({ const Value t117869[] = {o_56391, Value(((rel_56398 < (-8.0)) ? G.LONG_882 : G.DOUBLE_883)), TX(6749)}; invoke(t117868, NM(2175), SITE(78802), t117869, uint32_t(3)); }); });
}
}
}
if (((((((((g_56394 < 0.6) && !truthy(({ const Value t117870 = self; ({ const Value t117871[] = {Value(d_56392), Value(half5_56393), Value(rel_56398)}; invoke(t117870, NM(955), SITE(78803), t117871, uint32_t(3)); }); }))) && (lat2_56396 > 0.02)) && (lat2_56396 < 1.3)) && less(Value(std::fabs((num(goal_56386) - num(get(o_56391, NM(53), SITE(78804)))))), NEAR6_56395, 0)) && (std::fabs((num(goal_56386) - num(me_56385))) > 0.06)) && ({ double t117872 = Jsign((num(goal_56386) - num(me_56385))); (t117872 == Jsign((num(get(o_56391, NM(53), SITE(78805))) - num(me_56385)))); })) && !({ Value t117873 = get(o_56391, NM(2831), SITE(78806)); less(t117873, get(T5_56384, NM(148), SITE(78807)), 1); }))) {
{
(void)({ const Value t117874 = add(get(T5_56384, NM(148), SITE(78808)), Value(2.0)); set(o_56391, NM(2831), t117874, SITE(78809)); t117874; });
({ const Value t117875 = get(self, NM(1875), SITE(78810)); const Value t117877 = get(t117875, NM(2822), SITE(78811)); const double t117878 = (num(t117877) + 1.0); set(t117875, NM(2822), Value(t117878), SITE(78812)); t117878; });
(void)({ const double t117879 = 1.0; set(self, NM(2277), Value(t117879), SITE(78813)); t117879; });
(void)({ const Value t117880 = TX(792); set(self, NM(1297), t117880, SITE(78814)); t117880; });
(void)({ const Value t117881 = self; ({ const Value t117882[] = {o_56391, Value(G.LONG_882), TX(6744), Value(0.05), Value(true)}; invoke(t117881, NM(2175), SITE(78815), t117882, uint32_t(5)); }); });
double up6_56414 = (less(goal_56386, me_56385, 1) ? 1.0 : (-1.0)); Value h4_56415 = ({ const Value t117883[] = {T5_56384}; call(G.halfOf_957, undefined, t117883, uint32_t(1)); }); double z0_56416 = ({ double t117884 = G.OURS_233; (t117884 + (G.LANE_232 * num(goal_56386))); });
(void)({ const Value t117885 = o_56391; set(get(self, NM(631), SITE(78816)), NM(310), t117885, SITE(78817)); t117885; });
Value r_56417 = ({ const Value t117886 = get(self, NM(631), SITE(78818)); ({ const Value t117887[] = {o_56391, Value(0.35), made(SHAPE(1392), {Value((z0_56416 - num(h4_56415))), add(Value(z0_56416), h4_56415)}), Value(2.5)}; invoke(t117886, NM(370), SITE(78819), t117887, uint32_t(4)); }); });
(void)({ const Value t117888 = null; set(get(self, NM(631), SITE(78820)), NM(310), t117888, SITE(78821)); t117888; });
if (truthy(({ const Value t117892 = r_56417; !truthy(t117892) ? t117892 : Value(((({ Value t117891 = get(r_56417, NM(133), SITE(78822)); (num(t117891) - num(({ const Value t117889 = get(self, NM(631), SITE(78823)); ({ const Value t117890[] = {o_56391}; invoke(t117889, NM(133), SITE(78824), t117890, uint32_t(1)); }); }))); }) * up6_56414) > 0.0)); }))) {
(void)({ const Value t117893 = self; ({ const Value t117894[] = {o_56391, r_56417, Value(0.35), TX(1006)}; invoke(t117893, NM(2832), SITE(78825), t117894, uint32_t(4)); }); });
} else {
(void)({ const double t117895 = ((d_56392 > 0.0) ? 1.0 : (-1.0)); set(o_56391, NM(2842), Value(t117895), SITE(78826)); t117895; });
}
}
}
if (truthy(get(o_56391, NM(2842), SITE(78827)))) {
{
if (((g_56394 > 1.6) || ((lat2_56396 > 1.3) && (std::fabs((num(goal_56386) - num(get(o_56391, NM(53), SITE(78828))))) > 1.0)))) {
(void)({ const double t117896 = 0.0; set(o_56391, NM(2842), Value(t117896), SITE(78829)); t117896; });
} else {
if (less(get(o_56391, NM(2842), SITE(78830)), Value(0.0), 1)) {
(void)({ const Value t117897 = o_56391; const Value t117899 = get(t117897, NM(182), SITE(78831)); const Value t117900 = add(t117899, Value((8.0 * num(dt_56380)))); set(t117897, NM(182), t117900, SITE(78832)); t117900; });
} else {
(void)({ const double t117904 = Jmax(0.0, ({ Value t117903 = get(o_56391, NM(182), SITE(78833)); (num(t117903) - (num(({ const Value t117901[] = {Value((9.2 + Jmin(0.0, num(({ const Value t117902 = get(o_56391, NM(120), SITE(78834)); truthy(t117902) ? t117902 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_224, undefined, t117901, uint32_t(3)); })) * num(dt_56380))); })); set(o_56391, NM(182), Value(t117904), SITE(78835)); t117904; });
}
}
}
}
}
} else {
(void)({ const Value t117905 = self; ({ const Value t117906[] = {o_56391, dt_56380, s2_56381, v_56382, Value(d_56392), Value(half5_56393)}; invoke(t117905, NM(2843), SITE(78836), t117906, uint32_t(6)); }); });
}
}
}
if (shoved_56388) {
{
Value l_56418 = ({ const Value t117909 = ({ const Value t117907 = get(T5_56384, NM(198), SITE(78837)); ({ const Value t117908[] = {Value(function(w8436, "", 1, {s2_56381, me_56385}, 2))}; invoke(t117907, NM(52), SITE(78838), t117908, uint32_t(1)); }); }); ({ const Value t117910[] = {Value(function(w8437, "", 2, {}, 2))}; invoke(t117909, NM(67), SITE(78839), t117910, uint32_t(1)); }); });
{ double i_56422 = 1.0;
for (; ({ double t117912 = i_56422; less(Value(t117912), lengthOf(l_56418, SITE(78840)), 0); }); (i_56422 = (i_56422 + 1.0))) {
{
Value p_56423 = element(l_56418, (i_56422 - 1.0)); Value q2_56424 = element(l_56418, i_56422); Value need3_56425 = add(({ Value t117914 = get(p_56423, NM(77), SITE(78841)); add(t117914, Value((num(({ Value t117913 = get(p_56423, NM(58), SITE(78842)); add(t117913, get(q2_56424, NM(58), SITE(78843))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_56424, NM(77), SITE(78844)), need3_56425, 0)) {
{
(void)({ const double t117916 = Jmin(num(need3_56425), num(({ Value t117915 = get(q2_56424, NM(77), SITE(78845)); add(t117915, Value((9.0 * num(dt_56380)))); }))); set(q2_56424, NM(77), Value(t117916), SITE(78846)); t117916; });
(void)({ const Value t117918 = q2_56424; Value t117917 = get(t117918, NM(2811), SITE(78847)); if (t117917.none()) { t117917 = get(q2_56424, NM(182), SITE(78849)); set(t117918, NM(2811), t117917, SITE(78848)); } t117917; });
(void)({ const double t117920 = ({ Value t117919 = get(q2_56424, NM(182), SITE(78850)); Jmax(num(t117919), num(get(p_56423, NM(182), SITE(78851)))); }); set(q2_56424, NM(182), Value(t117920), SITE(78852)); t117920; });
(void)({ const double t117922 = Jmax(num(({ const Value t117921 = get(q2_56424, NM(2821), SITE(78853)); truthy(t117921) ? t117921 : Value(0.0); })), 1.0); set(q2_56424, NM(2821), Value(t117922), SITE(78854)); t117922; });
}
}
}
} }
}
}
return undefined;
}
// broad 24865
Value w8484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56655 = c[0]; 
return Value((num(({ Value t118657 = add(({ const Value t118651[] = {o_56655}; call(G.halfOf_957, undefined, t118651, uint32_t(1)); }), Value(0.05)); add(t118657, Value(({ double t118656 = (num(get(o_56655, NM(58), SITE(79597))) / 2.0); (t118656 * std::fabs(std::sin(num(({ const Value t118655 = ({ Value t118653; t118653 = ({ const Value t118654 = get(o_56655, NM(638), SITE(79598)); if (t118654.none()) goto L118652; get(t118654, NM(632), SITE(79599)); }); L118652: t118653; }); truthy(t118655) ? t118655 : Value(0.0); }))))); }))); })) / 3.7));
}
// function 24915
Value w8495(const Call& c) { Globals& G = *now_; (void)c;   const Value o_56682 = c.fn->held_()[0]; const Value near13_56693 = c.fn->held_()[1];  Value x_56700 = c[0]; 
return ({ const bool t118748 = (({ Value t118743 = get(x_56700, NM(77), SITE(79700)); less(t118743, get(o_56682, NM(77), SITE(79701)), 1); }) && (f8494(x_56700, o_56682) < 2.5)); !t118748 ? Value(t118748) : ({ const Value t118744[] = {x_56700, get(o_56682, NM(53), SITE(79702)), Value((num(add(({ Value t118747 = ({ const Value t118745[] = {x_56700}; call(G.halfOf_957, undefined, t118745, uint32_t(1)); }); add(t118747, ({ const Value t118746[] = {o_56682}; call(G.halfOf_957, undefined, t118746, uint32_t(1)); })); }), Value(0.2))) / 3.7))}; call(near13_56693, undefined, t118744, uint32_t(3)); }); });
}
// stretch 26165
Value w8553(const Call& c) { Globals& G = *now_; (void)c;     Value t_57101 = c[0]; 
double a2_57102 = ({ Value t120238 = ({ const Value t120236[] = {t_57101, Value(0.1), Value(0.9)}; call(G.ease2_1016, undefined, t120236, uint32_t(3)); }); (num(t120238) * (1.0 - num(({ const Value t120237[] = {t_57101, Value(2.6), Value(3.4)}; call(G.ease2_1016, undefined, t120237, uint32_t(3)); })))); });
return made(SHAPE(1418), {Value(((-0.12) * a2_57102)), ({ const Value t120239[] = {G.D3_1019, listed({Value(0.1), Value(0.54)}), Value(a2_57102)}; call(G.mid2_1018, undefined, t120239, uint32_t(3)); }), ({ const Value t120240[] = {G.E_1020, listed({Value((-0.08)), Value(0.54)}), Value(a2_57102)}; call(G.mid2_1018, undefined, t120240, uint32_t(3)); }), Value(((-0.25) * a2_57102)), Value((0.03 * a2_57102))});
}
// opens 30750
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value x_57759 = c[0]; Value len2_57760 = c[1]; Value mid5_57761 = c[2]; Value things21_57762 = c[3]; 
return Value(!truthy(get(({ Value t121413 = made(SHAPE(1463), {x_57759, get(G.YARD_1162, NM(1411), SITE(82090)), Value(0.0), len2_57760, Value(0.0), Value(1.8)}); Value t121414 = get(G.YARD_1162, NM(887), SITE(82091)); f781(t121413, t121414, mid5_57761, ({ Arr* t121410 = array(2); spread(t121410, things21_57762); t121410->push(made(SHAPE(1462), {({ const Value t121411[] = {add(({ Value t121412 = add(x_57759, Value((num(len2_57760) / 2.0))); add(t121412, Value(G.KEEP3_1164)); }), Value(2.25)), get(G.YARD_1162, NM(1411), SITE(82092)), Value(4.5), Value(1.8)}; call(G.box3_1174, undefined, t121411, uint32_t(4)); })})); Value{t121410}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(883), SITE(82093))));
}
// function 30903
Value w8805(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G17_57824 = c.fn->held_()[0];  Value x_57828 = c[0]; 
return Value((((less(x_57828, Value((num(element(G17_57824, 0.0)) - 0.3)), 0) || less(x_57828, add(element(G17_57824, 1.0), Value(0.3)), 1)) && less(x_57828, add(get(get(self, NM(2271), SITE(82217)), NM(120), SITE(82218)), Value(0.2)), 1)) && less(x_57828, Value((num(get(get(self, NM(2271), SITE(82219)), NM(121), SITE(82220))) - 0.2)), 0)));
}
// most 31025
double f8825(bool wide4_57879, Value S37_57875) { 
return (f8826(S37_57875) ? 1.0 : (wide4_57879 ? 3.0 : 2.0));
}
// roofTop 32250
Value w8890(const Call& c) { Globals& G = *now_; (void)c;     Value id_58241 = c[0]; Value i_58242 = c[1]; Value front6_58243 = c[2]; 
Value known4_58244 = (truthy(front6_58243) ? ({ const Value t122971[] = {id_58241, i_58242}; call(G.topAhead_616, undefined, t122971, uint32_t(2)); }) : ({ const Value t122972[] = {id_58241, i_58242}; call(G.topSide_617, undefined, t122972, uint32_t(2)); }));
return ({ const Value t122973 = known4_58244; truthy(t122973) ? t122973 : Value(function(w8891, "", 1, {front6_58243, id_58241, i_58242}, 2)); });
}
// put 32625
Value w8936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_58436 = c[0]; Value U2_58437 = c[1]; Value go4_58438 = c[2]; Value v_58439 = c[3]; Value i_58440 = c[4]; Value things21_58441 = c[5]; Value dt_58442 = c[6]; 
double m3_58443 = (less(get(g_58436, NM(880), SITE(83828)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_58444 = made(SHAPE(1479), {get(g_58436, NM(77), SITE(83829)), get(g_58436, NM(879), SITE(83830)), get(g_58436, NM(632), SITE(83831)), ({ 0.0; undefined; }), get(g_58436, NM(58), SITE(83832)), ({ const Value t123742[] = {g_58436}; call(G.width_1173, undefined, t123742, uint32_t(1)); })});
(void)({ Value t123746 = get(g_58436, NM(58), SITE(83833)); Value t123747 = ({ 0.0; undefined; }); f780(o_58444, U2_58437, go4_58438, v_58439, t123746, t123747, ({ Value t123744; t123744 = ({ const Value t123745 = get(g_58436, NM(380), SITE(83834)); if (t123745.none()) goto L123743; get(t123745, NM(2575), SITE(83835)); }); L123743: t123744; })); });
Value b_58445 = ({ const Value t123748[] = {o_58444, get(i_58440, NM(77), SITE(83836))}; call(G.bodyOf2_1187, undefined, t123748, uint32_t(2)); });
for (Walk t123749(things21_58441); t123749.next();) { Value t_58446 = t123749.now();
for (Walk t123750((truthy(get(t_58446, NM(882), SITE(83837))) ? listed({Value(m3_58443), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t123750.next();) { Value e_58447 = t123750.now();
if ((f779(b_58445, get(t_58446, NM(107), SITE(83838)), e_58447, undefined) && !({ Value t123751 = get(g_58436, NM(107), SITE(83839)); f779(t123751, get(t_58446, NM(107), SITE(83840)), e_58447, undefined); }))) {
{
if (truthy(get(t_58446, NM(120), SITE(83841)))) {
(void)({ Value t123753; t123753 = ({ const Value t123754 = self; const Value t123755 = get(t123754, NM(2293), SITE(83842)); if (t123755.none()) goto L123752; ({ const Value t123756[] = {get(t_58446, NM(120), SITE(83843)), Value((30.0 - num(({ const Value t123757[] = {Value(({ Value t123758 = get(g_58436, NM(77), SITE(83844)); (num(t123758) - num(get(i_58440, NM(77), SITE(83845)))); })), get(g_58436, NM(879), SITE(83846))}; call(G.lat_1167, undefined, t123757, uint32_t(2)); })))), dt_58442, Value(true)}; call(t123755, t123754, t123756, uint32_t(4)); }); }); L123752: t123753; });
}
return Value(false);
}
}
}
}
(void)({ const Value t123759 = get(o_58444, NM(77), SITE(83847)); set(g_58436, NM(77), t123759, SITE(83848)); t123759; });
(void)({ const Value t123760 = get(o_58444, NM(878), SITE(83849)); set(g_58436, NM(879), t123760, SITE(83850)); t123760; });
(void)({ const Value t123761 = get(o_58444, NM(632), SITE(83851)); set(g_58436, NM(632), t123761, SITE(83852)); t123761; });
(void)({ const Value t123762 = g_58436; const Value t123764 = get(t123762, NM(553), SITE(83853)); const Value t123765 = add(t123764, go4_58438); set(t123762, NM(553), t123765, SITE(83854)); t123765; });
(void)({ const Value t123766 = b_58445; set(g_58436, NM(107), t123766, SITE(83855)); t123766; });
return Value(true);
}
// bark 36860
Value w9017(const Call& c) { Globals& G = *now_; (void)c;     Value S37_58678 = c[0]; Value d_58679 = c[1]; Value t124642 = c[2]; if (t124642.undef()) t124642 = Value((-16.0)); Value dB_58680 = t124642; 
return ({ const Value t124643 = S37_58678; ({ const Value t124644[] = {(truthy(({ const Value t124647 = G.SMALL2_1309; ({ const Value t124648[] = {get(d_58679, NM(973), SITE(84522))}; invoke(t124647, NM(57), SITE(84523), t124648, uint32_t(1)); }); })) ? TX(6814) : ({ const Value t124645 = S37_58678; ({ const Value t124646[] = {TX(6815), TX(4420), TX(6816)}; invoke(t124645, NM(946), SITE(84521), t124646, uint32_t(3)); }); })), dB_58680, d_58679}; invoke(t124643, NM(930), SITE(84524), t124644, uint32_t(3)); }); });
}
// function 36865
static Sleeper g9019(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value q2_58684 = c.fn->held_()[0]; const Value a2_58682 = c.fn->held_()[1]; const Value b_58683 = c.fn->held_()[2];  
while (truthy(({ const Value t124653 = get(q2_58684, NM(126), SITE(84527)); !truthy(t124653) ? t124653 : Value(!truthy(get(a2_58682, NM(955), SITE(84528)))); }))) {
{
(void)({ const bool t124655 = !!truthy(({ const Value t124654 = get(a2_58682, NM(979), SITE(84529)); truthy(t124654) ? t124654 : get(a2_58682, NM(447), SITE(84530)); })); set(b_58683, NM(979), Value(t124655), SITE(84531)); t124655; });
(void)({ const Value t124657 = ({ Value t124656 = get(a2_58682, NM(7), SITE(84532)); add(t124656, Value((num(get(a2_58682, NM(139), SITE(84533))) * 0.5))); }); set(b_58683, NM(7), t124657, SITE(84534)); t124657; });
(void)({ const double t124658 = (num(get(a2_58682, NM(133), SITE(84535))) - 0.05); set(b_58683, NM(133), Value(t124658), SITE(84536)); t124658; });
(void)(co_await Rest{undefined});
}
}
if (truthy(get(a2_58682, NM(955), SITE(84537)))) {
(void)({ const bool t124659 = true; set(b_58683, NM(955), Value(t124659), SITE(84538)); t124659; });
}
co_return undefined;
}
Value w9019(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9019(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39506
Value w9196(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_59240 = c[0]; 
return made(SHAPE(1507), {({ Value t127600 = get(get(self, NM(956), SITE(86745)), NM(77), SITE(86746)); add(t127600, get(a2_59240, NM(7), SITE(86747))); }), get(a2_59240, NM(133), SITE(86748)), a2_59240});
}
// function 40025
Value w9294(const Call& c) { (void)c;   const Value c2_59544 = c.fn->held_()[0]; const Value X_59546 = c.fn->held_()[1]; const Value Y_59547 = c.fn->held_()[2]; const Value x_59540 = c.fn->held_()[3]; const Value m3_59542 = c.fn->held_()[4]; const Value d_59545 = c.fn->held_()[5]; const Value y_59541 = c.fn->held_()[6];  const Value t128472 = listOf(c[0]); Value u_59559 = element(t128472, 0.0); Value v_59560 = element(t128472, 1.0); Value i_59561 = c[1]; 
return ({ const Value t128473 = c2_59544; const Value t128474 = element(t128473, (truthy(i_59561) ? TX(106) : TX(107))); ({ const Value t128475[] = {f9290(u_59559, x_59540, m3_59542, d_59545), Value(f9291(v_59560, y_59541, m3_59542))}; call(t128474, t128473, t128475, uint32_t(2)); }); });
}
// soon2 41721
Value w9405(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_60325 = c.fn->held_()[0]; const Value v_60326 = c.fn->held_()[1]; const Value len2_60327 = c.fn->held_()[2]; const Value cars6_60328 = c.fn->held_()[3];  Value X_60337 = c[0]; Value own9_60338 = c[1]; 
Box* t_60339 = box(Value(99.0));

if (!equal(own9_60338, get(self, NM(499), SITE(88725)))) {
(void)f9406((({ double t130121 = ({ double t130120 = (num(X_60337) - num(s2_60325)); (t130120 * Jsign(num(({ const Value t130119 = v_60326; truthy(t130119) ? t130119 : Value(1.0); })))); }); (t130121 - (num(len2_60327) / 2.0)); }) - 1.2), Value(std::fabs(num(v_60326))), len2_60327, t_60339);
}
for (Walk t130122(cars6_60328); t130122.next();) { Value o_60345 = t130122.now();
if (((!truthy(get(o_60345, NM(541), SITE(88726))) && equal(Value((less(get(o_60345, NM(139), SITE(88727)), Value(0.0), 1) && less(({ const Value t130123 = get(o_60345, NM(53), SITE(88728)); truthy(t130123) ? t130123 : Value(0.0); }), Value((-0.5)), 1))), own9_60338)) && (std::fabs((num(get(o_60345, NM(77), SITE(88729))) - num(X_60337))) < 420.0))) {
(void)({ double t130126 = (({ double t130125 = ({ double t130124 = (num(X_60337) - num(get(o_60345, NM(77), SITE(88730)))); (t130124 * num(get(o_60345, NM(139), SITE(88731)))); }); (t130125 - (num(get(o_60345, NM(58), SITE(88732))) / 2.0)); }) - 1.2); Value t130127 = get(o_60345, NM(182), SITE(88733)); f9406(t130126, t130127, get(o_60345, NM(58), SITE(88734)), t_60339); });
}
}
return t_60339->v;
}
// closePath 46560
Value w9494(const Call& c) { (void)c;   const Value p_60718 = c.fn->held_()[0];   
(void)({ const Value t130828 = p_60718; invoke(t130828, NM(179), SITE(89112), nullptr, uint32_t(0)); });
return undefined;
}
// knobs 46646
Value w9501(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60762 = c[0]; Value R4_60763 = c[1]; 
double n3_60764 = Jround(((G.TAU23_1470 * num(R4_60763)) / 4.6)); double b_60765 = (num(R4_60763) - 1.5);
Box* l_60766 = box(element(G.TREAD_1496, R4_60763));
if (!truthy(l_60766->v)) {
{
(void)(l_60766->v = ({ Value t130865 = G.TREAD_1496; ({ const Value t130864 = Value(array()); put(t130865, R4_60763, t130864); t130864; }); }));
{ double i_60767 = 0.0;
for (; (i_60767 < n3_60764); (i_60767 = (i_60767 + 1.0))) {
{
double t_60768 = (({ double t130867 = i_60767; (t130867 * G.TAU23_1470); }) / n3_60764);
(void)f9502(Value(b_60765), (-1.45), l_60766, t_60768, R4_60763);
(void)f9502(R4_60763, (-1.15), l_60766, t_60768, R4_60763);
(void)f9502(R4_60763, 1.15, l_60766, t_60768, R4_60763);
(void)f9502(Value(b_60765), 1.45, l_60766, t_60768, R4_60763);
}
} }
}
}
(void)({ const Value t130868 = l_60766->v; ({ const Value t130869[] = {Value(function(w9503, "", 2, {c2_60762}, 2))}; invoke(t130868, NM(21), SITE(89127), t130869, uint32_t(1)); }); });
(void)({ const Value t130870 = c2_60762; invoke(t130870, NM(179), SITE(89128), nullptr, uint32_t(0)); });
return undefined;
}
// tailAt 46768
Value w9524(const Call& c) { Globals& G = *now_; (void)c;     Value i_60812 = c[0]; 
if (truthy(element(G.TAILS_1505, i_60812))) {
return element(G.TAILS_1505, i_60812);
}
Value best2_60813 = null;
for (Walk t130982(({ const Value t130983 = get(element(G.D4_1477, i_60812), NM(563), SITE(89232)); ({ const Value t130984[] = {TX(1441)}; invoke(t130983, NM(20), SITE(89233), t130984, uint32_t(1)); }); })); t130982.next();) { Value part2_60814 = t130982.now();
{
Value b_60815 = ({ const Value t130991 = ({ const Value t130985 = regex(TX(7007), ""); ({ const Value t130986[] = {part2_60814}; invoke(t130985, NM(225), SITE(89234), t130986, uint32_t(1)); }); }); !truthy(t130991) ? t130991 : ({ const Value t130989 = ({ const Value t130987 = part2_60814; ({ const Value t130988[] = {regex(TX(6911), "g")}; invoke(t130987, NM(1075), SITE(89235), t130988, uint32_t(1)); }); }); ({ const Value t130990[] = {global(NM(1073), SITE(89236))}; invoke(t130989, NM(16), SITE(89237), t130990, uint32_t(1)); }); }); });
if (truthy(b_60815)) {
{
Value q2_60819 = listed({({ Value t130992 = element(b_60815, 0.0); add(t130992, Value((num(element(b_60815, 2.0)) / 2.0))); }), ({ Value t130993 = element(b_60815, 1.0); add(t130993, Value((num(element(b_60815, 3.0)) / 2.0))); })});
if ((!truthy(best2_60813) || ({ Value t130994 = element(q2_60819, 0.0); less(t130994, element(best2_60813, 0.0), 0); }))) {
(void)(best2_60813 = q2_60819);
}
continue;
}
}
Value n3_60816 = ({ const Value t130998 = ({ const Value t130997 = ({ const Value t130995 = part2_60814; ({ const Value t130996[] = {regex(TX(1452), "g")}; invoke(t130995, NM(1075), SITE(89238), t130996, uint32_t(1)); }); }); truthy(t130997) ? t130997 : Value(array()); }); ({ const Value t130999[] = {Value(function(w9525, "", 1, {}, 2))}; invoke(t130998, NM(16), SITE(89239), t130999, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_60816, SITE(89240)))) {
continue;
}
double x_60817 = ({ Value t131002 = ({ const Value t131000 = n3_60816; ({ const Value t131001[] = {Value(function(w9526, "", 2, {}, 2)), Value(0.0)}; invoke(t131000, NM(459), SITE(89241), t131001, uint32_t(2)); }); }); (num(t131002) / num(lengthOf(n3_60816, SITE(89242)))); }); double y_60818 = ({ Value t131005 = ({ const Value t131003 = n3_60816; ({ const Value t131004[] = {Value(function(w9527, "", 2, {}, 2)), Value(0.0)}; invoke(t131003, NM(459), SITE(89243), t131004, uint32_t(2)); }); }); (num(t131005) / num(lengthOf(n3_60816, SITE(89244)))); });
if ((!truthy(best2_60813) || less(Value(x_60817), element(best2_60813, 0.0), 0))) {
(void)(best2_60813 = listed({Value(x_60817), Value(y_60818)}));
}
}
}
return ({ Value t131007 = G.TAILS_1505; ({ const Value t131006 = best2_60813; put(t131007, i_60812, t131006); t131006; }); });
}
// function 46817
Value w9553(const Call& c) { (void)c;     Value z_60886 = c[0]; 
return ({ const Value t131164 = z_60886; ({ const Value t131165[] = {Value(2.0)}; invoke(t131164, NM(189), SITE(89323), t131165, uint32_t(1)); }); });
}
// packed 48147
Value w9563(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_1770;
}
// hoistHook 48191
Value w9602(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_1709;
}
// soft_ 48274
Value w9636(const Call& c) { Globals& G = *now_; (void)c;     Value x_60916 = c[0]; Value a2_60917 = c[1]; Value b_60918 = c[2]; 
(void)(x_60916 = ({ const Value t131195[] = {Value(({ double t131196 = (num(x_60916) - num(a2_60917)); (t131196 / (num(b_60918) - num(a2_60917))); })), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t131195, uint32_t(3)); }));
return Value(({ double t131198 = ({ Value t131197 = x_60916; (num(t131197) * num(x_60916)); }); (t131198 * (3.0 - (2.0 * num(x_60916)))); }));
}
// function 48687
Value w9733(const Call& c) { (void)c;     Value p_61363 = c[0]; Value q2_61364 = c[1]; 
return Value((num(p_61363) - num(q2_61364)));
}
// side2 49887
Value w9811(const Call& c) { Globals& G = *now_; (void)c;     Value v_62010 = c[0]; Value most_62011 = c[1]; 
(void)(v_62010 = Value(Jmin(num(v_62010), num(most_62011))));
for (Walk t132867(G.SIDES_1615); t132867.next();) { Value q2_62012 = t132867.now();
if (less(q2_62012, v_62010, 3)) {
return q2_62012;
}
}
return Value(640.0);
}
// line 50736
Value w9854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t133530 = get(self, NM(2946), SITE(90486)); equal(t133530, Value(G.LIVE2_1627)); })) {
return (truthy(get(self, NM(818), SITE(90493))) ? glue({get(get(self, NM(956), SITE(90487)), NM(64), SITE(90488)), TX(7030), Value(Jround(num(get(get(self, NM(818), SITE(90489)), NM(129), SITE(90490))))), TX(7031), G.CREDIT_1637}) : glue({TX(7032), get(get(self, NM(956), SITE(90491)), NM(64), SITE(90492)), TX(7033), G.CREDIT_1637}));
}
Value n3_62208 = get(self, NM(966), SITE(90494)); Value T5_62209 = ({ const Value t133534 = ({ Value t133532; t133532 = ({ const Value t133533 = get(self, NM(1297), SITE(90495)); if (t133533.none()) goto L133531; get(t133533, NM(129), SITE(90496)); }); L133531: t133532; }); !t133534.none() ? t133534 : Value(10.0); });
if ((((equal(n3_62208, TX(7034)) || equal(n3_62208, TX(7025))) || equal(n3_62208, TX(7020))) && less(get(self, NM(526), SITE(90497)), Value(14.0), 1))) {
return TX(7035);
}
if ((equal(n3_62208, TX(7026)) && !truthy(get(self, NM(497), SITE(90498))))) {
return TX(7036);
}
return (({ Value t133535 = get(self, NM(2946), SITE(90500)); equal(t133535, Value(G.RANDOM_1628)); }) ? get(self, NM(64), SITE(90499)) : TX(2));
}
// funnel 52119
Value w9956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62770 = c[0]; 
Value q2_62771 = get(get(get(self, NM(4), SITE(92250)), NM(426), SITE(92251)), NM(2955), SITE(92252));
if ((!truthy(q2_62771) || less(get(q2_62771, NM(878), SITE(92253)), Value(0.01), 0))) {
return undefined;
}
const Value t135668 = K_62770; needObject(t135668); Value c2_62772 = get(t135668, NM(154), SITE(92254)); Value css12_62773 = get(t135668, NM(248), SITE(92255)); Value mixc17_62774 = get(t135668, NM(249), SITE(92256)); Value L3_62775 = get(t135668, NM(186), SITE(92257)); Value box10_62776 = get(t135668, NM(107), SITE(92258)); Value time_62777 = get(t135668, NM(148), SITE(92259)); Value WHITE34_62778 = get(t135668, NM(1051), SITE(92260)); Value z_62779 = get(q2_62771, NM(133), SITE(92261)); double m3_62780 = ({ Value t135669 = get(K_62770, NM(196), SITE(92262)); (num(t135669) / num(add(z_62779, get(K_62770, NM(300), SITE(92263))))); }); Value G17_62781 = ({ const Value t135670 = self; ({ const Value t135671[] = {K_62770, get(q2_62771, NM(108), SITE(92264)), z_62779}; invoke(t135670, NM(381), SITE(92265), t135671, uint32_t(3)); }); }); double H6_62782 = Jmax(430.0, ((({ Value t135674 = ({ const Value t135672 = K_62770; ({ const Value t135673[] = {G17_62781, z_62779}; invoke(t135672, NM(312), SITE(92266), t135673, uint32_t(2)); }); }); (num(t135674) - num(get(box10_62776, NM(8), SITE(92267)))); }) + 30.0) / m3_62780)); double tip2_62785 = (H6_62782 * Jpow((1.0 - num(get(q2_62771, NM(878), SITE(92268)))), 1.4)); double slim4_62786 = (1.0 - (0.72 * num(get(q2_62771, NM(359), SITE(92269))))); Value x02_62788 = ({ const Value t135675 = K_62770; ({ const Value t135676[] = {get(q2_62771, NM(108), SITE(92270)), z_62779}; invoke(t135675, NM(311), SITE(92271), t135676, uint32_t(2)); }); });
if ((less(x02_62788, Value((num(get(box10_62776, NM(7), SITE(92272))) - (260.0 * m3_62780))), 0) || less(x02_62788, add(get(K_62770, NM(315), SITE(92273)), Value((260.0 * m3_62780))), 1))) {
return undefined;
}
Value air_62789 = ({ const Value t135677[] = {Value((num(({ const Value t135678 = K_62770; ({ const Value t135679[] = {z_62779}; invoke(t135678, NM(307), SITE(92274), t135679, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_224, undefined, t135677, uint32_t(1)); }); Value cloud2_62790 = ({ const Value t135680[] = {({ const Value t135681[] = {({ const Value t135682[] = {get(L3_62775, NM(13), SITE(92275)), get(L3_62775, NM(78), SITE(92276)), Value(0.34)}; call(mixc17_62774, undefined, t135682, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L3_62775, NM(278), SITE(92277)))))}; call(mixc17_62774, undefined, t135681, uint32_t(3)); }), get(L3_62775, NM(289), SITE(92278)), Value((num(air_62789) * 0.7))}; call(mixc17_62774, undefined, t135680, uint32_t(3)); }); Value soil_62791 = ({ const Value t135683[] = {({ const Value t135684[] = {get(K_62770, NM(381), SITE(92279)), ({ const Value t135685 = L3_62775; ({ const Value t135686[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t135685, NM(282), SITE(92280), t135686, uint32_t(1)); }); }), Value(0.6)}; call(mixc17_62774, undefined, t135684, uint32_t(3)); }), get(L3_62775, NM(289), SITE(92281)), air_62789}; call(mixc17_62774, undefined, t135683, uint32_t(3)); }); double N8_62792 = 44.0; Value hs_62793 = ({ const Value t135687 = global(NM(169), SITE(92282)); ({ const Value t135688[] = {made(SHAPE(12), {Value((N8_62792 + 1.0))}), Value(function(w9960, "", 2, {Value(tip2_62785), Value(H6_62782), Value(N8_62792)}, 2))}; invoke(t135687, NM(125), SITE(92283), t135688, uint32_t(2)); }); }); Value y12_62795 = f9958(Value(H6_62782), K_62770, G17_62781, z_62779); Value y02_62796 = f9958(Value(tip2_62785), K_62770, G17_62781, z_62779);
(void)({ const Value t135689 = c2_62772; invoke(t135689, NM(31), SITE(92284), nullptr, uint32_t(0)); });
(void)({ const Value t135690 = TX(86); set(c2_62772, NM(171), t135690, SITE(92285)); t135690; });
{
double R4_62810 = (420.0 * m3_62780);
(void)({ const Value t135691 = get(self, NM(182), SITE(92286)); ({ const Value t135692[] = {c2_62772, f9957(Value(H6_62782), K_62770, q2_62771, time_62777, z_62779), add(y12_62795, Value(4.0)), Value((R4_62810 * 1.5)), Value(((62.0 * m3_62780) + 12.0)), ({ const Value t135693[] = {cloud2_62790, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc17_62774, undefined, t135693, uint32_t(3)); }), Value(({ double t135695 = (0.9 * num(({ const Value t135694[] = {get(q2_62771, NM(147), SITE(92287)), Value(0.0), Value(5.0)}; call(G.ease_227, undefined, t135694, uint32_t(3)); }))); (t135695 * (1.0 - (0.6 * num(get(q2_62771, NM(359), SITE(92288)))))); }))}; invoke(t135691, NM(882), SITE(92289), t135692, uint32_t(7)); }); });
}
double dusty2_62797 = ({ Value t135697 = ({ const Value t135696[] = {get(q2_62771, NM(878), SITE(92290)), Value(0.72), Value(1.0)}; call(G.ease_227, undefined, t135696, uint32_t(3)); }); (num(t135697) * (1.0 - (0.5 * num(get(q2_62771, NM(359), SITE(92291)))))); }); Value swarm_62798 = Value(function(w9963, "swarm", 1, {Value(dusty2_62797), css12_62773, mixc17_62774, L3_62775, air_62789, c2_62772, time_62777, q2_62771, Value(slim4_62786), Value(m3_62780), K_62770, z_62779, G17_62781, self}, 2));
Value foot8_62799 = Value(function(w9964, "foot8", 2, {q2_62771, Value(slim4_62786), time_62777, c2_62772, K_62770, z_62779, Value(m3_62780), soil_62791, Value(dusty2_62797), G17_62781, self}, 2));
(void)({ const Value t135698[] = {Value(false), Value(0.8)}; call(foot8_62799, undefined, t135698, uint32_t(2)); });
(void)({ const Value t135699[] = {Value(false)}; call(swarm_62798, undefined, t135699, uint32_t(1)); });
Value g_62800 = ({ const Value t135700 = c2_62772; ({ const Value t135701[] = {Value(0.0), y12_62795, Value(0.0), add(y02_62796, Value(1.0))}; invoke(t135700, NM(280), SITE(92292), t135701, uint32_t(4)); }); });
(void)({ const Value t135702 = g_62800; ({ const Value t135703[] = {Value(0.0), ({ const Value t135704[] = {cloud2_62790, Value(0.0)}; call(css12_62773, undefined, t135704, uint32_t(2)); })}; invoke(t135702, NM(43), SITE(92293), t135703, uint32_t(2)); }); });
(void)({ const Value t135705 = g_62800; ({ const Value t135706[] = {Value(0.12), ({ const Value t135707[] = {cloud2_62790, Value(0.8)}; call(css12_62773, undefined, t135707, uint32_t(2)); })}; invoke(t135705, NM(43), SITE(92294), t135706, uint32_t(2)); }); });
(void)({ const Value t135708 = g_62800; ({ const Value t135709[] = {Value(0.4), ({ const Value t135710[] = {cloud2_62790, Value(0.97)}; call(css12_62773, undefined, t135710, uint32_t(2)); })}; invoke(t135708, NM(43), SITE(92295), t135709, uint32_t(2)); }); });
(void)({ const Value t135711 = g_62800; ({ const Value t135712[] = {Value(0.78), ({ const Value t135713[] = {({ const Value t135714[] = {cloud2_62790, soil_62791, Value(0.25)}; call(mixc17_62774, undefined, t135714, uint32_t(3)); }), Value(0.95)}; call(css12_62773, undefined, t135713, uint32_t(2)); })}; invoke(t135711, NM(43), SITE(92296), t135712, uint32_t(2)); }); });
(void)({ const Value t135715 = g_62800; ({ const Value t135716[] = {Value(1.0), ({ const Value t135717[] = {({ const Value t135718[] = {cloud2_62790, soil_62791, Value(0.6)}; call(mixc17_62774, undefined, t135718, uint32_t(3)); }), Value(0.9)}; call(css12_62773, undefined, t135717, uint32_t(2)); })}; invoke(t135715, NM(43), SITE(92297), t135716, uint32_t(2)); }); });
(void)f9965(1.2, 1.2, 0.14, g_62800, c2_62772, N8_62792, hs_62793, m3_62780, K_62770, q2_62771, time_62777, z_62779, slim4_62786, H6_62782, tip2_62785, G17_62781);
(void)f9965(1.1, 1.1, 0.3, g_62800, c2_62772, N8_62792, hs_62793, m3_62780, K_62770, q2_62771, time_62777, z_62779, slim4_62786, H6_62782, tip2_62785, G17_62781);
(void)f9965(1.0, 1.0, 1.0, g_62800, c2_62772, N8_62792, hs_62793, m3_62780, K_62770, q2_62771, time_62777, z_62779, slim4_62786, H6_62782, tip2_62785, G17_62781);
{ double i_62847 = 0.0;
for (; (i_62847 < 6.0); (i_62847 = (i_62847 + 1.0))) {
(void)({ double t135721 = (0.45 - (0.24 * i_62847)); f9965(t135721, 0.985, 0.055, ({ const Value t135720[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_62773, undefined, t135720, uint32_t(1)); }), c2_62772, N8_62792, hs_62793, m3_62780, K_62770, q2_62771, time_62777, z_62779, slim4_62786, H6_62782, tip2_62785, G17_62781); });
} }
{ double i_62848 = 0.0;
for (; (i_62848 < 5.0); (i_62848 = (i_62848 + 1.0))) {
(void)({ double t135725 = (0.97 - (0.015 * i_62848)); double t135726 = ((-0.1) - (0.17 * i_62848)); f9965(t135725, t135726, 0.05, ({ const Value t135723[] = {({ const Value t135724[] = {get(L3_62775, NM(289), SITE(92298)), WHITE34_62778, Value(0.4)}; call(mixc17_62774, undefined, t135724, uint32_t(3)); })}; call(css12_62773, undefined, t135723, uint32_t(1)); }), c2_62772, N8_62792, hs_62793, m3_62780, K_62770, q2_62771, time_62777, z_62779, slim4_62786, H6_62782, tip2_62785, G17_62781); });
} }
(void)({ const double t135727 = 1.0; set(c2_62772, NM(45), Value(t135727), SITE(92299)); t135727; });
{ double i_62849 = 0.0;
for (; (i_62849 < 11.0); (i_62849 = (i_62849 + 1.0))) {
{
const Value t135729 = listOf(f61(time_62777, Value(0.13), Value(i_62849), Value(87.0))); Value u_62850 = element(t135729, 0.0); Value r_62851 = element(t135729, 1.0); Value sh3_62852 = ({ const Value t135730[] = {Value(1.0)}; call(r_62851, undefined, t135730, uint32_t(1)); });
(void)({ const Value t135737 = ({ const Value t135731[] = {(less(sh3_62852, Value(0.5), 0) ? ({ const Value t135732[] = {cloud2_62790, get(L3_62775, NM(289), SITE(92300)), Value(0.5)}; call(mixc17_62774, undefined, t135732, uint32_t(3)); }) : ({ const Value t135733[] = {cloud2_62790, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc17_62774, undefined, t135733, uint32_t(3)); })), Value(({ double t135736 = (0.16 * num(({ const Value t135734[] = {u_62850, Value(0.0), Value(0.15)}; call(G.ease_227, undefined, t135734, uint32_t(3)); }))); (t135736 * (1.0 - num(({ const Value t135735[] = {u_62850, Value(0.75), Value(1.0)}; call(G.ease_227, undefined, t135735, uint32_t(3)); })))); }))}; call(css12_62773, undefined, t135731, uint32_t(2)); }); set(c2_62772, NM(173), t135737, SITE(92301)); t135737; });
(void)({ const double t135740 = Jmax(1.0, ({ double t135739 = ((2.5 + (5.0 * num(({ const Value t135738[] = {Value(2.0)}; call(r_62851, undefined, t135738, uint32_t(1)); })))) * m3_62780); (t135739 * (1.0 + (2.0 * num(u_62850)))); })); set(c2_62772, NM(177), Value(t135740), SITE(92302)); t135740; });
(void)({ const Value t135741 = c2_62772; invoke(t135741, NM(174), SITE(92303), nullptr, uint32_t(0)); });
double h4_62853 = (tip2_62785 + (((H6_62782 * 0.86) - tip2_62785) * num(u_62850)));
if ((h4_62853 < (tip2_62785 + 4.0))) {
continue;
}
double w_62854 = (f9959(Value(h4_62853), q2_62771, slim4_62786, H6_62782, time_62777, tip2_62785) * m3_62780);
{ double e_62855 = 0.0;
for (; (e_62855 <= 6.0); (e_62855 = (e_62855 + 1.0))) {
{
double a2_62856 = (M_PI * (0.06 + ((0.88 * e_62855) / 6.0))); double X_62857 = (num(f9957(Value((h4_62853 + ((34.0 * e_62855) / 6.0))), K_62770, q2_62771, time_62777, z_62779)) - ((std::cos(a2_62856) * w_62854) * 0.93)); Value Y_62858 = add(f9958(Value((h4_62853 + ((34.0 * e_62855) / 6.0))), K_62770, G17_62781, z_62779), Value(((std::sin(a2_62856) * w_62854) * 0.16)));
(void)({ const Value t135743 = c2_62772; const Value t135744 = element(t135743, (truthy(e_62855) ? TX(106) : TX(107))); ({ const Value t135745[] = {Value(X_62857), Y_62858}; call(t135744, t135743, t135745, uint32_t(2)); }); });
}
} }
(void)({ const Value t135746 = c2_62772; invoke(t135746, NM(178), SITE(92304), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t135747[] = {Value(true)}; call(swarm_62798, undefined, t135747, uint32_t(1)); });
(void)({ const Value t135748[] = {Value(true), Value(0.9)}; call(foot8_62799, undefined, t135748, uint32_t(2)); });
(void)({ const Value t135749 = get(self, NM(182), SITE(92305)); ({ const Value t135750[] = {c2_62772, ({ const Value t135751 = K_62770; ({ const Value t135752[] = {get(q2_62771, NM(108), SITE(92306)), z_62779}; invoke(t135751, NM(311), SITE(92307), t135752, uint32_t(2)); }); }), Value((num(y02_62796) - (3.0 * m3_62780))), Value(((((num(get(q2_62771, NM(152), SITE(92308))) * 2.4) * slim4_62786) + 34.0) * m3_62780)), Value((((num(get(q2_62771, NM(152), SITE(92309))) * 0.8) + 12.0) * m3_62780)), soil_62791, Value((0.8 * dusty2_62797))}; invoke(t135749, NM(882), SITE(92310), t135750, uint32_t(7)); }); });
(void)({ const Value t135753 = c2_62772; invoke(t135753, NM(38), SITE(92311), nullptr, uint32_t(0)); });
return undefined;
}
// function 52410
Value w9986(const Call& c) { (void)c;     Value v_62966 = c[0]; 
return Value((num(v_62966) / 100.0));
}
// function 54296
Value w10184(const Call& c) { (void)c;   const double L3_64235 = num(c.fn->held_()[0]); const Value R4_64233 = c.fn->held_()[1];  Value p2_64237 = c[0]; 
{ double a2_64238 = (-0.2);
for (; (a2_64238 < L3_64235); (void)(a2_64238 = (a2_64238 + 0.5))) {
(void)({ const Value t138629 = p2_64237; ({ const Value t138630[] = {Value(a2_64238), Value((0.3 + (num(call(R4_64233, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(7304), Value(0.0)}; invoke(t138629, NM(137), SITE(94395), t138630, uint32_t(5)); }); });
} }
(void)({ const Value t138631 = p2_64237; ({ const Value t138632[] = {Value(0.0), Value(0.0), Value(L3_64235), Value(0.42), TX(7305), Value(0.0)}; invoke(t138631, NM(152), SITE(94396), t138632, uint32_t(6)); }); });
(void)({ const Value t138633 = p2_64237; ({ const Value t138634[] = {Value(0.0), Value(0.1), Value(L3_64235), Value(0.24), TX(1748), Value(0.0)}; invoke(t138633, NM(152), SITE(94397), t138634, uint32_t(6)); }); });
(void)({ const Value t138635 = p2_64237; ({ const Value t138636[] = {Value(0.0), Value(0.16), Value(L3_64235), Value(0.03), TX(1687), Value(0.0)}; invoke(t138635, NM(152), SITE(94398), t138636, uint32_t(6)); }); });
(void)({ const Value t138637 = p2_64237; ({ const Value t138638[] = {Value((L3_64235 * 0.3)), Value(0.3), Value(function(w10185, "", 1, {}, 2))}; invoke(t138637, NM(447), SITE(94399), t138638, uint32_t(3)); }); });
(void)({ const Value t138639 = p2_64237; ({ const Value t138640[] = {Value((L3_64235 - 1.0)), Value(0.3), Value(function(w10186, "", 1, {}, 2))}; invoke(t138639, NM(447), SITE(94400), t138640, uint32_t(3)); }); });
for (Walk t138641(listed({Value(0.4), Value((L3_64235 * 0.55)), Value((L3_64235 - 0.3))})); t138641.next();) { Value a2_64242 = t138641.now();
(void)({ const Value t138642 = p2_64237; ({ const Value t138643[] = {a2_64242, Value(0.3), Value(function(w10187, "", 1, {}, 2))}; invoke(t138642, NM(447), SITE(94401), t138643, uint32_t(3)); }); });
}
return undefined;
}
// dustOf 54808
Value w10204(const Call& c) { Globals& G = *now_; (void)c;     Value w_64277 = c[0]; 
Value d_64278 = ({ const Value t138723 = G.all_1790; ({ const Value t138724[] = {w_64277}; invoke(t138723, NM(191), SITE(94432), t138724, uint32_t(1)); }); });
if (!truthy(d_64278)) {
(void)({ const Value t138725 = G.all_1790; ({ const Value t138726[] = {w_64277, (d_64278 = construct(G.Dust_1794, nullptr, uint32_t(0)))}; invoke(t138725, NM(194), SITE(94433), t138726, uint32_t(2)); }); });
}
return d_64278;
}
// street 56047
Value w10257(const Call& c) { Globals& G = *now_; (void)c;     Value L3_64602 = c[0]; Value r_64603 = c[1]; 
return ({ const Value t139274[] = {({ const Value t139275[] = {get(L3_64602, NM(367), SITE(94780)), r_64603, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_1851, undefined, t139275, uint32_t(5)); })}; call(G.stutter_1853, undefined, t139274, uint32_t(1)); });
}
// solid 56673
Value w10294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64805 = c[0]; 
Value w_64806 = get(self, NM(4), SITE(95098)); Value c2_64807 = ({ const Value t139770 = w_64806; ({ const Value t139771[] = {X_64805}; invoke(t139770, NM(112), SITE(95099), t139771, uint32_t(1)); }); }); double mid5_64808 = (num(({ Value t139772 = get(c2_64807, NM(123), SITE(95100)); add(t139772, get(c2_64807, NM(75), SITE(95101))); })) / 2.0); Value a2_64809 = get(({ const Value t139773 = w_64806; ({ const Value t139774[] = {Value((num(get(c2_64807, NM(123), SITE(95102))) - 1.0))}; invoke(t139773, NM(112), SITE(95103), t139774, uint32_t(1)); }); }), NM(114), SITE(95104)); Value b_64810 = get(({ const Value t139775 = w_64806; ({ const Value t139776[] = {add(get(c2_64807, NM(75), SITE(95105)), Value(1.0))}; invoke(t139775, NM(112), SITE(95106), t139776, uint32_t(1)); }); }), NM(114), SITE(95107));
return listed({a2_64809, b_64810, ({ const Value t139777[] = {X_64805, Value((mid5_64808 - 3000.0)), Value((mid5_64808 + 3000.0))}; call(G.ease_227, undefined, t139777, uint32_t(3)); })});
}
// boulder 56945
Value w10320(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65008 = c[0]; 
Value l_65009 = Value(array()); Value c2_65010 = Value(array());
{ double i_65011 = 0.0;
for (; (i_65011 <= 7.0); (i_65011 = (i_65011 + 1.0))) {
{
double a2_65012 = (M_PI * (1.0 - (i_65011 / 7.0))); double r_65013 = (0.84 + (0.22 * num(({ const Value t140185[] = {s2_65008, Value(i_65011)}; call(G.hash_228, undefined, t140185, uint32_t(2)); })))); Value p_65014 = listed({Value(((std::cos(a2_65012) * r_65013) * (1.0 + (0.3 * num(({ const Value t140186[] = {s2_65008, Value(20.0)}; call(G.hash_228, undefined, t140186, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_65012), 0.72) * r_65013) * (0.7 + (0.2 * num(({ const Value t140187[] = {s2_65008, Value(21.0)}; call(G.hash_228, undefined, t140187, uint32_t(2)); })))))))});
(void)({ const Value t140188 = l_65009; ({ const Value t140189[] = {p_65014}; invoke(t140188, NM(2), SITE(95410), t140189, uint32_t(1)); }); });
if (((i_65011 > 1.0) && (i_65011 < 7.0))) {
(void)({ const Value t140190 = c2_65010; ({ const Value t140191[] = {p_65014}; invoke(t140190, NM(2), SITE(95411), t140191, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t140197 = listed({({ Arr* t140192 = array(2); spread(t140192, c2_65010); spread(t140192, ({ const Value t140195 = ({ const Value t140194 = ({ const Value t140193 = c2_65010; invoke(t140193, NM(226), SITE(95412), nullptr, uint32_t(0)); }); invoke(t140194, NM(216), SITE(95413), nullptr, uint32_t(0)); }); ({ const Value t140196[] = {Value(function(w10321, "", 2, {s2_65008}, 2))}; invoke(t140195, NM(16), SITE(95414), t140196, uint32_t(1)); }); })); Value{t140192}; })}); set(l_65009, NM(258), t140197, SITE(95415)); t140197; });
return l_65009;
}
// villa 61924
Value w10373(const Call& c) { Globals& G = *now_; (void)c;     Value K_65315 = c[0]; Value i_65316 = c[1]; Value T5_65317 = c[2]; 
Value A3_65318 = ({ const Value t140747[] = {K_65315, i_65316, T5_65317, Value(20.0)}; call(G.across_1958, undefined, t140747, uint32_t(4)); });
if (!truthy(A3_65318)) {
return undefined;
}
Value P15_65319 = ({ const Value t140748[] = {K_65315, ({ Obj* t140749 = object(2); copyInto(t140749, get(A3_65318, NM(550), SITE(95684))); t140749->put(NM(250), Value((num(get(get(A3_65318, NM(550), SITE(95685)), NM(250), SITE(95686))) * 1.15))); Value{t140749}; }), made(SHAPE(209), {Value((less(({ const Value t140750 = T5_65317; ({ const Value t140751[] = {Value(1.0)}; invoke(t140750, NM(152), SITE(95687), t140751, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1963, undefined, t140748, uint32_t(3)); }); Value q2_65320 = ({ Value t140754 = G.SKIN4_1953; element(t140754, double(i32((num(({ const Value t140752 = T5_65317; ({ const Value t140753[] = {Value(2.0)}; invoke(t140752, NM(152), SITE(95688), t140753, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_65321 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t140755 = P15_65319; ({ const Value t140756[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_1955}; invoke(t140755, NM(107), SITE(95689), t140756, uint32_t(5)); }); });
(void)({ const Value t140757 = P15_65319; ({ const Value t140758[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t140757, NM(107), SITE(95690), t140758, uint32_t(5)); }); });
(void)({ const Value t140759 = P15_65319; ({ const Value t140760[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_65321, Value(Jmax(1.0, (0.8 * num(get(P15_65319, NM(250), SITE(95691))))))}; invoke(t140759, NM(261), SITE(95692), t140760, uint32_t(3)); }); });
(void)({ const Value t140761 = P15_65319; ({ const Value t140762[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_65320}; invoke(t140761, NM(107), SITE(95693), t140762, uint32_t(5)); }); });
(void)({ const Value t140763 = P15_65319; ({ const Value t140764[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_65316, NM(131), SITE(95694))}; invoke(t140763, NM(269), SITE(95695), t140764, uint32_t(9)); }); });
(void)({ const Value t140765 = P15_65319; ({ const Value t140766[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_65316, NM(131), SITE(95696)), Value(3.0))}; invoke(t140765, NM(269), SITE(95697), t140766, uint32_t(9)); }); });
(void)({ const Value t140767 = P15_65319; ({ const Value t140768[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_65316, NM(131), SITE(95698)), Value(4.0))}; invoke(t140767, NM(269), SITE(95699), t140768, uint32_t(9)); }); });
(void)({ const Value t140769 = P15_65319; ({ const Value t140770[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t140771 = P15_65319; ({ const Value t140772[] = {G.TERRA_1954}; invoke(t140771, NM(264), SITE(95700), t140772, uint32_t(1)); }); })}; invoke(t140769, NM(260), SITE(95701), t140770, uint32_t(2)); }); });
(void)({ const Value t140773 = P15_65319; ({ const Value t140774[] = {Value((-6.0)), Value(23.0), Value(12.0), Value(5.0), q2_65320}; invoke(t140773, NM(107), SITE(95702), t140774, uint32_t(5)); }); });
(void)({ const Value t140775 = P15_65319; ({ const Value t140776[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t140777 = P15_65319; ({ const Value t140778[] = {G.TERRA_1954}; invoke(t140777, NM(264), SITE(95703), t140778, uint32_t(1)); }); })}; invoke(t140775, NM(260), SITE(95704), t140776, uint32_t(2)); }); });
{ double e_65322 = 0.0;
for (; (e_65322 < 5.0); (e_65322 = (e_65322 + 1.0))) {
(void)({ const Value t140780 = P15_65319; ({ const Value t140781[] = {listed({listed({Value(((-7.0) + (e_65322 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_65322 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_65322 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_65322 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_65322 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t140780, NM(260), SITE(95705), t140781, uint32_t(3)); }); });
} }
(void)({ const Value t140782 = P15_65319; ({ const Value t140783[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_65321, Value(1.0)}; invoke(t140782, NM(261), SITE(95706), t140783, uint32_t(3)); }); });
for (Walk t140784(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t140784.next();) { const Value t140785 = listOf(t140784.now()); Value a2_65323 = element(t140785, 0.0); Value h4_65324 = element(t140785, 1.0);
(void)({ const Value t140786[] = {P15_65319, a2_65323, Value(7.0), h4_65324, Value(double(i32(num(a2_65323)) & i32(3.0)))}; call(G.cypress_1961, undefined, t140786, uint32_t(5)); });
}
for (Walk t140787(listed({Value((-25.0)), Value(24.0)})); t140787.next();) { Value a2_65325 = t140787.now();
(void)({ const Value t140788[] = {P15_65319, a2_65325, Value(8.0), Value(9.0), Value(double(i32(num(a2_65325)) & i32(7.0)))}; call(G.palm2_1962, undefined, t140788, uint32_t(5)); });
}
(void)({ const Value t140789 = P15_65319; ({ const Value t140790[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(86), Value(1.0)}; invoke(t140789, NM(276), SITE(95707), t140790, uint32_t(5)); }); });
(void)({ const Value t140791 = P15_65319; ({ const Value t140792[] = {Value(56.0), Value(0.0), Value(23.0), TX(86), Value(3.0)}; invoke(t140791, NM(276), SITE(95708), t140792, uint32_t(5)); }); });
(void)({ const Value t140793 = P15_65319; ({ const Value t140794[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t140793, NM(267), SITE(95709), t140794, uint32_t(3)); }); });
{ double e_65326 = 0.0;
for (; (e_65326 < 8.0); (e_65326 = (e_65326 + 1.0))) {
(void)({ const Value t140796 = P15_65319; ({ const Value t140797[] = {Value(((-42.0) + (e_65326 * 12.0))), Value(6.0), Value(1.5), G.WARM4_422, Value(0.9)}; invoke(t140796, NM(272), SITE(95710), t140797, uint32_t(5)); }); });
} }
(void)({ const Value t140798[] = {K_65315, P15_65319, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_433, undefined, t140798, uint32_t(6)); });
return undefined;
}
// grandhotel 62039
Value w10380(const Call& c) { Globals& G = *now_; (void)c;     Value K_65367 = c[0]; Value i_65368 = c[1]; Value T5_65369 = c[2]; 
Value wetHere_65370 = ({ const Value t140962[] = {K_65367}; call(G.river3_1952, undefined, t140962, uint32_t(1)); }); Value A3_65371 = (truthy(wetHere_65370) ? ({ const Value t140963[] = {K_65367, i_65368, T5_65369, Value(16.0)}; call(G.across_1958, undefined, t140963, uint32_t(4)); }) : null);
if (truthy(({ const Value t140964 = wetHere_65370; !truthy(t140964) ? t140964 : Value(!truthy(A3_65371)); }))) {
return undefined;
}
Value P15_65372 = ({ const Value t140965[] = {K_65367, (truthy(A3_65371) ? get(A3_65371, NM(550), SITE(95809)) : T5_65369), made(SHAPE(1285), {Value((truthy(A3_65371) ? 0.0 : 1.0))})}; call(G.kit2_1963, undefined, t140965, uint32_t(3)); }); Value q2_65373 = ({ Value t140968 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t140968, double(i32((num(({ const Value t140966 = T5_65369; ({ const Value t140967[] = {Value(1.0)}; invoke(t140966, NM(152), SITE(95810), t140967, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_65374 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t140969 = P15_65372; ({ const Value t140970[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_65373}; invoke(t140969, NM(107), SITE(95811), t140970, uint32_t(5)); }); });
for (Walk t140971(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t140971.next();) { Value a2_65375 = t140971.now();
{
(void)({ const Value t140972 = P15_65372; ({ const Value t140973[] = {a2_65375, Value((-1.0)), Value(14.0), Value(26.0), q2_65373}; invoke(t140972, NM(107), SITE(95812), t140973, uint32_t(5)); }); });
(void)({ const Value t140974 = P15_65372; ({ const Value t140975[] = {listed({listed({Value((num(a2_65375) - 0.6)), Value(25.0)}), listed({add(a2_65375, Value(2.0)), Value(30.0)}), listed({add(a2_65375, Value(12.0)), Value(30.0)}), listed({add(a2_65375, Value(14.6)), Value(25.0)})}), ({ const Value t140976 = P15_65372; ({ const Value t140977[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t140976, NM(264), SITE(95813), t140977, uint32_t(1)); }); })}; invoke(t140974, NM(260), SITE(95814), t140975, uint32_t(2)); }); });
}
}
(void)({ const Value t140978 = P15_65372; ({ const Value t140979[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t140980 = P15_65372; ({ const Value t140981[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t140980, NM(264), SITE(95815), t140981, uint32_t(1)); }); })}; invoke(t140978, NM(260), SITE(95816), t140979, uint32_t(2)); }); });
(void)({ const Value t140982 = P15_65372; ({ const Value t140983[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t140984 = P15_65372; ({ const Value t140985[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t140984, NM(264), SITE(95817), t140985, uint32_t(1)); }); })}; invoke(t140982, NM(260), SITE(95818), t140983, uint32_t(2)); }); });
(void)({ const Value t140986 = P15_65372; ({ const Value t140987[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_65368, NM(131), SITE(95819))}; invoke(t140986, NM(269), SITE(95820), t140987, uint32_t(9)); }); });
{ double e_65376 = 0.0;
for (; (e_65376 < 20.0); (void)(e_65376 = (e_65376 + 1.0))) {
if (((less(get(get(K_65367, NM(186), SITE(95821)), NM(278), SITE(95822)), Value(0.1), 1) && less(get(K_65367, NM(347), SITE(95823)), Value(0.3), 0)) && less(get(P15_65372, NM(250), SITE(95824)), Value(1.0), 1))) {
(void)({ const Value t140989 = P15_65372; ({ const Value t140990[] = {listed({listed({Value(((-42.4) + (e_65376 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_65376 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_65376 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_65376 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t140989, NM(260), SITE(95825), t140990, uint32_t(3)); }); });
}
} }
(void)({ const Value t140991 = P15_65372; ({ const Value t140992[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_65374}; invoke(t140991, NM(107), SITE(95826), t140992, uint32_t(5)); }); });
(void)({ const Value t140993 = P15_65372; ({ const Value t140994[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_65368, NM(131), SITE(95827)), Value(1.0)), made(SHAPE(453), {Value(1.0)})}; invoke(t140993, NM(269), SITE(95828), t140994, uint32_t(10)); }); });
for (Walk t140995(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t140995.next();) { Value a2_65377 = t140995.now();
{
(void)({ const Value t140996 = P15_65372; ({ const Value t140997[] = {listed({listed({listed({a2_65377, Value(30.0)}), listed({a2_65377, Value(36.0)})})}), get(P15_65372, NM(254), SITE(95829)), Value(0.9)}; invoke(t140996, NM(261), SITE(95830), t140997, uint32_t(3)); }); });
(void)({ const Value t140998 = P15_65372; ({ const Value t140999[] = {listed({listed({a2_65377, Value(36.0)}), listed({add(a2_65377, Value(3.0)), Value(35.6)}), listed({add(a2_65377, Value(3.0)), Value(33.8)}), listed({a2_65377, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t140998, NM(260), SITE(95831), t140999, uint32_t(3)); }); });
}
}
(void)({ const Value t141000 = P15_65372; ({ const Value t141001[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t141000, NM(267), SITE(95832), t141001, uint32_t(3)); }); });
if (truthy(A3_65371)) {
(void)({ const Value t141002[] = {K_65367, P15_65372, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_433, undefined, t141002, uint32_t(6)); });
}
return undefined;
}
// woodbridge 62094
Value w10384(const Call& c) { Globals& G = *now_; (void)c;     Value K_65396 = c[0]; Value i_65397 = c[1]; Value T5_65398 = c[2]; 
Value R4_65399 = ({ const Value t141073[] = {K_65396}; call(G.river3_1952, undefined, t141073, uint32_t(1)); });
if (!truthy(R4_65399)) {
return undefined;
}
double z_65400 = 128.0;
if ((less(({ const Value t141074[] = {get(K_65396, NM(144), SITE(95878)), Value((num(get(i_65397, NM(77), SITE(95879))) - 80.0))}; call(G.far2_505, undefined, t141074, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t141075[] = {get(K_65396, NM(144), SITE(95880)), add(get(i_65397, NM(77), SITE(95881)), Value(80.0))}; call(G.far2_505, undefined, t141075, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_65401 = ({ Value t141076 = get(K_65396, NM(196), SITE(95882)); (num(t141076) / num(add(Value(z_65400), get(K_65396, NM(300), SITE(95883))))); }); Value P15_65402 = ({ const Value t141077[] = {K_65396, ({ Obj* t141078 = object(4); copyInto(t141078, T5_65398); t141078->put(NM(108), ({ const Value t141079 = K_65396; ({ const Value t141080[] = {get(i_65397, NM(77), SITE(95884)), Value(z_65400)}; invoke(t141079, NM(311), SITE(95885), t141080, uint32_t(2)); }); })); t141078->put(NM(8), ({ const Value t141081 = K_65396; ({ const Value t141082[] = {get(R4_65399, NM(438), SITE(95886)), Value(z_65400)}; invoke(t141081, NM(312), SITE(95887), t141082, uint32_t(2)); }); })); t141078->put(NM(250), Value(m3_65401)); Value{t141078}; }), made(SHAPE(209), {Value((less(({ const Value t141083 = T5_65398; ({ const Value t141084[] = {Value(1.0)}; invoke(t141083, NM(152), SITE(95888), t141084, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1963, undefined, t141077, uint32_t(3)); }); Value wood4_65403 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_65404 = 92.0;
Value st4_65405 = Value(array());
{ double e_65406 = 0.0;
for (; (e_65406 <= 16.0); (e_65406 = (e_65406 + 1.0))) {
{
double a2_65407 = ((-l_65404) + (((e_65406 * 2.0) * l_65404) / 16.0));
(void)({ const Value t141086 = st4_65405; ({ const Value t141087[] = {listed({listed({Value(a2_65407), Value((-1.0))}), listed({Value(a2_65407), Value(2.6)})}), listed({listed({Value((a2_65407 + 1.2)), Value((-1.0))}), listed({Value((a2_65407 + 1.2)), Value(2.6)})})}; invoke(t141086, NM(2), SITE(95889), t141087, uint32_t(2)); }); });
}
} }
(void)({ const Value t141088 = P15_65402; ({ const Value t141089[] = {st4_65405, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_65401)))}; invoke(t141088, NM(261), SITE(95890), t141089, uint32_t(3)); }); });
for (Walk t141090(listed({Value((-1.0)), Value(1.0)})); t141090.next();) { Value d_65408 = t141090.now();
{
(void)({ const Value t141091 = P15_65402; ({ const Value t141092[] = {listed({listed({Value((num(d_65408) * (l_65404 - 2.0))), Value((-1.0))}), listed({Value((num(d_65408) * (l_65404 - 2.0))), Value(2.4)}), listed({Value((num(d_65408) * (l_65404 + 22.0))), Value(1.6)}), listed({Value((num(d_65408) * (l_65404 + 30.0))), Value((-1.0))})}), G.STONE2_1955}; invoke(t141091, NM(260), SITE(95891), t141092, uint32_t(2)); }); });
(void)({ const Value t141093 = P15_65402; ({ const Value t141094[] = {Value((num(d_65408) * (l_65404 + 9.0))), Value(1.8), Value(12.0), TX(86), add(Value(2.0), d_65408)}; invoke(t141093, NM(276), SITE(95892), t141094, uint32_t(5)); }); });
(void)({ const Value t141095 = P15_65402; ({ const Value t141096[] = {Value((num(d_65408) * (l_65404 + 18.0))), Value(1.4), Value(9.0), TX(86), Value(4.0)}; invoke(t141095, NM(276), SITE(95893), t141096, uint32_t(5)); }); });
}
}
(void)({ const Value t141097 = P15_65402; ({ const Value t141098[] = {Value((-l_65404)), Value(2.5), Value((2.0 * l_65404)), Value(1.3), wood4_65403}; invoke(t141097, NM(107), SITE(95894), t141098, uint32_t(5)); }); });
(void)({ const Value t141099 = P15_65402; ({ const Value t141100[] = {Value((-l_65404)), Value(3.8), Value((2.0 * l_65404)), Value(1.5), ({ const Value t141101 = K_65396; ({ const Value t141102[] = {({ const Value t141103 = K_65396; ({ const Value t141104[] = {({ const Value t141105 = get(K_65396, NM(186), SITE(95895)); ({ const Value t141106[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t141105, NM(282), SITE(95896), t141106, uint32_t(1)); }); }), G.WARM4_422, Value((0.45 * num(({ const Value t141107 = get(K_65396, NM(186), SITE(95897)); ({ const Value t141108[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t141107, NM(126), SITE(95898), t141108, uint32_t(4)); }); }))))}; invoke(t141103, NM(249), SITE(95899), t141104, uint32_t(3)); }); })}; invoke(t141101, NM(248), SITE(95900), t141102, uint32_t(1)); }); }), Value(false)}; invoke(t141099, NM(107), SITE(95901), t141100, uint32_t(6)); }); });
(void)({ const Value t141109 = P15_65402; ({ const Value t141110[] = {({ const Value t141111 = global(NM(169), SITE(95902)); ({ const Value t141112[] = {made(SHAPE(12), {Value(47.0)}), Value(function(w10385, "", 2, {Value(l_65404)}, 2))}; invoke(t141111, NM(125), SITE(95903), t141112, uint32_t(2)); }); }), wood4_65403, Value(1.0)}; invoke(t141109, NM(261), SITE(95904), t141110, uint32_t(3)); }); });
(void)({ const Value t141113 = P15_65402; ({ const Value t141114[] = {listed({listed({Value(((-l_65404) - 1.0)), Value(5.1)}), listed({Value(((-l_65404) + 0.6)), Value(7.9)}), listed({Value((l_65404 - 0.6)), Value(7.9)}), listed({Value((l_65404 + 1.0)), Value(5.1)})}), ({ const Value t141115 = P15_65402; ({ const Value t141116[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t141115, NM(264), SITE(95905), t141116, uint32_t(1)); }); })}; invoke(t141113, NM(260), SITE(95906), t141114, uint32_t(2)); }); });
if ((less(get(K_65396, NM(347), SITE(95907)), Value(0.3), 0) && less(get(K_65396, NM(291), SITE(95908)), Value(0.5), 0))) {
{ double e_65411 = 0.0;
for (; (e_65411 < 46.0); (e_65411 = (e_65411 + 1.0))) {
(void)({ const Value t141118 = P15_65402; ({ const Value t141119[] = {Value((((-l_65404) + 1.0) + (e_65411 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t141120 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t141120, double(i32(e_65411) & i32(1.0))); }), Value(false)}; invoke(t141118, NM(107), SITE(95909), t141119, uint32_t(6)); }); });
} }
}
(void)({ const Value t141121 = P15_65402; ({ const Value t141122[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t141121, NM(270), SITE(95910), t141122, uint32_t(5)); }); });
(void)({ const Value t141123 = P15_65402; ({ const Value t141124[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t141125 = P15_65402; ({ const Value t141126[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t141125, NM(264), SITE(95911), t141126, uint32_t(1)); }); })}; invoke(t141123, NM(260), SITE(95912), t141124, uint32_t(2)); }); });
(void)({ const Value t141127 = P15_65402; ({ const Value t141128[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_65397, NM(131), SITE(95913))}; invoke(t141127, NM(269), SITE(95914), t141128, uint32_t(9)); }); });
(void)({ const Value t141129 = P15_65402; ({ const Value t141130[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t141129, NM(267), SITE(95915), t141130, uint32_t(3)); }); });
{ double e_65412 = 0.0;
for (; (e_65412 < 5.0); (e_65412 = (e_65412 + 1.0))) {
{
double a2_65413 = ({ double t141133 = ((-70.0) + (e_65412 * 8.0)); (t141133 + (2.0 * std::sin(({ double t141132 = (num(get(K_65396, NM(148), SITE(95916))) * 0.2); (t141132 + e_65412); })))); });
(void)({ const Value t141134 = P15_65402; ({ const Value t141135[] = {listed({listed({Value(a2_65413), Value(0.0)}), listed({Value((a2_65413 + 0.3)), Value(0.5)}), listed({Value((a2_65413 + 1.0)), Value(0.45)}), listed({Value((a2_65413 + 1.1)), Value(1.1)}), listed({Value((a2_65413 + 1.4)), Value(0.9)}), listed({Value((a2_65413 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t141134, NM(260), SITE(95917), t141135, uint32_t(3)); }); });
}
} }
(void)({ const Value t141136[] = {K_65396, P15_65402, Value((-l_65404)), Value(l_65404), Value(3.0)}; call(G.mirror_433, undefined, t141136, uint32_t(5)); });
return undefined;
}
// sailboats 62627
Value w10422(const Call& c) { Globals& G = *now_; (void)c;     Value K_65743 = c[0]; Value i_65744 = c[1]; Value T5_65745 = c[2]; 
(void)({ const Value t142078 = get(K_65743, NM(154), SITE(96502)); invoke(t142078, NM(31), SITE(96503), nullptr, uint32_t(0)); });
(void)({ const Value t142079 = G.sights3_677; ({ const Value t142080[] = {K_65743, i_65744, T5_65745}; invoke(t142079, NM(3039), SITE(96504), t142080, uint32_t(3)); }); });
(void)({ const Value t142081 = get(K_65743, NM(154), SITE(96505)); invoke(t142081, NM(38), SITE(96506), nullptr, uint32_t(0)); });
return undefined;
}
// terrace2 62664
Value w10433(const Call& c) { Globals& G = *now_; (void)c;     Value K_65778 = c[0]; Value l_65779 = c[1]; Value T5_65780 = c[2]; 
for (Walk t142128(l_65779); t142128.next();) { Value p_65781 = t142128.now();
{
Value h4_65782 = Value(function(w10434, "h4", 1, {T5_65780, p_65781}, 2)); Value P15_65783 = f128(K_65778, made(SHAPE(38), {get(p_65781, NM(7), SITE(96543)), add(get(p_65781, NM(8), SITE(96544)), Value(1.0)), get(T5_65780, NM(250), SITE(96545)), ({ const Value t142129[] = {K_65778, get(T5_65780, NM(133), SITE(96546))}; call(G.matAt2_1975, undefined, t142129, uint32_t(2)); }), get(T5_65780, NM(254), SITE(96547)), h4_65782}), undefined);
if (less(f10434(Value(1.0), T5_65780, p_65781), Value(0.17), 0)) {
{
{ double e_65786 = 0.0;
for (; (e_65786 < 3.0); (e_65786 = (e_65786 + 1.0))) {
(void)({ const Value t142131 = P15_65783; ({ const Value t142132[] = {Value(((-4.0) + (e_65786 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f10434(Value((20.0 + e_65786)), T5_65780, p_65781))))), (less(f10434(Value(2.0), T5_65780, p_65781), Value(0.7), 0) ? TX(109) : TX(86)), Value(double(i32(num(({ double t142133 = e_65786; add(Value(t142133), get(p_65781, NM(135), SITE(96548))); }))) & i32(7.0)))}; invoke(t142131, NM(276), SITE(96549), t142132, uint32_t(5)); }); });
} }
continue;
}
}
double w_65784 = (9.5 + (4.5 * num(f10434(Value(3.0), T5_65780, p_65781))));
(void)({ double t142138 = ({ Value t142134 = get(p_65781, NM(7), SITE(96550)); (num(t142134) - ((w_65784 / 2.0) * num(get(T5_65780, NM(250), SITE(96551))))); }); Value t142139 = add(get(p_65781, NM(8), SITE(96552)), Value(1.0)); Value t142140 = get(T5_65780, NM(250), SITE(96553)); f239(K_65778, Value(t142138), t142139, t142140, made(SHAPE(1297), {Value(w_65784), Value((1.0 + double(i32((num(f10434(Value(4.0), T5_65780, p_65781)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t142136 = ({ double t142135 = (num(get(T5_65780, NM(251), SITE(96554))) * 13.0); (t142135 + (num(get(p_65781, NM(135), SITE(96555))) * 5.0)); }); add(Value(t142136), get(T5_65780, NM(133), SITE(96556))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f10434(Value(5.0), T5_65780, p_65781), Value(0.74), 0)), ({ const Value t142137[] = {K_65778, get(T5_65780, NM(133), SITE(96557))}; call(G.matAt2_1975, undefined, t142137, uint32_t(2)); }), get(T5_65780, NM(254), SITE(96558))})); });
if (less(f10434(Value(6.0), T5_65780, p_65781), Value(0.4), 0)) {
(void)({ const Value t142141 = P15_65783; ({ const Value t142142[] = {Value(((w_65784 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f10434(Value(7.0), T5_65780, p_65781))))), TX(109), Value(double(i32(num(get(p_65781, NM(135), SITE(96559)))) & i32(7.0)))}; invoke(t142141, NM(276), SITE(96560), t142142, uint32_t(5)); }); });
}
}
}
return undefined;
}
// ready5 64556
Value w10642(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66660 = c[0]; 
for (Walk t144056(G.KEYS2_2070); t144056.next();) { Value k_66661 = t144056.now();
if (equal(Value(kindOf(element(q2_66660, k_66661))), TX(104))) {
(void)({ const Value t144058 = ({ const Value t144057[] = {element(q2_66660, k_66661)}; call(G.P23_2068, undefined, t144057, uint32_t(1)); }); put(q2_66660, k_66661, t144058); t144058; });
}
}
return q2_66660;
}
// function 65254
Value w10700(const Call& c) { (void)c;     Value b_66919 = c[0]; 
return listed({listed({Value((-9.7)), b_66919}), listed({Value(9.7), b_66919})});
}
// solar 65451
Value w10709(const Call& c) { Globals& G = *now_; (void)c;     Value K_67020 = c[0]; Value i_67021 = c[1]; Value T5_67022 = c[2]; 
const Value t144910 = K_67020; needObject(t144910); Value c2_67023 = get(t144910, NM(154), SITE(98214)); Value css12_67024 = get(t144910, NM(248), SITE(98215)); Value L3_67025 = get(t144910, NM(186), SITE(98216)); Value sun_67026 = get(L3_67025, NM(277), SITE(98217));
(void)({ const double t144911 = 0.8; set(get(K_67020, NM(154), SITE(98218)), NM(177), Value(t144911), SITE(98219)); t144911; });
{ double j_67027 = 0.0;
for (; (j_67027 < 3.0); (j_67027 = (j_67027 + 1.0))) {
{
Value x_67028 = ({ const Value t144913 = K_67020; ({ const Value t144914[] = {({ Value t144918 = ({ Value t144915 = get(i_67021, NM(77), SITE(98220)); add(t144915, Value(((j_67027 - 1.0) * 900.0))); }); add(t144918, Value((200.0 * num(({ const Value t144916 = T5_67022; ({ const Value t144917[] = {Value(j_67027)}; invoke(t144916, NM(152), SITE(98221), t144917, uint32_t(1)); }); }))))); }), get(i_67021, NM(133), SITE(98222))}; invoke(t144913, NM(311), SITE(98223), t144914, uint32_t(2)); }); }); Value P15_67029 = ({ const Value t144919[] = {K_67020, x_67028, get(T5_67022, NM(8), SITE(98224)), Value((num(get(T5_67022, NM(250), SITE(98225))) * 1.5)), get(T5_67022, NM(48), SITE(98226))}; call(G.pen4_2081, undefined, t144919, uint32_t(5)); });
(void)({ const Value t144923 = ({ const Value t144920[] = {({ const Value t144921 = K_67020; ({ const Value t144922[] = {get(L3_67025, NM(289), SITE(98227)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L3_67025, NM(278), SITE(98228)))))}; invoke(t144921, NM(249), SITE(98229), t144922, uint32_t(3)); }); }), Value(0.7)}; call(css12_67024, undefined, t144920, uint32_t(2)); }); set(c2_67023, NM(25), t144923, SITE(98230)); t144923; });
{ double e_67030 = 0.0;
for (; (e_67030 < 26.0); (e_67030 = (e_67030 + 1.0))) {
{
double a2_67031 = ((e_67030 - 12.5) * 22.0);
(void)({ const Value t144925 = c2_67023; ({ const Value t144926[] = {({ const Value t144927 = P15_67029; ({ const Value t144928[] = {Value(a2_67031)}; invoke(t144927, NM(108), SITE(98231), t144928, uint32_t(1)); }); }), ({ const Value t144929 = P15_67029; ({ const Value t144930[] = {Value(((-1.0) - (6.0 * num(({ const Value t144931[] = {Value(e_67030), Value(3.0)}; call(G.hash_228, undefined, t144931, uint32_t(2)); })))))}; invoke(t144929, NM(256), SITE(98232), t144930, uint32_t(1)); }); }), Value((15.0 * num(get(P15_67029, NM(250), SITE(98233))))), Value(1.1)}; invoke(t144925, NM(44), SITE(98234), t144926, uint32_t(4)); }); });
}
} }
(void)({ const Value t144932 = P15_67029; ({ const Value t144933[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t144934 = T5_67022; ({ const Value t144935[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t144934, NM(255), SITE(98235), t144935, uint32_t(1)); }); })}; invoke(t144932, NM(260), SITE(98236), t144933, uint32_t(2)); }); });
(void)({ const Value t144936 = P15_67029; ({ const Value t144937[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_67026, Value(0.2), 1) ? ({ const Value t144938[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_67026))))}; call(css12_67024, undefined, t144938, uint32_t(2)); }) : ({ const Value t144939 = T5_67022; ({ const Value t144940[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t144939, NM(255), SITE(98237), t144940, uint32_t(1)); }); }))}; invoke(t144936, NM(107), SITE(98238), t144937, uint32_t(5)); }); });
if (less(sun_67026, Value(0.2), 1)) {
(void)({ const Value t144941[] = {K_67020, x_67028, ({ const Value t144942 = P15_67029; ({ const Value t144943[] = {Value(131.0)}; invoke(t144942, NM(256), SITE(98239), t144943, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_67026)))}; call(G.glow2_2082, undefined, t144941, uint32_t(6)); });
}
(void)({ const Value t144944 = T5_67022; ({ const Value t144945[] = {Value(({ double t144948 = ((j_67027 - 1.0) * 900.0); (t144948 + (200.0 * num(({ const Value t144946 = T5_67022; ({ const Value t144947[] = {Value(j_67027)}; invoke(t144946, NM(152), SITE(98240), t144947, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t144944, NM(1126), SITE(98241), t144945, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 65870
Value w10756(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67294 = c.fn->held_()[0]; const Value q2_67295 = c.fn->held_()[1]; const Value T5_67296 = c.fn->held_()[2];   
return ({ const Value t145934 = G.littles3_2126; ({ const Value t145935[] = {K_67294, q2_67295, T5_67296}; invoke(t145934, NM(3054), SITE(98903), t145935, uint32_t(3)); }); });
}
// pylonline 69024
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value K_68516 = c[0]; Value i_68517 = c[1]; Value T5_68518 = c[2]; 
Value P15_68519 = ({ const Value t148680[] = {K_68516, T5_68518}; call(G.kit3_2233, undefined, t148680, uint32_t(2)); });
{ double e_68521 = 0.0;
for (; (e_68521 < 3.0); (e_68521 = (e_68521 + 1.0))) {
{
double a2_68522 = ((-34.0) + (e_68521 * 32.0)); double l_68523 = 4.0;
(void)({ const Value t148682 = P15_68519; ({ const Value t148683[] = {listed({listed({Value((a2_68522 - 2.6)), Value(0.0)}), listed({Value((a2_68522 + l_68523)), Value(22.0)})}), listed({listed({Value((a2_68522 + 2.0)), Value(0.0)}), listed({Value(((a2_68522 + l_68523) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t148682, NM(271), SITE(100557), t148683, uint32_t(5)); }); });
for (Walk t148684(listed({Value(15.0), Value(19.0)})); t148684.next();) { Value b_68524 = t148684.now();
{
(void)({ const Value t148685 = P15_68519; ({ const Value t148686[] = {listed({listed({listed({Value(((a2_68522 + l_68523) - 5.6)), b_68524}), listed({Value(((a2_68522 + l_68523) + 5.6)), b_68524})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t148685, NM(261), SITE(100558), t148686, uint32_t(3)); }); });
for (Walk t148687(listed({Value((-5.0)), Value(5.0)})); t148687.next();) { Value d_68525 = t148687.now();
(void)({ const Value t148688 = P15_68519; ({ const Value t148689[] = {listed({listed({listed({add(Value((a2_68522 + l_68523)), d_68525), b_68524}), listed({add(Value((a2_68522 + l_68523)), d_68525), Value((num(b_68524) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t148688, NM(261), SITE(100559), t148689, uint32_t(3)); }); });
}
}
}
}
} }
Value w_68520 = Value(array());
for (Walk t148690(listed({Value(13.5), Value(17.5)})); t148690.next();) { Value b_68526 = t148690.now();
for (Walk t148691(listed({Value((-5.0)), Value(5.0)})); t148691.next();) { Value d_68527 = t148691.now();
{ double e_68528 = (-1.0);
for (; (e_68528 < 3.0); (e_68528 = (e_68528 + 1.0))) {
{
Value a2_68529 = add(Value((((-34.0) + (e_68528 * 32.0)) + 4.0)), d_68527); Value l_68530 = Value(array());
{ double q2_68531 = 0.0;
for (; (q2_68531 <= 8.0); (q2_68531 = (q2_68531 + 1.0))) {
(void)({ const Value t148694 = l_68530; ({ const Value t148695[] = {listed({add(a2_68529, Value((q2_68531 * 4.0))), Value((num(b_68526) - (2.6 * std::sin(((M_PI * q2_68531) / 8.0)))))})}; invoke(t148694, NM(2), SITE(100560), t148695, uint32_t(1)); }); });
} }
(void)({ const Value t148696 = w_68520; ({ const Value t148697[] = {l_68530}; invoke(t148696, NM(2), SITE(100561), t148697, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t148698 = get(K_68516, NM(154), SITE(100562)); invoke(t148698, NM(31), SITE(100563), nullptr, uint32_t(0)); });
{
Value g_68532 = ({ const Value t148699 = get(K_68516, NM(154), SITE(100564)); ({ const Value t148700[] = {({ const Value t148701 = P15_68519; ({ const Value t148702[] = {Value((-66.0))}; invoke(t148701, NM(108), SITE(100565), t148702, uint32_t(1)); }); }), Value(0.0), ({ const Value t148703 = P15_68519; ({ const Value t148704[] = {Value(72.0)}; invoke(t148703, NM(108), SITE(100566), t148704, uint32_t(1)); }); }), Value(0.0)}; invoke(t148699, NM(280), SITE(100567), t148700, uint32_t(4)); }); }); Value q2_68533 = ({ const Value t148705 = K_68516; ({ const Value t148706[] = {({ const Value t148707 = get(K_68516, NM(186), SITE(100568)); ({ const Value t148708[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t148707, NM(282), SITE(100569), t148708, uint32_t(1)); }); }), get(get(K_68516, NM(186), SITE(100570)), NM(78), SITE(100571)), Value(0.2)}; invoke(t148705, NM(249), SITE(100572), t148706, uint32_t(3)); }); });
(void)({ const Value t148709 = g_68532; ({ const Value t148710[] = {Value(0.0), ({ const Value t148711 = K_68516; ({ const Value t148712[] = {q2_68533, Value(0.0)}; invoke(t148711, NM(248), SITE(100573), t148712, uint32_t(2)); }); })}; invoke(t148709, NM(43), SITE(100574), t148710, uint32_t(2)); }); });
(void)({ const Value t148713 = g_68532; ({ const Value t148714[] = {Value(0.22), ({ const Value t148715 = K_68516; ({ const Value t148716[] = {q2_68533}; invoke(t148715, NM(248), SITE(100575), t148716, uint32_t(1)); }); })}; invoke(t148713, NM(43), SITE(100576), t148714, uint32_t(2)); }); });
(void)({ const Value t148717 = g_68532; ({ const Value t148718[] = {Value(0.78), ({ const Value t148719 = K_68516; ({ const Value t148720[] = {q2_68533}; invoke(t148719, NM(248), SITE(100577), t148720, uint32_t(1)); }); })}; invoke(t148717, NM(43), SITE(100578), t148718, uint32_t(2)); }); });
(void)({ const Value t148721 = g_68532; ({ const Value t148722[] = {Value(1.0), ({ const Value t148723 = K_68516; ({ const Value t148724[] = {q2_68533, Value(0.0)}; invoke(t148723, NM(248), SITE(100579), t148724, uint32_t(2)); }); })}; invoke(t148721, NM(43), SITE(100580), t148722, uint32_t(2)); }); });
(void)({ const Value t148725 = get(K_68516, NM(154), SITE(100581)); invoke(t148725, NM(174), SITE(100582), nullptr, uint32_t(0)); });
for (Walk t148726(w_68520); t148726.next();) { Value l_68534 = t148726.now();
(void)({ const Value t148727 = l_68534; ({ const Value t148728[] = {Value(function(w11011, "", 2, {K_68516, P15_68519}, 2))}; invoke(t148727, NM(21), SITE(100583), t148728, uint32_t(1)); }); });
}
(void)({ const Value t148729 = g_68532; set(get(K_68516, NM(154), SITE(100584)), NM(173), t148729, SITE(100585)); t148729; });
(void)({ const double t148730 = 0.7; set(get(K_68516, NM(154), SITE(100586)), NM(177), Value(t148730), SITE(100587)); t148730; });
(void)({ const Value t148731 = get(K_68516, NM(154), SITE(100588)); invoke(t148731, NM(178), SITE(100589), nullptr, uint32_t(0)); });
}
(void)({ const Value t148732 = get(K_68516, NM(154), SITE(100590)); invoke(t148732, NM(38), SITE(100591), nullptr, uint32_t(0)); });
return undefined;
}
// granitecape 69269
Value w11031(const Call& c) { Globals& G = *now_; (void)c;     Value K_68658 = c[0]; Value i_68659 = c[1]; Value T5_68660 = c[2]; 
Value o_68661 = ({ const Value t149104[] = {K_68658, i_68659, T5_68660, Value(10.0)}; call(G.across_1958, undefined, t149104, uint32_t(4)); });
if (!truthy(o_68661)) {
return undefined;
}
Value P15_68662 = ({ const Value t149105[] = {K_68658, get(o_68661, NM(550), SITE(100835)), made(SHAPE(1321), {Value(Jmax(1.0, (0.85 / num(get(get(o_68661, NM(550), SITE(100836)), NM(250), SITE(100837)))))), Value((less(({ const Value t149106 = T5_68660; ({ const Value t149107[] = {Value(1.0)}; invoke(t149106, NM(152), SITE(100838), t149107, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t149105, uint32_t(3)); }); Value s2_68663 = get(i_68659, NM(131), SITE(100839));
(void)({ const Value t149108 = P15_68662; ({ const Value t149109[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t149108, NM(260), SITE(100840), t149109, uint32_t(2)); }); });
{ double e_68664 = 0.0;
for (; (e_68664 < 16.0); (e_68664 = (e_68664 + 1.0))) {
(void)({ const Value t149111[] = {K_68658, P15_68662, Value(({ double t149113 = ((-70.0) + (e_68664 * 9.0)); (t149113 + (4.0 * num(({ const Value t149112[] = {s2_68663, Value(e_68664)}; call(G.hash_228, undefined, t149112, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t149115 = (9.0 * num(({ const Value t149114[] = {s2_68663, Value(e_68664), Value(1.0)}; call(G.hash_228, undefined, t149114, uint32_t(3)); }))); (t149115 * std::sin(((M_PI * e_68664) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t149116[] = {s2_68663, Value(e_68664), Value(2.0)}; call(G.hash_228, undefined, t149116, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t149117[] = {s2_68663, Value(e_68664), Value(3.0)}; call(G.hash_228, undefined, t149117, uint32_t(3)); }))))), add(s2_68663, Value(e_68664)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_2244, undefined, t149111, uint32_t(8)); });
} }
{ double e_68665 = 0.0;
for (; (e_68665 < 8.0); (e_68665 = (e_68665 + 1.0))) {
(void)({ const Value t149119 = P15_68662; ({ const Value t149120[] = {Value(((-40.0) + (e_68665 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_68665 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t149121[] = {s2_68663, Value(e_68665), Value(4.0)}; call(G.hash_228, undefined, t149121, uint32_t(3)); }))))), TX(109), Value(e_68665)}; invoke(t149119, NM(276), SITE(100841), t149120, uint32_t(5)); }); });
} }
(void)({ const Value t149122[] = {K_68658, P15_68662, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_433, undefined, t149122, uint32_t(6)); });
return undefined;
}
// function 69526
Value w11055(const Call& c) { (void)c;     Value e_68831 = c[0]; 
return listed({listed({Value((1.0 + (num(e_68831) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_68831) * 0.8))), Value(2.4)})});
}
// sacks 72767
Value w11388(const Call& c) { (void)c;     Value c2_70581 = c[0]; Value a2_70582 = c[1]; Value b_70583 = c[2]; Value y_70584 = c[3]; 
{ double r_70585 = 0.0;
for (; (r_70585 < 3.0); (r_70585 = (r_70585 + 1.0))) {
{ Value x_70586 = add(a2_70582, Value((r_70585 * 0.22)));
for (; ({ Value t153614 = x_70586; less(t153614, Value(({ double t153613 = (num(b_70583) - 0.4); (t153613 - (r_70585 * 0.2)); })), 0); }); (void)(x_70586 = add(x_70586, Value(0.56)))) {
{
Value Y_70587 = add(y_70584, Value((r_70585 * 0.24)));
(void)({ const Value t153615 = c2_70581; ({ const Value t153616[] = {add(x_70586, Value(0.06)), Y_70587}; invoke(t153615, NM(181), SITE(103463), t153616, uint32_t(2)); }); });
(void)({ const Value t153617 = c2_70581; ({ const Value t153618[] = {Value((num(x_70586) - 0.03)), add(Y_70587, Value(0.12)), add(x_70586, Value(0.08)), add(Y_70587, Value(0.24))}; invoke(t153617, NM(227), SITE(103464), t153618, uint32_t(4)); }); });
(void)({ const Value t153619 = c2_70581; ({ const Value t153620[] = {add(x_70586, Value(0.48)), add(Y_70587, Value(0.24))}; invoke(t153619, NM(180), SITE(103465), t153620, uint32_t(2)); }); });
(void)({ const Value t153621 = c2_70581; ({ const Value t153622[] = {add(x_70586, Value(0.58)), add(Y_70587, Value(0.12)), add(x_70586, Value(0.48)), Y_70587}; invoke(t153621, NM(227), SITE(103466), t153622, uint32_t(4)); }); });
(void)({ const Value t153623 = c2_70581; invoke(t153623, NM(179), SITE(103467), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// straight2 72781
Value w11389(const Call& c) { Globals& G = *now_; (void)c;     Value K_70588 = c[0]; Value q2_70589 = c[1]; Value T5_70590 = c[2]; 
return ({ const Value t153624[] = {K_70588, get(T5_70590, NM(7), SITE(103468)), get(T5_70590, NM(8), SITE(103469)), get(T5_70590, NM(250), SITE(103470)), get(T5_70590, NM(254), SITE(103471))}; call(G.pen4_2081, undefined, t153624, uint32_t(5)); });
}
// shirtOf 72805
Value w11392(const Call& c) { Globals& G = *now_; (void)c;     Value K_70599 = c[0]; Value i_70600 = c[1]; 
return ({ Value t153631 = G.CLOTH3_2354; element(t153631, double(i32((num(({ const Value t153630[] = {i_70600, Value(501.0)}; call(G.hash_228, undefined, t153630, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// function 73589
Value w11520(const Call& c) { (void)c;   const Value T5_71210 = c.fn->held_()[0]; const Value K_71208 = c.fn->held_()[1]; const Value i_71209 = c.fn->held_()[2];   
return f11517(listed({listed({TX(1206), Value((-27.0)), Value(1.0)}), listed({TX(1207), Value((-22.0)), Value(1.0)}), listed({TX(1399), Value(22.0), Value((-1.0))}), listed({TX(1399), Value(25.0), Value((-1.0))}), listed({TX(1399), Value(29.0), Value((-1.0))}), listed({TX(8033), Value(12.0), Value((-1.0))}), listed({TX(8033), Value(14.5), Value((-1.0))}), listed({TX(1398), Value(36.0), Value((-1.0))}), listed({TX(8032), Value((-13.0)), Value(1.0)}), listed({TX(8032), Value((-10.0)), Value(1.0)}), listed({TX(930), Value(3.0), Value(1.0)}), listed({TX(932), Value((-38.0)), Value(1.0)})}), T5_71210, K_71208, i_71209);
}
// q2 74174
Value f11577(double a2_71597, double h4_71598, double x_71591, double d_71593, double k_71595, double b_71592) { 
return listed({Value((x_71591 + ((a2_71597 * d_71593) * k_71595))), Value((b_71592 + (h4_71598 * k_71595)))});
}
// green 74180
Value w11578(const Call& c) { (void)c;     Value K_71599 = c[0]; 
return ({ const Value t156505 = ({ Value t156499; t156499 = ({ const Value t156500 = get(get(K_71599, NM(144), SITE(105377)), NM(78), SITE(105378)); const Value t156501 = get(t156500, NM(3085), SITE(105379)); if (t156501.none()) goto L156498; ({ const Value t156502[] = {Value(Jmod(num(({ Value t156504 = ({ const Value t156503 = get(get(K_71599, NM(144), SITE(105380)), NM(366), SITE(105381)); !t156503.none() ? t156503 : Value(0.0); }); add(t156504, Value((num(get(get(K_71599, NM(146), SITE(105382)), NM(147), SITE(105383))) / 24.0))); })), 365.0))}; call(t156501, t156500, t156502, uint32_t(1)); }); }); L156498: t156499; }); !t156505.none() ? t156505 : Value(0.5); });
}
// lit7 74633
Value f11591(Value q2_71655, Value K_71640, Value T5_71643, Value L3_71651) { 
return ({ const Value t156746 = K_71640; ({ const Value t156747[] = {({ const Value t156748 = K_71640; ({ const Value t156749[] = {({ const Value t156750 = T5_71643; ({ const Value t156751[] = {q2_71655}; invoke(t156750, NM(663), SITE(105527), t156751, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L3_71651, NM(218), SITE(105528)))))}; invoke(t156748, NM(249), SITE(105529), t156749, uint32_t(3)); }); })}; invoke(t156746, NM(248), SITE(105530), t156747, uint32_t(1)); }); });
}
// tomatoes 74888
Value w11629(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71779 = c[0]; 
const Value t157001 = S37_71779; needObject(t157001); Value P15_71780 = get(t157001, NM(663), SITE(105697)); Value mat5_71781 = get(t157001, NM(255), SITE(105698));
if (less(({ const Value t157002 = S37_71779; ({ const Value t157003[] = {Value(1.0)}; invoke(t157002, NM(152), SITE(105699), t157003, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t157004[] = {S37_71779, Value(0.0), Value(3.8), Value(2.05), ({ const Value t157005 = S37_71779; ({ const Value t157006[] = {G.CLOTHS_2393, Value(2.0)}; invoke(t157005, NM(946), SITE(105700), t157006, uint32_t(2)); }); })}; call(G.tarp_6627, undefined, t157004, uint32_t(5)); });
} else {
(void)({ const Value t157007[] = {S37_71779, Value(0.1), ({ const Value t157008 = S37_71779; ({ const Value t157009[] = {G.CLOTHS_2393, Value(2.0)}; invoke(t157008, NM(946), SITE(105701), t157009, uint32_t(2)); }); }), made(SHAPE(1812), {G.WHITE12_2390})}; call(G.sunshade_6628, undefined, t157007, uint32_t(4)); });
}
(void)({ const Value t157010[] = {S37_71779, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_2398, undefined, t157010, uint32_t(4)); });
(void)({ const Value t157011 = S37_71779; ({ const Value t157012[] = {Value(function(w11630, "", 0, {S37_71779}, 2))}; invoke(t157011, NM(1064), SITE(105702), t157012, uint32_t(1)); }); });
(void)({ const Value t157013[] = {S37_71779, Value(0.3)}; call(G.seller_2407, undefined, t157013, uint32_t(2)); });
(void)({ const Value t157014[] = {S37_71779, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_2408, undefined, t157014, uint32_t(2)); });
(void)({ const Value t157015 = S37_71779; ({ const Value t157016[] = {Value(0.0), Value(1.9)}; invoke(t157015, NM(1572), SITE(105703), t157016, uint32_t(2)); }); });
return undefined;
}
// cone4 76379
Value w11764(const Call& c) { Globals& G = *now_; (void)c;     Value K_72296 = c[0]; Value x_72297 = c[1]; Value y_72298 = c[2]; Value m3_72299 = c[3]; Value t158237 = c[4]; if (t158237.undef()) t158237 = Value(1.74); Value up6_72300 = t158237; Value t158238 = c[5]; if (t158238.undef()) t158238 = Value(0.27); Value w_72301 = t158238; Value t158239 = c[6]; if (t158239.undef()) t158239 = Value(53.0); Value z_72302 = t158239; 
if ((less(m3_72299, Value(2.6), 0) || !equal(({ const Value t158240[] = {get(K_72296, NM(144), SITE(106348)), get(K_72296, NM(77), SITE(106349))}; call(G.peopleAt_302, undefined, t158240, uint32_t(2)); }), TX(874)))) {
return undefined;
}
const Value t158241 = K_72296; needObject(t158241); Value c2_72303 = get(t158241, NM(154), SITE(106350));
(void)({ const Value t158242 = c2_72303; invoke(t158242, NM(174), SITE(106351), nullptr, uint32_t(0)); });
(void)({ const Value t158243 = c2_72303; ({ const Value t158244[] = {Value((num(x_72297) - (num(w_72301) * num(m3_72299)))), Value((num(y_72298) - ((num(up6_72300) - 0.1) * num(m3_72299))))}; invoke(t158243, NM(181), SITE(106352), t158244, uint32_t(2)); }); });
(void)({ const Value t158245 = c2_72303; ({ const Value t158246[] = {add(x_72297, Value((0.02 * num(m3_72299)))), Value((num(y_72298) - (num(add(up6_72300, Value(0.13))) * num(m3_72299))))}; invoke(t158245, NM(180), SITE(106353), t158246, uint32_t(2)); }); });
(void)({ const Value t158247 = c2_72303; ({ const Value t158248[] = {add(x_72297, Value((num(add(w_72301, Value(0.03))) * num(m3_72299)))), Value((num(y_72298) - ((num(up6_72300) - 0.1) * num(m3_72299))))}; invoke(t158247, NM(180), SITE(106354), t158248, uint32_t(2)); }); });
(void)({ const Value t158249 = c2_72303; ({ const Value t158250[] = {x_72297, Value((num(y_72298) - ((num(up6_72300) - 0.15) * num(m3_72299)))), Value((num(x_72297) - (num(w_72301) * num(m3_72299)))), Value((num(y_72298) - ((num(up6_72300) - 0.1) * num(m3_72299))))}; invoke(t158249, NM(227), SITE(106355), t158250, uint32_t(4)); }); });
(void)({ const Value t158259 = ({ const Value t158251 = K_72296; ({ const Value t158252[] = {({ const Value t158253 = K_72296; ({ const Value t158254[] = {({ const Value t158255 = K_72296; ({ const Value t158256[] = {z_72302, ({ const Value t158257 = get(K_72296, NM(186), SITE(106356)); ({ const Value t158258[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t158257, NM(282), SITE(106357), t158258, uint32_t(1)); }); })}; invoke(t158255, NM(299), SITE(106358), t158256, uint32_t(2)); }); }), get(get(K_72296, NM(186), SITE(106359)), NM(78), SITE(106360)), Value((0.3 * num(get(get(K_72296, NM(186), SITE(106361)), NM(218), SITE(106362)))))}; invoke(t158253, NM(249), SITE(106363), t158254, uint32_t(3)); }); })}; invoke(t158251, NM(248), SITE(106364), t158252, uint32_t(1)); }); }); set(c2_72303, NM(25), t158259, SITE(106365)); t158259; });
(void)({ const Value t158260 = c2_72303; invoke(t158260, NM(176), SITE(106366), nullptr, uint32_t(0)); });
(void)({ const Value t158263 = ({ const Value t158261 = K_72296; ({ const Value t158262[] = {get(K_72296, NM(48), SITE(106367)), Value(0.6)}; invoke(t158261, NM(248), SITE(106368), t158262, uint32_t(2)); }); }); set(c2_72303, NM(173), t158263, SITE(106369)); t158263; });
(void)({ const double t158264 = 0.7; set(c2_72303, NM(177), Value(t158264), SITE(106370)); t158264; });
(void)({ const Value t158265 = c2_72303; invoke(t158265, NM(178), SITE(106371), nullptr, uint32_t(0)); });
return undefined;
}
// pagoda 76525
Value w11779(const Call& c) { Globals& G = *now_; (void)c;     Value K_72420 = c[0]; Value i_72421 = c[1]; Value T5_72422 = c[2]; 
const Value t158499 = T5_72422; needObject(t158499); Value r_72423 = get(t158499, NM(152), SITE(106527)); double n3_72424 = (less(({ const Value t158500[] = {Value(1.0)}; call(r_72423, undefined, t158500, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_72425 = ({ Value t158502 = get(T5_72422, NM(250), SITE(106528)); (num(t158502) * (1.0 + (0.4 * num(({ const Value t158501[] = {Value(2.0)}; call(r_72423, undefined, t158501, uint32_t(1)); }))))); }); Value P15_72426 = ({ const Value t158503[] = {K_72420, get(T5_72422, NM(108), SITE(106529)), add(get(T5_72422, NM(8), SITE(106530)), Value(1.0)), Value(m3_72425), get(T5_72422, NM(48), SITE(106531))}; call(G.pen5_2429, undefined, t158503, uint32_t(5)); }); Value wall5_72427 = ({ const Value t158504 = T5_72422; ({ const Value t158505[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t158504, NM(255), SITE(106532), t158505, uint32_t(1)); }); }); Value roof5_72428 = ({ const Value t158506 = T5_72422; ({ const Value t158507[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t158506, NM(255), SITE(106533), t158507, uint32_t(1)); }); }); Value red_72429 = ({ const Value t158508 = T5_72422; ({ const Value t158509[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t158508, NM(255), SITE(106534), t158509, uint32_t(1)); }); }); const Value t158510 = K_72420; needObject(t158510); Value c2_72430 = get(t158510, NM(154), SITE(106535));
(void)({ const double t158511 = 0.9; set(c2_72430, NM(177), Value(t158511), SITE(106536)); t158511; });
(void)({ const Value t158512 = P15_72426; ({ const Value t158513[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t158514 = T5_72422; ({ const Value t158515[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t158514, NM(255), SITE(106537), t158515, uint32_t(1)); }); })}; invoke(t158512, NM(107), SITE(106538), t158513, uint32_t(5)); }); });
for (Walk t158516(listed({Value((-1.0)), Value(1.0)})); t158516.next();) { Value d_72433 = t158516.now();
{
(void)({ const Value t158517 = P15_72426; ({ const Value t158518[] = {Value(((num(d_72433) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall5_72427}; invoke(t158517, NM(107), SITE(106539), t158518, uint32_t(5)); }); });
(void)({ const Value t158519 = P15_72426; ({ const Value t158520[] = {listed({listed({Value(((num(d_72433) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_72433) * 15.0) - 5.0)), Value(3.1), Value(((num(d_72433) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_72433) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_72433) * 15.0) + 5.0)), Value(3.1), Value(((num(d_72433) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_72433) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_72433) * 15.0) - 5.4)), Value(2.7)})}), roof5_72428}; invoke(t158519, NM(501), SITE(106540), t158520, uint32_t(2)); }); });
}
}
Box* y_72431 = box(Value(1.2)); Box* w_72432 = box(Value(5.4));
{ double e_72434 = 0.0;
for (; (e_72434 < n3_72424); (e_72434 = (e_72434 + 1.0))) {
{
double h4_72435 = (3.0 - (e_72434 * 0.16));
(void)({ const Value t158522 = P15_72426; ({ const Value t158523[] = {Value((-num(w_72432->v))), y_72431->v, Value((num(w_72432->v) * 2.0)), Value(h4_72435), wall5_72427}; invoke(t158522, NM(107), SITE(106541), t158523, uint32_t(5)); }); });
(void)({ const Value t158524 = P15_72426; ({ const Value t158525[] = {Value(((-num(w_72432->v)) * 0.32)), add(y_72431->v, Value(0.2)), Value((num(w_72432->v) * 0.64)), Value((h4_72435 * 0.72)), ({ const Value t158526[] = {K_72420, ({ const Value t158527[] = {Value((20.0 + e_72434))}; call(r_72423, undefined, t158527, uint32_t(1)); }), G.KEROSENE_2470}; call(G.pane3_2428, undefined, t158526, uint32_t(3)); })}; invoke(t158524, NM(107), SITE(106542), t158525, uint32_t(5)); }); });
if ((m3_72425 > 2.0)) {
(void)({ const Value t158528 = P15_72426; ({ const Value t158529[] = {({ const Value t158530 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t158531[] = {Value(function(w11780, "", 1, {Value(reinterpret_cast<uint64_t>(w_72432), 0), Value(reinterpret_cast<uint64_t>(y_72431), 0), Value(h4_72435)}, 2))}; invoke(t158530, NM(16), SITE(106543), t158531, uint32_t(1)); }); }), red_72429, Value(Jmax(1.0, (0.2 * m3_72425)))}; invoke(t158528, NM(261), SITE(106544), t158529, uint32_t(3)); }); });
}
(void)({ const Value t158532 = P15_72426; ({ const Value t158533[] = {listed({listed({Value(((-num(w_72432->v)) - 2.2)), add(add(y_72431->v, Value(h4_72435)), Value(0.9))}), listed({Value(((-num(w_72432->v)) - 0.6)), add(add(y_72431->v, Value(h4_72435)), Value(0.1)), Value(((-num(w_72432->v)) + 0.5)), add(add(y_72431->v, Value(h4_72435)), Value(1.5))}), listed({Value((num(w_72432->v) - 0.5)), add(add(y_72431->v, Value(h4_72435)), Value(1.5))}), listed({add(w_72432->v, Value(0.6)), add(add(y_72431->v, Value(h4_72435)), Value(0.1)), add(w_72432->v, Value(2.2)), add(add(y_72431->v, Value(h4_72435)), Value(0.9))}), listed({add(w_72432->v, Value(0.8)), Value((num(add(y_72431->v, Value(h4_72435))) - 0.3))}), listed({Value(((-num(w_72432->v)) - 0.8)), Value((num(add(y_72431->v, Value(h4_72435))) - 0.3))})}), roof5_72428}; invoke(t158532, NM(501), SITE(106545), t158533, uint32_t(2)); }); });
(void)(y_72431->v = add(y_72431->v, Value((h4_72435 + 1.3))));
(void)(w_72432->v = Value((num(w_72432->v) * 0.84)));
}
} }
(void)({ const Value t158534 = P15_72426; ({ const Value t158535[] = {listed({listed({listed({Value(0.0), y_72431->v}), listed({Value(0.0), add(y_72431->v, Value(4.0))})})}), ({ const Value t158536 = T5_72422; ({ const Value t158537[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t158536, NM(255), SITE(106546), t158537, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_72425)))}; invoke(t158534, NM(261), SITE(106547), t158535, uint32_t(3)); }); });
(void)({ const Value t158538 = P15_72426; ({ const Value t158539[] = {Value(0.0), add(y_72431->v, Value(1.4)), Value(0.5), ({ const Value t158540 = T5_72422; ({ const Value t158541[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t158540, NM(255), SITE(106548), t158541, uint32_t(1)); }); })}; invoke(t158538, NM(246), SITE(106549), t158539, uint32_t(4)); }); });
if (less(get(get(K_72420, NM(186), SITE(106550)), NM(218), SITE(106551)), Value(0.01), 1)) {
{
(void)({ const Value t158542[] = {K_72420, ({ const Value t158543 = P15_72426; ({ const Value t158544[] = {Value(0.0)}; invoke(t158543, NM(108), SITE(106552), t158544, uint32_t(1)); }); }), ({ const Value t158545 = P15_72426; ({ const Value t158546[] = {Value((num(y_72431->v) * 0.5))}; invoke(t158545, NM(256), SITE(106553), t158546, uint32_t(1)); }); }), Value(((num(y_72431->v) * 0.6) * m3_72425)), G.WARM14_2420, Value((0.14 * num(get(get(K_72420, NM(186), SITE(106554)), NM(218), SITE(106555)))))}; call(G.glow3_2430, undefined, t158542, uint32_t(6)); });
}
}
return undefined;
}
// cyclos 79446
Value w11968(const Call& c) { Globals& G = *now_; (void)c;     Value K_73994 = c[0]; Value q2_73995 = c[1]; Value T5_73996 = c[2]; 
Value f3_73997 = get(T5_73996, NM(176), SITE(109551)); bool ride6_73998 = less(({ const Value t163240 = T5_73996; ({ const Value t163241[] = {Value(1.0)}; invoke(t163240, NM(152), SITE(109552), t163241, uint32_t(1)); }); }), Value(0.5), 0); double n3_73999 = (ride6_73998 ? 2.0 : 3.0);
{ double j_74000 = 0.0;
for (; (j_74000 < n3_73999); (j_74000 = (j_74000 + 1.0))) {
{
double dir_74001 = (less(({ const Value t163243 = T5_73996; ({ const Value t163244[] = {Value(2.0)}; invoke(t163243, NM(152), SITE(109553), t163244, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74002 = (ride6_73998 ? (Jmod((Jmod(({ double t163248 = ({ double t163245 = (num(get(K_73994, NM(148), SITE(109554))) * 1.9); (t163245 + (j_74000 * 5.0)); }); (t163248 + (num(({ const Value t163246 = T5_73996; ({ const Value t163247[] = {Value(3.0)}; invoke(t163246, NM(152), SITE(109555), t163247, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_74000 * 2.7) - 3.0)); Value X_74003 = add(get(q2_73995, NM(77), SITE(109556)), Value((dir_74001 * u_74002))); const Value t163250 = listOf(({ const Value t163249[] = {K_73994, X_74003, get(q2_73995, NM(133), SITE(109557))}; call(G.foot4_2475, undefined, t163249, uint32_t(3)); })); Value x_74004 = element(t163250, 0.0); Value y_74005 = element(t163250, 1.0); Value m3_74006 = element(t163250, 2.0); Value P15_74007 = ({ const Value t163251[] = {K_73994, x_74004, y_74005, m3_74006, get(T5_73996, NM(254), SITE(109558)), Value(dir_74001)}; call(G.pen5_2429, undefined, t163251, uint32_t(6)); }); Value a2_74008 = get(get(K_73994, NM(154), SITE(109559)), NM(45), SITE(109560));
if (ride6_73998) {
(void)({ Value t163254 = get(K_73994, NM(154), SITE(109561)); ({ const double t163253 = (num(a2_74008) * num(({ const Value t163252[] = {Value(std::fabs(u_74002)), Value(36.0), Value(31.0)}; call(G.ease_227, undefined, t163252, uint32_t(3)); }))); set(t163254, NM(45), Value(t163253), SITE(109562)); t163253; }); });
}
(void)({ const double t163255 = 0.9; set(get(K_73994, NM(154), SITE(109563)), NM(177), Value(t163255), SITE(109564)); t163255; });
for (Walk t163256(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t163256.next();) { const Value t163257 = listOf(t163256.now()); Value b_74010 = element(t163257, 0.0); Value R4_74011 = element(t163257, 1.0);
{
(void)({ const Value t163258 = P15_74007; ({ const Value t163259[] = {b_74010, R4_74011, R4_74011, null, Value(true)}; invoke(t163258, NM(246), SITE(109565), t163259, uint32_t(5)); }); });
if (less(m3_74006, Value(7.0), 1)) {
{ double e_74012 = 0.0;
for (; (e_74012 < 3.0); (e_74012 = (e_74012 + 1.0))) {
{
double g_74013 = ({ double t163262 = (({ double t163261 = e_74012; (t163261 * G.TAU41_2499); }) / 6.0); (t163262 + (ride6_73998 ? (u_74002 / num(R4_74011)) : 0.0)); });
(void)({ const Value t163263 = P15_74007; ({ const Value t163264[] = {listed({listed({listed({Value((num(b_74010) - (std::cos(g_74013) * num(R4_74011)))), Value((num(R4_74011) - (std::sin(g_74013) * num(R4_74011))))}), listed({add(b_74010, Value((std::cos(g_74013) * num(R4_74011)))), add(R4_74011, Value((std::sin(g_74013) * num(R4_74011))))})})}), ({ const Value t163265 = K_73994; ({ const Value t163266[] = {get(K_73994, NM(48), SITE(109566)), Value(0.4)}; invoke(t163265, NM(248), SITE(109567), t163266, uint32_t(2)); }); }), Value(0.5)}; invoke(t163263, NM(261), SITE(109568), t163264, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t163267 = P15_74007; ({ const Value t163268[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t163269[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_73997, undefined, t163269, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_74006))))}; invoke(t163267, NM(261), SITE(109569), t163268, uint32_t(3)); }); });
(void)({ const Value t163270 = P15_74007; ({ const Value t163271[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t163272[] = {({ Value t163274 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t163274, Jmod(double(i32(num(({ Value t163273 = get(q2_73995, NM(135), SITE(109570)); add(t163273, Value(j_74000)); }))) & i32(255.0)), 3.0)); })}; call(f3_73997, undefined, t163272, uint32_t(1)); })}; invoke(t163270, NM(501), SITE(109571), t163271, uint32_t(2)); }); });
(void)({ const Value t163275 = P15_74007; ({ const Value t163276[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t163277[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_73997, undefined, t163277, uint32_t(1)); })}; invoke(t163275, NM(501), SITE(109572), t163276, uint32_t(2)); }); });
if ((ride6_73998 || (j_74000 == 0.0))) {
{
(void)({ const Value t163278 = P15_74007; ({ const Value t163279[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t163280[] = {({ Value t163281 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t163281, double(i32(num(get(q2_73995, NM(135), SITE(109573)))) & i32(1.0))); })}; call(f3_73997, undefined, t163280, uint32_t(1)); })}; invoke(t163278, NM(260), SITE(109574), t163279, uint32_t(2)); }); });
(void)({ const Value t163282 = P15_74007; ({ const Value t163283[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t163284[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_73997, undefined, t163284, uint32_t(1)); })}; invoke(t163282, NM(246), SITE(109575), t163283, uint32_t(4)); }); });
}
}
double s2_74009 = (ride6_73998 ? (std::sin((u_74002 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t163285 = P15_74007; ({ const Value t163286[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_74009))}), listed({Value((-0.62)), Value((0.26 + s2_74009))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_74009))}), listed({Value((-0.54)), Value((0.26 - s2_74009))})})}), ({ const Value t163287[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_73997, undefined, t163287, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_74006))))}; invoke(t163285, NM(261), SITE(109576), t163286, uint32_t(3)); }); });
(void)({ const Value t163288 = P15_74007; ({ const Value t163289[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t163290[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_73997, undefined, t163290, uint32_t(1)); })}; invoke(t163288, NM(260), SITE(109577), t163289, uint32_t(2)); }); });
(void)({ const Value t163291 = P15_74007; ({ const Value t163292[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t163293[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_73997, undefined, t163293, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_74006))))}; invoke(t163291, NM(261), SITE(109578), t163292, uint32_t(3)); }); });
if (less(m3_74006, Value(3.0), 1)) {
(void)({ const Value t163294[] = {K_73994, ({ const Value t163295 = P15_74007; ({ const Value t163296[] = {Value((-0.6))}; invoke(t163295, NM(108), SITE(109579), t163296, uint32_t(1)); }); }), y_74005, m3_74006, Value(1.84), Value(0.24)}; call(G.cone4_2474, undefined, t163294, uint32_t(6)); });
}
(void)({ const Value t163297 = P15_74007; ({ const Value t163298[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t163299[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_73997, undefined, t163299, uint32_t(1)); }), Value(false)}; invoke(t163297, NM(246), SITE(109580), t163298, uint32_t(5)); }); });
(void)({ const Value t163300 = a2_74008; set(get(K_73994, NM(154), SITE(109581)), NM(45), t163300, SITE(109582)); t163300; });
}
} }
return undefined;
}
// scooterpark 79698
Value w11984(const Call& c) { Globals& G = *now_; (void)c;     Value K_74169 = c[0]; Value q2_74170 = c[1]; Value T5_74171 = c[2]; 
{ Box* j_74173 = box(Value(1.0));
for (bool t163755 = false;; t163755 = true) { if (t163755) { j_74173 = box(j_74173->v); (j_74173->v = Value((num(j_74173->v) - 1.0)));
 } if (!less(j_74173->v, Value(0.0), 3)) break;
{
const Value t163758 = listOf(({ const Value t163756[] = {K_74169, get(q2_74170, NM(77), SITE(109893)), ({ Value t163757 = get(q2_74170, NM(133), SITE(109894)); add(t163757, Value((num(j_74173->v) * 1.9))); })}; call(G.foot4_2475, undefined, t163756, uint32_t(3)); })); Value x02_74174 = element(t163758, 0.0); Value y02_74175 = element(t163758, 1.0); Value m0_74176 = element(t163758, 2.0);
(void)({ const Value t163759[] = {K_74169, glue({TX(7360), Value(Jround(num(get(q2_74170, NM(77), SITE(109895))))), TX(119), j_74173->v}), x02_74174, y02_74175, m0_74176, listed({Value(6.0), Value(2.6), Value(7.0), Value(1.2)}), Value(function(w11985, "", 1, {T5_74171, Value(reinterpret_cast<uint64_t>(j_74173), 0), q2_74170}, 2)), Value(function(w11986, "", 0, {}, 2))}; call(G.kept4_1871, undefined, t163759, uint32_t(8)); });
}
} }
(void)({ const Value t163760 = K_74169; ({ const Value t163761[] = {Value((num(get(q2_74170, NM(77), SITE(109896))) - 6.8)), get(q2_74170, NM(133), SITE(109897)), ({ Obj* t163762 = object(5); copyInto(t163762, ({ const Value t163763 = K_74169; ({ const Value t163764[] = {get(q2_74170, NM(135), SITE(109898))}; invoke(t163763, NM(368), SITE(109899), t163764, uint32_t(1)); }); })); t163762->put(NM(86), TX(1268)); t163762->put(NM(139), Value(1.0)); t163762->put(NM(98), Value(1.0)); t163762->put(NM(99), TX(8178)); Value{t163762}; })}; invoke(t163760, NM(151), SITE(109900), t163761, uint32_t(3)); }); });
Value P15_74172 = ({ const Value t163765[] = {K_74169, Value(({ Value t163766 = get(T5_74171, NM(7), SITE(109901)); (num(t163766) - (7.6 * num(get(T5_74171, NM(250), SITE(109902))))); })), get(T5_74171, NM(8), SITE(109903)), get(T5_74171, NM(250), SITE(109904)), get(T5_74171, NM(254), SITE(109905))}; call(G.pen5_2429, undefined, t163765, uint32_t(5)); });
(void)({ const Value t163767 = P15_74172; ({ const Value t163768[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T5_74171, NM(254), SITE(109906)), Value(1.2)}; invoke(t163767, NM(261), SITE(109907), t163768, uint32_t(3)); }); });
(void)({ const Value t163769 = P15_74172; ({ const Value t163770[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t163771 = T5_74171; ({ const Value t163772[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t163771, NM(176), SITE(109908), t163772, uint32_t(1)); }); })}; invoke(t163769, NM(260), SITE(109909), t163770, uint32_t(2)); }); });
return undefined;
}
// wonderhouse 80918
Value w12075(const Call& c) { Globals& G = *now_; (void)c;     Value K_74801 = c[0]; Value i_74802 = c[1]; Value T5_74803 = c[2]; 
Value P15_74804 = ({ const Value t165522[] = {K_74801, i_74802, T5_74803}; call(G.PT2_2543, undefined, t165522, uint32_t(3)); }); Value w_74805 = ({ const Value t165523 = T5_74803; ({ const Value t165524[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t165523, NM(255), SITE(110894), t165524, uint32_t(1)); }); }); Value g_74806 = ({ const Value t165525 = T5_74803; ({ const Value t165526[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t165525, NM(255), SITE(110895), t165526, uint32_t(1)); }); }); const Value t165527 = T5_74803; needObject(t165527); Value r_74807 = get(t165527, NM(152), SITE(110896));
(void)({ const Value t165528 = P15_74804; ({ const Value t165529[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t165530 = T5_74803; ({ const Value t165531[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t165530, NM(255), SITE(110897), t165531, uint32_t(1)); }); })}; invoke(t165528, NM(107), SITE(110898), t165529, uint32_t(5)); }); });
{ Box* f3_74809 = box(Value(0.0));
for (bool t165532 = false;; t165532 = true) { if (t165532) { f3_74809 = box(f3_74809->v); (f3_74809->v = Value((num(f3_74809->v) + 1.0)));
 } if (!less(f3_74809->v, Value(3.0), 0)) break;
{
(void)({ const Value t165533[] = {K_74801, P15_74804, Value((-14.6)), Value(29.2), Value(((num(f3_74809->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_74807, Value((10.0 + (num(f3_74809->v) * 9.0))), ({ const Value t165534 = T5_74803; ({ const Value t165535[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t165534, NM(255), SITE(110899), t165535, uint32_t(1)); }); }), Value(equal(f3_74809->v, Value(0.0)))}; call(G.wins_2561, undefined, t165533, uint32_t(11)); });
(void)({ const Value t165536 = P15_74804; ({ const Value t165537[] = {Value((-17.4)), Value(((num(f3_74809->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_74805}; invoke(t165536, NM(107), SITE(110900), t165537, uint32_t(5)); }); });
if (truthy(f3_74809->v)) {
(void)({ const Value t165538 = P15_74804; ({ const Value t165539[] = {({ Arr* t165540 = array(2); t165540->push(listed({listed({Value((-17.2)), Value(((num(f3_74809->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_74809->v) * 5.0) + 1.0))})})); spread(t165540, ({ const Value t165541 = global(NM(169), SITE(110901)); ({ const Value t165542[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w12076, "", 2, {Value(reinterpret_cast<uint64_t>(f3_74809), 0)}, 2))}; invoke(t165541, NM(125), SITE(110902), t165542, uint32_t(2)); }); })); Value{t165540}; }), w_74805, Value(0.8)}; invoke(t165538, NM(261), SITE(110903), t165539, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t165543 = P15_74804; ({ const Value t165544[] = {({ const Value t165545 = global(NM(169), SITE(110904)); ({ const Value t165546[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12077, "", 2, {}, 2))}; invoke(t165545, NM(125), SITE(110905), t165546, uint32_t(2)); }); }), w_74805, Value(Jmax(1.3, (0.3 * num(get(T5_74803, NM(250), SITE(110906))))))}; invoke(t165543, NM(261), SITE(110907), t165544, uint32_t(3)); }); });
(void)({ const Value t165547 = P15_74804; ({ const Value t165548[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t165549 = T5_74803; ({ const Value t165550[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t165549, NM(255), SITE(110908), t165550, uint32_t(1)); }); })}; invoke(t165547, NM(260), SITE(110909), t165548, uint32_t(2)); }); });
(void)({ const Value t165551 = P15_74804; ({ const Value t165552[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_74805}; invoke(t165551, NM(107), SITE(110910), t165552, uint32_t(5)); }); });
(void)({ const Value t165553 = P15_74804; ({ const Value t165554[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_74806}; invoke(t165553, NM(107), SITE(110911), t165554, uint32_t(5)); }); });
(void)({ const Value t165555 = P15_74804; ({ const Value t165556[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t165557 = T5_74803; ({ const Value t165558[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t165557, NM(255), SITE(110912), t165558, uint32_t(1)); }); })}; invoke(t165555, NM(246), SITE(110913), t165556, uint32_t(4)); }); });
double h4_74808 = Jmod(num(get(get(K_74801, NM(146), SITE(110914)), NM(147), SITE(110915))), 12.0);
(void)({ const Value t165559 = P15_74804; ({ const Value t165560[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_74808 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_74808 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_74808, 1.0) * G.TAU42_2536)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_74808, 1.0) * G.TAU42_2536)) * 0.9)))})})}), get(T5_74803, NM(48), SITE(110916)), Value(1.0)}; invoke(t165559, NM(261), SITE(110917), t165560, uint32_t(3)); }); });
(void)({ const Value t165561 = P15_74804; ({ const Value t165562[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_74806}; invoke(t165561, NM(260), SITE(110918), t165562, uint32_t(2)); }); });
if (less(get(get(K_74801, NM(186), SITE(110919)), NM(218), SITE(110920)), Value(0.01), 1)) {
(void)({ const Value t165563[] = {K_74801, P15_74804, ({ const Value t165564 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t165565[] = {Value(function(w12078, "", 1, {}, 2))}; invoke(t165564, NM(16), SITE(110921), t165565, uint32_t(1)); }); }), G.WARM16_2538, Value(1.0), Value(3.4)}; call(G.lampRow_2484, undefined, t165563, uint32_t(6)); });
}
return undefined;
}
// folk3 80938
Value f12080(Value X_74825, Value z_74826, Value q2_74827, Value c2_74820, Value P15_74818, Value K_74815) { 
(void)({ const Value t165645 = c2_74820; invoke(t165645, NM(31), SITE(110963), nullptr, uint32_t(0)); });
(void)({ const Value t165646 = c2_74820; ({ const Value t165647[] = {Value(0.0), Value(({ double t165654 = (num(({ const Value t165648 = P15_74818; ({ const Value t165649[] = {Value(0.0)}; invoke(t165648, NM(256), SITE(110964), t165649, uint32_t(1)); }); })) - 1.0); (t165654 - num(({ const Value t165650 = K_74815; ({ const Value t165651[] = {({ const Value t165652 = get(K_74815, NM(78), SITE(110965)); ({ const Value t165653[] = {X_74825, z_74826}; invoke(t165652, NM(53), SITE(110966), t165653, uint32_t(2)); }); }), z_74826}; invoke(t165650, NM(312), SITE(110967), t165651, uint32_t(2)); }); }))); }))}; invoke(t165646, NM(195), SITE(110968), t165647, uint32_t(2)); }); });
(void)({ const Value t165655 = K_74815; ({ const Value t165656[] = {X_74825, z_74826, q2_74827}; invoke(t165655, NM(151), SITE(110969), t165656, uint32_t(3)); }); });
(void)({ const Value t165657 = c2_74820; invoke(t165657, NM(38), SITE(110970), nullptr, uint32_t(0)); });
return undefined;
}
// f3 81046
Value f12089(Value q2_74882, Value K_74877) { 
return ({ const Value t165826 = K_74877; ({ const Value t165827[] = {({ const Value t165828 = K_74877; ({ const Value t165829[] = {({ const Value t165830 = get(K_74877, NM(186), SITE(111079)); ({ const Value t165831[] = {q2_74882}; invoke(t165830, NM(282), SITE(111080), t165831, uint32_t(1)); }); }), get(get(K_74877, NM(186), SITE(111081)), NM(78), SITE(111082)), Value((0.3 * num(get(get(K_74877, NM(186), SITE(111083)), NM(218), SITE(111084)))))}; invoke(t165828, NM(249), SITE(111085), t165829, uint32_t(3)); }); })}; invoke(t165826, NM(248), SITE(111086), t165827, uint32_t(1)); }); });
}
// deep2 83134
Value w12270(const Call& c) { (void)c;     Value d_75559 = c[0]; Value z_75560 = c[1]; 
return Value(((-num(d_75559)) - (Jmin(num(z_75560), 6000.0) * 0.07)));
}
// soft4 84159
Value w12334(const Call& c) { Globals& G = *now_; (void)c;     Value f3_75780 = c[0]; 
return ({ const Value t167633 = global(NM(50), SITE(112105)); ({ const Value t167634[] = {({ const Value t167635[] = {Value(5.0), f3_75780}; call(G.set7_2437, undefined, t167635, uint32_t(2)); }), made(SHAPE(902), {Value(true)})}; invoke(t167633, NM(443), SITE(112106), t167634, uint32_t(2)); }); });
}
// function 85971
Value w12490(const Call& c) { (void)c;   const double k_76883 = num(c.fn->held_()[0]);  Value v_76888 = c[0]; 
return Value((num(v_76888) * k_76883));
}
// function 86455
Value w12524(const Call& c) { Globals& G = *now_; (void)c;     Value i_77040 = c[0]; 
return listed({get(i_77040, NM(77), SITE(114506)), ({ Value t171478 = G.SHORES_2752; element(t171478, get(i_77040, NM(110), SITE(114507))); })});
}
// oakcamp 87678
Value w12593(const Call& c) { Globals& G = *now_; (void)c;     Value K_77559 = c[0]; Value i_77560 = c[1]; Value T5_77561 = c[2]; 
Value P15_77562 = ({ const Value t173050[] = {K_77559, T5_77561}; call(G.P04_2737, undefined, t173050, uint32_t(2)); }); const Value t173051 = T5_77561; needObject(t173051); Value mat5_77563 = get(t173051, NM(255), SITE(115316)); Value r_77564 = get(t173051, NM(152), SITE(115317));
for (Walk t173052(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t173052.next();) { const Value t173053 = listOf(t173052.now()); Value x_77566 = element(t173053, 0.0); Value h4_77567 = element(t173053, 1.0);
(void)({ double t173055 = double(i32(num(add(get(i_77560, NM(131), SITE(115318)), x_77566))) & i32(1023.0)); f3015(K_77559, P15_77562, x_77566, h4_77567, Value(t173055), ({ const Value t173054[] = {G.OAK_2734}; call(mat5_77563, undefined, t173054, uint32_t(1)); }), TX(2092)); });
}
(void)({ const Value t173056 = P15_77562; ({ const Value t173057[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t173058[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_77563, undefined, t173058, uint32_t(1)); })}; invoke(t173056, NM(501), SITE(115319), t173057, uint32_t(2)); }); });
for (Walk t173059(listed({Value((-15.6)), Value((-11.0))})); t173059.next();) { Value x_77568 = t173059.now();
(void)({ const Value t173060 = P15_77562; ({ const Value t173061[] = {x_77568, Value(1.6), Value(2.0), Value(0.9), ({ const Value t173062[] = {K_77559, ({ const Value t173063[] = {add(x_77568, Value(20.0))}; call(r_77564, undefined, t173063, uint32_t(1)); })}; call(G.pane3_2428, undefined, t173062, uint32_t(2)); })}; invoke(t173060, NM(107), SITE(115320), t173061, uint32_t(5)); }); });
}
(void)({ const Value t173064 = P15_77562; ({ const Value t173065[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t173066[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_77563, undefined, t173066, uint32_t(1)); })}; invoke(t173064, NM(107), SITE(115321), t173065, uint32_t(5)); }); });
(void)({ const Value t173067 = P15_77562; ({ const Value t173068[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t173069[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_77563, undefined, t173069, uint32_t(1)); })}; invoke(t173067, NM(246), SITE(115322), t173068, uint32_t(4)); }); });
(void)({ const Value t173070 = P15_77562; ({ const Value t173071[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t173072[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_77563, undefined, t173072, uint32_t(1)); })}; invoke(t173070, NM(260), SITE(115323), t173071, uint32_t(2)); }); });
for (Walk t173073(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t173073.next();) { const Value t173074 = listOf(t173073.now()); Value x_77569 = element(t173074, 0.0); Value q2_77570 = element(t173074, 1.0);
{
(void)({ const Value t173075 = P15_77562; ({ const Value t173076[] = {listed({listed({Value((num(x_77569) - 2.2)), Value(0.0)}), listed({Value((num(x_77569) - 1.6)), Value(1.8), x_77569, Value(2.0)}), listed({add(x_77569, Value(1.6)), Value(1.8), add(x_77569, Value(2.2)), Value(0.0)})}), ({ const Value t173077[] = {q2_77570}; call(mat5_77563, undefined, t173077, uint32_t(1)); })}; invoke(t173075, NM(501), SITE(115324), t173076, uint32_t(2)); }); });
(void)({ const Value t173078 = P15_77562; ({ const Value t173079[] = {listed({listed({Value((num(x_77569) - 0.6)), Value(0.0)}), listed({x_77569, Value(1.5)}), listed({add(x_77569, Value(0.6)), Value(0.0)})}), ({ const Value t173080[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_77563, undefined, t173080, uint32_t(1)); })}; invoke(t173078, NM(260), SITE(115325), t173079, uint32_t(2)); }); });
if ((less(get(get(K_77559, NM(186), SITE(115326)), NM(218), SITE(115327)), Value(0.02), 1) && less(({ const Value t173081[] = {x_77569}; call(r_77564, undefined, t173081, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t173082[] = {K_77559, ({ const Value t173083 = P15_77562; ({ const Value t173084[] = {x_77569}; invoke(t173083, NM(108), SITE(115328), t173084, uint32_t(1)); }); }), ({ const Value t173085 = P15_77562; ({ const Value t173086[] = {Value(0.9)}; invoke(t173085, NM(256), SITE(115329), t173086, uint32_t(1)); }); }), Value((2.6 * num(get(P15_77562, NM(250), SITE(115330))))), G.WARM18_2730, Value((0.4 * num(get(get(K_77559, NM(186), SITE(115331)), NM(218), SITE(115332)))))}; call(G.glow3_2430, undefined, t173082, uint32_t(6)); });
}
}
}
(void)({ const Value t173087 = P15_77562; ({ const Value t173088[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t173089[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_77563, undefined, t173089, uint32_t(1)); })}; invoke(t173087, NM(260), SITE(115333), t173088, uint32_t(2)); }); });
Value n3_77565 = get(get(K_77559, NM(186), SITE(115334)), NM(218), SITE(115335));
if (less(n3_77565, Value(0.1), 1)) {
{
{ double e_77571 = 0.0;
for (; (e_77571 < 5.0); (e_77571 = (e_77571 + 1.0))) {
{
double h4_77572 = (1.0 + (0.5 * std::sin(({ double t173091 = (num(get(K_77559, NM(148), SITE(115336))) * 9.0); (t173091 + (e_77571 * 2.0)); }))));
(void)({ const Value t173092 = P15_77562; ({ const Value t173093[] = {listed({listed({Value(((-1.4) + (e_77571 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_77571 * 0.4))), Value(h4_77572)}), listed({Value(((-0.9) + (e_77571 * 0.4))), Value(0.0)})}), ({ const Value t173094 = K_77559; ({ const Value t173095[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_77571))), Value(80.0)}), Value(0.9)}; invoke(t173094, NM(248), SITE(115337), t173095, uint32_t(2)); }); }), Value(false)}; invoke(t173092, NM(260), SITE(115338), t173093, uint32_t(3)); }); });
}
} }
(void)({ const Value t173096[] = {K_77559, ({ const Value t173097 = P15_77562; ({ const Value t173098[] = {Value((-0.4))}; invoke(t173097, NM(108), SITE(115339), t173098, uint32_t(1)); }); }), ({ const Value t173099 = P15_77562; ({ const Value t173100[] = {Value(0.7)}; invoke(t173099, NM(256), SITE(115340), t173100, uint32_t(1)); }); }), Value((7.0 * num(get(P15_77562, NM(250), SITE(115341))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_77565)))}; call(G.glow3_2430, undefined, t173096, uint32_t(6)); });
}
}
{ double e_77573 = 0.0;
for (; (e_77573 < 4.0); (e_77573 = (e_77573 + 1.0))) {
(void)({ const Value t173102 = K_77559; ({ const Value t173103[] = {Value(({ double t173105 = ({ double t173104 = (num(get(i_77560, NM(77), SITE(115342))) - 4.0); (t173104 + (e_77573 * 2.4)); }); (t173105 + ((e_77573 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_77560, NM(133), SITE(115343))) - 1.0)), ({ Obj* t173106 = object(5); copyInto(t173106, ({ const Value t173107 = K_77559; ({ const Value t173108[] = {({ Value t173109 = get(i_77560, NM(131), SITE(115344)); add(t173109, Value(e_77573)); })}; invoke(t173107, NM(368), SITE(115345), t173108, uint32_t(1)); }); })); t173106->put(NM(138), TX(921)); t173106->put(NM(567), TX(2023)); t173106->put(NM(139), Value(((e_77573 > 1.0) ? (-1.0) : 1.0))); t173106->put(NM(57), ((e_77573 == 1.0) ? TX(664) : ({ 0.0; undefined; }))); Value{t173106}; })}; invoke(t173102, NM(151), SITE(115346), t173103, uint32_t(3)); }); });
} }
return undefined;
}
// function 88003
Value w12628(const Call& c) { (void)c;     Value __77801 = c[0]; Value e_77802 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_77802)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_77802) * 8.0)))}), listed({Value((truthy(double(i32(num(e_77802)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_77802) * 8.0)))})});
}
// function 88420
Value w12676(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78103 = c.fn->held_()[0]; const Value q2_78104 = c.fn->held_()[1]; const double dir_78106 = num(c.fn->held_()[2]); const Value u_78107 = c.fn->held_()[3]; const Value T5_78105 = c.fn->held_()[4];   
{ double e_78113 = 0.0;
for (; (e_78113 < 6.0); (e_78113 = (e_78113 + 1.0))) {
(void)({ const Value t174820 = K_78103; ({ const Value t174821[] = {({ Value t174823 = get(q2_78104, NM(77), SITE(116269)); add(t174823, Value((dir_78106 * ({ double t174822 = (num(u_78107) - (truthy(e_78113) ? 1.6 : 0.0)); (t174822 - (e_78113 * 0.8)); })))); }), ({ Value t174824 = get(q2_78104, NM(133), SITE(116270)); add(t174824, Value((Jmod(e_78113, 3.0) * 0.4))); }), ({ Obj* t174825 = object(4); copyInto(t174825, ({ const Value t174826 = K_78103; ({ const Value t174827[] = {({ Value t174828 = get(q2_78104, NM(135), SITE(116271)); add(t174828, Value(e_78113)); })}; invoke(t174826, NM(368), SITE(116272), t174827, uint32_t(1)); }); })); t174825->put(NM(139), Value(dir_78106)); t174825->put(NM(136), Value(({ double t174829 = (num(u_78107) * 4.0); (t174829 + e_78113); }))); copyInto(t174825, (truthy(e_78113) ? Value(object()) : made(SHAPE(185), {TX(8485), TX(8485)}))); Value{t174825}; })}; invoke(t174820, NM(151), SITE(116273), t174821, uint32_t(3)); }); });
} }
const Value t174832 = listOf(({ const Value t174830[] = {K_78103, ({ Value t174831 = get(q2_78104, NM(77), SITE(116274)); add(t174831, Value((dir_78106 * num(add(u_78107, Value(0.5)))))); }), get(q2_78104, NM(133), SITE(116275))}; call(G.foot4_2475, undefined, t174830, uint32_t(3)); })); Value x_78109 = element(t174832, 0.0); Value y_78110 = element(t174832, 1.0); Value m3_78111 = element(t174832, 2.0); Value P15_78112 = ({ const Value t174833[] = {K_78103, x_78109, y_78110, m3_78111, get(T5_78105, NM(254), SITE(116276)), Value(dir_78106)}; call(G.pen5_2429, undefined, t174833, uint32_t(6)); });
(void)({ const Value t174834 = P15_78112; ({ const Value t174835[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t174836 = K_78103; ({ const Value t174837[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t174836, NM(248), SITE(116277), t174837, uint32_t(1)); }); })}; invoke(t174834, NM(107), SITE(116278), t174835, uint32_t(5)); }); });
(void)({ const Value t174838 = P15_78112; ({ const Value t174839[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t174840 = T5_78105; ({ const Value t174841[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t174840, NM(176), SITE(116279), t174841, uint32_t(1)); }); }), Value(1.0)}; invoke(t174838, NM(261), SITE(116280), t174839, uint32_t(3)); }); });
(void)({ const Value t174842[] = {K_78103, ({ const Value t174843 = P15_78112; ({ const Value t174844[] = {Value(0.0)}; invoke(t174843, NM(108), SITE(116281), t174844, uint32_t(1)); }); }), ({ const Value t174845 = P15_78112; ({ const Value t174846[] = {Value(0.83)}; invoke(t174845, NM(256), SITE(116282), t174846, uint32_t(1)); }); }), Value((6.0 * num(m3_78111))), G.WARM18_2730, Value(0.6)}; call(G.glow3_2430, undefined, t174842, uint32_t(6)); });
return undefined;
}
// dockers 88513
Value w12686(const Call& c) { Globals& G = *now_; (void)c;     Value K_78173 = c[0]; Value q2_78174 = c[1]; Value T5_78175 = c[2]; 
Value P15_78176 = ({ const Value t175015[] = {K_78173, T5_78175}; call(G.S0_2779, undefined, t175015, uint32_t(2)); }); Value f3_78177 = get(T5_78175, NM(176), SITE(116380)); double u_78178 = (2.4 * std::sin((num(get(K_78173, NM(148), SITE(116381))) * 0.3)));
(void)({ const Value t175016 = P15_78176; ({ const Value t175017[] = {Value((u_78178 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t175018[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_78177, undefined, t175018, uint32_t(1)); })}; invoke(t175016, NM(107), SITE(116382), t175017, uint32_t(5)); }); });
(void)({ const Value t175019 = P15_78176; ({ const Value t175020[] = {listed({listed({listed({Value((u_78178 - 1.0)), Value(1.2)}), listed({Value((u_78178 - 0.9)), Value(2.2)}), listed({Value((u_78178 + 0.3)), Value(2.2)}), listed({Value((u_78178 + 0.5)), Value(1.2)})})}), ({ const Value t175021[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_78177, undefined, t175021, uint32_t(1)); }), Value(1.4)}; invoke(t175019, NM(261), SITE(116383), t175020, uint32_t(3)); }); });
(void)({ const Value t175022[] = {K_78173, P15_78176, Value((u_78178 - 0.3)), Value(0.95), ({ const Value t175023[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_78177, undefined, t175023, uint32_t(1)); }), ({ const Value t175024[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_78177, undefined, t175024, uint32_t(1)); })}; call(G.body_2747, undefined, t175022, uint32_t(6)); });
(void)({ const Value t175025 = P15_78176; ({ const Value t175026[] = {listed({listed({listed({Value((u_78178 + 1.0)), Value(0.1)}), listed({Value((u_78178 + 1.0)), Value(2.4)})})}), ({ const Value t175027[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_78177, undefined, t175027, uint32_t(1)); }), Value(1.7)}; invoke(t175025, NM(261), SITE(116384), t175026, uint32_t(3)); }); });
(void)({ const Value t175028 = P15_78176; ({ const Value t175029[] = {Value((u_78178 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t175030[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_78177, undefined, t175030, uint32_t(1)); })}; invoke(t175028, NM(107), SITE(116385), t175029, uint32_t(5)); }); });
(void)({ const Value t175031 = P15_78176; ({ const Value t175032[] = {({ const Value t175033[] = {Value(double(i32(num(get(q2_78174, NM(135), SITE(116386)))) & i32(255.0))), Value((u_78178 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2443, undefined, t175033, uint32_t(7)); }), ({ const Value t175034[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_78177, undefined, t175034, uint32_t(1)); })}; invoke(t175031, NM(260), SITE(116387), t175032, uint32_t(2)); }); });
for (Walk t175035(listed({Value((-0.7)), Value(0.5)})); t175035.next();) { Value a2_78179 = t175035.now();
(void)({ const Value t175036 = P15_78176; ({ const Value t175037[] = {add(Value(u_78178), a2_78179), Value(0.3), Value(0.3), ({ const Value t175038[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_78177, undefined, t175038, uint32_t(1)); })}; invoke(t175036, NM(246), SITE(116388), t175037, uint32_t(4)); }); });
}
{ double e_78180 = 0.0;
for (; (e_78180 < 3.0); (e_78180 = (e_78180 + 1.0))) {
(void)({ const Value t175040 = K_78173; ({ const Value t175041[] = {({ Value t175042 = add(get(q2_78174, NM(77), SITE(116389)), Value(5.0)); add(t175042, Value((e_78180 * 1.4))); }), get(q2_78174, NM(133), SITE(116390)), ({ Obj* t175043 = object(5); copyInto(t175043, ({ const Value t175044 = K_78173; ({ const Value t175045[] = {({ Value t175046 = get(q2_78174, NM(135), SITE(116391)); add(t175046, Value(e_78180)); })}; invoke(t175044, NM(368), SITE(116392), t175045, uint32_t(1)); }); })); t175043->put(NM(139), Value((truthy(double(i32(e_78180) & i32(1.0))) ? (-1.0) : 1.0))); t175043->put(NM(98), Value(1.0)); t175043->put(NM(99), ({ Value t175047 = listed({TX(8194), TX(7920), TX(8193)}); element(t175047, e_78180); })); t175043->put(NM(138), ((e_78180 == 1.0) ? TX(666) : TX(65))); Value{t175043}; })}; invoke(t175040, NM(151), SITE(116393), t175041, uint32_t(3)); }); });
} }
return undefined;
}
// species 89055
Value w12740(const Call& c) { (void)c;     Value r_78359 = c[0]; 
return (less(r_78359, Value(0.36), 0) ? listed({TX(2090), Value(6.0), Value(11.0)}) : (less(r_78359, Value(0.7), 0) ? listed({TX(8512), Value(3.0), Value(5.5)}) : (less(r_78359, Value(0.86), 0) ? listed({TX(2137), Value(2.0), Value(4.0)}) : listed({TX(2101), Value(5.0), Value(8.0)}))));
}
// function 89824
Value w12790(const Call& c) { (void)c;   const Value x_78428 = c.fn->held_()[0]; const Value d_78430 = c.fn->held_()[1];  Value __78431 = c[0]; Value i_78432 = c[1]; 
return add(x_78428, Value((num(i_78432) * num(d_78430))));
}
// roofOver 90163
Value w12819(const Call& c) { Globals& G = *now_; (void)c;     Value w_78529 = c[0]; Value s2_78530 = c[1]; 
Value c2_78531 = ({ const Value t175612[] = {w_78529, s2_78530}; call(G.chapter_2858, undefined, t175612, uint32_t(2)); }); Value q2_78532 = ({ const Value t175613 = get(c2_78531, NM(900), SITE(116813)); truthy(t175613) ? t175613 : get(c2_78531, NM(870), SITE(116814)); });
if (!truthy(q2_78532)) {
return TX(2);
}
Value l_78533 = get(q2_78532, NM(3104), SITE(116815));
return ((less(s2_78530, element(get(element(l_78533, 0.0), NM(1609), SITE(116817)), 0.0), 1) && less(s2_78530, ({ const Value t175616 = get(({ const Value t175614 = l_78533; ({ const Value t175615[] = {Value((-1.0))}; invoke(t175614, NM(53), SITE(116818), t175615, uint32_t(1)); }); }), NM(1609), SITE(116819)); ({ const Value t175617[] = {Value((-1.0))}; invoke(t175616, NM(53), SITE(116820), t175617, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_78531, NM(900), SITE(116816))) ? TX(1811) : TX(1464)) : TX(2));
}
// constructor 90238
Value w12832(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_78585 = c[0]; Value n3_78586 = c[1]; Value px3_78587 = c[2]; 
(void)({ const Value t175689 = c2_78585; set(self, NM(154), t175689, SITE(116863)); t175689; });
(void)({ const Value t175690 = n3_78586; set(self, NM(140), t175690, SITE(116864)); t175690; });
(void)({ const Value t175691 = px3_78587; set(self, NM(1869), t175691, SITE(116865)); t175691; });
(void)({ const Value t175692 = TX(86); set(c2_78585, NM(171), t175692, SITE(116866)); t175692; });
(void)({ const double t175693 = (0.8 * num(px3_78587)); set(c2_78585, NM(177), Value(t175693), SITE(116867)); t175693; });
return self;
}
// function 91585
Value w12996(const Call& c) { (void)c;   const Value d_79373 = c.fn->held_()[0]; const Value w_79372 = c.fn->held_()[1];   

return made(SHAPE(1916), {d_79373, add(TX(5810), get(d_79373, NM(131), SITE(117748))), get(d_79373, NM(131), SITE(117749)), TX(1464), Value(function(w12998, "a", 1, {d_79373}, 2)), Value(function(w12999, "b", 1, {d_79373}, 2)), Value(function(w13000, "ground", 1, {w_79372, d_79373}, 2)), Value(function(w13001, "may", 2, {d_79373}, 2))});
}
// still5 92289
Value w13021(const Call& c) { (void)c;     Value K_79442 = c[0]; Value Q5_79443 = c[1]; Value name_79444 = c[2]; Value f3_79445 = c[3]; Value X_79446 = c[4]; Value z_79447 = c[5]; Value i_79448 = c[6]; Value w_79449 = c[7]; Value h4_79450 = c[8]; 
double v_79451 = Jmod(std::fabs(num(i_79448)), 3.0);
(void)({ const Value t177527 = K_79442; ({ const Value t177528[] = {TX(2150), made(SHAPE(1917), {glue({TX(8622), name_79444, TX(529), Value(v_79451)}), w_79449, Value((-0.4)), h4_79450, X_79446, z_79447, add(({ const Value t177529 = Q5_79443; ({ const Value t177530[] = {X_79446}; invoke(t177529, NM(381), SITE(117866), t177530, uint32_t(1)); }); }), Value(0.3)), Value(function(w13022, "paint", 1, {f3_79445, z_79447, Value(v_79451), name_79444}, 2))})}; invoke(t177527, NM(1619), SITE(117867), t177528, uint32_t(2)); }); });
return undefined;
}
// b 93213
Value w13047(const Call& c) { (void)c;   const Value q2_79487 = c.fn->held_()[0];  Value z_79505 = c[0]; 
return Value((num(({ Value t177607 = get(q2_79487, NM(1088), SITE(117934)); add(t177607, Value(f13045(z_79505, q2_79487))); })) - 14.0));
}
// sum2 93927
Value w13085(const Call& c) { (void)c;     Value q2_79657 = c[0]; 
return Value(Jmod(Jround(num(get(q2_79657, NM(120), SITE(118107)))), 1000.0));
}
// iceworks 94546
Value w13123(const Call& c) { Globals& G = *now_; (void)c;     Value K_79826 = c[0]; Value i_79827 = c[1]; Value T5_79828 = c[2]; 
Value P15_79829 = ({ const Value t178355[] = {K_79826, i_79827, T5_79828}; call(G.begin2_3094, undefined, t178355, uint32_t(3)); }); Value mat5_79830 = ({ const Value t178356[] = {K_79826, T5_79828}; call(G.matOf_3111, undefined, t178356, uint32_t(2)); }); const Value t178357 = K_79826; needObject(t178357); Value L3_79831 = get(t178357, NM(186), SITE(118336)); Value c2_79832 = get(t178357, NM(154), SITE(118337)); Value time_79833 = get(t178357, NM(148), SITE(118338));
{ double e_79834 = 0.0;
for (; (e_79834 < 4.0); (e_79834 = (e_79834 + 1.0))) {
{
double x_79835 = ((-26.0) + (e_79834 * 9.0)); double R4_79836 = 3.8;
(void)({ const Value t178359 = P15_79829; ({ const Value t178360[] = {Value(x_79835), Value(5.2), Value(R4_79836), ({ const Value t178361[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_79830, undefined, t178361, uint32_t(1)); }), Value(true)}; invoke(t178359, NM(246), SITE(118339), t178360, uint32_t(5)); }); });
(void)({ const Value t178362 = P15_79829; ({ const Value t178363[] = {listed({listed({listed({Value((x_79835 - 3.0)), Value(0.0)}), listed({Value((x_79835 - 2.0)), Value(2.4)})}), listed({listed({Value((x_79835 + 3.0)), Value(0.0)}), listed({Value((x_79835 + 2.0)), Value(2.4)})}), listed({listed({Value((x_79835 - R4_79836)), Value(5.2)}), listed({Value((x_79835 + R4_79836)), Value(5.2)})})}), null, Value(1.0)}; invoke(t178362, NM(261), SITE(118340), t178363, uint32_t(3)); }); });
}
} }
(void)({ const Value t178364 = P15_79829; ({ const Value t178365[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t178366[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_79830, undefined, t178366, uint32_t(1)); })}; invoke(t178364, NM(107), SITE(118341), t178365, uint32_t(5)); }); });
(void)({ const Value t178367 = P15_79829; ({ const Value t178368[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t178369 = K_79826; ({ const Value t178370[] = {({ const Value t178371 = K_79826; ({ const Value t178372[] = {({ const Value t178373 = mat5_79830; ({ const Value t178374[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t178373, NM(1654), SITE(118342), t178374, uint32_t(1)); }); }), G.WARM20_2877, Value((0.8 * num(get(L3_79831, NM(218), SITE(118343)))))}; invoke(t178371, NM(249), SITE(118344), t178372, uint32_t(3)); }); })}; invoke(t178369, NM(248), SITE(118345), t178370, uint32_t(1)); }); })}; invoke(t178367, NM(107), SITE(118346), t178368, uint32_t(5)); }); });
(void)({ const Value t178375 = P15_79829; ({ const Value t178376[] = {f3458(P15_79829, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t178375, NM(261), SITE(118347), t178376, uint32_t(3)); }); });
(void)({ const Value t178377 = P15_79829; ({ const Value t178378[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t178379[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_79830, undefined, t178379, uint32_t(1)); }), Value(1.8)}; invoke(t178377, NM(261), SITE(118348), t178378, uint32_t(3)); }); });
(void)({ const Value t178380 = P15_79829; ({ const Value t178381[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t178382[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_79830, undefined, t178382, uint32_t(1)); })}; invoke(t178380, NM(501), SITE(118349), t178381, uint32_t(2)); }); });
{ double e_79837 = 0.0;
for (; (e_79837 < 6.0); (e_79837 = (e_79837 + 1.0))) {
{
double u_79838 = Jmod(({ double t178384 = (num(time_79833) * 0.12); (t178384 + (e_79837 / 6.0)); }), 1.0);
(void)({ const Value t178385 = P15_79829; ({ const Value t178386[] = {({ const Value t178387[] = {Value((-40.0)), Value(12.0), Value(u_79838)}; call(G.mix3_225, undefined, t178387, uint32_t(3)); }), ({ const Value t178388[] = {Value(3.4), Value(8.8), Value(u_79838)}; call(G.mix3_225, undefined, t178388, uint32_t(3)); }), Value(0.5), ({ const Value t178389[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_79830, undefined, t178389, uint32_t(1)); }), Value(false)}; invoke(t178385, NM(246), SITE(118350), t178386, uint32_t(5)); }); });
}
} }
(void)({ const Value t178390[] = {K_79826, P15_79829, Value(32.0), Value(25.6)}; call(G.blinker_3112, undefined, t178390, uint32_t(4)); });
if (less(get(L3_79831, NM(218), SITE(118351)), Value(0.02), 1)) {
for (Walk t178391(listed({Value((-10.0)), Value(20.0)})); t178391.next();) { Value x_79839 = t178391.now();
(void)({ const Value t178392[] = {K_79826, ({ const Value t178393 = P15_79829; ({ const Value t178394[] = {x_79839}; invoke(t178393, NM(108), SITE(118352), t178394, uint32_t(1)); }); }), ({ const Value t178395 = P15_79829; ({ const Value t178396[] = {Value(6.0)}; invoke(t178395, NM(256), SITE(118353), t178396, uint32_t(1)); }); }), Value((18.0 * num(get(P15_79829, NM(250), SITE(118354))))), G.COOL2_2878, Value((0.3 * num(get(L3_79831, NM(218), SITE(118355)))))}; call(G.glow3_2430, undefined, t178392, uint32_t(6)); });
}
}
(void)({ const double t178397 = 1.0; set(c2_79832, NM(45), Value(t178397), SITE(118356)); t178397; });
return undefined;
}
// kindOf6 94887
Value w13140(const Call& c) { (void)c;     Value i_79952 = c[0]; 
return ({ const Value t178803 = get(i_79952, NM(499), SITE(118616)); truthy(t178803) ? t178803 : TX(228); });
}
// H6 95801
double f13202(double x_80292, double W9_80288) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t179792[] = {Value(x_80292), Value(((-W9_80288) * 0.2)), Value(W9_80288)}; call(G.ease_227, undefined, t179792, uint32_t(3)); })), 1.6)));
}
// relay 95927
Value w13212(const Call& c) { Globals& G = *now_; (void)c;     Value K_80372 = c[0]; Value i_80373 = c[1]; Value T5_80374 = c[2]; 
Value P15_80375 = ({ const Value t180014[] = {K_80372, i_80373, T5_80374}; call(G.begin2_3094, undefined, t180014, uint32_t(3)); }); Value mat5_80376 = ({ const Value t180015[] = {K_80372, T5_80374}; call(G.matOf_3111, undefined, t180015, uint32_t(2)); });
(void)({ const Value t180016 = P15_80375; ({ const Value t180017[] = {f3458(P15_80375, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t180016, NM(261), SITE(119304), t180017, uint32_t(3)); }); });
for (Walk t180018(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t180018.next();) { const Value t180019 = listOf(t180018.now()); Value y_80377 = element(t180019, 0.0); Value a2_80378 = element(t180019, 1.0); Value R4_80379 = element(t180019, 2.0);
(void)({ double t180021 = (less(a2_80378, Value(1.0), 0) ? 2.0 : (-2.0)); f3456(K_80372, P15_80375, t180021, y_80377, R4_80379, a2_80378, ({ const Value t180020[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_80376, undefined, t180020, uint32_t(1)); }), undefined); });
}
(void)({ const Value t180022[] = {K_80372, P15_80375, Value(0.0), Value(53.0)}; call(G.blinker_3112, undefined, t180022, uint32_t(4)); });
(void)({ const Value t180023 = P15_80375; ({ const Value t180024[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t180025[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_80376, undefined, t180025, uint32_t(1)); })}; invoke(t180023, NM(107), SITE(119305), t180024, uint32_t(5)); }); });
(void)({ const Value t180026 = P15_80375; ({ const Value t180027[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t180028[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_80376, undefined, t180028, uint32_t(1)); })}; invoke(t180026, NM(107), SITE(119306), t180027, uint32_t(5)); }); });
return undefined;
}
// torii 96799
Value w13307(const Call& c) { Globals& G = *now_; (void)c;     Value K_80850 = c[0]; Value P15_80851 = c[1]; Value x_80852 = c[2]; Value h4_80853 = c[3]; Value t180993 = c[4]; if (t180993.undef()) t180993 = G.VERM_3144; Value q2_80854 = t180993; Value t180994 = c[5]; if (t180994.undef()) t180994 = Value(object()); Value o_80855 = t180994; 
Value f3_80856 = ({ const Value t180996 = get(o_80855, NM(176), SITE(119868)); truthy(t180996) ? t180996 : ({ const Value t180995[] = {K_80850}; call(G.near6_2426, undefined, t180995, uint32_t(1)); }); }); Value col_80857 = ({ const Value t180997[] = {q2_80854}; call(f3_80856, undefined, t180997, uint32_t(1)); }); Value dk_80858 = ({ const Value t180998[] = {((equal(get(o_80855, NM(203), SITE(119870)), Value(1.0)) || !truthy(get(o_80855, NM(203), SITE(119871)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_80855, NM(203), SITE(119869)))}; call(f3_80856, undefined, t180998, uint32_t(1)); }); double s2_80859 = (num(h4_80853) * 0.36); double w_80860 = (num(h4_80853) * 0.042); double W9_80861 = (num(h4_80853) * 0.66); double y_80862 = (num(h4_80853) * 0.9); Value P210_80863 = P15_80851;

(void)({ const Value t180999 = P15_80851; ({ const Value t181000[] = {Value(({ double t181001 = (num(x_80852) - s2_80859); (t181001 - (num(h4_80853) * 0.1)); })), Value((num(h4_80853) * 0.7)), Value(((s2_80859 + (num(h4_80853) * 0.1)) * 2.0)), Value((num(h4_80853) * 0.056)), col_80857}; invoke(t180999, NM(107), SITE(119872), t181000, uint32_t(5)); }); });
(void)f13308((-1.0), P210_80863, x_80852, s2_80859, w_80860, y_80862, col_80857);
(void)f13308(1.0, P210_80863, x_80852, s2_80859, w_80860, y_80862, col_80857);
(void)({ const Value t181002 = P15_80851; ({ const Value t181003[] = {Value((num(x_80852) - (num(h4_80853) * 0.03))), Value((num(h4_80853) * 0.75)), Value((num(h4_80853) * 0.06)), Value((num(h4_80853) * 0.14)), col_80857}; invoke(t181002, NM(107), SITE(119873), t181003, uint32_t(5)); }); });
(void)({ const Value t181004 = P15_80851; ({ const Value t181005[] = {Value((num(x_80852) - (W9_80861 * 0.9))), Value((num(h4_80853) * 0.88)), Value((W9_80861 * 1.8)), Value((num(h4_80853) * 0.046)), col_80857}; invoke(t181004, NM(107), SITE(119874), t181005, uint32_t(5)); }); });
(void)({ const Value t181006 = P15_80851; ({ const Value t181007[] = {listed({listed({Value((num(x_80852) - W9_80861)), Value(({ double t181008 = (num(h4_80853) * 0.965); (t181008 + (num(h4_80853) * 0.03)); }))}), listed({Value((num(x_80852) - (W9_80861 * 0.5))), Value((num(h4_80853) * 0.925)), x_80852, Value((num(h4_80853) * 0.925))}), listed({add(x_80852, Value((W9_80861 * 0.5))), Value((num(h4_80853) * 0.925)), add(x_80852, Value(W9_80861)), Value(({ double t181009 = (num(h4_80853) * 0.965); (t181009 + (num(h4_80853) * 0.03)); }))}), listed({add(x_80852, Value((W9_80861 * 1.02))), Value(({ double t181010 = (num(h4_80853) * 1.02); (t181010 + (num(h4_80853) * 0.02)); }))}), listed({add(x_80852, Value((W9_80861 * 0.5))), Value((num(h4_80853) * 0.985)), x_80852, Value((num(h4_80853) * 0.985))}), listed({Value((num(x_80852) - (W9_80861 * 0.5))), Value((num(h4_80853) * 0.985)), Value((num(x_80852) - (W9_80861 * 1.02))), Value(({ double t181011 = (num(h4_80853) * 1.02); (t181011 + (num(h4_80853) * 0.02)); }))})}), (truthy(get(o_80855, NM(920), SITE(119875))) ? col_80857 : dk_80858)}; invoke(t181006, NM(501), SITE(119876), t181007, uint32_t(2)); }); });
if (!truthy(get(o_80855, NM(920), SITE(119877)))) {
for (Walk t181012(listed({Value((-1.0)), Value(1.0)})); t181012.next();) { Value d_80866 = t181012.now();
(void)({ const Value t181013 = P15_80851; ({ const Value t181014[] = {Value((num(add(x_80852, Value((num(d_80866) * s2_80859)))) - (w_80860 * 1.15))), Value(0.0), Value((w_80860 * 2.3)), Value((num(h4_80853) * 0.075)), dk_80858}; invoke(t181013, NM(107), SITE(119878), t181014, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t181015 = get(o_80855, NM(64), SITE(119879)); !truthy(t181015) ? t181015 : Value(((num(h4_80853) * num(get(P15_80851, NM(250), SITE(119880)))) > 34.0)); }))) {
{
(void)({ const Value t181016 = P15_80851; ({ const Value t181017[] = {Value((num(x_80852) - (num(h4_80853) * 0.055))), Value((num(h4_80853) * 0.745)), Value((num(h4_80853) * 0.11)), Value((num(h4_80853) * 0.15)), ({ const Value t181018[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_80856, undefined, t181018, uint32_t(1)); })}; invoke(t181016, NM(107), SITE(119881), t181017, uint32_t(5)); }); });
(void)({ const Value t181019[] = {K_80850, P15_80851, get(o_80855, NM(64), SITE(119882)), x_80852, Value((num(h4_80853) * 0.89)), Value((num(h4_80853) * 0.065)), ({ const Value t181020 = K_80850; ({ const Value t181021[] = {({ const Value t181022 = get(K_80850, NM(186), SITE(119883)); ({ const Value t181023[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t181022, NM(282), SITE(119884), t181023, uint32_t(1)); }); })}; invoke(t181020, NM(248), SITE(119885), t181021, uint32_t(1)); }); })}; call(G.down2_3158, undefined, t181019, uint32_t(7)); });
}
}
if (truthy(get(o_80855, NM(1679), SITE(119886)))) {
(void)({ const Value t181024[] = {K_80850, P15_80851, Value((num(x_80852) - s2_80859)), add(x_80852, Value(s2_80859)), Value((num(h4_80853) * 0.7)), Value((num(h4_80853) * 0.06))}; call(G.rope_3171, undefined, t181024, uint32_t(6)); });
}
return undefined;
}
// to 96999
Value f13339(Value n3_81051, Value q2_81052, Value u_81053, Value l2_81048) { Globals& G = *now_; 
if (truthy(element(l2_81048, n3_81051))) {
(void)({ const Value t181344 = ({ const Value t181342[] = {element(l2_81048, n3_81051), q2_81052, ({ const Value t181343[] = {u_81053}; call(G.clamp4_224, undefined, t181343, uint32_t(1)); })}; call(G.rgb7_3154, undefined, t181342, uint32_t(3)); }); put(l2_81048, n3_81051, t181344); t181344; });
}
return undefined;
}
// function 97608
Value w13371(const Call& c) { (void)c;     Value z_81247 = c[0]; 
return Value(double(i32(num(z_81247)) | i32(0.0)));
}
// function 99929
Value w13453(const Call& c) { (void)c;     Value __81714 = c[0]; Value e_81715 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_81715) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_81715) * 14.6))), Value(0.0)})});
}
// function 99969
Value w13459(const Call& c) { (void)c;   const double dir_81745 = num(c.fn->held_()[0]);  Value __81748 = c[0]; Value e_81749 = c[1]; 
return f13458(Value((num(e_81749) / 12.0)), dir_81745);
}
// brewery 100293
Value w13485(const Call& c) { Globals& G = *now_; (void)c;     Value K_81986 = c[0]; Value i_81987 = c[1]; Value T5_81988 = c[2]; 
Value P15_81989 = ({ const Value t183450[] = {K_81986, T5_81988}; call(G.at7_3266, undefined, t183450, uint32_t(2)); }); Value f3_81990 = ({ const Value t183451[] = {K_81986}; call(G.near6_2426, undefined, t183451, uint32_t(1)); }); Value s2_81991 = get(i_81987, NM(131), SITE(121077));
(void)({ const Value t183452[] = {K_81986, P15_81989, Value((-14.0)), Value(9.0), s2_81991}; call(G.storehouse_3265, undefined, t183452, uint32_t(5)); });
(void)({ const Value t183453[] = {K_81986, P15_81989, Value(6.0), Value(9.0), add(s2_81991, Value(1.0))}; call(G.storehouse_3265, undefined, t183453, uint32_t(5)); });
(void)({ const Value t183454 = P15_81989; ({ const Value t183455[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t183456[] = {G.PLASTER4_3256}; call(f3_81990, undefined, t183456, uint32_t(1)); })}; invoke(t183454, NM(107), SITE(121078), t183455, uint32_t(5)); }); });
(void)({ const Value t183457[] = {K_81986, P15_81989, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t183458[] = {element(G.WOOD4_3255, 1.0)}; call(f3_81990, undefined, t183458, uint32_t(1)); }), s2_81991}; call(G.lattice2_3259, undefined, t183457, uint32_t(8)); });
(void)({ const Value t183459 = P15_81989; ({ const Value t183460[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t183461 = K_81986; ({ const Value t183462[] = {({ const Value t183463 = K_81986; ({ const Value t183464[] = {({ const Value t183465 = get(K_81986, NM(186), SITE(121079)); ({ const Value t183466[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t183465, NM(282), SITE(121080), t183466, uint32_t(1)); }); }), G.WARM24_3140, Value((0.8 * num(({ const Value t183467[] = {K_81986}; call(G.eve3_3159, undefined, t183467, uint32_t(1)); }))))}; invoke(t183463, NM(249), SITE(121081), t183464, uint32_t(3)); }); })}; invoke(t183461, NM(248), SITE(121082), t183462, uint32_t(1)); }); })}; invoke(t183459, NM(107), SITE(121083), t183460, uint32_t(5)); }); });
(void)({ const Value t183468[] = {K_81986, P15_81989, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2283)}; call(G.noren_3173, undefined, t183468, uint32_t(8)); });
(void)({ const Value t183469[] = {K_81986, P15_81989, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t183470[] = {element(G.TILE5_3254, 0.0)}; call(f3_81990, undefined, t183470, uint32_t(1)); }), made(SHAPE(563), {TX(180), Value(0.8), Value(0.6)})}; call(G.roof2_3168, undefined, t183469, uint32_t(8)); });
(void)({ const Value t183471 = P15_81989; ({ const Value t183472[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t183473[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_81990, undefined, t183473, uint32_t(1)); })}; invoke(t183471, NM(246), SITE(121084), t183472, uint32_t(4)); }); });
(void)({ const Value t183474 = P15_81989; ({ const Value t183475[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t183476[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_81990, undefined, t183476, uint32_t(1)); }), Value(1.0)}; invoke(t183474, NM(261), SITE(121085), t183475, uint32_t(3)); }); });
(void)({ const Value t183477 = P15_81989; ({ const Value t183478[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t183479[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_81990, undefined, t183479, uint32_t(1)); })}; invoke(t183477, NM(107), SITE(121086), t183478, uint32_t(5)); }); });
(void)({ const Value t183480[] = {K_81986, P15_81989, ({ Value t183482 = listed({TX(8714), TX(8715), TX(8716)}); element(t183482, ({ const Value t183481[] = {s2_81991, Value(3.0)}; call(G.mod2_3213, undefined, t183481, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t183483[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_81990, undefined, t183483, uint32_t(1)); })}; call(G.down2_3158, undefined, t183480, uint32_t(7)); });
if (less(({ const Value t183484 = T5_81988; ({ const Value t183485[] = {Value(2.0)}; invoke(t183484, NM(152), SITE(121087), t183485, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t183486[] = {K_81986, P15_81989, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_81991}; call(G.steam_3208, undefined, t183486, uint32_t(8)); });
}
{ double e_81992 = 0.0;
for (; (e_81992 < 4.0); (e_81992 = (e_81992 + 1.0))) {
{ double y_81993 = 0.0;
for (; ({ double t183489 = y_81993; (t183489 < (3.0 - ((e_81992 > 1.0) ? 1.0 : 0.0))); }); (y_81993 = (y_81993 + 1.0))) {
{
(void)({ const Value t183490 = P15_81989; ({ const Value t183491[] = {Value((((-4.4) + (e_81992 * 1.1)) + 7.4)), Value((y_81993 * 0.8)), Value(1.0), Value(0.78), ({ const Value t183492[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_81990, undefined, t183492, uint32_t(1)); })}; invoke(t183490, NM(107), SITE(121088), t183491, uint32_t(5)); }); });
(void)({ const Value t183493 = P15_81989; ({ const Value t183494[] = {listed({listed({listed({Value((3.0 + (e_81992 * 1.1))), Value(((y_81993 * 0.8) + 0.4))}), listed({Value((4.0 + (e_81992 * 1.1))), Value(((y_81993 * 0.8) + 0.4))})})}), ({ const Value t183495[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_81990, undefined, t183495, uint32_t(1)); }), Value(1.0)}; invoke(t183493, NM(261), SITE(121089), t183494, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// roadwork 101076
Value w13565(const Call& c) { Globals& G = *now_; (void)c;     Value K_82480 = c[0]; Value q2_82481 = c[1]; Value T5_82482 = c[2]; 
Value P15_82483 = ({ const Value t184796[] = {K_82480, T5_82482}; call(G.at8_3305, undefined, t184796, uint32_t(2)); }); Value f3_82484 = ({ const Value t184797[] = {K_82480}; call(G.near6_2426, undefined, t184797, uint32_t(1)); }); const Value t184798 = K_82480; needObject(t184798); Value L3_82485 = get(t184798, NM(186), SITE(121779)); double on13_82486 = double(i32(std::floor((num(get(K_82480, NM(148), SITE(121780))) * 1.3))) & i32(1.0));
(void)({ const Value t184799 = T5_82482; ({ const Value t184800[] = {get(T5_82482, NM(7), SITE(121781)), get(T5_82482, NM(8), SITE(121782)), Value(2.4)}; invoke(t184799, NM(330), SITE(121783), t184800, uint32_t(3)); }); });
{ double e_82489 = 0.0;
for (; (e_82489 < 6.0); (e_82489 = (e_82489 + 1.0))) {
{
double a2_82490 = ((-3.4) + (e_82489 * 1.3));
(void)({ const Value t184802 = P15_82483; ({ const Value t184803[] = {listed({listed({Value((a2_82490 - 0.2)), Value(0.0)}), listed({Value((a2_82490 - 0.05)), Value(0.68)}), listed({Value((a2_82490 + 0.05)), Value(0.68)}), listed({Value((a2_82490 + 0.2)), Value(0.0)})}), ({ const Value t184804[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_82484, undefined, t184804, uint32_t(1)); })}; invoke(t184802, NM(260), SITE(121784), t184803, uint32_t(2)); }); });
(void)({ const Value t184805 = P15_82483; ({ const Value t184806[] = {Value((a2_82490 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t184807[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_82484, undefined, t184807, uint32_t(1)); }), Value(false)}; invoke(t184805, NM(107), SITE(121785), t184806, uint32_t(6)); }); });
if (truthy(({ const bool t184809 = less(({ const Value t184808[] = {K_82480}; call(G.eve3_3159, undefined, t184808, uint32_t(1)); }), Value(0.1), 1); !t184809 ? Value(t184809) : Value(double(i32((e_82489 + on13_82486)) & i32(1.0))); }))) {
{
(void)({ const Value t184810 = P15_82483; ({ const Value t184811[] = {Value(a2_82490), Value(0.76), Value(0.06), ({ const Value t184812 = K_82480; ({ const Value t184813[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t184812, NM(248), SITE(121786), t184813, uint32_t(1)); }); }), Value(false)}; invoke(t184810, NM(246), SITE(121787), t184811, uint32_t(5)); }); });
(void)({ const Value t184814[] = {K_82480, ({ const Value t184815 = P15_82483; ({ const Value t184816[] = {Value(a2_82490)}; invoke(t184815, NM(108), SITE(121788), t184816, uint32_t(1)); }); }), ({ const Value t184817 = P15_82483; ({ const Value t184818[] = {Value(0.76)}; invoke(t184817, NM(256), SITE(121789), t184818, uint32_t(1)); }); }), Value((0.8 * num(get(P15_82483, NM(250), SITE(121790))))), G.RED16_3143, Value((0.5 * num(({ const Value t184819[] = {K_82480}; call(G.eve3_3159, undefined, t184819, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t184814, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t184820 = P15_82483; ({ const Value t184821[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t184822[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_82484, undefined, t184822, uint32_t(1)); })}; invoke(t184820, NM(107), SITE(121791), t184821, uint32_t(5)); }); });
(void)({ const Value t184823 = P15_82483; ({ const Value t184824[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t184825[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_82484, undefined, t184825, uint32_t(1)); }), Value(false)}; invoke(t184823, NM(107), SITE(121792), t184824, uint32_t(6)); }); });
(void)({ const Value t184826 = P15_82483; ({ const Value t184827[] = {TX(8751), Value(0.0), Value(0.64), Value(0.42), ({ const Value t184828[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_82484, undefined, t184828, uint32_t(1)); })}; invoke(t184826, NM(37), SITE(121793), t184827, uint32_t(5)); }); });
(void)({ const Value t184829 = P15_82483; ({ const Value t184830[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t184831[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_82484, undefined, t184831, uint32_t(1)); }), Value(1.0)}; invoke(t184829, NM(261), SITE(121794), t184830, uint32_t(3)); }); });
double w_82487 = std::sin((num(get(K_82480, NM(148), SITE(121795))) * 2.6)); Value Q5_82488 = ({ const Value t184832[] = {K_82480, ({ Value t184833 = get(T5_82482, NM(7), SITE(121796)); add(t184833, Value((4.2 * num(get(T5_82482, NM(250), SITE(121797)))))); }), get(T5_82482, NM(8), SITE(121798)), get(T5_82482, NM(250), SITE(121799)), get(T5_82482, NM(254), SITE(121800))}; call(G.pen6_3150, undefined, t184832, uint32_t(5)); });
(void)({ const Value t184834 = K_82480; ({ const Value t184835[] = {add(get(q2_82481, NM(77), SITE(121801)), Value(4.2)), get(q2_82481, NM(133), SITE(121802)), ({ Obj* t184836 = object(7); copyInto(t184836, ({ const Value t184837 = K_82480; ({ const Value t184838[] = {get(q2_82481, NM(135), SITE(121803))}; invoke(t184837, NM(368), SITE(121804), t184838, uint32_t(1)); }); })); t184836->put(NM(86), TX(8752)); t184836->put(NM(92), TX(8752)); t184836->put(NM(98), Value(4.0)); t184836->put(NM(99), TX(6545)); t184836->put(NM(139), Value((-1.0))); t184836->put(NM(138), TX(696)); Value{t184836}; })}; invoke(t184834, NM(151), SITE(121805), t184835, uint32_t(3)); }); });
(void)({ const Value t184839 = Q5_82488; ({ const Value t184840[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t184841[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_82484, undefined, t184841, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_82483, NM(250), SITE(121806))))))}; invoke(t184839, NM(261), SITE(121807), t184840, uint32_t(3)); }); });
(void)({ const Value t184842 = Q5_82488; ({ const Value t184843[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_82487 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_82487 * 0.7)))))})})}), ({ const Value t184844 = K_82480; ({ const Value t184845[] = {({ const Value t184846 = K_82480; ({ const Value t184847[] = {({ const Value t184848 = L3_82485; ({ const Value t184849[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t184848, NM(282), SITE(121808), t184849, uint32_t(1)); }); }), G.RED16_3143, ({ const Value t184850[] = {K_82480}; call(G.eve3_3159, undefined, t184850, uint32_t(1)); })}; invoke(t184846, NM(249), SITE(121809), t184847, uint32_t(3)); }); })}; invoke(t184844, NM(248), SITE(121810), t184845, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P15_82483, NM(250), SITE(121811))))))}; invoke(t184842, NM(261), SITE(121812), t184843, uint32_t(3)); }); });
if (less(({ const Value t184851 = T5_82482; ({ const Value t184852[] = {Value(2.0)}; invoke(t184851, NM(152), SITE(121813), t184852, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_82491 = (-7.6);
(void)({ const Value t184853 = P15_82483; ({ const Value t184854[] = {Value(a2_82491), Value(0.3), Value(2.4), Value(0.9), ({ const Value t184855[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_82484, undefined, t184855, uint32_t(1)); })}; invoke(t184853, NM(107), SITE(121814), t184854, uint32_t(5)); }); });
(void)({ const Value t184856 = P15_82483; ({ const Value t184857[] = {Value((a2_82491 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t184858[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_82484, undefined, t184858, uint32_t(1)); })}; invoke(t184856, NM(107), SITE(121815), t184857, uint32_t(5)); }); });
(void)({ const Value t184859 = P15_82483; ({ const Value t184860[] = {Value((a2_82491 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t184861[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_82484, undefined, t184861, uint32_t(1)); }), Value(false)}; invoke(t184859, NM(107), SITE(121816), t184860, uint32_t(6)); }); });
(void)({ const Value t184862 = P15_82483; ({ const Value t184863[] = {Value((a2_82491 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t184864[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_82484, undefined, t184864, uint32_t(1)); })}; invoke(t184862, NM(107), SITE(121817), t184863, uint32_t(5)); }); });
(void)({ const Value t184865 = P15_82483; ({ const Value t184866[] = {({ const Value t184867 = listed({listed({Value((a2_82491 + 1.6)), Value(1.4)}), listed({Value((a2_82491 + 2.6)), Value(3.2), Value((a2_82491 + 3.4)), Value(2.6)}), listed({Value((a2_82491 + 4.0)), Value(1.4)}), listed({Value((a2_82491 + 3.8)), Value(1.3)}), listed({Value((a2_82491 + 3.2)), Value(2.3), Value((a2_82491 + 2.6)), Value(2.6)}), listed({Value((a2_82491 + 1.9)), Value(1.2)})}); ({ const Value t184868[] = {Value(function(w13566, "", 1, {}, 2))}; invoke(t184867, NM(16), SITE(121818), t184868, uint32_t(1)); }); }), ({ const Value t184869[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_82484, undefined, t184869, uint32_t(1)); })}; invoke(t184865, NM(501), SITE(121819), t184866, uint32_t(2)); }); });
(void)({ const Value t184870 = P15_82483; ({ const Value t184871[] = {listed({listed({Value((a2_82491 + 3.6)), Value(1.5)}), listed({Value((a2_82491 + 4.3)), Value(1.4)}), listed({Value((a2_82491 + 4.1)), Value(0.7)}), listed({Value((a2_82491 + 3.5)), Value(0.9)})}), ({ const Value t184872[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_82484, undefined, t184872, uint32_t(1)); })}; invoke(t184870, NM(260), SITE(121820), t184871, uint32_t(2)); }); });
}
}
return undefined;
}
// price 102086
Value w13669(const Call& c) { Globals& G = *now_; (void)c;     Value K_83165 = c[0]; Value i_83166 = c[1]; Value B13_83167 = c[2]; Value T5_83168 = c[3]; Value x_83169 = c[4]; 
(void)({ const Value t186844[] = {i_83166, T5_83168}; call(G.lark_3332, undefined, t186844, uint32_t(2)); });
Value P15_83170 = ({ const Value t186845[] = {K_83165, ({ const Value t186846 = B13_83167; ({ const Value t186847[] = {x_83169}; invoke(t186846, NM(108), SITE(122943), t186847, uint32_t(1)); }); }), ({ const Value t186848 = B13_83167; ({ const Value t186849[] = {Value(0.0), x_83169}; invoke(t186848, NM(256), SITE(122944), t186849, uint32_t(2)); }); }), get(B13_83167, NM(250), SITE(122945)), get(T5_83168, NM(254), SITE(122946))}; call(G.pen6_3150, undefined, t186845, uint32_t(5)); }); Value n3_83172 = ({ const Value t186850 = get(i_83166, NM(496), SITE(122947)); truthy(t186850) ? t186850 : Value(1.7); });
(void)({ const Value t186851 = P15_83170; ({ const Value t186852[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f13670(listed({Value(170.0), Value(174.0), Value(176.0)}), K_83165, T5_83168), Value(Jmax(1.6, (0.16 * num(get(P15_83170, NM(250), SITE(122948))))))}; invoke(t186851, NM(261), SITE(122949), t186852, uint32_t(3)); }); });
(void)({ const Value t186853[] = {K_83165, P15_83170, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(6804), get(T5_83168, NM(892), SITE(122950)), made(SHAPE(554), {Value(1.0)})}; call(G.plate4_3165, undefined, t186853, uint32_t(9)); });
(void)({ const Value t186854 = listed({listed({TX(8820), n3_83172, element(G.HOSE_3333, 0.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(8821), add(n3_83172, Value(0.11)), element(G.HOSE_3333, 1.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(8822), Value((num(n3_83172) - 0.2)), element(G.HOSE_3333, 2.0), listed({Value(96.0), Value(226.0), Value(128.0)})})}); ({ const Value t186855[] = {Value(function(w13672, "", 2, {P15_83170, K_83165, T5_83168}, 2))}; invoke(t186854, NM(21), SITE(122951), t186855, uint32_t(1)); }); });
return undefined;
}
// SHORE2 102363
Value w13702(const Call& c) { Globals& G = *now_; (void)c;     Value sd_83284 = c[0]; Value X_83285 = c[1]; 
return Value(({ double t186954 = (92.0 + (14.0 * num(({ const Value t186952[] = {sd_83284, Value(620.0), Value((num(X_83285) / 420.0))}; call(G.noise_229, undefined, t186952, uint32_t(3)); })))); (t186954 + (5.0 * num(({ const Value t186953[] = {sd_83284, Value(621.0), Value((num(X_83285) / 120.0))}; call(G.noise_229, undefined, t186953, uint32_t(3)); })))); }));
}
// species 102783
Value w13719(const Call& c) { (void)c;     Value r_83331 = c[0]; 
return (less(r_83331, Value(0.5), 0) ? listed({TX(2372), Value(12.0), Value(22.0)}) : (less(r_83331, Value(0.7), 0) ? listed({TX(2335), Value(5.0), Value(8.0)}) : (less(r_83331, Value(0.86), 0) ? listed({TX(2355), Value(5.0), Value(8.0)}) : listed({TX(2398), Value(3.0), Value(5.0)}))));
}
// endWindow 105053
Value w13875(const Call& c) { Globals& G = *now_; (void)c;     Value T5_84113 = c[0]; Value L3_84114 = c[1]; Value s2_84115 = c[2]; Value o_84116 = c[3]; Value y_84117 = c[4]; Value w_84118 = c[5]; Value h4_84119 = c[6]; Value shut3_84120 = c[7]; 
(void)({ const Value t188343[] = {T5_84113, L3_84114, s2_84115, o_84116, y_84117, w_84118, h4_84119, listed({Value(84.0), Value(102.0), Value(110.0)})}; call(G.onEnd_3483, undefined, t188343, uint32_t(8)); });
(void)({ const Value t188344[] = {T5_84113, L3_84114, s2_84115, Value((num(add(o_84116, Value((num(w_84118) / 2.0)))) - 0.025)), y_84117, Value(0.05), h4_84119, listed({Value(226.0), Value(220.0), Value(206.0)}), Value(0.07)}; call(G.onEnd_3483, undefined, t188344, uint32_t(9)); });
for (Walk t188345(listed({Value((-0.46)), w_84118})); t188345.next();) { Value u_84121 = t188345.now();
(void)({ const Value t188346[] = {T5_84113, L3_84114, s2_84115, add(o_84116, u_84121), y_84117, Value(0.46), h4_84119, shut3_84120}; call(G.onEnd_3483, undefined, t188346, uint32_t(8)); });
}
return undefined;
}
// roofed 105400
Value w13894(const Call& c) { Globals& G = *now_; (void)c;     Value w_84206 = c[0]; Value s2_84207 = c[1]; 
return ({ const Value t188442 = ({ const Value t188441[] = {w_84206, s2_84207}; call(G.near9_3509, undefined, t188441, uint32_t(2)); }); ({ const Value t188443[] = {Value(function(w13895, "", 1, {s2_84207}, 2))}; invoke(t188442, NM(370), SITE(123924), t188443, uint32_t(1)); }); });
}
// function 105690
Value w13930(const Call& c) { (void)c;      
return Value(0.0);
}
// function 105875
Value w13950(const Call& c) { (void)c;   const Value X_84572 = c.fn->held_()[0];  Value t_84573 = c[0]; 
return Value((less(X_84572, Value((num(get(t_84573, NM(77), SITE(124245))) - 32.0)), 1) && less(X_84572, add(get(t_84573, NM(75), SITE(124246)), Value(32.0)), 0)));
}
// stopNear 110180
Value f14273(Value s2_86351, Value stops2_86346) { 
return ({ const Value t192956 = stops2_86346; ({ const Value t192957[] = {Value(function(w14274, "", 1, {s2_86351}, 2))}; invoke(t192956, NM(55), SITE(126467), t192957, uint32_t(1)); }); });
}
Value w14273(const Call& c) { (void)c; const Value stops2_86346 = c.fn->held_()[0]; return Value(f14273(c[0], stops2_86346)); }
// function 110519
Value w14356(const Call& c) { (void)c;   const Value o_86818 = c.fn->held_()[0];  Value f3_86834 = c[0]; 
return add(({ const Value t193503[] = {f3_86834}; call(o_86818, undefined, t193503, uint32_t(1)); }), Value(2.2));
}
// lanterns 110583
Value w14390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// left 110684
bool f14420(Value t0_87127, Value budget_87126) { 
return less(Value((num(({ const Value t193833 = global(NM(1058), SITE(127025)); invoke(t193833, NM(966), SITE(127026), nullptr, uint32_t(0)); })) - num(t0_87127))), budget_87126, 0);
}
// area4 111078
Value w14476(const Call& c) { (void)c;     Value p_87419 = c[0]; 
double a2_87420 = 0.0;
{ double i_87421 = 0.0; double j_87422 = (num(lengthOf(p_87419, SITE(127505))) - 1.0);
for (; ({ double t194284 = i_87421; less(Value(t194284), lengthOf(p_87419, SITE(127506)), 0); }); (void)(j_87422 = ({ const double t194282 = i_87421; i_87421 = (t194282 + 1.0); t194282; }))) {
(void)(a2_87420 = ({ double t194288 = a2_87420; (t194288 + ({ double t194287 = ({ Value t194285 = element(element(p_87419, j_87422), 0.0); (num(t194285) * num(element(element(p_87419, i_87421), 1.0))); }); (t194287 - ({ Value t194286 = element(element(p_87419, i_87421), 0.0); (num(t194286) * num(element(element(p_87419, j_87422), 1.0))); })); })); }));
} }
return Value((a2_87420 / 2.0));
}
// hang 114063
Value w14594(const Call& c) { (void)c;     Value sc_87806 = c[0]; Value out10_87807 = c[1]; Value V4_87808 = c[2]; 
if (truthy(lengthOf(V4_87808, SITE(128126)))) {
(void)({ const Value t195212 = get(out10_87807, NM(456), SITE(128127)); ({ const Value t195213[] = {made(SHAPE(2046), {TX(553), get(out10_87807, NM(77), SITE(128128)), Value(true), Value(true), ({ const Value t195214 = get(sc_87806, NM(327), SITE(128129)); ({ const Value t195215[] = {TX(2466), ({ const Value t195216[] = {V4_87808}; construct(global(NM(528), SITE(128130)), t195216, uint32_t(1)); })}; invoke(t195214, NM(1784), SITE(128131), t195215, uint32_t(2)); }); }), made(SHAPE(2029), {f4530(sc_87806), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w14595, "free", 0, {}, 0))})})}; invoke(t195212, NM(2), SITE(128132), t195213, uint32_t(1)); }); });
}
return undefined;
}
// japan 114278
Value w14609(const Call& c) { (void)c;     Value c2_87848 = c[0]; 
double mid5_87849 = (num(({ Value t195241 = get(c2_87848, NM(123), SITE(128153)); add(t195241, get(c2_87848, NM(75), SITE(128154))); })) / 2.0); Value l_87850 = Value(array());
if (truthy(get(get(c2_87848, NM(115), SITE(128155)), NM(1663), SITE(128156)))) {
(void)({ const Value t195242 = l_87850; ({ const Value t195243[] = {listed({Value(mid5_87849), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w14610, "", 1, {Value(mid5_87849)}, 2))})}; invoke(t195242, NM(2), SITE(128157), t195243, uint32_t(1)); }); });
}
if (truthy(get(get(c2_87848, NM(115), SITE(128158)), NM(1673), SITE(128159)))) {
(void)({ const Value t195244 = l_87850; ({ const Value t195245[] = {listed({Value(mid5_87849), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w14611, "", 1, {Value(mid5_87849)}, 2))})}; invoke(t195244, NM(2), SITE(128160), t195245, uint32_t(1)); }); });
}
if (truthy(get(get(c2_87848, NM(115), SITE(128161)), NM(1674), SITE(128162)))) {
{
Value X_87853 = ({ Value t195247 = get(c2_87848, NM(123), SITE(128163)); add(t195247, Value((({ Value t195246 = get(c2_87848, NM(75), SITE(128164)); (num(t195246) - num(get(c2_87848, NM(123), SITE(128165)))); }) * 0.46))); });
(void)({ const Value t195248 = l_87850; ({ const Value t195249[] = {listed({X_87853, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w14612, "", 1, {X_87853}, 2)), Value(0.0)})}; invoke(t195248, NM(2), SITE(128166), t195249, uint32_t(1)); }); });
}
}
return l_87850;
}
// freeOf 115128
double f14719(Value X2_88412, Value z_88413, Value seen2_88380) { Globals& G = *now_; 
double k2_88414 = 1.0;
for (Walk t196735(seen2_88380); t196735.next();) { Value g_88415 = t196735.now();
(void)(k2_88414 = ({ double t196741 = k2_88414; Jmin(t196741, ({ Value t196739 = ({ const Value t196736[] = {Value((num(get(g_88415, NM(77), SITE(129440))) - num(X2_88412))), Value(150.0), Value(230.0)}; call(G.ease_227, undefined, t196736, uint32_t(3)); }); Value t196740 = ({ const Value t196737[] = {Value((num(X2_88412) - num(get(g_88415, NM(77), SITE(129441))))), Value(14.0), Value(50.0)}; call(G.ease_227, undefined, t196737, uint32_t(3)); }); Jmax(Jmax(num(t196739), num(t196740)), num(({ const Value t196738[] = {z_88413, add(get(g_88415, NM(133), SITE(129442)), Value(36.0)), add(get(g_88415, NM(133), SITE(129443)), Value(70.0))}; call(G.ease_227, undefined, t196738, uint32_t(3)); }))); })); }));
}
return k2_88414;
}
// pt 115317
Value f14743(Value A3_88564, Value B13_88565, double f3_88566) { 
return ({ const Value t196900 = get(A3_88564, NM(236), SITE(129616)); ({ const Value t196901[] = {Value(function(w14744, "", 2, {B13_88565, Value(f3_88566)}, 2))}; invoke(t196900, NM(16), SITE(129617), t196901, uint32_t(1)); }); });
}
// function 115408
Value w14764(const Call& c) { (void)c;   const Value X2_88625 = c.fn->held_()[0]; const Value r_88626 = c.fn->held_()[1];  Value q2_88629 = c[0]; 
return Value((less(X2_88625, Value((num(get(q2_88629, NM(77), SITE(129656))) - num(r_88626))), 1) && less(X2_88625, add(get(q2_88629, NM(75), SITE(129657)), r_88626), 0)));
}
// soft7 116706
Value w14960(const Call& c) { (void)c;     Value u_89869 = c[0]; 
(void)(u_89869 = Value(Jmax(0.0, Jmin(1.0, num(u_89869)))));
return Value(({ double t199402 = ({ Value t199401 = u_89869; (num(t199401) * num(u_89869)); }); (t199402 * (3.0 - (2.0 * num(u_89869)))); }));
}
// grad 117160
Value w15003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_90076 = c[0]; Value g_90077 = c[1]; Value stops2_90078 = c[2]; 
for (Walk t200060(stops2_90078); t200060.next();) { const Value t200061 = listOf(t200060.now()); Value t_90079 = element(t200061, 0.0); Value col_90080 = element(t200061, 1.0); Value t200062 = element(t200061, 2.0); if (t200062.undef()) t200062 = Value(1.0); Value a2_90081 = t200062;
(void)({ const Value t200063 = g_90077; ({ const Value t200064[] = {t_90079, ({ const Value t200065 = self; ({ const Value t200066[] = {col_90080, a2_90081}; invoke(t200065, NM(248), SITE(132862), t200066, uint32_t(2)); }); })}; invoke(t200063, NM(43), SITE(132863), t200064, uint32_t(2)); }); });
}
(void)({ const Value t200067 = g_90077; set(get(self, NM(154), SITE(132864)), NM(25), t200067, SITE(132865)); t200067; });
(void)({ const Value t200068 = get(self, NM(154), SITE(132866)); ({ const Value t200069[] = {p_90076}; invoke(t200068, NM(176), SITE(132867), t200069, uint32_t(1)); }); });
return undefined;
}
// back 121349
Value w15264(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90780 = c[0]; 
(void)({ const Value t203165 = P15_90780; ({ const Value t203166[] = {({ const Value t203167[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov_3924, undefined, t203167, uint32_t(4)); }), Value(1.0), TX(2550), Value(0.5)}; invoke(t203165, NM(198), SITE(133823), t203166, uint32_t(4)); }); });
(void)({ const Value t203168 = P15_90780; ({ const Value t203169[] = {({ const Value t203170[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov_3924, undefined, t203170, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t203168, NM(196), SITE(133824), t203169, uint32_t(2)); }); });
Value f3_90781 = ({ const Value t203171[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_3922, undefined, t203171, uint32_t(4)); });
(void)({ const Value t203172 = P15_90780; ({ const Value t203173[] = {f3_90781, TX(2577)}; invoke(t203172, NM(196), SITE(133825), t203173, uint32_t(2)); }); });
(void)({ const Value t203174 = P15_90780; ({ const Value t203175[] = {f3_90781, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t203174, NM(251), SITE(133826), t203175, uint32_t(4)); }); });
(void)({ const Value t203176 = P15_90780; ({ const Value t203177[] = {f3_90781, Value(0.8), TX(1477), Value(0.7)}; invoke(t203176, NM(198), SITE(133827), t203177, uint32_t(4)); }); });
(void)({ const Value t203178 = P15_90780; ({ const Value t203179[] = {({ const Value t203180[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx_3923, undefined, t203180, uint32_t(5)); }), TX(2576)}; invoke(t203178, NM(196), SITE(133828), t203179, uint32_t(2)); }); });
(void)({ const Value t203181 = P15_90780; ({ const Value t203182[] = {TX(9122), Value(6.0), TX(2607), Value(1.0)}; invoke(t203181, NM(1855), SITE(133829), t203182, uint32_t(4)); }); });
(void)({ const Value t203183 = P15_90780; ({ const Value t203184[] = {TX(9122), Value(0.8), TX(1477), Value(0.5)}; invoke(t203183, NM(1855), SITE(133830), t203184, uint32_t(4)); }); });
(void)({ const Value t203185 = P15_90780; ({ const Value t203186[] = {TX(9123), Value(4.0), TX(2607), Value(1.0)}; invoke(t203185, NM(1855), SITE(133831), t203186, uint32_t(4)); }); });
Value g_90782 = ({ const Value t203187[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_3922, undefined, t203187, uint32_t(4)); });
(void)({ const Value t203188 = P15_90780; ({ const Value t203189[] = {g_90782, TX(2576)}; invoke(t203188, NM(196), SITE(133832), t203189, uint32_t(2)); }); });
(void)({ const Value t203190 = P15_90780; ({ const Value t203191[] = {g_90782, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t203190, NM(251), SITE(133833), t203191, uint32_t(4)); }); });
(void)({ const Value t203192 = P15_90780; ({ const Value t203193[] = {g_90782, Value(0.8), TX(1477), Value(0.7)}; invoke(t203192, NM(198), SITE(133834), t203193, uint32_t(4)); }); });
Value h4_90783 = ({ const Value t203194[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_3922, undefined, t203194, uint32_t(4)); });
(void)({ const Value t203195 = P15_90780; ({ const Value t203196[] = {h4_90783, TX(2577)}; invoke(t203195, NM(196), SITE(133835), t203196, uint32_t(2)); }); });
(void)({ const Value t203197 = P15_90780; ({ const Value t203198[] = {h4_90783, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t203197, NM(251), SITE(133836), t203198, uint32_t(4)); }); });
(void)({ const Value t203199 = P15_90780; ({ const Value t203200[] = {h4_90783, Value(0.8), TX(1477), Value(0.7)}; invoke(t203199, NM(198), SITE(133837), t203200, uint32_t(4)); }); });
(void)({ const Value t203201[] = {P15_90780, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(2576)}; call(G.rungs_3967, undefined, t203201, uint32_t(7)); });
(void)f4892(P15_90780, 98.0, made(SHAPE(2120), {TX(353), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// function 122105
Value w15323(const Call& c) { (void)c;   const Value draw4_90925 = c.fn->held_()[0];  Value P15_90926 = c[0]; 
Value o_90927 = get(P15_90926, NM(137), SITE(134093));
(void)({ const Value t204013 = ({ Obj* t204012 = object(2); copyInto(t204012, o_90927); t204012->put(NM(569), Value(true)); Value{t204012}; }); set(P15_90926, NM(137), t204013, SITE(134094)); t204013; });
(void)({ const Value t204014[] = {P15_90926}; call(draw4_90925, undefined, t204014, uint32_t(1)); });
(void)({ const Value t204015 = o_90927; set(P15_90926, NM(137), t204015, SITE(134095)); t204015; });
return undefined;
}
// back 123304
Value w15413(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91172 = c[0]; 
(void)({ const Value t205499 = P15_91172; ({ const Value t205500[] = {({ const Value t205501[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx_3923, undefined, t205501, uint32_t(5)); }), Value(0.8), TX(2550), Value(0.6)}; invoke(t205499, NM(198), SITE(134578), t205500, uint32_t(4)); }); });
(void)({ const Value t205502[] = {P15_91172, ({ const Value t205503[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx_3923, undefined, t205503, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one6_3966, undefined, t205502, uint32_t(5)); });
(void)({ const Value t205504 = P15_91172; ({ const Value t205505[] = {({ const Value t205506[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx_3923, undefined, t205506, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205504, NM(196), SITE(134579), t205505, uint32_t(2)); }); });
(void)({ const Value t205507 = P15_91172; ({ const Value t205508[] = {({ const Value t205509[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3924, undefined, t205509, uint32_t(4)); }), TX(2577)}; invoke(t205507, NM(196), SITE(134580), t205508, uint32_t(2)); }); });
(void)({ const Value t205510 = P15_91172; ({ const Value t205511[] = {({ const Value t205512[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3924, undefined, t205512, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t205510, NM(251), SITE(134581), t205511, uint32_t(4)); }); });
(void)({ const Value t205513 = P15_91172; ({ const Value t205514[] = {({ const Value t205515[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx_3923, undefined, t205515, uint32_t(4)); }), TX(1477)}; invoke(t205513, NM(196), SITE(134582), t205514, uint32_t(2)); }); });
(void)({ const Value t205516[] = {P15_91172, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_3986, undefined, t205516, uint32_t(6)); });
(void)({ const Value t205517[] = {P15_91172, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_3986, undefined, t205517, uint32_t(6)); });
(void)({ const Value t205518[] = {P15_91172, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_4045, undefined, t205518, uint32_t(5)); });
(void)({ const Value t205519[] = {P15_91172, Value(108.0), Value(82.0)}; call(G.moontail_4043, undefined, t205519, uint32_t(3)); });
return undefined;
}
// limb4 125749
Value w15536(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91881 = c[0]; Value a2_91882 = c[1]; Value t210286 = c[2]; if (t210286.undef()) t210286 = G.SUIT2_4093; Value col_91883 = t210286; 
if (truthy(get(get(P15_91881, NM(137), SITE(136217)), NM(569), SITE(136218)))) {
return undefined;
}
Value k_91884 = ({ const Value t210287 = a2_91882; ({ const Value t210288[] = {TX(529)}; invoke(t210287, NM(17), SITE(136219), t210288, uint32_t(1)); }); });
Value d_91885 = ({ const Value t210289 = G.limbs_4094; ({ const Value t210290[] = {k_91884}; invoke(t210289, NM(191), SITE(136220), t210290, uint32_t(1)); }); });
if (!truthy(d_91885)) {
{
Value n3_91889 = lengthOf(a2_91882, SITE(136221)); Value L3_91890 = Value(array()); Value Q5_91891 = Value(array()); Value u_91892 = ({ const Value t210291 = a2_91882; ({ const Value t210292[] = {Value(function(w15537, "", 2, {a2_91882, n3_91889}, 2))}; invoke(t210291, NM(16), SITE(136222), t210292, uint32_t(1)); }); });
(void)({ const Value t210293 = a2_91882; ({ const Value t210294[] = {Value(function(w15538, "", 2, {L3_91890, u_91892, Q5_91891}, 2))}; invoke(t210293, NM(21), SITE(136223), t210294, uint32_t(1)); }); });
Value e_91893 = element(a2_91882, (num(n3_91889) - 1.0)); Value b_91894 = element(a2_91882, 0.0);
(void)({ const Value t210295 = G.limbs_4094; ({ const Value t210296[] = {k_91884, (d_91885 = ({ const Value t210297[] = {({ Arr* t210298 = array(4); spread(t210298, L3_91890); t210298->push(listed({({ Value t210300 = element(e_91893, 0.0); add(t210300, Value(({ Value t210299 = element(element(u_91892, (num(n3_91889) - 1.0)), 0.0); (num(t210299) * num(element(e_91893, 2.0))); }))); }), ({ Value t210302 = element(e_91893, 1.0); add(t210302, Value(({ Value t210301 = element(element(u_91892, (num(n3_91889) - 1.0)), 1.0); (num(t210301) * num(element(e_91893, 2.0))); }))); })})); spread(t210298, Q5_91891); t210298->push(listed({Value(({ Value t210304 = element(b_91894, 0.0); (num(t210304) - ({ Value t210303 = element(element(u_91892, 0.0), 0.0); (num(t210303) * num(element(b_91894, 2.0))); })); })), Value(({ Value t210306 = element(b_91894, 1.0); (num(t210306) - ({ Value t210305 = element(element(u_91892, 0.0), 1.0); (num(t210305) * num(element(b_91894, 2.0))); })); }))})); Value{t210298}; }), Value(true)}; call(G.curve3_4075, undefined, t210297, uint32_t(2)); }))}; invoke(t210295, NM(194), SITE(136224), t210296, uint32_t(2)); }); });
}
}
Value Y_91886 = ({ const Value t210307 = a2_91882; ({ const Value t210308[] = {Value(function(w15539, "", 1, {}, 2))}; invoke(t210307, NM(16), SITE(136225), t210308, uint32_t(1)); }); }); double y02_91887 = (num(({ const Value t210309 = global(NM(14), SITE(136226)); ({ Arr* t210310 = array(1); spread(t210310, Y_91886); const Value t210310r = invoke(t210309, NM(302), SITE(136227), t210310->a, uint32_t(t210310->n)); keep(t210310); t210310r; }); })) - 8.0); double y12_91888 = num(add(({ const Value t210311 = global(NM(14), SITE(136228)); ({ Arr* t210312 = array(1); spread(t210312, Y_91886); const Value t210312r = invoke(t210311, NM(303), SITE(136229), t210312->a, uint32_t(t210312->n)); keep(t210312); t210312r; }); }), Value(8.0)));
(void)({ const Value t210313 = P15_91881; ({ const Value t210314[] = {d_91885, col_91883}; invoke(t210313, NM(121), SITE(136230), t210314, uint32_t(2)); }); });
(void)({ const Value t210315 = P15_91881; ({ const Value t210316[] = {d_91885, Value(y02_91887), Value(y12_91888), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.55), TX(1477), Value(0.1)}), listed({Value(0.8), TX(1628), Value(0.03)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t210315, NM(1856), SITE(136231), t210316, uint32_t(4)); }); });
(void)({ const Value t210317 = P15_91881; ({ const Value t210318[] = {d_91885, Value(0.4), TX(1477), Value(0.6)}; invoke(t210317, NM(1855), SITE(136232), t210318, uint32_t(4)); }); });
return undefined;
}
// dash 128585
Value w15648(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92479 = c[0]; 
(void)({ const Value t215784 = P15_92479; ({ const Value t215785[] = {TX(11240), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t215784, NM(196), SITE(138113), t215785, uint32_t(2)); }); });
(void)({ const Value t215786 = P15_92479; ({ const Value t215787[] = {TX(11241), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t215786, NM(251), SITE(138114), t215787, uint32_t(4)); }); });
(void)({ const Value t215788 = P15_92479; ({ const Value t215789[] = {TX(11242), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t215788, NM(196), SITE(138115), t215789, uint32_t(2)); }); });
(void)({ const Value t215790 = P15_92479; ({ const Value t215791[] = {TX(11243), Value(0.6), TX(1477), Value(0.7)}; invoke(t215790, NM(198), SITE(138116), t215791, uint32_t(4)); }); });
(void)({ const Value t215792 = P15_92479; ({ const Value t215793[] = {TX(11244), TX(1477)}; invoke(t215792, NM(196), SITE(138117), t215793, uint32_t(2)); }); });
(void)({ const Value t215794 = P15_92479; ({ const Value t215795[] = {TX(11245), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t215794, NM(198), SITE(138118), t215795, uint32_t(4)); }); });
(void)({ const Value t215796[] = {P15_92479, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_4157, undefined, t215796, uint32_t(6)); });
(void)({ const Value t215797[] = {P15_92479, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_4157, undefined, t215797, uint32_t(6)); });
(void)({ const Value t215798[] = {P15_92479, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_4157, undefined, t215798, uint32_t(6)); });
for (Walk t215799(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t215799.next();) { Value x_92480 = t215799.now();
(void)({ const Value t215800 = P15_92479; ({ const Value t215801[] = {({ const Value t215802[] = {x_92480, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box7_4131, undefined, t215802, uint32_t(5)); }), TX(1477), Value(0.75)}; invoke(t215800, NM(196), SITE(138119), t215801, uint32_t(3)); }); });
}
(void)({ const Value t215803 = P15_92479; ({ const Value t215804[] = {TX(11246), TX(45)}; invoke(t215803, NM(196), SITE(138120), t215804, uint32_t(2)); }); });
(void)({ const Value t215805 = P15_92479; ({ const Value t215806[] = {TX(11247), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t215805, NM(196), SITE(138121), t215806, uint32_t(2)); }); });
(void)({ const Value t215807 = P15_92479; ({ const Value t215808[] = {({ const Value t215809[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box7_4131, undefined, t215809, uint32_t(5)); }), TX(1477)}; invoke(t215807, NM(196), SITE(138122), t215808, uint32_t(2)); }); });
(void)({ const Value t215810 = P15_92479; ({ const Value t215811[] = {({ const Value t215812[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_4131, undefined, t215812, uint32_t(5)); }), TX(1477)}; invoke(t215810, NM(196), SITE(138123), t215811, uint32_t(2)); }); });
(void)({ const Value t215813 = P15_92479; ({ const Value t215814[] = {({ const Value t215815[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_4131, undefined, t215815, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t215813, NM(196), SITE(138124), t215814, uint32_t(2)); }); });
(void)({ const Value t215816 = P15_92479; ({ const Value t215817[] = {({ const Value t215818[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_4131, undefined, t215818, uint32_t(5)); }), TX(1477)}; invoke(t215816, NM(196), SITE(138125), t215817, uint32_t(2)); }); });
(void)({ const Value t215819 = P15_92479; ({ const Value t215820[] = {({ const Value t215821[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_4131, undefined, t215821, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t215819, NM(196), SITE(138126), t215820, uint32_t(2)); }); });
(void)({ const Value t215822 = P15_92479; ({ const Value t215823[] = {TX(11248), Value(0.5), TX(1477), Value(0.5)}; invoke(t215822, NM(198), SITE(138127), t215823, uint32_t(4)); }); });
(void)({ const Value t215824[] = {P15_92479, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_4157, undefined, t215824, uint32_t(6)); });
(void)({ const Value t215825 = P15_92479; ({ const Value t215826[] = {TX(11249), Value(0.4), TX(1477), Value(0.5)}; invoke(t215825, NM(198), SITE(138128), t215826, uint32_t(4)); }); });
(void)({ const Value t215827 = P15_92479; ({ const Value t215828[] = {({ const Value t215829[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box7_4131, undefined, t215829, uint32_t(5)); }), TX(1477), Value(0.6)}; invoke(t215827, NM(196), SITE(138129), t215828, uint32_t(3)); }); });
(void)({ const Value t215830[] = {P15_92479, Value(51.0), Value(20.0)}; call(G.mirror7_4136, undefined, t215830, uint32_t(3)); });
return undefined;
}
// draw 130151
Value w15725(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92889 = c[0]; 
(void)({ const Value t218535[] = {P15_92889, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_4173, undefined, t218535, uint32_t(5)); });
(void)({ const Value t218536 = P15_92889; ({ const Value t218537[] = {TX(11819), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t218536, NM(1855), SITE(139200), t218537, uint32_t(4)); }); });
(void)({ const Value t218538 = P15_92889; ({ const Value t218539[] = {TX(11820), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t218538, NM(1855), SITE(139201), t218539, uint32_t(4)); }); });
(void)({ const Value t218540 = P15_92889; ({ const Value t218541[] = {TX(11821), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t218540, NM(121), SITE(139202), t218541, uint32_t(2)); }); });
(void)({ const Value t218542 = P15_92889; ({ const Value t218543[] = {TX(11822), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t218542, NM(1855), SITE(139203), t218543, uint32_t(4)); }); });
(void)({ const Value t218544 = P15_92889; ({ const Value t218545[] = {TX(11823), Value(0.4), TX(1477), Value(0.9)}; invoke(t218544, NM(1855), SITE(139204), t218545, uint32_t(4)); }); });
(void)({ const Value t218546 = P15_92889; ({ const Value t218547[] = {TX(11824), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t218546, NM(196), SITE(139205), t218547, uint32_t(2)); }); });
Value h4_92890 = TX(11825);
(void)({ const Value t218548 = P15_92889; ({ const Value t218549[] = {h4_92890, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t218548, NM(251), SITE(139206), t218549, uint32_t(4)); }); });
(void)({ const Value t218550 = P15_92889; ({ const Value t218551[] = {h4_92890, Value(0.4), TX(1477), Value(0.9)}; invoke(t218550, NM(198), SITE(139207), t218551, uint32_t(4)); }); });
(void)({ const Value t218552 = P15_92889; ({ const Value t218553[] = {({ const Value t218554[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_4163, undefined, t218554, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t218552, NM(196), SITE(139208), t218553, uint32_t(2)); }); });
(void)({ const Value t218555 = P15_92889; ({ const Value t218556[] = {({ const Value t218557[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_4163, undefined, t218557, uint32_t(3)); }), TX(2576)}; invoke(t218555, NM(196), SITE(139209), t218556, uint32_t(2)); }); });
(void)({ const Value t218558 = P15_92889; ({ const Value t218559[] = {({ const Value t218560[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_4163, undefined, t218560, uint32_t(3)); }), TX(1477)}; invoke(t218558, NM(196), SITE(139210), t218559, uint32_t(2)); }); });
return undefined;
}
// rear 130335
Value w15733(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92928 = c[0]; 
(void)({ const Value t218852 = P15_92928; ({ const Value t218853[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t218852, NM(568), SITE(139313), t218853, uint32_t(3)); }); });
(void)({ const Value t218854 = P15_92928; ({ const Value t218855[] = {TX(11859), TX(1477)}; invoke(t218854, NM(196), SITE(139314), t218855, uint32_t(2)); }); });
(void)({ const Value t218856[] = {P15_92928, ({ const Value t218857[] = {G.S28_4182}; call(G.hull5_4160, undefined, t218857, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(2133), {Value(0.13), Value(0.3)})}; call(G.shell3_4164, undefined, t218856, uint32_t(5)); });
(void)({ const Value t218858 = P15_92928; ({ const Value t218859[] = {({ const Value t218860[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_4160, undefined, t218860, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1816), Value(0.55)}), listed({Value(0.35), TX(1499), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t218858, NM(251), SITE(139315), t218859, uint32_t(4)); }); });
(void)({ const Value t218861 = P15_92928; ({ const Value t218862[] = {({ const Value t218863[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_4160, undefined, t218863, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t218861, NM(198), SITE(139316), t218862, uint32_t(4)); }); });
(void)({ const Value t218864[] = {P15_92928, ({ const Value t218865[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_4160, undefined, t218865, uint32_t(1)); }), ({ const Value t218866[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_4160, undefined, t218866, uint32_t(1)); }), Value(85.0), Value(118.0), listed({listed({Value(17.0), Value(86.0), Value(18.0), Value(17.0)})})}; call(G.pane7_4165, undefined, t218864, uint32_t(6)); });
(void)({ const Value t218867 = P15_92928; ({ const Value t218868[] = {TX(11860), Value(0.55), TX(2550), Value(0.8)}; invoke(t218867, NM(1855), SITE(139317), t218868, uint32_t(4)); }); });
(void)({ const Value t218869 = P15_92928; ({ const Value t218870[] = {TX(11861), TX(1477)}; invoke(t218869, NM(121), SITE(139318), t218870, uint32_t(2)); }); });
(void)({ const Value t218871 = P15_92928; ({ const Value t218872[] = {TX(11862), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t218871, NM(1855), SITE(139319), t218872, uint32_t(4)); }); });
(void)({ const Value t218873 = P15_92928; ({ const Value t218874[] = {({ const Value t218875[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_4163, undefined, t218875, uint32_t(3)); }), TX(1477)}; invoke(t218873, NM(196), SITE(139320), t218874, uint32_t(2)); }); });
(void)({ const Value t218876 = P15_92928; ({ const Value t218877[] = {TX(11863), Value(1.1), TX(1477), Value(1.0)}; invoke(t218876, NM(198), SITE(139321), t218877, uint32_t(4)); }); });
(void)({ const Value t218878 = P15_92928; ({ const Value t218879[] = {TX(11864), Value(0.7), TX(1477), Value(1.0)}; invoke(t218878, NM(198), SITE(139322), t218879, uint32_t(4)); }); });
(void)({ const Value t218880 = P15_92928; ({ const Value t218881[] = {TX(11865), Value(0.9), TX(1477), Value(1.0)}; invoke(t218880, NM(198), SITE(139323), t218881, uint32_t(4)); }); });
(void)({ const Value t218882 = P15_92928; ({ const Value t218883[] = {TX(11866), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t218882, NM(198), SITE(139324), t218883, uint32_t(4)); }); });
Value v_92929 = TX(11867);
(void)({ const Value t218884 = P15_92928; ({ const Value t218885[] = {v_92929, TX(1477)}; invoke(t218884, NM(121), SITE(139325), t218885, uint32_t(2)); }); });
{ double y_92930 = 63.4;
for (; (y_92930 < 79.0); (void)(y_92930 = (y_92930 + 2.0))) {
(void)({ const Value t218887 = P15_92928; ({ const Value t218888[] = {glue({TX(11868), Value(y_92930), TX(2547), Value(((y_92930 > 76.0) ? 78.4 : ((y_92930 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_92930)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t218887, NM(1855), SITE(139326), t218888, uint32_t(4)); }); });
} }
(void)({ const Value t218889 = P15_92928; ({ const Value t218890[] = {v_92929, Value(0.6), TX(2550), Value(0.8)}; invoke(t218889, NM(1855), SITE(139327), t218890, uint32_t(4)); }); });
(void)({ const Value t218891 = P15_92928; ({ const Value t218892[] = {TX(11869), TX(1477)}; invoke(t218891, NM(121), SITE(139328), t218892, uint32_t(2)); }); });
(void)({ const Value t218893 = P15_92928; ({ const Value t218894[] = {TX(1905), TX(11870)}; invoke(t218893, NM(272), SITE(139329), t218894, uint32_t(2)); }); });
(void)({ const Value t218895 = P15_92928; ({ const Value t218896[] = {TX(46), TX(11871)}; invoke(t218895, NM(272), SITE(139330), t218896, uint32_t(2)); }); });
{ double y_92931 = 62.4;
for (; (y_92931 < 81.0); (void)(y_92931 = (y_92931 + 1.8))) {
(void)({ const Value t218898 = P15_92928; ({ const Value t218899[] = {glue({TX(11872), Value(y_92931), TX(2547), Value(((y_92931 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_92931)}), Value(0.22), TX(1477), Value(0.32)}; invoke(t218898, NM(1855), SITE(139331), t218899, uint32_t(4)); }); });
} }
(void)({ const Value t218900 = P15_92928; ({ const Value t218901[] = {TX(11873), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t218900, NM(1856), SITE(139332), t218901, uint32_t(4)); }); });
(void)({ const Value t218902 = P15_92928; ({ const Value t218903[] = {TX(11874), TX(1470), Value(0.55)}; invoke(t218902, NM(196), SITE(139333), t218903, uint32_t(3)); }); });
(void)({ const Value t218904 = P15_92928; ({ const Value t218905[] = {TX(11874), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.5), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t218904, NM(251), SITE(139334), t218905, uint32_t(4)); }); });
(void)({ const Value t218906 = P15_92928; ({ const Value t218907[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t218906, NM(600), SITE(139335), t218907, uint32_t(4)); }); });
(void)({ const Value t218908 = P15_92928; ({ const Value t218909[] = {({ const Value t218910[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_4162, undefined, t218910, uint32_t(5)); }), TX(1816)}; invoke(t218908, NM(121), SITE(139336), t218909, uint32_t(2)); }); });
(void)({ const Value t218911 = P15_92928; ({ const Value t218912[] = {({ const Value t218913[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_4162, undefined, t218913, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.2)})})}; invoke(t218911, NM(1856), SITE(139337), t218912, uint32_t(4)); }); });
(void)({ const Value t218914 = P15_92928; ({ const Value t218915[] = {({ const Value t218916[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_4162, undefined, t218916, uint32_t(5)); }), TX(1477)}; invoke(t218914, NM(121), SITE(139338), t218915, uint32_t(2)); }); });
(void)({ const Value t218917 = P15_92928; ({ const Value t218918[] = {TX(2569), ({ const Value t218919[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_4162, undefined, t218919, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t218917, NM(272), SITE(139339), t218918, uint32_t(3)); }); });
(void)({ const Value t218920 = P15_92928; ({ const Value t218921[] = {TX(11875), Value(0.3), TX(1477), Value(0.4)}; invoke(t218920, NM(1855), SITE(139340), t218921, uint32_t(4)); }); });
(void)({ const Value t218922 = P15_92928; ({ const Value t218923[] = {TX(11876), Value(0.4), TX(2550), Value(0.4)}; invoke(t218922, NM(198), SITE(139341), t218923, uint32_t(4)); }); });
(void)({ const Value t218924 = P15_92928; ({ const Value t218925[] = {({ const Value t218926[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_4163, undefined, t218926, uint32_t(3)); }), TX(1477)}; invoke(t218924, NM(196), SITE(139342), t218925, uint32_t(2)); }); });
(void)({ const Value t218927 = P15_92928; ({ const Value t218928[] = {({ const Value t218929[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_4163, undefined, t218929, uint32_t(3)); }), TX(2594)}; invoke(t218927, NM(196), SITE(139343), t218928, uint32_t(2)); }); });
(void)({ const Value t218930 = P15_92928; ({ const Value t218931[] = {TX(11877), TX(1816), Value(0.8)}; invoke(t218930, NM(196), SITE(139344), t218931, uint32_t(3)); }); });
(void)({ const Value t218932 = P15_92928; ({ const Value t218933[] = {TX(11878), Value(0.8), TX(2550), Value(0.9)}; invoke(t218932, NM(198), SITE(139345), t218933, uint32_t(4)); }); });
(void)({ const Value t218934 = P15_92928; ({ const Value t218935[] = {({ const Value t218936[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_4160, undefined, t218936, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.6), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t218934, NM(251), SITE(139346), t218935, uint32_t(4)); }); });
(void)({ const Value t218937 = P15_92928; ({ const Value t218938[] = {TX(11879), Value(0.5), TX(2550), Value(0.7)}; invoke(t218937, NM(198), SITE(139347), t218938, uint32_t(4)); }); });
(void)({ const Value t218939 = P15_92928; ({ const Value t218940[] = {({ const Value t218941[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_4160, undefined, t218941, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1816), Value(0.2)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t218939, NM(251), SITE(139348), t218940, uint32_t(4)); }); });
(void)({ const Value t218942 = P15_92928; ({ const Value t218943[] = {({ const Value t218944[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_4162, undefined, t218944, uint32_t(5)); }), TX(1816)}; invoke(t218942, NM(121), SITE(139349), t218943, uint32_t(2)); }); });
(void)({ const Value t218945 = P15_92928; ({ const Value t218946[] = {({ const Value t218947[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_4162, undefined, t218947, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t218945, NM(121), SITE(139350), t218946, uint32_t(2)); }); });
(void)({ const Value t218948 = P15_92928; ({ const Value t218949[] = {TX(11880), TX(1477)}; invoke(t218948, NM(196), SITE(139351), t218949, uint32_t(2)); }); });
(void)({ const Value t218950 = P15_92928; ({ const Value t218951[] = {TX(11881), Value(0.5), TX(2550), Value(0.8)}; invoke(t218950, NM(198), SITE(139352), t218951, uint32_t(4)); }); });
(void)({ const Value t218952 = P15_92928; ({ const Value t218953[] = {TX(11882), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t218952, NM(196), SITE(139353), t218953, uint32_t(2)); }); });
{ double x_92932 = (-20.0);
for (; (x_92932 < 46.0); (void)(x_92932 = (x_92932 + 11.0))) {
for (Walk t218955(listed({Value(20.0), Value(22.0), Value(24.0)})); t218955.next();) { Value y_92933 = t218955.now();
(void)({ const Value t218956 = P15_92928; ({ const Value t218957[] = {glue({TX(1694), Value(x_92932), TX(1), y_92933, TX(11883)}), TX(1477)}; invoke(t218956, NM(196), SITE(139354), t218957, uint32_t(2)); }); });
}
} }
(void)({ const Value t218958 = P15_92928; ({ const Value t218959[] = {({ const Value t218960[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_4162, undefined, t218960, uint32_t(5)); }), TX(1477)}; invoke(t218958, NM(196), SITE(139355), t218959, uint32_t(2)); }); });
(void)({ const Value t218961 = P15_92928; ({ const Value t218962[] = {({ const Value t218963[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_4162, undefined, t218963, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t218961, NM(196), SITE(139356), t218962, uint32_t(2)); }); });
(void)({ const Value t218964 = P15_92928; ({ const Value t218965[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t218964, NM(772), SITE(139357), t218965, uint32_t(5)); }); });
(void)({ const Value t218966 = P15_92928; ({ const Value t218967[] = {({ const Value t218968[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_4163, undefined, t218968, uint32_t(3)); }), Value(0.7), TX(2594), Value(0.8)}; invoke(t218966, NM(198), SITE(139358), t218967, uint32_t(4)); }); });
return undefined;
}
// light 131390
Value w15772(const Call& c) { (void)c;     Value t_93172 = c[0]; Value lamps3_93173 = c[1]; 
return Value(!!truthy(lamps3_93173));
}
// p 131678
Value f15791(Value r_93291, double t_93292, double c2_93287, double s2_93288) { 
return glue({({ const Value t221090 = Value(((num(r_93291) * c2_93287) - (t_93292 * s2_93288))); ({ const Value t221091[] = {Value(2.0)}; invoke(t221090, NM(189), SITE(140192), t221091, uint32_t(1)); }); }), TX(1), ({ const Value t221092 = Value(((num(r_93291) * s2_93288) + (t_93292 * c2_93287))); ({ const Value t221093[] = {Value(2.0)}; invoke(t221092, NM(189), SITE(140193), t221093, uint32_t(1)); }); })});
}
// lens2 133047
Value w15832(const Call& c) { (void)c;     Value P15_93667 = c[0]; Value d_93668 = c[1]; Value y02_93669 = c[2]; Value y12_93670 = c[3]; 
return ({ const Value t223481 = P15_93667; ({ const Value t223482[] = {d_93668, y02_93669, y12_93670, listed({listed({Value(0.0), TX(1477), Value(0.22)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t223481, NM(1856), SITE(141135), t223482, uint32_t(4)); }); });
}
// draw 135141
Value w15932(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94274 = c[0]; Value L3_94275 = c[1]; Value X_94276 = c[2]; 
const Value t227534 = listOf(({ const Value t227533[] = {P15_94274, L3_94275, X_94276, made(SHAPE(2146), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_4263, undefined, t227533, uint32_t(4)); })); Value x_94277 = element(t227534, 0.0); Value y_94278 = element(t227534, 1.0);
(void)({ const Value t227535[] = {P15_94274, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(2147), {Value(44.0), Value(4.0)})}; call(G.swell_4248, undefined, t227535, uint32_t(8)); });
if (!truthy(get(get(P15_94274, NM(137), SITE(142514)), NM(398), SITE(142515)))) {
(void)({ const Value t227536 = P15_94274; ({ const Value t227537[] = {({ const Value t227538[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box8_4257, undefined, t227538, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(1477), Value(0.02)}), listed({Value(0.8), TX(1477), Value(0.16)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t227536, NM(251), SITE(142516), t227537, uint32_t(4)); }); });
}
(void)({ x_94277; undefined; });
(void)({ y_94278; undefined; });
return undefined;
}
// draw 135171
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94294 = c[0]; Value L3_94295 = c[1]; Value X_94296 = c[2]; 
const Value t227590 = listOf(({ const Value t227589[] = {P15_94294, L3_94295, X_94296, made(SHAPE(2146), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_4263, undefined, t227589, uint32_t(4)); })); Value x_94297 = element(t227590, 0.0); Value y_94298 = element(t227590, 1.0);
(void)({ const Value t227591[] = {P15_94294, ({ const Value t227592[] = {Value((num(x_94297) * 0.6)), Value(0.0), Value((num(x_94297) * 0.36)), Value((num(y_94298) - 3.0))}; call(G.two7_4260, undefined, t227592, uint32_t(4)); }), Value(0.24)}; call(G.fold_4253, undefined, t227591, uint32_t(3)); });
return undefined;
}
// draw 135441
Value w15972(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94485 = c[0]; Value L3_94486 = c[1]; Value X_94487 = c[2]; 
double y_94488 = (num(L3_94486) - 9.0); Value q2_94489 = ({ const Value t228059[] = {Value((num(L3_94486) - 20.0))}; call(X_94487, undefined, t228059, uint32_t(1)); }); double a2_94490 = (num(q2_94489) * 0.44); double b_94491 = (num(({ const Value t228060[] = {Value(4.0)}; call(X_94487, undefined, t228060, uint32_t(1)); })) * 0.82); double c2_94492 = (num(({ const Value t228061[] = {Value((num(L3_94486) - 36.0))}; call(X_94487, undefined, t228061, uint32_t(1)); })) * 0.84);
(void)f15973(0.0, 0.7, TX(1477), 0.85, P15_94485, b_94491, c2_94492, L3_94486, a2_94490, y_94488);
if (truthy(get(get(P15_94485, NM(137), SITE(142583)), NM(398), SITE(142584)))) {
(void)f15973(0.55, 0.3, TX(1628), (truthy(({ const Value t228062[] = {P15_94485}; call(G.pale_4252, undefined, t228062, uint32_t(1)); })) ? 0.5 : 0.26), P15_94485, b_94491, c2_94492, L3_94486, a2_94490, y_94488);
}
(void)({ const Value t228063[] = {P15_94485, ({ const Value t228064[] = {Value((b_94491 * 0.7)), Value(0.0), Value((a2_94490 * 1.02)), Value((y_94488 - 3.0)), Value(1.0)}; call(G.between4_4262, undefined, t228064, uint32_t(5)); }), Value(0.0), Value(y_94488), Value(0.06)}; call(G.raise_4254, undefined, t228063, uint32_t(5)); });
(void)({ const Value t228065[] = {P15_94485, ({ const Value t228066[] = {Value((b_94491 * 0.7)), Value(0.0), Value((a2_94490 * 1.02)), Value((y_94488 - 3.0)), Value(1.0)}; call(G.two7_4260, undefined, t228066, uint32_t(5)); }), Value(0.3)}; call(G.fold_4253, undefined, t228065, uint32_t(3)); });
(void)({ const Value t228067[] = {P15_94485, Value(a2_94490), Value((num(q2_94489) * 0.84)), Value((num(L3_94486) - 34.0)), Value((num(L3_94486) - 10.0))}; call(G.lid4_4258, undefined, t228067, uint32_t(5)); });
(void)({ const Value t228068[] = {P15_94485, Value((b_94491 * 0.34)), Value(13.0)}; call(G.jets_4259, undefined, t228068, uint32_t(3)); });
return undefined;
}
// cross4 135579
Value w15990(const Call& c) { (void)c;     Value a2_94557 = c[0]; Value b_94558 = c[1]; 
return listed({Value(({ double t228169 = ({ Value t228167 = element(a2_94557, 1.0); (num(t228167) * num(element(b_94558, 2.0))); }); (t228169 - ({ Value t228168 = element(a2_94557, 2.0); (num(t228168) * num(element(b_94558, 1.0))); })); })), Value(({ double t228172 = ({ Value t228170 = element(a2_94557, 2.0); (num(t228170) * num(element(b_94558, 0.0))); }); (t228172 - ({ Value t228171 = element(a2_94557, 0.0); (num(t228171) * num(element(b_94558, 2.0))); })); })), Value(({ double t228175 = ({ Value t228173 = element(a2_94557, 0.0); (num(t228173) * num(element(b_94558, 1.0))); }); (t228175 - ({ Value t228174 = element(a2_94557, 1.0); (num(t228174) * num(element(b_94558, 0.0))); })); }))});
}
// function 135617
Value w15998(const Call& c) { (void)c;     Value v_94583 = c[0]; 
return Value(Jround((num(v_94583) * 20.0)));
}
// function 135680
Value w16023(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_94676 = c.fn->held_()[0]; const Value top3_94672 = c.fn->held_()[1]; const Value H6_94675 = c.fn->held_()[2];  Value z_94678 = c[0]; Value i_94679 = c[1]; 
return ({ const Value t228367[] = {element(W9_94676, i_94679), Value((num(({ const Value t228368[] = {z_94678}; call(top3_94672, undefined, t228368, uint32_t(1)); })) - 7.0)), ({ Value t228370 = ({ const Value t228369[] = {z_94678}; call(top3_94672, undefined, t228369, uint32_t(1)); }); add(t228370, element(H6_94675, i_94679)); }), z_94678, Value(0.32)}; call(G.rounded_4278, undefined, t228367, uint32_t(5)); });
}
// step 135959
Value w16060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t228604 = c[0]; if (t228604.undef()) t228604 = Value(10.0); Value budget_94830 = t228604; Value t228605 = c[1]; if (t228605.undef()) t228605 = Value(3.0); Value most_94831 = t228605; 
if (truthy(get(self, NM(1979), SITE(142891)))) {
{
Value j_94842 = get(self, NM(1979), SITE(142892)); Value r_94843 = ({ const Value t228606 = get(j_94842, NM(2756), SITE(142893)); invoke(t228606, NM(514), SITE(142894), nullptr, uint32_t(0)); });
if (truthy(get(r_94843, NM(885), SITE(142895)))) {
{
(void)({ const Value t228607 = null; set(self, NM(1979), t228607, SITE(142896)); t228607; });
(void)({ const Value t228608 = self; ({ const Value t228609[] = {TX(1321), get(j_94842, NM(140), SITE(142897)), get(r_94843, NM(515), SITE(142898))}; invoke(t228608, NM(994), SITE(142899), t228609, uint32_t(3)); }); });
(void)({ const Value t228610 = get(self, NM(327), SITE(142900)); invoke(t228610, NM(569), SITE(142901), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_94843, NM(515), SITE(142902)))) {
(void)({ const Value t228611 = self; ({ const Value t228612[] = {TX(13500), get(j_94842, NM(140), SITE(142903)), get(r_94843, NM(515), SITE(142904))}; invoke(t228611, NM(994), SITE(142905), t228612, uint32_t(3)); }); });
}
}
}
}
Value l_94832 = ({ const Value t228613 = get(self, NM(1417), SITE(142906)); truthy(t228613) ? t228613 : Value(array()); }); Value own9_94833 = ({ const Value t228614 = l_94832; ({ const Value t228615[] = {Value(function(w16061, "", 1, {}, 2))}; invoke(t228614, NM(460), SITE(142907), t228615, uint32_t(1)); }); }); Value car3_94834 = Value(function(w16062, "car3", 1, {l_94832, self}, 2));
if (less(own9_94833, Value(0.0), 3)) {
return ({ const Value t228616[] = {own9_94833}; call(car3_94834, undefined, t228616, uint32_t(1)); });
}
if (truthy(({ const Value t228618 = lengthOf(l_94832, SITE(142908)); !truthy(t228618) ? t228618 : Value(({ const bool t228617 = !truthy(get(self, NM(380), SITE(142909))); set(self, NM(380), Value(t228617), SITE(142910)); t228617; })); }))) {
return ({ const Value t228619[] = {Value(0.0)}; call(car3_94834, undefined, t228619, uint32_t(1)); });
}
Value q2_94835 = get(self, NM(581), SITE(142911));
if ((!truthy(q2_94835) || !truthy(get(self, NM(1876), SITE(142912))))) {
return (truthy(lengthOf(l_94832, SITE(142914))) ? ({ const Value t228620[] = {Value(0.0)}; call(car3_94834, undefined, t228620, uint32_t(1)); }) : Value(!!truthy(get(self, NM(1979), SITE(142913)))));
}
Value st4_94836 = get(self, NM(3324), SITE(142915));
(void)({ const Value t228621 = get(q2_94835, NM(147), SITE(142916)); set(st4_94836, NM(127), t228621, SITE(142917)); t228621; });
(void)({ const Value t228622 = get(q2_94835, NM(148), SITE(142918)); set(st4_94836, NM(148), t228622, SITE(142919)); t228622; });
(void)({ const Value t228623 = get(q2_94835, NM(77), SITE(142920)); set(st4_94836, NM(53), t228623, SITE(142921)); t228623; });
(void)({ const Value t228624 = get(q2_94835, NM(219), SITE(142922)); set(st4_94836, NM(219), t228624, SITE(142923)); t228624; });
if (!equal(get(self, NM(3325), SITE(142924)), q2_94835)) {
{
(void)({ const Value t228625 = q2_94835; set(self, NM(3325), t228625, SITE(142925)); t228625; });
(void)({ const Value t228626 = st4_94836; ({ const Value t228627[] = {get(q2_94835, NM(77), SITE(142926))}; invoke(t228626, NM(3326), SITE(142927), t228627, uint32_t(1)); }); });
}
}
Value sc_94837 = ({ const Value t228629 = self; Value t228628 = get(t228629, NM(2052), SITE(142928)); if (!truthy(t228628)) { t228628 = ({ const Value t228630[] = {get(self, NM(327), SITE(142930)), get(self, NM(4), SITE(142931)), get(self, NM(1459), SITE(142932)), st4_94836, get(q2_94835, NM(77), SITE(142933))}; construct(G.Scene2_3885, t228630, uint32_t(5)); }); set(t228629, NM(2052), t228628, SITE(142929)); } t228628; });
(void)({ const Value t228631 = get(q2_94835, NM(347), SITE(142934)); set(sc_94837, NM(347), t228631, SITE(142935)); t228631; });
(void)({ const Value t228632 = get(q2_94835, NM(348), SITE(142936)); set(sc_94837, NM(348), t228632, SITE(142937)); t228632; });
(void)({ const Value t228633 = get(q2_94835, NM(103), SITE(142938)); set(sc_94837, NM(103), t228633, SITE(142939)); t228633; });
double lead_94838 = (less(get(q2_94835, NM(182), SITE(142942)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_94835, NM(182), SITE(142940))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_94835, NM(182), SITE(142941)))) * 1.6)));
if (truthy(({ const Value t228640 = get(self, NM(3327), SITE(142943)); !truthy(t228640) ? t228640 : Value(((({ double t228638 = ({ double t228636 = std::fabs(({ Value t228634 = element(get(self, NM(3327), SITE(142944)), 0.0); (num(t228634) - num(element(get(q2_94835, NM(219), SITE(142945)), 0.0))); })); (t228636 + std::fabs(({ Value t228635 = element(get(self, NM(3327), SITE(142946)), 1.0); (num(t228635) - num(element(get(q2_94835, NM(219), SITE(142947)), 1.0))); }))); }); (t228638 + std::fabs(({ Value t228637 = element(get(self, NM(3327), SITE(142948)), 2.0); (num(t228637) - num(element(get(q2_94835, NM(219), SITE(142949)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t228639 = get(self, NM(3328), SITE(142950)); (num(t228639) - num(get(q2_94835, NM(218), SITE(142951)))); })) > 0.14))); }))) {
{
(void)({ const Value t228641 = sc_94837; invoke(t228641, NM(3284), SITE(142952), nullptr, uint32_t(0)); });
(void)({ const Value t228642 = null; set(self, NM(3327), t228642, SITE(142953)); t228642; });
}
}
if (!truthy(get(self, NM(3327), SITE(142954)))) {
{
(void)({ const Value t228643 = get(q2_94835, NM(219), SITE(142955)); set(self, NM(3327), t228643, SITE(142956)); t228643; });
(void)({ const Value t228644 = get(q2_94835, NM(218), SITE(142957)); set(self, NM(3328), t228644, SITE(142958)); t228644; });
}
}
Value t0_94839 = ({ const Value t228645 = global(NM(1058), SITE(142959)); invoke(t228645, NM(966), SITE(142960), nullptr, uint32_t(0)); });
Value n3_94840 = Value(0.0); Value m3_94841 = undefined;
do {
{
(void)(m3_94841 = (truthy(({ const Value t228648 = sc_94837; ({ const Value t228649[] = {get(q2_94835, NM(77), SITE(142963)), Value(lead_94838)}; invoke(t228648, NM(291), SITE(142964), t228649, uint32_t(2)); }); })) ? ({ const Value t228646 = sc_94837; ({ const Value t228647[] = {get(q2_94835, NM(77), SITE(142961)), Value(1.0), budget_94830, Value(lead_94838)}; invoke(t228646, NM(1216), SITE(142962), t228647, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t228650 = m3_94841; if (!truthy(t228650)) { t228650 = ({ const Value t228651 = sc_94837; ({ const Value t228652[] = {get(q2_94835, NM(77), SITE(142965)), Value(1.0), Value(lead_94838)}; invoke(t228651, NM(2370), SITE(142966), t228652, uint32_t(3)); }); }); m3_94841 = t228650; } t228650; });
if (!truthy(m3_94841)) {
(void)(m3_94841 = ({ Value t228655 = m3_94841; add(t228655, ({ const Value t228653 = sc_94837; ({ const Value t228654[] = {get(q2_94835, NM(77), SITE(142967)), Value(2.0), budget_94830, Value(lead_94838)}; invoke(t228653, NM(1216), SITE(142968), t228654, uint32_t(4)); }); })); }));
}
if (!truthy(m3_94841)) {
(void)(m3_94841 = ({ Value t228658 = m3_94841; add(t228658, ({ const Value t228656 = sc_94837; ({ const Value t228657[] = {get(q2_94835, NM(77), SITE(142969))}; invoke(t228656, NM(3057), SITE(142970), t228657, uint32_t(1)); }); })); }));
}
(void)(n3_94840 = ({ Value t228659 = n3_94840; add(t228659, m3_94841); }));
}
} while (truthy(({ const Value t228662 = ({ const Value t228661 = m3_94841; !truthy(t228661) ? t228661 : Value(less(Value((num(({ const Value t228660 = global(NM(1058), SITE(142971)); invoke(t228660, NM(966), SITE(142972), nullptr, uint32_t(0)); })) - num(t0_94839))), budget_94830, 0)); }); !truthy(t228662) ? t228662 : Value(less(n3_94840, most_94831, 0)); })));
(void)({ const Value t228663 = self; ({ const Value t228664[] = {sc_94837}; invoke(t228663, NM(2175), SITE(142973), t228664, uint32_t(1)); }); });
return Value(((less(n3_94840, Value(0.0), 1) || less(lengthOf(l_94832, SITE(142974)), Value(0.0), 1)) || !!truthy(get(self, NM(1979), SITE(142975)))));
}
// function 136183
Value w16085(const Call& c) { (void)c;   const Value now4_94894 = c.fn->held_()[0];  const Value t228888 = listOf(c[0]); Value q2_94896 = element(t228888, 1.0); 
return ({ const Value t228889 = get(q2_94896, NM(560), SITE(143256)); !truthy(t228889) ? t228889 : Value(((num(now4_94894) - num(get(q2_94896, NM(1154), SITE(143257)))) > 4000.0)); });
}
// far_ 139752
Value w16384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_96701 = c[0]; Value st4_96702 = c[1]; Value dt_96703 = c[2]; Value all6_96704 = c[3]; 
double v_96705 = std::fabs(num(({ const Value t233776 = get(st4_96702, NM(182), SITE(147462)); truthy(t233776) ? t233776 : Value(0.0); }))); Value met_96706 = ({ const Value t233777 = all6_96704; ({ const Value t233778[] = {Value(function(w16385, "", 1, {}, 2))}; invoke(t233777, NM(55), SITE(147463), t233778, uint32_t(1)); }); }); double to_96707 = ({ double t233781 = ({ Value t233780 = get(K_96701, NM(1337), SITE(147464)); (num(t233780) * num(({ const Value t233779[] = {Value(v_96705), Value(12.0), Value(34.0)}; call(G.ease_227, undefined, t233779, uint32_t(3)); }))); }); (t233781 * (truthy(met_96706) ? 0.5 : 1.0)); }); Value wide4_96708 = add(Value(1.0), ({ const Value t233782[] = {Value(v_96705), Value(30.0), Value(90.0)}; call(G.ease_227, undefined, t233782, uint32_t(3)); }));
(void)({ const Value t233787 = (truthy(({ const Value t233786 = get(st4_96702, NM(541), SITE(147467)); truthy(t233786) ? t233786 : Value(({ Value t233785 = get(self, NM(3440), SITE(147468)); equal(t233785, ({ 0.0; undefined; })); })); })) ? Value(to_96707) : ({ Value t233784 = get(self, NM(3440), SITE(147465)); add(t233784, Value(({ double t233783 = (to_96707 - num(get(self, NM(3440), SITE(147466)))); (t233783 * Jmin(1.0, (num(dt_96703) * 2.5))); }))); })); set(self, NM(3440), t233787, SITE(147469)); t233787; });
return (less(get(self, NM(3440), SITE(147472)), Value(0.98), 1) ? wide4_96708 : Value(({ Value t233789 = get(self, NM(3440), SITE(147470)); (num(t233789) * (1.0 + ({ double t233788 = (num(wide4_96708) - 1.0); (t233788 * num(get(self, NM(3440), SITE(147471)))); }))); })));
}
// top 139925
Value w16409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_96855 = c[0]; 
const Value t234079 = listOf(get(self, NM(48), SITE(147691))); Value a2_96856 = element(t234079, 0.0); Value b_96857 = element(t234079, 1.0); Value c2_96858 = element(t234079, 2.0);
if ((({ Value t234080 = element(b_96857, 0.0); (num(t234080) - num(element(a2_96856, 0.0))); }) < 1.0)) {
return ({ const Value t234081[] = {element(b_96857, 1.0), element(c2_96858, 1.0), Value(({ double t234083 = (num(u_96855) - num(element(b_96857, 0.0))); (t234083 / ({ Value t234082 = element(c2_96858, 0.0); (num(t234082) - num(element(b_96857, 0.0))); })); }))}; call(G.mix11_4448, undefined, t234081, uint32_t(3)); });
}
return (less(u_96855, element(b_96857, 0.0), 0) ? ({ const Value t234084[] = {element(a2_96856, 1.0), element(b_96857, 1.0), Value(({ double t234086 = (num(u_96855) - num(element(a2_96856, 0.0))); (t234086 / ({ Value t234085 = element(b_96857, 0.0); (num(t234085) - num(element(a2_96856, 0.0))); })); }))}; call(G.mix11_4448, undefined, t234084, uint32_t(3)); }) : ({ const Value t234087[] = {element(b_96857, 1.0), element(c2_96858, 1.0), Value(({ double t234089 = (num(u_96855) - num(element(b_96857, 0.0))); (t234089 / ({ Value t234088 = element(c2_96858, 0.0); (num(t234088) - num(element(b_96857, 0.0))); })); }))}; call(G.mix11_4448, undefined, t234087, uint32_t(3)); }));
}
// also 140600
Value w16477(const Call& c) { (void)c;     Value P15_97155 = c[0]; Value near13_97156 = c[1]; Value far7_97157 = c[2]; 
Value b_97158 = ({ const Value t235048 = far7_97157; ({ const Value t235049[] = {TX(13661)}; invoke(t235048, NM(236), SITE(148187), t235049, uint32_t(1)); }); });
(void)({ const Value t235050 = P15_97155; ({ const Value t235051[] = {b_97158, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t235050, NM(196), SITE(148188), t235051, uint32_t(2)); }); });
(void)({ const Value t235052 = P15_97155; ({ const Value t235053[] = {b_97158, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.7), TX(1477), Value(0.15)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t235052, NM(251), SITE(148189), t235053, uint32_t(4)); }); });
(void)({ const Value t235054 = P15_97155; ({ const Value t235055[] = {b_97158, Value(0.4), TX(1477), Value(0.8)}; invoke(t235054, NM(198), SITE(148190), t235055, uint32_t(4)); }); });
for (Walk t235056(listed({Value(67.0), Value(77.0)})); t235056.next();) { Value u_97159 = t235056.now();
(void)({ const Value t235057 = P15_97155; ({ const Value t235058[] = {({ const Value t235059 = far7_97157; ({ const Value t235060[] = {listed({listed({u_97159, Value((-37.6))}), listed({u_97159, Value((-49.4))})}), Value(false)}; invoke(t235059, NM(236), SITE(148191), t235060, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t235057, NM(198), SITE(148192), t235058, uint32_t(4)); }); });
}
return undefined;
}
// after 140810
Value w16491(const Call& c) { (void)c;     Value D10_97193 = c[0]; Value P15_97194 = c[1]; Value far7_97195 = c[2]; 
if (truthy(get(D10_97193, NM(291), SITE(148315)))) {
return undefined;
}
double m3_97196 = (truthy(far7_97195) ? 28.0 : 0.0); Value F6_97197 = ({ const Value t235320 = D10_97193; ({ const Value t235321[] = {({ const Value t235322 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t235323[] = {Value(function(w16492, "", 1, {Value(m3_97196)}, 2))}; invoke(t235322, NM(16), SITE(148316), t235323, uint32_t(1)); }); })}; invoke(t235320, NM(236), SITE(148317), t235321, uint32_t(1)); }); });
(void)({ const Value t235324 = P15_97194; ({ const Value t235325[] = {F6_97197, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t235324, NM(196), SITE(148318), t235325, uint32_t(2)); }); });
(void)({ const Value t235326 = P15_97194; ({ const Value t235327[] = {F6_97197, Value((num(get(D10_97193, NM(77), SITE(148319))) * (42.0 + m3_97196))), Value((num(get(D10_97193, NM(77), SITE(148320))) * (62.0 + m3_97196))), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t235326, NM(1854), SITE(148321), t235327, uint32_t(4)); }); });
(void)({ const Value t235328 = P15_97194; ({ const Value t235329[] = {({ const Value t235330 = D10_97193; ({ const Value t235331[] = {listed({listed({Value((50.0 + m3_97196)), Value(46.0)}), listed({Value((45.0 + m3_97196)), Value(24.0)}), listed({Value((42.0 + m3_97196)), Value(6.0)}), listed({Value((42.0 + m3_97196)), Value((-8.0))}), listed({Value((46.0 + m3_97196)), Value((-16.0))})}), Value(false)}; invoke(t235330, NM(236), SITE(148322), t235331, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t235328, NM(198), SITE(148323), t235329, uint32_t(4)); }); });
for (Walk t235332(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t235332.next();) { const Value t235333 = listOf(t235332.now()); Value x_97202 = element(t235333, 0.0); Value y_97203 = element(t235333, 1.0);
(void)({ const Value t235334 = P15_97194; ({ const Value t235335[] = {({ const Value t235336 = D10_97193; ({ const Value t235337[] = {({ const Value t235340 = ({ const Value t235338 = D10_97193; ({ const Value t235339[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t235338, NM(15), SITE(148324), t235339, uint32_t(3)); }); }); ({ const Value t235341[] = {Value(function(w16493, "", 1, {x_97202, Value(m3_97196), y_97203}, 2))}; invoke(t235340, NM(16), SITE(148325), t235341, uint32_t(1)); }); })}; invoke(t235336, NM(236), SITE(148326), t235337, uint32_t(1)); }); }), TX(2594)}; invoke(t235334, NM(196), SITE(148327), t235335, uint32_t(2)); }); });
}
if (truthy(far7_97195)) {
return undefined;
}

(void)f16494(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P15_97194, D10_97193);
(void)f16494(listed({({ const Value t235342 = D10_97193; ({ const Value t235343[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t235342, NM(53), SITE(148328), t235343, uint32_t(3)); }); }), ({ const Value t235344 = D10_97193; ({ const Value t235345[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t235344, NM(53), SITE(148329), t235345, uint32_t(3)); }); })}), 3.4, P15_97194, D10_97193);
(void)f16494(listed({({ const Value t235346 = D10_97193; ({ const Value t235347[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t235346, NM(53), SITE(148330), t235347, uint32_t(3)); }); }), ({ const Value t235348 = D10_97193; ({ const Value t235349[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t235348, NM(53), SITE(148331), t235349, uint32_t(3)); }); })}), 3.2, P15_97194, D10_97193);
return undefined;
}
// function 141709
Value w16562(const Call& c) { Globals& G = *now_; (void)c;     Value n3_97416 = c[0]; 
return Value(Jround(num(({ const Value t236393[] = {n3_97416, Value(0.0), Value(255.0)}; call(G.clamp15_4474, undefined, t236393, uint32_t(3)); }))));
}
// function 142030
Value w16592(const Call& c) { (void)c;   const Value b_97589 = c.fn->held_()[0]; const Value t_97590 = c.fn->held_()[1];  Value v_97591 = c[0]; Value i_97592 = c[1]; 
return add(v_97591, Value(((num(element(b_97589, i_97592)) - num(v_97591)) * num(t_97590))));
}
// function 142597
Value w16631(const Call& c) { (void)c;     Value p_97806 = c[0]; 
return ({ const Value t237336 = ({ const Value t237334 = p_97806; ({ const Value t237335[] = {TX(1)}; invoke(t237334, NM(20), SITE(149750), t237335, uint32_t(1)); }); }); ({ const Value t237337[] = {Value(function(w16632, "", 1, {}, 2))}; invoke(t237336, NM(16), SITE(149751), t237337, uint32_t(1)); }); });
}
// dust 142730
Value w16653(const Call& c) { Globals& G = *now_; (void)c;     Value o_97859 = c[0]; Value u_97860 = c[1]; 
bool leg3_97861 = (Jmod(num(u_97860), 2.2) > 1.1); double w_97862 = (std::sin(((num(u_97860) * G.TAU63_4524) * 2.6)) * 0.06);
(void)({ const Value t237438[] = {o_97859, Value((G.STAND2_4551 - (0.03 * double(leg3_97861)))), Value((leg3_97861 ? 26.0 : 6.0)), Value((leg3_97861 ? 30.0 : 22.0)), (leg3_97861 ? TX(13838) : TX(3943)), (leg3_97861 ? TX(13839) : TX(3943))}; call(G.pose2_4567, undefined, t237438, uint32_t(6)); });
(void)({ const Value t237439 = o_97859; const Value t237440 = Value(10.0); const Value t237441 = element(t237439, t237440); const Value t237442 = add(t237441, Value(w_97862)); put(t237439, t237440, t237442); t237442; });
(void)({ const Value t237443 = o_97859; const Value t237444 = Value(12.0); const Value t237445 = element(t237443, t237444); const double t237446 = (num(t237445) - w_97862); put(t237443, t237444, Value(t237446)); t237446; });
return undefined;
}
// spray 142832
Value w16671(const Call& c) { Globals& G = *now_; (void)c;     Value o_97909 = c[0]; Value u_97910 = c[1]; 
(void)({ const Value t237553[] = {o_97909, Value((G.STAND2_4551 - 0.1)), Value(9.0), Value(8.0), TX(976), TX(723)}; call(G.pose2_4567, undefined, t237553, uint32_t(6)); });
(void)({ const double t237554 = 0.24; put(o_97909, Value(3.0), Value(t237554)); t237554; });
(void)({ const double t237555 = (-0.26); put(o_97909, Value(6.0), Value(t237555)); t237555; });
(void)({ const double t237556 = ((-18.0) * G.D6_4525); put(o_97909, Value(8.0), Value(t237556)); t237556; });
(void)({ const double t237557 = (G.AN_4547 + 0.05); put(o_97909, Value(7.0), Value(t237557)); t237557; });
(void)({ const Value t237558 = o_97909; const Value t237559 = Value(11.0); const Value t237560 = element(t237558, t237559); const Value t237561 = add(t237560, Value((0.05 * std::sin((num(u_97910) * 2.7))))); put(t237558, t237559, t237561); t237561; });
(void)({ const Value t237562 = o_97909; const Value t237563 = Value(12.0); const Value t237564 = element(t237562, t237563); const Value t237565 = add(t237564, Value((0.06 * std::sin((num(u_97910) * 3.9))))); put(t237562, t237563, t237565); t237565; });
return undefined;
}
// function 146309
Value w16918(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_99550 = c[0]; 
(void)({ const Value t242402 = global(NM(2338), SITE(154084)); ({ const Value t242403[] = {TX(13900), get(e_99550, NM(2652), SITE(154085))}; invoke(t242402, NM(36), SITE(154086), t242403, uint32_t(2)); }); });
(void)({ const Value t242404 = null; set(self, NM(2750), t242404, SITE(154087)); t242404; });
(void)({ const Value t242405 = TX(13903); set(get(self, NM(3595), SITE(154088)), NM(3596), t242405, SITE(154089)); t242405; });
return undefined;
}
// use 147001
Value w16982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_99849 = c[0]; 
if (!truthy(({ const Value t243445 = get(G.D8_4661, NM(74), SITE(155086)); ({ const Value t243446[] = {Value(function(w16983, "", 1, {id_99849}, 2))}; invoke(t243445, NM(55), SITE(155087), t243446, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t243447 = id_99849; set(G.D8_4661, NM(966), t243447, SITE(155088)); t243447; });
(void)({ Value t243450 = get(self, NM(966), SITE(155091)); ({ const Value t243449 = ({ const Value t243448 = global(NM(529), SITE(155089)); invoke(t243448, NM(966), SITE(155090), nullptr, uint32_t(0)); }); set(t243450, NM(53), t243449, SITE(155092)); t243449; }); });
return ({ const Value t243451 = self; invoke(t243451, NM(31), SITE(155093), nullptr, uint32_t(0)); });
}
// function 147271
Value w17013(const Call& c) { (void)c;   Box* id_99887 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_99892 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_99891 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_99904 = c.fn->held_()[3];  Value e_99926 = c[0]; 
if (({ Value t243669 = get(e_99926, NM(2414), SITE(155316)); !equal(t243669, id_99887->v); })) {
return undefined;
}
if ((({ Value t243670 = get(e_99926, NM(2504), SITE(155317)); (num(t243670) - num(last4_99892->v)); }) > 90.0)) {
(void)(vx_99891->v = Value(0.0));
}
(void)({ const Value t243671[] = {Value(true)}; call(end_99904, undefined, t243671, uint32_t(1)); });
return undefined;
}
// set8 147295
Value f17021(Value k_99946, Value name_99947, double lo_99948, Value hi_99949, double st4_99950, Value note2_99951, Value open11_99937) { 
return glue({TX(14038), name_99947, TX(14039), k_99946, TX(14040), k_99946, TX(14041), Value(lo_99948), TX(14042), hi_99949, TX(14043), Value(st4_99950), TX(14044), (equal(k_99946, TX(40)) ? TX(2) : (truthy(open11_99937) ? TX(2) : TX(14045))), TX(14046), note2_99951, TX(14047)});
}
// function 148340
Value w17108(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_100195 = c.fn->held_()[0];  Value e_100207 = c[0]; 
return Value((((({ Value t244970 = get(e_100207, NM(1071), SITE(156557)); less(t244970, Value((0.36 + (0.7 * num(get(self, NM(1071), SITE(156558)))))), 2); }) && less(get(e_100207, NM(192), SITE(156559)), Value(0.0), 1)) && ({ Value t244971 = get(e_100207, NM(192), SITE(156560)); less(t244971, add(S37_100195, Value(1.0)), 2); })) && ({ double t244975 = ({ Value t244974 = get(self, NM(351), SITE(156561)); (num(t244974) - num(({ const Value t244973 = ({ Value t244972 = get(self, NM(2940), SITE(156562)); element(t244972, get(e_100207, NM(49), SITE(156563))); }); !t244973.none() ? t244973 : Value((-99.0)); }))); }); (t244975 > (G.AGAIN_4705 / 2.0)); })));
}
// seated 148363
Value w17110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_100212 = c[0]; 
return ({ const Value t244982 = get(self, NM(567), SITE(156568)); const Value t244983 = get(c2_100212, NM(936), SITE(156569)); Value t244981 = element(t244982, t244983); if (!truthy(t244981)) { t244981 = made(SHAPE(2334), {Value(({ double t244986 = (less(({ const Value t244984 = self; invoke(t244984, NM(1295), SITE(156570), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t244986 * (0.15 + (0.7 * num(({ const Value t244985 = self; invoke(t244985, NM(1295), SITE(156571), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t244987 = self; invoke(t244987, NM(1295), SITE(156572), nullptr, uint32_t(0)); })))))}); put(t244982, t244983, t244981); } t244981; });
}
// function 148483
Value w17141(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_100296 = c.fn->held_()[0];  Value x_100299 = c[0]; 
if (!truthy(x_100299)) {
(void)({ const Value t245259 = get(self, NM(3017), SITE(156870)); ({ const Value t245260[] = {id_100296}; invoke(t245259, NM(516), SITE(156871), t245260, uint32_t(1)); }); });
}
return x_100299;
}
// function 148915
Value w17323(const Call& c) { Globals& G = *now_; (void)c;     Value e_100553 = c[0]; 
return Value((({ Value t246800 = ({ const Value t246796[] = {e_100553, TX(178), TX(121), TX(122), TX(6646)}; call(G.at13_4714, undefined, t246796, uint32_t(5)); }); (num(t246800) * num(({ Value t246799 = ({ Value t246797 = get(e_100553, NM(278), SITE(157793)); add(t246797, get(e_100553, NM(3740), SITE(157794))); }); add(t246799, Value(({ double t246798 = (0.3 * num(get(e_100553, NM(341), SITE(157795)))); (t246798 * ((less(get(e_100553, NM(127), SITE(157796)), Value(5.0), 1) && less(get(e_100553, NM(127), SITE(157797)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 149096
Value w17443(const Call& c) { (void)c;     Value e_100681 = c[0]; 
return Value((({ Value t247477 = ({ Value t247474 = get(e_100681, NM(341), SITE(158136)); add(t247474, Value((0.4 * num(get(e_100681, NM(3740), SITE(158137)))))); }); (num(t247477) * num(add(Value(0.5), ({ const Value t247475 = e_100681; ({ const Value t247476[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t247475, NM(411), SITE(158138), t247476, uint32_t(3)); }); })))); }) * 0.9));
}
// function 149114
Value w17459(const Call& c) { (void)c;     Value e_100697 = c[0]; 
return Value((({ Value t247576 = ({ Value t247573 = ({ Value t247572 = get(e_100697, NM(341), SITE(158188)); add(t247572, Value((0.7 * num(get(e_100697, NM(3740), SITE(158189)))))); }); add(t247573, Value((0.5 * num(get(e_100697, NM(3739), SITE(158190)))))); }); (num(t247576) * num(({ const Value t247574 = e_100697; ({ const Value t247575[] = {TX(92), TX(1950), TX(1849), TX(1902)}; invoke(t247574, NM(53), SITE(158191), t247575, uint32_t(4)); }); }))); }) * 1.2));
}
// function 149162
Value w17503(const Call& c) { (void)c;     Value e_100741 = c[0]; 
return Value((({ double t247863 = ({ Value t247860 = ({ const Value t247855 = e_100741; ({ const Value t247856[] = {TX(56), TX(2089), TX(222)}; invoke(t247855, NM(53), SITE(158356), t247856, uint32_t(3)); }); }); (num(t247860) * num(({ Value t247859 = ({ const Value t247857 = e_100741; ({ const Value t247858[] = {Value((-4.0)), Value(1.0)}; invoke(t247857, NM(394), SITE(158357), t247858, uint32_t(2)); }); }); add(t247859, Value((0.12 * num(get(e_100741, NM(341), SITE(158358)))))); }))); }); (t247863 * num(add(Value(0.3), ({ const Value t247861 = e_100741; ({ const Value t247862[] = {Value(40.0), Value(220.0)}; invoke(t247861, NM(411), SITE(158359), t247862, uint32_t(2)); }); })))); }) * 1.1));
}
// function 149168
Value w17509(const Call& c) { (void)c;     Value e_100747 = c[0]; 
return Value((({ Value t247900 = ({ Value t247897 = ({ Value t247896 = get(e_100747, NM(341), SITE(158375)); add(t247896, Value((0.5 * num(get(e_100747, NM(3740), SITE(158376)))))); }); add(t247897, Value((0.5 * num(get(e_100747, NM(3739), SITE(158377)))))); }); (num(t247900) * num(({ const Value t247898 = e_100747; ({ const Value t247899[] = {TX(14133)}; invoke(t247898, NM(53), SITE(158378), t247899, uint32_t(1)); }); }))); }) * 0.8));
}
// sees 149271
Value w17545(const Call& c) { (void)c;   const Value S37_100799 = c.fn->held_()[0];  Value what_100802 = c[0]; Value r_100803 = c[1]; 
return ({ const Value t248291 = S37_100799; ({ const Value t248292[] = {what_100802, r_100803}; invoke(t248291, NM(3751), SITE(158637), t248292, uint32_t(2)); }); });
}
// gem 149644
Value w17604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_101018 = c[0]; 
Value t_101019 = get(self, NM(147), SITE(159328)); Value e_101020 = get(self, NM(231), SITE(159329));
if (truthy(({ const Value t249013 = ({ const bool t249012 = less(get(self, NM(541), SITE(159330)), Value(1.0), 0); t249012 ? Value(t249012) : get(o_101018, NM(2378), SITE(159331)); }); truthy(t249013) ? t249013 : get(e_101020, NM(471), SITE(159332)); }))) {
{
(void)({ const Value t249014 = null; set(self, NM(3748), t249014, SITE(159333)); t249014; });
return undefined;
}
}
if (equal(get(self, NM(3748), SITE(159334)), null)) {
(void)({ const Value t249018 = ({ Value t249017 = add(add(t_101019, Value(Jmax(0.0, (num(add(({ const Value t249015 = get(self, NM(3770), SITE(159335)); !t249015.none() ? t249015 : Value((-1000000000.0)); }), Value(420.0))) - num(t_101019))))), Value(280.0)); add(t249017, Value((300.0 * num(({ const Value t249016 = self; invoke(t249016, NM(1295), SITE(159336), nullptr, uint32_t(0)); }))))); }); set(self, NM(3748), t249018, SITE(159337)); t249018; });
}
if (less(t_101019, get(self, NM(3748), SITE(159338)), 0)) {
return undefined;
}
Value W9_101021 = Value(array());
Value sum5_101022 = Value(0.0);
for (Keys t249019(G.VOX_4740); t249019.next();) { Value v_101024 = t249019.now();
if (truthy(({ const Value t249023 = get(element(element(G.VOX_4740, v_101024), 7.0), NM(3760), SITE(159339)); !truthy(t249023) ? t249023 : Value(((num(t_101019) - num(({ const Value t249022 = ({ const Value t249020 = get(self, NM(12), SITE(159340)); ({ const Value t249021[] = {v_101024}; invoke(t249020, NM(191), SITE(159341), t249021, uint32_t(1)); }); }); !t249022.none() ? t249022 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_101025 = ({ const Value t249024 = self; ({ const Value t249025[] = {v_101024}; invoke(t249024, NM(1953), SITE(159342), t249025, uint32_t(1)); }); });
if (less(w_101025, Value(0.1), 1)) {
{
(void)({ const Value t249026 = W9_101021; ({ const Value t249027[] = {listed({v_101024, w_101025})}; invoke(t249026, NM(2), SITE(159343), t249027, uint32_t(1)); }); });
(void)(sum5_101022 = add(sum5_101022, w_101025));
}
}
}
}
}
(void)({ const Value t249029 = add(t_101019, Value((truthy(lengthOf(W9_101021, SITE(159345))) ? (420.0 + (480.0 * num(({ const Value t249028 = self; invoke(t249028, NM(1295), SITE(159344), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3748), t249029, SITE(159346)); t249029; });
if (!truthy(lengthOf(W9_101021, SITE(159347)))) {
return undefined;
}
double q2_101023 = ({ Value t249031 = ({ const Value t249030 = self; invoke(t249030, NM(1295), SITE(159348), nullptr, uint32_t(0)); }); (num(t249031) * num(sum5_101022)); });
for (Walk t249032(W9_101021); t249032.next();) { const Value t249033 = listOf(t249032.now()); Value v_101026 = element(t249033, 0.0); Value w_101027 = element(t249033, 1.0);
if (((q2_101023 = (q2_101023 - num(w_101027))) <= 0.0)) {
{
(void)({ const Value t249034 = get(self, NM(12), SITE(159349)); ({ const Value t249035[] = {v_101026, t_101019}; invoke(t249034, NM(194), SITE(159350), t249035, uint32_t(2)); }); });
(void)({ const Value t249036 = t_101019; set(self, NM(3770), t249036, SITE(159351)); t249036; });
(void)({ const Value t249037 = self; ({ const Value t249038[] = {v_101026, Value(1.0)}; invoke(t249037, NM(17), SITE(159352), t249038, uint32_t(2)); }); });
(void)({ Value t249040; t249040 = ({ const Value t249041 = self; const Value t249042 = get(t249041, NM(1977), SITE(159353)); if (t249042.none()) goto L249039; ({ const Value t249043[] = {made(SHAPE(2358), {t_101019, v_101026})}; call(t249042, t249041, t249043, uint32_t(1)); }); }); L249039: t249040; });
break;
}
}
}
return undefined;
}
// vacuum 149691
Value w17606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_101032 = c[0]; 
Value t_101033 = get(self, NM(147), SITE(159375));
if (truthy(({ const Value t249071 = ({ const bool t249070 = less(get(self, NM(541), SITE(159376)), Value(40.0), 0); t249070 ? Value(t249070) : get(o_101032, NM(2378), SITE(159377)); }); truthy(t249071) ? t249071 : Value(less(get(o_101032, NM(212), SITE(159378)), Value(0.0), 1)); }))) {
{
(void)({ const double t249073 = ({ Value t249072 = get(self, NM(404), SITE(159379)); Jmax(num(t249072), num(add(t_101033, Value(30.0)))); }); set(self, NM(404), Value(t249073), SITE(159380)); t249073; });
return undefined;
}
}
if (less(t_101033, get(self, NM(404), SITE(159381)), 0)) {
return undefined;
}
Value k_101034 = (less(({ const Value t249075 = self; invoke(t249075, NM(1295), SITE(159383), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(14185) : (less(({ const Value t249074 = self; invoke(t249074, NM(1295), SITE(159382), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(14186) : TX(14187))); Value L3_101035 = ({ const Value t249076 = self; ({ const Value t249077[] = {k_101034}; invoke(t249076, NM(3767), SITE(159384), t249077, uint32_t(1)); }); });
(void)({ const Value t249080 = ({ Value t249079 = add(t_101033, Value(75.0)); add(t249079, Value((150.0 * num(({ const Value t249078 = self; invoke(t249078, NM(1295), SITE(159385), nullptr, uint32_t(0)); }))))); }); set(self, NM(404), t249080, SITE(159386)); t249080; });
if (!truthy(lengthOf(L3_101035, SITE(159387)))) {
return undefined;
}
Value c2_101036 = element(L3_101035, double(i32(({ Value t249082 = ({ const Value t249081 = self; invoke(t249081, NM(1295), SITE(159388), nullptr, uint32_t(0)); }); (num(t249082) * num(lengthOf(L3_101035, SITE(159389)))); })) | i32(0.0)));
(void)({ Value t249084; t249084 = ({ const Value t249085 = get(self, NM(137), SITE(159390)); const Value t249086 = get(t249085, NM(3698), SITE(159391)); if (t249086.none()) goto L249083; ({ const Value t249087[] = {c2_101036, element(made(SHAPE(2360), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_101034), Value(!equal(k_101034, TX(14185)))}; call(t249086, t249085, t249087, uint32_t(3)); }); }); L249083: t249084; });
(void)({ Value t249089; t249089 = ({ const Value t249090 = self; const Value t249091 = get(t249090, NM(1977), SITE(159392)); if (t249091.none()) goto L249088; ({ const Value t249092[] = {made(SHAPE(2361), {t_101033, c2_101036})}; call(t249091, t249090, t249092, uint32_t(1)); }); }); L249088: t249089; });
return undefined;
}
// spread 149716
Value w17608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_101047 = get(self, NM(231), SITE(159419)); Value S37_101048 = ({ const Value t249124 = construct(global(NM(472), SITE(159420)), nullptr, uint32_t(0)); set(self, NM(1154), t249124, SITE(159421)); t249124; }); Value wind_101049 = ({ const Value t249125[] = {get(e_101047, NM(288), SITE(159422)), Value(1.8), Value(5.0)}; call(G.up4_4734, undefined, t249125, uint32_t(3)); });
for (Walk t249126(get(self, NM(3743), SITE(159423))); t249126.next();) { const Value t249127 = listOf(t249126.now()); Value id_101052 = element(t249127, 0.0);
if (truthy(({ const Value t249128 = regex(TX(14188), ""); ({ const Value t249129[] = {id_101052}; invoke(t249128, NM(225), SITE(159424), t249129, uint32_t(1)); }); }))) {
(void)({ const Value t249130 = S37_101048; ({ const Value t249131[] = {id_101052}; invoke(t249130, NM(247), SITE(159425), t249131, uint32_t(1)); }); });
}
}
for (Walk t249132(get(self, NM(473), SITE(159426))); t249132.next();) { Value i_101053 = t249132.now();
{
double d_101054 = ({ double t249134 = ({ Value t249133 = get(i_101053, NM(77), SITE(159427)); (num(t249133) - num(get(self, NM(1806), SITE(159428)))); }); Jhypot(t249134, num(get(i_101053, NM(133), SITE(159429)))); }); Value id_101055 = ({ Value t249135 = get(i_101053, NM(110), SITE(159430)); add(t249135, Value(double(i32(num(get(i_101053, NM(77), SITE(159431)))) | i32(0.0)))); });
if ((d_101054 > 3200.0)) {
continue;
}
{ const Value t249136 = get(i_101053, NM(110), SITE(159432)); int t249137 = -1; if (t249137 < 0 && equal(t249136, TX(1828))) t249137 = 0; if (t249137 < 0 && equal(t249136, TX(7316))) t249137 = 1; if (t249137 < 0 && equal(t249136, TX(14189))) t249137 = 2; if (t249137 < 0 && equal(t249136, TX(14190))) t249137 = 3; if (t249137 < 0 && equal(t249136, TX(14191))) t249137 = 4; if (t249137 < 0 && equal(t249136, TX(8494))) t249137 = 5; if (t249137 < 0 && equal(t249136, TX(14192))) t249137 = 6; if (t249137 < 0 && equal(t249136, TX(14193))) t249137 = 7; if (t249137 < 0 && equal(t249136, TX(6575))) t249137 = 8; if (t249137 < 0 && equal(t249136, TX(14194))) t249137 = 9; if (t249137 < 0 && equal(t249136, TX(7750))) t249137 = 10; if (t249137 < 0 && equal(t249136, TX(14195))) t249137 = 11; if (t249137 < 0 && equal(t249136, TX(7627))) t249137 = 12; if (t249137 < 0 && equal(t249136, TX(14196))) t249137 = 13; if (t249137 < 0 && equal(t249136, TX(208))) t249137 = 14; if (t249137 < 0 && equal(t249136, TX(209))) t249137 = 15; if (t249137 < 0 && equal(t249136, TX(14197))) t249137 = 16; if (t249137 < 0 && equal(t249136, TX(7688))) t249137 = 17; if (t249137 < 0 && equal(t249136, TX(14198))) t249137 = 18; switch (t249137) {
case 0: {
(void)({ const Value t249138 = self; ({ const Value t249139[] = {id_101055, TX(1839), get(i_101053, NM(77), SITE(159433)), get(i_101053, NM(133), SITE(159434)), Value(97.0), Value((num(wind_101049) * double(less(get(e_101047, NM(129), SITE(159435)), Value((-20.0)), 1)))), made(SHAPE(2364), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t249140[] = {get(i_101053, NM(131), SITE(159436)), Value(50.0)}; call(G.hash_228, undefined, t249140, uint32_t(2)); })))))})}; invoke(t249138, NM(3775), SITE(159437), t249139, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t249141 = self; ({ const Value t249142[] = {id_101055, TX(7316), get(i_101053, NM(77), SITE(159438)), get(i_101053, NM(133), SITE(159439)), Value(101.0), Value((less(get(e_101047, NM(129), SITE(159440)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t249141, NM(3775), SITE(159441), t249142, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t249143 = self; ({ const Value t249144[] = {id_101055, TX(3825), get(i_101053, NM(77), SITE(159442)), get(i_101053, NM(133), SITE(159443)), Value(82.0), Value(({ Value t249146 = ({ Value t249145 = get(e_101047, NM(3740), SITE(159444)); add(t249145, get(e_101047, NM(341), SITE(159445))); }); (num(t249146) * double((less(get(e_101047, NM(127), SITE(159446)), Value(4.0), 1) || less(get(e_101047, NM(127), SITE(159447)), Value(1.0), 0)))); })), made(SHAPE(240), {Value(2.0)})}; invoke(t249143, NM(3775), SITE(159448), t249144, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t249147 = self; ({ const Value t249148[] = {id_101055, TX(1958), get(i_101053, NM(77), SITE(159449)), get(i_101053, NM(133), SITE(159450)), Value(78.0), get(e_101047, NM(341), SITE(159451)), made(SHAPE(240), {Value(5.0)})}; invoke(t249147, NM(3775), SITE(159452), t249148, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t249149 = self; ({ const Value t249150[] = {id_101055, TX(1958), get(i_101053, NM(77), SITE(159453)), get(i_101053, NM(133), SITE(159454)), Value(78.0), get(e_101047, NM(341), SITE(159455)), made(SHAPE(240), {Value(5.0)})}; invoke(t249149, NM(3775), SITE(159456), t249150, uint32_t(7)); }); });
if (!equal(get(i_101053, NM(110), SITE(159457)), TX(14192))) {
(void)({ const Value t249151 = self; ({ const Value t249152[] = {add(id_101055, TX(1444)), TX(3825), add(get(i_101053, NM(77), SITE(159458)), Value(14.0)), get(i_101053, NM(133), SITE(159459)), Value(80.0), Value(({ Value t249154 = ({ Value t249153 = get(e_101047, NM(341), SITE(159460)); add(t249153, get(e_101047, NM(3740), SITE(159461))); }); (num(t249154) * double((less(get(e_101047, NM(127), SITE(159462)), Value(4.0), 1) || less(get(e_101047, NM(127), SITE(159463)), Value(1.0), 0)))); })), made(SHAPE(240), {Value(2.0)})}; invoke(t249151, NM(3775), SITE(159464), t249152, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t249155 = self; ({ const Value t249156[] = {id_101055, TX(3825), get(i_101053, NM(77), SITE(159465)), get(i_101053, NM(133), SITE(159466)), Value(80.0), ({ const Value t249157[] = {({ Value t249160 = ({ Value t249158 = get(e_101047, NM(3740), SITE(159467)); add(t249158, Value((num(get(e_101047, NM(278), SITE(159468))) * 0.8))); }); add(t249160, Value(({ Value t249159 = get(e_101047, NM(341), SITE(159469)); (num(t249159) * double(less(get(e_101047, NM(127), SITE(159470)), Value(18.0), 1))); }))); })}; call(G.lim4_4733, undefined, t249157, uint32_t(1)); }), made(SHAPE(240), {Value(2.0)})}; invoke(t249155, NM(3775), SITE(159471), t249156, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t249161 = self; ({ const Value t249162[] = {id_101055, TX(4445), get(i_101053, NM(77), SITE(159472)), get(i_101053, NM(133), SITE(159473)), Value(84.0), Value((num(wind_101049) * (0.4 + (0.6 * num(({ const Value t249163 = e_101047; ({ const Value t249164[] = {Value(9.0)}; invoke(t249163, NM(70), SITE(159474), t249164, uint32_t(1)); }); })))))), made(SHAPE(2365), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t249165[] = {get(i_101053, NM(131), SITE(159475)), Value(51.0)}; call(G.hash_228, undefined, t249165, uint32_t(2)); })))))})}; invoke(t249161, NM(3775), SITE(159476), t249162, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t249166 = self; ({ const Value t249167[] = {id_101055, TX(14199), get(i_101053, NM(77), SITE(159477)), get(i_101053, NM(133), SITE(159478)), Value(88.0), ({ const Value t249168[] = {get(e_101047, NM(288), SITE(159479)), Value(2.5), Value(6.0)}; call(G.up4_4734, undefined, t249168, uint32_t(3)); }), made(SHAPE(2366), {Value(8.0), Value(60.0)})}; invoke(t249166, NM(3775), SITE(159480), t249167, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t249169 = self; ({ const Value t249170[] = {id_101055, TX(14198), get(i_101053, NM(77), SITE(159481)), get(i_101053, NM(133), SITE(159482)), Value(98.0), Value(1.0), made(SHAPE(261), {Value(80.0)})}; invoke(t249169, NM(3775), SITE(159483), t249170, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t249171 = G.SEEN6_4732; element(t249171, get(i_101053, NM(110), SITE(159484))); }))) {
for (Walk t249172(({ Value t249174 = G.SEEN6_4732; element(t249174, get(i_101053, NM(110), SITE(159485))); })); t249172.next();) { const Value t249173 = listOf(t249172.now()); Value k_101056 = element(t249173, 0.0); Value L3_101057 = element(t249173, 1.0); Value on13_101058 = element(t249173, 2.0); Value more7_101059 = element(t249173, 3.0);
(void)({ const Value t249175 = self; ({ const Value t249176[] = {add(add(TX(14200), k_101056), id_101055), k_101056, get(i_101053, NM(77), SITE(159486)), get(i_101053, NM(133), SITE(159487)), L3_101057, ({ const Value t249177[] = {({ const Value t249178[] = {e_101047}; call(on13_101058, undefined, t249178, uint32_t(1)); })}; call(G.lim4_4733, undefined, t249177, uint32_t(1)); }), ({ Obj* t249179 = object(3); t249179->put(NM(197), Value(3.0)); t249179->put(NM(13), Value(33.0)); copyInto(t249179, more7_101059); Value{t249179}; })}; invoke(t249175, NM(3775), SITE(159488), t249176, uint32_t(7)); }); });
}
}
}
}
Value see3_101050 = ({ const Value t249184 = ({ const Value t249182 = ({ Arr* t249180 = array(1); spread(t249180, ({ const Value t249181 = get(self, NM(3743), SITE(159489)); invoke(t249181, NM(1319), SITE(159490), nullptr, uint32_t(0)); })); Value{t249180}; }); ({ const Value t249183[] = {Value(function(w17609, "", 1, {}, 2))}; invoke(t249182, NM(52), SITE(159491), t249183, uint32_t(1)); }); }); ({ const Value t249185[] = {Value(function(w17610, "", 2, {}, 2))}; invoke(t249184, NM(67), SITE(159492), t249185, uint32_t(1)); }); }); Value kinds4_101051 = construct(global(NM(472), SITE(159493)), nullptr, uint32_t(0));
for (Walk t249186(see3_101050); t249186.next();) { Value d_101063 = t249186.now();
{
if (truthy(({ const bool t249189 = less(get(kinds4_101051, NM(192), SITE(159494)), Value(1.0), 1); t249189 ? Value(t249189) : ({ const Value t249187 = kinds4_101051; ({ const Value t249188[] = {get(d_101063, NM(158), SITE(159495))}; invoke(t249187, NM(57), SITE(159496), t249188, uint32_t(1)); }); }); }))) {
(void)({ const Value t249190 = S37_101048; ({ const Value t249191[] = {get(d_101063, NM(49), SITE(159497))}; invoke(t249190, NM(516), SITE(159498), t249191, uint32_t(1)); }); });
} else {
(void)({ const Value t249192 = kinds4_101051; ({ const Value t249193[] = {get(d_101063, NM(158), SITE(159499))}; invoke(t249192, NM(247), SITE(159500), t249193, uint32_t(1)); }); });
}
}
}
for (Walk t249194(({ const Value t249195 = get(self, NM(470), SITE(159501)); truthy(t249195) ? t249195 : Value(array()); })); t249194.next();) { Value i_101064 = t249194.now();
if ((equal(get(e_101047, NM(78), SITE(159502)), TX(35)) || equal(get(e_101047, NM(78), SITE(159503)), TX(42)))) {
(void)({ const Value t249196 = self; ({ const Value t249197[] = {add(TX(132), Value(double(i32(num(get(i_101064, NM(77), SITE(159504)))) | i32(0.0)))), TX(132), ({ const Value t249198[] = {get(self, NM(1806), SITE(159505)), get(i_101064, NM(77), SITE(159506)), get(i_101064, NM(75), SITE(159507))}; call(G.lim4_4733, undefined, t249198, uint32_t(3)); }), add(Value(30.0), ({ const Value t249199 = get(i_101064, NM(469), SITE(159508)); truthy(t249199) ? t249199 : Value(12.0); })), Value(84.0), Value((truthy(get(e_101047, NM(3752), SITE(159509))) ? 0.5 : 1.0))}; invoke(t249196, NM(3775), SITE(159510), t249197, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t249202 = ({ const Value t249200 = get(e_101047, NM(3749), SITE(159511)); ({ const Value t249201[] = {TX(61)}; invoke(t249200, NM(57), SITE(159512), t249201, uint32_t(1)); }); }); !truthy(t249202) ? t249202 : Value(equal(get(e_101047, NM(78), SITE(159513)), TX(42))); }))) {
(void)({ const Value t249203 = self; ({ const Value t249204[] = {TX(132), TX(132), ({ const Value t249206 = self; Value t249205 = get(t249206, NM(3776), SITE(159514)); if (t249205.none()) { t249205 = get(self, NM(1806), SITE(159516)); set(t249206, NM(3776), t249205, SITE(159515)); } t249205; }), Value(60.0), Value(86.0), Value((truthy(get(e_101047, NM(3752), SITE(159517))) ? 0.5 : 1.0))}; invoke(t249203, NM(3775), SITE(159518), t249204, uint32_t(6)); }); });
}
if (truthy(({ const bool t249210 = (equal(get(e_101047, NM(393), SITE(159519)), TX(177)) && equal(get(e_101047, NM(78), SITE(159520)), TX(35))); t249210 ? Value(t249210) : ({ const bool t249209 = equal(get(e_101047, NM(78), SITE(159521)), TX(33)); !t249209 ? Value(t249209) : ({ const Value t249207 = e_101047; ({ const Value t249208[] = {TX(222)}; invoke(t249207, NM(53), SITE(159522), t249208, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t249211 = self; ({ const Value t249212[] = {TX(14201), TX(14199), Value(((Jround((num(get(self, NM(1806), SITE(159523))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t249215 = ({ const Value t249213[] = {get(e_101047, NM(288), SITE(159524)), Value(3.0), Value(7.0)}; call(G.up4_4734, undefined, t249213, uint32_t(3)); }); (num(t249215) * double(less(({ const Value t249214[] = {Value(Jround((num(get(self, NM(1806), SITE(159525))) / 900.0))), Value(7.0)}; call(G.hash_228, undefined, t249214, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2366), {Value(8.0), Value(50.0)})}; invoke(t249211, NM(3775), SITE(159526), t249212, uint32_t(7)); }); });
}
for (Walk t249216(({ Arr* t249217 = array(1); spread(t249217, ({ const Value t249218 = get(self, NM(3743), SITE(159527)); invoke(t249218, NM(458), SITE(159528), nullptr, uint32_t(0)); })); Value{t249217}; })); t249216.next();) { Value id_101065 = t249216.now();
if (!truthy(({ const Value t249219 = S37_101048; ({ const Value t249220[] = {id_101065}; invoke(t249219, NM(57), SITE(159529), t249220, uint32_t(1)); }); }))) {
(void)({ const Value t249221 = get(self, NM(3743), SITE(159530)); ({ const Value t249222[] = {id_101065}; invoke(t249221, NM(516), SITE(159531), t249222, uint32_t(1)); }); });
}
}
(void)({ const Value t249237 = ({ const Value t249235 = ({ const Value t249233 = ({ const Value t249231 = ({ const Value t249229 = ({ const Value t249227 = ({ const Value t249225 = ({ const Value t249224 = ({ Value t249223 = G.CARPET_4741; element(t249223, get(e_101047, NM(78), SITE(159532))); }); truthy(t249224) ? t249224 : Value(array()); }); ({ const Value t249226[] = {Value(function(w17611, "", 1, {self}, 2))}; invoke(t249225, NM(52), SITE(159533), t249226, uint32_t(1)); }); }); ({ const Value t249228[] = {Value(function(w17612, "", 1, {e_101047}, 2))}; invoke(t249227, NM(16), SITE(159534), t249228, uint32_t(1)); }); }); ({ const Value t249230[] = {Value(function(w17613, "", 1, {}, 2))}; invoke(t249229, NM(52), SITE(159535), t249230, uint32_t(1)); }); }); ({ const Value t249232[] = {Value(function(w17614, "", 2, {}, 2))}; invoke(t249231, NM(67), SITE(159536), t249232, uint32_t(1)); }); }); ({ const Value t249234[] = {Value(0.0), Value(2.0)}; invoke(t249233, NM(226), SITE(159537), t249234, uint32_t(2)); }); }); ({ const Value t249236[] = {Value(function(w17615, "", 1, {}, 2))}; invoke(t249235, NM(16), SITE(159538), t249236, uint32_t(1)); }); }); set(self, NM(3744), t249237, SITE(159539)); t249237; });
return undefined;
}
// function 151517
Value w17847(const Call& c) { (void)c;     Value c2_101899 = c[0]; 
return (equal(Value(kindOf(c2_101899)), TX(1805)) ? c2_101899 : get(c2_101899, NM(49), SITE(162065)));
}
// function 151709
Value w17880(const Call& c) { (void)c;   const Value d_101981 = c.fn->held_()[0]; const Value ax2_101980 = c.fn->held_()[1];  Value __101982 = c[0]; Value n3_101983 = c[1]; 
return Value((equal(d_101981, Value(2.0)) || (equal(d_101981, Value(1.0)) ? equal(n3_101983, Value((num(lengthOf(ax2_101980, SITE(162244))) - 1.0))) : less(n3_101983, Value(Jmax(1.0, (num(lengthOf(ax2_101980, SITE(162245))) - 1.0))), 0))));
}
// best 151914
Value w17894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_102064 = ({ const Value t252495 = ({ const Value t252493 = listed({get(self, NM(2255), SITE(162605)), get(self, NM(1297), SITE(162606))}); ({ const Value t252494[] = {Value(function(w17895, "", 1, {}, 2))}; invoke(t252493, NM(16), SITE(162607), t252494, uint32_t(1)); }); }); ({ const Value t252496[] = {Value(function(w17896, "", 1, {}, 2))}; invoke(t252495, NM(370), SITE(162608), t252496, uint32_t(1)); }); });
if ((!truthy(l_102064) || !truthy(get(self, NM(2161), SITE(162609))))) {
return null;
}
Value B13_102065 = ({ const Value t252497 = listed({Value(0.0), Value(1.0)}); ({ const Value t252498[] = {Value(function(w17898, "", 1, {l_102064}, 2))}; invoke(t252497, NM(16), SITE(162610), t252498, uint32_t(1)); }); }); Value own9_102066 = ({ const Value t252499[] = {get(self, NM(2161), SITE(162611))}; call(G.peaks_49, undefined, t252499, uint32_t(1)); });
return (truthy(({ const Value t252500 = B13_102065; ({ const Value t252501[] = {Value(function(w17900, "", 2, {own9_102066}, 2))}; invoke(t252500, NM(319), SITE(162612), t252501, uint32_t(1)); }); })) ? own9_102066 : B13_102065);
}
// dim14 152810
Value w17946(const Call& c) { (void)c;     Value c2_102449 = c[0]; Value f3_102450 = c[1]; 
return listed({Value((num(element(c2_102449, 0.0)) * num(f3_102450))), Value((num(element(c2_102449, 1.0)) * num(f3_102450))), Value((num(element(c2_102449, 2.0)) * num(f3_102450)))});
}
// site 152946
Value w17962(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t253936 = c[0]; if (t253936.undef()) t253936 = null; Value id_102493 = t253936; 
if (equal(({ const Value t253937 = get(self, NM(3850), SITE(163697)); !t253937.none() ? t253937 : null; }), id_102493)) {
return undefined;
}
(void)({ const Value t253938 = id_102493; set(self, NM(3850), t253938, SITE(163698)); t253938; });
(void)({ const Value t253939 = null; set(self, NM(144), t253939, SITE(163699)); t253939; });
return undefined;
}
// lay 152991
Value w17975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_102517 = c[0]; 
Value G17_102518 = get(self, NM(381), SITE(163744)); Value S37_102519 = ({ const Value t253992 = self; Value t253991 = get(t253992, NM(2102), SITE(163745)); if (!truthy(t253991)) { t253991 = Value(object()); set(t253992, NM(2102), t253991, SITE(163746)); } t253991; });
for (Walk t253993(listed({listed({Value(110.0), get(G17_102518, NM(900), SITE(163747))}), listed({Value(111.0), get(G17_102518, NM(308), SITE(163748))}), listed({Value(118.0), get(G17_102518, NM(672), SITE(163749))}), listed({Value(119.0), get(G17_102518, NM(1921), SITE(163750))}), listed({Value(120.0), get(G17_102518, NM(1920), SITE(163751))}), listed({Value(121.0), get(G17_102518, NM(3651), SITE(163752))}), listed({Value(123.0), ({ const Value t253998 = ({ Value t253996; t253996 = ({ const Value t253997 = get(G17_102518, NM(1752), SITE(163753)); if (t253997.none()) goto L253995; element(t253997, 0.0); }); L253995: t253996; }); truthy(t253998) ? t253998 : Value(0.0); })}), listed({Value(124.0), ({ const Value t254002 = ({ Value t254000; t254000 = ({ const Value t254001 = get(G17_102518, NM(1752), SITE(163754)); if (t254001.none()) goto L253999; element(t254001, 1.0); }); L253999: t254000; }); truthy(t254002) ? t254002 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t254004; t254004 = ({ const Value t254005 = get(self, NM(1065), SITE(163755)); if (t254005.none()) goto L254003; get(t254005, NM(950), SITE(163756)); }); L254003: t254004; })) ? 1.0 : 0.0))})})); t253993.next();) { const Value t253994 = listOf(t253993.now()); Value k_102520 = element(t253994, 0.0); Value v_102521 = element(t253994, 1.0);
if (!equal(element(S37_102519, k_102520), v_102521)) {
{
(void)({ const Value t254006 = v_102521; put(S37_102519, k_102520, t254006); t254006; });
(void)({ const Value t254007[] = {k_102520, v_102521}; call(send2_102517, undefined, t254007, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t254009 = get(G17_102518, NM(308), SITE(163757)); !truthy(t254009) ? t254009 : Value((std::fabs(num(({ const Value t254008 = get(self, NM(927), SITE(163758)); truthy(t254008) ? t254008 : Value(0.0); }))) > 2.0)); }))) {
{
double x_102522 = (num(({ const Value t254010 = get(self, NM(53), SITE(163759)); truthy(t254010) ? t254010 : Value(0.0); })) - 0.9);
(void)({ const Value t254011[] = {Value(112.0), Value(({ Value t254014 = get(G17_102518, NM(308), SITE(163760)); (num(t254014) - ({ Value t254013 = ({ double t254012 = Jmod(x_102522, num(get(G17_102518, NM(308), SITE(163761)))); add(Value(t254012), get(G17_102518, NM(308), SITE(163762))); }); Jmod(num(t254013), num(get(G17_102518, NM(308), SITE(163763)))); })); }))}; call(send2_102517, undefined, t254011, uint32_t(2)); });
}
}
return undefined;
}
// lies 153529
Value w18046(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_103007 = c[0]; Value S37_103008 = c[1]; 
Value M7_103009 = get(self, NM(3860), SITE(164633));
if (((!truthy(M7_103009) || !equal(get(M7_103009, NM(1797), SITE(164634)), S37_103008)) || ({ Value t255022 = get(M7_103009, NM(1655), SITE(164635)); !equal(t255022, get(self, NM(1655), SITE(164636))); }))) {
{
(void)(M7_103009 = ({ const Value t255023 = construct(global(NM(412), SITE(164637)), nullptr, uint32_t(0)); set(self, NM(3860), t255023, SITE(164638)); t255023; }));
(void)({ const Value t255024 = S37_103008; set(M7_103009, NM(1797), t255024, SITE(164639)); t255024; });
(void)({ Value t255026 = M7_103009; ({ const Value t255025 = get(self, NM(1655), SITE(164640)); set(t255026, NM(1655), t255025, SITE(164641)); t255025; }); });
}
}
Value l_103010 = ({ const Value t255027 = M7_103009; ({ const Value t255028[] = {n3_103007}; invoke(t255027, NM(191), SITE(164642), t255028, uint32_t(1)); }); });
if (!truthy(l_103010)) {
{
if (less(get(M7_103009, NM(192), SITE(164643)), Value(40.0), 1)) {
(void)({ const Value t255029 = M7_103009; invoke(t255029, NM(193), SITE(164644), nullptr, uint32_t(0)); });
}
(void)({ const Value t255030 = M7_103009; ({ const Value t255031[] = {n3_103007, (l_103010 = ({ const Value t255034 = ({ double t255032 = (num(n3_103007) * 50.0); double t255033 = ((num(n3_103007) * 50.0) + 50.0); f4092(S37_103008, Value(t255032), Value(t255033), get(self, NM(1655), SITE(164645))); }); ({ const Value t255035[] = {Value(function(w18047, "", 1, {n3_103007}, 2))}; invoke(t255034, NM(52), SITE(164646), t255035, uint32_t(1)); }); }))}; invoke(t255030, NM(194), SITE(164647), t255031, uint32_t(2)); }); });
}
}
return l_103010;
}
// seen2 153550
bool f18053(Value a2_103040, Value b_103041, Value box10_103018, Value right_103019, Value K_103016, Value s2_103020, Value k_103015) { 
return (({ Value t255123 = f18050(b_103041, box10_103018, K_103016, s2_103020, k_103015); less(t255123, get(box10_103018, NM(7), SITE(164719)), 1); }) && less(f18050(a2_103040, box10_103018, K_103016, s2_103020, k_103015), right_103019, 0));
}
// function 155144
Value w18204(const Call& c) { (void)c;     Value a2_103733 = c[0]; Value b_103734 = c[1]; 
return add(a2_103733, b_103734);
}
// paints 156192
Value w18306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104192 = c[0]; Value w_104193 = c[1]; Value h4_104194 = c[2]; Value hy2_104195 = c[3]; Value vx_104196 = c[4]; 

Value zs_104199 = ({ const Value t258625 = Value(array()); set(self, NM(3928), t258625, SITE(168487)); t258625; });
{ double z_104214 = 1.3;
for (; (z_104214 < 420.0); (void)(z_104214 = (z_104214 * 1.17))) {
(void)({ const Value t258627 = zs_104199; ({ const Value t258628[] = {Value(z_104214)}; invoke(t258627, NM(2), SITE(168488), t258628, uint32_t(1)); }); });
} }
double s2_104200 = (Jmin(num(w_104193), num(h4_104194)) * 0.33);
return made(SHAPE(2499), {f18307(Value(0.0), hy2_104195, listed({listed({Value(0.0), TX(14508)}), listed({Value(0.42), TX(14509)}), listed({Value(0.76), TX(14510)}), listed({Value(0.92), TX(14511)}), listed({Value(1.0), TX(14512)})}), x_104192), ({ Value t258629 = add(vx_104196, Value((s2_104200 * 0.45))); double t258630 = (num(hy2_104195) - 4.0); f18308(t258629, t258630, (s2_104200 * 1.5), listed({listed({Value(0.0), TX(14513)}), listed({Value(0.16), TX(14514)}), listed({Value(1.0), TX(14515)})}), x_104192); }), listed({TX(14516), TX(14517), TX(14518)}), f18307(hy2_104195, h4_104194, listed({listed({Value(0.0), TX(14519)}), listed({Value(0.3), TX(14520)}), listed({Value(1.0), TX(14521)})}), x_104192), TX(14522), f18307(hy2_104195, h4_104194, listed({listed({Value(0.0), TX(14523)}), listed({Value(1.0), TX(14524)})}), x_104192), f18307(hy2_104195, h4_104194, listed({listed({Value(0.0), TX(14525)}), listed({Value(0.12), TX(14526)}), listed({Value(1.0), TX(14527)})}), x_104192), TX(14528), listed({TX(14529), TX(14530), TX(14531)}), f18308(Value(0.0), 0.0, (Jmin(num(w_104193), num(h4_104194)) * 0.055), listed({listed({Value(0.0), TX(14532)}), listed({Value(0.3), TX(14533)}), listed({Value(1.0), TX(14534)})}), x_104192), (less(w_104193, h4_104194, 1) ? null : ({ double t258631 = (num(h4_104194) * 0.9); f18307(Value(t258631), h4_104194, listed({listed({Value(0.0), TX(13905)}), listed({Value(1.0), TX(5305)})}), x_104192); }))});
}
// yes 156273
Value w18318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t258683 = ({ const Value t258682 = self; invoke(t258682, NM(3937), SITE(168522), nullptr, uint32_t(0)); }); equal(t258683, get(G.NAMES10_4886, NM(3935), SITE(168523))); }) ? 1.0 : 0.0));
}
// ask 157853
Value w18556(const Call& c) { (void)c;      
return listed({TX(15303), listed({listed({TX(2243), TX(15304), TX(15305)}), listed({TX(4778), TX(15306), TX(15307)})})});
}
// function 158105
Value w18648(const Call& c) { (void)c;     Value x_104620 = c[0]; 
return ({ const Value t259291 = ({ Value t259289; t259289 = ({ const Value t259290 = get(x_104620, NM(196), SITE(169261)); if (t259290.none()) goto L259288; get(t259290, NM(2065), SITE(169262)); }); L259288: t259289; }); !truthy(t259291) ? t259291 : Value(less(get(x_104620, NM(140), SITE(169263)), Value(13.0), 1)); });
}
// kindsFor 158457
Value w18682(const Call& c) { Globals& G = *now_; (void)c;     Value i_104692 = c[0]; 
return ({ const Value t259373 = ({ Value t259372 = made(SHAPE(2518), {listed({TX(3060)}), listed({TX(3060), TX(3072)}), listed({TX(2423), TX(3075)})}); element(t259372, get(element(G.CARS4_4952, i_104692), NM(56), SITE(169288))); }); truthy(t259373) ? t259373 : listed({TX(3060), TX(3072), TX(2423), TX(3075)}); });
}
// wearOf 158632
Value w18709(const Call& c) { (void)c;     Value car3_104734 = c[0]; Value part2_104735 = c[1]; 
return ({ const Value t259452 = get(car3_104734, NM(1976), SITE(169341)); ({ const Value t259453[] = {Value(function(w18710, "", 2, {part2_104735}, 2)), Value(1.0)}; invoke(t259452, NM(459), SITE(169342), t259453, uint32_t(2)); }); });
}
// function 159094
Value w18797(const Call& c) { (void)c;     Value q2_104905 = c[0]; 
return Value((!equal(get(q2_104905, NM(158), SITE(169576)), TX(1279)) && !equal(get(q2_104905, NM(158), SITE(169577)), TX(3070))));
}
// title 159275
Value w18859(const Call& c) { (void)c;      
return TX(15602);
}
// text 159279
Value w18875(const Call& c) { (void)c;      
return TX(15612);
}
// broke 159819
Value w18970(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105196 = c[0]; 
(void)({ const Value t260665[] = {s2_105196}; call(G.free2_5129, undefined, t260665, uint32_t(1)); });
(void)({ const Value t260666[] = {({ const Value t260667[] = {s2_105196}; call(G.hopeless_5139, undefined, t260667, uint32_t(1)); }), TX(15731)}; call(G.need2_5128, undefined, t260666, uint32_t(2)); });
Value keep4_105197 = element(({ const Value t260670 = ({ const Value t260668 = get(s2_105196, NM(1417), SITE(170211)); ({ const Value t260669[] = {Value(function(w18971, "", 1, {}, 2))}; invoke(t260668, NM(52), SITE(170212), t260669, uint32_t(1)); }); }); ({ const Value t260671[] = {Value(function(w18972, "", 2, {}, 2))}; invoke(t260670, NM(67), SITE(170213), t260671, uint32_t(1)); }); }), 0.0);
(void)({ const Value t260674 = ({ const Value t260672 = get(s2_105196, NM(1417), SITE(170214)); ({ const Value t260673[] = {Value(function(w18973, "", 1, {keep4_105197}, 2))}; invoke(t260672, NM(52), SITE(170215), t260673, uint32_t(1)); }); }); set(s2_105196, NM(1417), t260674, SITE(170216)); t260674; });
(void)({ const Value t260675 = null; set(s2_105196, NM(2023), t260675, SITE(170217)); t260675; });
if (truthy(get(s2_105196, NM(1112), SITE(170218)))) {
(void)({ Value t260677 = get(s2_105196, NM(1112), SITE(170219)); ({ const Value t260676 = Value(array()); set(t260677, NM(2033), t260676, SITE(170220)); t260676; }); });
}
if (less(get(s2_105196, NM(1950), SITE(170221)), Value(0.0), 0)) {
(void)f5281(s2_105196, Value((-num(get(s2_105196, NM(1950), SITE(170222))))), TX(3068));
}
(void)({ const Value t260678[] = {s2_105196, Value((-20.0))}; call(G.known2_5022, undefined, t260678, uint32_t(2)); });
(void)({ Value t260681 = get(s2_105196, NM(1990), SITE(170223)); ({ const Value t260680 = add(({ const Value t260679[] = {s2_105196}; call(G.stamp2_5055, undefined, t260679, uint32_t(1)); }), Value(40.0)); set(t260681, NM(3981), t260680, SITE(170224)); t260680; }); });
(void)({ Value t260684 = get(s2_105196, NM(1990), SITE(170227)); ({ const Value t260683 = add(({ const Value t260682 = get(get(s2_105196, NM(1990), SITE(170225)), NM(1994), SITE(170226)); truthy(t260682) ? t260682 : Value(0.0); }), Value(1.0)); set(t260684, NM(1994), t260683, SITE(170228)); t260683; }); });
(void)({ const Value t260685[] = {s2_105196, TX(15732), TX(2799)}; call(G.note_5018, undefined, t260685, uint32_t(3)); });
return undefined;
}
// function 161452
Value w19159(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105599 = c.fn->held_()[0];  Value k2_105614 = c[0]; 
return Value((equal(get(element(G.GEAR_5057, k2_105614), NM(936), SITE(171899)), TX(2925)) && !truthy(element(get(s2_105599, NM(35), SITE(171900)), k2_105614))));
}
// function 161588
Value w19249(const Call& c) { (void)c;     Value c2_105759 = c[0]; 
return glue({TX(13951), ({ const Value t262861 = c2_105759; ({ const Value t262862[] = {Value(0.0)}; invoke(t262861, NM(166), SITE(172356), t262862, uint32_t(1)); }); }), TX(1441)});
}
// function 161658
Value w19264(const Call& c) { Globals& G = *now_; (void)c;   const Value land2_105792 = c.fn->held_()[0];  Value l_105794 = c[0]; 
return Value(equal(({ const Value t262968[] = {get(l_105794, NM(49), SITE(172479))}; call(G.landOf3_5088, undefined, t262968, uint32_t(1)); }), land2_105792));
}
// function 162468
Value w19323(const Call& c) { (void)c;   const Value c2_105943 = c.fn->held_()[0];  Value p_105944 = c[0]; 
return ({ const Value t263430 = p_105944; ({ const Value t263431[] = {Value(0.37), Value(0.28), Value(function(w19324, "", 1, {}, 2)), ({ Value t263433 = ({ const Value t263432 = get(get(c2_105943, NM(77), SITE(173104)), NM(1054), SITE(173105)); !t263432.none() ? t263432 : Value((-0.02)); }); add(t263433, Value((0.003 * std::sin((num(get(c2_105943, NM(147), SITE(173106))) * 2.2))))); })}; invoke(t263430, NM(447), SITE(173107), t263431, uint32_t(4)); }); });
}
// function 162538
Value w19350(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105991 = c.fn->held_()[0];  Value p2_105993 = c[0]; 
return ({ const Value t263554[] = {p2_105993, made(SHAPE(2628), {get(c2_105991, NM(147), SITE(173235)), ({ const Value t263555 = get(get(c2_105991, NM(77), SITE(173236)), NM(4005), SITE(173237)); truthy(t263555) ? t263555 : Value((Jmod(num(get(c2_105991, NM(147), SITE(173238))), 14.0) > 12.6)); }), ({ const Value t263556 = get(get(c2_105991, NM(77), SITE(173239)), NM(4006), SITE(173240)); truthy(t263556) ? t263556 : Value(0.0); }), (truthy(get(get(c2_105991, NM(77), SITE(173241)), NM(4007), SITE(173242))) ? TX(835) : ({ 0.0; undefined; })), get(get(c2_105991, NM(77), SITE(173243)), NM(4005), SITE(173244)), Value(equal(get(get(c2_105991, NM(77), SITE(173245)), NM(2234), SITE(173246)), TX(554)))})}; call(G.dog_1734, undefined, t263554, uint32_t(2)); });
}
// plan 162589
Value w19365(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_7254;
}
// constructor 162867
Value w19388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t263975[] = {null}; superCall(self, c.fn, t263975, uint32_t(1), fresh); });
(void)({ const double t263976 = 1.0; set(get(self, NM(1682), SITE(173620)), NM(2526), Value(t263976), SITE(173621)); t263976; });
return self;
}
// function 162962
Value w19392(const Call& c) { (void)c;     Value c2_106154 = c[0]; 
Value w_106155 = get(get(c2_106154, NM(1518), SITE(173637)), NM(356), SITE(173638));
(void)({ const Value t263986 = get(c2_106154, NM(1518), SITE(173639)); ({ Arr* t263987 = array(3); t263987->push(get(c2_106154, NM(7), SITE(173640))); t263987->push(made(SHAPE(2630), {({ const Value t263988 = get(get(c2_106154, NM(77), SITE(173641)), NM(0), SITE(173642)); truthy(t263988) ? t263988 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_106154, NM(77), SITE(173643)), NM(351), SITE(173644))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t263987, w_106155); const Value t263987r = invoke(t263986, NM(2018), SITE(173645), t263987->a, uint32_t(t263987->n)); keep(t263987); t263987r; }); });
const Value t263989 = listOf(w_106155); Value a2_106156 = element(t263989, 0.0); Value b_106157 = element(t263989, 1.0); Value W9_106158 = element(t263989, 2.0); Value H6_106159 = element(t263989, 3.0); double u_106160 = (Jmod(num(get(c2_106154, NM(147), SITE(173646))), 9.0) / 7.0);
if (truthy(get(get(c2_106154, NM(77), SITE(173647)), NM(4012), SITE(173648)))) {
{
(void)({ const Value t263990 = TX(16436); set(get(c2_106154, NM(7), SITE(173649)), NM(25), t263990, SITE(173650)); t263990; });
(void)({ const Value t263991 = get(c2_106154, NM(7), SITE(173651)); ({ const Value t263992[] = {add(a2_106156, Value(3.0)), add(b_106157, Value(3.0)), Value((num(W9_106158) - 6.0)), Value(17.0)}; invoke(t263991, NM(44), SITE(173652), t263992, uint32_t(4)); }); });
(void)({ const Value t263993 = get(c2_106154, NM(236), SITE(173653)); ({ const Value t263994[] = {add(a2_106156, Value((num(W9_106158) / 2.0))), add(b_106157, Value(15.0)), Value(function(w19393, "", 1, {c2_106154}, 2))}; invoke(t263993, NM(53), SITE(173654), t263994, uint32_t(3)); }); });
}
}
if ((u_106160 < 1.0)) {
{
(void)({ const Value t263995 = TX(16437); set(get(c2_106154, NM(7), SITE(173655)), NM(25), t263995, SITE(173656)); t263995; });
(void)({ const Value t263996 = get(c2_106154, NM(7), SITE(173657)); ({ const Value t263997[] = {({ Value t263998 = add(a2_106156, Value(6.0)); add(t263998, Value(((num(W9_106158) - 12.0) * u_106160))); }), add(b_106157, Value(22.0)), Value(1.4), Value((num(H6_106159) - 36.0))}; invoke(t263996, NM(44), SITE(173658), t263997, uint32_t(4)); }); });
}
}
return undefined;
}
// function 162977
Value w19396(const Call& c) { (void)c;   const Value c2_106163 = c.fn->held_()[0];  Value p_106164 = c[0]; 
(void)({ const Value t264005 = p_106164; ({ const Value t264006[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_106163, NM(147), SITE(173668))), 2.4) < 1.8) ? TX(7215) : TX(7216)), Value(0.0)}; invoke(t264005, NM(137), SITE(173669), t264006, uint32_t(5)); }); });
double u_106165 = Jmod(num(get(c2_106163, NM(147), SITE(173670))), 21.0);
if ((u_106165 < 5.0)) {
{
(void)({ const Value t264007 = p_106164; ({ const Value t264008[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16439), Value(0.0)}; invoke(t264007, NM(152), SITE(173671), t264008, uint32_t(6)); }); });
}
}
if ((u_106165 < 9.0)) {
{ double n3_106166 = 0.0;
for (; (n3_106166 < 3.0); (n3_106166 = (n3_106166 + 1.0))) {
{
Value f3_106167 = ({ Value t264010 = get(c2_106163, NM(147), SITE(173672)); f60(t264010, 0.4, n3_106166, Value(3.0), undefined); });
(void)({ const Value t264011 = p_106164; ({ const Value t264012[] = {Value((0.14 + (0.02 * std::sin(({ double t264013 = (num(get(c2_106163, NM(147), SITE(173673))) * 2.0); (t264013 + n3_106166); }))))), Value((0.16 + (num(f3_106167) * 0.32))), Value((0.03 + (num(f3_106167) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_106167))))}; invoke(t264011, NM(329), SITE(173674), t264012, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// covered 163175
Value w19451(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_5312;
}
// function 163207
Value w19474(const Call& c) { (void)c;   const Value x_106265 = c.fn->held_()[0]; const Value d_106266 = c.fn->held_()[1];  Value p_106267 = c[0]; 
return ({ const Value t264197 = p_106267; ({ const Value t264198[] = {Value((num(x_106265) - (num(d_106266) * 0.78))), Value(0.0), Value(function(w19475, "", 1, {}, 2)), Value(0.0), d_106266, Value(1.0)}; invoke(t264197, NM(447), SITE(173876), t264198, uint32_t(6)); }); });
}
// key 164400
Value w19655(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_5404;
}
// weeks2 165646
Value w19796(const Call& c) { (void)c;     Value q2_107004 = c[0]; Value s2_107005 = c[1]; Value L3_107006 = c[2]; 
return made(SHAPE(2657), {Value(Jmod((std::floor((((num(({ const Value t266218 = get(q2_107004, NM(1965), SITE(175341)); truthy(t266218) ? t266218 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_107005), 4.0)), Value(!(Jmod(num(s2_107005), 3.0) == 1.0))});
}
// function 165904
Value w19851(const Call& c) { (void)c;      
return Value(1.0);
}
// function 166358
Value w19914(const Call& c) { (void)c;     Value c2_107316 = c[0]; 
{ double n3_107317 = 0.0;
for (; (n3_107317 < 4.0); (n3_107317 = (n3_107317 + 1.0))) {
{
double a2_107318 = (num(({ Value t267169 = get(get(c2_107316, NM(663), SITE(175941)), NM(12), SITE(175942)); add(t267169, Value(({ double t267168 = ({ double t267166 = (num(get(c2_107316, NM(147), SITE(175943))) * 0.12); (t267166 + (n3_107317 * 2.3)); }); Jmod(t267168, (({ Value t267167 = get(get(c2_107316, NM(663), SITE(175944)), NM(315), SITE(175945)); (num(t267167) - num(get(get(c2_107316, NM(663), SITE(175946)), NM(12), SITE(175947)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t267170 = get(c2_107316, NM(236), SITE(175948)); ({ const Value t267171[] = {({ const Value t267172 = c2_107316; ({ const Value t267173[] = {Value(a2_107318)}; invoke(t267172, NM(108), SITE(175949), t267173, uint32_t(1)); }); }), Value(({ Value t267174 = get(get(c2_107316, NM(549), SITE(175950)), NM(8), SITE(175951)); (num(t267174) - (0.25 * num(get(get(c2_107316, NM(549), SITE(175952)), NM(158), SITE(175953))))); })), Value(function(w19915, "", 1, {}, 2))}; invoke(t267170, NM(53), SITE(175954), t267171, uint32_t(3)); }); });
}
} }
return undefined;
}
// onseat 166626
Value w19969(const Call& c) { (void)c;     Value p_107451 = c[0]; Value x_107452 = c[1]; Value y_107453 = c[2]; Value bottle2_107454 = c[3]; 
(void)({ const Value t267458 = p_107451; ({ const Value t267459[] = {Value((num(x_107452) - 0.9)), Value((num(y_107453) - 0.7)), Value(1.8), Value(1.4), TX(3822), Value(0.0)}; invoke(t267458, NM(152), SITE(176104), t267459, uint32_t(6)); }); });
(void)({ const Value t267460 = p_107451; ({ const Value t267461[] = {x_107452, y_107453, Value(function(w19970, "", 1, {bottle2_107454}, 2))}; invoke(t267460, NM(447), SITE(176105), t267461, uint32_t(3)); }); });
return undefined;
}
// function 167615
Value w20012(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107592 = c[0]; 
return Value(({ Value t267678 = ({ const Value t267677 = element(q2_107592, 4.0); !t267677.none() ? t267677 : element(q2_107592, 0.0); }); less(t267678, Value((G.HALF8_5498 + 0.2)), 1); }));
}
// drift 168933
Value w20221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_108139 = c[0]; 
return Value(({ double t269116 = ({ Value t269114 = ({ Value t269113 = ({ double t269110 = ({ Value t269109 = get(v_108139, NM(125), SITE(177438)); (num(t269109) - num(get(v_108139, NM(879), SITE(177439)))); }); add(Value(t269110), get(get(v_108139, NM(581), SITE(177440)), NM(197), SITE(177441))); }); add(t269113, ({ const Value t269112 = ({ const Value t269111 = get(get(v_108139, NM(2055), SITE(177442)), NM(4058), SITE(177443)); truthy(t269111) ? t269111 : get(get(v_108139, NM(2055), SITE(177444)), NM(4059), SITE(177445)); }); truthy(t269112) ? t269112 : Value(0.0); })); }); (num(t269114) - num(get(get(v_108139, NM(2055), SITE(177446)), NM(3701), SITE(177447)))); }); (t269116 - num(({ const Value t269115 = v_108139; invoke(t269115, NM(2769), SITE(177448), nullptr, uint32_t(0)); }))); }));
}
// touch2 169391
Value w20287(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_108302 = c.fn->held_()[0];  Value id_108305 = c[0]; 
Value u_108306 = element(get(self, NM(1349), SITE(178320)), id_108305);
return Value((truthy(u_108306) ? (num(t_108302) - num(get(u_108306, NM(53), SITE(178321)))) : 99.0));
}
// function 169496
Value w20305(const Call& c) { (void)c;   const Value G17_108326 = c.fn->held_()[0]; const double up6_108334 = num(c.fn->held_()[1]);  Value p2_108381 = c[0]; 
return ({ const Value t270251 = p2_108381; ({ const Value t270252[] = {get(G17_108326, NM(1980), SITE(178593)), Value(0.0), Value(function(w20306, "", 1, {Value(up6_108334), G17_108326}, 2))}; invoke(t270251, NM(447), SITE(178594), t270252, uint32_t(3)); }); });
}
// load 169707
Value w20341(const Call& c) { (void)c;   const Value app_108501 = c.fn->held_()[0];   
return ({ const Value t270517 = get(app_108501, NM(1543), SITE(178878)); ({ const Value t270518[] = {TX(1191), Value(object())}; invoke(t270517, NM(191), SITE(178879), t270518, uint32_t(2)); }); });
}
// away 170087
Value w20423(const Call& c) { Globals& G = *now_; (void)c;     Value G17_108700 = c[0]; Value t_108701 = c[1]; 
return Value((truthy(({ const Value t271004[] = {G17_108700}; call(G.pushed2_5584, undefined, t271004, uint32_t(1)); })) ? ({ double t271003 = ((-0.95) * num(({ const Value t271002[] = {Value(Jmin(1.0, (num(t_108701) / 1.2)))}; call(G.ease21_5567, undefined, t271002, uint32_t(1)); }))); (t271003 * Jmax(0.0, (num(t_108701) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_108701)), 2.0))));
}
// begin 170444
Value w20470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t271210 = ({ const Value t271209 = get(self, NM(351), SITE(179487)); truthy(t271209) ? t271209 : Value(!truthy(get(self, NM(581), SITE(179488)))); }); truthy(t271210) ? t271210 : get(self, NM(885), SITE(179489)); }))) {
return Value(!!truthy(get(self, NM(351), SITE(179490))));
}
if (!truthy(get(self, NM(463), SITE(179491)))) {
{
if (!truthy(get(self, NM(4), SITE(179492)))) {
{
(void)({ Value t271212; t271212 = ({ const Value t271213 = get(self, NM(77), SITE(179493)); if (t271213.none()) goto L271211; invoke(t271213, NM(1215), SITE(179494), nullptr, uint32_t(0)); }); L271211: t271212; });
}
}
if (!truthy(get(self, NM(4), SITE(179495)))) {
return Value(false);
}
(void)({ const Value t271214 = self; ({ const Value t271215[] = {get(self, NM(4), SITE(179496)), get(self, NM(197), SITE(179497))}; invoke(t271214, NM(3937), SITE(179498), t271215, uint32_t(2)); }); });
}
}
Value a2_108817 = ({ const Value t271216 = get(self, NM(581), SITE(179499)); ({ const Value t271217[] = {({ Obj* t271218 = object(3); copyInto(t271218, ({ const Value t271219 = self; invoke(t271219, NM(2055), SITE(179500), nullptr, uint32_t(0)); })); t271218->put(NM(435), get(self, NM(435), SITE(179501))); t271218->put(NM(581), get(self, NM(581), SITE(179502))); Value{t271218}; })}; invoke(t271216, NM(919), SITE(179503), t271217, uint32_t(1)); }); });
(void)({ const Value t271221 = ({ Obj* t271220 = object(10); t271220->put(NM(30), Value(1.0)); t271220->put(NM(122), listed({Value(0.0), get(a2_108817, NM(58), SITE(179504))})); t271220->put(NM(261), Value(array())); t271220->put(NM(2250), Value(array())); copyInto(t271220, a2_108817); t271220->put(NM(125), Value(0.0)); t271220->put(NM(522), get(a2_108817, NM(58), SITE(179505))); t271220->put(NM(878), Value(0.0)); t271220->put(NM(137), made(SHAPE(842), {Value(function(w20471, "engine", 1, {self}, 2))})); t271220->put(NM(945), Value(function(w20472, "go", 0, {self}, 2))); Value{t271220}; }); set(self, NM(351), t271221, SITE(179506)); t271221; });
if (truthy(get(a2_108817, NM(337), SITE(179507)))) {
(void)({ const Value t271222 = global(NM(50), SITE(179508)); ({ const Value t271223[] = {get(self, NM(1366), SITE(179509)), ({ const Value t271224 = self; ({ const Value t271225[] = {get(self, NM(337), SITE(179510))}; invoke(t271224, NM(283), SITE(179511), t271225, uint32_t(1)); }); }), made(SHAPE(304), {Value(true)})}; invoke(t271222, NM(443), SITE(179512), t271223, uint32_t(3)); }); });
}
return Value(true);
}
// walkRound 170595
Value w20495(const Call& c) { Globals& G = *now_; (void)c;     Value s2_108857 = c[0]; Value id_108858 = c[1]; 
Value l_108859 = ({ const Value t271472 = get(s2_108857, NM(1782), SITE(179711)); ({ const Value t271473[] = {Value(function(w20496, "", 1, {id_108858}, 2))}; invoke(t271472, NM(370), SITE(179712), t271473, uint32_t(1)); }); });
return (truthy(l_108859) ? made(SHAPE(980), {TX(86), ({ const Value t271474[] = {s2_108857, l_108859, G.coatOf_5031}; call(G.dataOf_5589, undefined, t271474, uint32_t(3)); })}) : null);
}
// smoke4 170630
Value w20507(const Call& c) { Globals& G = *now_; (void)c;     Value p_108887 = c[0]; Value a2_108888 = c[1]; Value b_108889 = c[2]; Value r_108890 = c[3]; Value col_108891 = c[4]; Value al_108892 = c[5]; Value n3_108893 = c[6]; 
return ({ const Value t271499[] = {p_108887, a2_108888, b_108889, Value(function(w20508, "", 2, {r_108890, col_108891, al_108892, n3_108893}, 2))}; call(G.px2_5632, undefined, t271499, uint32_t(4)); });
}
// tone3 171099
Value f20572(Value q2_109224, Value G17_109210) { 
return glue({TX(2448), ({ const Value t272237 = q2_109224; ({ const Value t272238[] = {Value(function(w20573, "", 2, {G17_109210}, 2))}; invoke(t272237, NM(16), SITE(180087), t272238, uint32_t(1)); }); }), TX(21)});
}
// slipsOf 172298
Value w20720(const Call& c) { Globals& G = *now_; (void)c;     Value moves_109882 = c[0]; 
Value l_109883 = ({ const Value t274004 = moves_109882; ({ const Value t274005[] = {Value(function(w20721, "", 1, {}, 2))}; invoke(t274004, NM(52), SITE(181546), t274005, uint32_t(1)); }); });
if (({ Value t274006 = lengthOf(l_109883, SITE(181547)); less(t274006, Value(G.MOST18_5717), 2); })) {
return l_109883;
}
Value o_109884 = ({ const Value t274008 = ({ Arr* t274007 = array(1); spread(t274007, l_109883); Value{t274007}; }); ({ const Value t274009[] = {Value(function(w20722, "", 2, {}, 2))}; invoke(t274008, NM(67), SITE(181548), t274009, uint32_t(1)); }); }); Value keep4_109885 = ({ const Value t274010[] = {({ const Value t274013 = ({ const Value t274011 = o_109884; ({ const Value t274012[] = {Value(function(w20723, "", 1, {}, 2))}; invoke(t274011, NM(52), SITE(181549), t274012, uint32_t(1)); }); }); ({ const Value t274014[] = {Value(0.0), Value((G.MOST18_5717 - 1.0))}; invoke(t274013, NM(226), SITE(181550), t274014, uint32_t(2)); }); })}; construct(global(NM(472), SITE(181551)), t274010, uint32_t(1)); }); Value rest5_109886 = ({ const Value t274017 = ({ const Value t274015 = l_109883; ({ const Value t274016[] = {Value(function(w20724, "", 1, {keep4_109885}, 2))}; invoke(t274015, NM(52), SITE(181552), t274016, uint32_t(1)); }); }); ({ const Value t274018[] = {Value(function(w20725, "", 2, {}, 2)), Value(0.0)}; invoke(t274017, NM(459), SITE(181553), t274018, uint32_t(2)); }); });
return ({ Arr* t274019 = array(2); spread(t274019, ({ const Value t274020 = l_109883; ({ const Value t274021[] = {Value(function(w20726, "", 1, {keep4_109885}, 2))}; invoke(t274020, NM(52), SITE(181554), t274021, uint32_t(1)); }); })); spread(t274019, (truthy(rest5_109886) ? listed({listed({TX(2820), rest5_109886})}) : Value(array()))); Value{t274019}; });
}
// function 173259
Value w20846(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110417 = c[0]; 
(void)({ const Value t275321 = p2_110417; ({ const Value t275322[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t275323 = p2_110417; ({ const Value t275324[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1687)}), listed({Value(0.4), TX(1712)}), listed({Value(1.0), TX(7061)})}; invoke(t275323, NM(251), SITE(182420), t275324, uint32_t(7)); }); }), G.INK21_5750, Value(0.03)}; invoke(t275321, NM(152), SITE(182421), t275322, uint32_t(7)); }); });
(void)({ const Value t275325 = p2_110417; ({ const Value t275326[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(16832), G.INK21_5750, Value(0.01)}; invoke(t275325, NM(152), SITE(182422), t275326, uint32_t(7)); }); });
(void)({ const Value t275327 = p2_110417; ({ const Value t275328[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1748)}; invoke(t275327, NM(152), SITE(182423), t275328, uint32_t(5)); }); });
(void)({ const Value t275329 = p2_110417; ({ const Value t275330[] = {Value(0.15), Value(0.42), Value(0.02), TX(17495), Value(0.0)}; invoke(t275329, NM(137), SITE(182424), t275330, uint32_t(5)); }); });
(void)({ const Value t275331 = p2_110417; ({ const Value t275332[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(7162), Value(0.0)}; invoke(t275331, NM(152), SITE(182425), t275332, uint32_t(6)); }); });
return undefined;
}
// function 174237
Value w21004(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110843 = c.fn->held_()[0];  Value p2_110852 = c[0]; 
(void)({ const Value t276576 = p2_110852; ({ const Value t276577[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1789), G.INK21_5750, Value(0.012)}; invoke(t276576, NM(152), SITE(182907), t276577, uint32_t(7)); }); });
(void)({ const Value t276578 = p2_110852; ({ const Value t276579[] = {Value((less(t_110843, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16595), Value(0.0)}; invoke(t276578, NM(152), SITE(182908), t276579, uint32_t(6)); }); });
for (Walk t276580(listed({Value((-0.055)), Value(0.055)})); t276580.next();) { Value a2_110853 = t276580.now();
(void)({ const Value t276581 = p2_110852; ({ const Value t276582[] = {a2_110853, Value(0.018), Value(0.018), TX(1761)}; invoke(t276581, NM(137), SITE(182909), t276582, uint32_t(4)); }); });
}
return undefined;
}
// at15 174516
Value w21053(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_110984 = c.fn->held_()[0];  Value f3_110986 = c[0]; 
return ({ const Value t276947 = p_110984; ({ const Value t276948[] = {Value(0.0), get(self, NM(239), SITE(183148)), f3_110986}; invoke(t276947, NM(53), SITE(183149), t276948, uint32_t(3)); }); });
}
// pennant 174892
Value w21076(const Call& c) { (void)c;     Value p_111101 = c[0]; Value a2_111102 = c[1]; Value y_111103 = c[2]; Value s2_111104 = c[3]; Value t_111105 = c[4]; 
return ({ const Value t277130 = p_111101; ({ const Value t277131[] = {a2_111102, add(y_111103, Value((5.28 * num(s2_111104)))), Value(function(w21077, "", 1, {t_111105}, 2)), Value(0.0), s2_111104}; invoke(t277130, NM(447), SITE(183233), t277131, uint32_t(5)); }); });
}
// function 175283
Value w21148(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111334 = c[0]; 
(void)({ const Value t277718 = p2_111334; ({ const Value t277719[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(17064), G.INK22_5805, Value(0.002), Value(0.0015)}; invoke(t277718, NM(152), SITE(183527), t277719, uint32_t(8)); }); });
(void)({ const Value t277720[] = {p2_111334, TX(17859), Value(0.02), Value(0.155), Value(0.016), TX(17840)}; call(G.hand5_5849, undefined, t277720, uint32_t(6)); });
{ double i_111335 = 0.0;
for (; (i_111335 < 5.0); (i_111335 = (i_111335 + 1.0))) {
(void)({ const Value t277722 = p2_111334; ({ const Value t277723[] = {Value(0.02), Value((0.125 - (i_111335 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t277724[] = {Value(i_111335), Value(1.0)}; call(G.hash_228, undefined, t277724, uint32_t(2)); }))))), Value(0.003), TX(17860), Value(0.0)}; invoke(t277722, NM(152), SITE(183528), t277723, uint32_t(6)); }); });
} }
(void)({ const Value t277725[] = {p2_111334, Value(0.15), Value(0.178), TX(17475)}; call(G.magnet_5850, undefined, t277725, uint32_t(4)); });
return undefined;
}
// function 175320
Value w21156(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111350 = c[0]; 
(void)({ const Value t277799 = p2_111350; ({ const Value t277800[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t277801 = p2_111350; ({ const Value t277802[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(17871)}), listed({Value(0.5), TX(17872)}), listed({Value(1.0), TX(17873)})}; invoke(t277801, NM(251), SITE(183557), t277802, uint32_t(7)); }); }), G.INK22_5805, Value(0.002), Value(0.003)}; invoke(t277799, NM(152), SITE(183558), t277800, uint32_t(8)); }); });
{ double i_111351 = 0.0;
for (; (i_111351 < 210.0); (i_111351 = (i_111351 + 1.0))) {
(void)({ const Value t277804 = p2_111350; ({ const Value t277805[] = {listed({listed({Value((i_111351 * 0.01)), Value(0.05)}), listed({Value((i_111351 * 0.01)), Value((truthy(Jmod(i_111351, 10.0)) ? 0.042 : 0.032))})}), TX(5385), Value(0.001)}; invoke(t277804, NM(198), SITE(183559), t277805, uint32_t(3)); }); });
} }
{ double i_111352 = 0.0;
for (; (i_111352 < 83.0); (i_111352 = (i_111352 + 1.0))) {
(void)({ const Value t277807 = p2_111350; ({ const Value t277808[] = {listed({listed({Value((i_111352 * 0.0254)), Value(0.0)}), listed({Value((i_111352 * 0.0254)), Value((truthy(Jmod(i_111352, 12.0)) ? 0.008 : 0.018))})}), TX(3866), Value(0.001)}; invoke(t277807, NM(198), SITE(183560), t277808, uint32_t(3)); }); });
} }
{ double i_111353 = 0.0;
for (; (i_111353 < 20.0); (i_111353 = (i_111353 + 1.0))) {
(void)({ const Value t277810 = p2_111350; ({ const Value t277811[] = {Value(toStr(Value((60.0 + (i_111353 * 10.0))))), Value(((i_111353 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5385)}; invoke(t277810, NM(147), SITE(183561), t277811, uint32_t(5)); }); });
} }
(void)({ const Value t277812 = p2_111350; ({ const Value t277813[] = {TX(1447), Value(0.73), Value(0.026), Value(0.02), TX(5385)}; invoke(t277812, NM(147), SITE(183562), t277813, uint32_t(5)); }); });
(void)({ const Value t277814 = p2_111350; ({ const Value t277815[] = {TX(14393), Value(1.15), Value(0.004), Value(0.016), TX(3866)}; invoke(t277814, NM(147), SITE(183563), t277815, uint32_t(5)); }); });
return undefined;
}
// function 175334
Value w21157(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111356 = c[0]; 
return ({ const Value t277816[] = {p2_111356, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_5829, undefined, t277816, uint32_t(4)); });
}
// over 175609
Value w21204(const Call& c) { Globals& G = *now_; (void)c;     Value p_111454 = c[0]; Value t_111455 = c[1]; Value q3_111456 = c[2]; 
for (Walk t278193(listed({Value(0.8), Value(3.6), Value(6.4)})); t278193.next();) { Value a2_111458 = t278193.now();
{
double f3_111459 = ((equal(a2_111458, Value(6.4)) && (({ Value t278196 = ({ const Value t278194[] = {Value((num(t_111455) * 11.0))}; call(G.sin11_5808, undefined, t278194, uint32_t(1)); }); (num(t278196) * num(({ const Value t278195[] = {Value((num(t_111455) * 1.7))}; call(G.sin11_5808, undefined, t278195, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t278197 = p_111454; ({ const Value t278198[] = {add(a2_111458, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_111459)), Value(0.4)}; invoke(t278197, NM(329), SITE(183719), t278198, uint32_t(6)); }); });
}
}
Value g_111457 = ({ Value t278200; t278200 = ({ const Value t278201 = get(q3_111456, NM(475), SITE(183720)); if (t278201.none()) goto L278199; get(t278201, NM(4105), SITE(183721)); }); L278199: t278200; });
if (!equal(g_111457, ({ 0.0; undefined; }))) {
(void)({ const Value t278202 = p_111454; ({ const Value t278203[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t278204[] = {Value((num(t_111455) * 7.0))}; call(G.sin11_5808, undefined, t278204, uint32_t(1)); }))))))}; invoke(t278202, NM(329), SITE(183722), t278203, uint32_t(5)); }); });
}
return undefined;
}
// over 175631
Value w21208(const Call& c) { (void)c;     Value p_111467 = c[0]; 
return ({ const Value t278224 = p_111467; ({ const Value t278225[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t278224, NM(329), SITE(183730), t278225, uint32_t(5)); }); });
}
// live 175741
Value w21232(const Call& c) { Globals& G = *now_; (void)c;     Value p_111518 = c[0]; Value t_111519 = c[1]; Value q2_111520 = c[2]; 
(void)({ const Value t278363 = p_111518; ({ const Value t278364[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t278363, NM(330), SITE(183782), t278364, uint32_t(4)); }); });
(void)({ const Value t278365 = p_111518; ({ const Value t278366[] = {TX(17990), TX(17991), G.INK22_5805}; invoke(t278365, NM(232), SITE(183783), t278366, uint32_t(3)); }); });
(void)({ const Value t278367 = q2_111520; ({ const Value t278368[] = {p_111518, t_111519, TX(3018), Value(2.3), made(SHAPE(2867), {TX(1270), TX(1270), Value(1.0), Value(0.0)})}; invoke(t278367, NM(2040), SITE(183784), t278368, uint32_t(5)); }); });
double b_111521 = (0.008 * num(({ const Value t278369[] = {Value((num(t_111519) * 1.3))}; call(G.sin11_5808, undefined, t278369, uint32_t(1)); })));
(void)({ const Value t278370 = p_111518; ({ const Value t278371[] = {glue({TX(17992), Value((0.3 + b_111521)), TX(17993), Value((0.33 + b_111521)), TX(17994), Value((0.3 + b_111521)), TX(17995)}), TX(4659)}; invoke(t278370, NM(232), SITE(183785), t278371, uint32_t(2)); }); });
for (Walk t278372(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t278372.next();) { Value a2_111522 = t278372.now();
(void)({ const Value t278373 = p_111518; ({ const Value t278374[] = {listed({listed({a2_111522, Value((0.3 - ((num(a2_111522) - 2.05) * 0.08)))}), listed({add(a2_111522, Value(0.07)), Value(0.02)})}), TX(17996), Value(0.012)}; invoke(t278373, NM(198), SITE(183786), t278374, uint32_t(3)); }); });
}
(void)({ const Value t278375 = p_111518; ({ const Value t278376[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1712), Value(0.02)}; invoke(t278375, NM(198), SITE(183787), t278376, uint32_t(3)); }); });
if (truthy(({ const Value t278377 = q2_111520; ({ const Value t278378[] = {TX(3379), TX(3018)}; invoke(t278377, NM(4104), SITE(183788), t278378, uint32_t(2)); }); }))) {
{
(void)({ const Value t278379 = p_111518; ({ const Value t278380[] = {Value(1.32), Value(0.0), Value(function(w21233, "", 1, {}, 2))}; invoke(t278379, NM(447), SITE(183789), t278380, uint32_t(3)); }); });
}
}
return undefined;
}
// function 175807
Value w21242(const Call& c) { (void)c;     Value p2_111547 = c[0]; 
(void)({ const Value t278468 = p2_111547; ({ const Value t278469[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t278468, NM(330), SITE(183829), t278469, uint32_t(4)); }); });
(void)({ const Value t278470 = p2_111547; ({ const Value t278471[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(7171)}; invoke(t278470, NM(152), SITE(183830), t278471, uint32_t(5)); }); });
for (Walk t278472(listed({Value(0.14), Value(0.28)})); t278472.next();) { Value y_111548 = t278472.now();
(void)({ const Value t278473 = p2_111547; ({ const Value t278474[] = {listed({listed({Value((-0.34)), y_111548}), listed({Value(0.34), y_111548})}), TX(18001), Value(0.012)}; invoke(t278473, NM(198), SITE(183831), t278474, uint32_t(3)); }); });
}
(void)({ const Value t278475 = p2_111547; ({ const Value t278476[] = {TX(18002), Value(0.0), Value(0.16), Value(0.12), TX(6322)}; invoke(t278475, NM(147), SITE(183832), t278476, uint32_t(5)); }); });
return undefined;
}
// over 175972
Value w21265(const Call& c) { Globals& G = *now_; (void)c;     Value p_111607 = c[0]; Value t_111608 = c[1]; 
(void)({ const Value t278669 = p_111607; ({ const Value t278670[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t278669, NM(329), SITE(183917), t278670, uint32_t(5)); }); });
(void)({ const Value t278671 = p_111607; ({ const Value t278672[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t278673[] = {Value((num(t_111608) * 2.0))}; call(G.sin11_5808, undefined, t278673, uint32_t(1)); })))))}; invoke(t278671, NM(329), SITE(183918), t278672, uint32_t(5)); }); });
return undefined;
}
// function 176009
Value w21273(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111627 = c[0]; 
(void)({ const Value t278739 = p2_111627; ({ const Value t278740[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4111), G.INK22_5805, Value(0.04)}; invoke(t278739, NM(152), SITE(183947), t278740, uint32_t(7)); }); });
(void)({ const Value t278741 = p2_111627; ({ const Value t278742[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(18039)}; invoke(t278741, NM(231), SITE(183948), t278742, uint32_t(5)); }); });
return undefined;
}
// bolt 176147
Value w21286(const Call& c) { Globals& G = *now_; (void)c;     Value p_111675 = c[0]; Value a2_111676 = c[1]; Value b_111677 = c[2]; Value r_111678 = c[3]; Value t278829 = c[4]; if (t278829.undef()) t278829 = TX(1712); Value c2_111679 = t278829; 
(void)({ const Value t278830 = p_111675; ({ const Value t278831[] = {a2_111676, b_111677, Value((num(r_111678) * 1.5)), TX(18045), G.INK22_5805, Value(0.0016)}; invoke(t278830, NM(137), SITE(184002), t278831, uint32_t(6)); }); });
(void)({ const Value t278832 = p_111675; ({ const Value t278833[] = {({ const Value t278834 = global(NM(169), SITE(184003)); ({ const Value t278835[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w21287, "", 2, {a2_111676, r_111678, b_111677}, 2))}; invoke(t278834, NM(125), SITE(184004), t278835, uint32_t(2)); }); }), c2_111679, G.INK22_5805, Value(0.002)}; invoke(t278832, NM(236), SITE(184005), t278833, uint32_t(4)); }); });
(void)({ const Value t278836 = p_111675; ({ const Value t278837[] = {({ const Value t278838 = global(NM(169), SITE(184006)); ({ const Value t278839[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w21288, "", 2, {a2_111676, r_111678, b_111677}, 2))}; invoke(t278838, NM(125), SITE(184007), t278839, uint32_t(2)); }); }), TX(1700), Value(0.0)}; invoke(t278836, NM(236), SITE(184008), t278837, uint32_t(3)); }); });
return undefined;
}
// live 176245
Value w21316(const Call& c) { Globals& G = *now_; (void)c;     Value p_111770 = c[0]; Value t_111771 = c[1]; Value q3_111772 = c[2]; 
(void)({ const Value t279005 = p_111770; ({ const Value t279006[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(17872), Value(0.022)}; invoke(t279005, NM(198), SITE(184080), t279006, uint32_t(3)); }); });
(void)({ const Value t279007 = p_111770; ({ const Value t279008[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(17879), Value(0.007)}; invoke(t279007, NM(198), SITE(184081), t279008, uint32_t(3)); }); });
(void)({ const Value t279009 = p_111770; ({ const Value t279010[] = {Value(0.72), Value((-0.05)), Value(function(w21317, "", 1, {}, 2))}; invoke(t279009, NM(447), SITE(184082), t279010, uint32_t(3)); }); });
(void)({ const Value t279011 = q3_111772; ({ const Value t279012[] = {p_111770, t_111771, TX(2499), Value(1.25), made(SHAPE(2894), {Value(1.0), TX(921), TX(921), Value(1.05), made(SHAPE(1423), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t279013[] = {Value((num(t_111771) * 0.8))}; call(G.sin11_5808, undefined, t279013, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t279011, NM(2040), SITE(184083), t279012, uint32_t(5)); }); });
(void)({ const Value t279014[] = {p_111770, t_111771, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_5802, undefined, t279014, uint32_t(6)); });
return undefined;
}
// function 176274
Value w21324(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111788 = c[0]; 
(void)({ const Value t279053 = p2_111788; ({ const Value t279054[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(18098), G.INK22_5805, Value(0.002), Value(0.0015)}; invoke(t279053, NM(152), SITE(184103), t279054, uint32_t(8)); }); });
(void)({ const Value t279055 = p2_111788; ({ const Value t279056[] = {TX(18099), Value(0.0), Value(0.092), Value(0.02), TX(3866)}; invoke(t279055, NM(147), SITE(184104), t279056, uint32_t(5)); }); });
(void)({ const Value t279057 = p2_111788; ({ const Value t279058[] = {TX(4196), Value(0.0), Value(0.068), Value(0.014), TX(17377)}; invoke(t279057, NM(147), SITE(184105), t279058, uint32_t(5)); }); });
(void)({ const Value t279059 = p2_111788; ({ const Value t279060[] = {TX(17904), Value(0.0), Value(0.015), Value(0.056), TX(5385)}; invoke(t279059, NM(147), SITE(184106), t279060, uint32_t(5)); }); });
(void)({ const Value t279061 = p2_111788; ({ const Value t279062[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1687), Value(0.0012)}; invoke(t279061, NM(198), SITE(184107), t279062, uint32_t(3)); }); });
(void)({ const Value t279063 = p2_111788; ({ const Value t279064[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1687), Value(0.0012)}; invoke(t279063, NM(198), SITE(184108), t279064, uint32_t(3)); }); });
(void)({ const Value t279065 = p2_111788; ({ const Value t279066[] = {TX(18100), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1687), TX(11), Value(500.0)}; invoke(t279065, NM(147), SITE(184109), t279066, uint32_t(7)); }); });
(void)({ const Value t279067 = p2_111788; ({ const Value t279068[] = {TX(18100), Value(0.07), Value((-0.054)), Value(0.011), TX(1687), TX(11), Value(500.0)}; invoke(t279067, NM(147), SITE(184110), t279068, uint32_t(7)); }); });
(void)({ const Value t279069[] = {p2_111788, TX(18101), Value((-0.122)), Value((-0.03)), Value(0.022), TX(17840), Value(0.05)}; call(G.hand5_5849, undefined, t279069, uint32_t(7)); });
(void)({ const Value t279070[] = {p2_111788, TX(17859), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17377)}; call(G.hand5_5849, undefined, t279070, uint32_t(6)); });
return undefined;
}
// what 176411
Value w21348(const Call& c) { (void)c;     Value p2_111875 = c[0]; Value h4_111876 = c[1]; 
return ({ const Value t279317 = p2_111875; ({ const Value t279318[] = {add(element(h4_111876, 0.0), Value(0.1)), Value((num(element(h4_111876, 1.0)) - 0.09)), Value(function(w21349, "", 1, {}, 2))}; invoke(t279317, NM(447), SITE(184223), t279318, uint32_t(3)); }); });
}
// nilsnear 176444
Value w21353(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111890 = c[0]; 
return ({ const Value t279373[] = {Value(1.7), Value(0.0), Value(function(w21354, "", 3, {}, 2)), made(SHAPE(2895), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(7040), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1810), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w21355, "live", 3, {}, 2)), Value(function(w21357, "over", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279373, uint32_t(4)); });
}
// envelope 176620
Value w21396(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112024 = c[0]; 
return ({ const Value t279649[] = {Value(0.8), Value(0.0), Value(function(w21397, "", 3, {}, 2)), made(SHAPE(2884), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(736), Value((-8.0)), Value(0.5)})}), Value(function(w21398, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279649, uint32_t(4)); });
}
// function 176923
Value w21463(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112229 = c[0]; 
(void)({ const Value t280103 = p2_112229; ({ const Value t280104[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1712), Value(0.005)}; invoke(t280103, NM(137), SITE(184599), t280104, uint32_t(6)); }); });
(void)({ const Value t280105 = p2_112229; ({ const Value t280106[] = {Value(0.0), Value((-0.04)), Value(function(w21464, "", 1, {}, 2)), Value(0.25)}; invoke(t280105, NM(447), SITE(184600), t280106, uint32_t(4)); }); });
(void)({ const Value t280107 = p2_112229; ({ const Value t280108[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17504), Value(0.005)}; invoke(t280107, NM(198), SITE(184601), t280108, uint32_t(3)); }); });
(void)({ const Value t280109 = p2_112229; ({ const Value t280110[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(18112), G.INK22_5805, Value(0.006), Value(0.002)}; invoke(t280109, NM(152), SITE(184602), t280110, uint32_t(8)); }); });
(void)({ const Value t280111 = p2_112229; ({ const Value t280112[] = {TX(4641), Value((-0.031)), Value((-0.136)), Value(0.034), TX(17792)}; invoke(t280111, NM(147), SITE(184603), t280112, uint32_t(5)); }); });
return undefined;
}
// function 177242
Value w21506(const Call& c) { (void)c;     Value p2_112356 = c[0]; 
return ({ const Value t280592 = get(p2_112356, NM(18), SITE(185066)); ({ const Value t280593[] = {TX(4994)}; invoke(t280592, NM(2431), SITE(185067), t280593, uint32_t(1)); }); });
}
// function 177454
Value w21548(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_112395 = c.fn->held_()[0];   
return ({ const bool t280838 = !truthy(get(el2_112395, NM(979), SITE(185324))); !t280838 ? Value(t280838) : ({ const Value t280837 = self; invoke(t280837, NM(3920), SITE(185325), nullptr, uint32_t(0)); }); });
}
// function 178042
Value w21712(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112767 = c[0]; 
return ({ const Value t282192 = self; ({ const Value t282193[] = {c2_112767}; invoke(t282192, NM(1404), SITE(186787), t282193, uint32_t(1)); }); });
}
// function 178296
Value w21762(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112853 = c[0]; 
return Value(({ Value t282531 = get(c2_112853, NM(135), SITE(187108)); equal(t282531, get(G.S36_5921, NM(135), SITE(187109))); }));
}
// function 178438
Value w21774(const Call& c) { (void)c;   const Value e_112863 = c.fn->held_()[0];   
(void)({ const bool t282581 = true; set(e_112863, NM(979), Value(t282581), SITE(187173)); t282581; });
return undefined;
}
// upUp 179197
Value w21831(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t283137[] = {G.inT_5998}; call(global(NM(1240), SITE(187692)), undefined, t283137, uint32_t(1)); });
if (truthy(call(G.pro_5996, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t283138 = !truthy(G.footOnly_5997); !t283138 ? Value(t283138) : Value(G.byUp_6000); }))) {
(void)({ const Value t283139 = G.host3_5902; ({ const Value t283140[] = {TX(4930), made(SHAPE(67), {Value(1.0)})}; invoke(t283139, NM(2374), SITE(187693), t283140, uint32_t(2)); }); });
}
(void)(G.footOnly_5997 = Value(false));
(void)(G.byUp_6000 = 0.0);
(void)call(G.foot7_6004, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// lit 180639
Value w22132(const Call& c) { Globals& G = *now_; (void)c;     Value l_113253 = c[0]; 
if (equal(G.sheet9_6118, TX(18710))) {
(void)({ const Value t284608 = ({ const Value t284606 = G.shEl_6121; ({ const Value t284607[] = {TX(19135)}; invoke(t284606, NM(2428), SITE(189051), t284607, uint32_t(1)); }); }); ({ const Value t284609[] = {Value(function(w22133, "", 1, {l_113253}, 2))}; invoke(t284608, NM(21), SITE(189052), t284609, uint32_t(1)); }); });
}
return undefined;
}
// spoken 180759
Value w22177(const Call& c) { Globals& G = *now_; (void)c;     Value s2_113268 = c[0]; 
for (Walk t284699(G.KEYS3_6195); t284699.next();) { const Value t284700 = listOf(t284699.now()); Value q2_113269 = element(t284700, 0.0); Value a2_113270 = element(t284700, 1.0); Value w_113271 = element(t284700, 2.0); Value t284701 = element(t284700, 3.0); if (t284701.undef()) t284701 = TX(2); Value z_113272 = t284701;
if (truthy(({ const Value t284702 = q2_113269; ({ const Value t284703[] = {s2_113268}; invoke(t284702, NM(225), SITE(189122), t284703, uint32_t(1)); }); }))) {
{
Value n3_113273 = ({ const Value t284704 = G.pad2_6192; ({ const Value t284705[] = {element(({ const Value t284706[] = {element(get(G.pad2_6192, NM(16), SITE(189123)), a2_113270)}; call(G.codes_4888, undefined, t284706, uint32_t(1)); }), 0.0)}; invoke(t284704, NM(64), SITE(189124), t284705, uint32_t(1)); }); });
return (truthy(n3_113273) ? ({ const Value t284707 = s2_113268; ({ const Value t284708[] = {q2_113269, add(add(w_113271, n3_113273), z_113272)}; invoke(t284707, NM(1561), SITE(189125), t284708, uint32_t(2)); }); }) : s2_113268);
}
}
}
return s2_113268;
}
// onmessage 181611
Value w22209(const Call& c) { Globals& G = *now_; (void)c;     Value e_113321 = c[0]; 
if (truthy(get(get(e_113321, NM(659), SITE(189344)), NM(2165), SITE(189345)))) {
{
(void)(G.open10_6226 = Value(({ Value t284874 = G.open10_6226; (num(t284874) - num(get(get(e_113321, NM(659), SITE(189346)), NM(2165), SITE(189347)))); })));
(void)call(G.wake5_6234, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_6235 = ({ const Value t284875 = G.row6_6235; ({ const Value t284876[] = {Value(function(w22210, "", 0, {e_113321}, 2))}; invoke(t284875, NM(1245), SITE(189348), t284876, uint32_t(1)); }); }));
return undefined;
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)w43, "townfolk.js:46 function"},
{(const void*)f72, "shadows.js:6 u"},
{(const void*)w120, "mould.js:26 rect"},
{(const void*)f544, "lampmap.js:10 high"},
{(const void*)w586, "figure.js:205 pouch"},
{(const void*)w679, "fauna.js:140 function"},
{(const void*)w692, "fauna.js:182 function"},
{(const void*)f765, "roadbeasts.js:70 bird"}, {(const void*)w765, "roadbeasts.js:70 bird"},
{(const void*)f784, "moonsuit.js:8 wear3"},
{(const void*)w788, "stationroom.js:15 function"},
{(const void*)w910, "restplace.js:47 function"},
{(const void*)w985, "stationlocal.js:71 function"},
{(const void*)w1082, "stationlocal.js:134 function"},
{(const void*)g1108, "stationlocal.js:151 function"}, {(const void*)w1108, "stationlocal.js:151 function"},
{(const void*)g1189, "stationwild.js:33 function"}, {(const void*)w1189, "stationwild.js:33 function"},
{(const void*)g1350, "stationrest.js:71 function"}, {(const void*)w1350, "stationrest.js:71 function"},
{(const void*)g1377, "stationmoonrest.js:23 function"}, {(const void*)w1377, "stationmoonrest.js:23 function"},
{(const void*)g1461, "stationmoon.js:21 function"}, {(const void*)w1461, "stationmoon.js:21 function"},
{(const void*)g1500, "stationmoon.js:35 function"}, {(const void*)w1500, "stationmoon.js:35 function"},
{(const void*)f1515, "stationway.js:28 via"},
{(const void*)w1534, "stationlife.js:237 function"},
{(const void*)f1591, "bodylight.js:21 next"}, {(const void*)w1591, "bodylight.js:21 next"},
{(const void*)w1635, "carart.js:1218 function"},
{(const void*)w1689, "carart.js:1356 function"},
{(const void*)f1709, "carart.js:1390 c2"},
{(const void*)f1712, "carart.js:1397 shine5"},
{(const void*)w1723, "carart.js:1423 function"},
{(const void*)g1756, "cloudpaint.js:58 box10"}, {(const void*)w1756, "cloudpaint.js:58 box10"},
{(const void*)w1800, "weather.js:220 function"},
{(const void*)w1810, "weather.js:244 function"},
{(const void*)f1866, "roadcut.js:40 blob3"},
{(const void*)f1870, "roadcut.js:48 lay3"},
{(const void*)w1877, "groundwork.js:16 function"},
{(const void*)f1979, "roadpaint.js:87 zw"}, {(const void*)w1979, "roadpaint.js:87 zw"},
{(const void*)f2023, "lightview.js:9 mist"},
{(const void*)w2134, "roadview.js:469 function"},
{(const void*)f2330, "roadview.js:202 mead"},
{(const void*)f2423, "roadview.js:771 X"},
{(const void*)f2451, "roadview.js:880 near13"},
{(const void*)f2535, "nevadaview.js:131 flush2"},
{(const void*)f2572, "nevadaland.js:55 mirror4"},
{(const void*)f2640, "nevadaland.js:181 suburbWall"},
{(const void*)f2651, "nevadacanyon.js:43 side7"},
{(const void*)f2672, "nevadacity.js:141 digger"},
{(const void*)w2700, "africahouses.js:20 function"},
{(const void*)w2785, "stalls.js:53 function"},
{(const void*)f2830, "asiaview.js:125 put7"},
{(const void*)f2879, "asiaview.js:405 r"}, {(const void*)w2879, "asiaview.js:405 r"},
{(const void*)f2910, "asiaplaces.js:86 tiled"},
{(const void*)w3112, "moonlock.js:48 function"},
{(const void*)w3215, "mooncity.js:111 function"},
{(const void*)w3385, "moonlockview.js:90 function"},
{(const void*)f3405, "moonlockview.js:127 gateFace"},
{(const void*)w3407, "moonlockview.js:127 function"},
{(const void*)f3496, "japankit.js:155 run9"},
{(const void*)w3523, "japantokyo.js:15 function"},
{(const void*)w3531, "japantokyo.js:51 function"},
{(const void*)f3549, "japantokyo.js:92 shopfront2"},
{(const void*)f3606, "japantokyo.js:176 up6"},
{(const void*)f3742, "japanlittles.js:46 one9"},
{(const void*)f3755, "stamps.js:71 sum5"},
{(const void*)w3760, "coarse.js:22 function"},
{(const void*)f3779, "coarse.js:57 h4"},
{(const void*)w3780, "coarse.js:57 function"},
{(const void*)f3970, "roofs.js:81 face5"},
{(const void*)f3990, "steam.js:5 vapour"},
{(const void*)f4074, "fans.js:32 blob3"},
{(const void*)f4153, "mend.js:21 cut3"},
{(const void*)f4179, "stakes.js:10 stake"},
{(const void*)w4294, "form3.js:122 function"},
{(const void*)w4397, "houses.js:52 function"},
{(const void*)w4428, "storypeople.js:28 small9"},
{(const void*)f4524, "lines.js:7 X"},
{(const void*)w4655, "solid.js:9 draw"},
{(const void*)w4733, "solid.js:69 function"},
{(const void*)w4830, "solid.js:145 top"},
{(const void*)f4914, "eight.js:7 run9"},
{(const void*)f4955, "marks.js:19 traces"},
{(const void*)w4986, "sides.js:10 function"},
{(const void*)f4992, "fork.js:12 fork"},
{(const void*)w5062, "ground.js:28 function"},
{(const void*)f5106, "builder.js:22 putBack"},
{(const void*)w5191, "builder.js:46 function"},
{(const void*)f5261, "story.js:552 after"}, {(const void*)w5261, "story.js:552 after"},
{(const void*)f5302, "career.js:322 age"},
{(const void*)w5321, "career.js:363 phorn"},
{(const void*)f5378, "career.js:672 eventInfo"},
{(const void*)w5390, "career.js:699 function"},
{(const void*)f5403, "career.js:726 nextRound"},
{(const void*)f5422, "career.js:758 p"},
{(const void*)w5569, "shoprudy.js:39 function"},
{(const void*)w5575, "shoprudy.js:39 function"},
{(const void*)w5640, "shopunder.js:33 at"},
{(const void*)w5712, "shopollie.js:129 function"},
{(const void*)w5719, "shopollie.js:132 function"},
{(const void*)f5723, "shopollie.js:139 box9"},
{(const void*)w5777, "shopdrive.js:49 function"},
{(const void*)w5829, "shophome.js:67 function"},
{(const void*)w5874, "shopshed.js:123 function"},
{(const void*)w5931, "shopshed.js:201 fx"},
{(const void*)f6398, "main.js:661 word4"},
{(const void*)w6492, "draw.js:169 lens"},
{(const void*)w6515, "draw.js:190 function"},
{(const void*)w6564, "draw.js:280 function"},
{(const void*)f6681, "dials2.js:295 tape2"},
{(const void*)w6690, "dials2.js:321 back"},
{(const void*)w6898, "dials.js:288 pos"},
{(const void*)f7105, "clocks.js:112 a2"},
{(const void*)f7129, "clocks.js:208 of3"},
{(const void*)w7155, "clocks.js:240 paint"},
{(const void*)w7367, "built.js:30 begins"},
{(const void*)w7391, "puff.js:14 ball"},
{(const void*)w7414, "mould.js:8 function"},
{(const void*)w7428, "form.js:21 less"},
{(const void*)w7764, "alpsview.js:61 function"},
{(const void*)w7793, "alpsview.js:86 function"},
{(const void*)w7815, "alpsview.js:138 haydry"},
{(const void*)w7834, "alpsview.js:157 maypole"},
{(const void*)w7890, "germanysights.js:88 tvskyline"},
{(const void*)w7926, "germanysights.js:150 function"},
{(const void*)w7967, "germanyland.js:45 stacks"},
{(const void*)w8030, "germanyregions.js:7 dusk"},
{(const void*)w8095, "germanylittles.js:85 busker"},
{(const void*)w8119, "germanylittles.js:120 borderstone"},
{(const void*)w8365, "roadroom.js:21 lag"},
{(const void*)w8377, "roadroom.js:48 function"},
{(const void*)w8435, "roadhand.js:107 react"},
{(const void*)w8484, "traffic.js:72 broad"},
{(const void*)w8495, "traffic.js:90 function"},
{(const void*)w8553, "figure.js:31 stretch"},
{(const void*)w8783, "roadyard.js:51 opens"},
{(const void*)w8805, "stationroom.js:22 function"},
{(const void*)f8825, "stationroom.js:46 most"},
{(const void*)w8890, "roadstop.js:92 roofTop"},
{(const void*)w8936, "roadstop.js:179 put"},
{(const void*)w9017, "stationplays.js:15 bark"},
{(const void*)g9019, "stationplays.js:20 function"}, {(const void*)w9019, "stationplays.js:20 function"},
{(const void*)w9196, "stationlife.js:125 function"},
{(const void*)w9294, "stationlife.js:247 function"},
{(const void*)w9405, "roadherd.js:40 soon2"},
{(const void*)w9494, "carart.js:1268 closePath"},
{(const void*)w9501, "carart.js:1294 knobs"},
{(const void*)w9524, "carart.js:1331 tailAt"},
{(const void*)w9553, "carart.js:1344 function"},
{(const void*)w9563, "shopwrecks.js:1 packed"},
{(const void*)w9602, "shopthings.js:1 hoistHook"},
{(const void*)w9636, "roadage.js:47 soft_"},
{(const void*)w9733, "roadage.js:157 function"},
{(const void*)w9811, "clouds.js:109 side2"},
{(const void*)w9854, "weather.js:98 line"},
{(const void*)w9956, "wild.js:144 funnel"},
{(const void*)w9986, "weatherview.js:63 function"},
{(const void*)w10184, "shopwrecks.js:110 function"},
{(const void*)w10204, "roaddust.js:7 dustOf"},
{(const void*)w10257, "light.js:151 street"},
{(const void*)w10294, "roadview.js:73 solid"},
{(const void*)w10320, "roadview.js:136 boulder"},
{(const void*)w10373, "alpssights.js:29 villa"},
{(const void*)w10380, "alpssights.js:39 grandhotel"},
{(const void*)w10384, "alpssights.js:44 woodbridge"},
{(const void*)w10422, "alpssights.js:105 sailboats"},
{(const void*)w10433, "alpsvillage.js:12 terrace2"},
{(const void*)w10642, "tow.js:7 ready5"},
{(const void*)w10700, "nevadaview.js:164 function"},
{(const void*)w10709, "nevadaview.js:199 solar"},
{(const void*)w10756, "nevadaview.js:269 function"},
{(const void*)w11010, "nevadasights.js:94 pylonline"},
{(const void*)w11031, "nevadasights.js:119 granitecape"},
{(const void*)w11055, "nevadasights.js:146 function"},
{(const void*)w11388, "africahouses.js:59 sacks"},
{(const void*)w11389, "africalittles.js:4 straight2"},
{(const void*)w11392, "africalittles.js:15 shirtOf"},
{(const void*)w11520, "africaview.js:30 function"},
{(const void*)f11577, "africaview.js:81 q2"},
{(const void*)w11578, "africaview.js:83 green"},
{(const void*)f11591, "africaview.js:168 lit7"},
{(const void*)w11629, "africamarket.js:10 tomatoes"},
{(const void*)w11764, "asiaview.js:192 cone4"},
{(const void*)w11779, "asiaview.js:221 pagoda"},
{(const void*)w11968, "asiaplaces.js:221 cyclos"},
{(const void*)w11984, "asiaplaces.js:245 scooterpark"},
{(const void*)w12075, "africaplaces.js:182 wonderhouse"},
{(const void*)f12080, "africaplaces.js:184 folk3"},
{(const void*)f12089, "africaplaces.js:198 f3"},
{(const void*)w12270, "asia.js:15 deep2"},
{(const void*)w12334, "floridaview.js:30 soft4"},
{(const void*)w12490, "floridaview.js:293 function"},
{(const void*)w12524, "floridaplaces.js:29 function"},
{(const void*)w12593, "floridaplaces.js:204 oakcamp"},
{(const void*)w12628, "floridaplaces.js:231 function"},
{(const void*)w12676, "floridaplaces.js:282 function"},
{(const void*)w12686, "floridaplaces.js:296 dockers"},
{(const void*)w12740, "florida.js:40 species"},
{(const void*)w12790, "moonlock.js:12 function"},
{(const void*)w12819, "moonplace.js:30 roofOver"},
{(const void*)w12832, "moonstamp.js:10 constructor"},
{(const void*)w12996, "mooncity.js:16 function"},
{(const void*)w13021, "mooncity.js:127 still5"},
{(const void*)w13047, "mooncity.js:242 b"},
{(const void*)w13085, "moonlockview.js:35 sum2"},
{(const void*)w13123, "moonsights.js:22 iceworks"},
{(const void*)w13140, "moonstation.js:6 kindOf6"},
{(const void*)f13202, "dreamview.js:111 H6"},
{(const void*)w13212, "dreamview.js:120 relay"},
{(const void*)w13307, "japankit.js:73 torii"},
{(const void*)f13339, "japankit.js:110 to"},
{(const void*)w13371, "japantokyo.js:33 function"},
{(const void*)w13453, "japanplaces.js:36 function"},
{(const void*)w13459, "japanplaces.js:40 function"},
{(const void*)w13485, "japanplaces.js:68 brewery"},
{(const void*)w13565, "japanlittles.js:65 roadwork"},
{(const void*)w13669, "japancars.js:44 price"},
{(const void*)w13702, "japan.js:25 SHORE2"},
{(const void*)w13719, "japan.js:80 species"},
{(const void*)w13875, "roofs.js:89 endWindow"},
{(const void*)w13894, "gallery.js:6 roofed"},
{(const void*)w13930, "rails.js:70 function"},
{(const void*)w13950, "portal.js:10 function"},
{(const void*)f14273, "moon.js:89 stopNear"}, {(const void*)w14273, "moon.js:89 stopNear"},
{(const void*)w14356, "moon.js:152 function"},
{(const void*)w14390, "moon.js:160 lanterns"},
{(const void*)f14420, "moon.js:173 left"},
{(const void*)w14476, "form3.js:7 area4"},
{(const void*)w14594, "lines.js:14 hang"},
{(const void*)w14609, "skyline.js:10 japan"},
{(const void*)f14719, "scene.js:165 freeOf"},
{(const void*)f14743, "scene.js:181 pt"},
{(const void*)w14764, "scene.js:200 function"},
{(const void*)w14960, "sky.js:7 soft7"},
{(const void*)w15003, "pen.js:29 grad"},
{(const void*)w15264, "traffic.js:430 back"},
{(const void*)w15323, "traffic.js:528 function"},
{(const void*)w15413, "traffic.js:667 back"},
{(const void*)w15536, "young.js:32 limb4"},
{(const void*)w15648, "street.js:198 dash"},
{(const void*)w15725, "icons.js:239 draw"},
{(const void*)w15733, "icons.js:318 rear"},
{(const void*)w15772, "tells.js:5 light"},
{(const void*)f15791, "cars3.js:99 p"},
{(const void*)w15832, "cars2.js:3 lens2"},
{(const void*)w15932, "hoods.js:49 draw"},
{(const void*)w15936, "hoods.js:55 draw"},
{(const void*)w15972, "hoods.js:100 draw"},
{(const void*)w15990, "out.js:6 cross4"},
{(const void*)w15998, "out.js:17 function"},
{(const void*)w16023, "out.js:40 function"},
{(const void*)w16060, "maker.js:22 step"},
{(const void*)w16085, "mirror.js:21 function"},
{(const void*)w16384, "view.js:151 far_"},
{(const void*)w16409, "room.js:22 top"},
{(const void*)w16477, "street.js:60 also"},
{(const void*)w16491, "eight.js:74 after"},
{(const void*)w16562, "cab.js:28 function"},
{(const void*)w16592, "glass.js:3 function"},
{(const void*)w16631, "scene.js:87 function"},
{(const void*)w16653, "scene.js:133 dust"},
{(const void*)w16671, "scene.js:151 spray"},
{(const void*)w16918, "strip.js:23 function"},
{(const void*)w16982, "profile.js:14 use"},
{(const void*)w17013, "garage.js:41 function"},
{(const void*)f17021, "garage.js:50 set8"},
{(const void*)w17108, "crowd.js:217 function"},
{(const void*)w17110, "crowd.js:225 seated"},
{(const void*)w17141, "crowd.js:260 function"},
{(const void*)w17323, "surroundlife.js:168 function"},
{(const void*)w17443, "surround.js:83 function"},
{(const void*)w17459, "surround.js:100 function"},
{(const void*)w17503, "surround.js:147 function"},
{(const void*)w17509, "surround.js:153 function"},
{(const void*)w17545, "surround.js:185 sees"},
{(const void*)w17604, "surround.js:266 gem"},
{(const void*)w17606, "surround.js:273 vacuum"},
{(const void*)w17608, "surround.js:279 spread"},
{(const void*)w17847, "announcer.js:104 function"},
{(const void*)w17880, "stage.js:27 function"},
{(const void*)w17894, "stage.js:75 best"},
{(const void*)w17946, "venue.js:9 dim14"},
{(const void*)w17962, "venue.js:45 site"},
{(const void*)w17975, "venue.js:61 lay"},
{(const void*)w18046, "venue.js:161 lies"},
{(const void*)f18053, "venue.js:164 seen2"},
{(const void*)w18204, "tour.js:200 function"},
{(const void*)w18306, "hello.js:100 paints"},
{(const void*)w18318, "pad.js:30 yes"},
{(const void*)w18556, "story.js:359 ask"},
{(const void*)w18648, "story.js:516 function"},
{(const void*)w18682, "career.js:92 kindsFor"},
{(const void*)w18709, "career.js:202 wearOf"},
{(const void*)w18797, "career.js:406 function"},
{(const void*)w18859, "career.js:492 title"},
{(const void*)w18875, "career.js:496 text"},
{(const void*)w18970, "career.js:591 broke"},
{(const void*)w19159, "career.js:1009 function"},
{(const void*)w19249, "careerrun.js:7 function"},
{(const void*)w19264, "careerrun.js:38 function"},
{(const void*)w19323, "shoprudy.js:61 function"},
{(const void*)w19350, "shoprudy.js:71 function"},
{(const void*)w19365, "shopmarta.js:1 plan"},
{(const void*)w19388, "shopmarta.js:5 constructor"},
{(const void*)w19392, "shopmarta.js:33 function"},
{(const void*)w19396, "shopmarta.js:35 function"},
{(const void*)w19451, "shopollie.js:1 covered"},
{(const void*)w19474, "shopunder.js:8 function"},
{(const void*)w19655, "shophome.js:1 key"},
{(const void*)w19796, "shophome.js:102 weeks2"},
{(const void*)w19851, "shophome.js:146 function"},
{(const void*)w19914, "shopshed.js:85 function"},
{(const void*)w19969, "shopshed.js:177 onseat"},
{(const void*)w20012, "shopacts.js:169 function"},
{(const void*)w20221, "shopsound.js:54 drift"},
{(const void*)w20287, "shop.js:72 touch2"},
{(const void*)w20305, "shop.js:92 function"},
{(const void*)w20341, "shopview.js:18 load"},
{(const void*)w20423, "shopdeal.js:81 away"},
{(const void*)w20470, "shopfilm.js:26 begin"},
{(const void*)w20495, "shopfilm.js:55 walkRound"},
{(const void*)w20507, "firstplaces.js:13 smoke4"},
{(const void*)f20572, "firstplaces.js:122 tone3"},
{(const void*)w20720, "tin.js:16 slipsOf"},
{(const void*)w20846, "weekcard.js:49 function"},
{(const void*)w21004, "weekcard.js:175 function"},
{(const void*)w21053, "weekcard.js:214 at15"},
{(const void*)w21076, "storyart.js:32 pennant"},
{(const void*)w21148, "storyart.js:92 function"},
{(const void*)w21156, "storyart.js:94 function"},
{(const void*)w21157, "storyart.js:94 function"},
{(const void*)w21204, "storyart.js:119 over"},
{(const void*)w21208, "storyart.js:120 over"},
{(const void*)w21232, "storyart.js:131 live"},
{(const void*)w21242, "storyart.js:135 function"},
{(const void*)w21265, "storyart.js:143 over"},
{(const void*)w21273, "storyart.js:148 function"},
{(const void*)w21286, "storyart.js:165 bolt"},
{(const void*)w21316, "storyart.js:180 live"},
{(const void*)w21324, "storyart.js:183 function"},
{(const void*)w21348, "storyart.js:190 what"},
{(const void*)w21353, "storyart.js:194 nilsnear"},
{(const void*)w21396, "storyart.js:208 envelope"},
{(const void*)w21463, "storyart.js:230 function"},
{(const void*)w21506, "storyview.js:46 function"},
{(const void*)w21548, "careerview.js:71 function"},
{(const void*)w21712, "careerview.js:259 function"},
{(const void*)w21762, "main.js:57 function"},
{(const void*)w21774, "main.js:90 function"},
{(const void*)w21831, "main.js:254 upUp"},
{(const void*)w22132, "main.js:501 lit"},
{(const void*)w22177, "main.js:515 spoken"},
{(const void*)w22209, "makerwork.js:5 onmessage"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
