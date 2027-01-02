#include "game.hpp"
// h4 9149
Value f20(Value i_8719, double k_8720, double s2_8696) { Globals& G = *now_; 
return ({ const Value t379[] = {add(Value((s2_8696 * 131.0)), i_8719), Value(k_8720)}; call(G.hash_268, undefined, t379, uint32_t(2)); });
}
// function 18551
Value w156(const Call& c) { (void)c;   const Value f3_9667 = c.fn->held_()[0];  Value L5_9668 = c[0]; 
return made(SHAPE(12), {(({ Value t2136 = element(element(L5_9668, 0.0), 0.0); less(t2136, element(element(L5_9668, (num(lengthOf(L5_9668, SITE(971))) - 1.0)), 0.0), 1); }) ? ({ const Value t2135 = ({ Arr* t2134 = array(1); spread(t2134, L5_9668); Value{t2134}; }); invoke(t2135, NM(59), SITE(970), nullptr, uint32_t(0)); }) : L5_9668), get(f3_9667, NM(152), SITE(972)), get(f3_9667, NM(209), SITE(973))});
}
// D11 19915
Value f210(Value q2_10189, double ca_10182, double sa_10183) { 
return listed({Value(({ double t2901 = (num(element(q2_10189, 0.0)) * ca_10182); (t2901 - (num(element(q2_10189, 1.0)) * sa_10183)); })), Value(({ double t2902 = (num(element(q2_10189, 0.0)) * sa_10183); (t2902 + (num(element(q2_10189, 1.0)) * ca_10182)); })), element(q2_10189, 2.0)});
}
// done 38809
Value f463() { Globals& G = *now_; 
if (!truthy(G.c_1045)) {
return Value(0.0);
}
if (equal(get(G.c_1045, NM(537), SITE(4094)), Value(true))) {
{
(void)(G.n_1052 = ({ const Value t6773 = global(NM(539), SITE(4095)); ({ const Value t6774[] = {G.c_1045}; invoke(t6773, NM(101), SITE(4096), t6774, uint32_t(1)); }); }));
(void)(G.c_1045 = null);
return G.n_1052;
}
}
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
for (Walk t6775(G.NAMES2_1044); t6775.next();) { Value k_11877 = t6775.now();
(void)eraseAt(G.c_1045, k_11877);
}
(void)(G.c_1045 = null);
return G.n_1052;
}
// skyAt2 39205
Value f480(double u_12089, double w_12048, Value f3_12026, Value L5_12021, double el2_12052, Value mixc18_12020, Value here3_12030) { Globals& G = *now_; 
double x_12090 = (((u_12089 - 0.5) * w_12048) / num(f3_12026)); Value q2_12091 = (truthy(get(L5_12021, NM(544), SITE(4400))) ? ({ const Value t7179 = L5_12021; ({ const Value t7180[] = {Value(x_12090), Value(el2_12052)}; invoke(t7179, NM(544), SITE(4398), t7180, uint32_t(2)); }); }) : ({ const Value t7181 = L5_12021; ({ const Value t7182[] = {Value(u_12089)}; invoke(t7181, NM(573), SITE(4399), t7182, uint32_t(1)); }); }));
return ({ const Value t7183[] = {q2_12091, ({ const Value t7184[] = {get(L5_12021, NM(506), SITE(4401)), get(L5_12021, NM(13), SITE(4402)), Value(0.4)}; call(mixc18_12020, undefined, t7184, uint32_t(3)); }), Value((0.75 * num(({ const Value t7185[] = {get(here3_12030, NM(551), SITE(4403)), Value(0.35), Value(0.95)}; call(G.ease_267, undefined, t7185, uint32_t(3)); }))))}; call(mixc18_12020, undefined, t7183, uint32_t(3)); });
}
// at19 39803
Value f499(double e_12254, double d_12255, bool cut3_12250, Box* a2_12242, bool on14_12251, Box* i_12247, Value x02_12231, Value SP_12233, Value Y_12234, Value N8_12230, Value world_12237, Value i0_12229) { Globals& G = *now_; 
double w_12256 = Jpow(({ double t7435 = (cut3_12250 ? 1.0 : ((e_12254 - num(a2_12242->v)) / 8.0)); Jmin(Jmin(1.0, t7435), (on14_12251 ? 1.0 : ((num(i_12247->v) - e_12254) / 8.0))); }), 0.6);
return listed({add(x02_12231, Value((e_12254 * num(SP_12233)))), ({ Value t7437 = element(Y_12234, Jmin(e_12254, (num(N8_12230) - 1.0))); add(t7437, Value(((d_12255 * w_12256) * (1.0 + (0.3 * num(({ const Value t7436[] = {get(world_12237, NM(516), SITE(4540)), Value(1510.0), Value((num(add(i0_12229, Value(e_12254))) / 9.0))}; call(G.noise_269, undefined, t7436, uint32_t(3)); }))))))); })});
}
// off3 47496
double f609(double on14_13125, Box* x_13102, Value L5_13094, Box* psi_13103, Value turn8_13095) { Globals& G = *now_; if (missing(on14_13125)) on14_13125 = 0.0; 
Value u_13126 = ({ const Value t9427[] = {Value((num(add(x_13102->v, Value(on14_13125))) / num(L5_13094)))}; call(G.clamp4_264, undefined, t9427, uint32_t(1)); });
return ({ Value t9429 = psi_13103->v; (num(t9429) - ({ double t9428 = ((num(turn8_13095) * num(u_13126)) * num(u_13126)); (t9428 * (3.0 - (2.0 * num(u_13126)))); })); });
}
// function 48011
Value w688(const Call& c) { (void)c;     Value i_13540 = c[0]; 
return Value((equal(get(i_13540, NM(83), SITE(6252)), TX(587)) && equal(get(i_13540, NM(603), SITE(6253)), TX(615))));
}
// one5 49348
Value f826(Value w_14195, Value c2_14196, double f3_14197, double j_14198, Value side8_14199, Value time_14200, Value a2_14201, Value b_14202, Value q2_14203, Value out10_14204, Value built3_14205) { Globals& G = *now_; 
Value T6_14207 = ({ const Value t11124[] = {c2_14196}; call(G.townOf_1557, undefined, t11124, uint32_t(1)); }); double s0_14208 = (f3_14197 * G.FIELD2_1546); double L5_14209 = (50.0 + (110.0 * Jpow(num(f827(0.0, w_14195, side8_14199, f3_14197, j_14198)), 2.0))); double x02_14210 = ((s0_14208 + ({ double t11125 = G.FIELD2_1546; (t11125 * num(f827(1.0, w_14195, side8_14199, f3_14197, j_14198))); })) - (L5_14209 / 2.0)); double x12_14211 = (x02_14210 + L5_14209);
if ((less(Value(x12_14211), a2_14201, 0) || less(Value(x02_14210), b_14202, 1))) {
return undefined;
}
if (truthy(({ const Value t11132 = ({ const Value t11126 = T6_14207; !truthy(t11126) ? t11126 : Value((less(Value(x02_14210), add(get(T6_14207, NM(103), SITE(6947)), Value(8.0)), 0) || (x12_14211 > (num(get(T6_14207, NM(101), SITE(6948))) - 8.0)))); }); truthy(t11132) ? t11132 : Value((!truthy(({ Value t11128; t11128 = ({ const Value t11129 = T6_14207; if (t11129.none()) goto L11127; get(t11129, NM(459), SITE(6949)); }); L11127: t11128; })) && !truthy(({ const Value t11130 = built3_14205; ({ const Value t11131[] = {Value(function(w828, "", 1, {Value(x02_14210), Value(x12_14211)}, 2))}; invoke(t11130, NM(73), SITE(6950), t11131, uint32_t(1)); }); })))); }))) {
return undefined;
}
if (truthy(({ const bool t11134 = less(side8_14199, Value(0.0), 1); !t11134 ? Value(t11134) : ({ const Value t11133[] = {w_14195, Value(x02_14210), Value(x12_14211)}; call(G.placeNear_1555, undefined, t11133, uint32_t(3)); }); }))) {
return undefined;
}
for (Walk t11135(({ const Value t11136 = w_14195; ({ const Value t11137[] = {Value((x02_14210 - 150.0)), Value((x12_14211 + 150.0))}; invoke(t11136, NM(100), SITE(6951), t11137, uint32_t(2)); }); })); t11135.next();) { Value i_14230 = t11135.now();
{
if ((((((equal(get(i_14230, NM(83), SITE(6952)), TX(592)) || equal(get(i_14230, NM(83), SITE(6953)), TX(61))) || equal(get(i_14230, NM(83), SITE(6954)), TX(62))) || equal(get(i_14230, NM(83), SITE(6955)), TX(634))) && less(get(i_14230, NM(103), SITE(6956)), Value((x12_14211 + 6.0)), 0)) && less(({ const Value t11140 = get(i_14230, NM(101), SITE(6957)); !t11140.none() ? t11140 : ({ Value t11139 = get(i_14230, NM(103), SITE(6958)); add(t11139, ({ const Value t11138 = get(i_14230, NM(85), SITE(6959)); truthy(t11138) ? t11138 : Value(0.0); })); }); }), Value((x02_14210 - 6.0)), 1))) {
return undefined;
}
}
}
Value what_14212 = f827(2.0, w_14195, side8_14199, f3_14197, j_14198); bool front7_14213 = less(f827(3.0, w_14195, side8_14199, f3_14197, j_14198), Value(0.5), 0); double id_14214 = (((f3_14197 * 16.0) + j_14198) + (less(side8_14199, Value(0.0), 1) ? 8.0 : 0.0)); double n3_14215 = std::floor(({ Value t11141 = f827(4.0, w_14195, side8_14199, f3_14197, j_14198); (num(t11141) * G.KINDS3_1545); })); bool kid3_14216 = (Jmod(n3_14215, 8.0) == 7.0);


if (less(what_14212, Value(0.2), 0)) {
{
double X2_14239 = (x02_14210 + (L5_14209 * num(f827(5.0, w_14195, side8_14199, f3_14197, j_14198))));
if ((less(Value(X2_14239), a2_14201, 0) || less(Value(X2_14239), b_14202, 1))) {
return undefined;
}
bool pair3_14240 = less(f827(6.0, w_14195, side8_14199, f3_14197, j_14198), Value(0.62), 0); Value m4_14241 = f827(7.0, w_14195, side8_14199, f3_14197, j_14198);
(void)f830(X2_14239, m4_14241, made(SHAPE(124), {(pair3_14240 ? TX(635) : ({ Value t11142 = listed({TX(636), TX(637), TX(509)}); element(t11142, double(i32((num(f827(8.0, w_14195, side8_14199, f3_14197, j_14198)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out10_14204, side8_14199, n3_14215, id_14214, w_14195, front7_14213, q2_14203);
if (pair3_14240) {
(void)f830((X2_14239 + 0.95), m4_14241, made(SHAPE(125), {TX(637), Value((-1.0)), Value(({ double t11143 = ((n3_14215 + 3.0) + double(i32((num(f827(9.0, w_14195, side8_14199, f3_14197, j_14198)) * 9.0)) | i32(0.0))); Jmod(t11143, G.KINDS3_1545); })), Value((id_14214 + 0.5))}), out10_14204, side8_14199, n3_14215, id_14214, w_14195, front7_14213, q2_14203);
}
return undefined;
}
}
Value v_14219 = (kid3_14216 ? Value(1.15) : ({ const Value t11144[] = {Value(1.05), Value(1.6), f827(5.0, w_14195, side8_14199, f3_14197, j_14198)}; call(G.mix3_265, undefined, t11144, uint32_t(3)); })); double trip4_14220 = (L5_14209 / num(v_14219)); double u_14221 = Jmod(({ double t11145 = (num(time_14200) / trip4_14220); (t11145 + (num(f827(6.0, w_14195, side8_14199, f3_14197, j_14198)) * 2.0)); }), 2.0); double dir_14222 = ((u_14221 < 1.0) ? 1.0 : (-1.0)); double k_14223 = ((u_14221 < 1.0) ? u_14221 : (2.0 - u_14221)); double X_14224 = (x02_14210 + (L5_14209 * k_14223));
if ((less(Value(X_14224), a2_14201, 0) || less(Value(X_14224), b_14202, 1))) {
return undefined;
}
double kk_14225 = (kid3_14216 ? 0.66 : 1.0); Value m3_14226 = f827(8.0, w_14195, side8_14199, f3_14197, j_14198); double walk6_14227 = ((((Jmod(u_14221, 1.0) * L5_14209) / (0.72 * kk_14225)) * M_PI) + (num(f827(9.0, w_14195, side8_14199, f3_14197, j_14198)) * 6.0));
(void)f830(X_14224, m3_14226, made(SHAPE(126), {Value(dir_14222), Value(walk6_14227), TX(638)}), out10_14204, side8_14199, n3_14215, id_14214, w_14195, front7_14213, q2_14203);
if (less(what_14212, Value(0.86), 1)) {
(void)({ Value t11146 = (less(m3_14226, Value(0.5), 1) ? Value((num(m3_14226) - 0.17)) : add(m3_14226, Value(0.17))); f830((X_14224 - (dir_14222 * 0.25)), t11146, made(SHAPE(127), {Value(dir_14222), Value((walk6_14227 + 1.1)), TX(638), Value(Jmod((n3_14215 + 5.0), G.KINDS3_1545)), Value((id_14214 + 0.5))}), out10_14204, side8_14199, n3_14215, id_14214, w_14195, front7_14213, q2_14203); });
}
return undefined;
}
// rect 58170
Value f991(Value a2_15601, Value b_15602, double W9_15603, double H7_15604, Value col_15605, Value ink2_15606, Value area6_15589) { if (missing(ink2_15606)) ink2_15606 = Value(true); 
return ({ const Value t14225[] = {listed({listed({a2_15601, b_15602}), listed({add(a2_15601, Value(W9_15603)), b_15602}), listed({add(a2_15601, Value(W9_15603)), add(b_15602, Value(H7_15604))}), listed({a2_15601, add(b_15602, Value(H7_15604))})}), col_15605, ink2_15606}; call(area6_15589, undefined, t14225, uint32_t(3)); });
}
// skis 58358
Value w1035(const Call& c) { (void)c;   const Value S44_15591 = c.fn->held_()[0]; const Value tint4_15586 = c.fn->held_()[1]; const Value line10_15587 = c.fn->held_()[2]; const Value c2_15583 = c.fn->held_()[3]; const Value w_15584 = c.fn->held_()[4];   
for (Walk t14442(listed({Value(0.0), Value(1.0)})); t14442.next();) { Value e_15635 = t14442.now();
{
double u_15636 = ({ double t14443 = (num(element(S44_15591, 0.0)) - 0.55); (t14443 + (0.05 * num(e_15635))); }); double v_15637 = ({ double t14444 = (num(element(S44_15591, 1.0)) - 0.25); (t14444 - (0.07 * num(e_15635))); });
(void)({ Value t14446 = listed({listed({Value(u_15636), Value(v_15637)}), listed({Value((u_15636 + 1.24)), Value((v_15637 + 0.715))}), listed({Value((u_15636 + 1.36)), Value((v_15637 + 0.84))})}); f992(t14446, 0.05, ({ const Value t14445[] = {(truthy(e_15635) ? TX(842) : TX(843))}; call(tint4_15586, undefined, t14445, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
}
}
return undefined;
}
// stick 58364
Value w1036(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value line10_15587 = c.fn->held_()[3]; const Value c2_15583 = c.fn->held_()[4]; const Value w_15584 = c.fn->held_()[5];   
return ({ Value t14448 = listed({listed({Value((num(x_15594) - 0.02)), add(y_15595, Value(0.06))}), listed({add(x_15594, Value(0.1)), Value(0.02)})}); f992(t14448, 0.028, ({ const Value t14447[] = {TX(517)}; call(tint4_15586, undefined, t14447, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
}
// gongs 58506
Value w1073(const Call& c) { (void)c;   const Value tint4_15586 = c.fn->held_()[0]; const Value disc2_15590 = c.fn->held_()[1]; const Value line10_15587 = c.fn->held_()[2]; const Value c2_15583 = c.fn->held_()[3]; const Value w_15584 = c.fn->held_()[4]; const Value area6_15589 = c.fn->held_()[5];   
(void)({ Value t14623 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f992(t14623, 0.03, ({ const Value t14622[] = {TX(885)}; call(tint4_15586, undefined, t14622, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ Value t14625 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f992(t14625, 0.03, ({ const Value t14624[] = {TX(885)}; call(tint4_15586, undefined, t14624, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)f991(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t14626[] = {TX(886)}; call(tint4_15586, undefined, t14626, uint32_t(1)); }), undefined, area6_15589);
{ double i_15652 = 0.0;
for (; (i_15652 < 4.0); (i_15652 = (i_15652 + 1.0))) {
(void)({ const Value t14628[] = {Value((0.2 + (i_15652 * 0.15))), Value(0.6), Value(0.065), ({ const Value t14629[] = {TX(887)}; call(tint4_15586, undefined, t14629, uint32_t(1)); })}; call(disc2_15590, undefined, t14628, uint32_t(4)); });
} }
return undefined;
}
// locks2 59194
Value f1106(Value l_15897, double len3_15898, double gap3_15899, Box* c2_15675) { Globals& G = *now_; 
double n3_15900 = 0.0;
{ double i_15901 = 0.0;
for (; ({ double t15491 = (i_15901 + 1.0); less(Value(t15491), lengthOf(l_15897, SITE(9879)), 0); }); (i_15901 = (i_15901 + 1.0))) {
{
const Value t15492 = listOf(listed({element(l_15897, i_15901), element(l_15897, (i_15901 + 1.0))})); Value a2_15902 = element(t15492, 0.0); Value b_15903 = element(t15492, 1.0); Value k2_15904 = ({ const Value t15493[] = {Value(1.0), Value(Jround((num(({ const Value t15494[] = {Value(({ Value t15495 = element(b_15903, 0.0); (num(t15495) - num(element(a2_15902, 0.0))); })), Value(({ Value t15496 = element(b_15903, 1.0); (num(t15496) - num(element(a2_15902, 1.0))); }))}; call(G.hypot3_1961, undefined, t15494, uint32_t(2)); })) / gap3_15899)))}; call(G.max5_1957, undefined, t15493, uint32_t(2)); });
{ double e_15905 = 0.0;
for (; less(Value(e_15905), k2_15904, 0); (e_15905 = (e_15905 + 1.0))) {
{
Value x02_15906 = ({ const Value t15498[] = {element(a2_15902, 0.0), element(b_15903, 0.0), Value((e_15905 / num(k2_15904)))}; call(G.mix3_265, undefined, t15498, uint32_t(3)); }); Value y02_15907 = ({ const Value t15499[] = {element(a2_15902, 1.0), element(b_15903, 1.0), Value((e_15905 / num(k2_15904)))}; call(G.mix3_265, undefined, t15499, uint32_t(3)); }); Value x12_15908 = ({ const Value t15500[] = {element(a2_15902, 0.0), element(b_15903, 0.0), Value(((e_15905 + 1.0) / num(k2_15904)))}; call(G.mix3_265, undefined, t15500, uint32_t(3)); }); Value y12_15909 = ({ const Value t15501[] = {element(a2_15902, 1.0), element(b_15903, 1.0), Value(((e_15905 + 1.0) / num(k2_15904)))}; call(G.mix3_265, undefined, t15501, uint32_t(3)); }); double h4_15910 = (len3_15898 * (0.65 + (0.7 * num(({ const Value t15502[] = {Value(({ const double t15503 = n3_15900; n3_15900 = (t15503 + 1.0); t15503; })), Value(95.0)}; call(G.hash_268, undefined, t15502, uint32_t(2)); }))))); double X_15911 = ((num(add(x02_15906, x12_15908)) / 2.0) - (h4_15910 * 0.25)); Value Y_15912 = ({ const Value t15504[] = {Value(0.015), Value(((num(add(y02_15907, y12_15909)) / 2.0) - h4_15910))}; call(G.max5_1957, undefined, t15504, uint32_t(2)); });
(void)({ const Value t15505 = c2_15675->v; ({ const Value t15506[] = {add(x02_15906, Value(((X_15911 - num(x02_15906)) * 0.2))), add(y02_15907, Value(((num(Y_15912) - num(y02_15907)) * 0.6))), Value(X_15911), Y_15912}; invoke(t15505, NM(327), SITE(9880), t15506, uint32_t(4)); }); });
(void)({ const Value t15507 = c2_15675->v; ({ const Value t15508[] = {add(x12_15908, Value(((X_15911 - num(x12_15908)) * 0.6))), add(y12_15909, Value(((num(Y_15912) - num(y12_15909)) * 0.4))), x12_15908, y12_15909}; invoke(t15507, NM(327), SITE(9881), t15508, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// function 60495
Value w1142(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_16222 = c.fn->held_()[0];  Value h4_16231 = c[0]; 
return ({ const Value t17040[] = {base11_16222, h4_16231, Value(0.75)}; call(G.blend3_1968, undefined, t17040, uint32_t(3)); });
}
// function 60683
Value w1155(const Call& c) { (void)c;   Box* c2_16245 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_16260 = c.fn->held_()[1]; Box* A3_16280 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_16252 = c.fn->held_()[3]; const Value f3_16324 = c.fn->held_()[4];  Value g_16325 = c[0]; 
Value k_16326 = c2_16245->v;
(void)(A3_16280->v = (equal(g_16325, c2_16245->v) ? al_16260 : Value(1.0)));
(void)(c2_16245->v = g_16325);
(void)({ const Value t17325 = K2_16252; ({ const Value t17326[] = {g_16325}; invoke(t17325, NM(220), SITE(10979), t17326, uint32_t(1)); }); });
(void)call(f3_16324, undefined, nullptr, uint32_t(0));
(void)(c2_16245->v = k_16326);
(void)({ const Value t17327 = K2_16252; ({ const Value t17328[] = {k_16326}; invoke(t17327, NM(220), SITE(10980), t17328, uint32_t(1)); }); });
return undefined;
}
// function 62148
Value w1217(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16668 = c.fn->held_()[0]; const Value p_16673 = c.fn->held_()[1]; const Value wood5_16688 = c.fn->held_()[2]; const Value T6_16663 = c.fn->held_()[3]; const Value css12_16670 = c.fn->held_()[4]; const Value n3_16675 = c.fn->held_()[5]; const Value G23_16682 = c.fn->held_()[6]; const Value seed2_16665 = c.fn->held_()[7]; const Value land3_16674 = c.fn->held_()[8]; const Value K2_16661 = c.fn->held_()[9]; const Value I2_16685 = c.fn->held_()[10];   
Value V5_16803 = ({ const Value t18897[] = {get(G.IN_2080, NM(1091), SITE(11946))}; call(box11_16668, undefined, t18897, uint32_t(1)); }); Value x_16804 = get(p_16673, NM(811), SITE(11947));
(void)({ const Value t18898 = V5_16803; ({ const Value t18899[] = {Value((num(x_16804) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f1198(wood5_16688, undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18898, NM(120), SITE(11948), t18899, uint32_t(5)); }); });
(void)({ const Value t18900 = V5_16803; ({ const Value t18901[] = {Value((num(x_16804) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f1198(get(T6_16663, NM(1089), SITE(11949)), undefined, css12_16670, I2_16685, T6_16663, n3_16675), Value(false)}; invoke(t18900, NM(120), SITE(11950), t18901, uint32_t(6)); }); });
(void)({ const Value t18902 = V5_16803; ({ const Value t18903[] = {Value((num(x_16804) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f1198(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18902, NM(120), SITE(11951), t18903, uint32_t(5)); }); });
Value t_16805 = add(x_16804, Value((num(get(p_16673, NM(103), SITE(11952))) * 0.22)));
(void)({ const Value t18904 = V5_16803; ({ const Value t18905[] = {Value((num(t_16805) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f1198(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18904, NM(120), SITE(11953), t18905, uint32_t(5)); }); });
(void)({ const Value t18906 = V5_16803; ({ const Value t18907[] = {Value((num(t_16805) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f1198(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18906, NM(120), SITE(11954), t18907, uint32_t(5)); }); });
(void)({ const Value t18908 = V5_16803; ({ const Value t18909[] = {Value((num(t_16805) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t18910[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_16675))))}; call(css12_16670, undefined, t18910, uint32_t(2)); }), Value(false)}; invoke(t18908, NM(120), SITE(11955), t18909, uint32_t(6)); }); });
{ double e_16806 = 0.0;
for (; (e_16806 < 3.0); (e_16806 = (e_16806 + 1.0))) {
(void)({ const Value t18912 = V5_16803; ({ const Value t18913[] = {Value(((num(x_16804) - ({ Value t18914 = get(p_16673, NM(103), SITE(11956)); (num(t18914) * (0.2 + (e_16806 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_16806) & i32(1.0))))), f1198(element(G23_16682, Jmod(num(add(Value((e_16806 * 2.0)), seed2_16665)), 7.0)), undefined, css12_16670, I2_16685, T6_16663, n3_16675), Value(false)}; invoke(t18912, NM(120), SITE(11957), t18913, uint32_t(6)); }); });
} }
if (equal(land3_16674, TX(527))) {
{
double u_16807 = (num(x_16804) - (num(get(p_16673, NM(103), SITE(11958))) * 0.5)); double w_16808 = (0.5 + (0.5 * num(({ const Value t18915[] = {Value((num(get(K2_16661, NM(507), SITE(11959))) * 3.0))}; call(G.sin7_2074, undefined, t18915, uint32_t(1)); }))));
(void)({ const Value t18916 = V5_16803; ({ const Value t18917[] = {Value(u_16807), Value(1.16), Value(0.1), f1198(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18916, NM(349), SITE(11960), t18917, uint32_t(4)); }); });
(void)({ const Value t18918 = V5_16803; ({ const Value t18919[] = {Value(u_16807), Value(1.3), Value(0.07), f1198(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18918, NM(349), SITE(11961), t18919, uint32_t(4)); }); });
(void)({ const Value t18920 = V5_16803; ({ const Value t18921[] = {Value((u_16807 + 0.07)), Value((1.2 + (0.1 * w_16808))), Value(0.04), Value(0.12), f1198(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675), Value(false)}; invoke(t18920, NM(120), SITE(11962), t18921, uint32_t(6)); }); });
}
}
return undefined;
}
// function 62171
Value w1219(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16668 = c.fn->held_()[0]; const Value p_16673 = c.fn->held_()[1]; const Value css12_16670 = c.fn->held_()[2]; const Value I2_16685 = c.fn->held_()[3]; const Value T6_16663 = c.fn->held_()[4]; const Value n3_16675 = c.fn->held_()[5];   
Value V5_16811 = ({ const Value t18928[] = {add(get(G.IN_2080, NM(149), SITE(11968)), Value(0.28))}; call(box11_16668, undefined, t18928, uint32_t(1)); });
(void)({ const Value t18929 = V5_16811; ({ const Value t18930[] = {Value((num(get(p_16673, NM(807), SITE(11969))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f1198(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18929, NM(120), SITE(11970), t18930, uint32_t(5)); }); });
(void)({ const Value t18931 = V5_16811; ({ const Value t18932[] = {Value((num(get(p_16673, NM(807), SITE(11971))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f1198(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675), Value(false)}; invoke(t18931, NM(120), SITE(11972), t18932, uint32_t(6)); }); });
(void)({ const Value t18933 = V5_16811; ({ const Value t18934[] = {Value((num(get(p_16673, NM(807), SITE(11973))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f1198(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675), Value(false)}; invoke(t18933, NM(120), SITE(11974), t18934, uint32_t(6)); }); });
return undefined;
}
// function 62827
Value w1246(const Call& c) { (void)c;   const Value far8_16970 = c.fn->held_()[0]; const Value i_16953 = c.fn->held_()[1];  Value X_16991 = c[0]; 
return Value((num(f1242(X_16991, i_16953)) - 0.2));
}
// function 63692
Value w1306(const Call& c) { (void)c;   const Value look7_17268 = c.fn->held_()[0]; const Value P15_17269 = c.fn->held_()[1]; const Value x_17298 = c.fn->held_()[2]; const Value r4_17270 = c.fn->held_()[3]; const Value q2_17299 = c.fn->held_()[4]; const Value i_17257 = c.fn->held_()[5];  Value K3_17302 = c[0]; Value B14_17303 = c[1]; 
return f1332(B14_17303, look7_17268, P15_17269, x_17298, f1295(add(Value(20.0), q2_17299), i_17257));
}
// function 65450
Value w1563(const Call& c) { (void)c;     Value q2_17948 = c[0]; 
return Value(({ const bool t23351 = true; set(q2_17948, NM(1144), Value(t23351), SITE(14825)); t23351; }));
}
// function 65799
static Sleeper g1605(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18042 = c.fn->held_()[0]; const Value i_18061 = c.fn->held_()[1]; const Value a2_18060 = c.fn->held_()[2]; const Value D11_18044 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t24245 = S44_18042; ({ const Value t24246[] = {Value((num(i_18061) * 0.5))}; invoke(t24245, NM(859), SITE(15441), t24246, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24247 = a2_18060; ({ const Value t24248[] = {D11_18044, get(G.Z_2175, NM(568), SITE(15442)), made(SHAPE(282), {Value(true)})}; invoke(t24247, NM(1136), SITE(15443), t24248, uint32_t(3)); }); })});
if (truthy(get(get(S44_18042, NM(1093), SITE(15444)), NM(647), SITE(15445)))) {
(void)(co_await Each{({ const Value t24249 = a2_18060; ({ const Value t24250[] = {Value(({ Value t24251 = get(get(get(get(S44_18042, NM(1093), SITE(15446)), NM(647), SITE(15447)), NM(124), SITE(15448)), NM(1085), SITE(15449)); (num(t24251) - ((num(get(get(get(get(S44_18042, NM(1093), SITE(15450)), NM(647), SITE(15451)), NM(124), SITE(15452)), NM(103), SITE(15453))) * num(i_18061)) * 0.8)); })), Value(26.4), made(SHAPE(328), {Value(true), Value(true)})}; invoke(t24249, NM(1136), SITE(15454), t24250, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1605(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1605(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66131
static Sleeper g1628(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18117 = c[0]; 
Value v_18118 = (co_await Each{({ const Value t24764 = S44_18117; ({ const Value t24765[] = {made(SHAPE(330), {TX(1391), Value((num(({ const Value t24766[] = {S44_18117}; call(G.door_2159, undefined, t24766, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t24764, NM(1146), SITE(15811), t24765, uint32_t(1)); }); })});
if (!truthy(v_18118)) {
co_return undefined;
}
Value l_18119 = listed({({ const Value t24767 = v_18118; ({ const Value t24768[] = {TX(1372)}; invoke(t24767, NM(143), SITE(15812), t24768, uint32_t(1)); }); }), ({ const Value t24769 = v_18118; ({ const Value t24770[] = {TX(1372), Value(0.7)}; invoke(t24769, NM(143), SITE(15813), t24770, uint32_t(2)); }); })});
(void)({ const Value t24771 = l_18119; ({ const Value t24772[] = {Value(function(w1629, "", 1, {}, 2))}; invoke(t24771, NM(21), SITE(15814), t24772, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24773 = S44_18117; ({ const Value t24774[] = {({ const Value t24775 = element(l_18119, 0.0); ({ const Value t24776[] = {add(get(v_18118, NM(149), SITE(15815)), Value(1.0)), get(v_18118, NM(271), SITE(15816)), made(SHAPE(282), {Value(true)})}; invoke(t24775, NM(1136), SITE(15817), t24776, uint32_t(3)); }); }), ({ const Value t24777 = element(l_18119, 1.0); ({ const Value t24778[] = {Value((num(get(v_18118, NM(158), SITE(15818))) - 1.0)), get(v_18118, NM(271), SITE(15819)), made(SHAPE(282), {Value(true)})}; invoke(t24777, NM(1136), SITE(15820), t24778, uint32_t(3)); }); })}; invoke(t24773, NM(292), SITE(15821), t24774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24779 = S44_18117; ({ const Value t24780[] = {({ const Value t24781 = element(l_18119, 0.0); ({ const Value t24782[] = {TX(1418), Value(3.0), made(SHAPE(277), {Value((-1.0)), TX(1418)})}; invoke(t24781, NM(1140), SITE(15822), t24782, uint32_t(3)); }); }), ({ const Value t24783 = element(l_18119, 1.0); ({ const Value t24784[] = {TX(1187), Value(3.0), made(SHAPE(182), {TX(636)})}; invoke(t24783, NM(1140), SITE(15823), t24784, uint32_t(3)); }); })}; invoke(t24779, NM(292), SITE(15824), t24780, uint32_t(2)); }); })});
(void)({ Value t24786 = element(l_18119, 0.0); ({ const Value t24785 = ({ 0.0; undefined; }); set(t24786, NM(84), t24785, SITE(15825)); t24785; }); });
Value s2_18120 = ({ const Value t24787 = S44_18117; ({ const Value t24788[] = {TX(1372), TX(9)}; invoke(t24787, NM(1138), SITE(15826), t24788, uint32_t(2)); }); });
(void)({ const Value t24789 = TX(568); set(s2_18120, NM(84), t24789, SITE(15827)); t24789; });
(void)(co_await Each{({ const Value t24790 = s2_18120; ({ const Value t24791[] = {add(get(v_18118, NM(149), SITE(15828)), Value(2.0)), get(v_18118, NM(271), SITE(15829))}; invoke(t24790, NM(1136), SITE(15830), t24791, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24792 = S44_18117; ({ const Value t24793[] = {({ const Value t24794 = element(l_18119, 0.0); ({ const Value t24795[] = {TX(1568), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t24794, NM(1140), SITE(15831), t24795, uint32_t(3)); }); }), ({ const Value t24796 = s2_18120; ({ const Value t24797[] = {TX(1568), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t24796, NM(1140), SITE(15832), t24797, uint32_t(3)); }); })}; invoke(t24792, NM(292), SITE(15833), t24793, uint32_t(2)); }); })});
(void)({ const Value t24798 = TX(568); set(s2_18120, NM(84), t24798, SITE(15834)); t24798; });
(void)({ const Value t24799 = S44_18117; ({ const Value t24800[] = {({ const Value t24801 = s2_18120; ({ const Value t24802[] = {Value(1.0), made(SHAPE(271), {Value(2.0)})}; invoke(t24801, NM(143), SITE(15835), t24802, uint32_t(2)); }); })}; invoke(t24799, NM(453), SITE(15836), t24800, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24803 = S44_18117; ({ const Value t24804[] = {({ const Value t24805 = v_18118; ({ const Value t24806[] = {element(l_18119, 0.0)}; invoke(t24805, NM(1147), SITE(15837), t24806, uint32_t(1)); }); }), ({ const Value t24807 = v_18118; ({ const Value t24808[] = {element(l_18119, 1.0), Value(0.6)}; invoke(t24807, NM(1147), SITE(15838), t24808, uint32_t(2)); }); })}; invoke(t24803, NM(292), SITE(15839), t24804, uint32_t(2)); }); })});
(void)({ const Value t24809 = v_18118; invoke(t24809, NM(1148), SITE(15840), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24810 = S44_18117; ({ const Value t24811[] = {Value(0.8)}; invoke(t24810, NM(859), SITE(15841), t24811, uint32_t(1)); }); })});
(void)({ const Value t24812 = v_18118; invoke(t24812, NM(1170), SITE(15842), nullptr, uint32_t(0)); });
Value c2_18121 = (co_await Each{({ const Value t24813[] = {S44_18117, Value((num(({ const Value t24814[] = {S44_18117}; call(G.door_2159, undefined, t24814, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_7543, undefined, t24813, uint32_t(3)); })});
if (truthy(c2_18121)) {
{
Value p_18123 = ({ const Value t24815 = c2_18121; ({ const Value t24816[] = {({ const Value t24817 = S44_18117; invoke(t24817, NM(1168), SITE(15843), nullptr, uint32_t(0)); })}; invoke(t24815, NM(143), SITE(15844), t24816, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24818 = p_18123; ({ const Value t24819[] = {add(get(c2_18121, NM(149), SITE(15845)), Value(1.2)), get(c2_18121, NM(271), SITE(15846))}; invoke(t24818, NM(1136), SITE(15847), t24819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24820 = p_18123; ({ const Value t24821[] = {TX(1418), Value(3.0), made(SHAPE(182), {TX(1418)})}; invoke(t24820, NM(1140), SITE(15848), t24821, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24822 = p_18123; ({ const Value t24823[] = {TX(1241), Value(2.0)}; invoke(t24822, NM(1140), SITE(15849), t24823, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24824 = p_18123; ({ const Value t24825[] = {Value(9.0)}; invoke(t24824, NM(606), SITE(15850), t24825, uint32_t(1)); }); })});
(void)({ const Value t24826 = TX(1078); set(p_18123, NM(84), t24826, SITE(15851)); t24826; });
(void)(co_await Each{({ const Value t24827 = p_18123; ({ const Value t24828[] = {TX(1125), Value(7.0), made(SHAPE(182), {TX(1078)})}; invoke(t24827, NM(1140), SITE(15852), t24828, uint32_t(3)); }); })});
(void)({ const Value t24829 = ({ 0.0; undefined; }); set(p_18123, NM(84), t24829, SITE(15853)); t24829; });
(void)(co_await Each{({ const Value t24830 = c2_18121; ({ const Value t24831[] = {p_18123}; invoke(t24830, NM(1147), SITE(15854), t24831, uint32_t(1)); }); })});
(void)({ const Value t24832 = c2_18121; invoke(t24832, NM(1148), SITE(15855), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24833 = S44_18117; ({ const Value t24834[] = {Value(1.4)}; invoke(t24833, NM(859), SITE(15856), t24834, uint32_t(1)); }); })});
(void)({ const Value t24835 = c2_18121; invoke(t24835, NM(1149), SITE(15857), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1628(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1628(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67094
static Sleeper g1748(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18405 = c[0]; 
Value a2_18406 = ({ const Value t26720 = S44_18405; ({ const Value t26721[] = {({ const Value t26722 = S44_18405; ({ const Value t26723[] = {TX(53), TX(1122), TX(1123)}; invoke(t26722, NM(1137), SITE(17110), t26723, uint32_t(3)); }); }), ({ const Value t26724 = S44_18405; ({ const Value t26725[] = {TX(13), TX(9)}; invoke(t26724, NM(1137), SITE(17111), t26725, uint32_t(2)); }); })}; invoke(t26720, NM(1138), SITE(17112), t26721, uint32_t(2)); }); });
(void)({ const double t26726 = 2.0; set(a2_18406, NM(297), Value(t26726), SITE(17113)); t26726; });
(void)({ const Value t26727 = TX(1683); set(a2_18406, NM(597), t26727, SITE(17114)); t26727; });
(void)({ const Value t26728 = TX(1684); set(a2_18406, NM(588), t26728, SITE(17115)); t26728; });
(void)(co_await Each{({ const Value t26729 = a2_18406; ({ const Value t26730[] = {get(S44_18405, NM(7), SITE(17116)), get(S44_18405, NM(522), SITE(17117)), made(SHAPE(271), {Value(0.7)})}; invoke(t26729, NM(1136), SITE(17118), t26730, uint32_t(3)); }); })});
{ double i_18408 = 0.0;
for (; (i_18408 < 4.0); (i_18408 = (i_18408 + 1.0))) {
{
(void)(co_await Each{({ const Value t26732 = a2_18406; ({ const Value t26733[] = {TX(1418), ({ const Value t26734 = S44_18405; ({ const Value t26735[] = {Value(5.0), Value(10.0)}; invoke(t26734, NM(126), SITE(17119), t26735, uint32_t(2)); }); }), made(SHAPE(273), {Value((truthy(({ const Value t26736 = S44_18405; ({ const Value t26737[] = {Value(0.5)}; invoke(t26736, NM(124), SITE(17120), t26737, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t26732, NM(1140), SITE(17121), t26733, uint32_t(3)); }); })});
if (truthy(({ const Value t26738 = S44_18405; ({ const Value t26739[] = {Value(0.5)}; invoke(t26738, NM(124), SITE(17122), t26739, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26740 = a2_18406; ({ const Value t26741[] = {TX(1380), Value(4.0), made(SHAPE(182), {TX(1667)})}; invoke(t26740, NM(1140), SITE(17123), t26741, uint32_t(3)); }); })});
}
}
} }
Value b_18407 = ({ const Value t26742 = S44_18405; ({ const Value t26743[] = {TX(1403), TX(13)}; invoke(t26742, NM(1138), SITE(17124), t26743, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26744 = b_18407; ({ const Value t26745[] = {Value((num(get(S44_18405, NM(7), SITE(17125))) - 1.0)), get(S44_18405, NM(522), SITE(17126)), made(SHAPE(282), {Value(true)})}; invoke(t26744, NM(1136), SITE(17127), t26745, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26746 = S44_18405; ({ const Value t26747[] = {({ const Value t26748 = a2_18406; ({ const Value t26749[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26748, NM(1140), SITE(17128), t26749, uint32_t(3)); }); }), ({ const Value t26750 = b_18407; ({ const Value t26751[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26750, NM(1140), SITE(17129), t26751, uint32_t(3)); }); })}; invoke(t26746, NM(292), SITE(17130), t26747, uint32_t(2)); }); })});
(void)({ const Value t26752 = S44_18405; ({ const Value t26753[] = {({ const Value t26754 = b_18407; ({ const Value t26755[] = {Value((-1.0))}; invoke(t26754, NM(143), SITE(17131), t26755, uint32_t(1)); }); })}; invoke(t26752, NM(453), SITE(17132), t26753, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26756 = a2_18406; ({ const Value t26757[] = {Value(0.0), made(SHAPE(271), {Value(0.7)})}; invoke(t26756, NM(143), SITE(17133), t26757, uint32_t(2)); }); })});
co_return undefined;
}
Value w1748(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1748(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67194
Value w1754(const Call& c) { (void)c;   const Value S44_18427 = c.fn->held_()[0];  Value a2_18434 = c[0]; 
return ({ const Value t26965 = a2_18434; ({ const Value t26966[] = {get(a2_18434, NM(428), SITE(17280)), get(S44_18427, NM(522), SITE(17281))}; invoke(t26965, NM(1136), SITE(17282), t26966, uint32_t(2)); }); });
}
// function 67595
Value w1801(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18575 = c.fn->held_()[0]; const Value at19_18581 = c.fn->held_()[1];  Value a2_18582 = c[0]; Value i_18583 = c[1]; 
return ({ const Value t27869[] = {S44_18575, a2_18582, add(at19_18581, Value(((num(i_18583) - 1.0) * 0.9))), ({ const Value t27870 = S44_18575; ({ const Value t27871[] = {Value(0.3), Value(0.6)}; invoke(t27870, NM(126), SITE(17839), t27871, uint32_t(2)); }); })}; call(G.leap_7552, undefined, t27869, uint32_t(4)); });
}
// function 69452
Value w1894(const Call& c) { (void)c;   const Value S44_18874 = c.fn->held_()[0];  Value a2_18878 = c[0]; Value i_18879 = c[1]; 
return ({ const Value t29618 = a2_18878; ({ const Value t29619[] = {Value(({ double t29620 = (num(get(S44_18874, NM(7), SITE(19000))) - 2.0); (t29620 + (num(i_18879) * 1.1)); })), get(S44_18874, NM(522), SITE(19001))}; invoke(t29618, NM(1136), SITE(19002), t29619, uint32_t(2)); }); });
}
// function 69497
Value w1906(const Call& c) { (void)c;     Value a2_18896 = c[0]; Value i_18897 = c[1]; 
return ({ const Value t29717 = a2_18896; ({ const Value t29718[] = {(truthy(i_18897) ? TX(637) : TX(929)), Value(3.0)}; invoke(t29717, NM(1140), SITE(19064), t29718, uint32_t(2)); }); });
}
// shines 72769
Value f1968(Value col2_19324, Value mixc18_19307, Value L5_19308, double g_19301) { 
return ({ const Value t30832[] = {({ const Value t30833 = L5_19308; ({ const Value t30834[] = {col2_19324}; invoke(t30833, NM(193), SITE(20134), t30834, uint32_t(1)); }); }), ({ const Value t30835[] = {col2_19324, listed({Value(5.0), Value(7.0), Value(8.0)}), Value(((0.4 * num(get(L5_19308, NM(549), SITE(20135)))) * (1.0 - Jmin(1.0, g_19301))))}; call(mixc18_19307, undefined, t30835, uint32_t(3)); }), Value(Jmax(num(get(L5_19308, NM(549), SITE(20136))), Jmin(1.0, g_19301)))}; call(mixc18_19307, undefined, t30832, uint32_t(3)); });
}
Value w1968(const Call& c) { (void)c; const Value mixc18_19307 = c.fn->held_()[0]; const Value L5_19308 = c.fn->held_()[1]; const double g_19301 = num(c.fn->held_()[2]); return Value(f1968(c[0], mixc18_19307, L5_19308, g_19301)); }
// function 73351
Value w1983(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_19564 = c.fn->held_()[0]; const Value cx_19569 = c.fn->held_()[1]; const double ar_19586 = num(c.fn->held_()[2]); const double al_19585 = num(c.fn->held_()[3]); const Value ice_19581 = c.fn->held_()[4]; const Value s1_19579 = c.fn->held_()[5]; const Value s2_19580 = c.fn->held_()[6]; const Value k_19571 = c.fn->held_()[7]; const Value gone2_19582 = c.fn->held_()[8]; const Value ph_19567 = c.fn->held_()[9]; const Value wa_19570 = c.fn->held_()[10]; const Value top0_19587 = c.fn->held_()[11]; const double dome3_19588 = num(c.fn->held_()[12]); const Value thin4_19590 = c.fn->held_()[13]; const Value droop_19589 = c.fn->held_()[14]; const Value foot8_19572 = c.fn->held_()[15]; const double rain2_19591 = num(c.fn->held_()[16]); const double rx_19594 = num(c.fn->held_()[17]); const double rw_19595 = num(c.fn->held_()[18]);  Value X_19596 = c[0]; Value Y_19597 = c[1]; Value o_19598 = c[2]; 
(void)({ const Value t31236[] = {X_19596, Y_19597, o_19598}; call(body3_19564, undefined, t31236, uint32_t(3)); });
Value a2_19599 = G.A_2290; Value h4_19600 = G.H3_2291; Value q2_19601 = G.O_2292; Value v__19602 = G.F__2293;
double d_19603 = (num(X_19596) - num(cx_19569)); double D11_19604 = std::sqrt(((d_19603 * d_19603) + 0.0025)); double lee_19605 = (0.5 - (0.5 * std::tanh((d_19603 / 0.07)))); Value reach9_19606 = ({ const Value t31237[] = {Value(ar_19586), Value(al_19585), Value(lee_19605)}; call(G.mix3_265, undefined, t31237, uint32_t(3)); }); double side8_19607 = (D11_19604 / num(reach9_19606)); double soft9_19608 = (num(({ const Value t31238[] = {Y_19597, Value(0.46), Value(0.8)}; call(G.ease_267, undefined, t31238, uint32_t(3)); })) * num(ice_19581));
if (((soft9_19608 > 0.0) && less(a2_19599, Value(0.0), 1))) {
{
Value v_19609 = ({ const Value t31239[] = {({ Value t31241 = add(Value((num(X_19596) * 1.5)), s1_19579); add(t31241, Value((0.1 * num(({ const Value t31240[] = {Value((num(X_19596) * 3.0)), Value((num(Y_19597) * 2.0))}; call(G.fb_2288, undefined, t31240, uint32_t(2)); }))))); }), add(Value((num(Y_19597) * 0.42)), s2_19580)}; call(G.fb_2288, undefined, t31239, uint32_t(2)); });
(void)(h4_19600 = ({ const Value t31242[] = {h4_19600, Value(({ double t31243 = ((0.5 * num(h4_19600)) + 0.1); (t31243 + (0.05 * num(v_19609))); })), Value((0.8 * soft9_19608))}; call(G.mix3_265, undefined, t31242, uint32_t(3)); }));
(void)(q2_19601 = ({ const Value t31244[] = {q2_19601, Value((0.1 + (0.22 * num(({ const Value t31245[] = {Value((0.4 - num(v_19609)))}; call(G.clamp4_264, undefined, t31245, uint32_t(1)); }))))), Value((0.55 * soft9_19608))}; call(G.mix3_265, undefined, t31244, uint32_t(3)); }));
(void)(a2_19599 = Value(({ Value t31247 = a2_19599; (num(t31247) * (1.0 - ((0.25 * soft9_19608) * num(({ const Value t31246[] = {Value((0.16 - num(v_19609))), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31246, uint32_t(3)); }))))); })));
(void)(v__19602 = Value((num(v__19602) * (1.0 - (0.72 * soft9_19608)))));
(void)(a2_19599 = Value(({ Value t31249 = a2_19599; (num(t31249) * (1.0 - (num(ice_19581) * num(({ const Value t31248[] = {Y_19597, Value((num(k_19571) - 0.13)), add(k_19571, Value(0.01))}; call(G.ease_267, undefined, t31248, uint32_t(3)); }))))); })));
}
}
if (less(gone2_19582, Value(0.0), 1)) {
(void)(a2_19599 = Value(({ Value t31253 = a2_19599; (num(t31253) * (1.0 - (num(gone2_19582) * num(({ const Value t31250[] = {Value(({ double t31252 = (1.12 - num(Y_19597)); (t31252 + (0.5 * num(({ const Value t31251[] = {add(Value((num(X_19596) * 0.8)), s1_19579), add(Value((num(Y_19597) * 0.8)), s2_19580)}; call(G.fb_2288, undefined, t31251, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_267, undefined, t31250, uint32_t(3)); }))))); })));
}
if (((less(ice_19581, Value(0.0), 1) && less(Y_19597, Value(0.5), 1)) && (side8_19607 < 1.4))) {
{
Value m3_19610 = ({ const Value t31254[] = {add(Value((num(X_19596) * 0.22)), s1_19579), Value(({ double t31255 = (num(Y_19597) * 0.5); (t31255 + (num(ph_19567) * 0.01)); }))}; call(G.fb_2288, undefined, t31254, uint32_t(2)); }); Value m22_19611 = ({ const Value t31256[] = {add(Value((num(X_19596) * 0.8)), s2_19580), add(Value((num(Y_19597) * 1.1)), s1_19579)}; call(G.fb_2288, undefined, t31256, uint32_t(2)); }); double up6_19612 = std::exp((-Jpow((d_19603 / (num(wa_19570) * 0.6)), 2.0))); double top3_19613 = ({ double t31261 = ({ double t31259 = ({ double t31258 = (num(top0_19587) - ((num(({ const Value t31257[] = {Value(0.05), Value(0.022), Value(lee_19605)}; call(G.mix3_265, undefined, t31257, uint32_t(3)); })) * side8_19607) * side8_19607)); (t31258 - (0.016 * num(m3_19610))); }); (t31259 + (0.012 * num(m22_19611))); }); (t31261 + ((dome3_19588 * up6_19612) * (0.7 + (0.9 * num(({ const Value t31260[] = {add(Value((num(X_19596) * 1.2)), s1_19579), Value((num(Y_19597) * 1.2))}; call(G.wo_2289, undefined, t31260, uint32_t(2)); })))))); }); double bell5_19614 = std::exp(({ double t31263 = (-Jmax(0.0, (D11_19604 - (num(wa_19570) * 0.62)))); (t31263 / num(({ const Value t31262[] = {Value(0.05), Value(0.1), Value(lee_19605)}; call(G.mix3_265, undefined, t31262, uint32_t(3)); }))); })); double thick_19615 = ({ Value t31264 = add(add(thin4_19590, Value((0.055 * (1.0 - Jmin(1.0, side8_19607))))), Value((0.16 * bell5_19614))); (num(t31264) * (1.0 - (0.35 * num(gone2_19582)))); }); double low9_19616 = ({ double t31266 = ({ double t31265 = ((top3_19613 - thick_19615) - ((num(droop_19589) * side8_19607) * lee_19605)); (t31265 + (0.034 * num(m22_19611))); }); (t31266 + (0.02 * num(m3_19610))); }); Value t_19617 = ({ const Value t31267[] = {Value(((num(Y_19597) - low9_19616) / Jmax(0.01, thick_19615)))}; call(G.clamp4_264, undefined, t31267, uint32_t(1)); });
Value fan2_19618 = ({ const Value t31268[] = {add(Value((d_19603 * 0.2)), s1_19579), add(Value((({ double t31269 = (num(t_19617) * 0.22); (t31269 + (0.1 * num(m3_19610))); }) * (1.0 + (0.4 * side8_19607)))), s2_19580)}; call(G.fb_2288, undefined, t31268, uint32_t(2)); }); Value fine2_19619 = ({ const Value t31270[] = {add(Value((d_19603 * 0.42)), s2_19580), add(Value(({ double t31271 = (num(t_19617) * 0.62); (t31271 + (0.08 * num(m22_19611))); })), s1_19579)}; call(G.fb_2288, undefined, t31270, uint32_t(2)); }); double rag_19620 = ({ double t31273 = ({ double t31272 = (side8_19607 + (0.34 * num(m3_19610))); (t31272 + (0.3 * num(fan2_19618))); }); (t31273 + (0.12 * num(m22_19611))); }); double e_19621 = (({ double t31283 = ({ double t31278 = ({ Value t31276 = ({ const Value t31274[] = {Y_19597, Value(((low9_19616 - 0.03) - (0.045 * side8_19607))), Value((low9_19616 + 0.06))}; call(G.ease_267, undefined, t31274, uint32_t(3)); }); (num(t31276) * (1.0 - num(({ const Value t31275[] = {Y_19597, Value((top3_19613 - 0.022)), Value((top3_19613 + 0.014))}; call(G.ease_267, undefined, t31275, uint32_t(3)); })))); }); (t31278 * (1.0 - num(({ const Value t31277[] = {Value(rag_19620), Value(0.42), Value(1.12)}; call(G.ease_267, undefined, t31277, uint32_t(3)); })))); }); (t31283 * num(({ const Value t31279[] = {Value((1.02 + ({ double t31282 = ({ double t31280 = (0.7 * num(fan2_19618)); (t31280 + (0.55 * num(fine2_19619))); }); (t31282 * num(({ const Value t31281[] = {Value(side8_19607), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t31281, uint32_t(3)); }))); })))}; call(G.clamp4_264, undefined, t31279, uint32_t(1)); }))); }) * num(ice_19581));
if ((e_19621 > 0.004)) {
{
double e__19622 = ({ Value t31285 = ({ const Value t31284[] = {Value(e_19621), Value(0.0), Value(0.9)}; call(G.ease_267, undefined, t31284, uint32_t(3)); }); (num(t31285) * (1.0 - ((0.55 * up6_19612) * num(a2_19599)))); }); double w_19623 = (e__19622 / ((e__19622 + (num(a2_19599) * (1.0 - e__19622))) + 0.001)); Value a0_19624 = a2_19599;
(void)(v__19602 = ({ const Value t31286[] = {v__19602, Value(0.3), ({ const Value t31287[] = {Value(e_19621), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31287, uint32_t(3)); })}; call(G.mix3_265, undefined, t31286, uint32_t(3)); }));
(void)(h4_19600 = ({ const Value t31288[] = {h4_19600, Value(({ double t31290 = ({ double t31289 = (0.26 + (0.07 * num(t_19617))); (t31289 + (0.018 * num(fan2_19618))); }); (t31290 + (0.005 * num(fine2_19619))); })), Value(w_19623)}; call(G.mix3_265, undefined, t31288, uint32_t(3)); }));
(void)(q2_19601 = ({ const Value t31291[] = {q2_19601, Value(({ double t31297 = ({ double t31295 = (({ double t31293 = (0.5 * (1.0 - (0.9 * num(a0_19624)))); (t31293 * (1.0 - num(({ const Value t31292[] = {t_19617, Value(0.02), Value(0.75)}; call(G.ease_267, undefined, t31292, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side8_19607)))); (t31295 + (0.26 * num(({ const Value t31294[] = {Value((0.35 - num(fan2_19618)))}; call(G.clamp4_264, undefined, t31294, uint32_t(1)); })))); }); (t31297 + (0.2 * num(({ const Value t31296[] = {Value((0.3 - num(fine2_19619)))}; call(G.clamp4_264, undefined, t31296, uint32_t(1)); })))); })), Value(w_19623)}; call(G.mix3_265, undefined, t31291, uint32_t(3)); }));
(void)(a2_19599 = Value((1.0 - ({ double t31300 = (1.0 - num(a2_19599)); (t31300 * (1.0 - ({ Value t31299 = ({ const Value t31298[] = {Value(e_19621)}; call(G.clamp4_264, undefined, t31298, uint32_t(1)); }); (num(t31299) * ((0.96 - (0.34 * Jmin(1.0, side8_19607))) - (0.28 * num(gone2_19582)))); }))); }))));
}
}
}
}
if ((less(Y_19597, add(foot8_19572, Value(0.05)), 0) && (rain2_19591 > 0.0))) {
{
double u_19625 = (({ double t31301 = (num(X_19596) - rx_19594); (t31301 + ((num(Y_19597) - num(foot8_19572)) * 0.5)); }) / rw_19595); Value st6_19626 = ({ const Value t31302[] = {add(Value(({ double t31303 = (num(X_19596) * 1.1); (t31303 + (num(Y_19597) * 0.55)); })), s1_19579), Value((num(Y_19597) * 0.05))}; call(G.fb_2288, undefined, t31302, uint32_t(2)); }); double v_19627 = ({ double t31308 = ({ double t31306 = (((std::exp((((-u_19625) * u_19625) * 1.3)) * num(({ const Value t31304[] = {Value((0.7 + (0.7 * num(st6_19626))))}; call(G.clamp4_264, undefined, t31304, uint32_t(1)); }))) * rain2_19591) * 0.78); (t31306 * num(({ const Value t31305[] = {Y_19597, Value((-0.05)), Value(0.05)}; call(G.ease_267, undefined, t31305, uint32_t(3)); }))); }); (t31308 * (1.0 - num(({ const Value t31307[] = {Y_19597, Value((num(foot8_19572) - 0.02)), add(foot8_19572, Value(0.05))}; call(G.ease_267, undefined, t31307, uint32_t(3)); })))); });
if ((v_19627 > 0.003)) {
{
(void)(v__19602 = Value(({ Value t31310 = v__19602; (num(t31310) * (1.0 - ({ double t31309 = (v_19627 * (1.0 - num(a2_19599))); (t31309 / (1.0 - ((1.0 - num(a2_19599)) * (1.0 - v_19627)))); }))); })));
(void)(h4_19600 = ({ const Value t31311[] = {h4_19600, Value(0.2), Value((v_19627 * (1.0 - num(a2_19599))))}; call(G.mix3_265, undefined, t31311, uint32_t(3)); }));
(void)(q2_19601 = ({ const Value t31312[] = {q2_19601, Value(0.62), Value((v_19627 * (1.0 - num(a2_19599))))}; call(G.mix3_265, undefined, t31312, uint32_t(3)); }));
(void)(a2_19599 = Value((1.0 - ((1.0 - num(a2_19599)) * (1.0 - v_19627)))));
}
}
}
}
(void)(G.A_2290 = Value(({ Value t31315 = a2_19599; (num(t31315) * num(({ const Value t31313[] = {Value(0.62), Value(1.0), ({ const Value t31314[] = {Y_19597, Value(0.06), Value(0.34)}; call(G.ease_267, undefined, t31314, uint32_t(3)); })}; call(G.mix3_265, undefined, t31313, uint32_t(3)); }))); })));
(void)(G.H3_2291 = h4_19600);
(void)(G.O_2292 = ({ const Value t31316[] = {q2_19601}; call(G.clamp4_264, undefined, t31316, uint32_t(1)); }));
(void)(G.F__2293 = v__19602);
return undefined;
}
// high4 74892
double f2014(Value e_20172, Value plane2_20150, Value r4_20137, Value f3_20021, double T1_20158) { 
return (truthy(plane2_20150) ? (({ Value t32440 = get(get(e_20172, NM(124), SITE(20961)), NM(1247), SITE(20962)); (num(t32440) - num(element(get(r4_20137, NM(174), SITE(20963)), 0.0))); }) * num(f3_20021)) : T1_20158);
}
// hourAt 75816
Value f2034(Value tz_20422, Value when2_20423) { if (missing(when2_20423)) when2_20423 = construct(global(NM(745), SITE(21183)), nullptr, uint32_t(0)); 
{ try {
Value p_20424 = ({ const Value t32704 = global(NM(50), SITE(21184)); ({ const Value t32705[] = {({ const Value t32709 = ({ const Value t32707 = ({ const Value t32706[] = {TX(1820), made(SHAPE(398), {tz_20422, TX(1821), TX(1821), TX(1822)})}; construct(get(global(NM(1385), SITE(21185)), NM(1386), SITE(21186)), t32706, uint32_t(2)); }); ({ const Value t32708[] = {when2_20423}; invoke(t32707, NM(1387), SITE(21187), t32708, uint32_t(1)); }); }); ({ const Value t32710[] = {Value(function(w2035, "", 1, {}, 2))}; invoke(t32709, NM(16), SITE(21188), t32710, uint32_t(1)); }); })}; invoke(t32704, NM(1388), SITE(21189), t32705, uint32_t(1)); }); });
return Value(({ double t32711 = num(get(p_20424, NM(633), SITE(21190))); (t32711 + (num(get(p_20424, NM(1383), SITE(21191))) / 60.0)); }));
}
 catch (Thrown& t32703) { (void)t32703; 
return ({ Value t32714 = ({ const Value t32712 = when2_20423; invoke(t32712, NM(1389), SITE(21192), nullptr, uint32_t(0)); }); add(t32714, Value((num(({ const Value t32713 = when2_20423; invoke(t32713, NM(1390), SITE(21193), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// function 76941
Value w2049(const Call& c) { (void)c;     Value a2_20514 = c[0]; Value b_20515 = c[1]; 
return (({ Value t32864 = element(b_20515, 0.0); less(t32864, add(element(a2_20514, 0.0), Value(0.001)), 1); }) ? b_20515 : a2_20514);
}
// grow3 79547
Value f2114(double i_20974, Value sd_20955, double n3_20927, Value G23_20954, Value world_20937, Value RG_20945, Value z_20928, Value z2_20929, Value land3_20938, Value seaNow_20952, Value rill_20953) { Globals& G = *now_; 
double X_20975 = (num(add(Value(i_20974), ({ const Value t33873[] = {sd_20955, Value((1200.0 + n3_20927)), Value(i_20974)}; call(G.hash_268, undefined, t33873, uint32_t(3)); }))) * num(G23_20954)); const Value t33876 = listOf(({ const Value t33874 = world_20937; ({ const Value t33875[] = {Value(X_20975)}; invoke(t33874, NM(658), SITE(21753), t33875, uint32_t(1)); }); })); Value ka_20976 = element(t33876, 0.0); Value kb_20977 = element(t33876, 1.0); Value t_20978 = element(t33876, 2.0); Value R6_20979 = element(RG_20945, (less(({ const Value t33877[] = {sd_20955, Value((1220.0 + n3_20927)), Value(i_20974)}; call(G.hash_268, undefined, t33877, uint32_t(3)); }), t_20978, 0) ? kb_20977 : ka_20976));
if (truthy(({ const Value t33878 = get(R6_20979, NM(462), SITE(21754)); truthy(t33878) ? t33878 : get(R6_20979, NM(176), SITE(21755)); }))) {
return null;
}
double u_20980 = (0.06 + (0.88 * num(({ const Value t33879[] = {sd_20955, Value((1240.0 + n3_20927)), Value(i_20974)}; call(G.hash_268, undefined, t33879, uint32_t(3)); })))); Value zz_20981 = ({ const Value t33880[] = {z_20928, z2_20929, Value(u_20980)}; call(G.mix3_265, undefined, t33880, uint32_t(3)); });
if (truthy(({ const Value t33885 = ({ const Value t33881 = get(land3_20938, NM(561), SITE(21756)); ({ const Value t33882[] = {Value(X_20975), zz_20981}; invoke(t33881, NM(729), SITE(21757), t33882, uint32_t(2)); }); }); truthy(t33885) ? t33885 : Value(less(({ const Value t33883 = land3_20938; ({ const Value t33884[] = {Value(X_20975), zz_20981}; invoke(t33883, NM(531), SITE(21758), t33884, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_20983 = ({ const Value t33886 = land3_20938; ({ const Value t33887[] = {Value(X_20975), z_20928}; invoke(t33886, NM(81), SITE(21759), t33887, uint32_t(2)); }); }); Value h22_20984 = f2115(X_20975, z2_20929, world_20937, land3_20938);
if (truthy(({ const Value t33890 = ({ const Value t33888 = seaNow_20952; !truthy(t33888) ? t33888 : Value((Jmin(num(h1_20983), num(h22_20984)) < 2.0)); }); truthy(t33890) ? t33890 : ({ const Value t33889 = rill_20953; !truthy(t33889) ? t33889 : Value(less(Value(Jmin(num(h1_20983), num(h22_20984))), add(rill_20953, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_20985 = ({ const Value t33891[] = {R6_20979}; call(G.bears_2544, undefined, t33891, uint32_t(1)); }); Value r4_20986 = ({ const Value t33892[] = {sd_20955, Value((1260.0 + n3_20927)), Value(i_20974)}; call(G.hash_268, undefined, t33892, uint32_t(3)); }); Value k_20987 = (less(r4_20986, element(q2_20985, 0.0), 0) ? TX(85) : (less(r4_20986, ({ Value t33898 = element(q2_20985, 0.0); add(t33898, element(q2_20985, 1.0)); }), 0) ? TX(25) : (less(r4_20986, ({ Value t33897 = ({ Value t33896 = element(q2_20985, 0.0); add(t33896, element(q2_20985, 1.0)); }); add(t33897, element(q2_20985, 2.0)); }), 0) ? TX(1952) : (less(r4_20986, ({ Value t33895 = ({ Value t33894 = ({ Value t33893 = element(q2_20985, 0.0); add(t33893, element(q2_20985, 1.0)); }); add(t33894, element(q2_20985, 2.0)); }); add(t33895, element(q2_20985, 3.0)); }), 0) ? TX(86) : null)))); double W9_20988 = (5.0 + (15.0 * Jpow(num(({ const Value t33899[] = {sd_20955, Value((1280.0 + n3_20927)), Value(i_20974)}; call(G.hash_268, undefined, t33899, uint32_t(3)); })), 2.0))); Value e_20989 = ({ const Value t33900 = land3_20938; ({ const Value t33901[] = {Value((X_20975 + W9_20988)), z_20928}; invoke(t33900, NM(81), SITE(21760), t33901, uint32_t(2)); }); }); Value e2_20990 = f2115((X_20975 + W9_20988), z2_20929, world_20937, land3_20938);
return made(SHAPE(412), {Value(X_20975), Value(u_20980), zz_20981, listed({h1_20983, h22_20984}), listed({e_20989, e2_20990}), k_20987, Value(W9_20988), Value((less(({ const Value t33902[] = {sd_20955, Value(1300.0), Value(((X_20975 / 60.0) + (n3_20927 * 5.0)))}; call(G.noise_269, undefined, t33902, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t33903[] = {sd_20955, Value((1310.0 + n3_20927)), Value(i_20974)}; call(G.hash_268, undefined, t33903, uint32_t(3)); }), Value(i_20974)});
}
// glint 81460
Value f2273(Value K2_22127, Value x_22128, double y_22129, double m3_22130, Value a2_22131) { 
const Value t35864 = K2_22127; needObject(t35864); Value c2_22132 = get(t35864, NM(186), SITE(22853)); Value css12_22133 = get(t35864, NM(479), SITE(22854)); Value LAMP11_22134 = get(t35864, NM(1451), SITE(22855)); Value WHITE36_22135 = get(t35864, NM(1234), SITE(22856)); double dim15_22136 = (1.0 - (0.6 * num(({ const Value t35865 = get(K2_22127, NM(1452), SITE(22857)); truthy(t35865) ? t35865 : Value(0.0); })))); double r4_22137 = ((1.5 * m3_22130) * (0.6 + (0.4 * dim15_22136))); Value g_22138 = ({ const Value t35866 = c2_22132; ({ const Value t35867[] = {x_22128, Value(y_22129), Value(0.0), x_22128, Value(y_22129), Value(r4_22137)}; invoke(t35866, NM(44), SITE(22858), t35867, uint32_t(6)); }); });
(void)({ const Value t35868 = g_22138; ({ const Value t35869[] = {Value(0.0), ({ const Value t35870[] = {WHITE36_22135, Value((0.95 * num(a2_22131)))}; call(css12_22133, undefined, t35870, uint32_t(2)); })}; invoke(t35868, NM(45), SITE(22859), t35869, uint32_t(2)); }); });
(void)({ const Value t35871 = g_22138; ({ const Value t35872[] = {Value(0.14), ({ const Value t35873[] = {LAMP11_22134, Value(((0.6 * num(a2_22131)) * dim15_22136))}; call(css12_22133, undefined, t35873, uint32_t(2)); })}; invoke(t35871, NM(45), SITE(22860), t35872, uint32_t(2)); }); });
(void)({ const Value t35874 = g_22138; ({ const Value t35875[] = {Value(0.5), ({ const Value t35876[] = {LAMP11_22134, Value(((0.12 * num(a2_22131)) * dim15_22136))}; call(css12_22133, undefined, t35876, uint32_t(2)); })}; invoke(t35874, NM(45), SITE(22861), t35875, uint32_t(2)); }); });
(void)({ const Value t35877 = g_22138; ({ const Value t35878[] = {Value(1.0), ({ const Value t35879[] = {LAMP11_22134, Value(0.0)}; call(css12_22133, undefined, t35879, uint32_t(2)); })}; invoke(t35877, NM(45), SITE(22862), t35878, uint32_t(2)); }); });
(void)({ const Value t35880 = g_22138; set(c2_22132, NM(27), t35880, SITE(22863)); t35880; });
(void)({ const Value t35881 = c2_22132; ({ const Value t35882[] = {Value((num(x_22128) - r4_22137)), Value((y_22129 - r4_22137)), Value((2.0 * r4_22137)), Value((2.0 * r4_22137))}; invoke(t35881, NM(46), SITE(22864), t35882, uint32_t(4)); }); });
return undefined;
}
// banks2 85694
Value f2485(Box* FARS2_22318, Box* f3_22208, Box* dz_22200, Value world_22189, Box* white2_22239, Box* near14_22339, Box* blocked_22345, Value bridges_22340, Box* stop2_22343, Box* L5_22245, Box* c2_22187, Box* PX_22223, Box* PY_22224, Box* X0_22323, Box* X1_22324, Box* tunnels_22341, Box* stations_22342, Box* carX_22218, Box* s2_22210, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
Value z_24107 = add(FARS2_22318->v, Value(0.75)); double m3_24109 = (num(f3_22208->v) / num(add(z_24107, dz_22200->v)));
double step5_24112 = 1.5; Value up6_24113 = ({ const Value t41467[] = {get(L5_22245->v, NM(104), SITE(26280)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41468 = (0.2 + (0.16 * num(get(L5_22245->v, NM(548), SITE(26281))))); (t41468 + (0.64 * num(get(L5_22245->v, NM(502), SITE(26282))))); }))}; call(G.mixc3_2579, undefined, t41467, uint32_t(3)); }); Value low9_24114 = ({ const Value t41469[] = {up6_24113, ({ const Value t41470[] = {get(L5_22245->v, NM(104), SITE(26283)), get(L5_22245->v, NM(13), SITE(26284)), Value(0.5)}; call(G.mixc3_2579, undefined, t41470, uint32_t(3)); }), Value(0.22)}; call(G.mixc3_2579, undefined, t41469, uint32_t(3)); });
Box* l_24115 = box(Value(array()));

{ double X_24137 = (std::floor((num(X0_22323->v) / step5_24112)) * step5_24112);
for (; ({ double t41472 = X_24137; less(Value(t41472), add(X1_22324->v, Value(step5_24112)), 2); }); (void)(X_24137 = (X_24137 + step5_24112))) {
{
if (f2488(X_24137, near14_22339, blocked_22345, bridges_22340, stop2_22343, tunnels_22341, stations_22342)) {
(void)({ const Value t41473 = l_24115->v; ({ const Value t41474[] = {listed({Value(X_24137), Value(Jmax(0.06, f2487(X_24137, world_22189, white2_22239)))})}; invoke(t41473, NM(2), SITE(26285), t41474, uint32_t(1)); }); });
} else {
(void)f2492(l_24115, c2_22187, PX_22223, PY_22224, world_22189, low9_24114, up6_24113, m3_24109, z_24107, L5_22245, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217);
}
}
} }
(void)f2492(l_24115, c2_22187, PX_22223, PY_22224, world_22189, low9_24114, up6_24113, m3_24109, z_24107, L5_22245, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217);
return undefined;
}
// bays2 85803
Value f2504(Box* inTunnel_22305, Box* land3_22205, Box* X0_22323, Box* X1_22324, Box* along4_22419, Box* c2_22187, Box* PX_22223, Box* PY_22224, Value world_22189, Box* frost_22278, Value asphalt_22421, Box* L5_22245, Box* ground9_22281, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217, Box* snowy7_22277, Box* white2_22239) { Globals& G = *now_; 
if (truthy(inTunnel_22305->v)) {
return undefined;
}
for (Walk t41652(({ const Value t41653 = get(land3_22205->v, NM(271), SITE(26376)); ({ const Value t41654[] = {Value((num(X0_22323->v) - 10.0)), add(X1_22324->v, Value(10.0)), Value((-1.0))}; invoke(t41653, NM(1562), SITE(26377), t41654, uint32_t(3)); }); })); t41652.next();) { Value q2_24189 = t41652.now();
{
if (truthy(get(q2_24189, NM(462), SITE(26378)))) {
continue;
}
Value XS_24190 = ({ Value t41655 = get(q2_24189, NM(60), SITE(26379)); f2478(t41655, get(q2_24189, NM(129), SITE(26380)), Value(3.0)); });
(void)({ const Value t41656 = c2_22187->v; invoke(t41656, NM(119), SITE(26381), nullptr, uint32_t(0)); });
(void)({ const Value t41657 = XS_24190; ({ const Value t41658[] = {Value(function(w2507, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), world_22189, Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0)}, 2))}; invoke(t41657, NM(21), SITE(26382), t41658, uint32_t(1)); }); });
{ double i_24197 = (num(lengthOf(XS_24190, SITE(26383))) - 1.0);
for (; (i_24197 >= 0.0); (i_24197 = (i_24197 - 1.0))) {
{
Value X_24198 = element(XS_24190, i_24197); double e_24199 = ({ double t41660 = f2505(X_24198, world_22189); (t41660 + f2506(X_24198, q2_24189)); });
(void)({ const Value t41661 = c2_22187->v; ({ const Value t41662[] = {f2592(X_24198, Value(e_24199), carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(({ const Value t41663 = world_22189; ({ const Value t41664[] = {X_24198}; invoke(t41663, NM(42), SITE(26384), t41664, uint32_t(1)); }); }), Value(e_24199), yh_22220, H0_22217, f3_22208, dz_22200))}; invoke(t41661, NM(276), SITE(26385), t41662, uint32_t(2)); }); });
}
} }
(void)({ const Value t41665 = c2_22187->v; invoke(t41665, NM(277), SITE(26386), nullptr, uint32_t(0)); });
(void)({ Value t41671 = c2_22187->v; ({ const Value t41670 = ({ const Value t41666[] = {f2609((truthy(get(q2_24189, NM(1512), SITE(26388))) ? asphalt_22421 : ({ const Value t41667[] = {({ const Value t41668 = L5_22245->v; ({ const Value t41669[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t41668, NM(193), SITE(26387), t41669, uint32_t(1)); }); }), ground9_22281->v, Value(0.3)}; call(G.mixc3_2579, undefined, t41667, uint32_t(3)); })), Value(0.9), snowy7_22277, white2_22239)}; call(G.css2_2578, undefined, t41666, uint32_t(1)); }); set(t41671, NM(27), t41670, SITE(26389)); t41670; }); });
(void)({ const Value t41672 = c2_22187->v; invoke(t41672, NM(204), SITE(26390), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw5 86065
Value f2529(Value e_24340, Box* PX_22223, Value X_24341, Value z_24344, Box* PY_22224, Value world_22189, double m3_24345, Value far8_24337, Box* hot3_22439, Box* smear_22289, Box* mo_22194, Value st6_22190, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Box* c2_22187, Value box11_22188, Box* right3_22222, Box* land3_22205, Box* s2_22210, Box* v_22197, Box* vel_22196, Box* f3_22208, Box* k_22207, Box* dz_22200, Box* H0_22217, Box* yh_22220, Box* bot_22221, Box* X0_22323, Box* X1_22324, Box* L5_22245, Box* line10_22284, Box* pale2_22283, Box* white2_22239, Box* here3_22215, Box* here__22243, Box* time_22202, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* RG_22201, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* tone3_22288, Box* across4_22371, Box* airy2_22286, Box* frost_22278, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* near14_22339, Box* clearOf_22346, Box* kit__22295, Box* carX_22218, Box* highK_22256) { 
return ({ Value t42054 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); Value t42055 = get(e_24340, NM(83), SITE(26599)); Value t42056 = f2592(X_24341, z_24344, carX_22218, s2_22210, f3_22208, dz_22200); double t42057 = f2593(({ const Value t42052 = world_22189; ({ const Value t42053[] = {X_24341}; invoke(t42052, NM(42), SITE(26600), t42053, uint32_t(1)); }); }), z_24344, yh_22220, H0_22217, f3_22208, dz_22200); f1966(t42054, t42055, t42056, t42057, m3_24345, far8_24337, f2697(X_24341, lamps4_22258, lampK_22255, glare2_22262, own9_22195, highK_22256), num(smear_22289->v), mo_22194->v, e_24340); });
}
Value w2529(const Call& c) { (void)c; const Value e_24340 = c.fn->held_()[0]; Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_24341 = c.fn->held_()[2]; const Value z_24344 = c.fn->held_()[3]; Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22189 = c.fn->held_()[5]; const double m3_24345 = num(c.fn->held_()[6]); const Value far8_24337 = c.fn->held_()[7]; Box* hot3_22439 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* mo_22194 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value st6_22190 = c.fn->held_()[11]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value box11_22188 = c.fn->held_()[20]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* highK_22256 = reinterpret_cast<Box*>(c.fn->held_()[87].b); return Value(f2529(e_24340, PX_22223, X_24341, z_24344, PY_22224, world_22189, m3_24345, far8_24337, hot3_22439, smear_22289, mo_22194, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295, carX_22218, highK_22256)); }
// function 86377
Value w2550(const Call& c) { (void)c;   Box* o_24508 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24509 = c.fn->held_()[1]; const Value H7_24510 = c.fn->held_()[2]; const Value beam2_24511 = c.fn->held_()[3]; Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22189 = c.fn->held_()[6]; Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_22194 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_22253 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* LIT6_22330 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* facing_22232 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* w_22192 = reinterpret_cast<Box*>(c.fn->held_()[25].b); const Value st6_22190 = c.fn->held_()[26]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[32].b); const Value box11_22188 = c.fn->held_()[33]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[88].b);   
return f2551(o_24508->v, z_24509, H7_24510, beam2_24511, f3_22208, dz_22200, world_22189, tone3_22288, L5_22245, airy2_22286, pale2_22283, time_22202, c2_22187, PX_22223, PY_22224, mo_22194, need3_22253, LIT6_22330, near14_22339, carX_22218, s2_22210, yh_22220, H0_22217, facing_22232, sunX_22229, w_22192, st6_22190, keep4_22299, big4_22292, turn8_22204, view10_22225, along4_22419, inTunnel_22305, box11_22188, right3_22222, land3_22205, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, line10_22284, white2_22239, here3_22215, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, clearOf_22346, kit__22295);
}
// verge5 86578
Value f2571(Value R03_24614, Value world_22189, Value V5_22327, Box* X0_22323, double dX_22322, double M7_22325, Value bridges_22340, Box* tunnels_22341, Box* near14_22339, Box* smear_22289, Box* RG_22201, Box* stop2_22343, Box* f3_22208, Box* bot_22221, Box* yh_22220, Box* dz_22200, Box* bare6_22236, Box* white2_22239, Value rested_22406, Value N__22329, Value P15_22326, Box* X1_22324, Box* s2_22210, Value off3_22198, Box* frost_22278, Box* L5_22245, Box* dry6_22279, Box* now5_22270, Box* ground9_22281, Box* carX_22218, Value box11_22188, Box* right3_22222, Box* eye5_22216, Box* c2_22187, Box* PX_22223, Box* PY_22224, Box* WX_22246, Box* pale2_22283, Box* autumn2_22235, Box* rock3_22282, Box* line10_22284, Box* LEAFS2_22273, Box* stations_22342, Value st6_22190, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Box* land3_22205, Box* v_22197, Box* vel_22196, Box* k_22207, Box* H0_22217, Box* here3_22215, Box* here__22243, Box* time_22202, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* tone3_22288, Box* across4_22371, Box* airy2_22286, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* clearOf_22346, Box* kit__22295, Box* snowy7_22277, Box* LIT6_22330, Box* rests_22191, Box* SOFT11_22248, Box* note2_22293, Box* gone__22203, Box* mo_22194, Box* need3_22253, Box* facing_22232, Box* w_22192) { Globals& G = *now_; 
Value q2_24616 = ({ const Value t42839[] = {Value(((num(smear_22289->v) - 0.35) / 1.1))}; call(G.clamp4_264, undefined, t42839, uint32_t(1)); }); Value RR_24617 = element(RG_22201->v, R03_24614); bool town2_24618 = (!!truthy(get(RR_24617, NM(462), SITE(27117))) && !truthy(get(RR_24617, NM(142), SITE(27118)))); Value open__24619 = (truthy(({ const bool t42840 = town2_24618; !t42840 ? Value(t42840) : stop2_22343->v; })) ? add(get(G.STOP_1423, NM(123), SITE(27119)), Value(40.0)) : Value(0.0)); double zb__24620 = (Jmax(3.0, ({ double t42841 = (3.9 * num(f3_22208->v)); (t42841 / Jmax(1.0, (num(bot_22221->v) - num(yh_22220->v)))); })) - num(dz_22200->v)); Value side__24621 = (town2_24618 ? ({ const Value t42842[] = {({ Obj* t42843 = object(4); copyInto(t42843, f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)); t42843->put(NM(450), near14_22339->v); t42843->put(NM(1414), Value(({ Value t42845 = ({ const Value t42844[] = {Value((1.4 - (num(bare6_22236->v) * 2.0)))}; call(G.clamp4_264, undefined, t42844, uint32_t(1)); }); (num(t42845) * (1.0 - num(white2_22239->v))); }))); t42843->put(NM(1594), Value(function(w2573, "parked", 2, {rested_22406, world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0)}, 2))); Value{t42843}; }), made(SHAPE(490), {N__22329, P15_22326, X0_22323->v, Value(dX_22322), Value(M7_22325)}), (truthy(open__24619) ? listed({listed({Value((num(get(stop2_22343->v, NM(103), SITE(27120))) - num(open__24619))), add(get(stop2_22343->v, NM(103), SITE(27121)), open__24619)})}) : Value(array()))}; construct(G.Townside_1577, t42842, uint32_t(3)); }) : null); Value some__24623 = ({ const Value t42850 = ({ const Value t42849 = ({ const Value t42848 = ({ const Value t42847 = ({ const bool t42846 = !town2_24618; t42846 ? Value(t42846) : open__24619; }); truthy(t42847) ? t42847 : get(side__24621, NM(211), SITE(27122)); }); truthy(t42848) ? t42848 : Value(!equal(lengthOf(get(side__24621, NM(329), SITE(27123)), SITE(27124)), Value(1.0))); }); truthy(t42849) ? t42849 : Value(less(element(element(get(side__24621, NM(329), SITE(27125)), 0.0), 0.0), X0_22323->v, 1)); }); truthy(t42850) ? t42850 : Value(less(element(element(get(side__24621, NM(329), SITE(27126)), 0.0), 1.0), X1_22324->v, 0)); }); bool dryland_24624 = !!truthy(get(RR_24617, NM(719), SITE(27127))); bool stony_24625 = ((!!truthy(get(RR_24617, NM(1555), SITE(27128))) || dryland_24624) || !!truthy(get(RR_24617, NM(1395), SITE(27129)))); double zA_24626 = ((num(f2637(s2_22210->v, world_22189)) - 0.9) - num(off3_22198)); double summer3_24627 = (1.0 - num(bare6_22236->v)); bool mow_24628 = ((equal(get(get(world_22189, NM(104), SITE(27130)), NM(80), SITE(27131)), TX(56)) || equal(get(get(world_22189, NM(104), SITE(27132)), NM(80), SITE(27133)), TX(49))) && !stony_24625);
Value leaf4_24629 = f2609(f2604(({ const Value t42851 = L5_22245->v; ({ const Value t42852[] = {f2610(({ const Value t42853 = f2605(get(RR_24617, NM(1537), SITE(27134)), doy_22234); truthy(t42853) ? t42853 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_22189, bare6_22236, doy_22234, here3_22215)}; invoke(t42851, NM(193), SITE(27135), t42852, uint32_t(1)); }); }), L5_22245), undefined, snowy7_22277, white2_22239); Value lo_24630 = ({ const Value t42854[] = {leaf4_24629, ground9_22281->v, Value(0.35)}; call(G.mixc3_2579, undefined, t42854, uint32_t(3)); }); Value blade_24631 = Value(array());
if (truthy(({ const bool t42855 = town2_24618; !t42855 ? Value(t42855) : lengthOf(get(side__24621, NM(329), SITE(27136)), SITE(27137)); }))) {
{
Value own__24652 = f2605(({ const Value t42856 = get(RR_24617, NM(1533), SITE(27138)); !t42856.none() ? t42856 : get(get(world_22189, NM(104), SITE(27139)), NM(1533), SITE(27140)); }), doy_22234); Value floor__24653 = (truthy(({ const Value t42857 = global(NM(122), SITE(27141)); ({ const Value t42858[] = {own__24652}; invoke(t42857, NM(773), SITE(27142), t42858, uint32_t(1)); }); })) ? own__24652 : listed({Value(138.0), Value(134.0), Value(126.0)}));
(void)({ const Value t42859 = side__24621; ({ const Value t42860[] = {made(SHAPE(491), {Value(zb__24620), floor__24653, f2338(frost_22278, L5_22245, snowy7_22277, white2_22239), ground9_22281->v, Value((({ Value t42865 = ({ const Value t42861 = global(NM(14), SITE(27143)); ({ Arr* t42862 = array(1); spread(t42862, floor__24653); const Value t42862r = invoke(t42861, NM(130), SITE(27144), t42862->a, uint32_t(t42862->n)); keep(t42862); t42862r; }); }); (num(t42865) - num(({ const Value t42863 = global(NM(14), SITE(27145)); ({ Arr* t42864 = array(1); spread(t42864, floor__24653); const Value t42864r = invoke(t42863, NM(134), SITE(27146), t42864->a, uint32_t(t42864->n)); keep(t42864); t42864r; }); }))); }) < 34.0)), Value((1.0 - num(({ const Value t42866[] = {Value(((num(smear_22289->v) - 0.3) / 0.3))}; call(G.clamp4_264, undefined, t42866, uint32_t(1)); }))))})}; invoke(t42859, NM(175), SITE(27147), t42860, uint32_t(1)); }); });
}
}
if (town2_24618) {
(void)({ double t42869 = (num(f2637(s2_22210->v, world_22189)) - 0.1); double t42870 = ({ double t42868 = (7.0 - num(dz_22200->v)); Jmax(t42868, (({ double t42867 = (4.6 * num(f3_22208->v)); (t42867 / Jmax(1.0, (num(bot_22221->v) - num(yh_22220->v)))); }) - num(dz_22200->v))); }); Value t42871 = get(world_22189, NM(42), SITE(27148)); f2341(Value(t42869), Value(t42870), t42871, get(world_22189, NM(42), SITE(27149)), near14_22339, box11_22188, right3_22222, c2_22187, tone3_22288, line10_22284, L5_22245, airy2_22286, PX_22223, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217, frost_22278, snowy7_22277, white2_22239, ground9_22281, st6_22190, here3_22215); });
}
if (town2_24618) {
{
for (Walk t42872(near14_22339->v); t42872.next();) { Value i_24654 = t42872.now();
if ((equal(get(i_24654, NM(83), SITE(27150)), TX(486)) && !truthy(get(i_24654, NM(459), SITE(27151))))) {
(void)f2302(i_24654, true, LIT6_22330, c2_22187, dz_22200, f3_22208, PX_22223, PY_22224, yh_22220, carX_22218, near14_22339, X0_22323, X1_22324, L5_22245, s2_22210, H0_22217, doy_22234, world_22189, now5_22270, RG_22201);
}
}
(void)f2569(rested_22406, X0_22323, X1_22324, near14_22339, f3_22208, dz_22200, smear_22289, PX_22223, PY_22224, world_22189, L5_22245, line10_22284, c2_22187, box11_22188, glare2_22262, land3_22205, white2_22239, here3_22215, bare6_22236, autumn2_22235, sunEl_22227, doy_22234, rests_22191, airy2_22286, tone3_22288, SOFT11_22248, herd_22416, time_22202, dust2_22417, veh_22460, turn8_22204, blinkOn_22418, folk4_22412, looks_22411, RG_22201, v_22197, s2_22210, frost_22278, LEAFS2_22273, stroll2_22413, carX_22218, yh_22220, H0_22217, st6_22190, keep4_22299, big4_22292, sunX_22229, view10_22225, along4_22419, inTunnel_22305, right3_22222, vel_22196, k_22207, bot_22221, pale2_22283, here__22243, sky3_22226, lamps4_22258, lampK_22255, thick_22264, win3_22267, hour_22263, dew_22291, snow2_22237, ra_22240, rb_22241, rt_22242, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, dry6_22279, ground9_22281, rock3_22282, ride6_22458, lives_22408, animal_22414, headlamp_22462, clearOf_22346, kit__22295, WX_22246, note2_22293, gone__22203, snowy7_22277, mo_22194, need3_22253, LIT6_22330, facing_22232, w_22192);
}
}
double z0_24633 = zA_24626; double zMin_24634 = Jmax(8.5, (({ double t42873 = (num(eye5_22216->v) * num(f3_22208->v)); (t42873 / Jmax(1.0, (num(bot_22221->v) - num(yh_22220->v)))); }) - 1.0));
if (truthy(some__24623)) {
{ double e_24656 = 0.0;
for (; (e_24656 < 12.0); (e_24656 = (e_24656 + 1.0))) {
{
double z2_24657 = f2577(e_24656, z0_24633); double m4_24658 = (num(f3_22208->v) / num(add(Value(z2_24657), dz_22200->v))); const Value t42875 = listOf(f2576(z2_24657, s2_22210, carX_22218, box11_22188, dz_22200, f3_22208, right3_22222)); Value a3_24659 = element(t42875, 0.0); Value b2_24660 = element(t42875, 1.0);
if ((less(add(Value(z2_24657), dz_22200->v), Value(zMin_24634), 0) || (less(add(Value(z2_24657), dz_22200->v), Value(19.0), 0) && less(dz_22200->v, Value(0.0), 1)))) {
continue;
}
double gap3_24661 = ((dryland_24624 ? 2.2 : (stony_24625 ? 1.0 : 0.62)) * ((e_24656 > 4.0) ? 0.82 : 1.0)); double i0_24662 = std::floor((num(a3_24659) / gap3_24661)); double i1_24663 = std::ceil((num(b2_24660) / gap3_24661));
if ((less(q2_24616, Value(0.97), 0) && !truthy(get(RR_24617, NM(1395), SITE(27152))))) {
{
for (Walk t42876(listed({Value(0.0), Value(1.0)})); t42876.next();) { Value two11_24664 = t42876.now();
{
(void)({ const Value t42877 = c2_22187->v; invoke(t42877, NM(119), SITE(27153), nullptr, uint32_t(0)); });
{ double i_24665 = i0_24662;
for (; (i_24665 <= i1_24663); (i_24665 = (i_24665 + 1.0))) {
{
Value r4_24666 = ({ const Value t42879[] = {get(world_22189, NM(516), SITE(27154)), Value((700.0 + e_24656)), Value(i_24665)}; call(G.hash_268, undefined, t42879, uint32_t(3)); }); double some2_24667 = (dryland_24624 ? 0.5 : (stony_24625 ? 0.7 : 1.0));
if (((!equal(Value(double(less(({ const Value t42880[] = {get(world_22189, NM(516), SITE(27155)), Value((704.0 + e_24656)), Value(i_24665)}; call(G.hash_268, undefined, t42880, uint32_t(3)); }), Value(0.5), 0))), two11_24664) || less(r4_24666, Value(some2_24667), 1)) || ((mow_24628 && (e_24656 > 2.0)) && less(({ const Value t42881[] = {get(world_22189, NM(516), SITE(27156)), Value((708.0 + e_24656)), Value(i_24665)}; call(G.hash_268, undefined, t42881, uint32_t(3)); }), Value(0.5), 0)))) {
continue;
}
double X_24668 = (({ double t42882 = i_24665; (t42882 + (num(r4_24666) / some2_24667)); }) * gap3_24661);
if (f2572(X_24668, z2_24657, world_22189, V5_22327, X0_22323, dX_22322, M7_22325, bridges_22340, tunnels_22341, town2_24618, near14_22339, side__24621, stop2_22343)) {
continue;
}
double zi_24669 = ((e_24656 > 2.0) ? (z2_24657 * (1.0 - (0.11 * num(({ const Value t42883[] = {get(world_22189, NM(516), SITE(27157)), Value(703.0), Value(i_24665)}; call(G.hash_268, undefined, t42883, uint32_t(3)); }))))) : z2_24657); Value x_24670 = f2592(Value(X_24668), Value(zi_24669), carX_22218, s2_22210, f3_22208, dz_22200); double y_24671 = (f2593(({ const Value t42884 = world_22189; ({ const Value t42885[] = {Value(X_24668)}; invoke(t42884, NM(42), SITE(27158), t42885, uint32_t(1)); }); }), Value(zi_24669), yh_22220, H0_22217, f3_22208, dz_22200) + 1.5); double t_24672 = (((0.12 + (0.34 * Jpow(num(({ const Value t42886[] = {get(world_22189, NM(516), SITE(27159)), Value((706.0 + e_24656)), Value(i_24665)}; call(G.hash_268, undefined, t42886, uint32_t(3)); })), 1.6))) * m4_24658) * (dryland_24624 ? 1.2 : 1.0)); double sway2_24673 = ({ double t42889 = (truthy(WX_22246->v) ? (num(({ const Value t42887 = WX_22246->v; ({ const Value t42888[] = {Value(X_24668), Value(i_24665)}; invoke(t42887, NM(1537), SITE(27160), t42888, uint32_t(2)); }); })) * t_24672) : 0.0); (t42889 - (num(q2_24616) * 10.0)); }); double nb_24674 = (3.0 + double(i32((i_24665 * 7.0)) & i32(3.0)));
{ double j_24675 = 0.0;
for (; (j_24675 < nb_24674); (j_24675 = (j_24675 + 1.0))) {
{
Value u_24676 = ({ const Value t42891[] = {Value(i_24665), Value(j_24675), Value(e_24656)}; call(G.hash_268, undefined, t42891, uint32_t(3)); }); Value X12_24677 = add(x_24670, Value(((((num(u_24676) - 0.5) * gap3_24661) * m4_24658) * 0.7))); double T7_24678 = (t_24672 * (0.55 + (0.6 * num(({ const Value t42892[] = {Value(i_24665), Value(j_24675), Value(9.0)}; call(G.hash_268, undefined, t42892, uint32_t(3)); })))));
(void)({ const Value t42893 = c2_22187->v; ({ const Value t42894[] = {X12_24677, Value(y_24671)}; invoke(t42893, NM(326), SITE(27161), t42894, uint32_t(2)); }); });
(void)({ const Value t42895 = c2_22187->v; ({ const Value t42896[] = {X12_24677, Value((y_24671 - (T7_24678 * 0.7))), ({ Value t42897 = add(X12_24677, Value(sway2_24673)); add(t42897, Value(((num(u_24676) - 0.5) * 5.0))); }), Value((y_24671 - T7_24678))}; invoke(t42895, NM(327), SITE(27162), t42896, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t42902 = c2_22187->v; ({ const Value t42901 = ({ const Value t42898[] = {(truthy(two11_24664) ? leaf4_24629 : ({ const Value t42899[] = {leaf4_24629, (truthy(double(i32(e_24656) & i32(1.0))) ? G.BLACK8_2658 : pale2_22283->v), Value((truthy(double(i32(e_24656) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc3_2579, undefined, t42899, uint32_t(3)); })), Value(({ double t42900 = (0.6 + (0.3 * num(get(L5_22245->v, NM(502), SITE(27163))))); (t42900 * (1.0 - num(q2_24616))); }))}; call(G.css2_2578, undefined, t42898, uint32_t(2)); }); set(t42902, NM(289), t42901, SITE(27164)); t42901; }); });
(void)({ const double t42903 = 1.0; set(c2_22187->v, NM(290), Value(t42903), SITE(27165)); t42903; });
(void)({ const Value t42904 = c2_22187->v; invoke(t42904, NM(291), SITE(27166), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_24616, Value(0.03), 1)) {
{
(void)({ const Value t42905 = c2_22187->v; invoke(t42905, NM(119), SITE(27167), nullptr, uint32_t(0)); });
double g2_24679 = (gap3_24661 * 2.2);
{ double i_24680 = std::floor(((num(a3_24659) - num(smear_22289->v)) / g2_24679));
for (; ({ double t42907 = i_24680; (t42907 <= ((num(b2_24660) / g2_24679) + 1.0)); }); (i_24680 = (i_24680 + 1.0))) {
{
Value r4_24681 = ({ const Value t42908[] = {get(world_22189, NM(516), SITE(27168)), Value((712.0 + e_24656)), Value(i_24680)}; call(G.hash_268, undefined, t42908, uint32_t(3)); });
if (less(r4_24681, Value(0.8), 1)) {
continue;
}
double X_24682 = (({ double t42909 = i_24680; (t42909 + (num(r4_24681) / 0.8)); }) * g2_24679);
if (f2572(X_24682, z2_24657, world_22189, V5_22327, X0_22323, dX_22322, M7_22325, bridges_22340, tunnels_22341, town2_24618, near14_22339, side__24621, stop2_22343)) {
continue;
}
double y_24683 = ({ double t42913 = f2593(({ const Value t42910 = world_22189; ({ const Value t42911[] = {Value(X_24682)}; invoke(t42910, NM(42), SITE(27169), t42911, uint32_t(1)); }); }), Value(z2_24657), yh_22220, H0_22217, f3_22208, dz_22200); (t42913 - ((0.08 + (0.3 * num(({ const Value t42912[] = {get(world_22189, NM(516), SITE(27170)), Value((718.0 + e_24656)), Value(i_24680)}; call(G.hash_268, undefined, t42912, uint32_t(3)); })))) * m4_24658)); }); double W9_24684 = (num(smear_22289->v) * (0.5 + (0.72 * num(({ const Value t42914[] = {get(world_22189, NM(516), SITE(27171)), Value((719.0 + e_24656)), Value(i_24680)}; call(G.hash_268, undefined, t42914, uint32_t(3)); })))));
(void)({ const Value t42915 = c2_22187->v; ({ const Value t42916[] = {f2592(Value((X_24682 - W9_24684)), Value(z2_24657), carX_22218, s2_22210, f3_22208, dz_22200), Value((y_24683 - (({ Value t42921 = ({ const Value t42917 = world_22189; ({ const Value t42918[] = {Value((X_24682 - W9_24684))}; invoke(t42917, NM(42), SITE(27172), t42918, uint32_t(1)); }); }); (num(t42921) - num(({ const Value t42919 = world_22189; ({ const Value t42920[] = {Value(X_24682)}; invoke(t42919, NM(42), SITE(27173), t42920, uint32_t(1)); }); }))); }) * m4_24658)))}; invoke(t42915, NM(326), SITE(27174), t42916, uint32_t(2)); }); });
(void)({ const Value t42922 = c2_22187->v; ({ const Value t42923[] = {f2592(Value((X_24682 + W9_24684)), Value(z2_24657), carX_22218, s2_22210, f3_22208, dz_22200), Value((y_24683 - (({ Value t42928 = ({ const Value t42924 = world_22189; ({ const Value t42925[] = {Value((X_24682 + W9_24684))}; invoke(t42924, NM(42), SITE(27175), t42925, uint32_t(1)); }); }); (num(t42928) - num(({ const Value t42926 = world_22189; ({ const Value t42927[] = {Value(X_24682)}; invoke(t42926, NM(42), SITE(27176), t42927, uint32_t(1)); }); }))); }) * m4_24658)))}; invoke(t42922, NM(276), SITE(27177), t42923, uint32_t(2)); }); });
}
} }
(void)({ Value t42932 = c2_22187->v; ({ const Value t42931 = ({ const Value t42929[] = {(truthy(double(i32(e_24656) & i32(1.0))) ? leaf4_24629 : lo_24630), Value(({ double t42930 = (0.62 * num(q2_24616)); (t42930 * (0.4 + (0.6 * Jmax(num(get(L5_22245->v, NM(502), SITE(27178))), 0.35)))); }))}; call(G.css2_2578, undefined, t42929, uint32_t(2)); }); set(t42932, NM(289), t42931, SITE(27179)); t42931; }); });
(void)({ const double t42933 = 1.5; set(c2_22187->v, NM(290), Value(t42933), SITE(27180)); t42933; });
(void)({ const Value t42934 = c2_22187->v; invoke(t42934, NM(291), SITE(27181), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t42941 = ({ const Value t42940 = ({ const Value t42939 = ({ const Value t42938 = ({ const Value t42937 = ({ const Value t42936 = ({ const Value t42935 = some__24623; !truthy(t42935) ? t42935 : Value(!dryland_24624); }); !truthy(t42936) ? t42936 : Value(!truthy(get(RR_24617, NM(1395), SITE(27182)))); }); !truthy(t42937) ? t42937 : Value(less(white2_22239->v, Value(0.15), 0)); }); !truthy(t42938) ? t42938 : Value((summer3_24627 > 0.3)); }); !truthy(t42939) ? t42939 : Value(less(autumn2_22235->v, Value(0.7), 0)); }); !truthy(t42940) ? t42940 : Value(less(q2_24616, Value(0.55), 0)); }); !truthy(t42941) ? t42941 : Value(less(get(L5_22245->v, NM(65), SITE(27183)), Value(0.99), 0)); }))) {
{
Value cols3_24685 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_24686 = 0.0;
for (; (e_24686 < 9.0); (e_24686 = (e_24686 + 1.0))) {
{
double z2_24687 = ((e_24686 < 3.0) ? ((zA_24626 - 1.0) - (e_24686 * 2.0)) : (f2577((e_24686 + 2.0), z0_24633) - 0.3));
if (less(add(Value(z2_24687), dz_22200->v), Value(zMin_24634), 0)) {
break;
}
double m4_24688 = (num(f3_22208->v) / num(add(Value(z2_24687), dz_22200->v))); const Value t42943 = listOf(f2576(z2_24687, s2_22210, carX_22218, box11_22188, dz_22200, f3_22208, right3_22222)); Value a3_24689 = element(t42943, 0.0); Value b2_24690 = element(t42943, 1.0);
{ double i_24691 = std::floor((num(a3_24689) / 1.3));
for (; ({ double t42945 = i_24691; (t42945 < (num(b2_24690) / 1.3)); }); (i_24691 = (i_24691 + 1.0))) {
{
Value r4_24692 = ({ const Value t42946[] = {get(world_22189, NM(516), SITE(27184)), Value((724.0 + e_24686)), Value(i_24691)}; call(G.hash_268, undefined, t42946, uint32_t(3)); }); double X_24693 = (num(add(Value(i_24691), r4_24692)) * 1.3);
if ((less(r4_24692, Value(({ double t42949 = (0.1 + (0.4 * num(({ const Value t42947[] = {get(world_22189, NM(516), SITE(27185)), Value(727.0), Value((X_24693 / 60.0))}; call(G.noise_269, undefined, t42947, uint32_t(3)); })))); (t42949 * num(({ const Value t42948 = get(RR_24617, NM(1414), SITE(27186)); !t42948.none() ? t42948 : Value(1.0); }))); })), 1) || f2572(X_24693, z2_24687, world_22189, V5_22327, X0_22323, dX_22322, M7_22325, bridges_22340, tunnels_22341, town2_24618, near14_22339, side__24621, stop2_22343))) {
continue;
}
(void)({ Value t42959 = c2_22187->v; ({ const Value t42958 = ({ const Value t42950[] = {({ const Value t42951 = L5_22245->v; ({ const Value t42952[] = {element(cols3_24685, double(i32(num(({ double t42955 = ((num(({ const Value t42953[] = {get(world_22189, NM(516), SITE(27187)), Value(728.0), Value((X_24693 / 90.0))}; call(G.noise_269, undefined, t42953, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t42955), ({ const Value t42954[] = {get(world_22189, NM(516), SITE(27188)), Value(729.0), Value(i_24691)}; call(G.hash_268, undefined, t42954, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t42951, NM(193), SITE(27189), t42952, uint32_t(1)); }); }), Value(({ double t42957 = (0.9 * (1.0 - (num(q2_24616) / 0.55))); (t42957 * (1.0 - num(({ const Value t42956[] = {get(L5_22245->v, NM(65), SITE(27190)), Value(0.4), Value(0.99)}; call(G.ease_267, undefined, t42956, uint32_t(3)); })))); }))}; call(G.css2_2578, undefined, t42950, uint32_t(2)); }); set(t42959, NM(27), t42958, SITE(27191)); t42958; }); });
Value x_24694 = f2592(Value(X_24693), Value(z2_24687), carX_22218, s2_22210, f3_22208, dz_22200); double y_24695 = f2593(({ const Value t42960 = world_22189; ({ const Value t42961[] = {Value(X_24693)}; invoke(t42960, NM(42), SITE(27192), t42961, uint32_t(1)); }); }), Value(z2_24687), yh_22220, H0_22217, f3_22208, dz_22200); double up6_24696 = ((0.22 + (((e_24686 < 3.0) ? 0.4 : 0.2) * num(r4_24692))) * m4_24688);
if (((m4_24688 > 16.0) && less(q2_24616, Value(0.3), 0))) {
{
(void)({ const Value t42962 = c2_22187->v; invoke(t42962, NM(119), SITE(27193), nullptr, uint32_t(0)); });
(void)({ const Value t42963 = c2_22187->v; ({ const Value t42964[] = {add(x_24694, Value(((num(r4_24692) - 0.3) * 5.0))), Value(y_24695)}; invoke(t42963, NM(326), SITE(27194), t42964, uint32_t(2)); }); });
(void)({ const Value t42965 = c2_22187->v; ({ const Value t42966[] = {x_24694, Value((y_24695 - (up6_24696 * 0.5))), x_24694, Value((y_24695 - up6_24696))}; invoke(t42965, NM(327), SITE(27195), t42966, uint32_t(4)); }); });
(void)({ Value t42969 = c2_22187->v; ({ const Value t42968 = ({ const Value t42967[] = {lo_24630, Value(0.8)}; call(G.css2_2578, undefined, t42967, uint32_t(2)); }); set(t42969, NM(289), t42968, SITE(27196)); t42968; }); });
(void)({ const double t42970 = 1.0; set(c2_22187->v, NM(290), Value(t42970), SITE(27197)); t42970; });
(void)({ const Value t42971 = c2_22187->v; invoke(t42971, NM(291), SITE(27198), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42972 = c2_22187->v; invoke(t42972, NM(119), SITE(27199), nullptr, uint32_t(0)); });
(void)({ const Value t42973 = c2_22187->v; ({ const Value t42974[] = {x_24694, Value((y_24695 - up6_24696)), Value(Jmax(1.3, (0.055 * m4_24688))), Value(0.0), Value(G.TAU35_2641)}; invoke(t42973, NM(275), SITE(27200), t42974, uint32_t(5)); }); });
(void)({ const Value t42975 = c2_22187->v; invoke(t42975, NM(204), SITE(27201), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t42976 = stony_24625; !t42976 ? Value(t42976) : some__24623; }))) {
{
Value tops2_24697 = Value(array());
(void)({ const Value t42977 = c2_22187->v; invoke(t42977, NM(119), SITE(27202), nullptr, uint32_t(0)); });
{ double e_24698 = 0.0;
for (; (e_24698 < 7.0); (e_24698 = (e_24698 + 1.0))) {
{
double z2_24699 = ((e_24698 < 3.0) ? ((zA_24626 - 0.6) - (e_24698 * 2.1)) : (f2577((e_24698 + 3.0), z0_24633) - 0.5));
if (less(add(Value(z2_24699), dz_22200->v), Value(zMin_24634), 0)) {
break;
}
double m4_24700 = (num(f3_22208->v) / num(add(Value(z2_24699), dz_22200->v))); const Value t42979 = listOf(f2576(z2_24699, s2_22210, carX_22218, box11_22188, dz_22200, f3_22208, right3_22222)); Value a3_24701 = element(t42979, 0.0); Value b2_24702 = element(t42979, 1.0);
{ double i_24703 = std::floor((num(a3_24701) / 2.3));
for (; ({ double t42981 = i_24703; (t42981 < (num(b2_24702) / 2.3)); }); (i_24703 = (i_24703 + 1.0))) {
{
Value r4_24704 = ({ const Value t42982[] = {get(world_22189, NM(516), SITE(27203)), Value((734.0 + e_24698)), Value(i_24703)}; call(G.hash_268, undefined, t42982, uint32_t(3)); }); double X_24705 = (num(add(Value(i_24703), r4_24704)) * 2.3);
if ((less(r4_24704, Value(0.45), 1) || f2572(X_24705, z2_24699, world_22189, V5_22327, X0_22323, dX_22322, M7_22325, bridges_22340, tunnels_22341, town2_24618, near14_22339, side__24621, stop2_22343))) {
continue;
}
Value x_24706 = f2592(Value(X_24705), Value(z2_24699), carX_22218, s2_22210, f3_22208, dz_22200); double y_24707 = (f2593(({ const Value t42983 = world_22189; ({ const Value t42984[] = {Value(X_24705)}; invoke(t42983, NM(42), SITE(27204), t42984, uint32_t(1)); }); }), Value(z2_24699), yh_22220, H0_22217, f3_22208, dz_22200) + 1.0); double u_24708 = (((0.12 + (((0.8 * num(r4_24704)) * num(r4_24704)) * 2.0)) * m4_24700) * 0.6); double W9_24709 = (u_24708 + ((num(smear_22289->v) * m4_24700) * 0.25));
if ((u_24708 > 1.0)) {
(void)({ const Value t42985 = tops2_24697; ({ const Value t42986[] = {x_24706, Value(y_24707), Value(u_24708), Value(W9_24709)}; invoke(t42985, NM(2), SITE(27205), t42986, uint32_t(4)); }); });
}
(void)({ const Value t42987 = c2_22187->v; ({ const Value t42988[] = {Value((num(x_24706) - W9_24709)), Value(y_24707)}; invoke(t42987, NM(326), SITE(27206), t42988, uint32_t(2)); }); });
(void)({ const Value t42989 = c2_22187->v; ({ const Value t42990[] = {Value((num(x_24706) - (W9_24709 * 0.6))), Value((y_24707 - (u_24708 * 0.75)))}; invoke(t42989, NM(276), SITE(27207), t42990, uint32_t(2)); }); });
(void)({ const Value t42991 = c2_22187->v; ({ const Value t42992[] = {add(x_24706, Value((W9_24709 * 0.3))), Value((y_24707 - (u_24708 * 0.9)))}; invoke(t42991, NM(276), SITE(27208), t42992, uint32_t(2)); }); });
(void)({ const Value t42993 = c2_22187->v; ({ const Value t42994[] = {add(x_24706, Value(W9_24709)), Value((y_24707 - (u_24708 * 0.2)))}; invoke(t42993, NM(276), SITE(27209), t42994, uint32_t(2)); }); });
(void)({ const Value t42995 = c2_22187->v; ({ const Value t42996[] = {add(x_24706, Value((W9_24709 * 0.9))), Value(y_24707)}; invoke(t42995, NM(276), SITE(27210), t42996, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t43000 = c2_22187->v; ({ const Value t42999 = ({ const Value t42997[] = {({ const Value t42998[] = {rock3_22282->v, G.BLACK8_2658, Value(0.16)}; call(G.mixc3_2579, undefined, t42998, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_24616))))}; call(G.css2_2578, undefined, t42997, uint32_t(2)); }); set(t43000, NM(27), t42999, SITE(27211)); t42999; }); });
(void)({ const Value t43001 = c2_22187->v; invoke(t43001, NM(204), SITE(27212), nullptr, uint32_t(0)); });
(void)({ Value t43004 = c2_22187->v; ({ const Value t43003 = ({ const Value t43002[] = {line10_22284->v, Value((0.35 * (1.0 - num(q2_24616))))}; call(G.css2_2578, undefined, t43002, uint32_t(2)); }); set(t43004, NM(289), t43003, SITE(27213)); t43003; }); });
(void)({ const double t43005 = 0.8; set(c2_22187->v, NM(290), Value(t43005), SITE(27214)); t43005; });
(void)({ const Value t43006 = c2_22187->v; invoke(t43006, NM(291), SITE(27215), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_24697, SITE(27216)))) {
{
(void)({ const Value t43007 = c2_22187->v; invoke(t43007, NM(119), SITE(27217), nullptr, uint32_t(0)); });
{ double i_24710 = 0.0;
for (; ({ double t43009 = i_24710; less(Value(t43009), lengthOf(tops2_24697, SITE(27218)), 0); }); (void)(i_24710 = (i_24710 + 4.0))) {
{
Value x_24711 = element(tops2_24697, i_24710); Value y_24712 = element(tops2_24697, (i_24710 + 1.0)); Value u_24713 = element(tops2_24697, (i_24710 + 2.0)); Value W9_24714 = element(tops2_24697, (i_24710 + 3.0));
(void)({ const Value t43010 = c2_22187->v; ({ const Value t43011[] = {Value((num(x_24711) - (num(W9_24714) * 0.6))), Value((num(y_24712) - (num(u_24713) * 0.75)))}; invoke(t43010, NM(326), SITE(27219), t43011, uint32_t(2)); }); });
(void)({ const Value t43012 = c2_22187->v; ({ const Value t43013[] = {add(x_24711, Value((num(W9_24714) * 0.3))), Value((num(y_24712) - (num(u_24713) * 0.9)))}; invoke(t43012, NM(276), SITE(27220), t43013, uint32_t(2)); }); });
(void)({ const Value t43014 = c2_22187->v; ({ const Value t43015[] = {add(x_24711, W9_24714), Value((num(y_24712) - (num(u_24713) * 0.2)))}; invoke(t43014, NM(276), SITE(27221), t43015, uint32_t(2)); }); });
(void)({ const Value t43016 = c2_22187->v; ({ const Value t43017[] = {add(x_24711, Value((num(W9_24714) * 0.25))), Value((num(y_24712) - (num(u_24713) * 0.52)))}; invoke(t43016, NM(276), SITE(27222), t43017, uint32_t(2)); }); });
(void)({ const Value t43018 = c2_22187->v; ({ const Value t43019[] = {Value((num(x_24711) - (num(W9_24714) * 0.55))), Value((num(y_24712) - (num(u_24713) * 0.5)))}; invoke(t43018, NM(276), SITE(27223), t43019, uint32_t(2)); }); });
(void)({ const Value t43020 = c2_22187->v; invoke(t43020, NM(277), SITE(27224), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t43024 = c2_22187->v; ({ const Value t43023 = ({ const Value t43021[] = {({ const Value t43022[] = {rock3_22282->v, pale2_22283->v, Value((0.13 + (0.15 * num(get(L5_22245->v, NM(502), SITE(27225))))))}; call(G.mixc3_2579, undefined, t43022, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_24616))))}; call(G.css2_2578, undefined, t43021, uint32_t(2)); }); set(t43024, NM(27), t43023, SITE(27226)); t43023; }); });
(void)({ const Value t43025 = c2_22187->v; invoke(t43025, NM(204), SITE(27227), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t43027 = ({ const Value t43026 = get(RR_24617, NM(450), SITE(27228)); !truthy(t43026) ? t43026 : Value(!town2_24618); }); !truthy(t43027) ? t43027 : Value(less(q2_24616, Value(0.97), 0)); }))) {
for (Walk t43028(get(RR_24617, NM(450), SITE(27229))); t43028.next();) { const Value t43029 = listOf(t43028.now()); Value name_24715 = element(t43029, 0.0); Value lo2_24716 = element(t43029, 1.0); Value hi_24717 = element(t43029, 2.0); Value share9_24718 = element(t43029, 3.0); Value col_24719 = element(t43029, 4.0);
{
Value G24_24720 = element(G.SHAPES2_2685, name_24715); Value C7_24721 = ({ const Value t43031 = ({ const Value t43030 = f2605(col_24719, doy_22234); truthy(t43030) ? t43030 : element(LEAFS2_22273->v, name_24715); }); truthy(t43031) ? t43031 : get(LEAFS2_22273->v, NM(1110), SITE(27230)); });
{ double e_24722 = 3.0;
for (; (e_24722 < 12.0); (e_24722 = (e_24722 + 1.0))) {
{
double z2_24723 = (f2577(e_24722, z0_24633) - 0.7); double m4_24724 = (num(f3_22208->v) / num(add(Value(z2_24723), dz_22200->v))); const Value t43033 = listOf(f2576(z2_24723, s2_22210, carX_22218, box11_22188, dz_22200, f3_22208, right3_22222)); Value a3_24725 = element(t43033, 0.0); Value b2_24726 = element(t43033, 1.0); double gap3_24727 = 3.1; double grow3_24728 = Jmin(1.0, ((num(add(Value(z2_24723), dz_22200->v)) - zMin_24634) / 0.8));
if ((grow3_24728 <= 0.0)) {
break;
}
(void)({ const Value t43034 = c2_22187->v; invoke(t43034, NM(119), SITE(27231), nullptr, uint32_t(0)); });
{ double i_24729 = std::floor(((num(a3_24725) - (num(hi_24717) * 1.5)) / gap3_24727));
for (; ({ double t43036 = i_24729; (t43036 <= (num(add(b2_24726, Value((num(hi_24717) * 1.5)))) / gap3_24727)); }); (i_24729 = (i_24729 + 1.0))) {
{
Value r4_24730 = ({ const Value t43037[] = {get(world_22189, NM(516), SITE(27232)), Value(({ double t43038 = (760.0 + e_24722); (t43038 + (num(lo2_24716) * 90.0)); })), Value(i_24729)}; call(G.hash_268, undefined, t43037, uint32_t(3)); });
if (less(r4_24730, Value((num(share9_24718) * ((0.35 + (1.3 * num(({ const Value t43039[] = {get(world_22189, NM(516), SITE(27233)), Value(758.0), Value(({ double t43040 = (i_24729 / 9.0); (t43040 + (e_24722 * 3.3)); }))}; call(G.noise_269, undefined, t43039, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_24731 = (({ double t43041 = i_24729; (t43041 + (num(r4_24730) / num(share9_24718))); }) * gap3_24727);
if (f2572(X_24731, z2_24723, world_22189, V5_22327, X0_22323, dX_22322, M7_22325, bridges_22340, tunnels_22341, town2_24618, near14_22339, side__24621, stop2_22343)) {
continue;
}
double zi_24732 = (z2_24723 * (1.0 - (0.1 * num(({ const Value t43042[] = {get(world_22189, NM(516), SITE(27234)), Value(759.0), Value(i_24729)}; call(G.hash_268, undefined, t43042, uint32_t(3)); }))))); double T7_24733 = (num(({ const Value t43043[] = {lo2_24716, hi_24717, ({ const Value t43044[] = {get(world_22189, NM(516), SITE(27235)), Value((757.0 + e_24722)), Value(i_24729)}; call(G.hash_268, undefined, t43044, uint32_t(3)); })}; call(G.mix3_265, undefined, t43043, uint32_t(3)); })) * m4_24724);
if (truthy(WX_22246->v)) {
{
(void)({ const double t43045 = m4_24724; set(WX_22246->v, NM(1502), Value(t43045), SITE(27236)); t43045; });
(void)({ const Value t43046 = f2592(s2_22210->v, Value(zi_24732), carX_22218, s2_22210, f3_22208, dz_22200); set(WX_22246->v, NM(58), t43046, SITE(27237)); t43046; });
(void)(G.BEND_2694 = ({ const Value t43047 = WX_22246->v; ({ const Value t43048[] = {f2592(Value(X_24731), Value(zi_24732), carX_22218, s2_22210, f3_22208, dz_22200), Value(i_24729), name_24715}; invoke(t43047, NM(683), SITE(27238), t43048, uint32_t(3)); }); }));
}
}
(void)({ const Value t43049[] = {c2_22187->v, ({ const Value t43053 = ({ const bool t43051 = (T7_24733 < 44.0); !t43051 ? Value(t43051) : get(element(G24_24720, double(i32(({ double t43050 = (i_24729 * 3.0); (t43050 + e_24722); })) & i32(3.0))), NM(58), SITE(27239)); }); truthy(t43053) ? t43053 : element(G24_24720, double(i32(({ double t43052 = (i_24729 * 3.0); (t43052 + e_24722); })) & i32(3.0))); }), f2592(Value(X_24731), Value(zi_24732), carX_22218, s2_22210, f3_22208, dz_22200), Value((f2593(({ const Value t43054 = world_22189; ({ const Value t43055[] = {Value(X_24731)}; invoke(t43054, NM(42), SITE(27240), t43055, uint32_t(1)); }); }), Value(zi_24732), yh_22220, H0_22217, f3_22208, dz_22200) + 2.0)), Value((T7_24733 * grow3_24728)), Value((1.15 + (((num(smear_22289->v) * m4_24724) * 0.3) / T7_24733)))}; call(G.poly_2696, undefined, t43049, uint32_t(6)); });
}
} }
(void)({ Value t43061 = c2_22187->v; ({ const Value t43060 = ({ const Value t43056[] = {({ const Value t43057[] = {f2609(({ const Value t43058 = L5_22245->v; ({ const Value t43059[] = {C7_24721}; invoke(t43058, NM(193), SITE(27241), t43059, uint32_t(1)); }); }), Value(0.8), snowy7_22277, white2_22239), get(L5_22245->v, NM(104), SITE(27242)), Value((0.3 * (1.0 - num(get(L5_22245->v, NM(502), SITE(27243))))))}; call(G.mixc3_2579, undefined, t43057, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_24616))))}; call(G.css2_2578, undefined, t43056, uint32_t(2)); }); set(t43061, NM(27), t43060, SITE(27244)); t43060; }); });
(void)({ const Value t43062[] = {Value(function(w2578, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; call(G.plain2_1077, undefined, t43062, uint32_t(1)); });
if ((less(q2_24616, Value(0.5), 0) && !truthy(get(G24_24720, NM(294), SITE(27245))))) {
{
(void)({ Value t43065 = c2_22187->v; ({ const Value t43064 = ({ const Value t43063[] = {line10_22284->v, Value((0.3 * (1.0 - (2.0 * num(q2_24616)))))}; call(G.css2_2578, undefined, t43063, uint32_t(2)); }); set(t43065, NM(289), t43064, SITE(27246)); t43064; }); });
(void)({ const double t43066 = 0.8; set(c2_22187->v, NM(290), Value(t43066), SITE(27247)); t43066; });
(void)({ const Value t43067 = c2_22187->v; invoke(t43067, NM(291), SITE(27248), nullptr, uint32_t(0)); });
}
}
(void)(G.BEND_2694 = Value(0.0));
}
} }
}
}
}
if (truthy(({ const bool t43068 = town2_24618; !t43068 ? Value(t43068) : lengthOf(get(side__24621, NM(329), SITE(27249)), SITE(27250)); }))) {
(void)({ const Value t43069 = side__24621; ({ const Value t43070[] = {made(SHAPE(492), {Value(zb__24620), q2_24616, Value(function(w2579, "lamp", 2, {Value(reinterpret_cast<uint64_t>(LIT6_22330), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), world_22189, Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0)}, 2)), Value(function(w2580, "lit", 2, {Value(reinterpret_cast<uint64_t>(L5_22245), 0)}, 2))})}; invoke(t43069, NM(891), SITE(27251), t43070, uint32_t(1)); }); });
}
double G23_24636 = 340.0; double z_24637 = Jmin((zA_24626 - 3.6), (21.6 - num(off3_22198))); double m3_24638 = (num(f3_22208->v) / num(add(Value(z_24637), dz_22200->v))); const Value t43071 = listOf(f2576(z_24637, s2_22210, carX_22218, box11_22188, dz_22200, f3_22208, right3_22222)); Value a2_24639 = element(t43071, 0.0); Value b_24640 = element(t43071, 1.0);
{ Box* j_24739 = box(Value(std::floor((num(a2_24639) / G23_24636))));
for (bool t43072 = false;; t43072 = true) { if (t43072) { j_24739 = box(j_24739->v); (j_24739->v = Value((num(j_24739->v) + 1.0)));
 } if (!({ Value t43073 = j_24739->v; less(t43073, Value(std::floor((num(b_24640) / G23_24636))), 2); })) break;
{
Value r4_24740 = ({ const Value t43074[] = {get(world_22189, NM(516), SITE(27252)), Value(740.0), j_24739->v}; call(G.hash_268, undefined, t43074, uint32_t(3)); }); Value RF_24741 = element(RG_22201->v, get(({ const Value t43075 = world_22189; ({ const Value t43076[] = {Value((num(add(j_24739->v, Value(0.5))) * G23_24636)), Value(12.0)}; invoke(t43075, NM(81), SITE(27253), t43076, uint32_t(2)); }); }), NM(623), SITE(27254))); bool dryland2_24742 = !!truthy(get(RF_24741, NM(719), SITE(27255)));
if (truthy(({ const Value t43083 = ({ const Value t43080 = ({ const Value t43078 = ({ const Value t43077 = get(RF_24741, NM(462), SITE(27256)); !truthy(t43077) ? t43077 : Value(!truthy(get(RF_24741, NM(142), SITE(27257)))); }); truthy(t43078) ? t43078 : Value(town2_24618); }); truthy(t43080) ? t43080 : Value(less(r4_24740, ({ const Value t43079 = get(RF_24741, NM(1597), SITE(27258)); !t43079.none() ? t43079 : Value((dryland2_24742 ? 0.55 : (less(get(RF_24741, NM(475), SITE(27259)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t43083) ? t43083 : ({ const Value t43081 = stations_22342->v; ({ const Value t43082[] = {Value(function(w2582, "", 1, {Value(reinterpret_cast<uint64_t>(j_24739), 0), Value(G23_24636)}, 2))}; invoke(t43081, NM(73), SITE(27260), t43082, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_24743 = (truthy(get(RF_24741, NM(1555), SITE(27261))) ? (less(r4_24740, Value(0.3), 0) ? TX(1535) : TX(2057)) : ((dryland2_24742 || less(r4_24740, Value(0.36), 0)) ? TX(262) : TX(2057))); Value runs5_24745 = Value(array());
{
double A4_24748 = ((num(j_24739->v) * G23_24636) + 12.0); double B15_24749 = ({ double t43085 = (((num(j_24739->v) * G23_24636) + G23_24636) - 12.0); (t43085 - (90.0 * num(({ const Value t43084[] = {get(world_22189, NM(516), SITE(27262)), Value(741.0), j_24739->v}; call(G.hash_268, undefined, t43084, uint32_t(3)); })))); });
Value from4_24750 = null;
{ double X_24751 = A4_24748;
for (; (X_24751 < (B15_24749 + 12.0)); (void)(X_24751 = (X_24751 + 12.0))) {
{
bool ok2_24752 = ((((X_24751 + 12.0) <= B15_24749) && !f2572(X_24751, MISSING, world_22189, V5_22327, X0_22323, dX_22322, M7_22325, bridges_22340, tunnels_22341, town2_24618, near14_22339, side__24621, stop2_22343)) && !f2572((X_24751 + 12.0), MISSING, world_22189, V5_22327, X0_22323, dX_22322, M7_22325, bridges_22340, tunnels_22341, town2_24618, near14_22339, side__24621, stop2_22343));
if ((ok2_24752 && equal(from4_24750, null))) {
(void)(from4_24750 = Value(X_24751));
}
if ((!ok2_24752 && !equal(from4_24750, null))) {
{
double g_24753 = (equal(kind3_24743, TX(1535)) ? 0.0 : (equal(kind3_24743, TX(262)) ? 3.2 : 2.4)); Value A5_24754 = (truthy(g_24753) ? Value((std::ceil((num(from4_24750) / g_24753)) * g_24753)) : from4_24750); double B16_24755 = (truthy(g_24753) ? (std::floor((X_24751 / g_24753)) * g_24753) : X_24751);
if ((less(Value(B16_24755), a2_24639, 1) && less(A5_24754, b_24640, 0))) {
(void)({ const Value t43087 = runs5_24745; ({ const Value t43088[] = {listed({Value(Jmax(num(A5_24754), num(a2_24639))), Value(Jmin(B16_24755, num(b_24640))), A5_24754, Value(B16_24755)})}; invoke(t43087, NM(2), SITE(27263), t43088, uint32_t(1)); }); });
}
(void)(from4_24750 = null);
}
}
}
} }
}
for (Walk t43089(runs5_24745); t43089.next();) { const Value t43090 = listOf(t43089.now()); Value xa_24756 = element(t43090, 0.0); Value xb_24757 = element(t43090, 1.0); Value A4_24758 = element(t43090, 2.0); Value B15_24759 = element(t43090, 3.0);
{
if (((num(xb_24757) - num(xa_24756)) < 0.1)) {
continue;
}
double n3_24760 = Jmax(2.0, std::ceil(((num(xb_24757) - num(xa_24756)) / 3.0)));
if (equal(kind3_24743, TX(1535))) {
{
Value XS_24771 = Value(array());
{
Value X_24779 = xa_24756;
while (less(X_24779, xb_24757, 0)) {
{
(void)({ const Value t43091 = XS_24771; ({ const Value t43092[] = {X_24779}; invoke(t43091, NM(2), SITE(27264), t43092, uint32_t(1)); }); });
double st7_24780 = ((std::floor(((num(X_24779) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_24616, Value(0.6), 0) && less(Value(st7_24780), xb_24757, 0))) {
(void)({ const Value t43093 = XS_24771; ({ const Value t43094[] = {Value((st7_24780 - 0.05))}; invoke(t43093, NM(2), SITE(27265), t43094, uint32_t(1)); }); });
}
(void)(X_24779 = (less(q2_24616, Value(0.6), 0) ? Value(st7_24780) : add(X_24779, Value(1.86))));
}
}
(void)({ const Value t43095 = XS_24771; ({ const Value t43096[] = {xb_24757}; invoke(t43095, NM(2), SITE(27266), t43096, uint32_t(1)); }); });
}

(void)({ const Value t43097 = c2_22187->v; invoke(t43097, NM(119), SITE(27267), nullptr, uint32_t(0)); });
(void)({ const Value t43098 = XS_24771; ({ const Value t43099[] = {Value(function(w2589, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22187), 0), world_22189, q2_24616, A4_24758, B15_24759, Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(z_24637), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(m3_24638), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0)}, 2))}; invoke(t43098, NM(21), SITE(27268), t43099, uint32_t(1)); }); });
{ double i_24789 = (num(lengthOf(XS_24771, SITE(27269))) - 1.0);
for (; (i_24789 >= 0.0); (i_24789 = (i_24789 - 1.0))) {
{
const Value t43101 = listOf(f2587(element(XS_24771, i_24789), Value(0.0), PX_22223, z_24637, PY_22224, m3_24638, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217)); Value x_24790 = element(t43101, 0.0); Value y_24791 = element(t43101, 1.0);
(void)({ const Value t43102 = c2_22187->v; ({ const Value t43103[] = {x_24790, add(y_24791, Value(2.0))}; invoke(t43102, NM(276), SITE(27270), t43103, uint32_t(2)); }); });
}
} }
(void)({ const Value t43104 = c2_22187->v; invoke(t43104, NM(277), SITE(27271), nullptr, uint32_t(0)); });
(void)({ Value t43108 = c2_22187->v; ({ const Value t43107 = ({ const Value t43105[] = {({ const Value t43106[] = {rock3_22282->v, G.BLACK8_2658, Value(0.1)}; call(G.mixc3_2579, undefined, t43106, uint32_t(3)); })}; call(G.css2_2578, undefined, t43105, uint32_t(1)); }); set(t43108, NM(27), t43107, SITE(27272)); t43107; }); });
(void)({ const Value t43109 = c2_22187->v; invoke(t43109, NM(204), SITE(27273), nullptr, uint32_t(0)); });
(void)({ const Value t43110 = c2_22187->v; invoke(t43110, NM(119), SITE(27274), nullptr, uint32_t(0)); });
(void)({ const Value t43111 = XS_24771; ({ const Value t43112[] = {Value(function(w2590, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22187), 0), world_22189, q2_24616, A4_24758, B15_24759, Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(z_24637), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(m3_24638), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0)}, 2))}; invoke(t43111, NM(21), SITE(27275), t43112, uint32_t(1)); }); });
(void)({ Value t43117 = c2_22187->v; ({ const Value t43116 = ({ const Value t43113[] = {(less(white2_22239->v, Value(0.3), 1) ? ({ const Value t43114[] = {get(L5_22245->v, NM(104), SITE(27276)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L5_22245->v, NM(502), SITE(27277))))))}; call(G.mixc3_2579, undefined, t43114, uint32_t(3)); }) : ({ const Value t43115[] = {rock3_22282->v, pale2_22283->v, Value((0.16 + (0.16 * num(get(L5_22245->v, NM(502), SITE(27278))))))}; call(G.mixc3_2579, undefined, t43115, uint32_t(3)); })), Value(0.9)}; call(G.css2_2578, undefined, t43113, uint32_t(2)); }); set(t43117, NM(289), t43116, SITE(27279)); t43116; }); });
(void)({ Value t43119 = c2_22187->v; ({ const double t43118 = Jmax(1.0, ((less(white2_22239->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_24638)); set(t43119, NM(290), Value(t43118), SITE(27280)); t43118; }); });
(void)({ const Value t43120 = c2_22187->v; invoke(t43120, NM(291), SITE(27281), nullptr, uint32_t(0)); });
(void)f2588(0.2, ({ const Value t43121[] = {rock3_22282->v, G.BLACK8_2658, Value(0.5)}; call(G.mixc3_2579, undefined, t43121, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_24638)), c2_22187, XS_24771, world_22189, q2_24616, A4_24758, B15_24759, PX_22223, z_24637, PY_22224, m3_24638, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217);
(void)f2588(0.44, ({ const Value t43122[] = {rock3_22282->v, G.BLACK8_2658, Value(0.45)}; call(G.mixc3_2579, undefined, t43122, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_24638)), c2_22187, XS_24771, world_22189, q2_24616, A4_24758, B15_24759, PX_22223, z_24637, PY_22224, m3_24638, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217);
if (less(q2_24616, Value(0.2), 1)) {
{
(void)({ Value t43124 = ({ const Value t43123[] = {rock3_22282->v, G.BLACK8_2658, Value(0.3)}; call(G.mixc3_2579, undefined, t43123, uint32_t(3)); }); f2588(0.1, t43124, (0.5 * num(q2_24616)), (0.06 * m3_24638), c2_22187, XS_24771, world_22189, q2_24616, A4_24758, B15_24759, PX_22223, z_24637, PY_22224, m3_24638, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217); });
(void)({ Value t43126 = ({ const Value t43125[] = {rock3_22282->v, pale2_22283->v, Value(0.2)}; call(G.mixc3_2579, undefined, t43125, uint32_t(3)); }); f2588(0.32, t43126, (0.4 * num(q2_24616)), (0.08 * m3_24638), c2_22187, XS_24771, world_22189, q2_24616, A4_24758, B15_24759, PX_22223, z_24637, PY_22224, m3_24638, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217); });
(void)({ Value t43128 = ({ const Value t43127[] = {rock3_22282->v, G.BLACK8_2658, Value(0.24)}; call(G.mixc3_2579, undefined, t43127, uint32_t(3)); }); f2588(0.55, t43128, (0.5 * num(q2_24616)), (0.05 * m3_24638), c2_22187, XS_24771, world_22189, q2_24616, A4_24758, B15_24759, PX_22223, z_24637, PY_22224, m3_24638, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217); });
}
}
if (less(q2_24616, Value(0.8), 0)) {
{
(void)({ const Value t43129 = c2_22187->v; invoke(t43129, NM(119), SITE(27282), nullptr, uint32_t(0)); });
{ double i_24794 = std::floor((num(xa_24756) / 0.62));
for (; ({ double t43131 = i_24794; (t43131 < (num(xb_24757) / 0.62)); }); (i_24794 = (i_24794 + 1.0))) {
{ double e_24795 = 0.0;
for (; (e_24795 < 3.0); (e_24795 = (e_24795 + 1.0))) {
{
double X_24796 = (({ double t43135 = ({ double t43133 = i_24794; (t43133 + (0.5 * double(i32(e_24795) & i32(1.0)))); }); (t43135 + (0.3 * num(({ const Value t43134[] = {get(world_22189, NM(516), SITE(27283)), Value((744.0 + e_24795)), Value(i_24794)}; call(G.hash_268, undefined, t43134, uint32_t(3)); })))); }) * 0.62); Value u_24797 = ({ Value t43136 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t43136, e_24795); }); double t_24798 = f2586(Value(X_24796), world_22189, q2_24616, A4_24758, B15_24759);
if ((less(Value(X_24796), xa_24756, 0) || less(Value(t_24798), add(u_24797, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t43137 = c2_22187->v; ({ Arr* t43138 = array(1); spread(t43138, f2587(Value(X_24796), u_24797, PX_22223, z_24637, PY_22224, m3_24638, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217)); const Value t43138r = invoke(t43137, NM(326), SITE(27284), t43138->a, uint32_t(t43138->n)); keep(t43138); t43138r; }); });
(void)({ const Value t43139 = c2_22187->v; ({ Arr* t43140 = array(1); spread(t43140, f2587(Value((X_24796 + 0.05)), Value(Jmin(t_24798, num(add(u_24797, Value(((e_24795 == 1.0) ? 0.24 : 0.2)))))), PX_22223, z_24637, PY_22224, m3_24638, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217)); const Value t43140r = invoke(t43139, NM(276), SITE(27285), t43140->a, uint32_t(t43140->n)); keep(t43140); t43140r; }); });
}
} }
} }
(void)({ Value t43144 = c2_22187->v; ({ const Value t43143 = ({ const Value t43141[] = {({ const Value t43142[] = {rock3_22282->v, G.BLACK8_2658, Value(0.6)}; call(G.mixc3_2579, undefined, t43142, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_24616))))}; call(G.css2_2578, undefined, t43141, uint32_t(2)); }); set(t43144, NM(289), t43143, SITE(27286)); t43143; }); });
(void)({ const double t43145 = 1.0; set(c2_22187->v, NM(290), Value(t43145), SITE(27287)); t43145; });
(void)({ const Value t43146 = c2_22187->v; invoke(t43146, NM(291), SITE(27288), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43147 = c2_22187->v; invoke(t43147, NM(119), SITE(27289), nullptr, uint32_t(0)); });
for (Walk t43148(listed({listed({A4_24758, Value(1.0)}), listed({B15_24759, Value((-1.0))})})); t43148.next();) { const Value t43149 = listOf(t43148.now()); Value E2_24799 = element(t43149, 0.0); Value d_24800 = element(t43149, 1.0);
{ double e_24801 = 0.0;
for (; (e_24801 < 7.0); (e_24801 = (e_24801 + 1.0))) {
{
Value X_24802 = add(E2_24799, Value((num(d_24800) * ((9.0 * num(({ const Value t43151[] = {get(world_22189, NM(516), SITE(27290)), Value(747.0), Value(e_24801)}; call(G.hash_268, undefined, t43151, uint32_t(3)); }))) - 2.2)))); double u_24803 = (0.1 + (0.16 * num(({ const Value t43152[] = {get(world_22189, NM(516), SITE(27291)), Value(748.0), Value(e_24801)}; call(G.hash_268, undefined, t43152, uint32_t(3)); })))); double w2_24804 = ((u_24803 * 1.5) + (num(smear_22289->v) * 0.25));
if ((less(X_24802, Value((num(xa_24756) - 3.0)), 0) || less(X_24802, add(xb_24757, Value(3.0)), 1))) {
continue;
}
const Value t43153 = listOf(f2587(X_24802, Value(0.0), PX_22223, z_24637, PY_22224, m3_24638, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217)); Value x_24805 = element(t43153, 0.0); Value y_24806 = element(t43153, 1.0);
(void)({ const Value t43154 = c2_22187->v; ({ const Value t43155[] = {Value((num(x_24805) - (w2_24804 * m3_24638))), add(y_24806, Value(2.0))}; invoke(t43154, NM(326), SITE(27292), t43155, uint32_t(2)); }); });
(void)({ const Value t43156 = c2_22187->v; ({ const Value t43157[] = {Value((num(x_24805) - (u_24803 * m3_24638))), Value((num(y_24806) - ((u_24803 * m3_24638) * 0.8)))}; invoke(t43156, NM(276), SITE(27293), t43157, uint32_t(2)); }); });
(void)({ const Value t43158 = c2_22187->v; ({ const Value t43159[] = {add(x_24805, Value(((u_24803 * 0.5) * m3_24638))), Value((num(y_24806) - (u_24803 * m3_24638)))}; invoke(t43158, NM(276), SITE(27294), t43159, uint32_t(2)); }); });
(void)({ const Value t43160 = c2_22187->v; ({ const Value t43161[] = {add(x_24805, Value((w2_24804 * m3_24638))), add(y_24806, Value(2.0))}; invoke(t43160, NM(276), SITE(27295), t43161, uint32_t(2)); }); });
}
} }
}
(void)({ Value t43165 = c2_22187->v; ({ const Value t43164 = ({ const Value t43162[] = {({ const Value t43163[] = {rock3_22282->v, G.BLACK8_2658, Value(0.04)}; call(G.mixc3_2579, undefined, t43163, uint32_t(3)); })}; call(G.css2_2578, undefined, t43162, uint32_t(1)); }); set(t43165, NM(27), t43164, SITE(27296)); t43164; }); });
(void)({ const Value t43166 = c2_22187->v; invoke(t43166, NM(204), SITE(27297), nullptr, uint32_t(0)); });
}
} else {
{
Value wood5_24807 = ({ const Value t43167 = L5_22245->v; ({ const Value t43168[] = {(equal(kind3_24743, TX(262)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t43167, NM(193), SITE(27298), t43168, uint32_t(1)); }); }); double gap3_24808 = (equal(kind3_24743, TX(262)) ? 3.2 : 2.4); double W9_24809 = ((equal(kind3_24743, TX(262)) ? 0.08 : 0.12) * m3_24638); double sm_24810 = ((num(smear_22289->v) * m3_24638) * 0.12);
if (equal(kind3_24743, TX(262))) {
for (Walk t43169(listed({Value(0.35), Value(0.62), Value(0.88)})); t43169.next();) { Value u_24811 = t43169.now();
(void)f2584(u_24811, Jmax(0.8, (0.028 * m3_24638)), ({ const Value t43170 = L5_22245->v; ({ const Value t43171[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t43170, NM(193), SITE(27299), t43171, uint32_t(1)); }); }), 0.7, c2_22187, n3_24760, xa_24756, xb_24757, PX_22223, z_24637, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217);
}
} else {
for (Walk t43172(listed({Value(0.42), Value(0.8)})); t43172.next();) { Value u_24812 = t43172.now();
(void)f2584(u_24812, (0.11 * m3_24638), wood5_24807, 0.95, c2_22187, n3_24760, xa_24756, xb_24757, PX_22223, z_24637, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217);
}
}
(void)({ const Value t43173 = c2_22187->v; invoke(t43173, NM(119), SITE(27300), nullptr, uint32_t(0)); });
{ double X_24813 = (std::ceil(((num(xa_24756) / gap3_24808) - 0.001)) * gap3_24808);
for (; ({ double t43175 = X_24813; less(Value(t43175), add(xb_24757, Value(0.01)), 0); }); (void)(X_24813 = (X_24813 + gap3_24808))) {
{
Value x_24814 = f2592(Value(X_24813), Value(z_24637), carX_22218, s2_22210, f3_22208, dz_22200); double y_24815 = f2593(Value(f2583(Value(X_24813), world_22189)), Value(z_24637), yh_22220, H0_22217, f3_22208, dz_22200);
(void)({ const Value t43176 = c2_22187->v; ({ const Value t43177[] = {Value(((num(x_24814) - (W9_24809 / 2.0)) - (sm_24810 / 2.0))), Value((y_24815 - (0.98 * m3_24638))), Value((W9_24809 + sm_24810)), Value(((0.98 * m3_24638) + 2.0))}; invoke(t43176, NM(120), SITE(27301), t43177, uint32_t(4)); }); });
}
} }
(void)({ Value t43180 = c2_22187->v; ({ const Value t43179 = ({ const Value t43178[] = {wood5_24807, Value(Jmax(0.7, (W9_24809 / (W9_24809 + (sm_24810 * 0.8)))))}; call(G.css2_2578, undefined, t43178, uint32_t(2)); }); set(t43180, NM(27), t43179, SITE(27302)); t43179; }); });
(void)({ const Value t43181 = c2_22187->v; invoke(t43181, NM(204), SITE(27303), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 82332
Value w2623(const Call& c) { (void)c;   const Value q2_24874 = c.fn->held_()[0]; const Value a2_24875 = c.fn->held_()[1];  Value K3_24876 = c[0]; 
return ({ const Value t43335 = K3_24876; const Value t43336 = element(t43335, q2_24874); ({ Arr* t43337 = array(1); spread(t43337, a2_24875); const Value t43337r = call(t43336, t43335, t43337->a, uint32_t(t43337->n)); keep(t43337); t43337r; }); });
}
// function 82957
Value w2669(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_25057 = c.fn->held_()[1]; Box* Y_22355 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_25058 = num(c.fn->held_()[3]); Box* SP_22290 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t43640 = c2_22187->v; ({ const Value t43641[] = {x02_25057, element(Y_22355->v, 0.0)}; invoke(t43640, NM(326), SITE(27582), t43641, uint32_t(2)); }); });
{ double i_25061 = 1.0;
for (; (i_25061 < N8_25058); (i_25061 = (i_25061 + 1.0))) {
(void)({ const Value t43643 = c2_22187->v; ({ const Value t43644[] = {add(x02_25057, Value(({ double t43645 = i_25061; (t43645 * num(SP_22290->v)); }))), element(Y_22355->v, i_25061)}; invoke(t43643, NM(276), SITE(27583), t43644, uint32_t(2)); }); });
} }
(void)({ const Value t43646 = c2_22187->v; ({ const Value t43647[] = {add(x02_25057, Value((N8_25058 * num(SP_22290->v)))), add(bot_22221->v, Value(2.0))}; invoke(t43646, NM(276), SITE(27584), t43647, uint32_t(2)); }); });
(void)({ const Value t43648 = c2_22187->v; ({ const Value t43649[] = {x02_25057, add(bot_22221->v, Value(2.0))}; invoke(t43648, NM(276), SITE(27585), t43649, uint32_t(2)); }); });
(void)({ const Value t43650 = c2_22187->v; invoke(t43650, NM(277), SITE(27586), nullptr, uint32_t(0)); });
return undefined;
}
// line10 86967
Value f2726(Value l_25385, Value c2_25366, Value x_25370, double a2_25375, Value b_25376, Value w_25372, double base11_25391, Box* lo_25386, double span7_25390, Value h4_25373, Value air_25388) { 
return ({ const Value t44145 = l_25385; ({ const Value t44146[] = {Value(function(w2727, "", 2, {c2_25366, x_25370, Value(a2_25375), b_25376, w_25372, Value(base11_25391), Value(reinterpret_cast<uint64_t>(lo_25386), 0), Value(span7_25390), h4_25373, air_25388}, 2))}; invoke(t44145, NM(21), SITE(27993), t44146, uint32_t(1)); }); });
}
// strata 91953
Value f2846(Value K2_26125, Value z_26126, Value i0_26127, Value N8_26128, Value x02_26129, Value dx_26130, Value SP_26131, Value Y_26132, Value want_26133, Value bands_26134, double al_26135, double wave2_26136) { Globals& G = *now_; if (missing(al_26135)) al_26135 = 1.0; if (missing(wave2_26136)) wave2_26136 = 1.0; 
const Value t45614 = K2_26125; needObject(t45614); Value c2_26137 = get(t45614, NM(186), SITE(28906)); Value css12_26138 = get(t45614, NM(479), SITE(28907)); Value sd_26139 = get(get(K2_26125, NM(515), SITE(28908)), NM(516), SITE(28909)); Value W9_26140 = get(K2_26125, NM(515), SITE(28910)); double m3_26141 = ({ Value t45615 = get(K2_26125, NM(116), SITE(28911)); (num(t45615) / num(add(z_26126, get(K2_26125, NM(517), SITE(28912))))); });
(void)({ const Value t45616[] = {N8_26128, Value(function(w2847, "", 1, {W9_26140, i0_26127, dx_26130, want_26133}, 2)), Value(function(w2848, "", 2, {c2_26137, x02_26129, SP_26131, Y_26132, K2_26125, bands_26134, z_26126, Value(wave2_26136), Value(m3_26141), sd_26139, i0_26127, dx_26130, css12_26138, Value(al_26135)}, 2))}; call(G.runs_2932, undefined, t45616, uint32_t(3)); });
return undefined;
}
// crust 92018
Value f2855(Value K2_26186) { Globals& G = *now_; 
const Value t45737 = K2_26186; needObject(t45737); Value c2_26187 = get(t45737, NM(186), SITE(28987)); Value css12_26188 = get(t45737, NM(479), SITE(28988)); Value L5_26189 = get(t45737, NM(207), SITE(28989)); Value mixc18_26190 = get(t45737, NM(480), SITE(28990)); Value sd_26191 = get(get(K2_26186, NM(515), SITE(28991)), NM(516), SITE(28992)); Value zs_26192 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on14_26193 = ({ const Value t45738[] = {K2_26186, TX(2100)}; call(G.share3_2917, undefined, t45738, uint32_t(2)); }); Value land3_26194 = get(K2_26186, NM(104), SITE(28993)); Value edge8_26195 = ({ const Value t45739[] = {({ const Value t45740 = L5_26189; ({ const Value t45741[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t45740, NM(193), SITE(28994), t45741, uint32_t(1)); }); }), get(L5_26189, NM(104), SITE(28995)), Value(0.3)}; call(mixc18_26190, undefined, t45739, uint32_t(3)); }); Value l_26196 = Value(array());

{ double e_26202 = 0.0;
for (; (e_26202 < 13.0); (e_26202 = (e_26202 + 1.0))) {
{
Value z_26203 = element(zs_26192, e_26202); double G23_26204 = (5.6 + (num(z_26203) * 0.034)); double m3_26205 = ({ Value t45743 = get(K2_26186, NM(116), SITE(28996)); (num(t45743) / num(add(z_26203, get(K2_26186, NM(517), SITE(28997))))); }); Value xl_26206 = ({ const Value t45744 = K2_26186; ({ const Value t45745[] = {get(K2_26186, NM(103), SITE(28998)), z_26203}; invoke(t45744, NM(523), SITE(28999), t45745, uint32_t(2)); }); }); double j0_26207 = (std::floor((({ Value t45746 = get(K2_26186, NM(103), SITE(29000)); (num(t45746) - (((num(xl_26206) - num(get(get(K2_26186, NM(488), SITE(29001)), NM(7), SITE(29002)))) + 20.0) / m3_26205)); }) / G23_26204)) - 1.0); double j1_26208 = (std::ceil((num(({ Value t45747 = get(K2_26186, NM(103), SITE(29003)); add(t45747, Value(((num(add(get(K2_26186, NM(526), SITE(29004)), Value(20.0))) - num(xl_26206)) / m3_26205))); })) / G23_26204)) + 1.0);
(void)({ const Value t45748 = c2_26187; invoke(t45748, NM(119), SITE(29005), nullptr, uint32_t(0)); });
double any2_26210 = 0.0;
{ double j_26213 = j0_26207;
for (; (j_26213 <= j1_26208); (j_26213 = (j_26213 + 1.0))) {
{
const Value t45751 = listOf(({ double t45750 = e_26202; f2856(t45750, j_26213, z_26203, sd_26191, zs_26192); })); Value X_26214 = element(t45751, 0.0); Value z1_26215 = element(t45751, 1.0);
if ((less(({ const Value t45752[] = {X_26214}; call(on14_26193, undefined, t45752, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_26214) - num(get(K2_26186, NM(103), SITE(29006))))) > 1500.0))) {
continue;
}
const Value t45754 = listOf(({ double t45753 = e_26202; f2856(t45753, (j_26213 + 1.0), z_26203, sd_26191, zs_26192); })); Value Xb_26216 = element(t45754, 0.0); Value zb_26217 = element(t45754, 1.0); double G24_26218 = (5.6 + (num(element(zs_26192, (e_26202 + 1.0))) * 0.034)); double k_26219 = Jround(({ double t45755 = (num(X_26214) / G24_26218); (t45755 - (0.5 * double(i32((e_26202 + 1.0)) & i32(1.0)))); })); const Value t45757 = listOf(({ double t45756 = (e_26202 + 1.0); f2856(t45756, k_26219, element(zs_26192, (e_26202 + 1.0)), sd_26191, zs_26192); })); Value Xc_26220 = element(t45757, 0.0); Value zc_26221 = element(t45757, 1.0); Value x_26222 = ({ const Value t45758 = K2_26186; ({ const Value t45759[] = {X_26214, z1_26215}; invoke(t45758, NM(523), SITE(29007), t45759, uint32_t(2)); }); }); Value yy_26223 = f2857(X_26214, z1_26215, K2_26186, land3_26194);
(void)({ const Value t45760 = c2_26187; ({ const Value t45761[] = {({ const Value t45762 = K2_26186; ({ const Value t45763[] = {Xb_26216, zb_26217}; invoke(t45762, NM(523), SITE(29008), t45763, uint32_t(2)); }); }), f2857(Xb_26216, zb_26217, K2_26186, land3_26194)}; invoke(t45760, NM(326), SITE(29009), t45761, uint32_t(2)); }); });
(void)({ const Value t45764 = c2_26187; ({ const Value t45765[] = {x_26222, yy_26223}; invoke(t45764, NM(276), SITE(29010), t45765, uint32_t(2)); }); });
if ((e_26202 < 12.0)) {
(void)({ const Value t45766 = c2_26187; ({ const Value t45767[] = {({ const Value t45768 = K2_26186; ({ const Value t45769[] = {Xc_26220, zc_26221}; invoke(t45768, NM(523), SITE(29011), t45769, uint32_t(2)); }); }), f2857(Xc_26220, zc_26221, K2_26186, land3_26194)}; invoke(t45766, NM(276), SITE(29012), t45767, uint32_t(2)); }); });
}
(void)(any2_26210 = 1.0);
}
} }
if (!truthy(any2_26210)) {
continue;
}
(void)({ const Value t45772 = ({ const Value t45770[] = {edge8_26195, Value(({ double t45771 = (0.5 * (1.0 - (e_26202 / 17.0))); (t45771 * (1.0 - (num(get(K2_26186, NM(618), SITE(29013))) * 0.5))); }))}; call(css12_26188, undefined, t45770, uint32_t(2)); }); set(c2_26187, NM(289), t45772, SITE(29014)); t45772; });
(void)({ const double t45773 = Jmax(0.7, (0.12 * m3_26205)); set(c2_26187, NM(290), Value(t45773), SITE(29015)); t45773; });
(void)({ const Value t45774 = c2_26187; invoke(t45774, NM(291), SITE(29016), nullptr, uint32_t(0)); });
}
} }
(void)({ l_26196; undefined; });
return undefined;
}
// function 92101
Value w2865(const Call& c) { (void)c;     Value p_26307 = c[0]; Value q2_26308 = c[1]; 
return Value(({ Value t45915 = element(p_26307, 1.0); (num(t45915) - num(element(q2_26308, 1.0))); }));
}
// function 92130
Value w2868(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26322 = c.fn->held_()[0]; const Value x02_26318 = c.fn->held_()[1]; const Value SP_26320 = c.fn->held_()[2]; const Value Y_26321 = c.fn->held_()[3]; const Value d_26329 = c.fn->held_()[4]; const Value sd_26325 = c.fn->held_()[5]; const Value i0_26316 = c.fn->held_()[6]; const double m3_26326 = num(c.fn->held_()[7]); const Value z_26315 = c.fn->held_()[8];  Value a2_26334 = c[0]; Value b_26335 = c[1]; 
{ Value e_26336 = a2_26334;
for (; less(e_26336, b_26335, 2); (e_26336 = Value((num(e_26336) + 1.0)))) {
(void)({ const Value t45940 = c2_26322; const Value t45941 = element(t45940, (equal(e_26336, a2_26334) ? TX(258) : TX(257))); ({ const Value t45942[] = {add(x02_26318, Value((num(e_26336) * num(SP_26320)))), Value(({ double t45946 = ({ Value t45945 = element(Y_26321, e_26336); (num(t45945) - (({ double t45944 = Jmin(1.0, (num(element(d_26329, e_26336)) * 5.0)); (t45944 * (3.0 + (7.0 * num(({ const Value t45943[] = {sd_26325, Value(1816.0), add(i0_26316, e_26336)}; call(G.hash_268, undefined, t45943, uint32_t(3)); }))))); }) * m3_26326)); }); (t45946 + (((Jmin(1.0, num(element(d_26329, e_26336))) * num(z_26315)) * 0.02) * m3_26326)); }))}; call(t45941, t45940, t45942, uint32_t(2)); }); });
} }
{ Value e_26337 = b_26335;
for (; less(e_26337, a2_26334, 3); (e_26337 = Value((num(e_26337) - 1.0)))) {
(void)({ const Value t45948 = c2_26322; ({ const Value t45949[] = {add(x02_26318, Value((num(e_26337) * num(SP_26320)))), ({ Value t45950 = element(Y_26321, e_26337); add(t45950, Value((((Jmin(1.0, (num(element(d_26329, e_26337)) * 2.2)) * num(z_26315)) * 0.085) * m3_26326))); })}; invoke(t45948, NM(276), SITE(29133), t45949, uint32_t(2)); }); });
} }
(void)({ const Value t45951 = c2_26322; invoke(t45951, NM(277), SITE(29134), nullptr, uint32_t(0)); });
return undefined;
}
// function 92603
Value w2914(const Call& c) { (void)c;     Value __26614 = c[0]; Value e_26615 = c[1]; 
return listed({listed({Value((num(e_26615) * 1.05)), Value(3.1)}), listed({Value((num(e_26615) * 1.05)), Value(4.0)})});
}
// T6 99894
Value f3044(double i_27517, Value T_2_27513) { 
return element(T_2_27513, i_27517);
}
// function 100355
Value w3075(const Call& c) { (void)c;   const double X_27798 = num(c.fn->held_()[0]);  Value q2_27810 = c[0]; 
return Value(((equal(get(q2_27810, NM(83), SITE(31031)), TX(486)) && less(Value(X_27798), add(get(q2_27810, NM(103), SITE(31032)), Value(70.0)), 1)) && (X_27798 < (num(get(q2_27810, NM(101), SITE(31033))) - 90.0))));
}
// path4 101661
Value f3128(Value c2_28168, Value top3_28181, Value y12_28184) { 
(void)({ const Value t49948 = c2_28168; invoke(t49948, NM(119), SITE(31514), nullptr, uint32_t(0)); });
(void)({ const Value t49949 = c2_28168; ({ const Value t49950[] = {element(element(top3_28181, 0.0), 0.0), y12_28184}; invoke(t49949, NM(326), SITE(31515), t49950, uint32_t(2)); }); });
for (Walk t49951(top3_28181); t49951.next();) { const Value t49952 = listOf(t49951.now()); Value x_28197 = element(t49952, 0.0); Value y_28198 = element(t49952, 1.0);
(void)({ const Value t49953 = c2_28168; ({ const Value t49954[] = {x_28197, y_28198}; invoke(t49953, NM(276), SITE(31516), t49954, uint32_t(2)); }); });
}
(void)({ const Value t49955 = c2_28168; ({ const Value t49956[] = {element(({ const Value t49957 = top3_28181; ({ const Value t49958[] = {Value((-1.0))}; invoke(t49957, NM(81), SITE(31517), t49958, uint32_t(1)); }); }), 0.0), y12_28184}; invoke(t49955, NM(276), SITE(31518), t49956, uint32_t(2)); }); });
(void)({ const Value t49959 = c2_28168; invoke(t49959, NM(277), SITE(31519), nullptr, uint32_t(0)); });
return undefined;
}
// barerows 105638
Value f3246(Value c2_29268, Value rows6_29269, double m3_29270, double mb_29271, Value col_29272) { 
(void)({ const Value t52238 = col_29272; set(c2_29268, NM(289), t52238, SITE(32795)); t52238; });
(void)({ const Value t52239 = c2_29268; invoke(t52239, NM(119), SITE(32796), nullptr, uint32_t(0)); });
for (Walk t52240(rows6_29269); t52240.next();) { const Value t52241 = listOf(t52240.now()); Value x_29273 = element(t52241, 0.0); Value y_29274 = element(t52241, 1.0); Value xb_29275 = element(t52241, 2.0); Value yb_29276 = element(t52241, 3.0);
{
(void)({ const Value t52242 = c2_29268; ({ const Value t52243[] = {x_29273, y_29274}; invoke(t52242, NM(326), SITE(32797), t52243, uint32_t(2)); }); });
(void)({ const Value t52244 = c2_29268; ({ const Value t52245[] = {x_29273, Value((num(y_29274) - (1.5 * m3_29270)))}; invoke(t52244, NM(276), SITE(32798), t52245, uint32_t(2)); }); });
(void)({ const Value t52246 = c2_29268; ({ const Value t52247[] = {xb_29275, yb_29276}; invoke(t52246, NM(326), SITE(32799), t52247, uint32_t(2)); }); });
(void)({ const Value t52248 = c2_29268; ({ const Value t52249[] = {xb_29275, Value((num(yb_29276) - (1.5 * mb_29271)))}; invoke(t52248, NM(276), SITE(32800), t52249, uint32_t(2)); }); });
}
}
(void)({ const double t52250 = Jmax(0.7, (0.11 * m3_29270)); set(c2_29268, NM(290), Value(t52250), SITE(32801)); t52250; });
(void)({ const Value t52251 = c2_29268; invoke(t52251, NM(291), SITE(32802), nullptr, uint32_t(0)); });
(void)({ const Value t52252 = c2_29268; invoke(t52252, NM(119), SITE(32803), nullptr, uint32_t(0)); });
for (Walk t52253(rows6_29269); t52253.next();) { const Value t52254 = listOf(t52253.now()); Value x_29277 = element(t52254, 0.0); Value y_29278 = element(t52254, 1.0); Value xb_29279 = element(t52254, 2.0); Value yb_29280 = element(t52254, 3.0);
for (Walk t52255(((m3_29270 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t52255.next();) { Value h4_29281 = t52255.now();
{
(void)({ const Value t52256 = c2_29268; ({ const Value t52257[] = {x_29277, Value((num(y_29278) - (num(h4_29281) * m3_29270)))}; invoke(t52256, NM(326), SITE(32804), t52257, uint32_t(2)); }); });
(void)({ const Value t52258 = c2_29268; ({ const Value t52259[] = {xb_29279, Value((num(yb_29280) - (num(h4_29281) * mb_29271)))}; invoke(t52258, NM(276), SITE(32805), t52259, uint32_t(2)); }); });
}
}
}
(void)({ const double t52260 = Jmax(0.4, (0.025 * m3_29270)); set(c2_29268, NM(290), Value(t52260), SITE(32806)); t52260; });
(void)({ const Value t52261 = c2_29268; invoke(t52261, NM(291), SITE(32807), nullptr, uint32_t(0)); });
(void)({ const Value t52262 = c2_29268; invoke(t52262, NM(119), SITE(32808), nullptr, uint32_t(0)); });
for (Walk t52263(rows6_29269); t52263.next();) { const Value t52264 = listOf(t52263.now()); Value x_29282 = element(t52264, 0.0); Value y_29283 = element(t52264, 1.0); Value xb_29284 = element(t52264, 2.0); Value yb_29285 = element(t52264, 3.0);
{ double e_29286 = 1.0;
for (; (e_29286 < 9.0); (e_29286 = (e_29286 + 1.0))) {
{
double u_29287 = (e_29286 / 9.0); double w_29288 = ((u_29287 * mb_29271) / ((m3_29270 * (1.0 - u_29287)) + (u_29287 * mb_29271))); double s2_29289 = ((m3_29270 * (1.0 - w_29288)) + (mb_29271 * w_29288)); Value X_29290 = add(x_29282, Value(((num(xb_29284) - num(x_29282)) * w_29288))); Value Y_29291 = add(y_29283, Value(((num(yb_29285) - num(y_29283)) * w_29288))); double d_29292 = ((truthy(double(i32(e_29286) & i32(1.0))) ? 0.16 : (-0.16)) * s2_29289);
(void)({ const Value t52266 = c2_29268; ({ const Value t52267[] = {X_29290, Y_29291}; invoke(t52266, NM(326), SITE(32809), t52267, uint32_t(2)); }); });
(void)({ const Value t52268 = c2_29268; ({ const Value t52269[] = {Value((num(X_29290) - (d_29292 * 0.4))), Value((num(Y_29291) - (0.45 * s2_29289)))}; invoke(t52268, NM(276), SITE(32810), t52269, uint32_t(2)); }); });
(void)({ const Value t52270 = c2_29268; ({ const Value t52271[] = {add(X_29290, Value(d_29292)), Value((num(Y_29291) - (0.8 * s2_29289)))}; invoke(t52270, NM(276), SITE(32811), t52271, uint32_t(2)); }); });
}
} }
}
(void)({ const double t52272 = Jmax(0.5, (0.08 * m3_29270)); set(c2_29268, NM(290), Value(t52272), SITE(32812)); t52272; });
(void)({ const Value t52273 = c2_29268; invoke(t52273, NM(291), SITE(32813), nullptr, uint32_t(0)); });
return undefined;
}
// function 105882
Value w3270(const Call& c) { Globals& G = *now_; (void)c;   const Value x_29487 = c.fn->held_()[0]; const Value y_29488 = c.fn->held_()[1]; const double m3_29478 = num(c.fn->held_()[2]); const Value ink2_29482 = c.fn->held_()[3];  Value K3_29493 = c[0]; 
return ({ const Value t52746[] = {K3_29493, x_29487, y_29488, Value(m3_29478), ink2_29482}; call(G.pen5_3198, undefined, t52746, uint32_t(5)); });
}
// shophouse 108428
Value f3280(Value K2_29540, Value i_29541, Value X_29542, Value m3_29543) { Globals& G = *now_; 
Value sd_29544 = get(get(K2_29540, NM(515), SITE(33083)), NM(516), SITE(33084)); double G23_29545 = 4.4; double b_29546 = std::floor((num(i_29541) / 5.0)); Value P15_29549 = ({ const Value t52859[] = {K2_29540, ({ const Value t52860 = K2_29540; ({ const Value t52861[] = {X_29542, Value(60.0)}; invoke(t52860, NM(523), SITE(33085), t52861, uint32_t(2)); }); }), add(({ const Value t52862 = K2_29540; ({ const Value t52863[] = {({ const Value t52864 = get(K2_29540, NM(515), SITE(33086)); ({ const Value t52865[] = {add(X_29542, Value(2.0))}; invoke(t52864, NM(42), SITE(33087), t52865, uint32_t(1)); }); }), Value(60.0)}; invoke(t52862, NM(524), SITE(33088), t52863, uint32_t(2)); }); }), Value(2.0)), m3_29543, ({ const Value t52866 = K2_29540; ({ const Value t52867[] = {get(K2_29540, NM(49), SITE(33089)), Value(0.7)}; invoke(t52866, NM(479), SITE(33090), t52867, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t52859, uint32_t(5)); }); Value mat5_29550 = ({ const Value t52868[] = {K2_29540}; call(G.near6_3195, undefined, t52868, uint32_t(1)); }); const Value t52869 = K2_29540; needObject(t52869); Value L5_29551 = get(t52869, NM(207), SITE(33091)); double fl_29552 = (2.0 + double(i32((num(f3281(1.0, sd_29544, b_29546)) * 2.6)) | i32(0.0))); bool old3_29553 = less(f3281(2.0, sd_29544, b_29546), Value(0.5), 0); double h4_29554 = 3.4; double top3_29555 = (3.9 + ((fl_29552 - 1.0) * h4_29554)); Value wall6_29556 = ({ const Value t52870[] = {(less(f3282(1.0, sd_29544, i_29541), Value(0.8), 0) ? ({ Value t52871 = (old3_29553 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t52871, double(i32((num(f3281(3.0, sd_29544, b_29546)) * 3.0)) | i32(0.0))); }) : ({ Value t52872 = G.WASH_3246; element(t52872, double(i32((num(f3282(2.0, sd_29544, i_29541)) * 8.0)) | i32(0.0))); }))}; call(mat5_29550, undefined, t52870, uint32_t(1)); }); Value trim2_29557 = ({ const Value t52873[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_29550, undefined, t52873, uint32_t(1)); }); Value t_29558 = get(K2_29540, NM(633), SITE(33092)); bool open11_29559 = (less(t_29558, add(Value(5.6), f3282(3.0, sd_29544, i_29541)), 1) && less(t_29558, Value((20.4 + (2.4 * num(f3282(4.0, sd_29544, i_29541))))), 0)); Value dark5_29560 = ({ const Value t52874[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_29550, undefined, t52874, uint32_t(1)); }); bool big4_29561 = less(m3_29543, Value(5.0), 1);
(void)({ const Value t52875 = P15_29549; ({ const Value t52876[] = {Value(0.0), Value(0.0), Value(G23_29545), Value(top3_29555), wall6_29556}; invoke(t52875, NM(488), SITE(33093), t52876, uint32_t(5)); }); });
if (old3_29553) {
{
(void)({ const Value t52877 = P15_29549; ({ const Value t52878[] = {listed({listed({Value((-0.2)), Value(top3_29555)}), listed({Value(0.1), Value((top3_29555 + 1.7))}), listed({Value((G23_29545 - 0.1)), Value((top3_29555 + 1.7))}), listed({Value((G23_29545 + 0.2)), Value(top3_29555)})}), ({ const Value t52879[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_29550, undefined, t52879, uint32_t(1)); })}; invoke(t52877, NM(487), SITE(33094), t52878, uint32_t(2)); }); });
(void)({ const Value t52880 = P15_29549; ({ const Value t52881[] = {Value((-0.1)), Value((top3_29555 - 0.2)), Value((G23_29545 + 0.2)), Value(0.26), trim2_29557}; invoke(t52880, NM(488), SITE(33095), t52881, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t52882 = P15_29549; ({ const Value t52883[] = {Value((-0.05)), Value((top3_29555 - 0.1)), Value((G23_29545 + 0.1)), Value(0.9), trim2_29557}; invoke(t52882, NM(488), SITE(33096), t52883, uint32_t(5)); }); });
if (less(f3282(5.0, sd_29544, i_29541), Value(0.4), 0)) {
{
(void)({ const Value t52884 = P15_29549; ({ const Value t52885[] = {Value(0.7), Value((top3_29555 + 0.8)), Value(2.4), Value(2.0), wall6_29556}; invoke(t52884, NM(488), SITE(33097), t52885, uint32_t(5)); }); });
(void)({ const Value t52886 = P15_29549; ({ const Value t52887[] = {listed({listed({Value(0.3), Value((top3_29555 + 2.7))}), listed({Value(0.3), Value((top3_29555 + 2.95))}), listed({Value(3.6), Value((top3_29555 + 3.3))}), listed({Value(3.6), Value((top3_29555 + 3.05))})}), ({ const Value t52888[] = {({ Value t52889 = G.TIN3_3244; element(t52889, double(i32((num(f3282(6.0, sd_29544, i_29541)) * 5.0)) | i32(0.0))); })}; call(mat5_29550, undefined, t52888, uint32_t(1)); })}; invoke(t52886, NM(487), SITE(33098), t52887, uint32_t(2)); }); });
}
} else {
if (less(f3282(5.0, sd_29544, i_29541), Value(0.7), 0)) {
{
(void)({ const Value t52890 = P15_29549; ({ const Value t52891[] = {Value(2.9), Value((top3_29555 + 1.8)), Value(0.55), ({ const Value t52892[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29550, undefined, t52892, uint32_t(1)); })}; invoke(t52890, NM(349), SITE(33099), t52891, uint32_t(4)); }); });
(void)({ const Value t52893 = P15_29549; ({ const Value t52894[] = {Value(2.35), Value((top3_29555 + 0.8)), Value(1.1), Value(1.0), ({ const Value t52895[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29550, undefined, t52895, uint32_t(1)); })}; invoke(t52893, NM(488), SITE(33100), t52894, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_29564 = 1.0;
for (; (f3_29564 < fl_29552); (f3_29564 = (f3_29564 + 1.0))) {
{
double y_29565 = (3.9 + ((f3_29564 - 1.0) * h4_29554));
if (old3_29553) {
{
for (Walk t52897(listed({Value(0.5), Value(2.5)})); t52897.next();) { Value a2_29566 = t52897.now();
{
(void)({ const Value t52898 = P15_29549; ({ const Value t52899[] = {listed({listed({a2_29566, Value((y_29565 + 0.5))}), listed({a2_29566, Value((y_29565 + 1.9))}), listed({a2_29566, Value((y_29565 + 2.5)), add(a2_29566, Value(0.7)), Value((y_29565 + 2.5))}), listed({add(a2_29566, Value(1.4)), Value((y_29565 + 2.5)), add(a2_29566, Value(1.4)), Value((y_29565 + 1.9))}), listed({add(a2_29566, Value(1.4)), Value((y_29565 + 0.5))})}), ({ const Value t52900[] = {K2_29540, ({ const Value t52901[] = {i_29541, Value(f3_29564), Value(double(i32(num(a2_29566)) | i32(0.0)))}; call(G.hash_268, undefined, t52901, uint32_t(3)); })}; call(G.pane7_3197, undefined, t52900, uint32_t(2)); })}; invoke(t52898, NM(722), SITE(33101), t52899, uint32_t(2)); }); });
(void)({ const Value t52902 = P15_29549; ({ const Value t52903[] = {Value((num(a2_29566) - 0.34)), Value((y_29565 + 0.5)), Value(0.34), Value(1.5), ({ const Value t52904[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29550, undefined, t52904, uint32_t(1)); })}; invoke(t52902, NM(488), SITE(33102), t52903, uint32_t(5)); }); });
(void)({ const Value t52905 = P15_29549; ({ const Value t52906[] = {add(a2_29566, Value(1.4)), Value((y_29565 + 0.5)), Value(0.34), Value(1.5), ({ const Value t52907[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29550, undefined, t52907, uint32_t(1)); })}; invoke(t52905, NM(488), SITE(33103), t52906, uint32_t(5)); }); });
}
}
(void)({ const Value t52908 = P15_29549; ({ const Value t52909[] = {Value(0.0), Value((y_29565 - 0.12)), Value(G23_29545), Value(0.22), trim2_29557}; invoke(t52908, NM(488), SITE(33104), t52909, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t52910 = P15_29549; ({ const Value t52911[] = {Value(0.35), Value((y_29565 + 0.1)), Value((G23_29545 - 0.7)), Value(2.5), ({ const Value t52912[] = {K2_29540, ({ const Value t52913[] = {i_29541, Value(f3_29564), Value(3.0)}; call(G.hash_268, undefined, t52913, uint32_t(3)); })}; call(G.pane7_3197, undefined, t52912, uint32_t(2)); })}; invoke(t52910, NM(488), SITE(33105), t52911, uint32_t(5)); }); });
(void)({ const Value t52914 = P15_29549; ({ const Value t52915[] = {listed({listed({listed({Value(1.6), Value((y_29565 + 0.1))}), listed({Value(1.6), Value((y_29565 + 2.6))})}), listed({listed({Value(2.9), Value((y_29565 + 0.1))}), listed({Value(2.9), Value((y_29565 + 2.6))})})}), dark5_29560, Value(1.0)}; invoke(t52914, NM(210), SITE(33106), t52915, uint32_t(3)); }); });
(void)({ const Value t52916 = P15_29549; ({ const Value t52917[] = {Value((-0.02)), Value((y_29565 - 0.15)), Value((G23_29545 + 0.04)), Value(0.25), trim2_29557}; invoke(t52916, NM(488), SITE(33107), t52917, uint32_t(5)); }); });
Value l_29567 = listed({listed({listed({Value(0.0), Value((y_29565 + 1.0))}), listed({Value(G23_29545), Value((y_29565 + 1.0))})})});
if (big4_29561) {
{ double e_29568 = 0.0;
for (; (e_29568 < 8.0); (e_29568 = (e_29568 + 1.0))) {
(void)({ const Value t52919 = l_29567; ({ const Value t52920[] = {listed({listed({Value((0.2 + (e_29568 * 0.57))), Value((y_29565 + 0.1))}), listed({Value((0.2 + (e_29568 * 0.57))), Value((y_29565 + 1.0))})})}; invoke(t52919, NM(2), SITE(33108), t52920, uint32_t(1)); }); });
} }
}
(void)({ const Value t52921 = P15_29549; ({ const Value t52922[] = {l_29567, (less(f3282(7.0, sd_29544, i_29541), Value(0.5), 0) ? trim2_29557 : dark5_29560), Value(0.9)}; invoke(t52921, NM(210), SITE(33109), t52922, uint32_t(3)); }); });
if (less(f3282((8.0 + f3_29564), sd_29544, i_29541), Value(0.4), 0)) {
(void)({ Value t52923 = made(SHAPE(537), {K2_29540, P15_29549, mat5_29550, i_29541}); f3072(t52923, 2.0, (y_29565 + 2.2), 2.4, 4.0, G.CLOTHS_3162, 0.7); });
}
}
}
if (less(f3282((14.0 + f3_29564), sd_29544, i_29541), Value(0.35), 0)) {
(void)({ const Value t52924 = P15_29549; ({ const Value t52925[] = {Value((G23_29545 - 0.95)), Value((y_29565 + 0.2)), Value(0.75), Value(0.5), ({ const Value t52926[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_29550, undefined, t52926, uint32_t(1)); })}; invoke(t52924, NM(488), SITE(33110), t52925, uint32_t(5)); }); });
}
}
} }
if (open11_29559) {
{
(void)({ const Value t52927 = P15_29549; ({ const Value t52928[] = {Value(0.2), Value(0.05), Value((G23_29545 - 0.4)), Value(2.9), ({ const Value t52929 = K2_29540; ({ const Value t52930[] = {({ const Value t52931 = K2_29540; ({ const Value t52932[] = {({ const Value t52933 = L5_29551; ({ const Value t52934[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t52933, NM(193), SITE(33111), t52934, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L5_29551, NM(65), SITE(33112)))))}; invoke(t52931, NM(480), SITE(33113), t52932, uint32_t(3)); }); })}; invoke(t52929, NM(479), SITE(33114), t52930, uint32_t(1)); }); })}; invoke(t52927, NM(488), SITE(33115), t52928, uint32_t(5)); }); });
double g_29569 = double(i32((num(f3282(20.0, sd_29544, i_29541)) * 3.0)) | i32(0.0));
{ double e_29570 = 0.0;
for (; (e_29570 < 5.0); (e_29570 = (e_29570 + 1.0))) {
if ((g_29569 == 0.0)) {
(void)({ const Value t52936 = P15_29549; ({ const Value t52937[] = {Value((0.4 + (e_29570 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t52938[] = {i_29541, Value(e_29570), Value(5.0)}; call(G.hash_268, undefined, t52938, uint32_t(3)); }))))), ({ const Value t52939[] = {({ Value t52940 = G.FRUITS_3379; element(t52940, Jmod(double(i32(num(add(Value((e_29570 * 3.0)), i_29541))) & i32(63.0)), 7.0)); })}; call(mat5_29550, undefined, t52939, uint32_t(1)); }), Value(false)}; invoke(t52936, NM(488), SITE(33116), t52937, uint32_t(6)); }); });
} else {
if ((g_29569 == 1.0)) {
(void)({ const Value t52941 = P15_29549; ({ const Value t52942[] = {listed({listed({listed({Value((0.5 + (e_29570 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_29570 * 0.8))), Value(2.2)})})}), ({ const Value t52943[] = {({ Value t52944 = G.CLOTHS_3162; element(t52944, Jmod(double(i32(num(add(Value((e_29570 * 2.0)), i_29541))) & i32(63.0)), 10.0)); })}; call(mat5_29550, undefined, t52943, uint32_t(1)); }), Value((0.34 * num(m3_29543)))}; invoke(t52941, NM(210), SITE(33117), t52942, uint32_t(3)); }); });
} else {
if ((e_29570 < 3.0)) {
{
(void)({ const Value t52945 = P15_29549; ({ const Value t52946[] = {Value((0.6 + (e_29570 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t52947[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_29550, undefined, t52947, uint32_t(1)); }), Value(false)}; invoke(t52945, NM(488), SITE(33118), t52946, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f3282(21.0, sd_29544, i_29541), Value(0.6), 0)) {
(void)({ const Value t52948 = K2_29540; ({ const Value t52949[] = {({ Value t52950 = add(X_29542, Value(1.2)); add(t52950, Value((2.0 * num(f3282(22.0, sd_29544, i_29541))))); }), Value(60.0), ({ Obj* t52951 = object(3); copyInto(t52951, ({ const Value t52952 = K2_29540; ({ const Value t52953[] = {Value(double(i32(num(i_29541)) & i32(4095.0)))}; invoke(t52952, NM(578), SITE(33119), t52953, uint32_t(1)); }); })); t52951->put(NM(361), (less(f3282(23.0, sd_29544, i_29541), Value(0.5), 0) ? TX(1324) : TX(509))); t52951->put(NM(370), Value((less(f3282(24.0, sd_29544, i_29541), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t52951}; })}; invoke(t52948, NM(579), SITE(33120), t52949, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t52954 = P15_29549; ({ const Value t52955[] = {Value(0.2), Value(0.05), Value((G23_29545 - 0.4)), Value(2.9), ({ const Value t52956[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_29550, undefined, t52956, uint32_t(1)); })}; invoke(t52954, NM(488), SITE(33121), t52955, uint32_t(5)); }); });
if (big4_29561) {
(void)({ const Value t52957 = P15_29549; ({ const Value t52958[] = {({ const Value t52959 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t52960[] = {Value(function(w3283, "", 1, {Value(G23_29545)}, 2))}; invoke(t52959, NM(16), SITE(33122), t52960, uint32_t(1)); }); }), ({ const Value t52961 = K2_29540; ({ const Value t52962[] = {G.BLACK11_3160, Value(0.2)}; invoke(t52961, NM(479), SITE(33123), t52962, uint32_t(2)); }); }), Value(0.6)}; invoke(t52957, NM(210), SITE(33124), t52958, uint32_t(3)); }); });
}
}
}
if (less(f3282(25.0, sd_29544, i_29541), Value(0.82), 0)) {
{
Value w_29572 = ({ Value t52966 = G.KHMER_3388; element(t52966, ({ Value t52965 = ({ double t52964 = ({ double t52963 = (num(i_29541) * 4.0); Jmod(t52963, num(lengthOf(G.KHMER_3388, SITE(33125)))); }); add(Value(t52964), lengthOf(G.KHMER_3388, SITE(33126))); }); Jmod(num(t52965), num(lengthOf(G.KHMER_3388, SITE(33127)))); })); }); Value q22_29573 = ({ Value t52967 = G.TILE3_3380; element(t52967, double(i32((num(f3282(26.0, sd_29544, i_29541)) * 5.0)) | i32(0.0))); });
(void)({ const Value t52968 = P15_29549; ({ const Value t52969[] = {Value(0.1), Value(3.02), Value((G23_29545 - 0.2)), Value(1.24), ({ const Value t52970[] = {q22_29573}; call(mat5_29550, undefined, t52970, uint32_t(1)); })}; invoke(t52968, NM(488), SITE(33128), t52969, uint32_t(5)); }); });
(void)({ const Value t52971 = P15_29549; ({ const Value t52972[] = {element(w_29572, 0.0), Value((G23_29545 / 2.0)), Value(3.62), Value(0.56), ({ const Value t52973 = K2_29540; ({ const Value t52974[] = {({ const Value t52975 = K2_29540; ({ const Value t52976[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L5_29551, NM(65), SITE(33129))}; invoke(t52975, NM(480), SITE(33130), t52976, uint32_t(3)); }); }), Value(0.97)}; invoke(t52973, NM(479), SITE(33131), t52974, uint32_t(2)); }); })}; invoke(t52971, NM(39), SITE(33132), t52972, uint32_t(5)); }); });
if (less(m3_29543, Value(5.0), 1)) {
(void)({ const Value t52977 = P15_29549; ({ const Value t52978[] = {element(w_29572, 1.0), Value((G23_29545 / 2.0)), Value(3.14), Value(0.3), ({ const Value t52979 = K2_29540; ({ const Value t52980[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t52979, NM(479), SITE(33133), t52980, uint32_t(2)); }); })}; invoke(t52977, NM(39), SITE(33134), t52978, uint32_t(5)); }); });
}
if ((less(f3282(27.0, sd_29544, i_29541), Value(0.4), 0) && less(get(L5_29551, NM(65), SITE(33135)), Value(0.02), 1))) {
(void)({ const Value t52981[] = {K2_29540, P15_29549, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G23_29545 - 0.1)), Value(3.02)}), listed({Value((G23_29545 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t52983 = G.NEON3_3193; element(t52983, ({ Value t52982 = G.COLS4_3194; element(t52982, double(i32((num(f3282(28.0, sd_29544, i_29541)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_29559 ? 1.0 : 0.2))}; call(G.tube6_3200, undefined, t52981, uint32_t(6)); });
}
}
}
if (less(f3282(29.0, sd_29544, i_29541), Value(0.5), 0)) {
(void)({ const Value t52984 = P15_29549; ({ const Value t52985[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G23_29545 + 0.2)), Value(2.3)}), listed({Value((G23_29545 + 0.1)), Value(2.95)})}), ({ const Value t52986[] = {({ Value t52987 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t52987, double(i32((num(f3282(30.0, sd_29544, i_29541)) * 4.0)) | i32(0.0))); })}; call(mat5_29550, undefined, t52986, uint32_t(1)); })}; invoke(t52984, NM(487), SITE(33136), t52985, uint32_t(2)); }); });
}
if ((old3_29553 && less(f3282(31.0, sd_29544, i_29541), Value(0.3), 0))) {
(void)({ const Value t52988 = P15_29549; ({ const Value t52989[] = {({ const Value t52990[] = {Value(double(i32(num(i_29541)) & i32(255.0))), Value((G23_29545 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t52990, uint32_t(7)); }), ({ const Value t52991[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_29550, undefined, t52991, uint32_t(1)); })}; invoke(t52988, NM(487), SITE(33137), t52989, uint32_t(2)); }); });
}
return undefined;
}
// floor6 117211
Value f3449(Value K2_31066, Value Q6_31067, Value z_31068, Value col_31069, double drop4_31070) { Globals& G = *now_; if (missing(drop4_31070)) drop4_31070 = 0.0; 
if (truthy(get(K2_31066, NM(1728), SITE(35107)))) {
return undefined;
}
const Value t56240 = listOf(({ const Value t56239[] = {K2_31066, z_31068, Value(4.0)}; call(G.span3_3705, undefined, t56239, uint32_t(3)); })); Value x02_31071 = element(t56240, 0.0); Value x12_31072 = element(t56240, 1.0); double a2_31073 = Jmax(num(x02_31071), (num(({ const Value t56241 = Q6_31067; ({ const Value t56242[] = {z_31068}; invoke(t56241, NM(60), SITE(35108), t56242, uint32_t(1)); }); })) - 9.0)); double b_31074 = Jmin(num(x12_31072), num(add(({ const Value t56243 = Q6_31067; ({ const Value t56244[] = {z_31068}; invoke(t56243, NM(129), SITE(35109), t56244, uint32_t(1)); }); }), Value(9.0))));
if ((b_31074 <= a2_31073)) {
return undefined;
}
const Value t56245 = K2_31066; needObject(t56245); Value c2_31075 = get(t56245, NM(186), SITE(35110)); double G23_31076 = Jmax(6.0, (num(z_31068) * 0.06));
(void)({ const Value t56246 = c2_31075; invoke(t56246, NM(119), SITE(35111), nullptr, uint32_t(0)); });

(void)({ const Value t56247 = c2_31075; ({ const Value t56248[] = {({ const Value t56249 = K2_31066; ({ const Value t56250[] = {Value(a2_31073), z_31068}; invoke(t56249, NM(523), SITE(35112), t56250, uint32_t(2)); }); }), f3450(a2_31073, K2_31066, Q6_31067, drop4_31070, z_31068)}; invoke(t56247, NM(326), SITE(35113), t56248, uint32_t(2)); }); });
{ double X_31080 = (std::ceil((a2_31073 / G23_31076)) * G23_31076);
for (; (X_31080 < b_31074); (void)(X_31080 = (X_31080 + G23_31076))) {
(void)({ const Value t56252 = c2_31075; ({ const Value t56253[] = {({ const Value t56254 = K2_31066; ({ const Value t56255[] = {Value(X_31080), z_31068}; invoke(t56254, NM(523), SITE(35114), t56255, uint32_t(2)); }); }), f3450(X_31080, K2_31066, Q6_31067, drop4_31070, z_31068)}; invoke(t56252, NM(276), SITE(35115), t56253, uint32_t(2)); }); });
} }
(void)({ const Value t56256 = c2_31075; ({ const Value t56257[] = {({ const Value t56258 = K2_31066; ({ const Value t56259[] = {Value(b_31074), z_31068}; invoke(t56258, NM(523), SITE(35116), t56259, uint32_t(2)); }); }), f3450(b_31074, K2_31066, Q6_31067, drop4_31070, z_31068)}; invoke(t56256, NM(276), SITE(35117), t56257, uint32_t(2)); }); });
double zb_31078 = Jmax(37.0, (num(z_31068) * 0.45));
(void)({ const Value t56260 = c2_31075; ({ const Value t56261[] = {({ Value t56266 = ({ const Value t56262 = K2_31066; ({ const Value t56263[] = {Value(Jmin(b_31074, num(({ const Value t56264 = Q6_31067; ({ const Value t56265[] = {Value(zb_31078)}; invoke(t56264, NM(129), SITE(35118), t56265, uint32_t(1)); }); })))), Value(zb_31078)}; invoke(t56262, NM(523), SITE(35119), t56263, uint32_t(2)); }); }); add(t56266, Value((less(Value(b_31074), x12_31072, 0) ? 0.0 : 60.0))); }), add(get(K2_31066, NM(521), SITE(35120)), Value(2.0))}; invoke(t56260, NM(276), SITE(35121), t56261, uint32_t(2)); }); });
(void)({ const Value t56267 = c2_31075; ({ const Value t56268[] = {Value(({ Value t56273 = ({ const Value t56269 = K2_31066; ({ const Value t56270[] = {Value(Jmax(a2_31073, num(({ const Value t56271 = Q6_31067; ({ const Value t56272[] = {Value(zb_31078)}; invoke(t56271, NM(60), SITE(35122), t56272, uint32_t(1)); }); })))), Value(zb_31078)}; invoke(t56269, NM(523), SITE(35123), t56270, uint32_t(2)); }); }); (num(t56273) - (less(Value(a2_31073), x02_31071, 1) ? 0.0 : 60.0)); })), add(get(K2_31066, NM(521), SITE(35124)), Value(2.0))}; invoke(t56267, NM(276), SITE(35125), t56268, uint32_t(2)); }); });
(void)({ const Value t56274 = c2_31075; invoke(t56274, NM(277), SITE(35126), nullptr, uint32_t(0)); });
(void)({ const Value t56277 = (equal(Value(kindOf(col_31069)), TX(495)) ? col_31069 : ({ const Value t56275 = K2_31066; ({ const Value t56276[] = {col_31069}; invoke(t56275, NM(479), SITE(35127), t56276, uint32_t(1)); }); })); set(c2_31075, NM(27), t56277, SITE(35128)); t56277; });
(void)({ const Value t56278[] = {Value(function(w3451, "", 0, {c2_31075}, 2))}; call(G.plain2_1077, undefined, t56278, uint32_t(1)); });
return undefined;
}
// house4 117474
Value f3473(Value B14_31280, double w_31281, double h4_31282, double sd_31283, bool rock3_31284, Value n3_31285) { Globals& G = *now_; if (missing(n3_31285)) n3_31285 = Value(0.0); 
Value st6_31287 = ({ Value t56708 = listed({element(G.STONE3_3655, 0.0), element(G.STONE3_3655, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t56708, double(i32((num(f3474(1.0, sd_31283)) * 6.0)) | i32(0.0))); }); Value what_31288 = ({ const Value t56709[] = {G.SHOPS2_3726, n3_31285}; call(G.nameAt_3681, undefined, t56709, uint32_t(2)); }); double a2_31289 = ((-w_31281) / 2.0); double g_31290 = 4.1; Value tint4_31291 = ({ Value t56710 = listed({G.WARM21_3648, G.WARM21_3648, G.COOL2_3649, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t56710, double(i32((num(f3474(3.0, sd_31283)) * 4.0)) | i32(0.0))); }); Value sign4_31292 = ({ Value t56711 = listed({G.TEAL_3651, G.ROSE_3650, G.AMBER_3652, G.WARM21_3648, G.VIOLET_3653, G.COOL2_3649}); element(t56711, double(i32((num(f3474(4.0, sd_31283)) * 6.0)) | i32(0.0))); }); double floors2_31293 = Jround(((h4_31282 - g_31290) / 3.3));
if (less(f3474(5.0, sd_31283), Value(0.3), 0)) {
(void)({ const Value t56712 = B14_31280; ({ const Value t56713[] = {listed({listed({Value(a2_31289), Value(0.0)}), listed({Value(a2_31289), Value((h4_31282 - 3.0))}), listed({Value(a2_31289), Value(h4_31282), Value((a2_31289 + 3.0)), Value(h4_31282)}), listed({Value(((-a2_31289) - 3.0)), Value(h4_31282)}), listed({Value((-a2_31289)), Value(h4_31282), Value((-a2_31289)), Value((h4_31282 - 3.0))}), listed({Value((-a2_31289)), Value(0.0)})}), st6_31287}; invoke(t56712, NM(487), SITE(35436), t56713, uint32_t(2)); }); });
} else {
(void)({ const Value t56714 = B14_31280; ({ const Value t56715[] = {Value(a2_31289), Value(0.0), Value(w_31281), Value(h4_31282), st6_31287}; invoke(t56714, NM(488), SITE(35437), t56715, uint32_t(5)); }); });
}
(void)({ const Value t56716 = B14_31280; ({ const Value t56717[] = {Value((a2_31289 + 0.5)), Value(0.35), Value((w_31281 - 1.0)), Value((g_31290 - 1.0)), ({ const Value t56718 = B14_31280; ({ const Value t56719[] = {tint4_31291, Value(1.0), Value(0.42)}; invoke(t56718, NM(220), SITE(35438), t56719, uint32_t(3)); }); }), Value(0.6)}; invoke(t56716, NM(488), SITE(35439), t56717, uint32_t(6)); }); });
{ double e_31295 = 0.0;
for (; (e_31295 < 3.0); (e_31295 = (e_31295 + 1.0))) {
{
double y_31296 = (0.75 + (e_31295 * 0.72)); double X0_31297 = (a2_31289 + 1.0); double n4_31298 = std::floor(((w_31281 * 0.42) / 0.42));
(void)({ const Value t56721 = B14_31280; ({ const Value t56722[] = {Value(X0_31297), Value((y_31296 - 0.1)), Value((n4_31298 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t56721, NM(488), SITE(35440), t56722, uint32_t(6)); }); });
{ double i_31299 = 0.0;
for (; (i_31299 < n4_31298); (i_31299 = (i_31299 + 1.0))) {
{
if (less(({ const Value t56724[] = {Value(sd_31283), Value(81.0), Value(i_31299), Value(e_31295)}; call(G.hash_268, undefined, t56724, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_31300 = ({ Value t56726 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t56726, double(i32((num(({ const Value t56725[] = {Value(sd_31283), Value(82.0), Value(i_31299), Value(e_31295)}; call(G.hash_268, undefined, t56725, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t56727 = B14_31280; ({ const Value t56728[] = {Value(((X0_31297 + (i_31299 * 0.42)) + 0.04)), Value(y_31296), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t56729[] = {Value(sd_31283), Value(83.0), Value(i_31299), Value(e_31295)}; call(G.hash_268, undefined, t56729, uint32_t(4)); }))))), (truthy(get(B14_31280, NM(126), SITE(35441))) ? ({ const Value t56730[] = {listed({Value(((num(element(q2_31300, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_31300, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_31300, 2.0)) * 0.55) + 10.0))})}; call(G.css32_3728, undefined, t56730, uint32_t(1)); }) : q2_31300), Value(0.0)}; invoke(t56727, NM(488), SITE(35442), t56728, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t56731 = B14_31280; ({ const Value t56732[] = {Value((w_31281 * 0.08)), Value(0.35), Value((w_31281 * 0.22)), Value(1.05), (truthy(get(B14_31280, NM(126), SITE(35443))) ? ({ const Value t56733[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_3728, undefined, t56733, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t56731, NM(488), SITE(35444), t56732, uint32_t(6)); }); });
{ double i_31301 = 0.0;
for (; (i_31301 < 4.0); (i_31301 = (i_31301 + 1.0))) {
{
double x_31302 = ((a2_31289 + 1.5) + ((i_31301 * (w_31281 - 3.0)) / 3.0));
(void)({ const Value t56735 = B14_31280; ({ const Value t56736[] = {listed({listed({Value(x_31302), Value((g_31290 - 0.7))}), listed({Value(x_31302), Value((g_31290 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t56735, NM(49), SITE(35445), t56736, uint32_t(3)); }); });
(void)({ const Value t56737 = B14_31280; ({ const Value t56738[] = {Value(x_31302), Value((g_31290 - 1.4)), Value(0.22), ({ const Value t56739 = B14_31280; ({ const Value t56740[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t56739, NM(220), SITE(35446), t56740, uint32_t(3)); }); })}; invoke(t56737, NM(349), SITE(35447), t56738, uint32_t(4)); }); });
if (truthy(get(B14_31280, NM(126), SITE(35448)))) {
(void)({ const Value t56741 = B14_31280; ({ const Value t56742[] = {Value(x_31302), Value((g_31290 - 1.4)), Value(2.2), tint4_31291, Value(0.5)}; invoke(t56741, NM(470), SITE(35449), t56742, uint32_t(5)); }); });
}
}
} }
{ double x_31303 = (a2_31289 + 0.5);
for (; (x_31303 <= ((-a2_31289) - 0.4)); (void)(x_31303 = (x_31303 + ((w_31281 - 1.0) / 4.0)))) {
(void)({ const Value t56744 = B14_31280; ({ const Value t56745[] = {listed({listed({Value(x_31303), Value(0.35)}), listed({Value(x_31303), Value((g_31290 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t56744, NM(49), SITE(35450), t56745, uint32_t(3)); }); });
} }
(void)({ const Value t56746 = B14_31280; ({ const Value t56747[] = {Value(((-a2_31289) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t56748 = B14_31280; ({ const Value t56749[] = {tint4_31291, Value(1.0), Value(0.5)}; invoke(t56748, NM(220), SITE(35451), t56749, uint32_t(3)); }); }), Value(0.7)}; invoke(t56746, NM(488), SITE(35452), t56747, uint32_t(6)); }); });
(void)({ const Value t56750 = B14_31280; ({ const Value t56751[] = {Value(a2_31289), Value((g_31290 - 0.7)), Value(w_31281), Value(0.75), (less(f3474(6.0, sd_31283), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t56752 = sign4_31292; ({ const Value t56753[] = {Value(function(w3475, "", 1, {}, 2))}; invoke(t56752, NM(16), SITE(35453), t56753, uint32_t(1)); }); })), Value(0.4)}; invoke(t56750, NM(488), SITE(35454), t56751, uint32_t(6)); }); });
(void)({ const Value t56754 = B14_31280; ({ const Value t56755[] = {what_31288, Value((a2_31289 + (w_31281 * 0.36))), Value((g_31290 - 0.55)), Value(0.66), (truthy(get(B14_31280, NM(126), SITE(35456))) ? ({ const Value t56756 = sign4_31292; ({ const Value t56757[] = {Value(function(w3476, "", 1, {}, 2))}; invoke(t56756, NM(16), SITE(35455), t56757, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t56754, NM(39), SITE(35457), t56755, uint32_t(5)); }); });
if (less(f3474(7.0, sd_31283), Value(0.5), 0)) {
(void)({ const Value t56758 = B14_31280; ({ const Value t56759[] = {listed({listed({Value((a2_31289 + 0.3)), Value((g_31290 - 0.7))}), listed({Value(((a2_31289 - 0.2) + 0.3)), Value((g_31290 - 1.4))}), listed({Value((a2_31289 + (w_31281 * 0.62))), Value((g_31290 - 1.4))}), listed({Value((a2_31289 + (w_31281 * 0.6))), Value((g_31290 - 0.7))})}), ({ Value t56760 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t56760, double(i32((num(f3474(8.0, sd_31283)) * 3.0)) | i32(0.0))); })}; invoke(t56758, NM(487), SITE(35458), t56759, uint32_t(2)); }); });
}
{ double f3_31306 = 0.0;
for (; (f3_31306 < floors2_31293); (f3_31306 = (f3_31306 + 1.0))) {
{
double y_31307 = ((g_31290 + 0.5) + (f3_31306 * 3.3)); Value k_31308 = f3474((20.0 + f3_31306), sd_31283);
(void)({ const Value t56762 = B14_31280; ({ const Value t56763[] = {Value((a2_31289 + 0.5)), Value(((-a2_31289) - 0.5)), Value(y_31307), Value((y_31307 + 2.7)), Value((2.2 + (1.2 * num(f3474(9.0, sd_31283))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_31283 + (f3_31306 * 5.0))), Value((rock3_31284 ? 0.72 : 0.56))}; invoke(t56762, NM(1738), SITE(35459), t56763, uint32_t(10)); }); });
if (less(k_31308, Value(0.62), 0)) {
{
double X_31309 = (a2_31289 + (w_31281 * (0.06 + (0.3 * num(f3474((30.0 + f3_31306), sd_31283)))))); double W9_31310 = (w_31281 * (0.3 + (0.4 * num(f3474((40.0 + f3_31306), sd_31283)))));
(void)({ const Value t56764 = B14_31280; ({ const Value t56765[] = {Value(X_31309), Value((y_31307 - 0.35)), Value(W9_31310), Value(0.22), element(G.STONE3_3655, 2.0), Value(0.5)}; invoke(t56764, NM(488), SITE(35460), t56765, uint32_t(6)); }); });
(void)({ const Value t56766 = B14_31280; ({ const Value t56767[] = {listed({listed({Value(X_31309), Value((y_31307 + 0.65))}), listed({Value((X_31309 + W9_31310)), Value((y_31307 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t56766, NM(49), SITE(35461), t56767, uint32_t(3)); }); });
{ double e_31311 = 0.0;
for (; (e_31311 <= W9_31310); (void)(e_31311 = (e_31311 + 0.5))) {
(void)({ const Value t56769 = B14_31280; ({ const Value t56770[] = {listed({listed({Value((X_31309 + e_31311)), Value((y_31307 - 0.2))}), listed({Value((X_31309 + e_31311)), Value((y_31307 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t56769, NM(49), SITE(35462), t56770, uint32_t(4)); }); });
} }
if (less(k_31308, Value(0.34), 0)) {
(void)({ const Value t56771 = B14_31280; ({ const Value t56772[] = {Value((X_31309 + 0.1)), Value((y_31307 - 0.15)), Value((W9_31310 * 0.6)), Value(0.8), Value((sd_31283 + f3_31306))}; invoke(t56771, NM(97), SITE(35463), t56772, uint32_t(5)); }); });
} else {
if (less(k_31308, Value(0.5), 0)) {
{
(void)({ const Value t56773 = B14_31280; ({ const Value t56774[] = {listed({listed({Value((X_31309 + 0.3)), Value((y_31307 + 1.5))}), listed({Value(((X_31309 + W9_31310) - 0.3)), Value((y_31307 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t56773, NM(49), SITE(35464), t56774, uint32_t(3)); }); });
{ double e_31312 = 0.0;
for (; (e_31312 < ((W9_31310 / 0.7) - 1.0)); (e_31312 = (e_31312 + 1.0))) {
{
Value q2_31313 = ({ Value t56777 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t56777, double(i32((num(({ const Value t56776[] = {Value(sd_31283), Value(84.0), Value(e_31312), Value(f3_31306)}; call(G.hash_268, undefined, t56776, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t56778 = B14_31280; ({ const Value t56779[] = {Value(((X_31309 + 0.5) + (e_31312 * 0.7))), Value((y_31307 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_31312) & i32(1.0))))), q2_31313, Value(0.0)}; invoke(t56778, NM(488), SITE(35465), t56779, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3474(10.0, sd_31283), Value(0.6), 0)) {
(void)({ const Value t56780 = B14_31280; ({ const Value t56781[] = {Value(a2_31289), Value(h4_31282), Value(w_31281), Value(1.5), Value(sd_31283)}; invoke(t56780, NM(97), SITE(35466), t56781, uint32_t(5)); }); });
} else {
{
(void)({ const Value t56782 = B14_31280; ({ const Value t56783[] = {Value((a2_31289 + 1.0)), Value(h4_31282), Value(2.0), Value(1.4), element(G.METAL2_3656, 0.0)}; invoke(t56782, NM(488), SITE(35467), t56783, uint32_t(5)); }); });
(void)({ const Value t56784 = B14_31280; ({ const Value t56785[] = {listed({listed({Value(((-a2_31289) - 2.0)), Value(h4_31282)}), listed({Value(((-a2_31289) - 2.0)), Value((h4_31282 + 4.0))})}), null}; invoke(t56784, NM(49), SITE(35468), t56785, uint32_t(2)); }); });
}
}
if (less(f3474(11.0, sd_31283), Value(0.4), 0)) {
{
(void)({ const Value t56786 = B14_31280; ({ const Value t56787[] = {Value(((-a2_31289) - 1.1)), Value((g_31290 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_31282 - g_31290) - 2.0))), (truthy(get(B14_31280, NM(126), SITE(35470))) ? ({ const Value t56788[] = {({ const Value t56789 = sign4_31292; ({ const Value t56790[] = {Value(function(w3477, "", 1, {}, 2))}; invoke(t56789, NM(16), SITE(35469), t56790, uint32_t(1)); }); })}; call(G.css32_3728, undefined, t56788, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t56786, NM(488), SITE(35471), t56787, uint32_t(6)); }); });
{ double e_31315 = 0.0;
for (; (e_31315 < 3.0); (e_31315 = (e_31315 + 1.0))) {
(void)({ const Value t56792 = B14_31280; ({ const Value t56793[] = {Value(((-a2_31289) - 0.7)), Value(((g_31290 + 1.7) + (e_31315 * 1.4))), Value(0.26), ({ const Value t56794 = B14_31280; ({ const Value t56795[] = {sign4_31292, Value(1.0), Value(0.7)}; invoke(t56794, NM(220), SITE(35472), t56795, uint32_t(3)); }); })}; invoke(t56792, NM(349), SITE(35473), t56793, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B14_31280, NM(126), SITE(35474)))) {
(void)({ const Value t56796 = B14_31280; ({ const Value t56797[] = {Value(0.0), Value(0.4), Value((w_31281 * 0.6)), tint4_31291, Value(0.22)}; invoke(t56796, NM(470), SITE(35475), t56797, uint32_t(5)); }); });
}
return undefined;
}
// r4 119850
Value f3689(double k_32729, double sd_32725, Box* e_32726) { Globals& G = *now_; 
return ({ const Value t60115[] = {Value(sd_32725), add(Value(40.0), e_32726->v), Value(k_32729)}; call(G.hash_268, undefined, t60115, uint32_t(3)); });
}
// function 121543
Value w3753(const Call& c) { (void)c;   const Value c2_33198 = c.fn->held_()[0];  Value p_33215 = c[0]; Value e_33216 = c[1]; 
return ({ const Value t61134 = c2_33198; const Value t61135 = element(t61134, (truthy(e_33216) ? TX(257) : TX(258))); ({ const Value t61136[] = {element(p_33215, 0.0), element(p_33215, 1.0)}; call(t61135, t61134, t61136, uint32_t(2)); }); });
}
// door5 121749
Value f3765(double x_33269, double y_33270, Value P15_33245, Value dark5_33256, Value warm16_33258, Value L5_33251, Value K2_33244) { Globals& G = *now_; if (missing(y_33270)) y_33270 = 0.0; 
(void)({ const Value t61274 = P15_33245; ({ const Value t61275[] = {Value((x_33269 - 1.2)), Value(y_33270), Value(2.4), Value(2.9), dark5_33256}; invoke(t61274, NM(488), SITE(38178), t61275, uint32_t(5)); }); });
(void)({ const Value t61276 = P15_33245; ({ const Value t61277[] = {Value((x_33269 - 0.8)), Value((y_33270 + 0.1)), Value(1.6), Value(2.4), warm16_33258}; invoke(t61276, NM(488), SITE(38179), t61277, uint32_t(5)); }); });
if (less(get(L5_33251, NM(65), SITE(38180)), Value(0.02), 1)) {
(void)({ const Value t61278[] = {K2_33244, ({ const Value t61279 = P15_33245; ({ const Value t61280[] = {Value(x_33269)}; invoke(t61279, NM(481), SITE(38181), t61280, uint32_t(1)); }); }), ({ const Value t61281 = P15_33245; ({ const Value t61282[] = {Value((y_33270 + 1.6))}; invoke(t61281, NM(485), SITE(38182), t61282, uint32_t(1)); }); }), Value((3.4 * num(get(P15_33245, NM(302), SITE(38183))))), G.WARM24_3851, Value((0.5 * num(get(L5_33251, NM(65), SITE(38184)))))}; call(G.glow3_3199, undefined, t61278, uint32_t(6)); });
}
return undefined;
}
// office_ 123591
Value f3864(Value K2_34069, Value P15_34070, Value a2_34071, Value w_34072, Value s2_34073, Value X_34074, Value fl_34075, Value Z7_34076) { Globals& G = *now_; if (missing(Z7_34076)) Z7_34076 = Value(G.FZ_3981); 
const Value t63018 = K2_34069; needObject(t63018); Value L5_34077 = get(t63018, NM(207), SITE(39141)); Value f3_34078 = ({ const Value t63019[] = {K2_34069}; call(G.near6_3195, undefined, t63019, uint32_t(1)); }); double h4_34080 = 3.5; double g_34081 = 5.0; double top3_34082 = (g_34081 + (num(fl_34075) * h4_34080)); bool glass3_34083 = less(f3865(1.0, s2_34073), Value(0.5), 0); Value ti_34084 = (glass3_34083 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t63020 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t63020, double(i32((num(f3865(2.0, s2_34073)) * 4.0)) | i32(0.0))); })); Value body3_34085 = (glass3_34083 ? ({ const Value t63021 = K2_34069; ({ const Value t63022[] = {({ const Value t63023 = K2_34069; ({ const Value t63024[] = {({ const Value t63025 = K2_34069; ({ const Value t63026[] = {({ const Value t63027 = L5_34077; ({ const Value t63028[] = {ti_34084}; invoke(t63027, NM(193), SITE(39142), t63028, uint32_t(1)); }); }), get(L5_34077, NM(506), SITE(39143)), Value((0.4 * num(get(L5_34077, NM(502), SITE(39144)))))}; invoke(t63025, NM(480), SITE(39145), t63026, uint32_t(3)); }); }), get(L5_34077, NM(104), SITE(39146)), Value(0.14)}; invoke(t63023, NM(480), SITE(39147), t63024, uint32_t(3)); }); })}; invoke(t63021, NM(479), SITE(39148), t63022, uint32_t(1)); }); }) : ({ const Value t63029[] = {ti_34084}; call(f3_34078, undefined, t63029, uint32_t(1)); }));
(void)({ const Value t63030[] = {K2_34069, P15_34070, X_34074, a2_34071, w_34072, Value(top3_34082), Z7_34076, Value(16.0), ({ const Value t63031[] = {({ const Value t63032 = ti_34084; ({ const Value t63033[] = {Value(function(w3866, "", 1, {}, 2))}; invoke(t63032, NM(16), SITE(39149), t63033, uint32_t(1)); }); })}; call(f3_34078, undefined, t63031, uint32_t(1)); })}; call(G.flank2_3989, undefined, t63030, uint32_t(9)); });
(void)({ const Value t63034 = P15_34070; ({ const Value t63035[] = {a2_34071, Value(0.0), w_34072, Value(top3_34082), body3_34085}; invoke(t63034, NM(488), SITE(39150), t63035, uint32_t(5)); }); });
if (glass3_34083) {
{
(void)({ const Value t63036[] = {K2_34069, P15_34070, a2_34071, Value(g_34081), w_34072, Value((num(fl_34075) * h4_34080)), Value(Jround((num(w_34072) / 1.6))), fl_34075, s2_34073, made(SHAPE(618), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_3935, undefined, t63036, uint32_t(10)); });
}
} else {
if (less(f3865(3.0, s2_34073), Value(0.5), 0)) {
(void)({ const Value t63037[] = {K2_34069, P15_34070, add(a2_34071, Value(0.6)), Value(g_34081), Value((num(w_34072) - 1.2)), Value((num(fl_34075) * h4_34080)), Value(Jround((num(w_34072) / 2.4))), fl_34075, s2_34073, made(SHAPE(616), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_3935, undefined, t63037, uint32_t(10)); });
} else {
(void)({ const Value t63038[] = {K2_34069, P15_34070, add(a2_34071, Value(0.3)), Value(g_34081), Value((num(w_34072) - 0.6)), Value((num(fl_34075) * h4_34080)), Value(Jround((num(w_34072) / 1.8))), fl_34075, s2_34073, made(SHAPE(616), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_3935, undefined, t63038, uint32_t(10)); });
}
}
(void)({ const Value t63039 = P15_34070; ({ const Value t63040[] = {a2_34071, Value(0.0), w_34072, Value(g_34081), ({ const Value t63041[] = {(glass3_34083 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t63042 = ti_34084; ({ const Value t63043[] = {Value(function(w3867, "", 1, {}, 2))}; invoke(t63042, NM(16), SITE(39151), t63043, uint32_t(1)); }); }))}; call(f3_34078, undefined, t63041, uint32_t(1)); })}; invoke(t63039, NM(488), SITE(39152), t63040, uint32_t(5)); }); });
(void)({ const Value t63044 = P15_34070; ({ const Value t63045[] = {add(a2_34071, Value(1.0)), Value(0.2), Value((num(w_34072) - 2.0)), Value((g_34081 - 1.2)), ({ const Value t63046 = K2_34069; ({ const Value t63047[] = {({ const Value t63048 = K2_34069; ({ const Value t63049[] = {({ const Value t63050 = K2_34069; ({ const Value t63051[] = {({ const Value t63052 = L5_34077; ({ const Value t63053[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t63052, NM(193), SITE(39153), t63053, uint32_t(1)); }); }), get(L5_34077, NM(506), SITE(39154)), Value(0.2)}; invoke(t63050, NM(480), SITE(39155), t63051, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t63054[] = {K2_34069}; call(G.eve3_3928, undefined, t63054, uint32_t(1)); }))) + 0.08))}; invoke(t63048, NM(480), SITE(39156), t63049, uint32_t(3)); }); })}; invoke(t63046, NM(479), SITE(39157), t63047, uint32_t(1)); }); })}; invoke(t63044, NM(488), SITE(39158), t63045, uint32_t(5)); }); });
if (less(get(P15_34070, NM(302), SITE(39159)), Value(4.0), 1)) {
(void)({ const Value t63055 = P15_34070; ({ const Value t63056[] = {({ const Value t63057 = global(NM(122), SITE(39160)); ({ const Value t63058[] = {made(SHAPE(6), {Value(Jround((num(w_34072) / 3.0)))}), Value(function(w3868, "", 2, {a2_34071, w_34072, Value(g_34081)}, 2))}; invoke(t63057, NM(123), SITE(39161), t63058, uint32_t(2)); }); }), ({ const Value t63059[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_34078, undefined, t63059, uint32_t(1)); }), Value(1.0)}; invoke(t63055, NM(210), SITE(39162), t63056, uint32_t(3)); }); });
}
(void)({ Value t63061 = add(a2_34071, Value(1.0)); double t63062 = (num(w_34072) - 2.0); f568(K2_34069, P15_34070, t63061, 0.2, t63062, (g_34081 - 1.2), s2_34073, ({ const Value t63060[] = {K2_34069}; call(G.eve3_3928, undefined, t63060, uint32_t(1)); })); });
(void)({ const Value t63063 = P15_34070; ({ const Value t63064[] = {add(a2_34071, Value((num(w_34072) * 0.4))), Value(2.7), Value((num(w_34072) * 0.2)), Value(0.3), ({ const Value t63065[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_34078, undefined, t63065, uint32_t(1)); })}; invoke(t63063, NM(488), SITE(39163), t63064, uint32_t(5)); }); });
(void)({ const Value t63066 = P15_34070; ({ const Value t63067[] = {({ const Value t63068[] = {get(G.WORD_3925, NM(1769), SITE(39164)), s2_34073}; call(G.turnOf2_3980, undefined, t63068, uint32_t(2)); }), add(a2_34071, Value((num(w_34072) / 2.0))), Value((g_34081 - 0.82)), Value(0.6), ({ const Value t63069 = K2_34069; ({ const Value t63070[] = {({ const Value t63071 = K2_34069; ({ const Value t63072[] = {({ const Value t63073 = L5_34077; ({ const Value t63074[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t63073, NM(193), SITE(39165), t63074, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t63075[] = {K2_34069}; call(G.eve3_3928, undefined, t63075, uint32_t(1)); }))))}; invoke(t63071, NM(480), SITE(39166), t63072, uint32_t(3)); }); })}; invoke(t63069, NM(479), SITE(39167), t63070, uint32_t(1)); }); }), TX(11)}; invoke(t63066, NM(39), SITE(39168), t63067, uint32_t(6)); }); });
(void)({ const Value t63076 = P15_34070; ({ const Value t63077[] = {Value((num(a2_34071) - 0.1)), Value(top3_34082), add(w_34072, Value(0.2)), Value(0.8), ({ const Value t63078[] = {(glass3_34083 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t63079 = ti_34084; ({ const Value t63080[] = {Value(function(w3869, "", 1, {}, 2))}; invoke(t63079, NM(16), SITE(39169), t63080, uint32_t(1)); }); }))}; call(f3_34078, undefined, t63078, uint32_t(1)); })}; invoke(t63076, NM(488), SITE(39170), t63077, uint32_t(5)); }); });
if (less(f3865(6.0, s2_34073), Value(0.5), 0)) {
(void)({ const Value t63081 = P15_34070; ({ const Value t63082[] = {add(a2_34071, Value((num(w_34072) * 0.25))), Value((top3_34082 + 0.8)), Value((num(w_34072) * 0.5)), Value(2.6), ({ const Value t63083[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_34078, undefined, t63083, uint32_t(1)); })}; invoke(t63081, NM(488), SITE(39171), t63082, uint32_t(5)); }); });
}
return undefined;
}
Value w3864(const Call& c) { (void)c;  return Value(f3864(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// area6 124097
Value f3920(Value l_34447, Value col_34448, Value c2_34414) { 
(void)({ const Value t64037 = c2_34414; invoke(t64037, NM(119), SITE(39607), nullptr, uint32_t(0)); });
(void)({ const Value t64038 = l_34447; ({ const Value t64039[] = {Value(function(w3921, "", 2, {c2_34414}, 2))}; invoke(t64038, NM(21), SITE(39608), t64039, uint32_t(1)); }); });
(void)({ const Value t64040 = c2_34414; invoke(t64040, NM(277), SITE(39609), nullptr, uint32_t(0)); });
(void)({ const Value t64041 = col_34448; set(c2_34414, NM(27), t64041, SITE(39610)); t64041; });
(void)({ const Value t64042 = c2_34414; invoke(t64042, NM(204), SITE(39611), nullptr, uint32_t(0)); });
return undefined;
}
// lanterngate 124806
Value f3977(Value K2_34836, Value i_34837, Value T6_34838) { Globals& G = *now_; 
Value P15_34839 = ({ const Value t65149[] = {K2_34836, T6_34838}; call(G.at10_4036, undefined, t65149, uint32_t(2)); }); Value s2_34840 = get(i_34837, NM(516), SITE(40137));
(void)f3944(K2_34836, P15_34839, 0.0, 11.6, made(SHAPE(639), {Value(1.0), TX(2496), TX(2497), s2_34840}));
for (Walk t65150(listed({Value((-1.0)), Value(1.0)})); t65150.next();) { Value d_34842 = t65150.now();
{
(void)({ const Value t65151[] = {K2_34836, P15_34839, Value((num(d_34842) * 9.0)), Value(2.4)}; call(G.lantern_4030, undefined, t65151, uint32_t(4)); });
}
}
Value t_34841 = ({ const Value t65152[] = {K2_34836}; call(G.hourOf_3917, undefined, t65152, uint32_t(1)); });
if ((less(t_34841, Value(6.0), 1) && less(t_34841, Value(22.0), 0))) {
{
{ double e_34843 = 0.0;
for (; (e_34843 < 5.0); (e_34843 = (e_34843 + 1.0))) {
(void)({ const Value t65154[] = {K2_34836, get(i_34837, NM(103), SITE(40138)), Value(({ double t65155 = (num(get(i_34837, NM(522), SITE(40139))) - 0.7); (t65155 - (0.2 * Jmod(e_34843, 3.0))); })), Value(({ double t65156 = (num(s2_34840) * 5.0); (t65156 + e_34843); })), Value(24.0), Value((0.7 + (0.1 * e_34843))), ((Jmod(e_34843, 3.0) == 0.0) ? made(SHAPE(638), {TX(2498)}) : Value(object()))}; call(G.goes_4040, undefined, t65154, uint32_t(7)); });
} }
(void)({ const Value t65157[] = {K2_34836, add(get(i_34837, NM(103), SITE(40140)), Value(7.0)), Value((num(get(i_34837, NM(522), SITE(40141))) - 0.7)), Value(2.0), s2_34840, Value(5.0), made(SHAPE(182), {TX(1079)})}; call(G.crowd3_4038, undefined, t65157, uint32_t(7)); });
}
}
return undefined;
}
Value w3977(const Call& c) { (void)c;  return Value(f3977(c[0], c[1], c[2])); }
// function 129521
Value w4069(const Call& c) { (void)c;   const double M7_35639 = num(c.fn->held_()[0]); const double wide4_35631 = num(c.fn->held_()[1]); const Value k_35649 = c.fn->held_()[2]; const Value e_35650 = c.fn->held_()[3]; const double h4_35630 = num(c.fn->held_()[4]); const Value u_35648 = c.fn->held_()[5]; const Value put7_35634 = c.fn->held_()[6]; const Value q2_35635 = c.fn->held_()[7]; const Value side8_35629 = c.fn->held_()[8]; const double d0_35636 = num(c.fn->held_()[9]); const Value y02_35637 = c.fn->held_()[10]; const double lean6_35640 = num(c.fn->held_()[11]); const Value seed2_35632 = c.fn->held_()[12];  Value __35651 = c[0]; Value i_35652 = c[1]; 
double a2_35653 = ((num(i_35652) / M7_35639) * 6.2832); double b_35654 = ({ double t67065 = ((wide4_35631 / 2.0) * num(k_35649)); (t67065 * (0.8 + (0.4 * ({ double t67064 = (0.6 * num(f4067(Value(5.0), i_35652, seed2_35632))); (t67064 + (0.4 * num(f4067(add(Value(6.0), e_35650), i_35652, seed2_35632)))); })))); }); double y_35655 = (h4_35630 * num(add(u_35648, Value((truthy(({ const Value t67067 = e_35650; !truthy(t67067) ? t67067 : Value(less(e_35650, Value(5.0), 0)); })) ? ({ double t67066 = (less(e_35650, Value(2.0), 1) ? 0.15 : 0.1); (t67066 * (num(f4067(add(Value(12.0), e_35650), i_35652, seed2_35632)) - 0.5)); }) : 0.0)))));
return ({ const Value t67068[] = {q2_35635, Value(((num(side8_35629) * num(add((less(side8_35629, Value(0.0), 0) ? get(q2_35635, NM(768), SITE(41117)) : get(q2_35635, NM(774), SITE(41118))), Value(d0_35636)))) + (b_35654 * std::sin(a2_35653)))), Value(((num(y02_35637) - (truthy(e_35650) ? 0.0 : 6.0)) + y_35655)), Value(((b_35654 * std::cos(a2_35653)) + (((lean6_35640 * num(u_35648)) * wide4_35631) * 0.5)))}; call(put7_35634, undefined, t67068, uint32_t(4)); });
}
// mid6 129834
Value f4112(Value z_36022, Value side8_36023, double c0_36015, Value sc_36005, Value b_36011, Value bend4_36016) { 
return ({ Value t67596 = add(Value(c0_36015), ({ const Value t67593 = get(sc_36005, NM(104), SITE(41448)); ({ const Value t67594[] = {b_36011, z_36022, side8_36023}; invoke(t67593, NM(245), SITE(41449), t67594, uint32_t(3)); }); })); add(t67596, ({ const Value t67595[] = {z_36022}; call(bend4_36016, undefined, t67595, uint32_t(1)); })); });
}
// function 129849
Value w4114(const Call& c) { (void)c;   const Value X_36035 = c.fn->held_()[0]; const Value z_36034 = c.fn->held_()[1]; const Value side8_36031 = c.fn->held_()[2]; const Value sc_36005 = c.fn->held_()[3]; const Value out10_36007 = c.fn->held_()[4];  Value e_36047 = c[0]; 
return f4113(add(X_36035, e_36047), z_36034, side8_36031, sc_36005, out10_36007);
}
// function 130064
Value w4143(const Call& c) { (void)c;     Value e_36236 = c[0]; 
return get(get(e_36236, NM(1204), SITE(41782)), NM(1413), SITE(41783));
}
// function 130199
Value w4177(const Call& c) { (void)c;   Box* I2_36326 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* far8_36329 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_36286 = c.fn->held_()[2];  Value e_36355 = c[0]; 
return f4170(e_36355, (({ Value t68262 = get(get(e_36355, NM(1204), SITE(42037)), NM(116), SITE(42038)); equal(t68262, I2_36326->v); }) ? far8_36329->v : get(e_36355, NM(1204), SITE(42036))), sc_36286);
}
// function 130229
Value w4198(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36386 = c.fn->held_()[0];  Value e_36393 = c[0]; 
return ({ const Value t68306[] = {sc_36386, get(e_36393, NM(1204), SITE(42099))}; call(G.R__4233, undefined, t68306, uint32_t(2)); });
}
// function 130249
Value w4205(const Call& c) { (void)c;     Value e_36427 = c[0]; 
return ({ const Value t68349 = get(e_36427, NM(58), SITE(42167)); truthy(t68349) ? t68349 : Value(!equal(get(e_36427, NM(729), SITE(42168)), null)); });
}
// function 130886
Value w4315(const Call& c) { (void)c;   const Value X_37335 = c.fn->held_()[0];  Value q2_37345 = c[0]; 
return Value((less(X_37335, Value((num(get(q2_37345, NM(103), SITE(43124))) - 6.0)), 1) && less(X_37335, add(get(q2_37345, NM(101), SITE(43125)), Value(6.0)), 0)));
}
// outline3 131504
Value f4359(Value land3_37683, Value i_37684, bool high4_37685, bool gable_37686) { Globals& G = *now_; 
Value k_37687 = ({ const Value t70351[] = {land3_37683, i_37684}; call(G.kindOf2_1242, undefined, t70351, uint32_t(2)); }); Value S44_37688 = element(G.SLABS_1177, k_37687); Value W9_37689 = G.SWEPT_1243; Value A3_37690 = G.PLANE_1244;
if (truthy(S44_37688)) {
return (truthy(get(S44_37688, NM(627), SITE(43485))) ? ({ const Value t70352[] = {Value((num(get(S44_37688, NM(60), SITE(43473))) - 0.3)), add(get(S44_37688, NM(129), SITE(43474)), Value(0.3)), Value((num(get(S44_37688, NM(1095), SITE(43475))) - 0.3)), add(get(S44_37688, NM(1096), SITE(43476)), Value(0.3)), ({ Value t70355 = ({ const Value t70353 = S44_37688; ({ const Value t70354[] = {get(S44_37688, NM(1095), SITE(43477))}; invoke(t70353, NM(140), SITE(43478), t70354, uint32_t(1)); }); }); add(t70355, get(S44_37688, NM(174), SITE(43479))); })}; call(G.around_4317, undefined, t70352, uint32_t(5)); }) : made(SHAPE(43), {({ const Value t70356[] = {S44_37688}; call(G.rimOf_1181, undefined, t70356, uint32_t(1)); }), ({ double t70362 = ({ Value t70361 = ({ const Value t70357 = S44_37688; ({ const Value t70358[] = {get(S44_37688, NM(1095), SITE(43480))}; invoke(t70357, NM(140), SITE(43481), t70358, uint32_t(1)); }); }); Jmax(num(t70361), num(({ const Value t70359 = S44_37688; ({ const Value t70360[] = {get(S44_37688, NM(1096), SITE(43482))}; invoke(t70359, NM(140), SITE(43483), t70360, uint32_t(1)); }); }))); }); add(Value(t70362), get(S44_37688, NM(174), SITE(43484))); })}));
}
if (equal(k_37687, TX(530))) {
{
Value c2_37692 = element(get(W9_37689, NM(1820), SITE(43486)), 3.0); Value p_37693 = listed({listed({get(W9_37689, NM(278), SITE(43487)), ({ const Value t70363 = W9_37689; ({ const Value t70364[] = {get(W9_37689, NM(278), SITE(43488))}; invoke(t70363, NM(450), SITE(43489), t70364, uint32_t(1)); }); })}), listed({get(W9_37689, NM(101), SITE(43490)), ({ const Value t70365 = W9_37689; ({ const Value t70366[] = {get(W9_37689, NM(101), SITE(43491))}; invoke(t70365, NM(450), SITE(43492), t70366, uint32_t(1)); }); })}), listed({get(W9_37689, NM(101), SITE(43493)), ({ const Value t70367 = W9_37689; ({ const Value t70368[] = {get(W9_37689, NM(101), SITE(43494))}; invoke(t70367, NM(57), SITE(43495), t70368, uint32_t(1)); }); })}), listed({c2_37692, ({ const Value t70369 = W9_37689; ({ const Value t70370[] = {c2_37692}; invoke(t70369, NM(57), SITE(43496), t70370, uint32_t(1)); }); })}), listed({get(W9_37689, NM(278), SITE(43497)), ({ const Value t70371 = W9_37689; ({ const Value t70372[] = {get(W9_37689, NM(278), SITE(43498))}; invoke(t70371, NM(57), SITE(43499), t70372, uint32_t(1)); }); })})});
return made(SHAPE(43), {p_37693, ({ Value t70377 = ({ const Value t70373 = global(NM(14), SITE(43500)); ({ Arr* t70374 = array(1); spread(t70374, ({ const Value t70375 = p_37693; ({ const Value t70376[] = {Value(function(w4360, "", 1, {W9_37689}, 2))}; invoke(t70375, NM(16), SITE(43501), t70376, uint32_t(1)); }); })); const Value t70374r = invoke(t70373, NM(130), SITE(43502), t70374->a, uint32_t(t70374->n)); keep(t70374); t70374r; }); }); add(t70377, get(W9_37689, NM(68), SITE(43503))); })});
}
}
if (equal(k_37687, TX(529))) {
return made(SHAPE(43), {listed({listed({Value((-num(get(A3_37690, NM(390), SITE(43504))))), Value(9.2)}), listed({Value(0.0), Value(6.5)}), listed({get(A3_37690, NM(390), SITE(43505)), Value(9.2)}), listed({get(A3_37690, NM(390), SITE(43506)), Value(16.2)}), listed({Value(0.0), Value(18.8)}), listed({Value((-num(get(A3_37690, NM(390), SITE(43507))))), Value(16.2)})}), ({ Value t70378 = get(A3_37690, NM(176), SITE(43508)); add(t70378, get(A3_37690, NM(1821), SITE(43509))); })});
}
if (equal(k_37687, TX(534))) {
return made(SHAPE(43), {listed({listed({Value((-4.4)), Value(7.2)}), listed({Value(4.4), Value(7.2)}), listed({Value(8.0), Value(11.5)}), listed({Value(8.0), Value(18.6)}), listed({Value((-8.0)), Value(18.6)}), listed({Value((-8.0)), Value(11.5)})}), ({ Value t70381 = ({ const Value t70379 = G.FLYING_1227; ({ const Value t70380[] = {Value(7.2)}; invoke(t70379, NM(140), SITE(43510), t70380, uint32_t(1)); }); }); add(t70381, get(G.FLYING_1227, NM(174), SITE(43511))); })});
}
if (equal(k_37687, TX(1106))) {
{
const Value t70382 = listOf(element(get(G.THATCH2_1245, NM(802), SITE(43512)), 0.0)); Value x_37696 = element(t70382, 0.0); Value o_37697 = element(t70382, 1.0); Value y_37698 = element(t70382, 2.0);
return ({ const Value t70383[] = {Value((-num(x_37696))), x_37696, Value((num(get(G.THATCH2_1245, NM(58), SITE(43513))) - num(o_37697))), add(get(G.THATCH2_1245, NM(58), SITE(43514)), o_37697), y_37698}; call(G.around_4317, undefined, t70383, uint32_t(5)); });
}
}
if (equal(k_37687, TX(179))) {
return ({ const Value t70384[] = {Value((-15.5)), Value(15.5), Value(7.0), Value(18.4), Value(4.92)}; call(G.around_4317, undefined, t70384, uint32_t(5)); });
}
if (equal(k_37687, TX(528))) {
return ({ const Value t70385[] = {Value((-14.6)), Value(14.6), Value(7.2), Value(18.2), Value(5.8)}; call(G.around_4317, undefined, t70385, uint32_t(5)); });
}
if (equal(k_37687, TX(524))) {
return ({ const Value t70386[] = {Value((-6.4)), Value(6.4), Value(7.0), Value(17.6), Value(4.97)}; call(G.around_4317, undefined, t70386, uint32_t(5)); });
}
if (equal(k_37687, TX(533))) {
return ({ const Value t70387[] = {get(G.FAMILY_1229, NM(60), SITE(43515)), get(G.FAMILY_1229, NM(129), SITE(43516)), get(G.FAMILY_1229, NM(1095), SITE(43517)), get(G.FAMILY_1229, NM(1096), SITE(43518)), ({ Value t70390 = ({ const Value t70388 = G.FAMILY_1229; ({ const Value t70389[] = {get(G.FAMILY_1229, NM(1095), SITE(43519))}; invoke(t70388, NM(140), SITE(43520), t70389, uint32_t(1)); }); }); add(t70390, get(G.FAMILY_1229, NM(174), SITE(43521))); })}; call(G.around_4317, undefined, t70387, uint32_t(5)); });
}
double e_37691 = (gable_37686 ? 0.5 : 0.0);
return ({ const Value t70391[] = {Value((-num(get(G.PLAIN5_4316, NM(7), SITE(43522))))), get(G.PLAIN5_4316, NM(7), SITE(43523)), Value((num(get(G.PLAIN5_4316, NM(1095), SITE(43524))) - e_37691)), add(get(G.PLAIN5_4316, NM(1096), SITE(43525)), Value(e_37691)), add((high4_37685 ? get(G.PLAIN5_4316, NM(227), SITE(43526)) : get(G.PLAIN5_4316, NM(13), SITE(43527))), Value(0.4))}; call(G.around_4317, undefined, t70391, uint32_t(5)); });
}
// function 132445
Value w4414(const Call& c) { (void)c;     Value u_38184 = c[0]; 
return Value((1.0 - num(u_38184)));
}
// plate6 134932
Value f4476(Value X_38675, Value l_38676, Value o_38677, Value w_38678, Value out10_38556) { 
Value c2_38679 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t71995 = listed({listed({Value((num(X_38675) - 0.12)), Value((num(o_38677) - 0.1))}), listed({add(add(X_38675, l_38676), Value(0.1)), Value((num(o_38677) - 0.08))}), listed({add(add(X_38675, l_38676), Value(0.08)), add(add(o_38677, w_38678), Value(0.1))}), listed({Value((num(X_38675) - 0.1)), add(add(o_38677, w_38678), Value(0.08))})}); f4466(t71995, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_38556); });
(void)f4466(listed({listed({X_38675, o_38677}), listed({add(X_38675, l_38676), add(o_38677, Value(0.05))}), listed({Value((num(add(X_38675, l_38676)) - 0.05)), add(o_38677, w_38678)}), listed({add(X_38675, Value(0.04)), Value((num(add(o_38677, w_38678)) - 0.04))})}), c2_38679, 4.0, undefined, out10_38556);
(void)({ Value t71996 = listed({add(X_38675, Value((num(l_38676) * 0.48))), o_38677}); Value t71997 = listed({add(X_38675, Value((num(l_38676) * 0.5))), add(o_38677, w_38678)}); f4467(t71996, t71997, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_38556); });
(void)({ Value t71998 = listed({add(X_38675, Value((num(l_38676) * 0.5))), add(o_38677, Value((num(w_38678) * 0.4)))}); Value t71999 = listed({add(X_38675, Value((num(l_38676) * 0.8))), add(o_38677, Value((num(w_38678) * 0.62)))}); f4467(t71998, t71999, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_38556); });
(void)({ Value t72000 = listed({add(X_38675, Value((num(l_38676) * 0.8))), add(o_38677, Value((num(w_38678) * 0.62)))}); Value t72001 = listed({add(X_38675, l_38676), add(o_38677, Value((num(w_38678) * 0.55)))}); f4467(t72000, t72001, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_38556); });
(void)({ Value t72002 = listed({listed({add(X_38675, Value((num(l_38676) * 0.1))), add(o_38677, Value((num(w_38678) * 0.2)))}), listed({add(X_38675, Value((num(l_38676) * 0.34))), add(o_38677, Value((num(w_38678) * 0.16)))}), listed({add(X_38675, Value((num(l_38676) * 0.3))), add(o_38677, Value((num(w_38678) * 0.6)))}), listed({add(X_38675, Value((num(l_38676) * 0.14))), add(o_38677, Value((num(w_38678) * 0.5)))})}); f4466(t72002, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_38556); });
return undefined;
}
// over25 135160
Value f4507(Value f3_38869, double s2_38870, Value A3_38841, Value w_38835) { Globals& G = *now_; 
const Value t72260 = ({ const Value t72258 = A3_38841; ({ const Value t72259[] = {Value(s2_38870)}; invoke(t72258, NM(256), SITE(44362), t72259, uint32_t(1)); }); }); needObject(t72260); Value t_38871 = get(t72260, NM(168), SITE(44363)); Value paint4_38872 = get(t72260, NM(193), SITE(44364)); Value c2_38873 = ({ const Value t72262 = ({ Value t72261 = G.PAINT3_4417; element(t72261, get(f785(w_38835, Value(s2_38870)), NM(452), SITE(44365))); }); truthy(t72262) ? t72262 : get(G.PAINT3_4417, NM(559), SITE(44366)); }); double k_38874 = ((0.36 + (0.64 * num(({ const Value t72263[] = {Value(1.0), paint4_38872}; call(G.min10_4418, undefined, t72263, uint32_t(2)); })))) * 0.87);
return ({ const Value t72264 = f3_38869; ({ const Value t72265[] = {Value(function(w4508, "", 2, {t_38871, Value(k_38874), c2_38873}, 2))}; invoke(t72264, NM(16), SITE(44367), t72265, uint32_t(1)); }); });
}
// function 135410
Value w4536(const Call& c) { Globals& G = *now_; (void)c;     Value v_39094 = c[0]; Value n3_39095 = c[1]; 
return ({ const Value t72523[] = {v_39094, element(G.AIR7_4441, n3_39095), Value(0.06)}; call(G.mix3_265, undefined, t72523, uint32_t(3)); });
}
// function 137423
Value w4575(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_39549 = c.fn->held_()[0];  Value q2_39557 = c[0]; 
if (truthy(({ const Value t73438 = get(H7_39549, NM(295), SITE(45062)); !truthy(t73438) ? t73438 : Value((({ Value t73436 = get(q2_39557, NM(321), SITE(45063)); less(t73436, add(get(H7_39549, NM(295), SITE(45064)), Value(1.0)), 1); }) || ({ Value t73437 = get(q2_39557, NM(322), SITE(45065)); less(t73437, Value(((-num(get(H7_39549, NM(295), SITE(45066)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t73440 = ({ Value t73439 = get(q2_39557, NM(322), SITE(45067)); (num(t73439) - num(get(q2_39557, NM(321), SITE(45068)))); }); set(q2_39557, NM(4), Value(t73440), SITE(45069)); t73440; });
(void)({ const double t73442 = ({ Value t73441 = get(q2_39557, NM(369), SITE(45070)); (num(t73441) - num(get(q2_39557, NM(368), SITE(45071)))); }); set(q2_39557, NM(140), Value(t73442), SITE(45072)); t73442; });
(void)({ const Value t73445 = ({ const Value t73443[] = {({ const Value t73444[] = {get(q2_39557, NM(124), SITE(45073))}; call(G.area5_4510, undefined, t73444, uint32_t(1)); })}; call(G.abs10_4509, undefined, t73443, uint32_t(1)); }); set(q2_39557, NM(863), t73445, SITE(45074)); t73445; });
(void)({ const double t73448 = ({ Value t73447 = get(q2_39557, NM(863), SITE(45075)); (num(t73447) / Jmax(0.01, ({ Value t73446 = get(q2_39557, NM(4), SITE(45076)); (num(t73446) * num(get(q2_39557, NM(140), SITE(45077)))); }))); }); set(q2_39557, NM(204), Value(t73448), SITE(45078)); t73448; });
return Value((less(get(q2_39557, NM(4), SITE(45079)), Value(0.3), 1) && less(get(q2_39557, NM(140), SITE(45080)), Value(0.3), 1)));
}
// function 137573
Value w4589(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39612 = c.fn->held_()[0];  Value q3_39614 = c[0]; 
return Value((((!equal(q3_39614, s2_39612) && equal(get(q3_39614, NM(1870), SITE(45268)), TX(509))) && less(get(q3_39614, NM(368), SITE(45269)), Value(0.3), 0)) && ({ Value t73562 = ({ const Value t73560[] = {get(q3_39614, NM(321), SITE(45270)), get(q3_39614, NM(322), SITE(45271)), get(s2_39612, NM(321), SITE(45272)), get(s2_39612, NM(322), SITE(45273))}; call(G.cross4_4518, undefined, t73560, uint32_t(4)); }); less(t73562, Value((0.9 * ({ Value t73561 = get(q3_39614, NM(4), SITE(45274)); Jmax(num(t73561), num(get(s2_39612, NM(4), SITE(45275)))); }))), 1); })));
}
// ears2 137823
Value f4608(Value p_39709) { 
(void)(p_39709 = ({ const Value t73851 = p_39709; invoke(t73851, NM(74), SITE(45629), nullptr, uint32_t(0)); }));
Value out10_39710 = Value(array());
double guard2_39711 = 200.0;
while (truthy(({ const bool t73853 = less(lengthOf(p_39709, SITE(45630)), Value(3.0), 1); !t73853 ? Value(t73853) : Value(({ const double t73852 = guard2_39711; guard2_39711 = (t73852 - 1.0); t73852; })); }))) {
{
bool hit3_39712 = false;
{ double i_39713 = 0.0;
for (; ({ double t73855 = i_39713; less(Value(t73855), lengthOf(p_39709, SITE(45631)), 0); }); (i_39713 = (i_39713 + 1.0))) {
{
Value a2_39714 = ({ Value t73858 = p_39709; element(t73858, ({ double t73857 = (num(({ double t73856 = i_39713; add(Value(t73856), lengthOf(p_39709, SITE(45632))); })) - 1.0); Jmod(t73857, num(lengthOf(p_39709, SITE(45633)))); })); }); Value b_39715 = ({ Value t73859 = p_39709; element(t73859, i_39713); }); Value c2_39716 = ({ Value t73861 = p_39709; element(t73861, ({ double t73860 = (i_39713 + 1.0); Jmod(t73860, num(lengthOf(p_39709, SITE(45634)))); })); }); double k_39717 = ({ double t73868 = ({ double t73864 = ({ Value t73862 = element(b_39715, 0.0); (num(t73862) - num(element(a2_39714, 0.0))); }); (t73864 * ({ Value t73863 = element(c2_39716, 1.0); (num(t73863) - num(element(b_39715, 1.0))); })); }); (t73868 - ({ double t73867 = ({ Value t73865 = element(b_39715, 1.0); (num(t73865) - num(element(a2_39714, 1.0))); }); (t73867 * ({ Value t73866 = element(c2_39716, 0.0); (num(t73866) - num(element(b_39715, 0.0))); })); })); });
if ((k_39717 < 1e-7)) {
{
if ((k_39717 > (-1e-7))) {
{
(void)({ const Value t73869 = p_39709; ({ const Value t73870[] = {Value(i_39713), Value(1.0)}; invoke(t73869, NM(540), SITE(45635), t73870, uint32_t(2)); }); });
(void)(hit3_39712 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t73871 = p_39709; ({ const Value t73872[] = {Value(function(w4609, "", 1, {a2_39714, b_39715, c2_39716}, 2))}; invoke(t73871, NM(73), SITE(45636), t73872, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t73873 = out10_39710; ({ const Value t73874[] = {listed({a2_39714, b_39715, c2_39716})}; invoke(t73873, NM(2), SITE(45637), t73874, uint32_t(1)); }); });
(void)({ const Value t73875 = p_39709; ({ const Value t73876[] = {Value(i_39713), Value(1.0)}; invoke(t73875, NM(540), SITE(45638), t73876, uint32_t(2)); }); });
(void)(hit3_39712 = true);
break;
}
} }
if (!hit3_39712) {
break;
}
}
}
if (equal(lengthOf(p_39709, SITE(45639)), Value(3.0))) {
(void)({ const Value t73877 = out10_39710; ({ const Value t73878[] = {p_39709}; invoke(t73877, NM(2), SITE(45640), t73878, uint32_t(1)); }); });
}
return out10_39710;
}
// function 138024
Value w4650(const Call& c) { (void)c;     Value v_39909 = c[0]; 
return Value((Jround((num(v_39909) * 20.0)) / 20.0));
}
// round14 138259
double f4705(Value p_40177, Value q2_40178) { 
return (((!truthy(get(p_40177, NM(103), SITE(46204))) || !truthy(get(q2_40178, NM(103), SITE(46205)))) || (!equal(get(get(p_40177, NM(103), SITE(46206)), NM(83), SITE(46207)), TX(143)) && !equal(get(get(q2_40178, NM(103), SITE(46208)), NM(83), SITE(46209)), TX(143)))) ? 0.0 : (0.25 * ({ Value t74574 = get(get(p_40177, NM(103), SITE(46200)), NM(1084), SITE(46201)); Jmin(num(t74574), num(get(get(q2_40178, NM(103), SITE(46202)), NM(1084), SITE(46203)))); })));
}
// at19 138609
Value f4745(Value x_40459, Value y_40460, Value b_40461, Value ex_40456, Value eb_40457) { 
return listed({Value(({ double t74952 = (num(element(ex_40456, 0.0)) * num(x_40459)); (t74952 + (num(element(eb_40457, 0.0)) * num(b_40461))); })), y_40460, Value(({ double t74953 = (num(element(ex_40456, 1.0)) * num(x_40459)); (t74953 + (num(element(eb_40457, 1.0)) * num(b_40461))); }))});
}
Value w4745(const Call& c) { (void)c; const Value ex_40456 = c.fn->held_()[0]; const Value eb_40457 = c.fn->held_()[1]; return Value(f4745(c[0], c[1], c[2], ex_40456, eb_40457)); }
// dim15 139877
Value f4856(Value c2_41098, double f3_41099) { 
return listed({Value((num(element(c2_41098, 0.0)) * f3_41099)), Value((num(element(c2_41098, 1.0)) * f3_41099)), Value((num(element(c2_41098, 2.0)) * f3_41099))});
}
// room5 140414
Value f4900(Value w_41441, Value g_41442, Value s2_41443) { Globals& G = *now_; 
Value q2_41444 = ({ const Value t76883 = w_41441; ({ const Value t76884[] = {s2_41443}; invoke(t76883, NM(661), SITE(47830), t76884, uint32_t(1)); }); }); double l_41445 = (truthy(({ const Value t76889 = get(g_41442, NM(629), SITE(47832)); !truthy(t76889) ? t76889 : Value(less(get(q2_41444, NM(740), SITE(47833)), Value(0.5), 0)); })) ? ({ double t76886 = G.OURS_289; (t76886 - num(({ const Value t76885[] = {q2_41444}; call(G.farOf_299, undefined, t76885, uint32_t(1)); }))); }) : ({ double t76888 = (-G.HALF_290); (t76888 - ({ double t76887 = G.LANE_288; (t76887 * (num(get(q2_41444, NM(126), SITE(47831))) - 1.0)); })); })); Value r4_41446 = ({ double t76890 = G.HALF_290; add(Value(t76890), get(q2_41444, NM(203), SITE(47834))); }); bool apart4_41447 = (!truthy(get(g_41442, NM(629), SITE(47835))) || less(get(q2_41444, NM(740), SITE(47836)), Value(0.5), 1));
return made(SHAPE(728), {Value(l_41445), r4_41446, Value((l_41445 - (apart4_41447 ? 0.45 : 0.8))), add(r4_41446, Value(0.8)), Value((num(add(Value((l_41445 + 0.2)), r4_41446)) / 2.0)), Value(apart4_41447)});
}
// crowd4 140423
Value f4901(Value w_41448, Value g_41449, Value ground9_41450) { Globals& G = *now_; 
Value k_41451 = ({ const Value t76891 = G.KEPT5_4658; ({ const Value t76892[] = {g_41449}; invoke(t76891, NM(75), SITE(47837), t76892, uint32_t(1)); }); });
if (truthy(k_41451)) {
return k_41451;
}
(void)(k_41451 = made(SHAPE(729), {Value(array()), Value(array()), Value(array())}));
(void)({ const Value t76893 = G.KEPT5_4658; ({ const Value t76894[] = {g_41449, k_41451}; invoke(t76893, NM(76), SITE(47838), t76894, uint32_t(2)); }); });
for (Walk t76895(listed({listed({get(g_41449, NM(103), SITE(47839)), Value((-46.0)), Value(30.0), Value(0.42), Value(1.0)}), listed({get(g_41449, NM(101), SITE(47840)), Value((-56.0)), Value(40.0), Value(0.6), Value(2.0)})})); t76895.next();) { const Value t76896 = listOf(t76895.now()); Value s0_41452 = element(t76896, 0.0); Value from4_41453 = element(t76896, 1.0); Value to2_41454 = element(t76896, 2.0); Value many4_41455 = element(t76896, 3.0); Value e_41456 = element(t76896, 4.0);
{
if (truthy(({ const Value t76897[] = {w_41448, s0_41452}; call(G.lonely_4657, undefined, t76897, uint32_t(2)); }))) {
continue;
}
Value near14_41457 = ({ const Value t76898 = w_41448; ({ const Value t76899[] = {Value((num(s0_41452) - 200.0)), add(s0_41452, Value(200.0))}; invoke(t76898, NM(100), SITE(47841), t76899, uint32_t(2)); }); });
for (Walk t76900(listed({Value((-1.0)), Value(1.0)})); t76900.next();) { Value side8_41458 = t76900.now();
{ Box* n3_41459 = box(Value(0.0)); Box* X_41460 = box(add(s0_41452, from4_41453));
for (bool t76901 = false;; t76901 = true) { if (t76901) { n3_41459 = box(n3_41459->v); X_41460 = box(X_41460->v); (void)(X_41460->v = add(X_41460->v, Value(2.5)));
(n3_41459->v = Value((num(n3_41459->v) + 1.0)));
 } if (!({ Value t76902 = X_41460->v; less(t76902, add(s0_41452, to2_41454), 0); })) break;
{
if (((std::fabs((num(add(X_41460->v, Value(1.25))) - num(s0_41452))) < 2.2) || ((std::fabs(({ double t76903 = (num(add(X_41460->v, Value(1.25))) - num(s0_41452)); (t76903 - G.AHEAD2_4642); })) < 2.0) && equal(e_41456, Value(1.0))))) {
continue;
}
if (truthy(({ const Value t76904 = near14_41457; ({ const Value t76905[] = {Value(function(w4902, "", 1, {Value(reinterpret_cast<uint64_t>(X_41460), 0)}, 2))}; invoke(t76904, NM(73), SITE(47842), t76905, uint32_t(1)); }); }))) {
continue;
}
Value q2_41461 = f4900(w_41448, g_41449, X_41460->v); Value o_41462 = (less(side8_41458, Value(0.0), 0) ? Value((num(get(q2_41461, NM(207), SITE(47843))) - 0.7)) : add(get(q2_41461, NM(329), SITE(47844)), Value(0.7)));
if (truthy(({ const Value t76906 = get(q2_41461, NM(1931), SITE(47845)); !truthy(t76906) ? t76906 : Value(less(side8_41458, Value(0.0), 0)); }))) {
continue;
}
Value H7_41463 = ({ const Value t76907 = w_41448; ({ const Value t76908[] = {X_41460->v}; invoke(t76907, NM(42), SITE(47846), t76908, uint32_t(1)); }); }); double up6_41464 = (num(({ const Value t76909 = ground9_41450; ({ const Value t76910[] = {add(X_41460->v, Value(1.2)), Value(54.0), side8_41458}; invoke(t76909, NM(611), SITE(47847), t76910, uint32_t(3)); }); })) - num(H7_41463));
if (truthy(({ const Value t76924 = ({ const Value t76923 = ({ const Value t76922 = ({ const Value t76915 = ({ const Value t76911 = ground9_41450; ({ const Value t76912[] = {X_41460->v, side8_41458}; invoke(t76911, NM(729), SITE(47848), t76912, uint32_t(2)); }); }); truthy(t76915) ? t76915 : Value(!truthy(({ const Value t76913 = ground9_41450; ({ const Value t76914[] = {X_41460->v, side8_41458}; invoke(t76913, NM(137), SITE(47849), t76914, uint32_t(2)); }); }))); }); truthy(t76922) ? t76922 : ({ const bool t76921 = less(side8_41458, Value(0.0), 0); !t76921 ? Value(t76921) : ({ Value t76917; t76917 = lengthOf(({ const Value t76918 = get(ground9_41450, NM(104), SITE(47850)); const Value t76919 = get(t76918, NM(1480), SITE(47851)); if (t76919.none()) goto L76916; ({ const Value t76920[] = {Value((num(X_41460->v) - 3.0)), add(X_41460->v, Value(6.0))}; call(t76919, t76918, t76920, uint32_t(2)); }); }), SITE(47852)); L76916: t76917; }); }); }); truthy(t76923) ? t76923 : Value((up6_41464 > 2.4)); }); truthy(t76924) ? t76924 : Value((up6_41464 < (-4.0))); }))) {
continue;
}
if ((Jmod(num(n3_41459->v), 9.0) == 4.0)) {
(void)({ const Value t76925 = get(k_41451, NM(1932), SITE(47853)); ({ const Value t76926[] = {listed({add(X_41460->v, Value(1.2)), add(o_41462, Value((num(side8_41458) * 2.3)))})}; invoke(t76925, NM(2), SITE(47854), t76926, uint32_t(1)); }); });
}
(void)({ const Value t76927 = get(k_41451, NM(342), SITE(47855)); ({ const Value t76928[] = {listed({X_41460->v, add(X_41460->v, Value(2.4)), o_41462})}; invoke(t76927, NM(2), SITE(47856), t76928, uint32_t(1)); }); });
double thick_41465 = (num(many4_41455) * (1.0 - ((0.55 * std::fabs((num(X_41460->v) - num(s0_41452)))) / 56.0)));
{ Box* r4_41467 = box(Value(0.0));
for (bool t76929 = false;; t76929 = true) { if (t76929) { r4_41467 = box(r4_41467->v); (r4_41467->v = Value((num(r4_41467->v) + 1.0)));
 } if (!less(r4_41467->v, Value(2.0), 0)) break;
{ Box* i_41468 = box(Value(0.0));
for (bool t76930 = false;; t76930 = true) { if (t76930) { i_41468 = box(i_41468->v); (i_41468->v = Value((num(i_41468->v) + 1.0)));
 } if (!less(i_41468->v, Value(4.0), 0)) break;
{

if (({ Value t76931 = f4903(1.0, w_41448, e_41456, side8_41458, n3_41459, r4_41467, i_41468); less(t76931, Value((thick_41465 * (truthy(r4_41467->v) ? 0.5 : 1.0))), 1); })) {
continue;
}
(void)({ const Value t76932 = get(k_41451, NM(579), SITE(47857)); ({ const Value t76933[] = {listed({({ Value t76935 = X_41460->v; add(t76935, Value((num(({ Value t76934 = add(i_41468->v, Value(0.2)); add(t76934, Value((0.6 * num(f4903(2.0, w_41448, e_41456, side8_41458, n3_41459, r4_41467, i_41468))))); })) * 0.62))); }), add(o_41462, Value((num(side8_41458) * ({ double t76936 = (0.5 + (num(r4_41467->v) * 0.75)); (t76936 + (0.25 * num(f4903(3.0, w_41448, e_41456, side8_41458, n3_41459, r4_41467, i_41468)))); })))), Value(double(i32(({ Value t76937 = f4903(4.0, w_41448, e_41456, side8_41458, n3_41459, r4_41467, i_41468); (num(t76937) * G.FANS_4370); })) | i32(0.0))), f4903(5.0, w_41448, e_41456, side8_41458, n3_41459, r4_41467, i_41468), f4903(6.0, w_41448, e_41456, side8_41458, n3_41459, r4_41467, i_41468)})}; invoke(t76932, NM(2), SITE(47858), t76933, uint32_t(1)); }); });
}
} }
} }
}
} }
}
}
}
return k_41451;
}
// front 144483
Value w5089(const Call& c) { (void)c;   const Value box11_42540 = c.fn->held_()[0]; const double W9_42541 = num(c.fn->held_()[1]); const double h4_42538 = num(c.fn->held_()[2]); const Value glass3_42544 = c.fn->held_()[3]; const double low9_42545 = num(c.fn->held_()[4]); const Value sec7_42542 = c.fn->held_()[5];  Value P15_42552 = c[0]; 
(void)({ const Value t78325 = P15_42552; ({ const Value t78326[] = {f5083(undefined, sec7_42542)}; invoke(t78325, NM(116), SITE(48694), t78326, uint32_t(1)); }); });
(void)({ const Value t78327 = P15_42552; ({ const Value t78328[] = {(truthy(box11_42540) ? glue({TX(89), Value(((-W9_42541) * 0.86)), TX(1), Value((h4_42538 * 0.45)), TX(2726), Value((W9_42541 * 1.72)), TX(2727), Value((h4_42538 * 0.3)), TX(2726), Value(((-W9_42541) * 1.72)), TX(91)}) : glass3_42544), TX(70)}; invoke(t78327, NM(116), SITE(48695), t78328, uint32_t(2)); }); });
(void)({ const Value t78329 = P15_42552; ({ const Value t78330[] = {TX(117), glue({TX(89), Value((W9_42541 * 0.6)), TX(1), Value((low9_42545 * 0.62)), TX(2726), Value((W9_42541 * 0.3)), TX(2727), Value((low9_42545 * 0.16)), TX(2726), Value(((-W9_42541) * 0.3)), TX(91)})}; invoke(t78329, NM(133), SITE(48696), t78330, uint32_t(2)); }); });
(void)({ const Value t78331 = P15_42552; ({ const Value t78332[] = {glue({TX(89), Value(((-W9_42541) * 0.5)), TX(1), Value((low9_42545 * 0.3)), TX(2726), Value(W9_42541), TX(2727), Value((low9_42545 * 0.14)), TX(2726), Value((-W9_42541)), TX(91)}), TX(70)}; invoke(t78331, NM(116), SITE(48697), t78332, uint32_t(2)); }); });
(void)({ const Value t78333 = P15_42552; ({ const Value t78334[] = {glue({TX(89), Value(((-W9_42541) * 0.8)), TX(2728), Value((W9_42541 * 1.6)), TX(2730), Value(((-W9_42541) * 1.6)), TX(91)}), TX(119)}; invoke(t78333, NM(116), SITE(48698), t78334, uint32_t(2)); }); });
return undefined;
}
// function 144547
Value w5097(const Call& c) { (void)c;   const Value c2_42577 = c.fn->held_()[0]; const double x_42629 = num(c.fn->held_()[1]); const double tw_42574 = num(c.fn->held_()[2]); const double kE_42576 = num(c.fn->held_()[3]); const double y_42630 = num(c.fn->held_()[4]); const double th2_42575 = num(c.fn->held_()[5]);  const Value t79295 = listOf(c[0]); Value a2_42642 = element(t79295, 0.0); Value b_42643 = element(t79295, 1.0); Value i_42644 = c[1]; 
return ({ const Value t79296 = c2_42577; const Value t79297 = element(t79296, (truthy(i_42644) ? TX(257) : TX(258))); ({ const Value t79298[] = {Value(f5094(a2_42642, x_42629, tw_42574, kE_42576)), Value(f5095(b_42643, y_42630, th2_42575, kE_42576))}; call(t79297, t79296, t79298, uint32_t(2)); }); });
}
// uH 144636
Value f5102(Value p_42666, Value xH_42596, double kH_42595, double S44_42564, double yH_42597, double zH_42593, double TT_42566) { 
return listed({Value((num(add(xH_42596, Value((num(element(p_42666, 0.0)) * kH_42595)))) / S44_42564)), Value(((yH_42597 - ((num(element(p_42666, 2.0)) - zH_42593) * kH_42595)) / TT_42566))});
}
Value w5102(const Call& c) { (void)c; const Value xH_42596 = c.fn->held_()[0]; const double kH_42595 = num(c.fn->held_()[1]); const double S44_42564 = num(c.fn->held_()[2]); const double yH_42597 = num(c.fn->held_()[3]); const double zH_42593 = num(c.fn->held_()[4]); const double TT_42566 = num(c.fn->held_()[5]); return Value(f5102(c[0], xH_42596, kH_42595, S44_42564, yH_42597, zH_42593, TT_42566)); }
// function 144976
Value w5180(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42555 = c.fn->held_()[0]; const Value O2_42811 = c.fn->held_()[1];  Value z_43047 = c[0]; 
return (less(z_43047, element(({ const Value t79705 = get(E2_42555, NM(905), SITE(49471)); ({ const Value t79706[] = {Value((-1.0))}; invoke(t79705, NM(81), SITE(49472), t79706, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_42555, NM(68), SITE(49470))) ? ({ const Value t79700[] = {get(E2_42555, NM(68), SITE(49467)), z_43047}; call(G.line6_4765, undefined, t79700, uint32_t(2)); }) : Value(({ Value t79704 = ({ const Value t79701[] = {get(E2_42555, NM(905), SITE(49468)), z_43047}; call(G.line6_4765, undefined, t79701, uint32_t(2)); }); Jmax(num(t79704), num(element(({ const Value t79702 = O2_42811; ({ const Value t79703[] = {Value(Jmax(1.0, num(z_43047)))}; invoke(t79702, NM(81), SITE(49469), t79703, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// function 146211
Value w5293(const Call& c) { (void)c;   const Value top3_43700 = c.fn->held_()[0]; const Value c2_43718 = c.fn->held_()[1];  Value i_43719 = c[0]; 
return (less(i_43719, lengthOf(top3_43700, SITE(49687)), 0) ? c2_43718 : lengthOf(top3_43700, SITE(49686)));
}
// bar4 148890
Value f5347(Value Z7_44178, Value H7_44179, double a2_44180, Value b_44181, Value Y_44146, Value x_44132, Value X_44145, Value G23_44141, double F6_44142, Value R6_44134, double h4_44143, double hand7_44137, double off3_44144) { 
double n3_44182 = (((num(b_44181) - a2_44180) > 9.0) ? 3.0 : 1.0);
{ double i_44183 = 0.0;
for (; (i_44183 < n3_44182); (i_44183 = (i_44183 + 1.0))) {
{
double p_44184 = (a2_44180 * ({ double t81161 = (num(b_44181) / a2_44180); Jpow(t81161, (i_44183 / n3_44182)); })); double q2_44185 = (a2_44180 * ({ double t81162 = (num(b_44181) / a2_44180); Jpow(t81162, ((i_44183 + 1.0) / n3_44182)); })); Value y02_44186 = f5344(Value(p_44184), G23_44141, F6_44142, R6_44134, h4_44143); Value y12_44187 = f5344(Value(q2_44185), G23_44141, F6_44142, R6_44134, h4_44143);
(void)({ const Value t81163 = x_44132; ({ const Value t81164[] = {f5343(Value((num(Z7_44178) - num(H7_44179))), Value(p_44184), G23_44141, F6_44142, hand7_44137, R6_44134, off3_44144), y02_44186}; invoke(t81163, NM(326), SITE(50457), t81164, uint32_t(2)); }); });
(void)({ const Value t81165 = x_44132; ({ const Value t81166[] = {f5343(add(Z7_44178, H7_44179), Value(p_44184), G23_44141, F6_44142, hand7_44137, R6_44134, off3_44144), y02_44186}; invoke(t81165, NM(276), SITE(50458), t81166, uint32_t(2)); }); });
(void)({ const Value t81167 = x_44132; ({ const Value t81168[] = {f5343(add(Z7_44178, H7_44179), Value(q2_44185), G23_44141, F6_44142, hand7_44137, R6_44134, off3_44144), y12_44187}; invoke(t81167, NM(276), SITE(50459), t81168, uint32_t(2)); }); });
(void)({ const Value t81169 = x_44132; ({ const Value t81170[] = {f5343(Value((num(Z7_44178) - num(H7_44179))), Value(q2_44185), G23_44141, F6_44142, hand7_44137, R6_44134, off3_44144), y12_44187}; invoke(t81169, NM(276), SITE(50460), t81170, uint32_t(2)); }); });
(void)({ const Value t81171 = x_44132; invoke(t81171, NM(277), SITE(50461), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 154884
Value w5382(const Call& c) { (void)c;   const Value x_44501 = c.fn->held_()[0]; const Value P15_44516 = c.fn->held_()[1];  const Value t81885 = listOf(c[0]); Value X_44540 = element(t81885, 0.0); Value Y_44541 = element(t81885, 1.0); Value n3_44542 = c[1]; 
return ({ const Value t81886 = x_44501; const Value t81887 = element(t81886, (truthy(n3_44542) ? TX(257) : TX(258))); ({ Arr* t81888 = array(1); spread(t81888, ({ const Value t81889[] = {X_44540, Value((num(Y_44541) - 0.5))}; call(P15_44516, undefined, t81889, uint32_t(2)); })); const Value t81888r = call(t81887, t81886, t81888->a, uint32_t(t81888->n)); keep(t81888); t81888r; }); });
}
// sec7 165213
Value f5487(Value q2_45273, bool rolls_45261) { Globals& G = *now_; 
return (!truthy(q2_45273) ? TX(2) : (f5485(q2_45273, rolls_45261) ? call(G.LEN_5477, undefined, nullptr, uint32_t(0)) : (rolls_45261 ? TX(295) : (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? TX(2922) : TX(249)))));
}
// over25 172019
Value f5566(Value s2_45793, Value k_45794) { 
(void)({ const Value t84213 = ({ const Value t84212 = get(s2_45793, NM(2158), SITE(52800)); Value t84211 = get(t84212, NM(2163), SITE(52798)); if (!truthy(t84211)) { t84211 = Value(array()); set(t84212, NM(2163), t84211, SITE(52799)); } t84211; }); ({ const Value t84214[] = {k_45794}; invoke(t84213, NM(2), SITE(52801), t84214, uint32_t(1)); }); });
(void)({ const Value t84215 = null; set(get(s2_45793, NM(2158), SITE(52802)), NM(2161), t84215, SITE(52803)); t84215; });
return undefined;
}
// function 172166
Value w5587(const Call& c) { (void)c;   const Value s2_45847 = c.fn->held_()[0];  Value k_45866 = c[0]; 
return Value((!truthy(element(f5607(s2_45847), k_45866)) && f5608(s2_45847, k_45866)));
}
// function 172172
Value w5593(const Call& c) { (void)c;   Box* ch2_45687 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_45691 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_45868 = c.fn->held_()[2]; const Value k_45869 = c.fn->held_()[3]; const Value q2_45871 = c.fn->held_()[4]; const Value s2_45867 = c.fn->held_()[5]; const Value off3_45873 = c.fn->held_()[6];  Value d_45880 = c[0]; 
return ({ const Value t84516[] = {glue({TX(3134), ({ const Value t84517[] = {get(d_45880, NM(532), SITE(53111))}; call(ours3_45691->v, undefined, t84517, uint32_t(1)); })}), listed({TX(1567), get(c2_45868, NM(80), SITE(53112)), k_45869, add(TX(3135), get(d_45880, NM(80), SITE(53113)))}), made(SHAPE(856), {Value(1.0), ({ const Value t84521 = ({ Value t84519; t84519 = ({ const Value t84520 = get(get(q2_45871, NM(123), SITE(53114)), NM(459), SITE(53115)); if (t84520.none()) goto L84518; get(t84520, NM(717), SITE(53116)); }); L84518: t84519; }); truthy(t84521) ? t84521 : TX(2); }), (!truthy(get(get(q2_45871, NM(123), SITE(53118)), NM(459), SITE(53119))) ? TX(3136) : (less(lengthOf(f5600(s2_45867), SITE(53117)), Value(1.0), 1) ? TX(3133) : off3_45873))})}; call(ch2_45687->v, undefined, t84516, uint32_t(3)); });
}
// function 171757
Value w5606(const Call& c) { (void)c;   const Value c2_45921 = c.fn->held_()[0];  Value x_45922 = c[0]; 
return Value(!truthy(({ const Value t84613 = get(get(c2_45921, NM(692), SITE(53239)), NM(862), SITE(53240)); ({ const Value t84614[] = {get(x_45922, NM(80), SITE(53241))}; invoke(t84613, NM(443), SITE(53242), t84614, uint32_t(1)); }); })));
}
// ok 172043
Value w5656(const Call& c) { (void)c;   Box* own9_45681 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45680 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_46046 = c[0]; 
return f5659(s2_46046, own9_45681, stamp3_45680);
}
// function 172199
Value w5668(const Call& c) { Globals& G = *now_; (void)c;   Box* cap5_45698 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_46069 = c[0]; 
return ({ const Value t85039[] = {get(({ Value t85040 = G.KITS_130; element(t85040, get(e2_46069, NM(152), SITE(53613))); }), NM(594), SITE(53614))}; call(cap5_45698->v, undefined, t85039, uint32_t(1)); });
}
// function 173162
Value w5703(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46194 = c.fn->held_()[0]; const Value x_46193 = c.fn->held_()[1];  Value k2_46196 = c[0]; 
Value c2_46197 = element(G.SCENES_5718, k2_46196);
return ({ const bool t85287 = ((truthy(p_46194) ? ({ Value t85279 = element(p_46194, k2_46196); less(t85279, get(x_46193, NM(126), SITE(53882)), 2); }) : (({ Value t85280 = get(c2_46197, NM(126), SITE(53883)); less(t85280, get(x_46193, NM(126), SITE(53884)), 2); }) && ({ Value t85282 = get(x_46193, NM(126), SITE(53885)); less(t85282, ({ const Value t85281 = get(c2_46197, NM(1091), SITE(53886)); truthy(t85281) ? t85281 : get(c2_46197, NM(126), SITE(53887)); }), 2); }))) && ({ Value t85283 = element(get(x_46193, NM(473), SITE(53888)), k2_46196); equal(t85283, ({ 0.0; undefined; })); })); !t85287 ? Value(t85287) : ({ const bool t85286 = !truthy(get(c2_46197, NM(382), SITE(53889))); t85286 ? Value(t85286) : ({ const Value t85284 = c2_46197; ({ const Value t85285[] = {x_46193}; invoke(t85284, NM(382), SITE(53890), t85285, uint32_t(1)); }); }); }); });
}
// function 174234
Value w5818(const Call& c) { (void)c;   const Value trip4_46591 = c.fn->held_()[0];  Value x_46622 = c[0]; 
return Value(({ Value t86568 = get(x_46622, NM(80), SITE(55030)); equal(t86568, Value(num(get(trip4_46591, NM(2148), SITE(55031))))); }));
}
// offer 174457
Value f5846(Value s2_46693, Value id_46694, Value car3_46695) { Globals& G = *now_; 
Value r4_46696 = element(G.RIVALS_5820, id_46694); Value m3_46697 = element(get(s2_46693, NM(2181), SITE(55174)), id_46694); double theirs2_46698 = ({ Value t86739 = element(get(({ Value t86738 = G.T5_5772; element(t86738, get(r4_46696, NM(532), SITE(55175))); }), NM(2022), SITE(55176)), 0.0); (num(t86739) * num(get(r4_46696, NM(442), SITE(55177)))); }); Value thinks_46699 = ({ const Value t86743 = ({ const Value t86740[] = {s2_46693, get(car3_46695, NM(532), SITE(55178)), Value(0.0)}; call(G.shownPace_5930, undefined, t86740, uint32_t(3)); }); !t86743.none() ? t86743 : Value(({ double t86742 = f5781(car3_46695, Value(0.0), undefined); (t86742 * num(({ const Value t86741[] = {s2_46693, Value(0.975), Value(1.03)}; call(G.between5_5762, undefined, t86741, uint32_t(3)); }))); })); }); Value start3_46700 = ({ const Value t86744[] = {({ const Value t86745[] = {Value(({ double t86749 = ({ double t86747 = (num(thinks_46699) - theirs2_46698); (t86747 - num(({ const Value t86746[] = {id_46694, m3_46697, s2_46693}; call(G.edgeOf4_5822, undefined, t86746, uint32_t(3)); }))); }); (t86749 + (0.05 * num(({ const Value t86748[] = {s2_46693}; call(G.bell4_5760, undefined, t86748, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp43_5752, undefined, t86745, uint32_t(3)); })}; call(G.r2_5753, undefined, t86744, uint32_t(1)); }); Value says_46701 = ({ const Value t86750[] = {({ double t86751 = (theirs2_46698 - num(get(r4_46696, NM(801), SITE(55179)))); add(Value(t86751), get(r4_46696, NM(2336), SITE(55180))); })}; call(G.r2_5753, undefined, t86750, uint32_t(1)); });
double stake2_46702 = Jmax(50.0, num(({ const Value t86752[] = {Value(({ Value t86756 = get(m3_46697, NM(2248), SITE(55181)); Jmin(num(t86756), ({ double t86755 = ({ Value t86754 = ({ const Value t86753[] = {s2_46693, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_5761, undefined, t86753, uint32_t(2)); }); (num(t86754) * (1.0 + (num(get(s2_46693, NM(91), SITE(55182))) / 60.0))); }); (t86755 * (less(get(m3_46697, NM(2297), SITE(55183)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_5757, undefined, t86752, uint32_t(1)); }))); Value pink_46703 = ({ const Value t86764 = ({ const Value t86760 = ({ const bool t86759 = (((less(get(m3_46697, NM(2297), SITE(55184)), Value(4.0), 3) && less(get(m3_46697, NM(4), SITE(55185)), Value(2.0), 3)) && less(get(m3_46697, NM(117), SITE(55186)), Value(2.0), 3)) && !truthy(({ Value t86757 = get(s2_46693, NM(2158), SITE(55187)); element(t86757, add(TX(2257), get(s2_46693, NM(652), SITE(55188)))); }))); !t86759 ? Value(t86759) : ({ Value t86758 = G.CARS6_5767; element(t86758, get(r4_46696, NM(532), SITE(55189))); }); }); !truthy(t86760) ? t86760 : Value(!truthy(get(car3_46695, NM(2337), SITE(55190)))); }); !truthy(t86764) ? t86764 : Value(({ double t86763 = std::fabs(({ double t86762 = f5780(car3_46695); (t86762 - num(get(({ Value t86761 = G.CARS6_5767; element(t86761, get(r4_46696, NM(532), SITE(55191))); }), NM(2262), SITE(55192)))); })); (t86763 < (0.35 * f5780(car3_46695))); })); });
return made(SHAPE(937), {id_46694, get(car3_46695, NM(80), SITE(55193)), Value(stake2_46702), Value((Jround((num(start3_46700) * 20.0)) / 20.0)), says_46701, Value(0.0), pink_46703, Value(0.0), ({ const Value t86765[] = {Value((0.1 * num(({ const Value t86766[] = {s2_46693}; call(G.bell4_5760, undefined, t86766, uint32_t(1)); }))))}; call(G.r3_5754, undefined, t86765, uint32_t(1)); })});
}
// function 175765
Value w5901(const Call& c) { (void)c;   const Value e_46884 = c.fn->held_()[0];  Value k3_46892 = c[0]; 
return Value(({ Value t87468 = element(get(e_46884, NM(2348), SITE(55857)), k3_46892); !equal(t87468, get(e_46884, NM(2347), SITE(55858))); }));
}
// function 178220
Value w6097(const Call& c) { (void)c;     Value p2_47594 = c[0]; 
(void)({ const Value t89853 = p2_47594; ({ const Value t89854[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(423), Value(0.8), Value(0.008)}; invoke(t89853, NM(61), SITE(58032), t89854, uint32_t(7)); }); });
(void)({ const Value t89855 = p2_47594; ({ const Value t89856[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(420), Value(0.5), Value(0.005)}; invoke(t89855, NM(61), SITE(58033), t89856, uint32_t(7)); }); });
return undefined;
}
// function 178658
Value w6136(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_47729 = c.fn->held_()[0]; const Value t_47736 = c.fn->held_()[1]; const double run9_47737 = num(c.fn->held_()[2]); const Value y02_47732 = c.fn->held_()[3];  Value p_47741 = c[0]; 
(void)({ const Value t90127 = p_47741; ({ const Value t90128[] = {Value((num(ex_47729) - 0.23)), Value(0.0), Value(function(w6137, "", 1, {t_47736}, 2))}; invoke(t90127, NM(638), SITE(58216), t90128, uint32_t(3)); }); });
if ((run9_47737 > 0.03)) {
(void)({ const Value t90129 = p_47741; ({ const Value t90130[] = {listed({listed({ex_47729, y02_47732}), listed({add(ex_47729, Value((0.005 * std::sin((num(t_47736) * 23.0))))), ({ const Value t90131[] = {y02_47732, Value(0.1), ({ const Value t90132[] = {t_47736, Value(0.6), Value(0.8)}; call(G.S24_6089, undefined, t90132, uint32_t(3)); })}; call(G.mix20_6086, undefined, t90131, uint32_t(3)); })})}), TX(4245), Value((0.008 + (0.016 * run9_47737)))}; invoke(t90129, NM(117), SITE(58217), t90130, uint32_t(3)); }); });
}
return undefined;
}
// function 179039
Value w6173(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47820 = c.fn->held_()[0];  Value p2_47883 = c[0]; 
(void)({ const Value t90431 = p2_47883; ({ const Value t90432[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(4305)}; invoke(t90431, NM(61), SITE(58375), t90432, uint32_t(5)); }); });
{ double r4_47884 = 0.0;
for (; (r4_47884 < 4.0); (r4_47884 = (r4_47884 + 1.0))) {
{ double c2_47885 = 0.0;
for (; (c2_47885 < 6.0); (c2_47885 = (c2_47885 + 1.0))) {
{
double n3_47886 = ({ double t90435 = (r4_47884 * 6.0); (t90435 + c2_47885); }); double a2_47887 = (0.01 + (c2_47885 * 0.198)); double b_47888 = (0.5 - (r4_47884 * 0.163)); bool out10_47889 = equal(Value(n3_47886), ({ const Value t90436 = get(s2_47820, NM(137), SITE(58376)); !t90436.none() ? t90436 : Value(9.0); }));
(void)({ const Value t90437 = p2_47883; ({ const Value t90438[] = {Value(a2_47887), Value(b_47888), Value(0.186), Value(0.15), ({ const Value t90439 = p2_47883; ({ const Value t90440[] = {Value(0.0), Value(b_47888), Value(0.0), Value((b_47888 + 0.15)), listed({Value(0.0), TX(4306)}), listed({Value(1.0), TX(4307)})}; invoke(t90439, NM(127), SITE(58377), t90440, uint32_t(6)); }); })}; invoke(t90437, NM(61), SITE(58378), t90438, uint32_t(5)); }); });
(void)({ const Value t90441 = p2_47883; ({ const Value t90442[] = {Value((a2_47887 + 0.025)), Value((b_47888 + 0.075)), Value(0.136), Value(0.048), TX(4308), TX(4309), Value(0.005)}; invoke(t90441, NM(61), SITE(58379), t90442, uint32_t(7)); }); });
(void)({ const Value t90443 = p2_47883; ({ const Value t90444[] = {element(G.LABEL_6134, n3_47886), Value((a2_47887 + 0.093)), Value((b_47888 + 0.087)), Value((less(lengthOf(element(G.LABEL_6134, n3_47886), SITE(58380)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4310)}; invoke(t90443, NM(174), SITE(58381), t90444, uint32_t(5)); }); });
(void)({ const Value t90445 = p2_47883; ({ const Value t90446[] = {Value((a2_47887 + 0.093)), Value((b_47888 + 0.035)), Value(0.012), G.BRASS_6116}; invoke(t90445, NM(171), SITE(58382), t90446, uint32_t(4)); }); });
if (out10_47889) {
{
(void)({ const Value t90447 = p2_47883; ({ const Value t90448[] = {Value((a2_47887 - 0.006)), Value((b_47888 - 0.012)), Value(0.198), Value(0.03), TX(4311)}; invoke(t90447, NM(61), SITE(58383), t90448, uint32_t(5)); }); });
(void)({ const Value t90449 = p2_47883; ({ const Value t90450[] = {Value(a2_47887), Value((b_47888 + 0.138)), Value(0.186), Value(0.02), TX(4312), Value(0.0)}; invoke(t90449, NM(61), SITE(58384), t90450, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 179884
Value w6237(const Call& c) { (void)c;   const Value R6_48104 = c.fn->held_()[0];  Value q2_48132 = c[0]; 
return Value((num(q2_48132) * (0.86 + (0.28 * num(call(R6_48104, undefined, nullptr, uint32_t(0)))))));
}
// function 179997
Value w6257(const Call& c) { (void)c;   const double W9_48119 = num(c.fn->held_()[0]); const Value dim15_48107 = c.fn->held_()[1]; const Value D11_48105 = c.fn->held_()[2];  Value p2_48186 = c[0]; 
(void)({ const Value t91257 = p2_48186; ({ const Value t91258[] = {Value((-0.7)), Value(0.0), Value((W9_48119 + 1.4)), Value(2.62), ({ const Value t91259[] = {get(D11_48105, NM(568), SITE(58812))}; call(dim15_48107, undefined, t91259, uint32_t(1)); })}; invoke(t91257, NM(61), SITE(58813), t91258, uint32_t(5)); }); });
(void)({ const Value t91260 = p2_48186; ({ const Value t91261[] = {Value((-0.8)), Value(2.62), Value((W9_48119 + 1.6)), Value(0.14), ({ const Value t91262[] = {TX(4436)}; call(dim15_48107, undefined, t91262, uint32_t(1)); })}; invoke(t91260, NM(61), SITE(58814), t91261, uint32_t(5)); }); });
for (Walk t91263(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t91263.next();) { const Value t91264 = listOf(t91263.now()); Value n3_48187 = element(t91264, 0.0); Value a2_48188 = element(t91264, 1.0);
{
(void)({ const Value t91265 = p2_48186; ({ const Value t91266[] = {Value((num(a2_48188) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t91267[] = {TX(4437)}; call(dim15_48107, undefined, t91267, uint32_t(1)); })}; invoke(t91265, NM(61), SITE(58815), t91266, uint32_t(5)); }); });
(void)({ const Value t91268 = p2_48186; ({ const Value t91269[] = {a2_48188, Value(0.02), Value(1.66), Value(2.03), ({ const Value t91270[] = {element(listed({TX(4438), get(D11_48105, NM(1083), SITE(58816)), TX(4439)}), n3_48187)}; call(dim15_48107, undefined, t91270, uint32_t(1)); })}; invoke(t91268, NM(61), SITE(58817), t91269, uint32_t(5)); }); });
{ double y_48189 = 0.16;
for (; (y_48189 < 2.0); (void)(y_48189 = (y_48189 + 0.16))) {
(void)({ const Value t91272 = p2_48186; ({ const Value t91273[] = {listed({listed({a2_48188, Value(y_48189)}), listed({add(a2_48188, Value(1.66)), Value(y_48189)})}), TX(4440), Value(0.012)}; invoke(t91272, NM(117), SITE(58818), t91273, uint32_t(3)); }); });
} }
(void)({ const Value t91274 = p2_48186; ({ const Value t91275[] = {add(a2_48188, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t91276[] = {TX(1867)}; call(dim15_48107, undefined, t91276, uint32_t(1)); })}; invoke(t91274, NM(61), SITE(58819), t91275, uint32_t(5)); }); });
if (!equal(n3_48187, Value(1.0))) {
(void)({ const Value t91277 = p2_48186; ({ const Value t91278[] = {Value(toStr(add(Value(16.0), n3_48187))), add(a2_48188, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t91279[] = {TX(2721)}; call(dim15_48107, undefined, t91279, uint32_t(1)); })}; invoke(t91277, NM(174), SITE(58820), t91278, uint32_t(5)); }); });
}
}
}
(void)({ const Value t91280 = p2_48186; ({ const Value t91281[] = {TX(4441), Value(2.4), Value(1.62), Value(0.1), ({ const Value t91282[] = {TX(2721)}; call(dim15_48107, undefined, t91282, uint32_t(1)); })}; invoke(t91280, NM(174), SITE(58821), t91281, uint32_t(5)); }); });
(void)({ const Value t91283 = p2_48186; ({ const Value t91284[] = {TX(4442), Value(2.4), Value(1.5), Value(0.1), ({ const Value t91285[] = {TX(4443)}; call(dim15_48107, undefined, t91285, uint32_t(1)); })}; invoke(t91283, NM(174), SITE(58822), t91284, uint32_t(5)); }); });
return undefined;
}
// at19 180695
Value f6289(Value id_48305, Value P15_48255) { 
return element(get(P15_48255, NM(81), SITE(59073)), id_48305);
}
// function 180786
Value w6311(const Call& c) { (void)c;   const double L5_48342 = num(c.fn->held_()[0]);  Value p3_48343 = c[0]; 
return ({ const Value t91931 = p3_48343; ({ const Value t91932[] = {Value(0.5), Value(function(w6312, "", 0, {p3_48343, Value(L5_48342)}, 2))}; invoke(t91931, NM(1200), SITE(59148), t91932, uint32_t(2)); }); });
}
// function 180789
Value w6315(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_48345 = c.fn->held_()[0]; const double L5_48342 = num(c.fn->held_()[1]);   
return ({ const Value t91937[] = {p3_48345, Value(L5_48342), TX(376)}; call(G.spanner_2463, undefined, t91937, uint32_t(3)); });
}
// view 181957
Value w6397(const Call& c) { Globals& G = *now_; (void)c;   const double t1_48547 = num(c.fn->held_()[0]); const Value P15_48545 = c.fn->held_()[1];  Value t_48559 = c[0]; 
return (less(t_48559, Value(t1_48547), 0) ? listed({({ const Value t92576[] = {Value((num(get(P15_48545, NM(186), SITE(59471))) - 1.4)), Value((num(get(P15_48545, NM(186), SITE(59472))) - 0.3)), ({ const Value t92577[] = {t_48559, Value(2.0), Value(t1_48547)}; call(G.S37_6242, undefined, t92577, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92576, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P15_48545, NM(186), SITE(59473))) - 0.2)), Value(1.15), Value(1.35)}));
}
// function 182338
Value w6514(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48917 = c.fn->held_()[0]; const Value X_48914 = c.fn->held_()[1]; const bool v_48913 = truthy(c.fn->held_()[2]);  Value p_48921 = c[0]; 
if (truthy(({ const Value t93130[] = {t_48917, Value(3.6), Value(8.0)}; call(G.on7_6243, undefined, t93130, uint32_t(3)); }))) {
(void)({ const Value t93131 = p_48921; ({ const Value t93132[] = {add(X_48914, Value(0.58)), Value(1.1), Value(function(w6515, "", 1, {Value(v_48913)}, 2))}; invoke(t93131, NM(638), SITE(59891), t93132, uint32_t(3)); }); });
}
if (less(t_48917, Value(9.0), 1)) {
(void)({ const Value t93133 = p_48921; ({ const Value t93134[] = {add(X_48914, Value(0.72)), Value(1.12), Value(function(w6516, "", 1, {}, 2))}; invoke(t93133, NM(638), SITE(59892), t93134, uint32_t(3)); }); });
}
return undefined;
}
// at 182371
Value w6519(const Call& c) { (void)c;   const Value v_48929 = c.fn->held_()[0]; const Value z_48936 = c.fn->held_()[1]; const Value y_48937 = c.fn->held_()[2]; const Value d_48926 = c.fn->held_()[3]; const double c22_48934 = num(c.fn->held_()[4]); const Value G23_48928 = c.fn->held_()[5]; const Value m3_48931 = c.fn->held_()[6]; const Value X_48932 = c.fn->held_()[7];  Value t_48939 = c[0]; 
Value run9_48940 = ({ const Value t93190 = v_48929; !truthy(t93190) ? t93190 : Value(less(t_48939, Value(9.1), 1)); }); Value a2_48941 = ({ const Value t93191 = z_48936; ({ const Value t93192[] = {t_48939}; invoke(t93191, NM(81), SITE(59924), t93192, uint32_t(1)); }); }); Value b_48942 = ({ const Value t93193 = y_48937; ({ const Value t93194[] = {t_48939}; invoke(t93193, NM(81), SITE(59925), t93194, uint32_t(1)); }); });
if ((equal(get(d_48926, NM(152), SITE(59926)), TX(770)) && less(t_48939, Value(c22_48934), 1))) {
(void)({ const Value t93195 = TX(1126); set(a2_48941, NM(361), t93195, SITE(59927)); t93195; });
(void)({ const Value t93196 = made(SHAPE(165), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_48941, NM(892), t93196, SITE(59928)); t93196; });
}
return made(SHAPE(1093), {made(SHAPE(1094), {Value((truthy(run9_48940) ? (0.013 * std::sin((num(t_48939) * 41.0))) : 0.0)), run9_48940, Value(0.0), Value((truthy(v_48929) ? 0.0 : (-0.012)))}), listed({a2_48941, b_48942}), listed({Value(function(w6520, "", 1, {d_48926, G23_48928, v_48929, m3_48931, t_48939, run9_48940, Value(c22_48934), X_48932}, 2))}), Value(function(w6526, "fx", 2, {run9_48940, G23_48928, t_48939}, 2))});
}
// function 182374
Value w6520(const Call& c) { (void)c;   const Value d_48926 = c.fn->held_()[0]; const Value G23_48928 = c.fn->held_()[1]; const Value v_48929 = c.fn->held_()[2]; const Value m3_48931 = c.fn->held_()[3]; const Value t_48939 = c.fn->held_()[4]; const Value run9_48940 = c.fn->held_()[5]; const double c22_48934 = num(c.fn->held_()[6]); const Value X_48932 = c.fn->held_()[7];  Value p_48943 = c[0]; 
if (equal(get(d_48926, NM(152), SITE(59929)), TX(2748))) {
(void)({ const Value t93197 = p_48943; ({ const Value t93198[] = {Value((num(get(G23_48928, NM(394), SITE(59930))) - 0.32)), Value(0.0), Value(function(w6521, "", 1, {}, 2))}; invoke(t93197, NM(638), SITE(59931), t93198, uint32_t(3)); }); });
}
if (truthy(v_48929)) {
{
(void)({ const Value t93199 = p_48943; ({ const Value t93200[] = {element(m3_48931, 0.0), element(m3_48931, 1.0), Value(function(w6522, "", 1, {}, 2)), Value(({ double t93201 = (0.05 * std::sin((num(t_48939) * 1.7))); (t93201 + (truthy(run9_48940) ? (0.04 * std::sin((num(t_48939) * 41.0))) : 0.0)); }))}; invoke(t93199, NM(638), SITE(59932), t93200, uint32_t(4)); }); });
}
} else {
if (equal(get(d_48926, NM(152), SITE(59933)), TX(4700))) {
(void)({ const Value t93202 = p_48943; ({ const Value t93203[] = {Value((num(get(G23_48928, NM(186), SITE(59934))) - 0.02)), Value(0.92), Value(function(w6523, "", 1, {}, 2))}; invoke(t93202, NM(638), SITE(59935), t93203, uint32_t(3)); }); });
} else {
{
(void)({ const Value t93204 = p_48943; ({ const Value t93205[] = {Value((num(get(G23_48928, NM(186), SITE(59936))) - 0.02)), Value(0.9), Value(function(w6524, "", 1, {}, 2))}; invoke(t93204, NM(638), SITE(59937), t93205, uint32_t(3)); }); });
if (less(t_48939, Value(c22_48934), 1)) {
(void)({ const Value t93206 = p_48943; ({ const Value t93207[] = {Value((num(add(X_48932, Value(0.7))) - 0.3)), Value(1.24), Value(function(w6525, "", 1, {}, 2))}; invoke(t93206, NM(638), SITE(59938), t93207, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t93208 = p_48943; ({ const Value t93209[] = {listed({listed({Value((num(get(G23_48928, NM(166), SITE(59939))) - 0.02)), Value(0.52)}), listed({Value((num(get(G23_48928, NM(166), SITE(59940))) - 0.1)), Value(0.6)}), listed({Value((num(get(G23_48928, NM(166), SITE(59941))) - 0.16)), Value(0.56)})}), TX(4757), Value(0.0)}; invoke(t93208, NM(124), SITE(59942), t93209, uint32_t(3)); }); });
return undefined;
}
// passes 182424
Value f6531(Value G23_48964, double a2_48965, double b_48966, double c2_48967, double d_48968) { 
Value x02_48969 = get(G23_48964, NM(394), SITE(59993)); Value x12_48970 = get(G23_48964, NM(166), SITE(59994)); double go4_48971 = Jmin((num(get(G23_48964, NM(85), SITE(59995))) * 0.74), (2.35 * (b_48966 - a2_48965))); double top3_48972 = Jmin(({ Value t93307 = get(G23_48964, NM(227), SITE(59996)); (num(t93307) - (truthy(get(G23_48964, NM(589), SITE(59997))) ? 0.3 : 0.2)); }), 1.72); double low9_48973 = Jmax(num(add(get(G23_48964, NM(813), SITE(59998)), Value(0.16))), 0.5); double m3_48974 = ((top3_48972 + low9_48973) / 2.0); Value tall2_48975 = (less(get(G23_48964, NM(227), SITE(60000)), Value(2.1), 1) ? Value(2.0) : add(get(G23_48964, NM(227), SITE(59999)), Value(0.3))); Value from4_48976 = add(x02_48969, Value((equal(get(G23_48964, NM(83), SITE(60003)), TX(770)) ? (num(get(G23_48964, NM(85), SITE(60001))) * 0.29) : ((num(get(G23_48964, NM(85), SITE(60002))) - go4_48971) * 0.1)))); double back6_48977 = (num(x12_48970) - (go4_48971 * 0.98));
return made(SHAPE(1097), {Value(top3_48972), Value(low9_48973), Value(function(w6532, "at", 1, {Value(b_48966), Value(a2_48965), from4_48976, Value(go4_48971), Value(top3_48972), G23_48964, x02_48969, x12_48970, tall2_48975, Value(m3_48974), Value(c2_48967), Value(d_48968), Value(back6_48977), Value(low9_48973)}, 0))});
}
// function 182848
Value w6619(const Call& c) { (void)c;   const Value hx7_49345 = c.fn->held_()[0]; const Value hy2_49346 = c.fn->held_()[1]; const Value t_49343 = c.fn->held_()[2];  Value p_49348 = c[0]; 
return ({ const Value t93938 = p_49348; ({ const Value t93939[] = {hx7_49345, hy2_49346, Value(function(w6620, "", 1, {t_49343}, 2)), Value(0.16)}; invoke(t93938, NM(638), SITE(60366), t93939, uint32_t(4)); }); });
}
// street8 185593
Value f6725(Value c2_49804, Value d_49805) { Globals& G = *now_; 
const Value t94788 = c2_49804; needObject(t94788); Value P15_49806 = get(t94788, NM(892), SITE(60992)); Value G23_49807 = get(t94788, NM(678), SITE(60993)); Value e_49808 = ({ const Value t94793 = ({ Value t94790; t94790 = ({ const Value t94792 = get(({ Value t94791 = G.ART2_708; element(t94791, get(G23_49807, NM(532), SITE(60994))); }), NM(313), SITE(60995)); if (t94792.none()) goto L94789; element(t94792, 0.0); }); L94789: t94790; }); truthy(t94793) ? t94793 : made(SHAPE(33), {get(G23_49807, NM(394), SITE(60996)), Value(0.3)}); }); Value a2_49809 = ({ const Value t94794[] = {P15_49806, Value(1.9)}; call(G.spot6_6418, undefined, t94794, uint32_t(2)); }); Value b_49810 = ({ const Value t94796 = get(d_49805, NM(1520), SITE(60997)); truthy(t94796) ? t94796 : ({ const Value t94795[] = {get(d_49805, NM(647), SITE(60998))}; call(G.HOST_6373, undefined, t94795, uint32_t(1)); }); }); double cut3_49811 = 1.9; double len3_49812 = 6.4;
return made(SHAPE(1052), {Value(len3_49812), listed({Value(cut3_49811)}), listed({Value(0.62)}), Value((len3_49812 - 0.1)), Value(function(w6726, "view", 1, {Value(cut3_49811), e_49808, G23_49807, a2_49809}, 2)), listed({listed({Value((cut3_49811 + 0.9)), TX(4645), TX(4717)})}), listed({listed({Value((cut3_49811 + 0.3)), TX(4685), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(1423), Value(0.0), Value(0.1)})}), Value(function(w6727, "at", 1, {a2_49809, b_49810, Value(cut3_49811), e_49808}, 0))});
}
// keep2 185978
Value f6772(Value store5_49980, Value s2_49981, Value f3_49982) { Globals& G = *now_; 
Value m3_49983 = ({ const Value t95044 = store5_49980; ({ const Value t95045[] = {TX(4926), Value(object())}; invoke(t95044, NM(75), SITE(61202), t95045, uint32_t(2)); }); }); Value l_49984 = ({ const Value t95046 = get(s2_49981, NM(2293), SITE(61203)); ({ const Value t95047[] = {Value((-1.0))}; invoke(t95046, NM(81), SITE(61204), t95047, uint32_t(1)); }); });
if (!truthy(l_49984)) {
return undefined;
}
Value k_49985 = ({ const Value t95048[] = {s2_49981, l_49984}; call(G.line7_6435, undefined, t95048, uint32_t(2)); }); Value q2_49986 = ({ const Value t95050 = m3_49983; const Value t95051 = k_49985; Value t95049 = element(t95050, t95051); if (!truthy(t95049)) { t95049 = Value(array()); put(t95050, t95051, t95049); } t95049; });
if (!truthy(({ const Value t95052 = q2_49986; ({ const Value t95053[] = {Value(function(w6773, "", 1, {f3_49982}, 2))}; invoke(t95052, NM(73), SITE(61205), t95053, uint32_t(1)); }); }))) {
(void)({ const Value t95054 = q2_49986; ({ const Value t95055[] = {f3_49982}; invoke(t95054, NM(2), SITE(61206), t95055, uint32_t(1)); }); });
}
Value all6_49987 = ({ const Value t95056 = global(NM(50), SITE(61207)); ({ const Value t95057[] = {m3_49983}; invoke(t95056, NM(112), SITE(61208), t95057, uint32_t(1)); }); });
while (less(lengthOf(all6_49987, SITE(61209)), Value(60.0), 1)) {
(void)eraseAt(m3_49983, ({ const Value t95058 = all6_49987; invoke(t95058, NM(224), SITE(61210), nullptr, uint32_t(0)); }));
}
(void)({ const Value t95059 = store5_49980; ({ const Value t95060[] = {TX(4926), m3_49983}; invoke(t95059, NM(76), SITE(61211), t95060, uint32_t(2)); }); });
return undefined;
}
// newRun 194812
Value f6841() { Globals& G = *now_; 
(void)f6840(undefined);
(void)({ Value t95826 = G.S43_6810; ({ const Value t95825 = ({ Value t95823; t95823 = ({ const Value t95824 = G.place8_6813; if (t95824.none()) goto L95822; get(t95824, NM(611), SITE(61922)); }); L95822: t95823; }); set(t95826, NM(1528), t95825, SITE(61923)); t95825; }); });
(void)({ const bool t95827 = false; set(G.S43_6810, NM(1878), Value(t95827), SITE(61924)); t95827; });
(void)({ Value t95830 = G.S43_6810; ({ const Value t95829 = made(SHAPE(1219), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t95828[] = {get(G.S43_6810, NM(532), SITE(61925))}; call(G.bestKey_6816, undefined, t95828, uint32_t(1)); })}); set(t95830, NM(563), t95829, SITE(61926)); t95829; }); });
(void)f6846(false, undefined);
(void)({ const Value t95831[] = {TX(2)}; call(G.say4_8515, undefined, t95831, uint32_t(1)); });
(void)f6842();
(void)({ Value t95833 = G.S43_6810; ({ const Value t95832 = Value(object()); set(t95833, NM(2251), t95832, SITE(61927)); t95832; }); });
Value k_50247 = ({ const Value t95834[] = {get(G.S43_6810, NM(532), SITE(61928))}; call(G.track2_6815, undefined, t95834, uint32_t(1)); });
(void)({ const Value t95835 = G.stand8_6793; ({ const Value t95836[] = {made(SHAPE(1220), {get(G.S43_6810, NM(532), SITE(61929)), get(k_50247, NM(1853), SITE(61930)), ({ Value t95837 = get(k_50247, NM(1853), SITE(61931)); add(t95837, get(k_50247, NM(2024), SITE(61932))); })})}; invoke(t95835, NM(2217), SITE(61933), t95836, uint32_t(1)); }); });
(void)({ const Value t95838 = G.stand8_6793; ({ const Value t95839[] = {TX(5055)}; invoke(t95838, NM(220), SITE(61934), t95839, uint32_t(1)); }); });
return undefined;
}
// chief 24
Value w6947(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_236;
}
// fix 150
Value w6971(const Call& c) { (void)c;     Value v_50637 = c[0]; Value d_50638 = c[1]; 
Value s2_50639 = ({ const Value t98066 = v_50637; ({ const Value t98067[] = {d_50638}; invoke(t98066, NM(437), SITE(64340), t98067, uint32_t(1)); }); });
return (truthy(({ const Value t98070 = regex(TX(5376), ""); ({ const Value t98071[] = {s2_50639}; invoke(t98070, NM(72), SITE(64342), t98071, uint32_t(1)); }); })) ? ({ const Value t98068 = s2_50639; ({ const Value t98069[] = {Value(1.0)}; invoke(t98068, NM(74), SITE(64341), t98069, uint32_t(1)); }); }) : s2_50639);
}
// there 676
Value w7021(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(64896)), NM(6), SITE(64897)), NM(105), SITE(64898)), NM(545), SITE(64899)), TX(2387)));
}
// function 947
Value w7077(const Call& c) { (void)c;     Value g_51010 = c[0]; 
return element(g_51010, 1.0);
}
// live 1774
Value w7194(const Call& c) { (void)c;   const Value press3_51417 = c.fn->held_()[0]; const Value oilP2_51413 = c.fn->held_()[1]; const Value water5_51415 = c.fn->held_()[2]; const Value fuel2_51416 = c.fn->held_()[3]; const Value clamp67_51412 = c.fn->held_()[4]; const Value TALL10_51425 = c.fn->held_()[5]; const Value num22_51419 = c.fn->held_()[6]; const Value clk2_51410 = c.fn->held_()[7]; const Value TOP17_51432 = c.fn->held_()[8]; const Value bodyOf3_51422 = c.fn->held_()[9]; const Value U2_51421 = c.fn->held_()[10];  Value p_51615 = c[0]; Value S44_51616 = c[1]; Value D11_51617 = c[2]; Value v_51618 = c[3]; 
Value t_51619 = get(v_51618, NM(174), SITE(66297));
(void)({ const Value t100311 = listed({({ const Value t100307[] = {t_51619, D11_51617}; call(press3_51417, undefined, t100307, uint32_t(2)); }), ({ const Value t100308[] = {t_51619}; call(oilP2_51413, undefined, t100308, uint32_t(1)); }), ({ const Value t100309[] = {t_51619}; call(water5_51415, undefined, t100309, uint32_t(1)); }), ({ const Value t100310[] = {t_51619, D11_51617}; call(fuel2_51416, undefined, t100310, uint32_t(2)); })}); ({ const Value t100312[] = {Value(function(w7195, "", 2, {clamp67_51412, p_51615}, 2))}; invoke(t100311, NM(21), SITE(66298), t100312, uint32_t(1)); }); });
(void)({ const Value t100313 = p_51615; ({ const Value t100314[] = {get(v_51618, NM(38), SITE(66299)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t100315 = v_51618; ({ const Value t100316[] = {TX(4833), TX(5634)}; invoke(t100315, NM(190), SITE(66300), t100316, uint32_t(2)); }); }), ({ Obj* t100317 = object(2); copyInto(t100317, TALL10_51425); t100317->put(NM(1961), Value(20.0)); Value{t100317}; })}; invoke(t100313, NM(2747), SITE(66301), t100314, uint32_t(6)); }); });
(void)({ const Value t100318[] = {p_51615, get(v_51618, NM(1119), SITE(66302)), Value(68.0), Value(37.0), Value(18.0), TX(4833), Value(40.0)}; call(num22_51419, undefined, t100318, uint32_t(7)); });
for (Walk t100319(listed({listed({Value(68.0), ({ const Value t100321[] = {Value(((-130.0) + (260.0 * num(f7167(v_51618, f7163(D11_51617, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t100321, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t100322 = p_51615; ({ const Value t100323[] = {S44_51616, get(v_51618, NM(0), SITE(66303))}; invoke(t100322, NM(1510), SITE(66304), t100323, uint32_t(2)); }); })})})); t100319.next();) { const Value t100320 = listOf(t100319.now()); Value x_51623 = element(t100320, 0.0); Value w_51624 = element(t100320, 1.0);
{
(void)({ const Value t100324 = p_51615; ({ const Value t100325[] = {x_51623, Value((-12.0)), w_51624, TX(5566), Value(56.0), Value(4.0), TX(5635), Value(0.0)}; invoke(t100324, NM(1520), SITE(66305), t100325, uint32_t(8)); }); });
(void)({ const Value t100326 = p_51615; ({ const Value t100327[] = {x_51623, Value((-12.0)), Value(10.0), TX(408)}; invoke(t100326, NM(349), SITE(66306), t100327, uint32_t(4)); }); });
(void)({ const Value t100328 = p_51615; ({ const Value t100329[] = {x_51623, Value((-12.0)), Value(10.0), Value(1.0), TX(1885)}; invoke(t100328, NM(48), SITE(66307), t100329, uint32_t(5)); }); });
}
}
return undefined;
}
// back 1995
Value w7209(const Call& c) { (void)c;   const Value TAU90_51420 = c.fn->held_()[0];  Value p_51715 = c[0]; Value S44_51716 = c[1]; Value D11_51717 = c[2]; 
Value x_51718 = get(p_51715, NM(7), SITE(66474)); Value W9_51719 = TX(2781);
(void)({ const Value t100621 = p_51715; ({ const Value t100622[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t100623 = p_51715; ({ const Value t100624[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5710), TX(5711), TX(5712)}; invoke(t100623, NM(335), SITE(66475), t100624, uint32_t(7)); }); }), TX(5713), Value(1.4)}; invoke(t100621, NM(509), SITE(66476), t100622, uint32_t(5)); }); });
(void)({ const Value t100625 = p_51715; ({ const Value t100626[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5714), TX(5715), Value(1.0)}; invoke(t100625, NM(509), SITE(66477), t100626, uint32_t(5)); }); });
for (Walk t100627(listed({Value((-1.0)), Value(1.0)})); t100627.next();) { Value m3_51720 = t100627.now();
{
(void)({ const Value t100628 = p_51715; ({ const Value t100629[] = {Value(((num(m3_51720) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5716), TX(5717), Value(1.0)}; invoke(t100628, NM(488), SITE(66478), t100629, uint32_t(8)); }); });
{ double i_51721 = 0.0;
for (; (i_51721 < 3.0); (i_51721 = (i_51721 + 1.0))) {
{
double Y_51722 = ((-30.0) + (i_51721 * 37.0));
(void)({ const Value t100631 = p_51715; ({ const Value t100632[] = {Value(((num(m3_51720) * 141.0) - 6.0)), Value((Y_51722 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t100633 = p_51715; ({ const Value t100634[] = {Value(((num(m3_51720) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_51720) * 141.0) + 6.0)), Value(0.0), TX(5718), TX(5719), TX(4536)}; invoke(t100633, NM(335), SITE(66479), t100634, uint32_t(7)); }); }), TX(5720), Value(0.8)}; invoke(t100631, NM(488), SITE(66480), t100632, uint32_t(8)); }); });
(void)({ const Value t100635 = p_51715; ({ const Value t100636[] = {Value((num(m3_51720) * 141.0)), Value(Y_51722), Value(5.4), TX(685)}; invoke(t100635, NM(349), SITE(66481), t100636, uint32_t(4)); }); });
(void)({ const Value t100637 = p_51715; ({ const Value t100638[] = {Value((num(m3_51720) * 141.0)), Value(Y_51722), Value(4.6), Value(1.0), TX(5721)}; invoke(t100637, NM(48), SITE(66482), t100638, uint32_t(5)); }); });
(void)({ const Value t100639 = p_51715; ({ const Value t100640[] = {TX(5719), Value(1.1), Value((num(m3_51720) * 141.0)), Value(Y_51722), Value(((num(m3_51720) * 141.0) + 2.0)), Value((Y_51722 - 3.6))}; invoke(t100639, NM(49), SITE(66483), t100640, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t100641 = p_51715; ({ const Value t100642[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(685)}; invoke(t100641, NM(349), SITE(66484), t100642, uint32_t(4)); }); });
{ double i_51723 = 0.0;
for (; (i_51723 < 150.0); (i_51723 = (i_51723 + 1.0))) {
{
double a2_51724 = ((i_51723 * num(TAU90_51420)) / 150.0); double c2_51725 = std::cos(a2_51724); double s2_51726 = std::sin(a2_51724);
(void)({ const Value t100644 = p_51715; ({ const Value t100645[] = {(truthy(Jmod(i_51723, 2.0)) ? TX(5722) : TX(5685)), Value(1.6), Value((c2_51725 * 92.0)), Value(((-2.0) + (s2_51726 * 92.0))), Value((c2_51725 * 96.4)), Value(((-2.0) + (s2_51726 * 96.4)))}; invoke(t100644, NM(49), SITE(66485), t100645, uint32_t(6)); }); });
}
} }
(void)({ const Value t100646 = p_51715; ({ const Value t100647[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5723)}; invoke(t100646, NM(48), SITE(66486), t100647, uint32_t(5)); }); });
(void)({ const Value t100648 = p_51715; ({ const Value t100649[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_51718, NM(44), SITE(66488))) ? ({ const Value t100650 = p_51715; ({ const Value t100651[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5527), TX(5724)}; invoke(t100650, NM(335), SITE(66487), t100651, uint32_t(6)); }); }) : TX(5725))}; invoke(t100648, NM(349), SITE(66489), t100649, uint32_t(4)); }); });
(void)({ const Value t100652 = p_51715; ({ const Value t100653[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(838), TX(5726)}; invoke(t100652, NM(930), SITE(66490), t100653, uint32_t(5)); }); });
(void)({ const Value t100654 = p_51715; ({ const Value t100655[] = {S44_51716, get(S44_51716, NM(24), SITE(66491)), get(S44_51716, NM(130), SITE(66492)), Value(78.0), Value(3.4), TX(5727)}; invoke(t100654, NM(1121), SITE(66493), t100655, uint32_t(6)); }); });
(void)({ const Value t100656 = p_51715; ({ const Value t100657[] = {S44_51716, Value(79.0), made(SHAPE(1297), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_51719, TX(5728), W9_51719}), TX(5729)})}; invoke(t100656, NM(2748), SITE(66494), t100657, uint32_t(3)); }); });
(void)({ const Value t100658 = p_51715; ({ const Value t100659[] = {S44_51716, Value(60.0), Value(10.6), W9_51719, made(SHAPE(1314), {made(SHAPE(1271), {Value(0.8), Value(0.17), Value(0.35)}), TX(5649), Value(1000.0)})}; invoke(t100658, NM(2749), SITE(66495), t100659, uint32_t(5)); }); });
(void)({ const Value t100660 = p_51715; ({ const Value t100661[] = {TX(5532), Value(0.0), Value(21.0), Value(8.0), TX(5730), made(SHAPE(1315), {Value(700.0)})}; invoke(t100660, NM(440), SITE(66496), t100661, uint32_t(6)); }); });
(void)({ const Value t100662 = p_51715; ({ const Value t100663[] = {add(TX(5534), get(S44_51716, NM(2750), SITE(66497))), Value(0.0), Value(30.0), Value(6.6), TX(5728), made(SHAPE(186), {Value(5.4)})}; invoke(t100662, NM(440), SITE(66498), t100663, uint32_t(6)); }); });
return undefined;
}
// back 3366
Value w7322(const Call& c) { (void)c; Value self = c.self;  const Value figured_51440 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value TOP17_51432 = c.fn->held_()[3]; const Value bodyOf3_51422 = c.fn->held_()[4];  Value p_52541 = c[0]; Value S44_52542 = c[1]; Value D11_52543 = c[2]; 
Value W9_52544 = TX(6070); Value st6_52545 = made(SHAPE(1271), {Value(0.8), Value(0.14), Value(0.6)}); Value dim15_52546 = TX(6071);
(void)({ const Value t102692 = p_52541; ({ const Value t102693[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(6072), TX(5517), Value(1.4)}; invoke(t102692, NM(509), SITE(67675), t102693, uint32_t(5)); }); });
(void)({ const Value t102694 = p_52541; ({ const Value t102695[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t102696 = p_52541; ({ const Value t102697[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(6073), TX(6074), TX(6075)}; invoke(t102696, NM(335), SITE(67676), t102697, uint32_t(7)); }); }), TX(6076), Value(1.0)}; invoke(t102694, NM(509), SITE(67677), t102695, uint32_t(5)); }); });
for (Walk t102698(listed({Value((-56.0)), Value(56.0)})); t102698.next();) { Value X_52547 = t102698.now();
(void)({ const Value t102699 = p_52541; ({ const Value t102700[] = {X_52547, Value((-6.0)), Value(61.0), TX(838)}; invoke(t102699, NM(349), SITE(67678), t102700, uint32_t(4)); }); });
}
for (Walk t102701(get(self, NM(1262), SITE(67679))); t102701.next();) { const Value t102702 = listOf(t102701.now()); Value X_52548 = element(t102702, 0.0); Value y_52549 = element(t102702, 1.0);
(void)({ const Value t102703 = p_52541; ({ const Value t102704[] = {X_52548, y_52549, Value(27.0), TX(838)}; invoke(t102703, NM(349), SITE(67680), t102704, uint32_t(4)); }); });
}
(void)({ const Value t102705 = p_52541; ({ const Value t102706[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(6077), TX(6078), Value(0.8)}; invoke(t102705, NM(488), SITE(67681), t102706, uint32_t(8)); }); });
for (Walk t102707(listed({Value((-1.0)), Value(1.0)})); t102707.next();) { Value s2_52550 = t102707.now();
{
(void)({ const Value t102708 = p_52541; ({ const Value t102709[] = {Value(((num(s2_52550) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(6079), TX(6080), Value(0.8)}; invoke(t102708, NM(488), SITE(67682), t102709, uint32_t(8)); }); });
(void)({ const Value t102710 = p_52541; ({ const Value t102711[] = {listed({Value((num(s2_52550) * 22.0)), Value((-66.0)), Value((num(s2_52550) * 14.0)), Value((-72.0)), Value((num(s2_52550) * 14.0)), Value((-69.0)), Value((num(s2_52550) * 7.0)), Value((-69.0)), Value((num(s2_52550) * 7.0)), Value((-63.0)), Value((num(s2_52550) * 14.0)), Value((-63.0)), Value((num(s2_52550) * 14.0)), Value((-60.0))}), Value(0.0), TX(6076)}; invoke(t102710, NM(509), SITE(67683), t102711, uint32_t(3)); }); });
}
}
(void)({ const Value t102712[] = {p_52541, Value((-56.0)), Value((-6.0)), Value(57.0), f7163(D11_52543, TOP17_51432, bodyOf3_51422), made(SHAPE(1322), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t102713 = object(2); copyInto(t102713, st6_52545); t102713->put(NM(4), Value(0.7)); Value{t102713}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_51440, undefined, t102712, uint32_t(6)); });
(void)({ const Value t102714 = p_52541; ({ const Value t102715[] = {get(U2_51421, NM(126), SITE(67684)), Value((-56.0)), Value((-24.0)), Value(6.6), W9_52544}; invoke(t102714, NM(440), SITE(67685), t102715, uint32_t(5)); }); });
(void)({ const Value t102716 = p_52541; ({ const Value t102717[] = {S44_52542, Value(57.0), made(SHAPE(1300), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_52544, W9_52544, W9_52544})})}; invoke(t102716, NM(2748), SITE(67686), t102717, uint32_t(3)); }); });
{ Value r4_52551 = get(S44_52542, NM(24), SITE(67687));
for (; ({ Value t102719 = r4_52551; less(t102719, get(S44_52542, NM(130), SITE(67688)), 2); }); (void)(r4_52551 = add(r4_52551, Value(100.0)))) {
{
Value a2_52552 = ({ const Value t102720 = p_52541; ({ const Value t102721[] = {S44_52542, r4_52551}; invoke(t102720, NM(1510), SITE(67689), t102721, uint32_t(2)); }); }); double c2_52553 = std::cos(num(a2_52552)); double s2_52554 = std::sin(num(a2_52552));
(void)({ const Value t102722 = p_52541; ({ const Value t102723[] = {TX(6081), Value(2.0), Value((56.0 + (c2_52553 * 57.0))), Value(((-6.0) + (s2_52554 * 57.0))), Value((56.0 + (c2_52553 * 49.0))), Value(((-6.0) + (s2_52554 * 49.0)))}; invoke(t102722, NM(49), SITE(67690), t102723, uint32_t(6)); }); });
}
} }
(void)({ const Value t102724 = p_52541; ({ const Value t102725[] = {S44_52542, Value(40.0), Value(9.0), W9_52544, made(SHAPE(1313), {st6_52545})}; invoke(t102724, NM(2749), SITE(67691), t102725, uint32_t(5)); }); });
(void)({ const Value t102726 = p_52541; ({ const Value t102727[] = {add(TX(5584), get(S44_52542, NM(2750), SITE(67692))), Value(56.0), Value((-24.0)), Value(6.4), W9_52544, made(SHAPE(1301), {Value(48.0)})}; invoke(t102726, NM(440), SITE(67693), t102727, uint32_t(6)); }); });
for (Walk t102728(listed({Value((-56.0)), Value(56.0)})); t102728.next();) { Value X_52555 = t102728.now();
(void)({ const Value t102729 = p_52541; ({ const Value t102730[] = {Value((num(X_52555) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(6082), TX(5539), Value(0.9)}; invoke(t102729, NM(154), SITE(67694), t102730, uint32_t(8)); }); });
}
(void)({ const Value t102731 = get(self, NM(1262), SITE(67695)); ({ const Value t102732[] = {Value(function(w7323, "", 2, {clk2_51410, p_52541, W9_52544, dim15_52546}, 2))}; invoke(t102731, NM(21), SITE(67696), t102732, uint32_t(1)); }); });
return undefined;
}
// alias 3729
Value w7354(const Call& c) { Globals& G = *now_; (void)c;     Value t_52761 = c[0]; 
for (Keys t103246(G.ROWS_126); t103246.next();) { Value i_52762 = t103246.now();
if (({ Value t103247 = element(t_52761, element(element(G.ROWS_126, i_52762), 0.0)); !equal(t103247, ({ 0.0; undefined; })); })) {
(void)({ const Value t103248 = global(NM(50), SITE(68004)); ({ const Value t103249[] = {t_52761, i_52762, made(SHAPE(1340), {element(t_52761, element(element(G.ROWS_126, i_52762), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t103248, NM(1618), SITE(68005), t103249, uint32_t(3)); }); });
}
}
return t_52761;
}
// line 4629
Value w7389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_53003 = c[0]; Value w_53004 = c[1]; Value q2_53005 = restArgs(c, 2); 
if (truthy(({ const Value t103617 = ({ const Value t103613 = self; ({ const Value t103614[] = {element(q2_53005, 0.0), element(q2_53005, 1.0), Value(1.0), Value(0.5)}; invoke(t103613, NM(1144), SITE(68246), t103614, uint32_t(4)); }); }); truthy(t103617) ? t103617 : ({ const Value t103615 = self; ({ const Value t103616[] = {element(q2_53005, (num(lengthOf(q2_53005, SITE(68247))) - 2.0)), element(q2_53005, (num(lengthOf(q2_53005, SITE(68248))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t103615, NM(1144), SITE(68249), t103616, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_53006 = get(self, NM(7), SITE(68250));
(void)({ const Value t103618 = c2_53003; set(x_53006, NM(289), t103618, SITE(68251)); t103618; });
(void)({ const Value t103619 = w_53004; set(x_53006, NM(290), t103619, SITE(68252)); t103619; });
(void)({ const Value t103620 = x_53006; invoke(t103620, NM(119), SITE(68253), nullptr, uint32_t(0)); });
(void)({ const Value t103621 = x_53006; ({ const Value t103622[] = {element(q2_53005, 0.0), element(q2_53005, 1.0)}; invoke(t103621, NM(326), SITE(68254), t103622, uint32_t(2)); }); });
{ double i_53007 = 2.0;
for (; ({ double t103624 = i_53007; less(Value(t103624), lengthOf(q2_53005, SITE(68255)), 0); }); (void)(i_53007 = (i_53007 + 2.0))) {
(void)({ const Value t103625 = x_53006; ({ const Value t103626[] = {element(q2_53005, i_53007), element(q2_53005, (i_53007 + 1.0))}; invoke(t103625, NM(276), SITE(68256), t103626, uint32_t(2)); }); });
} }
(void)({ const Value t103627 = x_53006; invoke(t103627, NM(291), SITE(68257), nullptr, uint32_t(0)); });
return undefined;
}
// box 4643
Value w7391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53013 = c[0]; Value t_53014 = c[1]; Value w_53015 = c[2]; Value h4_53016 = c[3]; Value r4_53017 = c[4]; Value c2_53018 = c[5]; Value e_53019 = c[6]; Value t103631 = c[7]; if (t103631.undef()) t103631 = Value(1.0); Value ew_53020 = t103631; 
Value x_53021 = get(self, NM(7), SITE(68262));
(void)({ const Value t103632 = x_53021; invoke(t103632, NM(119), SITE(68263), nullptr, uint32_t(0)); });
if (truthy(({ const Value t103636 = ({ const Value t103633 = get(self, NM(382), SITE(68264)); !truthy(t103633) ? t103633 : Value(less(w_53015, element(get(self, NM(382), SITE(68265)), 2.0), 0)); }); !truthy(t103636) ? t103636 : ({ const Value t103634 = self; ({ const Value t103635[] = {add(l_53013, Value((num(w_53015) / 2.0))), add(t_53014, Value((num(h4_53016) / 2.0))), Value(0.9)}; invoke(t103634, NM(1144), SITE(68266), t103635, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_53021, NM(1634), SITE(68267)))) { (void)({ const Value t103637 = x_53021; ({ const Value t103638[] = {l_53013, t_53014, w_53015, h4_53016, r4_53017}; invoke(t103637, NM(1634), SITE(68268), t103638, uint32_t(5)); }); });
 } else { (void)({ const Value t103639 = x_53021; ({ const Value t103640[] = {l_53013, t_53014, w_53015, h4_53016}; invoke(t103639, NM(120), SITE(68269), t103640, uint32_t(4)); }); });
 }
if (truthy(c2_53018)) {
{
(void)({ const Value t103641 = c2_53018; set(x_53021, NM(27), t103641, SITE(68270)); t103641; });
(void)({ const Value t103642 = x_53021; invoke(t103642, NM(204), SITE(68271), nullptr, uint32_t(0)); });
}
}
if (truthy(e_53019)) {
{
(void)({ const Value t103643 = e_53019; set(x_53021, NM(289), t103643, SITE(68272)); t103643; });
(void)({ const Value t103644 = ew_53020; set(x_53021, NM(290), t103644, SITE(68273)); t103644; });
(void)({ const Value t103645 = x_53021; invoke(t103645, NM(291), SITE(68274), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 4966
Value w7438(const Call& c) { (void)c;   const Value X_53273 = c.fn->held_()[0]; const Value Y_53274 = c.fn->held_()[1];  const Value t104098 = listOf(c[0]); Value x_53275 = element(t104098, 0.0); Value y_53276 = element(t104098, 1.0); Value r4_53277 = element(t104098, 2.0); 
return Value(less(Value(({ double t104099 = (num(X_53273) - num(x_53275)); Jhypot(t104099, (num(Y_53274) - num(y_53276))); })), r4_53277, 0));
}
// function 6090
Value w7530(const Call& c) { (void)c;   const Value p_53751 = c.fn->held_()[0];  const Value t105802 = listOf(c[0]); Value c2_53763 = element(t105802, 0.0); Value on14_53764 = element(t105802, 1.0); Value i_53765 = c[1]; 
return ({ const Value t105803 = p_53751; ({ const Value t105804[] = {Value(((-13.5) + (num(i_53765) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_53764) ? c2_53763 : TX(5539))}; invoke(t105803, NM(488), SITE(69650), t105804, uint32_t(6)); }); });
}
// X 6530
Value w7581(const Call& c) { (void)c;     Value f3_53966 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_53966))));
}
// function 6715
Value w7604(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_54045 = c.fn->held_()[0]; const Value S44_54046 = c.fn->held_()[1];  Value i_54050 = c[0]; Value f3_54051 = c[1]; 
return ({ const Value t106704 = self; ({ const Value t106705[] = {p_54045, f3_54051, (({ double t106706 = (num(f3_54051) * num(get(S44_54046, NM(130), SITE(70250)))); less(Value(t106706), get(S44_54046, NM(24), SITE(70251)), 3); }) ? TX(6645) : TX(6646))}; invoke(t106704, NM(1734), SITE(70252), t106705, uint32_t(3)); }); });
}
// function 7161
Value w7647(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value x_54232 = c.fn->held_()[0]; const Value quiet4_54241 = c.fn->held_()[1]; const Value none2_54243 = c.fn->held_()[2]; const Value D11_54233 = c.fn->held_()[3]; const Value S44_54234 = c.fn->held_()[4]; const Value t_54229 = c.fn->held_()[5]; const Value o_54230 = c.fn->held_()[6]; const double rpm_54260 = num(c.fn->held_()[7]); const bool on14_54246 = truthy(c.fn->held_()[8]); const Value L5_54245 = c.fn->held_()[9]; const Value v_54267 = c.fn->held_()[10]; const double first4_54255 = num(c.fn->held_()[11]); const Value last4_54254 = c.fn->held_()[12]; const Value said2_54269 = c.fn->held_()[13]; const Value lit8_54268 = c.fn->held_()[14];  Value k_54291 = c[0]; Value i_54292 = c[1]; 
Value p_54293 = ({ const Value t107393[] = {x_54232, k_54291}; construct(G.Pen_147, t107393, uint32_t(2)); });
(void)({ const Value t107394 = get(self, NM(219), SITE(70925)); set(p_54293, NM(382), t107394, SITE(70926)); t107394; });
(void)({ const Value t107395 = quiet4_54241; set(p_54293, NM(2349), t107395, SITE(70927)); t107395; });
(void)({ const Value t107396 = none2_54243; set(p_54293, NM(1891), t107396, SITE(70928)); t107396; });
if (!truthy(i_54292)) {
(void)({ const Value t107397 = self; ({ const Value t107398[] = {p_54293, D11_54233, S44_54234, t_54229, o_54230, Value(rpm_54260), Value(on14_54246), Value((truthy(get(element(get(L5_54245, NM(2781), SITE(70931)), 0.0), NM(61), SITE(70932))) ? (num(get(element(get(L5_54245, NM(2781), SITE(70929)), 0.0), NM(61), SITE(70930))) / num(k_54291)) : 0.0))}; invoke(t107397, NM(1224), SITE(70933), t107398, uint32_t(8)); }); });
} else {
(void)({ const double t107399 = 0.0; set(v_54267, NM(2649), Value(t107399), SITE(70934)); t107399; });
}
(void)({ const bool t107400 = (first4_54255 < 0.5); set(p_54293, NM(549), Value(t107400), SITE(70935)); t107400; });
(void)({ const Value t107401 = (((less(last4_54254, Value(0.97), 0) && !truthy(get(D11_54233, NM(2185), SITE(70936)))) && !truthy(get(D11_54233, NM(2772), SITE(70937)))) ? Value(array()) : null); set(p_54293, NM(459), t107401, SITE(70938)); t107401; });
Value f3_54294 = element(get(L5_54245, NM(2781), SITE(70939)), i_54292);
if (truthy(said2_54269)) {
{
(void)({ const double t107403 = (truthy(get(f3_54294, NM(61), SITE(70942))) ? (({ Value t107402 = get(f3_54294, NM(302), SITE(70940)); (num(t107402) - num(get(f3_54294, NM(7), SITE(70941)))); }) / num(k_54291)) : 0.0); set(said2_54269, NM(7), Value(t107403), SITE(70943)); t107403; });
(void)({ const double t107405 = (truthy(get(f3_54294, NM(61), SITE(70946))) ? (({ Value t107404 = get(f3_54294, NM(186), SITE(70944)); (num(t107404) - num(get(f3_54294, NM(8), SITE(70945)))); }) / num(k_54291)) : 0.0); set(said2_54269, NM(8), Value(t107405), SITE(70947)); t107405; });
(void)({ const double t107406 = (truthy(get(f3_54294, NM(61), SITE(70949))) ? (num(get(f3_54294, NM(61), SITE(70948))) / num(k_54291)) : 999.0); set(said2_54269, NM(61), Value(t107406), SITE(70950)); t107406; });
}
}
(void)({ const Value t107407 = said2_54269; set(p_54293, NM(751), t107407, SITE(70951)); t107407; });
(void)({ const Value t107408 = get(D11_54233, NM(780), SITE(70952)); ({ const Value t107409[] = {D11_54233, p_54293, S44_54234, self, v_54267}; invoke(t107408, NM(467), SITE(70953), t107409, uint32_t(5)); }); });
(void)({ const Value t107410 = null; set(p_54293, NM(751), t107410, SITE(70954)); t107410; });
(void)({ Value t107412; t107412 = ({ const Value t107413 = get(D11_54233, NM(149), SITE(70955)); if (t107413.none()) goto L107411; ({ const Value t107414[] = {D11_54233, p_54293, S44_54234, self}; invoke(t107413, NM(467), SITE(70956), t107414, uint32_t(4)); }); }); L107411: t107412; });
(void)({ const Value t107415 = get(p_54293, NM(459), SITE(70957)); put(lit8_54268, i_54292, t107415); t107415; });
(void)({ const Value t107416 = null; set(p_54293, NM(459), t107416, SITE(70958)); t107416; });
return undefined;
}
// put7 7354
double f7661(Value i_54390, Value p2_54391, Value few2_54385, bool on14_54380, Value all6_54379, Value x_54376, double y_54383) { 
if (truthy(({ const Value t107617 = few2_54385; !truthy(t107617) ? t107617 : Value(!truthy(({ const bool t107616 = on14_54380; !t107616 ? Value(t107616) : ({ const Value t107615 = element(i_54390, 1.0); truthy(t107615) ? t107615 : all6_54379; }); }))); }))) {
return 0.0;
}
(void)({ const Value t107620 = (truthy(({ const bool t107619 = on14_54380; !t107619 ? Value(t107619) : ({ const Value t107618 = element(i_54390, 1.0); truthy(t107618) ? t107618 : all6_54379; }); })) ? element(i_54390, 2.0) : TX(6698)); set(x_54376, NM(27), t107620, SITE(71173)); t107620; });
(void)({ const Value t107621 = x_54376; ({ const Value t107622[] = {element(i_54390, 0.0), p2_54391, Value(y_54383)}; invoke(t107621, NM(33), SITE(71174), t107622, uint32_t(3)); }); });
return 1.0;
}
// function 7488
Value w7678(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54473 = c.fn->held_()[0]; const Value q2_54474 = c.fn->held_()[1]; const Value f3_54472 = c.fn->held_()[2];  Value i_54475 = c[0]; 
return ({ const Value t107768[] = {element(p_54473, i_54475), element(q2_54474, i_54475), f3_54472}; call(G.mix2_189, undefined, t107768, uint32_t(3)); });
}
// on 7605
Value w7702(const Call& c) { Globals& G = *now_; (void)c;     Value p_54555 = c[0]; Value v_54556 = c[1]; 
(void)({ const Value t107864[] = {p_54555, v_54556, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6721), TX(6722), Value(2.9)}; call(G.TEMPS_216, undefined, t107864, uint32_t(8)); });
return undefined;
}
// function 8393
Value w7793(const Call& c) { (void)c;     const Value t108815 = listOf(c[0]); Value v_54990 = element(t108815, 0.0); Value i_54991 = c[1]; Value a2_54992 = c[2]; 
return Value(equal(({ const Value t108816 = a2_54992; ({ const Value t108817[] = {Value(function(w7794, "", 1, {v_54990}, 2))}; invoke(t108816, NM(686), SITE(72280), t108817, uint32_t(1)); }); }), i_54991));
}
// clear 8598
Value w7811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109088 = Value(array()); set(self, NM(1429), t109088, SITE(72583)); t109088; });
(void)({ const Value t109089 = Value(array()); set(self, NM(459), t109089, SITE(72584)); t109089; });
(void)({ const Value t109090 = Value(object()); set(self, NM(815), t109090, SITE(72585)); t109090; });
(void)({ const Value t109091 = Value(array()); set(self, NM(1163), t109091, SITE(72586)); t109091; });
(void)({ const Value t109092 = Value(array()); set(self, NM(2809), t109092, SITE(72587)); t109092; });
(void)({ const double t109093 = 0.0; set(self, NM(1507), Value(t109093), SITE(72588)); t109093; });
(void)({ const double t109094 = 0.0; set(self, NM(1576), Value(t109094), SITE(72589)); t109094; });
(void)({ const double t109095 = 0.0; set(self, NM(145), Value(t109095), SITE(72590)); t109095; });
(void)({ const double t109096 = 0.0; set(self, NM(2810), Value(t109096), SITE(72591)); t109096; });
(void)({ const Value t109097 = call(G.now_242, undefined, nullptr, uint32_t(0)); set(self, NM(123), t109097, SITE(72592)); t109097; });
(void)({ const Value t109098 = null; set(self, NM(2811), t109098, SITE(72593)); t109098; });
return undefined;
}
// function 8630
Value w7816(const Call& c) { (void)c;   const Value o_55098 = c.fn->held_()[0]; const Value f3_55097 = c.fn->held_()[1];  Value a2_55099 = restArgs(c, 0); 
(void)({ Arr* t109158 = array(1); spread(t109158, a2_55099); const Value t109158r = call(o_55098, undefined, t109158->a, uint32_t(t109158->n)); keep(t109158); t109158r; });
{ try {
(void)({ const Value t109160[] = {({ const Value t109163 = ({ const Value t109161 = a2_55099; ({ const Value t109162[] = {Value(function(w7817, "", 1, {}, 2))}; invoke(t109161, NM(16), SITE(72654), t109162, uint32_t(1)); }); }); ({ const Value t109164[] = {TX(67)}; invoke(t109163, NM(17), SITE(72655), t109164, uint32_t(1)); }); })}; call(f3_55097, undefined, t109160, uint32_t(1)); });
}
 catch (Thrown& t109159) { (void)t109159; 
} }
return undefined;
}
// function 8661
Value w7825(const Call& c) { (void)c;     Value r4_55107 = c[0]; 
return ({ const Value t109201 = r4_55107; invoke(t109201, NM(1337), SITE(72682), nullptr, uint32_t(0)); });
}
// span 8897
Value w7856(const Call& c) { (void)c;     Value map_55186 = c[0]; Value from4_55187 = c[1]; Value to2_55188 = c[2]; Value size2_55189 = c[3]; Value f3_55190 = c[4]; 
double n3_55191 = 0.0; Value a2_55192 = Value(0.0);
{ double k_55193 = std::floor((num(from4_55187) / num(size2_55189)));
for (; ({ double t109510 = k_55193; (t109510 < std::floor((num(to2_55188) / num(size2_55189)))); }); (k_55193 = (k_55193 + 1.0))) {
{
(n3_55191 = (n3_55191 + 1.0));
Value q2_55194 = ({ const Value t109511 = map_55186; ({ const Value t109512[] = {Value(k_55193)}; invoke(t109511, NM(75), SITE(72995), t109512, uint32_t(1)); }); });
if (truthy(q2_55194)) {
(void)(a2_55192 = ({ Value t109514 = a2_55192; add(t109514, (truthy(f3_55190) ? ({ const Value t109513[] = {q2_55194}; call(f3_55190, undefined, t109513, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_55191) ? ({ Value t109515 = a2_55192; (num(t109515) / n3_55191); }) : 1.0));
}
// constructor 8967
Value w7871(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t109598 = 0.0; set(self, NM(152), Value(t109598), SITE(73067)); t109598; });
(void)({ const double t109599 = 0.0; set(self, NM(145), Value(t109599), SITE(73068)); t109599; });
return self;
}
// end 10734
Value w8016(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56060 = c[0]; Value w_56061 = c[1]; Value h4_56062 = c[2]; 
(void)({ const Value t111141 = P15_56060; ({ const Value t111142[] = {({ const Value t111143[] = {Value((-4.0)), Value((-4.0)), add(w_56061, Value(4.0)), add(h4_56062, Value(4.0))}; call(G.bx_400, undefined, t111143, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t111141, NM(116), SITE(74083), t111142, uint32_t(2)); }); });
Value d_56063 = ({ const Value t111144[] = {Value((num(w_56061) / 2.0)), Value((num(h4_56062) * 0.45)), Value(14.5), Value(17.5)}; call(G.ov_401, undefined, t111144, uint32_t(4)); });
(void)({ const Value t111145 = P15_56060; ({ const Value t111146[] = {d_56063, G.HOG_408}; invoke(t111145, NM(116), SITE(74084), t111146, uint32_t(2)); }); });
(void)({ const Value t111147 = P15_56060; ({ const Value t111148[] = {d_56063, Value(6.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t111147, NM(127), SITE(74085), t111148, uint32_t(4)); }); });
(void)({ const Value t111149 = P15_56060; ({ const Value t111150[] = {glue({TX(89), Value((num(w_56061) / 2.0)), TX(6912), Value((num(w_56061) / 2.0)), TX(6913)}), Value(1.6), TX(70), Value(0.4)}; invoke(t111149, NM(117), SITE(74086), t111150, uint32_t(4)); }); });
(void)({ const Value t111151 = P15_56060; ({ const Value t111152[] = {glue({TX(89), Value((num(w_56061) / 2.0)), TX(6914)}), Value(1.8), listed({Value(176.0), Value(108.0), Value(102.0)}), Value(1.0)}; invoke(t111151, NM(117), SITE(74087), t111152, uint32_t(4)); }); });
{ double e_56064 = 1.0;
for (; (e_56064 < 4.0); (e_56064 = (e_56064 + 1.0))) {
(void)({ const Value t111154 = P15_56060; ({ const Value t111155[] = {glue({TX(89), Value(((num(w_56061) * e_56064) / 4.0)), TX(6915), Value(((num(w_56061) * e_56064) / 4.0)), TX(1), add(h4_56062, Value(2.0))}), Value(1.6), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t111154, NM(117), SITE(74088), t111155, uint32_t(4)); }); });
} }
(void)({ const Value t111156 = P15_56060; ({ const Value t111157[] = {glue({TX(122), Value((num(h4_56062) * 0.5)), TX(69), w_56061, TX(1), Value((num(h4_56062) * 0.5))}), Value(1.6), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t111156, NM(117), SITE(74089), t111157, uint32_t(4)); }); });
(void)({ const Value t111158 = P15_56060; ({ const Value t111159[] = {({ const Value t111160[] = {Value((num(w_56061) / 2.0)), Value((num(h4_56062) / 2.0)), Value(((num(w_56061) / 2.0) - 1.6)), Value(((num(h4_56062) / 2.0) - 1.6))}; call(G.ov_401, undefined, t111160, uint32_t(4)); }), Value(3.4), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t111158, NM(117), SITE(74090), t111159, uint32_t(4)); }); });
return undefined;
}
// front 11253
Value w8071(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56285 = c[0]; 
(void)({ const Value t111514[] = {P15_56285, Value(96.0), Value(9.0)}; call(G.eye_439, undefined, t111514, uint32_t(3)); });
return undefined;
}
// function 12697
Value w8188(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56610 = c.fn->held_()[0];   
(void)({ const Value t112995 = P15_56610; ({ const Value t112996[] = {({ const Value t112997[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx3_445, undefined, t112997, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t112995, NM(116), SITE(74620), t112996, uint32_t(2)); }); });
(void)({ const Value t112998 = P15_56610; ({ const Value t112999[] = {({ const Value t113000[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx3_445, undefined, t113000, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t112998, NM(116), SITE(74621), t112999, uint32_t(3)); }); });
return undefined;
}
// face 13102
Value w8217(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56677 = c[0]; 
(void)({ const Value t113437 = P15_56677; ({ const Value t113438[] = {({ const Value t113439[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_445, undefined, t113439, uint32_t(4)); }), TX(165)}; invoke(t113437, NM(116), SITE(74749), t113438, uint32_t(2)); }); });
(void)({ const Value t113440 = P15_56677; ({ const Value t113441[] = {({ const Value t113442[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_445, undefined, t113442, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113440, NM(116), SITE(74750), t113441, uint32_t(3)); }); });
return undefined;
}
// nose 13226
Value w8232(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56698 = c[0]; 
(void)({ const Value t113611[] = {P15_56698, ({ const Value t113612[] = {G.TROL_514}; call(G.shell_450, undefined, t113612, uint32_t(1)); }), Value(function(w8233, "", 0, {P15_56698}, 2))}; call(G.inside3_452, undefined, t113611, uint32_t(3)); });
(void)({ const Value t113613 = P15_56698; ({ const Value t113614[] = {({ const Value t113615[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113615, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t113613, NM(116), SITE(74798), t113614, uint32_t(2)); }); });
(void)({ const Value t113616 = P15_56698; ({ const Value t113617[] = {({ const Value t113618[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113618, uint32_t(5)); }), Value(1.2), TX(165), Value(0.9)}; invoke(t113616, NM(117), SITE(74799), t113617, uint32_t(4)); }); });
(void)f115(P15_56698, listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}), undefined);
(void)({ const Value t113619 = P15_56698; ({ const Value t113620[] = {({ const Value t113621[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_445, undefined, t113621, uint32_t(4)); }), TX(120)}; invoke(t113619, NM(129), SITE(74800), t113620, uint32_t(2)); }); });
(void)({ const Value t113622 = P15_56698; ({ const Value t113623[] = {({ const Value t113624[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_445, undefined, t113624, uint32_t(4)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113622, NM(128), SITE(74801), t113623, uint32_t(4)); }); });
(void)({ const Value t113625 = P15_56698; ({ const Value t113626[] = {({ const Value t113627[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_446, undefined, t113627, uint32_t(3)); }), TX(165)}; invoke(t113625, NM(116), SITE(74802), t113626, uint32_t(2)); }); });
(void)({ const Value t113628 = P15_56698; ({ const Value t113629[] = {({ const Value t113630[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_446, undefined, t113630, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t113628, NM(117), SITE(74803), t113629, uint32_t(4)); }); });
(void)({ const Value t113631 = P15_56698; ({ const Value t113632[] = {({ const Value t113633[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_446, undefined, t113633, uint32_t(3)); }), TX(118)}; invoke(t113631, NM(116), SITE(74804), t113632, uint32_t(2)); }); });
(void)({ const Value t113634 = P15_56698; ({ const Value t113635[] = {({ const Value t113636[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_446, undefined, t113636, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113634, NM(127), SITE(74805), t113635, uint32_t(4)); }); });
(void)f96(P15_56698, TX(117), Value(82.0), 80.0, 9.0, TX(116), undefined);
(void)({ const Value t113637 = P15_56698; ({ const Value t113638[] = {TX(143), ({ const Value t113639[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov3_446, undefined, t113639, uint32_t(3)); })}; invoke(t113637, NM(133), SITE(74806), t113638, uint32_t(2)); }); });
for (Walk t113640(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t113640.next();) { Value x_56699 = t113640.now();
(void)({ const Value t113641 = P15_56698; ({ const Value t113642[] = {({ const Value t113643[] = {Value((num(x_56699) - 12.0)), Value(56.0), add(x_56699, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t113643, uint32_t(5)); }), Value(0.9), TX(165), Value(0.6)}; invoke(t113641, NM(117), SITE(74807), t113642, uint32_t(4)); }); });
}
(void)({ const Value t113644 = P15_56698; ({ const Value t113645[] = {({ const Value t113646[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_444, undefined, t113646, uint32_t(4)); }), TX(119)}; invoke(t113644, NM(116), SITE(74808), t113645, uint32_t(2)); }); });
{ double x_56700 = 8.0;
for (; (x_56700 < 100.0); (void)(x_56700 = (x_56700 + 14.0))) {
(void)({ const Value t113648 = P15_56698; ({ const Value t113649[] = {glue({TX(89), Value(x_56700), TX(7061), Value((x_56700 + 1.0)), TX(7062)}), Value(2.0), TX(165), Value(0.55)}; invoke(t113648, NM(128), SITE(74809), t113649, uint32_t(4)); }); });
} }
(void)({ const Value t113650[] = {P15_56698, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(119)}; call(G.ears_461, undefined, t113650, uint32_t(6)); });
return undefined;
}
// first 14417
Value w8314(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56907 = c[0]; 
(void)({ const Value t114651 = P15_56907; ({ const Value t114652[] = {TX(7125), Value(2.6), TX(152), Value(1.0)}; invoke(t114651, NM(117), SITE(75111), t114652, uint32_t(4)); }); });
(void)({ const Value t114653 = P15_56907; ({ const Value t114654[] = {({ const Value t114655[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx3_445, undefined, t114655, uint32_t(4)); }), TX(119)}; invoke(t114653, NM(129), SITE(75112), t114654, uint32_t(2)); }); });
return undefined;
}
// nose 14782
Value w8350(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56980 = c[0]; 
(void)({ Value t115110 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f115(P15_56980, t115110, made(SHAPE(11), {Value(0.0), Value(3.0)})); });
(void)({ const Value t115111 = P15_56980; ({ const Value t115112[] = {TX(7151), Value(2.4), TX(70), Value(1.0)}; invoke(t115111, NM(117), SITE(75251), t115112, uint32_t(4)); }); });
(void)({ const Value t115113 = P15_56980; ({ const Value t115114[] = {TX(7152), Value(1.6), TX(70), Value(1.0)}; invoke(t115113, NM(128), SITE(75252), t115114, uint32_t(4)); }); });
for (Walk t115115(listed({Value(0.0)})); t115115.next();) { Value x_56982 = t115115.now();
(void)({ const Value t115116 = P15_56980; ({ const Value t115117[] = {({ const Value t115118[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx3_445, undefined, t115118, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t115116, NM(116), SITE(75253), t115117, uint32_t(3)); }); });
}
for (Walk t115119(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t115119.next();) { Value x_56983 = t115119.now();
(void)({ const Value t115120 = P15_56980; ({ const Value t115121[] = {({ const Value t115122[] = {Value((num(x_56983) - 5.0)), Value(346.0), add(x_56983, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx3_445, undefined, t115122, uint32_t(5)); }), TX(149)}; invoke(t115120, NM(116), SITE(75254), t115121, uint32_t(2)); }); });
}
(void)({ Value t115124 = ({ const Value t115123[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_444, undefined, t115123, uint32_t(4)); }); f97(P15_56980, t115124, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t115125 = P15_56980; ({ const Value t115126[] = {({ const Value t115127[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov3_446, undefined, t115127, uint32_t(3)); }), Value(0.7), TX(152), Value(0.7)}; invoke(t115125, NM(128), SITE(75255), t115126, uint32_t(4)); }); });
(void)({ const Value t115128 = P15_56980; ({ const Value t115129[] = {TX(143), ({ const Value t115130[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_444, undefined, t115130, uint32_t(4)); })}; invoke(t115128, NM(133), SITE(75256), t115129, uint32_t(2)); }); });
Value g_56981 = ({ const Value t115131[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t115131, uint32_t(7)); });
(void)({ const Value t115132[] = {P15_56980, g_56981, Value(74.0), Value(105.0)}; call(G.hole_470, undefined, t115132, uint32_t(4)); });
(void)({ const Value t115133[] = {P15_56980, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(152), Value(0.7), Value(2.0)}; call(G.slats_469, undefined, t115133, uint32_t(9)); });
(void)({ const Value t115134 = P15_56980; ({ const Value t115135[] = {g_56981, Value(1.2), TX(152), Value(0.9)}; invoke(t115134, NM(117), SITE(75257), t115135, uint32_t(4)); }); });
(void)({ const Value t115136[] = {P15_56980, Value(36.0), Value(66.0), TX(120), Value(126.0), Value(121.0)}; call(G.bump_7286, undefined, t115136, uint32_t(6)); });
(void)({ const Value t115137 = P15_56980; ({ const Value t115138[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t115137, NM(136), SITE(75258), t115138, uint32_t(4)); }); });
(void)({ const Value t115139 = P15_56980; ({ const Value t115140[] = {({ const Value t115141[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov3_446, undefined, t115141, uint32_t(4)); }), TX(70)}; invoke(t115139, NM(129), SITE(75259), t115140, uint32_t(2)); }); });
(void)f107(P15_56980, 94.0, 50.0, 4.4);
return undefined;
}
// mooncar 15382
Value w8383(const Call& c) { (void)c;     Value q2_57116 = c[0]; 
return f109(({ Obj* t115950 = object(4); t115950->put(NM(152), Value(0.7)); t115950->put(NM(138), Value(100.0)); copyInto(t115950, q2_57116); t115950->put(NM(147), ({ Obj* t115951 = object(2); t115951->put(NM(233), listed({TX(7213), TX(7214)})); copyInto(t115951, ({ const Value t115952 = get(q2_57116, NM(147), SITE(75593)); truthy(t115952) ? t115952 : Value(object()); })); Value{t115951}; })); Value{t115950}; }));
}
// n2 16233
Value w8459(const Call& c) { (void)c;     Value v_57270 = c[0]; 
return Value((Jround((num(v_57270) * 100.0)) / 100.0));
}
// function 19997
Value w8605(const Call& c) { (void)c;     Value q2_58043 = c[0]; 
return Value(!equal(get(q2_58043, NM(271), SITE(77642)), Value(1.0)));
}
// function 20031
Value w8620(const Call& c) { (void)c;     Value v_58078 = c[0]; 
return f191(v_58078, 1.0, 0.0, 0.0, Value(false), Value(3.0));
}
// at19 23766
Value f8644(Value x_58181, Value y_58182, Value B14_58164, Value P15_58165) { 
(void)({ const double t121914 = Jmin(num(element(B14_58164, 0.0)), num(x_58181)); put(B14_58164, Value(0.0), Value(t121914)); t121914; });
(void)({ const double t121915 = Jmin(num(element(B14_58164, 1.0)), num(y_58182)); put(B14_58164, Value(1.0), Value(t121915)); t121915; });
(void)({ const double t121916 = Jmax(num(element(B14_58164, 2.0)), num(x_58181)); put(B14_58164, Value(2.0), Value(t121916)); t121916; });
(void)({ const double t121917 = Jmax(num(element(B14_58164, 3.0)), num(y_58182)); put(B14_58164, Value(3.0), Value(t121917)); t121917; });
if (less(lengthOf(P15_58165, SITE(77765)), Value(400.0), 0)) {
(void)({ const Value t121918 = P15_58165; ({ const Value t121919[] = {listed({x_58181, y_58182})}; invoke(t121918, NM(2), SITE(77766), t121919, uint32_t(1)); }); });
}
return undefined;
}
// dash 27259
Value w8797(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58753 = c[0]; 
(void)({ const Value t126039 = P15_58753; ({ const Value t126040[] = {({ const Value t126041[] = {TX(8865)}; call(G.run2_740, undefined, t126041, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t126039, NM(128), SITE(79214), t126040, uint32_t(4)); }); });
Value m3_58754 = ({ const Value t126042[] = {TX(8866)}; call(G.half_737, undefined, t126042, uint32_t(1)); });
(void)({ const Value t126043 = P15_58753; ({ const Value t126044[] = {m3_58754}; invoke(t126043, NM(116), SITE(79215), t126044, uint32_t(1)); }); });
(void)({ const Value t126045 = P15_58753; ({ const Value t126046[] = {m3_58754, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t126045, NM(127), SITE(79216), t126046, uint32_t(4)); }); });
(void)({ const Value t126047 = P15_58753; ({ const Value t126048[] = {m3_58754, Value(0.45), TX(123), Value(0.7)}; invoke(t126047, NM(117), SITE(79217), t126048, uint32_t(4)); }); });
Value h4_58755 = ({ const Value t126049[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box4_742, undefined, t126049, uint32_t(5)); });
(void)({ const Value t126050 = P15_58753; ({ const Value t126051[] = {h4_58755, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126050, NM(116), SITE(79218), t126051, uint32_t(2)); }); });
(void)({ const Value t126052 = P15_58753; ({ const Value t126053[] = {h4_58755, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126052, NM(127), SITE(79219), t126053, uint32_t(4)); }); });
(void)({ const Value t126054 = P15_58753; ({ const Value t126055[] = {h4_58755, Value(0.4), TX(70), Value(0.8)}; invoke(t126054, NM(117), SITE(79220), t126055, uint32_t(4)); }); });
for (Walk t126056(listed({Value((-7.4)), Value(7.4)})); t126056.next();) { Value x_58758 = t126056.now();
(void)({ const Value t126057 = P15_58753; ({ const Value t126058[] = {({ const Value t126059[] = {x_58758, Value((-36.6)), Value(0.8)}; call(G.ov4_741, undefined, t126059, uint32_t(3)); }), TX(128)}; invoke(t126057, NM(116), SITE(79221), t126058, uint32_t(2)); }); });
}
Value y_58756 = ({ const Value t126060[] = {TX(8867)}; call(G.half_737, undefined, t126060, uint32_t(1)); });
(void)({ const Value t126061 = P15_58753; ({ const Value t126062[] = {y_58756, TX(128)}; invoke(t126061, NM(116), SITE(79222), t126062, uint32_t(2)); }); });
(void)({ const Value t126063 = P15_58753; ({ const Value t126064[] = {y_58756, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126063, NM(127), SITE(79223), t126064, uint32_t(4)); }); });
(void)({ const Value t126065 = P15_58753; ({ const Value t126066[] = {y_58756, Value(0.4), TX(70), Value(0.7)}; invoke(t126065, NM(117), SITE(79224), t126066, uint32_t(4)); }); });
(void)({ const Value t126067 = P15_58753; ({ const Value t126068[] = {({ const Value t126069[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov4_741, undefined, t126069, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t126067, NM(129), SITE(79225), t126068, uint32_t(2)); }); });
(void)({ const Value t126070 = P15_58753; ({ const Value t126071[] = {({ const Value t126072[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov4_741, undefined, t126072, uint32_t(3)); }), TX(152)}; invoke(t126070, NM(129), SITE(79226), t126071, uint32_t(2)); }); });
Value t_58757 = ({ const Value t126073[] = {TX(8868)}; call(G.half_737, undefined, t126073, uint32_t(1)); });
(void)({ const Value t126074 = P15_58753; ({ const Value t126075[] = {t_58757}; invoke(t126074, NM(116), SITE(79227), t126075, uint32_t(1)); }); });
(void)({ const Value t126076 = P15_58753; ({ const Value t126077[] = {t_58757, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t126076, NM(127), SITE(79228), t126077, uint32_t(4)); }); });
(void)({ const Value t126078 = P15_58753; ({ const Value t126079[] = {t_58757, Value(0.45), TX(123), Value(0.7)}; invoke(t126078, NM(117), SITE(79229), t126079, uint32_t(4)); }); });
return undefined;
}
// fins 27453
Value w8818(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58846 = c[0]; Value x_58847 = c[1]; Value y02_58848 = c[2]; Value y12_58849 = c[3]; Value n3_58850 = c[4]; Value t126348 = c[5]; if (t126348.undef()) t126348 = Value(0.8); Value a2_58851 = t126348; 
{ double i_58852 = 0.0;
for (; less(Value(i_58852), n3_58850, 2); (i_58852 = (i_58852 + 1.0))) {
(void)({ const Value t126350 = P15_58846; ({ const Value t126351[] = {glue({TX(89), Value((-num(x_58847))), TX(1), ({ const Value t126352[] = {add(y02_58848, Value((({ double t126353 = (num(y12_58849) - num(y02_58848)); (t126353 * i_58852); }) / num(n3_58850))))}; call(G.R2_778, undefined, t126352, uint32_t(1)); }), TX(7341), x_58847}), Value(0.45), listed({Value(84.0), Value(91.0), Value(96.0)}), a2_58851}; invoke(t126350, NM(117), SITE(79352), t126351, uint32_t(4)); }); });
} }
return undefined;
}
// v 28412
Value f8871(double x_59069, double y_59070, double w_59071, double h4_59072, Value P15_59067) { Globals& G = *now_; 
(void)({ const Value t127242 = P15_59067; ({ const Value t127243[] = {({ const Value t127244[] = {Value(x_59069), Value(y_59070), Value(w_59071), Value(h4_59072), Value(1.0)}; call(G.box5_806, undefined, t127244, uint32_t(5)); }), TX(70)}; invoke(t127242, NM(116), SITE(79670), t127243, uint32_t(2)); }); });
{ double i_59073 = 1.0;
for (; (i_59073 < 5.0); (i_59073 = (i_59073 + 1.0))) {
(void)({ const Value t127246 = P15_59067; ({ const Value t127247[] = {glue({TX(89), Value(((x_59069 - (w_59071 / 2.0)) + 1.0)), TX(1), Value(((y_59070 - (h4_59072 / 2.0)) + ((i_59073 * h4_59072) / 5.0))), TX(69), Value(((x_59069 + (w_59071 / 2.0)) - 1.0)), TX(1), Value(((y_59070 - (h4_59072 / 2.0)) + ((i_59073 * h4_59072) / 5.0)))}), Value(0.5), TX(129), Value(0.55)}; invoke(t127246, NM(117), SITE(79671), t127247, uint32_t(4)); }); });
} }
(void)({ const Value t127248 = P15_59067; ({ const Value t127249[] = {glue({TX(89), Value(x_59069), TX(1), Value(((y_59070 - (h4_59072 / 2.0)) + 1.0)), TX(2727), Value((h4_59072 - 2.0))}), Value(0.5), TX(129), Value(0.6)}; invoke(t127248, NM(117), SITE(79672), t127249, uint32_t(4)); }); });
return undefined;
}
// moveTo 38619
Value w9420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62011 = c[0]; Value y_62012 = c[1]; 
(void)({ const Value t142631[] = {x_62011, y_62012}; call(G.see_1056, undefined, t142631, uint32_t(2)); });
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = true);
(void)(G.ax_1060 = x_62011);
(void)(G.ay_1061 = y_62012);
(void)({ const Value t142632 = get(G.P2_1043, NM(326), SITE(85749)); ({ const Value t142633[] = {self, x_62011, y_62012}; invoke(t142632, NM(467), SITE(85750), t142633, uint32_t(3)); }); });
return undefined;
}
// function 38975
Value w9458(const Call& c) { (void)c;   const Value l_62141 = c.fn->held_()[0];  Value q2_62149 = c[0]; Value n3_62150 = c[1]; 
return Value(!truthy(({ const Value t142848 = l_62141; ({ const Value t142849[] = {Value(function(w9459, "", 2, {n3_62150, q2_62149}, 2))}; invoke(t142848, NM(73), SITE(85947), t142849, uint32_t(1)); }); })));
}
// pen 39298
Value w9474(const Call& c) { (void)c;     Value K2_62212 = c[0]; Value x_62213 = c[1]; Value y_62214 = c[2]; Value m3_62215 = c[3]; Value ink2_62216 = c[4]; Value t142978 = c[5]; if (t142978.undef()) t142978 = Value(1.0); Value dir_62217 = t142978; 
const Value t142979 = K2_62212; needObject(t142979); Value c2_62218 = get(t142979, NM(186), SITE(86073)); Value X_62219 = Value(function(w9475, "X", 1, {x_62213, m3_62215, dir_62217}, 2)); Value Y_62220 = Value(function(w9476, "Y", 1, {y_62214, m3_62215}, 2));
return made(SHAPE(1513), {X_62219, Y_62220, Value(function(w9477, "area", 2, {c2_62218, X_62219, Y_62220, ink2_62216, x_62213, m3_62215, dir_62217, y_62214}, 0)), Value(function(w9479, "lines", 3, {c2_62218, X_62219, Y_62220, x_62213, m3_62215, dir_62217, y_62214}, 0)), Value(function(w9481, "box", 6, {}, 0))});
}
// slabTop 40917
Value w9616(const Call& c) { (void)c;     Value S44_63104 = c[0]; Value o_63105 = c[1]; 
double m3_63106 = (num(({ Value t145269 = get(S44_63104, NM(1095), SITE(87506)); add(t145269, get(S44_63104, NM(1096), SITE(87507))); })) / 2.0);
return ({ Value t145275 = ({ Value t145272 = ({ const Value t145270 = S44_63104; ({ const Value t145271[] = {o_63105}; invoke(t145270, NM(140), SITE(87508), t145271, uint32_t(1)); }); }); add(t145272, get(S44_63104, NM(174), SITE(87509))); }); add(t145275, Value((truthy(get(S44_63104, NM(627), SITE(87512))) ? ({ Value t145274 = get(S44_63104, NM(627), SITE(87510)); (num(t145274) * Jmax(0.0, (1.0 - ({ double t145273 = std::fabs((num(o_63105) - m3_63106)); (t145273 / (m3_63106 - num(get(S44_63104, NM(1095), SITE(87511))))); })))); }) : 0.0))); });
}
// pumpsOf 40938
Value w9619(const Call& c) { Globals& G = *now_; (void)c;     Value type_63111 = c[0]; Value t145283 = c[1]; if (t145283.undef()) t145283 = Value(0.0); Value nth2_63112 = t145283; 
Value p_63113 = ({ const Value t145284[] = {TX(487), type_63111}; call(G.peopleOf_1184, undefined, t145284, uint32_t(2)); });
return (truthy(({ const Value t145290 = ({ const Value t145285 = G.THATCH_1185; ({ const Value t145286[] = {type_63111}; invoke(t145285, NM(84), SITE(87538), t145286, uint32_t(1)); }); }); truthy(t145290) ? t145290 : ({ const Value t145289 = ({ const Value t145287 = G.REED_1186; ({ const Value t145288[] = {type_63111}; invoke(t145287, NM(84), SITE(87539), t145288, uint32_t(1)); }); }); !truthy(t145289) ? t145289 : Value(double(i32(num(nth2_63112)) & i32(1.0))); }); })) ? TX(1106) : ((((equal(p_63113, TX(1323)) || equal(p_63113, TX(1330))) && !equal(type_63111, TX(11654))) && !truthy(double(i32(num(nth2_63112)) & i32(1.0)))) ? TX(179) : TX(528)));
}
// ma 40953
Value w9634(const Call& c) { (void)c;     Value p_63134 = c[0]; 
return ({ const Value t145318 = Value((num(p_63134) * 7.56)); ({ const Value t145319[] = {Value(2.0)}; invoke(t145318, NM(437), SITE(87555), t145319, uint32_t(1)); }); });
}
// alps 41140
Value w9657(const Call& c) { Globals& G = *now_; (void)c;     Value i_63189 = c[0]; 
return (equal(get(i_63189, NM(256), SITE(87606)), TX(525)) ? TX(2) : ({ const Value t145402 = ({ const Value t145401[] = {i_63189, listed({listed({TX(11664), G.PASS_1232}), listed({TX(2300), G.SUNNY_1233})})}; call(G.second3_1240, undefined, t145401, uint32_t(2)); }); truthy(t145402) ? t145402 : TX(2); }));
}
// function 41174
Value w9677(const Call& c) { (void)c;      
return Value(5.9);
}
// sleigh 42929
Value w9850(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64134 = c[0]; Value q2_64135 = c[1]; Value T6_64136 = c[2]; 
Value a2_64137 = ({ const Value t148003[] = {K2_64134, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t148004 = T6_64136; ({ const Value t148005[] = {Value(1.0)}; invoke(t148004, NM(61), SITE(89362), t148005, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148003, uint32_t(5)); }); Value X_64138 = ({ Value t148006 = get(q2_64135, NM(103), SITE(89363)); add(t148006, get(a2_64137, NM(7), SITE(89364))); }); Value d_64139 = get(a2_64137, NM(370), SITE(89365)); const Value t148007 = K2_64134; needObject(t148007); Value c2_64140 = get(t148007, NM(186), SITE(89366)); const Value t148008 = T6_64136; needObject(t148008); Value m3_64141 = get(t148008, NM(302), SITE(89367)); const Value t148011 = listOf(({ const Value t148009 = T6_64136; ({ const Value t148010[] = {Value((num(X_64138) - (num(d_64139) * 3.2)))}; invoke(t148009, NM(81), SITE(89368), t148010, uint32_t(1)); }); })); Value x_64142 = element(t148011, 0.0); Value y_64143 = element(t148011, 1.0);
(void)({ const Value t148012 = K2_64134; ({ const Value t148013[] = {TX(1435), X_64138, get(q2_64135, NM(522), SITE(89369)), made(SHAPE(482), {d_64139, Value((num(get(a2_64137, NM(762), SITE(89370))) * 1.6)), TX(11696), get(K2_64134, NM(507), SITE(89371))})}; invoke(t148012, NM(1161), SITE(89372), t148013, uint32_t(4)); }); });
(void)({ const Value t148014 = c2_64140; invoke(t148014, NM(35), SITE(89373), nullptr, uint32_t(0)); });
(void)({ const Value t148015 = c2_64140; invoke(t148015, NM(119), SITE(89374), nullptr, uint32_t(0)); });
(void)({ const Value t148016 = c2_64140; ({ const Value t148017[] = {Value((num(x_64142) - (4.0 * num(m3_64141)))), Value((num(y_64143) - (4.0 * num(m3_64141)))), Value((8.0 * num(m3_64141))), Value((3.5 * num(m3_64141)))}; invoke(t148016, NM(120), SITE(89375), t148017, uint32_t(4)); }); });
(void)({ const Value t148018 = c2_64140; invoke(t148018, NM(121), SITE(89376), nullptr, uint32_t(0)); });
for (Walk t148019(listed({Value((-0.7)), Value(0.5)})); t148019.next();) { Value e_64144 = t148019.now();
(void)({ const Value t148020 = K2_64134; ({ const Value t148021[] = {Value((num(X_64138) - (num(d_64139) * (3.2 - num(e_64144))))), get(q2_64135, NM(522), SITE(89377)), ({ Obj* t148022 = object(6); copyInto(t148022, ({ const Value t148023 = K2_64134; ({ const Value t148024[] = {({ Value t148025 = get(q2_64135, NM(532), SITE(89378)); add(t148025, Value((less(e_64144, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t148023, NM(578), SITE(89379), t148024, uint32_t(1)); }); })); t148022->put(NM(361), TX(1324)); t148022->put(NM(370), d_64139); t148022->put(NM(297), Value(3.0)); t148022->put(NM(597), ({ Value t148026 = G.HATS_1298; element(t148026, (less(e_64144, Value(0.0), 1) ? 1.0 : 3.0)); })); t148022->put(NM(152), Value(0.95)); Value{t148022}; })}; invoke(t148020, NM(579), SITE(89380), t148021, uint32_t(3)); }); });
}
(void)({ const Value t148027 = c2_64140; invoke(t148027, NM(40), SITE(89381), nullptr, uint32_t(0)); });
(void)({ const Value t148028 = get(T6_64136, NM(190), SITE(89382)); set(c2_64140, NM(289), t148028, SITE(89383)); t148028; });
(void)({ const double t148029 = 1.0; set(c2_64140, NM(290), Value(t148029), SITE(89384)); t148029; });
(void)({ const Value t148032 = ({ const Value t148030 = T6_64136; ({ const Value t148031[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t148030, NM(204), SITE(89385), t148031, uint32_t(1)); }); }); set(c2_64140, NM(27), t148032, SITE(89386)); t148032; });
(void)({ const Value t148033 = c2_64140; invoke(t148033, NM(119), SITE(89387), nullptr, uint32_t(0)); });
(void)({ const Value t148034 = c2_64140; ({ const Value t148035[] = {Value((num(x_64142) - ((num(d_64139) * 1.5) * num(m3_64141)))), Value((num(y_64143) - (1.3 * num(m3_64141))))}; invoke(t148034, NM(326), SITE(89388), t148035, uint32_t(2)); }); });
(void)({ const Value t148036 = c2_64140; ({ const Value t148037[] = {Value((num(x_64142) - ((num(d_64139) * 1.4) * num(m3_64141)))), Value((num(y_64143) - (0.35 * num(m3_64141)))), x_64142, Value((num(y_64143) - (0.4 * num(m3_64141))))}; invoke(t148036, NM(327), SITE(89389), t148037, uint32_t(4)); }); });
(void)({ const Value t148038 = c2_64140; ({ const Value t148039[] = {add(x_64142, Value(((num(d_64139) * 1.1) * num(m3_64141)))), Value((num(y_64143) - (0.45 * num(m3_64141))))}; invoke(t148038, NM(276), SITE(89390), t148039, uint32_t(2)); }); });
(void)({ const Value t148040 = c2_64140; ({ const Value t148041[] = {add(x_64142, Value(((num(d_64139) * 1.3) * num(m3_64141)))), Value((num(y_64143) - (1.05 * num(m3_64141))))}; invoke(t148040, NM(276), SITE(89391), t148041, uint32_t(2)); }); });
(void)({ const Value t148042 = c2_64140; ({ const Value t148043[] = {add(x_64142, Value(((num(d_64139) * 0.4) * num(m3_64141)))), Value((num(y_64143) - (0.8 * num(m3_64141))))}; invoke(t148042, NM(276), SITE(89392), t148043, uint32_t(2)); }); });
(void)({ const Value t148044 = c2_64140; ({ const Value t148045[] = {Value((num(x_64142) - ((num(d_64139) * 0.6) * num(m3_64141)))), Value((num(y_64143) - (0.8 * num(m3_64141))))}; invoke(t148044, NM(276), SITE(89393), t148045, uint32_t(2)); }); });
(void)({ const Value t148046 = c2_64140; invoke(t148046, NM(277), SITE(89394), nullptr, uint32_t(0)); });
(void)({ const Value t148047 = c2_64140; invoke(t148047, NM(204), SITE(89395), nullptr, uint32_t(0)); });
(void)({ const Value t148048 = c2_64140; invoke(t148048, NM(291), SITE(89396), nullptr, uint32_t(0)); });
(void)({ const Value t148049 = c2_64140; invoke(t148049, NM(119), SITE(89397), nullptr, uint32_t(0)); });
(void)({ const Value t148050 = c2_64140; ({ const Value t148051[] = {Value((num(x_64142) - ((num(d_64139) * 1.5) * num(m3_64141)))), y_64143}; invoke(t148050, NM(326), SITE(89398), t148051, uint32_t(2)); }); });
(void)({ const Value t148052 = c2_64140; ({ const Value t148053[] = {add(x_64142, Value(((num(d_64139) * 1.3) * num(m3_64141)))), y_64143}; invoke(t148052, NM(276), SITE(89399), t148053, uint32_t(2)); }); });
(void)({ const Value t148054 = c2_64140; ({ const Value t148055[] = {add(x_64142, Value(((num(d_64139) * 1.8) * num(m3_64141)))), Value((num(y_64143) - (0.1 * num(m3_64141)))), add(x_64142, Value(((num(d_64139) * 1.7) * num(m3_64141)))), Value((num(y_64143) - (0.6 * num(m3_64141))))}; invoke(t148054, NM(327), SITE(89400), t148055, uint32_t(4)); }); });
for (Walk t148056(listed({Value((-0.9)), Value(0.7)})); t148056.next();) { Value e_64145 = t148056.now();
{
(void)({ const Value t148057 = c2_64140; ({ const Value t148058[] = {add(x_64142, Value(((num(d_64139) * num(e_64145)) * num(m3_64141)))), y_64143}; invoke(t148057, NM(326), SITE(89401), t148058, uint32_t(2)); }); });
(void)({ const Value t148059 = c2_64140; ({ const Value t148060[] = {add(x_64142, Value(((num(d_64139) * num(e_64145)) * num(m3_64141)))), Value((num(y_64143) - (0.45 * num(m3_64141))))}; invoke(t148059, NM(276), SITE(89402), t148060, uint32_t(2)); }); });
}
}
(void)({ const Value t148061 = c2_64140; ({ const Value t148062[] = {add(x_64142, Value(((num(d_64139) * 1.2) * num(m3_64141)))), Value((num(y_64143) - (0.6 * num(m3_64141))))}; invoke(t148061, NM(326), SITE(89403), t148062, uint32_t(2)); }); });
(void)({ const Value t148063 = c2_64140; ({ const Value t148064[] = {add(x_64142, Value(((num(d_64139) * 3.6) * num(m3_64141)))), Value((num(y_64143) - (1.05 * num(m3_64141))))}; invoke(t148063, NM(276), SITE(89404), t148064, uint32_t(2)); }); });
(void)({ const Value t148065 = c2_64140; invoke(t148065, NM(291), SITE(89405), nullptr, uint32_t(0)); });
return undefined;
}
// dogsled 43059
Value w9857(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64191 = c[0]; Value q2_64192 = c[1]; Value T6_64193 = c[2]; 
Value a2_64194 = ({ const Value t148233[] = {K2_64191, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t148234 = T6_64193; ({ const Value t148235[] = {Value(1.0)}; invoke(t148234, NM(61), SITE(89531), t148235, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148233, uint32_t(5)); }); const Value t148236 = K2_64191; needObject(t148236); Value c2_64195 = get(t148236, NM(186), SITE(89532)); const Value t148237 = T6_64193; needObject(t148237); Value m3_64196 = get(t148237, NM(302), SITE(89533)); Value d_64197 = get(a2_64194, NM(370), SITE(89534));
{ double j_64200 = 0.0;
for (; (j_64200 < 6.0); (j_64200 = (j_64200 + 1.0))) {
(void)({ const Value t148239 = K2_64191; ({ const Value t148240[] = {TX(970), ({ Value t148243 = ({ Value t148241 = get(q2_64192, NM(103), SITE(89535)); add(t148241, get(a2_64194, NM(7), SITE(89536))); }); add(t148243, Value((num(d_64197) * ({ double t148242 = (2.4 + (double(i32(j_64200) >> (u32(1.0) & 31)) * 1.5)); (t148242 + (double(i32(j_64200) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t148244 = get(q2_64192, NM(522), SITE(89537)); (num(t148244) - (double(i32(j_64200) & i32(1.0)) * 0.5)); })), made(SHAPE(482), {d_64197, Value(({ double t148245 = (num(get(a2_64194, NM(762), SITE(89538))) * 4.0); (t148245 + j_64200); })), (truthy(double(i32(j_64200) & i32(1.0))) ? TX(11712) : TX(11713)), Value((num(get(K2_64191, NM(507), SITE(89539))) * 6.0))})}; invoke(t148239, NM(1161), SITE(89540), t148240, uint32_t(4)); }); });
} }
const Value t148249 = listOf(({ const Value t148246 = T6_64193; ({ const Value t148247[] = {({ Value t148248 = get(q2_64192, NM(103), SITE(89541)); add(t148248, get(a2_64194, NM(7), SITE(89542))); })}; invoke(t148246, NM(81), SITE(89543), t148247, uint32_t(1)); }); })); Value x_64198 = element(t148249, 0.0); Value y_64199 = element(t148249, 1.0);
(void)({ const Value t148252 = ({ const Value t148250 = T6_64193; ({ const Value t148251[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t148250, NM(204), SITE(89544), t148251, uint32_t(1)); }); }); set(c2_64195, NM(289), t148252, SITE(89545)); t148252; });
(void)({ const double t148253 = Jmax(1.2, (0.1 * num(m3_64196))); set(c2_64195, NM(290), Value(t148253), SITE(89546)); t148253; });
(void)({ const Value t148254 = c2_64195; invoke(t148254, NM(119), SITE(89547), nullptr, uint32_t(0)); });
(void)({ const Value t148255 = c2_64195; ({ const Value t148256[] = {Value((num(x_64198) - ((num(d_64197) * 1.4) * num(m3_64196)))), y_64199}; invoke(t148255, NM(326), SITE(89548), t148256, uint32_t(2)); }); });
(void)({ const Value t148257 = c2_64195; ({ const Value t148258[] = {add(x_64198, Value(((num(d_64197) * 1.0) * num(m3_64196)))), y_64199}; invoke(t148257, NM(276), SITE(89549), t148258, uint32_t(2)); }); });
(void)({ const Value t148259 = c2_64195; ({ const Value t148260[] = {add(x_64198, Value(((num(d_64197) * 1.5) * num(m3_64196)))), Value((num(y_64199) - (0.1 * num(m3_64196)))), add(x_64198, Value(((num(d_64197) * 1.3) * num(m3_64196)))), Value((num(y_64199) - (0.6 * num(m3_64196))))}; invoke(t148259, NM(327), SITE(89550), t148260, uint32_t(4)); }); });
(void)({ const Value t148261 = c2_64195; ({ const Value t148262[] = {Value((num(x_64198) - ((num(d_64197) * 1.0) * num(m3_64196)))), Value((num(y_64199) - (0.4 * num(m3_64196))))}; invoke(t148261, NM(276), SITE(89551), t148262, uint32_t(2)); }); });
(void)({ const Value t148263 = c2_64195; ({ const Value t148264[] = {Value((num(x_64198) - ((num(d_64197) * 1.0) * num(m3_64196)))), y_64199}; invoke(t148263, NM(326), SITE(89552), t148264, uint32_t(2)); }); });
(void)({ const Value t148265 = c2_64195; ({ const Value t148266[] = {Value((num(x_64198) - ((num(d_64197) * 1.2) * num(m3_64196)))), Value((num(y_64199) - (1.1 * num(m3_64196))))}; invoke(t148265, NM(276), SITE(89553), t148266, uint32_t(2)); }); });
(void)({ const Value t148267 = c2_64195; invoke(t148267, NM(291), SITE(89554), nullptr, uint32_t(0)); });
(void)({ const Value t148268 = K2_64191; ({ const Value t148269[] = {Value(({ Value t148271 = ({ Value t148270 = get(q2_64192, NM(103), SITE(89555)); add(t148270, get(a2_64194, NM(7), SITE(89556))); }); (num(t148271) - (num(d_64197) * 1.4)); })), get(q2_64192, NM(522), SITE(89557)), ({ Obj* t148272 = object(4); copyInto(t148272, ({ const Value t148273 = K2_64191; ({ const Value t148274[] = {get(q2_64192, NM(532), SITE(89558))}; invoke(t148273, NM(578), SITE(89559), t148274, uint32_t(1)); }); })); t148272->put(NM(370), d_64197); t148272->put(NM(297), Value(3.0)); t148272->put(NM(597), element(G.HATS_1298, 0.0)); Value{t148272}; })}; invoke(t148268, NM(579), SITE(89560), t148269, uint32_t(3)); }); });
return undefined;
}
// river2 43673
Value w9880(const Call& c) { (void)c;     Value K2_64377 = c[0]; 
return ({ const Value t148939 = get(({ Value t148937 = get(K2_64377, NM(619), SITE(90081)); element(t148937, get(K2_64377, NM(620), SITE(90082))); }), NM(676), SITE(90083)); truthy(t148939) ? t148939 : get(({ Value t148938 = get(K2_64377, NM(619), SITE(90084)); element(t148938, get(K2_64377, NM(622), SITE(90085))); }), NM(676), SITE(90086)); });
}
// heap 43790
Value w9893(const Call& c) { (void)c;     Value K2_64479 = c[0]; Value i_64480 = c[1]; Value T6_64481 = c[2]; 
Value P15_64482 = f419(K2_64479, T6_64481, made(SHAPE(1553), {Value(1.0), Value(0.0)})); double h4_64483 = (62.0 + (26.0 * num(({ const Value t149130 = T6_64481; ({ const Value t149131[] = {Value(1.0)}; invoke(t149130, NM(61), SITE(90188), t149131, uint32_t(1)); }); })))); double W9_64484 = (270.0 + (90.0 * num(({ const Value t149132 = T6_64481; ({ const Value t149133[] = {Value(2.0)}; invoke(t149132, NM(61), SITE(90189), t149133, uint32_t(1)); }); })))); Value l_64485 = listed({listed({Value((-W9_64484)), Value((-14.0))}), listed({Value(((-W9_64484) * 0.72)), Value((h4_64483 * 0.28))}), listed({Value(((-W9_64484) * 0.55)), Value((h4_64483 * 0.3))}), listed({Value(((-W9_64484) * 0.3)), Value((h4_64483 * 0.82))}), listed({Value(((-W9_64484) * 0.2)), Value((h4_64483 * 0.97))}), listed({Value((-20.0)), Value(h4_64483)}), listed({Value((W9_64484 * 0.16)), Value(h4_64483)}), listed({Value((W9_64484 * 0.34)), Value((h4_64483 * 0.7))}), listed({Value((W9_64484 * 0.5)), Value((h4_64483 * 0.66))}), listed({Value((W9_64484 * 0.76)), Value((h4_64483 * 0.2))}), listed({Value(W9_64484), Value((-14.0))})});
(void)({ const Value t149134 = P15_64482; ({ const Value t149135[] = {l_64485, ({ const Value t149136 = K2_64479; ({ const Value t149137[] = {({ const Value t149138 = K2_64479; ({ const Value t149139[] = {({ const Value t149140 = K2_64479; ({ const Value t149141[] = {get(i_64480, NM(522), SITE(90190)), ({ const Value t149142 = K2_64479; ({ const Value t149143[] = {({ const Value t149144 = get(K2_64479, NM(207), SITE(90191)); ({ const Value t149145[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t149144, NM(193), SITE(90192), t149145, uint32_t(1)); }); })}; invoke(t149142, NM(512), SITE(90193), t149143, uint32_t(1)); }); })}; invoke(t149140, NM(372), SITE(90194), t149141, uint32_t(2)); }); }), get(get(K2_64479, NM(207), SITE(90195)), NM(104), SITE(90196)), Value((0.5 * (1.0 - num(get(get(K2_64479, NM(207), SITE(90197)), NM(502), SITE(90198))))))}; invoke(t149138, NM(480), SITE(90199), t149139, uint32_t(3)); }); })}; invoke(t149136, NM(479), SITE(90200), t149137, uint32_t(1)); }); })}; invoke(t149134, NM(487), SITE(90201), t149135, uint32_t(2)); }); });
(void)({ const Value t149146 = P15_64482; ({ const Value t149147[] = {listed({listed({Value((W9_64484 * 0.16)), Value(h4_64483)}), listed({Value((W9_64484 * 0.34)), Value((h4_64483 * 0.7))}), listed({Value((W9_64484 * 0.5)), Value((h4_64483 * 0.66))}), listed({Value((W9_64484 * 0.76)), Value((h4_64483 * 0.2))}), listed({Value(W9_64484), Value((-14.0))}), listed({Value((W9_64484 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t149146, NM(215), SITE(90202), t149147, uint32_t(2)); }); });
(void)({ const Value t149148 = P15_64482; ({ const Value t149149[] = {listed({listed({listed({Value(((-W9_64484) * 0.72)), Value((h4_64483 * 0.2))}), listed({Value(((-W9_64484) * 0.1)), Value((h4_64483 * 0.5))}), listed({Value((W9_64484 * 0.3)), Value((h4_64483 * 0.5))})}), listed({listed({Value((W9_64484 * 0.5)), Value((h4_64483 * 0.4))}), listed({Value(((-W9_64484) * 0.05)), Value((h4_64483 * 0.72))}), listed({Value(((-W9_64484) * 0.2)), Value((h4_64483 * 0.95))})})}), ({ const Value t149150 = K2_64479; ({ const Value t149151[] = {({ const Value t149152 = K2_64479; ({ const Value t149153[] = {get(i_64480, NM(522), SITE(90203)), ({ const Value t149154 = get(K2_64479, NM(207), SITE(90204)); ({ const Value t149155[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t149154, NM(193), SITE(90205), t149155, uint32_t(1)); }); })}; invoke(t149152, NM(372), SITE(90206), t149153, uint32_t(2)); }); }), Value(0.8)}; invoke(t149150, NM(479), SITE(90207), t149151, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T6_64481, NM(302), SITE(90208))))))}; invoke(t149148, NM(210), SITE(90209), t149149, uint32_t(3)); }); });
double k_64486 = double(i32((num(({ const Value t149156 = T6_64481; ({ const Value t149157[] = {Value(3.0)}; invoke(t149156, NM(61), SITE(90210), t149157, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_64487 = (-6.0);
if ((k_64486 == 0.0)) {
{
(void)({ const Value t149158 = P15_64482; ({ const Value t149159[] = {listed({listed({Value((a2_64487 - 28.0)), Value(h4_64483)}), listed({Value(a2_64487), Value((h4_64483 + 50.0))})}), listed({listed({Value((a2_64487 + 28.0)), Value(h4_64483)}), listed({Value(a2_64487), Value((h4_64483 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t149158, NM(497), SITE(90211), t149159, uint32_t(5)); }); });
(void)({ const Value t149160 = P15_64482; ({ const Value t149161[] = {listed({listed({listed({Value((a2_64487 - 28.0)), Value(h4_64483)}), listed({Value(a2_64487), Value((h4_64483 + 50.0))}), listed({Value((a2_64487 + 28.0)), Value(h4_64483)}), listed({Value((a2_64487 - 28.0)), Value(h4_64483)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T6_64481, NM(302), SITE(90212))))))}; invoke(t149160, NM(210), SITE(90213), t149161, uint32_t(3)); }); });
}
} else {
if ((k_64486 == 1.0)) {
{
(void)({ const Value t149162 = P15_64482; ({ const Value t149163[] = {listed({listed({Value((a2_64487 - 8.0)), Value((h4_64483 - 2.0))}), listed({Value((a2_64487 - 8.6)), Value((h4_64483 + 15.0))}), listed({Value((a2_64487 + 8.0)), Value((h4_64483 + 14.0))}), listed({Value((a2_64487 + 8.4)), Value((h4_64483 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t149162, NM(487), SITE(90214), t149163, uint32_t(2)); }); });
}
} else {
{
Value q2_64488 = Value(array());
{ double e_64489 = 0.0;
for (; (e_64489 <= 26.0); (e_64489 = (e_64489 + 1.0))) {
{
double u_64490 = (e_64489 / 26.0);
(void)({ const Value t149165 = q2_64488; ({ const Value t149166[] = {listed({Value(((a2_64487 - 21.0) + (42.0 * u_64490))), Value(((h4_64483 + 3.0) + ((15.0 * std::fabs(std::sin((u_64490 * 7.2)))) * (0.4 + (0.6 * u_64490)))))})}; invoke(t149165, NM(2), SITE(90215), t149166, uint32_t(1)); }); });
}
} }
(void)({ const Value t149167 = P15_64482; ({ const Value t149168[] = {listed({q2_64488, ({ const Value t149169 = q2_64488; ({ const Value t149170[] = {Value(function(w9894, "", 1, {}, 2))}; invoke(t149169, NM(16), SITE(90216), t149170, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64481, NM(302), SITE(90217))))))}; invoke(t149167, NM(210), SITE(90218), t149168, uint32_t(3)); }); });
(void)({ const Value t149171 = P15_64482; ({ const Value t149172[] = {listed({listed({listed({Value((a2_64487 - 14.0)), Value(h4_64483)}), listed({Value((a2_64487 - 14.0)), Value((h4_64483 + 11.0))})}), listed({listed({Value((a2_64487 + 2.0)), Value(h4_64483)}), listed({Value((a2_64487 + 2.0)), Value((h4_64483 + 10.0))})}), listed({listed({Value((a2_64487 + 17.0)), Value(h4_64483)}), listed({Value((a2_64487 + 17.0)), Value((h4_64483 + 15.0))})})}), get(P15_64482, NM(190), SITE(90219)), Value(0.7)}; invoke(t149171, NM(210), SITE(90220), t149172, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K2_64479, NM(207), SITE(90221)), NM(577), SITE(90222)), Value((-4.0)), 1) && less(get(T6_64481, NM(302), SITE(90223)), Value(0.3), 1))) {
{ double e_64493 = 0.0;
for (; (e_64493 < 5.0); (e_64493 = (e_64493 + 1.0))) {
{
(void)({ Value t149178 = get(K2_64479, NM(186), SITE(90225)); ({ const Value t149177 = ({ const Value t149174 = T6_64481; ({ const Value t149175[] = {({ Value t149176 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t149176, Jmod(e_64493, 3.0)); })}; invoke(t149174, NM(484), SITE(90224), t149175, uint32_t(1)); }); }); set(t149178, NM(27), t149177, SITE(90226)); t149177; }); });
(void)({ const Value t149179 = get(K2_64479, NM(186), SITE(90227)); ({ const Value t149180[] = {({ const Value t149181 = P15_64482; ({ const Value t149182[] = {Value(({ double t149184 = ((-40.0) + (e_64493 * 13.0)); (t149184 + (5.0 * std::sin(({ double t149183 = (num(get(K2_64479, NM(507), SITE(90228))) * 0.05); (t149183 + (e_64493 * 2.0)); })))); }))}; invoke(t149181, NM(481), SITE(90229), t149182, uint32_t(1)); }); }), ({ const Value t149185 = P15_64482; ({ const Value t149186[] = {Value((h4_64483 + 1.8))}; invoke(t149185, NM(485), SITE(90230), t149186, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T6_64481, NM(302), SITE(90231)))))), Value(Jmax(1.5, (1.8 * num(get(T6_64481, NM(302), SITE(90232))))))}; invoke(t149179, NM(46), SITE(90233), t149180, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t149187 = P15_64482; ({ const Value t149188[] = {Value(a2_64487), Value((h4_64483 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t149187, NM(498), SITE(90234), t149188, uint32_t(5)); }); });
return undefined;
}
// sandstone 44940
Value w9969(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65134 = c[0]; Value X_65135 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t151285[] = {sd_65134, Value(1424.0), Value((num(X_65135) / 1800.0))}; call(G.noise_269, undefined, t151285, uint32_t(3)); })))));
}
// hall 45246
Value w10000(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65378 = c[0]; Value r4_65379 = c[1]; Value s2_65380 = c[2]; 
(void)({ const Value t151768 = P15_65378; ({ const Value t151769[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t151771 = G.BRICKS_1338; element(t151771, double(i32((num(({ const Value t151770[] = {Value(2.0)}; call(r4_65379, undefined, t151770, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t151768, NM(488), SITE(91740), t151769, uint32_t(5)); }); });
(void)({ const Value t151772 = P15_65378; ({ const Value t151773[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_65380, made(SHAPE(511), {Value(1.0), Value(0.4)})}; invoke(t151772, NM(495), SITE(91741), t151773, uint32_t(10)); }); });
(void)({ const Value t151774 = P15_65378; ({ const Value t151775[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t151774, NM(488), SITE(91742), t151775, uint32_t(5)); }); });
if (less(({ const Value t151776[] = {Value(3.0)}; call(r4_65379, undefined, t151776, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t151777 = P15_65378; ({ const Value t151778[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P15_65378, NM(302), SITE(91743))))))}; invoke(t151777, NM(210), SITE(91744), t151778, uint32_t(3)); }); });
(void)({ const Value t151779 = P15_65378; ({ const Value t151780[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t151779, NM(349), SITE(91745), t151780, uint32_t(4)); }); });
(void)({ const Value t151781 = P15_65378; ({ const Value t151782[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t151781, NM(210), SITE(91746), t151782, uint32_t(3)); }); });
}
} else {
(void)({ const Value t151783 = P15_65378; ({ const Value t151784[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t151783, NM(496), SITE(91747), t151784, uint32_t(6)); }); });
}
return undefined;
}
// has 45305
Value w10013(const Call& c) { (void)c;     Value R6_65436 = c[0]; 
return get(R6_65436, NM(2927), SITE(91865));
}
// species 47428
Value w10167(const Call& c) { (void)c;     Value r4_66163 = c[0]; 
return (less(r4_66163, Value(0.85), 0) ? listed({TX(499), Value(9.0), Value(22.0)}) : listed({TX(24), Value(1.0), Value(2.5)}));
}
// boards3 48385
Value w10190(const Call& c) { Globals& G = *now_; (void)c;     Value w_66207 = c[0]; Value k_66208 = c[1]; Value l_66209 = c[2]; 
{ double X_66210 = ((num(k_66208) * 100.0) + 1.0);
for (; ({ double t153678 = X_66210; (t153678 < ((num(k_66208) * 100.0) + 100.0)); }); ) {
{
Value q2_66211 = f787(w_66207, Value(X_66210));
if (((!truthy(q2_66211) || ({ Value t153679 = get(q2_66211, NM(61), SITE(92971)); less(t153679, Value(G.EDGE2_1447), 1); })) || ({ Value t153680 = get(q2_66211, NM(152), SITE(92972)); less(t153680, Value((0.3 / num(get(q2_66211, NM(61), SITE(92973))))), 0); }))) {
{
(void)(X_66210 = (X_66210 + 5.0));
continue;
}
}
double d_66212 = Jmax(12.0, Jmin(50.0, (num(get(q2_66211, NM(61), SITE(92974))) / 8.0))); double at19_66213 = (std::ceil(((X_66210 / d_66212) - 0.000001)) * d_66212);
if ((at19_66213 < ((num(k_66208) * 100.0) + 100.0))) {
{
Value b_66214 = f787(w_66207, Value(at19_66213));
if (truthy(({ const Value t153684 = ({ const Value t153682 = b_66214; !truthy(t153682) ? t153682 : Value(({ Value t153681 = get(b_66214, NM(61), SITE(92975)); less(t153681, Value(G.EDGE2_1447), 2); })); }); !truthy(t153684) ? t153684 : Value(({ Value t153683 = get(b_66214, NM(152), SITE(92976)); less(t153683, Value((0.3 / num(get(b_66214, NM(61), SITE(92977))))), 3); })); }))) {
(void)({ const Value t153685 = l_66209; ({ const Value t153686[] = {made(SHAPE(1598), {Value(at19_66213), TX(626), Value((-num(get(b_66214, NM(762), SITE(92978))))), Value(true), Value((({ Value t153688 = get(b_66214, NM(61), SITE(92981)); less(t153688, Value(G.BRAKE_1446), 1); }) ? 1.6 : (({ double t153687 = (at19_66213 - num(get(b_66214, NM(123), SITE(92979)))); (t153687 < ((0.5 * num(get(b_66214, NM(61), SITE(92980)))) + 30.0)); }) ? 2.1 : 1.3))), ({ Value t153690 = G.ARROWS_1445; element(t153690, ({ const Value t153689[] = {w_66207, Value(at19_66213)}; call(G.kitAt_1434, undefined, t153689, uint32_t(2)); })); })})}; invoke(t153685, NM(2), SITE(92982), t153686, uint32_t(1)); }); });
}
}
}
(void)(X_66210 = (at19_66213 + 0.01));
}
} }
{ double j_66215 = 0.0;
for (; (j_66215 < 25.0); (j_66215 = (j_66215 + 1.0))) {
{
double X_66216 = (({ double t153692 = (num(k_66208) * 100.0); (t153692 + (j_66215 * 10.0)); }) + 5.0); Value q2_66217 = f787(w_66207, Value(X_66216));
if (((!truthy(q2_66217) || ({ Value t153693 = get(q2_66217, NM(61), SITE(92983)); less(t153693, Value(G.BRAKE_1446), 1); })) || (std::fabs(((X_66216 - 5.0) - num(get(q2_66217, NM(123), SITE(92984))))) > 0.1))) {
continue;
}
for (Walk t153694(listed({Value(3.0), Value(2.0), Value(1.0)})); t153694.next();) { Value n3_66218 = t153694.now();
{
double at19_66219 = ({ Value t153695 = get(q2_66217, NM(123), SITE(92985)); (num(t153695) - (50.0 * num(n3_66218))); }); Value b_66220 = f787(w_66207, Value(at19_66219));
if (truthy(({ const Value t153696 = b_66220; !truthy(t153696) ? t153696 : Value(less(get(b_66220, NM(61), SITE(92986)), Value(500.0), 0)); }))) {
break;
}
if (((at19_66219 >= (num(k_66208) * 100.0)) && (at19_66219 < ((num(k_66208) * 100.0) + 100.0)))) {
for (Walk t153697(listed({Value((-1.0)), Value(1.0)})); t153697.next();) { Value side8_66221 = t153697.now();
(void)({ const Value t153698 = l_66209; ({ const Value t153699[] = {made(SHAPE(1599), {Value(at19_66219), TX(626), side8_66221, Value(true), Value(1.3), n3_66218, ({ Value t153701 = G.ARROWS_1445; element(t153701, ({ const Value t153700[] = {w_66207, Value(at19_66219)}; call(G.kitAt_1434, undefined, t153700, uint32_t(2)); })); })})}; invoke(t153698, NM(2), SITE(92987), t153699, uint32_t(1)); }); });
}
}
}
}
}
} }
return undefined;
}
// keep 48765
Value w10217(const Call& c) { Globals& G = *now_; (void)c;     Value m3_66288 = c[0]; Value k_66289 = c[1]; Value f3_66290 = c[2]; 
Value v_66291 = ({ const Value t153790 = m3_66288; ({ const Value t153791[] = {k_66289}; invoke(t153790, NM(75), SITE(93047), t153791, uint32_t(1)); }); });
if (({ Value t153792 = v_66291; equal(t153792, ({ 0.0; undefined; })); })) {
{
if (({ Value t153793 = get(m3_66288, NM(111), SITE(93048)); less(t153793, Value(G.KEEP_1508), 1); })) {
(void)({ const Value t153794 = m3_66288; invoke(t153794, NM(478), SITE(93049), nullptr, uint32_t(0)); });
}
(void)({ const Value t153795 = m3_66288; ({ const Value t153796[] = {k_66289, (v_66291 = call(f3_66290, undefined, nullptr, uint32_t(0)))}; invoke(t153795, NM(76), SITE(93050), t153796, uint32_t(2)); }); });
}
}
return v_66291;
}
// constructor 48774
Value w10218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_66292 = c[0]; Value land3_66293 = c[1]; 
(void)({ const Value t153797 = w_66292; set(self, NM(4), t153797, SITE(93051)); t153797; });
(void)({ const Value t153798 = land3_66293; set(self, NM(104), t153798, SITE(93052)); t153798; });
(void)({ const bool t153799 = (equal(get(get(w_66292, NM(104), SITE(93053)), NM(80), SITE(93054)), TX(191)) && !truthy(get(w_66292, NM(457), SITE(93055)))); set(self, NM(548), Value(t153799), SITE(93056)); t153799; });
(void)({ const Value t153800 = listed({construct(global(NM(653), SITE(93057)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(93058)), nullptr, uint32_t(0))}); set(self, NM(329), t153800, SITE(93059)); t153800; });
(void)({ const Value t153801 = listed({construct(global(NM(653), SITE(93060)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(93061)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(93062)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(93063)), nullptr, uint32_t(0))}); set(self, NM(365), t153801, SITE(93064)); t153801; });
(void)({ const Value t153802 = (truthy(get(self, NM(548), SITE(93066))) ? construct(global(NM(306), SITE(93065)), nullptr, uint32_t(0)) : G.WHEELS_1516); set(self, NM(1564), t153802, SITE(93067)); t153802; });
return self;
}
// function 49769
Value w10336(const Call& c) { (void)c;   const Value KB_66863 = c.fn->held_()[0];  Value X_66910 = c[0]; 
return Value((num(({ const Value t155027[] = {X_66910}; call(KB_66863, undefined, t155027, uint32_t(1)); })) - 0.02));
}
// buggy 50614
Value w10406(const Call& c) { Globals& G = *now_; (void)c;      
Value J4_67206 = f185(made(SHAPE(1618), {listed({Value((-14.0)), Value(92.0)}), Value((-6.0)), Value(0.0), listed({Value(22.0), Value(100.0), Value(12.0)}), listed({Value(58.0), Value(76.0), Value(13.0)}), Value(40.0), Value(0.5), Value(0.2), Value(3.5)}));
return listed({listed({J4_67206, Value((-36.0)), Value(0.0), G.WHITE8_1650}), listed({J4_67206, Value(36.0), Value(0.0), G.WHITE8_1650})});
}
// word 53130
Value w10620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_68030 = get(self, NM(807), SITE(96256));
return (((({ Value t157571 = get(T6_68030, NM(507), SITE(96257)); (num(t157571) - num(get(self, NM(1507), SITE(96258)))); }) < 1.6) && ({ Value t157572 = get(T6_68030, NM(507), SITE(96259)); less(t157572, get(self, NM(1507), SITE(96260)), 3); })) ? listed({TX(11842), TX(5299)}) : null);
}
// column 55175
Value w10790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69040 = c[0]; Value dir_69041 = c[1]; 
Value near14_69042 = Value(function(w10791, "near14", 1, {dir_69041, s2_69040}, 2));
return ({ const Value t160425 = ({ const bool t160421 = ({ double t160418 = std::fabs((num(s2_69040) - num(({ Value t160417 = get(self, NM(1567), SITE(99153)); element(t160417, (less(dir_69041, Value(0.0), 1) ? 0.0 : 1.0)); })))); (t160418 < G.APART2_1855); }); t160421 ? Value(t160421) : ({ const Value t160419 = get(self, NM(117), SITE(99154)); ({ const Value t160420[] = {near14_69042}; invoke(t160419, NM(73), SITE(99155), t160420, uint32_t(1)); }); }); }); truthy(t160425) ? t160425 : ({ const bool t160424 = less(dir_69041, Value(0.0), 1); !t160424 ? Value(t160424) : ({ const Value t160422 = get(get(self, NM(833), SITE(99156)), NM(117), SITE(99157)); ({ const Value t160423[] = {near14_69042}; invoke(t160422, NM(73), SITE(99158), t160423, uint32_t(1)); }); }); }); });
}
// h 56954
Value w10880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_69642 = c[0]; Value i_69643 = c[1]; Value t162481 = c[2]; if (t162481.undef()) t162481 = Value(0.0); Value j_69644 = t162481; 
return ({ const Value t162482[] = {get(self, NM(516), SITE(101704)), add(Value(G.SALT_1908), e_69642), i_69643, j_69644}; call(G.hash_268, undefined, t162482, uint32_t(4)); });
}
// function 57171
Value w10940(const Call& c) { (void)c;     Value q2_69912 = c[0]; 
return ({ const Value t162995 = get(q2_69912, NM(1691), SITE(101953)); truthy(t162995) ? t162995 : Value(0.0); });
}
// head 57575
Value w11063(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(714), {listed({Value(0.08), Value(0.36)}), G.E_1946, Value(0.0)});
}
// photo 57582
Value w11070(const Call& c) { (void)c;      
return made(SHAPE(714), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// build3 58803
Value w11141(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70457 = c[0]; 
if (truthy(get(q2_70457, NM(1336), SITE(102186)))) {
return q2_70457;
}
(void)({ const Value t163920 = ({ const Value t163918[] = {({ const Value t163919[] = {get(q2_70457, NM(6), SITE(102187)), Value(0.55)}; call(G.smooth_1969, undefined, t163919, uint32_t(2)); })}; call(G.P5_1970, undefined, t163918, uint32_t(1)); }); set(q2_70457, NM(365), t163920, SITE(102188)); t163920; });
if (truthy(get(q2_70457, NM(1019), SITE(102189)))) {
{
Value l_70458 = Value(array()); Value n3_70459 = lengthOf(get(q2_70457, NM(6), SITE(102190)), SITE(102191));
{ double i_70461 = 0.0;
for (; less(Value(i_70461), n3_70459, 0); (i_70461 = (i_70461 + 1.0))) {
{
Value a2_70462 = ({ Value t163922 = get(q2_70457, NM(6), SITE(102192)); element(t163922, i_70461); }); Value b_70463 = ({ Value t163923 = get(q2_70457, NM(6), SITE(102193)); element(t163923, Jmod((i_70461 + 1.0), num(n3_70459))); }); Value d_70464 = ({ const Value t163924[] = {Value(({ Value t163925 = element(b_70463, 0.0); (num(t163925) - num(element(a2_70462, 0.0))); })), Value(({ Value t163926 = element(b_70463, 1.0); (num(t163926) - num(element(a2_70462, 1.0))); }))}; call(G.hypot3_1961, undefined, t163924, uint32_t(2)); }); Value k_70465 = ({ const Value t163927[] = {Value(1.0), Value(Jround((num(d_70464) / (0.115 / (less(get(q2_70457, NM(1019), SITE(102194)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max5_1957, undefined, t163927, uint32_t(2)); });
{ double e_70466 = 0.0;
for (; less(Value(e_70466), k_70465, 0); (e_70466 = (e_70466 + 1.0))) {
(void)({ const Value t163929 = l_70458; ({ const Value t163930[] = {listed({({ const Value t163931[] = {element(a2_70462, 0.0), element(b_70463, 0.0), Value((e_70466 / num(k_70465)))}; call(G.mix3_265, undefined, t163931, uint32_t(3)); }), ({ const Value t163932[] = {element(a2_70462, 1.0), element(b_70463, 1.0), Value((e_70466 / num(k_70465)))}; call(G.mix3_265, undefined, t163932, uint32_t(3)); })})}; invoke(t163929, NM(2), SITE(102195), t163930, uint32_t(1)); }); });
} }
}
} }
Value s2_70460 = glue({TX(89), ({ const Value t163933 = element(element(l_70458, 0.0), 0.0); ({ const Value t163934[] = {Value(3.0)}; invoke(t163933, NM(437), SITE(102196), t163934, uint32_t(1)); }); }), TX(67), ({ const Value t163935 = element(element(l_70458, 0.0), 1.0); ({ const Value t163936[] = {Value(3.0)}; invoke(t163935, NM(437), SITE(102197), t163936, uint32_t(1)); }); })});
{ double i_70467 = 0.0;
for (; ({ double t163938 = i_70467; less(Value(t163938), lengthOf(l_70458, SITE(102198)), 0); }); (i_70467 = (i_70467 + 1.0))) {
{
Value a2_70468 = element(l_70458, i_70467); Value b_70469 = element(l_70458, ({ double t163939 = (i_70467 + 1.0); Jmod(t163939, num(lengthOf(l_70458, SITE(102199)))); })); double r4_70470 = (num(({ const Value t163940[] = {Value(({ Value t163941 = element(b_70469, 0.0); (num(t163941) - num(element(a2_70468, 0.0))); })), Value(({ Value t163942 = element(b_70469, 1.0); (num(t163942) - num(element(a2_70468, 1.0))); }))}; call(G.hypot3_1961, undefined, t163940, uint32_t(2)); })) * 0.62);
(void)(s2_70460 = ({ Value t163951 = s2_70460; add(t163951, glue({TX(11838), ({ const Value t163943 = Value(r4_70470); ({ const Value t163944[] = {Value(3.0)}; invoke(t163943, NM(437), SITE(102200), t163944, uint32_t(1)); }); }), TX(67), ({ const Value t163945 = Value(r4_70470); ({ const Value t163946[] = {Value(3.0)}; invoke(t163945, NM(437), SITE(102201), t163946, uint32_t(1)); }); }), TX(8180), ({ const Value t163947 = element(b_70469, 0.0); ({ const Value t163948[] = {Value(3.0)}; invoke(t163947, NM(437), SITE(102202), t163948, uint32_t(1)); }); }), TX(67), ({ const Value t163949 = element(b_70469, 1.0); ({ const Value t163950[] = {Value(3.0)}; invoke(t163949, NM(437), SITE(102203), t163950, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t163953 = ({ const Value t163952[] = {add(s2_70460, TX(4008))}; call(G.P5_1970, undefined, t163952, uint32_t(1)); }); set(q2_70457, NM(365), t163953, SITE(102204)); t163953; });
}
}
(void)({ const Value t163956 = ({ const Value t163954[] = {({ const Value t163955[] = {get(q2_70457, NM(117), SITE(102205)), Value(0.55)}; call(G.smooth_1969, undefined, t163955, uint32_t(2)); })}; call(G.P5_1970, undefined, t163954, uint32_t(1)); }); set(q2_70457, NM(552), t163956, SITE(102206)); t163956; });
return ({ ({ const bool t163957 = true; set(q2_70457, NM(1336), Value(t163957), SITE(102207)); t163957; }); (q2_70457); });
}
// function 60913
Value w11156(const Call& c) { Globals& G = *now_; (void)c;     Value X_70546 = c[0]; 
return ({ const Value t164099[] = {G.TOP3_2026, X_70546}; call(G.at6_2028, undefined, t164099, uint32_t(2)); });
}
// hare 61250
Value w11164(const Call& c) { (void)c;     Value run9_70571 = c[0]; 
return Value((truthy(run9_70571) ? 1.5 : 0.93));
}
// fullAt 61548
Value w11175(const Call& c) { Globals& G = *now_; (void)c;     Value t164196 = c[0]; if (t164196.undef()) t164196 = TX(1123); Value name_70615 = t164196; Value t164197 = c[1]; if (t164197.undef()) t164197 = Value(1.0); Value k_70616 = t164197; 
Value q2_70617 = ({ Value t164199 = G.KIN2_1985; element(t164199, ({ const Value t164198 = element(G.SITS3_2001, name_70615); truthy(t164198) ? t164198 : name_70615; })); }); Value b_70618 = element(G.FOWL_2003, name_70615);
return Value(((truthy(q2_70617) ? (49.0 / num(get(q2_70617, NM(103), SITE(102337)))) : (truthy(b_70618) ? (35.0 / num(({ Value t164200 = element(get(b_70618, NM(140), SITE(102338)), 1.0); add(t164200, element(get(b_70618, NM(140), SITE(102339)), 2.0)); }))) : (truthy(({ const Value t164201 = element(G.WILD2_2034, name_70615); truthy(t164201) ? t164201 : Value(!truthy(element(G.BEASTS_2038, name_70615))); })) ? 76.0 : 17.0))) / num(k_70616)));
}
// at19 62747
Value f11264(double u_71021, double w_71022, Value x_71010, double s2_71014, double l_71016, double f3_71015, Value h4_71011, double up6_71017, double d_71018) { 
return listed({add(add(x_71010, Value(0.28)), Value((((s2_71014 * l_71016) * u_71021) * (1.0 - ((0.18 * u_71021) * f3_71015))))), Value(((num(add(h4_71011, Value((up6_71017 * u_71021)))) - ((d_71018 * u_71021) * u_71021)) - w_71022))});
}
// stall 64008
Value w11359(const Call& c) { (void)c;     Value o_71396 = c[0]; Value t166849 = c[1]; if (t166849.undef()) t166849 = TX(1126); Value eat_71397 = t166849; 
return Value(function(w11360, "", 1, {o_71396, eat_71397}, 0));
}
// function 68210
static Sleeper g11422(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71560 = c[0]; 
(void)({ const Value t167627 = S44_71560; ({ const Value t167628[] = {TX(2021), get(S44_71560, NM(7), SITE(104907)), add(get(S44_71560, NM(522), SITE(104908)), Value(0.1))}; invoke(t167627, NM(411), SITE(104909), t167628, uint32_t(3)); }); });
Value side8_71561 = ({ const Value t167629 = S44_71560; ({ const Value t167630[] = {TX(13), TX(9)}; invoke(t167629, NM(1137), SITE(104910), t167630, uint32_t(2)); }); }); Value a2_71562 = ({ const Value t167631 = S44_71560; ({ const Value t167632[] = {({ const Value t167633 = S44_71560; ({ const Value t167634[] = {TX(53), TX(1123)}; invoke(t167633, NM(1137), SITE(104911), t167634, uint32_t(2)); }); }), side8_71561}; invoke(t167631, NM(1138), SITE(104912), t167632, uint32_t(2)); }); }); Value b_71563 = ({ const Value t167635 = S44_71560; ({ const Value t167636[] = {({ const Value t167637 = S44_71560; ({ const Value t167638[] = {TX(1122), TX(1346)}; invoke(t167637, NM(1137), SITE(104913), t167638, uint32_t(2)); }); }), side8_71561}; invoke(t167635, NM(1138), SITE(104914), t167636, uint32_t(2)); }); });
(void)({ const Value t167639 = b_71563; const Value t167641 = get(t167639, NM(7), SITE(104915)); const double t167642 = (num(t167641) - (num(get(b_71563, NM(370), SITE(104916))) * 0.9)); set(t167639, NM(7), Value(t167642), SITE(104917)); t167642; });
(void)(co_await Each{({ const Value t167643 = S44_71560; ({ const Value t167644[] = {({ const Value t167645 = a2_71562; ({ const Value t167646[] = {Value((num(get(S44_71560, NM(7), SITE(104918))) - 0.45)), get(S44_71560, NM(522), SITE(104919))}; invoke(t167645, NM(1136), SITE(104920), t167646, uint32_t(2)); }); }), ({ const Value t167647 = b_71563; ({ const Value t167648[] = {add(get(S44_71560, NM(7), SITE(104921)), Value(0.35)), get(S44_71560, NM(522), SITE(104922))}; invoke(t167647, NM(1136), SITE(104923), t167648, uint32_t(2)); }); })}; invoke(t167643, NM(292), SITE(104924), t167644, uint32_t(2)); }); })});
(void)({ const double t167650 = ({ const double t167649 = 1.0; set(b_71563, NM(370), Value(t167649), SITE(104925)); t167649; }); set(a2_71562, NM(370), Value(t167650), SITE(104926)); t167650; });
(void)({ const Value t167652 = ({ const Value t167651 = TX(1324); set(b_71563, NM(698), t167651, SITE(104927)); t167651; }); set(a2_71562, NM(698), t167652, SITE(104928)); t167652; });
{ double i_71564 = 0.0;
for (; (i_71564 < 4.0); (i_71564 = (i_71564 + 1.0))) {
{
(void)(co_await Each{({ const Value t167654 = S44_71560; ({ const Value t167655[] = {({ const Value t167656 = a2_71562; ({ const Value t167657[] = {({ const Value t167658 = S44_71560; ({ const Value t167659[] = {TX(1468), TX(1324), TX(1623), TX(1467)}; invoke(t167658, NM(1137), SITE(104929), t167659, uint32_t(4)); }); }), ({ const Value t167660 = S44_71560; ({ const Value t167661[] = {Value(5.0), Value(9.0)}; invoke(t167660, NM(126), SITE(104930), t167661, uint32_t(2)); }); }), made(SHAPE(182), {({ const Value t167662 = S44_71560; ({ const Value t167663[] = {TX(1127), TX(1078)}; invoke(t167662, NM(1137), SITE(104931), t167663, uint32_t(2)); }); })})}; invoke(t167656, NM(1140), SITE(104932), t167657, uint32_t(3)); }); }), ({ const Value t167664 = b_71563; ({ const Value t167665[] = {({ const Value t167666 = S44_71560; ({ const Value t167667[] = {TX(1468), TX(1324), TX(1623)}; invoke(t167666, NM(1137), SITE(104933), t167667, uint32_t(3)); }); }), ({ const Value t167668 = S44_71560; ({ const Value t167669[] = {Value(5.0), Value(9.0)}; invoke(t167668, NM(126), SITE(104934), t167669, uint32_t(2)); }); })}; invoke(t167664, NM(1140), SITE(104935), t167665, uint32_t(2)); }); })}; invoke(t167654, NM(292), SITE(104936), t167655, uint32_t(2)); }); })});
if (truthy(({ const Value t167670 = S44_71560; ({ const Value t167671[] = {Value(0.3)}; invoke(t167670, NM(124), SITE(104937), t167671, uint32_t(1)); }); }))) {
(void)({ const Value t167672 = S44_71560; ({ const Value t167673[] = {TX(1492), Value((-24.0)), b_71563}; invoke(t167672, NM(1122), SITE(104938), t167673, uint32_t(3)); }); });
}
}
} }
(void)({ const double t167675 = ({ const double t167674 = 0.0; set(b_71563, NM(698), Value(t167674), SITE(104939)); t167674; }); set(a2_71562, NM(698), Value(t167675), SITE(104940)); t167675; });
(void)(co_await Each{({ const Value t167676 = S44_71560; ({ const Value t167677[] = {({ const Value t167678 = a2_71562; invoke(t167678, NM(143), SITE(104941), nullptr, uint32_t(0)); }), ({ const Value t167679 = b_71563; invoke(t167679, NM(143), SITE(104942), nullptr, uint32_t(0)); })}; invoke(t167676, NM(292), SITE(104943), t167677, uint32_t(2)); }); })});
co_return undefined;
}
Value w11422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 69984
static Sleeper g11531(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_71913 = c[0]; Value up6_71914 = c[1]; Value t169752 = c[2]; if (t169752.undef()) t169752 = Value(object()); Value o_71915 = t169752; 
Value q2_71916 = ({ Value t169753 = G.FOWL_2003; element(t169753, get(self, NM(1161), SITE(106475))); });
if (!truthy(q2_71916)) {
co_return undefined;
}
Value x02_71917 = get(self, NM(7), SITE(106476)); Value u0_71918 = ({ const Value t169754 = get(self, NM(145), SITE(106477)); truthy(t169754) ? t169754 : Value(0.0); }); Value z0_71919 = get(self, NM(522), SITE(106478)); Value z1_71920 = ({ const Value t169755 = get(o_71915, NM(522), SITE(106479)); !t169755.none() ? t169755 : z0_71919; }); bool sits2_71921 = (!less(get(self, NM(390), SITE(106480)), Value(0.5), 1) && !truthy(get(o_71915, NM(732), SITE(106481)))); Value d_71922 = ({ const Value t169756[] = {Value((num(x_71913) - num(x02_71917))), Value(((num(up6_71914) - num(u0_71918)) * 0.8))}; call(G.hypot5_2215, undefined, t169756, uint32_t(2)); }); Value v_71923 = ({ const Value t169757 = get(o_71915, NM(1119), SITE(106482)); truthy(t169757) ? t169757 : Value((3.4 + (2.2 * Jpow(num(get(q2_71916, NM(604), SITE(106483))), 0.5)))); }); bool land3_71924 = !equal(get(o_71915, NM(104), SITE(106484)), Value(false)); Value sail2_71925 = ({ const bool t169758 = less(get(q2_71916, NM(604), SITE(106485)), Value(1.1), 1); t169758 ? Value(t169758) : get(q2_71916, NM(1061), SITE(106486)); });
(void)({ const bool t169759 = true; set(self, NM(3153), Value(t169759), SITE(106487)); t169759; });
(void)({ const Value t169760 = self; invoke(t169760, NM(757), SITE(106488), nullptr, uint32_t(0)); });
(void)({ const double t169761 = 0.0; set(self, NM(1006), Value(t169761), SITE(106489)); t169761; });
if (less(({ const Value t169762[] = {Value((num(x_71913) - num(x02_71917)))}; call(G.abs8_2214, undefined, t169762, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t169763 = (less(x_71913, x02_71917, 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t169763), SITE(106490)); t169763; });
}
(void)({ const Value t169765 = self; Value t169764 = get(t169765, NM(1054), SITE(106491)); if (t169764.none()) { t169764 = get(self, NM(80), SITE(106493)); set(t169765, NM(1054), t169764, SITE(106492)); } t169764; });
Value flap_71926 = Value(function(w11532, "flap", 1, {q2_71916, self}, 2));
if (sits2_71921) {
{ Value t2_71930 = Value(0.0);
for (; less(t2_71930, Value(0.24), 0); ) {
{
(void)(t2_71930 = ({ Value t169767 = t2_71930; add(t169767, (co_await Rest{undefined})); }));
(void)({ const Value t169769 = ({ const Value t169768[] = {Value((num(t2_71930) / 0.2))}; call(G.clamp8_2218, undefined, t169768, uint32_t(1)); }); set(self, NM(893), t169769, SITE(106494)); t169769; });
(void)({ const double t169771 = (0.55 * num(({ const Value t169770[] = {Value((num(t2_71930) / 0.24))}; call(G.clamp8_2218, undefined, t169770, uint32_t(1)); }))); set(self, NM(390), Value(t169771), SITE(106495)); t169771; });
(void)({ const double t169772 = 0.5; set(self, NM(714), Value(t169772), SITE(106496)); t169772; });
(void)({ const double t169773 = 1.2; set(self, NM(1054), Value(t169773), SITE(106497)); t169773; });
}
} }
} else {
(void)({ const double t169774 = 1.0; set(self, NM(390), Value(t169774), SITE(106498)); t169774; });
}
double T6_71927 = (((num(d_71922) / num(v_71923)) + (sits2_71921 ? 0.45 : 0.0)) + (land3_71924 ? 0.55 : 0.0));
Value t_71928 = Value(0.0);
while (less(t_71928, Value(T6_71927), 0)) {
{
Value dt_71931 = (co_await Rest{undefined});
(void)(t_71928 = ({ const Value t169775[] = {Value(T6_71927), add(t_71928, dt_71931)}; call(G.min9_2212, undefined, t169775, uint32_t(2)); }));
double u_71932 = (num(t_71928) / T6_71927); double s2_71933 = ((sits2_71921 && land3_71924) ? ((u_71932 * u_71932) * (3.0 - (2.0 * u_71932))) : (sits2_71921 ? Jpow(u_71932, 1.6) : (land3_71924 ? (1.0 - Jpow((1.0 - u_71932), 1.7)) : u_71932))); double rest5_71934 = (T6_71927 - num(t_71928)); Value brake_71935 = (land3_71924 ? ({ const Value t169776[] = {Value(((0.75 - rest5_71934) / 0.55))}; call(G.clamp8_2218, undefined, t169776, uint32_t(1)); }) : Value(0.0)); Value start3_71936 = (sits2_71921 ? ({ const Value t169777[] = {Value((1.1 - num(t_71928)))}; call(G.clamp8_2218, undefined, t169777, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t169778 = add(x02_71917, Value(((num(x_71913) - num(x02_71917)) * s2_71933))); set(self, NM(7), t169778, SITE(106499)); t169778; });
(void)({ const Value t169779 = add(z0_71919, Value(((num(z1_71920) - num(z0_71919)) * s2_71933))); set(self, NM(522), t169779, SITE(106500)); t169779; });
double rise_71937 = ((land3_71924 && less(up6_71914, u0_71918, 2)) ? (1.0 - Jpow((1.0 - s2_71933), 1.5)) : (land3_71924 ? Jpow(s2_71933, 0.8) : Jpow(s2_71933, (less(up6_71914, u0_71918, 1) ? 1.15 : 1.0))));
(void)({ const Value t169783 = ({ const Value t169780[] = {Value((land3_71924 ? 0.0 : 0.1)), ({ Value t169782 = add(u0_71918, Value(((num(up6_71914) - num(u0_71918)) * rise_71937))); add(t169782, Value((land3_71924 ? ({ double t169781 = (0.44 * num(brake_71935)); (t169781 * (1.0 - num(brake_71935))); }) : 0.0))); })}; call(G.max9_2213, undefined, t169780, uint32_t(2)); }); set(self, NM(145), t169783, SITE(106501)); t169783; });
(void)({ const Value t169787 = ({ const Value t169784[] = {Value(1.0), ({ Value t169786 = ({ const Value t169785 = get(self, NM(390), SITE(106502)); truthy(t169785) ? t169785 : Value(0.0); }); add(t169786, Value((num(dt_71931) / 0.2))); })}; call(G.min9_2212, undefined, t169784, uint32_t(2)); }); set(self, NM(390), t169787, SITE(106503)); t169787; });
(void)({ const Value t169791 = ({ const Value t169788[] = {Value(0.0), Value(({ Value t169790 = ({ const Value t169789 = get(self, NM(893), SITE(106504)); truthy(t169789) ? t169789 : Value(0.0); }); (num(t169790) - (num(dt_71931) / 0.15)); }))}; call(G.max9_2213, undefined, t169788, uint32_t(2)); }); set(self, NM(893), t169791, SITE(106505)); t169791; });
(void)({ const double t169792 = (less(up6_71914, u0_71918, 1) ? (0.3 + (0.7 * num(start3_71936))) : (num(start3_71936) * 0.6)); set(self, NM(1049), Value(t169792), SITE(106506)); t169792; });
(void)({ const double t169794 = ({ double t169793 = (num(brake_71935) * num(brake_71935)); (t169793 * (3.0 - (2.0 * num(brake_71935)))); }); set(self, NM(1048), Value(t169794), SITE(106507)); t169794; });
double want_71938 = (less(start3_71936, Value(0.1), 1) ? 1.0 : (less(brake_71935, Value(0.05), 1) ? 0.6 : (less(up6_71914, add(u0_71918, Value(1.0)), 1) ? 0.85 : (truthy(sail2_71925) ? (({ double t169796 = std::sin(num(({ double t169795 = (num(t_71928) * 1.5); add(Value(t169795), get(self, NM(80), SITE(106508))); }))); (t169796 > (less(up6_71914, Value((num(u0_71918) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t169802 = ({ Value t169801 = ({ const Value t169797 = get(self, NM(714), SITE(106509)); !t169797.none() ? t169797 : Value(want_71938); }); add(t169801, Value(({ double t169800 = (want_71938 - num(({ const Value t169798 = get(self, NM(714), SITE(106510)); !t169798.none() ? t169798 : Value(want_71938); }))); (t169800 * num(({ const Value t169799[] = {Value(1.0), Value((num(dt_71931) * 7.0))}; call(G.min9_2212, undefined, t169799, uint32_t(2)); }))); }))); }); set(self, NM(714), t169802, SITE(106511)); t169802; });
(void)({ const Value t169805 = (less(brake_71935, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t169803[] = {Value((num(brake_71935) * 1.6))}; call(G.clamp8_2218, undefined, t169803, uint32_t(1)); }))))) : (sits2_71921 ? ({ const Value t169804[] = {Value((num(t_71928) / 0.5))}; call(G.clamp8_2218, undefined, t169804, uint32_t(1)); }) : Value(1.0))); set(self, NM(258), t169805, SITE(106512)); t169805; });
(void)({ const Value t169806[] = {dt_71931}; call(flap_71926, undefined, t169806, uint32_t(1)); });
}
}
if (!land3_71924) {
{
(void)({ const Value t169807 = x_71913; set(self, NM(7), t169807, SITE(106513)); t169807; });
(void)({ const Value t169808 = up6_71914; set(self, NM(145), t169808, SITE(106514)); t169808; });
co_return undefined;
}
}
(void)({ const Value t169809 = up6_71914; set(self, NM(145), t169809, SITE(106515)); t169809; });
(void)({ const double t169810 = 0.0; set(self, NM(258), Value(t169810), SITE(106516)); t169810; });
(void)({ const double t169811 = 0.0; set(self, NM(1049), Value(t169811), SITE(106517)); t169811; });
{ Value t2_71939 = Value(0.0);
for (; less(t2_71939, Value(0.62), 0); ) {
{
Value dt_71940 = (co_await Rest{undefined});
(void)(t2_71939 = add(t2_71939, dt_71940));
(void)({ const Value t169815 = ({ const Value t169813[] = {Value(0.0), Value(({ Value t169814 = get(self, NM(1048), SITE(106518)); (num(t169814) - (num(dt_71940) / 0.16)); }))}; call(G.max9_2213, undefined, t169813, uint32_t(2)); }); set(self, NM(1048), t169815, SITE(106519)); t169815; });
(void)({ const double t169818 = (0.7 * std::sin(({ Value t169817 = G.PI8_2216; (num(t169817) * num(({ const Value t169816[] = {Value((num(t2_71939) / 0.4))}; call(G.clamp8_2218, undefined, t169816, uint32_t(1)); }))); }))); set(self, NM(893), Value(t169818), SITE(106520)); t169818; });
(void)({ const double t169820 = (1.0 - num(({ const Value t169819[] = {Value(((num(t2_71939) - 0.16) / 0.44))}; call(G.clamp8_2218, undefined, t169819, uint32_t(1)); }))); set(self, NM(390), Value(t169820), SITE(106521)); t169820; });
(void)({ const double t169821 = 0.25; set(self, NM(714), Value(t169821), SITE(106522)); t169821; });
(void)({ const double t169822 = 1.4; set(self, NM(1054), Value(t169822), SITE(106523)); t169822; });
}
} }
(void)({ const double t169825 = ({ const double t169824 = ({ const double t169823 = 0.0; set(self, NM(1048), Value(t169823), SITE(106524)); t169823; }); set(self, NM(893), Value(t169824), SITE(106525)); t169824; }); set(self, NM(390), Value(t169825), SITE(106526)); t169825; });
(void)({ const Value t169826 = ({ 0.0; undefined; }); set(self, NM(258), t169826, SITE(106527)); t169826; });
(void)({ const bool t169827 = false; set(self, NM(3153), Value(t169827), SITE(106528)); t169827; });
co_return undefined;
}
Value w11531(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11531(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// slide 70192
static Sleeper g11554(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_72001 = c[0]; Value x_72002 = c[1]; Value t170069 = c[2]; if (t170069.undef()) t170069 = Value(1.2); Value v_72003 = t170069; Value t170070 = c[3]; if (t170070.undef()) t170070 = Value(false); Value back6_72004 = t170070; 
double d_72005 = (less(x_72002, get(a2_72001, NM(7), SITE(106717)), 1) ? 1.0 : (-1.0));
if (!truthy(back6_72004)) {
(void)({ const double t170071 = d_72005; set(a2_72001, NM(370), Value(t170071), SITE(106718)); t170071; });
}
while ((((num(x_72002) - num(get(a2_72001, NM(7), SITE(106719)))) * d_72005) > 0.01)) {
{
(void)({ const Value t170072 = a2_72001; const Value t170074 = get(t170072, NM(7), SITE(106720)); const Value t170075 = add(t170074, Value((d_72005 * ({ double t170076 = (num(v_72003) * num((co_await Rest{undefined}))); Jmin(t170076, ((num(x_72002) - num(get(a2_72001, NM(7), SITE(106721)))) * d_72005)); })))); set(t170072, NM(7), t170075, SITE(106722)); t170075; });
(void)({ const Value t170077 = get(a2_72001, NM(7), SITE(106723)); set(a2_72001, NM(374), t170077, SITE(106724)); t170077; });
}
}
co_return undefined;
}
Value w11554(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11554(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bowl 71023
Value w11701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72520 = c[0]; Value a2_72521 = c[1]; Value x_72522 = c[2]; Value y_72523 = c[3]; Value m3_72524 = c[4]; Value t_72525 = c[5]; Value line10_72526 = c[6]; 
Value P15_72527 = ({ const Value t171409[] = {K2_72520, a2_72521, x_72522, y_72523, m3_72524, line10_72526}; call(G.pen2_2236, undefined, t171409, uint32_t(6)); });
(void)({ const Value t171410 = P15_72527; ({ const Value t171411[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t171412[] = {({ const Value t171413 = get(a2_72521, NM(792), SITE(107904)); truthy(t171413) ? t171413 : TX(11989); })}; call(t_72525, undefined, t171412, uint32_t(1)); })}; invoke(t171410, NM(509), SITE(107905), t171411, uint32_t(2)); }); });
return undefined;
}
// foot2 72115
Value w11778(const Call& c) { (void)c;     Value u_73080 = c[0]; Value duty_73081 = c[1]; Value reach9_73082 = c[2]; Value up6_73083 = c[3]; 
(void)(u_73080 = Value(({ Value t172633 = u_73080; (num(t172633) - std::floor(num(u_73080))); })));
if (less(u_73080, duty_73081, 0)) {
return listed({Value((num(reach9_73082) * (1.0 - ((2.0 * num(u_73080)) / num(duty_73081))))), Value(0.0)});
}
double t_73084 = ({ double t172634 = (num(u_73080) - num(duty_73081)); (t172634 / (1.0 - num(duty_73081))); }); double e_73085 = ((t_73084 * t_73084) * (3.0 - (2.0 * t_73084)));
return listed({Value((num(reach9_73082) * ((2.0 * e_73085) - 1.0))), Value((num(up6_73083) * std::sin((M_PI * t_73084))))});
}
// fires 72947
Value w11850(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_2448;
}
// when 75931
Value w12054(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74403 = c[0]; 
return ({ const Value t175611[] = {get(q2_74403, NM(268), SITE(110839)), Value(0.55), Value(0.9)}; call(G.ease_267, undefined, t175611, uint32_t(3)); });
}
// P15 76017
Value w12069(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74456 = c.fn->held_()[0]; const Value e_74457 = c.fn->held_()[1];  Value col_74467 = c[0]; 
return ({ const Value t175798 = self; ({ const Value t175799[] = {K2_74456, get(e_74457, NM(522), SITE(111034)), col_74467}; invoke(t175798, NM(193), SITE(111035), t175799, uint32_t(3)); }); });
}
// function 77249
Value w12172(const Call& c) { (void)c;   const Value R6_75030 = c.fn->held_()[0];  Value i_75088 = c[0]; 
return element(get(R6_75030, NM(1510), SITE(112474)), i_75088);
}
// function 78342
Value w12254(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75951 = c[0]; 
{ double n3_75952 = 0.0;
for (; (n3_75952 < 4.0); (n3_75952 = (n3_75952 + 1.0))) {
(void)({ const Value t179103 = p3_75951; ({ const Value t179104[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t179105 = n3_75952; (t179105 * G.TAU29_2421); }) / 4.0)) * 0.11)), Value((std::sin((({ double t179106 = n3_75952; (t179106 * G.TAU29_2421); }) / 4.0)) * 0.11))})}), TX(1835), Value(0.02)}; invoke(t179103, NM(117), SITE(113616), t179104, uint32_t(3)); }); });
} }
return undefined;
}
// hex5 80647
Value w12440(const Call& c) { (void)c;     Value s2_76734 = c[0]; 
return ({ const Value t180818 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t180819[] = {Value(function(w12441, "", 1, {s2_76734}, 2))}; invoke(t180818, NM(16), SITE(114677), t180819, uint32_t(1)); }); });
}
// tan 81859
Value w12517(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_77139 = c.fn->held_()[0]; const Value H7_77145 = c.fn->held_()[1];  Value q2_77148 = c[0]; 
return Value(((num(({ const Value t181763 = self; ({ const Value t181764[] = {get(i_77139, NM(103), SITE(115249)), q2_77148}; invoke(t181763, NM(81), SITE(115250), t181764, uint32_t(2)); }); })) - num(H7_77145)) / num(q2_77148)));
}
// function 87940
Value w12628(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77944 = c.fn->held_()[0]; const Value K2_77943 = c.fn->held_()[1];  Value q2_77953 = c[0]; 
return Value(Jmax(4.0, ({ Value t183726 = element(q2_77953, 1.0); (num(t183726) - ({ double t183725 = ({ double t183724 = (14.0 + (56.0 * num(({ const Value t183723[] = {get(i_77944, NM(516), SITE(116390)), Value(Jround(num(element(q2_77953, 0.0)))), Value(9.0)}; call(G.hash_268, undefined, t183723, uint32_t(3)); })))); (t183724 * num(get(K2_77943, NM(559), SITE(116391)))); }); (t183725 * ((std::fabs(num(element(q2_77953, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// function 88044
Value w12646(const Call& c) { Globals& G = *now_; (void)c;   const Value X_78028 = c.fn->held_()[0]; const Value wide4_78029 = c.fn->held_()[1];  Value q2_78030 = c[0]; 
return ({ const Value t183868 = ({ const bool t183865 = equal(get(q2_78030, NM(83), SITE(116493)), TX(587)); !t183865 ? Value(t183865) : ({ Value t183864 = G.AIR6_2748; element(t183864, get(q2_78030, NM(603), SITE(116494))); }); }); !truthy(t183868) ? t183868 : Value(({ double t183867 = std::fabs((num(X_78028) - num(get(q2_78030, NM(103), SITE(116495))))); less(Value(t183867), add(({ Value t183866 = G.AIR6_2748; element(t183866, get(q2_78030, NM(603), SITE(116496))); }), wide4_78029), 0); })); });
}
// overlift 88271
Value w12671(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78144 = c[0]; Value i_78145 = c[1]; 
(void)({ const Value t184225[] = {K2_78144, i_78145, Value(100.0), Value(940.0)}; call(G.lift_2753, undefined, t184225, uint32_t(4)); });
return undefined;
}
// bath 88799
Value w12748(const Call& c) { Globals& G = *now_; (void)c;     Value e_78478 = c[0]; 
return ({ const bool t184878 = (less(get(e_78478, NM(560), SITE(117111)), Value(160.0), 1) && less(get(e_78478, NM(560), SITE(117112)), Value(250.0), 0)); !t184878 ? Value(t184878) : ({ const Value t184877[] = {e_78478}; call(G.day2_2798, undefined, t184877, uint32_t(1)); }); });
}
// larchwood 88801
Value w12751(const Call& c) { Globals& G = *now_; (void)c;     Value doy_78484 = c[0]; 
double y_78485 = Jmod((Jmod(num(doy_78484), 365.0) + 365.0), 365.0); Value k_78486 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_78487 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_78488 = ({ const Value t184881 = k_78486; ({ const Value t184882[] = {Value(function(w12752, "", 2, {Value(y_78485), k_78486}, 2))}; invoke(t184881, NM(686), SITE(117114), t184882, uint32_t(1)); }); });
return ({ const Value t184883[] = {element(c2_78487, element(element(k_78486, i_78488), 1.0)), element(c2_78487, element(element(k_78486, add(i_78488, Value(1.0))), 1.0)), Value(({ double t184885 = (y_78485 - num(element(element(k_78486, i_78488), 0.0))); (t184885 / ({ Value t184884 = element(element(k_78486, add(i_78488, Value(1.0))), 0.0); (num(t184884) - num(element(element(k_78486, i_78488), 0.0))); })); }))}; call(G.between3_2805, undefined, t184883, uint32_t(3)); });
}
// bathing 89206
Value w12788(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78618 = c[0]; Value q2_78619 = c[1]; Value T6_78620 = c[2]; 
if ((!less(get(get(K2_78618, NM(504), SITE(117260)), NM(608), SITE(117261)), Value(20.0), 1) || !truthy(({ const Value t185094[] = {K2_78618}; call(G.out4_2813, undefined, t185094, uint32_t(1)); })))) {
return undefined;
}
Value P15_78621 = f419(K2_78618, T6_78620, undefined);
(void)({ const Value t185095 = P15_78621; ({ const Value t185096[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t185095, NM(488), SITE(117262), t185096, uint32_t(5)); }); });
{ double e_78622 = 0.0;
for (; (e_78622 < 4.0); (e_78622 = (e_78622 + 1.0))) {
{
(void)({ const Value t185098 = P15_78621; ({ const Value t185099[] = {Value(((-4.6) + (e_78622 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t185100 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t185100, e_78622); }), Value(false)}; invoke(t185098, NM(488), SITE(117263), t185099, uint32_t(6)); }); });
if (less(({ const Value t185101 = T6_78620; ({ const Value t185102[] = {Value(e_78622)}; invoke(t185101, NM(61), SITE(117264), t185102, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_78623 = (truthy(double(i32(e_78622) & i32(1.0))) ? 1.0 : (-1.0)); double a2_78624 = ((-3.6) + (e_78622 * 2.2)); Value col_78625 = ({ Value t185103 = listed({TX(11737), TX(12462), TX(12463), TX(12464)}); element(t185103, e_78622); });
(void)({ const Value t185104 = K2_78618; ({ const Value t185105[] = {add(get(q2_78619, NM(103), SITE(117265)), Value(a2_78624)), get(q2_78619, NM(522), SITE(117266)), ({ Obj* t185106 = object(6); copyInto(t185106, ({ const Value t185107 = K2_78618; ({ const Value t185108[] = {({ Value t185109 = get(q2_78619, NM(532), SITE(117267)); add(t185109, Value(e_78622)); })}; invoke(t185107, NM(578), SITE(117268), t185108, uint32_t(1)); }); })); t185106->put(NM(361), TX(1324)); t185106->put(NM(588), (truthy(Jmod(e_78622, 3.0)) ? col_78625 : TX(374))); t185106->put(NM(258), TX(374)); t185106->put(NM(284), TX(374)); t185106->put(NM(370), Value(d_78623)); Value{t185106}; })}; invoke(t185104, NM(579), SITE(117269), t185105, uint32_t(3)); }); });
if ((Jmod(e_78622, 3.0) == 0.0)) {
(void)({ const Value t185110 = P15_78621; ({ const Value t185111[] = {Value(Jmin((a2_78624 - (d_78623 * 0.11)), (a2_78624 + (d_78623 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t185112 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t185112, e_78622); }), Value(false)}; invoke(t185110, NM(488), SITE(117270), t185111, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t185113[] = {P15_78621, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_2817, undefined, t185113, uint32_t(5)); });
return undefined;
}
// roped 89373
Value w12805(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78709 = c[0]; Value q2_78710 = c[1]; Value T6_78711 = c[2]; 
if (!truthy(({ const Value t185312[] = {K2_78709}; call(G.out4_2813, undefined, t185312, uint32_t(1)); }))) {
return undefined;
}
Value g_78712 = ({ const Value t185313[] = {K2_78709, Value(60.0), Value(0.8), Value((num(({ const Value t185314 = T6_78711; ({ const Value t185315[] = {Value(1.0)}; invoke(t185314, NM(61), SITE(117387), t185315, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185313, uint32_t(4)); }); Value P15_78713 = f419(K2_78709, T6_78711, undefined); Value l_78714 = Value(array());
{ double e_78716 = 0.0;
for (; (e_78716 < 5.0); (e_78716 = (e_78716 + 1.0))) {
{
double X_78717 = ({ Value t185319 = ({ Value t185317 = get(q2_78710, NM(103), SITE(117388)); add(t185317, get(g_78712, NM(7), SITE(117389))); }); (num(t185319) - (({ Value t185318 = get(g_78712, NM(370), SITE(117390)); (num(t185318) * e_78716); }) * 2.6)); }); const Value t185322 = listOf(({ const Value t185320 = T6_78711; ({ const Value t185321[] = {Value(X_78717)}; invoke(t185320, NM(81), SITE(117391), t185321, uint32_t(1)); }); })); Value x_78718 = element(t185322, 0.0); Value y_78719 = element(t185322, 1.0);
(void)({ const Value t185323 = K2_78709; ({ const Value t185324[] = {Value(X_78717), get(q2_78710, NM(522), SITE(117392)), ({ Obj* t185325 = object(6); copyInto(t185325, ({ const Value t185326 = K2_78709; ({ const Value t185327[] = {({ Value t185328 = get(q2_78710, NM(532), SITE(117393)); add(t185328, Value(e_78716)); })}; invoke(t185326, NM(578), SITE(117394), t185327, uint32_t(1)); }); })); t185325->put(NM(784), Value(({ double t185329 = (num(get(g_78712, NM(762), SITE(117395))) * 4.4); (t185329 + e_78716); }))); t185325->put(NM(370), get(g_78712, NM(370), SITE(117396))); t185325->put(NM(84), TX(510)); t185325->put(NM(297), Value(1.0)); t185325->put(NM(597), ({ Value t185330 = listed({TX(12480), TX(12481), TX(12482)}); element(t185330, Jmod(e_78716, 3.0)); })); Value{t185325}; })}; invoke(t185323, NM(579), SITE(117397), t185324, uint32_t(3)); }); });
(void)({ const Value t185331 = l_78714; ({ const Value t185332[] = {listed({x_78718, Value((num(y_78719) - (0.95 * num(get(T6_78711, NM(302), SITE(117398))))))})}; invoke(t185331, NM(2), SITE(117399), t185332, uint32_t(1)); }); });
}
} }
const Value t185333 = K2_78709; needObject(t185333); Value c2_78715 = get(t185333, NM(186), SITE(117400));
(void)({ const Value t185334 = c2_78715; invoke(t185334, NM(119), SITE(117401), nullptr, uint32_t(0)); });
(void)({ const Value t185335 = l_78714; ({ const Value t185336[] = {Value(function(w12806, "", 2, {l_78714, c2_78715, T6_78711}, 2))}; invoke(t185335, NM(21), SITE(117402), t185336, uint32_t(1)); }); });
(void)({ const Value t185339 = ({ const Value t185337 = T6_78711; ({ const Value t185338[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t185337, NM(204), SITE(117403), t185338, uint32_t(1)); }); }); set(c2_78715, NM(289), t185339, SITE(117404)); t185339; });
(void)({ const double t185340 = 1.0; set(c2_78715, NM(290), Value(t185340), SITE(117405)); t185340; });
(void)({ const Value t185341 = c2_78715; invoke(t185341, NM(291), SITE(117406), nullptr, uint32_t(0)); });
(void)({ P15_78713; undefined; });
return undefined;
}
// summitcross 89409
Value w12808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78732 = c[0]; Value q2_78733 = c[1]; Value T6_78734 = c[2]; 
Value P15_78735 = f419(K2_78732, T6_78734, undefined);
(void)({ const Value t185358 = P15_78735; ({ const Value t185359[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t185358, NM(487), SITE(117412), t185359, uint32_t(2)); }); });
(void)({ const Value t185360 = P15_78735; ({ const Value t185361[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t185360, NM(488), SITE(117413), t185361, uint32_t(5)); }); });
(void)({ const Value t185362 = P15_78735; ({ const Value t185363[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t185362, NM(488), SITE(117414), t185363, uint32_t(5)); }); });
(void)({ const Value t185364 = P15_78735; ({ const Value t185365[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t185364, NM(488), SITE(117415), t185365, uint32_t(5)); }); });
if (truthy(({ const Value t185366[] = {K2_78732}; call(G.out4_2813, undefined, t185366, uint32_t(1)); }))) {
{
(void)({ const Value t185367[] = {K2_78732, q2_78733, Value((-2.3)), made(SHAPE(1526), {TX(1324), TX(2173), Value(1.0), TX(510)})}; call(G.one6_2816, undefined, t185367, uint32_t(4)); });
(void)({ const Value t185368[] = {K2_78732, q2_78733, Value(2.6), made(SHAPE(1914), {Value((-1.0)), TX(1417), TX(510)}), Value(1.0)}; call(G.one6_2816, undefined, t185368, uint32_t(5)); });
}
}
return undefined;
}
// function 90070
Value w12875(const Call& c) { (void)c;   const Value f3_78992 = c.fn->held_()[0];  Value __78993 = c[0]; Value i_78994 = c[1]; 
return ({ const Value t185952[] = {add(i_78994, Value(1.0))}; call(f3_78992, undefined, t185952, uint32_t(1)); });
}
// wands 90164
Value w12889(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79076 = c[0]; 
Value m3_79077 = Value(array());
{ double i_79078 = 0.0;
for (; (i_79078 < 7.0); (i_79078 = (i_79078 + 1.0))) {
{
double a2_79079 = ({ double t186037 = ((-1.0) + ((2.0 * i_79078) / 6.0)); (t186037 + (0.2 * (num(({ const Value t186036[] = {s2_79076, Value(i_79078)}; call(G.hash_268, undefined, t186036, uint32_t(2)); })) - 0.5))); }); double L5_79080 = (0.7 + (0.28 * num(({ const Value t186038[] = {s2_79076, Value(i_79078), Value(2.0)}; call(G.hash_268, undefined, t186038, uint32_t(3)); })))); double X_79081 = (std::sin(a2_79079) * L5_79080); double Y_79082 = (std::cos(a2_79079) * L5_79080);
(void)({ const Value t186039 = m3_79077; ({ const Value t186040[] = {listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((X_79081 - 0.012)), Value(Y_79082)}), listed({Value((X_79081 + 0.012)), Value(Y_79082)}), listed({Value(0.03), Value(0.0)})})}; invoke(t186039, NM(2), SITE(117807), t186040, uint32_t(1)); }); });
for (Walk t186041(listed({Value(0.64), Value(0.93)})); t186041.next();) { Value u_79083 = t186041.now();
{
Value q2_79084 = ({ const Value t186042[] = {s2_79076, Value(i_79078), Value((num(u_79083) * 50.0))}; call(G.hash_268, undefined, t186042, uint32_t(3)); }); double x_79085 = ({ double t186043 = (X_79081 * num(u_79083)); (t186043 + (0.07 * (num(q2_79084) - 0.5))); }); double y_79086 = (Y_79082 * num(u_79083)); double w_79087 = (0.085 + (0.04 * num(q2_79084)));
(void)({ const Value t186044 = m3_79077; ({ const Value t186045[] = {listed({listed({Value((x_79085 - w_79087)), Value((y_79086 - (w_79087 * 0.2)))}), listed({Value((x_79085 - (w_79087 * 0.1))), Value((y_79086 + (w_79087 * 0.75)))}), listed({Value((x_79085 + w_79087)), Value((y_79086 + (w_79087 * 0.25)))}), listed({Value((x_79085 + (w_79087 * 0.2))), Value((y_79086 - (w_79087 * 0.6)))})})}; invoke(t186044, NM(2), SITE(117808), t186045, uint32_t(1)); }); });
}
}
}
} }
return ({ const Value t186046 = global(NM(50), SITE(117809)); ({ const Value t186047[] = {({ const Value t186048[] = {m3_79077}; call(G.many_2855, undefined, t186048, uint32_t(1)); }), made(SHAPE(1775), {Value(true)})}; invoke(t186046, NM(55), SITE(117810), t186047, uint32_t(2)); }); });
}
// function 91097
Value w12946(const Call& c) { (void)c;   const Value P15_79417 = c.fn->held_()[0]; const Value K2_79409 = c.fn->held_()[1]; const Value L5_79414 = c.fn->held_()[2];  Value d_79427 = c[0]; Value share9_79428 = c[1]; 
return ({ const Value t187232 = P15_79417; ({ const Value t187233[] = {(less(d_79427, Value(0.0), 1) ? listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}) : listed({listed({Value(52.0), Value(6.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(21.0), Value(40.0)}), listed({Value(25.0), Value(24.0)}), listed({Value(25.0), Value(8.0)}), listed({Value(34.0), Value(3.0)})})), ({ const Value t187234 = K2_79409; ({ const Value t187235[] = {({ const Value t187236 = get(K2_79409, NM(207), SITE(118477)); ({ const Value t187237[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t187236, NM(193), SITE(118478), t187237, uint32_t(1)); }); }), Value(((0.5 * (0.3 + (0.7 * num(get(L5_79414, NM(501), SITE(118479)))))) * num(share9_79428)))}; invoke(t187234, NM(479), SITE(118480), t187235, uint32_t(2)); }); }), Value(false)}; invoke(t187232, NM(487), SITE(118481), t187233, uint32_t(3)); }); });
}
// shield 91406
Value w12994(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79678 = c[0]; Value q2_79679 = c[1]; Value T6_79680 = c[2]; 
Value P15_79681 = ({ const Value t187966[] = {K2_79678, q2_79679, T6_79680}; call(G.straight2_2888, undefined, t187966, uint32_t(3)); });
(void)({ const Value t187967[] = {K2_79678, P15_79681, Value(0.0), Value(2.2)}; call(G.post_2894, undefined, t187967, uint32_t(4)); });
Value l_79682 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t187968 = P15_79681; ({ const Value t187969[] = {l_79682, ({ const Value t187970 = T6_79680; ({ const Value t187971[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t187970, NM(204), SITE(119015), t187971, uint32_t(1)); }); })}; invoke(t187968, NM(487), SITE(119016), t187969, uint32_t(2)); }); });
(void)({ const Value t187972 = P15_79681; ({ const Value t187973[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t187974 = K2_79678; ({ const Value t187975[] = {G.BLACK9_2844, Value(0.8)}; invoke(t187974, NM(479), SITE(119017), t187975, uint32_t(2)); }); }), Value(1.0)}; invoke(t187972, NM(210), SITE(119018), t187973, uint32_t(3)); }); });
(void)({ const Value t187976 = P15_79681; ({ const Value t187977[] = {TX(12587), Value(0.0), Value(2.24), Value(0.56), ({ const Value t187978 = K2_79678; ({ const Value t187979[] = {G.BLACK9_2844, Value(0.92)}; invoke(t187978, NM(479), SITE(119019), t187979, uint32_t(2)); }); })}; invoke(t187976, NM(39), SITE(119020), t187977, uint32_t(5)); }); });
return undefined;
}
// function 91504
Value w13004(const Call& c) { (void)c;     const Value t188231 = listOf(c[0]); Value a2_79759 = element(t188231, 0.0); Value b_79760 = element(t188231, 1.0); 
return listed({add(a2_79759, Value((num(b_79760) * 0.2))), b_79760});
}
// function 92505
Value w13091(const Call& c) { (void)c;   const Value f3_80122 = c.fn->held_()[0]; const Value r4_80132 = c.fn->held_()[1]; Box* i_80129 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_80130 = num(c.fn->held_()[3]); const Value on14_80135 = c.fn->held_()[4];  Value K3_80138 = c[0]; Value P15_80139 = c[1]; 
return ({ const Value t188887[] = {P15_80139, r4_80132, i_80129->v, Value(X_80130), get(P15_80139, NM(1262), SITE(119567)), K3_80138, on14_80135}; call(f3_80122, undefined, t188887, uint32_t(7)); });
}
// summer2 92709
Value w13106(const Call& c) { Globals& G = *now_; (void)c;     Value e_80162 = c[0]; 
return ({ const bool t188935 = (less(get(e_80162, NM(560), SITE(119601)), Value(130.0), 1) && less(get(e_80162, NM(560), SITE(119602)), Value(270.0), 0)); !t188935 ? Value(t188935) : ({ const Value t188934[] = {e_80162}; call(G.dry_2963, undefined, t188934, uint32_t(1)); }); });
}
// function 92711
Value w13109(const Call& c) { (void)c;   const Value k_80173 = c.fn->held_()[0];  Value q2_80174 = c[0]; 
return ({ const Value t188957 = k_80173; ({ const Value t188958[] = {element(q2_80174, 0.0)}; invoke(t188957, NM(443), SITE(119629), t188958, uint32_t(1)); }); });
}
// species 92816
Value w13113(const Call& c) { (void)c;     Value r4_80178 = c[0]; 
return (less(r4_80178, Value(0.4), 0) ? listed({TX(2569), Value(2.2), Value(5.0)}) : (less(r4_80178, Value(0.66), 0) ? listed({TX(26), Value(0.4), Value(1.1)}) : (less(r4_80178, Value(0.8), 0) ? listed({TX(12810), Value(7.0), Value(13.0)}) : listed({TX(504), Value(0.7), Value(3.0)}))));
}
// species 92921
Value w13116(const Call& c) { (void)c;     Value r4_80181 = c[0]; 
return (less(r4_80181, Value(0.7), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_80181, Value(0.84), 0) ? listed({TX(12812), Value(2.4), Value(4.4)}) : listed({TX(504), Value(0.6), Value(2.6)})));
}
// liner 93830
Value w13167(const Call& c) { (void)c;     Value P15_80375 = c[0]; Value a2_80376 = c[1]; Value b_80377 = c[2]; Value len3_80378 = c[3]; Value q2_80379 = c[4]; Value s2_80380 = c[5]; Value t189227 = c[6]; if (t189227.undef()) t189227 = Value(object()); Value o_80381 = t189227; 
double h4_80382 = (num(len3_80378) * 0.094); Value W9_80383 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_80384 = add(b_80377, Value((num(len3_80378) * 0.075)));
(void)({ const Value t189228 = P15_80375; ({ const Value t189229[] = {listed({listed({a2_80376, add(y_80384, Value((h4_80382 * 0.5)))}), listed({add(a2_80376, Value((num(len3_80378) * 0.035))), add(y_80384, Value((h4_80382 * 0.12)))}), listed({add(a2_80376, Value((num(len3_80378) * 0.11))), y_80384}), listed({add(a2_80376, Value((num(len3_80378) * 0.7))), y_80384}), listed({add(a2_80376, len3_80378), add(y_80384, Value((h4_80382 * 0.72)))}), listed({add(a2_80376, len3_80378), add(y_80384, Value((h4_80382 * 0.86)))}), listed({add(a2_80376, Value((num(len3_80378) * 0.8))), add(y_80384, Value(h4_80382))}), listed({add(a2_80376, Value((num(len3_80378) * 0.1))), add(y_80384, Value(h4_80382))}), listed({add(a2_80376, Value((num(len3_80378) * 0.035))), add(y_80384, Value((h4_80382 * 0.8)))})}), W9_80383}; invoke(t189228, NM(487), SITE(119770), t189229, uint32_t(2)); }); });
(void)({ const Value t189230 = P15_80375; ({ const Value t189231[] = {listed({listed({add(a2_80376, Value((num(len3_80378) * 0.11))), y_80384}), listed({add(a2_80376, Value((num(len3_80378) * 0.7))), y_80384}), listed({add(a2_80376, len3_80378), add(y_80384, Value((h4_80382 * 0.72)))}), listed({add(a2_80376, Value((num(len3_80378) * 0.7))), add(y_80384, Value((h4_80382 * 0.36)))}), listed({add(a2_80376, Value((num(len3_80378) * 0.035))), add(y_80384, Value((h4_80382 * 0.36)))}), listed({add(a2_80376, Value((num(len3_80378) * 0.035))), add(y_80384, Value((h4_80382 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t189230, NM(487), SITE(119771), t189231, uint32_t(3)); }); });
(void)({ const Value t189232 = P15_80375; ({ const Value t189233[] = {listed({listed({add(a2_80376, Value((num(len3_80378) * 0.83))), add(y_80384, Value((h4_80382 * 0.9)))}), listed({add(a2_80376, Value((num(len3_80378) * 0.93))), add(y_80384, Value((h4_80382 * 2.75)))}), listed({add(a2_80376, Value((num(len3_80378) * 0.99))), add(y_80384, Value((h4_80382 * 2.75)))}), listed({add(a2_80376, Value((num(len3_80378) * 0.975))), add(y_80384, Value((h4_80382 * 0.85)))})}), q2_80379}; invoke(t189232, NM(487), SITE(119772), t189233, uint32_t(2)); }); });
(void)({ const Value t189234 = P15_80375; ({ const Value t189235[] = {listed({listed({add(a2_80376, Value((num(len3_80378) * 0.87))), add(y_80384, Value((h4_80382 * 0.8)))}), listed({add(a2_80376, Value((num(len3_80378) * 1.0))), add(y_80384, Value((h4_80382 * 1.05)))}), listed({add(a2_80376, Value((num(len3_80378) * 1.03))), add(y_80384, Value((h4_80382 * 1.0)))}), listed({add(a2_80376, Value((num(len3_80378) * 0.95))), add(y_80384, Value((h4_80382 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t189234, NM(487), SITE(119773), t189235, uint32_t(2)); }); });
(void)({ const Value t189236 = P15_80375; ({ const Value t189237[] = {listed({listed({add(a2_80376, Value((num(len3_80378) * 0.36))), add(y_80384, Value((h4_80382 * 0.3)))}), listed({add(a2_80376, Value((num(len3_80378) * 0.5))), Value((num(y_80384) - (h4_80382 * 0.1)))}), listed({add(a2_80376, Value((num(len3_80378) * 0.62))), add(y_80384, Value((h4_80382 * 0.06)))}), listed({add(a2_80376, Value((num(len3_80378) * 0.56))), add(y_80384, Value((h4_80382 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t189236, NM(487), SITE(119774), t189237, uint32_t(2)); }); });
(void)({ const Value t189238 = P15_80375; ({ const Value t189239[] = {add(a2_80376, Value((num(len3_80378) * 0.33))), Value((num(y_80384) - (h4_80382 * 0.52))), Value((num(len3_80378) * 0.085)), Value((h4_80382 * 0.46)), (truthy(get(o_80381, NM(3322), SITE(119775))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t189238, NM(488), SITE(119776), t189239, uint32_t(5)); }); });
(void)({ const Value t189240 = P15_80375; ({ const Value t189241[] = {add(a2_80376, Value((num(len3_80378) * 0.06))), add(y_80384, Value((h4_80382 * 0.55))), Value((num(len3_80378) * 0.78)), Value((h4_80382 * 0.16)), (truthy(get(o_80381, NM(3322), SITE(119777))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_80379), Value(false)}; invoke(t189240, NM(488), SITE(119778), t189241, uint32_t(6)); }); });
for (Walk t189242(listed({Value(0.1), Value(0.5)})); t189242.next();) { Value u_80385 = t189242.now();
{
(void)({ const Value t189243 = P15_80375; ({ const Value t189244[] = {listed({listed({listed({add(a2_80376, Value((num(len3_80378) * num(u_80385)))), y_80384}), listed({add(a2_80376, Value((num(len3_80378) * num(u_80385)))), add(b_80377, Value((num(len3_80378) * 0.02)))})})}), get(P15_80375, NM(190), SITE(119779)), Value(1.0)}; invoke(t189243, NM(210), SITE(119780), t189244, uint32_t(3)); }); });
(void)({ const Value t189245 = P15_80375; ({ const Value t189246[] = {add(a2_80376, Value((num(len3_80378) * num(u_80385)))), add(b_80377, Value((num(len3_80378) * 0.016))), Value((num(len3_80378) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t189245, NM(349), SITE(119781), t189246, uint32_t(5)); }); });
}
}
(void)({ s2_80380; undefined; });
return undefined;
}
// function 94087
Value w13195(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80554 = c.fn->held_()[0];  Value __80557 = c[0]; Value e_80558 = c[1]; 
return listed({Value(({ double t189726 = ((-26.0) + (num(e_80558) * 5.2)); (t189726 + (2.4 * num(({ const Value t189725[] = {s2_80554, e_80558}; call(G.hash_268, undefined, t189725, uint32_t(2)); })))); })), Value((9.0 + ({ double t189728 = (13.0 * num(({ const Value t189727[] = {s2_80554, e_80558, Value(1.0)}; call(G.hash_268, undefined, t189727, uint32_t(3)); }))); (t189728 * (1.0 - (std::fabs((num(e_80558) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t189729[] = {s2_80554, e_80558, Value(2.0)}; call(G.hash_268, undefined, t189729, uint32_t(3)); }))))), e_80558});
}
// bouldering 95467
Value w13337(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81428 = c[0]; Value q2_81429 = c[1]; Value T6_81430 = c[2]; 
Value P15_81431 = f419(K2_81428, T6_81430, undefined);
(void)({ const Value t192145[] = {P15_81431, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_81429, NM(532), SITE(121557))}; call(G.rockOf_3039, undefined, t192145, uint32_t(6)); });
(void)({ const Value t192146 = P15_81431; ({ const Value t192147[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t192146, NM(488), SITE(121558), t192147, uint32_t(5)); }); });
double u_81432 = (0.5 - (0.5 * std::cos(num(({ double t192148 = (num(get(K2_81428, NM(507), SITE(121559))) * 0.25); add(Value(t192148), get(q2_81429, NM(532), SITE(121560))); }))))); double b_81433 = (0.4 + (2.0 * u_81432));
(void)({ const Value t192149[] = {K2_81428, get(q2_81429, NM(522), SITE(121561)), ({ const Value t192150 = P15_81431; ({ const Value t192151[] = {Value(((-2.9) + (0.1 * std::fabs((b_81433 - 1.2)))))}; invoke(t192150, NM(481), SITE(121562), t192151, uint32_t(1)); }); }), ({ const Value t192152 = P15_81431; ({ const Value t192153[] = {Value((b_81433 - 0.2))}; invoke(t192152, NM(485), SITE(121563), t192153, uint32_t(1)); }); }), Value(((num(get(q2_81429, NM(532), SITE(121564))) * 3.0) + 7.0)), made(SHAPE(1965), {Value(1.0), TX(12879), TX(12880), made(SHAPE(1716), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K2_81428, NM(507), SITE(121565))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_3029, undefined, t192149, uint32_t(6)); });
(void)({ const Value t192154[] = {K2_81428, q2_81429, Value((-4.6)), made(SHAPE(124), {TX(1417), Value(1.0)})}; call(G.one7_3028, undefined, t192154, uint32_t(4)); });
(void)({ const Value t192155[] = {K2_81428, q2_81429, Value(3.8), made(SHAPE(124), {TX(1324), Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t192155, uint32_t(5)); });
return undefined;
}
// campfire 95488
Value w13339(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81439 = c[0]; Value q2_81440 = c[1]; Value T6_81441 = c[2]; 
Value P15_81442 = f419(K2_81439, T6_81441, undefined); double n3_81443 = (3.0 + double(i32((num(({ const Value t192172 = T6_81441; ({ const Value t192173[] = {Value(1.0)}; invoke(t192172, NM(61), SITE(121577), t192173, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_81444 = 0.0;
for (; (e_81444 < 7.0); (e_81444 = (e_81444 + 1.0))) {
(void)({ const Value t192175 = P15_81442; ({ const Value t192176[] = {Value(((-0.75) + (e_81444 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t192175, NM(349), SITE(121578), t192176, uint32_t(5)); }); });
} }
(void)({ const Value t192177[] = {K2_81439, P15_81442, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_3040, undefined, t192177, uint32_t(5)); });
{ double e_81445 = 0.0;
for (; (e_81445 < n3_81443); (e_81445 = (e_81445 + 1.0))) {
{
Value d_81446 = ({ Value t192179 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t192179, e_81445); });
(void)({ const Value t192180[] = {K2_81439, q2_81440, d_81446, made(SHAPE(1949), {TX(1324), Value((less(d_81446, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_81445) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_81445)}; call(G.one7_3028, undefined, t192180, uint32_t(5)); });
}
} }
(void)({ const Value t192181[] = {P15_81442, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t192182 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t192182, Jmod(std::fabs(num(get(q2_81440, NM(532), SITE(121579)))), 3.0)); })}; call(G.tent_3037, undefined, t192181, uint32_t(5)); });
if (less(({ const Value t192183 = T6_81441; ({ const Value t192184[] = {Value(5.0)}; invoke(t192183, NM(61), SITE(121580), t192184, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t192185[] = {K2_81439, q2_81440, Value(9.0), TX(1738), Value(5.4), ({ Value t192186 = G.PAINT2_3032; element(t192186, Jmod(std::fabs(num(get(q2_81440, NM(532), SITE(121581)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3033, undefined, t192185, uint32_t(7)); });
}
return undefined;
}
// oldwreck 95914
Value w13384(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81685 = c[0]; Value q2_81686 = c[1]; Value T6_81687 = c[2]; 
if (!truthy(({ const Value t192762[] = {K2_81685, q2_81686}; call(G.byWater_3023, undefined, t192762, uint32_t(2)); }))) {
return undefined;
}
Value P15_81688 = f419(K2_81685, T6_81687, undefined);
(void)({ const Value t192763 = P15_81688; ({ const Value t192764[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t192763, NM(487), SITE(121926), t192764, uint32_t(2)); }); });
(void)({ const Value t192765 = P15_81688; ({ const Value t192766[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t192765, NM(487), SITE(121927), t192766, uint32_t(2)); }); });
(void)({ const Value t192767 = P15_81688; ({ const Value t192768[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t192767, NM(487), SITE(121928), t192768, uint32_t(3)); }); });
(void)({ const Value t192769 = P15_81688; ({ const Value t192770[] = {({ const Value t192771 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t192772[] = {Value(function(w13385, "", 1, {}, 2))}; invoke(t192771, NM(16), SITE(121929), t192772, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t192769, NM(210), SITE(121930), t192770, uint32_t(3)); }); });
(void)({ const Value t192773 = P15_81688; ({ const Value t192774[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t192773, NM(487), SITE(121931), t192774, uint32_t(3)); }); });
if (truthy(({ const Value t192778 = ({ const Value t192775[] = {K2_81685}; call(G.out5_3025, undefined, t192775, uint32_t(1)); }); !truthy(t192778) ? t192778 : Value(less(({ const Value t192776 = T6_81687; ({ const Value t192777[] = {Value(1.0)}; invoke(t192776, NM(61), SITE(121932), t192777, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t192779[] = {K2_81685, q2_81686, Value((-6.4)), made(SHAPE(299), {TX(1079), Value(1.0)})}; call(G.one7_3028, undefined, t192779, uint32_t(4)); });
}
return undefined;
}
// tractorold 96371
Value w13441(const Call& c) { (void)c;     Value K2_81992 = c[0]; Value q2_81993 = c[1]; Value T6_81994 = c[2]; 
Value P15_81995 = f419(K2_81992, T6_81994, made(SHAPE(273), {Value((less(({ const Value t193491 = T6_81994; ({ const Value t193492[] = {Value(1.0)}; invoke(t193491, NM(61), SITE(122366), t193492, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_81996 = ({ Value t193493 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t193493, Jmod(std::fabs(num(get(q2_81993, NM(532), SITE(122367)))), 3.0)); });
(void)({ const Value t193494 = T6_81994; ({ const Value t193495[] = {get(T6_81994, NM(7), SITE(122368)), get(T6_81994, NM(8), SITE(122369)), Value(1.8)}; invoke(t193494, NM(239), SITE(122370), t193495, uint32_t(3)); }); });
(void)({ const Value t193496 = P15_81995; ({ const Value t193497[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_81996}; invoke(t193496, NM(488), SITE(122371), t193497, uint32_t(5)); }); });
(void)({ const Value t193498 = P15_81995; ({ const Value t193499[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P15_81995, NM(190), SITE(122372)), Value(1.6)}; invoke(t193498, NM(210), SITE(122373), t193499, uint32_t(3)); }); });
(void)({ const Value t193500 = P15_81995; ({ const Value t193501[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P15_81995, NM(190), SITE(122374)), Value(2.2)}; invoke(t193500, NM(210), SITE(122375), t193501, uint32_t(3)); }); });
(void)({ const Value t193502 = P15_81995; ({ const Value t193503[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_81996}; invoke(t193502, NM(488), SITE(122376), t193503, uint32_t(5)); }); });
(void)({ const Value t193504 = P15_81995; ({ const Value t193505[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t193504, NM(349), SITE(122377), t193505, uint32_t(4)); }); });
(void)({ const Value t193506 = P15_81995; ({ const Value t193507[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_81996}; invoke(t193506, NM(349), SITE(122378), t193507, uint32_t(4)); }); });
(void)({ const Value t193508 = P15_81995; ({ const Value t193509[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t193508, NM(349), SITE(122379), t193509, uint32_t(4)); }); });
(void)({ const Value t193510 = P15_81995; ({ const Value t193511[] = {Value(1.3), Value(0.42), Value(0.2), c2_81996}; invoke(t193510, NM(349), SITE(122380), t193511, uint32_t(4)); }); });
return undefined;
}
// raft 97102
Value f13510(double a2_82468, Value q2_82469, Value P15_82466) { 
(void)({ const Value t194856 = P15_82466; ({ const Value t194857[] = {listed({listed({Value((a2_82468 - 3.0)), Value(0.1)}), listed({Value((a2_82468 - 3.2)), Value(0.7)}), listed({Value((a2_82468 - 2.6)), Value(1.0)}), listed({Value((a2_82468 + 2.6)), Value(1.0)}), listed({Value((a2_82468 + 3.3)), Value(0.8)}), listed({Value((a2_82468 + 3.0)), Value(0.1)})}), q2_82469}; invoke(t194856, NM(487), SITE(123205), t194857, uint32_t(2)); }); });
(void)({ const Value t194858 = P15_82466; ({ const Value t194859[] = {listed({listed({listed({Value((a2_82468 - 2.8)), Value(0.55)}), listed({Value((a2_82468 + 2.9)), Value(0.55)})})}), ({ const Value t194860 = q2_82469; ({ const Value t194861[] = {Value(function(w13511, "", 1, {}, 2))}; invoke(t194860, NM(16), SITE(123206), t194861, uint32_t(1)); }); }), Value(1.0)}; invoke(t194858, NM(210), SITE(123207), t194859, uint32_t(3)); }); });
(void)({ const Value t194862 = P15_82466; ({ const Value t194863[] = {Value((a2_82468 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t194862, NM(488), SITE(123208), t194863, uint32_t(5)); }); });
(void)({ const Value t194864 = P15_82466; ({ const Value t194865[] = {Value((a2_82468 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t194864, NM(488), SITE(123209), t194865, uint32_t(5)); }); });
(void)({ const Value t194866 = P15_82466; ({ const Value t194867[] = {listed({listed({listed({Value((a2_82468 - 1.8)), Value(1.1)}), listed({Value((a2_82468 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_82468 + 1.4)), Value(1.1)}), listed({Value((a2_82468 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t194866, NM(210), SITE(123210), t194867, uint32_t(3)); }); });
return undefined;
}
// over32 97273
Value w13514(const Call& c) { (void)c;     Value first4_82491 = c[0]; 
return Value(function(w13515, "", 9, {first4_82491}, 2));
}
// gum 98037
Value w13589(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195267[] = {Value(6.0), G.gum_3090}; call(G.set6_3077, undefined, t195267, uint32_t(2)); });
}
// r4 98423
Value f13646(double e_83021, Value T6_83013, Box* j_83016) { 
return ({ const Value t195554 = T6_83013; ({ const Value t195555[] = {Value(((80.0 + (num(j_83016->v) * 5.0)) + e_83021))}; invoke(t195554, NM(61), SITE(123495), t195555, uint32_t(1)); }); });
}
// kudus 98469
Value w13654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83059 = c[0]; Value q2_83060 = c[1]; Value T6_83061 = c[2]; 
(void)({ Value t195631 = ({ const Value t195630[] = {T6_83061, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3122, undefined, t195630, uint32_t(4)); }); f3004(K2_83059, q2_83060, T6_83061, TX(13036), t195631, 14.0, made(SHAPE(2035), {Value(function(w13655, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// walkers 98550
Value w13674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83139 = c[0]; Value q2_83140 = c[1]; Value T6_83141 = c[2]; 
Value n3_83142 = ({ const Value t195775[] = {T6_83141, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t195775, uint32_t(4)); }); const Value t195777 = listOf(({ const Value t195776[] = {K2_83139, q2_83140, T6_83141, Value(34.0), Value(1.2)}; call(G.walkOf_3129, undefined, t195776, uint32_t(5)); })); Value X_83143 = element(t195777, 0.0); Value dir_83144 = element(t195777, 1.0); Value walk6_83145 = element(t195777, 2.0);
{ double j_83146 = 0.0;
for (; less(Value(j_83146), n3_83142, 0); (j_83146 = (j_83146 + 1.0))) {
{
double x_83147 = (num(X_83143) - ((num(dir_83144) * j_83146) * 1.15)); Value i_83148 = ({ Value t195779 = get(q2_83140, NM(532), SITE(123642)); add(t195779, Value((j_83146 * 7.0))); }); Value z_83149 = ({ Value t195780 = get(q2_83140, NM(522), SITE(123643)); add(t195780, Value((0.3 * double(i32(j_83146) & i32(1.0))))); }); Value w_83150 = ({ const Value t195781 = T6_83141; ({ const Value t195782[] = {Value((10.0 + j_83146))}; invoke(t195781, NM(61), SITE(123644), t195782, uint32_t(1)); }); });
if (less(w_83150, Value(0.6), 0)) {
{
(void)f3007(K2_83139, Value(x_83147), z_83149, i_83148, made(SHAPE(1524), {dir_83144, add(walk6_83145, Value(j_83146))}));
Value P15_83151 = ({ const Value t195783[] = {K2_83139, Value(x_83147), z_83149, get(T6_83141, NM(190), SITE(123645)), dir_83144}; call(G.spot_3115, undefined, t195783, uint32_t(5)); }); Value k_83152 = ({ const Value t195784 = T6_83141; ({ const Value t195785[] = {Value((20.0 + j_83146))}; invoke(t195784, NM(61), SITE(123646), t195785, uint32_t(1)); }); });
if (less(k_83152, Value(0.3), 0)) {
(void)({ const Value t195786[] = {P15_83151, ({ const Value t195787 = T6_83141; ({ const Value t195788[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t195787, NM(204), SITE(123647), t195788, uint32_t(1)); }); }), Value(1.78), ({ const Value t195789 = T6_83141; ({ const Value t195790[] = {({ Value t195791 = G.FRUIT2_3133; element(t195791, Jmod(j_83146, 5.0)); })}; invoke(t195789, NM(204), SITE(123648), t195790, uint32_t(1)); }); })}; call(G.basin_3126, undefined, t195786, uint32_t(4)); });
} else {
if (less(k_83152, Value(0.55), 0)) {
(void)({ const Value t195792[] = {P15_83151, ({ const Value t195793 = T6_83141; ({ const Value t195794[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195793, NM(204), SITE(123649), t195794, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_3127, undefined, t195792, uint32_t(3)); });
} else {
if (less(k_83152, Value(0.75), 0)) {
(void)({ const Value t195795[] = {P15_83151, ({ const Value t195796 = T6_83141; ({ const Value t195797[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t195796, NM(204), SITE(123650), t195797, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_3128, undefined, t195795, uint32_t(3)); });
} else {
(void)({ const Value t195798 = P15_83151; ({ const Value t195799[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t195800 = T6_83141; ({ const Value t195801[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t195800, NM(204), SITE(123651), t195801, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_83151, NM(302), SITE(123652))))))}; invoke(t195798, NM(210), SITE(123653), t195799, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t195802 = T6_83141; ({ const Value t195803[] = {Value((30.0 + j_83146))}; invoke(t195802, NM(61), SITE(123654), t195803, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t195804 = K2_83139; ({ const Value t195805[] = {Value((x_83147 - (num(dir_83144) * 0.8))), z_83149, ({ Obj* t195806 = object(4); copyInto(t195806, ({ const Value t195807 = K2_83139; ({ const Value t195808[] = {add(i_83148, Value(3.0))}; invoke(t195807, NM(578), SITE(123655), t195808, uint32_t(1)); }); })); t195806->put(NM(152), Value(0.6)); t195806->put(NM(370), dir_83144); t195806->put(NM(784), Value((num(walk6_83145) * 1.5))); Value{t195806}; })}; invoke(t195804, NM(579), SITE(123656), t195805, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t195809 = K2_83139; ({ const Value t195810[] = {Value(x_83147), z_83149, ({ Obj* t195811 = object(6); copyInto(t195811, ({ const Value t195812 = K2_83139; ({ const Value t195813[] = {i_83148}; invoke(t195812, NM(578), SITE(123657), t195813, uint32_t(1)); }); })); t195811->put(NM(370), dir_83144); t195811->put(NM(784), add(walk6_83145, Value(j_83146))); t195811->put(NM(297), Value((less(({ const Value t195814 = T6_83141; ({ const Value t195815[] = {Value((40.0 + j_83146))}; invoke(t195814, NM(61), SITE(123658), t195815, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t195811->put(NM(597), ({ const Value t195816[] = {K2_83139, i_83148}; call(G.shirtOf_3125, undefined, t195816, uint32_t(2)); })); t195811->put(NM(84), (less(({ const Value t195817 = T6_83141; ({ const Value t195818[] = {Value((41.0 + j_83146))}; invoke(t195817, NM(61), SITE(123659), t195818, uint32_t(1)); }); }), Value(0.3), 0) ? TX(510) : ({ 0.0; undefined; }))); Value{t195811}; })}; invoke(t195809, NM(579), SITE(123660), t195810, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// pumpWheel 98968
Value w13726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83418 = c[0]; Value P15_83419 = c[1]; Value mat5_83420 = c[2]; Value x_83421 = c[3]; Value t196692 = c[4]; if (t196692.undef()) t196692 = Value(8.4); Value h4_83422 = t196692; 
Value steel_83423 = ({ const Value t196693[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_83420, undefined, t196693, uint32_t(1)); });
(void)({ const Value t196694 = P15_83419; ({ const Value t196695[] = {listed({listed({listed({Value((num(x_83421) - 1.2)), Value(0.0)}), listed({x_83421, h4_83422})}), listed({listed({add(x_83421, Value(1.2)), Value(0.0)}), listed({x_83421, h4_83422})}), listed({listed({Value((num(x_83421) - 0.85)), Value((num(h4_83422) * 0.3))}), listed({add(x_83421, Value(0.85)), Value((num(h4_83422) * 0.3))})}), listed({listed({Value((num(x_83421) - 0.55)), Value((num(h4_83422) * 0.56))}), listed({add(x_83421, Value(0.55)), Value((num(h4_83422) * 0.56))})}), listed({listed({Value((num(x_83421) - 1.15)), Value(0.1)}), listed({add(x_83421, Value(0.8)), Value((num(h4_83422) * 0.3))})}), listed({listed({add(x_83421, Value(0.85)), Value((num(h4_83422) * 0.3))}), listed({Value((num(x_83421) - 0.55)), Value((num(h4_83422) * 0.56))})})}), steel_83423, Value(Jmax(1.0, (0.11 * num(get(P15_83419, NM(302), SITE(124218))))))}; invoke(t196694, NM(210), SITE(124219), t196695, uint32_t(3)); }); });
(void)({ const Value t196696 = P15_83419; ({ const Value t196697[] = {listed({listed({Value((num(x_83421) - 1.2)), add(h4_83422, Value(0.1))}), listed({Value((num(x_83421) - 3.1)), add(h4_83422, Value(0.8))}), listed({Value((num(x_83421) - 3.1)), Value((num(h4_83422) - 0.5))})}), steel_83423}; invoke(t196696, NM(487), SITE(124220), t196697, uint32_t(2)); }); });
(void)({ const Value t196698[] = {K2_83418, P15_83419, x_83421, add(h4_83422, Value(0.1)), Value(1.7), Value(14.0), steel_83423}; call(G.wheel5_3143, undefined, t196698, uint32_t(7)); });
return undefined;
}
// nest 99169
Value w13755(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83572 = c[0]; Value i_83573 = c[1]; Value T6_83574 = c[2]; 
if (!truthy(({ const Value t197138[] = {K2_83572, i_83573, Value((-9.0)), Value(9.0)}; call(G.wide2_3142, undefined, t197138, uint32_t(4)); }))) {
return undefined;
}
Value P15_83575 = ({ const Value t197139[] = {K2_83572, i_83573, T6_83574}; call(G.at9_3141, undefined, t197139, uint32_t(3)); });
(void)({ Value t197142 = get(i_83573, NM(103), SITE(124515)); Value t197143 = get(i_83573, NM(522), SITE(124516)); double t197144 = (10.0 + (2.0 * num(({ const Value t197140 = T6_83574; ({ const Value t197141[] = {Value(1.0)}; invoke(t197140, NM(61), SITE(124517), t197141, uint32_t(1)); }); })))); Value t197145 = get(i_83573, NM(516), SITE(124518)); f3003(K2_83572, TX(2169), t197142, t197143, Value(t197144), t197145, get(T6_83574, NM(484), SITE(124519)), undefined, undefined); });
(void)({ Value t197146 = get(T6_83574, NM(484), SITE(124520)); f3013(K2_83572, P15_83575, t197146, (-0.9), 4.4, 2.7, 2.0, get(i_83573, NM(516), SITE(124521))); });
if (less(({ const Value t197147 = T6_83574; ({ const Value t197148[] = {Value(2.0)}; invoke(t197147, NM(61), SITE(124522), t197148, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t197149 = get(T6_83574, NM(484), SITE(124523)); f3013(K2_83572, P15_83575, t197149, 3.0, 4.9, 1.3, 1.1, add(get(i_83573, NM(516), SITE(124524)), Value(1.0))); });
}
if (less(({ const Value t197150 = T6_83574; ({ const Value t197151[] = {Value(3.0)}; invoke(t197150, NM(61), SITE(124525), t197151, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t197152[] = {K2_83572, ({ const Value t197153[] = {K2_83572, get(i_83573, NM(516), SITE(124526)), Value(0.0)}; call(G.day10_3104, undefined, t197153, uint32_t(3)); }), Value(function(w13756, "", 0, {K2_83572, i_83573}, 2))}; call(G.show_3106, undefined, t197152, uint32_t(3)); });
}
return undefined;
}
// market 99374
Value w13777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83697 = c[0]; Value i_83698 = c[1]; Value T6_83699 = c[2]; 
if (!truthy(({ const Value t197603[] = {K2_83697, i_83698, Value((-26.0)), Value(26.0)}; call(G.wide2_3142, undefined, t197603, uint32_t(4)); }))) {
return undefined;
}
Value wood5_83700 = ({ const Value t197604 = T6_83699; ({ const Value t197605[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t197604, NM(484), SITE(124874), t197605, uint32_t(1)); }); }); Value on14_83701 = ({ const Value t197606[] = {K2_83697, get(i_83698, NM(516), SITE(124875)), Value((-2.0))}; call(G.day10_3104, undefined, t197606, uint32_t(3)); }); Value nite_83702 = ({ const Value t197607[] = {K2_83697, get(i_83698, NM(516), SITE(124876))}; call(G.lamp4_3105, undefined, t197607, uint32_t(2)); });
for (Walk t197608(listed({Value((-23.0)), Value(24.0)})); t197608.next();) { Value a2_83703 = t197608.now();
(void)({ Value t197609 = add(get(i_83698, NM(103), SITE(124877)), a2_83703); Value t197610 = add(get(i_83698, NM(522), SITE(124878)), Value(1.0)); Value t197611 = add(get(i_83698, NM(516), SITE(124879)), a2_83703); f3003(K2_83697, TX(2178), t197609, t197610, Value(8.0), t197611, get(T6_83699, NM(484), SITE(124880)), undefined, undefined); });
}
{ Box* e_83704 = box(Value(0.0));
for (bool t197612 = false;; t197612 = true) { if (t197612) { e_83704 = box(e_83704->v); (e_83704->v = Value((num(e_83704->v) + 1.0)));
 } if (!less(e_83704->v, Value(7.0), 0)) break;
{
Value P15_83705 = ({ const Value t197613[] = {K2_83697, i_83698, T6_83699, Value(((-18.0) + (num(e_83704->v) * 5.6)))}; call(G.at9_3141, undefined, t197613, uint32_t(4)); }); double h4_83706 = (2.0 + (0.5 * num(({ const Value t197614 = T6_83699; ({ const Value t197615[] = {e_83704->v}; invoke(t197614, NM(61), SITE(124881), t197615, uint32_t(1)); }); })))); Value cl_83707 = ({ Value t197617 = G.STRONG_3112; element(t197617, Jmod(num(({ Value t197616 = get(i_83698, NM(516), SITE(124882)); add(t197616, Value((num(e_83704->v) * 4.0))); })), 9.0)); });
(void)({ const Value t197618 = P15_83705; ({ const Value t197619[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_83706)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_83706 + 0.2))})})}), wood5_83700, Value(Jmax(1.1, (0.08 * num(get(P15_83705, NM(302), SITE(124883))))))}; invoke(t197618, NM(210), SITE(124884), t197619, uint32_t(3)); }); });
if (truthy(double(i32(num(e_83704->v)) & i32(1.0)))) {
{
Value l_83708 = listed({listed({Value((-2.6)), Value((h4_83706 - 0.1))}), listed({Value(0.0), Value((h4_83706 + 0.9))}), listed({Value(2.7), Value((h4_83706 + 0.1))})});
{ double q2_83709 = 6.0;
for (; (q2_83709 >= 0.0); (q2_83709 = (q2_83709 - 1.0))) {
(void)({ const Value t197621 = l_83708; ({ const Value t197622[] = {listed({Value(((-2.6) + (q2_83709 * 0.88))), Value(((h4_83706 - 0.3) + (truthy(double(i32(q2_83709) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t197621, NM(2), SITE(124885), t197622, uint32_t(1)); }); });
} }
(void)({ const Value t197623 = P15_83705; ({ const Value t197624[] = {l_83708, ({ const Value t197625 = T6_83699; ({ const Value t197626[] = {cl_83707}; invoke(t197625, NM(484), SITE(124886), t197626, uint32_t(1)); }); })}; invoke(t197623, NM(487), SITE(124887), t197624, uint32_t(2)); }); });
}
} else {
(void)({ const Value t197627 = P15_83705; ({ const Value t197628[] = {listed({listed({Value((-2.5)), Value((h4_83706 - 0.15))}), listed({Value((-2.3)), Value((h4_83706 + 0.15))}), listed({Value(2.4), Value((h4_83706 + 0.35))}), listed({Value(2.6), Value(h4_83706)})}), ({ const Value t197629 = T6_83699; ({ const Value t197630[] = {cl_83707}; invoke(t197629, NM(484), SITE(124888), t197630, uint32_t(1)); }); })}; invoke(t197627, NM(487), SITE(124889), t197628, uint32_t(2)); }); });
}
(void)({ const Value t197631[] = {K2_83697, on14_83701, Value(function(w13778, "", 0, {P15_83705, wood5_83700, T6_83699, Value(reinterpret_cast<uint64_t>(e_83704), 0)}, 2))}; call(G.show_3106, undefined, t197631, uint32_t(3)); });
if (less(nite_83702, Value(0.01), 1)) {
{
(void)({ const Value t197632 = P15_83705; ({ const Value t197633[] = {Value(0.0), Value((h4_83706 - 0.3)), Value(0.09), ({ const Value t197634 = K2_83697; ({ const Value t197635[] = {G.WARM13_3110, Value((0.95 * num(nite_83702)))}; invoke(t197634, NM(479), SITE(124890), t197635, uint32_t(2)); }); })}; invoke(t197632, NM(349), SITE(124891), t197633, uint32_t(4)); }); });
(void)({ const Value t197636[] = {K2_83697, ({ const Value t197637 = P15_83705; ({ const Value t197638[] = {Value(0.0)}; invoke(t197637, NM(481), SITE(124892), t197638, uint32_t(1)); }); }), ({ const Value t197639 = P15_83705; ({ const Value t197640[] = {Value((h4_83706 - 0.4))}; invoke(t197639, NM(485), SITE(124893), t197640, uint32_t(1)); }); }), Value((2.4 * num(get(P15_83705, NM(302), SITE(124894))))), G.WARM13_3110, Value((0.4 * num(nite_83702)))}; call(G.glow2_2850, undefined, t197636, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t197641[] = {K2_83697, on14_83701, Value(function(w13779, "", 0, {K2_83697, i_83698}, 2))}; call(G.show_3106, undefined, t197641, uint32_t(3)); });
return undefined;
}
// shop 100071
Value w13809(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83928 = c[0]; Value i_83929 = c[1]; Value B14_83930 = c[2]; Value T6_83931 = c[3]; 
Value P15_83932 = ({ const Value t198318[] = {K2_83928, ({ const Value t198319 = B14_83930; ({ const Value t198320[] = {Value(0.0)}; invoke(t198319, NM(481), SITE(125336), t198320, uint32_t(1)); }); }), ({ const Value t198321 = B14_83930; ({ const Value t198322[] = {Value(0.0)}; invoke(t198321, NM(485), SITE(125337), t198322, uint32_t(1)); }); }), get(B14_83930, NM(302), SITE(125338)), get(T6_83931, NM(190), SITE(125339))}; call(G.pen4_2849, undefined, t198318, uint32_t(5)); }); Value mat5_83933 = Value(function(w13810, "mat5", 1, {K2_83928, T6_83931}, 2)); Value acc_83934 = f13810(get(T6_83931, NM(1089), SITE(125340)), K2_83928, T6_83931); Value k_83935 = ({ const Value t198323[] = {i_83929}; call(G.look2_3154, undefined, t198323, uint32_t(1)); }); const Value t198324 = K2_83928; needObject(t198324); Value L5_83937 = get(t198324, NM(207), SITE(125341));
(void)({ const double t198325 = 1.0; set(get(K2_83928, NM(186), SITE(125342)), NM(290), Value(t198325), SITE(125343)); t198325; });
(void)({ Value t198327 = get(K2_83928, NM(186), SITE(125345)); ({ const Value t198326 = get(T6_83931, NM(190), SITE(125344)); set(t198327, NM(289), t198326, SITE(125346)); t198326; }); });
if (equal(k_83935, TX(529))) {
{
Value o_83940 = f13810(G.PLASTER_1262, K2_83928, T6_83931); Value w_83941 = f13810(listed({Value(250.0), Value(246.0), Value(232.0)}), K2_83928, T6_83931); Value glass3_83942 = ({ const Value t198328 = K2_83928; ({ const Value t198329[] = {({ const Value t198330 = K2_83928; ({ const Value t198331[] = {({ const Value t198332 = T6_83931; ({ const Value t198333[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; invoke(t198332, NM(892), SITE(125347), t198333, uint32_t(1)); }); }), G.WARM13_3110, Value((0.7 * num(get(L5_83937, NM(65), SITE(125348)))))}; invoke(t198330, NM(480), SITE(125349), t198331, uint32_t(3)); }); })}; invoke(t198328, NM(479), SITE(125350), t198329, uint32_t(1)); }); });
if (!truthy(get(T6_83931, NM(656), SITE(125351)))) {
{
(void)({ const Value t198334 = P15_83932; ({ const Value t198335[] = {listed({listed({Value((-1.5)), Value(3.9)}), listed({Value((-1.5)), Value(14.2)}), listed({Value(0.3), Value(14.2)}), listed({Value(0.3), Value(12.9)}), listed({Value(0.9), Value(12.9)}), listed({Value(0.9), Value(11.2)}), listed({Value(1.5), Value(11.2)}), listed({Value(1.5), Value(3.9)})}), o_83940}; invoke(t198334, NM(487), SITE(125352), t198335, uint32_t(2)); }); });
(void)({ const Value t198336 = P15_83932; ({ const Value t198337[] = {listed({listed({listed({Value((-1.1)), Value(14.2)}), listed({Value((-1.1)), Value(16.0)})}), listed({listed({Value((-0.1)), Value(14.2)}), listed({Value((-0.1)), Value(16.0)})})}), ({ const Value t198338 = K2_83928; ({ const Value t198339[] = {({ const Value t198340 = T6_83931; ({ const Value t198341[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t198340, NM(892), SITE(125353), t198341, uint32_t(1)); }); })}; invoke(t198338, NM(479), SITE(125354), t198339, uint32_t(1)); }); }), Value(1.2)}; invoke(t198336, NM(210), SITE(125355), t198337, uint32_t(3)); }); });
(void)({ const Value t198342 = P15_83932; ({ const Value t198343[] = {listed({listed({Value((-3.6)), Value(3.9)}), listed({Value((-3.6)), Value(7.2)}), listed({Value((-3.2)), Value(7.6)}), listed({Value(3.2), Value(7.6)}), listed({Value(3.6), Value(7.2)}), listed({Value(3.6), Value(3.9)})}), o_83940}; invoke(t198342, NM(487), SITE(125356), t198343, uint32_t(2)); }); });
(void)({ const Value t198344 = P15_83932; ({ const Value t198345[] = {Value((-3.4)), Value(6.1), Value(6.8), Value(1.0), glass3_83942}; invoke(t198344, NM(488), SITE(125357), t198345, uint32_t(5)); }); });
(void)({ const Value t198346 = P15_83932; ({ const Value t198347[] = {({ const Value t198348 = global(NM(122), SITE(125358)); ({ const Value t198349[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w13812, "", 2, {}, 2))}; invoke(t198348, NM(123), SITE(125359), t198349, uint32_t(2)); }); }), w_83941, Value(1.2)}; invoke(t198346, NM(210), SITE(125360), t198347, uint32_t(3)); }); });
for (Walk t198350(listed({Value(5.75), Value(7.25)})); t198350.next();) { Value y_83945 = t198350.now();
(void)({ const Value t198351 = P15_83932; ({ const Value t198352[] = {Value((-3.6)), y_83945, Value(7.2), Value(0.1), w_83941, Value(false)}; invoke(t198351, NM(488), SITE(125361), t198352, uint32_t(6)); }); });
}
}
}
(void)({ const Value t198353 = P15_83932; ({ const Value t198354[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.0)}), listed({Value((-8.7)), Value(3.6)}), listed({Value((-8.0)), Value(3.9)}), listed({Value(9.0), Value(3.9)}), listed({Value(9.7), Value(3.6)}), listed({Value(10.0), Value(3.0)}), listed({Value(10.0), Value(0.0)})}), o_83940}; invoke(t198353, NM(487), SITE(125362), t198354, uint32_t(2)); }); });
for (Walk t198355(listed({Value(3.05), Value(3.3), Value(3.55)})); t198355.next();) { Value y_83946 = t198355.now();
(void)({ const Value t198356 = P15_83932; ({ const Value t198357[] = {Value((-8.9)), y_83946, Value(18.8), Value(0.09), w_83941, Value(false)}; invoke(t198356, NM(488), SITE(125363), t198357, uint32_t(6)); }); });
}
if (!truthy(get(T6_83931, NM(656), SITE(125364)))) {
{
(void)({ const Value t198358 = P15_83932; ({ const Value t198359[] = {G.NDEGE_1261, Value(0.0), Value(9.45), ({ const Value t198360[] = {G.NDEGE_1261, Value(2.15), Value(0.66)}; call(G.fitOf_1205, undefined, t198360, uint32_t(3)); }), ({ const Value t198361 = K2_83928; ({ const Value t198362[] = {({ const Value t198363 = K2_83928; ({ const Value t198364[] = {({ const Value t198365 = T6_83931; ({ const Value t198366[] = {listed({Value(128.0), Value(62.0), Value(44.0)})}; invoke(t198365, NM(892), SITE(125365), t198366, uint32_t(1)); }); }), G.WARM13_3110, Value((0.8 * num(get(L5_83937, NM(65), SITE(125366)))))}; invoke(t198363, NM(480), SITE(125367), t198364, uint32_t(3)); }); }), Value(0.96)}; invoke(t198361, NM(479), SITE(125368), t198362, uint32_t(2)); }); })}; invoke(t198358, NM(39), SITE(125369), t198359, uint32_t(5)); }); });
}
}
(void)({ const Value t198367 = T6_83931; ({ const Value t198368[] = {B14_83930}; invoke(t198367, NM(647), SITE(125370), t198368, uint32_t(1)); }); });
(void)({ const Value t198369 = P15_83932; ({ const Value t198370[] = {listed({listed({listed({Value(10.3), Value(0.0)}), listed({Value(10.05), Value(2.9)})})}), f13810(listed({Value(134.0), Value(104.0), Value(74.0)}), K2_83928, T6_83931), Value(Jmax(1.4, (0.14 * num(get(B14_83930, NM(302), SITE(125371))))))}; invoke(t198369, NM(210), SITE(125372), t198370, uint32_t(3)); }); });
}
} else {
if (equal(k_83935, TX(528))) {
{
Value c2_83947 = ({ Value t198371 = G.STRONG_3112; element(t198371, double(i32((num(f13811(1.0, i_83929)) * 7.0)) | i32(0.0))); });
(void)({ const Value t198372 = P15_83932; ({ const Value t198373[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f13810(c2_83947, K2_83928, T6_83931)}; invoke(t198372, NM(488), SITE(125373), t198373, uint32_t(5)); }); });
(void)({ const Value t198374 = P15_83932; ({ const Value t198375[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_83934, Value(false)}; invoke(t198374, NM(488), SITE(125374), t198375, uint32_t(6)); }); });
(void)({ const Value t198376 = P15_83932; ({ const Value t198377[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f13810(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83928, T6_83931)}; invoke(t198376, NM(487), SITE(125375), t198377, uint32_t(2)); }); });
Value name_83948 = ({ const Value t198378[] = {({ const Value t198380 = ({ const Value t198379[] = {get(K2_83928, NM(515), SITE(125376)), get(i_83929, NM(103), SITE(125377)), TX(1593)}; call(G.wordAt_1196, undefined, t198379, uint32_t(3)); }); truthy(t198380) ? t198380 : listed({TX(2176)}); }), get(i_83929, NM(516), SITE(125378))}; call(G.pickOf_1198, undefined, t198378, uint32_t(2)); });
(void)({ const Value t198381 = T6_83931; ({ const Value t198382[] = {B14_83930}; invoke(t198381, NM(647), SITE(125379), t198382, uint32_t(1)); }); });
(void)({ const Value t198383 = P15_83932; ({ const Value t198384[] = {Value((-0.7)), Value(2.94), Value(8.9), Value(0.74), f13810(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83928, T6_83931)}; invoke(t198383, NM(488), SITE(125380), t198384, uint32_t(5)); }); });
(void)({ const Value t198385 = P15_83932; ({ const Value t198386[] = {name_83948, Value(3.75), Value(3.12), ({ const Value t198387[] = {name_83948, Value(8.2), Value(0.54)}; call(G.fitOf_1205, undefined, t198387, uint32_t(3)); }), ({ const Value t198388 = K2_83928; ({ const Value t198389[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t198388, NM(479), SITE(125381), t198389, uint32_t(2)); }); })}; invoke(t198385, NM(39), SITE(125382), t198386, uint32_t(5)); }); });
{ double e_83949 = 0.0;
for (; (e_83949 < 4.0); (e_83949 = (e_83949 + 1.0))) {
(void)({ const Value t198391 = P15_83932; ({ const Value t198392[] = {listed({listed({Value(((-7.4) + (e_83949 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_83949 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_83949 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_83949 * 1.25))), Value(3.0)})}), f13810((truthy(double(i32(e_83949) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T6_83931, NM(1089), SITE(125383))), K2_83928, T6_83931)}; invoke(t198391, NM(487), SITE(125384), t198392, uint32_t(2)); }); });
} }
(void)({ const Value t198393 = P15_83932; ({ const Value t198394[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f13810(listed({Value(190.0), Value(60.0), Value(48.0)}), K2_83928, T6_83931)}; invoke(t198393, NM(488), SITE(125385), t198394, uint32_t(5)); }); });
(void)({ const Value t198395 = P15_83932; ({ const Value t198396[] = {listed({listed({Value(9.32), Value(0.55)}), listed({Value(9.32), Value(1.15)}), listed({Value(9.44), Value(1.4)}), listed({Value(9.44), Value(1.68)}), listed({Value(9.58), Value(1.68)}), listed({Value(9.58), Value(1.4)}), listed({Value(9.7), Value(1.15)}), listed({Value(9.7), Value(0.55)})}), ({ const Value t198397 = K2_83928; ({ const Value t198398[] = {G.WHITE12_3109, Value(0.9)}; invoke(t198397, NM(479), SITE(125386), t198398, uint32_t(2)); }); }), Value(false)}; invoke(t198395, NM(487), SITE(125387), t198396, uint32_t(3)); }); });
(void)f2997(K2_83928, P15_83932, mat5_83933, 11.8, 2.0);
}
} else {
if (equal(k_83935, TX(1106))) {
{
Value th2_83950 = f13810(listed({Value(170.0), Value(138.0), Value(90.0)}), K2_83928, T6_83931); Value wood5_83951 = f13810(listed({Value(116.0), Value(86.0), Value(64.0)}), K2_83928, T6_83931);
(void)({ const Value t198399[] = {K2_83928, P15_83932, mat5_83933, get(i_83929, NM(516), SITE(125388)), made(SHAPE(2067), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_7711, undefined, t198399, uint32_t(5)); });
(void)({ const Value t198400 = P15_83932; ({ const Value t198401[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f13810(listed({Value(206.0), Value(152.0), Value(106.0)}), K2_83928, T6_83931)}; invoke(t198400, NM(488), SITE(125389), t198401, uint32_t(5)); }); });
(void)({ const Value t198402 = P15_83932; ({ const Value t198403[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f13810(listed({Value(122.0), Value(80.0), Value(62.0)}), K2_83928, T6_83931), Value(false)}; invoke(t198402, NM(488), SITE(125390), t198403, uint32_t(6)); }); });
(void)({ const Value t198404 = T6_83931; ({ const Value t198405[] = {B14_83930}; invoke(t198404, NM(647), SITE(125391), t198405, uint32_t(1)); }); });
(void)({ const Value t198406 = P15_83932; ({ const Value t198407[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_83950}; invoke(t198406, NM(487), SITE(125392), t198407, uint32_t(2)); }); });
(void)({ const Value t198408 = P15_83932; ({ const Value t198409[] = {({ const Value t198410 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t198411[] = {Value(function(w13813, "", 1, {}, 2))}; invoke(t198410, NM(16), SITE(125393), t198411, uint32_t(1)); }); }), ({ const Value t198412 = K2_83928; ({ const Value t198413[] = {G.BLACK10_3111, Value(0.16)}; invoke(t198412, NM(479), SITE(125394), t198413, uint32_t(2)); }); }), Value(0.8)}; invoke(t198408, NM(210), SITE(125395), t198409, uint32_t(3)); }); });
(void)({ const Value t198414 = P15_83932; ({ const Value t198415[] = {({ const Value t198416 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t198417[] = {Value(function(w13814, "", 1, {}, 2))}; invoke(t198416, NM(16), SITE(125396), t198417, uint32_t(1)); }); }), wood5_83951, Value(Jmax(1.6, (0.2 * num(get(B14_83930, NM(302), SITE(125397))))))}; invoke(t198414, NM(210), SITE(125398), t198415, uint32_t(3)); }); });
(void)({ const Value t198418 = P15_83932; ({ const Value t198419[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f13810(listed({Value(74.0), Value(58.0), Value(48.0)}), K2_83928, T6_83931)}; invoke(t198418, NM(488), SITE(125399), t198419, uint32_t(5)); }); });
(void)({ const Value t198420 = P15_83932; ({ const Value t198421[] = {({ Value t198422 = (equal(get(i_83929, NM(623), SITE(125400)), TX(13105)) ? listed({TX(13099), TX(13100), TX(13101), TX(13102)}) : listed({TX(13103), TX(13100), TX(13104), TX(13102)})); element(t198422, Jmod(num(get(i_83929, NM(516), SITE(125401))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t198423 = K2_83928; ({ const Value t198424[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t198423, NM(479), SITE(125402), t198424, uint32_t(2)); }); })}; invoke(t198420, NM(39), SITE(125403), t198421, uint32_t(5)); }); });
if (less(get(L5_83937, NM(65), SITE(125404)), Value(0.01), 1)) {
for (Walk t198425(listed({Value((-8.6)), Value(8.2)})); t198425.next();) { Value a2_83954 = t198425.now();
(void)({ const Value t198426[] = {K2_83928, ({ const Value t198427 = P15_83932; ({ const Value t198428[] = {a2_83954}; invoke(t198427, NM(481), SITE(125405), t198428, uint32_t(1)); }); }), ({ const Value t198429 = P15_83932; ({ const Value t198430[] = {Value(2.4)}; invoke(t198429, NM(485), SITE(125406), t198430, uint32_t(1)); }); }), Value((3.0 * num(get(B14_83930, NM(302), SITE(125407))))), G.WARM13_3110, Value((0.5 * num(get(L5_83937, NM(65), SITE(125408)))))}; call(G.glow2_2850, undefined, t198426, uint32_t(6)); });
}
}
}
} else {
{
Value white2_83955 = f13810(listed({Value(232.0), Value(226.0), Value(210.0)}), K2_83928, T6_83931);
(void)({ const Value t198431 = P15_83932; ({ const Value t198432[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_83955}; invoke(t198431, NM(488), SITE(125409), t198432, uint32_t(5)); }); });
(void)({ const Value t198433 = P15_83932; ({ const Value t198434[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f13810(listed({Value(112.0), Value(124.0), Value(112.0)}), K2_83928, T6_83931)}; invoke(t198433, NM(487), SITE(125410), t198434, uint32_t(2)); }); });
(void)({ const Value t198435 = P15_83932; ({ const Value t198436[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_83955}; invoke(t198435, NM(487), SITE(125411), t198436, uint32_t(2)); }); });
(void)({ const Value t198437 = P15_83932; ({ const Value t198438[] = {TX(13106), Value(0.5), Value(4.7), Value(0.6), ({ const Value t198439 = K2_83928; ({ const Value t198440[] = {G.BLACK10_3111, Value(0.55)}; invoke(t198439, NM(479), SITE(125412), t198440, uint32_t(2)); }); })}; invoke(t198437, NM(39), SITE(125413), t198438, uint32_t(5)); }); });
(void)({ const Value t198441 = T6_83931; ({ const Value t198442[] = {B14_83930}; invoke(t198441, NM(647), SITE(125414), t198442, uint32_t(1)); }); });
(void)({ const Value t198443 = P15_83932; ({ const Value t198444[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f13810(listed({Value(146.0), Value(80.0), Value(62.0)}), K2_83928, T6_83931)}; invoke(t198443, NM(487), SITE(125415), t198444, uint32_t(2)); }); });
(void)({ const Value t198445 = P15_83932; ({ const Value t198446[] = {({ const Value t198447 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t198448[] = {Value(function(w13815, "", 1, {}, 2))}; invoke(t198447, NM(16), SITE(125416), t198448, uint32_t(1)); }); }), f13810(listed({Value(226.0), Value(220.0), Value(204.0)}), K2_83928, T6_83931), Value(Jmax(1.5, (0.13 * num(get(B14_83930, NM(302), SITE(125417))))))}; invoke(t198445, NM(210), SITE(125418), t198446, uint32_t(3)); }); });
(void)({ const Value t198449 = P15_83932; ({ const Value t198450[] = {Value((-6.8)), Value(3.05), Value(5.2), Value(0.82), f13810(listed({Value(74.0), Value(98.0), Value(78.0)}), K2_83928, T6_83931)}; invoke(t198449, NM(488), SITE(125419), t198450, uint32_t(5)); }); });
Value name_83956 = ({ const Value t198451[] = {({ const Value t198453 = ({ const Value t198452[] = {get(K2_83928, NM(515), SITE(125420)), get(i_83929, NM(103), SITE(125421)), TX(1593)}; call(G.wordAt_1196, undefined, t198452, uint32_t(3)); }); truthy(t198453) ? t198453 : listed({TX(13107)}); }), get(i_83929, NM(516), SITE(125422))}; call(G.pickOf_1198, undefined, t198451, uint32_t(2)); });
(void)({ const Value t198454 = P15_83932; ({ const Value t198455[] = {name_83956, Value((-4.2)), Value(3.25), ({ const Value t198456[] = {name_83956, Value(4.8), Value(0.6)}; call(G.fitOf_1205, undefined, t198456, uint32_t(3)); }), ({ const Value t198457 = K2_83928; ({ const Value t198458[] = {G.WHITE12_3109, Value(0.92)}; invoke(t198457, NM(479), SITE(125423), t198458, uint32_t(2)); }); })}; invoke(t198454, NM(39), SITE(125424), t198455, uint32_t(5)); }); });
Value w_83957 = f13810(listed({Value(140.0), Value(106.0), Value(78.0)}), K2_83928, T6_83931);
(void)({ const Value t198459 = P15_83932; ({ const Value t198460[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_83957}; invoke(t198459, NM(488), SITE(125425), t198460, uint32_t(5)); }); });
(void)({ const Value t198461 = P15_83932; ({ const Value t198462[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_83957, Value(1.5)}; invoke(t198461, NM(210), SITE(125426), t198462, uint32_t(3)); }); });
{ double e_83959 = 0.0;
for (; (e_83959 < 7.0); (e_83959 = (e_83959 + 1.0))) {
(void)({ const Value t198464 = P15_83932; ({ const Value t198465[] = {Value((10.3 + (e_83959 * 0.5))), Value(0.94), Value(0.17), f13810(({ Value t198466 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t198466, Jmod(e_83959, 4.0)); }), K2_83928, T6_83931), Value(true)}; invoke(t198464, NM(349), SITE(125427), t198465, uint32_t(5)); }); });
} }
}
}
}
}
return undefined;
}
// grain 100438
Value w13863(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84119 = c[0]; 
const Value t198871 = S44_84119; needObject(t198871); Value P15_84120 = get(t198871, NM(892), SITE(125674)); Value mat5_84121 = get(t198871, NM(484), SITE(125675));
(void)({ const Value t198872[] = {S44_84119, Value(0.0), Value(4.0), Value(2.1), ({ const Value t198873 = S44_84119; ({ const Value t198874[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t198873, NM(1137), SITE(125676), t198874, uint32_t(2)); }); })}; call(G.tarp_7732, undefined, t198872, uint32_t(5)); });
(void)({ const Value t198875 = S44_84119; ({ const Value t198876[] = {Value(function(w13864, "", 0, {S44_84119, P15_84120, mat5_84121}, 2))}; invoke(t198875, NM(233), SITE(125677), t198876, uint32_t(1)); }); });
(void)({ const Value t198877[] = {S44_84119, Value((-0.4))}; call(G.seller_3176, undefined, t198877, uint32_t(2)); });
(void)({ const Value t198878[] = {S44_84119, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_3177, undefined, t198878, uint32_t(2)); });
(void)({ const Value t198879 = S44_84119; ({ const Value t198880[] = {Value(0.2), Value(1.95)}; invoke(t198879, NM(1672), SITE(125678), t198880, uint32_t(2)); }); });
return undefined;
}
// function 100750
Value w13907(const Call& c) { (void)c;   const Value K2_84261 = c.fn->held_()[0]; const Value S44_84258 = c.fn->held_()[1];   
(void)({ const Value t199370 = K2_84261; ({ const Value t199371[] = {made(SHAPE(521), {TX(2166), add(get(S44_84258, NM(481), SITE(125962)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(2167), Value(0.0), Value(1.0), Value(true)}), get(S44_84258, NM(522), SITE(125963)), get(get(K2_84261, NM(515), SITE(125964)), NM(42), SITE(125965))}; invoke(t199370, NM(1604), SITE(125966), t199371, uint32_t(3)); }); });
(void)({ const Value t199372 = S44_84258; ({ const Value t199373[] = {Value(1.6), made(SHAPE(2072), {Value(0.2), TX(1080), Value((-1.0))})}; invoke(t199372, NM(579), SITE(125967), t199373, uint32_t(2)); }); });
return undefined;
}
// function 102473
Value w14043(const Call& c) { (void)c;   const double a2_85086 = num(c.fn->held_()[0]); const double w_85088 = num(c.fn->held_()[1]); const double h4_85087 = num(c.fn->held_()[2]);  Value u2_85089 = c[0]; 
return listed({listed({Value((a2_85086 - (w_85088 * 0.56))), Value((4.0 + ((h4_85087 - 4.0) * num(u2_85089))))}), listed({Value((a2_85086 + (w_85088 * 0.56))), Value((4.6 + ((h4_85087 - 4.0) * num(u2_85089))))})});
}
// squid 102515
Value w14046(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85108 = c[0]; Value i_85109 = c[1]; Value T6_85110 = c[2]; 
const Value t201403 = K2_85108; needObject(t201403); Value c2_85111 = get(t201403, NM(186), SITE(127141)); Value css12_85112 = get(t201403, NM(479), SITE(127142)); Value L5_85113 = get(t201403, NM(207), SITE(127143)); const Value t201404 = T6_85110; needObject(t201404); Value r4_85114 = get(t201404, NM(61), SITE(127144)); Value y_85115 = ({ const Value t201405 = K2_85108; ({ const Value t201406[] = {Value(0.0), get(i_85109, NM(522), SITE(127145))}; invoke(t201405, NM(524), SITE(127146), t201406, uint32_t(2)); }); }); double n3_85116 = 6.0;
{ double j_85117 = 0.0;
for (; (j_85117 < n3_85116); (j_85117 = (j_85117 + 1.0))) {
{
Value x_85118 = ({ Value t201411 = get(T6_85110, NM(481), SITE(127147)); add(t201411, Value(({ double t201410 = ({ double t201409 = ((j_85117 - (n3_85116 / 2.0)) * 240.0); (t201409 + (160.0 * num(({ const Value t201408[] = {Value(j_85117)}; call(r4_85114, undefined, t201408, uint32_t(1)); })))); }); (t201410 * num(get(T6_85110, NM(302), SITE(127148)))); }))); });
if (less(get(L5_85113, NM(65), SITE(127149)), Value(0.9), 0)) {
{
(void)({ const Value t201414 = ({ const Value t201412 = T6_85110; ({ const Value t201413[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t201412, NM(484), SITE(127150), t201413, uint32_t(1)); }); }); set(c2_85111, NM(27), t201414, SITE(127151)); t201414; });
(void)({ const Value t201415 = c2_85111; ({ const Value t201416[] = {Value((num(x_85118) - 2.4)), Value((num(y_85115) - 1.6)), Value(4.8), Value(1.8)}; invoke(t201415, NM(46), SITE(127152), t201416, uint32_t(4)); }); });
(void)({ const Value t201417 = c2_85111; ({ const Value t201418[] = {Value((num(x_85118) - 1.0)), Value((num(y_85115) - 3.4)), Value(1.0), Value(2.0)}; invoke(t201417, NM(46), SITE(127153), t201418, uint32_t(4)); }); });
}
}
if (less(get(L5_85113, NM(65), SITE(127154)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t201419[] = {K2_85108, x_85118, Value((num(y_85115) - 2.0)), Value(30.0), (less(({ const Value t201420[] = {Value((10.0 + j_85117))}; call(r4_85114, undefined, t201420, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L5_85113, NM(65), SITE(127155)))))}; call(G.glow3_3199, undefined, t201419, uint32_t(6)); });
(void)({ const Value t201422 = ({ const Value t201421[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L5_85113, NM(65), SITE(127156))}; call(css12_85112, undefined, t201421, uint32_t(2)); }); set(c2_85111, NM(27), t201422, SITE(127157)); t201422; });
(void)({ const Value t201423 = c2_85111; ({ const Value t201424[] = {Value((num(x_85118) - 1.8)), Value((num(y_85115) - 2.4)), Value(3.6), Value(1.8)}; invoke(t201423, NM(46), SITE(127158), t201424, uint32_t(4)); }); });
(void)({ const Value t201426 = ({ const Value t201425[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L5_85113, NM(65), SITE(127159)))))}; call(css12_85112, undefined, t201425, uint32_t(2)); }); set(c2_85111, NM(27), t201426, SITE(127160)); t201426; });
(void)({ const Value t201427 = c2_85111; ({ const Value t201428[] = {Value((num(x_85118) - 0.8)), add(y_85115, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t201427, NM(46), SITE(127161), t201428, uint32_t(4)); }); });
}
} }
return undefined;
}
// splitgate 104565
Value w14165(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86028 = c[0]; Value i_86029 = c[1]; Value T6_86030 = c[2]; 
Value P15_86031 = ({ const Value t204078[] = {K2_86028, T6_86030, Value(1.0), Value(1.0)}; call(G.P0_3278, undefined, t204078, uint32_t(4)); }); const Value t204079 = T6_86030; needObject(t204079); Value r4_86032 = get(t204079, NM(61), SITE(128911)); Value st6_86033 = ({ const Value t204080 = T6_86030; ({ const Value t204081[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t204080, NM(484), SITE(128912), t204081, uint32_t(1)); }); }); Value rim4_86034 = ({ const Value t204082 = T6_86030; ({ const Value t204083[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t204082, NM(484), SITE(128913), t204083, uint32_t(1)); }); }); Value black2_86035 = ({ const Value t204084 = T6_86030; ({ const Value t204085[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t204084, NM(484), SITE(128914), t204085, uint32_t(1)); }); }); double n3_86036 = (3.0 + (2.0 * double(i32((num(({ const Value t204086[] = {Value(1.0)}; call(r4_86032, undefined, t204086, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t204087 = P15_86031; ({ const Value t204088[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st6_86033}; invoke(t204087, NM(488), SITE(128915), t204088, uint32_t(5)); }); });
(void)({ const Value t204089 = P15_86031; ({ const Value t204090[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_86034}; invoke(t204089, NM(488), SITE(128916), t204090, uint32_t(5)); }); });
{ double e_86037 = 0.0;
for (; (e_86037 < 8.0); (e_86037 = (e_86037 + 1.0))) {
(void)({ const Value t204092 = P15_86031; ({ const Value t204093[] = {Value(((-23.0) + (e_86037 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st6_86033}; invoke(t204092, NM(488), SITE(128917), t204093, uint32_t(5)); }); });
} }
for (Walk t204094(listed({listed({Value((-13.0)), Value(n3_86036), Value(0.9)}), listed({Value(13.4), Value((n3_86036 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t204094.next();) { const Value t204095 = listOf(t204094.now()); Value a2_86038 = element(t204095, 0.0); Value k_86039 = element(t204095, 1.0); Value h4_86040 = element(t204095, 2.0);
{
(void)({ const Value t204096 = P15_86031; ({ const Value t204097[] = {Value((num(a2_86038) - (1.8 * num(h4_86040)))), Value(2.3), Value((3.6 * num(h4_86040))), Value((2.4 * num(h4_86040))), ({ const Value t204098 = T6_86030; ({ const Value t204099[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t204098, NM(484), SITE(128918), t204099, uint32_t(1)); }); })}; invoke(t204096, NM(488), SITE(128919), t204097, uint32_t(5)); }); });
double y_86041 = (2.3 + (2.4 * num(h4_86040))); double w_86042 = (3.6 * num(h4_86040));
{ double e_86043 = 0.0;
for (; less(Value(e_86043), k_86039, 0); (e_86043 = (e_86043 + 1.0))) {
{
(void)({ const Value t204101 = P15_86031; ({ const Value t204102[] = {listed({listed({Value((num(a2_86038) - w_86042)), Value(y_86041)}), listed({Value((num(a2_86038) - (w_86042 * 0.7))), Value((y_86041 + 0.5)), Value((num(a2_86038) - (w_86042 * 0.4))), Value(({ double t204103 = y_86041; (t204103 + (1.15 * num(h4_86040))); }))}), listed({add(a2_86038, Value((w_86042 * 0.4))), Value(({ double t204104 = y_86041; (t204104 + (1.15 * num(h4_86040))); }))}), listed({add(a2_86038, Value((w_86042 * 0.7))), Value((y_86041 + 0.5)), add(a2_86038, Value(w_86042)), Value(y_86041)})}), black2_86035}; invoke(t204101, NM(722), SITE(128920), t204102, uint32_t(2)); }); });
(void)(y_86041 = ({ double t204105 = y_86041; (t204105 + (1.7 * num(h4_86040))); }));
(void)(w_86042 = (w_86042 * 0.84));
(void)({ const Value t204106 = P15_86031; ({ const Value t204107[] = {Value((num(a2_86038) - (w_86042 * 0.3))), Value(({ double t204108 = y_86041; (t204108 - (0.6 * num(h4_86040))); })), Value((w_86042 * 0.6)), Value((0.65 * num(h4_86040))), ({ const Value t204109 = T6_86030; ({ const Value t204110[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t204109, NM(484), SITE(128921), t204110, uint32_t(1)); }); }), Value(false)}; invoke(t204106, NM(488), SITE(128922), t204107, uint32_t(6)); }); });
}
} }
(void)({ const Value t204111 = P15_86031; ({ const Value t204112[] = {listed({listed({listed({a2_86038, Value((y_86041 - 0.4))}), listed({a2_86038, Value((y_86041 + 0.8))})})}), ({ const Value t204113 = T6_86030; ({ const Value t204114[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t204113, NM(484), SITE(128923), t204114, uint32_t(1)); }); }), Value(1.4)}; invoke(t204111, NM(210), SITE(128924), t204112, uint32_t(3)); }); });
}
}
for (Walk t204115(listed({Value((-1.0)), Value(1.0)})); t204115.next();) { Value d_86044 = t204115.now();
{
Value g_86045 = ({ const Value t204116 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t204117[] = {Value(function(w14166, "", 1, {d_86044}, 2))}; invoke(t204116, NM(16), SITE(128925), t204117, uint32_t(1)); }); });
(void)({ const Value t204118 = P15_86031; ({ const Value t204119[] = {g_86045, st6_86033}; invoke(t204118, NM(487), SITE(128926), t204119, uint32_t(2)); }); });
(void)({ const Value t204120 = P15_86031; ({ const Value t204121[] = {listed({listed({listed({Value((num(d_86044) * 1.1)), Value(7.9)}), listed({Value((num(d_86044) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_86044) * 1.1)), Value(6.4)}), listed({Value((num(d_86044) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_86044) * 1.1)), Value(4.7)}), listed({Value((num(d_86044) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_86044) * 1.1)), Value(2.8)}), listed({Value((num(d_86044) * 4.7)), Value(2.8)})})}), rim4_86034, Value(Jmax(1.0, (0.16 * num(get(T6_86030, NM(302), SITE(128927))))))}; invoke(t204120, NM(210), SITE(128928), t204121, uint32_t(3)); }); });
(void)({ const Value t204122 = P15_86031; ({ const Value t204123[] = {listed({listed({listed({Value((num(d_86044) * 7.6)), Value(0.0)}), listed({Value((num(d_86044) * 7.6)), Value(5.0)})})}), ({ const Value t204124 = T6_86030; ({ const Value t204125[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t204124, NM(484), SITE(128929), t204125, uint32_t(1)); }); }), Value(1.1)}; invoke(t204122, NM(210), SITE(128930), t204123, uint32_t(3)); }); });
(void)({ const Value t204126 = P15_86031; ({ const Value t204127[] = {listed({listed({Value(((num(d_86044) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_86044) * 7.6)), Value(5.7)}), listed({Value(((num(d_86044) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t204128 = T6_86030; ({ const Value t204129[] = {(less(d_86044, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t204128, NM(484), SITE(128931), t204129, uint32_t(1)); }); })}; invoke(t204126, NM(487), SITE(128932), t204127, uint32_t(2)); }); });
}
}
(void)({ const Value t204130 = P15_86031; ({ const Value t204131[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t204132 = T6_86030; ({ const Value t204133[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t204132, NM(484), SITE(128933), t204133, uint32_t(1)); }); })}; invoke(t204130, NM(487), SITE(128934), t204131, uint32_t(2)); }); });
if (less(get(T6_86030, NM(302), SITE(128935)), Value(3.0), 1)) {
{
(void)({ const Value t204134 = K2_86028; ({ const Value t204135[] = {Value((num(get(i_86029, NM(103), SITE(128936))) - 1.0)), Value((num(get(i_86029, NM(522), SITE(128937))) - 1.5)), ({ Obj* t204136 = object(4); copyInto(t204136, ({ const Value t204137 = K2_86028; ({ const Value t204138[] = {get(i_86029, NM(516), SITE(128938))}; invoke(t204137, NM(578), SITE(128939), t204138, uint32_t(1)); }); })); t204136->put(NM(588), TX(13176)); t204136->put(NM(258), TX(13177)); t204136->put(NM(370), Value(1.0)); Value{t204136}; })}; invoke(t204134, NM(579), SITE(128940), t204135, uint32_t(3)); }); });
(void)({ const Value t204139 = K2_86028; ({ const Value t204140[] = {add(get(i_86029, NM(103), SITE(128941)), Value(7.0)), Value((num(get(i_86029, NM(522), SITE(128942))) - 1.5)), ({ Obj* t204141 = object(3); copyInto(t204141, ({ const Value t204142 = K2_86028; ({ const Value t204143[] = {add(get(i_86029, NM(516), SITE(128943)), Value(1.0))}; invoke(t204142, NM(578), SITE(128944), t204143, uint32_t(1)); }); })); t204141->put(NM(370), Value((-1.0))); t204141->put(NM(84), TX(1079)); Value{t204141}; })}; invoke(t204139, NM(579), SITE(128945), t204140, uint32_t(3)); }); });
}
}
if (less(get(get(K2_86028, NM(207), SITE(128946)), NM(65), SITE(128947)), Value(0.01), 1)) {
(void)({ const Value t204144[] = {K2_86028, P15_86031, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM16_3275, Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t204144, uint32_t(6)); });
}
return undefined;
}
// teapickers 105131
Value w14213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86452 = c[0]; Value q2_86453 = c[1]; Value T6_86454 = c[2]; 
double n3_86455 = (5.0 + double(i32((num(({ const Value t205332 = T6_86454; ({ const Value t205333[] = {Value(1.0)}; invoke(t205332, NM(61), SITE(129649), t205333, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_86456 = get(T6_86454, NM(204), SITE(129650)); const Value t205334 = K2_86452; needObject(t205334); Value c2_86457 = get(t205334, NM(186), SITE(129651));
{ double j_86458 = 0.0;
for (; (j_86458 < n3_86455); (j_86458 = (j_86458 + 1.0))) {
{
Value X_86459 = ({ Value t205339 = ({ Value t205336 = get(q2_86453, NM(103), SITE(129652)); add(t205336, Value(((j_86458 - (n3_86455 / 2.0)) * 2.3))); }); add(t205339, Value((0.7 * num(({ const Value t205337 = T6_86454; ({ const Value t205338[] = {Value((3.0 + j_86458))}; invoke(t205337, NM(61), SITE(129653), t205338, uint32_t(1)); }); }))))); }); Value z_86460 = ({ Value t205340 = get(q2_86453, NM(522), SITE(129654)); add(t205340, Value((Jmod(j_86458, 3.0) * 0.9))); });
(void)({ const Value t205341 = K2_86452; ({ const Value t205342[] = {X_86459, z_86460, ({ Obj* t205343 = object(4); copyInto(t205343, ({ const Value t205344 = K2_86452; ({ const Value t205345[] = {Value(({ double t205346 = (num(get(q2_86453, NM(532), SITE(129655))) * 3.0); (t205346 + j_86458); }))}; invoke(t205344, NM(578), SITE(129656), t205345, uint32_t(1)); }); })); t205343->put(NM(361), ((std::sin(({ double t205347 = (num(get(K2_86452, NM(507), SITE(129657))) * 0.3); (t205347 + (j_86458 * 2.0)); })) > 0.8) ? TX(509) : TX(1080))); t205343->put(NM(370), Value((truthy(Jmod(j_86458, 4.0)) ? 1.0 : (-1.0)))); t205343->put(NM(152), Value(0.96)); Value{t205343}; })}; invoke(t205341, NM(579), SITE(129658), t205342, uint32_t(3)); }); });
const Value t205349 = listOf(({ const Value t205348[] = {K2_86452, X_86459, z_86460}; call(G.foot4_3249, undefined, t205348, uint32_t(3)); })); Value x_86461 = element(t205349, 0.0); Value y_86462 = element(t205349, 1.0); Value m3_86463 = element(t205349, 2.0); Value P15_86464 = ({ const Value t205350[] = {K2_86452, x_86461, y_86462, m3_86463, get(T6_86454, NM(190), SITE(129659)), Value((truthy(Jmod(j_86458, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t205350, uint32_t(6)); });
if (less(m3_86463, Value(3.0), 1)) {
{
(void)({ const Value t205351 = P15_86464; ({ const Value t205352[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t205353[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_86456, undefined, t205353, uint32_t(1)); })}; invoke(t205351, NM(487), SITE(129660), t205352, uint32_t(2)); }); });
(void)({ const Value t205354 = P15_86464; ({ const Value t205355[] = {({ const Value t205356[] = {({ Value t205357 = get(q2_86453, NM(532), SITE(129661)); add(t205357, Value(j_86458)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t205356, uint32_t(7)); }), ({ const Value t205358[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_86456, undefined, t205358, uint32_t(1)); })}; invoke(t205354, NM(487), SITE(129662), t205355, uint32_t(2)); }); });
(void)({ const Value t205359[] = {K2_86452, add(x_86461, Value(({ double t205360 = (0.1 * num(m3_86463)); (t205360 * num(get(P15_86464, NM(370), SITE(129663)))); }))), y_86462, m3_86463, Value(1.7), Value(0.27), z_86460}; call(G.cone4_3247, undefined, t205359, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t205361 = c2_86457; invoke(t205361, NM(119), SITE(129664), nullptr, uint32_t(0)); });
for (Walk t205362(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t205362.next();) { const Value t205363 = listOf(t205362.now()); Value dz__86465 = element(t205363, 0.0); Value y02_86466 = element(t205363, 1.0);
{
Value z_86467 = add(get(q2_86453, NM(522), SITE(129665)), dz__86465);
{ double e_86468 = 0.0;
for (; (e_86468 < 30.0); (e_86468 = (e_86468 + 1.0))) {
{
const Value t205370 = listOf(({ const Value t205365[] = {K2_86452, ({ Value t205369 = ({ Value t205366 = get(q2_86453, NM(103), SITE(129666)); add(t205366, Value(((e_86468 - 15.0) * 0.8))); }); add(t205369, Value((0.2 * num(({ const Value t205367 = T6_86454; ({ const Value t205368[] = {Value(e_86468)}; invoke(t205367, NM(61), SITE(129667), t205368, uint32_t(1)); }); }))))); }), z_86467}; call(G.foot4_3249, undefined, t205365, uint32_t(3)); })); Value px3_86469 = element(t205370, 0.0); Value y_86470 = element(t205370, 1.0); Value m3_86471 = element(t205370, 2.0); double h4_86472 = (num(add(y02_86466, Value((0.12 * num(({ const Value t205371 = T6_86454; ({ const Value t205372[] = {Value((e_86468 + 40.0))}; invoke(t205371, NM(61), SITE(129668), t205372, uint32_t(1)); }); })))))) * num(m3_86471));
(void)({ const Value t205373 = c2_86457; ({ const Value t205374[] = {add(px3_86469, Value((0.52 * num(m3_86471)))), Value((num(y_86470) - (h4_86472 * 0.6)))}; invoke(t205373, NM(326), SITE(129669), t205374, uint32_t(2)); }); });
(void)({ const Value t205375 = c2_86457; ({ const Value t205376[] = {px3_86469, Value((num(y_86470) - (h4_86472 * 0.6))), Value((0.52 * num(m3_86471))), Value((h4_86472 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU42_3273)}; invoke(t205375, NM(324), SITE(129670), t205376, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t205378 = ({ const Value t205377[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_86456, undefined, t205377, uint32_t(1)); }); set(c2_86457, NM(27), t205378, SITE(129671)); t205378; });
(void)({ const Value t205379 = c2_86457; invoke(t205379, NM(204), SITE(129672), nullptr, uint32_t(0)); });
return undefined;
}
// scooterpark 105266
Value w14224(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86552 = c[0]; Value q2_86553 = c[1]; Value T6_86554 = c[2]; 
{ Box* j_86556 = box(Value(1.0));
for (bool t205633 = false;; t205633 = true) { if (t205633) { j_86556 = box(j_86556->v); (j_86556->v = Value((num(j_86556->v) - 1.0)));
 } if (!less(j_86556->v, Value(0.0), 3)) break;
{
const Value t205636 = listOf(({ const Value t205634[] = {K2_86552, get(q2_86553, NM(103), SITE(129852)), ({ Value t205635 = get(q2_86553, NM(522), SITE(129853)); add(t205635, Value((num(j_86556->v) * 1.9))); })}; call(G.foot4_3249, undefined, t205634, uint32_t(3)); })); Value x02_86557 = element(t205636, 0.0); Value y02_86558 = element(t205636, 1.0); Value m0_86559 = element(t205636, 2.0);
(void)({ const Value t205637[] = {K2_86552, glue({TX(12374), Value(Jround(num(get(q2_86553, NM(103), SITE(129854))))), TX(115), j_86556->v}), x02_86557, y02_86558, m0_86559, listed({Value(6.0), Value(2.6), Value(7.0), Value(1.2)}), Value(function(w14225, "", 1, {T6_86554, Value(reinterpret_cast<uint64_t>(j_86556), 0), q2_86553}, 2)), Value(function(w14226, "", 0, {}, 2))}; call(G.kept8_2634, undefined, t205637, uint32_t(8)); });
}
} }
(void)({ const Value t205638 = K2_86552; ({ const Value t205639[] = {Value((num(get(q2_86553, NM(103), SITE(129855))) - 6.8)), get(q2_86553, NM(522), SITE(129856)), ({ Obj* t205640 = object(5); copyInto(t205640, ({ const Value t205641 = K2_86552; ({ const Value t205642[] = {get(q2_86553, NM(532), SITE(129857))}; invoke(t205641, NM(578), SITE(129858), t205642, uint32_t(1)); }); })); t205640->put(NM(588), TX(1670)); t205640->put(NM(370), Value(1.0)); t205640->put(NM(297), Value(1.0)); t205640->put(NM(597), TX(13186)); Value{t205640}; })}; invoke(t205638, NM(579), SITE(129859), t205639, uint32_t(3)); }); });
Value P15_86555 = ({ const Value t205643[] = {K2_86552, Value(({ Value t205644 = get(T6_86554, NM(7), SITE(129860)); (num(t205644) - (7.6 * num(get(T6_86554, NM(302), SITE(129861))))); })), get(T6_86554, NM(8), SITE(129862)), get(T6_86554, NM(302), SITE(129863)), get(T6_86554, NM(190), SITE(129864))}; call(G.pen5_3198, undefined, t205643, uint32_t(5)); });
(void)({ const Value t205645 = P15_86555; ({ const Value t205646[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T6_86554, NM(190), SITE(129865)), Value(1.2)}; invoke(t205645, NM(210), SITE(129866), t205646, uint32_t(3)); }); });
(void)({ const Value t205647 = P15_86555; ({ const Value t205648[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t205649 = T6_86554; ({ const Value t205650[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t205649, NM(204), SITE(129867), t205650, uint32_t(1)); }); })}; invoke(t205647, NM(487), SITE(129868), t205648, uint32_t(2)); }); });
return undefined;
}
// school 106885
Value w14369(const Call& c) { Globals& G = *now_; (void)c;     Value e_87487 = c[0]; 
return ({ const Value t208237 = ({ const Value t208236[] = {e_87487}; call(G.dryDay2_3353, undefined, t208236, uint32_t(1)); }); !truthy(t208237) ? t208237 : Value(less(get(e_87487, NM(546), SITE(131419)), Value(5.0), 1)); });
}
// fruit 108242
Value w14438(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87671 = c[0]; 
const Value t208476 = S44_87671; needObject(t208476); Value P15_87672 = get(t208476, NM(892), SITE(131503)); Value mat5_87673 = get(t208476, NM(484), SITE(131504)); Value r4_87674 = get(t208476, NM(61), SITE(131505));
if (less(({ const Value t208477[] = {Value(1.0)}; call(r4_87674, undefined, t208477, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t208478[] = {S44_87671, Value(0.0), ({ const Value t208479 = S44_87671; ({ const Value t208480[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t208479, NM(1137), SITE(131506), t208480, uint32_t(2)); }); }), made(SHAPE(2070), {(less(({ const Value t208481[] = {Value(3.0)}; call(r4_87674, undefined, t208481, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE13_3159 : ({ 0.0; undefined; }))})}; call(G.sunshade_7733, undefined, t208478, uint32_t(4)); });
} else {
(void)({ const Value t208482[] = {S44_87671, Value(0.0), Value(3.8), Value(2.1), ({ const Value t208483 = S44_87671; ({ const Value t208484[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t208483, NM(1137), SITE(131507), t208484, uint32_t(2)); }); })}; call(G.tarp_7732, undefined, t208482, uint32_t(5)); });
}
(void)({ const Value t208485[] = {S44_87671, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_3167, undefined, t208485, uint32_t(4)); });
(void)({ const Value t208486 = S44_87671; ({ const Value t208487[] = {Value(function(w14439, "", 0, {S44_87671, r4_87674}, 2))}; invoke(t208486, NM(233), SITE(131508), t208487, uint32_t(1)); }); });
(void)({ const Value t208488[] = {S44_87671, Value(0.4)}; call(G.seller2_3382, undefined, t208488, uint32_t(2)); });
(void)({ const Value t208489[] = {S44_87671, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_3383, undefined, t208489, uint32_t(2)); });
(void)({ const Value t208490 = S44_87671; ({ const Value t208491[] = {Value(0.0), Value(1.95)}; invoke(t208490, NM(1672), SITE(131509), t208491, uint32_t(2)); }); });
return undefined;
}
// function 108643
Value w14495(const Call& c) { (void)c;   const double x_87882 = num(c.fn->held_()[0]); const double y_87884 = num(c.fn->held_()[1]);  Value __87887 = c[0]; Value k_87888 = c[1]; 
return listed({listed({Value((x_87882 + (num(k_87888) * 0.52))), Value(y_87884)}), listed({Value((x_87882 + (num(k_87888) * 0.52))), Value((y_87884 + 2.2))})});
}
// small6 109565
Value w14557(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88036 = c[0]; Value T6_88037 = c[1]; 
(void)({ const double t209321 = 0.9; set(get(K2_88036, NM(186), SITE(131977)), NM(290), Value(t209321), SITE(131978)); t209321; });
return ({ const Value t209322[] = {K2_88036, get(T6_88037, NM(7), SITE(131979)), get(T6_88037, NM(8), SITE(131980)), get(T6_88037, NM(302), SITE(131981)), get(T6_88037, NM(190), SITE(131982))}; call(G.pen5_3198, undefined, t209322, uint32_t(5)); });
}
// s2 112650
Value f14785(double x_89545, double y_89546, double lean6_89541) { 
return listed({Value((x_89545 + (y_89546 * lean6_89541))), Value(y_89546)});
}
// function 113145
Value w14826(const Call& c) { (void)c;     Value x_89859 = c[0]; 
return listed({listed({x_89859, Value(0.0)}), listed({x_89859, Value(3.4)})});
}
// axle 113431
Value f14859(Value x_90103, double k_90104, Value P15_90095, double y_90099, Value mat5_90096) { if (missing(k_90104)) k_90104 = 0.46; 
(void)({ const Value t215485 = P15_90095; ({ const Value t215486[] = {x_90103, Value(((y_90099 + k_90104) - 0.1)), Value(k_90104), ({ const Value t215487[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_90096, undefined, t215487, uint32_t(1)); })}; invoke(t215485, NM(349), SITE(135564), t215486, uint32_t(4)); }); });
return undefined;
}
// trailerpark 113485
Value w14863(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90129 = c[0]; Value i_90130 = c[1]; Value T6_90131 = c[2]; 
Value P15_90132 = ({ const Value t215567[] = {K2_90129, T6_90131}; call(G.P04_3508, undefined, t215567, uint32_t(2)); }); const Value t215568 = T6_90131; needObject(t215568); Value mat5_90133 = get(t215568, NM(484), SITE(135603)); Value r4_90134 = get(t215568, NM(61), SITE(135604));
{ double e_90135 = 0.0;
for (; (e_90135 < 5.0); (e_90135 = (e_90135 + 1.0))) {
{
double a2_90136 = ((-48.0) + (e_90135 * 20.0)); double k_90137 = Jmod(num(({ Value t215570 = get(i_90130, NM(516), SITE(135605)); add(t215570, Value(e_90135)); })), 4.0); Value q2_90138 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_90137); double w_90139 = (13.0 + (2.0 * num(({ const Value t215571[] = {Value(e_90135)}; call(r4_90134, undefined, t215571, uint32_t(1)); }))));
if (truthy(({ const bool t215572 = (k_90137 == 2.0); !t215572 ? Value(t215572) : Value(double(i32(e_90135) & i32(1.0))); }))) {
{
(void)({ const Value t215573 = P15_90132; ({ const Value t215574[] = {listed({listed({Value(a2_90136), Value(0.7)}), listed({Value((a2_90136 - 0.8)), Value(2.9), Value((a2_90136 + 2.0)), Value(3.2)}), listed({Value((a2_90136 + 7.0)), Value(3.4)}), listed({Value((a2_90136 + 10.0)), Value(3.2), Value((a2_90136 + 9.0)), Value(0.7)})}), ({ const Value t215575[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_90133, undefined, t215575, uint32_t(1)); })}; invoke(t215573, NM(722), SITE(135606), t215574, uint32_t(2)); }); });
(void)({ const Value t215576 = P15_90132; ({ const Value t215577[] = {Value((a2_90136 + 4.4)), Value(0.5), Value(0.45), ({ const Value t215578[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_90133, undefined, t215578, uint32_t(1)); })}; invoke(t215576, NM(349), SITE(135607), t215577, uint32_t(4)); }); });
(void)({ const Value t215579 = P15_90132; ({ const Value t215580[] = {listed({listed({listed({Value((a2_90136 + 9.0)), Value(0.8)}), listed({Value((a2_90136 + 11.0)), Value(0.7)})})}), ({ const Value t215581[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_90133, undefined, t215581, uint32_t(1)); }), Value(1.4)}; invoke(t215579, NM(210), SITE(135608), t215580, uint32_t(3)); }); });
for (Walk t215582(listed({Value(1.4), Value(6.0)})); t215582.next();) { Value x_90140 = t215582.now();
(void)({ const Value t215583 = P15_90132; ({ const Value t215584[] = {add(Value(a2_90136), x_90140), Value(1.7), Value(1.8), Value(0.9), ({ const Value t215585[] = {K2_90129, ({ const Value t215586[] = {add(Value(e_90135), x_90140)}; call(r4_90134, undefined, t215586, uint32_t(1)); })}; call(G.pane7_3197, undefined, t215585, uint32_t(2)); })}; invoke(t215583, NM(488), SITE(135609), t215584, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t215587 = P15_90132; ({ const Value t215588[] = {Value(a2_90136), Value(0.7), Value(w_90139), Value(2.7), ({ const Value t215589[] = {q2_90138}; call(mat5_90133, undefined, t215589, uint32_t(1)); })}; invoke(t215587, NM(488), SITE(135610), t215588, uint32_t(5)); }); });
(void)({ const Value t215590 = P15_90132; ({ const Value t215591[] = {Value(a2_90136), Value(1.0), Value(w_90139), Value(0.7), ({ const Value t215592[] = {({ Value t215594 = G.TRIMS_3546; element(t215594, Jmod(num(({ double t215593 = e_90135; add(Value(t215593), get(i_90130, NM(516), SITE(135611))); })), 4.0)); })}; call(mat5_90133, undefined, t215592, uint32_t(1)); }), Value(false)}; invoke(t215590, NM(488), SITE(135612), t215591, uint32_t(6)); }); });
(void)({ const Value t215595 = P15_90132; ({ const Value t215596[] = {listed({listed({Value((a2_90136 - 0.3)), Value(3.3)}), listed({Value((a2_90136 + 0.3)), Value(3.8)}), listed({Value(((a2_90136 + w_90139) - 0.3)), Value(3.8)}), listed({Value(((a2_90136 + w_90139) + 0.3)), Value(3.3)})}), ({ const Value t215597[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_90133, undefined, t215597, uint32_t(1)); })}; invoke(t215595, NM(487), SITE(135613), t215596, uint32_t(2)); }); });
if (less(get(P15_90132, NM(302), SITE(135614)), Value(3.0), 1)) {
(void)({ const Value t215598 = P15_90132; ({ const Value t215599[] = {({ const Value t215600[] = {P15_90132, Value(a2_90136), Value((a2_90136 + w_90139)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__3548, undefined, t215600, uint32_t(6)); }), ({ const Value t215601[] = {K2_90129, Value(0.2)}; call(G.dark3_3510, undefined, t215601, uint32_t(2)); }), Value(1.0)}; invoke(t215598, NM(210), SITE(135615), t215599, uint32_t(3)); }); });
}
for (Walk t215602(listed({Value(0.06), Value(0.3), Value(0.74)})); t215602.next();) { Value u_90141 = t215602.now();
{
(void)({ const Value t215603 = P15_90132; ({ const Value t215604[] = {Value((a2_90136 + (w_90139 * num(u_90141)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t215605[] = {K2_90129, ({ const Value t215606[] = {get(i_90130, NM(516), SITE(135616)), Value(e_90135), Value(double(i32((num(u_90141) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t215606, uint32_t(3)); })}; call(G.pane7_3197, undefined, t215605, uint32_t(2)); })}; invoke(t215603, NM(488), SITE(135617), t215604, uint32_t(5)); }); });
if (less(({ const Value t215607[] = {Value(({ double t215608 = (e_90135 * 3.0); (t215608 + (num(u_90141) * 10.0)); }))}; call(r4_90134, undefined, t215607, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t215609 = P15_90132; ({ const Value t215610[] = {listed({listed({Value(((a2_90136 + (w_90139 * num(u_90141))) - 0.1)), Value(3.1)}), listed({Value(((a2_90136 + (w_90139 * num(u_90141))) - 0.5)), Value(2.6)}), listed({Value(((a2_90136 + (w_90139 * num(u_90141))) + 2.2)), Value(2.6)}), listed({Value(((a2_90136 + (w_90139 * num(u_90141))) + 1.8)), Value(3.1)})}), ({ const Value t215611[] = {({ Value t215614 = G.SHADE_3441; element(t215614, Jmod(num(({ Value t215613 = ({ double t215612 = e_90135; add(Value(t215612), get(i_90130, NM(516), SITE(135618))); }); add(t215613, Value(double(i32((num(u_90141) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_90133, undefined, t215611, uint32_t(1)); })}; invoke(t215609, NM(487), SITE(135619), t215610, uint32_t(2)); }); });
}
}
}
(void)({ const Value t215615 = P15_90132; ({ const Value t215616[] = {Value((a2_90136 + (w_90139 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t215617[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_90133, undefined, t215617, uint32_t(1)); })}; invoke(t215615, NM(488), SITE(135620), t215616, uint32_t(5)); }); });
(void)({ const Value t215618 = P15_90132; ({ const Value t215619[] = {listed({listed({Value((a2_90136 + (w_90139 * 0.5))), Value(0.7)}), listed({Value(((a2_90136 + (w_90139 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_90136 + (w_90139 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_90136 + (w_90139 * 0.62))), Value(0.7)})}), ({ const Value t215620[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_90133, undefined, t215620, uint32_t(1)); })}; invoke(t215618, NM(487), SITE(135621), t215619, uint32_t(2)); }); });
}
}
(void)({ const Value t215621 = P15_90132; ({ const Value t215622[] = {listed({listed({listed({Value(((a2_90136 + w_90139) + 0.4)), Value(0.0)}), listed({Value(((a2_90136 + w_90139) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_90136 + w_90139) + 3.0)), Value(0.0)}), listed({Value(((a2_90136 + w_90139) + 3.0)), Value(2.4)})})}), ({ const Value t215623[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_90133, undefined, t215623, uint32_t(1)); }), Value(1.2)}; invoke(t215621, NM(210), SITE(135622), t215622, uint32_t(3)); }); });
(void)({ const Value t215624 = P15_90132; ({ const Value t215625[] = {listed({listed({Value(((a2_90136 + w_90139) - 0.2)), Value(2.9)}), listed({Value(((a2_90136 + w_90139) + 3.4)), Value(2.5)}), listed({Value(((a2_90136 + w_90139) + 3.4)), Value(2.3)}), listed({Value(((a2_90136 + w_90139) - 0.2)), Value(2.6)})}), ({ const Value t215626[] = {({ Value t215628 = G.SHADE_3441; element(t215628, Jmod(num(({ double t215627 = (e_90135 * 2.0); add(Value(t215627), get(i_90130, NM(516), SITE(135623))); })), 6.0)); })}; call(mat5_90133, undefined, t215626, uint32_t(1)); })}; invoke(t215624, NM(487), SITE(135624), t215625, uint32_t(2)); }); });
if (less(({ const Value t215629[] = {Value((30.0 + e_90135))}; call(r4_90134, undefined, t215629, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t215630[] = {P15_90132, Value(((a2_90136 + w_90139) + 1.6)), ({ const Value t215631[] = {({ Value t215632 = G.SHADE_3441; element(t215632, e_90135); })}; call(mat5_90133, undefined, t215631, uint32_t(1)); }), Value(1.0)}; call(G.lounger_3480, undefined, t215630, uint32_t(4)); });
if (truthy(({ const Value t215633[] = {K2_90129}; call(G.day13_3513, undefined, t215633, uint32_t(1)); }))) {
(void)({ const Value t215634 = K2_90129; ({ const Value t215635[] = {add(add(add(get(i_90130, NM(103), SITE(135625)), Value(a2_90136)), Value(w_90139)), Value(2.6)), Value((num(get(i_90130, NM(522), SITE(135626))) - 1.0)), ({ Obj* t215636 = object(3); copyInto(t215636, ({ const Value t215637 = K2_90129; ({ const Value t215638[] = {({ Value t215639 = get(i_90130, NM(516), SITE(135627)); add(t215639, Value(e_90135)); })}; invoke(t215637, NM(578), SITE(135628), t215638, uint32_t(1)); }); })); t215636->put(NM(361), (less(({ const Value t215640[] = {Value((40.0 + e_90135))}; call(r4_90134, undefined, t215640, uint32_t(1)); }), Value(0.5), 0) ? TX(509) : TX(1417))); t215636->put(NM(370), Value((-1.0))); Value{t215636}; })}; invoke(t215634, NM(579), SITE(135629), t215635, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t215641[] = {Value((50.0 + e_90135))}; call(r4_90134, undefined, t215641, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_90142 = 0.0;
for (; (p_90142 < 2.0); (p_90142 = (p_90142 + 1.0))) {
{
double x_90143 = ((a2_90136 + 2.0) + (p_90142 * 1.1));
(void)({ const Value t215643 = P15_90132; ({ const Value t215644[] = {listed({listed({listed({Value(x_90143), Value(0.0)}), listed({Value((x_90143 + 0.04)), Value(0.6)})})}), ({ const Value t215645[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_90133, undefined, t215645, uint32_t(1)); }), Value(0.9)}; invoke(t215643, NM(210), SITE(135630), t215644, uint32_t(3)); }); });
(void)({ const Value t215646 = P15_90132; ({ const Value t215647[] = {listed({listed({Value((x_90143 - 0.3)), Value(0.62)}), listed({Value(x_90143), Value(0.98), Value((x_90143 + 0.3)), Value(0.7)}), listed({Value((x_90143 + 0.1)), Value(0.5), Value((x_90143 - 0.3)), Value(0.62)})}), ({ const Value t215648[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_90133, undefined, t215648, uint32_t(1)); })}; invoke(t215646, NM(722), SITE(135631), t215647, uint32_t(2)); }); });
(void)({ const Value t215649 = P15_90132; ({ const Value t215650[] = {listed({listed({listed({Value((x_90143 + 0.28)), Value(0.72)}), listed({Value((x_90143 + 0.36)), Value(1.1)}), listed({Value((x_90143 + 0.5)), Value(1.0)})})}), ({ const Value t215651[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_90133, undefined, t215651, uint32_t(1)); }), Value(1.4)}; invoke(t215649, NM(210), SITE(135632), t215650, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_90135) & i32(1.0)))) {
(void)({ double t215655 = (9.0 + (3.0 * num(({ const Value t215652[] = {Value((60.0 + e_90135))}; call(r4_90134, undefined, t215652, uint32_t(1)); })))); Value t215656 = ({ Value t215653 = get(i_90130, NM(516), SITE(135633)); add(t215653, Value(e_90135)); }); f3307(K2_90129, P15_90132, Value((a2_90136 - 2.6)), Value(t215655), t215656, ({ const Value t215654[] = {G.LEAF2_3504}; call(mat5_90133, undefined, t215654, uint32_t(1)); }), TX(2249)); });
}
}
} }
(void)({ const Value t215657[] = {K2_90129, P15_90132, ({ const Value t215658 = global(NM(122), SITE(135634)); ({ const Value t215659[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w14864, "", 2, {}, 2))}; invoke(t215658, NM(123), SITE(135635), t215659, uint32_t(2)); }); }), G.WARM19_3501, Value(1.0), Value(1.4)}; call(G.lampRow_3258, undefined, t215657, uint32_t(6)); });
return undefined;
}
// function 113555
Value w14868(const Call& c) { (void)c;     Value __90171 = c[0]; Value e_90172 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_90172) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_90172) * 8.0)))})});
}
// function 113929
Value w14913(const Call& c) { (void)c;     Value __90455 = c[0]; Value e_90456 = c[1]; 
return listed({Value(((-2.2) + (num(e_90456) * 0.2))), Value((truthy(double(i32(num(e_90456)) & i32(1.0))) ? 2.26 : 2.42))});
}
// function 114609
Value w14982(const Call& c) { (void)c;     Value e_90732 = c[0]; 
return Value(less(get(get(e_90732, NM(504), SITE(136547)), NM(542), SITE(136548)), Value(0.3), 0));
}
// on 115800
Value w15075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90962 = c[0]; Value t217559 = c[1]; if (t217559.undef()) t217559 = Value(1.0); Value a2_90963 = t217559; Value t217560 = c[2]; if (t217560.undef()) t217560 = Value(0.3); Value idle5_90964 = t217560; 
return ({ const Value t217561[] = {(truthy(get(self, NM(126), SITE(136825))) ? v_90962 : ({ const Value t217562[] = {G.GLASS7_3657, v_90962, idle5_90964}; call(G.mixc4_3647, undefined, t217562, uint32_t(3)); })), a2_90963}; call(G.css3_3646, undefined, t217561, uint32_t(2)); });
}
// shell5 120030
Value f15360(Value x_92162, double w_92163, double H7_92164, Value c2_92153, Value P15_92151, Value wall6_92156, Value mat5_92152) { 
(void)({ const Value t220107 = c2_92153; invoke(t220107, NM(35), SITE(138217), nullptr, uint32_t(0)); });
(void)({ const Value t220108 = c2_92153; invoke(t220108, NM(119), SITE(138218), nullptr, uint32_t(0)); });
(void)({ const Value t220109 = c2_92153; ({ const Value t220110[] = {({ const Value t220111 = P15_92151; ({ const Value t220112[] = {Value(((num(x_92162) - w_92163) - 1.0))}; invoke(t220111, NM(481), SITE(138219), t220112, uint32_t(1)); }); }), ({ const Value t220113 = P15_92151; ({ const Value t220114[] = {Value(H7_92164)}; invoke(t220113, NM(485), SITE(138220), t220114, uint32_t(1)); }); }), Value((((2.0 * w_92163) + 2.0) * num(get(P15_92151, NM(302), SITE(138221))))), Value(((H7_92164 * num(get(P15_92151, NM(302), SITE(138222)))) + 2.0))}; invoke(t220109, NM(120), SITE(138223), t220110, uint32_t(4)); }); });
(void)({ const Value t220115 = c2_92153; invoke(t220115, NM(121), SITE(138224), nullptr, uint32_t(0)); });
(void)({ const Value t220116 = P15_92151; ({ const Value t220117[] = {listed({listed({Value((num(x_92162) - w_92163)), Value(0.0)}), listed({Value((num(x_92162) - w_92163)), Value(4.6), Value((num(x_92162) - (w_92163 * 0.5))), Value(6.2)}), listed({x_92162, Value(7.2), add(x_92162, Value((w_92163 * 0.5))), Value(6.2)}), listed({add(x_92162, Value(w_92163)), Value(4.6), add(x_92162, Value(w_92163)), Value(0.0)})}), wall6_92156}; invoke(t220116, NM(722), SITE(138225), t220117, uint32_t(2)); }); });
(void)({ const Value t220118 = c2_92153; const Value t220120 = get(t220118, NM(30), SITE(138226)); const double t220121 = (num(t220120) * 0.4); set(t220118, NM(30), Value(t220121), SITE(138227)); t220121; });
(void)({ const Value t220122 = P15_92151; ({ const Value t220123[] = {({ const Value t220124 = global(NM(122), SITE(138228)); ({ const Value t220125[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w15361, "", 2, {x_92162, Value(w_92163)}, 2))}; invoke(t220124, NM(123), SITE(138229), t220125, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t220122, NM(210), SITE(138230), t220123, uint32_t(3)); }); });
(void)({ const Value t220126 = c2_92153; const Value t220128 = get(t220126, NM(30), SITE(138231)); const double t220129 = (num(t220128) / 0.4); set(t220126, NM(30), Value(t220129), SITE(138232)); t220129; });
(void)({ const Value t220130 = c2_92153; invoke(t220130, NM(40), SITE(138233), nullptr, uint32_t(0)); });
if ((H7_92164 < 6.4)) {
(void)({ const Value t220131 = P15_92151; ({ const Value t220132[] = {listed({listed({listed({Value((num(x_92162) - (w_92163 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H7_92164 / 7.4), 2.0))))))), Value(H7_92164)}), listed({add(x_92162, Value((w_92163 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H7_92164 / 7.4), 2.0))))))), Value(H7_92164)})})}), ({ const Value t220133[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_92152, undefined, t220133, uint32_t(1)); }), Value(1.6)}; invoke(t220131, NM(210), SITE(138234), t220132, uint32_t(3)); }); });
}
return undefined;
}
// function 121594
Value w15469(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92867 = c.fn->held_()[0];  Value v_92872 = c[0]; 
return ({ const Value t222165 = ({ const Value t222164[] = {K2_92867}; call(G.near6_3195, undefined, t222164, uint32_t(1)); }); ({ const Value t222166[] = {v_92872}; call(t222165, undefined, t222166, uint32_t(1)); }); });
}
// noren 122352
Value w15555(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93273 = c[0]; Value P15_93274 = c[1]; Value o_93275 = restArgs(c, 2); 
return ({ const Value t222954[] = {K2_93273, P15_93274, Value(function(w15556, "", 2, {o_93275}, 2))}; call(G.alive_2632, undefined, t222954, uint32_t(3)); });
}
// function 122497
Value w15579(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_93415 = c.fn->held_()[0]; const Value b_93416 = c.fn->held_()[1]; const Value k_93414 = c.fn->held_()[2];  Value set__93417 = c[0]; Value h4_93418 = c[1]; Value all6_93419 = c[2]; 
(void)(G.POOL3_3962 = all6_93419);
(void)({ Value t223144 = G.HELD_3961; ({ const Value t223143 = listed({({ const Value t223140[] = {Value(6.0), ({ const Value t223141[] = {a2_93415}; call(G.mid3_3228, undefined, t223141, uint32_t(1)); })}; call(set__93417, undefined, t223140, uint32_t(2)); }), ({ const Value t223142[] = {Value(6.0), b_93416}; call(set__93417, undefined, t223142, uint32_t(2)); })}); put(t223144, k_93414, t223143); t223143; }); });
return element(element(G.HELD_3961, k_93414), 0.0);
}
// side5 123049
Value w15606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93545 = c[0]; Value P15_93546 = c[1]; Value X_93547 = c[2]; Value a2_93548 = c[3]; Value w_93549 = c[4]; Value top3_93550 = c[5]; Value Z7_93551 = c[6]; Value D11_93552 = c[7]; Value col_93553 = c[8]; Value t223408 = c[9]; if (t223408.undef()) t223408 = Value(0.0); Value y02_93554 = t223408; 
if (!equal(get(G.NOTE_3988, NM(1204), SITE(140046)), K2_93545)) {
(void)(G.NOTE_3988 = made(SHAPE(2207), {K2_93545, get(K2_93545, NM(515), SITE(140047)), Value(array())}));
}
if ((!truthy(y02_93554) && less(top3_93550, Value(6.0), 1))) {
(void)({ const Value t223409 = get(G.NOTE_3988, NM(117), SITE(140048)); ({ const Value t223410[] = {listed({add(X_93547, a2_93548), w_93549, top3_93550, Z7_93551})}; invoke(t223409, NM(2), SITE(140049), t223410, uint32_t(1)); }); });
}
if (truthy(get(get(K2_93545, NM(268), SITE(140050)), NM(1463), SITE(140051)))) {
return undefined;
}
const Value t223411 = K2_93545; needObject(t223411); Value c2_93555 = get(t223411, NM(186), SITE(140052)); Value mid6_93556 = get(K2_93545, NM(103), SITE(140053)); Value l_93557 = (less(add(add(X_93547, a2_93548), w_93549), mid6_93556, 0) ? add(a2_93548, w_93549) : (less(add(X_93547, a2_93548), mid6_93556, 1) ? a2_93548 : null));
if (equal(l_93557, null)) {
return undefined;
}
Value x12_93558 = ({ const Value t223412 = P15_93546; ({ const Value t223413[] = {l_93557}; invoke(t223412, NM(481), SITE(140054), t223413, uint32_t(1)); }); }); Value x2_93559 = ({ const Value t223414 = K2_93545; ({ const Value t223415[] = {add(X_93547, l_93557), add(Z7_93551, D11_93552)}; invoke(t223414, NM(523), SITE(140055), t223415, uint32_t(2)); }); }); double k_93560 = ({ Value t223417 = add(Z7_93551, get(K2_93545, NM(517), SITE(140056))); (num(t223417) / num(({ Value t223416 = add(Z7_93551, D11_93552); add(t223416, get(K2_93545, NM(517), SITE(140057))); }))); }); Value hz_93561 = get(K2_93545, NM(872), SITE(140058)); const Value t223418 = listOf(f15607(top3_93550, P15_93546, hz_93561, k_93560)); Value t1_93563 = element(t223418, 0.0); Value t2_93564 = element(t223418, 1.0); const Value t223419 = listOf(f15607(y02_93554, P15_93546, hz_93561, k_93560)); Value b1_93565 = element(t223419, 0.0); Value b2_93566 = element(t223419, 1.0);
if ((std::fabs((num(x2_93559) - num(x12_93558))) < 0.8)) {
return undefined;
}
(void)({ const Value t223420 = c2_93555; invoke(t223420, NM(119), SITE(140059), nullptr, uint32_t(0)); });
(void)({ const Value t223421 = c2_93555; ({ const Value t223422[] = {x12_93558, t1_93563}; invoke(t223421, NM(326), SITE(140060), t223422, uint32_t(2)); }); });
(void)({ const Value t223423 = c2_93555; ({ const Value t223424[] = {x2_93559, t2_93564}; invoke(t223423, NM(276), SITE(140061), t223424, uint32_t(2)); }); });
(void)({ const Value t223425 = c2_93555; ({ const Value t223426[] = {x2_93559, b2_93566}; invoke(t223425, NM(276), SITE(140062), t223426, uint32_t(2)); }); });
(void)({ const Value t223427 = c2_93555; ({ const Value t223428[] = {x12_93558, b1_93565}; invoke(t223427, NM(276), SITE(140063), t223428, uint32_t(2)); }); });
(void)({ const Value t223429 = c2_93555; invoke(t223429, NM(277), SITE(140064), nullptr, uint32_t(0)); });
(void)({ const Value t223430 = col_93553; set(c2_93555, NM(27), t223430, SITE(140065)); t223430; });
(void)({ const Value t223431 = c2_93555; invoke(t223431, NM(204), SITE(140066), nullptr, uint32_t(0)); });
return undefined;
}
// cover2 123114
Value w15611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93587 = c[0]; Value kind3_93588 = c[1]; Value x_93589 = c[2]; Value y_93590 = c[3]; Value w_93591 = c[4]; Value h4_93592 = c[5]; Value cw_93593 = c[6]; Value ch2_93594 = c[7]; Value al_93595 = c[8]; Value t223481 = c[9]; if (t223481.undef()) t223481 = Value(0.0); Value seed2_93596 = t223481; 
if (((less(al_93595, Value((0.02 + (0.1 * num(({ const Value t223482[] = {K2_93587}; call(G.eve3_3928, undefined, t223482, uint32_t(1)); }))))), 0) || less(w_93591, Value(1.0), 0)) || less(h4_93592, Value(1.0), 0))) {
return undefined;
}
const Value t223483 = K2_93587; needObject(t223483); Value c2_93597 = get(t223483, NM(186), SITE(140096)); double want_93598 = (num(cw_93593) * 2.4); double px3_93599 = ((want_93598 > 22.0) ? 28.0 : ((want_93598 > 10.0) ? 14.0 : ((want_93598 > 5.0) ? 7.0 : 4.0))); Value t_93600 = ({ const Value t223484[] = {K2_93587, kind3_93588, Value(px3_93599)}; call(G.tex_3993, undefined, t223484, uint32_t(3)); });
if (!truthy(t_93600)) {
return undefined;
}
double sx_93601 = (num(cw_93593) / px3_93599); double sy_93602 = (num(ch2_93594) / px3_93599); double ox_93603 = (num(({ const Value t223485[] = {Value((num(seed2_93596) * 5.0)), Value(16.0)}; call(G.mod2_3982, undefined, t223485, uint32_t(2)); })) * px3_93599); double oy_93604 = (num(({ const Value t223486[] = {Value((num(seed2_93596) * 11.0)), Value(32.0)}; call(G.mod2_3982, undefined, t223486, uint32_t(2)); })) * px3_93599);
(void)({ const Value t223487 = c2_93597; invoke(t223487, NM(35), SITE(140097), nullptr, uint32_t(0)); });
(void)({ const Value t223488 = c2_93597; const Value t223490 = get(t223488, NM(30), SITE(140098)); const double t223491 = (num(t223490) * num(al_93595)); set(t223488, NM(30), Value(t223491), SITE(140099)); t223491; });
(void)({ const Value t223492 = c2_93597; ({ const Value t223493[] = {x_93589, y_93590}; invoke(t223492, NM(187), SITE(140100), t223493, uint32_t(2)); }); });
(void)({ const Value t223494 = c2_93597; ({ const Value t223495[] = {Value(sx_93601), Value(sy_93602)}; invoke(t223494, NM(188), SITE(140101), t223495, uint32_t(2)); }); });
(void)({ const Value t223496 = c2_93597; ({ const Value t223497[] = {Value((-ox_93603)), Value((-oy_93604))}; invoke(t223496, NM(187), SITE(140102), t223497, uint32_t(2)); }); });
(void)({ const Value t223498 = t_93600; set(c2_93597, NM(27), t223498, SITE(140103)); t223498; });
(void)({ const Value t223499 = c2_93597; ({ const Value t223500[] = {Value(ox_93603), Value(oy_93604), Value((num(w_93591) / sx_93601)), Value((num(h4_93592) / sy_93602))}; invoke(t223499, NM(46), SITE(140104), t223500, uint32_t(4)); }); });
(void)({ const Value t223501 = c2_93597; invoke(t223501, NM(40), SITE(140105), nullptr, uint32_t(0)); });
return undefined;
}
// function 123703
Value w15631(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93682 = c.fn->held_()[0]; const Value P15_93683 = c.fn->held_()[1]; const Value G23_93686 = c.fn->held_()[2]; const double n3_93688 = num(c.fn->held_()[3]); const Value X_93687 = c.fn->held_()[4]; const Value r4_93684 = c.fn->held_()[5];   
return ({ const Value t223598[] = {K2_93682, P15_93683, Value((num(G23_93686) * 0.48)), Value((num(G23_93686) * 0.52)), Value((n3_93688 + 2.0)), X_93687, made(SHAPE(2209), {Value((7.0 + double(i32((num(({ const Value t223599[] = {Value(4.0)}; call(r4_93684, undefined, t223599, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_4006, undefined, t223598, uint32_t(7)); });
}
// pick7 124620
Value f15675(double q2_93917, Value seed2_93905) { Globals& G = *now_; 
return ({ Value t224002 = G.BAND_3915; element(t224002, ({ const Value t224001[] = {add(Value((q2_93917 * 5.0)), seed2_93905), Value(8.0)}; call(G.mod2_3982, undefined, t224001, uint32_t(2)); })); });
}
// lovehotel 125481
Value w15701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94107 = c[0]; Value i_94108 = c[1]; Value T6_94109 = c[2]; 
Value P15_94110 = ({ const Value t224545[] = {K2_94107, T6_94109}; call(G.at10_4036, undefined, t224545, uint32_t(2)); }); Value f3_94111 = ({ const Value t224546[] = {K2_94107}; call(G.near6_3195, undefined, t224546, uint32_t(1)); }); Value s2_94112 = get(i_94108, NM(516), SITE(140630)); Value q2_94113 = ({ Value t224548 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t224548, ({ const Value t224547[] = {s2_94112, Value(3.0)}; call(G.mod2_3982, undefined, t224547, uint32_t(2)); })); }); Value wall6_94114 = ({ const Value t224549[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_94111, undefined, t224549, uint32_t(1)); }); Value top3_94115 = ({ const Value t224550[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_94111, undefined, t224550, uint32_t(1)); });
(void)({ const Value t224551 = P15_94110; ({ const Value t224552[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall6_94114}; invoke(t224551, NM(488), SITE(140631), t224552, uint32_t(5)); }); });
(void)({ const Value t224553[] = {K2_94107, P15_94110, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_94112, made(SHAPE(619), {Value(0.34), Value(0.5)})}; call(G.panes4_3935, undefined, t224553, uint32_t(10)); });
for (Walk t224554(listed({Value((-13.0)), Value(13.0)})); t224554.next();) { Value x_94116 = t224554.now();
{
(void)({ const Value t224555 = P15_94110; ({ const Value t224556[] = {Value((num(x_94116) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall6_94114}; invoke(t224555, NM(488), SITE(140632), t224556, uint32_t(5)); }); });
(void)({ const Value t224557 = P15_94110; ({ const Value t224558[] = {listed({listed({Value((num(x_94116) - 3.0)), Value(17.0)}), listed({x_94116, Value(24.0)}), listed({add(x_94116, Value(3.0)), Value(17.0)})}), top3_94115}; invoke(t224557, NM(487), SITE(140633), t224558, uint32_t(2)); }); });
}
}
(void)({ const Value t224559 = P15_94110; ({ const Value t224560[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall6_94114}; invoke(t224559, NM(488), SITE(140634), t224560, uint32_t(5)); }); });
(void)({ const Value t224561 = P15_94110; ({ const Value t224562[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top3_94115}; invoke(t224561, NM(487), SITE(140635), t224562, uint32_t(2)); }); });
{ double e_94117 = 0.0;
for (; (e_94117 < 8.0); (e_94117 = (e_94117 + 1.0))) {
(void)({ const Value t224564 = P15_94110; ({ const Value t224565[] = {Value(((-12.0) + (e_94117 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall6_94114, Value(false)}; invoke(t224564, NM(488), SITE(140636), t224565, uint32_t(6)); }); });
} }
(void)({ const Value t224566[] = {K2_94107, P15_94110, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(13697), q2_94113, Value(object())}; call(G.plate5_3934, undefined, t224566, uint32_t(9)); });
(void)({ const Value t224567[] = {K2_94107, P15_94110, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_94113, Value(1.4)}; call(G.tube6_3200, undefined, t224567, uint32_t(5)); });
return undefined;
}
// function 126940
Value w15840(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_95080 = c.fn->held_()[0]; const Value q2_95081 = c.fn->held_()[1]; const Value T6_95082 = c.fn->held_()[2];  Value X_95083 = c[0]; Value d_95084 = c[1]; Value u_95085 = c[2]; 
(void)({ const Value t227320 = K2_95080; ({ const Value t227321[] = {X_95083, get(q2_95081, NM(522), SITE(142118)), ({ Obj* t227322 = object(8); copyInto(t227322, ({ const Value t227323 = K2_95080; ({ const Value t227324[] = {get(q2_95081, NM(532), SITE(142119))}; invoke(t227323, NM(578), SITE(142120), t227324, uint32_t(1)); }); })); t227322->put(NM(588), ({ Value t227325 = listed({TX(13767), TX(13768), TX(13769)}); element(t227325, double(i32(Jmod(num(get(q2_95081, NM(532), SITE(142121))), 3.0)) | i32(0.0))); })); t227322->put(NM(258), TX(2168)); t227322->put(NM(297), Value(1.0)); t227322->put(NM(597), ({ Value t227326 = listed({TX(13767), TX(13768), TX(13769)}); element(t227326, double(i32(Jmod(num(get(q2_95081, NM(532), SITE(142122))), 3.0)) | i32(0.0))); })); t227322->put(NM(361), TX(638)); t227322->put(NM(784), ({ const Value t227327[] = {u_95085}; call(G.step3_4080, undefined, t227327, uint32_t(1)); })); t227322->put(NM(370), d_95084); Value{t227322}; })}; invoke(t227320, NM(579), SITE(142123), t227321, uint32_t(3)); }); });
Value P15_95086 = ({ const Value t227328[] = {K2_95080, ({ const Value t227329 = K2_95080; ({ const Value t227330[] = {X_95083, get(q2_95081, NM(522), SITE(142124))}; invoke(t227329, NM(523), SITE(142125), t227330, uint32_t(2)); }); }), ({ const Value t227331 = K2_95080; ({ const Value t227332[] = {({ const Value t227333 = get(K2_95080, NM(515), SITE(142126)); ({ const Value t227334[] = {X_95083}; invoke(t227333, NM(42), SITE(142127), t227334, uint32_t(1)); }); }), get(q2_95081, NM(522), SITE(142128))}; invoke(t227331, NM(524), SITE(142129), t227332, uint32_t(2)); }); }), get(T6_95082, NM(302), SITE(142130)), get(T6_95082, NM(190), SITE(142131)), d_95084}; call(G.pen6_3919, undefined, t227328, uint32_t(6)); }); Value f3_95087 = ({ const Value t227335[] = {K2_95080}; call(G.near6_3195, undefined, t227335, uint32_t(1)); });
(void)({ const Value t227336 = P15_95086; ({ const Value t227337[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t227338[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_95087, undefined, t227338, uint32_t(1)); }), Value(1.4)}; invoke(t227336, NM(210), SITE(142132), t227337, uint32_t(3)); }); });
{ double e_95088 = 0.0;
for (; (e_95088 < 3.0); (e_95088 = (e_95088 + 1.0))) {
(void)({ const Value t227340 = P15_95086; ({ const Value t227341[] = {Value(0.56), Value((0.2 + (e_95088 * 0.36))), Value((0.66 - (0.1 * double(i32(e_95088) & i32(1.0))))), Value(0.34), ({ const Value t227342[] = {({ const Value t227343[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t227344[] = {get(q2_95081, NM(532), SITE(142133)), Value(e_95088)}; call(G.hash_268, undefined, t227344, uint32_t(2)); })}; call(G.rgb9_3923, undefined, t227343, uint32_t(3)); })}; call(f3_95087, undefined, t227342, uint32_t(1)); })}; invoke(t227340, NM(488), SITE(142134), t227341, uint32_t(5)); }); });
} }
(void)({ const Value t227345 = P15_95086; ({ const Value t227346[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t227347[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_95087, undefined, t227347, uint32_t(1)); }), Value(false)}; invoke(t227345, NM(349), SITE(142135), t227346, uint32_t(5)); }); });
(void)({ const Value t227348 = P15_95086; ({ const Value t227349[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t227350[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_95087, undefined, t227350, uint32_t(1)); }), Value(false)}; invoke(t227348, NM(349), SITE(142136), t227349, uint32_t(5)); }); });
return undefined;
}
// one11 127088
Value f15857(Value X_95185, Value d_95186, Value u_95187, Value K2_95181, Value q2_95182, Value T6_95183) { Globals& G = *now_; 
Value P15_95188 = ({ const Value t227684[] = {K2_95181, ({ const Value t227685 = K2_95181; ({ const Value t227686[] = {X_95185, get(q2_95182, NM(522), SITE(142335))}; invoke(t227685, NM(523), SITE(142336), t227686, uint32_t(2)); }); }), ({ const Value t227687 = K2_95181; ({ const Value t227688[] = {({ const Value t227689 = get(K2_95181, NM(515), SITE(142337)); ({ const Value t227690[] = {X_95185}; invoke(t227689, NM(42), SITE(142338), t227690, uint32_t(1)); }); }), get(q2_95182, NM(522), SITE(142339))}; invoke(t227687, NM(524), SITE(142340), t227688, uint32_t(2)); }); }), get(T6_95183, NM(302), SITE(142341)), get(T6_95183, NM(190), SITE(142342)), d_95186}; call(G.pen6_3919, undefined, t227684, uint32_t(6)); }); Value f3_95189 = ({ const Value t227691[] = {K2_95181}; call(G.near6_3195, undefined, t227691, uint32_t(1)); }); const Value t227692 = K2_95181; needObject(t227692); Value c2_95190 = get(t227692, NM(186), SITE(142343));
(void)({ const double t227693 = 0.9; set(c2_95190, NM(290), Value(t227693), SITE(142344)); t227693; });
(void)({ const Value t227694 = P15_95188; ({ const Value t227695[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t227696[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_95189, undefined, t227696, uint32_t(1)); })}; invoke(t227694, NM(722), SITE(142345), t227695, uint32_t(2)); }); });
(void)({ const Value t227697 = P15_95188; ({ const Value t227698[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t227699[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_95189, undefined, t227699, uint32_t(1)); })}; invoke(t227697, NM(488), SITE(142346), t227698, uint32_t(5)); }); });
(void)({ const Value t227700 = get(K2_95181, NM(186), SITE(142347)); invoke(t227700, NM(35), SITE(142348), nullptr, uint32_t(0)); });
(void)({ const Value t227701 = get(K2_95181, NM(186), SITE(142349)); ({ const Value t227702[] = {Value(0.0), Value(((-0.5) * num(get(T6_95183, NM(302), SITE(142350)))))}; invoke(t227701, NM(187), SITE(142351), t227702, uint32_t(2)); }); });
(void)({ const Value t227703 = K2_95181; ({ const Value t227704[] = {Value((num(X_95185) - (num(d_95186) * 0.62))), get(q2_95182, NM(522), SITE(142352)), ({ Obj* t227705 = object(5); copyInto(t227705, ({ const Value t227706 = K2_95181; ({ const Value t227707[] = {get(q2_95182, NM(532), SITE(142353))}; invoke(t227706, NM(578), SITE(142354), t227707, uint32_t(1)); }); })); t227705->put(NM(588), ({ const Value t227708[] = {({ Value t227710 = G.SILK2_4077; element(t227710, ({ const Value t227709[] = {get(q2_95182, NM(532), SITE(142355)), Value(6.0)}; call(G.mod2_3982, undefined, t227709, uint32_t(2)); })); })}; call(G.hex7_4076, undefined, t227708, uint32_t(1)); })); t227705->put(NM(258), ({ const Value t227711[] = {({ Value t227713 = G.SILK2_4077; element(t227713, ({ const Value t227712[] = {get(q2_95182, NM(532), SITE(142356)), Value(6.0)}; call(G.mod2_3982, undefined, t227712, uint32_t(2)); })); })}; call(G.hex7_4076, undefined, t227711, uint32_t(1)); })); t227705->put(NM(361), TX(1324)); t227705->put(NM(370), d_95186); Value{t227705}; })}; invoke(t227703, NM(579), SITE(142357), t227704, uint32_t(3)); }); });
(void)({ const Value t227714 = get(K2_95181, NM(186), SITE(142358)); invoke(t227714, NM(40), SITE(142359), nullptr, uint32_t(0)); });
(void)({ const Value t227716 = ({ const Value t227715[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_95189, undefined, t227715, uint32_t(1)); }); set(c2_95190, NM(289), t227716, SITE(142360)); t227716; });
(void)({ const double t227717 = Jmax(1.2, (0.07 * num(get(P15_95188, NM(302), SITE(142361))))); set(c2_95190, NM(290), Value(t227717), SITE(142362)); t227717; });
(void)({ const Value t227718 = c2_95190; invoke(t227718, NM(119), SITE(142363), nullptr, uint32_t(0)); });
(void)({ const Value t227719 = c2_95190; ({ const Value t227720[] = {({ const Value t227721 = P15_95188; ({ const Value t227722[] = {Value((-0.85))}; invoke(t227721, NM(481), SITE(142364), t227722, uint32_t(1)); }); }), ({ const Value t227723 = P15_95188; ({ const Value t227724[] = {Value(0.55)}; invoke(t227723, NM(485), SITE(142365), t227724, uint32_t(1)); }); }), Value((0.55 * num(get(P15_95188, NM(302), SITE(142366))))), Value(0.0), Value(G.TAU54_3907)}; invoke(t227719, NM(275), SITE(142367), t227720, uint32_t(5)); }); });
{ double e_95191 = 0.0;
for (; (e_95191 < 4.0); (e_95191 = (e_95191 + 1.0))) {
{
double a2_95192 = ({ double t227726 = ((num(u_95187) / 0.55) * num(d_95186)); (t227726 + ((e_95191 * M_PI) / 4.0)); });
(void)({ const Value t227727 = c2_95190; ({ const Value t227728[] = {({ Value t227731 = ({ const Value t227729 = P15_95188; ({ const Value t227730[] = {Value((-0.85))}; invoke(t227729, NM(481), SITE(142368), t227730, uint32_t(1)); }); }); add(t227731, Value(((std::cos(a2_95192) * 0.55) * num(get(P15_95188, NM(302), SITE(142369)))))); }), ({ Value t227734 = ({ const Value t227732 = P15_95188; ({ const Value t227733[] = {Value(0.55)}; invoke(t227732, NM(485), SITE(142370), t227733, uint32_t(1)); }); }); add(t227734, Value(((std::sin(a2_95192) * 0.55) * num(get(P15_95188, NM(302), SITE(142371)))))); })}; invoke(t227727, NM(326), SITE(142372), t227728, uint32_t(2)); }); });
(void)({ const Value t227735 = c2_95190; ({ const Value t227736[] = {Value(({ Value t227739 = ({ const Value t227737 = P15_95188; ({ const Value t227738[] = {Value((-0.85))}; invoke(t227737, NM(481), SITE(142373), t227738, uint32_t(1)); }); }); (num(t227739) - ((std::cos(a2_95192) * 0.55) * num(get(P15_95188, NM(302), SITE(142374))))); })), Value(({ Value t227742 = ({ const Value t227740 = P15_95188; ({ const Value t227741[] = {Value(0.55)}; invoke(t227740, NM(485), SITE(142375), t227741, uint32_t(1)); }); }); (num(t227742) - ((std::sin(a2_95192) * 0.55) * num(get(P15_95188, NM(302), SITE(142376))))); }))}; invoke(t227735, NM(276), SITE(142377), t227736, uint32_t(2)); }); });
}
} }
(void)({ const Value t227743 = c2_95190; invoke(t227743, NM(291), SITE(142378), nullptr, uint32_t(0)); });
(void)({ const Value t227744 = P15_95188; ({ const Value t227745[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t227746[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_95189, undefined, t227746, uint32_t(1)); }), Value(1.8)}; invoke(t227744, NM(210), SITE(142379), t227745, uint32_t(3)); }); });
(void)({ const Value t227747 = K2_95181; ({ const Value t227748[] = {add(X_95185, Value((num(d_95186) * 1.2))), get(q2_95182, NM(522), SITE(142380)), ({ Obj* t227749 = object(8); copyInto(t227749, ({ const Value t227750 = K2_95181; ({ const Value t227751[] = {add(get(q2_95182, NM(532), SITE(142381)), Value(1.0))}; invoke(t227750, NM(578), SITE(142382), t227751, uint32_t(1)); }); })); t227749->put(NM(588), TX(13790)); t227749->put(NM(258), TX(12898)); t227749->put(NM(297), Value(2.0)); t227749->put(NM(597), TX(13791)); t227749->put(NM(370), d_95186); t227749->put(NM(784), Value(((num(u_95187) / 0.9) * M_PI))); t227749->put(NM(563), Value(1.0)); Value{t227749}; })}; invoke(t227747, NM(579), SITE(142383), t227748, uint32_t(3)); }); });
return undefined;
}
Value w15857(const Call& c) { (void)c; const Value K2_95181 = c.fn->held_()[0]; const Value q2_95182 = c.fn->held_()[1]; const Value T6_95183 = c.fn->held_()[2]; return Value(f15857(c[0], c[1], c[2], K2_95181, q2_95182, T6_95183)); }
// surfers 127187
Value w15864(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95249 = c[0]; Value q2_95250 = c[1]; Value T6_95251 = c[2]; 
(void)({ const Value t227893[] = {K2_95249, get(q2_95250, NM(103), SITE(142475)), get(q2_95250, NM(522), SITE(142476)), get(q2_95250, NM(532), SITE(142477)), Value(40.0), Value(1.1), Value(object()), Value(function(w15865, "", 3, {K2_95249, q2_95250, T6_95251}, 2))}; call(G.goes_4040, undefined, t227893, uint32_t(8)); });
return undefined;
}
// function 130461
Value w16108(const Call& c) { (void)c;   const Value r4_96293 = c.fn->held_()[0];  Value q2_96294 = c[0]; 
return Value(less(r4_96293, element(q2_96294, 1.0), 0));
}
// function 131782
Value w16200(const Call& c) { (void)c;   const Value top3_96847 = c.fn->held_()[0]; const double most2_96852 = num(c.fn->held_()[1]); const Value G23_96846 = c.fn->held_()[2];  Value q2_96866 = c[0]; Value i_96867 = c[1]; 
return Value(({ Value t230783 = element(top3_96847, i_96867); Jmin(num(t230783), Jmax(num(q2_96866), (f16199(i_96867, G23_96846) + most2_96852))); }));
}
// arc2 131863
Value f16219(double r4_96972, Value g_96973, double j_96974, double high4_96975, Value o_96910, Value R6_96969) { 
double t_96976 = ((M_PI * j_96974) / 6.0);
return listed({add(o_96910, Value(((num(R6_96969) * r4_96972) * std::cos(t_96976)))), Value(((num(g_96973) - 2.0) + (((high4_96975 + 2.0) * r4_96972) * std::sin(t_96976))))});
}
// at 132959
Value w16265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97228 = c[0]; Value d_97229 = c[1]; 
(void)({ const Value t231217 = listed({X_97228, d_97229}); set(self, NM(127), t231217, SITE(144506)); t231217; });
return self;
}
// up 134121
Value w16386(const Call& c) { (void)c;      
return TX(13853);
}
// F6 136293
Value f16527(Value s2_98769, Value cache2_98758, Value sc_98749, Value out10_98751) { 
Value f3_98770 = ({ const Value t234801 = cache2_98758; ({ const Value t234802[] = {s2_98769}; invoke(t234801, NM(75), SITE(146512), t234802, uint32_t(1)); }); });
if (!truthy(f3_98770)) {
(void)({ const Value t234803 = cache2_98758; ({ const Value t234804[] = {s2_98769, (f3_98770 = ({ const Value t234805 = sc_98749; ({ const Value t234806[] = {s2_98769, out10_98751}; invoke(t234805, NM(178), SITE(146513), t234806, uint32_t(2)); }); }))}; invoke(t234803, NM(76), SITE(146514), t234804, uint32_t(2)); }); });
}
return f3_98770;
}
Value w16527(const Call& c) { (void)c; const Value cache2_98758 = c.fn->held_()[0]; const Value sc_98749 = c.fn->held_()[1]; const Value out10_98751 = c.fn->held_()[2]; return Value(f16527(c[0], cache2_98758, sc_98749, out10_98751)); }
// V5 136386
Value f16551(Value f3_98889, Value u_98890, Value d_98891, Value pt_98872, Value A3_98882) { 
return ({ Arr* t235017 = array(2); t235017->push(f3_98889); spread(t235017, ({ const Value t235018[] = {f3_98889, u_98890, d_98891}; call(A3_98882, undefined, t235018, uint32_t(3)); })); const Value t235017r = call(pt_98872, undefined, t235017->a, uint32_t(t235017->n)); keep(t235017); t235017r; });
}
// bar4 136643
Value f16610(double d0_99221, double d1_99222, double x02_99223, Value x12_99224, Value col_99225, double y_99226, Value F6_99134, Value g_99198, Value L5_99133, Value pt_99135) { 
Value p_99227 = ({ const Value t235502[] = {add(g_99198, Value(d0_99221))}; call(F6_99134, undefined, t235502, uint32_t(1)); }); Value r4_99228 = ({ const Value t235503[] = {add(g_99198, Value(d1_99222))}; call(F6_99134, undefined, t235503, uint32_t(1)); });
(void)({ const Value t235504 = L5_99133; ({ const Value t235505[] = {({ const Value t235506[] = {p_99227, Value(x02_99223), Value(y_99226)}; call(pt_99135, undefined, t235506, uint32_t(3)); }), ({ const Value t235507[] = {p_99227, x12_99224, Value(y_99226)}; call(pt_99135, undefined, t235507, uint32_t(3)); }), ({ const Value t235508[] = {r4_99228, x12_99224, Value(y_99226)}; call(pt_99135, undefined, t235508, uint32_t(3)); }), ({ const Value t235509[] = {r4_99228, Value(x02_99223), Value(y_99226)}; call(pt_99135, undefined, t235509, uint32_t(3)); }), col_99225, Value(18.0)}; invoke(t235504, NM(767), SITE(146798), t235505, uint32_t(6)); }); });
return undefined;
}
// function 136810
Value w16650(const Call& c) { (void)c;     Value v_99450 = c[0]; 
return Value(less(v_99450, Value(0.4), 1));
}
// function 136842
Value w16664(const Call& c) { (void)c;   const Value o_99505 = c.fn->held_()[0]; const double e_99509 = num(c.fn->held_()[1]);  Value f3_99516 = c[0]; 
return Value((num(({ const Value t235864[] = {f3_99516}; call(o_99505, undefined, t235864, uint32_t(1)); })) - e_99509));
}
// o 136898
Value w16695(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q6_99608 = c.fn->held_()[0]; const Value z_99610 = c.fn->held_()[1]; const Value e_99615 = c.fn->held_()[2];  Value f3_99617 = c[0]; 
return add(({ const Value t235959 = self; ({ const Value t235960[] = {get(Q6_99608, NM(271), SITE(147113)), f3_99617, z_99610}; invoke(t235959, NM(651), SITE(147114), t235960, uint32_t(3)); }); }), e_99615);
}
// clear 139227
Value w16873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t237025 = get(self, NM(863), SITE(148074)); ({ const Value t237026[] = {Value(0.0)}; invoke(t237025, NM(204), SITE(148075), t237026, uint32_t(1)); }); });
(void)({ const Value t237027 = get(self, NM(1204), SITE(148076)); ({ const Value t237028[] = {Value(0.0)}; invoke(t237027, NM(204), SITE(148077), t237028, uint32_t(1)); }); });
(void)({ const Value t237029 = get(self, NM(365), SITE(148078)); ({ const Value t237030[] = {Value(0.0)}; invoke(t237029, NM(204), SITE(148079), t237030, uint32_t(1)); }); });
(void)({ const double t237033 = ({ const double t237032 = ({ const double t237031 = 0.0; set(self, NM(3460), Value(t237031), SITE(148080)); t237031; }); set(self, NM(3461), Value(t237032), SITE(148081)); t237032; }); set(self, NM(2790), Value(t237033), SITE(148082)); t237033; });
(void)({ const Value t237034 = get(self, NM(808), SITE(148083)); ({ const Value t237035[] = {Value(0.0)}; invoke(t237034, NM(204), SITE(148084), t237035, uint32_t(1)); }); });
return undefined;
}
// japan 140863
Value w16917(const Call& c) { (void)c;     Value c2_100511 = c[0]; 
double mid6_100512 = (num(({ Value t237585 = get(c2_100511, NM(461), SITE(148421)); add(t237585, get(c2_100511, NM(101), SITE(148422))); })) / 2.0); Value l_100513 = Value(array());
if (truthy(get(get(c2_100511, NM(329), SITE(148423)), NM(1766), SITE(148424)))) {
(void)({ const Value t237586 = l_100513; ({ const Value t237587[] = {listed({Value(mid6_100512), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w16918, "", 1, {Value(mid6_100512)}, 2))})}; invoke(t237586, NM(2), SITE(148425), t237587, uint32_t(1)); }); });
}
if (truthy(get(get(c2_100511, NM(329), SITE(148426)), NM(1776), SITE(148427)))) {
(void)({ const Value t237588 = l_100513; ({ const Value t237589[] = {listed({Value(mid6_100512), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w16919, "", 1, {Value(mid6_100512)}, 2))})}; invoke(t237588, NM(2), SITE(148428), t237589, uint32_t(1)); }); });
}
if (truthy(get(get(c2_100511, NM(329), SITE(148429)), NM(1777), SITE(148430)))) {
{
Value X_100516 = ({ Value t237591 = get(c2_100511, NM(461), SITE(148431)); add(t237591, Value((({ Value t237590 = get(c2_100511, NM(101), SITE(148432)); (num(t237590) - num(get(c2_100511, NM(461), SITE(148433)))); }) * 0.46))); });
(void)({ const Value t237592 = l_100513; ({ const Value t237593[] = {listed({X_100516, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w16920, "", 1, {X_100516}, 2)), Value(0.0)})}; invoke(t237592, NM(2), SITE(148434), t237593, uint32_t(1)); }); });
}
}
return l_100513;
}
// function 140869
Value w16920(const Call& c) { (void)c;   const Value X_100516 = c.fn->held_()[0];  Value K2_100517 = c[0]; 
return f3837(K2_100517, X_100516, 880.0);
}
// function 141972
Value w17060(const Call& c) { (void)c;   const Value J4_101186 = c.fn->held_()[0];  Value q2_101278 = c[0]; Value j_101279 = c[1]; 
return ({ const bool t239473 = less(j_101279, J4_101186, 3); !t239473 ? Value(t239473) : get(get(q2_101278, NM(1204), SITE(150007)), NM(514), SITE(150008)); });
}
// function 142102
Value w17076(const Call& c) { (void)c;     Value v_101378 = c[0]; 
return Value((num(v_101378) * 0.8));
}
// function 142106
Value w17080(const Call& c) { (void)c;   const Value X2_101380 = c.fn->held_()[0]; const Value r4_101381 = c.fn->held_()[1];  Value q2_101383 = c[0]; 
return Value((less(X2_101380, Value((num(get(q2_101383, NM(103), SITE(150044))) - num(r4_101381))), 1) && less(X2_101380, add(get(q2_101383, NM(101), SITE(150045)), r4_101381), 0)));
}
// function 142127
Value w17088(const Call& c) { (void)c;   const Value X2_101391 = c.fn->held_()[0]; const Value r4_101392 = c.fn->held_()[1];  Value q2_101396 = c[0]; 
return Value(({ double t239517 = std::fabs((num(X2_101391) - num(get(q2_101396, NM(103), SITE(150061))))); less(Value(t239517), add(Value(120.0), r4_101392), 0); }));
}
// function 142196
Value w17106(const Call& c) { (void)c;     Value i_101445 = c[0]; 
return Value(equal(get(i_101445, NM(83), SITE(150150)), TX(592)));
}
// function 142196
Value w17107(const Call& c) { (void)c;     Value i_101446 = c[0]; 
return Value((equal(get(i_101446, NM(83), SITE(150151)), TX(486)) && !truthy(get(i_101446, NM(459), SITE(150152)))));
}
// legs 143174
Value w17246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_102314 = c[0]; Value ax2_102315 = c[1]; Value az_102316 = c[2]; Value ua_102317 = c[3]; Value bx4_102318 = c[4]; Value bz_102319 = c[5]; Value ub_102320 = c[6]; Value y_102321 = c[7]; Value y02_102322 = c[8]; Value down5_102323 = c[9]; Value c2_102324 = c[10]; 
double h4_102325 = ({ Value t241483 = get(c2_102324, NM(369), SITE(152090)); (num(t241483) - num(get(c2_102324, NM(368), SITE(152091)))); }); double v_102326 = Jmin(0.995, (({ Value t241484 = get(c2_102324, NM(369), SITE(152092)); (num(t241484) - num((less(get(c2_102324, NM(368), SITE(152095)), Value(0.04), 1) ? add(get(c2_102324, NM(368), SITE(152093)), Value(0.16)) : Value((Jmax(num(get(c2_102324, NM(368), SITE(152094))), 0.0) + 0.06))))); }) / h4_102325)); double k_102327 = Jmax(num(y02_102322), num(y_102321)); Value g_102328 = add(y_102321, down5_102323);
(void)({ const Value t241485 = V5_102314; ({ const Value t241486[] = {ax2_102315, g_102328, az_102316, ua_102317, Value(v_102326), bx4_102318, g_102328, bz_102319, ub_102320, Value(v_102326), bx4_102318, Value(k_102327), bz_102319, ub_102320, Value((v_102326 - 0.002)), ax2_102315, g_102328, az_102316, ua_102317, Value(v_102326), bx4_102318, Value(k_102327), bz_102319, ub_102320, Value((v_102326 - 0.002)), ax2_102315, Value(k_102327), az_102316, ua_102317, Value((v_102326 - 0.002))}; invoke(t241485, NM(2), SITE(152096), t241486, uint32_t(30)); }); });
return undefined;
}
// rod 145466
Value w17403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_103146 = c[0]; Value r4_103147 = c[1]; Value col_103148 = c[2]; Value t243240 = c[3]; if (t243240.undef()) t243240 = Value(object()); const Value t243241 = t243240; needObject(t243241); Value t243242 = get(t243241, NM(126), SITE(153705)); if (t243242.undef()) t243242 = Value(8.0); Value n3_103149 = t243242; Value t243243 = get(t243241, NM(225), SITE(153706)); if (t243243.undef()) t243243 = Value(true); Value ends4_103150 = t243243; Value t243244 = get(t243241, NM(3568), SITE(153707)); if (t243244.undef()) t243244 = Value(false); Value fins2_103151 = t243244; Value cap5_103152 = get(t243241, NM(440), SITE(153708)); 
Box* u_103153 = box(null);
Value R6_103154 = ({ const Value t243245 = l_103146; ({ const Value t243246[] = {Value(function(w17404, "", 2, {l_103146, Value(reinterpret_cast<uint64_t>(u_103153), 0), r4_103147, n3_103149}, 2))}; invoke(t243245, NM(16), SITE(153709), t243246, uint32_t(1)); }); });
{ double i_103165 = 0.0;
for (; ({ double t243248 = i_103165; (t243248 < (num(lengthOf(R6_103154, SITE(153710))) - 1.0)); }); (i_103165 = (i_103165 + 1.0))) {
{ double j_103166 = 0.0;
for (; less(Value(j_103166), n3_103149, 0); (j_103166 = (j_103166 + 1.0))) {
{
double k_103167 = Jmod((j_103166 + 1.0), num(n3_103149)); Value a2_103168 = element(R6_103154, i_103165); Value b_103169 = element(R6_103154, (i_103165 + 1.0)); Value uv_103170 = ({ const Value t243250 = fins2_103151; !truthy(t243250) ? t243250 : listed({listed({element(get(self, NM(1758), SITE(153711)), 0.0), element(get(self, NM(1758), SITE(153712)), 2.0)}), listed({element(get(self, NM(1758), SITE(153713)), 0.0), element(get(self, NM(1758), SITE(153714)), 2.0)}), listed({element(get(self, NM(1758), SITE(153715)), 1.0), element(get(self, NM(1758), SITE(153716)), 2.0)}), listed({element(get(self, NM(1758), SITE(153717)), 1.0), element(get(self, NM(1758), SITE(153718)), 2.0)})}); });
(void)({ const Value t243251 = self; ({ const Value t243252[] = {listed({({ const Value t243253[] = {get(a2_103168, NM(124), SITE(153719)), ({ Value t243254 = get(a2_103168, NM(117), SITE(153720)); element(t243254, j_103166); }), get(a2_103168, NM(779), SITE(153721))}; call(G.add10_4770, undefined, t243253, uint32_t(3)); }), ({ const Value t243255[] = {get(a2_103168, NM(124), SITE(153722)), element(get(a2_103168, NM(117), SITE(153723)), k_103167), get(a2_103168, NM(779), SITE(153724))}; call(G.add10_4770, undefined, t243255, uint32_t(3)); }), ({ const Value t243256[] = {get(b_103169, NM(124), SITE(153725)), element(get(b_103169, NM(117), SITE(153726)), k_103167), get(b_103169, NM(779), SITE(153727))}; call(G.add10_4770, undefined, t243256, uint32_t(3)); }), ({ const Value t243257[] = {get(b_103169, NM(124), SITE(153728)), ({ Value t243258 = get(b_103169, NM(117), SITE(153729)); element(t243258, j_103166); }), get(b_103169, NM(779), SITE(153730))}; call(G.add10_4770, undefined, t243257, uint32_t(3)); })}), listed({({ Value t243259 = get(a2_103168, NM(117), SITE(153731)); element(t243259, j_103166); }), element(get(a2_103168, NM(117), SITE(153732)), k_103167), element(get(b_103169, NM(117), SITE(153733)), k_103167), ({ Value t243260 = get(b_103169, NM(117), SITE(153734)); element(t243260, j_103166); })}), col_103148, ({ const Value t243261 = uv_103170; truthy(t243261) ? t243261 : ({ 0.0; undefined; }); })}; invoke(t243251, NM(767), SITE(153735), t243252, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_103150)) {
for (Walk t243262(listed({listed({element(R6_103154, 0.0), Value((-1.0))}), listed({({ const Value t243264 = R6_103154; ({ const Value t243265[] = {Value((-1.0))}; invoke(t243264, NM(81), SITE(153736), t243265, uint32_t(1)); }); }), Value(1.0)})})); t243262.next();) { const Value t243263 = listOf(t243262.now()); Value e_103171 = element(t243263, 0.0); Value s2_103172 = element(t243263, 1.0);
{
Value f3_103173 = ({ const Value t243266 = get(e_103171, NM(473), SITE(153737)); ({ const Value t243267[] = {Value(function(w17408, "", 1, {s2_103172}, 2))}; invoke(t243266, NM(16), SITE(153738), t243267, uint32_t(1)); }); });
{ double j_103175 = 1.0;
for (; ({ double t243269 = j_103175; (t243269 < (num(n3_103149) - 1.0)); }); (j_103175 = (j_103175 + 1.0))) {
(void)({ const Value t243270 = self; ({ const Value t243271[] = {({ const Value t243272 = listed({Value(0.0), Value(j_103175), Value((j_103175 + 1.0))}); ({ const Value t243273[] = {Value(function(w17409, "", 1, {e_103171}, 2))}; invoke(t243272, NM(16), SITE(153739), t243273, uint32_t(1)); }); }), listed({f3_103173, f3_103173, f3_103173}), (truthy(({ const Value t243274 = cap5_103152; !truthy(t243274) ? t243274 : Value(less(s2_103172, Value(0.0), 1)); })) ? cap5_103152 : col_103148)}; invoke(t243270, NM(3566), SITE(153740), t243271, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t243275 = self; invoke(t243275, NM(913), SITE(153741), nullptr, uint32_t(0)); });
return undefined;
}
// step 145779
Value w17455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243583 = c[0]; if (t243583.undef()) t243583 = Value(10.0); Value budget_103348 = t243583; Value t243584 = c[1]; if (t243584.undef()) t243584 = Value(3.0); Value most2_103349 = t243584; 
if (truthy(get(self, NM(2148), SITE(153952)))) {
{
Value j_103360 = get(self, NM(2148), SITE(153953)); Value r4_103361 = ({ const Value t243585 = get(j_103360, NM(2938), SITE(153954)); invoke(t243585, NM(113), SITE(153955), nullptr, uint32_t(0)); });
if (truthy(get(r4_103361, NM(862), SITE(153956)))) {
{
(void)({ const Value t243586 = null; set(self, NM(2148), t243586, SITE(153957)); t243586; });
(void)({ const Value t243587 = self; ({ const Value t243588[] = {TX(1721), get(j_103360, NM(126), SITE(153958)), get(r4_103361, NM(114), SITE(153959))}; invoke(t243587, NM(1182), SITE(153960), t243588, uint32_t(3)); }); });
(void)({ const Value t243589 = get(self, NM(537), SITE(153961)); invoke(t243589, NM(172), SITE(153962), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r4_103361, NM(114), SITE(153963)))) {
(void)({ const Value t243590 = self; ({ const Value t243591[] = {TX(13938), get(j_103360, NM(126), SITE(153964)), get(r4_103361, NM(114), SITE(153965))}; invoke(t243590, NM(1182), SITE(153966), t243591, uint32_t(3)); }); });
}
}
}
}
Value l_103350 = ({ const Value t243592 = get(self, NM(1516), SITE(153967)); truthy(t243592) ? t243592 : Value(array()); }); Value own9_103351 = ({ const Value t243593 = l_103350; ({ const Value t243594[] = {Value(function(w17456, "", 1, {}, 2))}; invoke(t243593, NM(686), SITE(153968), t243594, uint32_t(1)); }); }); Value car3_103352 = Value(function(w17457, "car3", 1, {l_103350, self}, 2));
if (less(own9_103351, Value(0.0), 3)) {
return ({ const Value t243595[] = {own9_103351}; call(car3_103352, undefined, t243595, uint32_t(1)); });
}
if (truthy(({ const Value t243597 = lengthOf(l_103350, SITE(153969)); !truthy(t243597) ? t243597 : Value(({ const bool t243596 = !truthy(get(self, NM(610), SITE(153970))); set(self, NM(610), Value(t243596), SITE(153971)); t243596; })); }))) {
return ({ const Value t243598[] = {Value(0.0)}; call(car3_103352, undefined, t243598, uint32_t(1)); });
}
Value q2_103353 = get(self, NM(779), SITE(153972));
if ((!truthy(q2_103353) || !truthy(get(self, NM(1974), SITE(153973))))) {
return (truthy(lengthOf(l_103350, SITE(153975))) ? ({ const Value t243599[] = {Value(0.0)}; call(car3_103352, undefined, t243599, uint32_t(1)); }) : Value(!!truthy(get(self, NM(2148), SITE(153974)))));
}
Value st6_103354 = get(self, NM(3570), SITE(153976));
(void)({ const Value t243600 = get(q2_103353, NM(174), SITE(153977)); set(st6_103354, NM(633), t243600, SITE(153978)); t243600; });
(void)({ const Value t243601 = get(q2_103353, NM(507), SITE(153979)); set(st6_103354, NM(507), t243601, SITE(153980)); t243601; });
(void)({ const Value t243602 = get(q2_103353, NM(103), SITE(153981)); set(st6_103354, NM(81), t243602, SITE(153982)); t243602; });
(void)({ const Value t243603 = get(q2_103353, NM(66), SITE(153983)); set(st6_103354, NM(66), t243603, SITE(153984)); t243603; });
if (!equal(get(self, NM(3571), SITE(153985)), q2_103353)) {
{
(void)({ const Value t243604 = q2_103353; set(self, NM(3571), t243604, SITE(153986)); t243604; });
(void)({ const Value t243605 = st6_103354; ({ const Value t243606[] = {get(q2_103353, NM(103), SITE(153987))}; invoke(t243605, NM(3572), SITE(153988), t243606, uint32_t(1)); }); });
}
}
Value sc_103355 = ({ const Value t243608 = self; Value t243607 = get(t243608, NM(2217), SITE(153989)); if (!truthy(t243607)) { t243607 = ({ const Value t243609[] = {get(self, NM(537), SITE(153991)), get(self, NM(4), SITE(153992)), get(self, NM(1565), SITE(153993)), st6_103354, get(q2_103353, NM(103), SITE(153994))}; construct(G.Scene2_4733, t243609, uint32_t(5)); }); set(t243608, NM(2217), t243607, SITE(153990)); } t243607; });
(void)({ const Value t243610 = get(q2_103353, NM(559), SITE(153995)); set(sc_103355, NM(559), t243610, SITE(153996)); t243610; });
(void)({ const Value t243611 = get(q2_103353, NM(560), SITE(153997)); set(sc_103355, NM(560), t243611, SITE(153998)); t243611; });
(void)({ const Value t243612 = get(q2_103353, NM(440), SITE(153999)); set(sc_103355, NM(440), t243612, SITE(154000)); t243612; });
double lead_103356 = (less(get(q2_103353, NM(296), SITE(154003)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_103353, NM(296), SITE(154001))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_103353, NM(296), SITE(154002)))) * 1.6)));
if (truthy(({ const Value t243619 = get(self, NM(3573), SITE(154004)); !truthy(t243619) ? t243619 : Value(((({ double t243617 = ({ double t243615 = std::fabs(({ Value t243613 = element(get(self, NM(3573), SITE(154005)), 0.0); (num(t243613) - num(element(get(q2_103353, NM(66), SITE(154006)), 0.0))); })); (t243615 + std::fabs(({ Value t243614 = element(get(self, NM(3573), SITE(154007)), 1.0); (num(t243614) - num(element(get(q2_103353, NM(66), SITE(154008)), 1.0))); }))); }); (t243617 + std::fabs(({ Value t243616 = element(get(self, NM(3573), SITE(154009)), 2.0); (num(t243616) - num(element(get(q2_103353, NM(66), SITE(154010)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t243618 = get(self, NM(3574), SITE(154011)); (num(t243618) - num(get(q2_103353, NM(65), SITE(154012)))); })) > 0.14))); }))) {
{
(void)({ const Value t243620 = sc_103355; invoke(t243620, NM(3534), SITE(154013), nullptr, uint32_t(0)); });
(void)({ const Value t243621 = null; set(self, NM(3573), t243621, SITE(154014)); t243621; });
}
}
if (!truthy(get(self, NM(3573), SITE(154015)))) {
{
(void)({ const Value t243622 = get(q2_103353, NM(66), SITE(154016)); set(self, NM(3573), t243622, SITE(154017)); t243622; });
(void)({ const Value t243623 = get(q2_103353, NM(65), SITE(154018)); set(self, NM(3574), t243623, SITE(154019)); t243623; });
}
}
Value t0_103357 = ({ const Value t243624 = global(NM(218), SITE(154020)); invoke(t243624, NM(219), SITE(154021), nullptr, uint32_t(0)); });
Value n3_103358 = Value(0.0); Value m3_103359 = undefined;
do {
{
(void)(m3_103359 = (truthy(({ const Value t243627 = sc_103355; ({ const Value t243628[] = {get(q2_103353, NM(103), SITE(154024)), Value(lead_103356)}; invoke(t243627, NM(294), SITE(154025), t243628, uint32_t(2)); }); })) ? ({ const Value t243625 = sc_103355; ({ const Value t243626[] = {get(q2_103353, NM(103), SITE(154022)), Value(1.0), budget_103348, Value(lead_103356)}; invoke(t243625, NM(1296), SITE(154023), t243626, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t243629 = m3_103359; if (!truthy(t243629)) { t243629 = ({ const Value t243630 = sc_103355; ({ const Value t243631[] = {get(q2_103353, NM(103), SITE(154026)), Value(1.0), Value(lead_103356)}; invoke(t243630, NM(2537), SITE(154027), t243631, uint32_t(3)); }); }); m3_103359 = t243629; } t243629; });
if (!truthy(m3_103359)) {
(void)(m3_103359 = ({ Value t243634 = m3_103359; add(t243634, ({ const Value t243632 = sc_103355; ({ const Value t243633[] = {get(q2_103353, NM(103), SITE(154028)), Value(2.0), budget_103348, Value(lead_103356)}; invoke(t243632, NM(1296), SITE(154029), t243633, uint32_t(4)); }); })); }));
}
if (!truthy(m3_103359)) {
(void)(m3_103359 = ({ Value t243637 = m3_103359; add(t243637, ({ const Value t243635 = sc_103355; ({ const Value t243636[] = {get(q2_103353, NM(103), SITE(154030))}; invoke(t243635, NM(3302), SITE(154031), t243636, uint32_t(1)); }); })); }));
}
(void)(n3_103358 = ({ Value t243638 = n3_103358; add(t243638, m3_103359); }));
}
} while (truthy(({ const Value t243641 = ({ const Value t243640 = m3_103359; !truthy(t243640) ? t243640 : Value(less(Value((num(({ const Value t243639 = global(NM(218), SITE(154032)); invoke(t243639, NM(219), SITE(154033), nullptr, uint32_t(0)); })) - num(t0_103357))), budget_103348, 0)); }); !truthy(t243641) ? t243641 : Value(less(n3_103358, most2_103349, 0)); })));
(void)({ const Value t243642 = self; ({ const Value t243643[] = {sc_103355}; invoke(t243642, NM(2356), SITE(154034), t243643, uint32_t(1)); }); });
return Value(((less(n3_103358, Value(0.0), 1) || less(lengthOf(l_103350, SITE(154035)), Value(0.0), 1)) || !!truthy(get(self, NM(2148), SITE(154036)))));
}
// done 146162
Value w17490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103458 = c[0]; Value t244089 = c[1]; if (t244089.undef()) t244089 = Value(260.0); Value far8_103459 = t244089; 
{ double k_103460 = std::floor(((num(s2_103458) - 30.0) / 100.0));
for (; ({ double t244091 = k_103460; (t244091 < std::floor((num(add(s2_103458, far8_103459)) / 100.0))); }); (k_103460 = (k_103460 + 1.0))) {
{
Value q2_103461 = ({ const Value t244092 = get(self, NM(450), SITE(154531)); ({ const Value t244093[] = {Value(k_103460)}; invoke(t244092, NM(75), SITE(154532), t244093, uint32_t(1)); }); });
if (!truthy(q2_103461)) {
return Value(false);
}
double n3_103462 = 0.0;
for (Walk t244094(get(q2_103461, NM(637), SITE(154533))); t244094.next();) { Value i_103463 = t244094.now();
if (!equal(i_103463, ({ 0.0; undefined; }))) {
(n3_103462 = (n3_103462 + 1.0));
}
}
if (({ double t244096 = n3_103462; less(Value(t244096), ({ const Value t244095 = get(q2_103461, NM(126), SITE(154534)); truthy(t244095) ? t244095 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// stopsFor 146257
Value w17497(const Call& c) { (void)c;     Value level2_103478 = c[0]; 
return Value(less(level2_103478, Value(1.0), 2));
}
// function 146735
Value w17569(const Call& c) { (void)c;     Value e_103828 = c[0]; 
return Value(equal(({ Value t244825; t244825 = ({ const Value t244827 = ({ const Value t244826 = e_103828; if (t244826.none()) goto L244824; get(t244826, NM(302), SITE(155167)); }); if (t244827.none()) goto L244824; get(t244827, NM(83), SITE(155168)); }); L244824: t244825; }), TX(13615)));
}
// feet2 147828
Value w17634(const Call& c) { Globals& G = *now_; (void)c;     Value A3_104334 = c[0]; Value R6_104335 = c[1]; 
Value F6_104336 = ({ Value t246143; t246143 = ({ const Value t246145 = ({ const Value t246144 = get(get(A3_104334, NM(1195), SITE(156226)), NM(1077), SITE(156227)); if (t246144.none()) goto L246142; get(t246144, NM(124), SITE(156228)); }); if (t246145.none()) goto L246142; get(t246145, NM(1854), SITE(156229)); }); L246142: t246143; }); double k_104337 = (0.46 * std::sqrt(num(({ const Value t246146 = get(R6_104335, NM(62), SITE(156230)); truthy(t246146) ? t246146 : Value(1.0); }))));
(void)({ Value t246150 = G.FEET2_4888; ({ const double t246149 = ({ Value t246148 = G.FEET2_4888; ({ const double t246147 = (truthy(get(R6_104335, NM(764), SITE(156231))) ? 0.0 : 0.75); put(t246148, Value(2.0), Value(t246147)); t246147; }); }); put(t246150, Value(0.0), Value(t246149)); t246149; }); });
(void)({ Value t246154 = G.FEET2_4888; ({ const double t246153 = ({ Value t246152 = G.FEET2_4888; ({ const double t246151 = (truthy(get(R6_104335, NM(764), SITE(156232))) ? 0.06 : 0.1); put(t246152, Value(3.0), Value(t246151)); t246151; }); }); put(t246154, Value(1.0), Value(t246153)); t246153; }); });
if (truthy(({ const Value t246156 = ({ const Value t246155 = get(R6_104335, NM(764), SITE(156233)); truthy(t246155) ? t246155 : Value(!truthy(F6_104336)); }); truthy(t246156) ? t246156 : Value(!truthy(lengthOf(F6_104336, SITE(156234)))); }))) {
return G.FEET2_4888;
}
Value a2_104338 = element(F6_104336, 0.0); Value b_104339 = element(F6_104336, 0.0);
for (Walk t246157(F6_104336); t246157.next();) { Value q2_104340 = t246157.now();
{
if (({ Value t246158 = element(q2_104340, 0.0); less(t246158, element(a2_104338, 0.0), 0); })) {
(void)(a2_104338 = q2_104340);
}
if (({ Value t246159 = element(q2_104340, 0.0); less(t246159, element(b_104339, 0.0), 1); })) {
(void)(b_104339 = q2_104340);
}
}
}
(void)({ Value t246161 = G.FEET2_4888; ({ const Value t246160 = element(a2_104338, 1.0); put(t246161, Value(0.0), t246160); t246160; }); });
(void)({ Value t246163 = G.FEET2_4888; ({ const double t246162 = (num(element(a2_104338, 2.0)) * k_104337); put(t246163, Value(1.0), Value(t246162)); t246162; }); });
(void)({ Value t246165 = G.FEET2_4888; ({ const Value t246164 = element(b_104339, 1.0); put(t246165, Value(2.0), t246164); t246164; }); });
(void)({ Value t246167 = G.FEET2_4888; ({ const double t246166 = (num(element(b_104339, 2.0)) * k_104337); put(t246167, Value(3.0), Value(t246166)); t246166; }); });
return G.FEET2_4888;
}
// beam 148304
Value w17663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_104500 = c[0]; Value A3_104501 = c[1]; Value K2_104502 = c[2]; Value L5_104503 = c[3]; 
return (truthy(({ const Value t246743 = ({ const Value t246742[] = {o_104500}; call(G.unlit_4918, undefined, t246742, uint32_t(1)); }); truthy(t246743) ? t246743 : Value((less(get(o_104500, NM(174), SITE(156805)), Value(2.0), 1) && !truthy(get(o_104500, NM(1144), SITE(156806))))); })) ? Value(0.0) : ({ const Value t246740[] = {L5_104503, ({ const Value t246741[] = {get(get(A3_104501, NM(4), SITE(156801)), NM(516), SITE(156802)), Value(991.0), Value(double(i32(num(get(o_104500, NM(80), SITE(156803)))) | i32(0.0)))}; call(G.hash_268, undefined, t246741, uint32_t(3)); }), get(K2_104502, NM(1328), SITE(156804))}; call(G.driver2_2618, undefined, t246740, uint32_t(3)); }));
}
// one11 149651
Value f17785(Value i_105146, Value gl_105138, Value lit8_105134) { 
(void)({ const Value t248653 = gl_105138; ({ const Value t248654[] = {get(i_105146, NM(174), SITE(158487))}; invoke(t248653, NM(1137), SITE(158488), t248654, uint32_t(1)); }); });
(void)({ const Value t248655 = gl_105138; ({ const Value t248656[] = {TX(3276), (truthy(({ const Value t248659 = get(i_105146, NM(66), SITE(158490)); !truthy(t248659) ? t248659 : Value(less(element(get(i_105146, NM(66), SITE(158491)), 0.0), Value(0.0), 3)); })) ? ({ const Value t248657 = lit8_105134; ({ const Value t248658[] = {Value(function(w17786, "", 2, {i_105146}, 2))}; invoke(t248657, NM(16), SITE(158489), t248658, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t248655, NM(76), SITE(158492), t248656, uint32_t(2)); }); });
(void)({ const Value t248660 = gl_105138; ({ const Value t248661[] = {get(i_105146, NM(688), SITE(158493))}; invoke(t248660, NM(451), SITE(158494), t248661, uint32_t(1)); }); });
return undefined;
}
// still 150726
Value w17895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(126), SITE(160132))) && !truthy(({ Value t250413; t250413 = ({ const Value t250415 = ({ const Value t250414 = get(self, NM(779), SITE(160133)); if (t250414.none()) goto L250412; get(t250414, NM(2651), SITE(160134)); }); if (t250415.none()) goto L250412; get(t250415, NM(1136), SITE(160135)); }); L250412: t250413; }))));
}
// chip 151566
Value w17942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106291 = c[0]; Value from4_106292 = c[1]; const Value t251247 = c[2]; needObject(t251247); Value px3_106293 = get(t251247, NM(185), SITE(160777)); Value py2_106294 = get(t251247, NM(881), SITE(160778)); Value k_106295 = get(t251247, NM(152), SITE(160779)); Value span7_106296 = get(t251247, NM(604), SITE(160780)); Value D11_106297 = get(t251247, NM(1084), SITE(160781)); Value X0_106298 = get(t251247, NM(613), SITE(160782)); Value Y0_106299 = get(t251247, NM(3750), SITE(160783)); Value W9_106300 = get(t251247, NM(1013), SITE(160784)); Value H7_106301 = get(t251247, NM(552), SITE(160785)); Value calm2_106302 = get(t251247, NM(1005), SITE(160786)); Value ex_106303 = get(t251247, NM(1880), SITE(160787)); Value ey_106304 = get(t251247, NM(3751), SITE(160788)); 
Value F6_106305 = get(x_106291, NM(514), SITE(160789));
Value t_106306 = null;
for (Walk t251248(get(self, NM(117), SITE(160790))); t251248.next();) { Value q2_106307 = t251248.now();
{
double u_106308 = ({ Value t251249 = get(q2_106307, NM(1245), SITE(160791)); (num(t251249) / num(get(q2_106307, NM(1093), SITE(160792)))); }); double a2_106309 = (({ double t251250 = (std::sin((M_PI * Jmin(1.0, (((u_106308 * 1.6) > 1.0) ? (0.5 + ((u_106308 - 0.625) / 0.75)) : (u_106308 * 0.8))))) * num(get(q2_106307, NM(449), SITE(160793)))); (t251250 * num(get(self, NM(585), SITE(160794)))); }) * num(calm2_106302)); double up6_106310 = ({ Value t251251 = get(q2_106307, NM(1245), SITE(160795)); (num(t251251) * num(get(q2_106307, NM(627), SITE(160796)))); }); double tall2_106311 = (Jmin(num(get(q2_106307, NM(226), SITE(160797))), (0.12 + (up6_106310 * 1.25))) * num(k_106295));
if (((a2_106309 < 0.03) || (tall2_106311 < 5.0))) {
continue;
}
double lean6_106312 = ((-(0.05 + (0.09 * num(get(self, NM(505), SITE(160798)))))) * num(k_106295)); Value base11_106313 = add(px3_106293, Value(((num(get(q2_106307, NM(81), SITE(160799))) * num(span7_106296)) * num(k_106295))));
(void)({ lean6_106312; undefined; });
double w_106314 = std::ceil((((num(get(q2_106307, NM(62), SITE(160800))) * 3.4) * num(k_106295)) * num(D11_106297))); double h4_106315 = std::ceil((tall2_106311 * num(D11_106297))); double x02_106316 = Jround((num(add(Value((num(base11_106313) * num(D11_106297))), ex_106303)) - (w_106314 / 2.0))); double y02_106317 = Jround((num(add(Value((num(py2_106294) * num(D11_106297))), ey_106304)) - h4_106315)); double sl_106318 = Jmax(2.0, (2.0 * num(D11_106297))); double n3_106319 = (std::ceil((h4_106315 / sl_106318)) + 1.0); Value R6_106320 = ({ const Value t251253 = self; Value t251252 = get(t251253, NM(871), SITE(160801)); if (!truthy(t251252)) { t251252 = Value(array()); set(t251253, NM(871), t251252, SITE(160802)); } t251252; });
(void)({ Value t251254 = t_106306; if (!truthy(t251254)) { t251254 = (truthy(from4_106292) ? ({ const Value t251255 = F6_106305; ({ const Value t251256[] = {from4_106292}; invoke(t251255, NM(3752), SITE(160803), t251256, uint32_t(1)); }); }) : ({ const Value t251257 = F6_106305; ({ const Value t251258[] = {x_106291, X0_106298, Y0_106299, W9_106300, H7_106301}; invoke(t251257, NM(3753), SITE(160804), t251258, uint32_t(5)); }); })); t_106306 = t251254; } t251254; });
(void)({ const double t251259 = (n3_106319 * 3.0); set(R6_106320, NM(82), Value(t251259), SITE(160805)); t251259; });
{ double i_106321 = 0.0;
for (; (i_106321 < n3_106319); (i_106321 = (i_106321 + 1.0))) {
{
double j_106322 = Jmin(h4_106315, (i_106321 * sl_106318)); double m3_106323 = (((h4_106315 - j_106322) / num(D11_106297)) / num(k_106295)); double f3_106324 = (1.0 - (j_106322 / h4_106315)); double amp_106325 = ((((num(D11_106297) * num(k_106295)) * 0.034) * a2_106309) * (1.0 - (0.45 * f3_106324)));
(void)({ const double t251261 = j_106322; put(R6_106320, Value((i_106321 * 3.0)), Value(t251261)); t251261; });
(void)({ double t251266 = ((i_106321 * 3.0) + 1.0); ({ const double t251265 = (amp_106325 * num(({ Value t251264 = ({ const Value t251262[] = {Value(((m3_106323 * 6.0) - (up6_106310 * 6.0))), get(q2_106307, NM(103), SITE(160806))}; call(G.noise3_5026, undefined, t251262, uint32_t(2)); }); add(t251264, Value((0.3 * num(({ const Value t251263[] = {Value(((m3_106323 * 13.0) - (up6_106310 * 12.0))), add(get(q2_106307, NM(103), SITE(160807)), Value(3.0))}; call(G.noise3_5026, undefined, t251263, uint32_t(2)); }))))); }))); put(R6_106320, Value(t251266), Value(t251265)); t251265; }); });
(void)({ double t251269 = ((i_106321 * 3.0) + 2.0); ({ const double t251268 = ((amp_106325 * 0.4) * num(({ const Value t251267[] = {Value(((m3_106323 * 7.0) - (up6_106310 * 8.0))), add(get(q2_106307, NM(103), SITE(160808)), Value(5.0))}; call(G.noise3_5026, undefined, t251267, uint32_t(2)); }))); put(R6_106320, Value(t251269), Value(t251268)); t251268; }); });
}
} }
(void)({ const Value t251270 = F6_106305; ({ const Value t251271[] = {x_106291, t_106306, (truthy(from4_106292) ? Value(0.0) : X0_106298), (truthy(from4_106292) ? Value(0.0) : Y0_106299), Value(x02_106316), Value(y02_106317), Value(w_106314), R6_106320, Value((((0.02 * num(k_106295)) * num(D11_106297)) * a2_106309)), G.SOFT6_5027}; invoke(t251270, NM(683), SITE(160809), t251271, uint32_t(10)); }); });
}
}
return undefined;
}
// spin 153540
Value f18079(Value q2_107082, Value a2_107083, Value x_107066, Value ox_107074, Value k_107070, Value y_107075) { 
(void)({ const Value t253837 = x_107066; ({ const Value t253838[] = {add(ox_107074, Value((num(q2_107082) * num(k_107070)))), y_107075}; invoke(t253837, NM(187), SITE(162832), t253838, uint32_t(2)); }); });
(void)({ const Value t253839 = x_107066; ({ const Value t253840[] = {a2_107083}; invoke(t253839, NM(279), SITE(162833), t253840, uint32_t(1)); }); });
(void)({ const Value t253841 = x_107066; ({ const Value t253842[] = {Value(({ double t253843 = (-num(ox_107074)); (t253843 - (num(q2_107082) * num(k_107070))); })), Value((-num(y_107075)))}; invoke(t253841, NM(187), SITE(162834), t253842, uint32_t(2)); }); });
return undefined;
}
// lid 153880
Value w18095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107256 = c[0]; Value ox_107257 = c[1]; Value y_107258 = c[2]; Value k_107259 = c[3]; 
Value q2_107260 = get(self, NM(1082), SITE(163190)); bool back6_107261 = ({ Value t254215 = get(get(self, NM(186), SITE(163191)), NM(2149), SITE(163192)); less(t254215, Value((num(get(self, NM(435), SITE(163193))) * 0.45)), 0); }); Value L5_107262 = (back6_107261 ? get(q2_107260, NM(408), SITE(163194)) : get(q2_107260, NM(164), SITE(163195)));
if ((!truthy(L5_107262) || less(lengthOf(L5_107262, SITE(163196)), Value(3.0), 0))) {
return undefined;
}
Value nose2_107263 = (back6_107261 ? get(q2_107260, NM(394), SITE(163197)) : get(q2_107260, NM(166), SITE(163198))); Value P15_107264 = (truthy(nose2_107263) ? ({ const Value t254217 = ({ Arr* t254216 = array(1); spread(t254216, L5_107262); Value{t254216}; }); invoke(t254217, NM(59), SITE(163199), nullptr, uint32_t(0)); }) : L5_107262); double dir_107265 = Jsign(({ Value t254220 = element(({ const Value t254218 = P15_107264; ({ const Value t254219[] = {Value((-1.0))}; invoke(t254218, NM(81), SITE(163200), t254219, uint32_t(1)); }); }), 0.0); (num(t254220) - num(element(element(P15_107264, 0.0), 0.0))); })); double a2_107266 = (({ double t254222 = ({ double t254221 = (-num(get(self, NM(164), SITE(163201)))); (t254221 * (truthy(nose2_107263) ? 42.0 : 47.0)); }); (t254222 * G.D6_5033); }) * dir_107265); double C1_107267 = std::cos(a2_107266); double S110_107268 = std::sin(a2_107266); Value hx7_107269 = add(ox_107257, Value((num(element(element(P15_107264, 0.0), 0.0)) * num(k_107259)))); double hy2_107270 = (num(y_107258) - (num(element(element(P15_107264, 0.0), 1.0)) * num(k_107259))); Value n3_107272 = lengthOf(P15_107264, SITE(163202));
(void)({ const Value t254223 = x_107256; invoke(t254223, NM(35), SITE(163203), nullptr, uint32_t(0)); });
(void)({ const Value t254225 = ({ const Value t254224 = TX(225); set(x_107256, NM(325), t254224, SITE(163204)); t254224; }); set(x_107256, NM(303), t254225, SITE(163205)); t254225; });
{
Value f3_107279 = element(P15_107264, Jround(((num(n3_107272) - 1.0) * 0.72))); Value b_107280 = listed({add(ox_107257, Value((num(({ const Value t254226[] = {element(element(P15_107264, 0.0), 0.0), element(({ const Value t254227 = P15_107264; ({ const Value t254228[] = {Value((-1.0))}; invoke(t254227, NM(81), SITE(163206), t254228, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix12_5038, undefined, t254226, uint32_t(3)); })) * num(k_107259)))), Value((num(y_107258) - ((num(element(f3_107279, 1.0)) - 0.06) * num(k_107259))))}); Value t_107281 = f18096(f3_107279, 0.05, P15_107264, k_107259, hx7_107269, C1_107267, S110_107268, hy2_107270);
(void)({ const Value t254229 = TX(4321); set(x_107256, NM(289), t254229, SITE(163207)); t254229; });
(void)({ const double t254230 = Jmax(1.0, (0.022 * num(k_107259))); set(x_107256, NM(290), Value(t254230), SITE(163208)); t254230; });
(void)({ const Value t254231 = x_107256; invoke(t254231, NM(119), SITE(163209), nullptr, uint32_t(0)); });
(void)({ const Value t254232 = x_107256; ({ Arr* t254233 = array(1); spread(t254233, b_107280); const Value t254233r = invoke(t254232, NM(326), SITE(163210), t254233->a, uint32_t(t254233->n)); keep(t254233); t254233r; }); });
(void)({ const Value t254234 = x_107256; ({ Arr* t254235 = array(1); spread(t254235, t_107281); const Value t254235r = invoke(t254234, NM(276), SITE(163211), t254235->a, uint32_t(t254235->n)); keep(t254235); t254235r; }); });
(void)({ const Value t254236 = x_107256; invoke(t254236, NM(291), SITE(163212), nullptr, uint32_t(0)); });
}
(void)({ const Value t254237 = x_107256; invoke(t254237, NM(119), SITE(163213), nullptr, uint32_t(0)); });
(void)({ const Value t254238 = P15_107264; ({ const Value t254239[] = {Value(function(w18098, "", 2, {x_107256, P15_107264, k_107259, hx7_107269, Value(C1_107267), Value(S110_107268), Value(hy2_107270)}, 2))}; invoke(t254238, NM(21), SITE(163214), t254239, uint32_t(1)); }); });
{ Value i_107284 = n3_107272;
for (; truthy(({ const double t254241 = num(i_107284); i_107284 = Value((t254241 - 1.0)); t254241; })); ) {
(void)({ const Value t254242 = x_107256; ({ Arr* t254243 = array(1); spread(t254243, ({ Value t254244 = element(P15_107264, i_107284); f18096(t254244, f18097(i_107284, n3_107272), P15_107264, k_107259, hx7_107269, C1_107267, S110_107268, hy2_107270); })); const Value t254243r = invoke(t254242, NM(276), SITE(163215), t254243->a, uint32_t(t254243->n)); keep(t254243); t254243r; }); });
} }
(void)({ const Value t254245 = x_107256; invoke(t254245, NM(277), SITE(163216), nullptr, uint32_t(0)); });
(void)({ const Value t254247 = ({ const Value t254246 = get(self, NM(1232), SITE(163217)); truthy(t254246) ? t254246 : G.FILL2_5035; }); set(x_107256, NM(27), t254247, SITE(163218)); t254247; });
(void)({ const Value t254248 = x_107256; invoke(t254248, NM(204), SITE(163219), nullptr, uint32_t(0)); });
(void)({ const Value t254249 = TX(14065); set(x_107256, NM(27), t254249, SITE(163220)); t254249; });
(void)({ const Value t254250 = x_107256; invoke(t254250, NM(204), SITE(163221), nullptr, uint32_t(0)); });
(void)({ const Value t254252 = ({ const Value t254251 = self; invoke(t254251, NM(725), SITE(163222), nullptr, uint32_t(0)); }); set(x_107256, NM(289), t254252, SITE(163223)); t254252; });
(void)({ const double t254253 = 1.1; set(x_107256, NM(290), Value(t254253), SITE(163224)); t254253; });
(void)({ const Value t254254 = x_107256; invoke(t254254, NM(291), SITE(163225), nullptr, uint32_t(0)); });
(void)({ const Value t254255 = TX(1855); set(x_107256, NM(289), t254255, SITE(163226)); t254255; });
(void)({ const double t254256 = 0.8; set(x_107256, NM(290), Value(t254256), SITE(163227)); t254256; });
(void)({ const Value t254257 = x_107256; invoke(t254257, NM(119), SITE(163228), nullptr, uint32_t(0)); });
(void)({ const Value t254260 = ({ const Value t254258 = P15_107264; ({ const Value t254259[] = {Value(1.0), Value((-1.0))}; invoke(t254258, NM(74), SITE(163229), t254259, uint32_t(2)); }); }); ({ const Value t254261[] = {Value(function(w18099, "", 1, {x_107256, P15_107264, k_107259, hx7_107269, Value(C1_107267), Value(S110_107268), Value(hy2_107270)}, 2))}; invoke(t254260, NM(21), SITE(163230), t254261, uint32_t(1)); }); });
(void)({ const Value t254262 = x_107256; invoke(t254262, NM(291), SITE(163231), nullptr, uint32_t(0)); });
(void)({ const Value t254263 = TX(2694); set(x_107256, NM(289), t254263, SITE(163232)); t254263; });
(void)({ const double t254264 = Jmax(1.5, (0.035 * num(k_107259))); set(x_107256, NM(290), Value(t254264), SITE(163233)); t254264; });
(void)({ const Value t254265 = x_107256; invoke(t254265, NM(119), SITE(163234), nullptr, uint32_t(0)); });
(void)({ const Value t254266 = P15_107264; ({ const Value t254267[] = {Value(function(w18100, "", 2, {n3_107272, x_107256, ox_107257, k_107259, y_107258}, 2))}; invoke(t254266, NM(21), SITE(163235), t254267, uint32_t(1)); }); });
(void)({ const Value t254268 = x_107256; invoke(t254268, NM(291), SITE(163236), nullptr, uint32_t(0)); });
(void)({ const Value t254269 = x_107256; invoke(t254269, NM(40), SITE(163237), nullptr, uint32_t(0)); });
return undefined;
}
// floor 155110
Value w18188(const Call& c) { (void)c;   const Value foot8_107918 = c.fn->held_()[0]; const Value box11_107916 = c.fn->held_()[1];  Value a2_107925 = c[0]; Value b_107926 = c[1]; 
return Value(((less(b_107926, Value(0.06), 0) || less(a2_107925, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t255914 = add(foot8_107918, Value(2.0)); (num(t255914) / num(get(box11_107916, NM(140), SITE(164713)))); }))));
}
// line 155823
Value w18248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108301 = c[0]; Value e_108302 = c[1]; Value y_108303 = c[2]; Value m3_108304 = c[3]; 
Value cab3_108305 = ({ const Value t257360 = ({ const Value t257358 = get(get(global(NM(5), SITE(166194)), NM(6), SITE(166195)), NM(18), SITE(166196)); ({ const Value t257359[] = {TX(5117)}; invoke(t257358, NM(2097), SITE(166197), t257359, uint32_t(1)); }); }); !truthy(t257360) ? t257360 : get(self, NM(1603), SITE(166198)); }); Value x_108306 = (truthy(cab3_108305) ? Value(({ double t257363 = (num(e_108302) - 210.0); Jmin(t257363, num(({ const Value t257361 = get(self, NM(1603), SITE(166199)); ({ const Value t257362[] = {l_108301, Value((num(y_108303) - 17.0)), e_108302, y_108303, Value(1.0)}; invoke(t257361, NM(710), SITE(166200), t257362, uint32_t(5)); }); }))); })) : l_108301);
return made(SHAPE(2515), {x_108306, Value((num(e_108302) - num(x_108306))), y_108303, Value((num(e_108302) - num((truthy(m3_108304) ? (truthy(cab3_108305) ? Value(Jmin(num(x_108306), num(({ const Value t257364 = get(self, NM(1603), SITE(166201)); ({ const Value t257365[] = {m3_108304, Value((num(y_108303) - 17.0)), x_108306, y_108303, Value(1.0)}; invoke(t257364, NM(710), SITE(166202), t257365, uint32_t(5)); }); })))) : m3_108304) : x_108306))))});
}
// skillOf 158052
Value w18463(const Call& c) { Globals& G = *now_; (void)c;     Value level2_108990 = c[0]; Value metres_108991 = c[1]; Value i_108992 = c[2]; Value hand7_108993 = c[3]; 
Value S44_108994 = element(G.SKILL_5294, level2_108990); Value L5_108995 = element(G.LONG10_5295, level2_108990); Value k_108996 = ({ const Value t259469[] = {metres_108991, i_108992}; call(G.longer2_5296, undefined, t259469, uint32_t(2)); }); const Value t259470 = listOf((truthy(hand7_108993) ? element(G.BYHAND_5297, level2_108990) : listed({Value(1.0), Value(1.0)}))); Value g_108997 = element(t259470, 0.0); Value f3_108998 = element(t259470, 1.0);
return ({ Obj* t259471 = object(4); copyInto(t259471, S44_108994); t259471->put(NM(183), Value((num(({ Value t259472 = get(S44_108994, NM(183), SITE(168151)); add(t259472, Value((num(k_108996) * num(get(L5_108995, NM(183), SITE(168152)))))); })) * num(g_108997)))); t259471->put(NM(392), Value((num(({ Value t259473 = get(S44_108994, NM(392), SITE(168153)); add(t259473, Value((num(k_108996) * num(get(L5_108995, NM(392), SITE(168154)))))); })) * num(g_108997)))); t259471->put(NM(191), Value((Jmin(1.0, num(({ Value t259474 = get(S44_108994, NM(191), SITE(168155)); add(t259474, Value((num(k_108996) * num(get(L5_108995, NM(191), SITE(168156)))))); }))) * num(f3_108998)))); Value{t259471}; });
}
// ponder 158458
Value w18490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109219 = c[0]; Value x_109220 = c[1]; Value v_109221 = c[2]; 
Value X_109222 = get(self, NM(1565), SITE(168656)); Value S44_109223 = get(self, NM(863), SITE(168657)); Value D11_109224 = get(self, NM(425), SITE(168658)); Value r4_109225 = get(self, NM(61), SITE(168659));
if ((!truthy(get(self, NM(2222), SITE(168660))) && ({ Value t259949 = call(r4_109225, undefined, nullptr, uint32_t(0)); less(t259949, Value(({ double t259948 = (({ Value t259947 = get(S44_109223, NM(3955), SITE(168661)); (num(t259947) * (1.4 - (0.9 * num(get(D11_109224, NM(1005), SITE(168662)))))); }) / 60.0); (t259948 / num(get(S44_109223, NM(2706), SITE(168663)))); })), 0); }))) {
{
Value q2_109237 = call(r4_109225, undefined, nullptr, uint32_t(0));
(void)({ const Value t259950 = (less(q2_109237, Value(0.34), 0) ? TX(3557) : (less(q2_109237, Value(0.7), 0) ? TX(537) : TX(5200))); set(self, NM(2222), t259950, SITE(168664)); t259950; });
(void)({ const double t259951 = (0.5 + (0.9 * num(call(r4_109225, undefined, nullptr, uint32_t(0))))); set(self, NM(3941), Value(t259951), SITE(168665)); t259951; });
}
}
Value N8_109226 = ({ const Value t259952 = X_109222; ({ const Value t259953[] = {x_109220, Value(Jmax(30.0, (num(v_109221) * 3.0)))}; invoke(t259952, NM(647), SITE(168666), t259953, uint32_t(2)); }); }); Value T6_109227 = get(S44_109223, NM(57), SITE(168667));
double pace5_109228 = 0.0;
{ double j_109238 = 1.0;
for (; (j_109238 <= 4.0); (j_109238 = (j_109238 + 1.0))) {
(void)(pace5_109228 = ({ double t259960 = pace5_109228; (t259960 + (({ Value t259958 = ({ const Value t259955 = X_109222; ({ const Value t259956[] = {get(self, NM(142), SITE(168668)), add(x_109220, Value((({ double t259957 = (num(v_109221) * num(T6_109227)); (t259957 * j_109238); }) / 4.0)))}; invoke(t259955, NM(267), SITE(168669), t259956, uint32_t(2)); }); }); Value t259959 = add(v_109221, Value((1.2 * j_109238))); Jmin(Jmin(num(t259958), num(t259959)), num(get(get(self, NM(779), SITE(168670)), NM(13), SITE(168671)))); }) / 4.0)); }));
} }
Value best2_109229 = Value((-1000000000.0)); Value lane3_109230 = get(self, NM(753), SITE(168672)); Value mine7_109231 = Value((-1000000000.0)); bool hurry_109232 = false;
Value c2_109233 = ({ const Value t259961 = X_109222; ({ const Value t259962[] = {get(X_109222, NM(722), SITE(168673)), add(x_109220, Value((num(v_109221) * 1.6)))}; invoke(t259961, NM(267), SITE(168674), t259962, uint32_t(2)); }); }); double bend4_109234 = ((std::fabs(num(c2_109233)) > (1.0 / 420.0)) ? Jsign(num(c2_109233)) : 0.0);
double door5_109235 = (-1.0);
if ((less(get(self, NM(3942), SITE(168675)), Value(0.0), 2) && less(get(D11_109224, NM(681), SITE(168676)), Value(0.35), 1))) {
{ double i_109239 = 0.0;
for (; ({ double t259964 = i_109239; less(Value(t259964), get(H7_109219, NM(126), SITE(168677)), 0); }); (i_109239 = (i_109239 + 1.0))) {
{
Value b_109240 = ({ Value t259965 = get(H7_109219, NM(292), SITE(168678)); element(t259965, i_109239); });
if (truthy(({ const bool t259966 = (!truthy(get(b_109240, NM(3936), SITE(168679))) || equal(b_109240, self)); t259966 ? Value(t259966) : get(b_109240, NM(143), SITE(168680)); }))) {
continue;
}
double g_109241 = ({ double t259969 = ({ Value t259967 = get(self, NM(103), SITE(168681)); (num(t259967) - num(get(b_109240, NM(103), SITE(168682)))); }); (t259969 - (num(({ Value t259968 = get(b_109240, NM(85), SITE(168683)); add(t259968, get(self, NM(85), SITE(168684))); })) / 2.0)); }); double u_109242 = (num(get(b_109240, NM(296), SITE(168685))) - num(v_109221));
if (((((g_109241 > (7.0 + (u_109242 * 1.5))) && (g_109241 < 26.0)) && (u_109242 > 0.4)) && (std::fabs(({ Value t259970 = get(b_109240, NM(8), SITE(168686)); (num(t259970) - num(get(self, NM(8), SITE(168687)))); })) > 1.5))) {
(void)(door5_109235 = Jround((num(get(b_109240, NM(8), SITE(168688))) / 3.7)));
}
}
} }
}
{ double l_109243 = 0.0;
for (; less(Value(l_109243), N8_109226, 0); (l_109243 = (l_109243 + 1.0))) {
{
Value y2_109244 = ({ const Value t259972 = X_109222; ({ const Value t259973[] = {Value(l_109243), add(x_109220, v_109221)}; invoke(t259972, NM(8), SITE(168689), t259973, uint32_t(2)); }); });
Value val_109245 = ({ const Value t259974 = self; ({ const Value t259975[] = {H7_109219, Value(l_109243), y2_109244, x_109220, Value(0.0), Value(0.0), Value(pace5_109228), T6_109227, N8_109226, Value(2.0)}; invoke(t259974, NM(214), SITE(168690), t259975, uint32_t(10)); }); });
{ double i_109246 = 0.0;
for (; ({ double t259977 = i_109246; less(Value(t259977), get(H7_109219, NM(126), SITE(168691)), 0); }); (i_109246 = (i_109246 + 1.0))) {
{
Value b_109247 = ({ Value t259978 = get(H7_109219, NM(292), SITE(168692)); element(t259978, i_109246); }); double ds_109248 = ({ Value t259979 = get(b_109247, NM(103), SITE(168693)); (num(t259979) - num(get(self, NM(103), SITE(168694)))); });
if (truthy(({ const Value t259987 = ({ const Value t259986 = ({ const Value t259984 = ({ const Value t259983 = ({ const Value t259982 = ({ const Value t259980 = get(b_109247, NM(3936), SITE(168695)); !truthy(t259980) ? t259980 : Value(!truthy(get(b_109247, NM(143), SITE(168696)))); }); !truthy(t259982) ? t259982 : Value(!({ Value t259981 = get(b_109247, NM(2025), SITE(168697)); less(t259981, Value(G.IDLE3_5315), 1); })); }); !truthy(t259983) ? t259983 : Value((ds_109248 > 6.0)); }); !truthy(t259984) ? t259984 : Value((ds_109248 < 55.0)); }); !truthy(t259986) ? t259986 : Value(({ Value t259985 = get(b_109247, NM(296), SITE(168698)); less(t259985, Value((num(v_109221) - 3.0)), 1); })); }); !truthy(t259987) ? t259987 : Value((std::fabs((num(get(b_109247, NM(8), SITE(168699))) - num(y2_109244))) < 1.2)); }))) {
(void)(val_109245 = add(val_109245, Value(2.5)));
}
}
} }
(void)(val_109245 = Value(({ Value t259988 = val_109245; (num(t259988) - (0.5 * std::fabs((num(y2_109244) - num(get(self, NM(8), SITE(168700))))))); })));
if (({ double t259989 = l_109243; !equal(Value(t259989), get(self, NM(753), SITE(168701))); })) {
(void)(val_109245 = Value(({ Value t259990 = val_109245; (num(t259990) - (2.0 + (5.0 * (1.0 - num(get(D11_109224, NM(2998), SITE(168702))))))); })));
}
if (truthy(({ const double t259991 = bend4_109234; !truthy(t259991) ? Value(t259991) : Value(less(N8_109226, Value(1.0), 1)); }))) {
(void)(val_109245 = ({ Value t259993 = val_109245; add(t259993, Value((({ double t259992 = l_109243; (t259992 == ((bend4_109234 > 0.0) ? 0.0 : (num(N8_109226) - 1.0))); }) ? 2.5 : 0.0))); }));
}
if (({ double t259994 = l_109243; (t259994 == door5_109235); })) {
(void)(val_109245 = ({ Value t259995 = val_109245; add(t259995, Value((9.0 * num(get(D11_109224, NM(681), SITE(168703)))))); }));
}
if (({ double t259999 = l_109243; less(Value(t259999), ({ Value t259998 = get(X_109222, NM(459), SITE(168704)); element(t259998, ({ const Value t259996 = X_109222; ({ const Value t259997[] = {x_109220}; invoke(t259996, NM(152), SITE(168705), t259997, uint32_t(1)); }); })); }), 3); })) {
(void)(val_109245 = Value((num(val_109245) - 1.5)));
}
if (({ double t260000 = l_109243; equal(Value(t260000), get(self, NM(753), SITE(168706))); })) {
{
(void)(mine7_109231 = val_109245);
(void)(hurry_109232 = ({ Value t260001 = get(self, NM(1151), SITE(168707)); less(t260001, Value(G.SOON4_5318), 0); }));
}
} else {
if ((({ Value t260002 = val_109245; less(t260002, best2_109229, 2); }) || !truthy(({ const Value t260003 = self; ({ const Value t260004[] = {H7_109219, y2_109244, v_109221}; invoke(t260003, NM(478), SITE(168708), t260004, uint32_t(3)); }); })))) {
continue;
}
}
if (({ Value t260005 = val_109245; less(t260005, best2_109229, 1); })) {
{
(void)(best2_109229 = val_109245);
(void)(lane3_109230 = Value(l_109243));
}
}
}
} }
if (less(get(self, NM(753), SITE(168709)), N8_109226, 3)) {
{
if (less(lane3_109230, N8_109226, 3)) {
(void)(lane3_109230 = Value((num(N8_109226) - 1.0)));
}
}
} else {
if ((({ Value t260006 = lane3_109230; !equal(t260006, get(self, NM(753), SITE(168710))); }) && ({ Value t260008 = best2_109229; less(t260008, ({ Value t260007 = mine7_109231; add(t260007, Value((hurry_109232 ? 0.0 : 2.0))); }), 0); }))) {
(void)(lane3_109230 = get(self, NM(753), SITE(168711)));
}
}
if ((({ Value t260009 = lane3_109230; equal(t260009, Value(door5_109235)); }) && ({ Value t260010 = lane3_109230; !equal(t260010, get(self, NM(753), SITE(168712))); }))) {
(void)({ const double t260011 = 9.0; set(self, NM(3942), Value(t260011), SITE(168713)); t260011; });
}
(void)({ const Value t260012 = lane3_109230; set(self, NM(753), t260012, SITE(168714)); t260012; });
Value y_109236 = add(({ Value t260015 = ({ const Value t260013 = X_109222; ({ const Value t260014[] = {lane3_109230, add(x_109220, Value((num(v_109221) * 0.5)))}; invoke(t260013, NM(8), SITE(168715), t260014, uint32_t(2)); }); }); add(t260015, get(self, NM(245), SITE(168716))); }), Value((truthy(bend4_109234) ? ((-bend4_109234) * 0.35) : 0.0)));
if (equal(get(self, NM(507), SITE(168717)), null)) {
{
Value z_109249 = ({ const Value t260016 = self; ({ const Value t260017[] = {H7_109219, x_109220, v_109221, y_109236}; invoke(t260016, NM(2467), SITE(168718), t260017, uint32_t(4)); }); });
if (!equal(z_109249, null)) {
(void)(y_109236 = z_109249);
}
}
}
(void)(y_109236 = ({ const Value t260018 = self; ({ const Value t260019[] = {H7_109219, x_109220, v_109221, y_109236}; invoke(t260018, NM(15), SITE(168719), t260019, uint32_t(4)); }); }));
{ double i_109250 = 0.0;
for (; ({ double t260021 = i_109250; less(Value(t260021), get(H7_109219, NM(126), SITE(168720)), 0); }); (i_109250 = (i_109250 + 1.0))) {
{
Value b_109251 = ({ Value t260022 = get(H7_109219, NM(292), SITE(168721)); element(t260022, i_109250); });
if ((equal(b_109251, self) || ({ double t260025 = std::fabs(({ Value t260023 = get(b_109251, NM(103), SITE(168722)); (num(t260023) - num(get(self, NM(103), SITE(168723)))); })); (t260025 > ((num(({ Value t260024 = get(b_109251, NM(85), SITE(168724)); add(t260024, get(self, NM(85), SITE(168725))); })) / 2.0) + 1.5)); }))) {
continue;
}
double d_109252 = ({ Value t260026 = get(self, NM(8), SITE(168726)); (num(t260026) - num(get(b_109251, NM(8), SITE(168727)))); }); double a2_109253 = (std::fabs(d_109252) - (num(({ Value t260027 = get(b_109251, NM(4), SITE(168728)); add(t260027, get(self, NM(4), SITE(168729))); })) / 2.0));
if (((a2_109253 < 0.7) && (a2_109253 > (-0.5)))) {
{
Value to2_109254 = ({ Value t260029 = get(b_109251, NM(8), SITE(168730)); add(t260029, Value((Jsign(d_109252) * ((num(({ Value t260028 = get(b_109251, NM(4), SITE(168731)); add(t260028, get(self, NM(4), SITE(168732))); })) / 2.0) + 0.75)))); });
if ((((num(to2_109254) - num(y_109236)) * d_109252) > 0.0)) {
(void)(y_109236 = to2_109254);
}
}
}
}
} }
(void)({ const Value t260030 = y_109236; set(self, NM(809), t260030, SITE(168733)); t260030; });
return undefined;
}
// function 160557
Value w18941(const Call& c) { (void)c;     Value e_110100 = c[0]; 
return Value(({ double t264091 = ({ double t264090 = ({ Value t264087 = ({ const Value t264085 = e_110100; ({ const Value t264086[] = {TX(14451), TX(608)}; invoke(t264085, NM(81), SITE(171994), t264086, uint32_t(2)); }); }); (num(t264087) * (equal(get(e_110100, NM(623), SITE(171995)), TX(14456)) ? 0.4 : 1.0)); }); (t264090 * num(({ const Value t264088 = e_110100; ({ const Value t264089[] = {Value((-2.0)), Value(3.0)}; invoke(t264088, NM(624), SITE(171996), t264089, uint32_t(2)); }); }))); }); (t264091 * (truthy(get(e_110100, NM(1886), SITE(171997))) ? 0.4 : 1.2)); }));
}
// function 160617
Value w18996(const Call& c) { (void)c;     Value e_110155 = c[0]; 
return Value((({ Value t264434 = ({ Value t264431 = ({ const Value t264427 = e_110155; ({ const Value t264428[] = {TX(618), TX(634)}; invoke(t264427, NM(81), SITE(172188), t264428, uint32_t(2)); }); }); add(t264431, Value((0.45 * num(({ const Value t264429 = e_110155; ({ const Value t264430[] = {TX(1969), TX(3654)}; invoke(t264429, NM(81), SITE(172189), t264430, uint32_t(2)); }); }))))); }); (num(t264434) * num(({ const Value t264432 = e_110155; ({ const Value t264433[] = {Value(6.0), Value(14.0)}; invoke(t264432, NM(624), SITE(172190), t264433, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160630
Value w19008(const Call& c) { (void)c;     Value e_110167 = c[0]; 
return Value((({ Value t264528 = ({ const Value t264524 = e_110167; ({ const Value t264525[] = {TX(618)}; invoke(t264524, NM(81), SITE(172243), t264525, uint32_t(1)); }); }); (num(t264528) * num(({ const Value t264526 = e_110167; ({ const Value t264527[] = {Value((-3.0)), Value(1.0)}; invoke(t264526, NM(624), SITE(172244), t264527, uint32_t(2)); }); }))); }) * 1.6));
}
// function 160645
Value w19024(const Call& c) { (void)c;     Value e_110183 = c[0]; 
return Value((truthy(({ const Value t264646 = e_110183; ({ const Value t264647[] = {TX(571)}; invoke(t264646, NM(81), SITE(172306), t264647, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 160650
Value w19038(const Call& c) { (void)c;     Value e_110197 = c[0]; 
return Value(({ Value t264744 = ({ const Value t264742 = e_110197; ({ const Value t264743[] = {TX(618)}; invoke(t264742, NM(81), SITE(172358), t264743, uint32_t(1)); }); }); (num(t264744) * (equal(get(e_110197, NM(623), SITE(172359)), TX(2275)) ? 0.35 : 1.0)); }));
}
// spread 161187
Value w19116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_110476 = get(self, NM(472), SITE(173312)); Value S44_110477 = ({ const Value t265808 = construct(global(NM(306), SITE(173313)), nullptr, uint32_t(0)); set(self, NM(446), t265808, SITE(173314)); t265808; }); Value wind_110478 = ({ const Value t265809[] = {get(e_110476, NM(505), SITE(173315)), Value(1.8), Value(5.0)}; call(G.up4_5387, undefined, t265809, uint32_t(3)); });
for (Walk t265810(get(self, NM(4089), SITE(173316))); t265810.next();) { const Value t265811 = listOf(t265810.now()); Value id_110481 = element(t265811, 0.0);
if (truthy(({ const Value t265812 = regex(TX(14511), ""); ({ const Value t265813[] = {id_110481}; invoke(t265812, NM(72), SITE(173317), t265813, uint32_t(1)); }); }))) {
(void)({ const Value t265814 = S44_110477; ({ const Value t265815[] = {id_110481}; invoke(t265814, NM(307), SITE(173318), t265815, uint32_t(1)); }); });
}
}
for (Walk t265816(get(self, NM(696), SITE(173319))); t265816.next();) { Value i_110482 = t265816.now();
{
double d_110483 = ({ double t265818 = ({ Value t265817 = get(i_110482, NM(103), SITE(173320)); (num(t265817) - num(get(self, NM(1912), SITE(173321)))); }); Jhypot(t265818, num(get(i_110482, NM(522), SITE(173322)))); }); Value id_110484 = ({ Value t265819 = get(i_110482, NM(603), SITE(173323)); add(t265819, Value(double(i32(num(get(i_110482, NM(103), SITE(173324)))) | i32(0.0)))); });
if ((d_110483 > 3200.0)) {
continue;
}
{ const Value t265820 = get(i_110482, NM(603), SITE(173325)); int t265821 = -1; if (t265821 < 0 && equal(t265820, TX(1989))) t265821 = 0; if (t265821 < 0 && equal(t265820, TX(12330))) t265821 = 1; if (t265821 < 0 && equal(t265820, TX(14512))) t265821 = 2; if (t265821 < 0 && equal(t265820, TX(14513))) t265821 = 3; if (t265821 < 0 && equal(t265820, TX(14514))) t265821 = 4; if (t265821 < 0 && equal(t265820, TX(13496))) t265821 = 5; if (t265821 < 0 && equal(t265820, TX(14515))) t265821 = 6; if (t265821 < 0 && equal(t265820, TX(14516))) t265821 = 7; if (t265821 < 0 && equal(t265820, TX(11662))) t265821 = 8; if (t265821 < 0 && equal(t265820, TX(14517))) t265821 = 9; if (t265821 < 0 && equal(t265820, TX(12762))) t265821 = 10; if (t265821 < 0 && equal(t265820, TX(14518))) t265821 = 11; if (t265821 < 0 && equal(t265820, TX(12640))) t265821 = 12; if (t265821 < 0 && equal(t265820, TX(14519))) t265821 = 13; if (t265821 < 0 && equal(t265820, TX(604))) t265821 = 14; if (t265821 < 0 && equal(t265820, TX(605))) t265821 = 15; if (t265821 < 0 && equal(t265820, TX(14520))) t265821 = 16; if (t265821 < 0 && equal(t265820, TX(12700))) t265821 = 17; if (t265821 < 0 && equal(t265820, TX(14521))) t265821 = 18; switch (t265821) {
case 0: {
(void)({ const Value t265822 = self; ({ const Value t265823[] = {id_110484, TX(2000), get(i_110482, NM(103), SITE(173326)), get(i_110482, NM(522), SITE(173327)), Value(97.0), Value((num(wind_110478) * double(less(get(e_110476, NM(608), SITE(173328)), Value((-20.0)), 1)))), made(SHAPE(2609), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t265824[] = {get(i_110482, NM(516), SITE(173329)), Value(50.0)}; call(G.hash_268, undefined, t265824, uint32_t(2)); })))))})}; invoke(t265822, NM(4119), SITE(173330), t265823, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t265825 = self; ({ const Value t265826[] = {id_110484, TX(12330), get(i_110482, NM(103), SITE(173331)), get(i_110482, NM(522), SITE(173332)), Value(101.0), Value((less(get(e_110476, NM(608), SITE(173333)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t265825, NM(4119), SITE(173334), t265826, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t265827 = self; ({ const Value t265828[] = {id_110484, TX(4092), get(i_110482, NM(103), SITE(173335)), get(i_110482, NM(522), SITE(173336)), Value(82.0), Value(({ Value t265830 = ({ Value t265829 = get(e_110476, NM(426), SITE(173337)); add(t265829, get(e_110476, NM(549), SITE(173338))); }); (num(t265830) * double((less(get(e_110476, NM(633), SITE(173339)), Value(4.0), 1) || less(get(e_110476, NM(633), SITE(173340)), Value(1.0), 0)))); })), made(SHAPE(304), {Value(2.0)})}; invoke(t265827, NM(4119), SITE(173341), t265828, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t265831 = self; ({ const Value t265832[] = {id_110484, TX(2111), get(i_110482, NM(103), SITE(173342)), get(i_110482, NM(522), SITE(173343)), Value(78.0), get(e_110476, NM(549), SITE(173344)), made(SHAPE(304), {Value(5.0)})}; invoke(t265831, NM(4119), SITE(173345), t265832, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t265833 = self; ({ const Value t265834[] = {id_110484, TX(2111), get(i_110482, NM(103), SITE(173346)), get(i_110482, NM(522), SITE(173347)), Value(78.0), get(e_110476, NM(549), SITE(173348)), made(SHAPE(304), {Value(5.0)})}; invoke(t265833, NM(4119), SITE(173349), t265834, uint32_t(7)); }); });
if (!equal(get(i_110482, NM(603), SITE(173350)), TX(14515))) {
(void)({ const Value t265835 = self; ({ const Value t265836[] = {add(id_110484, TX(246)), TX(4092), add(get(i_110482, NM(103), SITE(173351)), Value(14.0)), get(i_110482, NM(522), SITE(173352)), Value(80.0), Value(({ Value t265838 = ({ Value t265837 = get(e_110476, NM(549), SITE(173353)); add(t265837, get(e_110476, NM(426), SITE(173354))); }); (num(t265838) * double((less(get(e_110476, NM(633), SITE(173355)), Value(4.0), 1) || less(get(e_110476, NM(633), SITE(173356)), Value(1.0), 0)))); })), made(SHAPE(304), {Value(2.0)})}; invoke(t265835, NM(4119), SITE(173357), t265836, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t265839 = self; ({ const Value t265840[] = {id_110484, TX(4092), get(i_110482, NM(103), SITE(173358)), get(i_110482, NM(522), SITE(173359)), Value(80.0), ({ const Value t265841[] = {({ Value t265844 = ({ Value t265842 = get(e_110476, NM(426), SITE(173360)); add(t265842, Value((num(get(e_110476, NM(502), SITE(173361))) * 0.8))); }); add(t265844, Value(({ Value t265843 = get(e_110476, NM(549), SITE(173362)); (num(t265843) * double(less(get(e_110476, NM(633), SITE(173363)), Value(18.0), 1))); }))); })}; call(G.lim4_5386, undefined, t265841, uint32_t(1)); }), made(SHAPE(304), {Value(2.0)})}; invoke(t265839, NM(4119), SITE(173364), t265840, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t265845 = self; ({ const Value t265846[] = {id_110484, TX(4710), get(i_110482, NM(103), SITE(173365)), get(i_110482, NM(522), SITE(173366)), Value(84.0), Value((num(wind_110478) * (0.4 + (0.6 * num(({ const Value t265847 = e_110476; ({ const Value t265848[] = {Value(9.0)}; invoke(t265847, NM(96), SITE(173367), t265848, uint32_t(1)); }); })))))), made(SHAPE(2610), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t265849[] = {get(i_110482, NM(516), SITE(173368)), Value(51.0)}; call(G.hash_268, undefined, t265849, uint32_t(2)); })))))})}; invoke(t265845, NM(4119), SITE(173369), t265846, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t265850 = self; ({ const Value t265851[] = {id_110484, TX(14522), get(i_110482, NM(103), SITE(173370)), get(i_110482, NM(522), SITE(173371)), Value(88.0), ({ const Value t265852[] = {get(e_110476, NM(505), SITE(173372)), Value(2.5), Value(6.0)}; call(G.up4_5387, undefined, t265852, uint32_t(3)); }), made(SHAPE(2611), {Value(8.0), Value(60.0)})}; invoke(t265850, NM(4119), SITE(173373), t265851, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t265853 = self; ({ const Value t265854[] = {id_110484, TX(14521), get(i_110482, NM(103), SITE(173374)), get(i_110482, NM(522), SITE(173375)), Value(98.0), Value(1.0), made(SHAPE(325), {Value(80.0)})}; invoke(t265853, NM(4119), SITE(173376), t265854, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t265855 = G.SEEN9_5385; element(t265855, get(i_110482, NM(603), SITE(173377))); }))) {
for (Walk t265856(({ Value t265858 = G.SEEN9_5385; element(t265858, get(i_110482, NM(603), SITE(173378))); })); t265856.next();) { const Value t265857 = listOf(t265856.now()); Value k_110485 = element(t265857, 0.0); Value L5_110486 = element(t265857, 1.0); Value on14_110487 = element(t265857, 2.0); Value more8_110488 = element(t265857, 3.0);
(void)({ const Value t265859 = self; ({ const Value t265860[] = {add(add(TX(14523), k_110485), id_110484), k_110485, get(i_110482, NM(103), SITE(173379)), get(i_110482, NM(522), SITE(173380)), L5_110486, ({ const Value t265861[] = {({ const Value t265862[] = {e_110476}; call(on14_110487, undefined, t265862, uint32_t(1)); })}; call(G.lim4_5386, undefined, t265861, uint32_t(1)); }), ({ Obj* t265863 = object(3); t265863->put(NM(140), Value(3.0)); t265863->put(NM(13), Value(33.0)); copyInto(t265863, more8_110488); Value{t265863}; })}; invoke(t265859, NM(4119), SITE(173381), t265860, uint32_t(7)); }); });
}
}
}
}
Value see3_110479 = ({ const Value t265868 = ({ const Value t265866 = ({ Arr* t265864 = array(1); spread(t265864, ({ const Value t265865 = get(self, NM(4089), SITE(173382)); invoke(t265865, NM(1419), SITE(173383), nullptr, uint32_t(0)); })); Value{t265864}; }); ({ const Value t265867[] = {Value(function(w19117, "", 1, {}, 2))}; invoke(t265866, NM(70), SITE(173384), t265867, uint32_t(1)); }); }); ({ const Value t265869[] = {Value(function(w19118, "", 2, {}, 2))}; invoke(t265868, NM(78), SITE(173385), t265869, uint32_t(1)); }); }); Value kinds4_110480 = construct(global(NM(306), SITE(173386)), nullptr, uint32_t(0));
for (Walk t265870(see3_110479); t265870.next();) { Value d_110492 = t265870.now();
{
if (truthy(({ const bool t265873 = less(get(kinds4_110480, NM(111), SITE(173387)), Value(1.0), 1); t265873 ? Value(t265873) : ({ const Value t265871 = kinds4_110480; ({ const Value t265872[] = {get(d_110492, NM(152), SITE(173388))}; invoke(t265871, NM(84), SITE(173389), t265872, uint32_t(1)); }); }); }))) {
(void)({ const Value t265874 = S44_110477; ({ const Value t265875[] = {get(d_110492, NM(80), SITE(173390))}; invoke(t265874, NM(115), SITE(173391), t265875, uint32_t(1)); }); });
} else {
(void)({ const Value t265876 = kinds4_110480; ({ const Value t265877[] = {get(d_110492, NM(152), SITE(173392))}; invoke(t265876, NM(307), SITE(173393), t265877, uint32_t(1)); }); });
}
}
}
for (Walk t265878(({ const Value t265879 = get(self, NM(694), SITE(173394)); truthy(t265879) ? t265879 : Value(array()); })); t265878.next();) { Value i_110493 = t265878.now();
if ((equal(get(e_110476, NM(104), SITE(173395)), TX(49)) || equal(get(e_110476, NM(104), SITE(173396)), TX(56)))) {
(void)({ const Value t265880 = self; ({ const Value t265881[] = {add(TX(526), Value(double(i32(num(get(i_110493, NM(103), SITE(173397)))) | i32(0.0)))), TX(526), ({ const Value t265882[] = {get(self, NM(1912), SITE(173398)), get(i_110493, NM(103), SITE(173399)), get(i_110493, NM(101), SITE(173400))}; call(G.lim4_5386, undefined, t265882, uint32_t(3)); }), add(Value(30.0), ({ const Value t265883 = get(i_110493, NM(693), SITE(173401)); truthy(t265883) ? t265883 : Value(12.0); })), Value(84.0), Value((truthy(get(e_110476, NM(4097), SITE(173402))) ? 0.5 : 1.0))}; invoke(t265880, NM(4119), SITE(173403), t265881, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t265886 = ({ const Value t265884 = get(e_110476, NM(4095), SITE(173404)); ({ const Value t265885[] = {TX(634)}; invoke(t265884, NM(84), SITE(173405), t265885, uint32_t(1)); }); }); !truthy(t265886) ? t265886 : Value(equal(get(e_110476, NM(104), SITE(173406)), TX(56))); }))) {
(void)({ const Value t265887 = self; ({ const Value t265888[] = {TX(526), TX(526), ({ const Value t265890 = self; Value t265889 = get(t265890, NM(3084), SITE(173407)); if (t265889.none()) { t265889 = get(self, NM(1912), SITE(173409)); set(t265890, NM(3084), t265889, SITE(173408)); } t265889; }), Value(60.0), Value(86.0), Value((truthy(get(e_110476, NM(4097), SITE(173410))) ? 0.5 : 1.0))}; invoke(t265887, NM(4119), SITE(173411), t265888, uint32_t(6)); }); });
}
if (truthy(({ const bool t265894 = (equal(get(e_110476, NM(623), SITE(173412)), TX(571)) && equal(get(e_110476, NM(104), SITE(173413)), TX(49))); t265894 ? Value(t265894) : ({ const bool t265893 = equal(get(e_110476, NM(104), SITE(173414)), TX(47)); !t265893 ? Value(t265893) : ({ const Value t265891 = e_110476; ({ const Value t265892[] = {TX(618)}; invoke(t265891, NM(81), SITE(173415), t265892, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t265895 = self; ({ const Value t265896[] = {TX(14524), TX(14522), Value(((Jround((num(get(self, NM(1912), SITE(173416))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t265899 = ({ const Value t265897[] = {get(e_110476, NM(505), SITE(173417)), Value(3.0), Value(7.0)}; call(G.up4_5387, undefined, t265897, uint32_t(3)); }); (num(t265899) * double(less(({ const Value t265898[] = {Value(Jround((num(get(self, NM(1912), SITE(173418))) / 900.0))), Value(7.0)}; call(G.hash_268, undefined, t265898, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2611), {Value(8.0), Value(50.0)})}; invoke(t265895, NM(4119), SITE(173419), t265896, uint32_t(7)); }); });
}
for (Walk t265900(({ Arr* t265901 = array(1); spread(t265901, ({ const Value t265902 = get(self, NM(4089), SITE(173420)); invoke(t265902, NM(112), SITE(173421), nullptr, uint32_t(0)); })); Value{t265901}; })); t265900.next();) { Value id_110494 = t265900.now();
if (!truthy(({ const Value t265903 = S44_110477; ({ const Value t265904[] = {id_110494}; invoke(t265903, NM(84), SITE(173422), t265904, uint32_t(1)); }); }))) {
(void)({ const Value t265905 = get(self, NM(4089), SITE(173423)); ({ const Value t265906[] = {id_110494}; invoke(t265905, NM(115), SITE(173424), t265906, uint32_t(1)); }); });
}
}
(void)({ const Value t265921 = ({ const Value t265919 = ({ const Value t265917 = ({ const Value t265915 = ({ const Value t265913 = ({ const Value t265911 = ({ const Value t265909 = ({ const Value t265908 = ({ Value t265907 = G.CARPET_5394; element(t265907, get(e_110476, NM(104), SITE(173425))); }); truthy(t265908) ? t265908 : Value(array()); }); ({ const Value t265910[] = {Value(function(w19119, "", 1, {self}, 2))}; invoke(t265909, NM(70), SITE(173426), t265910, uint32_t(1)); }); }); ({ const Value t265912[] = {Value(function(w19120, "", 1, {e_110476}, 2))}; invoke(t265911, NM(16), SITE(173427), t265912, uint32_t(1)); }); }); ({ const Value t265914[] = {Value(function(w19121, "", 1, {}, 2))}; invoke(t265913, NM(70), SITE(173428), t265914, uint32_t(1)); }); }); ({ const Value t265916[] = {Value(function(w19122, "", 2, {}, 2))}; invoke(t265915, NM(78), SITE(173429), t265916, uint32_t(1)); }); }); ({ const Value t265918[] = {Value(0.0), Value(2.0)}; invoke(t265917, NM(74), SITE(173430), t265918, uint32_t(2)); }); }); ({ const Value t265920[] = {Value(function(w19123, "", 1, {}, 2))}; invoke(t265919, NM(16), SITE(173431), t265920, uint32_t(1)); }); }); set(self, NM(4090), t265921, SITE(173432)); t265921; });
return undefined;
}
// function 161560
Value w19156(const Call& c) { (void)c;   const Value name_110631 = c.fn->held_()[0];  Value k_110633 = c[0]; 
return ({ const bool t266453 = equal(k_110633, name_110631); t266453 ? Value(t266453) : ({ const Value t266452 = ({ const Value t266446 = k_110633; ({ const Value t266447[] = {name_110631}; invoke(t266446, NM(201), SITE(173924), t266447, uint32_t(1)); }); }); !truthy(t266452) ? t266452 : ({ const Value t266448 = regex(TX(14536), ""); ({ const Value t266449[] = {({ const Value t266450 = k_110633; ({ const Value t266451[] = {lengthOf(name_110631, SITE(173925))}; invoke(t266450, NM(74), SITE(173926), t266451, uint32_t(1)); }); })}; invoke(t266448, NM(72), SITE(173927), t266449, uint32_t(1)); }); }); }); });
}
// function 162835
Value w19304(const Call& c) { (void)c;   const Value c2_111205 = c.fn->held_()[0];  Value q3_111207 = c[0]; 
return Value(({ Value t268375 = get(q3_111207, NM(91), SITE(175735)); equal(t268375, get(c2_111205, NM(91), SITE(175736))); }));
}
// function 162906
Value w19326(const Call& c) { (void)c;     Value a2_111267 = c[0]; Value b_111268 = c[1]; 
return Value((num(b_111268) - num(a2_111267)));
}
// rings 164385
Value w19460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t270564 = !equal(get(self, NM(1274), SITE(177545)), Value(false)); !t270564 ? Value(t270564) : get(self, NM(4190), SITE(177546)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// function 164414
Value w19469(const Call& c) { (void)c;     Value v_111921 = c[0]; 
return ({ const Value t270618 = ({ const Value t270616 = Value(num(v_111921)); ({ const Value t270617[] = {Value(16.0)}; invoke(t270616, NM(1202), SITE(177588), t270617, uint32_t(1)); }); }); ({ const Value t270619[] = {Value(2.0), TX(10)}; invoke(t270618, NM(1203), SITE(177589), t270619, uint32_t(2)); }); });
}
// marks 165018
Value w19557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_112443 = c[0]; Value k_112444 = c[1]; 
Value K2_112445 = get(self, NM(1204), SITE(178546));
if ((!truthy(({ Value t271726; t271726 = ({ const Value t271727 = K2_112445; if (t271727.none()) goto L271725; get(t271727, NM(175), SITE(178547)); }); L271725: t271726; })) || less(get(get(K2_112445, NM(504), SITE(178548)), NM(1393), SITE(178549)), Value(0.5), 1))) {
return undefined;
}
const Value t271728 = K2_112445; needObject(t271728); Value c2_112446 = get(t271728, NM(186), SITE(178550)); Value box11_112447 = get(t271728, NM(488), SITE(178551)); Value right3_112448 = get(t271728, NM(526), SITE(178552)); Value s2_112449 = get(t271728, NM(103), SITE(178553)); Value L5_112450 = get(t271728, NM(207), SITE(178554)); Value S44_112451 = get(t271728, NM(1903), SITE(178555)); double y02_112452 = (num(element(get(K2_112445, NM(175), SITE(178556)), 0.0)) - 3.0); Value y12_112453 = element(get(K2_112445, NM(175), SITE(178557)), 1.0); Value near14_112455 = ({ const Value t271729 = get(self, NM(450), SITE(178558)); !t271729.none() ? t271729 : Value((y02_112452 + 60.0)); }); Value far8_112456 = ({ const Value t271730 = get(self, NM(57), SITE(178559)); !t271730.none() ? t271730 : Value((y02_112452 + 14.0)); }); double edge8_112457 = Jmin(num(y12_112453), num(add(near14_112455, Value(((3.25 * (num(near14_112455) - num(far8_112456))) / 3.7))))); Value pale2_112458 = (equal(get(S44_112451, NM(93), SITE(178560)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink2_112459 = Value(function(w19559, "ink2", 1, {L5_112450, K2_112445}, 2)); Value flat12_112460 = Value(function(w19560, "flat12", 1, {self}, 2));
(void)({ const Value t271731 = c2_112446; invoke(t271731, NM(35), SITE(178561), nullptr, uint32_t(0)); });
(void)({ const Value t271732 = c2_112446; const Value t271734 = get(t271732, NM(30), SITE(178562)); const double t271735 = (num(t271734) * 0.86); set(t271732, NM(30), Value(t271735), SITE(178563)); t271735; });
if ((!equal(get(S44_112451, NM(724), SITE(178564)), TX(917)) && !equal(get(S44_112451, NM(724), SITE(178565)), TX(2606)))) {
{
if (f19561(Value((-0.4)), Value(0.1), box11_112447, right3_112448, K2_112445, s2_112449, k_112444)) {
{
(void)({ const Value t271737 = ({ const Value t271736[] = {pale2_112458}; call(flat12_112460, undefined, t271736, uint32_t(1)); }); set(c2_112446, NM(27), t271737, SITE(178566)); t271737; });
(void)({ const Value t271738 = c2_112446; ({ const Value t271739[] = {f19558(Value((-0.09)), box11_112447, K2_112445, s2_112449, k_112444), Value(y02_112452), Value(Jmax(2.0, (0.18 * num(k_112444)))), Value((edge8_112457 - y02_112452))}; invoke(t271738, NM(46), SITE(178567), t271739, uint32_t(4)); }); });
(void)({ const Value t271740 = c2_112446; const Value t271742 = get(t271740, NM(30), SITE(178568)); const double t271743 = (num(t271742) * 0.8); set(t271740, NM(30), Value(t271743), SITE(178569)); t271743; });
(void)({ const Value t271744 = c2_112446; ({ const Value t271745[] = {f19558(Value((-0.33)), box11_112447, K2_112445, s2_112449, k_112444), Value(y02_112452), Value(Jmax(1.0, (0.06 * num(k_112444)))), Value((edge8_112457 - y02_112452))}; invoke(t271744, NM(46), SITE(178570), t271745, uint32_t(4)); }); });
(void)({ const Value t271746 = c2_112446; const Value t271748 = get(t271746, NM(30), SITE(178571)); const double t271749 = (num(t271748) / 0.8); set(t271746, NM(30), Value(t271749), SITE(178572)); t271749; });
}
}
if (f19561(finish2_112443, add(finish2_112443, Value(1.7)), box11_112447, right3_112448, K2_112445, s2_112449, k_112444)) {
{ double i_112471 = 0.0;
for (; (i_112471 < 16.0); (i_112471 = (i_112471 + 1.0))) {
for (Walk t271751(listed({Value(0.0), Value(1.0)})); t271751.next();) { Value j_112472 = t271751.now();
{
double a2_112473 = (y02_112452 + (((edge8_112457 - y02_112452) * i_112471) / 16.0));
(void)({ const Value t271753 = ({ const Value t271752[] = {(truthy(double(i32(num(add(Value(i_112471), j_112472))) & i32(1.0))) ? pale2_112458 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat12_112460, undefined, t271752, uint32_t(1)); }); set(c2_112446, NM(27), t271753, SITE(178573)); t271753; });
(void)({ const Value t271754 = c2_112446; ({ const Value t271755[] = {f19558(add(finish2_112443, Value((num(j_112472) * 0.8))), box11_112447, K2_112445, s2_112449, k_112444), Value(a2_112473), Value(((0.8 * num(k_112444)) + 0.5)), Value((((edge8_112457 - y02_112452) / 16.0) + 0.5))}; invoke(t271754, NM(46), SITE(178574), t271755, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t271756 = c2_112446; invoke(t271756, NM(40), SITE(178575), nullptr, uint32_t(0)); });
if (less(get(c2_112446, NM(30), SITE(178576)), Value(0.98), 1)) {
{
double m4_112475 = (num(k_112444) * 0.62);
for (Walk t271757(({ const Value t271758 = get(self, NM(220), SITE(178577)); truthy(t271758) ? t271758 : Value(array()); })); t271757.next();) { Value f3_112477 = t271757.now();
{
if (!({ double t271759 = (num(element(element(get(f3_112477, NM(124), SITE(178578)), 0.0), 0.0)) - 1.0); f19561(Value(t271759), add(element(element(get(f3_112477, NM(124), SITE(178579)), 2.0), 0.0), Value(1.0)), box11_112447, right3_112448, K2_112445, s2_112449, k_112444); })) {
continue;
}
Value base11_112478 = ({ const Value t271760[] = {f19562(((-7.15) - num(element(get(f3_112477, NM(127), SITE(178580)), 1.0))), far8_112456, y02_112452, near14_112455), Value(y02_112452), y12_112453}; call(G.clamp4_264, undefined, t271760, uint32_t(3)); });
(void)({ const Value t271763 = ({ const Value t271761 = self; ({ const Value t271762[] = {get(f3_112477, NM(186), SITE(178581)), get(f3_112477, NM(152), SITE(178582)), get(f3_112477, NM(174), SITE(178583))}; invoke(t271761, NM(372), SITE(178584), t271762, uint32_t(3)); }); }); set(c2_112446, NM(27), t271763, SITE(178585)); t271763; });
(void)({ const Value t271764 = c2_112446; invoke(t271764, NM(119), SITE(178586), nullptr, uint32_t(0)); });
if (truthy(get(f3_112477, NM(171), SITE(178587)))) {
{
double r4_112479 = (({ Value t271765 = element(element(get(f3_112477, NM(124), SITE(178588)), 1.0), 0.0); (num(t271765) - num(element(element(get(f3_112477, NM(124), SITE(178589)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t271766 = c2_112446; ({ const Value t271767[] = {f19558(add(element(element(get(f3_112477, NM(124), SITE(178590)), 0.0), 0.0), Value(r4_112479)), box11_112447, K2_112445, s2_112449, k_112444), Value(({ double t271769 = (num(base11_112478) - (num(add(element(element(get(f3_112477, NM(124), SITE(178591)), 0.0), 1.0), Value(r4_112479))) * m4_112475)); (t271769 + ((({ Value t271768 = element(get(f3_112477, NM(127), SITE(178592)), 1.0); (num(t271768) - num(get(f3_112477, NM(473), SITE(178593)))); }) * m4_112475) * 0.25)); })), Value(Jmax(0.3, (r4_112479 * m4_112475))), Value(0.0), Value(G.TAU67_5456)}; invoke(t271766, NM(275), SITE(178594), t271767, uint32_t(5)); }); });
(void)({ const Value t271770 = c2_112446; invoke(t271770, NM(204), SITE(178595), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t271771 = get(f3_112477, NM(124), SITE(178596)); ({ const Value t271772[] = {Value(function(w19563, "", 2, {base11_112478, Value(m4_112475), f3_112477, c2_112446, box11_112447, K2_112445, s2_112449, k_112444}, 2))}; invoke(t271771, NM(21), SITE(178597), t271772, uint32_t(1)); }); });
(void)({ const Value t271773 = c2_112446; invoke(t271773, NM(204), SITE(178598), nullptr, uint32_t(0)); });
}
}
if (({ double t271774 = (G.TREE4_5466 - 1.0); f19561(Value(t271774), Value((G.TREE4_5466 + 1.0)), box11_112447, right3_112448, K2_112445, s2_112449, k_112444); })) {
(void)({ const Value t271775 = self; ({ const Value t271776[] = {f19558(Value(G.TREE4_5466), box11_112447, K2_112445, s2_112449, k_112444), f19562((-1.85), far8_112456, y02_112452, near14_112455), Value((num(k_112444) * 0.8)), ink2_112459, S44_112451}; invoke(t271775, NM(4199), SITE(178599), t271776, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t271778 = get(S44_112451, NM(491), SITE(178600)); truthy(t271778) ? t271778 : Value(!({ double t271777 = (num(finish2_112443) - 6.0); f19561(Value(t271777), add(finish2_112443, Value(6.0)), box11_112447, right3_112448, K2_112445, s2_112449, k_112444); })); }))) {
return undefined;
}
double foot8_112462 = y02_112452; double m3_112463 = (num(k_112444) * 0.6);
if (truthy(get(S44_112451, NM(1520), SITE(178601)))) {
{
Value bam_112493 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_112494 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t271779(listed({Value(0.0), Value(0.13)})); t271779.next();) { Value e_112495 = t271779.now();
(void)({ Value t271781 = listed({listed({Value((num(e_112495) - 0.05)), Value(0.0)}), listed({add(e_112495, Value(0.05)), Value(0.0)}), listed({add(e_112495, Value(0.09)), Value(5.3)}), listed({e_112495, Value(5.3)})}); f19565(t271781, ({ const Value t271780[] = {bam_112493, Value((truthy(e_112495) ? 0.84 : 1.0))}; call(G.dim14_5465, undefined, t271780, uint32_t(2)); }), ink2_112459, c2_112446, L5_112450, K2_112445, finish2_112443, m3_112463, foot8_112462, box11_112447, s2_112449, k_112444); });
}
(void)({ Value t271782 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f19565(t271782, listed({Value(218.0), Value(212.0), Value(196.0)}), ink2_112459, c2_112446, L5_112450, K2_112445, finish2_112443, m3_112463, foot8_112462, box11_112447, s2_112449, k_112444); });
(void)({ Value t271783 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f19565(t271783, listed({Value(44.0), Value(46.0), Value(48.0)}), ink2_112459, c2_112446, L5_112450, K2_112445, finish2_112443, m3_112463, foot8_112462, box11_112447, s2_112449, k_112444); });
{ double i_112496 = 0.0;
for (; (i_112496 < 26.0); (i_112496 = (i_112496 + 1.0))) {
{
const Value t271786 = listOf(({ double t271785 = (0.06 + (0.1 * std::sin((i_112496 * 1.1)))); f19564(Value(t271785), Value((0.5 + (i_112496 * 0.16))), finish2_112443, m3_112463, foot8_112462, box11_112447, K2_112445, s2_112449, k_112444); })); Value x_112497 = element(t271786, 0.0); Value y_112498 = element(t271786, 1.0);
(void)({ const Value t271787 = f19559(element(gold2_112494, (truthy(Jmod(i_112496, 4.0)) ? 0.0 : 1.0)), L5_112450, K2_112445); set(c2_112446, NM(27), t271787, SITE(178602)); t271787; });
(void)({ const Value t271788 = c2_112446; invoke(t271788, NM(119), SITE(178603), nullptr, uint32_t(0)); });
(void)({ const Value t271789 = c2_112446; ({ const Value t271790[] = {x_112497, y_112498, Value(Jmax(1.0, (0.1 * m3_112463))), Value(0.0), Value(G.TAU67_5456)}; invoke(t271789, NM(275), SITE(178604), t271790, uint32_t(5)); }); });
(void)({ const Value t271791 = c2_112446; invoke(t271791, NM(204), SITE(178605), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_112499 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f19565(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_112499, ink2_112459, c2_112446, L5_112450, K2_112445, finish2_112443, m3_112463, foot8_112462, box11_112447, s2_112449, k_112444);
(void)({ Value t271793 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f19565(t271793, ({ const Value t271792[] = {steel_112499, Value(0.8)}; call(G.dim14_5465, undefined, t271792, uint32_t(2)); }), ink2_112459, c2_112446, L5_112450, K2_112445, finish2_112443, m3_112463, foot8_112462, box11_112447, s2_112449, k_112444); });
(void)({ Value t271794 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f19565(t271794, listed({Value(30.0), Value(33.0), Value(36.0)}), ink2_112459, c2_112446, L5_112450, K2_112445, finish2_112443, m3_112463, foot8_112462, box11_112447, s2_112449, k_112444); });
{ double j_112500 = 0.0;
for (; (j_112500 < 3.0); (j_112500 = (j_112500 + 1.0))) {
(void)({ Value t271796 = listed({listed({Value(((-0.34) + (double(i32(j_112500) & i32(1.0)) * 0.34))), Value((5.9 + (j_112500 * 0.43)))}), listed({Value((double(i32(j_112500) & i32(1.0)) * 0.34)), Value((5.9 + (j_112500 * 0.43)))}), listed({Value((double(i32(j_112500) & i32(1.0)) * 0.34)), Value((6.33 + (j_112500 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_112500) & i32(1.0)) * 0.34))), Value((6.33 + (j_112500 * 0.43)))})}); f19565(t271796, listed({Value(228.0), Value(230.0), Value(228.0)}), ink2_112459, c2_112446, L5_112450, K2_112445, finish2_112443, m3_112463, foot8_112462, box11_112447, s2_112449, k_112444); });
} }
}
}
return undefined;
}
// w 165283
Value f19597(Value t_112629, Value f3_112630, double b_112631, Value x_112611) { Globals& G = *now_; 
(void)({ const Value t272016 = ({ const Value t272015[] = {f3_112630, Value(b_112631)}; call(G.F_31, undefined, t272015, uint32_t(2)); }); set(x_112611, NM(26), t272016, SITE(178751)); t272016; });
return get(({ const Value t272017 = x_112611; ({ const Value t272018[] = {t_112629}; invoke(t272017, NM(28), SITE(178752), t272018, uint32_t(1)); }); }), NM(29), SITE(178753));
}
// blind 168006
Value w19793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_113584 = ({ Value t275317; t275317 = ({ const Value t275319 = ({ const Value t275318 = get(self, NM(2540), SITE(182111)); if (t275318.none()) goto L275316; get(t275318, NM(219), SITE(182112)); }); if (t275319.none()) goto L275316; get(t275319, NM(1913), SITE(182113)); }); L275316: t275317; });
return Value(((equal(p_113584, TX(2897)) || equal(p_113584, TX(2896))) && !truthy(({ const Value t275327 = ({ Value t275321; t275321 = ({ const Value t275323 = ({ const Value t275322 = self; invoke(t275322, NM(1721), SITE(182114), nullptr, uint32_t(0)); }); if (t275323.none()) goto L275320; get(t275323, NM(220), SITE(182115)); }); L275320: t275321; }); !truthy(t275327) ? t275327 : Value(!less(({ Value t275325; t275325 = ({ const Value t275326 = get(self, NM(1078), SITE(182116)); if (t275326.none()) goto L275324; get(t275326, NM(152), SITE(182117)); }); L275324: t275325; }), Value(0.05), 1)); }))));
}
// guests 168160
Value w19817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(515), SITE(182333))) ? ({ const Value t275523 = ({ Value t275520; t275520 = ({ const Value t275522 = get(({ const Value t275521[] = {get(self, NM(515), SITE(182330))}; call(G.liveOf_2693, undefined, t275521, uint32_t(1)); }), NM(1524), SITE(182331)); if (t275522.none()) goto L275519; get(t275522, NM(117), SITE(182332)); }); L275519: t275520; }); truthy(t275523) ? t275523 : Value(array()); }) : Value(array()));
}
// way 168415
Value w19828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113714 = c[0]; Value v_113715 = c[1]; Value was_113716 = c[2]; 
Value D11_113717 = get(self, NM(1107), SITE(182933)); Value f3_113718 = get(self, NM(685), SITE(182934)); Value note2_113719 = Value(function(w19829, "note2", 2, {self}, 2));
if (truthy(({ const Value t276034 = get(was_113716, NM(433), SITE(182935)); !truthy(t276034) ? t276034 : get(D11_113717, NM(610), SITE(182936)); }))) {
(void)({ const Value t276035[] = {TX(117), Value(5.0)}; call(note2_113719, undefined, t276035, uint32_t(2)); });
} else {
if (truthy(({ const Value t276036 = get(D11_113717, NM(3178), SITE(182937)); !truthy(t276036) ? t276036 : Value(!truthy(get(was_113716, NM(2062), SITE(182938)))); }))) {
{
(void)({ const Value t276037[] = {TX(14697), Value(4.5)}; call(note2_113719, undefined, t276037, uint32_t(2)); });
(void)({ Value t276043 = get(self, NM(781), SITE(182941)); ({ const Value t276042 = ({ const Value t276041 = ({ Value t276039; t276039 = ({ const Value t276040 = get(f3_113718, NM(756), SITE(182939)); if (t276040.none()) goto L276038; get(t276040, NM(83), SITE(182940)); }); L276038: t276039; }); truthy(t276041) ? t276041 : TX(54); }); set(t276043, NM(83), t276042, SITE(182942)); t276042; }); });
(void)({ Value t276049 = get(self, NM(781), SITE(182946)); ({ const Value t276048 = ({ const Value t276047 = ({ Value t276045; t276045 = ({ const Value t276046 = get(f3_113718, NM(756), SITE(182943)); if (t276046.none()) goto L276044; get(t276046, NM(103), SITE(182944)); }); L276044: t276045; }); !t276047.none() ? t276047 : get(self, NM(1912), SITE(182945)); }); set(t276049, NM(123), t276048, SITE(182947)); t276048; }); });
}
} else {
if (truthy(({ const Value t276051 = ({ const Value t276050 = get(was_113716, NM(3047), SITE(182948)); !truthy(t276050) ? t276050 : Value(!truthy(get(was_113716, NM(1197), SITE(182949)))); }); !truthy(t276051) ? t276051 : Value(!truthy(get(self, NM(143), SITE(182950)))); }))) {
{
if (!truthy(get(f3_113718, NM(756), SITE(182951)))) {
(void)({ const Value t276052[] = {TX(305), Value(3.5)}; call(note2_113719, undefined, t276052, uint32_t(2)); });
} else {
if (({ Value t276053 = get(D11_113717, NM(610), SITE(182952)); !equal(t276053, get(was_113716, NM(4254), SITE(182953))); })) {
(void)({ const Value t276054[] = {(truthy(get(D11_113717, NM(610), SITE(182954))) ? TX(2613) : TX(3561)), Value((truthy(get(D11_113717, NM(610), SITE(182955))) ? 3.0 : 2.0))}; call(note2_113719, undefined, t276054, uint32_t(2)); });
}
}
}
}
}
}
if (truthy(({ const Value t276056 = ({ const Value t276055 = get(D11_113717, NM(638), SITE(182956)); !truthy(t276055) ? t276055 : Value(!truthy(get(was_113716, NM(1197), SITE(182957)))); }); !truthy(t276056) ? t276056 : Value(less(v_113715, Value(0.0), 1)); }))) {
(void)({ const Value t276057[] = {TX(1297), Value(3.0)}; call(note2_113719, undefined, t276057, uint32_t(2)); });
}
return undefined;
}
// ball4 170063
Value f20002(Value X_114564, double Y_114565, double r4_114566, Value l_114567, Value x_114549) { 
Value g_114568 = ({ const Value t278474 = x_114549; ({ const Value t278475[] = {X_114564, Value(Y_114565), Value(0.0), X_114564, Value(Y_114565), Value(r4_114566)}; invoke(t278474, NM(44), SITE(185598), t278475, uint32_t(6)); }); });
for (Walk t278476(l_114567); t278476.next();) { const Value t278477 = listOf(t278476.now()); Value a2_114569 = element(t278477, 0.0); Value c2_114570 = element(t278477, 1.0);
(void)({ const Value t278478 = g_114568; ({ const Value t278479[] = {a2_114569, c2_114570}; invoke(t278478, NM(45), SITE(185599), t278479, uint32_t(2)); }); });
}
return g_114568;
}
// ask 172404
Value w20197(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(537), TX(15122), TX(15123)}), listed({TX(14854), TX(15124), TX(15125)})})});
}
// act 172886
Value w20337(const Call& c) { (void)c;     Value x_115308 = c[0]; Value k_115309 = c[1]; Value D11_115310 = c[2]; 
(void)({ const Value t280512 = TX(2595); set(get(get(x_115308, NM(103), SITE(187826)), NM(2212), SITE(187827)), NM(101), t280512, SITE(187828)); t280512; });
(void)({ const double t280513 = 1.0; set(get(x_115308, NM(116), SITE(187829)), NM(2230), Value(t280513), SITE(187830)); t280513; });
(void)({ const Value t280514 = D11_115310; ({ const Value t280515[] = {get(x_115308, NM(103), SITE(187831))}; invoke(t280514, NM(2744), SITE(187832), t280515, uint32_t(1)); }); });
return undefined;
}
// tease 172959
Value w20357(const Call& c) { (void)c;      
return TX(15767);
}
// none 172981
Value w20363(const Call& c) { (void)c;      
return TX(15812);
}
// night9 173125
Value w20414(const Call& c) { (void)c;     Value x_115385 = c[0]; 
return Value(equal(({ Value t280576; t280576 = ({ const Value t280577 = get(get(x_115385, NM(103), SITE(187998)), NM(2212), SITE(187999)); if (t280577.none()) goto L280575; get(t280577, NM(101), SITE(188000)); }); L280575: t280576; }), TX(3239)));
}
// function 174011
Value w20533(const Call& c) { (void)c;     Value q2_115604 = c[0]; 
return Value(!truthy(get(q2_115604, NM(126), SITE(188219))));
}
// hopeless 175510
Value w20812(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116110 = c[0]; 
return Value((((!!truthy(get(s2_116110, NM(2190), SITE(189430))) && less(get(get(s2_116110, NM(2190), SITE(189431)), NM(12), SITE(189432)), Value(4000.0), 1)) && ({ Value t282504 = get(get(s2_116110, NM(2190), SITE(189433)), NM(12), SITE(189434)); less(t282504, Value((num(({ const Value t282501[] = {({ const Value t282502 = get(s2_116110, NM(1516), SITE(189435)); ({ const Value t282503[] = {G.worth_8307}; invoke(t282502, NM(16), SITE(189436), t282503, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t282501, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_116110, NM(2121), SITE(189437)), Value(300.0), 0)));
}
// function 176849
Value w21011(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116504 = c.fn->held_()[0];  Value c2_116505 = c[0]; 
return made(SHAPE(2909), {get(element(G.CLASSES_5803, c2_116505), NM(91), SITE(191057)), ({ const Value t284085 = ({ const Value t284083 = f5792(s2_116504, c2_116505); ({ const Value t284084[] = {Value(0.0), Value(10.0)}; invoke(t284083, NM(74), SITE(191058), t284084, uint32_t(2)); }); }); ({ const Value t284086[] = {Value(function(w21012, "", 2, {}, 2))}; invoke(t284085, NM(16), SITE(191059), t284086, uint32_t(1)); }); })});
}
// settle 176889
Value w21032(const Call& c) { Globals& G = *now_; (void)c;     Value s0_116533 = c[0]; Value res_116534 = c[1]; 
Value s2_116535 = ({ const Value t284162[] = {s0_116533}; call(global(NM(2203), SITE(191132)), undefined, t284162, uint32_t(1)); });
(void)({ const Value t284163 = G.WAY6_6023; ({ const Value t284164[] = {s2_116535, res_116534}; invoke(t284163, NM(2245), SITE(191133), t284164, uint32_t(2)); }); });
return s2_116535;
}
// function 176928
Value w21055(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t284216 = self; invoke(t284216, NM(1315), SITE(191173), nullptr, uint32_t(0)); });
}
// result 177257
Value w21103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116730 = c[0]; 
const Value t284720 = get(self, NM(3876), SITE(191869)); needObject(t284720); Value S44_116731 = get(t284720, NM(863), SITE(191870)); Value r4_116732 = get(S44_116731, NM(563), SITE(191871)); bool left_116733 = ((!looseEqual(get(r4_116732, NM(2105), SITE(191872)), null) || less(lengthOf(get(r4_116732, NM(2560), SITE(191873)), SITE(191874)), Value(0.0), 1)) || less(get(t_116730, NM(1912), SITE(191875)), Value(0.4), 1));
return made(SHAPE(2925), {({ const Value t284721 = get(r4_116732, NM(2105), SITE(191876)); !t284721.none() ? t284721 : null; }), ({ const Value t284722 = get(r4_116732, NM(2023), SITE(191877)); !t284722.none() ? t284722 : null; }), ((left_116733 || less(get(t_116730, NM(1911), SITE(191879)), Value(0.0), 1)) ? get(t_116730, NM(1600), SITE(191878)) : Value(0.0)), get(t_116730, NM(2001), SITE(191880)), get(t_116730, NM(2008), SITE(191881)), get(t_116730, NM(1845), SITE(191882)), Value((less(get(t_116730, NM(2154), SITE(191883)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_116730, NM(2260), SITE(191884)), Value(0.0), 1)), ({ const Value t284723 = get(r4_116732, NM(2210), SITE(191885)); truthy(t284723) ? t284723 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_116730, NM(924), SITE(191886))) / 100.0)))), get(get(S44_116731, NM(654), SITE(191887)), NM(2263), SITE(191888)), get(get(S44_116731, NM(654), SITE(191889)), NM(2062), SITE(191890)), ({ const Value t284724 = get(self, NM(3876), SITE(191891)); invoke(t284724, NM(4374), SITE(191892), nullptr, uint32_t(0)); })});
}
// function 177914
Value w21159(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116823 = c.fn->held_()[0];  Value p_116824 = c[0]; 
(void)({ const Value t284972[] = {p_116824, (truthy(get(get(c2_116823, NM(103), SITE(192155)), NM(626), SITE(192156))) ? made(SHAPE(1637), {Value(1.0)}) : made(SHAPE(1379), {listed({TX(16793), TX(16794)})}))}; call(G.basket_2478, undefined, t284972, uint32_t(2)); });
if (!truthy(get(get(c2_116823, NM(103), SITE(192157)), NM(4387), SITE(192158)))) {
(void)({ const Value t284973 = p_116824; ({ const Value t284974[] = {Value(0.02), Value(0.1), Value(function(w21160, "", 1, {c2_116823}, 2))}; invoke(t284973, NM(638), SITE(192159), t284974, uint32_t(3)); }); });
}
(void)({ const Value t284975 = p_116824; ({ const Value t284976[] = {TX(16795), TX(16796)}; invoke(t284975, NM(473), SITE(192160), t284976, uint32_t(2)); }); });
if (truthy(get(get(c2_116823, NM(103), SITE(192161)), NM(159), SITE(192162)))) {
{ Box* n3_116826 = box(Value(0.0));
for (bool t284977 = false;; t284977 = true) { if (t284977) { n3_116826 = box(n3_116826->v); (n3_116826->v = Value((num(n3_116826->v) + 1.0)));
 } if (!less(n3_116826->v, Value(34.0), 0)) break;
{
double q2_116827 = Jmod((num(n3_116826->v) * 0.618), 1.0); double u_116828 = Jmod(((num(n3_116826->v) * 0.377) + 0.1), 1.0); double e_116829 = (0.2 + ((0.5 * q2_116827) * q2_116827));
(void)({ const Value t284978 = p_116824; ({ const Value t284979[] = {Value((0.5 + (0.4 * u_116828))), Value(function(w21161, "", 1, {Value(e_116829), Value(u_116828), Value(q2_116827), Value(reinterpret_cast<uint64_t>(n3_116826), 0), c2_116823}, 2))}; invoke(t284978, NM(1200), SITE(192163), t284979, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_116823, NM(103), SITE(192164)), NM(4387), SITE(192165))) && !truthy(get(get(c2_116823, NM(103), SITE(192166)), NM(4388), SITE(192167))))) {
{
double f3_116831 = Jmod((num(get(c2_116823, NM(174), SITE(192168))) * 0.45), 1.0);
if ((Jmod(num(get(c2_116823, NM(174), SITE(192169))), 14.0) < 11.0)) {
(void)({ const Value t284980 = p_116824; ({ const Value t284981[] = {TX(247), Value((0.74 + (f3_116831 * 0.1))), Value((0.24 + (f3_116831 * 0.25))), Value((0.09 + (f3_116831 * 0.05))), glue({TX(16797), Value((0.8 * (1.0 - f3_116831))), TX(22)})}; invoke(t284980, NM(174), SITE(192170), t284981, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 178163
Value w21195(const Call& c) { (void)c;     Value p_116957 = c[0]; 
return element(p_116957, 0.0);
}
// function 178438
Value w21227(const Call& c) { (void)c;     Value p2_117039 = c[0]; 
return ({ const Value t285536 = p2_117039; ({ const Value t285537[] = {Value((-0.21)), Value((-0.3)), Value(function(w21228, "", 1, {}, 2))}; invoke(t285536, NM(638), SITE(192739), t285537, uint32_t(3)); }); });
}
// still 178567
Value w21275(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_8395;
}
// function 179556
Value w21391(const Call& c) { (void)c;     Value q2_117424 = c[0]; 
return listed({q2_117424, TX(4816), Value((-4.0)), Value(0.5), add(q2_117424, Value(0.6))});
}
// function 179633
Value w21403(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117448 = c[0]; 
(void)({ const Value t286483 = p2_117448; ({ const Value t286484[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_6116}; invoke(t286483, NM(171), SITE(193398), t286484, uint32_t(4)); }); });
(void)({ const Value t286485 = p2_117448; ({ const Value t286486[] = {Value(0.0), Value(0.0), Value(0.02), TX(4569), Value(0.0)}; invoke(t286485, NM(171), SITE(193399), t286486, uint32_t(5)); }); });
(void)({ const Value t286487 = p2_117448; ({ const Value t286488[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_6116, Value(0.005)}; invoke(t286487, NM(117), SITE(193400), t286488, uint32_t(3)); }); });
return undefined;
}
// idle 179777
Value w21464(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_8407;
}
// function 180964
Value w21588(const Call& c) { (void)c;     Value c2_117800 = c[0]; 
return ({ const Value t287548 = c2_117800; ({ const Value t287549[] = {TX(77), Value(function(w21589, "", 1, {c2_117800}, 2))}; invoke(t287548, NM(2445), SITE(194163), t287549, uint32_t(2)); }); });
}
// function 181214
Value w21637(const Call& c) { (void)c;     Value p2_117918 = c[0]; 
(void)({ const Value t287886 = p2_117918; ({ const Value t287887[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t287886, NM(239), SITE(194448), t287887, uint32_t(3)); }); });
(void)({ const Value t287888 = p2_117918; ({ const Value t287889[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(17121), Value(1.0), Value(0.01)}; invoke(t287888, NM(61), SITE(194449), t287889, uint32_t(7)); }); });
{ double n3_117919 = 0.0;
for (; (n3_117919 < 3.0); (n3_117919 = (n3_117919 + 1.0))) {
(void)({ const Value t287891 = p2_117918; ({ const Value t287892[] = {Value(0.04), Value((0.06 + (n3_117919 * 0.13))), Value(0.32), Value(0.08), TX(17122), Value(0.0)}; invoke(t287891, NM(61), SITE(194450), t287892, uint32_t(6)); }); });
} }
return undefined;
}
// function 181280
Value w21659(const Call& c) { (void)c;     Value c2_117972 = c[0]; 
return Value((less(get(c2_117972, NM(633), SITE(194570)), Value(21.0), 1) || less(get(c2_117972, NM(633), SITE(194571)), Value(5.0), 0)));
}
// function 183395
Value w21859(const Call& c) { (void)c;     Value c2_118503 = c[0]; 
return ({ const Value t289243 = get(get(c2_118503, NM(678), SITE(195276)), NM(1146), SITE(195277)); !truthy(t289243) ? t289243 : Value(less(get(get(c2_118503, NM(678), SITE(195278)), NM(85), SITE(195279)), Value(5.0), 0)); });
}
// function 183494
Value w21892(const Call& c) { (void)c;   const Value t_118591 = c.fn->held_()[0]; const Value t0_118590 = c.fn->held_()[1]; const Value x_118588 = c.fn->held_()[2]; const Value G23_118587 = c.fn->held_()[3];  Value p_118593 = c[0]; 
double u_118594 = (((num(t_118591) - num(t0_118590)) - 3.2) / 0.8); double z_118595 = (0.09 * std::sin((u_118594 * M_PI)));
(void)({ const Value t289455 = p_118593; ({ const Value t289456[] = {listed({listed({Value(((num(x_118588) - 0.42) - z_118595)), Value((num(get(G23_118587, NM(227), SITE(195463))) * 0.72))}), listed({Value(((num(x_118588) - 0.42) + z_118595)), Value((num(get(G23_118587, NM(227), SITE(195464))) * 0.72))})}), TX(309), Value(0.012)}; invoke(t289455, NM(117), SITE(195465), t289456, uint32_t(3)); }); });
(void)({ const Value t289457 = p_118593; ({ const Value t289458[] = {listed({listed({Value((num(x_118588) - 0.42)), Value(((num(get(G23_118587, NM(227), SITE(195466))) * 0.72) - z_118595))}), listed({Value((num(x_118588) - 0.42)), Value(((num(get(G23_118587, NM(227), SITE(195467))) * 0.72) + z_118595))})}), TX(309), Value(0.012)}; invoke(t289457, NM(117), SITE(195468), t289458, uint32_t(3)); }); });
return undefined;
}
// function 184773
Value w22098(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_119139 = c[0]; 
return ({ const Value t291368 = ({ Value t291366; t291366 = ({ const Value t291367 = element(get(self, NM(1447), SITE(197258)), id_119139); if (t291367.none()) goto L291365; get(t291367, NM(126), SITE(197259)); }); L291365: t291366; }); truthy(t291368) ? t291368 : Value(0.0); });
}
// function 185674
Value w22259(const Call& c) { (void)c;     Value p3_119594 = c[0]; 
(void)({ const Value t292543 = p3_119594; ({ const Value t292544[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(661), Value(0.022)}; invoke(t292543, NM(496), SITE(198345), t292544, uint32_t(3)); }); });
(void)({ const Value t292545 = p3_119594; ({ const Value t292546[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(4162), Value(0.0)}; invoke(t292545, NM(124), SITE(198346), t292546, uint32_t(3)); }); });
return undefined;
}
// cam 186075
Value w22329(const Call& c) { (void)c;      
return made(SHAPE(288), {Value(0.0), Value(1.0)});
}
// function 186375
Value w22359(const Call& c) { (void)c;   const double g_119977 = num(c.fn->held_()[0]);  Value v_119978 = c[0]; 
return Value((num(v_119978) * g_119977));
}
// shop2 186574
Value f22393(double a2_120093, double w_120094, double h4_120095, Value c2_120096, Value name_120097, Value d_120098, Value p_120089) { 
(void)({ const Value t293864 = p_120089; ({ const Value t293865[] = {Value(a2_120093), Value(0.12), Value(w_120094), Value(h4_120095), c2_120096}; invoke(t293864, NM(61), SITE(199141), t293865, uint32_t(5)); }); });
{ double y_120099 = 3.2;
for (; (y_120099 < (h4_120095 - 0.6)); (void)(y_120099 = (y_120099 + 1.5))) {
{ double q2_120100 = 0.5;
for (; (q2_120100 < (w_120094 - 0.8)); (void)(q2_120100 = (q2_120100 + 1.3))) {
{
(void)({ const Value t293868 = p_120089; ({ const Value t293869[] = {Value(((a2_120093 + q2_120100) - 0.06)), Value((y_120099 - 0.1)), Value(0.92), Value(0.08), TX(17599), Value(0.0)}; invoke(t293868, NM(61), SITE(199142), t293869, uint32_t(6)); }); });
(void)({ const Value t293870 = p_120089; ({ const Value t293871[] = {Value((a2_120093 + q2_120100)), Value(y_120099), Value(0.8), Value(1.05), TX(17455), TX(17608), Value(0.0), Value(0.03)}; invoke(t293870, NM(61), SITE(199143), t293871, uint32_t(8)); }); });
(void)({ const Value t293872 = p_120089; ({ const Value t293873[] = {listed({listed({Value(((a2_120093 + q2_120100) + 0.4)), Value(y_120099)}), listed({Value(((a2_120093 + q2_120100) + 0.4)), Value((y_120099 + 1.05))})}), TX(17591), Value(0.035)}; invoke(t293872, NM(117), SITE(199144), t293873, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t293874 = p_120089; ({ const Value t293875[] = {Value((a2_120093 + 0.25)), Value(2.35), Value((w_120094 - 0.5)), Value(0.42), d_120098}; invoke(t293874, NM(61), SITE(199145), t293875, uint32_t(5)); }); });
(void)({ const Value t293876 = p_120089; ({ const Value t293877[] = {name_120097, Value((a2_120093 + (w_120094 / 2.0))), Value(2.45), Value(0.27), TX(4308)}; invoke(t293876, NM(174), SITE(199146), t293877, uint32_t(5)); }); });
(void)({ const Value t293878 = p_120089; ({ const Value t293879[] = {Value((a2_120093 + 0.35)), Value(0.5), Value((w_120094 - 1.6)), Value(1.75), TX(17609)}; invoke(t293878, NM(61), SITE(199147), t293879, uint32_t(5)); }); });
{ double y_120101 = 0.62;
for (; (y_120101 < 2.2); (void)(y_120101 = (y_120101 + 0.13))) {
(void)({ const Value t293881 = p_120089; ({ const Value t293882[] = {listed({listed({Value((a2_120093 + 0.35)), Value(y_120101)}), listed({Value(((a2_120093 + w_120094) - 1.25)), Value(y_120101)})}), TX(17610), Value(0.016)}; invoke(t293881, NM(117), SITE(199148), t293882, uint32_t(3)); }); });
} }
(void)({ const Value t293883 = p_120089; ({ const Value t293884[] = {Value(((a2_120093 + w_120094) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17611)}; invoke(t293883, NM(61), SITE(199149), t293884, uint32_t(5)); }); });
return undefined;
}
// over 186669
Value w22402(const Call& c) { Globals& G = *now_; (void)c;     Value p_120144 = c[0]; Value c2_120145 = c[1]; 
(void)({ const Value t293950 = ({ Arr* t293949 = array(1); spread(t293949, TX(17612)); Value{t293949}; }); ({ const Value t293951[] = {Value(function(w22403, "", 2, {c2_120145, p_120144}, 2))}; invoke(t293950, NM(21), SITE(199214), t293951, uint32_t(1)); }); });
Value G23_120146 = ({ const Value t293952 = G.bank6_6488; ({ const Value t293953[] = {c2_120145}; invoke(t293952, NM(292), SITE(199215), t293953, uint32_t(1)); }); });
if (less(G23_120146, Value(0.01), 1)) {
(void)({ const Value t293954 = p_120144; ({ const Value t293955[] = {Value((0.5 * num(G23_120146))), Value(function(w22405, "", 1, {}, 2))}; invoke(t293954, NM(1200), SITE(199216), t293955, uint32_t(2)); }); });
}
for (Walk t293956(listed({Value((-5.25)), Value(4.98)})); t293956.next();) { Value a2_120155 = t293956.now();
{
(void)({ const Value t293957 = p_120144; ({ const Value t293958[] = {listed({listed({Value((num(a2_120155) - 0.2)), Value(3.95)}), listed({Value((num(a2_120155) - 0.14)), Value(4.36)}), listed({add(a2_120155, Value(0.14)), Value(4.36)}), listed({add(a2_120155, Value(0.2)), Value(3.95)})}), TX(17613), Value(0.0)}; invoke(t293957, NM(124), SITE(199217), t293958, uint32_t(3)); }); });
(void)({ const Value t293959 = p_120144; ({ const Value t293960[] = {a2_120155, Value(4.15), Value(1.3), G.WARM27_6447, Value(0.5)}; invoke(t293959, NM(470), SITE(199218), t293960, uint32_t(5)); }); });
}
}
Value w_120147 = (({ Value t293963 = get(c2_120145, NM(174), SITE(199220)); less(t293963, Value(G.COME_6481), 1); }) ? ({ const Value t293961 = G.bank6_6488; ({ const Value t293962[] = {c2_120145}; invoke(t293961, NM(762), SITE(199219), t293962, uint32_t(1)); }); }) : null);
if (truthy(({ Value t293965; t293965 = ({ const Value t293966 = w_120147; if (t293966.none()) goto L293964; get(t293966, NM(446), SITE(199221)); }); L293964: t293965; }))) {
(void)({ const Value t293967 = p_120144; ({ const Value t293968[] = {get(w_120147, NM(481), SITE(199222)), Value((-0.42)), Value(function(w22406, "", 1, {}, 2))}; invoke(t293967, NM(638), SITE(199223), t293968, uint32_t(3)); }); });
}
return undefined;
}
// step 186948
Value w22439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_120218 = c[0]; 
if ((!looseEqual(get(self, NM(1435), SITE(199513)), null) && ({ Value t294288 = ({ const Value t294284 = self; const Value t294286 = get(t294284, NM(1435), SITE(199514)); const Value t294287 = add(t294286, dt_120218); set(t294284, NM(1435), t294287, SITE(199515)); t294287; }); less(t294288, Value(G.SIGNED_6506), 1); }))) {
return ({ const Value t294289 = self; ({ const Value t294290[] = {TX(3345)}; invoke(t294289, NM(2038), SITE(199516), t294290, uint32_t(1)); }); });
}
(void)({ const Value t294291 = self; const Value t294293 = get(t294291, NM(807), SITE(199517)); const Value t294294 = add(t294293, dt_120218); set(t294291, NM(807), t294294, SITE(199518)); t294294; });
Value id_120219 = get(self, NM(220), SITE(199519)); Value was_120220 = get(self, NM(174), SITE(199520));
if (truthy(id_120219)) {
{
Value t_120224 = add(get(self, NM(174), SITE(199521)), dt_120218);
if (equal(id_120219, TX(3346))) {
{
(void)({ const Value t294295 = self; invoke(t294295, NM(2001), SITE(199522), nullptr, uint32_t(0)); });
Value live3_120226 = ({ const Value t294297 = get(self, NM(2149), SITE(199523)); !truthy(t294297) ? t294297 : ({ const Value t294296 = get(get(self, NM(3876), SITE(199524)), NM(1148), SITE(199525)); invoke(t294296, NM(2348), SITE(199526), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(563), SITE(199527)))) {
(void)({ const Value t294298 = self; const Value t294300 = get(t294298, NM(2377), SITE(199528)); const Value t294301 = add(t294300, dt_120218); set(t294298, NM(2377), t294301, SITE(199529)); t294301; });
} else {
if (truthy((truthy(live3_120226) ? ({ const Value t294302 = get(get(self, NM(3876), SITE(199530)), NM(1148), SITE(199531)); invoke(t294302, NM(293), SITE(199532), nullptr, uint32_t(0)); }) : Value(({ Value t294303 = t_120224; less(t294303, Value((G.START5_6466 + 0.45)), 1); }))))) {
{
(void)({ const bool t294304 = true; set(self, NM(563), Value(t294304), SITE(199533)); t294304; });
(void)({ const double t294305 = 0.0; set(self, NM(2377), Value(t294305), SITE(199534)); t294305; });
(void)({ const double t294307 = ({ Value t294306 = t_120224; Jmax(num(t294306), G.START5_6466); }); set(self, NM(4464), Value(t294307), SITE(199535)); t294307; });
(void)({ const Value t294309 = (t_120224 = Value(({ Value t294308 = t_120224; Jmax(num(t294308), G.START5_6466); }))); set(self, NM(174), t294309, SITE(199536)); t294309; });
}
} else {
if (truthy(({ const Value t294312 = ({ const Value t294311 = live3_120226; !truthy(t294311) ? t294311 : Value(({ Value t294310 = t_120224; less(t294310, Value((G.START5_6466 + 0.42)), 1); })); }); !truthy(t294312) ? t294312 : Value(less(get(self, NM(1576), SITE(199537)), Value(3.0), 0)); }))) {
{
(void)({ const Value t294313 = self; const Value t294315 = get(t294313, NM(1576), SITE(199538)); const Value t294316 = add(t294315, dt_120218); set(t294313, NM(1576), t294316, SITE(199539)); t294316; });
(void)(t_120224 = Value((G.START5_6466 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t294317 = t_120224; set(self, NM(174), t294317, SITE(199540)); t294317; });
Value snd_120225 = get(get(self, NM(3876), SITE(199541)), NM(1122), SITE(199542));
while ((({ Value t294318 = get(self, NM(4045), SITE(199543)); less(t294318, lengthOf(element(G.CUES_6509, id_120219), SITE(199544)), 0); }) && ({ Value t294321 = element(({ Value t294319 = element(G.CUES_6509, id_120219); element(t294319, get(self, NM(4045), SITE(199545))); }), 0.0); less(t294321, ({ Value t294320 = t_120224; add(t294320, Value(G.AHEAD4_6355)); }), 2); }))) {
{
const Value t294327 = listOf(({ Value t294326 = element(G.CUES_6509, id_120219); element(t294326, ({ const Value t294322 = self; const double t294324 = num(get(t294322, NM(4045), SITE(199546))); const double t294325 = (t294324 + 1.0); set(t294322, NM(4045), Value(t294325), SITE(199547)); t294324; })); })); Value at19_120227 = element(t294327, 0.0); Value k_120228 = element(t294327, 1.0); Value dB_120229 = element(t294327, 2.0); Value side8_120230 = element(t294327, 3.0); Value behind6_120231 = element(t294327, 4.0);
if (truthy(snd_120225)) {
{
(void)({ const Value t294328 = (truthy(behind6_120231) ? TX(3123) : TX(4396)); set(snd_120225, NM(647), t294328, SITE(199548)); t294328; });
(void)({ const Value t294329 = snd_120225; ({ const Value t294330[] = {k_120228, dB_120229, side8_120230, Value(function(w22440, "", 0, {at19_120227, self}, 2)), null, made(SHAPE(3072), {behind6_120231})}; invoke(t294329, NM(1112), SITE(199549), t294330, uint32_t(6)); }); });
}
}
}
}
if (({ bool t294332 = less(was_120220, element(G.END_6504, id_120219), 0); !(t294332 == ({ Value t294331 = t_120224; less(t294331, element(G.END_6504, id_120219), 0); })); })) {
(void)({ const Value t294333 = self; invoke(t294333, NM(2184), SITE(199550), nullptr, uint32_t(0)); });
}
}
}
for (Walk t294334(listed({TX(3346), TX(3344), TX(3345)})); t294334.next();) { Value k_120232 = t294334.now();
{
Value a2_120233 = ({ const Value t294335 = element(get(self, NM(4016), SITE(199551)), k_120232); truthy(t294335) ? t294335 : Value(0.0); }); double to2_120234 = (equal(k_120232, id_120219) ? 1.0 : 0.0);
(void)({ Value t294338 = get(self, NM(4016), SITE(199552)); ({ const Value t294337 = ((std::fabs((to2_120234 - num(a2_120233))) < 0.004) ? Value(to2_120234) : add(a2_120233, Value(({ double t294336 = (to2_120234 - num(a2_120233)); (t294336 * (1.0 - std::exp(((-num(dt_120218)) * 7.0)))); })))); put(t294338, k_120232, t294337); t294337; }); });
}
}
Value c2_120221 = get(self, NM(1464), SITE(199553)); Value g_120222 = ({ const Value t294339 = self; invoke(t294339, NM(809), SITE(199554), nullptr, uint32_t(0)); }); double q2_120223 = (1.0 - std::exp(((-num(dt_120218)) * 3.4)));
for (Keys t294340(g_120222); t294340.next();) { Value k_120235 = t294340.now();
(void)({ const Value t294344 = ((std::fabs(({ Value t294343 = element(g_120222, k_120235); (num(t294343) - num(element(c2_120221, k_120235))); })) < 0.0008) ? element(g_120222, k_120235) : ({ Value t294342 = element(c2_120221, k_120235); add(t294342, Value((({ Value t294341 = element(g_120222, k_120235); (num(t294341) - num(element(c2_120221, k_120235))); }) * q2_120223))); })); put(c2_120221, k_120235, t294344); t294344; });
}
(void)({ Value t294347 = get(self, NM(446), SITE(199557)); ({ const double t294346 = Jmin(1.0, num(({ Value t294345 = get(get(self, NM(446), SITE(199555)), NM(845), SITE(199556)); add(t294345, Value((num(dt_120218) / 0.45))); }))); set(t294347, NM(845), Value(t294346), SITE(199558)); t294346; }); });
(void)({ const Value t294348 = self; invoke(t294348, NM(4470), SITE(199559), nullptr, uint32_t(0)); });
return undefined;
}
// heap5 187551
Value w22499(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L5_120594 = c.fn->held_()[0];  Value s2_120613 = c[0]; Value m3_120614 = c[1]; 
const Value t295287 = listOf(({ const Value t295285 = self; ({ const Value t295286[] = {s2_120613}; invoke(t295285, NM(1807), SITE(200413), t295286, uint32_t(1)); }); })); Value X_120615 = element(t295287, 0.0); Value Y_120616 = element(t295287, 1.0);
(void)({ Value t295289 = get(self, NM(7), SITE(200414)); Value t295290 = add(X_120615, Value(2.0)); Value t295291 = add(Y_120616, Value(3.0)); double t295292 = (0.1 * num(get(L5_120594, NM(152), SITE(200415)))); double t295293 = ({ double t295288 = (0.05 * num(get(L5_120594, NM(152), SITE(200416)))); (t295288 * G.F5_6499); }); Value t295294 = listed({Value(18.0), Value(9.0), Value(4.0)}); f2046(t295289, t295290, t295291, Value(t295292), Value(t295293), t295294, Value((0.5 * Jmin(1.0, (num(m3_120614) / 4.0))))); });
{ Box* i_120617 = box(Value(0.0));
for (bool t295295 = false;; t295295 = true) { if (t295295) { i_120617 = box(i_120617->v); (i_120617->v = Value((num(i_120617->v) + 1.0)));
 } if (!less(i_120617->v, m3_120614, 0)) break;
{
const Value t295297 = listOf(f22498(num(({ double t295296 = (num(s2_120613) * 10.0); add(Value(t295296), i_120617->v); })))); Value r4_120618 = element(t295297, 0.0); Value u_120619 = element(t295297, 1.0); Value v_120620 = element(t295297, 2.0);
if (truthy(({ const bool t295299 = ({ Value t295298 = i_120617->v; less(t295298, Value((num(m3_120614) - 1.0)), 0); }); !t295299 ? Value(t295299) : Value(Jmod(num(i_120617->v), 2.0)); }))) {
continue;
}
(void)({ const Value t295300 = self; ({ const Value t295301[] = {listed({X_120615, Y_120616}), Value((num(i_120617->v) * 0.0011)), Value(function(w22500, "", 1, {u_120619, v_120620, Value(reinterpret_cast<uint64_t>(i_120617), 0), m3_120614, r4_120618, self}, 2))}; invoke(t295300, NM(1309), SITE(200417), t295301, uint32_t(3)); }); });
}
} }
return undefined;
}
// make6 188279
Value f22607(double w_120964, double h4_120965) { 
Value c2_120973 = ({ const Value t296226 = global(NM(5), SITE(201069)); ({ const Value t296227[] = {TX(19)}; invoke(t296226, NM(41), SITE(201070), t296227, uint32_t(1)); }); });
(void)({ const double t296228 = w_120964; set(c2_120973, NM(29), Value(t296228), SITE(201071)); t296228; });
(void)({ const double t296229 = h4_120965; set(c2_120973, NM(42), Value(t296229), SITE(201072)); t296229; });
return c2_120973;
}
// function 188291
Value w22611(const Call& c) { (void)c;     Value m3_120988 = c[0]; Value n3_120989 = c[1]; 
return Value((num(m3_120988) - num(n3_120989)));
}
// live 188833
Value w22679(const Call& c) { Globals& G = *now_; (void)c;     Value p_121348 = c[0]; Value t_121349 = c[1]; 
bool dead2_121350 = less(t_121349, Value(1.9), 1); Value on14_121351 = ({ const Value t297033[] = {Value((1.0 - ((num(t_121349) - 1.9) * 6.0)))}; call(G.clamp64_6568, undefined, t297033, uint32_t(1)); }); double hit3_121352 = ({ double t297034 = (1.0 - (std::fabs((num(t_121349) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t297034), (1.0 - (std::fabs((num(t_121349) - 4.37)) * 9.0))); });
(void)({ const Value t297035[] = {p_121348, Value(3.95), TX(2776), made(SHAPE(3091), {t_121349, Value((-1.0)), (less(t_121349, Value(5.0), 0) ? TX(1400) : TX(1385)), (less(t_121349, Value(5.0), 0) ? Value(0.0) : TX(1143))})}; call(G.man2_6577, undefined, t297035, uint32_t(4)); });
(void)({ const Value t297036[] = {p_121348, Value(1.55), TX(17922), made(SHAPE(3092), {TX(4385), TX(17923), TX(16990), Value(1.0), TX(17924), TX(16989), G.L_6575, t_121349, TX(1080), (less(t_121349, Value(3.2), 0) ? made(SHAPE(1706), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t297037[] = {Value((num(t_121349) * 13.0))}; call(G.sin10_6572, undefined, t297037, uint32_t(1)); }))) * (dead2_121350 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_121349, Value(4.9), 0) ? made(SHAPE(1706), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit3_121352)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1706), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t297038[] = {Value((num(t_121349) * 9.0))}; call(G.sin10_6572, undefined, t297038, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_6577, undefined, t297036, uint32_t(4)); });
(void)({ const Value t297039 = p_121348; ({ const Value t297040[] = {Value(1.85), Value(0.0), Value(function(w22680, "", 1, {Value(dead2_121350), Value(hit3_121352), on14_121351}, 2))}; invoke(t297039, NM(638), SITE(201470), t297040, uint32_t(3)); }); });
if (dead2_121350) {
(void)({ const Value t297041[] = {p_121348, t_121349, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t297042[] = {Value(((num(t_121349) - 1.9) * 2.0))}; call(G.clamp64_6568, undefined, t297042, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_6584, undefined, t297041, uint32_t(11)); });
}
return undefined;
}
// live 189294
Value w22758(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121537 = c.fn->held_()[0];  Value p_121538 = c[0]; Value t_121539 = c[1]; 
double a2_121540 = 3.9;
bool up6_121541 = (less(t_121539, Value(3.8), 1) && less(t_121539, Value(7.4), 0)); bool big4_121542 = less(({ const Value t297526[] = {get(q2_121537, NM(1077), SITE(201684))}; call(G.long3_6579, undefined, t297526, uint32_t(1)); }), Value(6.0), 1);
if (big4_121542) {
(void)f22759(q2_121537, p_121538, a2_121540);
}
(void)({ const Value t297527 = p_121538; ({ const Value t297528[] = {Value((big4_121542 ? 4.7 : ({ double t297531 = (a2_121540 + (num(({ const Value t297529[] = {get(q2_121537, NM(1077), SITE(201685))}; call(G.long3_6579, undefined, t297529, uint32_t(1)); })) / 2.0)); (t297531 - (less(({ const Value t297530[] = {get(q2_121537, NM(1077), SITE(201686))}; call(G.long3_6579, undefined, t297530, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w22760, "", 1, {t_121539, Value(up6_121541)}, 2))}; invoke(t297527, NM(638), SITE(201687), t297528, uint32_t(3)); }); });
if (!big4_121542) {
(void)f22759(q2_121537, p_121538, a2_121540);
}
return undefined;
}
// function 189773
Value w22843(const Call& c) { Globals& G = *now_; (void)c;     Value p4_121756 = c[0]; 
(void)({ const Value t298231 = p4_121756; ({ const Value t298232[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(18088), G.INK21_6567, Value(0.0025)}; invoke(t298231, NM(472), SITE(201929), t298232, uint32_t(7)); }); });
for (Walk t298233(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t298233.next();) { Value y_121757 = t298233.now();
(void)({ const Value t298234 = p4_121756; ({ const Value t298235[] = {Value(0.0), Value((num(y_121757) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(18089), Value(0.002)}; invoke(t298234, NM(275), SITE(201930), t298235, uint32_t(7)); }); });
}
(void)({ const Value t298236 = p4_121756; ({ const Value t298237[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(18090), Value(0.006)}; invoke(t298236, NM(117), SITE(201931), t298237, uint32_t(3)); }); });
return undefined;
}
// shed3 190409
Value w22914(const Call& c) { Globals& G = *now_; (void)c;     Value p_122055 = c[0]; Value w_122056 = c[1]; Value h4_122057 = c[2]; Value wet7_122058 = c[3]; 
(void)({ const Value t298803[] = {p_122055, Value((-0.1)), add(w_122056, Value(0.2)), add(h4_122057, Value(0.2)), TX(18178), Value(0.26)}; call(G.planks3_6598, undefined, t298803, uint32_t(6)); });
(void)({ const Value t298804 = p_122055; ({ const Value t298805[] = {Value((-0.1)), Value((-2.0)), add(w_122056, Value(0.2)), Value(2.0), ({ const Value t298806 = p_122055; ({ const Value t298807[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18179)}), listed({Value(1.0), TX(18180)})}; invoke(t298806, NM(127), SITE(202273), t298807, uint32_t(6)); }); }), Value(0.0)}; invoke(t298804, NM(61), SITE(202274), t298805, uint32_t(6)); }); });
{ double i_122059 = 0.0;
for (; (i_122059 < 6.0); (i_122059 = (i_122059 + 1.0))) {
(void)({ const Value t298809 = p_122055; ({ const Value t298810[] = {Value((num(({ const Value t298811[] = {Value(i_122059), Value(1.0)}; call(G.hash_268, undefined, t298811, uint32_t(2)); })) * num(w_122056))), Value(((-0.1) - (0.25 * num(({ const Value t298812[] = {Value(i_122059), Value(2.0)}; call(G.hash_268, undefined, t298812, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(18181), Value(0.0)}; invoke(t298809, NM(472), SITE(202275), t298810, uint32_t(6)); }); });
} }
(void)({ const Value t298813 = p_122055; ({ const Value t298814[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_122058) ? ({ const Value t298815 = p_122055; ({ const Value t298816[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18182)}), listed({Value(1.0), TX(18183)})}; invoke(t298815, NM(127), SITE(202276), t298816, uint32_t(6)); }); }) : ({ const Value t298817 = p_122055; ({ const Value t298818[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18184)}), listed({Value(0.4), TX(18185)}), listed({Value(1.0), TX(18186)})}; invoke(t298817, NM(127), SITE(202277), t298818, uint32_t(7)); }); })), TX(12118), Value(0.0), Value(0.07)}; invoke(t298813, NM(61), SITE(202278), t298814, uint32_t(8)); }); });
(void)({ const Value t298819 = p_122055; ({ const Value t298820[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_122058) ? TX(18187) : TX(18188)), Value(0.0)}; invoke(t298819, NM(61), SITE(202279), t298820, uint32_t(6)); }); });
(void)({ const Value t298821 = p_122055; ({ const Value t298822[] = {Value(2.15), Value(1.3), Value(function(w22915, "", 1, {}, 2))}; invoke(t298821, NM(638), SITE(202280), t298822, uint32_t(3)); }); });
(void)({ const Value t298823 = p_122055; ({ const Value t298824[] = {Value(2.0), Value(0.0), Value(function(w22916, "", 1, {}, 2))}; invoke(t298823, NM(638), SITE(202281), t298824, uint32_t(3)); }); });
(void)({ const Value t298825 = p_122055; ({ const Value t298826[] = {Value(4.05), Value(0.0), Value(function(w22917, "", 1, {}, 2))}; invoke(t298825, NM(638), SITE(202282), t298826, uint32_t(3)); }); });
(void)({ const Value t298827 = p_122055; ({ const Value t298828[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(18189)}; invoke(t298827, NM(61), SITE(202283), t298828, uint32_t(5)); }); });
(void)({ const Value t298829 = p_122055; ({ const Value t298830[] = {TX(4147), Value(4.78), Value(2.36), Value(0.16), TX(4133)}; invoke(t298829, NM(174), SITE(202284), t298830, uint32_t(5)); }); });
(void)({ const Value t298831 = p_122055; ({ const Value t298832[] = {TX(18190), Value(4.78), Value(2.14), Value(0.11), TX(17756)}; invoke(t298831, NM(174), SITE(202285), t298832, uint32_t(5)); }); });
(void)({ const Value t298833 = p_122055; ({ const Value t298834[] = {TX(18191), Value(4.78), Value(1.98), Value(0.11), TX(17756)}; invoke(t298833, NM(174), SITE(202286), t298834, uint32_t(5)); }); });
return undefined;
}
// function 190764
Value w22976(const Call& c) { (void)c;   const Value q3_122207 = c.fn->held_()[0];  Value p2_122209 = c[0]; 
(void)({ const Value t299316 = p2_122209; ({ const Value t299317[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18265)}; invoke(t299316, NM(61), SITE(202526), t299317, uint32_t(5)); }); });
if (!equal(get(q3_122207, NM(1137), SITE(202527)), TX(4247))) {
(void)({ const Value t299318 = p2_122209; ({ const Value t299319[] = {Value(0.5), Value(1.05), Value(function(w22977, "", 1, {}, 2))}; invoke(t299318, NM(638), SITE(202528), t299319, uint32_t(3)); }); });
}
if (equal(get(q3_122207, NM(1137), SITE(202529)), TX(2330))) {
{
(void)({ const Value t299320 = p2_122209; ({ const Value t299321[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(18146)}; invoke(t299320, NM(61), SITE(202530), t299321, uint32_t(5)); }); });
(void)({ const Value t299322 = p2_122209; ({ const Value t299323[] = {TX(18272), Value(0.43), Value(1.49), Value(0.17), TX(4133)}; invoke(t299322, NM(174), SITE(202531), t299323, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t299326 = ({ const Value t299324 = q3_122207; ({ const Value t299325[] = {TX(2300), TX(2330)}; invoke(t299324, NM(4480), SITE(202532), t299325, uint32_t(2)); }); }); !truthy(t299326) ? t299326 : Value(!equal(get(q3_122207, NM(1137), SITE(202533)), TX(2330))); }))) {
(void)({ const Value t299327 = p2_122209; ({ const Value t299328[] = {Value(1.55), Value(1.05), Value(function(w22978, "", 1, {}, 2))}; invoke(t299327, NM(638), SITE(202534), t299328, uint32_t(3)); }); });
}
return undefined;
}
// garage 190931
Value w23008(const Call& c) { (void)c;     Value q2_122268 = c[0]; 
return made(SHAPE(1194), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(2111), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4497), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w23009, "back", 3, {}, 2)), Value(function(w23010, "live", 3, {}, 2)), Value(function(w23014, "over", 3, {}, 2))});
}
// over 191039
Value w23026(const Call& c) { (void)c;     Value p_122316 = c[0]; 
return ({ const Value t299681 = p_122316; ({ const Value t299682[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t299681, NM(470), SITE(202677), t299682, uint32_t(5)); }); });
}
// boards11 191502
Value w23094(const Call& c) { Globals& G = *now_; (void)c;     Value p_122496 = c[0]; Value w_122497 = c[1]; Value h4_122498 = c[2]; Value t300216 = c[3]; if (t300216.undef()) t300216 = TX(17883); Value c2_122499 = t300216; 
(void)({ const Value t300217 = p_122496; ({ const Value t300218[] = {Value((-0.1)), Value((-0.2)), add(w_122497, Value(0.2)), add(h4_122498, Value(0.4)), c2_122499, Value(0.0)}; invoke(t300217, NM(61), SITE(202914), t300218, uint32_t(6)); }); });
{ double i_122500 = 0.0;
for (; (i_122500 < 6.0); (i_122500 = (i_122500 + 1.0))) {
{
(void)({ const Value t300220 = p_122496; ({ const Value t300221[] = {listed({listed({Value((-0.1)), Value((((num(h4_122498) * i_122500) / 5.0) - 0.02))}), listed({add(w_122497, Value(0.1)), Value((((num(h4_122498) * i_122500) / 5.0) - 0.02))})}), TX(18420), Value(0.003)}; invoke(t300220, NM(117), SITE(202915), t300221, uint32_t(3)); }); });
{ double n3_122501 = 0.0;
for (; (n3_122501 < 7.0); (n3_122501 = (n3_122501 + 1.0))) {
(void)({ const Value t300223 = p_122496; ({ const Value t300224[] = {listed({listed({Value((num(({ const Value t300225[] = {Value(i_122500), Value(n3_122501)}; call(G.hash_268, undefined, t300225, uint32_t(2)); })) * num(w_122497))), Value(({ double t300228 = (((num(h4_122498) * i_122500) / 5.0) + 0.02); (t300228 + ({ double t300227 = (0.1 * num(h4_122498)); (t300227 * num(({ const Value t300226[] = {Value(n3_122501), Value(i_122500)}; call(G.hash_268, undefined, t300226, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t300229[] = {Value(i_122500), Value(n3_122501)}; call(G.hash_268, undefined, t300229, uint32_t(2)); })) * num(w_122497)) + 0.12)), Value(({ double t300232 = (((num(h4_122498) * i_122500) / 5.0) + 0.02); (t300232 + ({ double t300231 = (0.1 * num(h4_122498)); (t300231 * num(({ const Value t300230[] = {Value(n3_122501), Value(i_122500)}; call(G.hash_268, undefined, t300230, uint32_t(2)); }))); })); }))})}), TX(18421), Value(0.0016)}; invoke(t300223, NM(117), SITE(202916), t300224, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// function 191818
Value w23164(const Call& c) { Globals& G = *now_; (void)c;     Value p_122723 = c[0]; Value w_122724 = c[1]; Value h4_122725 = c[2]; 
(void)({ const Value t300796[] = {p_122723, w_122724, h4_122725, ({ Obj* t300797 = object(3); copyInto(t300797, G.NIGHTFIELD_6664); t300797->put(NM(8), Value(0.34)); t300797->put(NM(670), TX(17238)); Value{t300797}; })}; call(G.FAR15_6674, undefined, t300796, uint32_t(4)); });
for (Walk t300798(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t300798.next();) { const Value t300799 = listOf(t300798.now()); Value a2_122726 = element(t300799, 0.0); Value b_122727 = element(t300799, 1.0); Value r4_122728 = element(t300799, 2.0);
(void)({ const Value t300800 = p_122723; ({ const Value t300801[] = {a2_122726, Value((num(h4_122725) * num(b_122727))), r4_122728, TX(18528), Value(0.0)}; invoke(t300800, NM(171), SITE(203181), t300801, uint32_t(5)); }); });
}
return undefined;
}
// laughnear 192205
Value w23249(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122987 = c[0]; 
return ({ const Value t301386[] = {Value(1.7), Value(0.0), Value(function(w23250, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(5032), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w23251, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301386, uint32_t(4)); });
}
// function 192297
Value w23273(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123061 = c[0]; 
(void)({ const Value t301525 = p2_123061; ({ const Value t301526[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1867), Value(0.005)}; invoke(t301525, NM(171), SITE(203531), t301526, uint32_t(6)); }); });
(void)({ const Value t301527 = p2_123061; ({ const Value t301528[] = {Value(0.0), Value((-0.04)), Value(function(w23274, "", 1, {}, 2)), Value(0.25)}; invoke(t301527, NM(638), SITE(203532), t301528, uint32_t(4)); }); });
(void)({ const Value t301529 = p2_123061; ({ const Value t301530[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17883), Value(0.005)}; invoke(t301529, NM(117), SITE(203533), t301530, uint32_t(3)); }); });
(void)({ const Value t301531 = p2_123061; ({ const Value t301532[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(18490), G.INK22_6622, Value(0.006), Value(0.002)}; invoke(t301531, NM(61), SITE(203534), t301532, uint32_t(8)); }); });
(void)({ const Value t301533 = p2_123061; ({ const Value t301534[] = {TX(4905), Value((-0.031)), Value((-0.136)), Value(0.034), TX(18170)}; invoke(t301533, NM(174), SITE(203535), t301534, uint32_t(5)); }); });
return undefined;
}
// function 192590
Value w23311(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_123179 = c.fn->held_()[0];  const Value t301941 = listOf(c[0]); Value w_123180 = element(t301941, 0.0); Value t_123181 = element(t301941, 1.0); 
return glue({TX(2862), (truthy(w_123180) ? glue({TX(14165), ({ const Value t301942[] = {({ const Value t301943[] = {w_123180}; call(G.NAME3_6690, undefined, t301943, uint32_t(1)); })}; call(h4_123179, undefined, t301942, uint32_t(1)); }), TX(18656)}) : TX(2)), ({ const Value t301944[] = {t_123181}; call(h4_123179, undefined, t301944, uint32_t(1)); }), TX(2804)});
}
// open 192593
Value w23312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123182 = c[0]; 
Value S44_123183 = ({ const Value t301947 = ({ const Value t301945 = get(self, NM(3876), SITE(203924)); ({ const Value t301946[] = {id_123182}; invoke(t301945, NM(2217), SITE(203925), t301946, uint32_t(1)); }); }); set(self, NM(863), t301947, SITE(203926)); t301947; });
(void)({ const Value t301948 = id_123182; set(self, NM(80), t301948, SITE(203927)); t301948; });
(void)({ const bool t301949 = true; set(self, NM(220), Value(t301949), SITE(203928)); t301949; });
(void)({ const bool t301950 = false; set(self, NM(2251), Value(t301950), SITE(203929)); t301950; });
(void)({ const Value t301951 = Value(array()); set(self, NM(147), t301951, SITE(203930)); t301951; });
(void)({ const Value t301953 = ({ const Value t301952 = get(S44_123183, NM(210), SITE(203931)); invoke(t301952, NM(74), SITE(203932), nullptr, uint32_t(0)); }); set(self, NM(210), t301953, SITE(203933)); t301953; });
(void)({ const Value t301954 = get(S44_123183, NM(751), SITE(203934)); set(self, NM(751), t301954, SITE(203935)); t301954; });
(void)({ const Value t301955 = get(S44_123183, NM(76), SITE(203936)); set(self, NM(76), t301955, SITE(203937)); t301955; });
(void)({ Value t301957 = get(self, NM(107), SITE(203939)); ({ const Value t301956 = get(S44_123183, NM(107), SITE(203938)); set(t301957, NM(109), t301956, SITE(203940)); t301956; }); });
(void)({ Value t301959; t301959 = ({ const Value t301960 = get(get(self, NM(3876), SITE(203941)), NM(2398), SITE(203942)); if (t301960.none()) goto L301958; ({ const Value t301961[] = {({ const Value t301962[] = {({ const Value t301965 = ({ const Value t301963 = get(S44_123183, NM(210), SITE(203943)); ({ const Value t301964[] = {Value(function(w23313, "", 1, {}, 2))}; invoke(t301963, NM(70), SITE(203944), t301964, uint32_t(1)); }); }); ({ const Value t301966[] = {Value(function(w23314, "", 1, {}, 2))}; invoke(t301965, NM(16), SITE(203945), t301966, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203946)), t301962, uint32_t(1)); })}; invoke(t301960, NM(834), SITE(203947), t301961, uint32_t(1)); }); }); L301958: t301959; });
(void)({ const Value t301967 = TX(2); set(get(self, NM(2338), SITE(203948)), NM(108), t301967, SITE(203949)); t301967; });
(void)({ const Value t301968 = TX(2); set(self, NM(1313), t301968, SITE(203950)); t301968; });
(void)({ const bool t301969 = false; set(get(self, NM(7), SITE(203951)), NM(1167), Value(t301969), SITE(203952)); t301969; });
(void)({ const Value t301970 = get(self, NM(488), SITE(203953)); ({ const Value t301971[] = {TX(64), get(S44_123183, NM(107), SITE(203954))}; invoke(t301970, NM(106), SITE(203955), t301971, uint32_t(2)); }); });
(void)({ const Value t301972 = get(get(self, NM(547), SITE(203956)), NM(18), SITE(203957)); ({ const Value t301973[] = {TX(18657)}; invoke(t301972, NM(307), SITE(203958), t301973, uint32_t(1)); }); });
(void)({ const Value t301974 = get(self, NM(547), SITE(203959)); ({ const Value t301975[] = {get(self, NM(488), SITE(203960))}; invoke(t301974, NM(2565), SITE(203961), t301975, uint32_t(1)); }); });
(void)({ Value t301977; t301977 = ({ const Value t301978 = get(get(self, NM(3876), SITE(203962)), NM(1122), SITE(203963)); if (t301978.none()) goto L301976; invoke(t301978, NM(4436), SITE(203964), nullptr, uint32_t(0)); }); L301976: t301977; });
(void)({ const Value t301979 = self; ({ const Value t301980[] = {get(self, NM(1518), SITE(203965)), S44_123183}; invoke(t301979, NM(691), SITE(203966), t301980, uint32_t(2)); }); });
(void)({ const Value t301981 = self; invoke(t301981, NM(113), SITE(203967), nullptr, uint32_t(0)); });
(void)({ const Value t301982 = self; invoke(t301982, NM(2753), SITE(203968), nullptr, uint32_t(0)); });
return undefined;
}
// me 192780
Value w23340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_123233 = c[0]; 
Value A3_123234 = get(get(self, NM(296), SITE(204178)), NM(3876), SITE(204179)); Value sim_123235 = f5909(get(get(self, NM(296), SITE(204180)), NM(103), SITE(204181)), car3_123233); Value all6_123236 = ({ const Value t302181 = get(A3_123234, NM(292), SITE(204182)); truthy(t302181) ? t302181 : get(A3_123234, NM(1516), SITE(204183)); });
(void)({ const Value t302182[] = {get(A3_123234, NM(1516), SITE(204184))}; call(G.useCars_5283, undefined, t302182, uint32_t(1)); });
return ({ Obj* t302183 = object(2); copyInto(t302183, ({ Value t302191 = ({ const Value t302188 = ({ const Value t302184 = all6_123236; ({ const Value t302185[] = {Value(function(w23341, "", 1, {sim_123235}, 2))}; invoke(t302184, NM(208), SITE(204185), t302185, uint32_t(1)); }); }); truthy(t302188) ? t302188 : ({ Value t302187 = get(A3_123234, NM(1516), SITE(204186)); element(t302187, ({ const Value t302186[] = {get(sim_123235, NM(532), SITE(204187))}; call(G.bodyOf_127, undefined, t302186, uint32_t(1)); })); }); }); f6803(sim_123235, t302191, ({ Value t302190 = get(A3_123234, NM(1516), SITE(204188)); element(t302190, ({ const Value t302189[] = {get(sim_123235, NM(532), SITE(204189))}; call(G.bodyOf_127, undefined, t302189, uint32_t(1)); })); })); })); t302183->put(NM(2511), sim_123235); Value{t302183}; });
}
// function 192816
Value w23358(const Call& c) { Globals& G = *now_; (void)c;   const Value duel_123287 = c.fn->held_()[0];  Value v_123288 = c[0]; Value k_123289 = c[1]; 
return glue({TX(14837), (truthy(duel_123287) ? element(listed({TX(18689), TX(18690)}), k_123289) : ({ const Value t302316[] = {({ Value t302317 = G.NTH2_5732; element(t302317, add(k_123289, Value(1.0))); })}; call(G.cap4_6697, undefined, t302316, uint32_t(1)); })), TX(14165), ({ const Value t302318[] = {v_123288}; call(G.___6696, undefined, t302318, uint32_t(1)); }), TX(18691)});
}
// function 193156
Value w23420(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123559 = c.fn->held_()[0]; const Value w_123564 = c.fn->held_()[1]; const Value z_123562 = c.fn->held_()[2]; const Value h4_123565 = c.fn->held_()[3];  Value p2_123566 = c[0]; 
return ({ const Value t302926 = ({ Value t302925 = G.LAND3_6743; element(t302925, get(q2_123559, NM(104), SITE(204684))); }); ({ const Value t302927[] = {p2_123566, Value((num(w_123564) / num(z_123562))), h4_123565, q2_123559}; invoke(t302926, NM(158), SITE(204685), t302927, uint32_t(4)); }); });
}
// back 193182
Value w23427(const Call& c) { Globals& G = *now_; (void)c;     Value p_123583 = c[0]; 
(void)({ const Value t302961[] = {p_123583, Value(7.95), Value(0.02)}; call(G.cone5_6748, undefined, t302961, uint32_t(3)); });
(void)({ const Value t302962[] = {p_123583, Value(7.45)}; call(G.line8_6747, undefined, t302962, uint32_t(2)); });
return undefined;
}
// function 193858
Value w23549(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_123846 = c[0]; 
return Value(({ Value t303880 = get(l2_123846, NM(80), SITE(205412)); equal(t303880, Value(num(element(get(self, NM(81), SITE(205413)), 1.0)))); }));
}
// function 194516
Value w23745(const Call& c) { Globals& G = *now_; (void)c;     Value o_124264 = c[0]; 
if (!looseEqual(get(o_124264, NM(2675), SITE(206876)), null)) {
{
(void)({ const Value t305290 = o_124264; Value t305289 = get(t305290, NM(1087), SITE(206877)); if (t305289.none()) { t305289 = get(o_124264, NM(2675), SITE(206879)); set(t305290, NM(1087), t305289, SITE(206878)); } t305289; });
(void)eraseName(o_124264, NM(2675));
}
}
return ({ Obj* t305291 = object(2); copyInto(t305291, G.DISPLAY_6807); copyInto(t305291, o_124264); Value{t305291}; });
}
// handTo 195389
Value w23818(const Call& c) { Globals& G = *now_; (void)c;     Value to2_124378 = c[0]; Value e_124379 = c[1]; 
(void)(G.passing_6881 = true);
(void)({ const Value t305900 = to2_124378; ({ const Value t305901[] = {({ const Value t305902[] = {TX(5109), made(SHAPE(3285), {get(e_124379, NM(2575), SITE(207453)), get(e_124379, NM(2570), SITE(207454)), get(e_124379, NM(2571), SITE(207455)), get(e_124379, NM(2692), SITE(207456)), Value(true)})}; construct(global(NM(2696), SITE(207457)), t305902, uint32_t(2)); })}; invoke(t305900, NM(2620), SITE(207458), t305901, uint32_t(1)); }); });
(void)(G.passing_6881 = false);
return undefined;
}
// function 195503
Value w23827(const Call& c) { Globals& G = *now_; (void)c;     Value e_124393 = c[0]; 
if (truthy(({ const Value t306007 = ({ const Value t306003 = get(e_124393, NM(3895), SITE(207569)); ({ const Value t306004[] = {TX(19256)}; invoke(t306003, NM(2615), SITE(207570), t306004, uint32_t(1)); }); }); truthy(t306007) ? t306007 : Value((({ Value t306006 = ({ const Value t306005 = global(NM(218), SITE(207571)); invoke(t306005, NM(219), SITE(207572), nullptr, uint32_t(0)); }); (num(t306006) - num(G.tapped_6859)); }) < 50.0)); }))) {
return undefined;
}
Value to2_124394 = null; double d_124395 = 26.0;
for (Walk t306008(({ const Value t306009 = global(NM(5), SITE(207573)); ({ const Value t306010[] = {TX(19257)}; invoke(t306009, NM(2590), SITE(207574), t306010, uint32_t(1)); }); })); t306008.next();) { Value c2_124396 = t306008.now();
{
if (truthy(({ const Value t306011 = get(c2_124396, NM(1167), SITE(207575)); truthy(t306011) ? t306011 : get(c2_124396, NM(2613), SITE(207576)); }))) {
continue;
}
Value r4_124397 = ({ const Value t306012 = c2_124396; invoke(t306012, NM(11), SITE(207577), nullptr, uint32_t(0)); }); double q2_124398 = ({ double t306019 = ({ double t306015 = ({ Value t306013 = get(r4_124397, NM(12), SITE(207578)); (num(t306013) - num(get(e_124393, NM(2570), SITE(207579)))); }); Jmax(Jmax(t306015, 0.0), ({ Value t306014 = get(e_124393, NM(2570), SITE(207580)); (num(t306014) - num(get(r4_124397, NM(526), SITE(207581)))); })); }); Jhypot(t306019, ({ double t306018 = ({ Value t306016 = get(r4_124397, NM(13), SITE(207582)); (num(t306016) - num(get(e_124393, NM(2571), SITE(207583)))); }); Jmax(Jmax(t306018, 0.0), ({ Value t306017 = get(e_124393, NM(2571), SITE(207584)); (num(t306017) - num(get(r4_124397, NM(2096), SITE(207585)))); })); })); });
if ((q2_124398 < d_124395)) {
{
(void)(d_124395 = q2_124398);
(void)(to2_124394 = c2_124396);
}
}
}
}
if (truthy(to2_124394)) {
{
(void)({ const Value t306020 = e_124393; invoke(t306020, NM(2574), SITE(207586), nullptr, uint32_t(0)); });
(void)({ const Value t306021 = to2_124394; ({ const Value t306022[] = {({ const Value t306023[] = {TX(5109), made(SHAPE(3285), {get(e_124393, NM(2575), SITE(207587)), get(e_124393, NM(2570), SITE(207588)), get(e_124393, NM(2571), SITE(207589)), get(e_124393, NM(2692), SITE(207590)), Value(true)})}; construct(global(NM(2696), SITE(207591)), t306023, uint32_t(2)); })}; invoke(t306021, NM(2620), SITE(207592), t306022, uint32_t(1)); }); });
}
}
return undefined;
}
// sound 196521
Value w24026(const Call& c) { Globals& G = *now_; (void)c;      

return glue({({ const Value t307030[] = {({ const Value t307031[] = {TX(19490), f24027(listed({listed({TX(5324), TX(19491)}), listed({TX(195), TX(19492)}), listed({TX(14436), TX(19493)}), listed({TX(1196), TX(19494)})})), (truthy(({ const Value t307033 = G.more7_7044; ({ const Value t307034[] = {TX(19509)}; invoke(t307033, NM(84), SITE(208529), t307034, uint32_t(1)); }); })) ? f24027(listed({listed({TX(3246), TX(19476)}), listed({TX(3063), TX(19495)}), listed({TX(3303), TX(19496)}), listed({TX(2785), TX(19497)}), listed({TX(1246), TX(19498)}), listed({TX(3077), TX(19499)}), listed({TX(19500), TX(19501)}), listed({TX(4898), TX(19502)}), listed({TX(594), TX(19503)}), listed({TX(778), TX(19504)}), listed({TX(4092), TX(19505)}), listed({TX(19506), TX(19507)}), listed({TX(1593), TX(19508)})})) : ({ const Value t307032[] = {TX(19509), TX(19510)}; call(G.unfold_7061, undefined, t307032, uint32_t(2)); }))}; call(G.group7_7062, undefined, t307031, uint32_t(3)); }), ({ Value t307038 = ({ const Value t307035[] = {TX(19511), call(G.talks_7070, undefined, nullptr, uint32_t(0))}; call(G.group7_7062, undefined, t307035, uint32_t(2)); }); add(t307038, ({ const Value t307036[] = {TX(16537), ({ const Value t307037[] = {TX(19512), TX(19513), listed({TX(19332), TX(19333)}), get(G.S43_6810, NM(2557), SITE(208530)), TX(19514)}; call(G.ask_7059, undefined, t307037, uint32_t(5)); })}; call(G.group7_7062, undefined, t307036, uint32_t(2)); })); })}; call(G.cols2_7063, undefined, t307030, uint32_t(2)); })});
}
// heat 197320
Value w24168(const Call& c) { Globals& G = *now_; (void)c;     Value o_124785 = c[0]; 
return ({ const Value t307917[] = {o_124785}; call(G.startHeat_8540, undefined, t307917, uint32_t(1)); });
}
// toStart 197382
Value w24207(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t308071 = G.evening2_7047; invoke(t308071, NM(1721), SITE(209418), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (truthy(call(G.dragging_7147, undefined, nullptr, uint32_t(0)))) {
return f6879(TX(52), undefined);
}
if (truthy(get(G.evening2_7047, NM(736), SITE(209419)))) {
return ({ const Value t308072 = get(G.evening2_7047, NM(670), SITE(209420)); ({ const Value t308073[] = {Value(!truthy(get(get(G.evening2_7047, NM(670), SITE(209421)), NM(1892), SITE(209422))))}; invoke(t308072, NM(2537), SITE(209423), t308073, uint32_t(1)); }); });
}
Value c2_124831 = ({ const Value t308074[] = {get(G.pick6_7139, NM(104), SITE(209424))}; call(G.chosenIn_7143, undefined, t308074, uint32_t(1)); });
if (truthy(c2_124831)) {
(void)({ const Value t308075[] = {made(SHAPE(1236), {get(c2_124831, NM(80), SITE(209425)), get(G.pick6_7139, NM(2181), SITE(209426)), get(G.S43_6810, NM(677), SITE(209427))})}; call(G.startHeat_8540, undefined, t308075, uint32_t(1)); });
}
return undefined;
}
// lit 197808
Value w24268(const Call& c) { Globals& G = *now_; (void)c;     Value l_124910 = c[0]; 
if (equal(G.sheet9_7036, TX(19410))) {
(void)({ const Value t308426 = ({ const Value t308424 = G.shEl_7038; ({ const Value t308425[] = {TX(19825)}; invoke(t308424, NM(2590), SITE(209674), t308425, uint32_t(1)); }); }); ({ const Value t308427[] = {Value(function(w24269, "", 1, {l_124910}, 2))}; invoke(t308426, NM(21), SITE(209675), t308427, uint32_t(1)); }); });
}
return undefined;
}
// nameOf 198981
Value w24354(const Call& c) { Globals& G = *now_; (void)c;     Value i_125010 = c[0]; 
return ({ const Value t308859[] = {element(G.cars5_6788, i_125010)}; call(G.called_5178, undefined, t308859, uint32_t(1)); });
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f20, "leafwork.js:28 h4"},
{(const void*)w156, "carlines.js:78 function"},
{(const void*)f210, "bones.js:86 D11"},
{(const void*)f463, "form.js:56 done"},
{(const void*)f480, "waterface.js:40 skyAt2"},
{(const void*)f499, "germanyview.js:113 at19"},
{(const void*)f609, "bends.js:13 off3"},
{(const void*)w688, "road.js:169 function"},
{(const void*)f826, "townfolk.js:31 one5"},
{(const void*)f991, "figure.js:200 rect"},
{(const void*)w1035, "figure.js:211 skis"},
{(const void*)w1036, "figure.js:211 stick"},
{(const void*)w1073, "figure.js:215 gongs"},
{(const void*)f1106, "fauna.js:185 locks2"},
{(const void*)w1142, "wildkin.js:14 function"},
{(const void*)w1155, "wildkin.js:55 function"},
{(const void*)w1217, "stationroom.js:98 function"},
{(const void*)w1219, "stationroom.js:99 function"},
{(const void*)w1246, "roadstop.js:20 function"},
{(const void*)w1306, "restplace.js:43 function"},
{(const void*)w1563, "stationwild.js:19 function"},
{(const void*)g1605, "stationwild.js:39 function"}, {(const void*)w1605, "stationwild.js:39 function"},
{(const void*)g1628, "stationwild.js:53 function"}, {(const void*)w1628, "stationwild.js:53 function"},
{(const void*)g1748, "stationrest.js:67 function"}, {(const void*)w1748, "stationrest.js:67 function"},
{(const void*)w1754, "stationrest.js:71 function"},
{(const void*)w1801, "stationmoonrest.js:38 function"},
{(const void*)w1894, "stationmoon.js:33 function"},
{(const void*)w1906, "stationmoon.js:35 function"},
{(const void*)f1968, "roadposts.js:6 shines"}, {(const void*)w1968, "roadposts.js:6 shines"},
{(const void*)w1983, "cloudpaint.js:119 function"},
{(const void*)f2014, "clouds.js:256 high4"},
{(const void*)f2034, "weather.js:249 hourAt"},
{(const void*)w2049, "weatherview.js:22 function"},
{(const void*)f2114, "groundwork.js:11 grow3"},
{(const void*)f2273, "lightview.js:30 glint"},
{(const void*)f2485, "roadview.js:724 banks2"},
{(const void*)f2504, "roadview.js:744 bays2"},
{(const void*)f2529, "roadview.js:780 draw5"}, {(const void*)w2529, "roadview.js:780 draw5"},
{(const void*)w2550, "roadview.js:827 function"},
{(const void*)f2571, "roadview.js:876 verge5"},
{(const void*)w2623, "roadview.js:218 function"},
{(const void*)w2669, "roadview.js:330 function"},
{(const void*)f2726, "roadview.js:940 line10"},
{(const void*)f2846, "nevadaland.js:39 strata"},
{(const void*)f2855, "nevadaland.js:50 crust"},
{(const void*)w2865, "nevadaland.js:63 function"},
{(const void*)w2868, "nevadaland.js:66 function"},
{(const void*)w2914, "nevadaland.js:162 function"},
{(const void*)f3044, "africaview.js:126 T6"},
{(const void*)w3075, "stalls.js:51 function"},
{(const void*)f3128, "asiaview.js:162 path4"},
{(const void*)f3246, "africaplaces.js:56 barerows"},
{(const void*)w3270, "africaplaces.js:108 function"},
{(const void*)f3280, "asiabazaar.js:43 shophouse"},
{(const void*)f3449, "mooncity.js:42 floor6"},
{(const void*)f3473, "mooncity.js:78 house4"},
{(const void*)f3689, "moonlockview.js:107 r4"},
{(const void*)w3753, "dreamview.js:131 function"},
{(const void*)f3765, "dreamview.js:175 door5"},
{(const void*)f3864, "japantokyo.js:138 office_"}, {(const void*)w3864, "japantokyo.js:138 office_"},
{(const void*)f3920, "japantokyo.js:217 area6"},
{(const void*)f3977, "japansights.js:50 lanterngate"}, {(const void*)w3977, "japansights.js:50 lanterngate"},
{(const void*)w4069, "coarse.js:53 function"},
{(const void*)f4112, "bridges.js:43 mid6"},
{(const void*)w4114, "bridges.js:46 function"},
{(const void*)w4143, "earth.js:47 function"},
{(const void*)w4177, "earth.js:83 function"},
{(const void*)w4198, "earth.js:93 function"},
{(const void*)w4205, "earth.js:101 function"},
{(const void*)w4315, "sown.js:49 function"},
{(const void*)f4359, "roofs.js:137 outline3"},
{(const void*)w4414, "borewall.js:37 function"},
{(const void*)f4476, "sites.js:323 plate6"},
{(const void*)f4507, "mend.js:18 over25"},
{(const void*)w4536, "canyon.js:30 function"},
{(const void*)w4575, "form3.js:17 function"},
{(const void*)w4589, "form3.js:40 function"},
{(const void*)f4608, "form3.js:89 ears2"},
{(const void*)w4650, "form3.js:158 function"},
{(const void*)f4705, "form3.js:177 round14"},
{(const void*)f4745, "houses.js:27 at19"}, {(const void*)w4745, "houses.js:27 at19"},
{(const void*)f4856, "meet.js:17 dim15"},
{(const void*)f4900, "gate.js:10 room5"},
{(const void*)f4901, "gate.js:16 crowd4"},
{(const void*)w5089, "solid.js:25 front"},
{(const void*)w5097, "solid.js:39 function"},
{(const void*)f5102, "solid.js:45 uH"}, {(const void*)w5102, "solid.js:45 uH"},
{(const void*)w5180, "solid.js:84 function"},
{(const void*)w5293, "rows.js:11 function"},
{(const void*)f5347, "rear.js:77 bar4"},
{(const void*)w5382, "crash.js:132 function"},
{(const void*)f5487, "board.js:27 sec7"},
{(const void*)f5566, "builder.js:63 over25"},
{(const void*)w5587, "builder.js:113 function"},
{(const void*)w5593, "builder.js:119 function"},
{(const void*)w5606, "builder.js:14 function"},
{(const void*)w5656, "builder.js:69 ok"},
{(const void*)w5668, "builder.js:135 function"},
{(const void*)w5703, "story.js:537 function"},
{(const void*)w5818, "career.js:370 function"},
{(const void*)f5846, "career.js:435 offer"},
{(const void*)w5901, "career.js:733 function"},
{(const void*)w6097, "shopcar.js:54 function"},
{(const void*)w6136, "shopunder.js:33 function"},
{(const void*)w6173, "shopollie.js:66 function"},
{(const void*)w6237, "shopdrive.js:33 function"},
{(const void*)w6257, "shopdrive.js:42 function"},
{(const void*)f6289, "shophome.js:53 at19"},
{(const void*)w6311, "shophome.js:64 function"},
{(const void*)w6315, "shophome.js:64 function"},
{(const void*)w6397, "shopshed.js:164 view"},
{(const void*)w6514, "shopshed.js:287 function"},
{(const void*)w6519, "shopshed.js:294 at"},
{(const void*)w6520, "shopshed.js:296 function"},
{(const void*)f6531, "shoppaint.js:10 passes"},
{(const void*)w6619, "shopacts.js:98 function"},
{(const void*)f6725, "shopbig.js:13 street8"},
{(const void*)f6772, "shopfilm.js:58 keep2"},
{(const void*)f6841, "main.js:111 newRun"},
{(const void*)w6947, "clocks.js:1 chief"},
{(const void*)w6971, "draw.js:7 fix"},
{(const void*)w7021, "draw.js:170 there"},
{(const void*)w7077, "draw.js:255 function"},
{(const void*)w7194, "dials2.js:64 live"},
{(const void*)w7209, "dials2.js:105 back"},
{(const void*)w7322, "dials2.js:393 back"},
{(const void*)w7354, "swaps.js:9 alias"},
{(const void*)w7389, "dials.js:79 line"},
{(const void*)w7391, "dials.js:81 box"},
{(const void*)w7438, "dials.js:144 function"},
{(const void*)w7530, "dials.js:353 function"},
{(const void*)w7581, "dials.js:421 X"},
{(const void*)w7604, "dials.js:443 function"},
{(const void*)w7647, "dials.js:550 function"},
{(const void*)f7661, "dials.js:589 put7"},
{(const void*)w7678, "clocks.js:8 function"},
{(const void*)w7702, "clocks.js:60 on"},
{(const void*)w7793, "clocks.js:308 function"},
{(const void*)w7811, "report.js:10 clear"},
{(const void*)w7816, "report.js:16 function"},
{(const void*)w7825, "report.js:20 function"},
{(const void*)w7856, "ready.js:8 span"},
{(const void*)w7871, "ready.js:28 constructor"},
{(const void*)w8016, "loads.js:29 end"},
{(const void*)w8071, "threewheel.js:61 front"},
{(const void*)w8188, "traffic.js:237 function"},
{(const void*)w8217, "traffic.js:283 face"},
{(const void*)w8232, "traffic.js:295 nose"},
{(const void*)w8314, "traffic.js:467 first"},
{(const void*)w8350, "traffic.js:512 nose"},
{(const void*)w8383, "traffic.js:584 mooncar"},
{(const void*)w8459, "eight.js:3 n2"},
{(const void*)w8605, "dusk.js:23 function"},
{(const void*)w8620, "dusk.js:37 function"},
{(const void*)f8644, "carart.js:1429 at19"},
{(const void*)w8797, "young.js:644 dash"},
{(const void*)w8818, "bikes.js:30 fins"},
{(const void*)f8871, "street.js:97 v"},
{(const void*)w9420, "form.js:38 moveTo"},
{(const void*)w9458, "water.js:64 function"},
{(const void*)w9474, "germanyview.js:6 pen"},
{(const void*)w9616, "slabs.js:32 slabTop"},
{(const void*)w9619, "peoples.js:13 pumpsOf"},
{(const void*)w9634, "peoples.js:21 ma"},
{(const void*)w9657, "pumproofs.js:24 alps"},
{(const void*)w9677, "pumproofs.js:39 function"},
{(const void*)w9850, "alpsview.js:146 sleigh"},
{(const void*)w9857, "alpsview.js:152 dogsled"},
{(const void*)w9880, "germanysights.js:4 river2"},
{(const void*)w9893, "germanysights.js:31 heap"},
{(const void*)w9969, "germanyland.js:6 sandstone"},
{(const void*)w10000, "germanyland.js:50 hall"},
{(const void*)w10013, "germanyland.js:65 has"},
{(const void*)w10167, "europe.js:68 species"},
{(const void*)w10190, "roadkit.js:51 boards3"},
{(const void*)w10217, "roadside.js:31 keep"},
{(const void*)w10218, "roadside.js:33 constructor"},
{(const void*)w10336, "townside.js:64 function"},
{(const void*)w10406, "roadfine.js:48 buggy"},
{(const void*)w10620, "roadsolid.js:45 word"},
{(const void*)w10790, "traffic.js:33 column"},
{(const void*)w10880, "roadage.js:51 h"},
{(const void*)w10940, "roadage.js:120 function"},
{(const void*)w11063, "figure.js:84 head"},
{(const void*)w11070, "figure.js:91 photo"},
{(const void*)w11141, "fauna.js:122 build3"},
{(const void*)w11156, "wildkin.js:92 function"},
{(const void*)w11164, "wildkin.js:139 hare"},
{(const void*)w11175, "roadbeasts.js:59 fullAt"},
{(const void*)f11264, "stationkinds.js:151 at19"},
{(const void*)w11359, "stationlocal.js:20 stall"},
{(const void*)g11422, "stationplays.js:83 function"}, {(const void*)w11422, "stationplays.js:83 function"},
{(const void*)g11531, "stationlife.js:59 fly"}, {(const void*)w11531, "stationlife.js:59 fly"},
{(const void*)g11554, "stationlife.js:99 slide"}, {(const void*)w11554, "stationlife.js:99 slide"},
{(const void*)w11701, "stationlife.js:260 bowl"},
{(const void*)w11778, "africabeasts.js:81 foot2"},
{(const void*)w11850, "shopthings.js:1 fires"},
{(const void*)w12054, "wild.js:15 when"},
{(const void*)w12069, "wild.js:47 P15"},
{(const void*)w12172, "weatherview.js:89 function"},
{(const void*)w12254, "shopthings.js:95 function"},
{(const void*)w12440, "light.js:10 hex5"},
{(const void*)w12517, "roadview.js:117 tan"},
{(const void*)w12628, "alpssights.js:100 function"},
{(const void*)w12646, "alpsvillage.js:13 function"},
{(const void*)w12671, "alpsvillage.js:65 overlift"},
{(const void*)w12748, "alpsregions.js:5 bath"},
{(const void*)w12751, "alpsregions.js:7 larchwood"},
{(const void*)w12788, "alpslittles.js:31 bathing"},
{(const void*)w12805, "alpslittles.js:58 roped"},
{(const void*)w12808, "alpslittles.js:62 summitcross"},
{(const void*)w12875, "nevadaview.js:25 function"},
{(const void*)w12889, "nevadaview.js:41 wands"},
{(const void*)w12946, "nevadaview.js:233 function"},
{(const void*)w12994, "nevadaview.js:288 shield"},
{(const void*)w13004, "nevadaview.js:301 function"},
{(const void*)w13091, "nevadaland.js:147 function"},
{(const void*)w13106, "nevadaregions.js:6 summer2"},
{(const void*)w13109, "nevadaregions.js:8 function"},
{(const void*)w13113, "nevadaregions.js:22 species"},
{(const void*)w13116, "nevadaregions.js:35 species"},
{(const void*)w13167, "nevadasights.js:21 liner"},
{(const void*)w13195, "nevadasights.js:49 function"},
{(const void*)w13337, "nevadalittles.js:48 bouldering"},
{(const void*)w13339, "nevadalittles.js:51 campfire"},
{(const void*)w13384, "nevadalittles.js:109 oldwreck"},
{(const void*)w13441, "nevadalittles.js:174 tractorold"},
{(const void*)f13510, "nevadacity.js:114 raft"},
{(const void*)w13514, "nevadacity.js:144 over32"},
{(const void*)w13589, "africaplants.js:35 gum"},
{(const void*)f13646, "africalittles.js:39 r4"},
{(const void*)w13654, "africalittles.js:44 kudus"},
{(const void*)w13674, "africalittles.js:59 walkers"},
{(const void*)w13726, "africaview.js:9 pumpWheel"},
{(const void*)w13755, "africaview.js:36 nest"},
{(const void*)w13777, "africaview.js:58 market"},
{(const void*)w13809, "africaview.js:151 shop"},
{(const void*)w13863, "africamarket.js:15 grain"},
{(const void*)w13907, "africamarket.js:47 function"},
{(const void*)w14043, "asiaview.js:314 function"},
{(const void*)w14046, "asiaview.js:322 squid"},
{(const void*)w14165, "asiaplaces.js:174 splitgate"},
{(const void*)w14213, "asiaplaces.js:229 teapickers"},
{(const void*)w14224, "asiaplaces.js:243 scooterpark"},
{(const void*)w14369, "africa.js:9 school"},
{(const void*)w14438, "asiabazaar.js:15 fruit"},
{(const void*)w14495, "asiabazaar.js:76 function"},
{(const void*)w14557, "floridaview.js:12 small6"},
{(const void*)f14785, "floridaplaces.js:149 s2"},
{(const void*)w14826, "floridaplaces.js:194 function"},
{(const void*)f14859, "floridaplaces.js:222 axle"},
{(const void*)w14863, "floridaplaces.js:226 trailerpark"},
{(const void*)w14868, "floridaplaces.js:231 function"},
{(const void*)w14913, "floridaplaces.js:278 function"},
{(const void*)w14982, "florida.js:41 function"},
{(const void*)w15075, "moonstamp.js:12 on"},
{(const void*)f15360, "moonsights.js:15 shell5"},
{(const void*)w15469, "dreamview.js:145 function"},
{(const void*)w15555, "japankit.js:84 noren"},
{(const void*)w15579, "japankit.js:105 function"},
{(const void*)w15606, "japantokyo.js:22 side5"},
{(const void*)w15611, "japantokyo.js:29 cover2"},
{(const void*)w15631, "japantokyo.js:154 function"},
{(const void*)f15675, "japansights.js:26 pick7"},
{(const void*)w15701, "japanplaces.js:38 lovehotel"},
{(const void*)w15840, "japanlittles.js:91 function"},
{(const void*)f15857, "japanlittles.js:109 one11"}, {(const void*)w15857, "japanlittles.js:109 one11"},
{(const void*)w15864, "japanlittles.js:117 surfers"},
{(const void*)w16108, "gorge.js:28 function"},
{(const void*)w16200, "rails.js:15 function"},
{(const void*)f16219, "rails.js:42 arc2"},
{(const void*)w16265, "sites.js:22 at"},
{(const void*)w16386, "sites.js:194 up"},
{(const void*)f16527, "moon.js:45 F6"}, {(const void*)w16527, "moon.js:45 F6"},
{(const void*)f16551, "moon.js:69 V5"},
{(const void*)f16610, "moon.js:119 bar4"},
{(const void*)w16650, "moon.js:150 function"},
{(const void*)w16664, "moon.js:155 function"},
{(const void*)w16695, "moon.js:161 o"},
{(const void*)w16873, "loose.js:41 clear"},
{(const void*)w16917, "skyline.js:10 japan"},
{(const void*)w16920, "skyline.js:10 function"},
{(const void*)w17060, "scene.js:209 function"},
{(const void*)w17076, "scene.js:222 function"},
{(const void*)w17080, "scene.js:224 function"},
{(const void*)w17088, "scene.js:231 function"},
{(const void*)w17106, "scene.js:242 function"},
{(const void*)w17107, "scene.js:242 function"},
{(const void*)w17246, "scene.js:413 legs"},
{(const void*)w17403, "out.js:28 rod"},
{(const void*)w17455, "maker.js:22 step"},
{(const void*)w17490, "mirror.js:42 done"},
{(const void*)w17497, "rules.js:43 stopsFor"},
{(const void*)w17569, "moonview.js:61 function"},
{(const void*)w17634, "marks.js:9 feet2"},
{(const void*)w17663, "others.js:59 beam"},
{(const void*)f17785, "view.js:97 one11"},
{(const void*)w17895, "glass.js:19 still"},
{(const void*)w17942, "heat.js:35 chip"},
{(const void*)f18079, "scene.js:558 spin"},
{(const void*)w18095, "scene.js:608 lid"},
{(const void*)w18188, "ride.js:40 floor"},
{(const void*)w18248, "strip.js:93 line"},
{(const void*)w18463, "rivals.js:27 skillOf"},
{(const void*)w18490, "rivals.js:139 ponder"},
{(const void*)w18941, "surround.js:73 function"},
{(const void*)w18996, "surround.js:131 function"},
{(const void*)w19008, "surround.js:144 function"},
{(const void*)w19024, "surround.js:160 function"},
{(const void*)w19038, "surround.js:165 function"},
{(const void*)w19116, "surround.js:279 spread"},
{(const void*)w19156, "station.js:85 function"},
{(const void*)w19304, "announcer.js:64 function"},
{(const void*)w19326, "announcer.js:82 function"},
{(const void*)w19460, "venue.js:33 rings"},
{(const void*)w19469, "venue.js:43 function"},
{(const void*)w19557, "venue.js:163 marks"},
{(const void*)f19597, "board.js:43 w"},
{(const void*)w19793, "tour.js:72 blind"},
{(const void*)w19817, "tour.js:105 guests"},
{(const void*)w19828, "tour.js:146 way"},
{(const void*)f20002, "hello.js:103 ball4"},
{(const void*)w20197, "story.js:119 ask"},
{(const void*)w20337, "story.js:361 act"},
{(const void*)w20357, "story.js:391 tease"},
{(const void*)w20363, "story.js:405 none"},
{(const void*)w20414, "story.js:505 night9"},
{(const void*)w20533, "career.js:247 function"},
{(const void*)w20812, "career.js:650 hopeless"},
{(const void*)w21011, "career.js:1055 function"},
{(const void*)w21032, "career.js:1073 settle"},
{(const void*)w21055, "careerrun.js:18 function"},
{(const void*)w21103, "careerrun.js:116 result"},
{(const void*)w21159, "shoprudy.js:71 function"},
{(const void*)w21195, "shopcar.js:40 function"},
{(const void*)w21227, "shopmarta.js:50 function"},
{(const void*)w21275, "shopollie.js:1 still"},
{(const void*)w21391, "shopollie.js:150 function"},
{(const void*)w21403, "shopollie.js:178 function"},
{(const void*)w21464, "shophome.js:1 idle"},
{(const void*)w21588, "shophome.js:93 function"},
{(const void*)w21637, "shophome.js:135 function"},
{(const void*)w21659, "shophome.js:146 function"},
{(const void*)w21859, "shoplife.js:23 function"},
{(const void*)w21892, "shoplife.js:34 function"},
{(const void*)w22098, "shop.js:73 function"},
{(const void*)w22259, "shopbig.js:48 function"},
{(const void*)w22329, "firstplaces.js:29 cam"},
{(const void*)w22359, "firstplaces.js:94 function"},
{(const void*)f22393, "firstplaces.js:144 shop2"},
{(const void*)w22402, "firstplaces.js:161 over"},
{(const void*)w22439, "firstevening.js:66 step"},
{(const void*)w22499, "firstevening.js:176 heap5"},
{(const void*)f22607, "lastweek.js:51 make6"},
{(const void*)w22611, "lastweek.js:54 function"},
{(const void*)w22679, "weekcard.js:82 live"},
{(const void*)w22758, "weekcard.js:138 live"},
{(const void*)w22843, "weekcard.js:191 function"},
{(const void*)w22914, "storyart.js:59 shed3"},
{(const void*)w22976, "storyart.js:100 function"},
{(const void*)w23008, "storyart.js:118 garage"},
{(const void*)w23026, "storyart.js:124 over"},
{(const void*)w23094, "storyart.js:164 boards11"},
{(const void*)w23164, "storyart.js:195 function"},
{(const void*)w23249, "storyart.js:224 laughnear"},
{(const void*)w23273, "storyart.js:231 function"},
{(const void*)w23311, "storyview.js:40 function"},
{(const void*)w23312, "storyview.js:42 open"},
{(const void*)w23340, "roadpages.js:24 me"},
{(const void*)w23358, "roadpages.js:36 function"},
{(const void*)w23420, "roadcards.js:59 function"},
{(const void*)w23427, "roadcards.js:65 back"},
{(const void*)w23549, "careerview.js:110 function"},
{(const void*)w23745, "main.js:34 function"},
{(const void*)w23818, "main.js:237 handTo"},
{(const void*)w23827, "main.js:254 function"},
{(const void*)w24026, "main.js:429 sound"},
{(const void*)w24168, "main.js:552 heat"},
{(const void*)w24207, "main.js:560 toStart"},
{(const void*)w24268, "main.js:633 lit"},
{(const void*)w24354, "main.js:831 nameOf"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
